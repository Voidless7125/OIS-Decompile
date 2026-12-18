// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: SyntheticObject * __thiscall SyntheticObject::SyntheticObject(SyntheticObject *this,SyntheticObjectType param_1)
SyntheticObject::SyntheticObject(SyntheticObjectType param_1)

{
  CargoHold *this_00;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c4b49;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  (*(undefined4 *)((char *)&this->gameObjectName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->gameObjectName + 0x14)) = 0xf;
  (*(char *)&this->gameObjectName) = (byte)0x0;
  this->sectorId = 0xffffffff;
  (*(undefined4 *)&this->sector) = 0;
  this->field_0x038 = 2;
  // [vtable] *(undefined ***)this = vftable;
  this->field_0x040 = (byte)0x0;
  this->syntheticId = s_nextSyntheticID;
  s_nextSyntheticID = s_nextSyntheticID + 1;
  (*(undefined4 *)((char *)&this->field_0x048 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x048 + 0x14)) = 0xf;
  (*(char *)&this->field_0x048) = (byte)0x0;
  (*(SyntheticObjectType *)&this->type) = param_1;
  (*(undefined4 *)&this->field_0x064) = 0;
  (*(undefined4 *)((char *)&this->field_0x068 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x068 + 0x14)) = 0xf;
  (*(char *)&this->field_0x068) = (byte)0x0;
  (*(undefined4 *)((char *)&this->field_0x080 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x080 + 0x14)) = 0xf;
  (*(char *)&this->field_0x080) = (byte)0x0;
  (*(undefined4 *)((char *)&this->field_0x098 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x098 + 0x14)) = 0xf;
  (*(char *)&this->field_0x098) = (byte)0x0;
  (*(undefined4 *)((char *)&this->field_0x0b0 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x0b0 + 0x14)) = 0xf;
  (*(char *)&this->field_0x0b0) = (byte)0x0;
  (*(undefined4 *)((char *)&this->field_0x0c8 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x0c8 + 0x14)) = 0xf;
  (*(char *)&this->field_0x0c8) = (byte)0x0;
  // [seh] local_8 = 6;
  (*(undefined1 **)&this->field_0x0e0) = &DAT_bf800000;
  this_00 = (CargoHold *)operator_new(0x50);
  *(byte *)(this_00) = 0;
  *(undefined4 *)((char *)this_00 + 4) = 1000;
  *(undefined4 *)((char *)this_00 + 0x44) = 0;
  *(undefined4 *)((char *)this_00 + 0x48) = 0;
  *(undefined4 *)((char *)this_00 + 0x4c) = 0;
  *(undefined4 *)((char *)this_00 + 0xc) = 0;
  *(undefined4 *)((char *)this_00 + 0x10) = 0;
  *(undefined4 *)((char *)this_00 + 0x14) = 0;
  *(undefined4 *)((char *)this_00 + 0x18) = 0;
  *(undefined4 *)((char *)this_00 + 0x1c) = 0;
  *(undefined4 *)((char *)this_00 + 0x20) = 0;
  *(undefined4 *)((char *)this_00 + 0x24) = 0;
  *(undefined4 *)((char *)this_00 + 0x28) = 0;
  *(undefined4 *)((char *)this_00 + 0x2c) = 0;
  *(undefined4 *)((char *)this_00 + 0x30) = 0;
  *(undefined4 *)((char *)this_00 + 0x34) = 0;
  *(undefined4 *)((char *)this_00 + 0x38) = 0;
  *(undefined8 *)((char *)this_00 + 0x3c) = 0;
  this->cargoHold = this_00;
  (this_00)->configureSlots(0, 0);
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall SyntheticObject::~SyntheticObject(SyntheticObject *this)
SyntheticObject::~SyntheticObject()

{
  CargoHold *this_00;
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  nothrow_t *pnVar4;
  
  this_00 = this->cargoHold;
  // [vtable] *(undefined ***)this = vftable;
  if (this_00 != (CargoHold *)0x0) {
    CargoHold::_scalar_deleting_destructor_(this_00,(uint)this_00);
  }
  (*(undefined4 *)&this->cargoHold) = 0;
  uVar1 = (*(uint *)((char *)&this->field_0x0c8 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x0c8);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_00523383;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x0c8 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x0c8 + 0x14)) = 0xf;
  (*(char *)&this->field_0x0c8) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0x0b0 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x0b0);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_00523383;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x0b0 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x0b0 + 0x14)) = 0xf;
  (*(char *)&this->field_0x0b0) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0x098 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x098);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_00523383;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x098 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x098 + 0x14)) = 0xf;
  (*(char *)&this->field_0x098) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0x080 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x080);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_00523383;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x080 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x080 + 0x14)) = 0xf;
  (*(char *)&this->field_0x080) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0x068 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x068);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_00523383;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x068 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x068 + 0x14)) = 0xf;
  (*(char *)&this->field_0x068) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0x048 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x048);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_00523383;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x048 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x048 + 0x14)) = 0xf;
  (*(char *)&this->field_0x048) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->gameObjectName + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->gameObjectName);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) {
LAB_00523383:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->gameObjectName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->gameObjectName + 0x14)) = 0xf;
  (*(char *)&this->gameObjectName) = (byte)0x0;
  return;
}


// Ghidra: int __thiscall SyntheticObject::getNextEmptyCargoPod(SyntheticObject *this)
int SyntheticObject::getNextEmptyCargoPod()

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = (*(int *)&this->cargoHold);
  if (iVar1 != 0) {
    iVar2 = 0;
    piVar3 = (int *)(iVar1 + 0xc);
    do {
      if (iVar2 < 0) {
        return iVar2;
      }
      if ((0 < *(int *)(iVar1 + 8)) && (*(int *)(iVar1 + 8) <= iVar2)) {
        return iVar2;
      }
      if (*piVar3 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 0xe);
  }
  return -1;
}
