// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: FlagTimeToSet * __thiscall FlagTimeToSet::FlagTimeToSet(FlagTimeToSet *this)
FlagTimeToSet::FlagTimeToSet()

{
  this->field_0x00 = 0;
  (*(undefined4 *)&this->date) = 0;
  (*(undefined4 *)((char *)&this->date + 0x4)) = 0;
  (*(undefined4 *)((char *)&this->date + 0x8)) = 0;
  (*(undefined4 *)((char *)&this->date + 0xc)) = 0;
  (*(undefined4 *)((char *)&this->date + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->date + 0x14)) = 0;
  (*(undefined4 *)&this->delayHours) = 0;
  (*(undefined1 **)&this->countdown) = &DAT_bf800000;
  (*(undefined4 *)((char *)&this->command + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->command + 0x14)) = 0xf;
  (*(char *)&this->command) = (byte)0x0;
  (*(undefined4 *)&this->requirementsBegin) = 0;
  (*(undefined4 *)&this->requirementsEnd) = 0;
  (*(undefined4 *)&this->requirementsCap) = 0;
  (*(undefined4 *)&this->flagsBegin) = 0;
  (*(undefined4 *)&this->flagsEnd) = 0;
  (*(undefined4 *)&this->flagsCap) = 0;
  return;
}
