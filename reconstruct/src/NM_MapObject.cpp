// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: NM_MapObject * __thiscall NM_MapObject::NM_MapObject(NM_MapObject *this,undefined4 param_1,void *param_3)
NM_MapObject::NM_MapObject(undefined4 param_1, void * param_3)

{
  void *pvVar1;
  nothrow_t *pnVar2;
  uint in_stack_0000001c;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c2508;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  ghidra::str::ctor((std::string *)&this->name,(std::string *)&param_3);
  this->field_0x18 = 0;
  this->field_0x1c = 0;
  (*(undefined4 *)&this->sprite) = 0;
  (*(undefined4 *)&this->overlaySprite) = 0;
  (*(undefined4 *)&this->coneSprite) = 0;
  this->field_0x2c = 0;
  (*(undefined4 *)&this->labelText) = 0;
  (*(undefined4 *)&this->object) = param_1;
  if (0xf < in_stack_0000001c) {
    pnVar2 = (nothrow_t *)(in_stack_0000001c + 1);
    pvVar1 = param_3;
    if ((nothrow_t *)0xfff < pnVar2) {
      pvVar1 = *(void **)((int)param_3 + -4);
      pnVar2 = (nothrow_t *)(in_stack_0000001c + 0x24);
      if (0x1f < (uint)((int)param_3 + (-4 - (int)pvVar1))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar1,pnVar2);
  }
  // [seh] ExceptionList = local_10;
  return;
}
