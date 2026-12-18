// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: IllegalGood * __thiscall IllegalGood::IllegalGood(IllegalGood *this)
IllegalGood::IllegalGood()

{
  (*(undefined4 *)((char *)&this->goodName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->goodName + 0x14)) = 0xf;
  (*(char *)&this->goodName) = 0;  // Ghidra: *this = (Cls)0x0 -> empty-string SSO byte at offset 0
  (*(undefined4 *)&this->requirement) = 0;
  return;
}
