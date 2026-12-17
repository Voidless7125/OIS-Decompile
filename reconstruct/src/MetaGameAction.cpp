// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: MetaGameAction * __thiscall MetaGameAction::MetaGameAction(MetaGameAction *this,int param_1,basic_string<> *param_3)
MetaGameAction::MetaGameAction(int param_1, std::string param_3)

{
  undefined4 uVar1;
  undefined3 uVar2;
  undefined3 uVar3;
  bool bVar4;
  std::string *pbVar5;
  int iVar6;
  std::string *pbVar7;
  Good *pGVar8;
  std::string *pbVar9;
  MetaGameAction *pMVar10;
  Stats *pSVar11;
  nothrow_t *pnVar12;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  std::string abStack_50 [8];
  undefined4 uStack_48;
  MetaGameAction *local_20 [3];
  MetaGameAction *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined1 local_8;
  undefined3 uStack_7;
  
  // [seh] puStack_c = &DAT_005bd333;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  pbVar7 = (std::string *)&this->argument;
  (*(undefined4 *)((char *)&this->argument + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->argument + 0x14)) = 0xf;
  *pbVar7 = (std::string)0x0;
  uStack_7 = 0;
  uVar2 = uStack_7;
  // [seh] local_8 = 1;
  uStack_7 = 0;
  local_14 = this;
  if (param_1 == 0) {
    this->actionType = 0;
  }
  else if (param_1 == 1) {
    this->actionType = 1;
  }
  else {
    if (param_1 != 9) {
      if (param_1 == 2) {
        pbVar7 = (std::string *)&param_3;
        if (0xf < in_stack_0000001c) {
          pbVar7 = *(std::string **)&param_3;
        }
        iVar6 = atoi((char *)pbVar7);
        this->actionType = 2;
        this->amount = iVar6;
        uVar3 = uStack_7;
        goto LAB_004a3fec;
      }
      if (param_1 == 3) {
        pbVar7 = (std::string *)&param_3;
        if (0xf < in_stack_0000001c) {
          pbVar7 = *(std::string **)&param_3;
        }
        iVar6 = atoi((char *)pbVar7);
        this->actionType = 3;
        this->amount = iVar6;
        uVar3 = uStack_7;
        goto LAB_004a3fec;
      }
      if (param_1 == 4) {
        ghidra::str::ctor(abStack_50,(std::string *)&param_3);
        splitStringBy(*(std::string *)(abStack_50), ',');
        // [seh] local_8 = 2;
        local_14 = local_20[0];
        if (0xf < *(uint *)(local_20[0] + 0x14)) {
          local_14 = *(MetaGameAction **)local_20[0];
        }
        uStack_48 = 0x4a3cef;
        ghidra::lib::transform___x28_x29();
        ghidra::str::ctor(abStack_50,(std::string *)local_20[0]);
        pGVar8 = GameData::getGoodWithShortName(*(std::string *)(abStack_50));
        uVar1 = *(undefined4 *)pGVar8;
        pbVar9 = (std::string *)(local_20[0] + 0x18);
        if (0xf < *(uint *)(local_20[0] + 0x2c)) {
          pbVar9 = *(std::string **)pbVar9;
        }
        iVar6 = atoi((char *)pbVar9);
        this->actionType = 4;
        this->goodType = uVar1;
        this->amount = iVar6;
        ghidra::lib::vector___Tidy((ghidra::vector *)local_20);
        uVar3 = uStack_7;
        goto LAB_004a3fec;
      }
      if (param_1 == 5) {
        uStack_7 = uVar2;
        ghidra::str::ctor(abStack_50,(std::string *)&param_3);
        splitStringBy(*(std::string *)(abStack_50), ',');
        // [seh] local_8 = 3;
        local_14 = local_20[0];
        if (0xf < *(uint *)(local_20[0] + 0x14)) {
          local_14 = *(MetaGameAction **)local_20[0];
        }
        uStack_48 = 0x4a3d96;
        ghidra::lib::transform___x28_x29();
        ghidra::str::ctor(abStack_50,(std::string *)local_20[0]);
        pGVar8 = GameData::getGoodWithShortName(*(std::string *)(abStack_50));
        uVar1 = *(undefined4 *)pGVar8;
        pbVar9 = (std::string *)(local_20[0] + 0x18);
        if (0xf < *(uint *)(local_20[0] + 0x2c)) {
          pbVar9 = *(std::string **)pbVar9;
        }
        iVar6 = atoi((char *)pbVar9);
        this->actionType = 5;
        this->goodType = uVar1;
        this->amount = iVar6;
        ghidra::lib::vector___Tidy((ghidra::vector *)local_20);
        uVar3 = uStack_7;
        goto LAB_004a3fec;
      }
      if (param_1 == 6) {
        this->actionType = 6;
      }
      else {
        uVar3 = uStack_7;
        if (param_1 == 0xd) {
          this->actionType = 0xd;
          goto LAB_004a3fec;
        }
        if (param_1 == 7) {
          this->actionType = 7;
        }
        else if (param_1 == 10) {
          this->actionType = 10;
        }
        else if (param_1 == 0xe) {
          this->actionType = 0xe;
        }
        else if (param_1 == 0xf) {
          this->actionType = 0xf;
        }
        else {
          if (param_1 != 0x10) {
            if (param_1 == 0xc) {
              this->actionType = 0xc;
              uStack_7 = uVar2;
              ghidra::str::ctor(abStack_50,(std::string *)&param_3);
              splitStringBy(*(std::string *)(abStack_50), ',');
              // [seh] local_8 = 4;
              pMVar10 = local_20[0] + 0x18;
              if (0xf < *(uint *)(local_20[0] + 0x2c)) {
                pMVar10 = *(MetaGameAction **)pMVar10;
              }
              iVar6 = atoi((char *)pMVar10);
              this->amount = iVar6;
              ghidra::lib::basic_string__operator_x3d(pbVar7,(std::string *)local_20[0]);
              uStack_48 = 0x4a3eaf;
              ghidra::lib::transform___x28_x29();
              local_14 = (MetaGameAction *)abStack_50;
              ghidra::str::ctor(abStack_50,(std::string *)pbVar7);
              // [seh] local_8 = 5;
              pSVar11 = Singleton<Stats>::getInstance();
              // [seh] local_8 = 4;
            }
            else {
              if (param_1 != 0xb) {
                if (param_1 == 0x11) {
                  this->actionType = 0x11;
                }
                else if (param_1 == 0x12) {
                  this->actionType = 0x12;
                }
                else if (param_1 == 0x13) {
                  this->actionType = 0x13;
                }
                else {
                  if (param_1 != 0x14) goto LAB_004a3fec;
                  this->actionType = 0x14;
                }
                goto LAB_004a3fe1;
              }
              this->actionType = 0xb;
              uStack_7 = uVar2;
              ghidra::str::ctor(abStack_50,(std::string *)&param_3);
              splitStringBy(*(std::string *)(abStack_50), ',');
              // [seh] local_8 = 6;
              pMVar10 = local_20[0] + 0x18;
              if (0xf < *(uint *)(local_20[0] + 0x2c)) {
                pMVar10 = *(MetaGameAction **)pMVar10;
              }
              iVar6 = atoi((char *)pMVar10);
              this->amount = iVar6;
              ghidra::lib::basic_string__operator_x3d(pbVar7,(std::string *)local_20[0]);
              uStack_48 = 0x4a3f4f;
              ghidra::lib::transform___x28_x29();
              local_14 = (MetaGameAction *)abStack_50;
              ghidra::str::ctor(abStack_50,(std::string *)pbVar7);
              // [seh] local_8 = 7;
              pSVar11 = Singleton<Stats>::getInstance();
              // [seh] local_8 = 6;
            }
            bVar4 = (pSVar11)->hasCustomStat(*(std::string *)(abStack_50));
            if (!bVar4) {
              uStack_48 = 0x4a3f8d;
              debugPrint("ERROR","Invalid stat \'%s\'");
              bVar4 = cc_assert_script_compatible("Invalid stat");
              if (!bVar4) {
                cocos2d::log("Assert failed: %s");
              }
            }
            ghidra::lib::vector___Tidy((ghidra::vector *)local_20);
            uVar3 = uStack_7;
            goto LAB_004a3fec;
          }
          this->actionType = 0x10;
        }
      }
LAB_004a3fe1:
      uStack_7 = uVar2;
      ghidra::lib::basic_string__operator_x3d(pbVar7,(std::string *)&param_3);
      uVar3 = uStack_7;
      goto LAB_004a3fec;
    }
    this->actionType = 9;
  }
  uVar3 = uVar2;
  if (pbVar7 != (std::string *)&param_3) {
    pbVar5 = (std::string *)&param_3;
    if (0xf < in_stack_0000001c) {
      pbVar5 = *(std::string **)&param_3;
    }
    ghidra::str::assign(pbVar7,(char *)pbVar5,in_stack_00000018);
    uVar3 = uStack_7;
  }
LAB_004a3fec:
  uStack_7 = uVar3;
  if (0xf < in_stack_0000001c) {
    pnVar12 = (nothrow_t *)(in_stack_0000001c + 1);
    pbVar7 = *(std::string **)&param_3;
    if ((nothrow_t *)0xfff < pnVar12) {
      pbVar7 = *(std::string **)((char *)(*(std::string **)&param_3) - 4);
      pnVar12 = (nothrow_t *)(in_stack_0000001c + 0x24);
      if ((std::string *)0x1f < (std::string *)((char *)(*(std::string **)&param_3) + (-4 - (int)pbVar7))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pbVar7,pnVar12);
  }
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall MetaGameAction::perform(MetaGameAction *this)
void MetaGameAction::perform()

{
  char stack0xffffff88[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xffffff8c[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  BankAccount *pBVar1;
  int *piVar2;
  CargoHold *pCVar3;
  GameData *pGVar4;
  GameData *pGVar5;
  bool bVar6;
  FlagManager *pFVar7;
  FictionData *pFVar8;
  Faction *this_00;
  WeaponClass *pWVar9;
  ShipComponent *pSVar10;
  undefined4 uVar11;
  int iVar12;
  Stats *pSVar13;
  float *pfVar14;
  TradeEngine *pTVar15;
  TradeLocation *pTVar16;
  Ship *pSVar17;
  int iVar18;
  Good *pGVar19;
  int extraout_ECX;
  int extraout_ECX_00;
  GameLogic *this_01;
  void *pvVar20;
  undefined4 *puVar21;
  nothrow_t *pnVar22;
  uint uVar23;
  MetaGameAction *pMVar24;
  uint unaff_EDI;
  int *piVar25;
  uint uVar26;
  std::string local_a8 [12];
  undefined4 uStack_9c;
  std::string local_90 [12];
  undefined4 uStack_84;
  void *local_4c [5];
  uint local_38;
  void *local_34 [5];
  uint local_20;
  ShipComponent *local_1c;
  MetaGameAction *local_18;
  int *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005bd3e0;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  iVar12 = this->actionType;
  pBVar1 = *(BankAccount **)((char *)g_gameData + 0x124);
  if (iVar12 == 0) {
    local_1c = (ShipComponent *)&stack0xffffff88;
    ghidra::str::ctor
              ((std::string *)&stack0xffffff88,(std::string *)&this->argument);
    // [seh] local_8 = 0;
    pFVar7 = ghidra::any_singleton();
    // [seh] local_8 = 0xffffffff;
    (pFVar7)->setFlag(*(std::string *)(&stack0xffffff88), true);
    debugPrint("GAME","Set flag \'%s\'");
    // [seh] ExceptionList = local_10;
    return;
  }
  if (iVar12 == 1) {
    local_1c = (ShipComponent *)&stack0xffffff88;
    ghidra::str::ctor
              ((std::string *)&stack0xffffff88,(std::string *)&this->argument);
    // [seh] local_8 = 1;
    pFVar7 = ghidra::any_singleton();
    // [seh] local_8 = 0xffffffff;
    (pFVar7)->setFlag(*(std::string *)(&stack0xffffff88), false);
    debugPrint("GAME","Unset flag \'%s\'");
    // [seh] ExceptionList = local_10;
    return;
  }
  if (iVar12 == 2) {
    ghidra::str::assign((std::string *)&stack0xffffff8c,"Transfer",8);
    (pBVar1)->addTransaction(0, 0, *(std::string *)(&stack0xffffff8c));
    debugPrint("GAME","Gave %d credits to player.");
    // [seh] ExceptionList = local_10;
    return;
  }
  if (iVar12 == 9) {
    ghidra::lib::transform___x28_x29();
    local_1c = (ShipComponent *)&stack0xffffff8c;
    ghidra::str::ctor
              ((std::string *)&stack0xffffff8c,(std::string *)&this->argument);
    // [seh] local_8 = 2;
    pFVar8 = ghidra::any_singleton();
    // [seh] local_8 = 0xffffffff;
    this_00 = (pFVar8)->getFactionForID(*(std::string *)(&stack0xffffff8c));
    if (this_00 == (Faction *)0x0) {
      debugPrint("WORLD","Invalid faction \'%s\'");
      bVar6 = cc_assert_script_compatible("Invalid faction.");
      if (!bVar6) {
        cocos2d::log("Assert failed: %s");
      }
    }
    else {
      (this_00)->getAccess();
      debugPrint("GAME","Gave player license for faction %s");
      ghidra::any_singleton();
      local_1c = *(ShipComponent **)((char *)g_gameData + 0x40);
      local_14 = *(int **)((char *)g_gameData + 0x3c);
      if ((ShipComponent *)local_14 != local_1c) {
        do {
          uVar23 = 0;
          piVar25 = *(int **)(*local_14 + 0xcc);
          piVar2 = *(int **)(*local_14 + 0xd0);
          local_18 = (MetaGameAction *)((uint)((int)piVar2 + (3 - (int)piVar25)) >> 2);
          if (piVar2 < piVar25) {
            local_18 = (MetaGameAction *)0x0;
          }
          if (local_18 != (MetaGameAction *)0x0) {
            do {
              bVar6 = false;
              iVar12 = *(int *)(*piVar25 + 0x254);
              if (iVar12 != 0) {
                bVar6 = *(int *)(iVar12 + 0x158) == 1;
              }
              if ((bVar6) &&
                 (pTVar16 = *(TradeLocation **)(*piVar25 + 0x398), pTVar16 != (TradeLocation *)0x0))
              {
                (pTVar16)->clearContracts();
                (pTVar16)->populateContracts();
                (pTVar16)->restockWithContracts();
              }
              uVar23 = uVar23 + 1;
              piVar25 = piVar25 + 1;
            } while ((MetaGameAction *)uVar23 != local_18);
          }
          local_14 = local_14 + 1;
        } while ((ShipComponent *)local_14 != local_1c);
        // [seh] ExceptionList = local_10;
        return;
      }
    }
  }
  else if (iVar12 == 3) {
    if (this->amount <= *(int *)((char *)pBVar1 + 0x1c)) {
      ghidra::str::assign((std::string *)&stack0xffffff8c,"Transfer",8);
      (pBVar1)->addTransaction(0, 0, *(std::string *)(&stack0xffffff8c));
      debugPrint("GAME","Took %d credits from player.");
      // [seh] ExceptionList = local_10;
      return;
    }
  }
  else if (iVar12 == 6) {
    if (*(int *)(*(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x40) + 0x20) != 0) {
      iVar12 = -1;
      ghidra::str::ctor
                ((std::string *)&stack0xffffff88,(std::string *)&this->argument);
      pWVar9 = GameData::getWeaponClassWithIdentifier(*(std::string *)(&stack0xffffff88));
      (*(Ship **)((char *)g_gameData + 0xd0))->addWeapon(pWVar9, iVar12);
      // [seh] ExceptionList = local_10;
      return;
    }
  }
  else if (iVar12 == 7) {
    iVar12 = *(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x1f8);
    iVar18 = *(int *)(iVar12 + 0x48) - *(int *)(iVar12 + 0x44) >> 2;
    if (*(int *)(iVar12 + 4) != iVar18 && -1 < *(int *)(iVar12 + 4) - iVar18) {
      pSVar10 = (ShipComponent *)operator_new(8);
      local_18 = (MetaGameAction *)((char *)&this->argument);
      pMVar24 = local_18;
      if (0xf < (*(uint *)((char *)&this->argument + 0x14))) {
        pMVar24 = *(MetaGameAction **)local_18;
      }
      local_1c = pSVar10;
      local_1c = (ShipComponent *)atoi((char *)pMVar24);
      pGVar4 = g_gameData;
      uVar23 = 0;
      *(undefined4 *)pSVar10 = 0x42c80000;
      pGVar5 = g_gameData;
      uVar26 = *(int *)((char *)pGVar4 + 4) - *(int *)pGVar4 >> 2;
      if (uVar26 != 0) {
        local_14 = *(int **)pGVar4;
        puVar21 = local_14;
        do {
          if ((ShipComponent *)*(int *)*puVar21 == local_1c) {
            uVar11 = local_14[uVar23];
            goto LAB_004a445e;
          }
          uVar23 = uVar23 + 1;
          puVar21 = puVar21 + 1;
        } while (uVar23 < uVar26);
      }
      uVar11 = 0;
LAB_004a445e:
      *(undefined4 *)(pSVar10 + 4) = uVar11;
      (*(CargoHold **)(*(int *)((char *)pGVar5 + 0xd0) + 0x1f8))->addComponent(pSVar10);
      debugPrint("GAME","gave player component of type \'%s\'");
      // [seh] ExceptionList = local_10;
      return;
    }
  }
  else {
    if (iVar12 == 8) {
      pMVar24 = (MetaGameAction *)((char *)&this->argument);
      if (0xf < (*(uint *)((char *)&this->argument + 0x14))) {
        pMVar24 = *(MetaGameAction **)pMVar24;
      }
      iVar12 = atoi((char *)pMVar24);
      pCVar3 = *(CargoHold **)(*(int *)((char *)g_gameData + 0xd0) + 0x1f8);
      bVar6 = (pCVar3)->hasComponent(iVar12);
      if (bVar6) {
        (pCVar3)->removeComponent(*(ShipComponent **)(*(int *)((char *)pCVar3 + 0x44) + iVar12 * 4))
        ;
        debugPrint("GAME","took component of type \'%d\' from player");
        // [seh] ExceptionList = local_10;
        return;
      }
      debugPrint("GAME","couldn\'t take component type \'%d\' from player as they don\'t have it");
      // [seh] ExceptionList = local_10;
      return;
    }
    if (iVar12 == 4) {
      uVar23 = 0;
      puVar21 = *(undefined4 **)((char *)g_gameData + 0x84);
      uVar26 = *(int *)((char *)g_gameData + 0x88) - (int)puVar21 >> 2;
      if (uVar26 != 0) {
        do {
          if (*(int *)*puVar21 == this->goodType) {
            pGVar19 = *(Good **)(*(int *)((char *)g_gameData + 0x84) + uVar23 * 4);
            goto LAB_004a457c;
          }
          uVar23 = uVar23 + 1;
          puVar21 = puVar21 + 1;
        } while (uVar23 < uVar26);
      }
      pGVar19 = (Good *)0x0;
LAB_004a457c:
      iVar12 = this->amount;
      pCVar3 = *(CargoHold **)(*(int *)((char *)g_gameData + 0xd0) + 0x1f8);
      iVar18 = (pCVar3)->amountCanHold(pGVar19);
      if (iVar12 <= iVar18) {
        (pCVar3)->addToHold(this->goodType, iVar12, extraout_ECX);
        debugPrint("GAME","Added %dx cargo of type \'%d\' to player hold");
        // [seh] ExceptionList = local_10;
        return;
      }
      debugPrint("GAME","WARNING: couldn\'t add %dx cargo of type \'%d\' to player hold");
      // [seh] ExceptionList = local_10;
      return;
    }
    if (iVar12 == 5) {
      (*(CargoHold **)(*(int *)((char *)g_gameData + 0xd0) + 0x1f8))->removeFromHold(this->goodType,
                 this->amount,(int)this);
      debugPrint("GAME","Removed %dx cargo of type \'%d\' from player hold");
      // [seh] ExceptionList = local_10;
      return;
    }
    if (iVar12 == 0xc) {
      local_18 = (MetaGameAction *)&stack0xffffff8c;
      local_1c = (ShipComponent *)(float)this->amount;
      ghidra::str::ctor
                ((std::string *)&stack0xffffff8c,(std::string *)&this->argument);
      // [seh] local_8 = 3;
      pSVar13 = Singleton<Stats>::getInstance();
      // [seh] local_8 = 0xffffffff;
      (pSVar13)->setCustomStat(*(std::string *)(&stack0xffffff8c), 0.0f);
      debugPrint("GAME","Set stat %s to %d.");
      // [seh] ExceptionList = local_10;
      return;
    }
    if (iVar12 == 0xb) {
      local_1c = (ShipComponent *)(float)this->amount;
      ghidra::str::ctor((std::string *)local_34,(std::string *)&this->argument);
      // [seh] local_8 = 4;
      pSVar13 = Singleton<Stats>::getInstance();
      // [seh] local_8 = 5;
      pfVar14 = ghidra::lib::map__operator_x5b_x5d((ghidra::lib::map_t *)((char *)pSVar13 + 0x38),(std::string *)local_34);
      // [seh] local_8 = 0xffffffff;
      *pfVar14 = *pfVar14 + (float)local_1c;
      if (0xf < local_20) {
        pnVar22 = (nothrow_t *)(local_20 + 1);
        pvVar20 = local_34[0];
        if ((nothrow_t *)0xfff < pnVar22) {
          pvVar20 = *(void **)((int)local_34[0] + -4);
          pnVar22 = (nothrow_t *)(local_20 + 0x24);
          if (0x1f < (uint)((int)local_34[0] + (-4 - (int)pvVar20))) {
                    // WARNING: Subroutine does not return
            _invalid_parameter_noinfo_noreturn();
          }
        }
        operator_delete(pvVar20,pnVar22);
      }
      local_1c = (ShipComponent *)&stack0xffffff8c;
      ghidra::str::ctor
                ((std::string *)&stack0xffffff8c,(std::string *)&this->argument);
      // [seh] local_8 = 6;
      pSVar13 = Singleton<Stats>::getInstance();
      // [seh] local_8 = 0xffffffff;
      (pSVar13)->getCustomStat(*(std::string *)(&stack0xffffff8c));
      debugPrint("GAME","Changed stat %s by %d, amount now %d.");
      // [seh] ExceptionList = local_10;
      return;
    }
    if (iVar12 == 0xd) {
      bVar6 = (*(Ship **)((char *)g_gameData + 0xd0))->isDocked();
      if ((bVar6) && (*(int *)(extraout_ECX_00 + 0x178) != 0)) {
        local_1c = (ShipComponent *)&stack0xffffff8c;
        ghidra::str::ctor
                  ((std::string *)&stack0xffffff8c,
                   (std::string *)(*(int *)(extraout_ECX_00 + 0x178) + 0x238));
        // [seh] local_8 = 7;
        pTVar15 = ghidra::any_singleton();
        // [seh] local_8 = 0xffffffff;
        pTVar16 = (pTVar15)->getTradeLocation(*(std::string *)(&stack0xffffff8c), false);
        if (pTVar16 != (TradeLocation *)0x0) {
          (pTVar16)->resetContracts();
        }
      }
      debugPrint("GAME","Reset contracts.");
    }
    else if (iVar12 == 0xe) {
      local_1c = (ShipComponent *)&stack0xffffff8c;
      ghidra::str::assign((std::string *)&stack0xffffff8c,"quests_accepted",0xf);
      // [seh] local_8 = 8;
      pSVar13 = Singleton<Stats>::getInstance();
      // [seh] local_8 = 0xffffffff;
      (pSVar13)->addStat(*(std::string *)(&stack0xffffff8c), 0);
      local_1c = (ShipComponent *)&stack0xffffff88;
      uStack_84 = 0x4a4887;
      ghidra::str::assign((std::string *)&stack0xffffff88,"",0);
      local_18 = (MetaGameAction *)local_90;
      // [seh] local_8 = 9;
      local_90[0] = (std::string)0x0;
      uStack_9c = 0x4a48b3;
      ghidra::str::assign(local_90,"quests_accepted",0xf);
      // [seh] local_8 = CONCAT31(local_8._1_3_,10);
      local_a8[0] = (std::string)0x0;
      ghidra::str::assign(local_a8,"play",4);
      // [seh] local_8 = 0xffffffff;
      Analytics::logEvent(*(std::string *)(&stack0xffffff88), *(std::string *)(local_90), *(std::string *)(local_a8), 0.0f);
      debugPrint("GAME","Begun a quest.");
    }
    else if (iVar12 == 0xf) {
      local_1c = (ShipComponent *)&stack0xffffff8c;
      ghidra::str::assign((std::string *)&stack0xffffff8c,"quests_completed",0x10);
      // [seh] local_8 = 0xb;
      pSVar13 = Singleton<Stats>::getInstance();
      // [seh] local_8 = 0xffffffff;
      (pSVar13)->addStat(*(std::string *)(&stack0xffffff8c), 0);
      local_1c = (ShipComponent *)&stack0xffffff88;
      uStack_84 = 0x4a4968;
      ghidra::str::assign((std::string *)&stack0xffffff88,"",0);
      local_18 = (MetaGameAction *)local_90;
      // [seh] local_8 = 0xc;
      local_90[0] = (std::string)0x0;
      uStack_9c = 0x4a4994;
      ghidra::str::assign(local_90,"quests_completed",0x10);
      // [seh] local_8 = CONCAT31(local_8._1_3_,0xd);
      local_a8[0] = (std::string)0x0;
      ghidra::str::assign(local_a8,"play",4);
      // [seh] local_8 = 0xffffffff;
      Analytics::logEvent(*(std::string *)(&stack0xffffff88), *(std::string *)(local_90), *(std::string *)(local_a8), 0.0f);
      debugPrint("GAME","Completed a quest.");
    }
    else if (iVar12 == 0x10) {
      local_1c = (ShipComponent *)&stack0xffffff8c;
      ghidra::str::assign((std::string *)&stack0xffffff8c,"quests_failed",0xd);
      // [seh] local_8 = 0xe;
      pSVar13 = Singleton<Stats>::getInstance();
      // [seh] local_8 = 0xffffffff;
      (pSVar13)->addStat(*(std::string *)(&stack0xffffff8c), 0);
      local_1c = (ShipComponent *)&stack0xffffff88;
      uStack_84 = 0x4a4a4d;
      ghidra::str::assign((std::string *)&stack0xffffff88,"",0);
      local_18 = (MetaGameAction *)local_90;
      // [seh] local_8 = 0xf;
      local_90[0] = (std::string)0x0;
      uStack_9c = 0x4a4a79;
      ghidra::str::assign(local_90,"quests_failed",0xd);
      // [seh] local_8 = CONCAT31(local_8._1_3_,0x10);
      local_a8[0] = (std::string)0x0;
      ghidra::str::assign(local_a8,"play",4);
      // [seh] local_8 = 0xffffffff;
      Analytics::logEvent(*(std::string *)(&stack0xffffff88), *(std::string *)(local_90), *(std::string *)(local_a8), 0.0f);
      debugPrint("GAME","Failed a quest.");
    }
    else {
      if (iVar12 == 0x11) {
        pMVar24 = (MetaGameAction *)((char *)&this->argument);
        if (0xf < (*(uint *)((char *)&this->argument + 0x14))) {
          pMVar24 = *(MetaGameAction **)pMVar24;
        }
        atoi((char *)pMVar24);
        rand();
        (**(code **)(**(int **)((char *)g_gameData + 0xd0) + 0xc))();
        debugPrint("GAME","Damaged Player Ship with %d physical damage.");
        // [seh] ExceptionList = local_10;
        return;
      }
      if (iVar12 == 0x12) {
        bVar6 = ghidra::lib::_Traits_equal_t
                          // [cookie] ("",0,(char *)(___security_cookie ^ (uint)&stack0xfffffffc),unaff_EDI);
        if (bVar6) {
          ghidra::str::ctor
                    ((std::string *)&stack0xffffff8c,(std::string *)&this->argument);
          GameLogic::reportPirate();
          // [seh] ExceptionList = local_10;
          return;
        }
      }
      else if (iVar12 == 0x13) {
        bVar6 = ghidra::lib::_Traits_equal_t
                          // [cookie] ("",0,(char *)(___security_cookie ^ (uint)&stack0xfffffffc),unaff_EDI);
        if (!bVar6) {
          (this_01)->reportSmuggler();
          // [seh] ExceptionList = local_10;
          return;
        }
      }
      else if (iVar12 == 0x14) {
        ghidra::str::ctor((std::string *)local_4c,(std::string *)&this->argument)
        ;
        // [seh] local_8 = 0x11;
        ghidra::str::ctor
                  ((std::string *)&stack0xffffff8c,(std::string *)local_4c);
        pSVar17 = (*(Sector **)(*(int *)((char *)g_gameData + 0xd0) + 0x24))->getShip();
        (**(code **)**(undefined4 **)((char *)pSVar17 + 0x44))();
        if (0xf < local_38) {
          pnVar22 = (nothrow_t *)(local_38 + 1);
          pvVar20 = local_4c[0];
          if ((nothrow_t *)0xfff < pnVar22) {
            pvVar20 = *(void **)((int)local_4c[0] + -4);
            pnVar22 = (nothrow_t *)(local_38 + 0x24);
            if (0x1f < (uint)((int)local_4c[0] + (-4 - (int)pvVar20))) {
                    // WARNING: Subroutine does not return
              _invalid_parameter_noinfo_noreturn();
            }
          }
          operator_delete(pvVar20,pnVar22);
        }
      }
    }
  }
  // [seh] ExceptionList = local_10;
  return;
}


