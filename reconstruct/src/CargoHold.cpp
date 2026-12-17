// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"
// Local workaround pending the shared placeholder-enum fix (see .agent/shared_requests_wt-4.md):
// GoodContainmentOption is still a 1-byte struct in ois_fwd.hpp, so read the stored value as a byte.
static int gco_val(const GoodContainmentOption &v) { return *(const unsigned char *)&v; }


// PDB: ?describePod@CargoHold@@QAE?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H_N@Z
//    = std::string __thiscall CargoHold::describePod(int, bool)
// Decompile C CargoHold.c: the hidden sret string (Ghidra's param_1) is appended in place;
// Ghidra spelled the bool flag as in_stack_0000000c and the pod slot as param_2.
std::string CargoHold::describePod(int param_1, bool param_2)

{
  std::string result;
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  nothrow_t *pnVar7;
  char *pcVar8;
  uint uVar9;
  void *local_30 [5];
  uint local_1c;
  uint local_18;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  uint local_8;
  
  // [seh] puStack_c = &DAT_005c2bc1;
  // [seh] local_10 = ExceptionList;
  // [cookie] local_18 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  if (!param_2) {
    iVar4 = (int)this->pods[param_1];
    iVar3 = 1;
    do {
      if (*(char *)(iVar4 + iVar3) != '\0') {
        iVar3 = 1;
        goto LAB_00507164;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 3);
    ghidra::str::append(&result,"`7",2);
  }
  goto LAB_00507205;
  while (iVar3 = iVar3 + 1, iVar3 < 3) {
LAB_00507164:
    if (*(char *)(iVar4 + iVar3) == '\0') {
      iVar3 = 1;
      goto LAB_00507188;
    }
  }
  ghidra::str::append(&result,"`!",2);
  goto LAB_00507205;
  while (iVar4 = iVar4 + 1, iVar4 < 3) {
LAB_00507250:
    if (*(char *)((int)this->pods[param_1] + iVar4) == '\0') {
      bVar2 = true;
      iVar4 = 1;
      do {
        if (*(char *)(iVar4 + (int)this->pods[param_1]) != '\0') {
          if (!bVar2) {
            ghidra::str::append(&result,"+",1);
          }
          pcVar8 = (char *)(&PTR_s_none_005e16c0)[iVar4];
          bVar2 = false;
          pcVar6 = pcVar8;
          do {
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          ghidra::str::append
                    (&result,pcVar8,(int)pcVar6 - (int)(pcVar8 + 1));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 3);
      goto LAB_005072cc;
    }
  }
  uVar9 = 8;
  pcVar8 = "upgraded";
  goto LAB_005072c5;
  while (iVar3 = iVar3 + 1, iVar3 < 3) {
LAB_00507188:
    if (*(char *)(iVar4 + iVar3) != '\0') {
      pcVar6 = (char *)strUsingArgs((char *)local_30,"`%c",
                                    (int)*(char *)((int)&goodContainmentOptionColour + iVar3),
                                    local_18);
      // [seh] local_8 = 1;
      pcVar8 = pcVar6;
      if (0xf < *(uint *)(pcVar6 + 0x14)) {
        pcVar8 = *(char **)pcVar6;
      }
      ghidra::str::append(&result,pcVar8,*(uint *)(pcVar6 + 0x10));
      // [seh] local_8 = local_8 & 0xffffff00;
      if (0xf < local_1c) {
        pnVar7 = (nothrow_t *)(local_1c + 1);
        pvVar5 = local_30[0];
        if ((nothrow_t *)0xfff < pnVar7) {
          pvVar5 = *(void **)((int)local_30[0] + -4);
          pnVar7 = (nothrow_t *)(local_1c + 0x24);
          if (0x1f < (uint)((int)local_30[0] + (-4 - (int)pvVar5))) {
                    // WARNING: Subroutine does not return
            _invalid_parameter_noinfo_noreturn();
          }
        }
        operator_delete(pvVar5,pnVar7);
      }
      break;
    }
  }
LAB_00507205:
  if (param_1 < 0xe) {
    if ((int)this->pods[param_1] == 0) goto LAB_005072cc;
    iVar4 = 1;
    do {
      if (*(char *)((int)this->pods[param_1] + iVar4) != '\0') {
        iVar4 = 1;
        goto LAB_00507250;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 3);
    uVar9 = 8;
    pcVar8 = "standard";
  }
  else {
    uVar9 = 5;
    pcVar8 = "empty";
  }
LAB_005072c5:
  ghidra::str::append(&result,pcVar8,uVar9);
LAB_005072cc:
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie(local_18 ^ (uint)&stack0xfffffffc);
  return result;
}


// Ghidra: void __thiscall CargoHold::configureSlots(CargoHold *this,int param_1,int param_2)
void CargoHold::configureSlots(int param_1, int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  char *pCVar3;
  
  this->podLimit = param_2;
  pCVar3 = (char *)&this->pods[0];
  iVar2 = 0;
  do {
    if (iVar2 < param_1) {
      puVar1 = (undefined2 *)operator_new(0xc);
      *(undefined4 *)(puVar1 + 2) = 0xffffffff;
      *(undefined4 *)(puVar1 + 4) = 0;
      *puVar1 = 0;
      *(undefined1 *)(puVar1 + 1) = 0;
      *(undefined2 **)pCVar3 = puVar1;
    }
    iVar2 = iVar2 + 1;
    pCVar3 = pCVar3 + 4;
  } while (iVar2 < 0xe);
  return;
}


// Ghidra: int __thiscall CargoHold::totalUnitsFree(CargoHold *this)
int CargoHold::totalUnitsFree()

{
  char *pCVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  pCVar1 = (char *)&this->pods[1];
  iVar3 = 7;
  do {
    if (*(int *)(pCVar1 + -4) != 0) {
      iVar2 = iVar2 + (0x14 - *(int *)(*(int *)(pCVar1 + -4) + 8));
    }
    if (*(int *)pCVar1 != 0) {
      iVar2 = iVar2 + (0x14 - *(int *)(*(int *)pCVar1 + 8));
    }
    pCVar1 = pCVar1 + 8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return iVar2;
}


// Ghidra: basic_string<> * __thiscall CargoHold::describeCargo(CargoHold *this,bool param_1)
std::string * CargoHold::describeCargo(bool param_1)

{
  std::string _param_1_storage;
  std::string *_param_1 = &_param_1_storage;
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  std::string *pbVar5;
  char *pcVar6;
  char *pCVar7;
  char *pcVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined3 in_stack_00000005;
  char in_stack_00000008;
  
  iVar3 = 0;
  pCVar7 = (char *)&this->pods[1];
  iVar11 = 7;
  do {
    if (*(int *)(pCVar7 + -4) != 0) {
      iVar3 = iVar3 + *(int *)(*(int *)(pCVar7 + -4) + 8);
    }
    if (*(int *)pCVar7 != 0) {
      iVar3 = iVar3 + *(int *)(*(int *)pCVar7 + 8);
    }
    pCVar7 = pCVar7 + 8;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  if (iVar3 == 0) {
    pcVar8 = "`7empty";
    if (in_stack_00000008 == '\0') {
      pcVar8 = "empty";
    }
    *(undefined4 *)(_param_1 + 0x10) = 0;
    *(undefined4 *)(_param_1 + 0x14) = 0xf;
    *_param_1 = (std::string)0x0;
    pcVar6 = pcVar8;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    ghidra::str::assign(_param_1,pcVar8,(int)pcVar6 - (int)(pcVar8 + 1));
    return _param_1;
  }
  iVar11 = -1;
  pCVar7 = (char *)&this->pods[0];
  iVar3 = 0;
  do {
    iVar2 = *(int *)pCVar7;
    if (iVar2 != 0) {
      if ((iVar11 == -1) && (0 < *(int *)(iVar2 + 8))) {
        iVar11 = *(int *)(iVar2 + 4);
      }
      else if ((*(int *)(iVar2 + 4) != iVar11) &&
              ((*(int *)(iVar2 + 4) != -1 && (0 < *(int *)(iVar2 + 8))))) {
        pcVar8 = "`^Various";
        if (in_stack_00000008 == '\0') {
          pcVar8 = "Various";
        }
        ghidra::str::ctor(_param_1,pcVar8);
        return _param_1;
      }
    }
    iVar3 = iVar3 + 1;
    pCVar7 = pCVar7 + 4;
  } while (iVar3 < 0xe);
  uVar10 = 0;
  puVar9 = *(undefined4 **)((char *)g_gameData + 0x84);
  uVar12 = *(int *)((char *)g_gameData + 0x88) - (int)puVar9 >> 2;
  if (uVar12 != 0) {
    do {
      piVar4 = (int *)*puVar9;
      if (*piVar4 == iVar11) goto LAB_00507460;
      uVar10 = uVar10 + 1;
      puVar9 = puVar9 + 1;
    } while (uVar10 < uVar12);
  }
  piVar4 = (int *)0x0;
LAB_00507460:
  pbVar5 = (std::string *)(piVar4 + 1);
  if (in_stack_00000008 == '\0') {
    ghidra::str::ctor(_param_1,pbVar5);
    return _param_1;
  }
  if (0xf < (uint)piVar4[6]) {
    pbVar5 = *(std::string **)pbVar5;
  }
  strUsingArgs((char *)_param_1,"`!%s",pbVar5);
  return _param_1;
}


// Ghidra: bool __thiscall CargoHold::addToHold(CargoHold *this,int param_1,int param_2,int param_3)
bool CargoHold::addToHold(int param_1, int param_2, int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pCVar6;
  uint uVar7;
  int iVar8;
  int *local_c;
  
  uVar7 = 0;
  puVar5 = *(undefined4 **)((char *)g_gameData + 0x84);
  uVar3 = *(int *)((char *)g_gameData + 0x88) - (int)puVar5 >> 2;
  if (uVar3 != 0) {
    do {
      local_c = (int *)*puVar5;
      if (*local_c == param_1) goto LAB_0050751c;
      uVar7 = uVar7 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar7 < uVar3);
  }
  local_c = (int *)0x0;
LAB_0050751c:
  iVar8 = 0;
  pCVar6 = (char *)&this->pods[0];
  do {
    iVar1 = *(int *)pCVar6;
    if (((iVar1 != 0) &&
        ((iVar2 = local_c[0x17], iVar2 == 0 ||
         ((iVar2 - 1U < 3 && (*(char *)(iVar1 + iVar2) != '\0')))))) &&
       ((iVar2 = *(int *)(iVar1 + 4), iVar2 == -1 || (iVar2 == param_1)))) {
      iVar4 = 0x14 - *(int *)(iVar1 + 8);
      if (param_2 <= iVar4) {
        if ((iVar2 == param_1) || (iVar2 == -1)) {
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + param_2;
          *(int *)(iVar1 + 4) = param_1;
        }
        debugPrint("DETAIL","adding %d units to slot %d",0,iVar8);
        return true;
      }
      param_2 = param_2 - iVar4;
      if ((iVar2 == param_1) || (iVar2 == -1)) {
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + iVar4;
        *(int *)(iVar1 + 4) = param_1;
      }
      debugPrint("DETAIL","adding %d units to slot %d",iVar4,iVar8);
    }
    iVar8 = iVar8 + 1;
    pCVar6 = pCVar6 + 4;
  } while (iVar8 < 0xe);
  if (param_2 == 0) {
    return true;
  }
  debugPrint("GAME","No space for cargo in this hold.");
  return false;
}


// Ghidra: void __thiscall CargoHold::removeFromHold(CargoHold *this,int param_1,int param_2,int param_3)
void CargoHold::removeFromHold(int param_1, int param_2, int param_3)

{
  CargoHold *pCVar1;
  Good *pGVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  puVar3 = *(undefined4 **)((char *)g_gameData + 0x84);
  uVar5 = *(int *)((char *)g_gameData + 0x88) - (int)puVar3 >> 2;
  pCVar1 = this;
  if (uVar5 != 0) {
    do {
      pGVar2 = (Good *)*puVar3;
      if (*(int *)pGVar2 == param_1) goto LAB_00507627;
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 1;
      pCVar1 = (CargoHold *)param_1;
    } while (uVar4 < uVar5);
  }
  param_1 = (int)pCVar1;
  pGVar2 = (Good *)0x0;
LAB_00507627:
  this->removeFromHold(pGVar2,param_2,param_1);
  return;
}


// Ghidra: void __thiscall CargoHold::removeFromHold(CargoHold *this,Good *param_1,int param_2,int param_3)
void CargoHold::removeFromHold(Good * param_1, int param_2, int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pCVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  pCVar4 = (char *)&this->componentsBegin;
  iVar6 = 0xe;
  iVar5 = param_2;
  do {
    if ((-1 < iVar6) &&
       (((this->podLimit < 1 || (iVar6 < this->podLimit)) &&
        (iVar1 = *(int *)pCVar4, iVar1 != 0)))) {
      iVar2 = *(int *)(iVar1 + 4);
      iVar3 = *(int *)param_1;
      if (iVar2 == iVar3) {
        iVar7 = *(int *)(iVar1 + 8);
      }
      else {
        iVar7 = 0;
      }
      if (param_2 <= iVar7) {
        if ((iVar2 == iVar3) &&
           (*(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) - iVar5, *(int *)(iVar1 + 8) < 1)) {
          *(undefined4 *)(iVar1 + 8) = 0;
          *(undefined4 *)(iVar1 + 4) = 0xffffffff;
        }
        debugPrint("GAME","Removed %d units from pod %d",iVar5,iVar6);
        return;
      }
      if (0 < iVar7) {
        if (iVar5 < iVar7) {
          if ((iVar2 == iVar3) &&
             (*(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) - iVar5, *(int *)(iVar1 + 8) < 1)) {
            *(undefined4 *)(iVar1 + 8) = 0;
            *(undefined4 *)(iVar1 + 4) = 0xffffffff;
          }
          debugPrint("GAME","Removed %d units from pod %d",iVar5,iVar6);
          iVar5 = 0;
        }
        else {
          if ((iVar2 == iVar3) &&
             (*(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) - iVar7, *(int *)(iVar1 + 8) < 1)) {
            *(undefined4 *)(iVar1 + 8) = 0;
            *(undefined4 *)(iVar1 + 4) = 0xffffffff;
          }
          debugPrint("GAME","Removed %d units from pod %d",iVar7,iVar6);
          iVar5 = iVar5 - iVar7;
        }
      }
    }
    pCVar4 = pCVar4 + -4;
    iVar6 = iVar6 + -1;
    if (iVar6 < 0) {
      if (0 < iVar5) {
        debugPrint("GAME","Error: couldn\'t remove all, %d remaining.",iVar5);
      }
      return;
    }
  } while( true );
}


// Ghidra: int __thiscall CargoHold::getPodSellCost(CargoHold *this,int param_1)
int CargoHold::getPodSellCost(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((-1 < param_1) &&
     (((this->podLimit < 1 || (param_1 < this->podLimit)) &&
      ((int)this->pods[param_1] != 0)))) {
    iVar2 = 0x32;
    iVar1 = 1;
    do {
      if ((iVar1 == 0) ||
         ((iVar1 - 1U < 3 && (*(char *)(iVar1 + (int)this->pods[param_1]) != '\0')))) {
        iVar2 = iVar2 + (int)(&goodContainmentOptionCost)[iVar1] / 2;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 3);
    return iVar2;
  }
  return -1;
}


// Ghidra: bool __thiscall CargoHold::addPod(CargoHold *this,int param_1)
bool CargoHold::addPod(int param_1)

{
  undefined2 *puVar1;
  char *pCVar2;
  
  if (param_1 == -1) {
    param_1 = 0;
    if (0 < this->podLimit) {
      pCVar2 = (char *)&this->pods[0];
      do {
        if (*(int *)pCVar2 == 0) goto LAB_00507820;
        param_1 = param_1 + 1;
        pCVar2 = pCVar2 + 4;
      } while (param_1 < this->podLimit);
    }
    param_1 = -1;
  }
LAB_00507820:
  if ((int)this->pods[param_1] == 0) {
    puVar1 = (undefined2 *)operator_new(0xc);
    *(undefined4 *)(puVar1 + 2) = 0xffffffff;
    *(undefined4 *)(puVar1 + 4) = 0;
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 1) = 0;
    this->pods[param_1] = puVar1;
    return true;
  }
  return false;
}


// Ghidra: bool __thiscall CargoHold::podExists(CargoHold *this,int param_1)
bool CargoHold::podExists(int param_1)

{
  if ((-1 < param_1) && ((this->podLimit < 1 || (param_1 < this->podLimit)))) {
    return (int)this->pods[param_1] != 0;
  }
  return false;
}


// Ghidra: void __thiscall CargoHold::removePod(CargoHold *this,int param_1)
void CargoHold::removePod(int param_1)

{
  if ((-1 < param_1) && ((this->podLimit < 1 || (param_1 < this->podLimit)))) {
    if (this->pods[param_1] != (void *)0x0) {
      operator_delete(this->pods[param_1],(nothrow_t *)0xc);
      this->pods[param_1] = 0;
    }
  }
  return;
}


// Ghidra: void __thiscall CargoHold::addOption(CargoHold *this,int param_1,GoodContainmentOption param_2)
void CargoHold::addOption(int param_1, GoodContainmentOption param_2)

{
  if ((param_1 < 0) ||
     (((0 < this->podLimit && (this->podLimit <= param_1)) ||
      ((int)this->pods[param_1] == 0)))) {
    addPod(param_1);
  }
  if ((gco_val(param_2) != 0) && (gco_val(param_2) - 1 < 3)) {
    *(undefined1 *)(gco_val(param_2) + (int)this->pods[param_1]) = 1;
  }
  return;
}


// Ghidra: int __thiscall CargoHold::amountCanHold(CargoHold *this,Good *param_1)
int CargoHold::amountCanHold(Good * param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pCVar6;
  
  iVar4 = 0;
  pCVar6 = (char *)&this->pods[0];
  iVar5 = 0xe;
  do {
    iVar3 = *(int *)pCVar6;
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 8);
      if ((iVar2 < 1) ||
         (piVar1 = (int *)(iVar3 + 4), iVar3 = *(int *)pCVar6, *piVar1 != *(int *)param_1)) {
        if ((iVar2 == 0) &&
           ((iVar2 = *(int *)(param_1 + 0x5c), iVar2 == 0 ||
            ((iVar2 - 1U < 3 && (*(char *)(iVar3 + iVar2) != '\0')))))) {
          iVar4 = iVar4 + 0x14;
        }
      }
      else {
        iVar4 = iVar4 + (0x14 - iVar2);
      }
    }
    pCVar6 = pCVar6 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return iVar4;
}


// Ghidra: int __thiscall CargoHold::amountCanHold(CargoHold *this,GoodContainmentOption param_1)
int CargoHold::amountCanHold(GoodContainmentOption param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pCVar4;
  int local_8;
  
  iVar2 = 0;
  pCVar4 = (char *)&this->pods[0];
  local_8 = 0;
  iVar3 = 0;
  do {
    if (((-1 < iVar3) &&
        (((iVar2 = local_8, this->podLimit < 1 || (iVar3 < this->podLimit)) &&
         (iVar1 = *(int *)pCVar4, iVar1 != 0)))) &&
       ((gco_val(param_1) == 0 || ((gco_val(param_1) - 1 < 3 && (*(char *)(iVar1 + gco_val(param_1)) != '\0')))))) {
      local_8 = local_8 + (0x14 - *(int *)(iVar1 + 8));
      iVar2 = local_8;
    }
    iVar3 = iVar3 + 1;
    pCVar4 = pCVar4 + 4;
  } while (iVar3 < 0xe);
  return iVar2;
}


// Ghidra: int __thiscall CargoHold::totalBaseValue(CargoHold *this)
int CargoHold::totalBaseValue()

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pCVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int local_8;
  
  iVar2 = 0;
  local_8 = 0;
  iVar8 = 0;
  pCVar5 = (char *)&this->pods[0];
  do {
    if (((-1 < iVar8) &&
        (((iVar2 = local_8, this->podLimit < 1 || (iVar8 < this->podLimit)) &&
         (iVar1 = *(int *)pCVar5, iVar1 != 0)))) &&
       ((*(int *)(iVar1 + 4) != -1 && (*(int *)(iVar1 + 8) != 0)))) {
      uVar6 = 0;
      puVar3 = *(undefined4 **)((char *)g_gameData + 0x84);
      uVar7 = *(int *)((char *)g_gameData + 0x88) - (int)puVar3 >> 2;
      if (uVar7 != 0) {
        do {
          piVar4 = (int *)*puVar3;
          if (*piVar4 == *(int *)(*(int *)((char *)&this->pods[0] + iVar8 * 4) + 4)) goto LAB_00507a88;
          uVar6 = uVar6 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar6 < uVar7);
      }
      piVar4 = (int *)0x0;
LAB_00507a88:
      local_8 = local_8 + piVar4[0x16] * *(int *)(iVar1 + 8);
      iVar2 = local_8;
    }
    iVar8 = iVar8 + 1;
    pCVar5 = pCVar5 + 4;
    if (0xd < iVar8) {
      return iVar2;
    }
  } while( true );
}


// Ghidra: int __thiscall CargoHold::amountHeld(CargoHold *this,int param_1)
int CargoHold::amountHeld(int param_1)

{
  int iVar1;
  int iVar2;
  char *pCVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = 0;
  pCVar3 = (char *)&this->pods[0];
  do {
    if ((-1 < iVar1) &&
       (((this->podLimit < 1 || (iVar1 < this->podLimit)) &&
        (iVar2 = *(int *)pCVar3, iVar2 != 0)))) {
      if (*(int *)(iVar2 + 4) == param_1) {
        iVar2 = *(int *)(iVar2 + 8);
      }
      else {
        iVar2 = 0;
      }
      iVar4 = iVar4 + iVar2;
    }
    iVar1 = iVar1 + 1;
    pCVar3 = pCVar3 + 4;
  } while (iVar1 < 0xe);
  return iVar4;
}


// Ghidra: int __thiscall CargoHold::amountHeld(CargoHold *this,GoodContainmentOption param_1)
int CargoHold::amountHeld(GoodContainmentOption param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  char *pCVar6;
  uint uVar7;
  int iVar8;
  int local_8;
  
  iVar2 = 0;
  local_8 = 0;
  iVar8 = 0;
  pCVar6 = (char *)&this->pods[0];
  do {
    if ((((-1 < iVar8) &&
         (((iVar2 = local_8, this->podLimit < 1 || (iVar8 < this->podLimit)) &&
          (iVar1 = *(int *)pCVar6, iVar1 != 0)))) &&
        ((gco_val(param_1) == 0 || ((gco_val(param_1) - 1 < 3 && (*(char *)(iVar1 + gco_val(param_1)) != '\0')))))) &&
       (-1 < *(int *)(iVar1 + 4))) {
      uVar5 = 0;
      puVar3 = *(undefined4 **)((char *)g_gameData + 0x84);
      uVar7 = *(int *)((char *)g_gameData + 0x88) - (int)puVar3 >> 2;
      if (uVar7 != 0) {
        do {
          piVar4 = (int *)*puVar3;
          if (*piVar4 == *(int *)(*(int *)((char *)&this->pods[0] + iVar8 * 4) + 4)) goto LAB_00507baa;
          uVar5 = uVar5 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar5 < uVar7);
      }
      piVar4 = (int *)0x0;
LAB_00507baa:
      if (piVar4[0x17] == gco_val(param_1)) {
        local_8 = local_8 + *(int *)(iVar1 + 8);
        iVar2 = local_8;
      }
    }
    iVar8 = iVar8 + 1;
    pCVar6 = pCVar6 + 4;
    if (0xd < iVar8) {
      return iVar2;
    }
  } while( true );
}


// Ghidra: void __thiscall CargoHold::addComponent(CargoHold *this,ShipComponent *param_1)
void CargoHold::addComponent(ShipComponent * param_1)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  AnimationFrames **ppAVar1;
  FlagManager *pFVar2;
  void *pvVar3;
  nothrow_t *pnVar4;
  std::string abStack_6c [12];
  undefined4 uStack_60;
  ShipComponent *local_38;
  CargoHold *local_34;
  void *local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  int local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005c2c00;
  // [seh] local_10 = ExceptionList;
  // [cookie] local_18 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  local_38 = param_1;
  local_34 = this;
  if ((((float)*(int *)(*(int *)(param_1 + 4) + 0x10) <= *(float *)param_1) &&
      (*(int *)((char *)g_gameData + 0xd0) != 0)) &&
     (this == *(CargoHold **)(*(int *)((char *)g_gameData + 0xd0) + 0x1f8))) {
    uStack_60 = 0x507c77;
    strUsingArgs((char *)local_30);
    // [seh] local_8 = 0;
    uStack_60 = 0x507cb4;
    ghidra::lib::transform___x28_x29();
    ghidra::str::ctor(abStack_6c,(std::string *)local_30);
    // [seh] local_8._0_1_ = 1;
    pFVar2 = ghidra::any_singleton();
    // [seh] local_8 = (uint)local_8._1_3_ << 8;
    (pFVar2)->setFlag(*(std::string *)(abStack_6c), true);
    // [seh] local_8 = 0xffffffff;
    if (0xf < local_1c) {
      pnVar4 = (nothrow_t *)(local_1c + 1);
      pvVar3 = local_30[0];
      if ((nothrow_t *)0xfff < pnVar4) {
        pvVar3 = *(void **)((int)local_30[0] + -4);
        pnVar4 = (nothrow_t *)(local_1c + 0x24);
        if (0x1f < (uint)((int)local_30[0] + (-4 - (int)pvVar3))) {
                    // WARNING: Subroutine does not return
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete(pvVar3,pnVar4);
    }
    local_20 = 0;
    local_1c = 0xf;
    local_30[0] = (void *)((uint)local_30[0] & 0xffffff00);
  }
  ppAVar1 = (*(AnimationFrames ***)&local_34->componentsEnd);
  if ((uint)((int)ppAVar1 - (*(int *)&local_34->componentsBegin) >> 2) < local_34->maxComponents) {
    if ((*(AnimationFrames ***)&local_34->componentsCap) == ppAVar1) {
      ghidra::lib::vector___Emplace_reallocate
                ((ghidra::vector *)&local_34->componentsBegin,ppAVar1,(AnimationFrames **)&local_38);
    }
    else {
      *ppAVar1 = (AnimationFrames *)param_1;
      (*(int *)&local_34->componentsEnd) = (*(int *)&local_34->componentsEnd) + 4;
    }
  }
  else {
    debugPrint("GAME","ERROR: Component storage full.");
  }
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie(local_18 ^ (uint)&stack0xfffffffc);
  return;
}


// Ghidra: bool __thiscall CargoHold::hasComponent(CargoHold *this,int param_1)
bool CargoHold::hasComponent(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = (*(int **)&this->componentsBegin);
  uVar1 = 0;
  uVar3 = (*(int *)&this->componentsEnd) - (int)piVar2 >> 2;
  if (uVar3 != 0) {
    do {
      if (**(int **)(*piVar2 + 4) == param_1) {
        return true;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar1 < uVar3);
  }
  return false;
}


// Ghidra: void __thiscall CargoHold::removeComponent(CargoHold *this,ShipComponent *param_1)
void CargoHold::removeComponent(ShipComponent * param_1)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  void *pvVar1;
  void *pvVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  FlagManager *pFVar6;
  uint uVar7;
  undefined4 ****ppppuVar8;
  undefined4 ****ppppuVar9;
  nothrow_t *pnVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  std::string abStack_74 [12];
  undefined4 uStack_68;
  undefined4 ***local_30 [4];
  int local_20;
  uint local_1c;
  uint local_18;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  int local_8;
  
  // [seh] local_8 = -1;
  // [seh] puStack_c = &DAT_005c2c40;
  // [seh] local_10 = ExceptionList;
  // [cookie] local_18 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  pvVar1 = this->componentsEnd;
  puVar4 = (undefined4 *)ghidra::lib::remove___x28_x29();
  pvVar2 = (void *)*puVar4;
  if (pvVar2 != pvVar1) {
    iVar11 = (*(int *)&this->componentsEnd);
    uStack_68 = 0x507e47;
    memmove(pvVar2,pvVar1,iVar11 - (int)pvVar1);
    (*(int *)&this->componentsEnd) = (iVar11 - (int)pvVar1) + (int)pvVar2;
  }
  if ((float)*(int *)((int)*(float *)(param_1 + 4) + 0x10) <= *(float *)param_1) {
    puVar4 = (*(undefined4 **)&this->componentsBegin);
    uVar7 = 0;
    uVar12 = (*(int *)&this->componentsEnd) - (int)puVar4 >> 2;
    if (uVar12 != 0) {
      do {
        fVar3 = ((float *)*puVar4)[1];
        if ((fVar3 == *(float *)(param_1 + 4)) &&
           ((float)*(int *)((int)fVar3 + 0x10) <= *(float *)*puVar4)) goto LAB_00507f85;
        uVar7 = uVar7 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar7 < uVar12);
    }
  }
  uStack_68 = 0x507ec0;
  strUsingArgs((char *)local_30);
  // [seh] local_8 = 0;
  ppppuVar9 = local_30;
  if (0xf < local_1c) {
    ppppuVar9 = (undefined4 ****)local_30[0];
  }
  ppppuVar8 = local_30;
  if (0xf < local_1c) {
    ppppuVar8 = (undefined4 ****)local_30[0];
  }
  iVar13 = (local_20 + (int)ppppuVar9) - (int)ppppuVar8;
  iVar11 = 0;
  if ((undefined4 ****)(local_20 + (int)ppppuVar9) < ppppuVar8) {
    iVar13 = 0;
  }
  if (iVar13 != 0) {
    do {
      iVar5 = tolower((int)*(char *)(iVar11 + (int)ppppuVar8));
      *(char *)(iVar11 + (int)ppppuVar9) = (char)iVar5;
      iVar11 = iVar11 + 1;
    } while (iVar11 != iVar13);
  }
  ghidra::str::ctor(abStack_74,(std::string *)local_30);
  // [seh] local_8._0_1_ = 1;
  pFVar6 = ghidra::any_singleton();
  // [seh] local_8 = (uint)local_8._1_3_ << 8;
  (pFVar6)->setFlag(*(std::string *)(abStack_74), false);
  if (0xf < local_1c) {
    pnVar10 = (nothrow_t *)(local_1c + 1);
    ppppuVar9 = (undefined4 ****)local_30[0];
    if ((nothrow_t *)0xfff < pnVar10) {
      ppppuVar9 = (undefined4 ****)local_30[0][-1];
      pnVar10 = (nothrow_t *)(local_1c + 0x24);
      if (0x1f < (uint)((int)local_30[0] + (-4 - (int)ppppuVar9))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(ppppuVar9,pnVar10);
  }
LAB_00507f85:
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie(local_18 ^ (uint)&stack0xfffffffc);
  return;
}

