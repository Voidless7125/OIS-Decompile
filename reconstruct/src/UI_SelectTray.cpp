// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall UI_SelectTray::~UI_SelectTray(UI_SelectTray *this)
UI_SelectTray::~UI_SelectTray()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  int *piVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  nothrow_t *pnVar6;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005c9130;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar3 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [vtable] *(undefined ***)this = vftable;
  if ((*(int **)&this->prevButton) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->prevButton) + 0x138))(1,uVar3);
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
  if ((*(int **)&this->trayBackground) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->trayBackground) + 0x138))(1);
    (*(undefined4 *)&this->trayBackground) = 0;
  }
  uVar3 = 0;
  iVar5 = (*(int *)&this->optionLabelsBegin);
  if ((*(int *)&this->optionLabelsEnd) - iVar5 >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar5 + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x138))(1);
        *(undefined4 *)((*(int *)&this->optionLabelsBegin) + uVar3 * 4) = 0;
      }
      uVar3 = uVar3 + 1;
      iVar5 = (*(int *)&this->optionLabelsBegin);
    } while (uVar3 < (uint)((*(int *)&this->optionLabelsEnd) - iVar5 >> 2));
  }
  (*(int *)&this->optionLabelsEnd) = iVar5;
  ghidra::lib::vector___Tidy((ghidra::vector *)&this->possibleValuesBegin);
  pvVar2 = this->optionLabelsBegin;
  if (pvVar2 != (void *)0x0) {
    pnVar6 = (nothrow_t *)((*(int *)&this->optionLabelsCap) - (int)pvVar2 & 0xfffffffc);
    pvVar4 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar6) {
      pvVar4 = *(void **)((int)pvVar2 + -4);
      pnVar6 = pnVar6 + 0x23;
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar4))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar4,pnVar6);
    (*(undefined4 *)&this->optionLabelsBegin) = 0;
    (*(undefined4 *)&this->optionLabelsEnd) = 0;
    (*(undefined4 *)&this->optionLabelsCap) = 0;
  }
  *(undefined ***)this = (undefined **)(ScreenElement::vftable);
  ((Widget *)((char *)this + 0x290))->~Widget();
  ((Node *)this)->~Node();
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall UI_SelectTray::cleanupRender(UI_SelectTray *this)
void UI_SelectTray::cleanupRender()

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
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
  if ((*(int **)&this->trayBackground) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->trayBackground) + 0x138))(1);
    (*(undefined4 *)&this->trayBackground) = 0;
  }
  uVar3 = 0;
  iVar2 = (*(int *)&this->optionLabelsBegin);
  if ((*(int *)&this->optionLabelsEnd) - iVar2 >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x138))(1);
        *(undefined4 *)((*(int *)&this->optionLabelsBegin) + uVar3 * 4) = 0;
      }
      uVar3 = uVar3 + 1;
      iVar2 = (*(int *)&this->optionLabelsBegin);
    } while (uVar3 < (uint)((*(int *)&this->optionLabelsEnd) - iVar2 >> 2));
  }
  (*(int *)&this->optionLabelsEnd) = iVar2;
  return;
}


// Ghidra: void __thiscall UI_SelectTray::render(UI_SelectTray *this)
void UI_SelectTray::render()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xffffff68[1] = {0};  // [pseudo] address of an unnamed stack slot
  ghidra::vector *this_00;
  char *pcVar1;
  AnimationFrames **ppAVar2;
  int *piVar3;
  undefined1 *puVar4;
  ghidra::vector *pvVar5;
  std::string *pbVar6;
  Scale9Sprite *pSVar7;
  uint uVar8;
  UIText *pUVar9;
  void *pvVar10;
  nothrow_t *pnVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 *puStack_84;  // restored: was [seh]
  char *pcVar15;
  Size local_48 [4];
  char *local_44;
  int local_40;
  uint local_3c;
  undefined4 local_38;
  AnimationFrames *local_34;
  char local_2e;
  char local_2d;
  void *local_2c [3];
  ghidra::vector local_20 [4];
  undefined4 local_1c;
  uint local_18;
  undefined1 *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005cbf6e;
  // [seh] local_10 = ExceptionList;
  // [cookie] puVar4 = (undefined1 *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  local_14 = puVar4;
  (**(code **)(*(int *)this + 0x290))();
  // PDB: returns std::vector<std::string> by value (hidden retbuf in ECX, result in EAX;
  // PDB mangle ?getShipCheckDataPossibleValues@@YA?AV?$vector@...@std@@W4...); Ghidra models the
  // result as a pointer (same convention as firstWordSeparated). free_functions.hpp still
  // declares it `void`; shared request filed for the header, cast here as a local workaround.
  pvVar5 = ((ghidra::vector * (*)(ShipDataInputType))getShipCheckDataPossibleValues)(
      *(ShipDataInputType *)((char *)this + 0x3f4));
  this_00 = (ghidra::vector *)&this->possibleValuesBegin;
  if (this_00 != pvVar5) {
    ghidra::lib::vector___Tidy(this_00);
    *(undefined4 *)this_00 = *(undefined4 *)pvVar5;
    (*(undefined4 *)&this->possibleValuesEnd) = *(undefined4 *)(pvVar5 + 4);
    (*(undefined4 *)&this->possibleValuesCap) = *(undefined4 *)(pvVar5 + 8);
    *(undefined4 *)pvVar5 = 0;
    *(undefined4 *)(pvVar5 + 4) = 0;
    *(undefined4 *)(pvVar5 + 8) = 0;
  }
  ghidra::lib::vector___Tidy(local_20);
  this->visibleRows =
       (int)(*(int *)((char *)this + 0x2a4) + -6 + (*(int *)((char *)this + 0x2a4) + -6 >> 0x1f & 7U)) >> 3;
  this->panelWidth = *(int *)((char *)this + 0x2a0) + -0xd;
  local_2d = shipDataCanPrev(*(ShipDataInputType *)((char *)this + 0x3f4));
  local_2e = shipDataCanNext(*(ShipDataInputType *)((char *)this + 0x3f4));
  pbVar6 = (std::string *)strUsingArgs((char *)local_2c);
  // [seh] local_8 = 0;
  pSVar7 = cocos2d::ui::Scale9Sprite::create(*pbVar6);
  // [seh] local_8 = 0xffffffff;
  this->trayBackground = pSVar7;
  if (0xf < local_18) {
    pnVar11 = (nothrow_t *)(local_18 + 1);
    pvVar10 = local_2c[0];
    if ((nothrow_t *)0xfff < pnVar11) {
      pvVar10 = *(void **)((int)local_2c[0] + -4);
      pnVar11 = (nothrow_t *)(local_18 + 0x24);
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar10))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar10,pnVar11);
  }
  local_38 = 0;
  local_34 = (AnimationFrames *)0x0;
  // [seh] local_8 = 1;
  (**(code **)(*(*(int **)&this->trayBackground) + 0xa0))();
  // [seh] local_8 = 0xffffffff;
  (**(code **)(*(*(int **)&this->trayBackground) + 0x48))();
  iVar12 = *(*(int **)&this->trayBackground);
  uVar8 = (uint)(new ((Size *)&local_1c) cocos2d::Size((float)this->panelWidth,
                              (float)*(int *)((char *)this + 0x2a4)));
  (**(code **)(iVar12 + 0xac))();
  pcVar15 = (*(char **)&this->trayBackground);
  (**(code **)(*(int *)this + 0x10c))();
  iVar12 = *(int *)this_00;
  local_3c = 0;
  iVar13 = (*(int *)&this->possibleValuesEnd) - iVar12 >> 0x1f;
  if (((*(int *)&this->possibleValuesEnd) - iVar12) / 0x18 + iVar13 != iVar13) {
    iVar13 = 0;
    local_40 = 0;
    do {
      if ((this->scrollStart <= (int)local_3c) &&
         ((int)local_3c <= this->visibleRows + this->scrollStart)) {
        pcVar1 = (*(char **)&this->valueText);
        local_44 = pcVar1;
        if (0xf < *(uint *)(pcVar1 + 0x14)) {
          local_44 = *(char **)pcVar1;
        }
        local_34 = *(AnimationFrames **)(iVar13 + iVar12 + 0x14);
        ghidra::lib::_Traits_equal___x28_x29(local_44,*(uint *)(pcVar1 + 0x10),pcVar15,uVar8);
        strUsingArgs((char *)&puStack_84);
        pUVar9 = UIText::create(*(std::string *)(&puStack_84), 0.0f, false);
        local_1c = 0;
        local_18 = 0x3f800000;
        // [seh] local_8 = 2;
        local_34 = (AnimationFrames *)pUVar9;
        (**(code **)(*(int *)pUVar9 + 0xa0))();
        // [seh] local_8 = 0xffffffff;
        (**(code **)(*(int *)pUVar9 + 0x48))();
        // [seh] puStack_84 = (undefined4 *)0x585689;
        (**(code **)(*(int *)this + 0x108))();
        local_40 = local_40 + 8;
        ppAVar2 = (*(AnimationFrames ***)&this->optionLabelsEnd);
        if ((*(AnimationFrames ***)&this->optionLabelsCap) == ppAVar2) {
          ghidra::lib::vector___Emplace_reallocate((ghidra::vector *)&this->optionLabelsBegin,ppAVar2,&local_34);
        }
        else {
          *ppAVar2 = (AnimationFrames *)pUVar9;
          (*(int *)&this->optionLabelsEnd) = (*(int *)&this->optionLabelsEnd) + 4;
        }
      }
      iVar12 = (*(int *)&this->possibleValuesBegin);
      local_3c = local_3c + 1;
      iVar13 = iVar13 + 0x18;
    } while (local_3c < (uint)(((*(int *)&this->possibleValuesEnd) - iVar12) / 0x18));
  }
  if (local_2d == '\0') {
    pbVar6 = (std::string *)strUsingArgs((char *)local_2c);
    // [seh] local_8 = 4;
  }
  else {
    pbVar6 = (std::string *)strUsingArgs((char *)local_2c);
    // [seh] local_8 = 3;
  }
  pSVar7 = cocos2d::ui::Scale9Sprite::create(*pbVar6);
  // [seh] local_8 = 0xffffffff;
  this->prevButton = pSVar7;
  if (0xf < local_18) {
    pnVar11 = (nothrow_t *)(local_18 + 1);
    pvVar10 = local_2c[0];
    if ((nothrow_t *)0xfff < pnVar11) {
      pvVar10 = *(void **)((int)local_2c[0] + -4);
      pnVar11 = (nothrow_t *)(local_18 + 0x24);
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar10))) goto LAB_00585757;
    }
    operator_delete(pvVar10,pnVar11);
  }
  local_1c = 0;
  local_18 = 0x3f800000;
  // [seh] local_8 = 5;
  (**(code **)(*(*(int **)&this->prevButton) + 0xa0))();
  // [seh] local_8 = 0xffffffff;
  (**(code **)(*(*(int **)&this->prevButton) + 0x48))();
  iVar12 = *(*(int **)&this->prevButton);
  // [seh] puStack_84 = (undefined4 *)0x585801;
  new ((Size *)&local_1c) cocos2d::Size(12.0,12.0);
  (**(code **)(iVar12 + 0xac))();
  // [seh] puStack_84 = (undefined4 *)0x58581e;
  (**(code **)(*(int *)this + 0x10c))();
  if (local_2d == '\0') {
    uVar14 = 0x38;
  }
  else {
    uVar14 = 0x37;
    if (this->hoverPrev != (byte)0x0) {
      uVar14 = 0x25;
    }
  }
  strUsingArgs((char *)&stack0xffffff68,"`%c`a1",uVar14);
  pUVar9 = UIText::create(*(std::string *)(&stack0xffffff68), 0.0f, false);
  this->prevButtonLabel = pUVar9;
  local_1c = 0x3f000000;
  local_18 = 0x3f000000;
  // [seh] local_8 = 6;
  // [seh] puStack_84 = &local_1c;
  (**(code **)(*(int *)pUVar9 + 0xa0))();
  // [seh] local_8 = 0xffffffff;
  piVar3 = (*(int **)&this->prevButton);
  iVar12 = *(*(int **)&this->prevButtonLabel);
  (**(code **)(*(*(int **)&this->prevButton) + 0x74))();
  (**(code **)(*piVar3 + 0x6c))();
  (**(code **)(iVar12 + 0x48))();
  (**(code **)(*(int *)this + 0x108))();
  if (local_2e == '\0') {
    pbVar6 = (std::string *)strUsingArgs((char *)local_2c);
    // [seh] local_8 = 8;
    pSVar7 = cocos2d::ui::Scale9Sprite::create(*pbVar6);
    // [seh] local_8 = 0xffffffff;
    this->nextButton = pSVar7;
    if (0xf < local_18) {
      pnVar11 = (nothrow_t *)(local_18 + 1);
      pvVar10 = local_2c[0];
      if ((nothrow_t *)0xfff < pnVar11) {
        pvVar10 = *(void **)((int)local_2c[0] + -4);
        pnVar11 = (nothrow_t *)(local_18 + 0x24);
        if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar10))) goto LAB_00585757;
      }
      operator_delete(pvVar10,pnVar11);
    }
    uVar14 = 0x38;
  }
  else {
    pbVar6 = (std::string *)strUsingArgs((char *)local_2c);
    // [seh] local_8 = 7;
    pSVar7 = cocos2d::ui::Scale9Sprite::create(*pbVar6);
    // [seh] local_8 = 0xffffffff;
    this->nextButton = pSVar7;
    if (0xf < local_18) {
      pnVar11 = (nothrow_t *)(local_18 + 1);
      pvVar10 = local_2c[0];
      if ((nothrow_t *)0xfff < pnVar11) {
        pvVar10 = *(void **)((int)local_2c[0] + -4);
        pnVar11 = (nothrow_t *)(local_18 + 0x24);
        if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar10))) {
LAB_00585757:
          // [seh] local_8 = 0xffffffff;
                    // WARNING: Subroutine does not return
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete(pvVar10,pnVar11);
    }
    uVar14 = 0x37;
    if (this->hoverNext != (byte)0x0) {
      uVar14 = 0x25;
    }
  }
  local_1c = 0;
  local_18 = 0;
  // [seh] local_8 = 9;
  (**(code **)(*(*(int **)&this->nextButton) + 0xa0))();
  // [seh] local_8 = 0xffffffff;
  (**(code **)(*(*(int **)&this->nextButton) + 0x48))();
  iVar12 = *(*(int **)&this->nextButton);
  // [seh] puStack_84 = (undefined4 *)0x585a64;
  new ((Size *)&local_1c) cocos2d::Size(12.0,12.0);
  (**(code **)(iVar12 + 0xac))();
  // [seh] puStack_84 = (undefined4 *)0x585a81;
  (**(code **)(*(int *)this + 0x10c))();
  strUsingArgs((char *)&stack0xffffff68,"`%c`a2",uVar14);
  pUVar9 = UIText::create(*(std::string *)(&stack0xffffff68), 0.0f, false);
  this->nextButtonLabel = pUVar9;
  local_1c = 0x3f000000;
  local_18 = 0x3f000000;
  // [seh] local_8 = 10;
  // [seh] puStack_84 = &local_1c;
  (**(code **)(*(int *)pUVar9 + 0xa0))();
  // [seh] local_8 = 0xffffffff;
  piVar3 = (*(int **)&this->nextButton);
  iVar12 = *(*(int **)&this->nextButtonLabel);
  (**(code **)(*(*(int **)&this->nextButton) + 0x74))();
  (**(code **)(*piVar3 + 0x6c))();
  (**(code **)(iVar12 + 0x48))();
  (**(code **)(*(int *)this + 0x108))();
  iVar12 = *(int *)this;
  new (local_48) cocos2d::Size((float)*(int *)((char *)this + 0x2a0),(float)*(int *)((char *)this + 0x2a4));
  (**(code **)(iVar12 + 0xac))();
  **(undefined1 **)((char *)this + 0x288) = 1;
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((int)((uint)local_14 ^ (uint)&stack0xfffffffc));
  return;
}


// Ghidra: void __thiscall UI_SelectTray::mouseMove(UI_SelectTray *this,undefined4 param_2,undefined4 param_3)
void UI_SelectTray::mouseMove(Vec2 hg_pdb_p0)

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


// Ghidra: void __thiscall UI_SelectTray::mouseUp(UI_SelectTray *this,float param_2,float param_3)
void UI_SelectTray::mouseUp(Vec2 hg_pdb_p0)

{
  float param_2 = hg_pdb_p0.x;
  float param_3 = hg_pdb_p0.y;
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  char *pcVar6;
  SoundEngine *this_00;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint unaff_EDI;
  Ship *pSVar10;
  Sound SVar11;
  int iVar12;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005cbfa9;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar6 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  checkButtonStates(hg_pdb_p0);
  bVar4 = shipDataCanPrev(*(ShipDataInputType *)((char *)this + 0x3f4));
  bVar5 = shipDataCanNext(*(ShipDataInputType *)((char *)this + 0x3f4));
  if ((this->hoverPrev == (byte)0x0) || (!bVar4)) {
    if ((this->hoverNext == (byte)0x0) || (!bVar5)) {
      if (((((param_2 < 2.0) || ((float)(this->clickWidth + 2) < param_2)) || (param_3 < 3.0))
          || (((float)(*(int *)((char *)this + 0x2a4) + -3) < param_3 ||
              (uVar8 = (uint)((param_3 - 3.0) * 0.125), (int)uVar8 < 0)))) ||
         ((uint)(((*(int *)&this->possibleValuesEnd) - (*(int *)&this->possibleValuesBegin)) / 0x18) <= uVar8))
      goto LAB_00585d74;
      debugPrint("DETAIL","Clicked on option %d",uVar8);
      shipDataChangeTo(*(ShipDataInputType *)((char *)this + 0x3f4),unaff_EDI);
    }
    else {
      shipDataChangeNext(*(ShipDataInputType *)((char *)this + 0x3f4));
    }
    SVar11 = 8;
  }
  else {
    shipDataChangePrev(*(ShipDataInputType *)((char *)this + 0x3f4));
    SVar11 = 9;
  }
  iVar12 = -1;
  pSVar10 = *(Ship **)((char *)g_gameData + 0xd0);
  this_00 = ghidra::any_singleton();
  (this_00)->playSound(pSVar10, SVar11, iVar12);
LAB_00585d74:
  if ((*(int *)&this->valueText) != 0) {
    uVar9 = 0;
    uVar8 = ((*(int *)&this->possibleValuesEnd) - (*(int *)&this->possibleValuesBegin)) / 0x18;
    if (uVar8 != 0) {
      pcVar7 = (*(char **)&this->valueText);
      uVar1 = *(uint *)(pcVar7 + 0x14);
      uVar2 = *(uint *)(pcVar7 + 0x10);
      do {
        if (0xf < uVar1) {
          pcVar7 = *(char **)pcVar7;
        }
        bVar4 = ghidra::lib::_Traits_equal___x28_x29(pcVar7,uVar2,pcVar6,unaff_EDI);
        if (bVar4) {
          if (uVar9 == 0xffffffff) break;
          iVar12 = this->scrollStart;
          if (iVar12 <= (int)uVar9) {
            iVar3 = this->visibleRows;
            if (((int)uVar9 < iVar3 - iVar12) || ((int)uVar9 < iVar3 + iVar12)) break;
            uVar9 = uVar9 - iVar3;
          }
          this->scrollStart = uVar9;
          break;
        }
        pcVar7 = (*(char **)&this->valueText);
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar8);
    }
  }
  (*(undefined2 *)&this->hoverPrev) = 0;
  (**(code **)(*(int *)this + 0x294))();
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall UI_SelectTray::mouseCancel(UI_SelectTray *this)
void UI_SelectTray::mouseCancel()

{
  (*(undefined2 *)&this->hoverPrev) = 0;
  return;
}


// Ghidra: bool __thiscall UI_SelectTray::checkButtonStates(UI_SelectTray *this,float param_2,float param_3)
bool UI_SelectTray::checkButtonStates(Vec2 hg_pdb_p0)

{
  float param_2 = hg_pdb_p0.x;
  float param_3 = hg_pdb_p0.y;
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  bool bVar1;
  bool bVar2;
  bool UVar3;
  undefined1 *puVar4;
  bool UVar5;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005ca559;
  // [seh] local_10 = ExceptionList;
  // [cookie] puVar4 = (undefined1 *)((uint)___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  bVar1 = shipDataCanPrev(*(ShipDataInputType *)((char *)this + 0x3f4));
  bVar2 = shipDataCanNext(*(ShipDataInputType *)((char *)this + 0x3f4));
  *(byte *)&UVar5 = 0;
  if ((((bVar1) && ((float)(*(int *)((char *)this + 0x2a0) + -0xc) <= param_2)) &&
      (param_2 < (float)*(int *)((char *)this + 0x2a0))) && (param_3 < 12.0)) {
    UVar5 = (0.0 <= param_3);
  }
  *(byte *)&UVar3 = 0;
  if (((bVar2) && ((float)(*(int *)((char *)this + 0x2a0) + -0xc) <= param_2)) &&
     ((param_2 < (float)*(int *)((char *)this + 0x2a0) && (param_3 < (float)*(int *)((char *)this + 0x2a4))))) {
    UVar3 = ((float)(*(int *)((char *)this + 0x2a4) + -0xc) <= param_3);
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
