// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall MouseCursor::~MouseCursor(MouseCursor *this)
MouseCursor::~MouseCursor()

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  nothrow_t *pnVar4;
  
  uVar1 = (*(uint *)((char *)&this->imageName + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->imageName);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->imageName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->imageName + 0x14)) = 0xf;
  (*(char *)&this->imageName) = (byte)0x0;
                    // WARNING: Could not recover jumptable at 0x00467c98. Too many branches
                    // WARNING: Treating indirect jump as call
  ((Rect *)this)->~Rect();
  return;
}
