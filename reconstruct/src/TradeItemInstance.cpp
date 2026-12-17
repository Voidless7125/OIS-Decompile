// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: TradeItemInstance * __thiscall TradeItemInstance::TradeItemInstance(TradeItemInstance *this,int param_1)
TradeItemInstance::TradeItemInstance(int param_1)

{
  GameData *pGVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  pGVar1 = g_gameData;
  uVar4 = 0;
  (*(undefined4 *)&this->itemData) = 0;
  this->field_0x04 = 0;
  this->field_0x08 = 0;
  this->field_0x0c = 0;
  this->field_0x10 = 0;
  this->definitionIndex = param_1;
  puVar2 = *(undefined4 **)((char *)pGVar1 + 0x84);
  uVar3 = *(int *)((char *)pGVar1 + 0x88) - (int)puVar2 >> 2;
  if (uVar3 != 0) {
    do {
      piVar5 = (int *)*puVar2;
      if (*piVar5 == param_1) goto LAB_0049bcc1;
      uVar4 = uVar4 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar4 < uVar3);
  }
  piVar5 = (int *)0x0;
LAB_0049bcc1:
  ghidra::str::ctor((std::string *)&this->name,(std::string *)piVar5[7]);
  this->field_0x30 = 0xffffffff;
  return;
}
