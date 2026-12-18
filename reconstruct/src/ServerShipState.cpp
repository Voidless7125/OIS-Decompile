// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall ServerShipState::~ServerShipState(ServerShipState *this)
ServerShipState::~ServerShipState()

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  nothrow_t *pnVar4;
  
  uVar1 = (*(uint *)((char *)&this->modules + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->modules);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_004202d3;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->modules + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->modules + 0x14)) = 0xf;
  (*(char *)&this->modules) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->shipClass + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->shipClass);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_004202d3;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->shipClass + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->shipClass + 0x14)) = 0xf;
  (*(char *)&this->shipClass) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->rego + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->rego);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_004202d3;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->rego + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->rego + 0x14)) = 0xf;
  (*(char *)&this->rego) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->shipName + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void * *)&this->shipName);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) {
LAB_004202d3:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->shipName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->shipName + 0x14)) = 0xf;
  (*(char *)&this->shipName) = 0;  // Ghidra: *this = (Cls)0x0 -> empty-string SSO byte at offset 0
  return;
}
