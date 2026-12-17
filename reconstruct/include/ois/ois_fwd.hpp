// Forward declarations and namespace imports shared by every reconstructed header.
#pragma once
#include "ois/ghidra_compat.h"
#include "cocos2d.h"
#include "ui/UIScale9Sprite.h"
#include <memory>
#include <string>
#include <tuple>

using cocos2d::AABB;
using cocos2d::ActionInterval;
using cocos2d::AmbientLight;
using cocos2d::Animate3D;
using cocos2d::Animation;
using cocos2d::Animation3D;
using cocos2d::BaseLight;
using cocos2d::CallFunc;
using cocos2d::Camera;
using cocos2d::Color3B;
using cocos2d::Component;
using cocos2d::Configuration;
using cocos2d::Console;


using cocos2d::Data;
using cocos2d::DelayTime;

using cocos2d::DirectionLight;
using cocos2d::Director;


using cocos2d::Event;
using cocos2d::EventDispatcher;
using cocos2d::EventListener;
using cocos2d::EventListenerKeyboard;
using cocos2d::EventListenerMouse;
using cocos2d::EventMouse;
using cocos2d::FadeIn;
using cocos2d::FadeOut;
using cocos2d::FileUtils;
using cocos2d::FiniteTimeAction;
using cocos2d::Follow;

using cocos2d::GLView;
using cocos2d::GLViewImpl;
using cocos2d::Hide;
using cocos2d::Image;
using cocos2d::Label;
using cocos2d::Layer;
using cocos2d::Mesh;

using cocos2d::Node;
using cocos2d::PointLight;
using cocos2d::Quaternion;
using cocos2d::Ray;
using cocos2d::Rect;
using cocos2d::Ref;
using cocos2d::RenderTexture;
using cocos2d::RepeatForever;
using cocos2d::RotateTo;

using cocos2d::Scene;
using cocos2d::Sequence;
using cocos2d::Show;
using cocos2d::Size;

using cocos2d::Spawn;
using cocos2d::Speed;
using cocos2d::SpotLight;
using cocos2d::Sprite;
using cocos2d::Sprite3D;
using cocos2d::SpriteFrameCache;



using cocos2d::Texture2D;



using cocos2d::Value;
using cocos2d::Vec2;
using cocos2d::Vec3;
using KeyCode = cocos2d::EventKeyboard::KeyCode;
// std::piecewise_construct_t appears unqualified in the Ghidra output
// (Decompile C/ois.exe/types/p.h placeholder struct).
using std::piecewise_construct_t;

class AIAttack;
class AIDesire;
class AIFollow;
class AIHunt;
class AIPatrol;
class AIPiracy;
class AIScan;
class AIScavenge;
class AITravel;
class Analytics;
class AppDelegate;
class Article;
class AuthorityManager;
class BankAccount;
class BankEngine;
class BankTransaction;
class Beacon;
class Bounty;
class BountyClass;
class BountyManager;
class ButtonElement;
class CSteamAPIContext;
class CameraPos;
class CargoHold;
class CargoManager;
class CargoPod;
class CargoState;
class CharacterAnimationManager;
class CharacterLocation;
class ClientInfo;
class Command;
class CommsCommand;
class CommsData;
class CommsManager;
class ComponentClass;
class ComponentInterface;
class ComponentInterfaceInstance;
class ComputerSystem;
class ComputerSystemInterface;
class ConsoleDamage;
class Contract;
class ContractCargoInstance;
class ContractClass;
class ContractManager;
class Conversation;
class ConversationElement;
class ConversationManager;
class ConversationOption;
class CounterMeasure;
class DataLoader;
class DataRequest;
class DatagramHeaderFormat;
class DateTime;
class Destination;
class Dice;
class DockProcessElement;
class DummyObject;
class Email;
class EmailDraft;
class EmailInstance;
class EmailManager;
class EngineeringSlotLocation;
class ExtraSpawned;
class Faction;
class FictionData;
class FlagManager;
class FlagTimeToSet;
class FogInstance;
class Game;
class GameCharacter;
class GameData;
class GameLogic;
class GameObject;
class HackEngine;
class HardwareInterface;
class HardwareOutput;
class IllegalGood;
class Infopedia;
class InputCommand;
class InputConfiguration;
class InputOption;
class Interface;
class JumpGateRoute;
class JunkManager;
class Key;
class LineData;
class ListData;
class LiveMessage;
class LocationManager;
class LogLine;
class LogSystem;
class Menu;
class MenuConfiguration;
class MenuItem;
class MenuManager;
class Message;
class MetaGameAction;
class ModManager;
class ModuleRenderData;
class MouseCursor;
class MultiplayerTabletManager;
class NM_MapObject;
class NPCShipManager;
class NameManager;
class NavPoint;
class NetworkClient;
class NetworkData;
class NetworkServer;
class NotesManager;
class OISConfiguration;
class OSInterface;
class OiSStackWalker;
class Packet_SyncValueString;
class ParticleEngine;
class Passenger;
class PassengerInstance;
class PassengerManager;
class PathContext;
class Pather;
class PlayerGuidedToPort;
class PossibleLocation;
class PowerManager;
class PresentationData;
class PresentationInterface;
class PrivateComm;
class PrivateCommElement;
class PrivateCommOption;
class PrivateCommsManager;
class Requirement;
class Room;
class RoomCharacter;
class RoomCharacterClass;
class RoomEditor;
class RoomObject;
class SaveHandler;
class SaveMetaData;
class Scenario;
class ScreenData;
class ScreenElement;
class ScreenInterface;
class Screen_ContractTerminal;
class Screen_Custom;
class Screen_PC;
class Screen_RTComms;
class Screen_Renderer;
class Screen_Terminal;
class Screen_TradeTerminal;
class Screen_UpgradeTerminal;
class Screen_WeaponTerminal;
class Sector;
class SectorEditor;
class Selectable;
class SensorData;
class SensorDataStates;
class SensorManager;
class ServerInfoState;
class ServerMenu;
class ServerMenuItem;
class ServerPresentationInterface;
class ServerShipState;
class ServerUserState;
class Ship;
class ShipBehaviour;
class ShipChatter;
class ShipChatter_Element;
class ShipClass;
class ShipComponent;
class ShipData;
class ShipInstance;
class ShipInterface;
class ShipMechanics;
class ShipModule;
class ShipModuleClass;
class ShipNumericalData;
class ShipSale;
class ShipSaleSet;
class ShipSyncNode;
class ShipTextData;
class Shop;
class SoundEngine;
class SoundLet;
class SpaceStation;
class StackWalker;
class StackWalkerInternal;
class Stats;
class StellarObject;
class Structure;
class SyncNode;
class SyntheticObject;
class SyntheticObjectCargoInstance;
class SystemManager;
class TabletInterface;
class TabletManager;
class TabletOmega;
class TerminalEngine;
class TextEngine;
class TextField;
class TopBar;
class TradeEngine;
class TradeItemInstance;
class TradeLocation;
class UIAnimatedSprite;
class UIRectangle;
class UIText;
class UI_AdShell;
class UI_BDBar;
class UI_Border;
class UI_Button;
class UI_Checkbox;
class UI_ComponentStorage;
class UI_DMenu;
class UI_Data;
class UI_DockVisualisation;
class UI_EngPanel;
class UI_HelmControl;
class UI_IconTray;
class UI_Image;
class UI_IntroSequence;
class UI_Menu;
class UI_ModuleRepair;
class UI_Multimeter;
class UI_NavMap;
class UI_NewsTicker;
class UI_PowerDetailScreen;
class UI_PowerScreen;
class UI_SelectTray;
class UI_SelectedObjectSummary;
class UI_Selector;
class UI_SensorDisplay;
class UI_SensorSelect;
class UI_SensorWaveform;
class UI_Sheet;
class UI_ShipHullState;
class UI_Slider;
class UI_StatusBar;
class UI_SystemBar;
class UI_Text;
class UI_TextBox;
class UI_TextField;
class UI_WeaponTubes;
class UpgradeCommand;
class V10;
class V11;
class V12;
class V6;
class V7;
class V8;
class V9;
class WSAStartupSingleton;
class WaveformData;
class WaypointState;
class Weapon;
class WeaponState;
class Widget;
class Zone;
class switchD_0041b083;
class type_info;

// Types referenced by Ghidra prototypes that are neither game classes nor cocos2d types.
// Forward-declared as structs; define them properly when their layout is known.
struct Alignment { unsigned char _unknown_layout; };
// Ghidra placeholder for an unrecovered type; in the decompiled code it is
// used as a raw byte pointer/element (DataLoader.c: operator_new(0xf0) cast to
// AnimationFrames*, pointer arithmetic local_c4 + 0x14, local_c4[0x34] stores,
// tolower((char)local_84[i])).  Keep it byte-sized so casts from int and byte
// assignments are legal, matching the original empty placeholder's size.
typedef unsigned char AnimationFrames;
struct AnimationSet { unsigned char _unknown_layout; };
struct CallstackEntry { unsigned char _unknown_layout; };
typedef int CallstackEntryType;   // M3 shared: enum (Decompile C types/c.h:228; PDB W4CallstackEntryType@ECallstackEntryType@@), 4-byte
struct CaptainExperience { unsigned char _unknown_layout; };
struct CaptainStyle { unsigned char _unknown_layout; };
struct CharacterEyeState { unsigned char _unknown_layout; };
struct CharacterMouthState { unsigned char _unknown_layout; };
struct CharacterPosition { unsigned char _unknown_layout; };
struct CommsType { unsigned char _unknown_layout; };
struct ComparisonCheckType { unsigned char _unknown_layout; };
typedef int ComponentCategory;    // M3 shared: enum (Decompile C types/c.h:236; PDB W4ComponentCategory@EComponentCategory@@), 4-byte
typedef int CraftPurpose;         // M3 shared: enum (Decompile C types/c.h:232; PDB W4CraftPurpose@ECraftPurpose@@), 4-byte

typedef int DamageAngle;          // M3 shared: enum (Decompile C types/d.h:261; PDB W4DamageAngle@EDamageAngle@@), 4-byte
typedef int DamageType;           // M3 shared: enum (Decompile C types/d.h:265; PDB W4DamageType@EDamageType@@), 4-byte
typedef int DifficultyMode;       // M3 shared: enum (Decompile C types/d.h:257; PDB W4DifficultyMode@EDifficultyMode@@), 4-byte
struct DockingRequest { unsigned char _unknown_layout; };
struct EmailDraftSet { unsigned char _unknown_layout; };

typedef int FollowMode;           // M3 shared: enum (Decompile C types/f.h:401; PDB W4FollowMode@EFollowMode@@), 4-byte
struct Good { unsigned char _unknown_layout; };
// M3 shared: empty 4-byte enum (Decompile C types/g.h:26).  Must stay a distinct enum
// type: CargoHold declares both int and GoodContainmentOption overloads (PDB
// ?amountHeld@CargoHold@@QAEHH@Z and ?amountHeld@CargoHold@@QAEHW4GoodContainmentOption@EGoodContainmentOption@@@Z).
enum GoodContainmentOption : int {};

struct HazardCategory { unsigned char _unknown_layout; };
typedef int HullDamageState;      // M3 shared: enum (Decompile C types/h.h:158; PDB W4HullDamageState@EHullDamageState@@), 4-byte
typedef int HullLocation;         // M3 shared: enum (Decompile C types/h.h:162; PDB W4HullLocation@EHullLocation@@), 4-byte
struct IMAGEHLP_MODULE64_V3 { unsigned char _unknown_layout; };
struct Junk { unsigned char _unknown_layout; };
struct LPCRITICAL_SECTION { unsigned char _unknown_layout; };
struct LPVOID { unsigned char _unknown_layout; };
struct List { unsigned char _unknown_layout; };
typedef int LogPriority;          // M3 pilot: enum LogPriority (Ghidra types/l.h:277), 4-byte
typedef int MeshCategory;        // M3 shared: enum (Decompile C types/m.h:300; PDB W4MeshCategory@EMeshCategory@@), 4-byte
struct Mod { unsigned char _unknown_layout; };
struct ModuleConfiguration { unsigned char _unknown_layout; };
struct ModuleSaleInstance { unsigned char _unknown_layout; };
typedef int ModuleSlotType;       // M3 shared: enum (Decompile C types/m.h:296; PDB W4ModuleSlotType@EModuleSlotType@@), 4-byte
typedef int ModuleType;           // M3 pilot: enum ModuleType (Ghidra types/m.h:322), 4-byte
typedef int NavPointType;         // M3 shared: enum (Decompile C types/n.h:101; PDB W4NavPointType@ENavPointType@@), 4-byte
typedef int OrbitState;           // M3 shared: enum (Decompile C types/o.h:76; PDB W4OrbitState@EOrbitState@@), 4-byte
struct OverlaySegment { unsigned char _unknown_layout; };
struct Packet_AddShip { unsigned char _unknown_layout; };
struct Packet_CargoState { unsigned char _unknown_layout; };
struct Packet_DataRequest { unsigned char _unknown_layout; };
struct Packet_HullState { unsigned char _unknown_layout; };
struct Packet_RunCommand { unsigned char _unknown_layout; };
struct Packet_SendMessage { unsigned char _unknown_layout; };
struct Packet_ServerAdmin { unsigned char _unknown_layout; };
struct Packet_ServerInfoAdvanced { unsigned char _unknown_layout; };
struct Packet_SetAddon { unsigned char _unknown_layout; };
struct Packet_SetClientInfo { unsigned char _unknown_layout; };
struct Packet_SetComponent { unsigned char _unknown_layout; };
struct Packet_SetGoLiveState { unsigned char _unknown_layout; };
struct Packet_SetModuleBasicSettings { unsigned char _unknown_layout; };
struct Packet_SetModuleDetails { unsigned char _unknown_layout; };
struct Packet_SetScenario { unsigned char _unknown_layout; };
struct Packet_SetScenarioState { unsigned char _unknown_layout; };
struct Packet_SyncValueNumerical { unsigned char _unknown_layout; };
struct Packet_UpdateSensorDataAdvanced { unsigned char _unknown_layout; };
struct Packet_UpdateSensorWaveform { unsigned char _unknown_layout; };
struct Packet_WeaponCommand { unsigned char _unknown_layout; };
struct PathNode { unsigned char _unknown_layout; };
// Ghidra recovered only the static factory of OIS's object pool
// (`Pool<PathNode>::TakeObject((Pool<PathNode> *)(pPVar + 0x84))`), not the
// template itself; the pool object is always reached through a raw offset.
template <class T> struct Pool { static T *TakeObject(Pool<T> *pool); };
typedef int Quadrant;             // M3 pilot: enum Quadrant (Ghidra types/q.h:89), 4-byte
struct Resolution { unsigned char _unknown_layout; };
struct ScenarioCategory { unsigned char _unknown_layout; };
struct ScenarioType { unsigned char _unknown_layout; };
struct ScreenLayout { unsigned char _unknown_layout; };
struct ScreenType { unsigned char _unknown_layout; };
struct SharedString { unsigned char _unknown_layout; };
typedef int ShipCommand;          // M3 shared: enum (Decompile C types/s.h:808; PDB W4ShipCommand@EShipCommand@@), 4-byte
struct ShipConfiguration { unsigned char _unknown_layout; };
typedef int ShipDataCheckType;    // M3 shared: enum (Decompile C types/s.h:812; PDB W4ShipDataCheckType@EShipDataCheckType@@), 4-byte
typedef int ShipDataInputType;    // M3 shared: enum (Decompile C types/s.h:771; PDB W4ShipDataInputType@EShipDataInputType@@), 4-byte
typedef int ShipDataType;         // M3 shared: enum (Decompile C types/s.h:784; PDB W4ShipDataType@EShipDataType@@), 4-byte
struct ShipLook { unsigned char _unknown_layout; };
typedef int ShipTextDataType;     // M3 shared: enum (Decompile C types/s.h:916; PDB W4ShipTextDataType@EShipTextDataType@@), 4-byte
struct SimpleMutex { unsigned char _unknown_layout; };
// M3 pilot: Sound is an enum in the Ghidra type dump (Decompile C/ois.exe/types/s.h:820
// `typedef enum Sound {} Sound;` - enumerators stripped), 4-byte int storage; call sites
// assign integer values (0..47 observed across reconstruct/src, e.g. 8/9/10/24/43/44/45
// in ShipInterface.cpp).  Typed as int (same convention as the 4-byte enum fields in the
// class headers) until enumerator names are recovered.
typedef int Sound;
struct SoundSpace { unsigned char _unknown_layout; };
struct StateModifier { unsigned char _unknown_layout; };
typedef int StellarCategory;      // M3 shared: enum (Decompile C types/s.h:824; PDB W4StellarCategory@EStellarCategory@@), 4-byte
struct SyncVarType { unsigned char _unknown_layout; };
typedef int SyntheticObjectType;  // M3 shared: enum (Decompile C types/s.h:804; PDB W4SyntheticObjectType@ESyntheticObjectType@@), 4-byte
struct System { unsigned char _unknown_layout; };
typedef int TabletScreenType;     // M3 batch 2 (wt-10 M3b2-1): enum (Decompile C types/t.h:559; PDB W4TabletScreenType@ETabletScreenType@@), 4-byte
struct TabletTab { unsigned char _unknown_layout; };
struct ThrowInfo { unsigned char _unknown_layout; };
typedef int TravelState;          // M3 shared: enum (Decompile C types/t.h:563; PDB W4TravelState@ETravelState@@), 4-byte
struct TypeDescriptor { unsigned char _unknown_layout; };
struct UserStatsReceived_t { unsigned char _unknown_layout; };
struct UserStatsStored_t { unsigned char _unknown_layout; };
typedef int VesselType;           // M3 shared: enum (Decompile C types/v.h:432; PDB W4VesselType@EVesselType@@), 4-byte
struct Waypoint { unsigned char _unknown_layout; };
struct WeaponClass { unsigned char _unknown_layout; };
struct _ { unsigned char _unknown_layout; };
struct _CONTEXT { unsigned char _unknown_layout; };
struct _EXCEPTION_POINTERS { unsigned char _unknown_layout; };
struct _TexParams { unsigned char _unknown_layout; };
struct __type_info_node { unsigned char _unknown_layout; };
struct _const_ { unsigned char _unknown_layout; };
struct _exception { unsigned char _unknown_layout; };
struct _func_4879 { unsigned char _unknown_layout; };
struct _func_int_void_ptr___uint64_void_ptr_ulong_ulong_ptr_void_ptr { unsigned char _unknown_layout; };
struct _func_void_uchar_ptr { unsigned char _unknown_layout; };
struct _func_void_void_ptr { unsigned char _unknown_layout; };
struct _locale_t { unsigned char _unknown_layout; };
struct _onexit_t { unsigned char _unknown_layout; };
struct basic_string { unsigned char _unknown_layout; };
struct class_std { unsigned char _unknown_layout; };
struct errno_t { unsigned char _unknown_layout; };
struct int_const_ { unsigned char _unknown_layout; };
struct map { unsigned char _unknown_layout; };
struct nothrow_t { unsigned char _unknown_layout; };
struct pointer { unsigned char _unknown_layout; };
struct struct_std { unsigned char _unknown_layout; };

// Placeholders recovered from the remaining `struct X { // PlaceHolder Structure }`
// definitions in Decompile C/ois.exe/types/*.h that the compiler still reported as
// undeclared (cocos2d-provided names such as Node/Scene/Sprite are deliberately absent:
// they already resolve through `using cocos2d::...` above).
struct BasicEngine { unsigned char _unknown_layout; };          // b.h
struct BootElement { unsigned char _unknown_layout; };          // b.h
struct Channel { unsigned char _unknown_layout; };               // c.h  (FMOD channel)
struct ChannelGroup { unsigned char _unknown_layout; };          // c.h  (FMOD channel group)
struct FMOD_CREATESOUNDEXINFO { unsigned char _unknown_layout; };  // f.h
struct HullDamageChance { unsigned char _unknown_layout; };      // h.h
struct HullStrength { unsigned char _unknown_layout; };          // h.h
struct JumpPoint { unsigned char _unknown_layout; static int s_latestIdentifier; };  // j.h
struct NSMSectorInfo { unsigned char _unknown_layout; };         // n.h
struct NavMarker { unsigned char _unknown_layout; };             // n.h
struct ScreenTab { unsigned char _unknown_layout; };             // s.h
using Scale9Sprite = cocos2d::ui::Scale9Sprite;            // s.h
struct SensorSelectionElement { unsigned char _unknown_layout; };  // s.h
struct WeaponCommand { unsigned char _unknown_layout; };         // w.h

// ---------------------------------------------------------------------------
// RakNet / CRT types whose real field layout is known from ois.pdb.
// Ported from Decompile C/ois.exe/types/*.h (the Ghidra "types" export keeps the
// PDB member names); the `_N_M_` members are Ghidra's partial-access aliases
// for "M-byte piece at byte offset N" and are kept verbatim so the recovered
// field copies (`x._12_4_ = y._12_4_`) keep their exact spelling.
// ---------------------------------------------------------------------------

// RakNetGUID::g — 8-byte id with the sub-word aliases Ghidra emits for partial
// writes.  Converts to/from the integer types the recovered code stores in it.
struct ois_quadword {
    union {
        undefined8 q;
        struct {
            undefined4 _0_4_;                       // +0x0
            union {
                undefined4 _4_4_;                   // +0x4
                struct {
                    undefined1 _4_1_;               // +0x4
                    undefined1 _5_1_;               // +0x5
                    undefined2 _6_2_;               // +0x6
                };
            };
        };
    };
    operator int() const { return (int)q; }
    operator unsigned int() const { return (unsigned int)q; }
    operator unsigned long long() const { return (unsigned long long)q; }
    ois_quadword &operator=(unsigned long long v) { q = v; return *this; }
    ois_quadword() : q(0) {}
};

// ushort with the low-byte alias Ghidra uses for `x.systemIndex._0_1_ = ...`.
// Deliberately trivial so that the unions holding it stay default-constructible.
union ois_ushort_alias {
    ushort us;
    undefined1 _0_1_;                                // +0x0 (low byte)
    operator ushort() const { return us; }
    ois_ushort_alias &operator=(ushort v) { us = v; return *this; }
};

namespace RakNet {

// Decompile C/ois.exe/types/b.h:122
struct BitStream {
    uint numberOfBitsUsed;
    uint numberOfBitsAllocated;
    uint readOffset;
    uchar *data;
    bool copyData;
    uchar stackData[256];
    // Ghidra renders inlined BitStream members as free functions qualified with
    // the class name and the object passed first; mirror that shape here.
    static void AddBitsAndReallocate(BitStream *self, uint numberOfBitsToWrite);
    static void WriteBits(BitStream *self, const uchar *inByteArray, uint numberOfBitsToWrite, uchar alignBits);
    // PDB ?ReadBits@BitStream@RakNet@@QAE_NPAEI_N@Z -> bool (DatagramHeaderFormat.cpp:294).
    static bool ReadBits(BitStream *self, uchar *inOutByteArray, uint numberOfBitsToRead, uchar alignBits);
    // `RakNet::BitStream::ghidra::lib::Write___x28_x29(...)` — the lowerer inserted a
    // bogus nested `ghidra::lib::` step before the recovered member name.
    struct ghidra {
        struct lib {
            template <class... A> static ::ghidra::any_value Write___x28_x29(A &&...) { return {}; }
            template <class... A> static ::ghidra::any_value Read___x28_x29(A &&...) { return {}; }
        };
    };
};

// Decompile C/ois.exe/types/r.h:310  struct RakNetGUID { __uint64 g; ushort systemIndex; }
// The recovered code also copies the trailing words with _N_M_ aliases, and
// RakNetGUID::ToString is called statically (object passed first) — hence the
// trailing union.  Laid out as 24 bytes so every alias lands in range.
struct RakNetGUID {
    ois_quadword g;                                  // +0x00
    union {
        ois_ushort_alias systemIndex;                // +0x08
        undefined4 _8_4_;                            // +0x08
        undefined3 _9_3_;                            // +0x09
    };
    undefined4 field_0xc;                            // +0x0c
    undefined2 _10_2_;                               // +0x10
    union {
        undefined1 _12_1_;                           // +0x12
        undefined2 _12_2_;                           // +0x12
        undefined4 _12_4_;                           // +0x12
        struct {
            undefined2 _pad_0x12_;
            undefined2 _14_2_;                       // +0x14
        };
    };
    static char *ToString(...);
};

// Decompile C/ois.exe/types/s.h:536  struct SystemAddress { union address; ushort debugPort;
//                                                                 ushort systemIndex; }
struct SystemAddress {
    union {
        uchar binaryAddress[16];                     // +0x00 (IPv6-capable address block)
        struct {
            undefined4 addr_0x0;
            undefined4 field_0x4;                    // +0x04
            undefined4 field_0x8;                    // +0x08
            undefined4 field_0xc;                    // +0x0c
        };
        struct {
            undefined2 addr_lo_0x0;
            undefined2 addr_lo_0x2;
            undefined2 addr_lo_0x4;
            undefined2 field_0x6;                    // +0x06
            undefined2 addr_lo_0x8;
            undefined2 addr_lo_0xa;
            undefined2 addr_lo_0xc;
            undefined2 field_0xe;                    // +0x0e
        };
    };
    ushort debugPort;                                // +0x10
    ois_ushort_alias systemIndex;                    // +0x12
    static char *ToString(...);
};

// Decompile C/ois.exe/types/r.h:352 — opaque in the PDB, only ever used through
// these two accessors (and the qualified-constructor spelling, which C++ cannot
// express; see the alias trick below).
struct RakPeer_t {
    static bool IsNetworkSimulatorActive(RakPeer_t *self);
    static uint GetMaximumIncomingConnections(RakPeer_t *self);
    static void RakPeer(RakPeer_t *self);            // Ghidra spelling of the ctor
};
typedef RakPeer_t RakPeer;

// RakNet::AddressOrGUID - address-or-guid union passed to RakPeer::Send.  The
// recovered code only ever writes one word of it (`_36_4_`, +0x24) besides the
// constructor calls, so the body stays opaque at RakNet's 0x28-byte size.
struct AddressOrGUID_t {
    union {
        undefined1 _opaque[0x28];
        struct {
            undefined1 _pad_0x24[0x24];
            undefined4 _36_4_;                       // +0x24
        };
    };
    static void AddressOrGUID(AddressOrGUID_t *self, const RakNetGUID *guid);
    static void AddressOrGUID(AddressOrGUID_t *self, const SystemAddress *address);
};
typedef AddressOrGUID_t AddressOrGUID;

}  // namespace RakNet

// The reconstructed code uses both the qualified (RakNet::X) and the bare
// spelling of these, so re-export the namespace members.
using RakNet::AddressOrGUID;
using RakNet::BitStream;
using RakNet::RakNetGUID;
using RakNet::RakPeer;
using RakNet::SystemAddress;

// `_iobuf` (Decompile C/ois.exe/types/i.h:205) is a *placeholder* in the PDB export:
// Ghidra could not recover the MSVC FILE layout, so the recovered save/load code
// reuses it as an untyped slot.  It is therefore a holder that behaves like both a
// pointer and an integer, which is how the code actually uses `._Placeholder`
// (store a pointer, compare, index, arithmetic, switch on it).
struct ois_placeholder_slot {
    void *p;
    ois_placeholder_slot() : p(0) {}
    ois_placeholder_slot(void *v) : p(v) {}
    template <class T> ois_placeholder_slot(T *v) : p((void *)v) {}
    template <class T> ois_placeholder_slot &operator=(T *v) { p = (void *)v; return *this; }
    ois_placeholder_slot &operator=(long v) { p = (void *)(pointer32)v; return *this; }
    operator void *() const { return p; }
    operator long() const { return (long)(pointer32)p; }
};
struct _iobuf {
    ois_placeholder_slot _Placeholder;
};

// `allocator<T>` appears unqualified throughout the recovered sources (Ghidra
// dropped the std:: qualification); it is MSVC's std::allocator<T>.
template <class T> using allocator = std::allocator<T>;

// `tuple<...>` likewise lost its std:: qualification.
using std::tuple;

// ---------------------------------------------------------------------------
// FMOD (fmod.hpp) — the recovered sound code calls inlined FMOD members as
// free functions qualified with the class name and the object passed first, e.g.
//   FMOD::ChannelControl::setPaused(SUB41(*(int *)(pSVar1 + 100), 0));
// so the stubs below are static members taking the object pointer first.
// (`Channel`, `ChannelGroup`, `System`, `Sound`, FMOD_CREATESOUNDEXINFO already
// have global placeholders further up; these are the FMOD:: spellings.)
// ---------------------------------------------------------------------------
namespace FMOD {

struct ChannelControl {
    static FMOD_RESULT setVolume(...);       // (ChannelControl *self, float volume)
    static FMOD_RESULT setPaused(...);       // (ChannelControl *self, bool paused)
    static FMOD_RESULT getPaused(...);       // (ChannelControl *self, bool *paused)
    static FMOD_RESULT isPlaying(...);       // (ChannelControl *self, bool *isPlaying)
    static FMOD_RESULT stop(...);            // (ChannelControl *self)
    static FMOD_RESULT setPosition(...);     // (ChannelControl *self, uint position, uint mode)
};

struct Channel {
    static FMOD_RESULT setPosition(...);
    static FMOD_RESULT setVolume(...);
    static FMOD_RESULT setPaused(...);
    static FMOD_RESULT stop(...);
};

struct System {
    static FMOD_RESULT createSound(...);
    static FMOD_RESULT playSound(...);
    static FMOD_RESULT update(...);
    static FMOD_RESULT release(...);
};

struct Sound {
    static FMOD_RESULT release(...);
};

}  // namespace FMOD

// Ghidra's `SpawnPoint::s_latestIdentifier` — the identifier counter shared by the
// spawn-point loader (only the static member is ever touched).
struct SpawnPoint {
    static int s_latestIdentifier;
};

