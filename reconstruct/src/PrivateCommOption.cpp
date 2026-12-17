// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: PrivateCommOption * __thiscall PrivateCommOption::PrivateCommOption (PrivateCommOption *this,undefined4 param_1,undefined4 param_2,void *param_4)
PrivateCommOption::PrivateCommOption(undefined4 param_1, undefined4 param_2, void * param_4)

{
  char stack0x00000024[1] = {0};  // [pseudo] address of an unnamed stack slot
  void *pvVar1;
  nothrow_t *pnVar2;
  undefined4 in_stack_0000001c;
  uint in_stack_00000020;
  void *in_stack_00000024;
  uint in_stack_00000038;
  std::string abStack_3c [12];
  undefined4 uStack_30;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  undefined1 local_8;  // restored: was [seh]
  undefined3 uStack_7;
  
  // [seh] puStack_c = &DAT_005b40da;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  this->id = param_2;
  this->value = 0;
  (*(undefined4 *)((char *)&this->flagName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->flagName + 0x14)) = 0xf;
  (*(char *)&this->flagName) = (byte)0x0;
  // [seh] local_8 = 2;
  uStack_7 = 0;
  ghidra::str::ctor((std::string *)&this->text,(std::string *)&param_4);
  this->type = param_1;
  (*(undefined4 *)&this->existFunctionImpl) = 0;
  (*(undefined4 *)((char *)&this->unusedString + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->unusedString + 0x14)) = 0xf;
  (*(char *)&this->unusedString) = (byte)0x0;
  (*(undefined4 *)&this->actionFunctionImpl) = 0;
  local_8 = CONCAT31(uStack_7,6);
  ghidra::str::ctor(abStack_3c,(std::string *)&stack0x00000024);
  setExistFunction(*(std::string *)(abStack_3c));
  if (0xf < in_stack_00000020) {
    pnVar2 = (nothrow_t *)(in_stack_00000020 + 1);
    pvVar1 = param_4;
    if ((nothrow_t *)0xfff < pnVar2) {
      pvVar1 = *(void **)((int)param_4 + -4);
      pnVar2 = (nothrow_t *)(in_stack_00000020 + 0x24);
      if (0x1f < (uint)((int)param_4 + (-4 - (int)pvVar1))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    uStack_30 = 0x42f818;
    operator_delete(pvVar1,pnVar2);
  }
  in_stack_0000001c = 0;
  in_stack_00000020 = 0xf;
  param_4 = (void *)((uint)param_4 & 0xffffff00);
  if (0xf < in_stack_00000038) {
    pnVar2 = (nothrow_t *)(in_stack_00000038 + 1);
    pvVar1 = in_stack_00000024;
    if ((nothrow_t *)0xfff < pnVar2) {
      pvVar1 = *(void **)((int)in_stack_00000024 + -4);
      pnVar2 = (nothrow_t *)(in_stack_00000038 + 0x24);
      if (0x1f < (uint)((int)in_stack_00000024 + (-4 - (int)pvVar1))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    uStack_30 = 0x42f860;
    operator_delete(pvVar1,pnVar2);
  }
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall PrivateCommOption::setActionFunction(PrivateCommOption *this,void *param_2)
void PrivateCommOption::setActionFunction(std::string hg_pdb_p0)

{
  void * & param_2 = *(void * *)&hg_pdb_p0;
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  bool bVar1;
  char *pcVar2;
  ghidra::lib::function_t *pfVar3;
  void *pvVar4;
  void *pvVar5;
  uint unaff_EDI;
  uint uVar6;
  nothrow_t *pnVar7;
  uint in_stack_00000018;
  std::string abStack_6c [12];
  undefined4 uStack_60;
  char *pcVar8;
  int *local_18;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  uVar6 = in_stack_00000018;
  pvVar4 = param_2;
  // [seh] puStack_c = &DAT_005b4110;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar2 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  uStack_60 = 0x42f8d2;
  pcVar8 = pcVar2;
  bVar1 = ghidra::lib::_Traits_equal___x28_x29("",0,pcVar2,unaff_EDI);
  if (!bVar1) {
    ghidra::str::ctor(abStack_6c,(std::string *)&param_2);
    getShipCommandType(*(std::string *)(abStack_6c));
    pfVar3 = (ghidra::lib::function_t *)ShipInterface::getShipCommandFunction((ShipCommand)pcVar8);
    // [seh] local_8._0_1_ = 1;
    ghidra::lib::function__operator_x3d_x3c_x3e((ghidra::lib::function_t *)&this->actionFunctionStorage[0],pfVar3);
    // [seh] local_8 = CONCAT31(local_8._1_3_,2);
    pvVar4 = param_2;
    uVar6 = in_stack_00000018;
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 0x10))();
      pvVar4 = param_2;
      uVar6 = in_stack_00000018;
    }
  }
  if (0xf < uVar6) {
    pnVar7 = (nothrow_t *)(uVar6 + 1);
    pvVar5 = pvVar4;
    if ((nothrow_t *)0xfff < pnVar7) {
      pvVar5 = *(void **)((int)pvVar4 + -4);
      pnVar7 = (nothrow_t *)(uVar6 + 0x24);
      if (0x1f < (uint)((int)pvVar4 + (-4 - (int)pvVar5))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    uStack_60 = 0x42f958;
    operator_delete(pvVar5,pnVar7);
  }
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((uint)pcVar2 ^ (uint)&stack0xfffffffc);
  return;
}


// Ghidra: void __thiscall PrivateCommOption::setExistFunction(PrivateCommOption *this,void *param_2)
void PrivateCommOption::setExistFunction(std::string hg_pdb_p0)

{
  void * & param_2 = *(void * *)&hg_pdb_p0;
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  bool bVar1;
  char *pcVar2;
  ghidra::lib::function_t *pfVar3;
  void *pvVar4;
  void *pvVar5;
  uint unaff_EDI;
  uint uVar6;
  nothrow_t *pnVar7;
  uint in_stack_00000018;
  std::string abStack_6c [12];
  undefined4 uStack_60;
  char *pcVar8;
  int *local_18;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  uVar6 = in_stack_00000018;
  pvVar4 = param_2;
  // [seh] puStack_c = &DAT_005b4110;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar2 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  uStack_60 = 0x42f9d2;
  pcVar8 = pcVar2;
  bVar1 = ghidra::lib::_Traits_equal___x28_x29("",0,pcVar2,unaff_EDI);
  if (!bVar1) {
    ghidra::str::ctor(abStack_6c,(std::string *)&param_2);
    getShipCheckDataType(*(std::string *)(abStack_6c));
    pfVar3 = (ghidra::lib::function_t *)ShipData::getCheckFunction((ShipDataCheckType)pcVar8);
    // [seh] local_8._0_1_ = 1;
    ghidra::lib::function__operator_x3d((ghidra::lib::function_t *)&this->existFunctionStorage[0],pfVar3);
    // [seh] local_8 = CONCAT31(local_8._1_3_,2);
    pvVar4 = param_2;
    uVar6 = in_stack_00000018;
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 0x10))();
      pvVar4 = param_2;
      uVar6 = in_stack_00000018;
    }
  }
  if (0xf < uVar6) {
    pnVar7 = (nothrow_t *)(uVar6 + 1);
    pvVar5 = pvVar4;
    if ((nothrow_t *)0xfff < pnVar7) {
      pvVar5 = *(void **)((int)pvVar4 + -4);
      pnVar7 = (nothrow_t *)(uVar6 + 0x24);
      if (0x1f < (uint)((int)pvVar4 + (-4 - (int)pvVar5))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    uStack_60 = 0x42fa55;
    operator_delete(pvVar5,pnVar7);
  }
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((uint)pcVar2 ^ (uint)&stack0xfffffffc);
  return;
}


// Ghidra: void __thiscall PrivateCommOption::~PrivateCommOption(PrivateCommOption *this)
PrivateCommOption::~PrivateCommOption()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  PrivateCommOption *pPVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  nothrow_t *pnVar5;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005b4200;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  pPVar1 = (*(PrivateCommOption **)&this->actionFunctionImpl);
  if (pPVar1 != (PrivateCommOption *)0x0) {
    (**(code **)(*(int *)pPVar1 + 0x10))
              // [cookie] (pPVar1 != this + 0x80,___security_cookie ^ (uint)&stack0xfffffffc);
    *(undefined4 *)((char *)this + 0xa4) = 0;
  }
  // [seh] local_8 = 0xffffffff;
  uVar2 = (*(uint *)((char *)&this->unusedString + 0x14));
  if (0xf < uVar2) {
    pvVar3 = (*(void **)&this->unusedString);
    pnVar5 = (nothrow_t *)(uVar2 + 1);
    pvVar4 = pvVar3;
    if ((nothrow_t *)0xfff < pnVar5) {
      pvVar4 = *(void **)((int)pvVar3 + -4);
      pnVar5 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar3 + (-4 - (int)pvVar4))) goto LAB_004307e7;
    }
    operator_delete(pvVar4,pnVar5);
  }
  (*(undefined4 *)((char *)&this->unusedString + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->unusedString + 0x14)) = 0xf;
  (*(char *)&this->unusedString) = (byte)0x0;
  // [seh] local_8 = 1;
  pPVar1 = (*(PrivateCommOption **)&this->existFunctionImpl);
  if (pPVar1 != (PrivateCommOption *)0x0) {
    (**(code **)(*(int *)pPVar1 + 0x10))(pPVar1 != (PrivateCommOption *)((char *)&this->existFunctionStorage[0]));
    (*(undefined4 *)&this->existFunctionImpl) = 0;
  }
  uVar2 = (*(uint *)((char *)&this->text + 0x14));
  if (0xf < uVar2) {
    pvVar3 = (*(void **)&this->text);
    pnVar5 = (nothrow_t *)(uVar2 + 1);
    pvVar4 = pvVar3;
    if ((nothrow_t *)0xfff < pnVar5) {
      pvVar4 = *(void **)((int)pvVar3 + -4);
      pnVar5 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar3 + (-4 - (int)pvVar4))) goto LAB_004307e7;
    }
    operator_delete(pvVar4,pnVar5);
  }
  (*(undefined4 *)((char *)&this->text + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->text + 0x14)) = 0xf;
  (*(char *)&this->text) = (byte)0x0;
  uVar2 = (*(uint *)((char *)&this->flagName + 0x14));
  if (0xf < uVar2) {
    pvVar3 = (*(void **)&this->flagName);
    pnVar5 = (nothrow_t *)(uVar2 + 1);
    pvVar4 = pvVar3;
    if ((nothrow_t *)0xfff < pnVar5) {
      pvVar4 = *(void **)((int)pvVar3 + -4);
      pnVar5 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar3 + (-4 - (int)pvVar4))) {
LAB_004307e7:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar4,pnVar5);
  }
  (*(undefined4 *)((char *)&this->flagName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->flagName + 0x14)) = 0xf;
  (*(char *)&this->flagName) = (byte)0x0;
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: PrivateCommOption * __thiscall PrivateCommOption::PrivateCommOption(PrivateCommOption *this,PrivateCommOption *param_1)
PrivateCommOption::PrivateCommOption(PrivateCommOption * param_1)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  PrivateCommOption *pPVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined3 uVar4;
  uint uVar5;
  undefined4 uVar6;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  undefined1 local_8;  // restored: was [seh]
  undefined3 uStack_7;
  
  // [seh] puStack_c = &DAT_005b4adc;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar5 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  this->id = param_1->id;
  this->value = param_1->value;
  (*(undefined4 *)((char *)&this->flagName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->flagName + 0x14)) = 0;
  uVar6 = (*(undefined4 *)((char *)&param_1->flagName + 0x4));
  uVar2 = (*(undefined4 *)((char *)&param_1->flagName + 0x8));
  uVar3 = (*(undefined4 *)((char *)&param_1->flagName + 0xc));
  (*(undefined4 *)&this->flagName) = (*(undefined4 *)&param_1->flagName);
  (*(undefined4 *)((char *)&this->flagName + 0x4)) = uVar6;
  (*(undefined4 *)((char *)&this->flagName + 0x8)) = uVar2;
  (*(undefined4 *)((char *)&this->flagName + 0xc)) = uVar3;
  (*(undefined8 *)((char *)&this->flagName + 0x10)) = (*(undefined8 *)((char *)&param_1->flagName + 0x10));
  (*(undefined4 *)((char *)&param_1->flagName + 0x10)) = 0;
  (*(undefined4 *)((char *)&param_1->flagName + 0x14)) = 0xf;
  ((byte *)(param_1))[8] = 0;
  (*(undefined4 *)((char *)&this->text + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->text + 0x14)) = 0;
  uVar6 = (*(undefined4 *)((char *)&param_1->text + 0x4));
  uVar2 = (*(undefined4 *)((char *)&param_1->text + 0x8));
  uVar3 = (*(undefined4 *)((char *)&param_1->text + 0xc));
  (*(undefined4 *)&this->text) = (*(undefined4 *)&param_1->text);
  (*(undefined4 *)((char *)&this->text + 0x4)) = uVar6;
  (*(undefined4 *)((char *)&this->text + 0x8)) = uVar2;
  (*(undefined4 *)((char *)&this->text + 0xc)) = uVar3;
  (*(undefined8 *)((char *)&this->text + 0x10)) = (*(undefined8 *)((char *)&param_1->text + 0x10));
  (*(undefined4 *)((char *)&param_1->text + 0x10)) = 0;
  (*(undefined4 *)((char *)&param_1->text + 0x14)) = 0xf;
  ((byte *)(param_1))[0x20] = 0;
  this->type = param_1->type;
  (*(undefined4 *)&this->existFunctionImpl) = 0;
  uStack_7 = 0;
  uVar4 = uStack_7;
  // [seh] local_8 = 2;
  uStack_7 = 0;
  pPVar1 = (*(PrivateCommOption **)&param_1->existFunctionImpl);
  if (pPVar1 != (PrivateCommOption *)0x0) {
    if (pPVar1 == (PrivateCommOption *)((char *)&param_1->existFunctionStorage[0])) {
      uVar6 = (**(code **)(*(int *)pPVar1 + 4))((PrivateCommOption *)((char *)&this->existFunctionStorage[0]),uVar5);
      (*(undefined4 *)&this->existFunctionImpl) = uVar6;
      // [seh] local_8 = 3;
      pPVar1 = (*(PrivateCommOption **)&param_1->existFunctionImpl);
      uVar4 = uStack_7;
      if (pPVar1 != (PrivateCommOption *)0x0) {
        (**(code **)(*(int *)pPVar1 + 0x10))(pPVar1 != (PrivateCommOption *)((char *)&param_1->existFunctionStorage[0]));
        (*(undefined4 *)&param_1->existFunctionImpl) = 0;
        uVar4 = uStack_7;
      }
    }
    else {
      (*(PrivateCommOption **)&this->existFunctionImpl) = pPVar1;
      (*(undefined4 *)&param_1->existFunctionImpl) = 0;
      uVar4 = uStack_7;
    }
  }
  uStack_7 = uVar4;
  (*(undefined4 *)((char *)&this->unusedString + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->unusedString + 0x14)) = 0;
  uVar6 = (*(undefined4 *)((char *)&param_1->unusedString + 0x4));
  uVar2 = (*(undefined4 *)((char *)&param_1->unusedString + 0x8));
  uVar3 = (*(undefined4 *)((char *)&param_1->unusedString + 0xc));
  (*(undefined4 *)&this->unusedString) = (*(undefined4 *)&param_1->unusedString);
  (*(undefined4 *)((char *)&this->unusedString + 0x4)) = uVar6;
  (*(undefined4 *)((char *)&this->unusedString + 0x8)) = uVar2;
  (*(undefined4 *)((char *)&this->unusedString + 0xc)) = uVar3;
  (*(undefined8 *)((char *)&this->unusedString + 0x10)) = (*(undefined8 *)((char *)&param_1->unusedString + 0x10));
  (*(undefined4 *)((char *)&param_1->unusedString + 0x10)) = 0;
  (*(undefined4 *)((char *)&param_1->unusedString + 0x14)) = 0xf;
  ((byte *)(param_1))[0x68] = 0;
  (*(undefined4 *)&this->actionFunctionImpl) = 0;
  // [seh] local_8 = 6;
  pPVar1 = (*(PrivateCommOption **)&param_1->actionFunctionImpl);
  if (pPVar1 != (PrivateCommOption *)0x0) {
    if (pPVar1 == (PrivateCommOption *)((char *)&param_1->actionFunctionStorage[0])) {
      uVar6 = (**(code **)(*(int *)pPVar1 + 4))((char *)&this->actionFunctionStorage[0]);
      (*(undefined4 *)&this->actionFunctionImpl) = uVar6;
      local_8 = CONCAT31(uStack_7,7);
      pPVar1 = (*(PrivateCommOption **)&param_1->actionFunctionImpl);
      if (pPVar1 == (PrivateCommOption *)0x0) {
        // [seh] ExceptionList = local_10;
        return;
      }
      (**(code **)(*(int *)pPVar1 + 0x10))(pPVar1 != (PrivateCommOption *)((char *)&param_1->actionFunctionStorage[0]));
    }
    else {
      (*(PrivateCommOption **)&this->actionFunctionImpl) = pPVar1;
    }
    (*(undefined4 *)&param_1->actionFunctionImpl) = 0;
  }
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: PrivateCommOption * __thiscall PrivateCommOption::PrivateCommOption(PrivateCommOption *this,PrivateCommOption *param_1)
PrivateCommOption::PrivateCommOption(PrivateCommOption * param_1)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  uint uVar1;
  undefined4 uVar2;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005b4b3c;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar1 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  this->id = param_1->id;
  this->value = param_1->value;
  ghidra::str::ctor((std::string *)&this->flagName,(std::string *)&param_1->flagName);
  // [seh] local_8 = 0;
  ghidra::str::ctor
            ((std::string *)&this->text,(std::string *)&param_1->text);
  this->type = param_1->type;
  (*(undefined4 *)&this->existFunctionImpl) = 0;
  // [seh] local_8._0_1_ = 2;
  if ((*(undefined4 **)&param_1->existFunctionImpl) != (undefined4 *)0x0) {
    uVar2 = (**(code **)*(*(undefined4 **)&param_1->existFunctionImpl))((PrivateCommOption *)((char *)&this->existFunctionStorage[0]),uVar1);
    (*(undefined4 *)&this->existFunctionImpl) = uVar2;
  }
  // [seh] local_8._0_1_ = 3;
  ghidra::str::ctor
            ((std::string *)&this->unusedString,(std::string *)&param_1->unusedString);
  (*(undefined4 *)&this->actionFunctionImpl) = 0;
  // [seh] local_8 = CONCAT31(local_8._1_3_,5);
  if ((*(undefined4 **)&param_1->actionFunctionImpl) != (undefined4 *)0x0) {
    uVar2 = (**(code **)*(*(undefined4 **)&param_1->actionFunctionImpl))((char *)&this->actionFunctionStorage[0]);
    (*(undefined4 *)&this->actionFunctionImpl) = uVar2;
  }
  // [seh] ExceptionList = local_10;
  return;
}
