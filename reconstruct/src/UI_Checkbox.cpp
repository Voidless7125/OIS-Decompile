// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall UI_Checkbox::cleanupRender(UI_Checkbox *this)
void UI_Checkbox::cleanupRender()

{
  if ((*(int **)&this->checkboxSprite) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->checkboxSprite) + 0x138))(1);
    (*(undefined4 *)&this->checkboxSprite) = 0;
  }
  if ((*(int **)&this->textLabel) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->textLabel) + 0x138))(1);
    (*(undefined4 *)&this->textLabel) = 0;
  }
  return;
}


// Ghidra: void __thiscall UI_Checkbox::render(UI_Checkbox *this)
void UI_Checkbox::render()

{
  char stack0xffffffb8[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xffffffb4[1] = {0};  // [pseudo] address of an unnamed stack slot
  int iVar1;
  Sprite *pSVar2;
  UI_Checkbox *pUVar3;
  UIText *pUVar4;
  char *pcVar5;
  char cVar6;
  Size local_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005ca249;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  (**(code **)(*(int *)this + 0x290))();
  if (((char *)this)[0x27c] == (byte)0x0) {
    pcVar5 = "%c_Checkbox_Greyed.png";
  }
  else {
    pcVar5 = "%c_Checkbox_Filled.png";
    if (*this->boundValue == '\0') {
      pcVar5 = "%c_Checkbox.png";
    }
  }
  strUsingArgs((char *)&stack0xffffffb8,pcVar5);
  pSVar2 = loadSprite(*(std::string *)(&stack0xffffffb8));
  this->checkboxSprite = pSVar2;
  (**(code **)(*(int *)this + 0x10c))();
  cVar6 = '8';
  if (((char *)this)[0x27c] != (byte)0x0) {
    if (*this->boundValue == '\0') {
      cVar6 = *(char *)(*(int *)((char *)ShipData::currentlyBoardedShip + 0x254) + 0xd4);
    }
    else {
      cVar6 = *(char *)(*(int *)((char *)ShipData::currentlyBoardedShip + 0x254) + 0xd5);
    }
  }
  pUVar3 = (UI_Checkbox *)((char *)this + 0x2ac);
  if (0xf < *(uint *)((char *)this + 0x2c0)) {
    pUVar3 = *(UI_Checkbox **)pUVar3;
  }
  strUsingArgs((char *)&stack0xffffffb4,"`%c%s",(int)cVar6,pUVar3);
  pUVar4 = UIText::create(*(std::string *)(&stack0xffffffb4), 0.0f, false);
  this->textLabel = pUVar4;
  local_18 = 0;
  local_14 = 0x3f000000;
  // [seh] local_8 = 0;
  (**(code **)(*(int *)pUVar4 + 0xa0))();
  // [seh] local_8 = 0xffffffff;
  iVar1 = *(*(int **)&this->textLabel);
  (**(code **)(*(*(int **)&this->checkboxSprite) + 0xb0))();
  (**(code **)(iVar1 + 0x48))();
  (**(code **)(*(int *)this + 0x10c))();
  iVar1 = *(int *)this;
  new (local_20) cocos2d::Size((float)*(int *)((char *)this + 0x2a0),(float)*(int *)((char *)this + 0x2a4));
  (**(code **)(iVar1 + 0xac))();
  this->lastEnabled = ((char *)this)[0x27c];
  this->lastValue = *(*(UI_Checkbox **)&this->boundValue);
  **(undefined1 **)((char *)this + 0x288) = 1;
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall UI_Checkbox::specialDataCheckFunction(UI_Checkbox *this,float param_1)
void UI_Checkbox::specialDataCheckFunction(float param_1)

{
  if ((((char *)this)[0x27c] != this->lastEnabled) || (this->lastValue != *(*(UI_Checkbox **)&this->boundValue))) {
    (**(code **)(*(int *)this + 0x294))();
  }
  return;
}


// Ghidra: void __thiscall UI_Checkbox::mouseUp(UI_Checkbox *this)
void UI_Checkbox::mouseUp()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  ShipDataInputType SVar1;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c91f9;
  // [seh] local_10 = ExceptionList;
  // [cookie] SVar1 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  *this->boundValue = *this->boundValue == '\0';
  (**(code **)(*(int *)this + 0x294))();
  runDataInputSync(SVar1);
  // [seh] ExceptionList = local_10;
  return;
}
