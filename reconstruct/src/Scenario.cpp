// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"

// Scenario::<unnamed-type-teamDetails> helper type: 4 embedded strings (0x00..0x5f) +
// std::vector<int> (0x60..0x68), stride 0x6c; ctor/dtor from Scenario.c:147-260.
static void teamDetails_freeString(char *p, int bufOff, int sizeOff, int capOff) {
  uint uVar2 = *(uint *)(p + capOff);
  if (0xf < uVar2) {
    void *pv1 = *(void **)(p + bufOff);
    nothrow_t *pn4 = (nothrow_t *)(uVar2 + 1);
    void *pv3 = pv1;
    if ((nothrow_t *)0xfff < pn4) {
      pv3 = *(void **)((int)pv1 + -4);
      pn4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pv1 + (-4 - (int)pv3))) _invalid_parameter_noinfo_noreturn();
    }
    operator_delete(pv3, pn4);
  }
  *(undefined4 *)(p + sizeOff) = 0;
  *(undefined4 *)(p + capOff) = 0xf;
  p[bufOff] = 0;
}
static void *teamDetails_ctor(void *self) {
  char *p = (char *)self;
  *(undefined4 *)(p + 0x10) = 0; *(undefined4 *)(p + 0x14) = 0xf; p[0] = 0;
  *(undefined4 *)(p + 0x28) = 0; *(undefined4 *)(p + 0x2c) = 0xf; p[0x18] = 0;
  *(undefined4 *)(p + 0x40) = 0; *(undefined4 *)(p + 0x44) = 0xf; p[0x30] = 0;
  *(undefined4 *)(p + 0x58) = 0; *(undefined4 *)(p + 0x5c) = 0xf; p[0x48] = 0;
  *(undefined4 *)(p + 0x60) = 0; *(undefined4 *)(p + 0x64) = 0; *(undefined4 *)(p + 0x68) = 0;
  return self;
}
static void teamDetails_dtor(void *self) {
  char *p = (char *)self;
  void *pv1 = *(void **)(p + 0x60);
  if (pv1 != (void *)0x0) {
    nothrow_t *pn4 = (nothrow_t *)(*(int *)(p + 0x68) - (int)pv1 & 0xfffffffc);
    void *pv3 = pv1;
    if ((nothrow_t *)0xfff < pn4) {
      pv3 = *(void **)((int)pv1 + -4);
      pn4 = pn4 + 0x23;
      if (0x1f < (uint)((int)pv1 + (-4 - (int)pv3))) _invalid_parameter_noinfo_noreturn();
    }
    operator_delete(pv3, pn4);
    *(undefined4 *)(p + 0x60) = 0;
    *(undefined4 *)(p + 0x64) = 0;
    *(undefined4 *)(p + 0x68) = 0;
  }
  teamDetails_freeString(p, 0x48, 0x58, 0x5c);
  teamDetails_freeString(p, 0x30, 0x40, 0x44);
  teamDetails_freeString(p, 0x18, 0x28, 0x2c);
  teamDetails_freeString(p, 0x00, 0x10, 0x14);
}


// Ghidra: Scenario * __thiscall Scenario::Scenario(Scenario *this)
Scenario::Scenario()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  std::string *pbVar1;
  int *pSVar2;
  int iVar3;
  std::string *extraout_ECX;
  ghidra::lib::allocator_t *unaff_ESI;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005bf778;
  // [seh] local_10 = ExceptionList;
  // [cookie] pbVar1 = (std::string *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  (*(undefined4 *)((char *)&this->id + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->id + 0x14)) = 0xf;
  (*(char *)&this->id) = 0;  // Ghidra: *this = (Cls)0x0 -> empty-string SSO byte at offset 0
  (*(undefined4 *)((char *)&this->name + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->name + 0x14)) = 0xf;
  (*(char *)&this->name) = (byte)0x0;
  (*(undefined4 *)((char *)&this->shortDesc + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->shortDesc + 0x14)) = 0xf;
  (*(char *)&this->shortDesc) = (byte)0x0;
  (*(undefined4 *)((char *)&this->description + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->description + 0x14)) = 0xf;
  (*(char *)&this->description) = (byte)0x0;
  this->startMoney = 3000;
  this->mode = 2;
  this->noEmails = (byte)0x0;
  (*(undefined4 *)&this->shipsBegin) = 0;
  (*(undefined4 *)&this->shipsEnd) = 0;
  (*(undefined4 *)&this->shipsCap) = 0;
  (*(undefined4 *)((char *)&this->target + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->target + 0x14)) = 0xf;
  (*(char *)&this->target) = (byte)0x0;
  (*(undefined4 *)&this->targetObjectiveX) = 0;
  (*(undefined4 *)&this->targetObjectiveY) = 0;
  (*(undefined4 *)&this->jumpDestinationX) = 0;
  (*(undefined4 *)&this->jumpDestinationY) = 0;
  this->jumpDestinationSector = 0;
  this->pirates = 0xffffffff;
  iVar3 = 0xc;
  (*(undefined2 *)&this->field_0xb8) = 0;
  this->piratesRequiredDice[0] = 0;
  this->piratesRequiredDice[1] = 0;
  this->piratesRequiredDice[2] = 0;
  pSVar2 = &this->enemiesRequired[0];
  do {
    *(int *)pSVar2 = 0;
    *(int *)(pSVar2 + 1) = 0;
    *(int *)(pSVar2 + 2) = 0;
    iVar3 = iVar3 + -1;
    pSVar2 = pSVar2 + 3;
  } while (iVar3 != 0);
  (*(undefined4 *)((char *)&this->successFlag + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->successFlag + 0x14)) = 0xf;
  (*(char *)&this->successFlag) = (byte)0x0;
  (*(undefined4 *)((char *)&this->successText + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->successText + 0x14)) = 0xf;
  (*(char *)&this->successText) = (byte)0x0;
  (*(undefined4 *)((char *)&this->failureFlag + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->failureFlag + 0x14)) = 0xf;
  (*(char *)&this->failureFlag) = (byte)0x0;
  (*(undefined4 *)((char *)&this->failureText + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->failureText + 0x14)) = 0xf;
  (*(char *)&this->failureText) = (byte)0x0;
  // [seh] local_8 = 0xb;
  _eh_vector_constructor_iterator_((char *)&this->teamDetailsRaw,0x6c,3,teamDetails_ctor,teamDetails_dtor);
  this->forceIff = (byte)0x0;
  (*(undefined4 *)&this->showWeapons) = 0x10000;
  this->field_0x312 = (byte)0x0;
  this->describeEnemies = (byte)0x0;
  (*(undefined4 *)&this->managedSectorsBegin) = 0;
  (*(undefined4 *)&this->managedSectorsEnd) = 0;
  (*(undefined4 *)&this->managedSectorsCap) = 0;
  (*(undefined4 *)&this->navMarkersBegin) = 0;
  (*(undefined4 *)&this->navMarkersEnd) = 0;
  (*(undefined4 *)&this->navMarkersCap) = 0;
  this->field_0x330 = 0;
  this->field_0x334 = 0;
  this->field_0x338 = 0;
  this->field_0x33c = 1;
  this->field_0x340 = 1;
  this->field_0x344 = 1;
  this->field_0x348 = 0;
  this->field_0x34c = 0;
  this->field_0x350 = 0;
  this->field_0x354 = 0;
  this->field_0x364 = (byte)0x1;
  this->field_0x368 = 0;
  this->field_0x36c = 0;
  this->field_0x370 = 0;
  (*(undefined4 *)&this->field_0x374) = 0x10000;
  this->attritionTimerDice[0] = 0;
  this->attritionTimerDice[1] = 0;
  this->attritionTimerDice[2] = 0;
  (*(undefined1 **)&this->field_0x3c4) = &DAT_bf800000;
  this->field_0x3c8 = 0;
  this->field_0x3cc = 0;
  this->field_0x3d0 = 0;
  this->field_0x3d4 = 0;
  this->field_0x3d8 = 0xffffffff;
  this->field_0x3dc = 0;
  this->field_0x3e0 = 0;
  this->field_0x3e4 = 0;
  this->field_0x3e8 = 0;
  this->field_0x3ec = 0;
  this->field_0x3f0 = 0;
  (*(undefined4 *)&this->vector_0x3f4_begin) = 0;
  (*(undefined4 *)&this->vector_0x3f4_end) = 0;
  (*(undefined4 *)&this->vector_0x3f4_cap) = 0;
  this->lastCompletionState = (byte)0x0;
  this->field_0x164 = (byte)0x0;
  ghidra::lib::_Destroy_range___x28_x29(extraout_ECX,pbVar1,unaff_ESI);
  (*(undefined4 *)&this->vector_0x3f4_end) = (*(undefined4 *)&this->vector_0x3f4_begin);
  this->factionCompletion[0] = 0;
  this->field_0x394 = 0;
  this->field_0x3a0 = 0;
  this->field_0x3ac = 0;
  this->field_0x3b8 = 0;
  this->factionCompletion[1] = 0;
  this->field_0x398 = 0;
  this->field_0x3a4 = 0;
  this->field_0x3b0 = 0;
  this->field_0x3bc = 0;
  this->factionCompletion[2] = 0;
  this->field_0x39c = 0;
  this->field_0x3a8 = 0;
  this->field_0x3b4 = 0;
  this->field_0x3c0 = 0;
  this->completionState = (byte)0x1;
  this->waypointSets[0] = 1;
  this->waypointSets[1] = 1;
  this->waypointSets[2] = 1;
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall Scenario::checkCompletionStates(Scenario *this)
void Scenario::checkCompletionStates()

{
  char stack0xffffffbc[1] = {0};  // [pseudo] address of an unnamed stack slot
  byte SVar1;
  bool bVar2;
  Ship *this_00;
  FlagManager *pFVar3;
  int iVar4;
  int *pSVar5;
  uint uVar6;
  std::string abStack_40 [12];
  undefined4 local_34;
  undefined4 local_30;
  int local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  uint local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005bf7b0;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  pSVar5 = &this->factionCompletion[0];
  local_14 = 3;
  do {
    if (this->mode == 2) {
      *pSVar5 = 0;
    }
    else {
      if (this->mode == 3) {
        uVar6 = 0;
        iVar4 = (*(int *)&this->shipsBegin);
        if ((*(int *)&this->shipsEnd) - iVar4 >> 2 != 0) {
          do {
            ghidra::str::ctor
                      (abStack_40,(std::string *)(*(int *)(iVar4 + uVar6 * 4) + 0x1c));
            this_00 = GameData::getShipWithRego(*(std::string *)(abStack_40));
            if (this_00 == (Ship *)0x0) {
LAB_004cae27:
              this->factionCompletion[uVar6] = 0;
            }
            else {
              local_30 = 0x4cae23;
              bVar2 = (this_00)->isDisabled(true);
              if (!bVar2) goto LAB_004cae27;
            }
            uVar6 = uVar6 + 1;
            iVar4 = (*(int *)&this->shipsBegin);
          } while (uVar6 < (uint)((*(int *)&this->shipsEnd) - iVar4 >> 2));
        }
        *pSVar5 = 1;
      }
      else if (*pSVar5 == 0) goto LAB_004cae59;
      this->completionState = (byte)0x0;
    }
LAB_004cae59:
    pSVar5 = pSVar5 + 1;
    local_14 = local_14 + -1;
    if (local_14 == 0) {
      SVar1 = this->completionState;
      if (this->lastCompletionState != SVar1) {
        if (SVar1 != (byte)0x0) {
          local_34 = 0;
          local_30 = 0xf;
          ghidra::str::assign((std::string *)&stack0xffffffbc,"scenario_complete",0x11);
        }
        else {
          local_34 = 0;
          local_30 = 0xf;
          ghidra::str::assign((std::string *)&stack0xffffffbc,"scenario_complete",0x11);
        }
        // [seh] local_8 = (uint)(SVar1 != (byte)0x0);
        pFVar3 = ghidra::any_singleton();
        // [seh] local_8 = 0xffffffff;
        (pFVar3)->setFlag(*(std::string *)(&stack0xffffffbc), false);
        this->lastCompletionState = this->completionState;
      }
      // [seh] ExceptionList = local_10;
      return;
    }
  } while( true );
}


// Ghidra: void __thiscall Scenario::messageScenarioState(Scenario *this)
void Scenario::messageScenarioState()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  LogSystem *pLVar1;
  bool bVar2;
  char *pcVar3;
  word *pwVar4;
  NetworkServer *pNVar5;
  int *pSVar6;
  void *pvVar7;
  int *piVar8;
  nothrow_t *pnVar9;
  uint uVar10;
  uint unaff_EDI;
  void *pvVar11;
  std::string abStack_7c [4];
  undefined4 uStack_78;
  int local_4c;
  int local_48;
  void *local_44 [5];
  uint local_30;
  void *local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  uint uStack_18;
  char *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  int local_8;
  
  // [seh] puStack_c = &DAT_005bf7e0;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar3 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  pSVar6 = &this->factionCompletion[1];
  local_48 = 1;
  local_14 = pcVar3;
  do {
    local_1c = 0;
    uStack_18 = 0xf;
    local_2c = (void *)((uint)local_2c & 0xffffff00);
    // [seh] local_8 = 0;
    if (*pSVar6 == 2) {
      if (this->mode == 3) {
        pwVar4 = (word *)strUsingArgs((char *)local_44);
        if ((word *)&local_2c != pwVar4) {
          // [mislabelled-dtor] word::~word((word *)&local_2c);
          local_2c = *(void **)pwVar4;
          uStack_28 = *(undefined4 *)(pwVar4 + 4);
          uStack_24 = *(undefined4 *)(pwVar4 + 8);
          uStack_20 = *(undefined4 *)(pwVar4 + 0xc);
          local_1c = *(undefined4 *)(pwVar4 + 0x10);
          uStack_18 = *(uint *)(pwVar4 + 0x14);
          *(undefined4 *)(pwVar4 + 0x10) = 0;
          *(undefined4 *)(pwVar4 + 0x14) = 0xf;
          *pwVar4 = (word)0x0;
        }
        if (0xf < local_30) {
          pnVar9 = (nothrow_t *)(local_30 + 1);
          pvVar7 = local_44[0];
          if ((nothrow_t *)0xfff < pnVar9) {
            pvVar7 = *(void **)((int)local_44[0] + -4);
            pnVar9 = (nothrow_t *)(local_30 + 0x24);
            if (0x1f < (uint)((int)local_44[0] + (-4 - (int)pvVar7))) goto LAB_004cb255;
          }
          operator_delete(pvVar7,pnVar9);
        }
      }
      local_4c = 1;
    }
    else {
      local_4c = 1;
      if (*pSVar6 == 1) {
        if (this->mode == 3) {
          pwVar4 = (word *)strUsingArgs((char *)local_44);
          if ((word *)&local_2c != pwVar4) {
            // [mislabelled-dtor] word::~word((word *)&local_2c);
            local_2c = *(void **)pwVar4;
            uStack_28 = *(undefined4 *)(pwVar4 + 4);
            uStack_24 = *(undefined4 *)(pwVar4 + 8);
            uStack_20 = *(undefined4 *)(pwVar4 + 0xc);
            local_1c = *(undefined4 *)(pwVar4 + 0x10);
            uStack_18 = *(uint *)(pwVar4 + 0x14);
            *(undefined4 *)(pwVar4 + 0x10) = 0;
            *(undefined4 *)(pwVar4 + 0x14) = 0xf;
            *pwVar4 = (word)0x0;
          }
          if (0xf < local_30) {
            pnVar9 = (nothrow_t *)(local_30 + 1);
            pvVar7 = local_44[0];
            if ((nothrow_t *)0xfff < pnVar9) {
              pvVar7 = *(void **)((int)local_44[0] + -4);
              pnVar9 = (nothrow_t *)(local_30 + 0x24);
              if (0x1f < (uint)((int)local_44[0] + (-4 - (int)pvVar7))) goto LAB_004cb255;
            }
            operator_delete(pvVar7,pnVar9);
          }
        }
        local_4c = 0;
      }
    }
    pvVar7 = local_2c;
    bVar2 = ghidra::lib::_Traits_equal___x28_x29("",0,pcVar3,unaff_EDI);
    if (!bVar2) {
      if (((byte *)g_gameLogic)[0x72] == (byte)0x0) {
        uVar10 = 0;
        piVar8 = (int *)(*(int *)((char *)g_gameData + 0xd8) + 0xcc);
        if (*(int *)(*(int *)((char *)g_gameData + 0xd8) + 0xd0) - *piVar8 >> 2 != 0) {
          do {
            ghidra::str::ctor
                      (abStack_7c,(std::string *)(*(int *)(*piVar8 + uVar10 * 4) + 0x238));
            // [seh] local_8._0_1_ = 1;
            pNVar5 = ghidra::any_singleton();
            // [seh] local_8 = (uint)local_8._1_3_ << 8;
            bVar2 = (pNVar5)->shipHasConnectedClient(*(std::string *)(abStack_7c));
            if ((bVar2) &&
               (pLVar1 = *(LogSystem **)(uVar10 * 4 + *(int *)(*(int *)((char *)g_gameData + 0xd8) + 0xcc)),
               *(int *)((char *)pLVar1 + 100) == local_48)) {
              (pLVar1)->addLogLine(*(LogPriority *)((char *)pLVar1 + 0x224),(char *)(local_4c * 2 + 1));
              uStack_78 = 0x4cb1d7;
              debugPrint("DETAIL","Adding message for %s: \'%s\'");
            }
            uVar10 = uVar10 + 1;
            piVar8 = (int *)(*(int *)((char *)g_gameData + 0xd8) + 0xcc);
            pvVar7 = local_2c;
          } while (uVar10 < (uint)(*(int *)(*(int *)((char *)g_gameData + 0xd8) + 0xd0) - *piVar8 >> 2));
        }
      }
      else {
        pLVar1 = *(LogSystem **)((char *)g_gameData + 0xd0);
        if (*(int *)((char *)pLVar1 + 100) == local_48) {
          (pLVar1)->addLogLine(*(LogPriority *)((char *)pLVar1 + 0x224), (char *)0x3);
          pvVar7 = local_2c;
        }
      }
    }
    // [seh] local_8 = -1;
    if (0xf < uStack_18) {
      pnVar9 = (nothrow_t *)(uStack_18 + 1);
      pvVar11 = pvVar7;
      if ((nothrow_t *)0xfff < pnVar9) {
        pvVar11 = *(void **)((int)pvVar7 + -4);
        pnVar9 = (nothrow_t *)(uStack_18 + 0x24);
        if (0x1f < (uint)((int)pvVar7 + (-4 - (int)pvVar11))) {
LAB_004cb255:
                    // WARNING: Subroutine does not return
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete(pvVar11,pnVar9);
    }
    local_48 = local_48 + 1;
    pSVar6 = pSVar6 + 1;
    if (2 < local_48) {
      // [seh] ExceptionList = local_10;
      // [cookie] __security_check_cookie((uint)local_14 ^ (uint)&stack0xfffffffc);
      return;
    }
  } while( true );
}
