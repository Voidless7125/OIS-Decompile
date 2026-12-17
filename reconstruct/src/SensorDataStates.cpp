// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: bool __thiscall SensorDataStates::checkWaveform(SensorDataStates *this)
bool SensorDataStates::checkWaveform()

{
  AnimationFrames **ppAVar1;
  MetaGameAction **ppMVar2;
  AnimationFrames **ppAVar3;
  MetaGameAction **ppMVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint local_c;
  
  iVar8 = (*(int *)&this->sensorData);
  iVar7 = *(int *)(iVar8 + 0xec);
  uVar9 = *(int *)(iVar8 + 0xf0) - iVar7 >> 3;
  if (uVar9 == (*(int *)&this->waveformValuesEnd) - (*(int *)&this->waveformValuesBegin) >> 2) {
    uVar5 = *(int *)(iVar8 + 0xfc) - *(int *)((*(int *)&this->sensorData) + 0xf8) >> 3;
    if (uVar5 == (*(int *)&this->advancedValuesEnd) - (*(int *)&this->advancedValuesBegin) >> 2) {
      uVar6 = 0;
      if (uVar9 != 0) {
        do {
          if ((*(int *)(iVar7 + uVar6 * 8) != *(int *)((*(int *)&this->waveformKeysBegin) + uVar6 * 4)) ||
             (*(float *)(iVar7 + 4 + uVar6 * 8) != *(float *)((*(int *)&this->waveformValuesBegin) + uVar6 * 4)))
          goto LAB_004222d2;
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar9);
      }
      uVar9 = 0;
      if (uVar5 == 0) {
        return false;
      }
      iVar7 = (*(int *)&this->advancedKeysBegin);
      while ((*(int *)(*(int *)(iVar8 + 0xf8) + uVar9 * 8) == *(int *)(iVar7 + uVar9 * 4) &&
             (*(float *)(*(int *)(iVar8 + 0xf8) + 4 + uVar9 * 8) ==
              *(float *)((*(int *)&this->advancedValuesBegin) + uVar9 * 4)))) {
        iVar7 = (*(int *)&this->advancedKeysBegin);
        uVar9 = uVar9 + 1;
        if (uVar5 <= uVar9) {
          return false;
        }
      }
    }
  }
LAB_004222d2:
  (*(int *)&this->waveformValuesEnd) = (*(int *)&this->waveformValuesBegin);
  uVar9 = 0;
  (*(undefined4 *)&this->waveformKeysEnd) = (*(undefined4 *)&this->waveformKeysBegin);
  iVar8 = (*(int *)&this->sensorData);
  if (*(int *)(iVar8 + 0xf0) - *(int *)(iVar8 + 0xec) >> 3 != 0) {
    do {
      ppAVar1 = (*(AnimationFrames ***)&this->waveformValuesEnd);
      ppAVar3 = (AnimationFrames **)(*(int *)(iVar8 + 0xec) + uVar9 * 8 + 4);
      if ((*(AnimationFrames ***)&this->waveformValuesCap) == ppAVar1) {
        ghidra::lib::vector___Emplace_reallocate((ghidra::vector *)&this->waveformValuesBegin,ppAVar1,ppAVar3);
      }
      else {
        *ppAVar1 = *ppAVar3;
        (*(AnimationFrames ***)&this->waveformValuesEnd) = ppAVar1 + 1;
      }
      ppMVar4 = (MetaGameAction **)(*(int *)((*(int *)&this->sensorData) + 0xec) + uVar9 * 8);
      ppMVar2 = (*(MetaGameAction ***)&this->waveformKeysEnd);
      if ((*(MetaGameAction ***)&this->waveformKeysCap) == ppMVar2) {
        ghidra::lib::vector___Emplace_reallocate((ghidra::vector *)&this->waveformKeysBegin,ppMVar2,ppMVar4);
      }
      else {
        *ppMVar2 = *ppMVar4;
        (*(int *)&this->waveformKeysEnd) = (*(int *)&this->waveformKeysEnd) + 4;
      }
      iVar8 = (*(int *)&this->sensorData);
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(*(int *)(iVar8 + 0xf0) - *(int *)(iVar8 + 0xec) >> 3));
  }
  (*(undefined4 *)&this->advancedValuesEnd) = (*(undefined4 *)&this->advancedValuesBegin);
  (*(undefined4 *)&this->advancedKeysEnd) = (*(undefined4 *)&this->advancedKeysBegin);
  iVar8 = (*(int *)&this->sensorData);
  local_c = 0;
  if (*(int *)(iVar8 + 0xfc) - *(int *)(iVar8 + 0xf8) >> 3 == 0) {
    return true;
  }
  do {
    ppAVar1 = (*(AnimationFrames ***)&this->advancedValuesEnd);
    ppAVar3 = (AnimationFrames **)(*(int *)(iVar8 + 0xf8) + local_c * 8 + 4);
    if ((*(AnimationFrames ***)&this->advancedValuesCap) == ppAVar1) {
      ghidra::lib::vector___Emplace_reallocate((ghidra::vector *)&this->advancedValuesBegin,ppAVar1,ppAVar3);
    }
    else {
      *ppAVar1 = *ppAVar3;
      (*(AnimationFrames ***)&this->advancedValuesEnd) = ppAVar1 + 1;
    }
    ppMVar4 = (MetaGameAction **)(*(int *)((*(int *)&this->sensorData) + 0xf8) + local_c * 8);
    ppMVar2 = (*(MetaGameAction ***)&this->advancedKeysEnd);
    if ((*(MetaGameAction ***)&this->advancedKeysCap) == ppMVar2) {
      ghidra::lib::vector___Emplace_reallocate((ghidra::vector *)&this->advancedKeysBegin,ppMVar2,ppMVar4);
    }
    else {
      *ppMVar2 = *ppMVar4;
      (*(int *)&this->advancedKeysEnd) = (*(int *)&this->advancedKeysEnd) + 4;
    }
    iVar8 = (*(int *)&this->sensorData);
    local_c = local_c + 1;
  } while (local_c < (uint)(*(int *)(iVar8 + 0xfc) - *(int *)(iVar8 + 0xf8) >> 3));
  return true;
}


// Ghidra: bool __thiscall SensorDataStates::checkAdvancedDetails(SensorDataStates *this)
bool SensorDataStates::checkAdvancedDetails()

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  std::string *pbVar4;
  uint unaff_ESI;
  char *unaff_EDI;
  int iVar5;
  bool bVar6;
  char *local_c;
  std::string *local_8;
  
  iVar5 = (*(int *)&this->sensorData);
  bVar6 = this->field_0x08 != *(int *)(iVar5 + 0x124);
  if (bVar6) {
    this->field_0x08 = *(int *)(iVar5 + 0x124);
  }
  pbVar4 = (std::string *)(iVar5 + 0x48);
  local_8 = pbVar4;
  if (0xf < *(uint *)(iVar5 + 0x5c)) {
    local_8 = *(std::string **)pbVar4;
  }
  uVar1 = *(uint *)(iVar5 + 0x58);
  bVar3 = ghidra::lib::_Traits_equal___x28_x29((char *)local_8,uVar1,unaff_EDI,unaff_ESI);
  if (!bVar3) {
    if ((std::string *)&this->field_0x4c != pbVar4) {
      if (0xf < *(uint *)(iVar5 + 0x5c)) {
        pbVar4 = *(std::string **)pbVar4;
      }
      ghidra::str::assign((std::string *)&this->field_0x4c,(char *)pbVar4,uVar1);
      iVar5 = (*(int *)&this->sensorData);
    }
    bVar6 = true;
  }
  if (this->field_0xe0 != *(int *)(iVar5 + 0xe4)) {
    this->field_0xe0 = *(int *)(iVar5 + 0xe4);
    bVar6 = true;
  }
  if (this->field_0xe4 != *(int *)(iVar5 + 0xe8)) {
    this->field_0xe4 = *(int *)(iVar5 + 0xe8);
    bVar6 = true;
  }
  uVar1 = *(uint *)(iVar5 + 0x74);
  local_c = (char *)(iVar5 + 0x60);
  if (0xf < uVar1) {
    local_c = *(char **)local_c;
  }
  uVar2 = *(uint *)(iVar5 + 0x70);
  bVar3 = ghidra::lib::_Traits_equal___x28_x29(local_c,uVar2,unaff_EDI,unaff_ESI);
  if (!bVar3) {
    pbVar4 = (std::string *)(iVar5 + 0x60);
    if ((std::string *)&this->field_0x64 != pbVar4) {
      if (0xf < uVar1) {
        pbVar4 = *(std::string **)pbVar4;
      }
      ghidra::str::assign((std::string *)&this->field_0x64,(char *)pbVar4,uVar2);
      iVar5 = (*(int *)&this->sensorData);
    }
    bVar6 = true;
  }
  if (this->field_0x28 != *(double *)(iVar5 + 0x28)) {
    this->field_0x28 = *(double *)(iVar5 + 0x28);
    bVar6 = true;
  }
  if (this->field_0x30 != *(double *)(iVar5 + 0x20)) {
    this->field_0x30 = *(double *)(iVar5 + 0x20);
    bVar6 = true;
  }
  uVar1 = *(uint *)(iVar5 + 0x8c);
  local_c = (char *)(iVar5 + 0x78);
  if (0xf < uVar1) {
    local_c = *(char **)local_c;
  }
  uVar2 = *(uint *)(iVar5 + 0x88);
  bVar3 = ghidra::lib::_Traits_equal___x28_x29(local_c,uVar2,unaff_EDI,unaff_ESI);
  if (!bVar3) {
    pbVar4 = (std::string *)(iVar5 + 0x78);
    if ((std::string *)&this->field_0x7c != pbVar4) {
      if (0xf < uVar1) {
        pbVar4 = *(std::string **)pbVar4;
      }
      ghidra::str::assign((std::string *)&this->field_0x7c,(char *)pbVar4,uVar2);
      iVar5 = (*(int *)&this->sensorData);
    }
    bVar6 = true;
  }
  uVar1 = *(uint *)(iVar5 + 0xa4);
  local_c = (char *)(iVar5 + 0x90);
  if (0xf < uVar1) {
    local_c = *(char **)local_c;
  }
  uVar2 = *(uint *)(iVar5 + 0xa0);
  bVar3 = ghidra::lib::_Traits_equal___x28_x29(local_c,uVar2,unaff_EDI,unaff_ESI);
  if (!bVar3) {
    pbVar4 = (std::string *)(iVar5 + 0x90);
    if ((std::string *)&this->field_0x94 != pbVar4) {
      if (0xf < uVar1) {
        pbVar4 = *(std::string **)pbVar4;
      }
      ghidra::str::assign((std::string *)&this->field_0x94,(char *)pbVar4,uVar2);
      iVar5 = (*(int *)&this->sensorData);
    }
    bVar6 = true;
  }
  uVar1 = *(uint *)(iVar5 + 0xbc);
  local_c = (char *)(iVar5 + 0xa8);
  if (0xf < uVar1) {
    local_c = *(char **)local_c;
  }
  uVar2 = *(uint *)(iVar5 + 0xb8);
  bVar3 = ghidra::lib::_Traits_equal___x28_x29(local_c,uVar2,unaff_EDI,unaff_ESI);
  if (!bVar3) {
    pbVar4 = (std::string *)(iVar5 + 0xa8);
    if ((std::string *)&this->field_0xac != pbVar4) {
      if (0xf < uVar1) {
        pbVar4 = *(std::string **)pbVar4;
      }
      ghidra::str::assign((std::string *)&this->field_0xac,(char *)pbVar4,uVar2);
      iVar5 = (*(int *)&this->sensorData);
    }
    bVar6 = true;
  }
  uVar1 = *(uint *)(iVar5 + 0xd4);
  local_c = (char *)(iVar5 + 0xc0);
  if (0xf < uVar1) {
    local_c = *(char **)local_c;
  }
  uVar2 = *(uint *)(iVar5 + 0xd0);
  bVar3 = ghidra::lib::_Traits_equal___x28_x29(local_c,uVar2,unaff_EDI,unaff_ESI);
  if (!bVar3) {
    pbVar4 = (std::string *)(iVar5 + 0xc0);
    if ((std::string *)&this->field_0xc4 != pbVar4) {
      if (0xf < uVar1) {
        pbVar4 = *(std::string **)pbVar4;
      }
      ghidra::str::assign((std::string *)&this->field_0xc4,(char *)pbVar4,uVar2);
      iVar5 = (*(int *)&this->sensorData);
    }
    bVar6 = true;
  }
  if (this->field_0xfb != *(byte *)(iVar5 + 0x45)) {
    this->field_0xfb = *(byte *)(iVar5 + 0x45);
    bVar6 = true;
  }
  if (this->field_0x104 != *(int *)(iVar5 + 0xdc)) {
    this->field_0x104 = *(int *)(iVar5 + 0xdc);
    bVar6 = true;
  }
  if (this->field_0xdc != *(int *)(iVar5 + 0xe0)) {
    this->field_0xdc = *(int *)(iVar5 + 0xe0);
    bVar6 = true;
  }
  if (this->field_0xfc != *(int *)(iVar5 + 0x11c)) {
    this->field_0xfc = *(int *)(iVar5 + 0x11c);
    bVar6 = true;
  }
  if (this->field_0xf4 != *(byte *)(iVar5 + 0x10c)) {
    this->field_0xf4 = *(byte *)(iVar5 + 0x10c);
    bVar6 = true;
  }
  if (this->field_0xf5 != *(byte *)(iVar5 + 0x10f)) {
    this->field_0xf5 = *(byte *)(iVar5 + 0x10f);
    bVar6 = true;
  }
  if (this->field_0xf6 != *(byte *)(iVar5 + 0x10e)) {
    this->field_0xf6 = *(byte *)(iVar5 + 0x10e);
    bVar6 = true;
  }
  if (this->field_0xf7 != *(byte *)(iVar5 + 0x10d)) {
    this->field_0xf7 = *(byte *)(iVar5 + 0x10d);
    bVar6 = true;
  }
  if (this->field_0xf8 != *(byte *)(iVar5 + 0x110)) {
    this->field_0xf8 = *(byte *)(iVar5 + 0x110);
    bVar6 = true;
  }
  if (this->field_0xfa != *(byte *)(iVar5 + 0x112)) {
    this->field_0xfa = *(byte *)(iVar5 + 0x112);
    bVar6 = true;
  }
  if (this->field_0xf9 != *(byte *)(iVar5 + 0x111)) {
    this->field_0xf9 = *(byte *)(iVar5 + 0x111);
    bVar6 = true;
  }
  if (this->field_0x100 != *(int *)(iVar5 + 0xd8)) {
    this->field_0x100 = *(int *)(iVar5 + 0xd8);
    bVar6 = true;
  }
  if (this->field_0x140 != *(int *)(iVar5 + 300)) {
    this->field_0x140 = *(int *)(iVar5 + 300);
    bVar6 = true;
  }
  if (this->field_0x108 != *(byte *)(iVar5 + 0x120)) {
    this->field_0x108 = *(byte *)(iVar5 + 0x120);
    bVar6 = true;
  }
  if (this->field_0x109 != *(byte *)(iVar5 + 0x121)) {
    this->field_0x109 = *(byte *)(iVar5 + 0x121);
    bVar6 = true;
  }
  if (this->field_0x10a != *(byte *)(iVar5 + 0x122)) {
    this->field_0x10a = *(byte *)(iVar5 + 0x122);
    return true;
  }
  return bVar6;
}


// Ghidra: void __thiscall SensorDataStates::~SensorDataStates(SensorDataStates *this)
SensorDataStates::~SensorDataStates()

{
  void *pvVar1;
  uint uVar2;
  void *pvVar3;
  nothrow_t *pnVar4;
  
  pvVar1 = this->advancedKeysBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar4 = (nothrow_t *)((*(int *)&this->advancedKeysCap) - (int)pvVar1 & 0xfffffffc);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = pnVar4 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_0042a7e3;
    }
    operator_delete(pvVar3,pnVar4);
    (*(undefined4 *)&this->advancedKeysBegin) = 0;
    (*(undefined4 *)&this->advancedKeysEnd) = 0;
    (*(undefined4 *)&this->advancedKeysCap) = 0;
  }
  pvVar1 = this->advancedValuesBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar4 = (nothrow_t *)((*(int *)&this->advancedValuesCap) - (int)pvVar1 & 0xfffffffc);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = pnVar4 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_0042a7e3;
    }
    operator_delete(pvVar3,pnVar4);
    (*(undefined4 *)&this->advancedValuesBegin) = 0;
    (*(undefined4 *)&this->advancedValuesEnd) = 0;
    (*(undefined4 *)&this->advancedValuesCap) = 0;
  }
  pvVar1 = this->waveformKeysBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar4 = (nothrow_t *)((*(int *)&this->waveformKeysCap) - (int)pvVar1 & 0xfffffffc);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = pnVar4 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_0042a7e3;
    }
    operator_delete(pvVar3,pnVar4);
    (*(undefined4 *)&this->waveformKeysBegin) = 0;
    (*(undefined4 *)&this->waveformKeysEnd) = 0;
    (*(undefined4 *)&this->waveformKeysCap) = 0;
  }
  pvVar1 = this->waveformValuesBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar4 = (nothrow_t *)((*(int *)&this->waveformValuesCap) - (int)pvVar1 & 0xfffffffc);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = pnVar4 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_0042a7e3;
    }
    operator_delete(pvVar3,pnVar4);
    (*(undefined4 *)&this->waveformValuesBegin) = 0;
    (*(undefined4 *)&this->waveformValuesEnd) = 0;
    (*(undefined4 *)&this->waveformValuesCap) = 0;
  }
  uVar2 = (*(uint *)((char *)&this->field_0xc4 + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->field_0xc4);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_0042a7e3;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0xc4 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0xc4 + 0x14)) = 0xf;
  (*(char *)&this->field_0xc4) = (byte)0x0;
  uVar2 = (*(uint *)((char *)&this->field_0xac + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->field_0xac);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_0042a7e3;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0xac + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0xac + 0x14)) = 0xf;
  (*(char *)&this->field_0xac) = (byte)0x0;
  uVar2 = (*(uint *)((char *)&this->field_0x94 + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->field_0x94);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_0042a7e3;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x94 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x94 + 0x14)) = 0xf;
  (*(char *)&this->field_0x94) = (byte)0x0;
  uVar2 = (*(uint *)((char *)&this->field_0x7c + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->field_0x7c);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_0042a7e3;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x7c + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x7c + 0x14)) = 0xf;
  (*(char *)&this->field_0x7c) = (byte)0x0;
  uVar2 = (*(uint *)((char *)&this->field_0x64 + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->field_0x64);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_0042a7e3;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x64 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x64 + 0x14)) = 0xf;
  (*(char *)&this->field_0x64) = (byte)0x0;
  uVar2 = (*(uint *)((char *)&this->field_0x4c + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->field_0x4c);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) {
LAB_0042a7e3:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x4c + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x4c + 0x14)) = 0xf;
  (*(char *)&this->field_0x4c) = (byte)0x0;
  return;
}
