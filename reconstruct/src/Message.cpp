// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// PDB: ??0Message@@QAE@HV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@000@Z
//    = Message(int, std::string, std::string, std::string, std::string)  (4 by-value strings)
// Decompile C Message.c:33-43: id init -1 then four string copy-ctors into +0x04/+0x1c/+0x34/+0x4c.
Message::Message(int param_1, std::string param_2, std::string param_3, std::string param_4, std::string param_5)

{
  this->id = 0xffffffff;
  ghidra::str::ctor(&this->field_0x04, &param_2);
  ghidra::str::ctor(&this->field_0x1c, &param_3);
  ghidra::str::ctor(&this->field_0x34, &param_4);
  ghidra::str::ctor(&this->field_0x4c, &param_5);
  return;
}
