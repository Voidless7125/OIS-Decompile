// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: ShipClass * __thiscall ShipClass::ShipClass(ShipClass *this,VesselType param_1)
ShipClass::ShipClass(VesselType param_1)

{
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c412b;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  (*(undefined4 *)((char *)&this->name + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->name + 0x14)) = 0xf;
  (*(char *)&this->name) = 0;  // Ghidra: *this = (Cls)0x0 -> empty-string SSO byte at offset 0
  (*(undefined4 *)((char *)&this->shortName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->shortName + 0x14)) = 0xf;
  (*(char *)&this->shortName) = (byte)0x0;
  (*(undefined4 *)((char *)&this->category + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->category + 0x14)) = 0xf;
  (*(char *)&this->category) = (byte)0x0;
  (*(undefined4 *)((char *)&this->field_0x48 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x48 + 0x14)) = 0xf;
  (*(char *)&this->field_0x48) = (byte)0x0;
  (*(undefined4 *)((char *)&this->id + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->id + 0x14)) = 0xf;
  (*(char *)&this->id) = (byte)0x0;
  (*(undefined4 *)((char *)&this->manufacturer + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->manufacturer + 0x14)) = 0xf;
  (*(char *)&this->manufacturer) = (byte)0x0;
  (*(undefined4 *)((char *)&this->description + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->description + 0x14)) = 0xf;
  (*(char *)&this->description) = (byte)0x0;
  (*(undefined4 *)((char *)&this->ac + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->ac + 0x14)) = 0xf;
  (*(char *)&this->ac) = (byte)0x0;
  // [seh] local_8 = 7;
  this->field_0xc0 = 0;
  this->systemFrequency = 0;
  this->systemStrength = 0;
  this->hullMaxTemperature = 0x44c;
  (*(byte *)&this->uiPrefix) = (byte)0x43;
  new ((Color3B *)&this->uiDefaultColour) cocos2d::Color3B('\0','c','2');
  (*(undefined2 *)&this->textColour) = 0x3032;
  this->value = 10000;
  new ((Color3B *)&this->emconColour) cocos2d::Color3B(0xff,'\0','\0');
  (*(undefined2 *)&this->emcon) = 1;
  this->cargoSlots = 6;
  this->defaultCargoSlots = 6;
  (*(undefined4 *)((char *)&this->defaultStructure + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->defaultStructure + 0x14)) = 0xf;
  (*(char *)&this->defaultStructure) = (byte)0x0;
  this->airlockRoom = 0;
  (*(undefined4 *)&this->maxSpeed) = 0x3f99999a;
  this->field_0x10c = 0;
  this->field_0x110 = 0;
  this->field_0x114 = 0;
  this->hullStrengthBegin = 0;
  this->hullStrengthEnd = 0;
  this->hullStrengthCap = 0;
  (*(undefined4 *)((char *)&this->engineeringUnderlay + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->engineeringUnderlay + 0x14)) = 0xf;
  (*(char *)&this->engineeringUnderlay) = (byte)0x0;
  this->dockingElementsBegin = 0;
  this->dockingElementsEnd = 0;
  this->dockingElementsCap = 0;
  (*(undefined4 *)&this->dockedMessageLocation) = 0;
  (*(undefined4 *)((char *)&this->dockedMessageLocation + 0x4)) = 0;
  (*(VesselType *)&this->vesselType) = param_1;
  this->dockTime = 8;
  this->undockTime = 0xc;
  this->dockingShorePower = 100;
  this->undockingShorePower = 0;
  this->field_0x16c = 0;
  this->field_0x170 = 0;
  this->field_0x174 = 0;
  this->field_0x178 = 0;
  this->field_0x17c = 0;
  this->field_0x180 = 0;
  this->configurationsBegin = 0;
  this->configurationsEnd = 0;
  this->configurationsCap = 0;
  this->field_0x190 = 0;
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: ShipConfiguration * __thiscall ShipClass::getShipConfiguration(ShipClass *this,char *param_2)
ShipConfiguration * ShipClass::getShipConfiguration(std::string hg_pdb_p0)

{
  char * & param_2 = *(char * *)&hg_pdb_p0;
  int iVar1;
  char *pcVar2;
  bool bVar3;
  char *pcVar4;
  nothrow_t *pnVar5;
  uint uVar6;
  uint unaff_ESI;
  uint uVar7;
  ShipConfiguration *pSVar8;
  char *unaff_EDI;
  uint in_stack_00000014;
  uint in_stack_00000018;
  
  pcVar2 = param_2;
  iVar1 = (*(int *)&this->configurationsBegin);
  uVar6 = (*(int *)&this->configurationsEnd) - iVar1 >> 2;
  uVar7 = 0;
  if (uVar6 != 0) {
    do {
      pcVar4 = (char *)&param_2;
      if (0xf < in_stack_00000018) {
        pcVar4 = pcVar2;
      }
      bVar3 = ghidra::lib::_Traits_equal___x28_x29(pcVar4,in_stack_00000014,unaff_EDI,unaff_ESI);
      if (bVar3) {
        pSVar8 = *(ShipConfiguration **)(iVar1 + uVar7 * 4);
        goto LAB_0051aa78;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar6);
  }
  pSVar8 = (ShipConfiguration *)0x0;
LAB_0051aa78:
  if (0xf < in_stack_00000018) {
    pnVar5 = (nothrow_t *)(in_stack_00000018 + 1);
    pcVar4 = pcVar2;
    if ((nothrow_t *)0xfff < pnVar5) {
      pcVar4 = *(char **)(pcVar2 + -4);
      pnVar5 = (nothrow_t *)(in_stack_00000018 + 0x24);
      if ((char *)0x1f < pcVar2 + (-4 - (int)pcVar4)) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pcVar4,pnVar5);
  }
  return pSVar8;
}


// PDB: ?hullStrengthForSection@ShipClass@@QAE?AUHullStrength@@W4HullLocation@EHullLocation@@@Z
//    = HullStrength __thiscall ShipClass::hullStrengthForSection(enum EHullLocation::HullLocation)
// Decompile C ShipClass.c: writes the 12-byte HullStrength through the hidden sret pointer
// (Ghidra's param_1) after matching the HullLocation argument (its in_stack_00000008).
HullStrength ShipClass::hullStrengthForSection(HullLocation param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char storage[12] = {0};  // [pdb-sret] HullStrength is 12 bytes in the vectors (placeholder is 1 byte)
  
  piVar1 = *(int **)&this->hullStrengthBegin;
  uVar5 = 0;
  iVar2 = (*(int *)&this->hullStrengthEnd) - (int)piVar1 >> 0x1f;
  iVar4 = ((*(int *)&this->hullStrengthEnd) - (int)piVar1) / 0xc + iVar2;
  piVar3 = piVar1;
  if (iVar4 != iVar2) {
    do {
      if (*piVar3 == *(int *)&param_1) {
        iVar2 = piVar1[uVar5 * 3 + 2];
        *(undefined8 *)(storage) = *(undefined8 *)(piVar1 + uVar5 * 3);
        *(int *)(storage + 8) = iVar2;
        return *(HullStrength *)storage;
      }
      uVar5 = uVar5 + 1;
      piVar3 = piVar3 + 3;
    } while (uVar5 < (uint)(iVar4 - iVar2));
  }
  iVar2 = piVar1[2];
  *(undefined8 *)(storage) = *(undefined8 *)piVar1;
  *(int *)(storage + 8) = iVar2;
  return *(HullStrength *)storage;
}


// Ghidra: bool __thiscall ShipClass::canBeDockedWith(ShipClass *this)
bool ShipClass::canBeDockedWith()

{
  int iVar1;
  
  iVar1 = this->vesselType;
  if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) {
    return false;
  }
  return true;
}
