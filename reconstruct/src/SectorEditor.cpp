// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall SectorEditor::disable(SectorEditor *this)
void SectorEditor::disable()

{
  Director *pDVar1;
  
  this->sectorEditorActive = (byte)0x0;
  pDVar1 = cocos2d::Director::getInstance();
  (*(EventDispatcher **)(pDVar1 + 0x58))->removeEventListener(this->keyListener);
  (*(undefined4 *)&this->keyListener) = 0;
  describeCurrentState();
  return;
}


// Ghidra: void __thiscall SectorEditor::linkNavPoint(SectorEditor *this,undefined4 param_2,undefined4 param_3)
void SectorEditor::linkNavPoint(Vec2 hg_pdb_p0)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  NavPoint *this_00;
  MetaGameAction **ppMVar1;
  uint uVar2;
  NavPoint *this_01;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  GameData *pGVar6;
  char *pcVar7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined4 uVar11;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c4a39;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar2 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  this_01 = (*(Sector **)(*(int *)((char *)g_gameData + 0xd0) + 0x24))->getNavPointNear();
  pGVar6 = g_gameData;
  if (this_01 != (NavPoint *)0x0) {
    this_00 = *(NavPoint **)(*(int *)((char *)g_gameData + 0xd0) + 0x2b0);
    if (*(int *)((char *)this_01 + 4) == *(int *)((char *)this_00 + 4)) {
      piVar3 = *(int **)((char *)this_00 + 0x28);
      uVar4 = 0;
      uVar5 = *(int *)((char *)this_00 + 0x2c) - (int)piVar3 >> 2;
      if (uVar5 != 0) {
        do {
          if (*piVar3 == *(int *)this_01) {
            (this_00)->removeAdjacentNavpoint(*(int *)this_01);
            (this_01)->removeAdjacentNavpoint(**(int **)(*(int *)((char *)pGVar6 + 0xd0) + 0x2b0));
            uVar11 = *(undefined4 *)this_01;
            puVar10 = (&PTR_s_Nav_Mesh_005e1a10)[*(int *)((char *)this_01 + 4)];
            uVar9 = **(undefined4 **)(*(int *)((char *)pGVar6 + 0xd0) + 0x2b0);
            puVar8 = (&PTR_s_Nav_Mesh_005e1a10)
                     [(*(undefined4 **)(*(int *)((char *)pGVar6 + 0xd0) + 0x2b0))[1]];
            pcVar7 = "Unlinked waypoint %s #%d to %s #%d";
            goto LAB_00525cd9;
          }
          uVar4 = uVar4 + 1;
          piVar3 = piVar3 + 1;
        } while (uVar4 < uVar5);
      }
      ppMVar1 = *(MetaGameAction ***)((char *)this_00 + 0x2c);
      if (*(MetaGameAction ***)((char *)this_00 + 0x30) == ppMVar1) {
        ghidra::lib::vector___Emplace_reallocate
                  ((ghidra::vector *)((char *)this_00 + 0x28),ppMVar1,(MetaGameAction **)this_01);
        pGVar6 = g_gameData;
      }
      else {
        *ppMVar1 = *(MetaGameAction **)this_01;
        *(int *)((char *)this_00 + 0x2c) = *(int *)((char *)this_00 + 0x2c) + 4;
      }
      ppMVar1 = *(MetaGameAction ***)((char *)this_01 + 0x2c);
      if (*(MetaGameAction ***)((char *)this_01 + 0x30) == ppMVar1) {
        ghidra::lib::vector___Emplace_reallocate
                  ((ghidra::vector *)((char *)this_01 + 0x28),ppMVar1,
                   *(MetaGameAction ***)(*(int *)((char *)pGVar6 + 0xd0) + 0x2b0));
        pGVar6 = g_gameData;
      }
      else {
        *ppMVar1 = **(MetaGameAction ***)(*(int *)((char *)pGVar6 + 0xd0) + 0x2b0);
        *(int *)((char *)this_01 + 0x2c) = *(int *)((char *)this_01 + 0x2c) + 4;
      }
      uVar11 = *(undefined4 *)this_01;
      puVar10 = (&PTR_s_Nav_Mesh_005e1a10)[*(int *)((char *)this_01 + 4)];
      uVar9 = **(undefined4 **)(*(int *)((char *)pGVar6 + 0xd0) + 0x2b0);
      puVar8 = (&PTR_s_Nav_Mesh_005e1a10)[(*(undefined4 **)(*(int *)((char *)pGVar6 + 0xd0) + 0x2b0))[1]];
      pcVar7 = "Linked waypoint %s #%d to %s #%d";
LAB_00525cd9:
      debugPrint("DETAIL",pcVar7,puVar8,uVar9,puVar10,uVar11,uVar2);
      this->editMode = 2;
      describeCurrentState();
    }
  }
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall SectorEditor::addAsteroid(SectorEditor *this)
void SectorEditor::addAsteroid()

{
  word *this_00;
  int iVar1;
  AnimationFrames **ppAVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  GameData *pGVar6;
  SectorEditor *this_01;
  StellarObject *pSVar7;
  word *pwVar8;
  undefined4 *puVar9;
  int iVar10;
  void *pvVar11;
  uint uVar12;
  nothrow_t *pnVar13;
  StellarObject *pSVar14;
  uint uVar15;
  undefined1 auStack_74 [16];
  StellarObject *local_64;
  SectorEditor *local_60;
  void *local_5c [5];
  uint local_48;
  uint local_44;
  
  // [cookie] local_44 = ___security_cookie ^ (uint)auStack_74;
  local_60 = this;
  local_64 = (StellarObject *)operator_new(0xd0);
  pGVar6 = g_gameData;
  iVar10 = -1;
  uVar12 = 0;
  uVar15 = *(int *)((char *)g_gameData + 0x34) - *(int *)((char *)g_gameData + 0x30) >> 2;
  if (uVar15 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(*(int *)((char *)g_gameData + 0x30) + uVar12 * 4) + 0x38);
      if (iVar10 < iVar1) {
        iVar10 = iVar1;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar15);
  }
  pSVar7 = (StellarObject *)new ((void *)(local_64)) StellarObject(iVar10 + 1, 3);
  *(undefined4 *)((char *)pSVar7 + 0x18) = **(undefined4 **)((char *)pGVar6 + 0xd8);
  *(undefined4 *)((char *)pSVar7 + 0x1c) = *(undefined4 *)((char *)pGVar6 + 0xd8);
  local_64 = pSVar7;
  pwVar8 = (word *)strUsingArgs((char *)local_5c,"obstacle%d");
  this_00 = (word *)((char *)pSVar7 + 0x3c);
  if (this_00 != pwVar8) {
    // [mislabelled-dtor] word::~word(this_00);
    uVar3 = *(undefined4 *)(pwVar8 + 4);
    uVar4 = *(undefined4 *)(pwVar8 + 8);
    uVar5 = *(undefined4 *)(pwVar8 + 0xc);
    *(undefined4 *)this_00 = *(undefined4 *)pwVar8;
    *(undefined4 *)((char *)pSVar7 + 0x40) = uVar3;
    *(undefined4 *)((char *)pSVar7 + 0x44) = uVar4;
    *(undefined4 *)((char *)pSVar7 + 0x48) = uVar5;
    *(undefined8 *)((char *)pSVar7 + 0x4c) = *(undefined8 *)(pwVar8 + 0x10);
    *(undefined4 *)(pwVar8 + 0x10) = 0;
    *(undefined4 *)(pwVar8 + 0x14) = 0xf;
    *pwVar8 = (word)0x0;
  }
  if (0xf < local_48) {
    pnVar13 = (nothrow_t *)(local_48 + 1);
    pvVar11 = local_5c[0];
    if ((nothrow_t *)0xfff < pnVar13) {
      pvVar11 = *(void **)((int)local_5c[0] + -4);
      pnVar13 = (nothrow_t *)(local_48 + 0x24);
      if (0x1f < (uint)((int)local_5c[0] + (-4 - (int)pvVar11))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar11,pnVar13);
  }
  this_01 = local_60;
  *(double *)((char *)pSVar7 + 0x20) = (double)local_60->previewX;
  *(double *)((char *)pSVar7 + 0x28) = (double)local_60->previewY;
  *(undefined4 *)((char *)pSVar7 + 0xac) = 1;
  *(undefined4 *)((char *)pSVar7 + 0xb0) = 0x32;
  (*(Sector **)((char *)pSVar7 + 0x1c))->addStellarObject(pSVar7);
  pGVar6 = g_gameData;
  ppAVar2 = *(AnimationFrames ***)((char *)g_gameData + 0x34);
  if (*(AnimationFrames ***)((char *)g_gameData + 0x38) == ppAVar2) {
    ghidra::lib::vector___Emplace_reallocate
              ((ghidra::vector *)((char *)g_gameData + 0x30),ppAVar2,(AnimationFrames **)&local_64);
    pSVar7 = local_64;
  }
  else {
    *ppAVar2 = (AnimationFrames *)pSVar7;
    *(int *)((char *)pGVar6 + 0x34) = *(int *)((char *)pGVar6 + 0x34) + 4;
  }
  puVar9 = (undefined4 *)(*(int *)((char *)pSVar7 + 0x1c) + 0x1c);
  if (0xf < *(uint *)(*(int *)((char *)pSVar7 + 0x1c) + 0x30)) {
    puVar9 = (undefined4 *)*puVar9;
  }
  pSVar14 = (StellarObject *)((char *)pSVar7 + 0x3c);
  if (0xf < *(uint *)((char *)pSVar7 + 0x50)) {
    pSVar14 = *(StellarObject **)pSVar14;
  }
  debugPrint("DETAIL","Added asteroid field \'%s\' (density %d) to system \'%s\' at %f, %f",pSVar14,
             *(undefined4 *)((char *)pSVar7 + 0xb0),puVar9,(double)this_01->previewX,
             (double)this_01->previewY);
  *(StellarObject **)(*(int *)((char *)g_gameData + 0xd0) + 0x1a4) = pSVar7;
  (this_01)->describeCurrentState();
  // [cookie] __security_check_cookie(local_44 ^ (uint)auStack_74);
  return;
}


// Ghidra: void __thiscall SectorEditor::describeCurrentState(SectorEditor *this)
void SectorEditor::describeCurrentState()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xffffff8c[1] = {0};  // [pseudo] address of an unnamed stack slot
  int iVar1;
  int iVar2;
  std::string *pbVar3;
  UIText *pUVar4;
  void *pvVar5;
  nothrow_t *pnVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  void *local_44 [4];
  undefined4 local_34;
  uint local_30;
  void *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  int local_8;
  
  // [seh] local_8 = -1;
  // [seh] puStack_c = &DAT_005c4d41;
  // [seh] local_10 = ExceptionList;
  // [cookie] local_14 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  if (this->sectorEditorActive == (byte)0x0) {
    if ((*(int **)&this->descriptionText) != (int *)0x0) {
      (**(code **)(*(*(int **)&this->descriptionText) + 0xb4))();
    }
    goto LAB_00526410;
  }
  local_34 = 0;
  local_30 = 0xf;
  local_44[0] = (void *)((uint)local_44[0] & 0xffffff00);
  // [seh] local_8 = 0;
  ghidra::str::assign
            ((std::string *)local_44,
             "`7SECTOR EDIT MODE\n`$arrows `8[move map]\n`$left click `8[select object]\n`$space `8[add obstacle]\n`$n `8[add nav point]\n`$r `8[add spawn point]\n`$j `8[add jump point]"
             ,0xa5);
  iVar1 = this->editMode;
  if (iVar1 == 2) {
    if (*(int *)(*(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x2b0) + 4) == 0) {
LAB_00525fcd:
      pbVar3 = (std::string *)strUsingArgs((char *)local_2c);
    }
    else {
      pbVar3 = (std::string *)strUsingArgs((char *)local_2c);
    }
LAB_00525fd9:
    ghidra::lib::basic_string__operator_x3d((std::string *)local_44,pbVar3);
    if (0xf < local_18) {
      pnVar6 = (nothrow_t *)(local_18 + 1);
      pvVar5 = local_2c[0];
      if ((nothrow_t *)0xfff < pnVar6) {
        pvVar5 = *(void **)((int)local_2c[0] + -4);
        pnVar6 = (nothrow_t *)(local_18 + 0x24);
        if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar5))) goto LAB_00526014;
      }
      operator_delete(pvVar5,pnVar6);
    }
  }
  else {
    if (iVar1 == 1) {
      iVar1 = *(int *)((char *)g_gameData + 0xd0);
      if (*(int *)(iVar1 + 0x1a4) == 0) {
        if ((*(int *)(iVar1 + 0x19c) == 0) || (*(int *)(*(int *)(iVar1 + 0x19c) + 0x130) == 0)) {
          if (*(int *)(iVar1 + 0x2b0) == 0) {
            if (*(int *)(iVar1 + 0x2b4) == 0) goto LAB_00526318;
            pbVar3 = (std::string *)strUsingArgs((char *)local_2c);
          }
          else {
            pbVar3 = (std::string *)strUsingArgs((char *)local_2c);
          }
        }
        else {
          pbVar3 = (std::string *)strUsingArgs((char *)local_2c);
        }
      }
      else {
        pbVar3 = (std::string *)strUsingArgs((char *)local_2c);
      }
      goto LAB_00525fd9;
    }
    if (iVar1 == 3) {
      ghidra::str::assign
                ((std::string *)local_44,"`8Click to toggle link with other nav point",0x2b);
    }
    else {
      iVar2 = *(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x1a4);
      if (iVar2 == 0) {
        iVar2 = *(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x19c);
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0x130) == 0)) {
          if ((iVar1 == 4) || (iVar1 == 5)) goto LAB_00525fcd;
          if (iVar1 != 6) goto LAB_00526318;
          pbVar3 = (std::string *)strUsingArgs((char *)local_2c);
        }
        else {
          pbVar3 = (std::string *)strUsingArgs((char *)local_2c);
        }
        goto LAB_00525fd9;
      }
      if (*(int *)(iVar2 + 0x54) == 4) {
        uVar9 = *(undefined4 *)(iVar2 + 0xb0);
        uVar8 = *(undefined4 *)(iVar2 + 0xac);
        pcVar7 = 
        "`8nebula, variant %d, density %d%%\nrot %.0f x: %.02f y: %.02f\n`$wasd `8[move object]\n`$t `8[toggle type]\n`$i/o `8[rotate]"
        ;
LAB_0052615d:
        pbVar3 = (std::string *)strUsingArgs((char *)local_2c,pcVar7,uVar8,uVar9);
      }
      else {
        if (*(int *)(iVar2 + 0x54) == 3) {
          uVar9 = *(undefined4 *)(iVar2 + 0xb0);
          uVar8 = *(undefined4 *)(iVar2 + 0xac);
          pcVar7 = 
          "`8asteroid field, variant %d, density %d%%\nrot %.0f x: %.02f y: %.02f\n`$wasd `8[move object]\nt `8[toggle type]\n`$i/o `8[rotate]"
          ;
          goto LAB_0052615d;
        }
        pbVar3 = (std::string *)strUsingArgs((char *)local_2c);
      }
      ghidra::lib::basic_string__operator_x3d((std::string *)local_44,pbVar3);
      if (0xf < local_18) {
        pnVar6 = (nothrow_t *)(local_18 + 1);
        pvVar5 = local_2c[0];
        if ((nothrow_t *)0xfff < pnVar6) {
          pvVar5 = *(void **)((int)local_2c[0] + -4);
          pnVar6 = (nothrow_t *)(local_18 + 0x24);
          if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar5))) goto LAB_00526014;
        }
        operator_delete(pvVar5,pnVar6);
      }
      local_1c = 0;
      local_18 = 0xf;
      local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
      iVar1 = *(int *)(*(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x1a4) + 0x54);
      if ((iVar1 == 3) || (iVar1 == 4)) {
        ghidra::str::append
                  ((std::string *)local_44,
                   "`$+/- `8[change density]\n`$v `8[change variant]\n`$1/2\n`8[alter density]\n`$2/3 `8[alter cat.]"
                   ,0x5c);
      }
    }
  }
LAB_00526318:
  if ((*(int *)&this->descriptionText) == 0) {
    ghidra::str::ctor
              ((std::string *)&stack0xffffff8c,(std::string *)local_44);
    pUVar4 = UIText::create(*(std::string *)(&stack0xffffff8c), 0.0f, false);
    this->descriptionText = pUVar4;
    // [seh] local_8._0_1_ = 1;
    (**(code **)(*(int *)pUVar4 + 0xa0))();
    // [seh] local_8 = (uint)local_8._1_3_ << 8;
    iVar1 = *(*(int **)&this->descriptionText);
    (**(code **)(*(*(int **)&this->parentNode) + 0xb0))();
    (**(code **)(iVar1 + 0x48))();
    (**(code **)(*(*(int **)&this->parentNode) + 0x10c))();
  }
  ghidra::str::ctor((std::string *)&stack0xffffff8c,(std::string *)local_44)
  ;
  (this->descriptionText)->setText(*(std::string *)(&stack0xffffff8c), 1, 0);
  if (0xf < local_30) {
    pnVar6 = (nothrow_t *)(local_30 + 1);
    pvVar5 = local_44[0];
    if ((nothrow_t *)0xfff < pnVar6) {
      pvVar5 = *(void **)((int)local_44[0] + -4);
      pnVar6 = (nothrow_t *)(local_30 + 0x24);
      if (0x1f < (uint)((int)local_44[0] + (-4 - (int)pvVar5))) {
LAB_00526014:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar5,pnVar6);
  }
LAB_00526410:
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}
