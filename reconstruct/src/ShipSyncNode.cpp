// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall ShipSyncNode::~ShipSyncNode(ShipSyncNode *this)
ShipSyncNode::~ShipSyncNode()

{
  void *pvVar1;
  uint uVar2;
  void *pvVar3;
  nothrow_t *pnVar4;
  
  pvVar1 = this->sensorStatesBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar4 = (nothrow_t *)((*(int *)&this->sensorStatesCap) - (int)pvVar1 & 0xfffffff8);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = pnVar4 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_00424389;
    }
    operator_delete(pvVar3,pnVar4);
    (*(undefined4 *)&this->sensorStatesBegin) = 0;
    (*(undefined4 *)&this->sensorStatesEnd) = 0;
    (*(undefined4 *)&this->sensorStatesCap) = 0;
  }
  pvVar1 = this->hullStatesBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar4 = (nothrow_t *)((*(int *)&this->hullStatesCap) - (int)pvVar1 & 0xfffffffc);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = pnVar4 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_00424389;
    }
    operator_delete(pvVar3,pnVar4);
    (*(undefined4 *)&this->hullStatesBegin) = 0;
    (*(undefined4 *)&this->hullStatesEnd) = 0;
    (*(undefined4 *)&this->hullStatesCap) = 0;
  }
  pvVar1 = this->weaponStatesBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar4 = (nothrow_t *)((*(int *)&this->weaponStatesCap) - (int)pvVar1 & 0xfffffffc);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = pnVar4 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_00424389;
    }
    operator_delete(pvVar3,pnVar4);
    (*(undefined4 *)&this->weaponStatesBegin) = 0;
    (*(undefined4 *)&this->weaponStatesEnd) = 0;
    (*(undefined4 *)&this->weaponStatesCap) = 0;
  }
  pvVar1 = this->waypointStatesBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar4 = (nothrow_t *)((*(int *)&this->waypointStatesCap) - (int)pvVar1 & 0xfffffffc);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = pnVar4 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_00424389;
    }
    operator_delete(pvVar3,pnVar4);
    (*(undefined4 *)&this->waypointStatesBegin) = 0;
    (*(undefined4 *)&this->waypointStatesEnd) = 0;
    (*(undefined4 *)&this->waypointStatesCap) = 0;
  }
  pvVar1 = this->syncNodesBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar4 = (nothrow_t *)((*(int *)&this->syncNodesCap) - (int)pvVar1 & 0xfffffffc);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = pnVar4 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_00424389;
    }
    operator_delete(pvVar3,pnVar4);
    (*(undefined4 *)&this->syncNodesBegin) = 0;
    (*(undefined4 *)&this->syncNodesEnd) = 0;
    (*(undefined4 *)&this->syncNodesCap) = 0;
  }
  pvVar1 = this->modulesBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar4 = (nothrow_t *)((*(int *)&this->modulesCap) - (int)pvVar1 & 0xfffffffc);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = pnVar4 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_00424389;
    }
    operator_delete(pvVar3,pnVar4);
    (*(undefined4 *)&this->modulesBegin) = 0;
    (*(undefined4 *)&this->modulesEnd) = 0;
    (*(undefined4 *)&this->modulesCap) = 0;
  }
  uVar2 = (*(uint *)((char *)&this->rego + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void * *)&this->rego);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) {
LAB_00424389:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->rego + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->rego + 0x14)) = 0xf;
  (*(char *)&this->rego) = 0;  // Ghidra: *this = (Cls)0x0 -> empty-string SSO byte at offset 0
  return;
}
