// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// PDB: ??0DataRequest@@QAE@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@HW4RequestType@ERequestType@@@Z
//    = DataRequest(std::string by value, int identifier, enum ERequestType::RequestType)
// Decompile C DataRequest.c: Ghidra spelled the by-value string as data pointer param_4 + hidden
// size/capacity (in_stack_00000020); param_2 was the int identifier slot, param_3 the request kind.
DataRequest::DataRequest(std::string param_1, int param_2, int param_3)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  undefined3 uVar1;
  undefined1 *puVar2;
  ghidra::lib::function_t *pfVar3;
  uint uVar4;
  int iVar7;
  int iVar8;
  std::string abStack_6c [12];
  undefined4 uStack_60;
  undefined1 *puVar9;
  int *local_18;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined1 local_8;
  undefined3 uStack_7;
  
  // [seh] puStack_c = &DAT_005b283e;
  // [seh] local_10 = ExceptionList;
  // [cookie] puVar2 = (undefined1 *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  this->requestType = param_3;
  this->checkFunctionManager = 0;
  this->dataFunctionManager = 0;
  uStack_7 = 0;
  uVar1 = uStack_7;
  // [seh] local_8 = 2;
  uStack_7 = 0;
  (*(undefined1 **)&this->updateInterval) = &DAT_bf800000;
  this->identifier = param_2;
  if (param_3 == 0) {
    puVar9 = puVar2;
    ghidra::str::ctor(abStack_6c,&param_1);
    // [pdb-ret] getShipCheckDataType(std::string) returns ShipDataCheckType by value (free_functions.hpp:134; PDB ?getShipCheckDataType@@YA?AW4ShipDataCheckType@EShipDataCheckType@@V...@@Z); Ghidra dropped the return value and reused the cookie-typed puVar9
    ShipDataCheckType checkType = getShipCheckDataType(*(std::string *)(abStack_6c));
    // [shared-req] ShipData.hpp:334 declares getCheckFunction as returning void; PDB ?getCheckFunction@ShipData@@YA?AV?$function...@@W4ShipDataCheckType... says it returns std::function by value (sret) -> local function-pointer cast workaround (shared_requests_wt-3.md)
    pfVar3 = ((ghidra::lib::function_t *(*)(ShipDataCheckType))ShipData::getCheckFunction)(checkType);
    // [seh] local_8 = 3;
    ghidra::lib::function__operator_x3d((ghidra::lib::function_t *)&this->checkFunctionStorage[0],pfVar3);
    // [seh] local_8 = 4;
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 0x10))();
    }
    iVar8 = 0;
    iVar7 = 2;
    do {
      uVar4 = rand();
      uVar4 = uVar4 & 0x80000001;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
      }
      iVar8 = iVar8 + 1 + uVar4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    iVar8 = iVar8 + 4;
  }
  else {
    uStack_7 = uVar1;
    if ((param_3 != 1) && (param_3 != 2)) {
      uStack_60 = 0x415d8f;
      debugPrint("HARDWARE","Data request type error from hardware.");
      goto LAB_00415e08;
    }
    puVar9 = puVar2;
    ghidra::str::ctor(abStack_6c,&param_1);
    // [pdb-ret] getShipDataType(std::string) returns ShipDataType by value (free_functions.hpp:133; PDB ?getShipDataType@@YA?AW4ShipDataType@EShipDataType@@V...@@Z)
    ShipDataType dataType = getShipDataType(*(std::string *)(abStack_6c));
    // [shared-req] ShipNumericalData.hpp:23 declares getDataFunction as returning void; PDB ?getDataFunction@ShipNumericalData@@YA?AV?$function...@@W4ShipDataType... says it returns std::function by value (sret) -> local function-pointer cast workaround (shared_requests_wt-3.md)
    pfVar3 = ((ghidra::lib::function_t *(*)(ShipDataType))ShipNumericalData::getDataFunction)(dataType);
    // [seh] local_8 = 5;
    ghidra::lib::function__operator_x3d((ghidra::lib::function_t *)&this->dataFunctionStorage[0],pfVar3);
    // [seh] local_8 = 6;
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 0x10))();
    }
    iVar8 = 0;
    iVar7 = 2;
    do {
      uVar4 = rand();
      uVar4 = uVar4 & 0x80000001;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
      }
      iVar8 = iVar8 + 1 + uVar4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  this->updateInterval = (float)iVar8;
LAB_00415e08:
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((int)((uint)puVar2 ^ (uint)&stack0xfffffffc));
  return;
}
