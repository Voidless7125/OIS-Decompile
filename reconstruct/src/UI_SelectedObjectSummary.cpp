// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"

// [pdb-ret] ?describeDetail@SensorData@@QAE?AV?$basic_string...@@_N@Z returns std::string by
// value; scratch keeps the returned object alive across the goto labels in this function.
static char *sensorDescribeDetail_scratch(SensorData *s, bool p1)
{
  static std::string str;
  str = s->describeDetail(p1);
  return (char *)&str;
}


// Ghidra: void __thiscall UI_SelectedObjectSummary::cleanupRender(UI_SelectedObjectSummary *this)
void UI_SelectedObjectSummary::cleanupRender()

{
  if ((*(int **)&this->cornerSprite0) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->cornerSprite0) + 0x138))(1);
    (*(undefined4 *)&this->cornerSprite0) = 0;
  }
  if ((*(int **)&this->cornerSprite1) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->cornerSprite1) + 0x138))(1);
    (*(undefined4 *)&this->cornerSprite1) = 0;
  }
  if ((*(int **)&this->cornerSprite2) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->cornerSprite2) + 0x138))(1);
    (*(undefined4 *)&this->cornerSprite2) = 0;
  }
  if ((*(int **)&this->cornerSprite3) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->cornerSprite3) + 0x138))(1);
    (*(undefined4 *)&this->cornerSprite3) = 0;
  }
  if ((*(int **)&this->textLabel) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->textLabel) + 0x138))(1);
    (*(undefined4 *)&this->textLabel) = 0;
  }
  return;
}


// Ghidra: void __thiscall UI_SelectedObjectSummary::render(UI_SelectedObjectSummary *this)
void UI_SelectedObjectSummary::render()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xffffff7c[1] = {0};  // [pseudo] address of an unnamed stack slot
  int iVar1;
  UIText *pUVar2;
  Sprite *pSVar3;
  char acStack_74 [4];
  char acStack_64 [4];
  float fStack_54;
  // [seh] undefined4 *puStack_50;
  undefined4 uStack_4c;
  float fStack_44;
  // [seh] undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  // [seh] undefined4 *puStack_30;
  uint uStack_2c;
  Size local_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005cbb4d;
  // [seh] local_10 = ExceptionList;
  // [cookie] uStack_2c = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [seh] puStack_30 = (undefined4 *)0x582791;
  (**(code **)(*(int *)this + 0x290))();
  uStack_4c = 0x5827a2;
  ghidra::str::ctor((std::string *)&fStack_44,(std::string *)&this->summaryText)
  ;
  uStack_4c = 0x5827c3;
  pUVar2 = UIText::create(*(std::string *)(&fStack_44), 0.0f, false);
  this->textLabel = pUVar2;
  local_18 = 0;
  local_14 = 0;
  // [seh] local_8 = 0;
  // [seh] puStack_30 = &local_18;
  uStack_34 = 0x5827ef;
  (**(code **)(*(int *)pUVar2 + 0xa0))();
  // [seh] local_8 = 0xffffffff;
  uStack_34 = 0x40400000;
  uStack_38 = 0x40400000;
  uStack_3c = 0x582813;
  (**(code **)(*(*(int **)&this->textLabel) + 0x48))();
  uStack_3c = (*(undefined4 *)&this->textLabel);
  // [seh] puStack_40 = (undefined4 *)0x582823;
  (**(code **)(*(int *)this + 0x10c))();
  builtin_strncpy(acStack_64,"@(X",4);
  strUsingArgs((char *)&fStack_54);
  pSVar3 = loadSprite(*(std::string *)(&fStack_54));
  this->cornerSprite0 = pSVar3;
  local_18 = 0;
  local_14 = 0x3f800000;
  // [seh] local_8 = 1;
  // [seh] puStack_40 = &local_18;
  fStack_44 = 8.096036e-39;
  (**(code **)(*(int *)pSVar3 + 0xa0))();
  // [seh] local_8 = 0xffffffff;
  fStack_44 = (float)(*(int *)((char *)this + 0x2a4) + -1);
  uStack_4c = 0x5828a4;
  (**(code **)(*(*(int **)&this->cornerSprite0) + 0x48))();
  uStack_4c = (*(undefined4 *)&this->cornerSprite0);
  // [seh] puStack_50 = (undefined4 *)0x5828b4;
  (**(code **)(*(int *)this + 0x10c))();
  acStack_74[0] = -0x2f;
  acStack_74[1] = '(';
  acStack_74[2] = 'X';
  acStack_74[3] = '\0';
  strUsingArgs(acStack_64);
  pSVar3 = loadSprite(*(std::string *)(acStack_64));
  this->cornerSprite1 = pSVar3;
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  // [seh] local_8 = 2;
  // [seh] puStack_50 = &local_18;
  fStack_54 = 8.096239e-39;
  (**(code **)(*(int *)pSVar3 + 0xa0))();
  // [seh] local_8 = 0xffffffff;
  fStack_54 = (float)(*(int *)((char *)this + 0x2a4) + -1);
  (**(code **)(*(*(int **)&this->cornerSprite1) + 0x48))();
  (**(code **)(*(int *)this + 0x10c))();
  strUsingArgs(acStack_74);
  pSVar3 = loadSprite(*(std::string *)(acStack_74));
  this->cornerSprite2 = pSVar3;
  local_18 = 0;
  local_14 = 0;
  // [seh] local_8 = 3;
  acStack_64[0] = -0x5e;
  acStack_64[1] = ')';
  acStack_64[2] = 'X';
  acStack_64[3] = '\0';
  (**(code **)(*(int *)pSVar3 + 0xa0))();
  // [seh] local_8 = 0xffffffff;
  acStack_64[0] = '\0';
  acStack_64[1] = '\0';
  acStack_64[2] = -0x80;
  acStack_64[3] = '?';
  (**(code **)(*(*(int **)&this->cornerSprite2) + 0x48))();
  (**(code **)(*(int *)this + 0x10c))();
  strUsingArgs((char *)stack0xffffff7c,"%c_BrokenCorner_BottomRight.png",(int)(char)((byte *)g_gameData)[0xd4]);
  pSVar3 = loadSprite(*(std::string *)(&stack0xffffff7c));
  this->cornerSprite3 = pSVar3;
  local_18 = 0x3f800000;
  local_14 = 0;
  // [seh] local_8 = 4;
  builtin_strncpy(acStack_74,"\'*X",4);
  (**(code **)(*(int *)pSVar3 + 0xa0))();
  // [seh] local_8 = 0xffffffff;
  acStack_74[0] = '\0';
  acStack_74[1] = '\0';
  acStack_74[2] = -0x80;
  acStack_74[3] = '?';
  (**(code **)(*(*(int **)&this->cornerSprite3) + 0x48))();
  (**(code **)(*(int *)this + 0x10c))();
  iVar1 = *(int *)this;
  new (local_20) cocos2d::Size((float)*(int *)((char *)this + 0x2a0),(float)*(int *)((char *)this + 0x2a4));
  (**(code **)(iVar1 + 0xac))();
  **(undefined1 **)((char *)this + 0x288) = 1;
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall UI_SelectedObjectSummary::specialDataCheckFunction(UI_SelectedObjectSummary *this,float param_1)
void UI_SelectedObjectSummary::specialDataCheckFunction(float param_1)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xffffff00[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xffffff10[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xffffff08[1] = {0};  // [pseudo] address of an unnamed stack slot
  byte FVar1;
  SensorData *this_00;
  int iVar2;
  bool bVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  FictionData *pFVar7;
  Faction *pFVar8;
  float fVar9;
  std::string *pbVar10;
  char *pcVar11;
  std::string *pbVar12;
  int iVar13;
  int *piVar14;
  void *pvVar15;
  void *pvVar16;
  nothrow_t *pnVar17;
  uint uVar18;
  Faction *pFVar19;
  int iVar20;
  uint uVar21;
  int *piVar22;
  std::string *pbVar23;
  uint unaff_EDI;
  std::string *this_01;
  float fVar24;
  float local_d8;
  float local_d4;
  UI_SelectedObjectSummary *local_d0;
  float local_cc;
  undefined1 *local_c8;
  undefined1 local_c1;
  undefined1 *local_c0;
  void *local_bc [4];
  undefined4 local_ac;
  uint local_a8;
  void *local_a4 [4];
  undefined4 local_94;
  uint local_90;
  void *local_8c [5];
  uint local_78;
  void *local_74 [4];
  undefined4 local_64;
  uint local_60;
  void *local_5c [4];
  undefined4 local_4c;
  uint local_48;
  void *local_44 [5];
  uint local_30;
  std::string *local_2c [4];
  uint local_1c;
  uint local_18;
  char *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  int local_8;
  
  // [seh] local_8._0_1_ = 0xff;
  // [seh] local_8._1_3_ = 0xffffff;
  // [seh] puStack_c = &DAT_005cbe53;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar4 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  iVar20 = 0;
  local_c0 = (undefined1 *)0x0;
  local_d0 = this;
  local_14 = pcVar4;
  if (ShipData::currentlyBoardedShip == (Ship *)0x0) goto LAB_00584555;
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (std::string *)((uint)local_2c[0] & 0xffffff00);
  // [seh] local_8._0_1_ = 0;
  // [seh] local_8._1_3_ = 0;
  if (PresentationData::m_mapZoomLevel == 0) {
    pcVar5 = (char *)strUsingArgs((char *)local_5c);
    // [seh] local_8._0_1_ = 1;
    pcVar11 = pcVar5;
    if (0xf < *(uint *)(pcVar5 + 0x14)) {
      pcVar11 = *(char **)pcVar5;
    }
    ghidra::str::append((std::string *)local_2c,pcVar11,*(uint *)(pcVar5 + 0x10));
    // [seh] local_8._0_1_ = 0;
    if (0xf < local_48) {
      pnVar17 = (nothrow_t *)(local_48 + 1);
      pvVar15 = local_5c[0];
      if ((nothrow_t *)0xfff < pnVar17) {
        pvVar15 = *(void **)((int)local_5c[0] + -4);
        pnVar17 = (nothrow_t *)(local_48 + 0x24);
        if (0x1f < (uint)((int)local_5c[0] + (-4 - (int)pvVar15))) {
                    // WARNING: Subroutine does not return
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete(pvVar15,pnVar17);
    }
    local_4c = 0;
    local_48 = 0xf;
    local_5c[0] = (void *)((uint)local_5c[0] & 0xffffff00);
    iVar13 = *(int *)(*(int *)((char *)g_gameData + 0xd8) + 0xe8) -
             *(int *)(*(int *)((char *)g_gameData + 0xd8) + 0xe4);
    iVar20 = iVar13 >> 0x1f;
    if (iVar13 / 0x18 + iVar20 == iVar20) {
      ghidra::str::append((std::string *)local_2c,"`2  Affil. : `7none",0x13);
    }
    else {
      ghidra::str::append((std::string *)local_2c,"`2  Affil. : ",0xd);
      uVar18 = 0;
      piVar22 = (int *)(*(int *)((char *)g_gameData + 0xd8) + 0xe4);
      iVar13 = *(int *)(*(int *)((char *)g_gameData + 0xd8) + 0xe8) - *piVar22;
      iVar20 = iVar13 >> 0x1f;
      if (iVar13 / 0x18 + iVar20 != iVar20) {
        iVar20 = 0;
        do {
          local_c0 = (undefined1 *)&stack0xffffff00;
          ghidra::str::ctor
                    ((std::string *)&stack0xffffff00,(std::string *)(*piVar22 + iVar20));
          // [seh] local_8._0_1_ = 2;
          pFVar7 = ghidra::any_singleton();
          // [seh] local_8._0_1_ = 0;
          pFVar8 = (pFVar7)->getFactionForID(*(std::string *)(&stack0xffffff00));
          if (0 < (int)uVar18) {
            ghidra::str::append((std::string *)local_2c,"`2,",3);
          }
          pFVar19 = (Faction *)((char *)pFVar8 + 0x50);
          if (0xf < *(uint *)((char *)pFVar8 + 100)) {
            pFVar19 = *(Faction **)pFVar19;
          }
          pFVar8 = pFVar19;
          do {
            FVar1 = *(byte *)pFVar8;
            pFVar8 = (Faction *)((char *)pFVar8 + 1);
          } while (FVar1 != (byte)0x0);
          ghidra::str::append
                    ((std::string *)local_2c,(char *)pFVar19,(int)pFVar8 - (int)((char *)pFVar19 + 1));
          uVar18 = uVar18 + 1;
          iVar20 = iVar20 + 0x18;
          piVar22 = (int *)(*(int *)((char *)g_gameData + 0xd8) + 0xe4);
        } while (uVar18 < (uint)((*(int *)(*(int *)((char *)g_gameData + 0xd8) + 0xe8) - *piVar22) / 0x18));
      }
    }
    ghidra::str::append((std::string *)local_2c,"\n",1);
    if (*(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x1d0) != -1) {
      for (puVar6 = *(undefined4 **)((char *)g_gameData + 0x3c);
          puVar6 != *(undefined4 **)((char *)g_gameData + 0x40); puVar6 = puVar6 + 1) {
        piVar22 = (int *)*puVar6;
        if (*piVar22 == *(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x1d0)) goto LAB_00582d0f;
      }
      piVar22 = (int *)0x0;
LAB_00582d0f:
      pcVar5 = (char *)strUsingArgs((char *)local_5c);
      // [seh] local_8._0_1_ = 3;
      pcVar11 = pcVar5;
      if (0xf < *(uint *)(pcVar5 + 0x14)) {
        pcVar11 = *(char **)pcVar5;
      }
      ghidra::str::append((std::string *)local_2c,pcVar11,*(uint *)(pcVar5 + 0x10));
      // [seh] local_8 = (uint)local_8._1_3_ << 8;
      if (0xf < local_48) {
        pnVar17 = (nothrow_t *)(local_48 + 1);
        pvVar15 = local_5c[0];
        if ((nothrow_t *)0xfff < pnVar17) {
          pvVar15 = *(void **)((int)local_5c[0] + -4);
          pnVar17 = (nothrow_t *)(local_48 + 0x24);
          if (0x1f < (uint)((int)local_5c[0] + (-4 - (int)pvVar15))) {
                    // WARNING: Subroutine does not return
            _invalid_parameter_noinfo_noreturn();
          }
        }
        operator_delete(pvVar15,pnVar17);
      }
      uVar18 = 0;
      local_4c = 0;
      local_48 = 0xf;
      local_5c[0] = (void *)((uint)local_5c[0] & 0xffffff00);
      piVar14 = *(int **)(*(int *)((char *)g_gameData + 0xd8) + 0xcc);
      uVar21 = *(int *)(*(int *)((char *)g_gameData + 0xd8) + 0xd0) - (int)piVar14 >> 2;
      if (uVar21 != 0) {
        do {
          if ((*(int *)(*(int *)(*piVar14 + 0x254) + 0x158) == 2) &&
             (*(int *)(*piVar14 + 0x38c) == *piVar22)) {
            local_c1 = 1;
            goto LAB_00582dea;
          }
          uVar18 = uVar18 + 1;
          piVar14 = piVar14 + 1;
        } while (uVar18 < uVar21);
      }
      local_c1 = 0;
LAB_00582dea:
      iVar20 = piVar22[0x3a] - piVar22[0x39] >> 0x1f;
      if ((piVar22[0x3a] - piVar22[0x39]) / 0x18 + iVar20 == iVar20) {
        ghidra::str::append((std::string *)local_2c,"`2  Affil. : `7none",0x13);
      }
      else {
        ghidra::str::append((std::string *)local_2c,"`2  Affil. : ",0xd);
        iVar20 = piVar22[0x39];
        uVar18 = 0;
        iVar13 = piVar22[0x3a] - iVar20 >> 0x1f;
        if ((piVar22[0x3a] - iVar20) / 0x18 + iVar13 != iVar13) {
          local_c0 = (undefined1 *)0x0;
          do {
            local_c8 = (undefined1 *)&stack0xffffff00;
            ghidra::str::ctor
                      ((std::string *)&stack0xffffff00,(std::string *)(local_c0 + iVar20));
            // [seh] local_8._0_1_ = 4;
            pFVar7 = ghidra::any_singleton();
            // [seh] local_8 = (uint)local_8._1_3_ << 8;
            pFVar8 = (pFVar7)->getFactionForID(*(std::string *)(&stack0xffffff00));
            if (0 < (int)uVar18) {
              ghidra::str::append((std::string *)local_2c,"`2,",3);
            }
            pFVar19 = (Faction *)((char *)pFVar8 + 0x50);
            if (0xf < *(uint *)((char *)pFVar8 + 100)) {
              pFVar19 = *(Faction **)pFVar19;
            }
            pFVar8 = pFVar19;
            do {
              FVar1 = *(byte *)pFVar8;
              pFVar8 = (Faction *)((char *)pFVar8 + 1);
            } while (FVar1 != (byte)0x0);
            ghidra::str::append
                      ((std::string *)local_2c,(char *)pFVar19,(int)pFVar8 - (int)((char *)pFVar19 + 1));
            iVar20 = piVar22[0x39];
            uVar18 = uVar18 + 1;
            local_c0 = local_c0 + 0x18;
          } while (uVar18 < (uint)((piVar22[0x3a] - iVar20) / 0x18));
        }
      }
      ghidra::str::append((std::string *)local_2c,"\n",1);
      local_c8 = (undefined1 *)(int)(float)*(int *)(*(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x24) + 0x80);
      local_cc = (float)*(int *)(*(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x24) + 0x7c);
      local_d4 = (float)piVar22[0x20];
      local_d8 = (float)piVar22[0x1f];
      // [seh] local_8._0_1_ = 6;
      fVar24 = ((Vec2 *)&local_d8)->getDistanceSq(*(Vec2 *)&local_cc);
      fVar9 = (float)(0x5f3759df - ((uint)fVar24 >> 1));
      // [seh] local_8 = (uint)local_8._1_3_ << 8;
      piVar22 = *(int **)(*(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x40) + 0x14);
      local_c0 = (undefined1 *)(int)((1.5 - fVar24 * 0.5 * fVar9 * fVar9) * fVar9 * fVar24);
      if (piVar22 != (int *)0x0) {
        (**(code **)(*piVar22 + 0x10))();
      }
      pcVar5 = (char *)strUsingArgs((char *)local_44);
      // [seh] local_8._0_1_ = 7;
      pcVar11 = pcVar5;
      if (0xf < *(uint *)(pcVar5 + 0x14)) {
        pcVar11 = *(char **)pcVar5;
      }
      ghidra::str::append((std::string *)local_2c,pcVar11,*(uint *)(pcVar5 + 0x10));
      // [seh] local_8._0_1_ = 0;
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
      pcVar5 = (char *)strUsingArgs((char *)local_44);
      // [seh] local_8._0_1_ = 8;
      pcVar11 = pcVar5;
      if (0xf < *(uint *)(pcVar5 + 0x14)) {
        pcVar11 = *(char **)pcVar5;
      }
      ghidra::str::append((std::string *)local_2c,pcVar11,*(uint *)(pcVar5 + 0x10));
      pvVar15 = local_44[0];
      uVar18 = local_30;
      goto joined_r0x005838f8;
    }
  }
  else {
    this_00 = *(SensorData **)(*(int *)((char *)g_gameData + 0xd0) + 0x19c);
    if (this_00 == (SensorData *)0x0) {
      iVar20 = *(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x1a4);
      if (iVar20 == 0) {
        ghidra::str::assign((std::string *)local_2c,"`8no object selected\n",0x15);
        goto LAB_005844c3;
      }
      iVar13 = *(int *)(iVar20 + 0x54);
      if (iVar13 == 1) {
        uVar18 = 0xf;
        pcVar11 = "`2Type: `$Star\n";
LAB_00583192:
        ghidra::str::assign((std::string *)local_2c,pcVar11,uVar18);
      }
      else {
        if (iVar13 == 2) {
          pcVar11 = "`2Type: `7Moon\n";
          uVar18 = 0xf;
          goto LAB_00583192;
        }
        if (iVar13 == 0) {
          if (*(float *)(iVar20 + 0xc0) <= 0.0) {
            pcVar11 = "`2Type: `7Planet\n";
            uVar18 = 0x11;
          }
          else {
            pcVar11 = "`2Type: `0Planet\n";
            uVar18 = 0x11;
          }
          goto LAB_00583192;
        }
      }
      pcVar5 = (char *)strUsingArgs((char *)local_8c);
      // [seh] local_8._0_1_ = 0x35;
      pcVar11 = pcVar5;
      if (0xf < *(uint *)(pcVar5 + 0x14)) {
        pcVar11 = *(char **)pcVar5;
      }
      ghidra::str::append((std::string *)local_2c,pcVar11,*(uint *)(pcVar5 + 0x10));
      // [seh] local_8._0_1_ = 0;
      // [mislabelled-dtor] word::~word((word *)local_8c);
      if (*(int *)(iVar20 + 0x58) != 0) {
        pbVar10 = (std::string *)strUsingArgs((char *)local_44);
        // [seh] local_8._0_1_ = 0x36;
        ghidra::str::append((std::string *)local_2c,*pbVar10);
        // [seh] local_8._0_1_ = 0;
        // [mislabelled-dtor] word::~word((word *)local_44);
      }
      if (*(int *)(iVar20 + 0x54) == 0) {
        pbVar10 = (std::string *)strUsingArgs((char *)local_74);
        // [seh] local_8._0_1_ = 0x37;
        ghidra::str::append((std::string *)local_2c,*pbVar10);
        // [seh] local_8._0_1_ = 0;
        // [mislabelled-dtor] word::~word((word *)local_74);
      }
      if (0.0 < *(float *)(iVar20 + 0xc0)) {
        pbVar10 = (std::string *)strUsingArgs((char *)local_5c);
        // [seh] local_8._0_1_ = 0x38;
        ghidra::str::append((std::string *)local_2c,*pbVar10);
        // [seh] local_8._0_1_ = 0;
        // [mislabelled-dtor] word::~word((word *)local_5c);
      }
      if (*(int *)(iVar20 + 0x54) != 1) {
        if (*(int *)(iVar20 + 0xc4) == 0) {
          pbVar10 = (std::string *)strUsingArgs((char *)local_a4);
          // [seh] local_8._0_1_ = 0x39;
        }
        else {
          pbVar10 = (std::string *)strUsingArgs((char *)local_a4);
          // [seh] local_8._0_1_ = 0x3b;
        }
        ghidra::str::append((std::string *)local_2c,*pbVar10);
        // [seh] local_8._0_1_ = 0;
        // [mislabelled-dtor] word::~word((word *)local_a4);
      }
      local_c8 = (undefined1 *)&stack0xffffff10;
      new ((Vec2 *)&stack0xffffff10) cocos2d::Vec2((float)*(double *)(*(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x1a4) + 0x20),
                          (float)*(double *)(*(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x1a4) + 0x28));
      // [seh] local_8._0_1_ = 0x3c;
      new ((Vec2 *)&stack0xffffff08) cocos2d::Vec2((float)*(double *)(*(int *)((char *)g_gameData + 0xd0) + 0x28),
                          (float)*(double *)(*(int *)((char *)g_gameData + 0xd0) + 0x30));
      // [seh] local_8._0_1_ = 0;
      angleInDegreesFrom(*(Vec2 *)&stack0xffffff08, *(Vec2 *)&stack0xffffff10);
      pcVar5 = (char *)strUsingArgs((char *)local_8c);
      // [seh] local_8._0_1_ = 0x3d;
      pcVar11 = pcVar5;
      if (0xf < *(uint *)(pcVar5 + 0x14)) {
        pcVar11 = *(char **)pcVar5;
      }
      ghidra::str::append((std::string *)local_2c,pcVar11,*(uint *)(pcVar5 + 0x10));
      // [seh] local_8._0_1_ = 0;
      // [mislabelled-dtor] word::~word((word *)local_8c);
      new ((Vec2 *)&local_cc) cocos2d::Vec2((float)*(double *)(*(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x1a4) + 0x20),
                          (float)*(double *)(*(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x1a4) + 0x28));
      // [seh] local_8._0_1_ = 0x3e;
      new ((Vec2 *)&local_d8) cocos2d::Vec2((float)*(double *)(*(int *)((char *)g_gameData + 0xd0) + 0x28),
                          (float)*(double *)(*(int *)((char *)g_gameData + 0xd0) + 0x30));
      // [seh] local_8._0_1_ = 0x3f;
      ((Vec2 *)&local_d8)->getDistance(*(Vec2 *)&local_cc);
      pcVar5 = (char *)strUsingArgs((char *)local_8c);
      // [seh] local_8._0_1_ = 0x40;
      pcVar11 = pcVar5;
      if (0xf < *(uint *)(pcVar5 + 0x14)) {
        pcVar11 = *(char **)pcVar5;
      }
      ghidra::str::append((std::string *)local_2c,pcVar11,*(uint *)(pcVar5 + 0x10));
      // [mislabelled-dtor] word::~word((word *)local_8c);
      ((Vec2 *)&local_d8)->~Vec2();
      // [seh] local_8._0_1_ = 0;
      ((Vec2 *)&local_cc)->~Vec2();
    }
    else {
      ghidra::str::append((std::string *)local_2c,"`2Sns.: ",8);
      // [pdb-ret] describeDetail returns std::string by value (PDB ?describeDetail@SensorData@@QAE?AV?$basic_string...@@_N@Z)
      pcVar5 = sensorDescribeDetail_scratch(this_00, (bool)SUB41(local_44,0));
      // [seh] local_8._0_1_ = 9;
      pcVar11 = pcVar5;
      if (0xf < *(uint *)(pcVar5 + 0x14)) {
        pcVar11 = *(char **)pcVar5;
      }
      ghidra::str::append((std::string *)local_2c,pcVar11,*(uint *)(pcVar5 + 0x10));
      // [seh] local_8._0_1_ = 0;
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
      ghidra::str::append((std::string *)local_2c,"\n",1);
      if (((((byte *)this_00)[0x45] == (byte)0x0) || (iVar13 = *(int *)((char *)this_00 + 0xe0), iVar13 == 0))
         || (iVar13 == 1)) {
        strUsingArgs((char *)local_44);
        // [seh] local_8._0_1_ = 10;
        strUsingArgs((char *)local_5c);
        // [seh] local_8._0_1_ = 0xb;
        strUsingArgs((char *)local_a4);
        // [seh] local_8._0_1_ = 0xc;
        pcVar5 = (char *)strUsingArgs((char *)local_74);
        // [seh] local_8._0_1_ = 0xd;
        pcVar11 = pcVar5;
        if (0xf < *(uint *)(pcVar5 + 0x14)) {
          pcVar11 = *(char **)pcVar5;
        }
        ghidra::str::append((std::string *)local_2c,pcVar11,*(uint *)(pcVar5 + 0x10));
        // [seh] local_8._0_1_ = 0xc;
        if (0xf < local_60) {
          pnVar17 = (nothrow_t *)(local_60 + 1);
          pvVar15 = local_74[0];
          if ((nothrow_t *)0xfff < pnVar17) {
            pvVar15 = *(void **)((int)local_74[0] + -4);
            pnVar17 = (nothrow_t *)(local_60 + 0x24);
            if (0x1f < (uint)((int)local_74[0] + (-4 - (int)pvVar15))) goto LAB_00583119;
          }
          operator_delete(pvVar15,pnVar17);
        }
        pcVar5 = (char *)strUsingArgs((char *)local_74);
        // [seh] local_8._0_1_ = 0xe;
        pcVar11 = pcVar5;
        if (0xf < *(uint *)(pcVar5 + 0x14)) {
          pcVar11 = *(char **)pcVar5;
        }
        ghidra::str::append((std::string *)local_2c,pcVar11,*(uint *)(pcVar5 + 0x10));
        // [seh] local_8._0_1_ = 0xc;
        if (0xf < local_60) {
          pnVar17 = (nothrow_t *)(local_60 + 1);
          pvVar15 = local_74[0];
          if ((nothrow_t *)0xfff < pnVar17) {
            pvVar15 = *(void **)((int)local_74[0] + -4);
            pnVar17 = (nothrow_t *)(local_60 + 0x24);
            if (0x1f < (uint)((int)local_74[0] + (-4 - (int)pvVar15))) goto LAB_00583119;
          }
          operator_delete(pvVar15,pnVar17);
        }
        pcVar5 = (char *)strUsingArgs((char *)local_74);
        // [seh] local_8._0_1_ = 0xf;
        pcVar11 = pcVar5;
        if (0xf < *(uint *)(pcVar5 + 0x14)) {
          pcVar11 = *(char **)pcVar5;
        }
        ghidra::str::append((std::string *)local_2c,pcVar11,*(uint *)(pcVar5 + 0x10));
        // [seh] local_8._0_1_ = 0xc;
        if (0xf < local_60) {
          pnVar17 = (nothrow_t *)(local_60 + 1);
          pvVar15 = local_74[0];
          if ((nothrow_t *)0xfff < pnVar17) {
            pvVar15 = *(void **)((int)local_74[0] + -4);
            pnVar17 = (nothrow_t *)(local_60 + 0x24);
            if (0x1f < (uint)((int)local_74[0] + (-4 - (int)pvVar15))) goto LAB_00583119;
          }
          operator_delete(pvVar15,pnVar17);
        }
        local_ac = 0;
        local_a8 = 0xf;
        local_bc[0] = (void *)((uint)local_bc[0] & 0xffffff00);
        ghidra::str::assign((std::string *)local_bc,"`%unknown",9);
        // [seh] local_8._0_1_ = 0x10;
        if (*(float *)((char *)this_00 + 0x128) == -1.0) {
          pcVar11 = (char *)strUsingArgs((char *)local_74);
          // [seh] local_8._0_1_ = 0x11;
          uVar18 = *(uint *)(pcVar11 + 0x14);
        }
        else {
          pcVar11 = (char *)strUsingArgs((char *)local_74);
          // [seh] local_8._0_1_ = 0x12;
          uVar18 = *(uint *)(pcVar11 + 0x14);
        }
        pcVar5 = pcVar11;
        if (0xf < uVar18) {
          pcVar5 = *(char **)pcVar11;
        }
        ghidra::str::append((std::string *)local_2c,pcVar5,*(uint *)(pcVar11 + 0x10));
        // [seh] local_8._0_1_ = 0x10;
        if (0xf < local_60) {
          pnVar17 = (nothrow_t *)(local_60 + 1);
          pvVar15 = local_74[0];
          if ((nothrow_t *)0xfff < pnVar17) {
            pvVar15 = *(void **)((int)local_74[0] + -4);
            pnVar17 = (nothrow_t *)(local_60 + 0x24);
            if (0x1f < (uint)((int)local_74[0] + (-4 - (int)pvVar15))) goto LAB_00583119;
          }
          operator_delete(pvVar15,pnVar17);
        }
        if ((*(Ship **)((char *)this_00 + 0x130) == (Ship *)0x0) ||
           (bVar3 = (*(Ship **)((char *)this_00 + 0x130))->reactorOnline(), !bVar3)) {
          if ((*(Ship **)((char *)this_00 + 0x130) != (Ship *)0x0) &&
             (bVar3 = (*(Ship **)((char *)this_00 + 0x130))->reactorOnline(), !bVar3)) {
            pcVar11 = "inactive";
            uVar18 = 8;
            goto LAB_00584182;
          }
        }
        else {
          uVar18 = 6;
          pcVar11 = "active";
LAB_00584182:
          ghidra::str::assign((std::string *)local_bc,pcVar11,uVar18);
        }
        pcVar5 = (char *)strUsingArgs((char *)local_74);
        // [seh] local_8._0_1_ = 0x13;
        pcVar11 = pcVar5;
        if (0xf < *(uint *)(pcVar5 + 0x14)) {
          pcVar11 = *(char **)pcVar5;
        }
        ghidra::str::append((std::string *)local_2c,pcVar11,*(uint *)(pcVar5 + 0x10));
        // [seh] local_8._0_1_ = 0x10;
        if (0xf < local_60) {
          pnVar17 = (nothrow_t *)(local_60 + 1);
          pvVar15 = local_74[0];
          if ((nothrow_t *)0xfff < pnVar17) {
            pvVar15 = *(void **)((int)local_74[0] + -4);
            pnVar17 = (nothrow_t *)(local_60 + 0x24);
            if (0x1f < (uint)((int)local_74[0] + (-4 - (int)pvVar15))) goto LAB_00583119;
          }
          operator_delete(pvVar15,pnVar17);
        }
        if (((byte *)this_00)[0x10c] == (byte)0x0) {
          uVar18 = 0xd;
          pcVar11 = "`2IFF : `@no\n";
        }
        else {
          uVar18 = 0xc;
          pcVar11 = "`2IFF : yes\n";
        }
        ghidra::str::append((std::string *)local_2c,pcVar11,uVar18);
        fVar9 = *(float *)((char *)this_00 + 0x40);
        if (1.0 <= fVar9) {
          strUsingArgs((char *)local_8c);
          // [seh] local_8._0_1_ = 0x14;
          local_c0 = &DAT_00000001;
        }
        pcVar5 = (char *)strUsingArgs((char *)local_74);
        // [seh] local_8 = 0x15;
        pcVar11 = pcVar5;
        if (0xf < *(uint *)(pcVar5 + 0x14)) {
          pcVar11 = *(char **)pcVar5;
        }
        ghidra::str::append((std::string *)local_2c,pcVar11,*(uint *)(pcVar5 + 0x10));
        // [seh] local_8._0_1_ = 0x14;
        if (0xf < local_60) {
          pnVar17 = (nothrow_t *)(local_60 + 1);
          pvVar15 = local_74[0];
          if ((nothrow_t *)0xfff < pnVar17) {
            pvVar15 = *(void **)((int)local_74[0] + -4);
            pnVar17 = (nothrow_t *)(local_60 + 0x24);
            if (0x1f < (uint)((int)local_74[0] + (-4 - (int)pvVar15))) goto LAB_00583119;
          }
          operator_delete(pvVar15,pnVar17);
        }
        local_64 = 0;
        local_60 = 0xf;
        local_74[0] = (void *)((uint)local_74[0] & 0xffffff00);
        // [seh] local_8._0_1_ = 0x10;
        // [seh] local_8._1_3_ = 0;
        if ((1.0 <= fVar9) && (0xf < local_78)) {
          pnVar17 = (nothrow_t *)(local_78 + 1);
          pvVar15 = local_8c[0];
          if ((nothrow_t *)0xfff < pnVar17) {
            pvVar15 = *(void **)((int)local_8c[0] + -4);
            pnVar17 = (nothrow_t *)(local_78 + 0x24);
            if (0x1f < (uint)((int)local_8c[0] + (-4 - (int)pvVar15))) goto LAB_00583119;
          }
          operator_delete(pvVar15,pnVar17);
        }
        if ((((*(float *)((char *)this_00 + 0x118) == 0.0) &&
             (iVar20 = *(int *)((char *)this_00 + 0x130), iVar20 != 0)) &&
            (*(char *)(*(int *)(iVar20 + 0x40) + 0x34) != '\0')) &&
           (iVar20 = *(int *)(iVar20 + 0x44), iVar20 != 0)) {
          iVar13 = *(int *)(iVar20 + 0x124);
          if (((iVar13 == 0) || (*(int *)(iVar13 + 0x248) != 1)) &&
             (iVar20 = *(int *)(iVar20 + 0x70), iVar20 != 8)) {
            if (((iVar13 == 0) || (*(int *)(iVar13 + 0x248) != 2)) && (iVar20 != 7)) {
              if ((iVar20 != 1) && (iVar20 != 2)) goto LAB_005843b8;
              pcVar11 = "`2Typ.: `0Merchant\n";
              uVar18 = 0x13;
            }
            else {
              pcVar11 = "`2Typ.: `!Authority\n";
              uVar18 = 0x14;
            }
          }
          else {
            pcVar11 = "`2Typ.: `!Military\n";
            uVar18 = 0x13;
          }
          ghidra::str::append((std::string *)local_2c,pcVar11,uVar18);
        }
LAB_005843b8:
        // [seh] local_8._0_1_ = 0xc;
        if (0xf < local_a8) {
          pnVar17 = (nothrow_t *)(local_a8 + 1);
          pvVar15 = local_bc[0];
          if ((nothrow_t *)0xfff < pnVar17) {
            pvVar15 = *(void **)((int)local_bc[0] + -4);
            pnVar17 = (nothrow_t *)(local_a8 + 0x24);
            if (0x1f < (uint)((int)local_bc[0] + (-4 - (int)pvVar15))) goto LAB_00583119;
          }
          operator_delete(pvVar15,pnVar17);
        }
        // [seh] local_8._0_1_ = 0xb;
        local_ac = 0;
        local_a8 = 0xf;
        local_bc[0] = (void *)((uint)local_bc[0] & 0xffffff00);
        if (0xf < local_90) {
          pnVar17 = (nothrow_t *)(local_90 + 1);
          pvVar15 = local_a4[0];
          if ((nothrow_t *)0xfff < pnVar17) {
            pvVar15 = *(void **)((int)local_a4[0] + -4);
            pnVar17 = (nothrow_t *)(local_90 + 0x24);
            if (0x1f < (uint)((int)local_a4[0] + (-4 - (int)pvVar15))) goto LAB_00583119;
          }
          operator_delete(pvVar15,pnVar17);
        }
        // [seh] local_8._0_1_ = 10;
        local_94 = 0;
        local_90 = 0xf;
        local_a4[0] = (void *)((uint)local_a4[0] & 0xffffff00);
        if (0xf < local_48) {
          pnVar17 = (nothrow_t *)(local_48 + 1);
          pvVar15 = local_5c[0];
          if ((nothrow_t *)0xfff < pnVar17) {
            pvVar15 = *(void **)((int)local_5c[0] + -4);
            pnVar17 = (nothrow_t *)(local_48 + 0x24);
            if (0x1f < (uint)((int)local_5c[0] + (-4 - (int)pvVar15))) goto LAB_00583119;
          }
          operator_delete(pvVar15,pnVar17);
        }
        local_4c = 0;
        local_48 = 0xf;
        local_5c[0] = (void *)((uint)local_5c[0] & 0xffffff00);
        pvVar15 = local_44[0];
        uVar18 = local_30;
      }
      else if (iVar13 == 2) {
        ghidra::str::append((std::string *)local_2c,"`2Type: `$Explosion\n",0x14);
        fVar9 = *(float *)((char *)this_00 + 0x40);
        if (1.0 <= fVar9) {
          strUsingArgs((char *)local_44);
          // [seh] local_8._0_1_ = 0x16;
          local_c0 = &DAT_00000002;
        }
        pbVar10 = (std::string *)strUsingArgs((char *)local_5c);
        // [seh] local_8 = 0x17;
        ghidra::str::append((std::string *)local_2c,*pbVar10);
        // [seh] local_8 = CONCAT31(local_8._1_3_,0x16);
        if (0xf < local_48) {
          pnVar17 = (nothrow_t *)(local_48 + 1);
          pvVar15 = local_5c[0];
          if ((nothrow_t *)0xfff < pnVar17) {
            pvVar15 = *(void **)((int)local_5c[0] + -4);
            pnVar17 = (nothrow_t *)(local_48 + 0x24);
            if (0x1f < (uint)((int)local_5c[0] + (-4 - (int)pvVar15))) {
                    // WARNING: Subroutine does not return
              _invalid_parameter_noinfo_noreturn();
            }
          }
          operator_delete(pvVar15,pnVar17);
        }
        local_4c = 0;
        local_48 = 0xf;
        local_5c[0] = (void *)((uint)local_5c[0] & 0xffffff00);
        // [seh] local_8._0_1_ = 0;
        // [seh] local_8._1_3_ = 0;
        pvVar15 = local_44[0];
        uVar18 = local_30;
        if (1.0 > fVar9) goto LAB_005844c3;
      }
      else {
        iVar2 = *(int *)((char *)this_00 + 0xd8);
        if (iVar2 == 2) {
          ghidra::str::append((std::string *)local_2c,"`2Type: `%Jumpgate\n",0x13);
          pbVar10 = (std::string *)strUsingArgs((char *)local_44);
          // [seh] local_8._0_1_ = 0x18;
          ghidra::str::append((std::string *)local_2c,*pbVar10);
          pvVar15 = local_44[0];
          uVar18 = local_30;
        }
        else {
          if (iVar13 != 5) {
            if (iVar13 == 6) {
              ghidra::str::append((std::string *)local_2c,"`2Type: `!Cargo Pods\n",0x15);
              strUsingArgs((char *)local_44);
              // [seh] local_8._0_1_ = 0x1f;
              pbVar10 = (std::string *)strUsingArgs((char *)local_74);
              // [seh] local_8._0_1_ = 0x20;
              ghidra::str::append((std::string *)local_2c,*pbVar10);
              // [seh] local_8._0_1_ = 0x1f;
              if (0xf < local_60) {
                pnVar17 = (nothrow_t *)(local_60 + 1);
                pvVar15 = local_74[0];
                if ((nothrow_t *)0xfff < pnVar17) {
                  pvVar15 = *(void **)((int)local_74[0] + -4);
                  pnVar17 = (nothrow_t *)(local_60 + 0x24);
                  if (0x1f < (uint)((int)local_74[0] + (-4 - (int)pvVar15))) goto LAB_00583119;
                }
                operator_delete(pvVar15,pnVar17);
              }
              (this_00)->getSolutionString();
              // [seh] local_8._0_1_ = 0x21;
              pbVar10 = (std::string *)strUsingArgs((char *)local_8c);
              // [seh] local_8._0_1_ = 0x22;
              ghidra::str::append((std::string *)local_2c,*pbVar10);
              // [mislabelled-dtor] word::~word((word *)local_8c);
              // [seh] local_8._0_1_ = 0x1f;
              // [mislabelled-dtor] word::~word((word *)local_74);
              if (1.0 <= *(float *)((char *)this_00 + 0x40)) {
                strUsingArgs((char *)local_74);
                // [seh] local_8._0_1_ = 0x23;
                iVar20 = 8;
                local_c0 = (undefined1 *)0x8;
              }
              pbVar10 = (std::string *)strUsingArgs((char *)local_8c);
              // [seh] local_8 = 0x24;
              ghidra::str::append((std::string *)local_2c,*pbVar10);
              // [mislabelled-dtor] word::~word((word *)local_8c);
              // [seh] local_8._0_1_ = 0x1f;
            }
            else {
              if (iVar13 != 4) {
                if (iVar13 == 7) {
                  ghidra::str::append
                            ((std::string *)local_2c,"`2Type: `^Derelict\n",0x13);
                  if (*(float *)((char *)this_00 + 0x128) <= 63.0) {
                    ghidra::str::append
                              ((std::string *)local_2c,"`2Reg.: `%unknown\n",0x12);
                  }
                  else {
                    strUsingArgs((char *)local_44);
                    // [seh] local_8._0_1_ = 0x2b;
                    pbVar10 = (std::string *)strUsingArgs((char *)local_8c);
                    // [seh] local_8._0_1_ = 0x2c;
                    ghidra::str::append((std::string *)local_2c,*pbVar10);
                    // [mislabelled-dtor] word::~word((word *)local_8c);
                    // [seh] local_8._0_1_ = 0;
                    // [mislabelled-dtor] word::~word((word *)local_44);
                  }
                  (this_00)->getSolutionString();
                  // [seh] local_8._0_1_ = 0x2d;
                  pbVar10 = (std::string *)strUsingArgs((char *)local_8c);
                  // [seh] local_8._0_1_ = 0x2e;
                  ghidra::str::append((std::string *)local_2c,*pbVar10);
                  // [mislabelled-dtor] word::~word((word *)local_8c);
                  // [seh] local_8._0_1_ = 0;
                  // [mislabelled-dtor] word::~word((word *)local_44);
                  if (1.0 <= *(float *)((char *)this_00 + 0x40)) {
                    strUsingArgs((char *)local_44);
                    // [seh] local_8._0_1_ = 0x2f;
                    iVar20 = 0x20;
                    local_c0 = (undefined1 *)0x20;
                  }
                  pbVar10 = (std::string *)strUsingArgs((char *)local_8c);
                  // [seh] local_8 = 0x30;
                  ghidra::str::append((std::string *)local_2c,*pbVar10);
                  // [mislabelled-dtor] word::~word((word *)local_8c);
                  // [seh] local_8._0_1_ = 0;
                  // [seh] local_8._1_3_ = 0;
                  if (iVar20 != 0) {
                    // [mislabelled-dtor] word::~word((word *)local_44);
                  }
                }
                else {
                  if (iVar2 == 1) {
                    iVar20 = *(int *)((char *)this_00 + 0x130);
                    if ((iVar20 == 0) || (*(char *)(iVar20 + 0x388) == '\0')) {
                      if ((*(char *)(*(int *)(iVar20 + 0x40) + 0x34) != '\0') ||
                         (bVar3 = (this_00)->analysed(), bVar3)) {
                        pcVar11 = "`2Type  : `%Starbase\n";
                        uVar18 = 0x15;
                      }
                      else {
                        uVar18 = 0x14;
                        pcVar11 = "`2Type  : `%Unknown\n";
                      }
                      ghidra::str::append((std::string *)local_2c,pcVar11,uVar18);
                      pbVar10 = (std::string *)strUsingArgs((char *)local_8c);
                      // [seh] local_8._0_1_ = 0x33;
                    }
                    else {
                      ghidra::str::append
                                ((std::string *)local_2c,"`2Type  : `!Colony Vessel\n",0x1a);
                      pbVar10 = (std::string *)strUsingArgs((char *)local_8c);
                      // [seh] local_8._0_1_ = 0x31;
                      ghidra::str::append((std::string *)local_2c,*pbVar10);
                      // [seh] local_8._0_1_ = 0;
                      // [mislabelled-dtor] word::~word((word *)local_8c);
                      pbVar10 = (std::string *)strUsingArgs((char *)local_8c);
                      // [seh] local_8._0_1_ = 0x32;
                    }
                  }
                  else {
                    if (iVar2 != 3) goto LAB_005844c3;
                    ghidra::str::append
                              ((std::string *)local_2c,"`2Type  : `%Depot\n",0x12);
                    pbVar10 = (std::string *)strUsingArgs((char *)local_8c);
                    // [seh] local_8._0_1_ = 0x34;
                  }
                  ghidra::str::append((std::string *)local_2c,*pbVar10);
                  // [seh] local_8._0_1_ = 0;
                  // [mislabelled-dtor] word::~word((word *)local_8c);
                }
                goto LAB_005844c3;
              }
              ghidra::str::append((std::string *)local_2c,"`2Type: `^Debris\n",0x11);
              strUsingArgs((char *)local_44);
              // [seh] local_8._0_1_ = 0x25;
              pbVar10 = (std::string *)strUsingArgs((char *)local_8c);
              // [seh] local_8._0_1_ = 0x26;
              ghidra::str::append((std::string *)local_2c,*pbVar10);
              // [seh] local_8._0_1_ = 0x25;
              // [mislabelled-dtor] word::~word((word *)local_8c);
              (this_00)->getSolutionString();
              // [seh] local_8._0_1_ = 0x27;
              pbVar10 = (std::string *)strUsingArgs((char *)local_8c);
              // [seh] local_8._0_1_ = 0x28;
              ghidra::str::append((std::string *)local_2c,*pbVar10);
              // [mislabelled-dtor] word::~word((word *)local_8c);
              // [seh] local_8._0_1_ = 0x25;
              // [mislabelled-dtor] word::~word((word *)local_74);
              if (1.0 <= *(float *)((char *)this_00 + 0x40)) {
                strUsingArgs((char *)local_74);
                iVar20 = 0x10;
                // [seh] local_8._0_1_ = 0x29;
                local_c0 = (undefined1 *)0x10;
              }
              pbVar10 = (std::string *)strUsingArgs((char *)local_8c);
              // [seh] local_8 = 0x2a;
              ghidra::str::append((std::string *)local_2c,*pbVar10);
              // [mislabelled-dtor] word::~word((word *)local_8c);
              // [seh] local_8._0_1_ = 0x25;
            }
            // [seh] local_8._1_3_ = 0;
            if (iVar20 != 0) {
              // [mislabelled-dtor] word::~word((word *)local_74);
            }
            // [seh] local_8._0_1_ = 0;
            // [mislabelled-dtor] word::~word((word *)local_44);
            goto LAB_005844c3;
          }
          ghidra::str::append((std::string *)local_2c,"`2Type: `$Beacon\n",0x11);
          strUsingArgs((char *)local_a4);
          // [seh] local_8._0_1_ = 0x19;
          pbVar10 = (std::string *)strUsingArgs((char *)local_44);
          // [seh] local_8._0_1_ = 0x1a;
          ghidra::str::append((std::string *)local_2c,*pbVar10);
          // [seh] local_8._0_1_ = 0x19;
          if (0xf < local_30) {
            pnVar17 = (nothrow_t *)(local_30 + 1);
            pvVar15 = local_44[0];
            if ((nothrow_t *)0xfff < pnVar17) {
              pvVar15 = *(void **)((int)local_44[0] + -4);
              pnVar17 = (nothrow_t *)(local_30 + 0x24);
              if (0x1f < (uint)((int)local_44[0] + (-4 - (int)pvVar15))) goto LAB_00583119;
            }
            operator_delete(pvVar15,pnVar17);
          }
          (this_00)->getSolutionString();
          // [seh] local_8._0_1_ = 0x1b;
          pbVar10 = (std::string *)strUsingArgs((char *)local_5c);
          // [seh] local_8._0_1_ = 0x1c;
          ghidra::str::append((std::string *)local_2c,*pbVar10);
          // [seh] local_8._0_1_ = 0x1b;
          if (0xf < local_48) {
            pnVar17 = (nothrow_t *)(local_48 + 1);
            pvVar15 = local_5c[0];
            if ((nothrow_t *)0xfff < pnVar17) {
              pvVar15 = *(void **)((int)local_5c[0] + -4);
              pnVar17 = (nothrow_t *)(local_48 + 0x24);
              if (0x1f < (uint)((int)local_5c[0] + (-4 - (int)pvVar15))) goto LAB_00583119;
            }
            operator_delete(pvVar15,pnVar17);
          }
          // [seh] local_8._0_1_ = 0x19;
          local_4c = 0;
          local_48 = 0xf;
          local_5c[0] = (void *)((uint)local_5c[0] & 0xffffff00);
          if (0xf < local_30) {
            pnVar17 = (nothrow_t *)(local_30 + 1);
            pvVar15 = local_44[0];
            if ((nothrow_t *)0xfff < pnVar17) {
              pvVar15 = *(void **)((int)local_44[0] + -4);
              pnVar17 = (nothrow_t *)(local_30 + 0x24);
              if (0x1f < (uint)((int)local_44[0] + (-4 - (int)pvVar15))) goto LAB_00583119;
            }
            operator_delete(pvVar15,pnVar17);
          }
          fVar9 = *(float *)((char *)this_00 + 0x40);
          if (1.0 <= fVar9) {
            strUsingArgs((char *)local_44);
            // [seh] local_8._0_1_ = 0x1d;
            local_c0 = &DAT_00000004;
          }
          pbVar10 = (std::string *)strUsingArgs((char *)local_5c);
          // [seh] local_8 = 0x1e;
          ghidra::str::append((std::string *)local_2c,*pbVar10);
          // [seh] local_8._0_1_ = 0x1d;
          if (0xf < local_48) {
            pnVar17 = (nothrow_t *)(local_48 + 1);
            pvVar15 = local_5c[0];
            if ((nothrow_t *)0xfff < pnVar17) {
              pvVar15 = *(void **)((int)local_5c[0] + -4);
              pnVar17 = (nothrow_t *)(local_48 + 0x24);
              if (0x1f < (uint)((int)local_5c[0] + (-4 - (int)pvVar15))) goto LAB_00583119;
            }
            operator_delete(pvVar15,pnVar17);
          }
          local_4c = 0;
          local_48 = 0xf;
          local_5c[0] = (void *)((uint)local_5c[0] & 0xffffff00);
          // [seh] local_8._0_1_ = 0x19;
          // [seh] local_8._1_3_ = 0;
          pvVar15 = local_a4[0];
          uVar18 = local_90;
          if ((1.0 <= fVar9) && (0xf < local_30)) {
            pnVar17 = (nothrow_t *)(local_30 + 1);
            pvVar15 = local_44[0];
            if ((nothrow_t *)0xfff < pnVar17) {
              pvVar15 = *(void **)((int)local_44[0] + -4);
              pnVar17 = (nothrow_t *)(local_30 + 0x24);
              if (0x1f < (uint)((int)local_44[0] + (-4 - (int)pvVar15))) goto LAB_00583119;
            }
            operator_delete(pvVar15,pnVar17);
            pvVar15 = local_a4[0];
            uVar18 = local_90;
          }
        }
      }
joined_r0x005838f8:
      // [seh] local_8._0_1_ = 0;
      if (0xf < uVar18) {
        // [seh] local_8._0_1_ = 0;
        pnVar17 = (nothrow_t *)(uVar18 + 1);
        pvVar16 = pvVar15;
        if ((nothrow_t *)0xfff < pnVar17) {
          pvVar16 = *(void **)((int)pvVar15 + -4);
          pnVar17 = (nothrow_t *)(uVar18 + 0x24);
          if (0x1f < (uint)((int)pvVar15 + (-4 - (int)pvVar16))) goto LAB_00583119;
        }
        operator_delete(pvVar16,pnVar17);
      }
    }
  }
LAB_005844c3:
  uVar18 = local_18;
  pbVar23 = local_2c[0];
  this_01 = (std::string *)&local_d0->summaryText;
  pbVar12 = this_01;
  if (0xf < (*(uint *)((char *)&local_d0->summaryText + 0x14))) {
    pbVar12 = *(std::string **)this_01;
  }
  bVar3 = ghidra::lib::_Traits_equal___x28_x29((char *)pbVar12,(*(uint *)((char *)&local_d0->summaryText + 0x10)),pcVar4,unaff_EDI);
  if (!bVar3) {
    if (this_01 != (std::string *)local_2c) {
      pbVar12 = (std::string *)local_2c;
      if (0xf < uVar18) {
        pbVar12 = pbVar23;
      }
      ghidra::str::assign(this_01,(char *)pbVar12,local_1c);
    }
    (**(code **)(*(int *)local_d0 + 0x294))();
    uVar18 = local_18;
    pbVar23 = local_2c[0];
  }
  if (0xf < uVar18) {
    pnVar17 = (nothrow_t *)(uVar18 + 1);
    pbVar12 = pbVar23;
    if ((nothrow_t *)0xfff < pnVar17) {
      pbVar12 = *(std::string **)(pbVar23 + -4);
      pnVar17 = (nothrow_t *)(uVar18 + 0x24);
      if ((std::string *)0x1f < pbVar23 + (-4 - (int)pbVar12)) {
LAB_00583119:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pbVar12,pnVar17);
  }
LAB_00584555:
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((uint)local_14 ^ (uint)&stack0xfffffffc);
  return;
}
