// Compatibility layer for code that came out of Ghidra.
//
// Provides the primitive types Ghidra uses, the calling-convention keywords,
// and a few placeholder templates.  Everything here exists only so that
// reconstructed code can be compile-checked; replace usages with real types
// as they are understood.
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstdarg>
#include <new>
#include <string>

// ---- primitive types (Decompile C/ois.exe/types/base.h) -------------------
typedef unsigned char      undefined;
typedef unsigned char      undefined1;
typedef unsigned short     undefined2;
// Ghidra's `undefined3` is a 3-byte value; keep the PDB field array but let it
// widen into the integer types the CONCAT**/assignment sites expect.
struct undefined3 {
    unsigned char b[3];
    undefined3() = default;
    // Ghidra also assigns integers to a 3-byte piece (`local_14._1_3_ = 0xffffff`)
    // and casts one out of an integer (`(undefined3)param_2`), so the type accepts
    // the integer forms as well as the PDB field array.
    undefined3(unsigned v) {
        b[0] = (unsigned char)v;
        b[1] = (unsigned char)(v >> 8);
        b[2] = (unsigned char)(v >> 16);
    }
    undefined3 &operator=(unsigned v) {
        b[0] = (unsigned char)v;
        b[1] = (unsigned char)(v >> 8);
        b[2] = (unsigned char)(v >> 16);
        return *this;
    }
    operator std::uint32_t() const {
        return (std::uint32_t)b[0] | ((std::uint32_t)b[1] << 8) | ((std::uint32_t)b[2] << 16);
    }
    operator std::uint64_t() const { return (std::uint64_t)(std::uint32_t)(*this); }
};
typedef unsigned int       undefined4;
typedef unsigned long long undefined8;
typedef unsigned char      byte;
typedef unsigned short     word;
typedef unsigned int       dword;
typedef unsigned int       uint;
typedef unsigned char      uchar;
typedef unsigned short     ushort;
typedef long long          longlong;
typedef unsigned long long ulonglong;
typedef signed char        sbyte;
typedef unsigned char      __uint8;
typedef int                __ehstate_t;
typedef std::uint32_t      pointer32;     // a 32-bit pointer value in the original binary

// ---- a few Windows types the game code mentions ------------------------------
typedef const char *LPCSTR;
typedef char *LPSTR;
typedef void *HMODULE;
typedef void *HANDLE;
typedef void *HWND;
typedef void *HINSTANCE;
typedef int (*FARPROC)();
typedef unsigned long DWORD;
typedef long double float10;   // x87 80-bit; exact width is irrelevant for type-checking

// Another Ghidra primitive that did not make it into reconstruct/include before:
// Decompile C/ois.exe/types/base.h spells it `__uint64` and the PDB says it is a
// plain 8-byte unsigned integer (used for RakNetGUID::g and ULARGE_INTEGER parts).
typedef unsigned long long __uint64;

// ---- more Win32 / MSVC CRT types the decompiled code names -------------------
// (win32.h / ws2tcpip.h / wincon.h spellings, ported from the MSVC headers the
// original was built against; kept minimal but complete enough for the field
// accesses the reconstructed sources make.)
typedef int BOOL;
typedef char CHAR;
typedef wchar_t WCHAR;
typedef const wchar_t *LPCWSTR;
typedef const void *LPCVOID;
typedef DWORD *LPDWORD;
typedef std::size_t SIZE_T;
typedef void *LPSECURITY_ATTRIBUTES;
typedef void *LPOVERLAPPED;
typedef void *LPCOMSTAT;
typedef void *HCURSOR;
typedef void *LPOSVERSIONINFOA;               // OSVERSIONINFOA * (only ever cast to)
typedef void *LPOSVERSIONINFOW;
typedef int FMOD_RESULT;                       // FMOD_RESULT is an enum in fmod.h
struct tagRECT { long left; long top; long right; long bottom; };
struct _WIN32_FIND_DATAW {
    DWORD dwFileAttributes;
    unsigned long long ftCreationTime[2];
    unsigned long long ftLastAccessTime[2];
    unsigned long long ftLastWriteTime[2];
    DWORD nFileSizeHigh;
    DWORD nFileSizeLow;
    DWORD dwReserved0;
    DWORD dwReserved1;
    WCHAR cFileName[260];
    WCHAR cAlternateFileName[14];
};
struct _DCB {                                  // MSVC DCB (serial port configuration)
  union {
    struct {
    DWORD DCBlength;
    DWORD BaudRate;
    DWORD fBinary : 1;
    DWORD fParity : 1;
    DWORD fOutxCtsFlow : 1;
    DWORD fOutxDsrFlow : 1;
    DWORD fDtrControl : 2;
    DWORD fDsrSensitivity : 1;
    DWORD fTXContinueOnXoff : 1;
    DWORD fOutX : 1;
    DWORD fInX : 1;
    DWORD fErrorChar : 1;
    DWORD fNull : 1;
    DWORD fRtsControl : 2;
    DWORD fAbortOnError : 1;
    DWORD fDummy2 : 17;
    word wReserved;
    word XonLim;
    word XoffLim;
    byte ByteSize;
    byte Parity;
    byte StopBits;
    char XonChar;
    char XoffChar;
    char ErrorChar;
    char EofChar;
    char EvtChar;
    word wReserved1;
    };
    // The game rewrites whole words of the flag block, which Ghidra renders as
    // `_N_M_` (M-byte piece at byte offset N) accesses to the raw bytes.
    struct {
    undefined4 _0_4_;
    undefined4 _4_4_;
    undefined4 _8_4_;
    undefined4 _12_4_;
    undefined4 _16_4_;
    undefined4 _20_4_;
    undefined4 _24_4_;
    undefined4 _28_4_;
    undefined4 _32_4_;
    };
    struct {
    undefined1 _raw_0x16[0x16];
    undefined8 _16_8_;
    undefined1 _raw_0x1e[3];
    undefined3 _21_3_;
    };
  };
};
struct WSAData {                               // ws2def.h
    word wVersion;
    word wHighVersion;
    char szDescription[257];
    char szSystemStatus[129];
    unsigned short iMaxSockets;
    unsigned short iMaxUdpDg;
    char *lpVendorInfo;
};
typedef WSAData *LPWSADATA;
struct DEVMODEW {                              // wingdi.h (only the fields the game touches)
    WCHAR dmDeviceName[32];
    word dmSpecVersion;
    word dmDriverVersion;
    word dmSize;
    word dmDriverExtra;
    DWORD dmFields;
    long dmPositionX;
    long dmPositionY;
    DWORD dmDisplayOrientation;
    DWORD dmDisplayFixedOutput;
    short dmColor;
    short dmDuplex;
    short dmYResolution;
    short dmTTOption;
    short dmCollate;
    WCHAR dmFormName[32];
    word dmLogPixels;
    DWORD dmBitsPerPel;
    DWORD dmPelsWidth;
    DWORD dmPelsHeight;
    DWORD dmDisplayFlags;
    DWORD dmDisplayFrequency;
};

// Ghidra spells a 3-byte value `int3` / `uint3`.  The reconstructed code only ever
// uses them as the high half of CONCAT31(), so a 4-byte integer keeps the exact
// spelling and type-checks the widening (the real value is zero-extended there).
typedef unsigned int int3;
typedef unsigned int uint3;

// Ghidra drops the `const` qualifier into the type name in a few template arguments
// (`std::map<>::_Try_emplace<int_const&>`).
typedef int int_const;

// ---- calling conventions ---------------------------------------------------
// The original is a 32-bit MSVC build.  When compile-checking on a 64-bit
// Linux host these keywords do not exist, so they are erased.  When targeting
// i686-pc-windows-msvc (real build) define OIS_REAL_ABI and they are kept.
#ifndef OIS_REAL_ABI
#  define __thiscall
#  define __cdecl
#  define __stdcall
#  define __fastcall
#endif

namespace ghidra {

// Ghidra could not tell us the element type of std::vector<> instances.
// Opaque placeholder with the byte aliases Ghidra emits for partial writes
// (`x._0_1_ = ...`); replace with std::vector<T> once T is known.
union vector {
    unsigned char _opaque[12];
    undefined1 _0_1_;
    undefined4 _0_4_;
};

// std::function-like object whose signature Ghidra could not recover.
struct func_class { unsigned char _opaque[8]; };

// Ghidra could not tell us which Singleton<T> instance a call belongs to.
template <class T> struct Singleton {
    static T *getInstance();
    static T *instance;
};
template <> struct Singleton<void> { static void *instance; };

// `Singleton<>::getInstance()` in Ghidra output lost its template argument; the
// type is whatever pointer the result is assigned to.
struct any_singleton_t {
    template <class T> operator T *() const { return Singleton<T>::getInstance(); }
};
inline any_singleton_t any_singleton() { return {}; }

// Ghidra shows inlined std::string members as free functions taking the string
// as first argument.  These shims keep such calls compiling; replace them with
// ordinary member calls when cleaning a function up.
namespace str {
template <class... A> std::string *assign(std::string *s, A... a) { s->assign(a...); return s; }
template <class... A> std::string *append(std::string *s, A... a) { s->append(a...); return s; }
template <class... A> std::string *ctor(std::string *s, A... a) { return new (s) std::string(a...); }
// Copy-construction through MSVC's hidden return pointer (Ghidra:
//   std::basic_string<>::basic_string<>(ret_slot, src_ptr), e.g.
//   Decompile C/ois.exe/game/AIDesire.c:71) -> copy from the pointee.
inline std::string *ctor(std::string *s, std::string *src) { return new (s) std::string(*src); }
inline std::string *ctor(std::string *s, const std::string *src) { return new (s) std::string(*src); }
inline const char *c_str(const std::string *s) { return s->c_str(); }
inline std::size_t size(const std::string *s) { return s->size(); }
}  // namespace str

// Value of unknown type returned by a call through an unrecovered function pointer.
struct any_value {
    template <class T> operator T() const { return T(); }
};

}  // namespace ghidra

using ghidra::Singleton;
// Ghidra's type for "some function": any arguments, any result.
typedef ghidra::any_value code(...);

// Ghidra prints the address of a non-static member function as its bare name
// (`local_34 = onMouseDown;`) where the binary stored the code address in a
// `code *` slot.  A C-style cast from a member-function pointer to `code *` is
// ill-formed, so bridge it: on the MSVC 32-bit ABI such a pointer is just the
// code address (single inheritance), and under the Itanium ABI used by this
// check its first word is that address.
namespace ghidra {
template <class F>
inline code *member_code(F f) {
    union { F mf; code *fp; } u;
    u.mf = f;
    return u.fp;
}
}  // namespace ghidra

// ---- Ghidra p-code piece accesses on scalar locals -------------------------
// When the original code took a scalar apart with p-code PIECE ops, Ghidra keeps
// the local's storage but renders every access as a "piece" member:
//
//     _N_M_   the M-byte piece that starts at byte offset N of the value
//
//   local_14._0_1_ = 5;                        // 1 byte at offset 0
//   local_14 = CONCAT31(local_14._1_3_, 10);   // 3 bytes at offset 1
//   if (0xf < local_2c._4_4_) { ... }          // 4 bytes at offset 4
//   uStack_a8._0_2_ = 0xc83b;                  // 2 bytes at offset 0
//
// The reconstructed sources declare such locals `undefined4 local_14;`, which
// spells the accesses as "member reference base type 'undefined4' is not a
// structure or union".  The ghidra_uN unions below are layout-exact (sizeof is
// exactly N bytes) and carry the piece names the sources actually use, while
// still behaving like the integer they hold:
//   * implicit conversion to the underlying scalar -- covers arithmetic,
//     comparisons, `switch`, `if (x)`, casts, SUB**()/ZEXT**()/CONCAT**() args
//     and function arguments declared as the plain scalar;
//   * assignment from the underlying scalar -- CONCAT31(local,..) results, plain
//     integer stores and arithmetic results assign back;
//   * implicit copy construction/assignment (unions keep them) -- `local = other;`
// De-aliasing the whole value is `_value` / `_bytes`; declaring a local as
// `ghidra_u4 local_14;` instead of `undefined4 local_14;` makes both the piece
// accesses and the ordinary integer uses compile.
//
// Pieces collected from reconstruct/src usage (offsets/lengths are exact):
//   ghidra_u4: _0_1_ _1_3_ _0_2_ _2_2_ _2_1_ _3_1_ (plus _0_4_ / _value / _bytes)
//   ghidra_u8: _0_1_ _1_1_ _2_1_ _1_3_ _0_2_ _2_2_ _4_2_ _6_2_ _0_4_ _4_4_
//   ghidra_u3: _0_1_ _1_1_ _2_1_ _0_2_ _1_2_
//   ghidra_u2: _0_1_ _1_1_
//   ghidra_u1: _0_1_
// Padding members are named _lead_<piece>_ so every member name stays unique
// inside its union; they never need to be touched by the sources.
union ghidra_u4 {
    undefined4 _value;
    undefined1 _bytes[4];
    undefined4 _0_4_;
    undefined2 _0_2_;
    struct { undefined1 _0_1_; };
    struct { undefined1 _lead_1_3_[1]; undefined3 _1_3_; };
    struct { undefined1 _lead_2_2_[2]; undefined2 _2_2_; };
    struct { undefined1 _lead_2_1_[2]; undefined1 _2_1_; };
    struct { undefined1 _lead_3_1_[3]; undefined1 _3_1_; };

    ghidra_u4() = default;
    ghidra_u4(undefined4 v) : _value(v) {}
    ghidra_u4 &operator=(undefined4 v) { _value = v; return *this; }
    operator undefined4() const { return _value; }
};

union ghidra_u8 {
    undefined8 _value;
    undefined1 _bytes[8];
    undefined8 _0_8_;
    undefined4 _0_4_;
    undefined2 _0_2_;
    struct { undefined1 _0_1_; };
    struct { undefined1 _lead_1_1_[1]; undefined1 _1_1_; };
    struct { undefined1 _lead_2_1_[2]; undefined1 _2_1_; };
    struct { undefined1 _lead_1_3_[1]; undefined3 _1_3_; };
    struct { undefined1 _lead_2_2_[2]; undefined2 _2_2_; };
    struct { undefined1 _lead_4_2_[4]; undefined2 _4_2_; };
    struct { undefined1 _lead_6_2_[6]; undefined2 _6_2_; };
    struct { undefined1 _lead_4_4_[4]; undefined4 _4_4_; };

    ghidra_u8() = default;
    ghidra_u8(undefined8 v) : _value(v) {}
    ghidra_u8 &operator=(undefined8 v) { _value = v; return *this; }
    operator undefined8() const { return _value; }
};

#pragma pack(push, 1)  // undefined3 is a 1-aligned 3-byte value; the 2-byte pieces must not pad it to 4
union ghidra_u3 {
    undefined3 _value;
    undefined1 _bytes[3];
    undefined3 _0_3_;
    undefined2 _0_2_;
    struct { undefined1 _0_1_; };
    struct { undefined1 _lead_1_1_[1]; undefined1 _1_1_; };
    struct { undefined1 _lead_2_1_[2]; undefined1 _2_1_; };
    struct { undefined1 _lead_1_2_[1]; undefined2 _1_2_; };

    ghidra_u3() = default;
    ghidra_u3(undefined3 v) : _value(v) {}
    ghidra_u3 &operator=(undefined3 v) { _value = v; return *this; }
    ghidra_u3 &operator=(std::uint32_t v) { _value = v; return *this; }
    operator std::uint32_t() const { return (std::uint32_t)_value; }
};
#pragma pack(pop)

union ghidra_u2 {
    undefined2 _value;
    undefined1 _bytes[2];
    undefined2 _0_2_;
    struct { undefined1 _0_1_; };
    struct { undefined1 _lead_1_1_[1]; undefined1 _1_1_; };

    ghidra_u2() = default;
    ghidra_u2(undefined2 v) : _value(v) {}
    ghidra_u2 &operator=(undefined2 v) { _value = v; return *this; }
    operator undefined2() const { return _value; }
};

union ghidra_u1 {
    undefined1 _value;
    undefined1 _0_1_;
    undefined1 _bytes[1];

    ghidra_u1() = default;
    ghidra_u1(undefined1 v) : _value(v) {}
    ghidra_u1 &operator=(undefined1 v) { _value = v; return *this; }
    operator undefined1() const { return _value; }
};

// ---- Ghidra p-code helper "functions" --------------------------------------
// CONCATnm(a, b): glue an n-byte value (high) to an m-byte value (low).
// SUBnm(v, i):    take the n-byte piece of v starting at byte i.
#define OIS_CONCAT(NAME, HI, LO, T, LOBITS) \
    template <class A, class B> inline T NAME(A hi, B lo) { \
        return (T(hi) << (LOBITS)) | (T(lo) & ((T(1) << (LOBITS)) - 1)); }
OIS_CONCAT(CONCAT11, 1, 1, std::uint16_t, 8)
OIS_CONCAT(CONCAT12, 1, 2, std::uint32_t, 16)
OIS_CONCAT(CONCAT13, 1, 3, std::uint32_t, 24)
OIS_CONCAT(CONCAT21, 2, 1, std::uint32_t, 8)
OIS_CONCAT(CONCAT22, 2, 2, std::uint32_t, 16)
OIS_CONCAT(CONCAT31, 3, 1, std::uint32_t, 8)
OIS_CONCAT(CONCAT35, 3, 5, std::uint64_t, 40)
OIS_CONCAT(CONCAT44, 4, 4, std::uint64_t, 32)
#undef OIS_CONCAT
template <class T> inline std::uint8_t  SUB41(T v, int i) { return std::uint8_t(std::uint64_t(v) >> (8 * i)); }
template <class T> inline std::uint16_t SUB42(T v, int i) { return std::uint16_t(std::uint64_t(v) >> (8 * i)); }
template <class T> inline std::uint32_t SUB43(T v, int i) { return std::uint32_t(std::uint64_t(v) >> (8 * i)) & 0xffffffu; }
template <class T> inline std::uint8_t  SUB81(T v, int i) { return std::uint8_t(std::uint64_t(v) >> (8 * i)); }
template <class T> inline std::uint32_t SUB83(T v, int i) { return std::uint32_t(std::uint64_t(v) >> (8 * i)) & 0xffffffu; }
template <class T> inline std::uint32_t SUB84(T v, int i) { return std::uint32_t(std::uint64_t(v) >> (8 * i)); }

// ZEXTnm(v): zero-extend the low m bytes of v to n bytes.  Ghidra emits these for
// integer -> xmm (16-byte) widening and for 4 -> 8 byte widenings.
template <class T> inline unsigned long long ZEXT48(T v) { return (unsigned long long)(unsigned int)v; }
template <class T> inline unsigned long long ZEXT816(T v) { return (unsigned long long)v; }

// 12-byte piece written by ZEXT812 (low 12 bytes of an xmm register).
// M3 shared (wt-1 §5): added the _4_8_ piece and unsigned long long assignment.
struct ois_xmm12 {
    union {
        undefined1 _bytes[12];
        undefined8 _0_8_;
        undefined4 _0_4_;
        struct { undefined1 _lead_4_8_[4]; undefined8 _4_8_; };
    };
    ois_xmm12() { for (int i = 0; i < 12; ++i) _bytes[i] = 0; }
    ois_xmm12 &operator=(unsigned long long v) {
        for (int i = 0; i < 8; ++i) _bytes[i] = (undefined1)(v >> (8 * i));
        for (int i = 8; i < 12; ++i) _bytes[i] = 0;
        return *this;
    }
};

// 16-byte widened value; the reconstructed code only ever writes one of the
// _N_M_ sub-pieces (whole 16-byte, 12-byte, 8-byte or 4-byte pieces).
// M3 shared (wt-1 §5): added the _0_12_ piece and unsigned long long assignment
// (mirrors the ShipXmm12/ShipXmm16 workaround in Ship.cpp).
struct ois_xmm16 {
    union {
        undefined1 _bytes[16];
        double   _0_8_;
        double   _8_8_;
        undefined4 _0_4_;
        undefined2 _0_2_;
        undefined1 _0_1_;
        ois_xmm12 _0_12_;
        struct {
            undefined1 _xmm_12[12];
            undefined4 _12_4_;
        };
    };
    ois_xmm16() { for (int i = 0; i < 16; ++i) _bytes[i] = 0; }
    ois_xmm16 &operator=(unsigned long long v) {
        for (int i = 0; i < 8; ++i) _bytes[i] = (undefined1)(v >> (8 * i));
        for (int i = 8; i < 16; ++i) _bytes[i] = 0;
        return *this;
    }
};
template <class T> inline ois_xmm16 ZEXT416(T v) { ois_xmm16 r; r._0_4_ = (undefined4)v; return r; }
template <class T> inline ois_xmm12 ZEXT812(T v) { ois_xmm12 r; r._0_4_ = (undefined4)v; return r; }

// ROUND(v): x87 `frndint` with round-half-away-from-zero, as RakNet's
// ROUND() macro does it.
template <class T> inline double ROUND(T v) {
    double d = (double)v;
    return d < 0.0 ? -(double)(long)(-d + 0.5) : (double)(long)(d + 0.5);
}

// SBORROWn(a, b): p-code "signed borrow" flag of a - b (sign of the difference
// differs from the sign of the minuend).
inline bool SBORROW1(long long a, long long b) { return (b > 0) ? (a < a - b) : (a > a - b); }
inline bool SBORROW4(long long a, long long b) { return (b > 0) ? (a < a - b) : (a > a - b); }

// Ghidra spells __builtin_strncpy as a plain function when it cannot fold it.
inline char *builtin_strncpy(char *dst, const char *src, std::size_t n) {
    std::size_t i = 0;
    for (; i < n && src[i]; ++i) dst[i] = src[i];
    for (; i < n; ++i) dst[i] = 0;
    return dst;
}

// ---- C runtime entry points Ghidra found inside the executable --------------
[[noreturn]] void _invalid_parameter_noinfo_noreturn();

// ---- byte-order helpers -----------------------------------------------------
// Winsock's htonl/ntohl; the reconstructed code calls them on the sockets path
// (DatagramHeaderFormat).  On the POSIX compile-check build the real prototypes
// come from the system header -- writing our own here would clash with them,
// because glibc declares `uint32_t htonl(uint32_t)` and a hand-written
// `unsigned long htonl(unsigned long)` is a different (conflicting) type on a
// 64-bit host.  The real MSVC build gets them from winsock2.h, which
// ois_fwd.hpp already pulls in on _WIN32.
#if !defined(_WIN32)
#  include <arpa/inet.h>
#endif
