// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall UI_StatusBar::setValue(UI_StatusBar *this,double param_1)
void UI_StatusBar::setValue(double param_1)

{
  if (this->value != (float)(int)param_1) {
    this->value = (float)(int)param_1;
    (**(code **)(*(int *)this + 0x294))();
  }
  return;
}


// Ghidra: void __thiscall UI_StatusBar::render(UI_StatusBar *this)
void UI_StatusBar::render()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  int iVar1;
  int *piVar2;
  UI_StatusBar *pUVar3;
  Sprite *pSVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  UI_StatusBar *pUVar10;
  void *pvVar11;
  nothrow_t *pnVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  UI_StatusBar *local_30;
  void *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005cc742;
  // [seh] local_10 = ExceptionList;
  // [cookie] local_14 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  local_30 = this;
  (**(code **)(*(int *)this + 0x290))(local_14);
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
  ghidra::str::assign((std::string *)local_2c,"white.png",9);
  // [seh] local_8 = 0;
  pSVar4 = cocos2d::Sprite::create(*(std::string *)local_2c);
  // [seh] local_8 = 0xffffffff;
  this->backgroundSprite = pSVar4;
  if (0xf < local_18) {
    pnVar12 = (nothrow_t *)(local_18 + 1);
    pvVar11 = local_2c[0];
    if ((nothrow_t *)0xfff < pnVar12) {
      pvVar11 = *(void **)((int)local_2c[0] + -4);
      pnVar12 = (nothrow_t *)(local_18 + 0x24);
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar11))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar11,pnVar12);
  }
  iVar7 = this->barHeight;
  iVar1 = *(*(int **)&this->backgroundSprite);
  iVar5 = (**(code **)(iVar1 + 0xb0))();
  iVar9 = this->barWidth;
  local_34 = *(float *)(iVar5 + 4);
  pfVar6 = (float *)(**(code **)(*(*(int **)&local_30->backgroundSprite) + 0xb0))();
  pUVar3 = local_30;
  (**(code **)(iVar1 + 0x3c))((float)iVar9 / *pfVar6,(float)iVar7 / local_34);
  (**(code **)(*(*(int **)&pUVar3->backgroundSprite) + 0x25c))((UI_StatusBar *)((char *)&pUVar3->backgroundColor));
  local_40 = 0;
  local_3c = 0.0;
  // [seh] local_8 = 1;
  (**(code **)(*(*(int **)&pUVar3->backgroundSprite) + 0xa0))(&local_40);
  // [seh] local_8 = 0xffffffff;
  (**(code **)(*(int *)pUVar3 + 0x108))((*(int *)&pUVar3->backgroundSprite),0xffffffff);
  local_38 = *(float *)pUVar3;
  iVar7 = (**(code **)(*(*(int **)&pUVar3->backgroundSprite) + 0xb0))();
  local_34 = *(float *)(iVar7 + 4);
  iVar7 = *(*(int **)&pUVar3->backgroundSprite);
  pfVar6 = (float *)(**(code **)(*(*(int **)&pUVar3->backgroundSprite) + 0xb0))();
  piVar2 = (*(int **)&pUVar3->backgroundSprite);
  fVar13 = (float10)(**(code **)(iVar7 + 0x30))();
  fVar14 = (float)(fVar13 * (float10)local_34);
  fVar13 = (float10)(**(code **)(*piVar2 + 0x28))();
  uVar8 = (undefined4)(new ((Size *)&local_40) cocos2d::Size((float)(fVar13 * (float10)*pfVar6),fVar14));
  pUVar3 = local_30;
  (**(code **)((int)local_38 + 0xac))(uVar8);
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
  ghidra::str::assign((std::string *)local_2c,"white.png",9);
  // [seh] local_8 = 2;
  pSVar4 = cocos2d::Sprite::create(*(std::string *)local_2c);
  // [seh] local_8 = 0xffffffff;
  pUVar3->valueSprite = pSVar4;
  if (0xf < local_18) {
    pnVar12 = (nothrow_t *)(local_18 + 1);
    pvVar11 = local_2c[0];
    if ((nothrow_t *)0xfff < pnVar12) {
      pvVar11 = *(void **)((int)local_2c[0] + -4);
      pnVar12 = (nothrow_t *)(local_18 + 0x24);
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar11))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar11,pnVar12);
  }
  iVar7 = pUVar3->barHeight;
  iVar1 = *(*(int **)&pUVar3->valueSprite);
  if (pUVar3->inverted == (byte)0x0) {
    iVar9 = (**(code **)(*(*(int **)&pUVar3->backgroundSprite) + 0xb0))();
    local_38 = *(float *)(iVar9 + 4);
    local_34 = pUVar3->value;
    local_3c = pUVar3->maxValue;
    iVar9 = pUVar3->barWidth;
    pfVar6 = (float *)(**(code **)(*(*(int **)&local_30->valueSprite) + 0xb0))();
    fVar14 = (((float)(iVar7 + -2) / local_38) * local_34) / local_3c;
    fVar15 = (float)(iVar9 + -2) / *pfVar6;
  }
  else {
    iVar5 = (**(code **)(*(*(int **)&pUVar3->backgroundSprite) + 0xb0))();
    iVar9 = pUVar3->barWidth;
    local_38 = *(float *)(iVar5 + 4);
    pfVar6 = (float *)(**(code **)(*(*(int **)&local_30->valueSprite) + 0xb0))();
    fVar14 = (float)(iVar7 + -2) / local_38;
    fVar15 = ((float)(iVar9 + -2) / *pfVar6) *
             (local_30->value / local_30->maxValue);
  }
  pUVar3 = local_30;
  (**(code **)(iVar1 + 0x3c))(fVar15,fVar14);
  (**(code **)(*(*(int **)&pUVar3->valueSprite) + 0x48))(0x3f800000,0x3f800000);
  local_48 = 0;
  local_44 = 0;
  // [seh] local_8 = 3;
  (**(code **)(*(*(int **)&pUVar3->valueSprite) + 0xa0))(&local_48);
  // [seh] local_8 = 0xffffffff;
  (**(code **)(*(int *)pUVar3 + 0x10c))((*(int *)&pUVar3->valueSprite));
  iVar7 = (int)((pUVar3->value / pUVar3->maxValue) * 100.0);
  if (pUVar3->highThreshold < iVar7) {
    pUVar10 = (UI_StatusBar *)((char *)&pUVar3->highColor);
  }
  else {
    pUVar10 = (UI_StatusBar *)((char *)&pUVar3->midColor);
    if (iVar7 <= pUVar3->lowThreshold) {
      pUVar10 = (UI_StatusBar *)((char *)&pUVar3->lowColor);
    }
  }
  (**(code **)(*(*(int **)&pUVar3->valueSprite) + 0x25c))(pUVar10);
  **(undefined1 **)((char *)pUVar3 + 0x288) = 1;
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}
