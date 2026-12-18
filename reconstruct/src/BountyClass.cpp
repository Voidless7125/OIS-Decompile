// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: BountyClass * __thiscall BountyClass::BountyClass(BountyClass *this)
BountyClass::BountyClass()

{
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005bacb6;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  this->identifier = s_nextIdentifier;
  s_nextIdentifier = s_nextIdentifier + 1;
  this->field_0x04 = (byte)0x0;
  (*(undefined1 **)&this->field_0x08) = &DAT_bf800000;
  this->dice[0] = 0;
  this->dice[1] = 0;
  this->dice[2] = 0;
  (*(undefined4 *)((char *)&this->field_0x24 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x24 + 0x14)) = 0xf;
  (*(char *)&this->field_0x24) = (byte)0x0;
  (*(undefined4 *)((char *)&this->field_0x3c + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x3c + 0x14)) = 0xf;
  (*(char *)&this->field_0x3c) = (byte)0x0;
  // [seh] local_8 = 1;
  (*(undefined4 *)((char *)&this->field_0x54 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x54 + 0x14)) = 0xf;
  this->field_0x54 = (std::string)0x0;
  ghidra::str::assign((std::string *)&this->field_0x54,"e10",3);
  // [seh] ExceptionList = local_10;
  return;
}
