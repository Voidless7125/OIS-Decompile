// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall NameManager::loadNames(NameManager *this)
void NameManager::loadNames()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  std::string *pbVar1;
  bool bVar2;
  char *pcVar3;
  ghidra::vector *pvVar4;
  int iVar5;
  NameManager *pNVar6;
  NameManager *pNVar7;
  std::string *pbVar8;
  uint unaff_EDI;
  int iVar9;
  std::string local_5c [12];
  undefined4 uStack_50;
  ghidra::vector local_30 [12];
  int local_24;
  int local_20;
  undefined4 local_1c;
  NameManager *local_18;
  uint local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005bd408;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar3 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  local_5c[0] = (std::string)0x0;
  local_18 = this;
  ghidra::str::assign(local_5c,"freighter_names.txt",0x13);
  loadLinesFromFile(*(std::string *)(local_5c));
  // [seh] local_8 = 0;
  local_14 = 0;
  iVar5 = local_20 - local_24 >> 0x1f;
  if ((local_20 - local_24) / 0x18 + iVar5 != iVar5) {
    iVar9 = 0;
    iVar5 = local_24;
    do {
      if (*(int *)(iVar9 + 0x10 + iVar5) != 0) {
        pbVar1 = (*(std::string **)((char *)&this->freighterNames + 0x4));
        if ((*(std::string **)((char *)&this->freighterNames + 0x8)) == pbVar1) {
          uStack_50 = 0x4a4d27;
          ghidra::lib::vector___Emplace_reallocate
                    ((ghidra::vector *)this,(std::string *)pbVar1,(std::string *)(iVar9 + iVar5));
          iVar5 = local_24;
        }
        else {
          ghidra::str::ctor(pbVar1,(std::string *)(iVar9 + iVar5));
          (*(int *)((char *)&this->freighterNames + 0x4)) = (*(int *)((char *)&this->freighterNames + 0x4)) + 0x18;
          iVar5 = local_24;
        }
      }
      local_14 = local_14 + 1;
      iVar9 = iVar9 + 0x18;
    } while (local_14 < (uint)((local_20 - iVar5) / 0x18));
  }
  local_5c[0] = (std::string)0x0;
  ghidra::str::assign(local_5c,"pirate_names.txt",0x10);
  pvVar4 = (ghidra::vector *)loadLinesFromFile(*(std::string *)(local_5c));
  if ((ghidra::vector *)&local_24 != pvVar4) {
    ghidra::lib::vector___Tidy((ghidra::vector *)&local_24);
    local_24 = *(int *)pvVar4;
    local_20 = *(int *)(pvVar4 + 4);
    local_1c = *(undefined4 *)(pvVar4 + 8);
    *(undefined4 *)pvVar4 = 0;
    *(undefined4 *)(pvVar4 + 4) = 0;
    *(undefined4 *)(pvVar4 + 8) = 0;
  }
  ghidra::lib::vector___Tidy(local_30);
  local_14 = 0;
  iVar5 = local_20 - local_24 >> 0x1f;
  if ((local_20 - local_24) / 0x18 + iVar5 != iVar5) {
    iVar9 = 0;
    iVar5 = local_24;
    do {
      if (*(int *)(iVar9 + 0x10 + iVar5) != 0) {
        pbVar1 = (*(std::string **)((char *)&this->pirateNames + 0x4));
        if ((*(std::string **)((char *)&this->pirateNames + 0x8)) == pbVar1) {
          uStack_50 = 0x4a4dfc;
          ghidra::lib::vector___Emplace_reallocate
                    ((ghidra::vector *)&this->pirateNames,(std::string *)pbVar1,
                     (std::string *)(iVar9 + iVar5));
          iVar5 = local_24;
        }
        else {
          ghidra::str::ctor(pbVar1,(std::string *)(iVar9 + iVar5));
          (*(int *)((char *)&this->pirateNames + 0x4)) = (*(int *)((char *)&this->pirateNames + 0x4)) + 0x18;
          iVar5 = local_24;
        }
      }
      local_14 = local_14 + 1;
      iVar9 = iVar9 + 0x18;
    } while (local_14 < (uint)((local_20 - iVar5) / 0x18));
  }
  local_5c[0] = (std::string)0x0;
  ghidra::str::assign(local_5c,"police_names.txt",0x10);
  pvVar4 = (ghidra::vector *)loadLinesFromFile(*(std::string *)(local_5c));
  if ((ghidra::vector *)&local_24 != pvVar4) {
    ghidra::lib::vector___Tidy((ghidra::vector *)&local_24);
    local_24 = *(int *)pvVar4;
    local_20 = *(int *)(pvVar4 + 4);
    local_1c = *(undefined4 *)(pvVar4 + 8);
    *(undefined4 *)pvVar4 = 0;
    *(undefined4 *)(pvVar4 + 4) = 0;
    *(undefined4 *)(pvVar4 + 8) = 0;
  }
  ghidra::lib::vector___Tidy(local_30);
  local_14 = 0;
  iVar5 = local_20 - local_24 >> 0x1f;
  pNVar6 = this;
  if ((local_20 - local_24) / 0x18 + iVar5 != iVar5) {
    iVar5 = 0;
    do {
      pbVar1 = (*(std::string **)((char *)&this->policeNames + 0x4));
      if ((*(std::string **)((char *)&this->policeNames + 0x8)) == pbVar1) {
        uStack_50 = 0x4a4ed1;
        ghidra::lib::vector___Emplace_reallocate
                  ((ghidra::vector *)&this->policeNames,(std::string *)pbVar1,
                   (std::string *)(iVar5 + local_24));
      }
      else {
        ghidra::str::ctor(pbVar1,(std::string *)(iVar5 + local_24));
        (*(int *)((char *)&this->policeNames + 0x4)) = (*(int *)((char *)&this->policeNames + 0x4)) + 0x18;
      }
      iVar5 = iVar5 + 0x18;
      local_14 = local_14 + 1;
      pNVar6 = local_18;
    } while (local_14 < (uint)((local_20 - local_24) / 0x18));
  }
  local_5c[0] = (std::string)0x0;
  ghidra::str::assign(local_5c,"military_names.txt",0x12);
  pvVar4 = (ghidra::vector *)loadLinesFromFile(*(std::string *)(local_5c));
  if ((ghidra::vector *)&local_24 != pvVar4) {
    ghidra::lib::vector___Tidy((ghidra::vector *)&local_24);
    local_24 = *(int *)pvVar4;
    local_20 = *(int *)(pvVar4 + 4);
    local_1c = *(undefined4 *)(pvVar4 + 8);
    *(undefined4 *)pvVar4 = 0;
    *(undefined4 *)(pvVar4 + 4) = 0;
    *(undefined4 *)(pvVar4 + 8) = 0;
  }
  ghidra::lib::vector___Tidy(local_30);
  local_14 = 0;
  iVar5 = local_20 - local_24 >> 0x1f;
  pNVar7 = pNVar6;
  if ((local_20 - local_24) / 0x18 + iVar5 != iVar5) {
    iVar5 = 0;
    do {
      pbVar1 = (*(std::string **)((char *)&pNVar6->militaryNames + 0x4));
      if ((*(std::string **)((char *)&pNVar6->militaryNames + 0x8)) == pbVar1) {
        uStack_50 = 0x4a4fa6;
        ghidra::lib::vector___Emplace_reallocate
                  ((ghidra::vector *)&pNVar6->militaryNames,(std::string *)pbVar1,
                   (std::string *)(local_24 + iVar5));
      }
      else {
        ghidra::str::ctor(pbVar1,(std::string *)(local_24 + iVar5));
        (*(int *)((char *)&pNVar6->militaryNames + 0x4)) = (*(int *)((char *)&pNVar6->militaryNames + 0x4)) + 0x18;
      }
      iVar5 = iVar5 + 0x18;
      local_14 = local_14 + 1;
      pNVar7 = local_18;
    } while (local_14 < (uint)((local_20 - local_24) / 0x18));
  }
  local_5c[0] = (std::string)0x0;
  ghidra::str::assign(local_5c,"buyable_names.txt",0x11);
  pvVar4 = (ghidra::vector *)loadLinesFromFile(*(std::string *)(local_5c));
  if ((ghidra::vector *)&local_24 != pvVar4) {
    ghidra::lib::vector___Tidy((ghidra::vector *)&local_24);
    local_24 = *(int *)pvVar4;
    local_20 = *(int *)(pvVar4 + 4);
    local_1c = *(undefined4 *)(pvVar4 + 8);
    *(undefined4 *)pvVar4 = 0;
    *(undefined4 *)(pvVar4 + 4) = 0;
    *(undefined4 *)(pvVar4 + 8) = 0;
  }
  ghidra::lib::vector___Tidy(local_30);
  local_14 = 0;
  iVar5 = local_20 - local_24 >> 0x1f;
  if ((local_20 - local_24) / 0x18 + iVar5 != iVar5) {
    local_18 = (NameManager *)0x0;
    iVar5 = local_24;
    do {
      pbVar8 = (std::string *)((char *)local_18 + iVar5);
      uStack_50 = 0x4a507b;
      bVar2 = ghidra::lib::_Traits_equal___x28_x29("",0,pcVar3,unaff_EDI);
      if (!bVar2) {
        pbVar1 = (*(std::string **)((char *)&pNVar7->buyableNames + 0x4));
        if ((*(std::string **)((char *)&pNVar7->buyableNames + 0x8)) == pbVar1) {
          uStack_50 = 0x4a50a4;
          ghidra::lib::vector___Emplace_reallocate
                    ((ghidra::vector *)&pNVar7->buyableNames,(std::string *)pbVar1,pbVar8);
          iVar5 = local_24;
        }
        else {
          ghidra::str::ctor(pbVar1,pbVar8);
          (*(int *)((char *)&pNVar7->buyableNames + 0x4)) = (*(int *)((char *)&pNVar7->buyableNames + 0x4)) + 0x18;
          iVar5 = local_24;
        }
      }
      local_14 = local_14 + 1;
      local_18 = (NameManager *)((char *)local_18 + 0x18);
    } while (local_14 < (uint)((local_20 - iVar5) / 0x18));
  }
  ghidra::lib::vector___Tidy((ghidra::vector *)&local_24);
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall NameManager::generateFreighterName(NameManager *this)
void NameManager::generateFreighterName()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xfffffff0[1] = {0};  // [pseudo] address of an unnamed stack slot
  int iVar1;
  int iVar2;
  std::string *this_00;
  bool bVar3;
  char ***pppcVar4;
  bool bVar5;
  char *pcVar6;
  int iVar7;
  char ****ppppcVar8;
  nothrow_t *pnVar9;
  uint uVar10;
  uint unaff_EDI;
  uint uVar11;
  word *in_stack_00000004;
  char ***local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint local_30;
  uint uStack_2c;
  char *local_24;
  // [seh] undefined1 *puStack_20;
  // [seh] void *local_1c;
  // [seh] undefined *puStack_18;
  undefined4 local_14;
  
  // [seh] puStack_20 = &stack0xfffffffc;
  // [seh] puStack_18 = &DAT_005bd449;
  // [seh] local_1c = ExceptionList;
  // [cookie] pcVar6 = (char *)(___security_cookie ^ (uint)&stack0xfffffff0);
  // [seh] ExceptionList = &local_1c;
  *(undefined4 *)(in_stack_00000004 + 0x10) = 0;
  *(undefined4 *)(in_stack_00000004 + 0x14) = 0xf;
  bVar3 = false;
  *in_stack_00000004 = (word)0x0;
  local_14 = 0;
  local_24 = pcVar6;
  do {
    iVar1 = (*(int *)((char *)&this->freighterNames + 0x4));
    iVar2 = (*(int *)&this->freighterNames);
    iVar7 = rand();
    uVar10 = iVar7 % ((iVar1 - iVar2) / 0x18);
    if (((int)uVar10 < 0) || ((uint)(((*(int *)((char *)&this->freighterNames + 0x4)) - (*(int *)&this->freighterNames)) / 0x18) <= uVar10)) {
      local_30 = 0;
      uStack_2c = 0xf;
      local_40 = (char ***)((uint)local_40 & 0xffffff00);
      ghidra::str::assign((std::string *)&local_40,"ERROR",5);
    }
    else {
      ghidra::str::ctor
                ((std::string *)&local_40,(std::string *)((*(int *)&this->freighterNames) + uVar10 * 0x18));
    }
    if (in_stack_00000004 == (word *)&local_40) {
      if (0xf < uStack_2c) {
        pnVar9 = (nothrow_t *)(uStack_2c + 1);
        ppppcVar8 = (char ****)local_40;
        if ((nothrow_t *)0xfff < pnVar9) {
          ppppcVar8 = (char ****)local_40[-1];
          pnVar9 = (nothrow_t *)(uStack_2c + 0x24);
          if ((char *)0x1f < (char *)((int)local_40 + (-4 - (int)ppppcVar8))) goto LAB_004a5338;
        }
        operator_delete(ppppcVar8,pnVar9);
      }
    }
    else {
      // [mislabelled-dtor] word::~word(in_stack_00000004);
      *(char ****)in_stack_00000004 = local_40;
      *(undefined4 *)(in_stack_00000004 + 4) = uStack_3c;
      *(undefined4 *)(in_stack_00000004 + 8) = uStack_38;
      *(undefined4 *)(in_stack_00000004 + 0xc) = uStack_34;
      *(uint *)(in_stack_00000004 + 0x10) = local_30;
      *(uint *)(in_stack_00000004 + 0x14) = uStack_2c;
    }
    ghidra::str::ctor
              ((std::string *)&local_40,(std::string *)in_stack_00000004);
    pppcVar4 = local_40;
    uVar11 = 0;
    uVar10 = ((*(int *)((char *)&this->usedFreighterNames + 0x4)) - (*(int *)&this->usedFreighterNames)) / 0x18;
    if (uVar10 != 0) {
      do {
        ppppcVar8 = &local_40;
        if (0xf < uStack_2c) {
          ppppcVar8 = (char ****)pppcVar4;
        }
        bVar5 = ghidra::lib::_Traits_equal___x28_x29((char *)ppppcVar8,local_30,pcVar6,unaff_EDI);
        if (bVar5) {
          if (uStack_2c < 0x10) goto LAB_004a5326;
          pnVar9 = (nothrow_t *)(uStack_2c + 1);
          ppppcVar8 = (char ****)pppcVar4;
          if ((nothrow_t *)0xfff < pnVar9) {
            ppppcVar8 = (char ****)pppcVar4[-1];
            pnVar9 = (nothrow_t *)(uStack_2c + 0x24);
            if ((char *)0x1f < (char *)((int)pppcVar4 + (-4 - (int)ppppcVar8))) goto LAB_004a5338;
          }
          operator_delete(ppppcVar8,pnVar9);
          goto LAB_004a5326;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar10);
    }
    if (0xf < uStack_2c) {
      pnVar9 = (nothrow_t *)(uStack_2c + 1);
      ppppcVar8 = (char ****)pppcVar4;
      if ((nothrow_t *)0xfff < pnVar9) {
        ppppcVar8 = (char ****)pppcVar4[-1];
        pnVar9 = (nothrow_t *)(uStack_2c + 0x24);
        if ((char *)0x1f < (char *)((int)pppcVar4 + (-4 - (int)ppppcVar8))) {
LAB_004a5338:
                    // WARNING: Subroutine does not return
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete(ppppcVar8,pnVar9);
    }
    bVar3 = true;
LAB_004a5326:
    if (bVar3) {
      this_00 = (*(std::string **)((char *)&this->usedFreighterNames + 0x4));
      if ((*(std::string **)((char *)&this->usedFreighterNames + 0x8)) == this_00) {
        ghidra::lib::vector___Emplace_reallocate
                  ((ghidra::vector *)&this->usedFreighterNames,(std::string *)this_00,
                   (std::string *)in_stack_00000004);
      }
      else {
        ghidra::str::ctor(this_00,(std::string *)in_stack_00000004);
        (*(int *)((char *)&this->usedFreighterNames + 0x4)) = (*(int *)((char *)&this->usedFreighterNames + 0x4)) + 0x18;
      }
      // [seh] ExceptionList = local_1c;
      // [cookie] __security_check_cookie((uint)local_24 ^ (uint)&stack0xfffffff0);
      return;
    }
  } while( true );
}


// PDB: ?generatePirateName@NameManager@@QAE?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ
//    = std::string __thiscall NameManager::generatePirateName()
// Decompile C NameManager.c: the hidden sret string (Ghidra's in_stack_00000004) is filled in place.
std::string NameManager::generatePirateName()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  int iVar1;
  int iVar2;
  std::string *this_00;
  char ***pppcVar3;
  bool bVar4;
  bool bVar5;
  char *pcVar6;
  int iVar7;
  char ****ppppcVar8;
  nothrow_t *pnVar9;
  uint uVar10;
  uint unaff_EDI;
  uint uVar11;
  std::string result;
  word *in_stack_00000004 = (word *)&result;
  int local_40;
  char ***local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint local_1c;
  uint uStack_18;
  char *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005bd489;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar6 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  *(undefined4 *)(in_stack_00000004 + 0x10) = 0;
  *(undefined4 *)(in_stack_00000004 + 0x14) = 0xf;
  bVar5 = false;
  local_40 = 0;
  *in_stack_00000004 = (word)0x0;
  // [seh] local_8 = 0;
  local_14 = pcVar6;
  do {
    if (99 < local_40) break;
    iVar1 = (*(int *)((char *)&this->pirateNames + 0x4));
    iVar2 = (*(int *)&this->pirateNames);
    iVar7 = rand();
    uVar10 = iVar7 % ((iVar1 - iVar2) / 0x18);
    if (((int)uVar10 < 0) ||
       ((uint)(((*(int *)((char *)&this->pirateNames + 0x4)) - (*(int *)&this->pirateNames)) / 0x18) <= uVar10)) {
      local_1c = 0;
      uStack_18 = 0xf;
      local_2c = (char ***)((uint)local_2c & 0xffffff00);
      ghidra::str::assign((std::string *)&local_2c,"ERROR",5);
    }
    else {
      ghidra::str::ctor
                ((std::string *)&local_2c,
                 (std::string *)((*(int *)&this->pirateNames) + uVar10 * 0x18));
    }
    if (in_stack_00000004 == (word *)&local_2c) {
      if (0xf < uStack_18) {
        pnVar9 = (nothrow_t *)(uStack_18 + 1);
        ppppcVar8 = (char ****)local_2c;
        if ((nothrow_t *)0xfff < pnVar9) {
          ppppcVar8 = (char ****)local_2c[-1];
          pnVar9 = (nothrow_t *)(uStack_18 + 0x24);
          if ((char *)0x1f < (char *)((int)local_2c + (-4 - (int)ppppcVar8))) goto LAB_004a55cd;
        }
        operator_delete(ppppcVar8,pnVar9);
      }
    }
    else {
      // [mislabelled-dtor] word::~word(in_stack_00000004);
      *(char ****)in_stack_00000004 = local_2c;
      *(undefined4 *)(in_stack_00000004 + 4) = uStack_28;
      *(undefined4 *)(in_stack_00000004 + 8) = uStack_24;
      *(undefined4 *)(in_stack_00000004 + 0xc) = uStack_20;
      *(uint *)(in_stack_00000004 + 0x10) = local_1c;
      *(uint *)(in_stack_00000004 + 0x14) = uStack_18;
    }
    ghidra::str::ctor
              ((std::string *)&local_2c,(std::string *)in_stack_00000004);
    pppcVar3 = local_2c;
    uVar11 = 0;
    uVar10 = ((*(int *)((char *)&this->usedPirateNames + 0x4)) - (*(int *)&this->usedPirateNames)) / 0x18;
    if (uVar10 != 0) {
      do {
        ppppcVar8 = &local_2c;
        if (0xf < uStack_18) {
          ppppcVar8 = (char ****)pppcVar3;
        }
        bVar4 = ghidra::lib::_Traits_equal___x28_x29((char *)ppppcVar8,local_1c,pcVar6,unaff_EDI);
        if (bVar4) {
          if (uStack_18 < 0x10) goto LAB_004a5581;
          pnVar9 = (nothrow_t *)(uStack_18 + 1);
          ppppcVar8 = (char ****)pppcVar3;
          if ((nothrow_t *)0xfff < pnVar9) {
            ppppcVar8 = (char ****)pppcVar3[-1];
            pnVar9 = (nothrow_t *)(uStack_18 + 0x24);
            if ((char *)0x1f < (char *)((int)pppcVar3 + (-4 - (int)ppppcVar8))) goto LAB_004a55cd;
          }
          operator_delete(ppppcVar8,pnVar9);
          goto LAB_004a5581;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar10);
    }
    if (0xf < uStack_18) {
      pnVar9 = (nothrow_t *)(uStack_18 + 1);
      ppppcVar8 = (char ****)pppcVar3;
      if ((nothrow_t *)0xfff < pnVar9) {
        ppppcVar8 = (char ****)pppcVar3[-1];
        pnVar9 = (nothrow_t *)(uStack_18 + 0x24);
        if ((char *)0x1f < (char *)((int)pppcVar3 + (-4 - (int)ppppcVar8))) {
LAB_004a55cd:
                    // WARNING: Subroutine does not return
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete(ppppcVar8,pnVar9);
    }
    bVar5 = true;
LAB_004a5581:
    local_40 = local_40 + 1;
  } while (!bVar5);
  bVar5 = ghidra::lib::_Traits_equal___x28_x29("",0,pcVar6,unaff_EDI);
  if (!bVar5) {
    this_00 = (*(std::string **)((char *)&this->usedPirateNames + 0x4));
    if ((*(std::string **)((char *)&this->usedPirateNames + 0x8)) == this_00) {
      ghidra::lib::vector___Emplace_reallocate
                ((ghidra::vector *)&this->usedPirateNames,(std::string *)this_00,
                 (std::string *)in_stack_00000004);
    }
    else {
      ghidra::str::ctor(this_00,(std::string *)in_stack_00000004);
      (*(int *)((char *)&this->usedPirateNames + 0x4)) = (*(int *)((char *)&this->usedPirateNames + 0x4)) + 0x18;
    }
  }
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((uint)local_14 ^ (uint)&stack0xfffffffc);
  return result;
}


// Ghidra: void __thiscall NameManager::generatePoliceName(NameManager *this)
void NameManager::generatePoliceName()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xfffffff0[1] = {0};  // [pseudo] address of an unnamed stack slot
  int iVar1;
  int iVar2;
  std::string *this_00;
  bool bVar3;
  char ***pppcVar4;
  bool bVar5;
  char *pcVar6;
  int iVar7;
  char ****ppppcVar8;
  nothrow_t *pnVar9;
  uint uVar10;
  uint unaff_EDI;
  uint uVar11;
  word *in_stack_00000004;
  char ***local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint local_30;
  uint uStack_2c;
  char *local_24;
  // [seh] undefined1 *puStack_20;
  // [seh] void *local_1c;
  // [seh] undefined *puStack_18;
  undefined4 local_14;
  
  // [seh] puStack_20 = &stack0xfffffffc;
  // [seh] puStack_18 = &DAT_005bd449;
  // [seh] local_1c = ExceptionList;
  // [cookie] pcVar6 = (char *)(___security_cookie ^ (uint)&stack0xfffffff0);
  // [seh] ExceptionList = &local_1c;
  *(undefined4 *)(in_stack_00000004 + 0x10) = 0;
  *(undefined4 *)(in_stack_00000004 + 0x14) = 0xf;
  bVar3 = false;
  *in_stack_00000004 = (word)0x0;
  local_14 = 0;
  local_24 = pcVar6;
  do {
    iVar1 = (*(int *)((char *)&this->policeNames + 0x4));
    iVar2 = (*(int *)&this->policeNames);
    iVar7 = rand();
    uVar10 = iVar7 % ((iVar1 - iVar2) / 0x18);
    if (((int)uVar10 < 0) ||
       ((uint)(((*(int *)((char *)&this->policeNames + 0x4)) - (*(int *)&this->policeNames)) / 0x18) <= uVar10)) {
      local_30 = 0;
      uStack_2c = 0xf;
      local_40 = (char ***)((uint)local_40 & 0xffffff00);
      ghidra::str::assign((std::string *)&local_40,"ERROR",5);
    }
    else {
      ghidra::str::ctor
                ((std::string *)&local_40,
                 (std::string *)((*(int *)&this->policeNames) + uVar10 * 0x18));
    }
    if (in_stack_00000004 == (word *)&local_40) {
      if (0xf < uStack_2c) {
        pnVar9 = (nothrow_t *)(uStack_2c + 1);
        ppppcVar8 = (char ****)local_40;
        if ((nothrow_t *)0xfff < pnVar9) {
          ppppcVar8 = (char ****)local_40[-1];
          pnVar9 = (nothrow_t *)(uStack_2c + 0x24);
          if ((char *)0x1f < (char *)((int)local_40 + (-4 - (int)ppppcVar8))) goto LAB_004a588b;
        }
        operator_delete(ppppcVar8,pnVar9);
      }
    }
    else {
      // [mislabelled-dtor] word::~word(in_stack_00000004);
      *(char ****)in_stack_00000004 = local_40;
      *(undefined4 *)(in_stack_00000004 + 4) = uStack_3c;
      *(undefined4 *)(in_stack_00000004 + 8) = uStack_38;
      *(undefined4 *)(in_stack_00000004 + 0xc) = uStack_34;
      *(uint *)(in_stack_00000004 + 0x10) = local_30;
      *(uint *)(in_stack_00000004 + 0x14) = uStack_2c;
    }
    ghidra::str::ctor
              ((std::string *)&local_40,(std::string *)in_stack_00000004);
    pppcVar4 = local_40;
    uVar11 = 0;
    uVar10 = ((*(int *)((char *)&this->usedFreighterNames + 0x4)) - (*(int *)&this->usedFreighterNames)) / 0x18;
    if (uVar10 != 0) {
      do {
        ppppcVar8 = &local_40;
        if (0xf < uStack_2c) {
          ppppcVar8 = (char ****)pppcVar4;
        }
        bVar5 = ghidra::lib::_Traits_equal___x28_x29((char *)ppppcVar8,local_30,pcVar6,unaff_EDI);
        if (bVar5) {
          if (uStack_2c < 0x10) goto LAB_004a5879;
          pnVar9 = (nothrow_t *)(uStack_2c + 1);
          ppppcVar8 = (char ****)pppcVar4;
          if ((nothrow_t *)0xfff < pnVar9) {
            ppppcVar8 = (char ****)pppcVar4[-1];
            pnVar9 = (nothrow_t *)(uStack_2c + 0x24);
            if ((char *)0x1f < (char *)((int)pppcVar4 + (-4 - (int)ppppcVar8))) goto LAB_004a588b;
          }
          operator_delete(ppppcVar8,pnVar9);
          goto LAB_004a5879;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar10);
    }
    if (0xf < uStack_2c) {
      pnVar9 = (nothrow_t *)(uStack_2c + 1);
      ppppcVar8 = (char ****)pppcVar4;
      if ((nothrow_t *)0xfff < pnVar9) {
        ppppcVar8 = (char ****)pppcVar4[-1];
        pnVar9 = (nothrow_t *)(uStack_2c + 0x24);
        if ((char *)0x1f < (char *)((int)pppcVar4 + (-4 - (int)ppppcVar8))) {
LAB_004a588b:
                    // WARNING: Subroutine does not return
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete(ppppcVar8,pnVar9);
    }
    bVar3 = true;
LAB_004a5879:
    if (bVar3) {
      this_00 = (*(std::string **)((char *)&this->usedPoliceNames + 0x4));
      if ((*(std::string **)((char *)&this->usedPoliceNames + 0x8)) == this_00) {
        ghidra::lib::vector___Emplace_reallocate
                  ((ghidra::vector *)&this->usedPoliceNames,(std::string *)this_00,
                   (std::string *)in_stack_00000004);
      }
      else {
        ghidra::str::ctor(this_00,(std::string *)in_stack_00000004);
        (*(int *)((char *)&this->usedPoliceNames + 0x4)) = (*(int *)((char *)&this->usedPoliceNames + 0x4)) + 0x18;
      }
      // [seh] ExceptionList = local_1c;
      // [cookie] __security_check_cookie((uint)local_24 ^ (uint)&stack0xfffffff0);
      return;
    }
  } while( true );
}


// Ghidra: void __thiscall NameManager::loadLinesFromFile(undefined4 param_1,undefined4 *param_2,void *param_3)
std::vector<std::string> * NameManager::loadLinesFromFile(std::string hg_pdb_p0)

{
  // leak placeholder (pdb-sret hidden-return storage)
  undefined4 * param_2 = (undefined4 *)new std::vector<std::string>();  // [pdb-sret] hidden return storage
  void * & param_3 = *(void * *)&hg_pdb_p0;
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xffffff48[1] = {0};  // [pseudo] address of an unnamed stack slot
  char cVar1;
  bool bVar2;
  FileUtils *pFVar3;
  char ****ppppcVar4;
  char ****ppppcVar5;
  void *pvVar6;
  nothrow_t *pnVar7;
  uint in_stack_0000001c;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  void *local_60 [4];
  undefined4 local_50;
  uint local_4c;
  char ***local_48 [4];
  undefined4 local_38;
  uint local_34;
  uint local_18;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005bd4e0;
  // [seh] local_10 = ExceptionList;
  // [cookie] local_18 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  ghidra::str::ctor((std::string *)&stack0xffffff48,(std::string *)&param_3)
  ;
  OSInterface::getLocationForAsset(*(std::string *)(&stack0xffffff48));
  // [seh] local_8._0_1_ = 1;
  local_50 = 0;
  ppppcVar5 = local_48;
  if (0xf < local_34) {
    ppppcVar5 = (char ****)local_48[0];
  }
  local_4c = 0xf;
  local_60[0] = (void *)((uint)local_60[0] & 0xffffff00);
  ppppcVar4 = ppppcVar5;
  do {
    cVar1 = *(char *)ppppcVar4;
    ppppcVar4 = (char ****)((int)ppppcVar4 + 1);
  } while (cVar1 != '\0');
  ghidra::str::assign
            ((std::string *)local_60,(char *)ppppcVar5,(int)ppppcVar4 - (int)((int)ppppcVar5 + 1)
            );
  // [seh] local_8._0_1_ = 2;
  pFVar3 = cocos2d::FileUtils::getInstance();
  (**(code **)(*(int *)pFVar3 + 0x1c))();
  // [seh] local_8._0_1_ = 1;
  if (0xf < local_4c) {
    pnVar7 = (nothrow_t *)(local_4c + 1);
    pvVar6 = local_60[0];
    if ((nothrow_t *)0xfff < pnVar7) {
      pvVar6 = *(void **)((int)local_60[0] + -4);
      pnVar7 = (nothrow_t *)(local_4c + 0x24);
      if (0x1f < (uint)((int)local_60[0] + (-4 - (int)pvVar6))) {
        // [seh] local_8._0_1_ = 1;
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar6,pnVar7);
  }
  local_50 = 0;
  local_4c = 0xf;
  local_60[0] = (void *)((uint)local_60[0] & 0xffffff00);
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  // [seh] local_8._0_1_ = 3;
  bVar2 = cc_assert_script_compatible("Error loading files.");
  if (!bVar2) {
    cocos2d::log("Assert failed: %s");
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  ghidra::lib::vector___Tidy((ghidra::vector *)&local_84);
  if (0xf < local_34) {
    pnVar7 = (nothrow_t *)(local_34 + 1);
    ppppcVar5 = (char ****)local_48[0];
    if ((nothrow_t *)0xfff < pnVar7) {
      ppppcVar5 = (char ****)local_48[0][-1];
      pnVar7 = (nothrow_t *)(local_34 + 0x24);
      if ((char *)0x1f < (char *)((int)local_48[0] + (-4 - (int)ppppcVar5))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(ppppcVar5,pnVar7);
  }
  local_38 = 0;
  local_34 = 0xf;
  local_48[0] = (char ***)((uint)local_48[0] & 0xffffff00);
  if (0xf < in_stack_0000001c) {
    pnVar7 = (nothrow_t *)(in_stack_0000001c + 1);
    pvVar6 = param_3;
    if ((nothrow_t *)0xfff < pnVar7) {
      pvVar6 = *(void **)((int)param_3 + -4);
      pnVar7 = (nothrow_t *)(in_stack_0000001c + 0x24);
      if (0x1f < (uint)((int)param_3 + (-4 - (int)pvVar6))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar6,pnVar7);
  }
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie(local_18 ^ (uint)&stack0xfffffffc);
  return;
}


// PDB: ?generateBuyableName@NameManager@@QAE?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ
//    = std::string __thiscall NameManager::generateBuyableName()  (by-value sret return)
// Decompile C NameManager.c: hidden sret string (Ghidra in_stack_00000004) filled in place.
std::string NameManager::generateBuyableName()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xfffffff0[1] = {0};  // [pseudo] address of an unnamed stack slot
  int iVar1;
  int iVar2;
  std::string *this_00;
  bool bVar3;
  char ***pppcVar4;
  bool bVar5;
  char *pcVar6;
  int iVar7;
  char ****ppppcVar8;
  int iVar9;
  nothrow_t *pnVar10;
  uint uVar11;
  uint unaff_EDI;
  uint uVar12;
  std::string result;
  word *in_stack_00000004 = (word *)&result;
  char ***local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint local_30;
  uint uStack_2c;
  char *local_24;
  // [seh] undefined1 *puStack_20;
  // [seh] void *local_1c;
  // [seh] undefined *puStack_18;
  undefined4 local_14;
  
  // [seh] puStack_20 = &stack0xfffffffc;
  // [seh] puStack_18 = &DAT_005bd529;
  // [seh] local_1c = ExceptionList;
  // [cookie] pcVar6 = (char *)(___security_cookie ^ (uint)&stack0xfffffff0);
  // [seh] ExceptionList = &local_1c;
  *(undefined4 *)(in_stack_00000004 + 0x10) = 0;
  *(undefined4 *)(in_stack_00000004 + 0x14) = 0xf;
  bVar3 = false;
  *in_stack_00000004 = (word)0x0;
  local_14 = 0;
  iVar9 = 0;
  local_24 = pcVar6;
  do {
    iVar1 = (*(int *)((char *)&this->buyableNames + 0x4));
    iVar2 = (*(int *)&this->buyableNames);
    iVar7 = rand();
    uVar11 = iVar7 % ((iVar1 - iVar2) / 0x18);
    if (((int)uVar11 < 0) ||
       ((uint)(((*(int *)((char *)&this->buyableNames + 0x4)) - (*(int *)&this->buyableNames)) / 0x18) <= uVar11)) {
      local_30 = 0;
      uStack_2c = 0xf;
      local_40 = (char ***)((uint)local_40 & 0xffffff00);
      ghidra::str::assign((std::string *)&local_40,"ERROR",5);
    }
    else {
      ghidra::str::ctor
                ((std::string *)&local_40,
                 (std::string *)((*(int *)&this->buyableNames) + uVar11 * 0x18));
    }
    if (in_stack_00000004 == (word *)&local_40) {
      if (0xf < uStack_2c) {
        pnVar10 = (nothrow_t *)(uStack_2c + 1);
        ppppcVar8 = (char ****)local_40;
        if ((nothrow_t *)0xfff < pnVar10) {
          ppppcVar8 = (char ****)local_40[-1];
          pnVar10 = (nothrow_t *)(uStack_2c + 0x24);
          if ((char *)0x1f < (char *)((int)local_40 + (-4 - (int)ppppcVar8))) goto LAB_004a5f61;
        }
        operator_delete(ppppcVar8,pnVar10);
      }
    }
    else {
      // [mislabelled-dtor] word::~word(in_stack_00000004);
      *(char ****)in_stack_00000004 = local_40;
      *(undefined4 *)(in_stack_00000004 + 4) = uStack_3c;
      *(undefined4 *)(in_stack_00000004 + 8) = uStack_38;
      *(undefined4 *)(in_stack_00000004 + 0xc) = uStack_34;
      *(uint *)(in_stack_00000004 + 0x10) = local_30;
      *(uint *)(in_stack_00000004 + 0x14) = uStack_2c;
    }
    if (iVar9 < 100) {
      ghidra::str::ctor
                ((std::string *)&local_40,(std::string *)in_stack_00000004);
      pppcVar4 = local_40;
      uVar12 = 0;
      uVar11 = ((*(int *)((char *)&this->usedBuyableNames + 0x4)) - (*(int *)&this->usedBuyableNames)) / 0x18;
      if (uVar11 != 0) {
        do {
          ppppcVar8 = &local_40;
          if (0xf < uStack_2c) {
            ppppcVar8 = (char ****)pppcVar4;
          }
          bVar5 = ghidra::lib::_Traits_equal___x28_x29((char *)ppppcVar8,local_30,pcVar6,unaff_EDI);
          if (bVar5) {
            if (uStack_2c < 0x10) goto LAB_004a5f4f;
            pnVar10 = (nothrow_t *)(uStack_2c + 1);
            ppppcVar8 = (char ****)pppcVar4;
            if ((nothrow_t *)0xfff < pnVar10) {
              ppppcVar8 = (char ****)pppcVar4[-1];
              pnVar10 = (nothrow_t *)(uStack_2c + 0x24);
              if ((char *)0x1f < (char *)((int)pppcVar4 + (-4 - (int)ppppcVar8))) goto LAB_004a5f61;
            }
            operator_delete(ppppcVar8,pnVar10);
            goto LAB_004a5f4f;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar11);
      }
      if (0xf < uStack_2c) {
        pnVar10 = (nothrow_t *)(uStack_2c + 1);
        ppppcVar8 = (char ****)pppcVar4;
        if ((nothrow_t *)0xfff < pnVar10) {
          ppppcVar8 = (char ****)pppcVar4[-1];
          pnVar10 = (nothrow_t *)(uStack_2c + 0x24);
          if ((char *)0x1f < (char *)((int)pppcVar4 + (-4 - (int)ppppcVar8))) {
LAB_004a5f61:
                    // WARNING: Subroutine does not return
            _invalid_parameter_noinfo_noreturn();
          }
        }
        operator_delete(ppppcVar8,pnVar10);
      }
    }
    bVar3 = true;
LAB_004a5f4f:
    iVar9 = iVar9 + 1;
    if (bVar3) {
      this_00 = (*(std::string **)((char *)&this->usedBuyableNames + 0x4));
      if ((*(std::string **)((char *)&this->usedBuyableNames + 0x8)) == this_00) {
        ghidra::lib::vector___Emplace_reallocate
                  ((ghidra::vector *)&this->usedBuyableNames,(std::string *)this_00,
                   (std::string *)in_stack_00000004);
      }
      else {
        ghidra::str::ctor(this_00,(std::string *)in_stack_00000004);
        (*(int *)((char *)&this->usedBuyableNames + 0x4)) = (*(int *)((char *)&this->usedBuyableNames + 0x4)) + 0x18;
      }
      // [seh] ExceptionList = local_1c;
      // [cookie] __security_check_cookie((uint)local_24 ^ (uint)&stack0xfffffff0);
      return result;
    }
  } while( true );
}


// Ghidra: void __thiscall NameManager::addRego(NameManager *this,void *param_2)
void NameManager::addRego(std::string hg_pdb_p0)

{
  void * & param_2 = *(void * *)&hg_pdb_p0;
  std::string *this_00;
  bool bVar1;
  void *pvVar2;
  nothrow_t *pnVar3;
  uint in_stack_00000018;
  std::string abStack_34 [12];
  undefined4 uStack_28;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005b2dc8;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  ghidra::str::ctor(abStack_34,(std::string *)&param_2);
  bVar1 = regoExists(*(std::string *)abStack_34);
  if (!bVar1) {
    this_00 = (*(std::string **)((char *)&this->regos + 0x4));
    if ((*(std::string **)((char *)&this->regos + 0x8)) == this_00) {
      uStack_28 = 0x4a6034;
      ghidra::lib::vector___Emplace_reallocate
                ((ghidra::vector *)&this->regos,(std::string *)this_00,(std::string *)&param_2);
    }
    else {
      ghidra::str::ctor(this_00,(std::string *)&param_2);
      (*(int *)((char *)&this->regos + 0x4)) = (*(int *)((char *)&this->regos + 0x4)) + 0x18;
    }
  }
  if (0xf < in_stack_00000018) {
    pnVar3 = (nothrow_t *)(in_stack_00000018 + 1);
    pvVar2 = param_2;
    if ((nothrow_t *)0xfff < pnVar3) {
      pvVar2 = *(void **)((int)param_2 + -4);
      pnVar3 = (nothrow_t *)(in_stack_00000018 + 0x24);
      if (0x1f < (uint)((int)param_2 + (-4 - (int)pvVar2))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    uStack_28 = 0x4a6067;
    operator_delete(pvVar2,pnVar3);
  }
  // [seh] ExceptionList = local_10;
  return;
}


// PDB: ?generateGeneralRego@NameManager@@QAE?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ
//    = std::string __thiscall NameManager::generateGeneralRego()
// Decompile C NameManager.c: the hidden sret string (Ghidra's in_stack_00000004) is filled in place.
std::string NameManager::generateGeneralRego()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xfffffff0[1] = {0};  // [pseudo] address of an unnamed stack slot
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  word *pwVar5;
  void *pvVar6;
  nothrow_t *pnVar7;
  std::string result;
  word *in_stack_00000004 = (word *)&result;
  std::string abStack_74 [4];
  undefined4 uStack_70;
  void *local_3c [5];
  uint local_28;
  uint local_24;
  // [seh] undefined1 *puStack_20;
  // [seh] void *local_1c;
  // [seh] undefined *puStack_18;
  undefined4 local_14;
  
  // [seh] puStack_20 = &stack0xfffffffc;
  // [seh] puStack_18 = &DAT_005bd569;
  // [seh] local_1c = ExceptionList;
  // [cookie] local_24 = ___security_cookie ^ (uint)&stack0xfffffff0;
  // [seh] ExceptionList = &local_1c;
  *(undefined4 *)(in_stack_00000004 + 0x10) = 0;
  *(undefined4 *)(in_stack_00000004 + 0x14) = 0xf;
  *in_stack_00000004 = (word)0x0;
  local_14 = 0;
  do {
    rand();
    rand();
    uStack_70 = 0x4a6127;
    pwVar5 = (word *)strUsingArgs((char *)local_3c);
    if (in_stack_00000004 != pwVar5) {
      // [mislabelled-dtor] word::~word(in_stack_00000004);
      uVar1 = *(undefined4 *)(pwVar5 + 4);
      uVar2 = *(undefined4 *)(pwVar5 + 8);
      uVar3 = *(undefined4 *)(pwVar5 + 0xc);
      *(undefined4 *)in_stack_00000004 = *(undefined4 *)pwVar5;
      *(undefined4 *)(in_stack_00000004 + 4) = uVar1;
      *(undefined4 *)(in_stack_00000004 + 8) = uVar2;
      *(undefined4 *)(in_stack_00000004 + 0xc) = uVar3;
      uVar1 = *(undefined4 *)(pwVar5 + 0x14);
      *(undefined4 *)(in_stack_00000004 + 0x10) = *(undefined4 *)(pwVar5 + 0x10);
      *(undefined4 *)(in_stack_00000004 + 0x14) = uVar1;
      *(undefined4 *)(pwVar5 + 0x10) = 0;
      *(undefined4 *)(pwVar5 + 0x14) = 0xf;
      *pwVar5 = (word)0x0;
    }
    if (0xf < local_28) {
      pnVar7 = (nothrow_t *)(local_28 + 1);
      pvVar6 = local_3c[0];
      if ((nothrow_t *)0xfff < pnVar7) {
        pvVar6 = *(void **)((int)local_3c[0] + -4);
        pnVar7 = (nothrow_t *)(local_28 + 0x24);
        if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pvVar6))) {
                    // WARNING: Subroutine does not return
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete(pvVar6,pnVar7);
    }
    ghidra::str::ctor(abStack_74,(std::string *)in_stack_00000004);
    bVar4 = regoExists(*(std::string *)abStack_74);
  } while (bVar4);
  ghidra::str::ctor(abStack_74,(std::string *)in_stack_00000004);
  addRego(*(std::string *)(abStack_74));
  // [seh] ExceptionList = local_1c;
  // [cookie] __security_check_cookie(local_24 ^ (uint)&stack0xfffffff0);
  return result;
}


// Ghidra: void __thiscall NameManager::getLocationForRego(undefined4 param_1,basic_string<> *param_2,char *param_3)
std::string * NameManager::getLocationForRego(std::string hg_pdb_p0)

{
  // leak placeholder (pdb-sret hidden-return storage)
  std::string * param_2 = (std::string *)new std::string();  // [pdb-sret] hidden return storage
  char * & param_3 = *(char * *)&hg_pdb_p0;
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char cVar1;
  void *pvVar2;
  bool bVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  nothrow_t *pnVar9;
  uint unaff_EDI;
  void *pvVar10;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint uVar11;
  void *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  char *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005bd5a0;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar4 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  local_1c = 0;
  local_18 = 0xf;
  uVar5 = 2;
  if (in_stack_00000018 < 2) {
    uVar5 = in_stack_00000018;
  }
  pcVar6 = (char *)&param_3;
  if (0xf < in_stack_0000001c) {
    pcVar6 = param_3;
  }
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
  local_14 = pcVar4;
  ghidra::str::assign((std::string *)local_2c,pcVar6,uVar5);
  pvVar10 = local_2c[0];
  // [seh] local_8 = CONCAT31(local_8._1_3_,1);
  iVar8 = 0;
LAB_004a6254:
  pcVar7 = ((char **)&PTR_s_SL_005dfba0)[iVar8];
  pcVar6 = pcVar7 + 1;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  bVar3 = ghidra::lib::_Traits_equal___x28_x29
                    (((char **)&PTR_s_SL_005dfba0)[iVar8],(int)pcVar7 - (int)pcVar6,pcVar4,unaff_EDI);
  uVar5 = local_18;
  if (!bVar3) goto code_r0x004a628e;
  pcVar4 = (char *)(&PTR_s_Ulence_Federation_005dfb88)[iVar8];
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0xf;
  *param_2 = (std::string)0x0;
  pcVar6 = pcVar4;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  ghidra::str::assign(param_2,pcVar4,(int)pcVar6 - (int)(pcVar4 + 1));
  if (local_18 < 0x10) goto LAB_004a6305;
  pnVar9 = (nothrow_t *)(local_18 + 1);
  if ((nothrow_t *)0xfff < pnVar9) {
    pvVar2 = *(void **)((int)pvVar10 + -4);
    uVar5 = local_18;
    goto joined_r0x004a62f3;
  }
  goto LAB_004a62fc;
code_r0x004a628e:
  iVar8 = iVar8 + 1;
  if (5 < iVar8) {
    bVar3 = ghidra::lib::_Traits_equal___x28_x29("CU",2,pcVar4,unaff_EDI);
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0xf;
    *param_2 = (std::string)0x0;
    if (bVar3) {
      uVar11 = 0x17;
      pcVar4 = "Cassandra Utility Fleet";
    }
    else {
      uVar11 = 7;
      pcVar4 = "Unknown";
    }
    ghidra::str::assign(param_2,pcVar4,uVar11);
    if (0xf < uVar5) {
      pnVar9 = (nothrow_t *)(uVar5 + 1);
      if ((nothrow_t *)0xfff < pnVar9) {
        pvVar2 = *(void **)((int)pvVar10 + -4);
joined_r0x004a62f3:
        uVar11 = (int)pvVar10 + (-4 - (int)pvVar2);
        pnVar9 = (nothrow_t *)(uVar5 + 0x24);
        pvVar10 = pvVar2;
        if (0x1f < uVar11) {
                    // WARNING: Subroutine does not return
          _invalid_parameter_noinfo_noreturn();
        }
      }
LAB_004a62fc:
      operator_delete(pvVar10,pnVar9);
    }
LAB_004a6305:
    if (0xf < in_stack_0000001c) {
      pnVar9 = (nothrow_t *)(in_stack_0000001c + 1);
      pcVar4 = param_3;
      if ((nothrow_t *)0xfff < pnVar9) {
        pcVar4 = *(char **)(param_3 + -4);
        pnVar9 = (nothrow_t *)(in_stack_0000001c + 0x24);
        if ((char *)0x1f < param_3 + (-4 - (int)pcVar4)) {
                    // WARNING: Subroutine does not return
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete(pcVar4,pnVar9);
    }
    // [seh] ExceptionList = local_10;
    // [cookie] __security_check_cookie((uint)local_14 ^ (uint)&stack0xfffffffc);
    return;
  }
  goto LAB_004a6254;
}


// Ghidra: void __thiscall NameManager::generatePoliceRego(NameManager *this)
void NameManager::generatePoliceRego()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xfffffff0[1] = {0};  // [pseudo] address of an unnamed stack slot
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  word *pwVar5;
  void *pvVar6;
  nothrow_t *pnVar7;
  word *in_stack_00000004;
  std::string abStack_74 [4];
  undefined4 uStack_70;
  void *local_3c [5];
  uint local_28;
  uint local_24;
  // [seh] undefined1 *puStack_20;
  // [seh] void *local_1c;
  // [seh] undefined *puStack_18;
  undefined4 local_14;
  
  // [seh] puStack_20 = &stack0xfffffffc;
  // [seh] puStack_18 = &DAT_005bd569;
  // [seh] local_1c = ExceptionList;
  // [cookie] local_24 = ___security_cookie ^ (uint)&stack0xfffffff0;
  // [seh] ExceptionList = &local_1c;
  *(undefined4 *)(in_stack_00000004 + 0x10) = 0;
  *(undefined4 *)(in_stack_00000004 + 0x14) = 0xf;
  *in_stack_00000004 = (word)0x0;
  local_14 = 0;
  do {
    rand();
    rand();
    uStack_70 = 0x4a646e;
    pwVar5 = (word *)strUsingArgs((char *)local_3c);
    if (in_stack_00000004 != pwVar5) {
      // [mislabelled-dtor] word::~word(in_stack_00000004);
      uVar1 = *(undefined4 *)(pwVar5 + 4);
      uVar2 = *(undefined4 *)(pwVar5 + 8);
      uVar3 = *(undefined4 *)(pwVar5 + 0xc);
      *(undefined4 *)in_stack_00000004 = *(undefined4 *)pwVar5;
      *(undefined4 *)(in_stack_00000004 + 4) = uVar1;
      *(undefined4 *)(in_stack_00000004 + 8) = uVar2;
      *(undefined4 *)(in_stack_00000004 + 0xc) = uVar3;
      uVar1 = *(undefined4 *)(pwVar5 + 0x14);
      *(undefined4 *)(in_stack_00000004 + 0x10) = *(undefined4 *)(pwVar5 + 0x10);
      *(undefined4 *)(in_stack_00000004 + 0x14) = uVar1;
      *(undefined4 *)(pwVar5 + 0x10) = 0;
      *(undefined4 *)(pwVar5 + 0x14) = 0xf;
      *pwVar5 = (word)0x0;
    }
    if (0xf < local_28) {
      pnVar7 = (nothrow_t *)(local_28 + 1);
      pvVar6 = local_3c[0];
      if ((nothrow_t *)0xfff < pnVar7) {
        pvVar6 = *(void **)((int)local_3c[0] + -4);
        pnVar7 = (nothrow_t *)(local_28 + 0x24);
        if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pvVar6))) {
                    // WARNING: Subroutine does not return
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete(pvVar6,pnVar7);
    }
    ghidra::str::ctor(abStack_74,(std::string *)in_stack_00000004);
    bVar4 = regoExists(*(std::string *)abStack_74);
  } while (bVar4);
  ghidra::str::ctor(abStack_74,(std::string *)in_stack_00000004);
  addRego(*(std::string *)(abStack_74));
  // [seh] ExceptionList = local_1c;
  // [cookie] __security_check_cookie(local_24 ^ (uint)&stack0xfffffff0);
  return;
}


// Ghidra: bool __thiscall NameManager::regoExists(NameManager *this,char *param_2)
bool NameManager::regoExists(std::string param_2)

{
  uint uVar1;
  char *pcVar2;
  bool bVar3;
  char *pcVar4;
  nothrow_t *pnVar5;
  uint unaff_ESI;
  uint uVar6;
  char *unaff_EDI;
  uint in_stack_00000014;
  uint in_stack_00000018;
  bool local_5;
  
  pcVar2 = (char *)param_2.c_str();
  uVar1 = ((*(int *)((char *)&this->regos + 0x4)) - (*(int *)&this->regos)) / 0x18;
  uVar6 = 0;
  if (uVar1 != 0) {
    do {
      pcVar4 = (char *)param_2.c_str();
      bVar3 = ghidra::lib::_Traits_equal___x28_x29(pcVar4,param_2.size(),unaff_EDI,unaff_ESI);
      if (bVar3) {
        local_5 = true;
        goto LAB_004a65a0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  local_5 = false;
LAB_004a65a0:
  return local_5;
}
