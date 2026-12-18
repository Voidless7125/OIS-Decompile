// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: ShipSale * __thiscall ShipSale::ShipSale(ShipSale *this)
ShipSale::ShipSale()

{
  (*(undefined4 *)((char *)&this->condition + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->condition + 0x14)) = 0xf;
  (*(char *)&this->condition) = 0;  // Ghidra: *this = (Cls)0x0 -> empty-string SSO byte at offset 0
  (*(undefined4 *)((char *)&this->configuration + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->configuration + 0x14)) = 0xf;
  (*(char *)&this->configuration) = (byte)0x0;
  return;
}
