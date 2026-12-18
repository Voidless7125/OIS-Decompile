// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// PDB: ??8Destination@@QAE_NU0@@Z  (bool __thiscall Destination::operator==(Destination) by value)
// Decompile C Destination.c:20-26: compares posX/posY, name (_Traits_equal) and hasPrefix.
bool Destination::operator==(Destination param_1)
{
  return (posX == param_1.posX) && (posY == param_1.posY) &&
         (name == param_1.name) && (hasPrefix == param_1.hasPrefix);
}


// PDB: ??0Destination@@QAE@VVec2@cocos2d@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
//    = Destination(cocos2d::Vec2, std::string)  (both by value)
Destination::Destination(cocos2d::Vec2 param_2, std::string param_4)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  std::string *this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  uint uVar5;
  std::string *pbVar6;
  void *pvVar7;
  nothrow_t *pnVar8;
  void *local_2c [5];
  uint local_18;
  uint local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  undefined1 local_8;  // restored: was [seh]
  undefined3 uStack_7;
  
  // [seh] puStack_c = &DAT_005c41c5;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar5 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  this->posX = param_2.x;
  this->posY = param_2.y;
  // [seh] local_8 = 2;
  uStack_7 = 0;
  this_00 = (std::string *)&this->name;
  local_14 = uVar5;
  ghidra::str::ctor(this_00,&param_4);
  local_8 = CONCAT31(uStack_7,3);
  this->hasPrefix = (byte)0x0;
  if ((this->posX == -9999.0) && (this->posY == -9999.0)) {
    bVar4 = cc_assert_script_compatible("Invalid destination for ship.");
    if (!bVar4) {
      cocos2d::log("Assert failed: %s","Invalid destination for ship.",uVar5);
    }
  }
  if (2 < (*(uint *)((char *)&this->name + 0x10))) {
    pbVar6 = this_00;
    if (0xf < (*(uint *)((char *)&this->name + 0x14))) {
      pbVar6 = *(std::string **)this_00;
    }
    if (*(char *)pbVar6 == 0x21) {
      this->hasPrefix = (byte)0x1;
      pbVar6 = (std::string *)ghidra::lib::basic_string__substr(this_00,(uint)local_2c,1);
      if (this_00 != pbVar6) {
        // [mislabelled-dtor] word::~word((word *)this_00);
        uVar1 = *(undefined4 *)(pbVar6 + 4);
        uVar2 = *(undefined4 *)(pbVar6 + 8);
        uVar3 = *(undefined4 *)(pbVar6 + 0xc);
        *(undefined4 *)this_00 = *(undefined4 *)pbVar6;
        (*(undefined4 *)((char *)&this->name + 0x4)) = uVar1;
        (*(undefined4 *)((char *)&this->name + 0x8)) = uVar2;
        (*(undefined4 *)((char *)&this->name + 0xc)) = uVar3;
        (*(undefined8 *)((char *)&this->name + 0x10)) = *(undefined8 *)(pbVar6 + 0x10);
        *(undefined4 *)(pbVar6 + 0x10) = 0;
        *(undefined4 *)(pbVar6 + 0x14) = 0xf;
        *pbVar6 = (std::string)0x0;
      }
      if (0xf < local_18) {
        pnVar8 = (nothrow_t *)(local_18 + 1);
        pvVar7 = local_2c[0];
        if ((nothrow_t *)0xfff < pnVar8) {
          pvVar7 = *(void **)((int)local_2c[0] + -4);
          pnVar8 = (nothrow_t *)(local_18 + 0x24);
          if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar7))) {
                    // WARNING: Subroutine does not return
            _invalid_parameter_noinfo_noreturn();
          }
        }
        operator_delete(pvVar7,pnVar8);
      }
    }
  }
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}
