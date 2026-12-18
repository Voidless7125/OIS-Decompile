// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// PDB: ??0Key@@QAE@W4KeyCode@EventKeyboard@cocos2d@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z
//    = Key::Key(enum cocos2d::EventKeyboard::KeyCode, std::string, std::string)
// Decompile C Key.c:26-59: first by-value string = label ("S"/"T"/...), second = name ("key_s"/...)
Key::Key(cocos2d::EventKeyboard::KeyCode param_1, std::string param_2, std::string param_3)

{
  this->keyCode = (int)param_1;
  ghidra::str::ctor(&this->label, &param_2);
  ghidra::str::ctor(&this->name, &param_3);
  return;
}
