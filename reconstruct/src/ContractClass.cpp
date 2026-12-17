// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall ContractClass::~ContractClass(ContractClass *this)
ContractClass::~ContractClass()

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  nothrow_t *pnVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar5 = 0;
  puVar6 = (*(undefined4 **)&this->requirementsBegin);
  uVar3 = ((*(int *)&this->requirementsEnd) - (int)puVar6) + 3U >> 2;
  if ((*(undefined4 **)&this->requirementsEnd) < puVar6) {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    do {
      if ((Requirement *)*puVar6 != (Requirement *)0x0) {
        Requirement::_scalar_deleting_destructor_((Requirement *)*puVar6,1);
      }
      uVar5 = uVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar5 != uVar3);
  }
  (*(undefined4 *)&this->requirementsEnd) = (*(undefined4 *)&this->requirementsBegin);
  ghidra::lib::vector___Tidy((ghidra::vector *)&this->flagsOnFailureBegin);
  ghidra::lib::vector___Tidy((ghidra::vector *)&this->flagsOnCompleteBegin);
  pvVar1 = this->requirementsBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar4 = (nothrow_t *)((*(int *)&this->requirementsCap) - (int)pvVar1 & 0xfffffffc);
    pvVar2 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar2 = *(void **)((int)pvVar1 + -4);
      pnVar4 = pnVar4 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar2))) goto LAB_00484354;
    }
    operator_delete(pvVar2,pnVar4);
    (*(undefined4 *)&this->requirementsBegin) = 0;
    (*(undefined4 *)&this->requirementsEnd) = 0;
    (*(undefined4 *)&this->requirementsCap) = 0;
  }
  uVar3 = (*(uint *)((char *)&this->faction + 0x14));
  if (0xf < uVar3) {
    pvVar1 = (*(void **)&this->faction);
    pnVar4 = (nothrow_t *)(uVar3 + 1);
    pvVar2 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar2 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar3 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar2))) goto LAB_00484354;
    }
    operator_delete(pvVar2,pnVar4);
  }
  (*(undefined4 *)((char *)&this->faction + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->faction + 0x14)) = 0xf;
  (*(char *)&this->faction) = (byte)0x0;
  uVar3 = (*(uint *)((char *)&this->from + 0x14));
  if (0xf < uVar3) {
    pvVar1 = (*(void **)&this->from);
    pnVar4 = (nothrow_t *)(uVar3 + 1);
    pvVar2 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar2 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar3 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar2))) goto LAB_00484354;
    }
    operator_delete(pvVar2,pnVar4);
  }
  (*(undefined4 *)((char *)&this->from + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->from + 0x14)) = 0xf;
  (*(char *)&this->from) = (byte)0x0;
  ghidra::lib::vector___Tidy((ghidra::vector *)&this->toListBegin);
  uVar3 = (*(uint *)((char *)&this->id + 0x14));
  if (0xf < uVar3) {
    pvVar1 = (*(void * *)&this->id);
    pnVar4 = (nothrow_t *)(uVar3 + 1);
    pvVar2 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar2 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar3 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar2))) {
LAB_00484354:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar2,pnVar4);
  }
  (*(undefined4 *)((char *)&this->id + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->id + 0x14)) = 0xf;
  (*(char *)&this->id) = 0;  // Ghidra: *this = (Cls)0x0 -> empty-string SSO byte at offset 0
  return;
}
