// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: UI_ModuleRepair * __thiscall UI_ModuleRepair::UI_ModuleRepair (UI_ModuleRepair *this,ScreenInterface *param_1,Widget *param_2,bool *param_3)
UI_ModuleRepair::UI_ModuleRepair(ScreenInterface * param_1, Widget * param_2, bool * param_3)

{
  GameData *pGVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005cacb0;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  new ((void *)((ScreenElement *)this)) ScreenElement(param_1, param_2, param_3);
  // [vtable] *(undefined ***)this = vftable;
  (*(undefined4 *)&this->currentModule) = 0;
  this->moduleVersion = 0xffffffff;
  this->moduleState = (byte)0x0;
  this->moduleActiveState = 0xffffffff;
  (*(undefined2 *)&this->moduleAlive) = 1;
  (*(undefined1 **)&this->coverAnimTimer) = &DAT_bf800000;
  (*(undefined4 *)&this->screwStepAccum) = 0;
  (*(undefined2 *)&this->screwButtonOn) = 0x100;
  (*(undefined1 **)&this->screwButtonTimer) = &DAT_bf800000;
  (*(undefined4 *)&this->moduleBackgroundSprite) = 0;
  (*(undefined4 *)&this->field_0x524) = 0;
  (*(undefined4 *)&this->coverSprite) = 0;
  (*(undefined4 *)&this->shieldButtonSprite) = 0;
  (*(undefined4 *)&this->componentSpritesBegin) = 0;
  (*(undefined4 *)&this->componentSpritesEnd) = 0;
  (*(undefined4 *)&this->componentSpritesCap) = 0;
  (*(undefined4 *)&this->lineSpritesBegin) = 0;
  (*(undefined4 *)&this->lineSpritesEnd) = 0;
  (*(undefined4 *)&this->lineSpritesCap) = 0;
  (*(undefined4 *)&this->animatedSpritesBegin) = 0;
  (*(undefined4 *)&this->animatedSpritesEnd) = 0;
  (*(undefined4 *)&this->animatedSpritesCap) = 0;
  (*(undefined4 *)&this->selectableRectsBegin) = 0;
  (*(undefined4 *)&this->selectableRectsEnd) = 0;
  (*(undefined4 *)&this->selectableRectsCap) = 0;
  // [seh] local_8 = 4;
  ((char *)this)[0x2dc] = (byte)0x1;
  pGVar1 = g_gameData;
  uVar5 = 0;
  this->screwTurnCount[0] = 0;
  this->screwTurnCount[1] = 0;
  this->screwTurnCount[2] = 0;
  this->screwTurnCount[3] = 0;
  (*(undefined4 *)&this->screwAngle[0]) = 0xc0000000;
  (*(undefined4 *)&this->screwAngle[1]) = 0xc0000000;
  (*(undefined4 *)&this->screwAngle[2]) = 0xc0000000;
  (*(undefined4 *)&this->screwAngle[3]) = 0xc0000000;
  (*(undefined4 *)&this->screwState[0]) = 0x1010101;
  (*(undefined4 *)&this->screwSprites[0]) = 0;
  (*(undefined4 *)&this->screwSprites[1]) = 0;
  (*(undefined4 *)&this->screwSprites[2]) = 0;
  (*(undefined4 *)&this->screwSprites[3]) = 0;
  (*(undefined4 *)&this->stateSlotsA[0]) = 0;
  (*(undefined4 *)&this->stateSlotsA[1]) = 0;
  (*(undefined4 *)&this->stateSlotsA[2]) = 0;
  (*(undefined4 *)&this->stateSlotsA[3]) = 0;
  (*(undefined4 *)&this->stateSlotsA[4]) = 0;
  (*(undefined4 *)&this->stateSlotsA[5]) = 0;
  (*(undefined4 *)&this->stateSlotsA[6]) = 0;
  (*(undefined4 *)&this->stateSlotsA[7]) = 0;
  (*(undefined4 *)&this->stateSlotsA[8]) = 0;
  (*(undefined4 *)&this->stateSlotsA[9]) = 0;
  (*(undefined4 *)&this->stateSlotsA[10]) = 0;
  (*(undefined4 *)&this->stateSlotsA[11]) = 0;
  (*(undefined4 *)&this->stateSlotsA[12]) = 0;
  (*(undefined4 *)&this->stateSlotsA[13]) = 0;
  (*(undefined4 *)&this->stateSlotsA[14]) = 0;
  (*(undefined4 *)&this->stateSlotsA[15]) = 0;
  (*(undefined4 *)&this->stateSlotsA[16]) = 0;
  (*(undefined4 *)&this->stateSlotsA[17]) = 0;
  (*(undefined4 *)&this->stateSlotsA[18]) = 0;
  (*(undefined4 *)&this->stateSlotsA[19]) = 0;
  (*(undefined4 *)&this->stateSlotsB[0]) = 0;
  (*(undefined4 *)&this->stateSlotsB[1]) = 0;
  (*(undefined4 *)&this->stateSlotsB[2]) = 0;
  (*(undefined4 *)&this->stateSlotsB[3]) = 0;
  (*(undefined4 *)&this->stateSlotsB[4]) = 0;
  (*(undefined4 *)&this->stateSlotsB[5]) = 0;
  (*(undefined4 *)&this->stateSlotsB[6]) = 0;
  (*(undefined4 *)&this->stateSlotsB[7]) = 0;
  (*(undefined4 *)&this->stateSlotsB[8]) = 0;
  (*(undefined4 *)&this->stateSlotsB[9]) = 0;
  (*(undefined4 *)&this->stateSlotsB[10]) = 0;
  (*(undefined4 *)&this->stateSlotsB[11]) = 0;
  (*(undefined4 *)&this->stateSlotsB[12]) = 0;
  (*(undefined4 *)&this->stateSlotsB[13]) = 0;
  (*(undefined4 *)&this->stateSlotsB[14]) = 0;
  (*(undefined4 *)&this->stateSlotsB[15]) = 0;
  (*(undefined4 *)&this->stateSlotsB[16]) = 0;
  (*(undefined4 *)&this->stateSlotsB[17]) = 0;
  (*(undefined4 *)&this->stateSlotsB[18]) = 0;
  (*(undefined4 *)&this->stateSlotsB[19]) = 0;
  iVar3 = *(int *)(*(int *)((char *)pGVar1 + 0xd0) + 0x40);
  piVar4 = *(int **)(iVar3 + 0x3c);
  uVar2 = *(int *)(iVar3 + 0x40) - (int)piVar4 >> 2;
  if (uVar2 != 0) {
    do {
      iVar3 = *piVar4;
      if (*(int *)(iVar3 + 0x10) == *(int *)(*(int *)((char *)pGVar1 + 0xd0) + 0x1d8)) goto LAB_00571b9a;
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar5 < uVar2);
  }
  iVar3 = 0;
LAB_00571b9a:
  (*(int *)&this->currentModule) = iVar3;
  if (iVar3 != 0) {
    this->moduleState = *(byte *)(iVar3 + 99);
    this->moduleVersion = 0xffffffff;
  }
  iVar3 = 0;
  do {
    if ((*(int *)&this->currentModule) == 0) {
      this->screwState[iVar3] = true;
    }
    else {
      this->screwState[iVar3] = *(byte *)((*(int *)&this->currentModule) + 0x1e + iVar3);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  *(undefined4 *)((char *)this + 0x41c) = 0x65;
  ((char *)this)[0x286] = (byte)0x1;
  ((char *)this)[0x284] = (byte)0x1;
  syncAddonAndComponentStates();
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall UI_ModuleRepair::~UI_ModuleRepair(UI_ModuleRepair *this)
UI_ModuleRepair::~UI_ModuleRepair()

{
  void *pvVar1;
  void *pvVar2;
  nothrow_t *pnVar3;
  Rect *this_00;
  Rect *pRVar4;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005ca410;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  // [vtable] *(undefined ***)this = vftable;
  cleanupRender();
  this_00 = (*(Rect **)&this->selectableRectsBegin);
  if (this_00 != (Rect *)0x0) {
    pRVar4 = (*(Rect **)&this->selectableRectsEnd);
    if (this_00 != pRVar4) {
      do {
        (this_00)->~Rect();
        this_00 = (Rect *)((char *)this_00 + 0x14);
      } while (this_00 != pRVar4);
      this_00 = (*(Rect **)&this->selectableRectsBegin);
    }
    pnVar3 = (nothrow_t *)((((*(int *)&this->selectableRectsCap) - (int)this_00) / 0x14) * 0x14);
    pRVar4 = this_00;
    if ((nothrow_t *)0xfff < pnVar3) {
      pRVar4 = *(Rect **)((char *)this_00 - 4);
      pnVar3 = pnVar3 + 0x23;
      if ((Rect *)0x1f < (Rect *)((char *)this_00 + (-4 - (int)pRVar4))) goto LAB_00571e52;
    }
    operator_delete(pRVar4,pnVar3);
    (*(undefined4 *)&this->selectableRectsBegin) = 0;
    (*(undefined4 *)&this->selectableRectsEnd) = 0;
    (*(undefined4 *)&this->selectableRectsCap) = 0;
  }
  pvVar1 = this->animatedSpritesBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar3 = (nothrow_t *)((*(int *)&this->animatedSpritesCap) - (int)pvVar1 & 0xfffffffc);
    pvVar2 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar3) {
      pvVar2 = *(void **)((int)pvVar1 + -4);
      pnVar3 = pnVar3 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar2))) goto LAB_00571e52;
    }
    operator_delete(pvVar2,pnVar3);
    (*(undefined4 *)&this->animatedSpritesBegin) = 0;
    (*(undefined4 *)&this->animatedSpritesEnd) = 0;
    (*(undefined4 *)&this->animatedSpritesCap) = 0;
  }
  pvVar1 = this->lineSpritesBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar3 = (nothrow_t *)((*(int *)&this->lineSpritesCap) - (int)pvVar1 & 0xfffffffc);
    pvVar2 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar3) {
      pvVar2 = *(void **)((int)pvVar1 + -4);
      pnVar3 = pnVar3 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar2))) goto LAB_00571e52;
    }
    operator_delete(pvVar2,pnVar3);
    (*(undefined4 *)&this->lineSpritesBegin) = 0;
    (*(undefined4 *)&this->lineSpritesEnd) = 0;
    (*(undefined4 *)&this->lineSpritesCap) = 0;
  }
  pvVar1 = this->componentSpritesBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar3 = (nothrow_t *)((*(int *)&this->componentSpritesCap) - (int)pvVar1 & 0xfffffffc);
    pvVar2 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar3) {
      pvVar2 = *(void **)((int)pvVar1 + -4);
      pnVar3 = pnVar3 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar2))) {
LAB_00571e52:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar2,pnVar3);
    (*(undefined4 *)&this->componentSpritesBegin) = 0;
    (*(undefined4 *)&this->componentSpritesEnd) = 0;
    (*(undefined4 *)&this->componentSpritesCap) = 0;
  }
  *(undefined ***)this = (undefined **)(ScreenElement::vftable);
  ((Widget *)((char *)this + 0x290))->~Widget();
  ((Node *)this)->~Node();
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall UI_ModuleRepair::cleanupRender(UI_ModuleRepair *this)
void UI_ModuleRepair::cleanupRender()

{
  Ref *this_00;
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pUVar5;
  
  uVar2 = 0;
  puVar3 = (*(undefined4 **)&this->componentSpritesBegin);
  uVar1 = (uint)((int)(*(undefined4 **)&this->componentSpritesEnd) + (3 - (int)puVar3)) >> 2;
  if ((*(undefined4 **)&this->componentSpritesEnd) < puVar3) {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
    do {
      (**(code **)(*(int *)*puVar3 + 0x138))(1);
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar2 != uVar1);
  }
  (*(undefined4 *)&this->componentSpritesEnd) = (*(undefined4 *)&this->componentSpritesBegin);
  uVar2 = 0;
  puVar3 = (*(undefined4 **)&this->lineSpritesBegin);
  uVar1 = (uint)((int)(*(undefined4 **)&this->lineSpritesEnd) + (3 - (int)puVar3)) >> 2;
  if ((*(undefined4 **)&this->lineSpritesEnd) < puVar3) {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
    do {
      (**(code **)(*(int *)*puVar3 + 0x138))(1);
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar2 != uVar1);
  }
  (*(undefined4 *)&this->lineSpritesEnd) = (*(undefined4 *)&this->lineSpritesBegin);
  puVar3 = (*(undefined4 **)&this->animatedSpritesBegin);
  uVar1 = (uint)((int)(*(undefined4 **)&this->animatedSpritesEnd) + (3 - (int)puVar3)) >> 2;
  if ((*(undefined4 **)&this->animatedSpritesEnd) < puVar3) {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
    uVar2 = 0;
    do {
      this_00 = (Ref *)*puVar3;
      (**(code **)(*(int *)this_00 + 0x138))(1);
      (this_00)->autorelease();
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar2 != uVar1);
  }
  pUVar5 = ((char *)&this->screwSprites[0]);
  (*(undefined4 *)&this->animatedSpritesEnd) = (*(undefined4 *)&this->animatedSpritesBegin);
  iVar4 = 4;
  do {
    if (*(int **)pUVar5 != (int *)0x0) {
      (**(code **)(**(int **)pUVar5 + 0x138))(1);
      *(int *)pUVar5 = 0;
    }
    pUVar5 = pUVar5 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if ((*(int **)&this->moduleBackgroundSprite) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->moduleBackgroundSprite) + 0x138))(1);
    (*(undefined4 *)&this->moduleBackgroundSprite) = 0;
  }
  if ((*(int **)&this->field_0x524) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->field_0x524) + 0x138))(1);
    (*(undefined4 *)&this->field_0x524) = 0;
  }
  if ((*(int **)&this->coverSprite) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->coverSprite) + 0x138))(1);
    (*(undefined4 *)&this->coverSprite) = 0;
  }
  if ((*(int **)&this->shieldButtonSprite) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->shieldButtonSprite) + 0x138))(1);
    (*(undefined4 *)&this->shieldButtonSprite) = 0;
  }
  return;
}


// Ghidra: void __thiscall UI_ModuleRepair::renderComponent(UI_ModuleRepair *this,int param_1,ShipModule *param_2,bool param_3)
void UI_ModuleRepair::renderComponent(int param_1, ShipModule * param_2, bool param_3)

{
  auto this_ = (decltype(this))this;  // [this-reuse]
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xffffff3c[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xffffff2c[1] = {0};  // [pseudo] address of an unnamed stack slot
  int iVar1;
  float fVar2;
  AnimationFrames **ppAVar3;
  float fVar4;
  undefined4 uVar5;
  int *piVar6;
  Rect *this_00;
  UI_ModuleRepair *pUVar7;
  AnimationFrames *pAVar8;
  bool bVar9;
  char *pcVar10;
  Node *this_01;
  float *pfVar11;
  int iVar12;
  char *pcVar13;
  undefined4 *puVar14;
  void *pvVar15;
  char cVar16;
  nothrow_t *pnVar17;
  uint unaff_EDI;
  char *pcVar18;
  uint uVar19;
  void *local_9c [5];
  uint local_88;
  UI_ModuleRepair *local_84;
  undefined4 local_80;
  Node *local_7c;
  float local_78;
  float local_74;
  float local_70;
  AnimationFrames *local_6c;
  int local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_5c;
  AnimationFrames *local_58;
  char local_51;
  undefined4 local_50;
  AnimationFrames *local_4c;
  AnimationFrames *local_48;
  void *local_44 [5];
  uint local_30;
  void *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  char *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  uint local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005cad84;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar10 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  iVar1 = param_1 * 4;
  local_60 = param_1;
  local_4c = (AnimationFrames *)param_2;
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
  pcVar18 = (&PTR_s_Slot_HapNode_005e2134)
            [**(int **)(*(int *)(**(int **)((char *)param_2 + 0xc) + 0x50) + iVar1)];
  local_58 = (AnimationFrames *)(pcVar18 + 1);
  pcVar13 = pcVar18;
  do {
    cVar16 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar16 != '\0');
  local_84 = this_;
  local_14 = pcVar10;
  ghidra::str::assign((std::string *)local_2c,pcVar18,(int)pcVar13 - (int)local_58);
  // [seh] local_8 = 0;
  if (*(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x1dc) == local_60) {
    uVar19 = 0xd;
    pcVar18 = "_Selected.png";
LAB_005722e7:
    ghidra::str::append((std::string *)local_2c,pcVar18,uVar19);
  }
  else {
    pfVar11 = *(float **)(iVar1 + 4 + *(int *)((char *)param_2 + 0xc));
    if (pfVar11 == (float *)0x0) {
      uVar19 = 0xe;
      pcVar18 = "_EmptyEdge.png";
      goto LAB_005722e7;
    }
    if (*pfVar11 < (float)*(int *)((int)pfVar11[1] + 0x10)) {
      uVar19 = 0xe;
      pcVar18 = "_Destroyed.png";
      goto LAB_005722e7;
    }
    if (*pfVar11 < (float)*(int *)((int)pfVar11[1] + 0x14)) {
      uVar19 = 0xc;
      pcVar18 = "_Damaged.png";
      goto LAB_005722e7;
    }
    ghidra::str::assign((std::string *)local_2c,"",0);
  }
  bVar9 = ghidra::lib::_Traits_equal___x28_x29("",0,pcVar10,unaff_EDI);
  if (!bVar9) {
    ghidra::str::ctor
              ((std::string *)&stack0xffffff3c,(std::string *)local_2c);
    local_48 = (AnimationFrames *)loadSprite(*(std::string *)(&stack0xffffff3c));
    local_5c = 0x3f000000;
    local_58 = (AnimationFrames *)0x3f000000;
    // [seh] local_8._0_1_ = 1;
    (**(code **)(*(int *)local_48 + 0xa0))();
    // [seh] local_8 = (uint)local_8._1_3_ << 8;
    (**(code **)(*(int *)local_48 + 0x4c))();
    (**(code **)(*(int *)this_ + 0x108))();
    ppAVar3 = (*(AnimationFrames ***)&this_->componentSpritesEnd);
    local_58 = local_48;
    if ((*(AnimationFrames ***)&this_->componentSpritesCap) == ppAVar3) {
      ghidra::lib::vector___Emplace_reallocate((ghidra::vector *)&this_->componentSpritesBegin,ppAVar3,&local_58);
    }
    else {
      *ppAVar3 = local_48;
      (*(int *)&this_->componentSpritesEnd) = (*(int *)&this_->componentSpritesEnd) + 4;
    }
  }
  iVar12 = *(int *)(iVar1 + 4 + *(int *)((char *)param_2 + 0xc));
  if (iVar12 == 0) {
    strUsingArgs((char *)&stack0xffffff3c);
    local_48 = (AnimationFrames *)loadSprite(*(std::string *)(&stack0xffffff3c));
    local_50 = 0x3f000000;
    local_4c = (AnimationFrames *)0x3f000000;
    // [seh] local_8._0_1_ = 8;
    (**(code **)(*(int *)local_48 + 0xa0))();
    // [seh] local_8 = (uint)local_8._1_3_ << 8;
    (**(code **)(*(int *)local_48 + 0x4c))();
    pfVar11 = (float *)(**(code **)(*(int *)local_48 + 0xb0))();
    local_7c = (Node *)*pfVar11;
    iVar12 = (**(code **)(*(int *)local_48 + 0xb0))();
    local_58 = *(AnimationFrames **)(iVar12 + 4);
    (**(code **)(*(int *)this_ + 0x108))();
    ppAVar3 = (*(AnimationFrames ***)&this_->componentSpritesEnd);
    local_4c = local_48;
    if ((*(AnimationFrames ***)&this_->componentSpritesCap) == ppAVar3) {
      ghidra::lib::vector___Emplace_reallocate((ghidra::vector *)&this_->componentSpritesBegin,ppAVar3,&local_4c);
    }
    else {
      *ppAVar3 = local_48;
      (*(int *)&this_->componentSpritesEnd) = (*(int *)&this_->componentSpritesEnd) + 4;
    }
    goto LAB_005727d6;
  }
  local_58 = *(AnimationFrames **)(iVar12 + 4);
  local_51 = '\x01';
  ghidra::str::ctor
            ((std::string *)local_44,(std::string *)(local_58 + 0x68));
  // [seh] local_8._0_1_ = 2;
  pfVar11 = *(float **)(iVar1 + 4 + *(int *)((char *)param_2 + 0xc));
  fVar4 = pfVar11[1];
  fVar2 = *pfVar11;
  if ((float)*(int *)((int)fVar4 + 0x10) <= fVar2) {
    cVar16 = local_51;
    if (fVar2 < (float)*(int *)((int)fVar4 + 0x14)) {
      ghidra::str::append((std::string *)local_44,"_Damaged",8);
      cVar16 = local_51;
    }
  }
  else {
    ghidra::str::append((std::string *)local_44,"_Destroyed",10);
    cVar16 = '\0';
  }
  if ((param_3) ||
     (pfVar11 = *(float **)(iVar1 + 4 + *(int *)((char *)param_2 + 0xc)),
     *pfVar11 <= (float)*(int *)((int)pfVar11[1] + 0x10) &&
     (float)*(int *)((int)pfVar11[1] + 0x10) != *pfVar11)) {
    if ((cVar16 == '\0') || (*(int *)(local_58 + 0x30) < 2)) goto LAB_00572447;
    this_01 = (Node *)operator_new(0x2b8);
    // [seh] local_8._0_1_ = 3;
    uVar5 = *(undefined4 *)(local_58 + 0x30);
    local_7c = this_01;
    local_58 = *(AnimationFrames **)(local_58 + 0x34);
    ghidra::str::ctor((std::string *)local_9c,(std::string *)local_44);
    // [seh] local_8._0_1_ = 4;
    new (this_01) cocos2d::Node();
    // [seh] local_8._0_1_ = 5;
    *(undefined ***)this_01 = (undefined **)(UIAnimatedSprite::vftable);
    ghidra::str::ctor
              ((std::string *)(this_01 + 0x278),(std::string *)local_9c);
    *(undefined4 *)(this_01 + 0x290) = uVar5;
    *(undefined4 *)(this_01 + 0x294) = 0;
    *(AnimationFrames **)(this_01 + 0x298) = local_58;
    *(undefined4 *)(this_01 + 0x29c) = 0;
    *(undefined4 *)(this_01 + 0x2a0) = 0;
    *(undefined4 *)(this_01 + 0x2a4) = 0;
    *(undefined4 *)(this_01 + 0x2a8) = 0;
    *(undefined4 *)(this_01 + 0x2ac) = 0;
    *(undefined4 *)(this_01 + 0x2b0) = 0;
    // [seh] local_8._0_1_ = 3;
    if (0xf < local_88) {
      pnVar17 = (nothrow_t *)(local_88 + 1);
      pvVar15 = local_9c[0];
      if ((nothrow_t *)0xfff < pnVar17) {
        pvVar15 = *(void **)((int)local_9c[0] + -4);
        pnVar17 = (nothrow_t *)(local_88 + 0x24);
        if (0x1f < (uint)((int)local_9c[0] + (-4 - (int)pvVar15))) {
                    // WARNING: Subroutine does not return
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete(pvVar15,pnVar17);
    }
    // [seh] local_8._0_1_ = 2;
    local_58 = (AnimationFrames *)this_01;
    ((UIAnimatedSprite *)this_01)->render();
    local_80 = 0x3f000000;
    local_7c = (Node *)0x3f000000;
    // [seh] local_8._0_1_ = 6;
    (**(code **)(*(int *)this_01 + 0xa0))();
    // [seh] local_8 = CONCAT31(local_8._1_3_,2);
    (**(code **)(*(int *)this_01 + 0x4c))();
    this_ = local_84;
    (**(code **)(*(int *)local_84 + 0x108))();
    ppAVar3 = (*(AnimationFrames ***)&this_->animatedSpritesEnd);
    if ((*(AnimationFrames ***)&this_->animatedSpritesCap) == ppAVar3) {
      ghidra::lib::vector___Emplace_reallocate((ghidra::vector *)&this_->animatedSpritesBegin,ppAVar3,&local_58);
      this_01 = (Node *)local_58;
    }
    else {
      *ppAVar3 = (AnimationFrames *)this_01;
      (*(int *)&this_->animatedSpritesEnd) = (*(int *)&this_->animatedSpritesEnd) + 4;
    }
    pfVar11 = (float *)(**(code **)(*(int *)this_01 + 0xb0))();
    local_7c = (Node *)*pfVar11;
    iVar12 = (**(code **)(*(int *)this_01 + 0xb0))();
    param_2 = (ShipModule *)local_4c;
  }
  else {
    ghidra::str::append((std::string *)local_44,"_Offline",8);
LAB_00572447:
    strUsingArgs((char *)&stack0xffffff3c);
    local_48 = (AnimationFrames *)loadSprite(*(std::string *)(&stack0xffffff3c));
    local_50 = 0x3f000000;
    local_4c = (AnimationFrames *)0x3f000000;
    // [seh] local_8._0_1_ = 7;
    (**(code **)(*(int *)local_48 + 0xa0))();
    // [seh] local_8 = CONCAT31(local_8._1_3_,2);
    (**(code **)(*(int *)local_48 + 0x4c))();
    (**(code **)(*(int *)this_ + 0x108))();
    ppAVar3 = (*(AnimationFrames ***)&this_->componentSpritesEnd);
    local_4c = local_48;
    if ((*(AnimationFrames ***)&this_->componentSpritesCap) == ppAVar3) {
      ghidra::lib::vector___Emplace_reallocate((ghidra::vector *)&this_->componentSpritesBegin,ppAVar3,&local_4c);
    }
    else {
      *ppAVar3 = local_48;
      (*(int *)&this_->componentSpritesEnd) = (*(int *)&this_->componentSpritesEnd) + 4;
    }
    pfVar11 = (float *)(**(code **)(*(int *)local_48 + 0xb0))();
    local_7c = (Node *)*pfVar11;
    iVar12 = (**(code **)(*(int *)local_48 + 0xb0))();
  }
  local_58 = *(AnimationFrames **)(iVar12 + 4);
  // [seh] local_8 = local_8 & 0xffffff00;
  if (0xf < local_30) {
    pnVar17 = (nothrow_t *)(local_30 + 1);
    pvVar15 = local_44[0];
    if ((nothrow_t *)0xfff < pnVar17) {
      pvVar15 = *(void **)((int)local_44[0] + -4);
      pnVar17 = (nothrow_t *)(local_30 + 0x24);
      if (0x1f < (uint)((int)local_44[0] + (-4 - (int)pvVar15))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar15,pnVar17);
  }
LAB_005727d6:
  new ((Rect *)&local_78) cocos2d::Rect();
  // [seh] local_8 = CONCAT31(local_8._1_3_,9);
  iVar12 = *(int *)(iVar1 + *(int *)(*(int *)(*(int *)((char *)param_2 + 8) + 0xd8) + 0x50));
  local_78 = *(float *)(iVar12 + 0xc) - (float)local_7c * 0.5;
  local_68 = local_60;
  local_4c = (*(AnimationFrames **)&this_->selectableRectsEnd);
  local_74 = *(float *)(iVar12 + 0x10) - (float)local_58 * 0.5;
  local_70 = (float)local_7c;
  local_6c = local_58;
  if ((*(Rect **)&this_->selectableRectsCap) == (Rect *)local_4c) {
    ghidra::lib::vector___Emplace_reallocate
              ((ghidra::vector *)&this_->selectableRectsBegin,(Selectable *)local_4c,(Selectable *)&local_78);
  }
  else {
    new ((Rect *)local_4c) cocos2d::Rect((Rect *)&local_78);
    *(int *)(local_4c + 0x10) = local_68;
    (*(int *)&this_->selectableRectsEnd) = (*(int *)&this_->selectableRectsEnd) + 0x14;
  }
  piVar6 = *(int **)((char *)param_2 + 0xc);
  local_68 = local_60 + 100;
  local_78 = *(float *)(*(int *)(iVar1 + *(int *)(*piVar6 + 0x50)) + 0xc) - local_70 * 0.5;
  local_74 = (float)local_6c * 0.5 + *(float *)(*(int *)(iVar1 + *(int *)(*piVar6 + 0x50)) + 0x10);
  if (piVar6[local_60 + 0x15] == 0) {
    ghidra::str::assign((std::string *)&stack0xffffff2c,"Addon_Empty.png",0xf);
    local_4c = (AnimationFrames *)loadSprite(*(std::string *)(&stack0xffffff2c));
    // [seh] local_8._0_1_ = 0xb;
  }
  else {
    iVar1 = *(int *)(piVar6[local_60 + 0x15] + 4);
    puVar14 = (undefined4 *)(iVar1 + 0x68);
    if (0xf < *(uint *)(iVar1 + 0x7c)) {
      puVar14 = (undefined4 *)*puVar14;
    }
    strUsingArgs((char *)&stack0xffffff2c,"%s.png",puVar14);
    local_4c = (AnimationFrames *)loadSprite(*(std::string *)(&stack0xffffff2c));
    // [seh] local_8._0_1_ = 10;
  }
  local_60 = 0x3f000000;
  local_64 = 0x3f000000;
  (**(code **)(*(int *)local_4c + 0xa0))();
  pAVar8 = local_4c;
  // [seh] local_8 = CONCAT31(local_8._1_3_,9);
  (**(code **)(*(int *)local_4c + 0x48))();
  pUVar7 = local_84;
  (**(code **)(*(int *)local_84 + 0x108))();
  ppAVar3 = (*(AnimationFrames ***)&pUVar7->componentSpritesEnd);
  local_4c = pAVar8;
  if ((*(AnimationFrames ***)&pUVar7->componentSpritesCap) == ppAVar3) {
    ghidra::lib::vector___Emplace_reallocate((ghidra::vector *)&pUVar7->componentSpritesBegin,ppAVar3,&local_4c);
  }
  else {
    *ppAVar3 = pAVar8;
    (*(int *)&pUVar7->componentSpritesEnd) = (*(int *)&pUVar7->componentSpritesEnd) + 4;
  }
  this_00 = (*(Rect **)&this_->selectableRectsEnd);
  local_6c = (AnimationFrames *)0x41f00000;
  if ((*(Rect **)&this_->selectableRectsCap) == this_00) {
    ghidra::lib::vector___Emplace_reallocate
              ((ghidra::vector *)&this_->selectableRectsBegin,(Selectable *)this_00,(Selectable *)&local_78);
  }
  else {
    new (this_00) cocos2d::Rect((Rect *)&local_78);
    *(int *)((char *)this_00 + 0x10) = local_68;
    (*(int *)&this_->selectableRectsEnd) = (*(int *)&this_->selectableRectsEnd) + 0x14;
  }
  ((Rect *)&local_78)->~Rect();
  if (0xf < local_18) {
    pnVar17 = (nothrow_t *)(local_18 + 1);
    pvVar15 = local_2c[0];
    if ((nothrow_t *)0xfff < pnVar17) {
      pvVar15 = *(void **)((int)local_2c[0] + -4);
      pnVar17 = (nothrow_t *)(local_18 + 0x24);
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar15))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar15,pnVar17);
  }
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((uint)local_14 ^ (uint)&stack0xfffffffc);
  return;
}


// Ghidra: void __thiscall UI_ModuleRepair::renderButton(UI_ModuleRepair *this)
void UI_ModuleRepair::renderButton()

{
  char cVar1;
  Sprite *pSVar2;
  float *pfVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  float fVar7;
  std::string local_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float local_20;
  undefined4 local_1c;
  
  if ((*(int *)&this->moduleBackgroundSprite) != 0) {
    if (this->screwButtonOn == (byte)0x0) {
      pcVar5 = "ShieldSwitch_Off_Bright.png";
      if (this->screwButtonBright == (byte)0x0) {
        pcVar5 = "ShieldSwitch_Off.png";
      }
      local_20 = 0.0;
      local_1c = 0xf;
      local_30[0] = (std::string)0x0;
      pcVar4 = pcVar5;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      ghidra::str::assign(local_30,pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
      pSVar2 = loadSprite(*(std::string *)(local_30));
      this->shieldButtonSprite = pSVar2;
      iVar6 = *(int *)pSVar2;
      local_1c = 0x572b80;
      pfVar3 = (float *)(**(code **)(*(*(int **)&this->moduleBackgroundSprite) + 0xb0))();
      fVar7 = *pfVar3;
      local_1c = 0x572b98;
      pfVar3 = (float *)(**(code **)(*(*(int **)&this->shieldButtonSprite) + 0xb0))();
    }
    else {
      pcVar5 = "ShieldSwitch_On_Bright.png";
      if (this->screwButtonBright == (byte)0x0) {
        pcVar5 = "ShieldSwitch_On.png";
      }
      local_20 = 0.0;
      local_1c = 0xf;
      local_30[0] = (std::string)0x0;
      pcVar4 = pcVar5;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      ghidra::str::assign(local_30,pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
      pSVar2 = loadSprite(*(std::string *)(local_30));
      this->shieldButtonSprite = pSVar2;
      iVar6 = *(int *)pSVar2;
      local_1c = 0x572b02;
      pfVar3 = (float *)(**(code **)(*(*(int **)&this->moduleBackgroundSprite) + 0xb0))();
      fVar7 = *pfVar3;
      local_1c = 0x572b1a;
      pfVar3 = (float *)(**(code **)(*(*(int **)&this->shieldButtonSprite) + 0xb0))();
    }
    local_1c = 0x40400000;
    local_20 = fVar7 * 0.5 - *pfVar3 * 0.5;
    uStack_24 = 0x572bcf;
    (**(code **)(iVar6 + 0x48))();
    uStack_24 = 0xe;
    uStack_28 = (*(undefined4 *)&this->shieldButtonSprite);
    uStack_2c = 0x572be1;
    (**(code **)(*(int *)this + 0x108))();
  }
  return;
}


// Ghidra: void __thiscall UI_ModuleRepair::render(UI_ModuleRepair *this)
void UI_ModuleRepair::render()

{
  char stack0xffffffa8[1] = {0};  // [pseudo] address of an unnamed stack slot
  float fVar1;
  Rect *pRVar2;
  undefined4 *puVar3;
  bool bVar4;
  Sprite *pSVar5;
  Rect *this_00;
  ShipModule *pSVar6;
  uint uVar7;
  int iVar8;
  char *pcStack_50;
  Sprite *pSStack_4c;
  float fStack_48;
  uint local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005ca249;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  (**(code **)(*(int *)this + 0x290))();
  pRVar2 = (*(Rect **)&this->selectableRectsEnd);
  this_00 = (*(Rect **)&this->selectableRectsBegin);
  if (this_00 != pRVar2) {
    do {
      (this_00)->~Rect();
      this_00 = (Rect *)((char *)this_00 + 0x14);
    } while (this_00 != pRVar2);
    this_00 = (*(Rect **)&this->selectableRectsBegin);
  }
  (*(Rect **)&this->selectableRectsEnd) = this_00;
  if ((*(int *)&this->currentModule) == 0) {
    // [seh] ExceptionList = local_10;
    return;
  }
  pSStack_4c = (Sprite *)**(undefined4 **)((*(int *)&this->currentModule) + 0xc);
  if (0xf < *(uint *)((int)pSStack_4c + 0x14)) {
    pSStack_4c = *(Sprite **)pSStack_4c;
  }
  pcStack_50 = "%s.png";
  strUsingArgs((char *)&fStack_48);
  pSStack_4c = (Sprite *)0x572c81;
  pSVar5 = loadSprite(*(std::string *)(&fStack_48));
  this->moduleBackgroundSprite = pSVar5;
  (**(code **)(*(int *)this + 0x108))();
  pSVar6 = this->currentModule;
  local_14 = 0;
  if (*(int *)(*(int *)(*(int *)((char *)pSVar6 + 8) + 0xd8) + 0x60) -
      *(int *)(*(int *)(*(int *)((char *)pSVar6 + 8) + 0xd8) + 0x5c) >> 2 != 0) {
    do {
      (*(ComponentInterfaceInstance **)((*(int *)&this->currentModule) + 0xc))->setActive(
                 *(int *)(*(int *)(*(int *)(*(int *)(*(int *)((*(int *)&this->currentModule) + 8) + 0xd8) +
                                           0x5c) + local_14 * 4) + 0x10));
      puVar3 = *(undefined4 **)
                (*(int *)(*(int *)(*(int *)((*(int *)&this->currentModule) + 8) + 0xd8) + 0x5c) +
                local_14 * 4);
      pSStack_4c = (Sprite *)*puVar3;
      fStack_48 = (float)puVar3[1];
      pcStack_50 = (char *)0x572d2b;
      renderLine(Vec2(), Vec2(), false);
      pSVar6 = this->currentModule;
      local_14 = local_14 + 1;
    } while (local_14 <
             (uint)(*(int *)(*(int *)(*(int *)((char *)pSVar6 + 8) + 0xd8) + 0x60) -
                    *(int *)(*(int *)(*(int *)((char *)pSVar6 + 8) + 0xd8) + 0x5c) >> 2));
  }
  uVar7 = 0;
  if (*(int *)(**(int **)((char *)pSVar6 + 0xc) + 0x54) - *(int *)(**(int **)((char *)pSVar6 + 0xc) + 0x50) >> 2 !=
      0) {
    do {
      if ((((byte *)pSVar6)[99] == (byte)0x0) ||
         (bVar4 = (*(ComponentInterfaceInstance **)((char *)pSVar6 + 0xc))->setActive(
                             *(int *)(*(int *)(*(int *)(*(int *)(*(int *)((char *)pSVar6 + 8) + 0xd8) + 0x50
                                                       ) + uVar7 * 4) + 4)), !bVar4)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      fStack_48 = 8.006047e-39;
      renderComponent(uVar7,pSVar6,bVar4);
      pSVar6 = this->currentModule;
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(*(int *)(**(int **)((char *)pSVar6 + 0xc) + 0x54) -
                            *(int *)(**(int **)((char *)pSVar6 + 0xc) + 0x50) >> 2));
  }
  pcStack_50 = (char *)((uint)pcStack_50 & 0xffffff00);
  ghidra::str::assign((std::string *)&pcStack_50,"ComponentBackground_Border.png",0x1e);
  pSVar5 = loadSprite(*(std::string *)(&pcStack_50));
  this->coverSprite = pSVar5;
  (**(code **)(*(int *)this + 0x108))();
  renderButton();
  fVar1 = this->coverAnimTimer;
  if (*(char *)((*(int *)&this->currentModule) + 0x1c) == '\0') {
    if (fVar1 != -2.0) goto LAB_00572e48;
    (*(undefined1 **)&this->coverAnimTimer) = &DAT_bf800000;
  }
  else {
    if (fVar1 == -1.0) {
      (*(undefined4 *)&this->coverAnimTimer) = 0xc0000000;
      goto LAB_00572e9a;
    }
LAB_00572e48:
    if (fVar1 == -2.0) goto LAB_00572e9a;
  }
  fStack_48 = 0.0;
  ghidra::str::assign
            ((std::string *)&stack0xffffffa8,"ComponentBackground_Glass.png",0x1d);
  pSVar5 = loadSprite(*(std::string *)(&stack0xffffffa8));
  this->coverSprite = pSVar5;
  setCoverState();
  fStack_48 = (*(float *)&this->coverSprite);
  pSStack_4c = (Sprite *)0x572e9a;
  (**(code **)(*(int *)this + 0x108))();
LAB_00572e9a:
  iVar8 = 0;
  do {
    fStack_48 = 0.0;
    ghidra::str::assign
              ((std::string *)&stack0xffffffa8,"ComponentBackground_Screw.png",0x1d);
    pSVar5 = loadSprite(*(std::string *)(&stack0xffffffa8));
    // [seh] local_8 = 0;
    fStack_48 = 8.006525e-39;
    (**(code **)(*(int *)pSVar5 + 0xa0))();
    // [seh] local_8 = 0xffffffff;
    switch(iVar8) {
    case 0:
      fStack_48 = (float)(*(int *)((char *)this + 0x2a4) + -0xb);
      pSStack_4c = (Sprite *)0x41300000;
      goto LAB_00572f7e;
    case 1:
      fStack_48 = 11.0;
      pSStack_4c = (Sprite *)0x41300000;
      pcStack_50 = (char *)0x572f41;
      (**(code **)(*(int *)pSVar5 + 0x48))();
      break;
    case 2:
      fStack_48 = 11.0;
      goto LAB_00572f69;
    case 3:
      fStack_48 = (float)(*(int *)((char *)this + 0x2a4) + -0xb);
LAB_00572f69:
      pSStack_4c = (Sprite *)(float)(*(int *)((char *)this + 0x2a0) + -10);
LAB_00572f7e:
      pcStack_50 = (char *)0x572f85;
      (**(code **)(*(int *)pSVar5 + 0x48))();
    }
    this->screwSprites[iVar8] = pSVar5;
    fStack_48 = 1.96182e-44;
    pcStack_50 = (char *)0x572f99;
    pSStack_4c = pSVar5;
    (**(code **)(*(int *)this + 0x108))();
    iVar8 = iVar8 + 1;
    if (3 < iVar8) {
      setScrewState();
      **(undefined1 **)((char *)this + 0x288) = 1;
      iVar8 = *(int *)this;
      (**(code **)(*(*(int **)&this->moduleBackgroundSprite) + 0xb0))();
      fStack_48 = 8.006834e-39;
      (**(code **)(iVar8 + 0xac))();
      // [seh] ExceptionList = local_10;
      return;
    }
  } while( true );
}


// Ghidra: void __thiscall UI_ModuleRepair::specialDataCheckFunction(UI_ModuleRepair *this,float param_1)
void UI_ModuleRepair::specialDataCheckFunction(float param_1)

{
  int iVar1;
  UIAnimatedSprite *this_00;
  int *piVar2;
  float *pfVar3;
  bool bVar4;
  GameData *pGVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char *pUVar10;
  char *pUVar11;
  float unaff_EDI;
  char *pUVar12;
  undefined1 UVar13;
  float fVar14;
  undefined4 uVar15;
  int local_10;
  int local_c;
  
  pGVar5 = g_gameData;
  if (ShipData::currentlyBoardedShip == (Ship *)0x0) {
    return;
  }
  uVar8 = 0;
  bVar6 = false;
  iVar9 = *(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x40);
  iVar1 = *(int *)(iVar9 + 0x3c);
  uVar7 = *(int *)(iVar9 + 0x40) - iVar1 >> 2;
  if (uVar7 != 0) {
    do {
      local_10 = *(int *)(iVar1 + uVar8 * 4);
      if (*(int *)(local_10 + 0x10) == *(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x1d8))
      goto LAB_0057304c;
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  local_10 = 0;
LAB_0057304c:
  iVar9 = (*(int *)&this->currentModule);
  if (local_10 != iVar9) {
    (*(int *)&this->currentModule) = local_10;
    if (local_10 == 0) {
      *(byte *)&UVar13 = 0;
    }
    else {
      UVar13 = *(byte *)(local_10 + 99);
    }
    this->moduleState = UVar13;
    this->moduleVersion = *(undefined4 *)(*(int *)((char *)pGVar5 + 0xd0) + 0x1dc);
    if (local_10 == 0) {
      this->screwState[0] = (byte)0x1;
      fVar14 = -2.0;
    }
    else {
      this->screwState[0] = *(byte *)(local_10 + 0x1e);
      fVar14 = (float)(int)((*(char *)(local_10 + 0x1e) == '\0') - 2);
    }
    this->screwAngle[0] = fVar14;
    if (local_10 == 0) {
      this->screwState[1] = (byte)0x1;
      fVar14 = -2.0;
    }
    else {
      this->screwState[1] = *(byte *)(local_10 + 0x1f);
      fVar14 = (float)(int)((*(char *)(local_10 + 0x1f) == '\0') - 2);
    }
    this->screwAngle[1] = fVar14;
    if (local_10 == 0) {
      this->screwState[2] = (byte)0x1;
      fVar14 = -2.0;
    }
    else {
      this->screwState[2] = *(byte *)(local_10 + 0x20);
      fVar14 = (float)(int)((*(char *)(local_10 + 0x20) == '\0') - 2);
    }
    this->screwAngle[2] = fVar14;
    if (local_10 == 0) {
      this->screwState[3] = (byte)0x1;
      fVar14 = -2.0;
    }
    else {
      this->screwState[3] = *(byte *)(local_10 + 0x21);
      fVar14 = (float)(int)((*(char *)(local_10 + 0x21) == '\0') - 2);
    }
    this->screwAngle[3] = fVar14;
    if (local_10 == 0) {
      *(byte *)&UVar13 = 1;
    }
    else {
      UVar13 = (byte)(*(char *)(local_10 + 0x1c) == '\0');
    }
    this->moduleAlive = UVar13;
    this->moduleActiveState = 0xffffffff;
    bVar6 = true;
    iVar9 = local_10;
  }
  iVar1 = *(int *)((char *)pGVar5 + 0xd0);
  if (iVar9 == 0) {
    *(undefined4 *)(iVar1 + 0x1d8) = 0xffffffff;
    return;
  }
  iVar1 = *(int *)(iVar1 + 0x1dc);
  if (this->moduleVersion != iVar1) {
    this->moduleVersion = iVar1;
    bVar6 = true;
  }
  if (this->moduleState != *(byte *)(iVar9 + 99)) {
    this->moduleState = *(byte *)(iVar9 + 99);
    (**(code **)(*(int *)this + 0x294))();
    return;
  }
  uVar7 = 0;
  iVar9 = (*(int *)&this->animatedSpritesBegin);
  bVar4 = false;
  if ((*(int *)&this->animatedSpritesEnd) - iVar9 >> 2 != 0) {
    do {
      this_00 = *(UIAnimatedSprite **)(iVar9 + uVar7 * 4);
      iVar9 = *(int *)((char *)this_00 + 0x290);
      if (1 < iVar9) {
        fVar14 = *(float *)((char *)this_00 + 0x29c) + param_1;
        *(float *)((char *)this_00 + 0x29c) = fVar14;
        if (*(float *)((char *)this_00 + 0x298) / (float)iVar9 <= fVar14) {
          *(int *)((char *)this_00 + 0x294) = *(int *)((char *)this_00 + 0x294) + 1;
          *(float *)((char *)this_00 + 0x29c) = fVar14 - *(float *)((char *)this_00 + 0x298) / (float)iVar9;
          if (iVar9 <= *(int *)((char *)this_00 + 0x294)) {
            *(undefined4 *)((char *)this_00 + 0x294) = 0;
          }
          (this_00)->render();
          bVar4 = true;
        }
      }
      uVar7 = uVar7 + 1;
      iVar9 = (*(int *)&this->animatedSpritesBegin);
    } while (uVar7 < (uint)((*(int *)&this->animatedSpritesEnd) - iVar9 >> 2));
  }
  pUVar11 = ((char *)&this->screwState[0]);
  pUVar10 = (char *)(local_10 + 0x1e);
  pUVar12 = ((char *)&this->screwAngle[0]);
  local_c = 4;
  do {
    uVar15 = 0x43b40000;
    if (*pUVar11 != *pUVar10) {
      if (*pUVar10 == (byte)0x0) {
        uVar15 = 0;
      }
      *(undefined4 *)pUVar12 = uVar15;
      *pUVar11 = *pUVar10;
      debugPrint("DETAIL","Begun toggling screw %d",pUVar10 + (-0x1d - local_10));
    }
    pUVar12 = pUVar12 + 4;
    pUVar10 = pUVar10 + 1;
    pUVar11 = pUVar11 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  iVar9 = this->moduleActiveState;
  if (iVar9 == -1) {
    this->moduleActiveState = (uint)(*(char *)(local_10 + 0x1c) != '\0');
  }
  else {
    if (iVar9 == 0) {
      if (*(char *)(local_10 + 0x1c) == '\0') goto LAB_005733bb;
      this->moduleActiveState = 1;
      if (this->coverAnimTimer == -1.0) {
        (*(undefined4 *)&this->coverAnimTimer) = 0;
      }
      (*(undefined2 *)&this->moduleAlive) = 0;
    }
    else {
      if ((iVar9 != 1) || (*(char *)(local_10 + 0x1c) != '\0')) goto LAB_005733bb;
      if (this->coverAnimTimer == -2.0) {
        (*(undefined4 *)&this->coverAnimTimer) = 0;
      }
      (*(undefined2 *)&this->moduleAlive) = 0x101;
      this->moduleActiveState = 0;
    }
    bVar6 = true;
  }
LAB_005733bb:
  if (*(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x1d8) != -1) {
    iVar9 = 0x54;
    do {
      piVar2 = (int *)this->stateSlotsA[(iVar9 - 0x54) >> 2];
      pfVar3 = *(float **)(*(int *)((*(int *)&this->currentModule) + 0xc) + -0x50 + iVar9);
      if (piVar2 != (int *)0x0) {
        if (((pfVar3 != (float *)0x0) && (*piVar2 == *(int *)pfVar3[1])) &&
           ((float)piVar2[1] == *pfVar3)) goto LAB_00573426;
LAB_005733ff:
        syncAddonAndComponentStates();
        goto LAB_00573466;
      }
      if (pfVar3 != (float *)0x0) goto LAB_005733ff;
LAB_00573426:
      piVar2 = (int *)this->stateSlotsB[(iVar9 - 0x54) >> 2];
      pfVar3 = *(float **)(*(int *)((*(int *)&this->currentModule) + 0xc) + iVar9);
      if (piVar2 == (int *)0x0) {
        if (pfVar3 != (float *)0x0) goto LAB_005733ff;
      }
      else if (((pfVar3 == (float *)0x0) || (*piVar2 != *(int *)pfVar3[1])) ||
              ((float)piVar2[1] != *pfVar3)) goto LAB_005733ff;
      iVar9 = iVar9 + 4;
    } while (iVar9 < 0xa4);
  }
  if (bVar6) {
LAB_00573466:
    (**(code **)(*(int *)this + 0x294))();
  }
  bVar6 = runAnimations(unaff_EDI);
  if ((bVar6) || (bVar4)) {
    **(undefined1 **)((char *)this + 0x288) = 1;
  }
  return;
}


// Ghidra: void __thiscall UI_ModuleRepair::setScrewState(UI_ModuleRepair *this)
void UI_ModuleRepair::setScrewState()

{
  code *pcVar1;
  int *piVar2;
  char *pUVar3;
  int iVar4;
  int iVar5;
  
  pUVar3 = ((char *)&this->screwSprites[0]);
  iVar4 = 4;
  do {
    if (*(int **)pUVar3 != (int *)0x0) {
      iVar5 = **(int **)pUVar3;
      if (*(float *)(pUVar3 + -0x20) == -1.0) {
        (**(code **)(iVar5 + 0xb4))(0);
      }
      else {
        pcVar1 = *(code **)(iVar5 + 0xb4);
        if (*(float *)(pUVar3 + -0x20) == -2.0) {
          (*pcVar1)(1);
          piVar2 = *(int **)pUVar3;
          iVar5 = 0;
        }
        else {
          (*pcVar1)(1);
          piVar2 = *(int **)pUVar3;
          iVar5 = *(int *)(pUVar3 + -0x20);
        }
        (**(code **)(*piVar2 + 0xbc))(iVar5);
      }
    }
    pUVar3 = pUVar3 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}


// Ghidra: void __thiscall UI_ModuleRepair::syncAddonAndComponentStates(UI_ModuleRepair *this)
void UI_ModuleRepair::syncAddonAndComponentStates()

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int *piVar6;
  uint uVar7;
  char *pUVar8;
  uint uVar9;
  int local_8;
  
  uVar9 = 0;
  iVar1 = *(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x40);
  piVar2 = *(int **)(iVar1 + 0x3c);
  uVar7 = *(int *)(iVar1 + 0x40) - (int)piVar2 >> 2;
  if (uVar7 != 0) {
    piVar6 = piVar2;
    while (*(int *)(*piVar6 + 0x10) != *(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x1d8)) {
      uVar9 = uVar9 + 1;
      piVar6 = piVar6 + 1;
      if (uVar7 <= uVar9) {
        return;
      }
    }
    iVar1 = piVar2[uVar9];
    if (iVar1 != 0) {
      iVar4 = -0x438 - (int)this;
      local_8 = 0x14;
      iVar3 = -(int)this;
      pUVar8 = ((char *)&this->stateSlotsB[0]);
      do {
        if (*(void **)(pUVar8 + -0x50) != (void *)0x0) {
          operator_delete(*(void **)(pUVar8 + -0x50),(nothrow_t *)0x8);
          *(int *)(pUVar8 + -0x50) = 0;
        }
        if (*(int *)(pUVar8 + *(int *)(iVar1 + 0xc) + iVar3 + -0x488) != 0) {
          puVar5 = (undefined8 *)operator_new(8);
          *puVar5 = 0;
          *(undefined8 **)(pUVar8 + -0x50) = puVar5;
          *(undefined4 *)puVar5 =
               **(undefined4 **)(*(int *)(pUVar8 + *(int *)(iVar1 + 0xc) + iVar3 + -0x488) + 4);
          *(undefined4 *)(*(int *)(pUVar8 + -0x50) + 4) =
               **(undefined4 **)(pUVar8 + *(int *)(iVar1 + 0xc) + iVar3 + -0x488);
        }
        if (*(void **)pUVar8 != (void *)0x0) {
          operator_delete(*(void **)pUVar8,(nothrow_t *)0x8);
          *(int *)pUVar8 = 0;
        }
        if (*(int *)(pUVar8 + *(int *)(iVar1 + 0xc) + iVar4) != 0) {
          puVar5 = (undefined8 *)operator_new(8);
          *puVar5 = 0;
          *(undefined8 **)pUVar8 = puVar5;
          *(undefined4 *)puVar5 =
               **(undefined4 **)(*(int *)(pUVar8 + *(int *)(iVar1 + 0xc) + iVar4) + 4);
          *(undefined4 *)(*(int *)pUVar8 + 4) =
               **(undefined4 **)(pUVar8 + *(int *)(iVar1 + 0xc) + iVar4);
        }
        pUVar8 = pUVar8 + 4;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
  }
  return;
}


// Ghidra: void __thiscall UI_ModuleRepair::setCoverState(UI_ModuleRepair *this)
void UI_ModuleRepair::setCoverState()

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  
  if (this->coverAnimTimer == -1.0) {
    (**(code **)(*(*(int **)&this->coverSprite) + 0x48))(0,0);
    return;
  }
  iVar2 = *(*(int **)&this->coverSprite);
  if (this->coverAnimTimer != -2.0) {
    pcVar1 = *(code **)(iVar2 + 0xb0);
    if (this->coverTargetState == (byte)0x0) {
      iVar2 = (*pcVar1)();
      fVar5 = this->coverAnimTimer;
      piVar4 = (*(int **)&this->coverSprite);
      if (*(float *)(iVar2 + 4) <= fVar5) {
        (*(undefined4 *)&this->coverAnimTimer) = 0xc0000000;
        (**(code **)(*piVar4 + 0xb4))(0);
        return;
      }
    }
    else {
      iVar2 = (*pcVar1)();
      piVar4 = (*(int **)&this->coverSprite);
      if (this->coverAnimTimer < *(float *)(iVar2 + 4)) {
        iVar2 = *piVar4;
        iVar3 = (**(code **)(iVar2 + 0xb0))();
        (**(code **)(iVar2 + 0x48))(0,*(float *)(iVar3 + 4) - this->coverAnimTimer);
        (**(code **)(*(*(int **)&this->coverSprite) + 0xb4))(1);
        return;
      }
      (*(undefined1 **)&this->coverAnimTimer) = &DAT_bf800000;
      fVar5 = 0.0;
    }
    (**(code **)(*piVar4 + 0x48))(0,fVar5);
    (**(code **)(*(*(int **)&this->coverSprite) + 0xb4))(1);
    return;
  }
  (**(code **)(iVar2 + 0xb4))(0);
  return;
}


// Ghidra: bool __thiscall UI_ModuleRepair::runAnimations(UI_ModuleRepair *this,float param_1)
bool UI_ModuleRepair::runAnimations(float param_1)

{
  undefined1 UVar1;
  undefined1 UVar2;
  bool bVar3;
  char cVar4;
  char *pUVar5;
  int iVar6;
  int iVar7;
  int this_00;
  int moduleCount;
  int *piVar8;
  int *piVar9;
  undefined1 *puVar10;
  float fVar11;
  float in_XMM1_Da;
  undefined4 uVar12;
  bool local_5;
  
  iVar6 = *(int *)((char *)g_gameData + 0xd0);
  this_00 = 0;
  local_5 = false;
  iVar7 = *(int *)(*(int *)(iVar6 + 0x40) + 0x3c);
  moduleCount = (*(int *)(*(int *)(iVar6 + 0x40) + 0x40) - iVar7 >> 2);
  if (moduleCount != 0) {
    do {
      piVar9 = *(int **)(iVar7 + (int)this_00 * 4);
      if (piVar9[4] == *(int *)(iVar6 + 0x1d8)) goto LAB_005737df;
      this_00 = this_00 + 1;
    } while (this_00 < moduleCount);
  }
  piVar9 = (int *)0x0;
LAB_005737df:
  if ((*(int *)(iVar6 + 0x1d8) == -1) || (piVar9 == (int *)0x0)) {
    return false;
  }
  UVar1 = this->screwButtonOn;
  UVar2 = this->screwButtonBright;
  fVar11 = in_XMM1_Da;
  if (this->moduleAlive == (byte)0x0) {
    this->screwButtonOn = (byte)0x0;
    cVar4 = (**(code **)(*piVar9 + 0x14))();
    if (cVar4 == '\0') {
      puVar10 = (*(undefined1 **)&this->screwButtonTimer);
      if ((float)puVar10 == -1.0) {
        (*(undefined4 *)&this->screwButtonTimer) = 0;
        puVar10 = (undefined1 *)0x0;
      }
      goto LAB_00573898;
    }
    (*(undefined1 **)&this->screwButtonTimer) = &DAT_bf800000;
  }
  else {
    this->screwButtonOn = (byte)0x1;
    bVar3 = anyScrews();
    if (bVar3) {
      (*(undefined1 **)&this->screwButtonTimer) = &DAT_bf800000;
      puVar10 = &DAT_bf800000;
    }
    else {
      puVar10 = (*(undefined1 **)&this->screwButtonTimer);
      if ((float)puVar10 == -1.0) {
        (*(undefined4 *)&this->screwButtonTimer) = 0;
        puVar10 = (undefined1 *)0x0;
      }
    }
LAB_00573898:
    if ((float)puVar10 != -1.0) {
      fVar11 = (float)puVar10 + fVar11;
      this->screwButtonTimer = fVar11;
      if (fVar11 < 1.0) {
        this->screwButtonBright = (byte)(0.7 <= fVar11);
      }
      else {
        this->screwButtonBright = (byte)0x0;
        this->screwButtonTimer = fVar11 - 1.0;
      }
    }
  }
  if ((UVar1 != this->screwButtonOn) || (UVar2 != this->screwButtonBright)) {
    local_5 = true;
    renderButton();
  }
  if (this->coverAnimTimer < 0.0) goto LAB_00573a14;
  this->coverAnimTimer = in_XMM1_Da * 600.0 + this->coverAnimTimer;
  if (this->coverTargetState == (byte)0x0) {
    iVar6 = (**(code **)(*(*(int **)&this->coverSprite) + 0xb0))();
    fVar11 = this->coverAnimTimer;
    piVar8 = (*(int **)&this->coverSprite);
    if (fVar11 < *(float *)(iVar6 + 4)) goto LAB_005739e2;
    (*(undefined4 *)&this->coverAnimTimer) = 0xc0000000;
    uVar12 = 0;
  }
  else {
    iVar6 = (**(code **)(*(*(int **)&this->coverSprite) + 0xb0))();
    piVar8 = (*(int **)&this->coverSprite);
    if (this->coverAnimTimer < *(float *)(iVar6 + 4)) {
      iVar6 = *piVar8;
      iVar7 = (**(code **)(iVar6 + 0xb0))();
      (**(code **)(iVar6 + 0x48))(0,*(float *)(iVar7 + 4) - this->coverAnimTimer);
    }
    else {
      (*(undefined1 **)&this->coverAnimTimer) = &DAT_bf800000;
      fVar11 = 0.0;
LAB_005739e2:
      (**(code **)(*piVar8 + 0x48))(0,fVar11);
    }
    piVar8 = (*(int **)&this->coverSprite);
    uVar12 = 1;
  }
  (**(code **)(*piVar8 + 0xb4))(uVar12);
  setCoverState();
  local_5 = true;
LAB_00573a14:
  fVar11 = this->screwStepAccum + in_XMM1_Da;
  this->screwStepAccum = fVar11;
  if (0.025 <= fVar11) {
    pUVar5 = ((char *)&this->screwAngle[0]);
    iVar6 = 0;
    this->screwStepAccum = fVar11 - 0.025;
    do {
      fVar11 = *(float *)pUVar5;
      if ((fVar11 != -2.0) && (fVar11 != -1.0)) {
        if (*(char *)(iVar6 + 0x1e + (int)piVar9) == '\0') {
          fVar11 = fVar11 - 45.0;
          *(float *)pUVar5 = fVar11;
          if (fVar11 <= 0.0) {
            *(int *)(pUVar5 + 0x10) = (int)*(float *)(pUVar5 + 0x10) + 1;
            *(float *)pUVar5 = fVar11 + 360.0;
            if (1 < (int)*(float *)(pUVar5 + 0x10)) {
              *(undefined1 **)pUVar5 = &DAT_bf800000;
              goto LAB_00573acd;
            }
          }
        }
        else {
          fVar11 = fVar11 + 45.0;
          *(float *)pUVar5 = fVar11;
          if (360.0 <= fVar11) {
            *(int *)(pUVar5 + 0x10) = (int)*(float *)(pUVar5 + 0x10) + 1;
            *(float *)pUVar5 = fVar11 - 360.0;
            if (1 < (int)*(float *)(pUVar5 + 0x10)) {
              *(float *)pUVar5 = -2.0;
LAB_00573acd:
              *(float *)(pUVar5 + 0x10) = 0.0;
            }
          }
        }
      }
      iVar6 = iVar6 + 1;
      pUVar5 = pUVar5 + 4;
    } while (iVar6 < 4);
    setScrewState();
  }
  return local_5;
}


// Ghidra: bool __thiscall UI_ModuleRepair::anyScrews(UI_ModuleRepair *this)
bool UI_ModuleRepair::anyScrews()

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  iVar4 = *(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x40);
  iVar2 = *(int *)(iVar4 + 0x3c);
  uVar1 = *(int *)(iVar4 + 0x40) - iVar2 >> 2;
  if (uVar1 != 0) {
    do {
      iVar4 = *(int *)(iVar2 + uVar3 * 4);
      if (*(int *)(iVar4 + 0x10) == *(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x1d8))
      goto LAB_00573b36;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  iVar4 = 0;
LAB_00573b36:
  iVar2 = 0;
  do {
    if (*(char *)(iVar4 + 0x1e + iVar2) != '\0') {
      return true;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return false;
}


// Ghidra: void __thiscall UI_ModuleRepair::mouseHoverUpdate(UI_ModuleRepair *this,undefined4 param_2,float param_3)
void UI_ModuleRepair::mouseHoverUpdate(undefined4 param_2, float param_3)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  float *pfVar1;
  float fVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  Size *pSVar6;
  Vec2 *pVVar7;
  Rect *this_00;
  ShipModule *pSVar8;
  UI_ModuleRepair *this_01;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint unaff_EDI;
  float fVar12;
  std::string abStack_54 [16];
  undefined4 uStack_44;
  Rect local_28 [16];
  char *local_18;
  undefined1 local_11;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  int local_8;
  
  // [seh] puStack_c = &DAT_005cadc2;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar4 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  iVar5 = (**(code **)(*(int *)this + 0xb0))();
  piVar10 = (*(int **)&this->shieldButtonSprite);
  param_3 = *(float *)(iVar5 + 4) - param_3;
  pSVar6 = (Size *)(**(code **)(*(*(int **)&this->shieldButtonSprite) + 0xb0))();
  pVVar7 = (Vec2 *)(**(code **)(*piVar10 + 0x5c))();
  uStack_44 = 0x573bd0;
  this_00 = (Rect *)new (local_28) cocos2d::Rect(pVVar7,pSVar6);
  // [seh] local_8._0_1_ = 1;
  bVar3 = (this_00)->containsPoint(*(Vec2 *)&param_2);
  // [seh] local_8 = (uint)local_8._1_3_ << 8;
  (local_28)->~Rect();
  if (bVar3) {
    bVar3 = (this_01)->anyScrews();
    if (!bVar3) {
      uStack_44 = 0;
      abStack_54[0] = (std::string)0x0;
      ghidra::str::assign(abStack_54,"Module open/close switch",0x18);
      (*(ScreenInterface **)((char *)this + 0x278))->setToolTip(*(std::string *)(abStack_54), Color3B());
      // [seh] ExceptionList = local_10;
      return;
    }
  }
  else {
    uStack_44 = 0x573c75;
    iVar5 = getComponentSlot(*(Vec2 *)&param_2);
    if (iVar5 != -1) {
      if (99 < iVar5) {
        (*(ScreenInterface **)((char *)this + 0x278))->clearToolTip();
        // [seh] ExceptionList = local_10;
        return;
      }
      pSVar8 = (*(SystemManager **)(*(int *)((char *)g_gameData + 0xd0) + 0x40))->getModule(
                          *(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x1d8));
      local_18 = (char *)(iVar5 * 4);
      pfVar1 = *(float **)(*(int *)((char *)pSVar8 + 0xc) + 4 + (int)local_18);
      if (pfVar1 != (float *)0x0) {
        fVar2 = pfVar1[1];
        fVar12 = (float)*(int *)((int)fVar2 + 0x14);
        piVar10 = (int *)((int)fVar2 + 0x38);
        local_11 = *pfVar1 <= fVar12 && fVar12 != *pfVar1;
        if (0xf < *(uint *)((int)fVar2 + 0x4c)) {
          piVar10 = (int *)*piVar10;
        }
        piVar9 = (int *)((int)fVar2 + 0x50);
        if (0xf < *(uint *)((int)fVar2 + 100)) {
          piVar9 = (int *)*piVar9;
        }
        local_18 = "";
        pcVar4 = " (damaged)";
        if (*pfVar1 > fVar12 || fVar12 == *pfVar1) {
          pcVar4 = "";
        }
        strUsingArgs((char *)abStack_54,"%s %s %s%s",piVar9,piVar10,
                     (&PTR_s_Hap_Node_005e2d68)[*(int *)((int)fVar2 + 0x80)],pcVar4);
        (*(ScreenInterface **)((char *)this + 0x278))->setToolTip(*(std::string *)(abStack_54), Color3B());
        // [seh] ExceptionList = local_10;
        return;
      }
      strUsingArgs((char *)abStack_54,"%s slot",
                   (&PTR_s_Hap_Node_005e2d68)
                   [**(int **)(*(int *)(*(int *)(*(int *)((char *)pSVar8 + 8) + 0xd8) + 0x50) +
                              (int)local_18)]);
      (*(ScreenInterface **)((char *)this + 0x278))->setToolTip(*(std::string *)(abStack_54), Color3B());
      // [seh] ExceptionList = local_10;
      return;
    }
  }
  iVar5 = *(int *)((char *)this + 0x278);
  puVar11 = (undefined4 *)(iVar5 + 0xfc);
  uStack_44 = 0x573dd8;
  bVar3 = ghidra::lib::_Traits_equal___x28_x29("",0,pcVar4,unaff_EDI);
  if (!bVar3) {
    *(undefined4 *)(iVar5 + 0x10c) = 0;
    if (0xf < *(uint *)(iVar5 + 0x110)) {
      puVar11 = (undefined4 *)*puVar11;
    }
    *(undefined1 *)puVar11 = 0;
  }
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall UI_ModuleRepair::mouseUp(UI_ModuleRepair *this,float param_2,float param_3)
void UI_ModuleRepair::mouseUp(float param_2, float param_3)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xffffffd8[1] = {0};  // [pseudo] address of an unnamed stack slot
  int *piVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  Size *pSVar5;
  Vec2 *pVVar6;
  Rect *this_00;
  SoundEngine *this_01;
  uint uVar7;
  NetworkData *this_02;
  NetworkData *extraout_ECX;
  UI_ModuleRepair *this_03;
  LogSystem *extraout_ECX_00;
  NetworkData *extraout_ECX_01;
  LogSystem *this_04;
  LogSystem *this_05;
  NetworkData *this_06;
  NetworkData *this_07;
  int *piVar8;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  uint uVar9;
  undefined4 unaff_EDI;
  Ship *pSVar10;
  Sound SVar11;
  char *pcVar12;
  undefined4 in_stack_ffffffd8;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  int local_8;
  
  // [seh] puStack_c = &DAT_005cadc2;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar3 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  iVar4 = (**(code **)(*(int *)this + 0xb0))();
  uVar7 = 0;
  param_3 = *(float *)(iVar4 + 4) - param_3;
  pSVar10 = *(Ship **)((char *)g_gameData + 0xd0);
  piVar1 = *(int **)(*(int *)((char *)pSVar10 + 0x40) + 0x3c);
  uVar9 = *(int *)(*(int *)((char *)pSVar10 + 0x40) + 0x40) - (int)piVar1 >> 2;
  if (uVar9 != 0) {
    piVar8 = piVar1;
    do {
      if (*(int *)(*piVar8 + 0x10) == *(int *)((char *)pSVar10 + 0x1d8)) {
        this_02 = (NetworkData *)piVar1[uVar7];
        goto LAB_00573e94;
      }
      uVar7 = uVar7 + 1;
      piVar8 = piVar8 + 1;
    } while (uVar7 < uVar9);
  }
  this_02 = (NetworkData *)0x0;
LAB_00573e94:
  if (26.0 <= param_2) {
LAB_00573ed6:
    if ((float)(*(int *)((char *)this + 0x2a0) + -0x1a) <= param_2) {
      if (param_3 < (float)(*(int *)((char *)this + 0x2a4) + -0x1a)) {
        if ((param_2 < (float)(*(int *)((char *)this + 0x2a0) + -0x1a)) || (26.0 <= param_3))
        goto LAB_00573fd4;
        iVar4 = 2;
      }
      else {
        iVar4 = 3;
      }
      goto LAB_00573f22;
    }
LAB_00573fd4:
    piVar1 = (*(int **)&this->shieldButtonSprite);
    pSVar5 = (Size *)(**(code **)(*(*(int **)&this->shieldButtonSprite) + 0xb0))();
    pVVar6 = (Vec2 *)(**(code **)(*piVar1 + 0x5c))();
    this_00 = (Rect *)new ((Rect *)&stack0xffffffd8) cocos2d::Rect(pVVar6,pSVar5);
    // [seh] local_8._0_1_ = 1;
    bVar2 = (this_00)->containsPoint(*(Vec2 *)&param_2);
    // [seh] local_8 = (uint)local_8._1_3_ << 8;
    ((Rect *)&stack0xffffffd8)->~Rect();
    if (!bVar2) {
      if (((byte *)this_02)[0x1c] != (byte)0x0) {
        iVar4 = getComponentSlot(Vec2(param_2, param_3));
        if (iVar4 == -1) {
          if (((byte *)g_gameLogic)[0x71] != (byte)0x0) {
            ghidra::any_singleton();
            (this_07)->sendShipCommand(0x7d,(double)((ulonglong)uVar3 << 0x20),
                       (double)CONCAT44(unaff_ESI,unaff_EDI),
                       (double)CONCAT44(in_stack_ffffffd8,unaff_EBX));
            // [seh] ExceptionList = local_10;
            return;
          }
          iVar4 = -1;
        }
        else {
          if (99 < iVar4) {
            iVar4 = iVar4 + -100;
          }
          if (((byte *)g_gameLogic)[0x71] != (byte)0x0) {
            ghidra::any_singleton();
            (this_06)->sendShipCommand(0x7d,(double)((ulonglong)uVar3 << 0x20),
                       (double)CONCAT44(unaff_ESI,unaff_EDI),
                       (double)CONCAT44(in_stack_ffffffd8,unaff_EBX));
            // [seh] ExceptionList = local_10;
            return;
          }
        }
        ShipInterface::doEngSelectComponent(*(Ship **)((char *)g_gameData + 0xd0),iVar4,0,0);
        // [seh] ExceptionList = local_10;
        return;
      }
      debugPrint("DETAIL","shield not open");
      (this_05)->addLogLine(*(LogPriority *)((char *)ShipData::currentlyBoardedShip + 0x224),(char *)0x3,
                 "Close shield first.");
      goto LAB_005740ea;
    }
    bVar2 = (this_03)->anyScrews();
    if (!bVar2) {
      if (((byte *)g_gameLogic)[0x71] == (byte)0x0) {
        ShipInterface::doEngToggleShield(*(Ship **)((char *)g_gameData + 0xd0),0,0,0);
        // [seh] ExceptionList = local_10;
        return;
      }
      this_04 = extraout_ECX_00;
      if (ghidra::Singleton<void>::instance == (NetworkData *)0x0) {
        ghidra::Singleton<void>::instance = operator_new(1);
        this_04 = (LogSystem *)extraout_ECX_01;
      }
      ((NetworkData *)this_04)->sendShipCommand(0x82,(double)((ulonglong)uVar3 << 0x20),
                 (double)CONCAT44(unaff_ESI,unaff_EDI),(double)CONCAT44(in_stack_ffffffd8,unaff_EBX)
);
      // [seh] ExceptionList = local_10;
      return;
    }
    pcVar12 = "Remove screws first..";
    this_02 = (NetworkData *)extraout_ECX_00;
  }
  else {
    if (26.0 <= param_3) {
      if (param_3 < (float)(*(int *)((char *)this + 0x2a4) + -0x1a)) goto LAB_00573ed6;
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
    }
LAB_00573f22:
    if (this->moduleAlive == (byte)0x0) {
      pcVar12 = "Close shield first.";
    }
    else {
      if (((byte *)this_02)[99] == (byte)0x0) {
        if (((byte *)g_gameLogic)[0x71] != (byte)0x0) {
          if (ghidra::Singleton<void>::instance == (NetworkData *)0x0) {
            ghidra::Singleton<void>::instance = operator_new(1);
            this_02 = extraout_ECX;
          }
          (this_02)->sendShipCommand(0x81,(double)((ulonglong)uVar3 << 0x20),
                     (double)CONCAT44(unaff_ESI,unaff_EDI),
                     (double)CONCAT44(in_stack_ffffffd8,unaff_EBX));
          (**(code **)(*(int *)this + 0x294))();
          // [seh] ExceptionList = local_10;
          return;
        }
        ShipInterface::doEngToggleScrew(pSVar10,iVar4,0,0);
        (**(code **)(*(int *)this + 0x294))();
        // [seh] ExceptionList = local_10;
        return;
      }
      pcVar12 = "Disconnect module from power before unscrewing.";
    }
  }
  ((LogSystem *)this_02)->addLogLine(*(LogPriority *)((char *)ShipData::currentlyBoardedShip + 0x224),
             (char *)0x3,pcVar12);
LAB_005740ea:
  iVar4 = -1;
  SVar11 = 10;
  pSVar10 = ShipData::currentlyBoardedShip;
  this_01 = ghidra::any_singleton();
  (this_01)->playSound(pSVar10, SVar11, iVar4);
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: int __thiscall UI_ModuleRepair::getComponentSlot(UI_ModuleRepair *this)
int UI_ModuleRepair::getComponentSlot(Vec2 hg_pdb_p0)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c3eb9;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  uVar2 = 0;
  iVar4 = (*(int *)&this->selectableRectsBegin);
  iVar3 = (*(int *)&this->selectableRectsEnd) - iVar4 >> 0x1f;
  if (((*(int *)&this->selectableRectsEnd) - iVar4) / 0x14 + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      bVar1 = ((Rect *)(iVar3 + iVar4))->containsPoint(hg_pdb_p0);
      if (bVar1) {
        // [seh] ExceptionList = local_10;
        return *(int *)((*(int *)&this->selectableRectsBegin) + 0x10 + uVar2 * 0x14);
      }
      uVar2 = uVar2 + 1;
      iVar4 = (*(int *)&this->selectableRectsBegin);
      iVar3 = iVar3 + 0x14;
    } while (uVar2 < (uint)(((*(int *)&this->selectableRectsEnd) - iVar4) / 0x14));
  }
  // [seh] ExceptionList = local_10;
  return -1;
}


// Ghidra: void __thiscall UI_ModuleRepair::dragOnto (UI_ModuleRepair *this,int param_1,int param_2,undefined4 param_4,float param_5)
void UI_ModuleRepair::dragOnto(int param_1, int param_2, undefined4 param_4, float param_5)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  uint uVar1;
  int iVar2;
  SoundEngine *pSVar3;
  int *piVar4;
  NetworkData *this_00;
  NetworkData *this_01;
  uint uVar5;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  uint uVar6;
  undefined4 unaff_EDI;
  Ship *pSVar7;
  Sound SVar8;
  UI_ModuleRepair *pUVar9;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005cade9;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar1 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  uVar5 = 0;
  pSVar7 = *(Ship **)((char *)g_gameData + 0xd0);
  piVar4 = *(int **)(*(int *)((char *)pSVar7 + 0x40) + 0x3c);
  uVar6 = *(int *)(*(int *)((char *)pSVar7 + 0x40) + 0x40) - (int)piVar4 >> 2;
  if (uVar6 != 0) {
    do {
      iVar2 = *piVar4;
      if (*(int *)(iVar2 + 0x10) == *(int *)((char *)pSVar7 + 0x1d8)) goto LAB_00574336;
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar5 < uVar6);
  }
  iVar2 = 0;
LAB_00574336:
  if ((param_1 != 100) && (param_1 != 0x65)) {
    iVar2 = -1;
    SVar8 = 10;
    pSVar3 = ghidra::any_singleton();
    (pSVar3)->playSound(pSVar7, SVar8, iVar2);
    // [seh] ExceptionList = local_10;
    return;
  }
  if (*(char *)(iVar2 + 0x1c) == '\0') {
    debugPrint("DETAIL","shield not open");
    iVar2 = -1;
    SVar8 = 10;
    pSVar7 = *(Ship **)((char *)g_gameData + 0xd0);
    pSVar3 = ghidra::any_singleton();
    (pSVar3)->playSound(pSVar7, SVar8, iVar2);
    // [seh] ExceptionList = local_10;
    return;
  }
  pUVar9 = this;
  iVar2 = (**(code **)(*(int *)this + 0xb0))();
  iVar2 = getComponentSlot(Vec2(param_4, *(float *)(iVar2 + 4) - param_5));
  if (iVar2 != -1) {
    if (param_1 == 0x65) {
      if (((byte *)g_gameLogic)[0x71] != (byte)0x0) {
        ghidra::any_singleton();
        (this_00)->sendShipCommand(0x7f,(double)((ulonglong)uVar1 << 0x20),
                   (double)CONCAT44(unaff_ESI,unaff_EDI),(double)CONCAT44(pUVar9,unaff_EBX));
        // [seh] ExceptionList = local_10;
        return;
      }
      ShipInterface::doEngMoveComponent(*(Ship **)((char *)g_gameData + 0xd0),iVar2,param_2,0);
    }
    else {
      if (99 < iVar2) {
        iVar2 = iVar2 + -100;
      }
      if (((byte *)g_gameLogic)[0x71] != (byte)0x0) {
        ghidra::any_singleton();
        (this_01)->sendShipCommand(0x7e,(double)((ulonglong)uVar1 << 0x20),
                   (double)CONCAT44(unaff_ESI,unaff_EDI),(double)CONCAT44(pUVar9,unaff_EBX));
        // [seh] ExceptionList = local_10;
        return;
      }
      ShipInterface::doEngMountComponent(*(Ship **)((char *)g_gameData + 0xd0),iVar2,param_2,0);
    }
  }
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: basic_string<> * __thiscall UI_ModuleRepair::getDragLook (UI_ModuleRepair *this,basic_string<> *param_2,undefined4 param_3,float param_4)
std::string * UI_ModuleRepair::getDragLook(std::string * param_2, undefined4 param_3, float param_4)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  int iVar1;
  ShipModule *pSVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005cae19;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  uVar5 = 0;
  iVar1 = *(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x40);
  piVar4 = *(int **)(iVar1 + 0x3c);
  uVar6 = *(int *)(iVar1 + 0x40) - (int)piVar4 >> 2;
  if (uVar6 != 0) {
    do {
      iVar1 = *piVar4;
      if (*(int *)(iVar1 + 0x10) == *(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x1d8))
      goto LAB_00574545;
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar5 < uVar6);
  }
  iVar1 = 0;
LAB_00574545:
  if (*(char *)(iVar1 + 0x1c) != '\0') {
    // [cookie] iVar1 = (**(code **)(*(int *)this + 0xb0))(___security_cookie ^ (uint)&stack0xfffffffc);
    iVar1 = getComponentSlot(Vec2(param_3, *(float *)(iVar1 + 4) - param_4));
    debugPrint("DETAIL","ELEMENT: %d",iVar1);
    if (iVar1 != -1) {
      pSVar2 = (*(SystemManager **)(*(int *)((char *)g_gameData + 0xd0) + 0x40))->getModule(
                          *(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x1e4));
      if (iVar1 < 100) {
        iVar1 = *(int *)(*(int *)((char *)pSVar2 + 0xc) + 4 + iVar1 * 4);
        if (iVar1 != 0) {
          iVar1 = *(int *)(iVar1 + 4);
          puVar3 = (undefined4 *)(iVar1 + 0x68);
          if (0xf < *(uint *)(iVar1 + 0x7c)) {
            puVar3 = (undefined4 *)*puVar3;
          }
          strUsingArgs((char *)param_2,"%s_Icon.png",puVar3);
          // [seh] ExceptionList = local_10;
          return param_2;
        }
      }
      else {
        iVar1 = *(int *)(*(int *)((char *)pSVar2 + 0xc) + -0x13c + iVar1 * 4);
        if (iVar1 != 0) {
          iVar1 = *(int *)(iVar1 + 4);
          puVar3 = (undefined4 *)(iVar1 + 0x68);
          if (0xf < *(uint *)(iVar1 + 0x7c)) {
            puVar3 = (undefined4 *)*puVar3;
          }
          strUsingArgs((char *)param_2,"%s_Icon.png",puVar3);
          // [seh] ExceptionList = local_10;
          return param_2;
        }
      }
    }
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0xf;
  *param_2 = (std::string)0x0;
  ghidra::str::assign(param_2,"",0);
  // [seh] ExceptionList = local_10;
  return param_2;
}


// Ghidra: int __thiscall UI_ModuleRepair::getDragValue(UI_ModuleRepair *this,undefined4 param_2,float param_3)
int UI_ModuleRepair::getDragValue(undefined4 param_2, float param_3)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c3eb9;
  // [seh] local_10 = ExceptionList;
  // [seh] local_8 = 0;
  uVar3 = 0;
  iVar1 = *(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x40);
  piVar2 = *(int **)(iVar1 + 0x3c);
  uVar4 = *(int *)(iVar1 + 0x40) - (int)piVar2 >> 2;
  if (uVar4 != 0) {
    do {
      iVar1 = *piVar2;
      if (*(int *)(iVar1 + 0x10) == *(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x1d8))
      goto LAB_005746c5;
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar3 < uVar4);
  }
  iVar1 = 0;
LAB_005746c5:
  if (*(char *)(iVar1 + 0x1c) == '\0') {
    return -1;
  }
  // [seh] ExceptionList = &local_10;
  // [cookie] iVar1 = (**(code **)(*(int *)this + 0xb0))(___security_cookie ^ (uint)&stack0xfffffffc);
  iVar1 = getComponentSlot(Vec2(param_2, *(float *)(iVar1 + 4) - param_3));
  debugPrint("DETAIL","ELEMENT: %d",iVar1);
  // [seh] ExceptionList = local_10;
  return iVar1;
}
