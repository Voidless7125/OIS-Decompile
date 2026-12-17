// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// PDB: ??0ShipModuleClass@@QAE@HW4ModuleType@EModuleType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@11HHH@Z
//    = ShipModuleClass(int, ModuleType, std::string, std::string, std::string, int, int, int)
// wt-3 R7 (disasm DataLoader::createModule 0x44ae40 call 0x4b0420): [ebp+8] int id,
// [ebp+0xc] ModuleType, 3 by-value strings, then ui / damagethreshold / destroyedthreshold ints.
ShipModuleClass::ShipModuleClass(int param_1, ModuleType param_2, std::string param_3, std::string param_4, std::string param_5, int param_6, int param_7, int param_8)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0x00000024[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0x0000003c[1] = {0};  // [pseudo] address of an unnamed stack slot
  int iVar1;
  undefined1 *puVar2;
  ModuleSlotType MVar3;
  void *pvVar4;
  nothrow_t *pnVar5;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005be229;
  // [seh] local_10 = ExceptionList;
  // [cookie] puVar2 = (undefined1 *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 2;
  this->moduleID = param_1;
  this->moduleType = (int)param_2;
  ghidra::str::ctor((std::string *)&this->name,(std::string *)&param_3);
  // [seh] local_8._0_1_ = 3;
  ghidra::str::ctor
            ((std::string *)&this->shortName,(std::string *)&param_4);
  // [seh] local_8._0_1_ = 4;
  ghidra::str::ctor
            ((std::string *)&this->manufacturer,(std::string *)&param_5);
  (*(undefined4 *)((char *)&this->field_0x50 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x50 + 0x14)) = 0xf;
  (*(char *)&this->field_0x50) = (byte)0x0;
  (*(undefined4 *)((char *)&this->field_0x68 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x68 + 0x14)) = 0xf;
  (*(char *)&this->field_0x68) = (byte)0x0;
  this->field_0x80 = 1;
  this->field_0x84 = 1;
  this->field_0x88 = param_6;
  this->field_0x8c = 0;
  this->field_0x90 = 0;
  (*(undefined4 *)((char *)&this->field_0x98 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x98 + 0x14)) = 0xf;
  (*(char *)&this->field_0x98) = (byte)0x0;
  this->field_0xb0 = 1;
  this->field_0xcc = 0;
  this->field_0xd0 = 0;
  this->field_0xd4 = 0;
  this->field_0xdc = param_7;
  this->componentInterfaceType = 0;
  this->field_0xe0 = param_8;
  this->field_0xe4 = 0;
  this->field_0xe8 = 0;
  this->field_0xec = 0;
  this->field_0xf0 = 0;
  this->field_0xf4 = 0;
  this->field_0xf8 = 0;
  this->field_0xfc = 0;
  this->field_0x100 = (byte)0x0;
  (*(undefined4 *)&this->field_0x104) = 0;
  this->field_0x108 = 0;
  this->field_0x10c = 0;
  this->field_0x114 = 0;
  this->field_0x118 = 0;
  this->field_0x11c = 0;
  this->moduleConfigsBegin = 0;
  this->moduleConfigsEnd = 0;
  this->moduleConfigsCap = 0;
  // [seh] local_8 = CONCAT31(local_8._1_3_,10);
  iVar1 = this->moduleType;
  if (((iVar1 == 2) || (iVar1 == 9)) || (iVar1 == 0xe)) {
    this->field_0x94 = (byte)0x1;
  }
  else {
    this->field_0x94 = (byte)0x0;
  }
  MVar3 = getSlotTypeForModuleType((ModuleType)puVar2);
  (*(ModuleSlotType *)&this->moduleSlotType) = MVar3;
  this->field_0xc0 = 0;
  this->field_0xbc = 0;
  this->field_0xc4 = 0;
  this->field_0xc8 = 0;
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: ModuleSlotType __cdecl ShipModuleClass::getSlotTypeForModuleType(ModuleType param_1)
ModuleSlotType ShipModuleClass::getSlotTypeForModuleType(ModuleType param_1)

{
  bool bVar1;
  undefined4 in_ECX;
  
  switch(in_ECX) {
  case 0:
  case 0x12:
    bVar1 = cc_assert_script_compatible("Module error: invalid module type.");
    if (!bVar1) {
      cocos2d::log("Assert failed: %s","Module error: invalid module type.");
    }
    break;
  case 1:
  case 10:
    return 2;
  case 5:
  case 6:
  case 8:
  case 9:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x11:
    return 1;
  case 0xb:
    return 3;
  }
  return 0;
}


// Ghidra: ModuleConfiguration * __thiscall ShipModuleClass::getRandomConfigurationOfType(ShipModuleClass *this,int param_1)
ModuleConfiguration * ShipModuleClass::getRandomConfigurationOfType(int param_1)

{
  ModuleConfiguration *pMVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ModuleConfiguration *pMVar6;
  
  iVar4 = (*(int *)&this->moduleConfigsEnd) - (int)(*(int *)&this->moduleConfigsBegin) >> 2;
  if (iVar4 != 0) {
    if (iVar4 != 1) {
      iVar4 = 100;
      do {
        if (iVar4 < 1) {
          return (ModuleConfiguration *)0x0;
        }
        iVar2 = (*(int *)&this->moduleConfigsEnd);
        iVar4 = iVar4 + -1;
        iVar3 = (*(int *)&this->moduleConfigsBegin);
        iVar5 = rand();
        pMVar1 = *(ModuleConfiguration **)
                  ((*(int *)&this->moduleConfigsBegin) + (iVar5 % (iVar2 - iVar3 >> 2)) * 4);
        pMVar6 = (ModuleConfiguration *)0x0;
        if (*(int *)pMVar1 == 0) {
          pMVar6 = pMVar1;
        }
      } while (pMVar6 == (ModuleConfiguration *)0x0);
      return pMVar6;
    }
    pMVar1 = (ModuleConfiguration *)**(undefined4 **)&this->moduleConfigsBegin;
    if (*(int *)pMVar1 == 0) {
      return pMVar1;
    }
  }
  return (ModuleConfiguration *)0x0;
}
