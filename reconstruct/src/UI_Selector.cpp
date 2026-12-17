// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall UI_Selector::cleanupRender(UI_Selector *this)
void UI_Selector::cleanupRender()

{
  if ((*(int **)&this->prevButton) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->prevButton) + 0x138))(1);
    (*(undefined4 *)&this->prevButton) = 0;
  }
  if ((*(int **)&this->prevButtonLabel) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->prevButtonLabel) + 0x138))(1);
    (*(undefined4 *)&this->prevButtonLabel) = 0;
  }
  if ((*(int **)&this->nextButton) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->nextButton) + 0x138))(1);
    (*(undefined4 *)&this->nextButton) = 0;
  }
  if ((*(int **)&this->nextButtonLabel) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->nextButtonLabel) + 0x138))(1);
    (*(undefined4 *)&this->nextButtonLabel) = 0;
  }
  if ((*(int **)&this->valueBackground) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->valueBackground) + 0x138))(1);
    (*(undefined4 *)&this->valueBackground) = 0;
  }
  if ((*(int **)&this->valueLabel) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->valueLabel) + 0x138))(1);
    (*(undefined4 *)&this->valueLabel) = 0;
  }
  return;
}


// Ghidra: void __thiscall UI_Selector::render(UI_Selector *this)
void UI_Selector::render()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xffffff84[1] = {0};  // [pseudo] address of an unnamed stack slot
  int iVar1;
  bool bVar2;
  undefined1 *puVar3;
  std::string *pbVar4;
  Scale9Sprite *pSVar5;
  UIText *pUVar6;
  void *pvVar7;
  nothrow_t *pnVar8;
  undefined4 uVar9;
  Size local_40 [8];
  undefined4 local_38;
  undefined4 local_34;
  char local_2e;
  char local_2d;
  void *local_2c [5];
  uint local_18;
  undefined1 *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  uint local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005cbee6;
  // [seh] local_10 = ExceptionList;
  // [cookie] puVar3 = (undefined1 *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  local_14 = puVar3;
  (**(code **)(*(int *)this + 0x290))();
  bVar2 = shipDataCanPrev((ShipDataInputType)puVar3);
  local_2d = bVar2;
  local_2e = shipDataCanNext((ShipDataInputType)puVar3);
  if (!bVar2) {
    pbVar4 = (std::string *)strUsingArgs((char *)local_2c);
  }
  else {
    pbVar4 = (std::string *)strUsingArgs((char *)local_2c);
  }
  // [seh] local_8 = (uint)!bVar2;
  pSVar5 = cocos2d::ui::Scale9Sprite::create(pbVar4);
  // [seh] local_8 = 0xffffffff;
  this->prevButton = pSVar5;
  if (0xf < local_18) {
    pnVar8 = (nothrow_t *)(local_18 + 1);
    pvVar7 = local_2c[0];
    if ((nothrow_t *)0xfff < pnVar8) {
      pvVar7 = *(void **)((int)local_2c[0] + -4);
      pnVar8 = (nothrow_t *)(local_18 + 0x24);
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar7))) goto LAB_00584839;
    }
    operator_delete(pvVar7,pnVar8);
  }
  local_38 = 0;
  local_34 = 0;
  // [seh] local_8 = 2;
  (**(code **)(*(*(int **)&this->prevButton) + 0xa0))();
  // [seh] local_8 = 0xffffffff;
  (**(code **)(*(*(int **)&this->prevButton) + 0x48))();
  iVar1 = *(*(int **)&this->prevButton);
  new ((Size *)&local_38) cocos2d::Size(11.0,12.0);
  (**(code **)(iVar1 + 0xac))();
  (**(code **)(*(int *)this + 0x10c))();
  if (local_2d == '\0') {
    uVar9 = 0x38;
  }
  else {
    uVar9 = 0x37;
    if (this->hoverPrev != (byte)0x0) {
      uVar9 = 0x25;
    }
  }
  strUsingArgs((char *)&stack0xffffff84,"`%c`a3",uVar9);
  pUVar6 = UIText::create(*(std::string *)(&stack0xffffff84), 0.0f, false);
  this->prevButtonLabel = pUVar6;
  local_38 = 0x3f000000;
  local_34 = 0x3f000000;
  // [seh] local_8 = 3;
  (**(code **)(*(int *)pUVar6 + 0xa0))();
  // [seh] local_8 = 0xffffffff;
  (**(code **)(*(*(int **)&this->prevButtonLabel) + 0x48))();
  (**(code **)(*(int *)this + 0x108))();
  if ((local_2e == '\0') && (local_2d == '\0')) {
    pbVar4 = (std::string *)strUsingArgs((char *)local_2c);
    // [seh] local_8 = 4;
  }
  else {
    pbVar4 = (std::string *)strUsingArgs((char *)local_2c);
    // [seh] local_8 = 5;
  }
  pSVar5 = cocos2d::ui::Scale9Sprite::create(pbVar4);
  // [seh] local_8 = 0xffffffff;
  this->valueBackground = pSVar5;
  if (0xf < local_18) {
    pnVar8 = (nothrow_t *)(local_18 + 1);
    pvVar7 = local_2c[0];
    if ((nothrow_t *)0xfff < pnVar8) {
      pvVar7 = *(void **)((int)local_2c[0] + -4);
      pnVar8 = (nothrow_t *)(local_18 + 0x24);
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar7))) goto LAB_00584839;
    }
    operator_delete(pvVar7,pnVar8);
  }
  local_38 = 0;
  local_34 = 0;
  // [seh] local_8 = 6;
  (**(code **)(*(*(int **)&this->valueBackground) + 0xa0))();
  // [seh] local_8 = 0xffffffff;
  (**(code **)(*(*(int **)&this->valueBackground) + 0x48))();
  iVar1 = *(*(int **)&this->valueBackground);
  new ((Size *)&local_38) cocos2d::Size((float)this->valueWidth,12.0);
  (**(code **)(iVar1 + 0xac))();
  (**(code **)(*(int *)this + 0x10c))();
  ghidra::str::ctor
            ((std::string *)&stack0xffffff84,this->valueText);
  pUVar6 = UIText::create(*(std::string *)(&stack0xffffff84), 0.0f, false);
  this->valueLabel = pUVar6;
  local_38 = 0x3f000000;
  local_34 = 0x3f000000;
  // [seh] local_8 = 7;
  (**(code **)(*(int *)pUVar6 + 0xa0))();
  // [seh] local_8 = 0xffffffff;
  (**(code **)(*(*(int **)&this->valueLabel) + 0x48))();
  (**(code **)(*(int *)this + 0x108))();
  if (local_2e == '\0') {
    pbVar4 = (std::string *)strUsingArgs((char *)local_2c);
    // [seh] local_8 = 9;
    pSVar5 = cocos2d::ui::Scale9Sprite::create(pbVar4);
    // [seh] local_8 = 0xffffffff;
    this->nextButton = pSVar5;
    if (0xf < local_18) {
      pnVar8 = (nothrow_t *)(local_18 + 1);
      pvVar7 = local_2c[0];
      if ((nothrow_t *)0xfff < pnVar8) {
        pvVar7 = *(void **)((int)local_2c[0] + -4);
        pnVar8 = (nothrow_t *)(local_18 + 0x24);
        if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar7))) goto LAB_00584839;
      }
      operator_delete(pvVar7,pnVar8);
    }
    uVar9 = 0x38;
  }
  else {
    pbVar4 = (std::string *)strUsingArgs((char *)local_2c);
    // [seh] local_8 = 8;
    pSVar5 = cocos2d::ui::Scale9Sprite::create(pbVar4);
    // [seh] local_8 = 0xffffffff;
    this->nextButton = pSVar5;
    if (0xf < local_18) {
      pnVar8 = (nothrow_t *)(local_18 + 1);
      pvVar7 = local_2c[0];
      if ((nothrow_t *)0xfff < pnVar8) {
        pvVar7 = *(void **)((int)local_2c[0] + -4);
        pnVar8 = (nothrow_t *)(local_18 + 0x24);
        if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar7))) {
LAB_00584839:
          // [seh] local_8 = 0xffffffff;
                    // WARNING: Subroutine does not return
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete(pvVar7,pnVar8);
    }
    uVar9 = 0x37;
    if (this->hoverNext != (byte)0x0) {
      uVar9 = 0x25;
    }
  }
  local_38 = 0;
  local_34 = 0;
  // [seh] local_8 = 10;
  (**(code **)(*(*(int **)&this->nextButton) + 0xa0))();
  // [seh] local_8 = 0xffffffff;
  (**(code **)(*(*(int **)&this->nextButton) + 0x48))();
  iVar1 = *(*(int **)&this->nextButton);
  new ((Size *)&local_38) cocos2d::Size(11.0,12.0);
  (**(code **)(iVar1 + 0xac))();
  (**(code **)(*(int *)this + 0x10c))();
  strUsingArgs((char *)&stack0xffffff84,"`%c`a4",uVar9);
  pUVar6 = UIText::create(*(std::string *)(&stack0xffffff84), 0.0f, false);
  this->nextButtonLabel = pUVar6;
  local_38 = 0x3f000000;
  local_34 = 0x3f000000;
  // [seh] local_8 = 0xb;
  (**(code **)(*(int *)pUVar6 + 0xa0))();
  // [seh] local_8 = 0xffffffff;
  (**(code **)(*(*(int **)&this->nextButtonLabel) + 0x48))();
  (**(code **)(*(int *)this + 0x108))();
  iVar1 = *(int *)this;
  new (local_40) cocos2d::Size((float)*(int *)((char *)this + 0x2a0),(float)*(int *)((char *)this + 0x2a4));
  (**(code **)(iVar1 + 0xac))();
  **(undefined1 **)((char *)this + 0x288) = 1;
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((int)((uint)local_14 ^ (uint)&stack0xfffffffc));
  return;
}


// Ghidra: void __thiscall UI_Selector::specialDataCheckFunction(UI_Selector *this,float param_1)
void UI_Selector::specialDataCheckFunction(float param_1)

{
  UI_Selector UVar1;
  UI_Selector UVar2;
  ShipDataInputType unaff_ESI;
  
  UVar1 = (UI_Selector)shipDataCanPrev(unaff_ESI);
  UVar2 = (UI_Selector)shipDataCanNext(unaff_ESI);
  if ((UVar1 != this->canPrev) || (UVar2 != this->canNext)) {
    this->canNext = UVar2;
    this->canPrev = UVar1;
    (**(code **)(*(int *)this + 0x294))();
  }
  return;
}


// Ghidra: void __thiscall UI_Selector::mouseMove(UI_Selector *this,undefined4 param_2,undefined4 param_3)
void UI_Selector::mouseMove(Vec2 hg_pdb_p0)

{
  undefined4 param_2 = *(undefined4 *)&hg_pdb_p0.x;
  undefined4 param_3 = *(undefined4 *)&hg_pdb_p0.y;
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  bool bVar1;
  uint uVar2;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c45e9;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar2 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  bVar1 = checkButtonStates(hg_pdb_p0);
  if (bVar1) {
    (**(code **)(*(int *)this + 0x294))(uVar2);
  }
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall UI_Selector::mouseUp(UI_Selector *this,undefined4 param_2,undefined4 param_3)
void UI_Selector::mouseUp(Vec2 hg_pdb_p0)

{
  undefined4 param_2 = *(undefined4 *)&hg_pdb_p0.x;
  undefined4 param_3 = *(undefined4 *)&hg_pdb_p0.y;
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  bool bVar1;
  bool bVar2;
  ShipDataInputType SVar3;
  SoundEngine *this_00;
  Ship *pSVar4;
  Sound SVar5;
  int iVar6;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c9299;
  // [seh] local_10 = ExceptionList;
  // [cookie] SVar3 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  checkButtonStates(hg_pdb_p0);
  bVar1 = shipDataCanPrev(SVar3);
  bVar2 = shipDataCanNext(SVar3);
  if ((this->hoverPrev == (byte)0x0) || (!bVar1)) {
    if ((this->hoverNext == (byte)0x0) || (!bVar2)) goto LAB_00584f74;
    shipDataChangeNext(SVar3);
    SVar5 = 8;
  }
  else {
    shipDataChangePrev(SVar3);
    SVar5 = 9;
  }
  iVar6 = -1;
  pSVar4 = *(Ship **)((char *)g_gameData + 0xd0);
  this_00 = ghidra::any_singleton();
  (this_00)->playSound(pSVar4, SVar5, iVar6);
LAB_00584f74:
  (*(undefined2 *)&this->hoverPrev) = 0;
  (**(code **)(*(int *)this + 0x294))();
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall UI_Selector::mouseCancel(UI_Selector *this)
void UI_Selector::mouseCancel()

{
  (*(undefined2 *)&this->hoverPrev) = 0;
  return;
}


// Ghidra: bool __thiscall UI_Selector::checkButtonStates(UI_Selector *this,float param_2)
bool UI_Selector::checkButtonStates(Vec2 hg_pdb_p0)

{
  float param_2 = hg_pdb_p0.x;
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  bool bVar1;
  bool bVar2;
  UI_Selector UVar3;
  undefined1 *puVar4;
  UI_Selector UVar5;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005ca559;
  // [seh] local_10 = ExceptionList;
  // [cookie] puVar4 = (undefined1 *)((uint)___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  bVar1 = shipDataCanPrev((ShipDataInputType)puVar4);
  bVar2 = shipDataCanNext((ShipDataInputType)puVar4);
  *(byte *)&UVar5 = 0;
  if (((bVar1) && (0.0 <= param_2)) && (param_2 < 11.0)) {
    *(byte *)&UVar5 = 1;
  }
  *(byte *)&UVar3 = 0;
  if ((bVar2) && ((float)(*(int *)((char *)this + 0x2a0) + -0xb) <= param_2)) {
    UVar3 = (UI_Selector)(param_2 <= (float)*(int *)((char *)this + 0x2a0));
  }
  if ((UVar5 == this->hoverPrev) && (UVar3 == this->hoverNext)) {
    // [seh] ExceptionList = local_10;
    return false;
  }
  this->hoverNext = UVar3;
  this->hoverPrev = UVar5;
  // [seh] ExceptionList = local_10;
  return true;
}
