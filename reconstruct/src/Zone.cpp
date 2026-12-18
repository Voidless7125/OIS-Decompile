// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: Zone * __thiscall Zone::Zone(Zone *this)
Zone::Zone()

{
  ghidra::lib::_Tree_node_t *p_Var1;
  ghidra::lib::_Tree_comp_alloc_t *this_00;
  ghidra::lib::_Tree_comp_alloc_t *this_01;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  undefined1 local_8;  // restored: was [seh]
  undefined3 uStack_7;
  
  // [seh] puStack_c = &DAT_005b542f;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  this->alwaysActive = false;  // Ghidra: *this = (Zone)0x0 -> bool at +0x00
  (*(undefined4 *)((char *)&this->setName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->setName + 0x14)) = 0xf;
  (*(char *)&this->setName) = (byte)0x0;
  (*(undefined4 *)((char *)&this->scenarioName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->scenarioName + 0x14)) = 0xf;
  (*(char *)&this->scenarioName) = (byte)0x0;
  // [seh] local_8 = 1;
  uStack_7 = 0;
  (*(undefined1 **)&this->radius) = &DAT_bf800000;
  new ((Size *)&this->boundsSize) cocos2d::Size(0.0,0.0);
  (*(undefined4 *)((char *)&this->flagHackFail + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->flagHackFail + 0x14)) = 0xf;
  (*(char *)&this->flagHackFail) = (byte)0x0;
  (*(undefined4 *)((char *)&this->flagHackSuccess + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->flagHackSuccess + 0x14)) = 0xf;
  (*(char *)&this->flagHackSuccess) = (byte)0x0;
  (*(undefined2 *)&this->hostile) = 0;
  (*(undefined4 *)((char *)&this->accessFlag + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->accessFlag + 0x14)) = 0xf;
  (*(char *)&this->accessFlag) = (byte)0x0;
  (*(undefined4 *)((char *)&this->detectedInZone + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->detectedInZone + 0x14)) = 0xf;
  (*(char *)&this->detectedInZone) = (byte)0x0;
  (*(undefined4 *)((char *)&this->hostileMessage + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->hostileMessage + 0x14)) = 0xf;
  (*(char *)&this->hostileMessage) = (byte)0x0;
  (*(undefined4 *)((char *)&this->entryFlag + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->entryFlag + 0x14)) = 0xf;
  (*(char *)&this->entryFlag) = (byte)0x0;
  // [seh] local_8 = 7;
  this->entryFlagMapHead = 0;
  this->entryFlagMapSize = 0;
  p_Var1 = ghidra::lib::_Tree_comp_alloc___Buyheadnode(this_00);
  (*(ghidra::lib::_Tree_node_t **)&this->entryFlagMapHead) = p_Var1;
  local_8 = CONCAT31(uStack_7,8);
  this->entryMessageMapHead = 0;
  this->entryMessageMapSize = 0;
  p_Var1 = ghidra::lib::_Tree_comp_alloc___Buyheadnode(this_01);
  (*(ghidra::lib::_Tree_node_t **)&this->entryMessageMapHead) = p_Var1;
  (*(undefined4 *)&this->locationX) = 0;
  (*(undefined4 *)&this->locationY) = 0;
  // [seh] ExceptionList = local_10;
  return;
}
