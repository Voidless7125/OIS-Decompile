// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// PDB: ??0ListData@@QAE@HV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H0UColor3B@cocos2d@@H_N@Z
//    = ListData::ListData(int, std::string, int, std::string, cocos2d::Color3B, int, bool)  (0x43b770)
// Decompile C/ois.exe/game/ListData.c:4-6 header comment, :23-46 body.  The by-value std::string
// args are param_2/param_4; Color3B param_5 contributes the word at +0x58 and 3rd byte at +0x5a
// (Ghidra uStack0000003c/LStack0000003e); the trailing temp-string cleanup block disappears.
ListData::ListData(int param_1, std::string param_2, int param_3, std::string param_4, cocos2d::Color3B param_5, int param_6, bool param_7)
{
  this->id = param_1;
  ghidra::str::ctor(&this->text, &param_2);
  this->field_0x1c = param_3;
  ghidra::str::ctor(&this->field_0x20, &param_4);
  (*(undefined4 *)((char *)&this->field_0x38 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x38 + 0x14)) = 0xf;
  (*(char *)&this->field_0x38) = (byte)0x0;
  this->field_0x50 = param_6;
  this->field_0x58 = *(undefined2 *)&param_5;
  (*(undefined1 **)&this->field_0x54) = &DAT_bf800000;
  this->field_0x5a = *(undefined1 *)((char *)&param_5 + 2);
  new ((Color3B *)&this->color) cocos2d::Color3B();
  this->field_0x5e = (undefined1)param_7;
}


// Ghidra: void __thiscall ListData::~ListData(ListData *this)
ListData::~ListData()

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  nothrow_t *pnVar4;
  
  uVar1 = (*(uint *)((char *)&this->field_0x38 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x38);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_0043c24f;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x38 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x38 + 0x14)) = 0xf;
  (*(char *)&this->field_0x38) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0x20 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x20);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_0043c24f;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x20 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x20 + 0x14)) = 0xf;
  (*(char *)&this->field_0x20) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->text + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->text);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) {
LAB_0043c24f:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->text + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->text + 0x14)) = 0xf;
  (*(char *)&this->text) = (byte)0x0;
  return;
}
