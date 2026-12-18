// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall EmailDraft::~EmailDraft(EmailDraft *this)
EmailDraft::~EmailDraft()

{
  void *pvVar1;
  uint uVar2;
  void *pvVar3;
  nothrow_t *pnVar4;
  
  pvVar1 = this->actionsBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar4 = (nothrow_t *)((*(int *)&this->actionsCap) - (int)pvVar1 & 0xfffffffc);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = pnVar4 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_004b4a7d;
    }
    operator_delete(pvVar3,pnVar4);
    (*(undefined4 *)&this->actionsBegin) = 0;
    (*(undefined4 *)&this->actionsEnd) = 0;
    (*(undefined4 *)&this->actionsCap) = 0;
  }
  pvVar1 = this->requirementsBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar4 = (nothrow_t *)((*(int *)&this->requirementsCap) - (int)pvVar1 & 0xfffffffc);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = pnVar4 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_004b4a7d;
    }
    operator_delete(pvVar3,pnVar4);
    (*(undefined4 *)&this->requirementsBegin) = 0;
    (*(undefined4 *)&this->requirementsEnd) = 0;
    (*(undefined4 *)&this->requirementsCap) = 0;
  }
  uVar2 = (*(uint *)((char *)&this->body + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->body);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_004b4a7d;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->body + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->body + 0x14)) = 0xf;
  (*(char *)&this->body) = (byte)0x0;
  uVar2 = (*(uint *)((char *)&this->subject + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->subject);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_004b4a7d;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->subject + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->subject + 0x14)) = 0xf;
  (*(char *)&this->subject) = (byte)0x0;
  uVar2 = (*(uint *)((char *)&this->to + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->to);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_004b4a7d;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->to + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->to + 0x14)) = 0xf;
  (*(char *)&this->to) = (byte)0x0;
  uVar2 = (*(uint *)((char *)&this->field_0x04 + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->field_0x04);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) {
LAB_004b4a7d:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x04 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x04 + 0x14)) = 0xf;
  (*(char *)&this->field_0x04) = (byte)0x0;
  return;
}
