// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// PDB: ??0UIRectangle@@QAE@HHUColor3B@cocos2d@@@Z = UIRectangle(int, int, cocos2d::Color3B)
// Disasm 0x564281-0x564293: the 3rd Color3B arg is passed to setColour (previously dropped -> Color3B()).
UIRectangle::UIRectangle(int param_1, int param_2, Color3B param_3)

{
  UIRectangle *this_00;
  Size *pSVar1;
  Sprite *pSVar2;
  uint uStack_78;
  uint uStack_68;
  uint uStack_58;
  float local_48;
  undefined4 local_20;
  undefined4 local_1c;
  UIRectangle *local_18;
  // [seh] void *local_10;
  Size **ppSStack_c;
  int local_8;
  
  // [seh] local_8 = 0xffffffff;
  ppSStack_c = &param_1_005ca00d;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  local_18 = this;
  new ((Node *)this) cocos2d::Node();
  // [seh] local_8 = 0;
  // [vtable] *(undefined ***)this = vftable;
  new ((Color3B *)&this->colour) cocos2d::Color3B();
  pSVar1 = (Size *)new ((Size *)&local_20) cocos2d::Size((float)param_1,(float)param_2);
  ((Node *)this)->setContentSize(*pSVar1);
  local_48 = (float)((uint)local_48 & 0xffffff00);
  ghidra::str::assign((std::string *)&local_48,"white.png",9);
  pSVar2 = loadSprite(*(std::string *)(&local_48));
  this->borderSprite1 = pSVar2;
  local_20 = 0;
  local_1c = 0;
  // [seh] local_8._0_1_ = 1;
  (**(code **)(*(int *)pSVar2 + 0xa0))();
  // [seh] local_8._0_1_ = 0;
  (**(code **)(*(*(int **)&this->borderSprite1) + 0x48))();
  (**(code **)(*(*(int **)&this->borderSprite1) + 0x2c))();
  local_48 = 7.921053e-39;
  ((Node *)this)->addChild((*(Node **)&this->borderSprite1));
  local_48 = 0.0;
  uStack_58 = uStack_58 & 0xffffff00;
  ghidra::str::assign((std::string *)&uStack_58,"white.png",9);
  pSVar2 = loadSprite(*(std::string *)(&uStack_58));
  local_20 = 0;
  local_1c = 0;
  local_18->borderSprite2 = pSVar2;
  // [seh] local_8._0_1_ = 2;
  local_48 = 7.921169e-39;
  (**(code **)(*(int *)pSVar2 + 0xa0))();
  // [seh] local_8._0_1_ = 0;
  local_48 = (float)(param_2 + -1);
  (**(code **)(*(*(int **)&local_18->borderSprite2) + 0x48))();
  this_00 = local_18;
  (**(code **)(*(*(int **)&local_18->borderSprite2) + 0x24))();
  uStack_58 = 0x564151;
  ((Node *)this_00)->addChild((*(Node **)&this_00->borderSprite2));
  uStack_58 = 0;
  uStack_68 = uStack_68 & 0xffffff00;
  ghidra::str::assign((std::string *)&uStack_68,"white.png",9);
  pSVar2 = loadSprite(*(std::string *)(&uStack_68));
  this_00->borderSprite3 = pSVar2;
  local_20 = 0;
  local_1c = 0;
  // [seh] local_8._0_1_ = 3;
  uStack_58 = 0x5641a1;
  (**(code **)(*(int *)pSVar2 + 0xa0))();
  // [seh] local_8._0_1_ = 0;
  uStack_58 = 0;
  (**(code **)(*(*(int **)&this_00->borderSprite3) + 0x48))();
  (**(code **)(*(*(int **)&this_00->borderSprite3) + 0x2c))();
  uStack_68 = 0x5641ed;
  ((Node *)this_00)->addChild((*(Node **)&this_00->borderSprite3));
  uStack_68 = 0;
  uStack_78 = uStack_78 & 0xffffff00;
  ghidra::str::assign((std::string *)&uStack_78,"white.png",9);
  pSVar2 = loadSprite(*(std::string *)(&uStack_78));
  this_00->borderSprite4 = pSVar2;
  local_20 = 0;
  local_1c = 0;
  // [seh] local_8._0_1_ = 4;
  uStack_68 = 0x56423d;
  (**(code **)(*(int *)pSVar2 + 0xa0))();
  // [seh] local_8 = (uint)local_8._1_3_ << 8;
  uStack_68 = 0;
  (**(code **)(*(*(int **)&this_00->borderSprite4) + 0x48))();
  (**(code **)(*(*(int **)&this_00->borderSprite4) + 0x24))();
  uStack_78 = 0x564281;
  ((Node *)this_00)->addChild((*(Node **)&this_00->borderSprite4));
  uStack_78 = 0x564298;
  setColour(param_3);
  // [seh] ExceptionList = local_10;
  return (Node *)this_00;
}


// Ghidra: void __thiscall UIRectangle::cleanupAll(UIRectangle *this)
void UIRectangle::cleanupAll()

{
  if ((*(int **)&this->borderSprite1) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->borderSprite1) + 0x138))(1);
    (*(undefined4 *)&this->borderSprite1) = 0;
  }
  if ((*(int **)&this->borderSprite2) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->borderSprite2) + 0x138))(1);
    (*(undefined4 *)&this->borderSprite2) = 0;
  }
  if ((*(int **)&this->borderSprite3) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->borderSprite3) + 0x138))(1);
    (*(undefined4 *)&this->borderSprite3) = 0;
  }
  if ((*(int **)&this->borderSprite4) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->borderSprite4) + 0x138))(1);
    (*(undefined4 *)&this->borderSprite4) = 0;
  }
  return;
}


// Ghidra: void __thiscall UIRectangle::setColour(UIRectangle *this,undefined4 param_2)
void UIRectangle::setColour(Color3B hg_pdb_p0)

{
  undefined4 & param_2 = *(undefined4 *)&hg_pdb_p0;
  UIRectangle *pUVar1;
  int iVar2;
  
  iVar2 = 4;
  pUVar1 = (UIRectangle *)((char *)&this->borderSprite1);
  do {
    if (*(int **)pUVar1 != (int *)0x0) {
      (**(code **)(**(int **)pUVar1 + 0x25c))(&param_2);
    }
    pUVar1 = (UIRectangle *)((char *)pUVar1 + 4);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  (*(undefined2 *)&this->colour) = (undefined2)param_2;
  (*(byte *)((char *)&this->colour + 0x2)) = ((byte *)&param_2)[2];  // [retyped] Ghidra's param_2._2_1_ pseudo-field = 3rd byte of the 4-byte Color3B argument
  return;
}
