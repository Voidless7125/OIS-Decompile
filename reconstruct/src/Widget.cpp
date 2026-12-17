// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: Widget * __thiscall Widget::Widget(Widget *this)
Widget::Widget()

{
  ghidra::lib::_Tree_node_t *p_Var1;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005b5397;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  this->dataType = 0;
  this->field_0x018 = (byte)0x0;
  (*(undefined4 *)((char *)&this->labelText + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->labelText + 0x14)) = 0xf;
  (*(char *)&this->labelText) = (byte)0x0;
  (*(undefined4 *)((char *)&this->tooltipText + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->tooltipText + 0x14)) = 0xf;
  (*(char *)&this->tooltipText) = (byte)0x0;
  this->field_0x04c = (byte)0x0;
  this->valueInt = 1;
  (*(undefined4 *)&this->valueFloat) = 0;
  (*(undefined4 *)&this->dataFunctionManager) = 0;
  this->field_0x080 = 0;
  this->field_0x084 = 0;
  (*(undefined4 *)&this->field_0x0ac) = 0;
  (*(undefined2 *)&this->field_0x0b0) = 0;
  this->field_0x0b4 = 0;
  (*(undefined4 *)((char *)&this->existFunctionName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->existFunctionName + 0x14)) = 0xf;
  (*(char *)&this->existFunctionName) = (byte)0x0;
  (*(undefined4 *)&this->checkFunctionManager) = 0;
  this->field_0x0f8 = (byte)0x0;
  (*(undefined4 *)&this->field_0x124) = 0;
  this->field_0x12c = 0;
  (*(undefined4 *)&this->textFunctionManager) = 0;
  // [seh] local_8 = 7;
  this->field_0x158 = 0;
  this->field_0x15c = 99;
  (*(undefined4 *)&this->field_0x160) = 0;
  this->field_0x164 = 0x43;
  (*(undefined4 *)&this->optionsHead) = 0;
  this->optionsCount = 0;
  p_Var1 = ghidra::lib::_Tree_comp_alloc___Buyheadnode((ghidra::lib::_Tree_comp_alloc_t *)this);
  (*(ghidra::lib::_Tree_node_t **)&this->optionsHead) = p_Var1;
  this->field_0x170 = (byte)0x0;
  this->field_0x174 = 0;
  this->field_0x178 = 0;
  this->field_0x17c = 0;
  this->field_0x180 = 0;
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall Widget::~Widget(Widget *this)
Widget::~Widget()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  Widget *pWVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  nothrow_t *pnVar5;
  Widget *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005b8080;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar3 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  local_14 = this;
  ghidra::lib::_Tree__erase((ghidra::lib::_Tree_t *)&this->optionsHead,&local_14,*(*(undefined4 **)&this->optionsHead),
                      (*(undefined4 **)&this->optionsHead));
  operator_delete(this->optionsHead,(nothrow_t *)&DAT_00000040);
  // [seh] local_8 = 0;
  pWVar1 = (*(Widget **)&this->textFunctionManager);
  if (pWVar1 != (Widget *)0x0) {
    (**(code **)(*(int *)pWVar1 + 0x10))(pWVar1 != (Widget *)((char *)&this->textFunctionStorage),uVar3);
    (*(undefined4 *)&this->textFunctionManager) = 0;
  }
  // [seh] local_8 = 1;
  pWVar1 = (*(Widget **)&this->field_0x124);
  if (pWVar1 != (Widget *)0x0) {
    (**(code **)(*(int *)pWVar1 + 0x10))(pWVar1 != (Widget *)((char *)&this->field_0x100));
    (*(undefined4 *)&this->field_0x124) = 0;
  }
  // [seh] local_8 = 2;
  pWVar1 = (*(Widget **)&this->checkFunctionManager);
  if (pWVar1 != (Widget *)0x0) {
    (**(code **)(*(int *)pWVar1 + 0x10))(pWVar1 != (Widget *)((char *)&this->checkFunctionStorage));
    (*(undefined4 *)&this->checkFunctionManager) = 0;
  }
  // [seh] local_8 = 0xffffffff;
  uVar3 = (*(uint *)((char *)&this->existFunctionName + 0x14));
  if (0xf < uVar3) {
    pvVar2 = (*(void **)&this->existFunctionName);
    pnVar5 = (nothrow_t *)(uVar3 + 1);
    pvVar4 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar5) {
      pvVar4 = *(void **)((int)pvVar2 + -4);
      pnVar5 = (nothrow_t *)(uVar3 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar4))) goto LAB_0046623a;
    }
    operator_delete(pvVar4,pnVar5);
  }
  (*(undefined4 *)((char *)&this->existFunctionName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->existFunctionName + 0x14)) = 0xf;
  (*(char *)&this->existFunctionName) = (byte)0x0;
  // [seh] local_8 = 3;
  pWVar1 = (*(Widget **)&this->field_0x0ac);
  if (pWVar1 != (Widget *)0x0) {
    (**(code **)(*(int *)pWVar1 + 0x10))(pWVar1 != (Widget *)((char *)&this->field_0x088));
    (*(undefined4 *)&this->field_0x0ac) = 0;
  }
  // [seh] local_8 = 4;
  pWVar1 = (*(Widget **)&this->dataFunctionManager);
  if (pWVar1 != (Widget *)0x0) {
    (**(code **)(*(int *)pWVar1 + 0x10))(pWVar1 != (Widget *)((char *)&this->dataFunctionStorage));
    (*(undefined4 *)&this->dataFunctionManager) = 0;
  }
  uVar3 = (*(uint *)((char *)&this->tooltipText + 0x14));
  if (0xf < uVar3) {
    pvVar2 = (*(void **)&this->tooltipText);
    pnVar5 = (nothrow_t *)(uVar3 + 1);
    pvVar4 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar5) {
      pvVar4 = *(void **)((int)pvVar2 + -4);
      pnVar5 = (nothrow_t *)(uVar3 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar4))) goto LAB_0046623a;
    }
    operator_delete(pvVar4,pnVar5);
  }
  (*(undefined4 *)((char *)&this->tooltipText + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->tooltipText + 0x14)) = 0xf;
  (*(char *)&this->tooltipText) = (byte)0x0;
  uVar3 = (*(uint *)((char *)&this->labelText + 0x14));
  if (0xf < uVar3) {
    pvVar2 = (*(void **)&this->labelText);
    pnVar5 = (nothrow_t *)(uVar3 + 1);
    pvVar4 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar5) {
      pvVar4 = *(void **)((int)pvVar2 + -4);
      pnVar5 = (nothrow_t *)(uVar3 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar4))) {
LAB_0046623a:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar4,pnVar5);
  }
  (*(undefined4 *)((char *)&this->labelText + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->labelText + 0x14)) = 0xf;
  (*(char *)&this->labelText) = (byte)0x0;
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: Widget * __thiscall Widget::Widget(Widget *this,Widget *param_1)
Widget::Widget(Widget * param_1)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005ba89f;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar3 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  this->typeId = param_1->typeId;
  this->dataType = param_1->dataType;
  this->posX = param_1->posX;
  this->posY = param_1->posY;
  this->width = param_1->width;
  this->height = param_1->height;
  this->field_0x018 = param_1->field_0x018;
  ghidra::str::ctor
            ((std::string *)&this->labelText,(std::string *)&param_1->labelText);
  // [seh] local_8 = 0;
  ghidra::str::ctor
            ((std::string *)&this->tooltipText,(std::string *)&param_1->tooltipText);
  this->field_0x04c = param_1->field_0x04c;
  this->valueInt = param_1->valueInt;
  (*(undefined4 *)&this->valueFloat) = (*(undefined4 *)&param_1->valueFloat);
  (*(undefined4 *)&this->dataFunctionManager) = 0;
  // [seh] local_8._0_1_ = 2;
  if ((*(undefined4 **)&param_1->dataFunctionManager) != (undefined4 *)0x0) {
    uVar4 = (**(code **)*(*(undefined4 **)&param_1->dataFunctionManager))((Widget *)((char *)&this->dataFunctionStorage),uVar3);
    (*(undefined4 *)&this->dataFunctionManager) = uVar4;
  }
  this->field_0x080 = param_1->field_0x080;
  this->field_0x084 = param_1->field_0x084;
  (*(undefined4 *)&this->field_0x0ac) = 0;
  // [seh] local_8._0_1_ = 4;
  if ((*(undefined4 **)&param_1->field_0x0ac) != (undefined4 *)0x0) {
    uVar4 = (**(code **)*(*(undefined4 **)&param_1->field_0x0ac))((char *)&this->field_0x088);
    (*(undefined4 *)&this->field_0x0ac) = uVar4;
  }
  // [seh] local_8._0_1_ = 5;
  this->field_0x0b0 = param_1->field_0x0b0;
  this->field_0x0b1 = param_1->field_0x0b1;
  this->field_0x0b4 = param_1->field_0x0b4;
  ghidra::str::ctor
            ((std::string *)&this->existFunctionName,(std::string *)&param_1->existFunctionName);
  (*(undefined4 *)&this->checkFunctionManager) = 0;
  // [seh] local_8._0_1_ = 7;
  if ((*(undefined4 **)&param_1->checkFunctionManager) != (undefined4 *)0x0) {
    uVar4 = (**(code **)*(*(undefined4 **)&param_1->checkFunctionManager))((char *)&this->checkFunctionStorage);
    (*(undefined4 *)&this->checkFunctionManager) = uVar4;
  }
  this->field_0x0f8 = param_1->field_0x0f8;
  (*(undefined4 *)&this->field_0x124) = 0;
  // [seh] local_8._0_1_ = 9;
  if ((*(undefined4 **)&param_1->field_0x124) != (undefined4 *)0x0) {
    uVar4 = (**(code **)*(*(undefined4 **)&param_1->field_0x124))((char *)&this->field_0x100);
    (*(undefined4 *)&this->field_0x124) = uVar4;
  }
  this->field_0x128 = param_1->field_0x128;
  this->field_0x12c = param_1->field_0x12c;
  (*(undefined4 *)&this->textFunctionManager) = 0;
  // [seh] local_8._0_1_ = 0xb;
  if ((*(undefined4 **)&param_1->textFunctionManager) != (undefined4 *)0x0) {
    uVar4 = (**(code **)*(*(undefined4 **)&param_1->textFunctionManager))((char *)&this->textFunctionStorage);
    (*(undefined4 *)&this->textFunctionManager) = uVar4;
  }
  // [seh] local_8 = CONCAT31(local_8._1_3_,0xc);
  this->field_0x158 = param_1->field_0x158;
  this->field_0x15c = param_1->field_0x15c;
  (*(undefined4 *)&this->field_0x160) = (*(undefined4 *)&param_1->field_0x160);
  this->field_0x164 = param_1->field_0x164;
  std::_Tree<>::ghidra::lib::_Tree_t<>
            ((ghidra::lib::_Tree_t *)&this->optionsHead,(ghidra::lib::_Tree_t *)&param_1->optionsHead,(ghidra::lib::allocator_t *)&this->optionsHead);
  this->field_0x170 = param_1->field_0x170;
  uVar4 = param_1->field_0x178;
  uVar1 = param_1->field_0x17c;
  uVar2 = param_1->field_0x180;
  this->field_0x174 = param_1->field_0x174;
  this->field_0x178 = uVar4;
  this->field_0x17c = uVar1;
  this->field_0x180 = uVar2;
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: Widget * __thiscall Widget::Widget(Widget *this,Widget *param_1)
Widget::Widget(Widget * param_1)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  undefined4 uVar1;
  undefined4 uVar2;
  undefined3 uVar3;
  uint uVar4;
  undefined4 uVar5;
  ghidra::lib::_Tree_node_t *p_Var6;
  ghidra::lib::_Tree_comp_alloc_t *extraout_ECX;
  ghidra::lib::_Tree_comp_alloc_t *this_00;
  Widget *pWVar7;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  undefined1 local_8;  // restored: was [seh]
  undefined3 uStack_7;
  
  // [seh] puStack_c = &DAT_005bab1f;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar4 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  this->typeId = param_1->typeId;
  this->dataType = param_1->dataType;
  this->posX = param_1->posX;
  this->posY = param_1->posY;
  this->width = param_1->width;
  this->height = param_1->height;
  this->field_0x018 = param_1->field_0x018;
  (*(undefined4 *)((char *)&this->labelText + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->labelText + 0x14)) = 0;
  uVar5 = (*(undefined4 *)((char *)&param_1->labelText + 0x4));
  uVar1 = (*(undefined4 *)((char *)&param_1->labelText + 0x8));
  uVar2 = (*(undefined4 *)((char *)&param_1->labelText + 0xc));
  (*(undefined4 *)&this->labelText) = (*(undefined4 *)&param_1->labelText);
  (*(undefined4 *)((char *)&this->labelText + 0x4)) = uVar5;
  (*(undefined4 *)((char *)&this->labelText + 0x8)) = uVar1;
  (*(undefined4 *)((char *)&this->labelText + 0xc)) = uVar2;
  (*(undefined8 *)((char *)&this->labelText + 0x10)) = (*(undefined8 *)((char *)&param_1->labelText + 0x10));
  (*(undefined4 *)((char *)&param_1->labelText + 0x10)) = 0;
  (*(undefined4 *)((char *)&param_1->labelText + 0x14)) = 0xf;
  ((byte *)(param_1))[0x1c] = 0;
  (*(undefined4 *)((char *)&this->tooltipText + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->tooltipText + 0x14)) = 0;
  uVar5 = (*(undefined4 *)((char *)&param_1->tooltipText + 0x4));
  uVar1 = (*(undefined4 *)((char *)&param_1->tooltipText + 0x8));
  uVar2 = (*(undefined4 *)((char *)&param_1->tooltipText + 0xc));
  (*(undefined4 *)&this->tooltipText) = (*(undefined4 *)&param_1->tooltipText);
  (*(undefined4 *)((char *)&this->tooltipText + 0x4)) = uVar5;
  (*(undefined4 *)((char *)&this->tooltipText + 0x8)) = uVar1;
  (*(undefined4 *)((char *)&this->tooltipText + 0xc)) = uVar2;
  (*(undefined8 *)((char *)&this->tooltipText + 0x10)) = (*(undefined8 *)((char *)&param_1->tooltipText + 0x10));
  (*(undefined4 *)((char *)&param_1->tooltipText + 0x10)) = 0;
  (*(undefined4 *)((char *)&param_1->tooltipText + 0x14)) = 0xf;
  ((byte *)(param_1))[0x34] = 0;
  this->field_0x04c = param_1->field_0x04c;
  this->valueInt = param_1->valueInt;
  (*(undefined4 *)&this->valueFloat) = (*(undefined4 *)&param_1->valueFloat);
  (*(undefined4 *)&this->dataFunctionManager) = 0;
  uStack_7 = 0;
  uVar3 = uStack_7;
  // [seh] local_8 = 2;
  uStack_7 = 0;
  pWVar7 = (*(Widget **)&param_1->dataFunctionManager);
  if (pWVar7 != (Widget *)0x0) {
    if (pWVar7 == (Widget *)((char *)&param_1->dataFunctionStorage)) {
      uVar5 = (**(code **)(*(int *)pWVar7 + 4))((Widget *)((char *)&this->dataFunctionStorage),uVar4);
      (*(undefined4 *)&this->dataFunctionManager) = uVar5;
      // [seh] local_8 = 3;
      pWVar7 = (*(Widget **)&param_1->dataFunctionManager);
      uVar3 = uStack_7;
      if (pWVar7 != (Widget *)0x0) {
        (**(code **)(*(int *)pWVar7 + 0x10))(pWVar7 != (Widget *)((char *)&param_1->dataFunctionStorage));
        (*(undefined4 *)&param_1->dataFunctionManager) = 0;
        uVar3 = uStack_7;
      }
    }
    else {
      (*(Widget **)&this->dataFunctionManager) = pWVar7;
      (*(undefined4 *)&param_1->dataFunctionManager) = 0;
      uVar3 = uStack_7;
    }
  }
  uStack_7 = uVar3;
  this->field_0x080 = param_1->field_0x080;
  this->field_0x084 = param_1->field_0x084;
  (*(undefined4 *)&this->field_0x0ac) = 0;
  // [seh] local_8 = 5;
  pWVar7 = (*(Widget **)&param_1->field_0x0ac);
  if (pWVar7 != (Widget *)0x0) {
    if (pWVar7 == (Widget *)((char *)&param_1->field_0x088)) {
      uVar5 = (**(code **)(*(int *)pWVar7 + 4))((char *)&this->field_0x088);
      (*(undefined4 *)&this->field_0x0ac) = uVar5;
      // [seh] local_8 = 6;
      pWVar7 = (*(Widget **)&param_1->field_0x0ac);
      if (pWVar7 != (Widget *)0x0) {
        (**(code **)(*(int *)pWVar7 + 0x10))(pWVar7 != (Widget *)((char *)&param_1->field_0x088));
        (*(undefined4 *)&param_1->field_0x0ac) = 0;
      }
    }
    else {
      (*(Widget **)&this->field_0x0ac) = pWVar7;
      (*(undefined4 *)&param_1->field_0x0ac) = 0;
    }
  }
  this->field_0x0b0 = param_1->field_0x0b0;
  this->field_0x0b1 = param_1->field_0x0b1;
  this->field_0x0b4 = param_1->field_0x0b4;
  (*(undefined4 *)((char *)&this->existFunctionName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->existFunctionName + 0x14)) = 0;
  uVar5 = (*(undefined4 *)((char *)&param_1->existFunctionName + 0x4));
  uVar1 = (*(undefined4 *)((char *)&param_1->existFunctionName + 0x8));
  uVar2 = (*(undefined4 *)((char *)&param_1->existFunctionName + 0xc));
  (*(undefined4 *)&this->existFunctionName) = (*(undefined4 *)&param_1->existFunctionName);
  (*(undefined4 *)((char *)&this->existFunctionName + 0x4)) = uVar5;
  (*(undefined4 *)((char *)&this->existFunctionName + 0x8)) = uVar1;
  (*(undefined4 *)((char *)&this->existFunctionName + 0xc)) = uVar2;
  (*(undefined8 *)((char *)&this->existFunctionName + 0x10)) = (*(undefined8 *)((char *)&param_1->existFunctionName + 0x10));
  (*(undefined4 *)((char *)&param_1->existFunctionName + 0x10)) = 0;
  (*(undefined4 *)((char *)&param_1->existFunctionName + 0x14)) = 0xf;
  ((byte *)(param_1))[0xb8] = 0;
  (*(undefined4 *)&this->checkFunctionManager) = 0;
  // [seh] local_8 = 9;
  pWVar7 = (*(Widget **)&param_1->checkFunctionManager);
  if (pWVar7 != (Widget *)0x0) {
    if (pWVar7 == (Widget *)((char *)&param_1->checkFunctionStorage)) {
      uVar5 = (**(code **)(*(int *)pWVar7 + 4))((char *)&this->checkFunctionStorage);
      (*(undefined4 *)&this->checkFunctionManager) = uVar5;
      // [seh] local_8 = 10;
      pWVar7 = (*(Widget **)&param_1->checkFunctionManager);
      if (pWVar7 != (Widget *)0x0) {
        (**(code **)(*(int *)pWVar7 + 0x10))(pWVar7 != (Widget *)((char *)&param_1->checkFunctionStorage));
        (*(undefined4 *)&param_1->checkFunctionManager) = 0;
      }
    }
    else {
      (*(Widget **)&this->checkFunctionManager) = pWVar7;
      (*(undefined4 *)&param_1->checkFunctionManager) = 0;
    }
  }
  this->field_0x0f8 = param_1->field_0x0f8;
  (*(undefined4 *)&this->field_0x124) = 0;
  // [seh] local_8 = 0xc;
  pWVar7 = (*(Widget **)&param_1->field_0x124);
  if (pWVar7 != (Widget *)0x0) {
    if (pWVar7 == (Widget *)((char *)&param_1->field_0x100)) {
      uVar5 = (**(code **)(*(int *)pWVar7 + 4))((char *)&this->field_0x100);
      (*(undefined4 *)&this->field_0x124) = uVar5;
      // [seh] local_8 = 0xd;
      pWVar7 = (*(Widget **)&param_1->field_0x124);
      if (pWVar7 != (Widget *)0x0) {
        (**(code **)(*(int *)pWVar7 + 0x10))(pWVar7 != (Widget *)((char *)&param_1->field_0x100));
        (*(undefined4 *)&param_1->field_0x124) = 0;
      }
    }
    else {
      (*(Widget **)&this->field_0x124) = pWVar7;
      (*(undefined4 *)&param_1->field_0x124) = 0;
    }
  }
  this->field_0x128 = param_1->field_0x128;
  this->field_0x12c = param_1->field_0x12c;
  (*(undefined4 *)&this->textFunctionManager) = 0;
  // [seh] local_8 = 0xf;
  this_00 = (*(ghidra::lib::_Tree_comp_alloc_t **)&param_1->textFunctionManager);
  if (this_00 != (ghidra::lib::_Tree_comp_alloc_t *)0x0) {
    if (this_00 ==(ghidra::lib::_Tree_comp_alloc_t *)&param_1->textFunctionStorage) {
      uVar5 = (**(code **)(*(int *)this_00 + 4))((char *)&this->textFunctionStorage);
      (*(undefined4 *)&this->textFunctionManager) = uVar5;
      // [seh] local_8 = 0x10;
      pWVar7 = (*(Widget **)&param_1->textFunctionManager);
      this_00 = (ghidra::lib::_Tree_comp_alloc_t *)0x0;
      if (pWVar7 != (Widget *)0x0) {
        (**(code **)(*(int *)pWVar7 + 0x10))(pWVar7 != (Widget *)((char *)&param_1->textFunctionStorage));
        (*(undefined4 *)&param_1->textFunctionManager) = 0;
        this_00 = extraout_ECX;
      }
    }
    else {
      (*(ghidra::lib::_Tree_comp_alloc_t **)&this->textFunctionManager) = this_00;
      (*(undefined4 *)&param_1->textFunctionManager) = 0;
    }
  }
  local_8 = CONCAT31(uStack_7,0x11);
  this->field_0x158 = param_1->field_0x158;
  this->field_0x15c = param_1->field_0x15c;
  (*(undefined4 *)&this->field_0x160) = (*(undefined4 *)&param_1->field_0x160);
  this->field_0x164 = param_1->field_0x164;
  pWVar7 = (Widget *)((char *)&this->optionsHead);
  *(undefined4 *)pWVar7 = 0;
  this->optionsCount = 0;
  p_Var6 = ghidra::lib::_Tree_comp_alloc___Buyheadnode(this_00);
  *(ghidra::lib::_Tree_node_t **)pWVar7 = p_Var6;
  *(undefined4 *)pWVar7 = (*(undefined4 *)&param_1->optionsHead);
  (*(ghidra::lib::_Tree_node_t **)&param_1->optionsHead) = p_Var6;
  uVar5 = this->optionsCount;
  this->optionsCount = param_1->optionsCount;
  param_1->optionsCount = uVar5;
  this->field_0x170 = param_1->field_0x170;
  uVar5 = param_1->field_0x178;
  uVar1 = param_1->field_0x17c;
  uVar2 = param_1->field_0x180;
  this->field_0x174 = param_1->field_0x174;
  this->field_0x178 = uVar5;
  this->field_0x17c = uVar1;
  this->field_0x180 = uVar2;
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall Widget::unpackExistFunction(Widget *this,void *param_2)
void Widget::unpackExistFunction(std::string hg_pdb_p0)

{
  void * & param_2 = *(void * *)&hg_pdb_p0;
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  undefined1 *puVar1;
  ghidra::lib::function_t *pfVar2;
  std::string *_Str;
  int iVar3;
  std::string *pbVar4;
  void *pvVar5;
  nothrow_t *pnVar6;
  std::string *this_00;
  uint in_stack_00000018;
  std::string abStack_70 [8];
  undefined4 uStack_68;
  std::string *pbStack_64;
  std::string *local_4c;
  int local_48;
  int *local_18;
  undefined1 *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c93c0;
  // [seh] local_10 = ExceptionList;
  // [cookie] puVar1 = (undefined1 *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  local_14 = puVar1;
  ghidra::str::ctor(abStack_70,(std::string *)&param_2);
  splitStringBy(*(std::string *)(abStack_70), ':');
  // [seh] local_8._0_1_ = 1;
  iVar3 = (local_48 - (int)local_4c) / 0x18;
  if (iVar3 == 1) {
    ghidra::str::ctor(abStack_70,local_4c);
    getShipCheckDataType(*(std::string *)(abStack_70));
    pfVar2 = (ghidra::lib::function_t *)ShipData::getCheckFunction((ShipDataCheckType)puVar1);
    // [seh] local_8._0_1_ = 2;
    ghidra::lib::function__operator_x3d((ghidra::lib::function_t *)&this->checkFunctionStorage,pfVar2);
    // [seh] local_8._0_1_ = 3;
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 0x10))();
    }
  }
  else if (iVar3 == 2) {
    ghidra::str::ctor(abStack_70,local_4c);
    getShipCheckDataType(*(std::string *)(abStack_70));
    pfVar2 = (ghidra::lib::function_t *)ShipData::getCheckFunction((ShipDataCheckType)puVar1);
    // [seh] local_8._0_1_ = 4;
    ghidra::lib::function__operator_x3d((ghidra::lib::function_t *)&this->checkFunctionStorage,pfVar2);
    // [seh] local_8._0_1_ = 5;
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 0x10))();
    }
    // [seh] local_8._0_1_ = 1;
    _Str = local_4c + 0x18;
    if (0xf < *(uint *)(local_4c + 0x2c)) {
      _Str = *(std::string **)_Str;
    }
    iVar3 = atoi((char *)_Str);
    this->field_0x0b4 = iVar3;
    this_00 =(std::string *)&this->existFunctionName;
    pbVar4 = (std::string *)(local_4c + 0x18);
    if (this_00 != pbVar4) {
      if (0xf < *(uint *)(local_4c + 0x2c)) {
        pbVar4 = *(std::string **)pbVar4;
      }
      pbStack_64 = (std::string *)0x55903b;
      ghidra::str::assign(this_00,(char *)pbVar4,*(uint *)(local_4c + 0x28));
    }
    if (0xf < (*(uint *)((char *)&this->existFunctionName + 0x14))) {
      this_00 = *(std::string **)this_00;
    }
    uStack_68 = 0x55906a;
    pbStack_64 = this_00;
    ghidra::lib::transform___x28_x29();
  }
  ghidra::lib::vector___Tidy((ghidra::vector *)&local_4c);
  if (0xf < in_stack_00000018) {
    pnVar6 = (nothrow_t *)(in_stack_00000018 + 1);
    pvVar5 = param_2;
    if ((nothrow_t *)0xfff < pnVar6) {
      pvVar5 = *(void **)((int)param_2 + -4);
      pnVar6 = (nothrow_t *)(in_stack_00000018 + 0x24);
      if (0x1f < (uint)((int)param_2 + (-4 - (int)pvVar5))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    pbStack_64 = (std::string *)0x5590a8;
    operator_delete(pvVar5,pnVar6);
  }
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((int)((uint)local_14 ^ (uint)&stack0xfffffffc));
  return;
}


// Ghidra: void __thiscall Widget::unpackOptions(Widget *this,int param_2,int param_3,undefined4 param_4,uint param_5)
void Widget::unpackOptions(std::vector<std::string> hg_pdb_p0, int hg_pdb_p1)

{
  int & param_2 = *(int *)&hg_pdb_p0;
  int & param_3 = *(int *)((char *)&hg_pdb_p0 + 4);
  uint param_5 = (uint)hg_pdb_p1;
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  std::string *this_00;
  std::string *pbVar5;
  std::string *pbVar6;
  int iVar7;
  uint unaff_EDI;
  char *pcVar8;
  std::string abStack_54 [12];
  undefined4 uStack_48;
  uint uVar9;
  std::string *local_2c;
  int local_28;
  int local_20;
  std::string *local_1c;
  int local_18;
  Widget *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  int local_8;
  
  // [seh] puStack_c = &DAT_005c9400;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar2 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  local_14 = this;
  if (param_5 < (uint)((param_3 - param_2) / 0x18)) {
    local_18 = param_5 * 0x18;
    do {
      ghidra::str::ctor(abStack_54,(std::string *)(local_18 + param_2));
      splitStringBy(*(std::string *)(abStack_54), '=');
      // [seh] local_8._0_1_ = 1;
      iVar4 = (local_28 - (int)local_2c) / 0x18;
      if (iVar4 == 2) {
        local_1c = local_2c;
        pbVar5 = local_2c;
        if (0xf < *(uint *)(local_2c + 0x14)) {
          local_1c = *(std::string **)local_2c;
          pbVar5 = *(std::string **)local_2c;
        }
        pbVar6 = local_2c;
        if (0xf < *(uint *)(local_2c + 0x14)) {
          pbVar6 = *(std::string **)local_2c;
        }
        iVar4 = (int)(pbVar5 + *(int *)(local_2c + 0x10)) - (int)pbVar6;
        iVar7 = 0;
        if (pbVar5 + *(int *)(local_2c + 0x10) < pbVar6) {
          iVar4 = 0;
        }
        local_20 = iVar4;
        if (iVar4 != 0) {
          do {
            iVar3 = tolower((int)(char)pbVar6[iVar7]);
            local_1c[iVar7] = SUB41(iVar3,0);
            iVar7 = iVar7 + 1;
          } while (iVar7 != iVar4);
        }
        pbVar5 = local_2c;
        uStack_48 = 0x5591e5;
        bVar1 = ghidra::lib::_Traits_equal___x28_x29("tooltip",7,pcVar2,unaff_EDI);
        if (bVar1) {
          pcVar8 = (char *)(pbVar5 + 0x18);
          this_00 =(std::string *)&local_14->tooltipText;
          if (this_00 != (std::string *)pcVar8) {
            if (0xf < *(uint *)(pbVar5 + 0x2c)) {
              pcVar8 = *(char **)pcVar8;
            }
            uVar9 = *(uint *)(pbVar5 + 0x28);
LAB_005592b4:
            uStack_48 = 0x5592b9;
            ghidra::str::assign(this_00,pcVar8,uVar9);
          }
        }
        else {
          pcVar8 = (char *)(pbVar5 + 0x18);
          this_00 = ghidra::lib::map__operator_x5b_x5d((ghidra::lib::map_t *)&local_14->optionsHead,pbVar5);
          if (this_00 != (std::string *)pcVar8) {
            if (0xf < *(uint *)(pbVar5 + 0x2c)) {
              pcVar8 = *(char **)pcVar8;
            }
            uVar9 = *(uint *)(pbVar5 + 0x28);
            goto LAB_005592b4;
          }
        }
      }
      else if (iVar4 == 1) {
        local_1c = local_2c;
        pbVar5 = local_2c;
        if (0xf < *(uint *)(local_2c + 0x14)) {
          local_1c = *(std::string **)local_2c;
          pbVar5 = *(std::string **)local_2c;
        }
        pbVar6 = local_2c;
        if (0xf < *(uint *)(local_2c + 0x14)) {
          pbVar6 = *(std::string **)local_2c;
        }
        iVar4 = (int)(pbVar5 + *(int *)(local_2c + 0x10)) - (int)pbVar6;
        iVar7 = 0;
        if (pbVar5 + *(int *)(local_2c + 0x10) < pbVar6) {
          iVar4 = 0;
        }
        local_20 = iVar4;
        if (iVar4 != 0) {
          do {
            iVar3 = tolower((int)(char)pbVar6[iVar7]);
            local_1c[iVar7] = SUB41(iVar3,0);
            iVar7 = iVar7 + 1;
          } while (iVar7 != iVar4);
        }
        this_00 = ghidra::lib::map__operator_x5b_x5d((ghidra::lib::map_t *)&local_14->optionsHead,local_2c);
        uVar9 = 4;
        pcVar8 = "true";
        goto LAB_005592b4;
      }
      // [seh] local_8 = (uint)local_8._1_3_ << 8;
      ghidra::lib::vector___Tidy((ghidra::vector *)&local_2c);
      local_18 = local_18 + 0x18;
      param_5 = param_5 + 1;
    } while (param_5 < (uint)((param_3 - param_2) / 0x18));
  }
  ghidra::lib::vector___Tidy((ghidra::vector *)&param_2);
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: bool __thiscall Widget::getOptionAsBool(Widget *this,void *param_2)
bool Widget::getOptionAsBool(std::string hg_pdb_p0)

{
  void * & param_2 = *(void * *)&hg_pdb_p0;
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  bool bVar1;
  char *pcVar2;
  void *pvVar3;
  nothrow_t *pnVar4;
  uint unaff_EBX;
  uint in_stack_00000018;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005b2368;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar2 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  ghidra::lib::map__operator_x5b_x5d((ghidra::lib::map_t *)&this->optionsHead,(std::string *)&param_2);
  bVar1 = ghidra::lib::_Traits_equal___x28_x29("true",4,pcVar2,unaff_EBX);
  if (0xf < in_stack_00000018) {
    pnVar4 = (nothrow_t *)(in_stack_00000018 + 1);
    pvVar3 = param_2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)param_2 + -4);
      pnVar4 = (nothrow_t *)(in_stack_00000018 + 0x24);
      if (0x1f < (uint)((int)param_2 + (-4 - (int)pvVar3))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar3,pnVar4);
  }
  // [seh] ExceptionList = local_10;
  return bVar1;
}


// Ghidra: bool __thiscall Widget::hasOption(Widget *this,void *param_2)
bool Widget::hasOption(std::string hg_pdb_p0)

{
  void * & param_2 = *(void * *)&hg_pdb_p0;
  void *pvVar1;
  nothrow_t *pnVar2;
  int iVar3;
  uint in_stack_00000018;
  int local_10;
  int local_c;
  int local_8;
  
  ghidra::lib::_Tree___Eqrange((ghidra::lib::_Tree_t *)&this->optionsHead,(std::string *)&local_10);
  iVar3 = 0;
  local_8 = local_10;
  while (local_8 != local_c) {
    iVar3 = iVar3 + 1;
    ghidra::lib::_Tree_unchecked_const_iterator__operator_x2b_x2b((ghidra::lib::_Tree_unchecked_const_iterator_t *)&local_8);
  }
  if (0xf < in_stack_00000018) {
    pnVar2 = (nothrow_t *)(in_stack_00000018 + 1);
    pvVar1 = param_2;
    if ((nothrow_t *)0xfff < pnVar2) {
      pvVar1 = *(void **)((int)param_2 + -4);
      pnVar2 = (nothrow_t *)(in_stack_00000018 + 0x24);
      if (0x1f < (uint)((int)param_2 + (-4 - (int)pvVar1))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar1,pnVar2);
  }
  return iVar3 == 1;
}


// Ghidra: basic_string<> * __thiscall Widget::getOption(Widget *this,basic_string<> *param_2,void *param_3)
std::string * Widget::getOption(std::string hg_pdb_p0)

{
  // leak placeholder (pdb-sret hidden-return storage)
  std::string * param_2 = (std::string *)new std::string();  // [pdb-sret] hidden return storage
  void * & param_3 = *(void * *)&hg_pdb_p0;
  std::string *pbVar1;
  void *pvVar2;
  nothrow_t *pnVar3;
  uint in_stack_0000001c;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c2508;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  pbVar1 = ghidra::lib::map__operator_x5b_x5d((ghidra::lib::map_t *)&this->optionsHead,(std::string *)&param_3);
  ghidra::str::ctor(param_2,(std::string *)pbVar1);
  if (0xf < in_stack_0000001c) {
    pnVar3 = (nothrow_t *)(in_stack_0000001c + 1);
    pvVar2 = param_3;
    if ((nothrow_t *)0xfff < pnVar3) {
      pvVar2 = *(void **)((int)param_3 + -4);
      pnVar3 = (nothrow_t *)(in_stack_0000001c + 0x24);
      if (0x1f < (uint)((int)param_3 + (-4 - (int)pvVar2))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar2,pnVar3);
  }
  // [seh] ExceptionList = local_10;
  return param_2;
}


