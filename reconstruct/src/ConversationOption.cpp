// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: ConversationOption * __thiscall ConversationOption::ConversationOption (ConversationOption *this,undefined4 param_1,undefined4 param_2,void *param_4)
ConversationOption::ConversationOption(undefined4 param_1, undefined4 param_2, void * param_4)

{
  void *pvVar1;
  nothrow_t *pnVar2;
  uint in_stack_00000020;
  undefined4 in_stack_00000024;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005b423e;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  this->optionID = param_1;
  this->field_0x04 = param_2;
  this->field_0x08 = in_stack_00000024;
  (*(undefined4 *)((char *)&this->mouthState + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->mouthState + 0x14)) = 0xf;
  (*(char *)&this->mouthState) = (byte)0x0;
  (*(undefined4 *)((char *)&this->eyeState + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->eyeState + 0x14)) = 0xf;
  (*(char *)&this->eyeState) = (byte)0x0;
  // [seh] local_8 = 2;
  ghidra::str::ctor((std::string *)&this->text,(std::string *)&param_4);
  this->requirementsAreOptional = (byte)0x0;
  (*(undefined4 *)&this->actionsBegin) = 0;
  (*(undefined4 *)&this->actionsEnd) = 0;
  (*(undefined4 *)&this->actionsCap) = 0;
  (*(undefined4 *)&this->requirementsBegin) = 0;
  (*(undefined4 *)&this->requirementsEnd) = 0;
  (*(undefined4 *)&this->requirementsCap) = 0;
  if (0xf < in_stack_00000020) {
    pnVar2 = (nothrow_t *)(in_stack_00000020 + 1);
    pvVar1 = param_4;
    if ((nothrow_t *)0xfff < pnVar2) {
      pvVar1 = *(void **)((int)param_4 + -4);
      pnVar2 = (nothrow_t *)(in_stack_00000020 + 0x24);
      if (0x1f < (uint)((int)param_4 + (-4 - (int)pvVar1))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar1,pnVar2);
  }
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: bool __thiscall ConversationOption::checkReq(ConversationOption *this,CargoHold *param_1,BankAccount *param_2)
bool ConversationOption::checkReq(CargoHold * param_1, BankAccount * param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  
  bVar4 = false;
  uVar5 = 0;
  iVar3 = (*(int *)&this->requirementsBegin);
  iVar2 = (*(int *)&this->requirementsEnd) - iVar3 >> 2;
  if (this->requirementsAreOptional == (byte)0x0) {
    bVar4 = true;
    if (iVar2 != 0) {
      do {
        bVar1 = (*(Requirement **)(iVar3 + uVar5 * 4))->checkReq(param_1, param_2);
        iVar3 = (*(int *)&this->requirementsBegin);
        uVar5 = uVar5 + 1;
        bVar4 = (bool)(bVar4 & -bVar1);
      } while (uVar5 < (uint)((*(int *)&this->requirementsEnd) - iVar3 >> 2));
    }
  }
  else if (iVar2 != 0) {
    do {
      bVar1 = (*(Requirement **)(iVar3 + uVar5 * 4))->checkReq(param_1, param_2);
      iVar3 = (*(int *)&this->requirementsBegin);
      if (bVar1) {
        bVar4 = true;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((*(int *)&this->requirementsEnd) - iVar3 >> 2));
    return bVar4;
  }
  return bVar4;
}
