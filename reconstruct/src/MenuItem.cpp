// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall MenuItem::~MenuItem(MenuItem *this)
MenuItem::~MenuItem()

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  nothrow_t *pnVar4;
  
  uVar1 = (*(uint *)((char *)&this->scenarioName + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->scenarioName);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_00439a75;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->scenarioName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->scenarioName + 0x14)) = 0xf;
  (*(char *)&this->scenarioName) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->trigger + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->trigger);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_00439a75;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->trigger + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->trigger + 0x14)) = 0xf;
  (*(char *)&this->trigger) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0x1c + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x1c);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_00439a75;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x1c + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x1c + 0x14)) = 0xf;
  (*(char *)&this->field_0x1c) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->label + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->label);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) {
LAB_00439a75:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->label + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->label + 0x14)) = 0xf;
  (*(char *)&this->label) = (byte)0x0;
  return;
}


// Ghidra: MenuItem * __thiscall MenuItem::MenuItem(MenuItem *this,undefined4 param_1,void *param_3)
MenuItem::MenuItem(undefined4 param_1, void * param_3)

{
  char stack0x00000038[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0x00000020[1] = {0};  // [pseudo] address of an unnamed stack slot
  void *pvVar1;
  nothrow_t *pnVar2;
  undefined4 in_stack_00000018;
  uint in_stack_0000001c;
  void *in_stack_00000020;
  undefined4 in_stack_00000030;
  uint in_stack_00000034;
  void *in_stack_00000038;
  uint in_stack_0000004c;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c5e8e;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 2;
  this->id = param_1;
  ghidra::str::ctor((std::string *)&this->label,(std::string *)&param_3);
  // [seh] local_8._0_1_ = 3;
  ghidra::str::ctor
            ((std::string *)&this->field_0x1c,(std::string *)&stack0x00000038);
  // [seh] local_8 = CONCAT31(local_8._1_3_,4);
  ghidra::str::ctor
            ((std::string *)&this->trigger,(std::string *)&stack0x00000020);
  (*(undefined4 *)((char *)&this->scenarioName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->scenarioName + 0x14)) = 0xf;
  (*(char *)&this->scenarioName) = (byte)0x0;
  (*(byte *)&this->field_0x64) = (byte)0x0;
  if (0xf < in_stack_0000001c) {
    pnVar2 = (nothrow_t *)(in_stack_0000001c + 1);
    pvVar1 = param_3;
    if ((nothrow_t *)0xfff < pnVar2) {
      pvVar1 = *(void **)((int)param_3 + -4);
      pnVar2 = (nothrow_t *)(in_stack_0000001c + 0x24);
      if (0x1f < (uint)((int)param_3 + (-4 - (int)pvVar1))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar1,pnVar2);
  }
  in_stack_00000018 = 0;
  in_stack_0000001c = 0xf;
  param_3 = (void *)((uint)param_3 & 0xffffff00);
  if (0xf < in_stack_00000034) {
    pnVar2 = (nothrow_t *)(in_stack_00000034 + 1);
    pvVar1 = in_stack_00000020;
    if ((nothrow_t *)0xfff < pnVar2) {
      pvVar1 = *(void **)((int)in_stack_00000020 + -4);
      pnVar2 = (nothrow_t *)(in_stack_00000034 + 0x24);
      if (0x1f < (uint)((int)in_stack_00000020 + (-4 - (int)pvVar1))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar1,pnVar2);
  }
  in_stack_00000030 = 0;
  in_stack_00000034 = 0xf;
  in_stack_00000020 = (void *)((uint)in_stack_00000020 & 0xffffff00);
  if (0xf < in_stack_0000004c) {
    pnVar2 = (nothrow_t *)(in_stack_0000004c + 1);
    pvVar1 = in_stack_00000038;
    if ((nothrow_t *)0xfff < pnVar2) {
      pvVar1 = *(void **)((int)in_stack_00000038 + -4);
      pnVar2 = (nothrow_t *)(in_stack_0000004c + 0x24);
      if (0x1f < (uint)((int)in_stack_00000038 + (-4 - (int)pvVar1))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar1,pnVar2);
  }
  // [seh] ExceptionList = local_10;
  return;
}
