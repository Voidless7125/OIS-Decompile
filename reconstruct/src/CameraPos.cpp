// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall CameraPos::~CameraPos(CameraPos *this)
CameraPos::~CameraPos()

{
  ((Vec3 *)&this->target)->~Vec3();
                    // WARNING: Could not recover jumptable at 0x00536a4f. Too many branches
                    // WARNING: Treating indirect jump as call
  ((Vec3 *)&this->position)->~Vec3();
  return;
}
