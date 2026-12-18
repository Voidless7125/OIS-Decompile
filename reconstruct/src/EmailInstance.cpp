// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: EmailInstance * __thiscall EmailInstance::EmailInstance(EmailInstance *this)
EmailInstance::EmailInstance()

{
  *(undefined4 *)((char *)this + 0x14) = 0;
  *(undefined4 *)((char *)this + 0x18) = 0xf;
  ((char *)this)[4] = (byte)0x0;
  *(undefined4 *)((char *)this + 0x2c) = 0;
  *(undefined4 *)((char *)this + 0x30) = 0xf;
  ((char *)this)[0x1c] = (byte)0x0;
  *(undefined4 *)((char *)this + 0x44) = 0;
  *(undefined4 *)((char *)this + 0x48) = 0xf;
  ((char *)this)[0x34] = (byte)0x0;
  *(undefined4 *)((char *)this + 0x5c) = 0;
  *(undefined4 *)((char *)this + 0x60) = 0xf;
  ((char *)this)[0x4c] = (byte)0x0;
  ((char *)this)[100] = (byte)0x0;
  (*(undefined4 *)((char *)&this->recipient + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->recipient + 0x14)) = 0xf;
  (*(char *)&this->recipient) = (byte)0x0;
  (*(undefined4 *)((char *)&this->field_0x80 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x80 + 0x14)) = 0xf;
  (*(char *)&this->field_0x80) = (byte)0x0;
  (*(undefined4 *)&this->receiveTimer) = 0xffffffff;
  this->field_0x9c = (byte)0x0;
  return;
}
