// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: TopBar * __thiscall TopBar::TopBar(TopBar *this,bool param_1,bool param_2)
TopBar::TopBar(bool param_1, bool param_2)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  int iVar1;
  byte GVar2;
  uint uVar3;
  Node *this_00;
  bool bVar4;
  undefined4 local_1c;
  undefined4 local_18;
  TopBar *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  undefined1 local_8;  // restored: was [seh]
  undefined3 uStack_7;
  
  // [seh] puStack_c = &DAT_005c9e00;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar3 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  if (param_2) {
    *(byte *)&GVar2 = 84;
  }
  else {
    GVar2 = ((byte *)g_gameData)[0xd4];
  }
  *(byte *)this = GVar2;
  this->singleLabelMode = param_2;
  (*(undefined2 *)&this->field_0x02) = 0;
  (*(undefined4 *)&this->updateTimer) = 0;
  this->lastTimeCompression = 0;
  this->contentWidth = 0;
  this->field_0x10 = 0;
  (*(undefined4 *)((char *)&this->barTitleText + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->barTitleText + 0x14)) = 0xf;
  (*(char *)&this->barTitleText) = (byte)0x0;
  (*(undefined4 *)&this->rootNode) = 0;
  (*(undefined4 *)&this->iconSpritesBegin) = 0;
  (*(undefined4 *)&this->iconSpritesEnd) = 0;
  (*(undefined4 *)&this->iconSpritesCap) = 0;
  (*(undefined4 *)&this->refListBegin) = 0;
  (*(undefined4 *)&this->refListEnd) = 0;
  (*(undefined4 *)&this->refListCap) = 0;
  (*(undefined4 *)&this->labelTextsBegin) = 0;
  (*(undefined4 *)&this->labelTextsEnd) = 0;
  (*(undefined4 *)&this->labelTextsCap) = 0;
  this->barHeight = 0;
  this->barWidth = 0xc;
  this->field_0x5c = 0xfffffffd;
  (*(undefined4 *)&this->roomObject) = 0;
  (*(undefined4 *)&this->statusLabel) = 0;
  (*(undefined4 *)&this->tabsBegin) = 0;
  (*(undefined4 *)&this->tabsEnd) = 0;
  (*(undefined4 *)&this->tabsCap) = 0;
  // [seh] local_8 = 4;
  uStack_7 = 0;
  bVar4 = OISConfiguration::alwaysShowMenu != false;
  this->animState = 2;
  (*(undefined4 *)&this->animOffset) = 0x41400000;
  (*(undefined4 *)&this->animTimer) = 0x3fb33333;
  this->field_0x80 = 0xffffffff;
  this->field_0x84 = (byte)0x0;
  if ((bVar4) ||
     ((((iVar1 = (*(int *)&this->roomObject), iVar1 != 0 &&
        (iVar1 = *(int *)(iVar1 + 0x624 + *(int *)(iVar1 + 0x388) * 4), iVar1 != 0)) &&
       (iVar1 = *(int *)(iVar1 + 300), iVar1 != 0)) && (*(char *)(iVar1 + 6) != '\0')))) {
    (*(undefined4 *)&this->animOffset) = 0;
    this->animState = 3;
  }
  if ((*(int *)&this->rootNode) == 0) {
    local_14 = this;
    this_00 = cocos2d::Node::create();
    this->rootNode = this_00;
    ((Ref *)this_00)->retain();
    local_1c = 0x3f000000;
    local_18 = 0x3f000000;
    // [seh] local_8 = 5;
    (**(code **)(*(*(int **)&this->rootNode) + 0xa0))(&local_1c,uVar3);
    local_8 = CONCAT31(uStack_7,4);
    (**(code **)(*(*(int **)&this->rootNode) + 0x2c))(&DAT_bf800000);
  }
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall TopBar::~TopBar(TopBar *this)
TopBar::~TopBar()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  void *pvVar1;
  uint uVar2;
  ScreenTab *pSVar3;
  void *pvVar4;
  ScreenTab *extraout_ECX;
  nothrow_t *pnVar5;
  allocator<ScreenTab> *unaff_EDI;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005c9130;
  // [seh] local_10 = ExceptionList;
  // [cookie] pSVar3 = (ScreenTab *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  cleanupRender();
  ghidra::lib::_Destroy_range___x28_x29(extraout_ECX,pSVar3,unaff_EDI);
  (*(undefined4 *)&this->tabsEnd) = (*(undefined4 *)&this->tabsBegin);
  if ((*(Ref **)&this->rootNode) != (Ref *)0x0) {
    ((*(Ref **)&this->rootNode))->autorelease();
    (*(undefined4 *)&this->rootNode) = 0;
  }
  if ((*(ScreenTab **)&this->tabsBegin) != (ScreenTab *)0x0) {
    ghidra::lib::_Destroy_range___x28_x29((*(ScreenTab **)&this->tabsBegin),pSVar3,unaff_EDI);
    pvVar1 = this->tabsBegin;
    pnVar5 = (nothrow_t *)((((*(int *)&this->tabsCap) - (int)pvVar1) / 0x2c) * 0x2c);
    pvVar4 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar5) {
      pvVar4 = *(void **)((int)pvVar1 + -4);
      pnVar5 = pnVar5 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar4))) goto LAB_005623e3;
    }
    operator_delete(pvVar4,pnVar5);
    (*(undefined4 *)&this->tabsBegin) = 0;
    (*(undefined4 *)&this->tabsEnd) = 0;
    (*(undefined4 *)&this->tabsCap) = 0;
  }
  pvVar1 = this->labelTextsBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar5 = (nothrow_t *)((*(int *)&this->labelTextsCap) - (int)pvVar1 & 0xfffffffc);
    pvVar4 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar5) {
      pvVar4 = *(void **)((int)pvVar1 + -4);
      pnVar5 = pnVar5 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar4))) goto LAB_005623e3;
    }
    operator_delete(pvVar4,pnVar5);
    (*(undefined4 *)&this->labelTextsBegin) = 0;
    (*(undefined4 *)&this->labelTextsEnd) = 0;
    (*(undefined4 *)&this->labelTextsCap) = 0;
  }
  pvVar1 = this->refListBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar5 = (nothrow_t *)((*(int *)&this->refListCap) - (int)pvVar1 & 0xfffffffc);
    pvVar4 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar5) {
      pvVar4 = *(void **)((int)pvVar1 + -4);
      pnVar5 = pnVar5 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar4))) goto LAB_005623e3;
    }
    operator_delete(pvVar4,pnVar5);
    (*(undefined4 *)&this->refListBegin) = 0;
    (*(undefined4 *)&this->refListEnd) = 0;
    (*(undefined4 *)&this->refListCap) = 0;
  }
  pvVar1 = this->iconSpritesBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar5 = (nothrow_t *)((*(int *)&this->iconSpritesCap) - (int)pvVar1 & 0xfffffffc);
    pvVar4 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar5) {
      pvVar4 = *(void **)((int)pvVar1 + -4);
      pnVar5 = pnVar5 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar4))) goto LAB_005623e3;
    }
    operator_delete(pvVar4,pnVar5);
    (*(undefined4 *)&this->iconSpritesBegin) = 0;
    (*(undefined4 *)&this->iconSpritesEnd) = 0;
    (*(undefined4 *)&this->iconSpritesCap) = 0;
  }
  uVar2 = (*(uint *)((char *)&this->barTitleText + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->barTitleText);
    pnVar5 = (nothrow_t *)(uVar2 + 1);
    pvVar4 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar5) {
      pvVar4 = *(void **)((int)pvVar1 + -4);
      pnVar5 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar4))) {
LAB_005623e3:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar4,pnVar5);
  }
  (*(undefined4 *)((char *)&this->barTitleText + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->barTitleText + 0x14)) = 0xf;
  (*(char *)&this->barTitleText) = (byte)0x0;
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall TopBar::cleanupRender(TopBar *this)
void TopBar::cleanupRender()

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = (*(int *)&this->iconSpritesBegin);
  if ((*(int *)&this->iconSpritesEnd) - iVar2 >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x138))(1);
        *(undefined4 *)((*(int *)&this->iconSpritesBegin) + uVar3 * 4) = 0;
      }
      uVar3 = uVar3 + 1;
      iVar2 = (*(int *)&this->iconSpritesBegin);
    } while (uVar3 < (uint)((*(int *)&this->iconSpritesEnd) - iVar2 >> 2));
  }
  (*(int *)&this->iconSpritesEnd) = iVar2;
  uVar3 = 0;
  iVar2 = (*(int *)&this->refListBegin);
  if ((*(int *)&this->refListEnd) - iVar2 >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x138))(1);
        *(undefined4 *)((*(int *)&this->refListBegin) + uVar3 * 4) = 0;
      }
      uVar3 = uVar3 + 1;
      iVar2 = (*(int *)&this->refListBegin);
    } while (uVar3 < (uint)((*(int *)&this->refListEnd) - iVar2 >> 2));
  }
  (*(int *)&this->refListEnd) = iVar2;
  uVar3 = 0;
  iVar2 = (*(int *)&this->labelTextsBegin);
  if ((*(int *)&this->labelTextsEnd) - iVar2 >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x138))(1);
        *(undefined4 *)((*(int *)&this->labelTextsBegin) + uVar3 * 4) = 0;
      }
      uVar3 = uVar3 + 1;
      iVar2 = (*(int *)&this->labelTextsBegin);
    } while (uVar3 < (uint)((*(int *)&this->labelTextsEnd) - iVar2 >> 2));
  }
  (*(int *)&this->labelTextsEnd) = iVar2;
  if ((*(int **)&this->statusLabel) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->statusLabel) + 0x138))(1);
    (*(undefined4 *)&this->statusLabel) = 0;
  }
  return;
}


// Ghidra: void __thiscall TopBar::resetTabs(TopBar *this,int param_1)
void TopBar::resetTabs(int param_1)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  ghidra::vector *this_00;
  int iVar1;
  bool bVar2;
  void **ppvVar3;
  int iVar4;
  void *pvVar5;
  nothrow_t *pnVar6;
  std::string *pbVar7;
  int iVar8;
  allocator<ScreenTab> *unaff_EDI;
  std::string local_a8 [12];
  undefined4 uStack_9c;
  uint local_74;
  int local_70;
  void *local_6c [4];
  undefined4 local_5c;
  uint local_58;
  ghidra_u2 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  undefined1 *local_44;
  void *local_40 [4];
  undefined4 local_30;
  uint local_2c;
  ghidra_u2 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined1 *local_18;
  ScreenTab *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005c9e30;
  // [seh] local_10 = ExceptionList;
  // [cookie] local_14 = (ScreenTab *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  if ((*(int *)&this->roomObject) != 0) {
    this_00 = (ghidra::vector *)&this->tabsBegin;
    ghidra::lib::_Destroy_range___x28_x29((ScreenTab *)this,local_14,unaff_EDI);
    pbVar7 = *(std::string **)this_00;
    (*(std::string **)&this->tabsEnd) = pbVar7;
    iVar4 = *(int *)((*(int *)&this->roomObject) + 0x394);
    if (*(char *)(iVar4 + 5 + param_1 * 0x50) == '\0') {
      iVar8 = (*(int *)&this->roomObject);
      local_74 = 0;
      iVar4 = *(int *)(iVar8 + 0x398) - iVar4;
      iVar1 = iVar4 >> 0x1f;
      if (iVar4 / 0x50 + iVar1 != iVar1) {
        iVar4 = 0;
        local_70 = 0x624;
        do {
          if (*(char *)(*(int *)(iVar8 + 0x394) + 4 + iVar4) != '\0') {
            if (*(int *)(*(int *)(iVar8 + 0x394) + 0x4c + iVar4) != 0) {
              local_a8[0] = (std::string)0x0;
              ghidra::str::assign(local_a8,"",0);
              bVar2 = ghidra::lib::_Func_class__operator_x28_x29
                                ((ghidra::func_class *)
                                 (*(int *)((*(int *)&this->roomObject) + 0x394) + 0x28 + iVar4),
                                 *(undefined4 *)((char *)g_gameData + 0xd0),0);
              if (!bVar2) goto LAB_005627e1;
            }
            if (*(char *)(iVar4 + 5 + *(int *)((*(int *)&this->roomObject) + 0x394)) == '\0') {
              local_5c = 0;
              local_58 = 0xf;
              local_6c[0] = (void *)((uint)local_6c[0] & 0xffffff00);
              local_54 = 0;
              local_50 = 0;
              local_4c = 0;
              local_44 = &DAT_bf800000;
              // [seh] local_8 = 1;
              iVar8 = *(int *)(local_70 + (*(int *)&this->roomObject));
              ppvVar3 = (void **)(iVar8 + 0x30);
              local_48 = local_74;
              if (local_6c != ppvVar3) {
                if (0xf < *(uint *)(iVar8 + 0x44)) {
                  ppvVar3 = (void **)*ppvVar3;
                }
                uStack_9c = 0x56274e;
                ghidra::str::assign
                          ((std::string *)local_6c,(char *)ppvVar3,*(uint *)(iVar8 + 0x40));
              }
              pbVar7 = (*(std::string **)&this->tabsEnd);
              local_54 = CONCAT11(local_54._1_1_,local_74 == param_1);
              if ((*(std::string **)&this->tabsCap) == pbVar7) {
                uStack_9c = 0x5627a6;
                ghidra::lib::vector___Emplace_reallocate
                          (this_00,(ScreenTab *)pbVar7,(ScreenTab *)local_6c);
              }
              else {
                ghidra::str::ctor(pbVar7,(std::string *)local_6c);
                pbVar7[0x18] = local_54._0_1_;
                pbVar7[0x19] = local_54._1_1_;
                *(undefined4 *)(pbVar7 + 0x1c) = local_50;
                *(undefined4 *)(pbVar7 + 0x20) = local_4c;
                *(uint *)(pbVar7 + 0x24) = local_48;
                *(undefined1 **)(pbVar7 + 0x28) = local_44;
                (*(int *)&this->tabsEnd) = (*(int *)&this->tabsEnd) + 0x2c;
              }
              // [seh] local_8 = 0xffffffff;
              if (0xf < local_58) {
                pnVar6 = (nothrow_t *)(local_58 + 1);
                pvVar5 = local_6c[0];
                if ((nothrow_t *)0xfff < pnVar6) {
                  pvVar5 = *(void **)((int)local_6c[0] + -4);
                  pnVar6 = (nothrow_t *)(local_58 + 0x24);
                  if (0x1f < (uint)((int)local_6c[0] + (-4 - (int)pvVar5))) goto LAB_00562616;
                }
                uStack_9c = 0x5627de;
                operator_delete(pvVar5,pnVar6);
              }
            }
          }
LAB_005627e1:
          iVar4 = iVar4 + 0x50;
          local_74 = local_74 + 1;
          local_70 = local_70 + 4;
          iVar8 = (*(int *)&this->roomObject);
        } while (local_74 < (uint)((*(int *)(iVar8 + 0x398) - *(int *)(iVar8 + 0x394)) / 0x50));
      }
    }
    else {
      local_30 = 0;
      local_2c = 0xf;
      local_40[0] = (void *)((uint)local_40[0] & 0xffffff00);
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_18 = &DAT_bf800000;
      // [seh] local_8 = 0;
      local_1c = param_1;
      iVar4 = *(int *)((*(int *)&this->roomObject) + 0x624 + param_1 * 4);
      ppvVar3 = (void **)(iVar4 + 0x30);
      if (local_40 != ppvVar3) {
        if (0xf < *(uint *)(iVar4 + 0x44)) {
          ppvVar3 = (void **)*ppvVar3;
        }
        uStack_9c = 0x5625a3;
        ghidra::str::assign
                  ((std::string *)local_40,(char *)ppvVar3,*(uint *)(iVar4 + 0x40));
        pbVar7 = (*(std::string **)&this->tabsEnd);
      }
      local_28 = CONCAT11(local_28._1_1_,1);
      if ((*(std::string **)&this->tabsCap) == pbVar7) {
        uStack_9c = 0x5625f0;
        ghidra::lib::vector___Emplace_reallocate(this_00,(ScreenTab *)pbVar7,(ScreenTab *)local_40);
      }
      else {
        ghidra::str::ctor(pbVar7,(std::string *)local_40);
        pbVar7[0x18] = local_28._0_1_;
        pbVar7[0x19] = local_28._1_1_;
        *(undefined4 *)(pbVar7 + 0x1c) = local_24;
        *(undefined4 *)(pbVar7 + 0x20) = local_20;
        *(int *)(pbVar7 + 0x24) = local_1c;
        *(undefined1 **)(pbVar7 + 0x28) = local_18;
        (*(int *)&this->tabsEnd) = (*(int *)&this->tabsEnd) + 0x2c;
      }
      if (0xf < local_2c) {
        pnVar6 = (nothrow_t *)(local_2c + 1);
        pvVar5 = local_40[0];
        if ((nothrow_t *)0xfff < pnVar6) {
          pvVar5 = *(void **)((int)local_40[0] + -4);
          pnVar6 = (nothrow_t *)(local_2c + 0x24);
          if (0x1f < (uint)((int)local_40[0] + (-4 - (int)pvVar5))) {
LAB_00562616:
                    // WARNING: Subroutine does not return
            _invalid_parameter_noinfo_noreturn();
          }
        }
        uStack_9c = 0x562623;
        operator_delete(pvVar5,pnVar6);
      }
    }
  }
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((uint)local_14 ^ (uint)&stack0xfffffffc);
  return;
}


// Ghidra: void __thiscall TopBar::runLogic(TopBar *this,float param_1)
void TopBar::runLogic(float param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  std::string *unaff_ESI;
  std::string *unaff_EDI;
  float fVar5;
  float in_XMM1_Da;
  float fVar6;
  float fVar7;
  
  if (this->singleLabelMode != (byte)0x0) {
    render();
    return;
  }
  fVar6 = in_XMM1_Da;
  if ((*(int *)&this->roomObject) != 0) {
    if (((*(int *)((char *)g_gameData + 0xd0) == 0) ||
        (iVar2 = *(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x224), iVar2 == 0)) ||
       (iVar2 = *(int *)(iVar2 + 0x10), iVar2 == 0)) {
LAB_005628ac:
      bVar1 = ghidra::lib::_Traits_equal___x28_x29("",0,(char *)unaff_EDI,(uint)unaff_ESI);
      if (bVar1) goto LAB_005628ea;
      ghidra::str::assign((std::string *)&this->barTitleText,"",0);
    }
    else {
      bVar1 = ghidra::lib::_Traits_equal___x28_x29("",0,(char *)unaff_EDI,(uint)unaff_ESI);
      if (bVar1) goto LAB_005628ac;
      bVar1 = *(std::string *)&this->barTitleText != *(std::string *)(iVar2 + 0x18);
      if (!bVar1) goto LAB_005628ea;
      ghidra::lib::basic_string__operator_x3d
                ((std::string *)&this->barTitleText,(std::string *)(iVar2 + 0x18));
    }
    render();
    fVar6 = in_XMM1_Da;
  }
LAB_005628ea:
  if (((byte *)g_gameLogic)[0x73] == (byte)0x0) {
    iVar2 = (int)timeCompressionScales[*(int *)((char *)g_gameLogic + 100)];
  }
  else {
    iVar2 = -1;
  }
  if (iVar2 == this->lastTimeCompression) {
    fVar5 = this->updateTimer;
    if (fVar5 <= 0.0) goto LAB_00562954;
  }
  else {
    this->lastTimeCompression = iVar2;
    render();
    fVar5 = 2.0;
    (*(undefined4 *)&this->updateTimer) = 0x40000000;
    fVar6 = in_XMM1_Da;
  }
  fVar5 = fVar5 - fVar6;
  this->updateTimer = fVar5;
  if (fVar5 < 0.0) {
    (*(undefined4 *)&this->updateTimer) = 0;
    fVar5 = 0.0;
  }
LAB_00562954:
  fVar7 = 0.0;
  if (((this->field_0x84 != (byte)0x0) || (this->field_0x03 != (byte)0x0)) ||
     ((bVar1 = ghidra::lib::_Traits_equal___x28_x29("",0,(char *)unaff_EDI,(uint)unaff_ESI), !bVar1 ||
      (fVar7 < fVar5)))) {
    iVar2 = this->animState;
    if (((iVar2 == 2) || (iVar2 == 0)) || ((iVar2 == 1 || (iVar2 == 4)))) {
      this->animState = 1;
      fVar6 = this->animOffset - fVar6 * 128.0;
      this->animOffset = fVar6;
      if (fVar6 <= fVar7) {
        (*(undefined4 *)&this->animOffset) = 0;
        this->animState = 2;
        (*(undefined4 *)&this->animTimer) = 0x3fb33333;
      }
      iVar2 = *(*(int **)&this->rootNode);
      iVar3 = (**(code **)(iVar2 + 0xb0))();
      fVar6 = *(float *)(iVar3 + 4);
      fVar5 = this->animOffset;
      pfVar4 = (float *)(**(code **)(*(*(int **)&this->rootNode) + 0xb0))();
      (**(code **)(iVar2 + 0x48))(*pfVar4 * 0.5,fVar6 * 0.5 - fVar5);
    }
    else if ((iVar2 == 3) && (this->animOffset != fVar7)) {
      (*(undefined4 *)&this->animOffset) = 0;
      updateBarPosition();
      return;
    }
    return;
  }
  iVar2 = this->animState;
  if (iVar2 != 1) {
    if (iVar2 == 4) {
      fVar6 = fVar6 * 128.0 + this->animOffset;
      this->animOffset = fVar6;
      if (12.0 <= fVar6) {
        (*(undefined4 *)&this->animOffset) = 0x41400000;
        this->animState = 0;
      }
      updateBarPosition();
      return;
    }
    if (iVar2 != 2) {
      return;
    }
    fVar5 = this->animTimer;
    this->animTimer = fVar5 - fVar6;
    if (fVar7 < fVar5 - fVar6) {
      return;
    }
    (*(undefined4 *)&this->animTimer) = 0;
  }
  this->animState = 4;
  return;
}


// Ghidra: void __thiscall TopBar::render(TopBar *this)
void TopBar::render()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xfffffea4[1] = {0};  // [pseudo] address of an unnamed stack slot
  AnimationFrames **ppAVar1;
  bool bVar2;
  std::string *pbVar3;
  std::string *pbVar4;
  Scale9Sprite *pSVar5;
  Sprite *pSVar6;
  UIText *pUVar7;
  float *pfVar8;
  void **ppvVar9;
  int iVar10;
  void **ppvVar11;
  void *pvVar12;
  nothrow_t *pnVar13;
  char *pcVar14;
  int iVar15;
  std::string *unaff_EDI;
  undefined4 uStack_174;
  Size local_130 [8];
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  std::string *local_11c;
  undefined4 local_118;
  int local_114;
  undefined4 local_110;
  uint local_10c;
  Sprite *local_108;
  void *local_104 [5];
  uint local_f0;
  std::string local_ec [16];
  undefined4 local_dc;
  undefined4 local_d8;
  std::string local_d4 [16];
  undefined4 local_c4;
  undefined4 local_c0;
  std::string local_bc [16];
  undefined4 local_ac;
  undefined4 local_a8;
  std::string local_a4 [16];
  undefined4 local_94;
  undefined4 local_90;
  std::string local_8c [16];
  undefined4 local_7c;
  undefined4 local_78;
  std::string local_74 [16];
  undefined4 local_64;
  undefined4 local_60;
  std::string local_5c [16];
  undefined4 local_4c;
  undefined4 local_48;
  void *local_44 [4];
  undefined4 local_34;
  uint local_30;
  void *local_2c [4];
  uint local_1c;
  uint local_18;
  std::string *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005c9f17;
  // [seh] local_10 = ExceptionList;
  // [cookie] pbVar3 = (std::string *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  local_14 = pbVar3;
  cleanupRender();
  if ((*(int *)&this->roomObject) == 0) goto LAB_00563747;
  pbVar4 = (std::string *)strUsingArgs((char *)local_2c);
  // [seh] local_8 = 0;
  pSVar5 = cocos2d::ui::Scale9Sprite::create(*pbVar4);
  // [seh] local_8 = 0xffffffff;
  if (0xf < local_18) {
    pnVar13 = (nothrow_t *)(local_18 + 1);
    pvVar12 = local_2c[0];
    if ((nothrow_t *)0xfff < pnVar13) {
      pvVar12 = *(void **)((int)local_2c[0] + -4);
      pnVar13 = (nothrow_t *)(local_18 + 0x24);
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar12))) {
LAB_00562b84:
        // [seh] local_8 = 0xffffffff;
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar12,pnVar13);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
  iVar15 = *(int *)pSVar5;
  new ((Size *)&local_110) cocos2d::Size((float)this->barHeight,(float)this->barWidth);
  (**(code **)(iVar15 + 0xac))();
  local_110 = 0;
  local_10c = 0;
  // [seh] local_8 = 1;
  (**(code **)(*(int *)pSVar5 + 0xa0))();
  // [seh] local_8 = 0xffffffff;
  (**(code **)(*(int *)pSVar5 + 0x48))();
  (**(code **)(*(*(int **)&this->rootNode) + 0x108))();
  if (this->singleLabelMode == (byte)0x0) {
    if ((*(char *)((*(int *)&this->roomObject) + 0x3a4) != '\0') ||
       (pcVar14 = "%c_SystemBar_HelpIcon.png", *(char *)((*(int *)&this->roomObject) + 0x3a5) != '\0')) {
      pcVar14 = "%c_SystemBar_ExitIcon.png";
    }
    strUsingArgs((char *)&uStack_174,pcVar14,(int)this->factionChar);
    pSVar6 = loadSprite(*(std::string *)(&uStack_174));
    local_108 = pSVar6;
    (**(code **)(*(int *)pSVar6 + 0x48))();
    ppAVar1 = (*(AnimationFrames ***)&this->iconSpritesEnd);
    if ((*(AnimationFrames ***)&this->iconSpritesCap) == ppAVar1) {
      ghidra::lib::vector___Emplace_reallocate
                ((ghidra::vector *)&this->iconSpritesBegin,ppAVar1,(AnimationFrames **)&local_108);
    }
    else {
      *ppAVar1 = (AnimationFrames *)pSVar6;
      (*(int *)&this->iconSpritesEnd) = (*(int *)&this->iconSpritesEnd) + 4;
    }
    (**(code **)(*(*(int **)&this->rootNode) + 0x108))();
  }
  (**(code **)(*(*(int **)&this->rootNode) + 0x48))();
  iVar15 = *(*(int **)&this->rootNode);
  new (local_130) cocos2d::Size((float)this->barHeight,(float)this->barWidth);
  (**(code **)(iVar15 + 0xac))();
  this->contentWidth = 0;
  if (*(char *)((*(int *)&this->roomObject) + 0x3a4) == '\0') {
    iVar15 = (*(int *)&this->tabsEnd) - (*(int *)&this->tabsBegin) >> 0x1f;
    iVar10 = ((*(int *)&this->tabsEnd) - (*(int *)&this->tabsBegin)) / 0x2c + iVar15;
    if (iVar10 - iVar15 == 1) {
      strUsingArgs((char *)local_2c);
      // [seh] local_8 = 2;
      if (local_1c < 0x51) {
        ghidra::str::ctor
                  ((std::string *)&stack0xfffffea4,(std::string *)local_2c);
        pUVar7 = UIText::create(*(std::string *)(&stack0xfffffea4), 0.0f, false);
        local_108 = (Sprite *)pUVar7;
        (**(code **)(*(int *)pUVar7 + 0x48))();
        (**(code **)(*(*(int **)&this->rootNode) + 0x108))();
        ppAVar1 = (*(AnimationFrames ***)&this->labelTextsEnd);
        if ((*(AnimationFrames ***)&this->labelTextsCap) == ppAVar1) {
          ghidra::lib::vector___Emplace_reallocate
                    ((ghidra::vector *)&this->labelTextsBegin,ppAVar1,(AnimationFrames **)&local_108);
          pUVar7 = (UIText *)local_108;
        }
        else {
          *ppAVar1 = (AnimationFrames *)pUVar7;
          (*(int *)&this->labelTextsEnd) = (*(int *)&this->labelTextsEnd) + 4;
        }
        pfVar8 = (float *)(**(code **)(*(int *)pUVar7 + 0xb0))();
        this->contentWidth = (int)(*pfVar8 + 2.0);
      }
      else {
        bVar2 = cc_assert_script_compatible("Very big string error.");
        if (!bVar2) {
          cocos2d::log("Assert failed: %s");
        }
      }
      // [seh] local_8 = 0xffffffff;
      if (0xf < local_18) {
        pnVar13 = (nothrow_t *)(local_18 + 1);
        pvVar12 = local_2c[0];
        if ((nothrow_t *)0xfff < pnVar13) {
          pvVar12 = *(void **)((int)local_2c[0] + -4);
          pnVar13 = (nothrow_t *)(local_18 + 0x24);
          if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar12))) {
                    // WARNING: Subroutine does not return
            _invalid_parameter_noinfo_noreturn();
          }
        }
        operator_delete(pvVar12,pnVar13);
      }
    }
    else if ((iVar10 != iVar15) && (local_10c = 0, iVar10 != iVar15)) {
      iVar15 = 0;
      local_114 = 0;
      do {
        bVar2 = ghidra::lib::_Traits_equal___x28_x29("",0,(char *)pbVar3,(uint)unaff_EDI);
        if (!bVar2) {
          local_34 = 0;
          local_30 = 0xf;
          *(undefined1 *)&local_44[0] = bVar2;
          ghidra::str::assign((std::string *)local_44,"Unknown",7);
          // [seh] local_8 = 3;
          local_dc = 0;
          local_d8 = 0xf;
          local_ec[0] = (std::string)0x0;
          ghidra::str::assign(local_ec,"Cargo",5);
          // [seh] local_8._0_1_ = 4;
          local_c4 = 0;
          local_c0 = 0xf;
          local_d4[0] = (std::string)0x0;
          ghidra::str::assign(local_d4,"Helm",4);
          // [seh] local_8._0_1_ = 5;
          local_ac = 0;
          local_a8 = 0xf;
          local_bc[0] = (std::string)0x0;
          ghidra::str::assign(local_bc,"PComms",6);
          // [seh] local_8._0_1_ = 6;
          local_94 = 0;
          local_90 = 0xf;
          local_a4[0] = (std::string)0x0;
          ghidra::str::assign(local_a4,"RTComms",7);
          // [seh] local_8._0_1_ = 7;
          local_7c = 0;
          local_78 = 0xf;
          local_8c[0] = (std::string)0x0;
          ghidra::str::assign(local_8c,"Weapons",7);
          // [seh] local_8._0_1_ = 8;
          local_64 = 0;
          local_60 = 0xf;
          local_74[0] = (std::string)0x0;
          ghidra::str::assign(local_74,"AdminTerm",9);
          // [seh] local_8._0_1_ = 9;
          local_4c = 0;
          local_48 = 0xf;
          local_5c[0] = (std::string)0x0;
          ghidra::str::assign(local_5c,"DockingPerm",0xb);
          // [seh] local_8._0_1_ = 10;
          local_120 = 0;
          local_11c = (std::string *)0x0;
          local_118 = 0;
          ghidra::lib::vector___Range_construct_or_tidy((ghidra::vector *)&local_120);
          // [seh] local_8 = CONCAT31(local_8._1_3_,0xc);
          _eh_vector_destructor_iterator_(local_ec,0x18,7,
                     +[](void *p){ ((std::string *)p)->~basic_string(); });
          if (((this->singleLabelMode != (byte)0x0) ||
              (pbVar4 = ghidra::lib::_Find_unchecked___x28_x29
                                  ((std::string *)((*(int *)&this->tabsBegin) + iVar15),pbVar3,
                                   unaff_EDI), pbVar4 != local_11c)) &&
             (ppvVar9 = (void **)((*(int *)&this->tabsBegin) + iVar15), local_44 != ppvVar9)) {
            ppvVar11 = ppvVar9;
            if ((void *)0xf < ppvVar9[5]) {
              ppvVar11 = (void **)*ppvVar9;
            }
            ghidra::str::assign
                      ((std::string *)local_44,(char *)ppvVar11,(uint)ppvVar9[4]);
          }
          uStack_174 = 0x5631fe;
          strUsingArgs((char *)&stack0xfffffea4);
          pSVar6 = loadSprite(*(std::string *)(&stack0xfffffea4));
          local_108 = pSVar6;
          (**(code **)(*(int *)pSVar6 + 0x48))();
          *(int *)(iVar15 + 0x1c + (*(int *)&this->tabsBegin)) = local_114;
          *(undefined4 *)(iVar15 + 0x20 + (*(int *)&this->tabsBegin)) = 0xb;
          ppAVar1 = (*(AnimationFrames ***)&this->iconSpritesEnd);
          if ((*(AnimationFrames ***)&this->iconSpritesCap) == ppAVar1) {
            ghidra::lib::vector___Emplace_reallocate
                      ((ghidra::vector *)&this->iconSpritesBegin,ppAVar1,(AnimationFrames **)&local_108);
          }
          else {
            *ppAVar1 = (AnimationFrames *)pSVar6;
            (*(int *)&this->iconSpritesEnd) = (*(int *)&this->iconSpritesEnd) + 4;
          }
          (**(code **)(*(*(int **)&this->rootNode) + 0x108))();
          this->contentWidth =
               *(int *)(iVar15 + 0x20 + (*(int *)&this->tabsBegin)) +
               *(int *)(iVar15 + 0x1c + (*(int *)&this->tabsBegin));
          ghidra::lib::vector___Tidy((ghidra::vector *)&local_120);
          // [seh] local_8 = 0xffffffff;
          if (0xf < local_30) {
            pnVar13 = (nothrow_t *)(local_30 + 1);
            pvVar12 = local_44[0];
            if ((nothrow_t *)0xfff < pnVar13) {
              pvVar12 = *(void **)((int)local_44[0] + -4);
              pnVar13 = (nothrow_t *)(local_30 + 0x24);
              if (0x1f < (uint)((int)local_44[0] + (-4 - (int)pvVar12))) goto LAB_00562b84;
            }
            operator_delete(pvVar12,pnVar13);
          }
        }
        iVar15 = iVar15 + 0x2c;
        local_10c = local_10c + 1;
        local_114 = local_114 + 0xb;
      } while (local_10c < (uint)(((*(int *)&this->tabsEnd) - (*(int *)&this->tabsBegin)) / 0x2c));
    }
  }
  else {
    ghidra::str::assign((std::string *)&stack0xfffffea4,"`!Information in Space",0x16);
    pUVar7 = UIText::create(*(std::string *)(&stack0xfffffea4), 0.0f, false);
    local_108 = (Sprite *)pUVar7;
    (**(code **)(*(int *)pUVar7 + 0x48))();
    (**(code **)(*(*(int **)&this->rootNode) + 0x108))();
    ppAVar1 = (*(AnimationFrames ***)&this->labelTextsEnd);
    if ((*(AnimationFrames ***)&this->labelTextsCap) == ppAVar1) {
      ghidra::lib::vector___Emplace_reallocate
                ((ghidra::vector *)&this->labelTextsBegin,ppAVar1,(AnimationFrames **)&local_108);
      pUVar7 = (UIText *)local_108;
    }
    else {
      *ppAVar1 = (AnimationFrames *)pUVar7;
      (*(int *)&this->labelTextsEnd) = (*(int *)&this->labelTextsEnd) + 4;
    }
    pfVar8 = (float *)(**(code **)(*(int *)pUVar7 + 0xb0))();
    this->contentWidth = (int)(*pfVar8 + 2.0);
  }
  if (this->singleLabelMode == (byte)0x0) {
    bVar2 = ghidra::lib::_Traits_equal___x28_x29("",0,(char *)pbVar3,(uint)unaff_EDI);
    if (!bVar2) {
      ghidra::str::ctor
                ((std::string *)local_2c,(std::string *)&this->barTitleText);
      // [seh] local_8 = 0xd;
      ghidra::str::ctor((std::string *)&uStack_174,(std::string *)local_2c);
      strWithMaxLength(*(std::string *)(&uStack_174), 0);
      pUVar7 = UIText::create(*(std::string *)(&uStack_174), 0.0f, false);
      this->statusLabel = pUVar7;
      ((Ref *)pUVar7)->retain();
      local_110 = 0x3f000000;
      local_10c = 0;
      // [seh] local_8._0_1_ = 0xe;
      (**(code **)(*(*(int **)&this->statusLabel) + 0xa0))();
      // [seh] local_8 = CONCAT31(local_8._1_3_,0xd);
      (**(code **)(*(*(int **)&this->statusLabel) + 0x48))();
      (**(code **)(*(*(int **)&this->rootNode) + 0x108))();
      // [seh] local_8 = 0xffffffff;
      if (0xf < local_18) {
        pnVar13 = (nothrow_t *)(local_18 + 1);
        pvVar12 = local_2c[0];
        if ((nothrow_t *)0xfff < pnVar13) {
          pvVar12 = *(void **)((int)local_2c[0] + -4);
          pnVar13 = (nothrow_t *)(local_18 + 0x24);
          if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar12))) {
                    // WARNING: Subroutine does not return
            _invalid_parameter_noinfo_noreturn();
          }
        }
LAB_005635ea:
        // [seh] local_8 = 0xffffffff;
        operator_delete(pvVar12,pnVar13);
      }
    }
  }
  else if (*(int *)(*(int *)((char *)g_gameData + 0xcc) + 0x70) == 2) {
    strUsingArgs((char *)local_2c);
    // [seh] local_8 = 0xf;
    strUsingArgs((char *)local_104);
    // [seh] local_8._0_1_ = 0x11;
    if (0xf < local_18) {
      pnVar13 = (nothrow_t *)(local_18 + 1);
      pvVar12 = local_2c[0];
      if ((nothrow_t *)0xfff < pnVar13) {
        pvVar12 = *(void **)((int)local_2c[0] + -4);
        pnVar13 = (nothrow_t *)(local_18 + 0x24);
        if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar12))) {
                    // WARNING: Subroutine does not return
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete(pvVar12,pnVar13);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
    ghidra::str::ctor((std::string *)&uStack_174,(std::string *)local_104);
    strWithMaxLength(*(std::string *)(&uStack_174), 0);
    pUVar7 = UIText::create(*(std::string *)(&uStack_174), 0.0f, false);
    this->statusLabel = pUVar7;
    ((Ref *)pUVar7)->retain();
    local_128 = 0x3f000000;
    local_124 = 0;
    // [seh] local_8._0_1_ = 0x12;
    (**(code **)(*(*(int **)&this->statusLabel) + 0xa0))();
    // [seh] local_8 = CONCAT31(local_8._1_3_,0x11);
    (**(code **)(*(*(int **)&this->statusLabel) + 0x48))();
    (**(code **)(*(*(int **)&this->rootNode) + 0x108))();
    // [seh] local_8 = 0xffffffff;
    if (0xf < local_f0) {
      pnVar13 = (nothrow_t *)(local_f0 + 1);
      pvVar12 = local_104[0];
      if ((nothrow_t *)0xfff < pnVar13) {
        pvVar12 = *(void **)((int)local_104[0] + -4);
        pnVar13 = (nothrow_t *)(local_f0 + 0x24);
        if (0x1f < (uint)((int)local_104[0] + (-4 - (int)pvVar12))) {
                    // WARNING: Subroutine does not return
          _invalid_parameter_noinfo_noreturn();
        }
      }
      goto LAB_005635ea;
    }
  }
  if ((((byte *)g_gameLogic)[0x73] != (byte)0x0) ||
     ((0 < *(int *)((char *)g_gameLogic + 100) &&
      ((timeCompressionScales[*(int *)((char *)g_gameLogic + 100)] == 2.0 ||
       (timeCompressionScales[*(int *)((char *)g_gameLogic + 100)] == 4.0)))))) {
    strUsingArgs((char *)&stack0xfffffea4);
    pSVar6 = loadSprite(*(std::string *)(&stack0xfffffea4));
    local_108 = pSVar6;
    if (pSVar6 != (Sprite *)0x0) {
      (**(code **)(*(int *)pSVar6 + 0x48))();
      ppAVar1 = (*(AnimationFrames ***)&this->iconSpritesEnd);
      if ((*(AnimationFrames ***)&this->iconSpritesCap) == ppAVar1) {
        ghidra::lib::vector___Emplace_reallocate
                  ((ghidra::vector *)&this->iconSpritesBegin,ppAVar1,(AnimationFrames **)&local_108);
      }
      else {
        *ppAVar1 = (AnimationFrames *)pSVar6;
        (*(int *)&this->iconSpritesEnd) = (*(int *)&this->iconSpritesEnd) + 4;
      }
      (**(code **)(*(*(int **)&this->rootNode) + 0x108))();
    }
  }
  this->contentWidth = this->contentWidth + 2;
  this->field_0x10 = (this->barHeight - this->contentWidth) + -0xc;
  iVar15 = *(*(int **)&this->rootNode);
  iVar10 = (**(code **)(iVar15 + 0xb0))();
  local_10c = *(uint *)(iVar10 + 4);
  local_114 = (*(int *)&this->animOffset);
  (**(code **)(*(*(int **)&this->rootNode) + 0xb0))();
  (**(code **)(iVar15 + 0x48))();
LAB_00563747:
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((uint)local_14 ^ (uint)&stack0xfffffffc);
  return;
}


// Ghidra: void __thiscall TopBar::updateBarPosition(TopBar *this)
void TopBar::updateBarPosition()

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  
  iVar3 = *(*(int **)&this->rootNode);
  iVar4 = (**(code **)(iVar3 + 0xb0))();
  fVar1 = *(float *)(iVar4 + 4);
  fVar2 = this->animOffset;
  pfVar5 = (float *)(**(code **)(*(*(int **)&this->rootNode) + 0xb0))();
  (**(code **)(iVar3 + 0x48))(*pfVar5 * 0.5,fVar1 * 0.5 - fVar2);
  return;
}
