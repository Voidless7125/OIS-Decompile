// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall ComputerSystemInterface::setScreenSize(ComputerSystemInterface *this,int param_1,int param_2)
void ComputerSystemInterface::setScreenSize(int param_1, int param_2)

{
  this->screenWidth = param_1;
  this->screenHeight = param_2;
  this->field_0x00c = param_2 + -8;
  return;
}
