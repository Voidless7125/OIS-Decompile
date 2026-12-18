// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// PDB: ??0SyntheticObjectCargoInstance@@QAE@HV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
//    = (int, std::string by value)
SyntheticObjectCargoInstance::SyntheticObjectCargoInstance(int param_1, std::string param_2)

{
  Good *pGVar1;
  std::string abStack_38 [8];
  undefined4 uStack_30;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c4ac8;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  *(undefined4 *)((char *)this + 4) = param_1;
  ghidra::str::ctor(abStack_38,&param_2);
  pGVar1 = GameData::getGoodWithShortName(*(std::string *)(abStack_38));
  if (pGVar1 == (Good *)0x0) {
    uStack_30 = 0x522f48;
    debugPrint("ERROR","invalid good \'%s\'");
  }
  *(undefined4 *)this = *(undefined4 *)pGVar1;
  // [seh] ExceptionList = local_10;
  return;
}
