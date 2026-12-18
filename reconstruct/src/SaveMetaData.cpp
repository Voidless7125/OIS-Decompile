// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: SaveMetaData * __thiscall SaveMetaData::SaveMetaData(SaveMetaData *this)
SaveMetaData::SaveMetaData()

{
  (*(undefined4 *)((char *)&this->field_0x00 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x00 + 0x14)) = 0xf;
  (*(char *)&this->field_0x00) = 0;  // Ghidra: *this = (Cls)0x0 -> empty-string SSO byte at offset 0
  (*(undefined4 *)((char *)&this->field_0x18 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x18 + 0x14)) = 0xf;
  (*(char *)&this->field_0x18) = (byte)0x0;
  (*(undefined4 *)((char *)&this->field_0x30 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x30 + 0x14)) = 0xf;
  (*(char *)&this->field_0x30) = (byte)0x0;
  this->field_0x48 = 0;
  (*(undefined4 *)((char *)&this->field_0x4c + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x4c + 0x14)) = 0xf;
  (*(char *)&this->field_0x4c) = (byte)0x0;
  (*(undefined4 *)((char *)&this->field_0x64 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x64 + 0x14)) = 0xf;
  (*(char *)&this->field_0x64) = (byte)0x0;
  (*(undefined4 *)((char *)&this->field_0x7c + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x7c + 0x14)) = 0xf;
  (*(char *)&this->field_0x7c) = (byte)0x0;
  (*(undefined4 *)((char *)&this->field_0x94 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x94 + 0x14)) = 0xf;
  (*(char *)&this->field_0x94) = (byte)0x0;
  (*(undefined4 *)((char *)&this->field_0xac + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0xac + 0x14)) = 0xf;
  (*(char *)&this->field_0xac) = (byte)0x0;
  (*(undefined4 *)((char *)&this->field_0xc4 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0xc4 + 0x14)) = 0xf;
  (*(char *)&this->field_0xc4) = (byte)0x0;
  (*(undefined4 *)((char *)&this->field_0xdc + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0xdc + 0x14)) = 0xf;
  (*(char *)&this->field_0xdc) = (byte)0x0;
  this->field_0xf4 = 2;
  this->field_0xf8 = 2;
  (*(byte *)&this->field_0xfc) = (byte)0x0;
  this->field_0x100 = 0xffffffff;
  this->field_0x104 = 0;
  return;
}


// Ghidra: void __thiscall SaveMetaData::~SaveMetaData(SaveMetaData *this)
SaveMetaData::~SaveMetaData()

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  nothrow_t *pnVar4;
  
  uVar1 = (*(uint *)((char *)&this->field_0xdc + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0xdc);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_004b719c;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0xdc + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0xdc + 0x14)) = 0xf;
  (*(char *)&this->field_0xdc) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0xc4 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0xc4);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_004b719c;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0xc4 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0xc4 + 0x14)) = 0xf;
  (*(char *)&this->field_0xc4) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0xac + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0xac);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_004b719c;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0xac + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0xac + 0x14)) = 0xf;
  (*(char *)&this->field_0xac) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0x94 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x94);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_004b719c;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x94 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x94 + 0x14)) = 0xf;
  (*(char *)&this->field_0x94) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0x7c + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x7c);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_004b719c;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x7c + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x7c + 0x14)) = 0xf;
  (*(char *)&this->field_0x7c) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0x64 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x64);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_004b719c;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x64 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x64 + 0x14)) = 0xf;
  (*(char *)&this->field_0x64) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0x4c + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x4c);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_004b719c;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x4c + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x4c + 0x14)) = 0xf;
  (*(char *)&this->field_0x4c) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0x30 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x30);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_004b719c;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x30 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x30 + 0x14)) = 0xf;
  (*(char *)&this->field_0x30) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0x18 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x18);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_004b719c;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x18 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x18 + 0x14)) = 0xf;
  (*(char *)&this->field_0x18) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0x00 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void * *)&this->field_0x00);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) {
LAB_004b719c:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x00 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x00 + 0x14)) = 0xf;
  (*(char *)&this->field_0x00) = 0;  // Ghidra: *this = (Cls)0x0 -> empty-string SSO byte at offset 0
  return;
}
