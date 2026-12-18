// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: SyncNode * __thiscall SyncNode::SyncNode(SyncNode *this,int param_1,SyncVarType param_2,void *param_3)
SyncNode::SyncNode(int param_1, SyncVarType param_2, void * param_3)

{
  std::string *this_00;
  std::string *pbVar1;
  void *pvVar2;
  std::string *pbVar3;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  pvVar2 = ExceptionList;
  // [seh] puStack_c = &DAT_005b320b;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  this_00 = (std::string *)&this->valueString;
  this->syncId = param_1;
  (*(SyncVarType *)&this->varType) = param_2;
  this->sourcePtr = param_3;
  (*(undefined4 *)((char *)&this->valueString + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->valueString + 0x14)) = 0xf;
  *this_00 = (std::string)0x0;
  // [seh] local_8 = 0;
  switch(this->varType) {
  case 0:
    this->field_0x10 = **(undefined4 **)&this->sourcePtr;
    // [seh] ExceptionList = pvVar2;
    return;
  case 1:
    this->field_0x0c = **(undefined4 **)&this->sourcePtr;
    // [seh] ExceptionList = pvVar2;
    return;
  case 2:
    this->valueDouble = *(*(undefined8 **)&this->sourcePtr);
    // [seh] ExceptionList = pvVar2;
    return;
  case 3:
    pbVar1 = (*(std::string **)&this->sourcePtr);
    if (this_00 != pbVar1) {
      pbVar3 = pbVar1;
      if (0xf < *(uint *)(pbVar1 + 0x14)) {
        pbVar3 = *(std::string **)pbVar1;
      }
      ghidra::str::assign(this_00,(char *)pbVar3,*(uint *)(pbVar1 + 0x10));
    }
    break;
  case 4:
    this->valueByte = *(*(undefined1 **)&this->sourcePtr);
    // [seh] ExceptionList = pvVar2;
    return;
  }
  // [seh] ExceptionList = local_10;
  return;
}
