// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// PDB: ??0ServerMenuItem@@QAE@HV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$function@$$A6AXH@Z@2@HV?$function@$$A6A_NH@Z@2@_N@Z
//    = ServerMenuItem(int, std::string, std::function<void(int)>, int, std::function<bool(int)>, bool)
// Decompile C ServerMenuItem.c:3-6 header/body: label copy from param_2; proxies param_3/param_5
// cloned through vtable slot 0; value=param_4; enabled=param_6.  Trailing temp-string cleanup removed.
ServerMenuItem::ServerMenuItem(undefined4 param_1, std::string param_2, void * param_3, int param_4, void * param_5, bool param_6)

{
  undefined4 uVar2;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c685e;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 2;
  this->menuItemId = param_1;
  ghidra::str::ctor((std::string *)&this->label, &param_2);
  (*(undefined4 *)&this->onSelectProxy) = 0;
  // [seh] local_8._0_1_ = 4;
  if (param_3 != (void *)0x0) {
    uVar2 = (**(code **)(*(int *)param_3))((char *)&this->onSelectStorage);
    (*(undefined4 *)&this->onSelectProxy) = uVar2;
  }
  (*(undefined4 *)&this->canEnableProxy) = 0;
  // [seh] local_8._0_1_ = 6;
  if (param_5 != (void *)0x0) {
    uVar2 = (**(code **)(*(int *)param_5))((char *)&this->canEnableStorage);
    (*(undefined4 *)&this->canEnableProxy) = uVar2;
  }
  this->value = param_4;
  // [seh] local_8._0_1_ = 1;
  this->enabled = param_6;
  // [seh] ExceptionList = local_10;
  return;
}
