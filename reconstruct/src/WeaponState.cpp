// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: bool __thiscall WeaponState::checkState(WeaponState *this)
bool WeaponState::checkState()

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  std::string *pbVar6;
  std::string *pbVar7;
  uint unaff_ESI;
  char *unaff_EDI;
  int iVar8;
  char *local_8;
  
  bVar4 = false;
  iVar8 = (*(int *)&this->weapon);
  pbVar7 = (std::string *)&this->weaponClassName;
  if (iVar8 != 0) {
    iVar1 = *(int *)(iVar8 + 0x254);
    pbVar6 = (std::string *)(iVar1 + 0x60);
    if (0xf < (*(uint *)((char *)&this->weaponClassName + 0x14))) {
      pbVar7 = *(std::string **)pbVar7;
    }
    uVar2 = *(uint *)(iVar1 + 0x70);
    bVar5 = ghidra::lib::_Traits_equal___x28_x29((char *)pbVar7,(*(uint *)((char *)&this->weaponClassName + 0x10)),unaff_EDI,unaff_ESI);
    if (!bVar5) {
      if ((std::string *)&this->weaponClassName != pbVar6) {
        if (0xf < *(uint *)(iVar1 + 0x74)) {
          pbVar6 = *(std::string **)pbVar6;
        }
        ghidra::str::assign((std::string *)&this->weaponClassName,(char *)pbVar6,uVar2);
        iVar8 = (*(int *)&this->weapon);
      }
      bVar4 = true;
    }
    if (this->targetDistance != *(float *)(iVar8 + 0x41c)) {
      this->targetDistance = *(float *)(iVar8 + 0x41c);
      bVar4 = true;
    }
    if (((*(float *)&this->position) != *(float *)(iVar8 + 0x390)) ||
       ((*(float *)((char *)&this->position + 0x4)) != *(float *)(iVar8 + 0x394))) {
      bVar4 = true;
      (*(undefined4 *)&this->position) = *(undefined4 *)(iVar8 + 0x390);
      (*(undefined4 *)((char *)&this->position + 0x4)) = *(undefined4 *)(iVar8 + 0x394);
    }
    uVar2 = *(uint *)(iVar8 + 0x414);
    local_8 = (char *)(iVar8 + 0x400);
    if (0xf < uVar2) {
      local_8 = *(char **)local_8;
    }
    uVar3 = *(uint *)(iVar8 + 0x410);
    bVar5 = ghidra::lib::_Traits_equal___x28_x29(local_8,uVar3,unaff_EDI,unaff_ESI);
    if (!bVar5) {
      pbVar7 = (std::string *)(iVar8 + 0x400);
      if ((std::string *)&this->targetDescription != pbVar7) {
        if (0xf < uVar2) {
          pbVar7 = *(std::string **)pbVar7;
        }
        ghidra::str::assign((std::string *)&this->targetDescription,(char *)pbVar7,uVar3);
        iVar8 = (*(int *)&this->weapon);
      }
      bVar4 = true;
    }
    uVar2 = *(uint *)(iVar8 + 0x3b4);
    local_8 = (char *)(iVar8 + 0x3a0);
    if (0xf < uVar2) {
      local_8 = *(char **)local_8;
    }
    uVar3 = *(uint *)(iVar8 + 0x3b0);
    bVar5 = ghidra::lib::_Traits_equal___x28_x29(local_8,uVar3,unaff_EDI,unaff_ESI);
    if (!bVar5) {
      pbVar7 = (std::string *)(iVar8 + 0x3a0);
      if ((std::string *)&this->ownerName != pbVar7) {
        if (0xf < uVar2) {
          pbVar7 = *(std::string **)pbVar7;
        }
        ghidra::str::assign((std::string *)&this->ownerName,(char *)pbVar7,uVar3);
        iVar8 = (*(int *)&this->weapon);
      }
      bVar4 = true;
    }
    if (this->solutionPercent != *(int *)(iVar8 + 0x3b8)) {
      this->solutionPercent = *(int *)(iVar8 + 0x3b8);
      bVar4 = true;
    }
    if (this->state != *(int *)(iVar8 + 0x3d0)) {
      this->state = *(int *)(iVar8 + 0x3d0);
      bVar4 = true;
    }
    if (this->spinUpComplete != *(WeaponState *)(iVar8 + 0x3bc)) {
      this->spinUpComplete = *(WeaponState *)(iVar8 + 0x3bc);
      bVar4 = true;
    }
    if (this->spinUpTimer != *(float *)(iVar8 + 0x3c0)) {
      this->spinUpTimer = *(float *)(iVar8 + 0x3c0);
      bVar4 = true;
    }
    if (this->field_0x70 != *(WeaponState *)(iVar8 + 0x3c4)) {
      this->field_0x70 = *(WeaponState *)(iVar8 + 0x3c4);
      bVar4 = true;
    }
    if (this->field_0x71 != *(WeaponState *)(iVar8 + 0x3c5)) {
      this->field_0x71 = *(WeaponState *)(iVar8 + 0x3c5);
      bVar4 = true;
    }
    if (this->field_0x72 != *(WeaponState *)(iVar8 + 0x3fc)) {
      this->field_0x72 = *(WeaponState *)(iVar8 + 0x3fc);
      bVar4 = true;
    }
    if (this->field_0x74 != *(float *)(iVar8 + 0x418)) {
      this->field_0x74 = *(float *)(iVar8 + 0x418);
      bVar4 = true;
    }
    if (this->field_0x78 != *(int *)(iVar8 + 0x420)) {
      this->field_0x78 = *(int *)(iVar8 + 0x420);
      bVar4 = true;
    }
    return bVar4;
  }
  bVar4 = ghidra::lib::_Traits_equal___x28_x29("",0,unaff_EDI,unaff_ESI);
  if (!bVar4) {
    ghidra::str::assign(pbVar7,"",0);
    return true;
  }
  return false;
}
