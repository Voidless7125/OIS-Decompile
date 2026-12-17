// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: ShipInstance * __thiscall ShipInstance::ShipInstance(ShipInstance *this,Scenario *param_1)
ShipInstance::ShipInstance(Scenario * param_1)

{
  ghidra::lib::_Tree_node_t *p_Var1;
  ghidra::lib::_Tree_node_t *p_Var2;
  ghidra::lib::_Tree_comp_alloc_t *this_00;
  ghidra::lib::_Tree_comp_alloc_t *this_01;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  undefined1 local_8;  // restored: was [seh]
  undefined3 uStack_7;
  
  // [seh] puStack_c = &DAT_005bf6a3;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  (*(char *)&this->active) = 0;  // Ghidra: *this = (Cls)0x0 -> empty-string SSO byte at offset 0
  (*(undefined4 *)((char *)&this->name + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->name + 0x14)) = 0xf;
  (*(char *)&this->name) = (byte)0x0;
  (*(undefined4 *)((char *)&this->rego + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->rego + 0x14)) = 0xf;
  (*(char *)&this->rego) = (byte)0x0;
  (*(undefined4 *)((char *)&this->shipClass + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->shipClass + 0x14)) = 0xf;
  (*(char *)&this->shipClass) = (byte)0x0;
  this->locationsBegin = 0;
  this->locationsEnd = 0;
  this->locationsCap = 0;
  (*(undefined4 *)((char *)&this->locationStation + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->locationStation + 0x14)) = 0xf;
  (*(char *)&this->locationStation) = (byte)0x0;
  // [seh] local_8 = 4;
  uStack_7 = 0;
  _eh_vector_constructor_iterator_
            ((ShipInstance *)((char *)&this->waypointGroups),0xc,8,&ghidra::lib::vector__vector<ghidra::vector *>,&ghidra::lib::vector___x7evector<ghidra::vector *>);
  this->duplicateRego = (byte)0x0;
  this->weaponsBegin = 0;
  this->weaponsEnd = 0;
  this->weaponsCap = 0;
  this->noIff = (byte)0x0;
  this->podsBegin = 0;
  this->podsEnd = 0;
  this->podsCap = 0;
  // [seh] local_8 = 7;
  this->map1Head = 0;
  this->map1Size = 0;
  p_Var1 = ghidra::lib::_Tree_comp_alloc___Buyheadnode(this_00);
  (*(ghidra::lib::_Tree_node_t **)&this->map1Head) = p_Var1;
  this->stealthy = (byte)0x0;
  (*(undefined4 *)((char *)&this->dockedAt + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->dockedAt + 0x14)) = 0xf;
  (*(char *)&this->dockedAt) = (byte)0x0;
  (*(undefined4 *)((char *)&this->formationLeader + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->formationLeader + 0x14)) = 0xf;
  (*(char *)&this->formationLeader) = (byte)0x0;
  (*(undefined4 *)((char *)&this->despawnFlag + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->despawnFlag + 0x14)) = 0xf;
  (*(char *)&this->despawnFlag) = (byte)0x0;
  (*(undefined2 *)&this->chameleon) = 0;
  (*(undefined4 *)((char *)&this->attackMessage + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->attackMessage + 0x14)) = 0xf;
  (*(char *)&this->attackMessage) = (byte)0x0;
  (*(undefined4 *)((char *)&this->cancelAttackMessage + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->cancelAttackMessage + 0x14)) = 0xf;
  (*(char *)&this->cancelAttackMessage) = (byte)0x0;
  (*(undefined4 *)((char *)&this->attackFlag + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->attackFlag + 0x14)) = 0xf;
  (*(char *)&this->attackFlag) = (byte)0x0;
  (*(undefined4 *)((char *)&this->cancelAttackFlag + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->cancelAttackFlag + 0x14)) = 0xf;
  (*(char *)&this->cancelAttackFlag) = (byte)0x0;
  (*(undefined4 *)((char *)&this->detectPlayerFlag + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->detectPlayerFlag + 0x14)) = 0xf;
  (*(char *)&this->detectPlayerFlag) = (byte)0x0;
  (*(undefined4 *)((char *)&this->followPlayerOnFlag + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->followPlayerOnFlag + 0x14)) = 0xf;
  (*(char *)&this->followPlayerOnFlag) = (byte)0x0;
  (*(undefined1 **)&this->escortGraceTime) = &DAT_bf800000;
  this->escortWaypointsBegin = 0;
  this->escortWaypointsEnd = 0;
  this->escortWaypointsCap = 0;
  local_8 = CONCAT31(uStack_7,0x12);
  this->map2Head = 0;
  this->map2Size = 0;
  p_Var2 = ghidra::lib::_Tree_comp_alloc___Buyheadnode(this_01);
  (*(ghidra::lib::_Tree_node_t **)&this->map2Head) = p_Var2;
  (*(undefined4 *)((char *)&this->captain + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->captain + 0x14)) = 0xf;
  (*(char *)&this->captain) = (byte)0x0;
  this->field_0x224 = 0;
  this->field_0x228 = 0;
  this->field_0x22c = 0;
  this->field_0x230 = 0;
  this->field_0x234 = 0;
  this->field_0x238 = 0;
  this->field_0x23c = 0;
  this->field_0x240 = 0;
  this->field_0x244 = 0;
  this->look = 0;
  this->captainStyle = 4;
  this->captainExperience = 3;
  (*(undefined2 *)&this->randomiseDestinations) = 0x100;
  this->field_0x258 = 0;
  this->field_0x25c = 0;
  this->field_0x260 = 0;
  this->field_0x264 = 0;
  this->field_0x268 = 0;
  this->field_0x26c = 0;
  this->requirementsBegin = 0;
  this->requirementsEnd = 0;
  this->requirementsCap = 0;
  (*(undefined4 *)&this->spawnDate) = 0;
  (*(undefined4 *)((char *)&this->spawnDate + 0x4)) = 0;
  (*(undefined4 *)((char *)&this->spawnDate + 0x8)) = 0;
  (*(undefined4 *)((char *)&this->spawnDate + 0xc)) = 0;
  (*(undefined4 *)((char *)&this->spawnDate + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->spawnDate + 0x14)) = 0;
  this->scenario = param_1;
  (*(undefined4 *)&this->difficultyFlags[0]) = 0x1010101;
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: bool __thiscall ShipInstance::readyToSpawn(ShipInstance *this)
bool ShipInstance::readyToSpawn()

{
  CargoHold *pCVar1;
  std::string *pbVar2;
  bool bVar3;
  std::string *pbVar4;
  Ship *pSVar5;
  int iVar6;
  CargoHold *pCVar7;
  std::string *unaff_ESI;
  uint uVar8;
  std::string *unaff_EDI;
  std::string abStack_44 [12];
  undefined4 uStack_38;
  int local_10;
  int iStack_c;
  
  pCVar7 = (CargoHold *)0x0;
  if ((*(int *)((char *)g_gameData + 0xd0) != 0) &&
     (pCVar1 = *(CargoHold **)(*(int *)((char *)g_gameData + 0xd0) + 0x1f8), pCVar1 != (CargoHold *)0x0)) {
    pCVar7 = pCVar1;
  }
  uVar8 = 0;
  iVar6 = (*(int *)&this->requirementsBegin);
  if ((*(int *)&this->requirementsEnd) - iVar6 >> 2 != 0) {
    do {
      uStack_38 = 0x4ca53f;
      bVar3 = (*(Requirement **)(iVar6 + uVar8 * 4))->checkReq(pCVar7,
                         *(BankAccount **)((char *)g_gameData + 0x124));
      if (!bVar3) {
        return false;
      }
      uVar8 = uVar8 + 1;
      iVar6 = (*(int *)&this->requirementsBegin);
    } while (uVar8 < (uint)((*(int *)&this->requirementsEnd) - iVar6 >> 2));
  }
  iVar6 = this->spawnDate.year;
  if ((((iVar6 != 0) || (this->spawnDate.month != 0)) || (this->spawnDate.day != 0)) ||
     (((this->spawnDate.hour != 0 || (this->spawnDate.minute != 0)) ||
      ((*(float *)&this->spawnDate.field_0x00) != 0.0)))) {
    iStack_c = (int)((ulonglong)*(undefined8 *)((char *)g_gameLogic + 0x18c) >> 0x20);
    if (iVar6 <= iStack_c) {
      if (iVar6 < iStack_c) {
        return false;
      }
      local_10 = (int)*(undefined8 *)((char *)g_gameLogic + 0x18c);
      if (this->spawnDate.month <= local_10) {
        if (this->spawnDate.month < local_10) {
          return false;
        }
        if (this->spawnDate.day <= *(int *)((char *)g_gameLogic + 0x188)) {
          if (this->spawnDate.day < *(int *)((char *)g_gameLogic + 0x188)) {
            return false;
          }
          if (this->spawnDate.hour <= *(int *)((char *)g_gameLogic + 0x184)) {
            if (this->spawnDate.hour < *(int *)((char *)g_gameLogic + 0x184)) {
              return false;
            }
            if (this->spawnDate.minute <= *(int *)((char *)g_gameLogic + 0x180)) {
              return false;
            }
          }
        }
      }
    }
  }
  pbVar2 = *(std::string **)((*(int *)&this->scenario) + 0x3f8);
  pbVar4 = ghidra::lib::_Find_unchecked___x28_x29((std::string *)&this->rego,unaff_EDI,unaff_ESI);
  if (pbVar4 != pbVar2) {
    return false;
  }
  ghidra::str::ctor(abStack_44,(std::string *)&this->rego);
  pSVar5 = GameData::getShipWithRego(*(std::string *)(abStack_44));
  return pSVar5 == (Ship *)0x0;
}
