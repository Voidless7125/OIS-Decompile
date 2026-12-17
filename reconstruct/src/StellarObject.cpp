// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: StellarObject * __thiscall StellarObject::StellarObject(StellarObject *this,int param_1,StellarCategory param_2)
StellarObject::StellarObject(int param_1, StellarCategory param_2)

{
  (*(undefined4 *)((char *)&this->name + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->name + 0x14)) = 0xf;
  (*(char *)&this->name) = 0;  // Ghidra: *this = (Cls)0x0 -> empty-string SSO byte at offset 0
  this->objectId = param_1;
  this->sectorId = 0xffffffff;
  (*(undefined4 *)&this->sector) = 0;
  this->field_0x030 = 0;
  (*(undefined4 *)((char *)&this->id + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->id + 0x14)) = 0xf;
  (*(char *)&this->id) = (byte)0x0;
  (*(StellarCategory *)&this->category) = param_2;
  this->planetIndex = 0;
  (*(undefined4 *)((char *)&this->shortName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->shortName + 0x14)) = 0xf;
  (*(char *)&this->shortName) = (byte)0x0;
  (*(undefined4 *)((char *)&this->probeFlag + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->probeFlag + 0x14)) = 0xf;
  (*(char *)&this->probeFlag) = (byte)0x0;
  (*(undefined4 *)((char *)&this->look + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->look + 0x14)) = 0xf;
  (*(char *)&this->look) = (byte)0x0;
  (*(undefined4 *)&this->rotation) = 0;
  this->nebulaType = 0;
  this->variant = 0;
  this->density = 0;
  (*(undefined4 *)&this->gravity) = 0;
  (*(undefined4 *)&this->population) = 0;
  this->habitat = 0;
  return;
}
