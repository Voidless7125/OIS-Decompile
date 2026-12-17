// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall UI_Image::~UI_Image(UI_Image *this)
UI_Image::~UI_Image()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  void *pvVar1;
  uint uVar2;
  void *pvVar3;
  nothrow_t *pnVar4;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005c9a80;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar2 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [vtable] *(undefined ***)this = vftable;
  if ((*(int **)&this->currentSprite) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->currentSprite) + 0x138))(1,uVar2);
    (*(undefined4 *)&this->currentSprite) = 0;
  }
  pvVar1 = this->frameSpritesBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar4 = (nothrow_t *)((*(int *)&this->frameSpritesCap) - (int)pvVar1 & 0xfffffffc);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = pnVar4 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_0056df88;
    }
    operator_delete(pvVar3,pnVar4);
    (*(undefined4 *)&this->frameSpritesBegin) = 0;
    (*(undefined4 *)&this->frameSpritesEnd) = 0;
    (*(undefined4 *)&this->frameSpritesCap) = 0;
  }
  uVar2 = (*(uint *)((char *)&this->cachedImageName + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->cachedImageName);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_0056df88;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->cachedImageName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->cachedImageName + 0x14)) = 0xf;
  (*(char *)&this->cachedImageName) = (byte)0x0;
  uVar2 = (*(uint *)((char *)&this->formatString + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->formatString);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_0056df88;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->formatString + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->formatString + 0x14)) = 0xf;
  (*(char *)&this->formatString) = (byte)0x0;
  uVar2 = (*(uint *)((char *)&this->imageName + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->imageName);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) {
LAB_0056df88:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->imageName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->imageName + 0x14)) = 0xf;
  (*(char *)&this->imageName) = (byte)0x0;
  *(undefined ***)this = (undefined **)(ScreenElement::vftable);
  ((Widget *)((char *)this + 0x290))->~Widget();
  ((Node *)this)->~Node();
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall UI_Image::cleanupRender(UI_Image *this)
void UI_Image::cleanupRender()

{
  if ((*(int **)&this->currentSprite) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->currentSprite) + 0x138))(1);
    (*(undefined4 *)&this->currentSprite) = 0;
  }
  return;
}


// Ghidra: void __thiscall UI_Image::render(UI_Image *this)
void UI_Image::render()

{
  auto this_ = (decltype(this))this;  // [this-reuse]
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  bool bVar1;
  char *pcVar2;
  UI_Image *pUVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  UI_Image *pUVar7;
  undefined4 *puVar8;
  uint unaff_EDI;
  undefined4 local_20;
  undefined4 local_1c;
  UI_Image *local_18;
  int *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005ca829;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar2 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  local_18 = this_;
  (**(code **)(*(int *)this_ + 0x290))();
  pUVar7 = (UI_Image *)((char *)&this_->imageName);
  pUVar3 = pUVar7;
  if (0xf < (*(uint *)((char *)&this_->imageName + 0x14))) {
    pUVar3 = *(UI_Image **)pUVar7;
  }
  bVar1 = ghidra::lib::_Traits_equal___x28_x29((char *)pUVar3,(*(uint *)((char *)&this_->imageName + 0x10)),pcVar2,unaff_EDI);
  if (!bVar1) {
    puVar8 = (*(undefined4 **)&this_->frameSpritesBegin);
    uVar6 = 0;
    uVar4 = (uint)((int)(*(undefined4 **)&this_->frameSpritesEnd) + (3 - (int)puVar8)) >> 2;
    if ((*(undefined4 **)&this_->frameSpritesEnd) < puVar8) {
      uVar4 = 0;
    }
    if (uVar4 != 0) {
      do {
        ((Ref *)*puVar8)->autorelease();
        uVar6 = uVar6 + 1;
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
        this_ = local_18;
      } while (uVar6 != uVar4);
    }
    pUVar7 = (UI_Image *)((char *)&this_->imageName);
    (*(undefined4 *)&this_->frameSpritesEnd) = (*(undefined4 *)&this_->frameSpritesBegin);
  }
  iVar5 = (*(int *)&this_->frameSpritesEnd);
  if ((uint)(iVar5 - (*(int *)&this_->frameSpritesBegin)) < 4) {
    (this_)->cacheFrames();
    iVar5 = (*(int *)&this_->frameSpritesEnd);
  }
  if (3 < (uint)(iVar5 - (*(int *)&this_->frameSpritesBegin))) {
    local_14 = *(int **)((*(int *)&this_->frameSpritesBegin) + this_->currentFrame * 4);
    (*(int **)&this_->currentSprite) = local_14;
    local_18 = *(UI_Image **)((char *)pUVar7 + 0x10);
    bVar1 = ghidra::lib::_Traits_equal___x28_x29("",0,pcVar2,unaff_EDI);
    if ((!bVar1) && (bVar1 = ghidra::lib::_Traits_equal___x28_x29(".png",4,pcVar2,unaff_EDI), !bVar1)) {
      local_20 = 0x3f000000;
      local_1c = 0x3f000000;
      // [seh] local_8 = 0;
      (**(code **)(*local_14 + 0xa0))(&local_20);
      // [seh] local_8 = 0xffffffff;
      (**(code **)(*(*(int **)&this_->currentSprite) + 0x48))
                ((float)(*(int *)((char *)this_ + 0x2a0) / 2),(float)(*(int *)((char *)this_ + 0x2a4) / 2));
      (**(code **)(*(int *)this_ + 0x10c))((*(undefined4 *)&this_->currentSprite));
    }
    **(undefined1 **)((char *)this_ + 0x288) = 1;
  }
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall UI_Image::cacheFrames(UI_Image *this)
void UI_Image::cacheFrames()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  AnimationFrames **ppAVar1;
  int iVar2;
  AnimationFrames *pAVar3;
  bool bVar4;
  int *piVar5;
  Sprite *pSVar6;
  uint *puVar7;
  std::string *pbVar8;
  undefined4 *puVar9;
  void *pvVar10;
  nothrow_t *pnVar11;
  uint unaff_EDI;
  int iVar12;
  std::string abStack_78 [12];
  undefined4 uStack_6c;
  undefined4 *local_50 [3];
  int local_44;
  int local_40;
  Sprite *local_3c;
  AnimationFrames *local_38;
  int local_34;
  uint local_30;
  void *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  char *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005ca858;
  // [seh] local_10 = ExceptionList;
  // [cookie] local_14 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  uStack_6c = 0x56e1ff;
  bVar4 = ghidra::lib::_Traits_equal___x28_x29("",0,local_14,unaff_EDI);
  if (!bVar4) {
    if (this->frameCount < 2) {
      ghidra::str::ctor(abStack_78,(std::string *)&this->imageName);
      pSVar6 = loadSprite(*(std::string *)(abStack_78));
      local_1c = 0;
      local_18 = 0xf;
      local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
      uStack_6c = 0x56e425;
      local_38 = (AnimationFrames *)pSVar6;
      ghidra::str::assign((std::string *)local_2c,"scale",5);
      local_30 = ghidra::lib::_Tree__count((ghidra::lib::_Tree_t *)((char *)this + 0x3f8),(std::string *)local_2c);
      if (0xf < local_18) {
        pnVar11 = (nothrow_t *)(local_18 + 1);
        pvVar10 = local_2c[0];
        if ((nothrow_t *)0xfff < pnVar11) {
          pvVar10 = *(void **)((int)local_2c[0] + -4);
          pnVar11 = (nothrow_t *)(local_18 + 0x24);
          if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar10))) {
LAB_0056e45d:
                    // WARNING: Subroutine does not return
            _invalid_parameter_noinfo_noreturn();
          }
        }
        uStack_6c = 0x56e46a;
        operator_delete(pvVar10,pnVar11);
      }
      if (local_30 != 0) {
        puVar7 = (uint *)(**(code **)(*(int *)pSVar6 + 0xb0))();
        local_30 = *puVar7;
        (**(code **)(*(int *)pSVar6 + 0xb0))();
        (**(code **)(*(int *)pSVar6 + 0x40))();
      }
      ((Ref *)pSVar6)->retain();
      ppAVar1 = (*(AnimationFrames ***)&this->frameSpritesEnd);
      if ((*(AnimationFrames ***)&this->frameSpritesCap) == ppAVar1) {
        uStack_6c = 0x56e520;
        ghidra::lib::vector___Emplace_reallocate((ghidra::vector *)&this->frameSpritesBegin,ppAVar1,&local_38);
      }
      else {
        *ppAVar1 = (AnimationFrames *)pSVar6;
        (*(int *)&this->frameSpritesEnd) = (*(int *)&this->frameSpritesEnd) + 4;
      }
    }
    else {
      local_38 = (AnimationFrames *)0x0;
      if (0 < this->frameCount) {
        do {
          pAVar3 = local_38;
          ghidra::str::ctor(abStack_78,(std::string *)&this->imageName);
          splitStringBy(*(std::string *)(abStack_78), '.');
          // [seh] local_8 = 0;
          piVar5 = (int *)(local_50[0] + 6);
          if (0xf < (uint)local_50[0][0xb]) {
            piVar5 = (int *)*piVar5;
          }
          puVar9 = local_50[0];
          if (0xf < (uint)local_50[0][5]) {
            puVar9 = (undefined4 *)*local_50[0];
          }
          strUsingArgs((char *)abStack_78,"%s%d.%s",puVar9,pAVar3,piVar5);
          local_3c = loadSprite(*(std::string *)(abStack_78));
          local_1c = 0;
          local_18 = 0xf;
          local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
          uStack_6c = 0x56e29d;
          ghidra::str::assign((std::string *)local_2c,"scale",5);
          uStack_6c = 0x56e2b0;
          ghidra::lib::_Tree___Eqrange((ghidra::lib::_Tree_t *)((char *)this + 0x3f8),(std::string *)&local_44);
          iVar2 = local_40;
          iVar12 = 0;
          local_34 = local_44;
          while (local_34 != iVar2) {
            iVar12 = iVar12 + 1;
            ghidra::lib::_Tree_unchecked_const_iterator__operator_x2b_x2b
                      ((ghidra::lib::_Tree_unchecked_const_iterator_t *)&local_34);
          }
          if (0xf < local_18) {
            pnVar11 = (nothrow_t *)(local_18 + 1);
            pvVar10 = local_2c[0];
            if ((nothrow_t *)0xfff < pnVar11) {
              pvVar10 = *(void **)((int)local_2c[0] + -4);
              pnVar11 = (nothrow_t *)(local_18 + 0x24);
              if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar10))) goto LAB_0056e45d;
            }
            uStack_6c = 0x56e2ff;
            operator_delete(pvVar10,pnVar11);
          }
          pSVar6 = local_3c;
          if (iVar12 != 0) {
            local_30 = 0x3f800000;
            piVar5 = (int *)(**(code **)(*(int *)local_3c + 0xb0))();
            local_34 = *piVar5;
            (**(code **)(*(int *)pSVar6 + 0xb0))();
            (**(code **)(*(int *)pSVar6 + 0x40))();
          }
          ((Ref *)pSVar6)->retain();
          ppAVar1 = (*(AnimationFrames ***)&this->frameSpritesEnd);
          if ((*(AnimationFrames ***)&this->frameSpritesCap) == ppAVar1) {
            uStack_6c = 0x56e3bf;
            ghidra::lib::vector___Emplace_reallocate
                      ((ghidra::vector *)&this->frameSpritesBegin,ppAVar1,(AnimationFrames **)&local_3c);
          }
          else {
            *ppAVar1 = (AnimationFrames *)pSVar6;
            (*(int *)&this->frameSpritesEnd) = (*(int *)&this->frameSpritesEnd) + 4;
          }
          // [seh] local_8 = 0xffffffff;
          ghidra::lib::vector___Tidy((ghidra::vector *)local_50);
          local_38 = local_38 + 1;
        } while ((int)local_38 < this->frameCount);
      }
    }
    pbVar8 = (std::string *)&this->imageName;
    if ((std::string *)&this->cachedImageName != pbVar8) {
      if (0xf < (*(uint *)((char *)&this->imageName + 0x14))) {
        pbVar8 = *(std::string **)pbVar8;
      }
      uStack_6c = 0x56e53d;
      ghidra::str::assign
                ((std::string *)&this->cachedImageName,(char *)pbVar8,(*(uint *)((char *)&this->imageName + 0x10)));
    }
  }
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((uint)local_14 ^ (uint)&stack0xfffffffc);
  return;
}


// Ghidra: void __thiscall UI_Image::specialDataCheckFunction(UI_Image *this,float param_1)
void UI_Image::specialDataCheckFunction(float param_1)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  int *piVar1;
  bool bVar2;
  char *pcVar3;
  UI_Image *pUVar4;
  std::string *pbVar5;
  undefined4 ****ppppuVar6;
  nothrow_t *pnVar7;
  std::string *pbVar8;
  std::string *pbVar9;
  uint unaff_EDI;
  float fVar10;
  float fVar11;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 ***local_48 [4];
  undefined4 local_38;
  uint local_34;
  std::string *local_30 [4];
  uint local_20;
  uint local_1c;
  char *local_18;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005ca890;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar3 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  local_18 = pcVar3;
  if (ShipData::currentlyBoardedShip != (Ship *)0x0) {
    piVar1 = *(int **)((char *)this + 0x3e4);
    if (piVar1 == (int *)0x0) {
      if (*(int *)((char *)this + 0x2e0) == 1) goto LAB_0056e780;
    }
    else {
      local_4c = *(undefined4 *)((char *)this + 1000);
      local_50 = *(undefined4 *)((char *)g_gameData + 0xd0);
      if (piVar1 == (int *)0x0) {
                    // WARNING: Subroutine does not return
        std::_Xbad_function_call();
      }
      (**(code **)(*piVar1 + 8))(local_48,&local_50,&local_4c);
      // [seh] local_8 = 0;
      pUVar4 = (UI_Image *)((char *)&this->formatString);
      ppppuVar6 = local_48;
      if (0xf < local_34) {
        ppppuVar6 = (undefined4 ****)local_48[0];
      }
      if (0xf < (*(uint *)((char *)&this->formatString + 0x14))) {
        pUVar4 = *(UI_Image **)pUVar4;
      }
      strUsingArgs((char *)local_30,pUVar4,ppppuVar6);
      // [seh] local_8 = CONCAT31(local_8._1_3_,2);
      if (0xf < local_34) {
        pnVar7 = (nothrow_t *)(local_34 + 1);
        ppppuVar6 = (undefined4 ****)local_48[0];
        if ((nothrow_t *)0xfff < pnVar7) {
          ppppuVar6 = (undefined4 ****)local_48[0][-1];
          pnVar7 = (nothrow_t *)(local_34 + 0x24);
          if (0x1f < (uint)((int)local_48[0] + (-4 - (int)ppppuVar6))) {
                    // WARNING: Subroutine does not return
            _invalid_parameter_noinfo_noreturn();
          }
        }
        operator_delete(ppppuVar6,pnVar7);
      }
      pbVar8 = local_30[0];
      pbVar9 = (std::string *)&this->imageName;
      local_38 = 0;
      local_34 = 0xf;
      local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
      pbVar5 = pbVar9;
      if (0xf < (*(uint *)((char *)&this->imageName + 0x14))) {
        pbVar5 = *(std::string **)pbVar9;
      }
      bVar2 = ghidra::lib::_Traits_equal___x28_x29((char *)pbVar5,(*(uint *)((char *)&this->imageName + 0x10)),pcVar3,unaff_EDI);
      if (!bVar2) {
        if (pbVar9 != (std::string *)local_30) {
          pbVar5 = (std::string *)local_30;
          if (0xf < local_1c) {
            pbVar5 = pbVar8;
          }
          ghidra::str::assign(pbVar9,(char *)pbVar5,local_20);
          pbVar8 = local_30[0];
        }
        this->currentFrame = 0;
        (*(undefined4 *)&this->frameTimer) = 0;
        (**(code **)(*(int *)this + 0x294))();
      }
      // [seh] local_8 = 0xffffffff;
      if (0xf < local_1c) {
        pnVar7 = (nothrow_t *)(local_1c + 1);
        pbVar9 = pbVar8;
        if ((nothrow_t *)0xfff < pnVar7) {
          pbVar9 = *(std::string **)(pbVar8 + -4);
          pnVar7 = (nothrow_t *)(local_1c + 0x24);
          if ((std::string *)0x1f < pbVar8 + (-4 - (int)pbVar9)) {
                    // WARNING: Subroutine does not return
            _invalid_parameter_noinfo_noreturn();
          }
        }
        operator_delete(pbVar9,pnVar7);
      }
    }
    if (1 < this->frameCount) {
      fVar10 = this->frameTimer + param_1;
      fVar11 = this->frameDuration / (float)this->frameCount;
      this->frameTimer = fVar10;
      if (fVar11 <= fVar10) {
        this->currentFrame = this->currentFrame + 1;
        this->frameTimer = fVar10 - fVar11;
        if ((uint)((*(int *)&this->frameSpritesEnd) - (*(int *)&this->frameSpritesBegin) >> 2) <= this->currentFrame)
        {
          this->currentFrame = 0;
        }
        (**(code **)(*(int *)this + 0x294))();
      }
    }
  }
LAB_0056e780:
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((uint)local_18 ^ (uint)&stack0xfffffffc);
  return;
}

