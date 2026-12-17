// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall UI_TextField::cleanup(UI_TextField *this)
void UI_TextField::cleanup()

{
  (**(code **)(*(int *)this + 0x290))();
                    // WARNING: Could not recover jumptable at 0x0056454e. Too many branches
                    // WARNING: Treating indirect jump as call
  ((Node *)this)->cleanup();
  return;
}


// Ghidra: void __thiscall UI_TextField::UI_TextField (UI_TextField *this,ScreenInterface *param_1,Widget *param_2,bool *param_3)
UI_TextField::UI_TextField(ScreenInterface * param_1, Widget * param_2, bool * param_3)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  bool bVar1;
  char *pcVar2;
  Size *pSVar3;
  UI_TextField *pUVar4;
  nothrow_t *pnVar5;
  uint uVar6;
  void *pvVar7;
  void *pvVar8;
  uint unaff_EDI;
  std::string local_70 [8];
  undefined4 uStack_68;
  Size local_40 [4];
  UI_TextField *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  void *local_30;
  uint local_1c;
  char *local_18;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005cc85c;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar2 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  uStack_68 = 0x58e7f2;
  local_3c = this;
  local_18 = pcVar2;
  new ((void *)((ScreenElement *)this)) ScreenElement(param_1, param_2, param_3);
  pUVar4 = (UI_TextField *)((char *)&this->currentText);
  // [vtable] *(undefined ***)this = vftable;
  (*(undefined2 *)&this->stickToBottom) = 0;
  this->field_0x42c = 0;
  this->field_0x430 = 0;
  this->scrollStart = 0;
  this->boxWidth = 0;
  (*(undefined4 *)((char *)&this->currentText + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->currentText + 0x14)) = 0xf;
  *(byte *)(pUVar4) = 0;
  (*(undefined4 *)((char *)&this->renderedText + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->renderedText + 0x14)) = 0xf;
  (*(char *)&this->renderedText) = (byte)0x0;
  // [seh] local_8._0_1_ = 2;
  // [seh] local_8._1_3_ = 0;
  (*(undefined4 *)&this->scrollUpButtonBg) = 0;
  (*(undefined4 *)&this->scrollUpButtonLabel) = 0;
  (*(undefined4 *)&this->scrollDownButtonBg) = 0;
  (*(undefined4 *)&this->scrollDownButtonLabel) = 0;
  (*(undefined4 *)&this->background) = 0;
  (*(undefined4 *)&this->textLabel) = 0;
  this->totalLines = 0;
  this->visibleLines = 0;
  (*(undefined4 *)&this->canScrollUp) = 0;
  this->field_0x490 = *(int *)((char *)param_2 + 0x10) + -0x1a;
  local_70[0] = (std::string)0x0;
  ghidra::str::assign(local_70,"sticktobottom",0xd);
  bVar1 = (param_2)->getOptionAsBool(*(std::string *)(local_70));
  if (bVar1) {
    (*(undefined2 *)&this->stickToBottom) = 0x101;
  }
  ((char *)this)[0x284] = (byte)0x1;
  ((char *)this)[0x286] = (byte)0x1;
  pSVar3 = (Size *)new (local_40) cocos2d::Size((float)*(int *)((char *)this + 0x2a0),
                                       (float)*(int *)((char *)this + 0x2a4));
  ((Node *)this)->setContentSize(*pSVar3);
  if (ShipData::currentlyBoardedShip != (Ship *)0x0) {
    local_34 = *(undefined4 *)((char *)this + 1000);
    local_38 = *(undefined4 *)((char *)g_gameData + 0xd0);
    if (*(int **)((char *)this + 0x3e4) == (int *)0x0) {
                    // WARNING: Subroutine does not return
      std::_Xbad_function_call();
    }
    uStack_68 = 0x58e98b;
    (**(code **)(**(int **)((char *)this + 0x3e4) + 8))();
    uVar6 = local_1c;
    pvVar7 = local_30;
    // [seh] local_8._0_1_ = 3;
    if (0xf < (*(uint *)((char *)&this->currentText + 0x14))) {
      pUVar4 = *(UI_TextField **)pUVar4;
    }
    bVar1 = ghidra::lib::_Traits_equal___x28_x29((char *)pUVar4,(*(uint *)((char *)&this->currentText + 0x10)),pcVar2,unaff_EDI);
    if (!bVar1) {
      if (this->stickToBottom == (byte)0x0) {
        this->scrollStart = 0;
      }
      else {
        resetButtonsValid();
      }
      (**(code **)(*(int *)this + 0x294))();
      uVar6 = local_1c;
      pvVar7 = local_30;
    }
    if (0xf < uVar6) {
      pnVar5 = (nothrow_t *)(uVar6 + 1);
      pvVar8 = pvVar7;
      if ((nothrow_t *)0xfff < pnVar5) {
        pvVar8 = *(void **)((int)pvVar7 + -4);
        pnVar5 = (nothrow_t *)(uVar6 + 0x24);
        if (0x1f < (uint)((int)pvVar7 + (-4 - (int)pvVar8))) {
                    // WARNING: Subroutine does not return
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete(pvVar8,pnVar5);
    }
  }
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((uint)local_18 ^ (uint)&stack0xfffffffc);
  return;
}


// Ghidra: void __thiscall UI_TextField::~UI_TextField(UI_TextField *this)
UI_TextField::~UI_TextField()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  void *pvVar1;
  uint uVar2;
  void *pvVar3;
  nothrow_t *pnVar4;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005c9a80;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar2 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [vtable] *(undefined ***)this = vftable;
  if ((*(int **)&this->scrollUpButtonBg) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->scrollUpButtonBg) + 0x138))(1,uVar2);
    (*(undefined4 *)&this->scrollUpButtonBg) = 0;
  }
  if ((*(int **)&this->scrollUpButtonLabel) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->scrollUpButtonLabel) + 0x138))(1);
    (*(undefined4 *)&this->scrollUpButtonLabel) = 0;
  }
  if ((*(int **)&this->scrollDownButtonBg) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->scrollDownButtonBg) + 0x138))(1);
    (*(undefined4 *)&this->scrollDownButtonBg) = 0;
  }
  if ((*(int **)&this->scrollDownButtonLabel) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->scrollDownButtonLabel) + 0x138))(1);
    (*(undefined4 *)&this->scrollDownButtonLabel) = 0;
  }
  if ((*(int **)&this->background) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->background) + 0x138))(1);
    (*(undefined4 *)&this->background) = 0;
  }
  if ((*(int **)&this->textLabel) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->textLabel) + 0x138))(1);
    (*(undefined4 *)&this->textLabel) = 0;
  }
  uVar2 = (*(uint *)((char *)&this->renderedText + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->renderedText);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_0058ec1e;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->renderedText + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->renderedText + 0x14)) = 0xf;
  (*(char *)&this->renderedText) = (byte)0x0;
  uVar2 = (*(uint *)((char *)&this->currentText + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->currentText);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) {
LAB_0058ec1e:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->currentText + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->currentText + 0x14)) = 0xf;
  (*(char *)&this->currentText) = (byte)0x0;
  *(undefined ***)this = (undefined **)(ScreenElement::vftable);
  ((Widget *)((char *)this + 0x290))->~Widget();
  ((Node *)this)->~Node();
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall UI_TextField::cleanupRender(UI_TextField *this)
void UI_TextField::cleanupRender()

{
  if ((*(int **)&this->scrollUpButtonBg) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->scrollUpButtonBg) + 0x138))(1);
    (*(undefined4 *)&this->scrollUpButtonBg) = 0;
  }
  if ((*(int **)&this->scrollUpButtonLabel) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->scrollUpButtonLabel) + 0x138))(1);
    (*(undefined4 *)&this->scrollUpButtonLabel) = 0;
  }
  if ((*(int **)&this->scrollDownButtonBg) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->scrollDownButtonBg) + 0x138))(1);
    (*(undefined4 *)&this->scrollDownButtonBg) = 0;
  }
  if ((*(int **)&this->scrollDownButtonLabel) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->scrollDownButtonLabel) + 0x138))(1);
    (*(undefined4 *)&this->scrollDownButtonLabel) = 0;
  }
  if ((*(int **)&this->background) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->background) + 0x138))(1);
    (*(undefined4 *)&this->background) = 0;
  }
  if ((*(int **)&this->textLabel) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->textLabel) + 0x138))(1);
    (*(undefined4 *)&this->textLabel) = 0;
  }
  return;
}


// Ghidra: void __thiscall UI_TextField::render(UI_TextField *this)
void UI_TextField::render()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xffffff68[1] = {0};  // [pseudo] address of an unnamed stack slot
  int *piVar1;
  int iVar2;
  std::string *pbVar3;
  Scale9Sprite *pSVar4;
  UIText *pUVar5;
  char *pcVar6;
  uint uVar7;
  UI_TextField *pUVar8;
  char *pcVar9;
  void *pvVar10;
  nothrow_t *pnVar11;
  uint uVar12;
  undefined4 uVar13;
  float10 fVar14;
  char acStack_c0 [4];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  float fStack_b0;
  // [seh] undefined4 *puStack_ac;
  int local_64;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  std::string *local_44 [4];
  uint local_34;
  uint local_30;
  void *local_2c [5];
  uint local_18;
  uint local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005cc906;
  // [seh] local_10 = ExceptionList;
  // [cookie] local_14 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  (**(code **)(*(int *)this + 0x290))();
  this->boxWidth = *(int *)((char *)this + 0x2a0) + -0xd;
  resetButtonsValid();
  this->field_0x42c =
       (int)(*(int *)((char *)this + 0x2a4) + -4 + (*(int *)((char *)this + 0x2a4) + -4 >> 0x1f & 7U)) >> 3;
  local_50 = *(uint *)((char *)this + 1000);
  local_48 = *(undefined4 *)((char *)g_gameData + 0xd0);
  if (*(int **)((char *)this + 0x3e4) == (int *)0x0) {
                    // WARNING: Subroutine does not return
    std::_Xbad_function_call();
  }
  (**(code **)(**(int **)((char *)this + 0x3e4) + 8))();
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  // [seh] local_8._0_1_ = 1;
  // [seh] local_8._1_3_ = 0;
  ghidra::str::ctor((std::string *)&stack0xffffff68,(std::string *)local_44)
  ;
  UIText::generateLines(*(std::vector<std::string> *)(&local_64), *(std::string *)(&stack0xffffff68), this->boxWidth - 2);
  if ((this->stickToBottom != (byte)0x0) && (this->followBottom != (byte)0x0)) {
    iVar2 = (local_60 - local_64) / 0x18 - this->visibleLines;
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    this->scrollStart = iVar2;
  }
  resetButtonsValid();
  pbVar3 = (std::string *)strUsingArgs((char *)local_2c);
  // [seh] local_8._0_1_ = 2;
  pSVar4 = cocos2d::ui::Scale9Sprite::create(pbVar3);
  // [seh] local_8._0_1_ = 1;
  this->background = pSVar4;
  if (0xf < local_18) {
    pnVar11 = (nothrow_t *)(local_18 + 1);
    pvVar10 = local_2c[0];
    if ((nothrow_t *)0xfff < pnVar11) {
      pvVar10 = *(void **)((int)local_2c[0] + -4);
      pnVar11 = (nothrow_t *)(local_18 + 0x24);
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar10))) {
LAB_0058ee6c:
        // [seh] local_8._0_1_ = 1;
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar10,pnVar11);
  }
  local_4c = 0;
  local_48 = 0;
  // [seh] local_8._0_1_ = 3;
  (**(code **)(*(*(int **)&this->background) + 0xa0))();
  // [seh] local_8._0_1_ = 1;
  (**(code **)(*(*(int **)&this->background) + 0x48))();
  iVar2 = *(*(int **)&this->background);
  new ((Size *)&local_58) cocos2d::Size((float)this->boxWidth,(float)*(int *)((char *)this + 0x2a4))
  ;
  (**(code **)(iVar2 + 0xac))();
  (**(code **)(*(int *)this + 0x10c))();
  if (this->canScrollUp == (byte)0x0) {
    pbVar3 = (std::string *)strUsingArgs((char *)local_2c);
    // [seh] local_8._0_1_ = 5;
  }
  else {
    pbVar3 = (std::string *)strUsingArgs((char *)local_2c);
    // [seh] local_8._0_1_ = 4;
  }
  pSVar4 = cocos2d::ui::Scale9Sprite::create(pbVar3);
  // [seh] local_8._0_1_ = 1;
  this->scrollUpButtonBg = pSVar4;
  if (0xf < local_18) {
    pnVar11 = (nothrow_t *)(local_18 + 1);
    pvVar10 = local_2c[0];
    if ((nothrow_t *)0xfff < pnVar11) {
      pvVar10 = *(void **)((int)local_2c[0] + -4);
      pnVar11 = (nothrow_t *)(local_18 + 0x24);
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar10))) goto LAB_0058ef81;
    }
    operator_delete(pvVar10,pnVar11);
  }
  local_4c = 0;
  local_48 = 0x3f800000;
  // [seh] local_8._0_1_ = 6;
  (**(code **)(*(*(int **)&this->scrollUpButtonBg) + 0xa0))();
  // [seh] local_8._0_1_ = 1;
  (**(code **)(*(*(int **)&this->scrollUpButtonBg) + 0x48))();
  iVar2 = *(*(int **)&this->scrollUpButtonBg);
  // [seh] puStack_ac = (undefined4 *)0x58f022;
  new ((Size *)&local_58) cocos2d::Size(12.0,12.0);
  (**(code **)(iVar2 + 0xac))();
  // [seh] puStack_ac = (undefined4 *)0x58f03f;
  (**(code **)(*(int *)this + 0x10c))();
  if (this->canScrollUp == (byte)0x0) {
    uVar13 = 0x38;
  }
  else {
    uVar13 = 0x37;
    if (this->pressedScrollUp != (byte)0x0) {
      uVar13 = 0x25;
    }
  }
  strUsingArgs(acStack_c0,"`%c`a1",uVar13);
  pUVar5 = UIText::create(*(std::string *)(acStack_c0), 0.0f, false);
  this->scrollUpButtonLabel = pUVar5;
  local_4c = 0x3f000000;
  local_48 = 0x3f000000;
  // [seh] local_8._0_1_ = 7;
  // [seh] puStack_ac = &local_4c;
  fStack_b0 = 8.167862e-39;
  (**(code **)(*(int *)pUVar5 + 0xa0))();
  // [seh] local_8._0_1_ = 1;
  piVar1 = (*(int **)&this->scrollUpButtonBg);
  iVar2 = *(*(int **)&this->scrollUpButtonLabel);
  fStack_b0 = 8.167908e-39;
  fVar14 = (float10)(**(code **)(*(*(int **)&this->scrollUpButtonBg) + 0x74))();
  fStack_b0 = (float)(fVar14 - (float10)6.0);
  fStack_b4 = 8.167935e-39;
  fVar14 = (float10)(**(code **)(*piVar1 + 0x6c))();
  fStack_b4 = (float)(fVar14 + (float10)6.0);
  uStack_b8 = 0x58f0f4;
  (**(code **)(iVar2 + 0x48))();
  uStack_b8 = 1;
  uStack_bc = (*(undefined4 *)&this->scrollUpButtonLabel);
  acStack_c0[0] = '\x06';
  acStack_c0[1] = -0xf;
  acStack_c0[2] = 'X';
  acStack_c0[3] = '\0';
  (**(code **)(*(int *)this + 0x108))();
  pUVar8 = (UI_TextField *)((char *)&this->renderedText);
  (*(undefined4 *)((char *)&this->renderedText + 0x10)) = 0;
  if (0xf < (*(uint *)((char *)&this->renderedText + 0x14))) {
    pUVar8 = (*(UI_TextField **)&this->renderedText);
  }
  *(byte *)(pUVar8) = 0;
  uVar12 = 0;
  uVar7 = (local_60 - local_64) / 0x18;
  local_50 = uVar7;
  if (uVar7 != 0) {
    do {
      if ((this->scrollStart <= (int)uVar12) &&
         (uVar7 = local_50, (int)uVar12 < this->visibleLines + this->scrollStart)) {
        pcVar6 = (char *)strUsingArgs((char *)local_2c);
        // [seh] local_8._0_1_ = 8;
        pcVar9 = pcVar6;
        if (0xf < *(uint *)(pcVar6 + 0x14)) {
          pcVar9 = *(char **)pcVar6;
        }
        ghidra::str::append
                  ((std::string *)&this->renderedText,pcVar9,*(uint *)(pcVar6 + 0x10));
        // [seh] local_8._0_1_ = 1;
        uVar7 = local_50;
        if (0xf < local_18) {
          pnVar11 = (nothrow_t *)(local_18 + 1);
          pvVar10 = local_2c[0];
          if ((nothrow_t *)0xfff < pnVar11) {
            pvVar10 = *(void **)((int)local_2c[0] + -4);
            pnVar11 = (nothrow_t *)(local_18 + 0x24);
            if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar10))) goto LAB_0058ee6c;
          }
          operator_delete(pvVar10,pnVar11);
          uVar7 = local_50;
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar7);
  }
  if ((std::string *)&this->currentText != (std::string *)local_44) {
    pbVar3 = (std::string *)local_44;
    if (0xf < local_30) {
      pbVar3 = local_44[0];
    }
    ghidra::str::assign((std::string *)&this->currentText,(char *)pbVar3,local_34);
  }
  ghidra::str::ctor
            ((std::string *)&stack0xffffff68,(std::string *)&this->renderedText);
  pUVar5 = UIText::create(*(std::string *)(&stack0xffffff68), 0.0f, false);
  this->textLabel = pUVar5;
  local_4c = 0;
  local_48 = 0x3f800000;
  // [seh] local_8._0_1_ = 9;
  (**(code **)(*(int *)pUVar5 + 0xa0))();
  // [seh] local_8._0_1_ = 1;
  (**(code **)(*(*(int **)&this->textLabel) + 0x48))();
  (**(code **)(*(int *)this + 0x108))();
  if (this->canScrollDown == (byte)0x0) {
    pbVar3 = (std::string *)strUsingArgs((char *)local_2c);
    // [seh] local_8._0_1_ = 0xb;
  }
  else {
    pbVar3 = (std::string *)strUsingArgs((char *)local_2c);
    // [seh] local_8._0_1_ = 10;
  }
  pSVar4 = cocos2d::ui::Scale9Sprite::create(pbVar3);
  // [seh] local_8._0_1_ = 1;
  this->scrollDownButtonBg = pSVar4;
  if (0xf < local_18) {
    pnVar11 = (nothrow_t *)(local_18 + 1);
    pvVar10 = local_2c[0];
    if ((nothrow_t *)0xfff < pnVar11) {
      pvVar10 = *(void **)((int)local_2c[0] + -4);
      pnVar11 = (nothrow_t *)(local_18 + 0x24);
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar10))) goto LAB_0058ef81;
    }
    operator_delete(pvVar10,pnVar11);
  }
  if (this->canScrollDown == (byte)0x0) {
    uVar13 = 0x38;
  }
  else {
    uVar13 = 0x37;
    if (this->pressedScrollDown != (byte)0x0) {
      uVar13 = 0x25;
    }
  }
  local_4c = 0;
  local_48 = 0;
  // [seh] local_8._0_1_ = 0xc;
  (**(code **)(*(*(int **)&this->scrollDownButtonBg) + 0xa0))();
  // [seh] local_8._0_1_ = 1;
  (**(code **)(*(*(int **)&this->scrollDownButtonBg) + 0x48))();
  iVar2 = *(*(int **)&this->scrollDownButtonBg);
  // [seh] puStack_ac = (undefined4 *)0x58f3d7;
  new ((Size *)&local_58) cocos2d::Size(12.0,12.0);
  (**(code **)(iVar2 + 0xac))();
  // [seh] puStack_ac = (undefined4 *)0x58f3f4;
  (**(code **)(*(int *)this + 0x10c))();
  strUsingArgs(acStack_c0,"`%c`a2",uVar13);
  pUVar5 = UIText::create(*(std::string *)(acStack_c0), 0.0f, false);
  this->scrollDownButtonLabel = pUVar5;
  local_58 = 0x3f000000;
  local_54 = 0x3f000000;
  // [seh] local_8._0_1_ = 0xd;
  // [seh] puStack_ac = &local_58;
  fStack_b0 = 8.169144e-39;
  (**(code **)(*(int *)pUVar5 + 0xa0))();
  // [seh] local_8._0_1_ = 1;
  piVar1 = (*(int **)&this->scrollDownButtonBg);
  iVar2 = *(*(int **)&this->scrollDownButtonLabel);
  fStack_b0 = 8.16919e-39;
  fVar14 = (float10)(**(code **)(*(*(int **)&this->scrollDownButtonBg) + 0x74))();
  fStack_b0 = (float)(fVar14 + (float10)6.0);
  fStack_b4 = 8.169217e-39;
  fVar14 = (float10)(**(code **)(*piVar1 + 0x6c))();
  fStack_b4 = (float)(fVar14 + (float10)6.0);
  uStack_b8 = 0x58f487;
  (**(code **)(iVar2 + 0x48))();
  uStack_b8 = 1;
  uStack_bc = (*(undefined4 *)&this->scrollDownButtonLabel);
  acStack_c0[0] = -0x67;
  acStack_c0[1] = -0xc;
  acStack_c0[2] = 'X';
  acStack_c0[3] = '\0';
  (**(code **)(*(int *)this + 0x108))();
  if (this->stickToBottom != (byte)0x0) {
    this->followBottom = (UI_TextField)(this->canScrollDown == (byte)0x0);
  }
  **(undefined1 **)((char *)this + 0x288) = 1;
  ghidra::lib::vector___Tidy((ghidra::vector *)&local_64);
  if (0xf < local_30) {
    pnVar11 = (nothrow_t *)(local_30 + 1);
    pbVar3 = local_44[0];
    if ((nothrow_t *)0xfff < pnVar11) {
      pbVar3 = *(std::string **)(local_44[0] + -4);
      pnVar11 = (nothrow_t *)(local_30 + 0x24);
      if ((std::string *)0x1f < local_44[0] + (-4 - (int)pbVar3)) {
LAB_0058ef81:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pbVar3,pnVar11);
  }
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}


// Ghidra: void __thiscall UI_TextField::specialDataCheckFunction(UI_TextField *this,float param_1)
void UI_TextField::specialDataCheckFunction(float param_1)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  bool bVar1;
  char *pcVar2;
  nothrow_t *pnVar3;
  UI_TextField *pUVar4;
  uint uVar5;
  uint unaff_EDI;
  void *pvVar6;
  void *pvVar7;
  undefined4 local_38;
  undefined4 local_34;
  void *local_30 [5];
  uint local_1c;
  char *local_18;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005b4fd8;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar2 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  local_18 = pcVar2;
  if (ShipData::currentlyBoardedShip != (Ship *)0x0) {
    local_34 = *(undefined4 *)((char *)this + 1000);
    local_38 = *(undefined4 *)((char *)g_gameData + 0xd0);
    if (*(int **)((char *)this + 0x3e4) == (int *)0x0) {
                    // WARNING: Subroutine does not return
      std::_Xbad_function_call();
    }
    (**(code **)(**(int **)((char *)this + 0x3e4) + 8))(local_30,&local_38,&local_34);
    uVar5 = local_1c;
    pvVar6 = local_30[0];
    // [seh] local_8 = 0;
    pUVar4 = (UI_TextField *)((char *)&this->currentText);
    if (0xf < (*(uint *)((char *)&this->currentText + 0x14))) {
      pUVar4 = (*(UI_TextField **)&this->currentText);
    }
    bVar1 = ghidra::lib::_Traits_equal___x28_x29((char *)pUVar4,(*(uint *)((char *)&this->currentText + 0x10)),pcVar2,unaff_EDI);
    if (!bVar1) {
      if (this->stickToBottom == (byte)0x0) {
        this->scrollStart = 0;
      }
      else {
        resetButtonsValid();
      }
      (**(code **)(*(int *)this + 0x294))();
      uVar5 = local_1c;
      pvVar6 = local_30[0];
    }
    if (0xf < uVar5) {
      pnVar3 = (nothrow_t *)(uVar5 + 1);
      pvVar7 = pvVar6;
      if ((nothrow_t *)0xfff < pnVar3) {
        pvVar7 = *(void **)((int)pvVar6 + -4);
        pnVar3 = (nothrow_t *)(uVar5 + 0x24);
        if (0x1f < (uint)((int)pvVar6 + (-4 - (int)pvVar7))) {
                    // WARNING: Subroutine does not return
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete(pvVar7,pnVar3);
    }
  }
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((uint)local_18 ^ (uint)&stack0xfffffffc);
  return;
}


// Ghidra: void __thiscall UI_TextField::mouseDown(UI_TextField *this,undefined4 param_2,undefined4 param_3)
void UI_TextField::mouseDown(undefined4 param_2, undefined4 param_3)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  uint uVar1;
  int *extraout_ECX;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c91f9;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar1 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  updatePressedStates(param_2,param_3);
  (**(code **)(*extraout_ECX + 0x294))(uVar1,this);
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall UI_TextField::mouseUp(UI_TextField *this,undefined4 param_2,undefined4 param_3)
void UI_TextField::mouseUp(undefined4 param_2, undefined4 param_3)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  UI_TextField *pUVar1;
  uint uVar2;
  SoundEngine *pSVar3;
  Ship *pSVar4;
  Sound SVar5;
  int iVar6;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c45e9;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar2 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  updatePressedStates(param_2,param_3);
  if (this->pressedScrollUp != (byte)0x0) {
    iVar6 = -1;
    SVar5 = 9;
    pSVar4 = ShipData::currentlyBoardedShip;
    pSVar3 = ghidra::any_singleton();
    (pSVar3)->playSound(pSVar4, SVar5, iVar6);
    pUVar1 = (UI_TextField *)((char *)&this->scrollStart);
    *(int *)pUVar1 = *(int *)pUVar1 + -1;
    if (*(int *)pUVar1 < 0) {
      this->scrollStart = 0;
    }
    this->followBottom = (byte)0x0;
    (**(code **)(*(int *)this + 0x294))(uVar2);
  }
  if (this->pressedScrollDown != (byte)0x0) {
    iVar6 = -1;
    SVar5 = 8;
    pSVar4 = ShipData::currentlyBoardedShip;
    pSVar3 = ghidra::any_singleton();
    (pSVar3)->playSound(pSVar4, SVar5, iVar6);
    this->scrollStart = this->scrollStart + 1;
    if (this->totalLines - this->visibleLines <= this->scrollStart) {
      this->scrollStart = this->totalLines - this->visibleLines;
    }
    this->followBottom = (byte)0x0;
    (**(code **)(*(int *)this + 0x294))();
  }
  (*(undefined2 *)&this->pressedScrollUp) = 0;
  (**(code **)(*(int *)this + 0x294))();
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall UI_TextField::mouseCancel(UI_TextField *this)
void UI_TextField::mouseCancel()

{
  (*(undefined2 *)&this->pressedScrollUp) = 0;
                    // WARNING: Could not recover jumptable at 0x0058f7cb. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)this + 0x294))();
  return;
}


// Ghidra: void __thiscall UI_TextField::resetButtonsValid(UI_TextField *this)
void UI_TextField::resetButtonsValid()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  UI_TextField UVar1;
  uint uVar2;
  void *pvVar3;
  nothrow_t *pnVar4;
  uint uVar5;
  std::string abStack_70 [12];
  undefined4 uStack_64;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  void *local_2c [5];
  uint local_18;
  uint local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005cc940;
  // [seh] local_10 = ExceptionList;
  // [cookie] local_14 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  local_30 = *(undefined4 *)((char *)g_gameData + 0xd0);
  if (*(int **)((char *)this + 0x3e4) == (int *)0x0) {
                    // WARNING: Subroutine does not return
    std::_Xbad_function_call();
  }
  (**(code **)(**(int **)((char *)this + 0x3e4) + 8))();
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  // [seh] local_8 = 1;
  ghidra::str::ctor(abStack_70,(std::string *)local_2c);
  UIText::generateLines(*(std::vector<std::string> *)(&local_3c), *(std::string *)(abStack_70), this->boxWidth - 2);
  uVar5 = (local_38 - local_3c) / 0x18;
  this->totalLines = uVar5;
  uVar2 = (int)(*(int *)((char *)this + 0x2a4) + -2 + (*(int *)((char *)this + 0x2a4) + -2 >> 0x1f & 7U)) >> 3;
  this->visibleLines = uVar2;
  this->canScrollUp = (UI_TextField)(0 < this->scrollStart);
  if (uVar2 < uVar5) {
    uVar5 = uVar5 - this->scrollStart;
    UVar1 = (UI_TextField)(uVar5 != uVar2 && -1 < (int)(uVar5 - uVar2));
  }
  else {
    *(byte *)&UVar1 = 0;
  }
  this->canScrollDown = UVar1;
  ghidra::lib::vector___Tidy((ghidra::vector *)&local_3c);
  if (0xf < local_18) {
    pnVar4 = (nothrow_t *)(local_18 + 1);
    pvVar3 = local_2c[0];
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)local_2c[0] + -4);
      pnVar4 = (nothrow_t *)(local_18 + 0x24);
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar3))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    uStack_64 = 0x58f91e;
    operator_delete(pvVar3,pnVar4);
  }
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}


// Ghidra: void __thiscall UI_TextField::updatePressedStates(UI_TextField *this,float param_2,float param_3)
void UI_TextField::updatePressedStates(float param_2, float param_3)

{
  UI_TextField UVar1;
  
  if ((((this->canScrollUp == (byte)0x0) || (param_2 < (float)(this->boxWidth + 1))) ||
      ((float)(this->boxWidth + 0xd) < param_2)) || ((param_3 < 0.0 || (12.0 < param_3)))) {
    *(byte *)&UVar1 = 0;
  }
  else {
    *(byte *)&UVar1 = 1;
  }
  this->pressedScrollUp = UVar1;
  if (((this->canScrollDown != (byte)0x0) && ((float)(this->boxWidth + 1) <= param_2)) &&
     ((param_2 <= (float)(this->boxWidth + 0xd) &&
      (((float)(*(int *)((char *)this + 0x2a4) + -0xc) <= param_3 &&
       (param_3 <= (float)*(int *)((char *)this + 0x2a4))))))) {
    this->pressedScrollDown = (byte)0x1;
    return;
  }
  this->pressedScrollDown = (byte)0x0;
  return;
}
