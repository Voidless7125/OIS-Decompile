// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: ConversationElement * __thiscall ConversationElement::ConversationElement(ConversationElement *this,int param_1,int param_2)
ConversationElement::ConversationElement(int param_1, int param_2)

{
  this->id = param_2;
  this->field_0x04 = param_1;
  this->field_0x08 = (byte)0x1;
  (*(undefined4 *)((char *)&this->field_0x0c + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x0c + 0x14)) = 0xf;
  (*(char *)&this->field_0x0c) = (byte)0x0;
  (*(undefined4 *)((char *)&this->field_0x24 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x24 + 0x14)) = 0xf;
  (*(char *)&this->field_0x24) = (byte)0x0;
  (*(undefined4 *)((char *)&this->text + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->text + 0x14)) = 0xf;
  (*(char *)&this->text) = (byte)0x0;
  (*(undefined4 *)&this->unknownListBegin) = 0;
  (*(undefined4 *)&this->unknownListEnd) = 0;
  (*(undefined4 *)&this->unknownListCap) = 0;
  (*(undefined4 *)&this->optionsBegin) = 0;
  (*(undefined4 *)&this->optionsEnd) = 0;
  (*(undefined4 *)&this->optionsCap) = 0;
  return;
}


// Ghidra: ConversationOption * __thiscall ConversationElement::getOption(ConversationElement *this,int param_1)
ConversationOption * ConversationElement::getOption(int param_1)

{
  ConversationOption *pCVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = (*(int *)&this->optionsEnd) - (*(int *)&this->optionsBegin) >> 2;
  if (uVar3 != 0) {
    do {
      pCVar1 = *(ConversationOption **)((*(int *)&this->optionsBegin) + uVar2 * 4);
      if (*(int *)pCVar1 == param_1) {
        return pCVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3);
  }
  return (ConversationOption *)0x0;
}
