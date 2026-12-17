// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall ScreenInterface::~ScreenInterface(ScreenInterface *this)
ScreenInterface::~ScreenInterface()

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
  // [seh] puStack_c = &DAT_005c9130;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar2 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [vtable] *(undefined ***)this = vftable;
  cleanupScreen();
  if ((*(int **)&this->screenTexture) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->screenTexture) + 0x138))(1,uVar2);
    ((*(Ref **)&this->screenTexture))->autorelease();
    (*(undefined4 *)&this->screenTexture) = 0;
  }
  if ((*(int **)&this->cursorSprite) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->cursorSprite) + 0x138))(1);
    ((*(Ref **)&this->cursorSprite))->autorelease();
    (*(undefined4 *)&this->cursorSprite) = 0;
  }
  if ((*(int **)&this->tooltipNode) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->tooltipNode) + 0x138))(1);
    ((*(Ref **)&this->tooltipNode))->autorelease();
    (*(undefined4 *)&this->tooltipNode) = 0;
  }
  if ((*(int **)&this->warningSprite) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->warningSprite) + 0x138))(1);
    ((*(Ref **)&this->warningSprite))->autorelease();
    (*(undefined4 *)&this->warningSprite) = 0;
  }
  if ((*(int **)&this->hullCrackSprite) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->hullCrackSprite) + 0x138))(1);
    ((*(Ref **)&this->hullCrackSprite))->autorelease();
    (*(undefined4 *)&this->hullCrackSprite) = 0;
  }
  if ((*(int **)&this->renderer) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->renderer) + 0x10))();
    if ((*(undefined4 **)&this->renderer) != (undefined4 *)0x0) {
      (**(code **)*(*(undefined4 **)&this->renderer))(1);
    }
    (*(undefined4 *)&this->renderer) = 0;
  }
  if ((*(int **)&this->tooltipLabel) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->tooltipLabel) + 0x138))(1);
    (*(undefined4 *)&this->tooltipLabel) = 0;
  }
  if ((*(int **)&this->tooltipBackground) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->tooltipBackground) + 0x138))(1);
    (*(undefined4 *)&this->tooltipBackground) = 0;
  }
  if ((*(int **)&this->tooltipNode) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->tooltipNode) + 0x138))(1);
    (*(undefined4 *)&this->tooltipNode) = 0;
  }
  if ((*(int **)&this->timeCompressionLabel) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->timeCompressionLabel) + 0x138))(1);
    (*(undefined4 *)&this->timeCompressionLabel) = 0;
  }
  if ((*(int **)&this->timeCompressionSprite) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->timeCompressionSprite) + 0x138))(1);
    (*(undefined4 *)&this->timeCompressionSprite) = 0;
  }
  pvVar1 = this->elementsBegin;
  if (pvVar1 != (void *)0x0) {
    pnVar4 = (nothrow_t *)((*(int *)&this->elementsCap) - (int)pvVar1 & 0xfffffffc);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = pnVar4 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_00555ecb;
    }
    operator_delete(pvVar3,pnVar4);
    (*(undefined4 *)&this->elementsBegin) = 0;
    (*(undefined4 *)&this->elementsEnd) = 0;
    (*(undefined4 *)&this->elementsCap) = 0;
  }
  uVar2 = (*(uint *)((char *)&this->consoleText + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->consoleText);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_00555ecb;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->consoleText + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->consoleText + 0x14)) = 0xf;
  (*(char *)&this->consoleText) = (byte)0x0;
  uVar2 = (*(uint *)((char *)&this->tooltipText + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->tooltipText);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_00555ecb;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->tooltipText + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->tooltipText + 0x14)) = 0xf;
  (*(char *)&this->tooltipText) = (byte)0x0;
  uVar2 = (*(uint *)((char *)&this->cursorCurrentName + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->cursorCurrentName);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_00555ecb;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->cursorCurrentName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->cursorCurrentName + 0x14)) = 0xf;
  (*(char *)&this->cursorCurrentName) = (byte)0x0;
  uVar2 = (*(uint *)((char *)&this->cursorDefaultName + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->cursorDefaultName);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_00555ecb;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->cursorDefaultName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->cursorDefaultName + 0x14)) = 0xf;
  (*(char *)&this->cursorDefaultName) = (byte)0x0;
  uVar2 = (*(uint *)((char *)&this->cursorOverrideName + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->cursorOverrideName);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_00555ecb;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->cursorOverrideName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->cursorOverrideName + 0x14)) = 0xf;
  (*(char *)&this->cursorOverrideName) = (byte)0x0;
  ghidra::lib::vector___Tidy((ghidra::vector *)&this->cursorRegionsBegin);
  uVar2 = (*(uint *)((char *)&this->dragOverlayName + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->dragOverlayName);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_00555ecb;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->dragOverlayName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->dragOverlayName + 0x14)) = 0xf;
  (*(char *)&this->dragOverlayName) = (byte)0x0;
  uVar2 = (*(uint *)((char *)&this->screenName + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->screenName);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) goto LAB_00555ecb;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->screenName + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->screenName + 0x14)) = 0xf;
  (*(char *)&this->screenName) = (byte)0x0;
  uVar2 = (*(uint *)((char *)&this->emergencyText + 0x14));
  if (0xf < uVar2) {
    pvVar1 = (*(void **)&this->emergencyText);
    pnVar4 = (nothrow_t *)(uVar2 + 1);
    pvVar3 = pvVar1;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      pnVar4 = (nothrow_t *)(uVar2 + 0x24);
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) {
LAB_00555ecb:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->emergencyText + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->emergencyText + 0x14)) = 0xf;
  (*(char *)&this->emergencyText) = (byte)0x0;
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall ScreenInterface::setToolTip(ScreenInterface *this,basic_string<> *param_2)
void ScreenInterface::setToolTip(std::string hg_pdb_p0, Color3B hg_pdb_p1)

{
  std::string * & param_2 = *(std::string * *)&hg_pdb_p0;
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  bool bVar1;
  std::string *pbVar2;
  nothrow_t *pnVar3;
  uint uVar4;
  std::string *pbVar5;
  uint unaff_EDI;
  uint in_stack_00000014;
  uint in_stack_00000018;
  undefined2 uStack0000001c;
  undefined1 SStack0000001e;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  uVar4 = in_stack_00000018;
  pbVar5 = param_2;
  // [seh] puStack_c = &DAT_005b4f48;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  pbVar2 = (std::string *)&param_2;
  if (0xf < in_stack_00000018) {
    pbVar2 = param_2;
  }
  bVar1 = ghidra::lib::_Traits_equal_t
                    ((char *)pbVar2,in_stack_00000014,
                     (char *)(___security_cookie ^ (uint)&stack0xfffffffc),unaff_EDI);
  if (!bVar1) {
    this->tooltipPending = (byte)0x1;
    if ((std::string *)&this->tooltipText != (std::string *)&param_2) {
      pbVar2 = (std::string *)&param_2;
      if (0xf < uVar4) {
        pbVar2 = pbVar5;
      }
      ghidra::str::assign((std::string *)&this->tooltipText,(char *)pbVar2,in_stack_00000014);
      uVar4 = in_stack_00000018;
      pbVar5 = param_2;
    }
    (*(undefined2 *)&this->tooltipColor) = uStack0000001c;
    (*(byte *)((char *)&this->tooltipColor + 0x2)) = SStack0000001e;
  }
  if (0xf < uVar4) {
    pnVar3 = (nothrow_t *)(uVar4 + 1);
    pbVar2 = pbVar5;
    if ((nothrow_t *)0xfff < pnVar3) {
      pbVar2 = *(std::string **)(pbVar5 + -4);
      pnVar3 = (nothrow_t *)(uVar4 + 0x24);
      if ((std::string *)0x1f < pbVar5 + (-4 - (int)pbVar2)) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pbVar2,pnVar3);
  }
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall ScreenInterface::clearToolTip(ScreenInterface *this)
void ScreenInterface::clearToolTip()

{
  bool bVar1;
  char *unaff_ESI;
  char *pSVar2;
  uint unaff_retaddr;
  
  pSVar2 = (char *)&this->tooltipText;
  bVar1 = ghidra::lib::_Traits_equal___x28_x29("",0,unaff_ESI,unaff_retaddr);
  if (!bVar1) {
    (*(undefined4 *)((char *)&this->tooltipText + 0x10)) = 0;
    if (0xf < (*(uint *)((char *)&this->tooltipText + 0x14))) {
      pSVar2 = *(char **)pSVar2;
    }
    *pSVar2 = '\0';
  }
  return;
}


// Ghidra: void __thiscall ScreenInterface::cleanupScreen(ScreenInterface *this)
void ScreenInterface::cleanupScreen()

{
  int *piVar1;
  TopBar *this_00;
  int iVar2;
  uint uVar3;
  
  if ((*(Ref **)&this->tooltipBackground) != (Ref *)0x0) {
    ((*(Ref **)&this->tooltipBackground))->autorelease();
    (*(undefined4 *)&this->tooltipBackground) = 0;
  }
  uVar3 = 0;
  iVar2 = (*(int *)&this->elementsBegin);
  if ((*(int *)&this->elementsEnd) - iVar2 >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x290))();
        (*(Ref **)((*(int *)&this->elementsBegin) + uVar3 * 4))->autorelease();
        (**(code **)(**(int **)((*(int *)&this->elementsBegin) + uVar3 * 4) + 0x19c))();
        piVar1 = *(int **)((*(int *)&this->elementsBegin) + uVar3 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x138))(1);
          *(undefined4 *)((*(int *)&this->elementsBegin) + uVar3 * 4) = 0;
        }
      }
      uVar3 = uVar3 + 1;
      iVar2 = (*(int *)&this->elementsBegin);
    } while (uVar3 < (uint)((*(int *)&this->elementsEnd) - iVar2 >> 2));
  }
  (*(int *)&this->elementsEnd) = iVar2;
  this_00 = this->topBar;
  if (this_00 != (TopBar *)0x0) {
    (this_00)->~TopBar();
    operator_delete(this_00,(nothrow_t *)0x88);
    (*(undefined4 *)&this->topBar) = 0;
  }
  return;
}


// Ghidra: void __thiscall ScreenInterface::setMouseCursor(ScreenInterface *this,basic_string<> *param_2)
void ScreenInterface::setMouseCursor(std::string hg_pdb_p0)

{
  std::string * & param_2 = *(std::string * *)&hg_pdb_p0;
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  bool bVar1;
  std::string *pbVar2;
  Sprite *pSVar3;
  void *pvVar4;
  std::string *pbVar5;
  nothrow_t *pnVar6;
  uint unaff_EDI;
  uint in_stack_00000014;
  uint in_stack_00000018;
  undefined4 local_34;
  undefined4 local_30;
  void *local_2c [5];
  uint local_18;
  char *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  int local_8;
  
  // [seh] puStack_c = &DAT_005c9169;
  // [seh] local_10 = ExceptionList;
  // [cookie] local_14 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  pbVar5 = (std::string *)&this->cursorCurrentName;
  // [seh] local_8 = 0;
  pbVar2 = pbVar5;
  if (0xf < (*(uint *)((char *)&this->cursorCurrentName + 0x14))) {
    pbVar2 = *(std::string **)pbVar5;
  }
  bVar1 = ghidra::lib::_Traits_equal___x28_x29((char *)pbVar2,(*(uint *)((char *)&this->cursorCurrentName + 0x10)),local_14,unaff_EDI);
  if (!bVar1) {
    if ((*(Ref **)&this->cursorSprite) != (Ref *)0x0) {
      ((*(Ref **)&this->cursorSprite))->autorelease();
      if ((*(int **)&this->cursorSprite) != (int *)0x0) {
        (**(code **)(*(*(int **)&this->cursorSprite) + 0x138))(1);
        (*(undefined4 *)&this->cursorSprite) = 0;
      }
    }
    pbVar2 = (std::string *)&param_2;
    if (0xf < in_stack_00000018) {
      pbVar2 = param_2;
    }
    pbVar2 = (std::string *)strUsingArgs((char *)local_2c,pbVar2,(int)(char)*(char *)((char *)g_gameData + 0xd4));
    // [seh] local_8._0_1_ = 1;
    pSVar3 = cocos2d::Sprite::create(*pbVar2);
    // [seh] local_8._0_1_ = 0;
    this->cursorSprite = pSVar3;
    if (0xf < local_18) {
      pnVar6 = (nothrow_t *)(local_18 + 1);
      pvVar4 = local_2c[0];
      if ((nothrow_t *)0xfff < pnVar6) {
        pvVar4 = *(void **)((int)local_2c[0] + -4);
        pnVar6 = (nothrow_t *)(local_18 + 0x24);
        if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar4))) {
                    // WARNING: Subroutine does not return
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete(pvVar4,pnVar6);
    }
    local_34 = 0;
    local_30 = 0x3f800000;
    // [seh] local_8._0_1_ = 2;
    (**(code **)(*(*(int **)&this->cursorSprite) + 0xa0))(&local_34);
    // [seh] local_8 = (uint)local_8._1_3_ << 8;
    (**(code **)(*(*(int **)&this->cursorSprite) + 0x2c))(&DAT_bf800000);
    (**(code **)(*(*(int **)&this->cursorSprite) + 0x4c))((char *)&this->mouseX);
    ((*(Ref **)&this->cursorSprite))->retain();
    if (pbVar5 != (std::string *)&param_2) {
      pbVar2 = (std::string *)&param_2;
      if (0xf < in_stack_00000018) {
        pbVar2 = param_2;
      }
      ghidra::str::assign(pbVar5,(char *)pbVar2,in_stack_00000014);
    }
  }
  if (0xf < in_stack_00000018) {
    pnVar6 = (nothrow_t *)(in_stack_00000018 + 1);
    pbVar5 = param_2;
    if ((nothrow_t *)0xfff < pnVar6) {
      pbVar5 = *(std::string **)(param_2 + -4);
      pnVar6 = (nothrow_t *)(in_stack_00000018 + 0x24);
      if ((std::string *)0x1f < param_2 + (-4 - (int)pbVar5)) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pbVar5,pnVar6);
  }
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((uint)local_14 ^ (uint)&stack0xfffffffc);
  return;
}


// Ghidra: void __thiscall ScreenInterface::setMouseOverlay(ScreenInterface *this,void *param_2)
void ScreenInterface::setMouseOverlay(void * param_2)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  bool bVar1;
  char *pcVar2;
  Sprite *pSVar3;
  nothrow_t *pnVar4;
  uint uVar5;
  void *pvVar6;
  void *pvVar7;
  uint unaff_EDI;
  uint in_stack_00000018;
  undefined4 local_18;
  undefined4 local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  int local_8;
  
  // [seh] puStack_c = &DAT_005c91a1;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar2 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  if ((*(Ref **)&this->mouseOverlaySprite) != (Ref *)0x0) {
    ((*(Ref **)&this->mouseOverlaySprite))->autorelease();
    if ((*(int **)&this->mouseOverlaySprite) != (int *)0x0) {
      (**(code **)(*(*(int **)&this->mouseOverlaySprite) + 0x138))(1);
      (*(undefined4 *)&this->mouseOverlaySprite) = 0;
    }
  }
  uVar5 = in_stack_00000018;
  pvVar6 = param_2;
  bVar1 = ghidra::lib::_Traits_equal___x28_x29("",0,pcVar2,unaff_EDI);
  if (!bVar1) {
    pSVar3 = cocos2d::Sprite::create(*(std::string *)&param_2);
    this->mouseOverlaySprite = pSVar3;
    local_18 = 0;
    local_14 = 0x3f800000;
    // [seh] local_8._0_1_ = 1;
    (**(code **)(*(int *)pSVar3 + 0xa0))(&local_18);
    // [seh] local_8 = (uint)local_8._1_3_ << 8;
    (**(code **)(*(*(int **)&this->mouseOverlaySprite) + 0x2c))(&DAT_bf800000);
    (**(code **)(*(*(int **)&this->mouseOverlaySprite) + 0x4c))((char *)&this->mouseX);
    ((*(Ref **)&this->mouseOverlaySprite))->retain();
    uVar5 = in_stack_00000018;
    pvVar6 = param_2;
  }
  if (0xf < uVar5) {
    pnVar4 = (nothrow_t *)(uVar5 + 1);
    pvVar7 = pvVar6;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar7 = *(void **)((int)pvVar6 + -4);
      pnVar4 = (nothrow_t *)(uVar5 + 0x24);
      if (0x1f < (uint)((int)pvVar6 + (-4 - (int)pvVar7))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar7,pnVar4);
  }
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall ScreenInterface::updateMouseCursor(ScreenInterface *this)
void ScreenInterface::updateMouseCursor(Vec2 param_1)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0x00000004[1] = {0};  // [pseudo] address of an unnamed stack slot
  bool bVar1;
  ScreenInterface *pSVar2;
  int iVar3;
  uint unaff_EDI;
  int iVar4;
  std::string abStack_3c [12];
  undefined4 uStack_30;
  uint local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c3eb9;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  pSVar2 = (ScreenInterface *)((char *)&this->cursorOverrideName);
  // [seh] local_8 = 0;
  uStack_30 = 0x55643e;
  // [cookie] bVar1 = ghidra::lib::_Traits_equal___x28_x29("",0,(char *)(___security_cookie ^ (uint)&stack0xfffffffc),unaff_EDI)
  ;
  if (bVar1) {
    iVar4 = (*(int *)&this->cursorRegionsBegin);
    local_14 = 0;
    iVar3 = (*(int *)&this->cursorRegionsEnd) - iVar4 >> 0x1f;
    if (((*(int *)&this->cursorRegionsEnd) - iVar4) / 0x28 + iVar3 != iVar3) {
      iVar3 = 0;
      do {
        bVar1 = ((Rect *)(iVar3 + iVar4))->containsPoint(param_1);
        if (bVar1) {
          pSVar2 = (ScreenInterface *)((*(int *)&this->cursorRegionsBegin) + local_14 * 0x28 + 0x10);
          goto LAB_005564bc;
        }
        iVar4 = (*(int *)&this->cursorRegionsBegin);
        iVar3 = iVar3 + 0x28;
        local_14 = local_14 + 1;
      } while (local_14 < (uint)(((*(int *)&this->cursorRegionsEnd) - iVar4) / 0x28));
    }
    pSVar2 = (ScreenInterface *)((char *)&this->cursorDefaultName);
  }
LAB_005564bc:
  ghidra::str::ctor(abStack_3c,(std::string *)pSVar2);
  setMouseCursor(abStack_3c[0]);
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall ScreenInterface::onMouseMove(ScreenInterface *this,float param_2,float param_3)
void ScreenInterface::onMouseMove(float param_2, float param_3)

{
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c91c9;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  this->mouseX = (float)this->screenWidth * param_2;
  this->mouseY = (float)this->screenHeight * param_3;
  updateMousePosition(false,false);
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall ScreenInterface::onMouseUp(ScreenInterface *this,float param_2,float param_3)
void ScreenInterface::onMouseUp(float param_2, float param_3)

{
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c91f9;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  this->mouseX = (float)this->screenWidth * param_2;
  this->mouseY = (float)this->screenHeight * param_3;
  updateMousePosition(true,true);
  this->mouseIsDown = (byte)0x0;
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall ScreenInterface::onMouseDown(ScreenInterface *this,float param_2,float param_3)
void ScreenInterface::onMouseDown(float param_2, float param_3)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  int *piVar1;
  int iVar2;
  std::string *pbVar3;
  void *pvVar4;
  nothrow_t *pnVar5;
  std::string abStack_64 [8];
  undefined4 uStack_5c;
  void **ppvStack_58;
  void *local_2c [5];
  uint local_18;
  uint local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  uint local_8;
  
  // [seh] puStack_c = &DAT_005c9232;
  // [seh] local_10 = ExceptionList;
  // [cookie] local_14 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  piVar1 = (*(int **)&this->hoveredElement);
  this->mouseX = (float)this->screenWidth * param_2;
  this->mouseY = (float)this->screenHeight * param_3;
  if ((piVar1 != (int *)0x0) && (piVar1[0x107] != -1)) {
    (*(undefined4 *)&this->dragStartX) = (*(undefined4 *)&this->mouseX);
    (*(undefined4 *)&this->dragStartY) = (*(undefined4 *)&this->mouseY);
    // [seh] local_8 = 1;
    (**(code **)(*piVar1 + 0x5c))();
    (**(code **)(*(*(int **)&this->hoveredElement) + 0x5c))();
    ppvStack_58 = (void **)0x5566ef;
    iVar2 = (**(code **)(*(*(int **)&this->hoveredElement) + 0x2dc))();
    this->dragTarget = iVar2;
    if (iVar2 != -1) {
      ppvStack_58 = local_2c;
      this->dragID = *(undefined4 *)((*(int *)&this->hoveredElement) + 0x41c);
      uStack_5c = 0x55673a;
      pbVar3 = (std::string *)(**(code **)(*(*(int **)&this->hoveredElement) + 0x2d8))();
      ghidra::lib::basic_string__operator_x3d((std::string *)&this->dragOverlayName,pbVar3);
      if (0xf < local_18) {
        pnVar5 = (nothrow_t *)(local_18 + 1);
        pvVar4 = local_2c[0];
        if ((nothrow_t *)0xfff < pnVar5) {
          pvVar4 = *(void **)((int)local_2c[0] + -4);
          pnVar5 = (nothrow_t *)(local_18 + 0x24);
          if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar4))) {
                    // WARNING: Subroutine does not return
            _invalid_parameter_noinfo_noreturn();
          }
        }
        ppvStack_58 = (void **)0x556778;
        operator_delete(pvVar4,pnVar5);
      }
      ghidra::str::ctor(abStack_64,(std::string *)&this->dragOverlayName);
      setMouseOverlay(this);
    }
    // [seh] local_8 = local_8 & 0xffffff00;
  }
  ppvStack_58 = (void **)0x55679c;
  updateMousePosition(true,false);
  this->mouseIsDown = (byte)0x1;
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}


// Ghidra: void __thiscall ScreenInterface::updateMousePosition(ScreenInterface *this,bool param_1,bool param_2)
void ScreenInterface::updateMousePosition(bool param_1, bool param_2)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  int iVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  Vec2 *pVVar5;
  Size *pSVar6;
  int iVar7;
  PresentationInterface *pPVar8;
  int *piVar9;
  SoundEngine *pSVar10;
  RoomObject *pRVar11;
  ScreenElement *pSVar12;
  float *pfVar13;
  int iVar14;
  ScreenElement *pSVar15;
  float fVar16;
  uint uVar17;
  Vec2 *unaff_EDI;
  int iVar18;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  Ship *pSVar19;
  Sound SVar20;
  float local_24;
  float local_20;
  float local_1c;
  uint local_18;
  float local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005c9269;
  // [seh] local_10 = ExceptionList;
  // [cookie] pVVar5 = (Vec2 *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  local_18 = CONCAT31((int3)((uint)ExceptionList >> 8),param_2);
  if (((*(int *)&this->topBar) != 0) && (this->layoutShiftFlag != (byte)0x0)) {
    piVar9 = *(int **)((*(int *)&this->topBar) + 0x2c);
    if (piVar9 == (int *)0x0) {
      new ((Size *)&local_24) cocos2d::Size(0.0, 0.0);
    }
    else {
      pSVar6 = (Size *)(**(code **)(*piVar9 + 0xb0))();
      new ((Size *)&local_24) cocos2d::Size(*pSVar6);
    }
    iVar7 = (int)local_20;
    local_20 = (float)(uint)(this->mouseY <= (float)iVar7);
    *(bool *)((*(int *)&this->topBar) + 0x84) = this->mouseY <= (float)iVar7;
    iVar18 = (int)this->mouseX;
    iVar7 = (*(int *)&this->topBar);
    if (*(int *)(iVar7 + 0x54) + -0xb < iVar18) {
      iVar18 = -2;
LAB_005569ed:
      local_1c = *(float *)(iVar7 + 0x68);
      uVar17 = 0;
      iVar14 = *(int *)(iVar7 + 0x6c) - (int)local_1c;
      iVar1 = iVar14 >> 0x1f;
      iVar14 = iVar14 / 0x2c + iVar1;
      if (iVar14 != iVar1) {
        piVar9 = (int *)((int)local_1c + 0x24);
        do {
          if (*piVar9 == iVar18) {
            uVar2 = *(uint *)(iVar7 + 0x80);
            *(uint *)(iVar7 + 0x80) = uVar17;
            if (uVar2 != uVar17) goto LAB_0055690b;
            goto LAB_00556916;
          }
          uVar17 = uVar17 + 1;
          piVar9 = piVar9 + 0xb;
        } while (uVar17 < (uint)(iVar14 - iVar1));
      }
      if (*(int *)(iVar7 + 0x80) != -1) goto LAB_0055690b;
      *(undefined4 *)(iVar7 + 0x80) = 0xffffffff;
    }
    else {
      local_14 = *(float *)(iVar7 + 0x68);
      local_1c = (float)((*(int *)(iVar7 + 0x6c) - (int)local_14) / 0x2c);
      if ((uint)local_1c < 2) {
        iVar18 = -1;
      }
      else {
        fVar16 = 0.0;
        if (local_1c != 0.0) {
          piVar9 = (int *)((int)local_14 + 0x20);
          do {
            if ((piVar9[-1] <= iVar18) && (iVar18 <= *piVar9 + piVar9[-1])) {
              iVar18 = *(int *)((int)fVar16 * 0x2c + 0x24 + (int)local_14);
              goto LAB_005568e8;
            }
            fVar16 = (float)((int)fVar16 + 1);
            piVar9 = piVar9 + 0xb;
          } while ((uint)fVar16 < (uint)local_1c);
        }
        iVar18 = -1;
LAB_005568e8:
        if (iVar18 != -1) goto LAB_005569ed;
      }
      if (*(int *)(iVar7 + 0x80) == -1) goto LAB_005569ed;
      *(undefined4 *)(iVar7 + 0x80) = 0xffffffff;
LAB_0055690b:
      (this->topBar)->render();
    }
LAB_00556916:
    if (((char)local_18 != '\0') && (*(byte *)&local_20 != '\0')) {
      if (-1 < iVar18) {
        pPVar8 = ghidra::any_singleton();
        if (*(int *)((char *)pPVar8 + 0x350) == 0) {
          // [seh] ExceptionList = local_10;
          return;
        }
        if ((*(int *)((char *)pPVar8 + 0x34c) != 0) &&
           (*(int *)(*(int *)((char *)pPVar8 + 0x34c) + 0x388) == iVar18)) {
          // [seh] ExceptionList = local_10;
          return;
        }
        pRVar11 = *(RoomObject **)(*(int *)(*(int *)((char *)pPVar8 + 0x350) + 0xc) + 0x54);
        iVar7 = *(int *)(pRVar11 + iVar18 * 4 + 0x624);
        iVar1 = *(int *)((char *)pRVar11 + *(int *)((char *)pRVar11 + 0x388) * 4 + 0x624);
        *(undefined4 *)(iVar7 + 0x168) = *(undefined4 *)(iVar1 + 0x168);
        *(undefined4 *)(iVar7 + 0x16c) = *(undefined4 *)(iVar1 + 0x16c);
        *(int *)((char *)pRVar11 + 0x388) = iVar18;
        (pRVar11)->resetScreen(SUB41(pRVar11,0));
        iVar7 = *(int *)((char *)pPVar8 + 0x3a0);
        if ((iVar7 == 0) || (pPVar8->tabletVisible == (byte)0x0)) {
          (pPVar8)->switchToConsoleID(*(int *)((char *)pPVar8 + 0x348));
        }
        else {
          iVar7 = *(int *)(iVar7 + 0x624 + *(int *)(iVar7 + 0x388) * 4);
          *(int *)((char *)pPVar8 + 0x354) = iVar7;
          *(undefined4 *)((char *)pPVar8 + 0x350) = *(undefined4 *)(iVar7 + 300);
        }
        iVar7 = -1;
        SVar20 = 8;
        pSVar19 = *(Ship **)((char *)g_gameData + 0xd0);
        uStack_44 = 0x556a7b;
        pSVar10 = ghidra::any_singleton();
        uStack_44 = 0x556a82;
        (pSVar10)->playSound(pSVar19, SVar20, iVar7);
        // [seh] ExceptionList = local_10;
        return;
      }
      if (iVar18 == -1) {
        iVar7 = *(int *)((*(int *)&this->topBar) + 0x60);
        if (iVar7 != 0) {
          if ((*(char *)(iVar7 + 0x3a4) == '\0') && (*(char *)(iVar7 + 0x3a5) == '\0')) {
            pPVar8 = ghidra::any_singleton();
            if ((((*(int *)((char *)pPVar8 + 0x350) != 0) && (iVar7 = *(int *)((char *)pPVar8 + 0x34c), iVar7 != 0))
                && (iVar18 = (*(int *)(iVar7 + 0x398) - *(int *)(iVar7 + 0x394)) / 0x50,
                   *(char *)(*(int *)(iVar7 + 0x394) + -0x4b + iVar18 * 0x50) != '\0')) &&
               (*(int *)(iVar7 + 0x388) != iVar18 + -2)) {
              *(undefined1 *)(iVar7 + 0x3a4) = 0;
              *(undefined1 *)(*(int *)((char *)pPVar8 + 0x34c) + 0x3a5) = 1;
              iVar7 = *(int *)((char *)pPVar8 + 0x34c);
              iVar18 = 0;
              if (*(char *)(*(int *)(iVar7 + 0x394) + 5 + *(int *)(iVar7 + 0x388) * 0x50) == '\0') {
                iVar18 = *(int *)(iVar7 + 0x388);
              }
              *(int *)(iVar7 + 0x3a0) = iVar18;
              iVar7 = *(int *)((char *)pPVar8 + 0x34c);
              iVar18 = *(int *)(iVar7 + 0x398) - *(int *)(iVar7 + 0x394);
              *(int *)(iVar7 + 0x388) = iVar18 / 0x50 + -2;
              (*(RoomObject **)((char *)pPVar8 + 0x34c))->resetScreen(SUB41(iVar18,0));
              (pPVar8)->switchToConsoleID(*(int *)((char *)pPVar8 + 0x348));
              SVar20 = 8;
LAB_00556d98:
              iVar7 = -1;
              pSVar19 = *(Ship **)((char *)g_gameData + 0xd0);
              uStack_44 = 0x556da8;
              pSVar10 = ghidra::any_singleton();
              uStack_44 = 0x556daf;
              (pSVar10)->playSound(pSVar19, SVar20, iVar7);
            }
          }
          else {
            pPVar8 = ghidra::any_singleton();
            if ((*(int *)((char *)pPVar8 + 0x350) != 0) &&
               ((iVar7 = *(int *)((char *)pPVar8 + 0x34c), iVar7 != 0 &&
                (*(int *)(iVar7 + 0x388) != *(int *)(iVar7 + 0x3a0))))) {
              *(undefined1 *)(iVar7 + 0x3a4) = 0;
              *(undefined1 *)(*(int *)((char *)pPVar8 + 0x34c) + 0x3a5) = 0;
              iVar7 = *(int *)((char *)pPVar8 + 0x34c);
              *(undefined4 *)(iVar7 + 0x388) = *(undefined4 *)(iVar7 + 0x3a0);
              pRVar11 = *(RoomObject **)((char *)pPVar8 + 0x34c);
LAB_00556d82:
              (pRVar11)->resetScreen(SUB41(iVar7,0));
              (pPVar8)->switchToConsoleID(*(int *)((char *)pPVar8 + 0x348));
              SVar20 = 9;
              goto LAB_00556d98;
            }
          }
        }
      }
      else if ((iVar18 == -2) && (iVar7 = *(int *)((*(int *)&this->topBar) + 0x60), iVar7 != 0)) {
        if ((*(char *)(iVar7 + 0x3a4) == '\0') && (*(char *)(iVar7 + 0x3a5) == '\0')) {
          pPVar8 = ghidra::any_singleton();
          if (*(int *)((char *)pPVar8 + 0x350) != 0) {
            pRVar11 = *(RoomObject **)((char *)pPVar8 + 0x34c);
            if (pRVar11 == (RoomObject *)0x0) {
              iVar7 = *(int *)(*(Room **)((char *)pPVar8 + 0x2d4) + 0x38);
              if ((iVar7 == -1) ||
                 (pRVar11 = (*(Room **)((char *)pPVar8 + 0x2d4))->getObjectForScreenID(iVar7),
                 pRVar11 == (RoomObject *)0x0)) goto LAB_00556daf;
            }
            iVar7 = (*(int *)((char *)pRVar11 + 0x398) - *(int *)((char *)pRVar11 + 0x394)) / 0x50;
            if ((*(char *)(*(int *)(pRVar11 + 0x394) + -0x4b + iVar7 * 0x50) != '\0') &&
               (iVar18 = *(int *)((char *)pRVar11 + 0x388), iVar18 != iVar7 + -1)) {
              *(undefined2 *)((char *)pRVar11 + 0x3a4) = 1;
              iVar7 = 0;
              if (*(char *)(*(int *)(pRVar11 + 0x394) + 5 + iVar18 * 0x50) == '\0') {
                iVar7 = iVar18;
              }
              *(int *)((char *)pRVar11 + 0x3a0) = iVar7;
              *(int *)((char *)pRVar11 + 0x388) =
                   (*(int *)((char *)pRVar11 + 0x398) - *(int *)((char *)pRVar11 + 0x394)) / 0x50 + -1;
              pRVar11->resetScreen
                        (SUB41(*(int *)((char *)pRVar11 + 0x398) - *(int *)((char *)pRVar11 + 0x394),0));
              (pPVar8)->switchToConsoleID(*(int *)((char *)pPVar8 + 0x348));
              SVar20 = 8;
              goto LAB_00556d98;
            }
          }
        }
        else {
          pPVar8 = ghidra::any_singleton();
          if (*(int *)((char *)pPVar8 + 0x350) != 0) {
            pRVar11 = *(RoomObject **)((char *)pPVar8 + 0x34c);
            if (pRVar11 == (RoomObject *)0x0) {
              iVar7 = *(int *)(*(Room **)((char *)pPVar8 + 0x2d4) + 0x38);
              if (iVar7 == -1) goto LAB_00556daf;
              pRVar11 = (*(Room **)((char *)pPVar8 + 0x2d4))->getObject(iVar7);
            }
            iVar7 = *(int *)((char *)pRVar11 + 0x3a0);
            if (*(int *)((char *)pRVar11 + 0x388) != iVar7) {
              *(int *)((char *)pRVar11 + 0x388) = iVar7;
              *(undefined2 *)((char *)pRVar11 + 0x3a4) = 0;
              goto LAB_00556d82;
            }
          }
        }
      }
    }
  }
LAB_00556daf:
  pSVar12 = getElementAtPosition(*(Vec2 *)&this->mouseX);
  pSVar15 = this->hoveredElement;
  if (pSVar12 == (ScreenElement *)0x0) {
    if (pSVar15 != (ScreenElement *)0x0) {
      (**(code **)(*(int *)pSVar15 + 0x298))();
      if (*(char *)((int)(*(int **)&this->hoveredElement) + 0x286) != '\0') {
        (**(code **)(*(*(int **)&this->hoveredElement) + 0x2b4))();
        (**(code **)(*(*(int **)&this->hoveredElement) + 0x2ac))();
      }
    }
    cVar4 = (char)local_18;
    if (cVar4 == '\0') goto LAB_00557207;
    if ((*(int *)&this->selectedElement) != 0) {
      debugPrint("DETAIL","De-select an element in this screen.");
      *(undefined1 *)((*(int *)&this->selectedElement) + 0x418) = 0;
      (**(code **)(*(*(int **)&this->selectedElement) + 0x2c0))();
      (**(code **)(*(*(int **)&this->selectedElement) + 0x294))();
      (*(undefined4 *)&this->selectedElement) = 0;
      goto LAB_005571b0;
    }
  }
  else {
    if ((pSVar12 != pSVar15) && (pSVar15 != (ScreenElement *)0x0)) {
      if (pSVar15->field_0x286 != (byte)0x0) {
        (**(code **)(*(int *)pSVar15 + 0x2b4))();
        (**(code **)(*(*(int **)&this->hoveredElement) + 0x2ac))();
        pSVar15 = this->hoveredElement;
      }
      (**(code **)(*(int *)pSVar15 + 0x298))();
    }
    if ((pSVar12->field_0x285 != (byte)0x0) &&
       (local_18 = local_18 & 0xff, this->mouseIsDown != (byte)0x0)) {
      local_18 = 1;
    }
    local_24 = this->mouseX;
    fVar16 = this->mouseY;
    // [seh] local_8 = 0;
    local_20 = fVar16;
    local_14 = local_24;
    pfVar13 = (float *)(**(code **)(*(int *)pSVar12 + 0x5c))();
    local_24 = local_14 - *pfVar13;
    local_14 = local_24;
    iVar7 = (**(code **)(*(int *)pSVar12 + 0x5c))();
    local_20 = (float)*(int *)((char *)pSVar12 + 0x2a4) + (fVar16 - *(float *)(iVar7 + 4));
    local_1c = local_20;
    if (this->mouseIsDown != (byte)0x0) {
      (**(code **)(*(int *)pSVar12 + 0x2a4))();
    }
    fVar16 = local_14;
    (**(code **)(*(int *)pSVar12 + 0x2b0))();
    if (((*(int **)&this->selectedModule) == (int *)0x0) ||
       (cVar4 = (**(code **)(*(*(int **)&this->selectedModule) + 0x10))(), cVar4 != '\0')) {
      if ((char)local_18 == '\0') {
        if (param_1) {
          if (pSVar12->field_0x286 != (byte)0x0) {
            (**(code **)(*(int *)pSVar12 + 0x2a4))();
          }
          (**(code **)(*(int *)pSVar12 + 0x298))();
        }
      }
      else {
        bVar3 = false;
        if ((this->dragID == -1) || (fastDistance(pVVar5,unaff_EDI), fVar16 <= 4.0)) {
          if ((pSVar12->field_0x287 == (byte)0x0) || (pSVar12->active == (byte)0x0)) {
            if ((pSVar12->field_0x286 == (byte)0x0) || (pSVar12->active == (byte)0x0)) {
              uStack_44 = 0x557047;
              (**(code **)(*(*(int **)&this->renderer) + 0x2c))();
            }
            else {
              (**(code **)(*(int *)pSVar12 + 0x2a8))();
            }
          }
          else {
            debugPrint("DETAIL","Selected UI element");
            if ((*(int *)&this->selectedElement) != 0) {
              *(undefined1 *)((*(int *)&this->selectedElement) + 0x418) = 0;
              (**(code **)(*(*(int **)&this->selectedElement) + 0x2c0))();
              (**(code **)(*(*(int **)&this->selectedElement) + 0x294))();
            }
            this->selectedElement = pSVar12;
            pSVar12->selected = (byte)0x1;
            (**(code **)(*(*(int **)&this->selectedElement) + 700))();
            (**(code **)(*(*(int **)&this->selectedElement) + 0x294))();
            bVar3 = true;
          }
        }
        else {
          uStack_44 = this->dragID;
          uStack_4c = CONCAT44(0x556f63,(undefined4)uStack_4c);
          (**(code **)(*(int *)pSVar12 + 0x2e4))();
        }
        uStack_4c = 0;
        (**(code **)(*(int *)pSVar12 + 0x298))();
        if ((!bVar3) && ((*(int *)&this->selectedElement) != 0)) {
          debugPrint("DETAIL","De-select an element in this screen.");
          *(undefined1 *)((*(int *)&this->selectedElement) + 0x418) = 0;
          (**(code **)(*(*(int **)&this->selectedElement) + 0x2c0))();
          (**(code **)(*(*(int **)&this->selectedElement) + 0x294))();
          (*(undefined4 *)&this->selectedElement) = 0;
          // [seh] local_8 = 0xffffffff;
          goto LAB_005571b0;
        }
      }
    }
    // [seh] local_8 = 0xffffffff;
LAB_005571b0:
    cVar4 = (char)local_18;
  }
  if (cVar4 != '\0') {
    ghidra::str::assign((std::string *)&this->dragOverlayName,"",0);
    uStack_4c = uStack_4c & 0xffffffffffffff00;
    ghidra::str::assign((std::string *)&uStack_4c,"",0);
    setMouseOverlay(this);
    this->dragID = 0xffffffff;
    this->dragTarget = 0xffffffff;
    this->needsRedraw = (byte)0x1;
  }
LAB_00557207:
  this->hoveredElement = pSVar12;
  updateMouseCursor(*(Vec2 *)&this->mouseX);
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: ScreenElement * __thiscall ScreenInterface::getElementAtPosition(ScreenInterface *this,undefined4 param_2,undefined4 param_3)
ScreenElement * ScreenInterface::getElementAtPosition(Vec2 param_1)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c9299;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar3 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  uVar5 = 0;
  iVar4 = (*(int *)&this->elementsBegin);
  if ((*(int *)&this->elementsEnd) - iVar4 >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar4 + uVar5 * 4);
      if (((((char)piVar1[0xa1] != '\0') || (*(char *)((int)piVar1 + 0x287) != '\0')) &&
          ((char)piVar1[0x9f] != '\0')) &&
         (cVar2 = (**(code **)(*piVar1 + 0x2e8))(param_1), cVar2 != '\0')) {
        // [seh] ExceptionList = local_10;
        return *(ScreenElement **)((*(int *)&this->elementsBegin) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
      iVar4 = (*(int *)&this->elementsBegin);
    } while (uVar5 < (uint)((*(int *)&this->elementsEnd) - iVar4 >> 2));
  }
  // [seh] ExceptionList = local_10;
  return (ScreenElement *)0x0;
}


// Ghidra: void __thiscall ScreenInterface::update(ScreenInterface *this,float param_1,bool param_2)
void ScreenInterface::update(float param_1, bool param_2)

{
  auto this_ = (decltype(this))this;  // [this-reuse]
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xfffffff0[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xffffff44[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xffffff40[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xffffff34[1] = {0};  // [pseudo] address of an unnamed stack slot
  std::string *this_00;
  int *piVar1;
  int iVar2;
  ShipModule *this_01;
  undefined1 *puVar3;
  bool bVar4;
  char cVar5;
  std::string *pbVar6;
  RenderTexture *this_02;
  UIText *pUVar7;
  Scale9Sprite *pSVar8;
  float *pfVar9;
  ScreenElement *pSVar10;
  Node *pNVar11;
  std::string *pbVar12;
  Sprite *pSVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  void *pvVar17;
  nothrow_t *pnVar18;
  char *pSVar19;
  code *pcVar20;
  std::string *unaff_EDI;
  ConsoleDamage *pCVar21;
  Texture2D *pTVar22;
  float fVar23;
  float in_XMM1_Da;
  char *pcVar24;
  uint uVar25;
  Size local_94 [4];
  float *local_90;
  ScreenInterface *local_8c;
  undefined4 local_88;
  float local_84;
  undefined4 local_80;
  ConsoleDamage *local_7c;
  byte local_75;
  undefined4 local_74;
  float local_70;
  void *local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *local_5c;
  uint uStack_58;
  std::string *local_54 [4];
  uint local_44;
  uint local_40;
  void *local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *local_2c;
  uint uStack_28;
  std::string *local_24;
  // [seh] undefined1 *puStack_20;
  // [seh] void *local_1c;
  // [seh] undefined *puStack_18;
  ghidra_u4 local_14;
  
  // [seh] puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  // [seh] puStack_18 = &DAT_005c9376;
  // [seh] local_1c = ExceptionList;
  // [cookie] pbVar6 = (std::string *)(___security_cookie ^ (uint)&stack0xfffffff0);
  undefined1 *puStack_20;  // restored: was [seh]
  // [seh] ExceptionList = &local_1c;
  local_8c = this_;
  local_84 = in_XMM1_Da;
  local_24 = pbVar6;
  puVar3 = (undefined1 *)&stack0xfffffffc;
  if (((g_gameData == (GameData *)0x0) ||
      (puVar3 = (undefined1 *)&stack0xfffffffc, *(int *)((char *)g_gameData + 0xd0) == 0)) ||
     (puVar3 = (undefined1 *)&stack0xfffffffc, *(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x40) == 0))
  goto LAB_00558eba;
  puVar3 = (undefined1 *)&stack0xfffffffc;
  if (this_->topBar != (TopBar *)0x0) {
    (this_->topBar)->runLogic(local_84);
    puVar3 = puStack_20;
  }
  // [seh] puStack_20 = puVar3;
  local_80 = this_->moduleSlot;
  if (local_80 != 0) {
    iVar14 = 0;
    piVar16 = *(int **)(*(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x40) + 0x3c);
    piVar1 = *(int **)(*(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x40) + 0x40);
    local_7c = (ConsoleDamage *)((uint)((int)piVar1 + (3 - (int)piVar16)) >> 2);
    if (piVar1 < piVar16) {
      local_7c = (ConsoleDamage *)0x0;
    }
    if (local_7c != (ConsoleDamage *)0x0) {
      pCVar21 = (ConsoleDamage *)0x0;
      iVar15 = iVar14;
      do {
        iVar2 = *piVar16;
        iVar14 = iVar15;
        if (((*(int *)(*(int *)(*piVar16 + 8) + 4) == local_80) && (iVar14 = iVar2, iVar15 != 0)) &&
           ((iVar14 = iVar15, *(char *)(iVar15 + 99) == '\0' && (*(char *)(iVar2 + 99) != '\0')))) {
          iVar14 = iVar2;
        }
        pCVar21 = (ConsoleDamage *)((char *)pCVar21 + 1);
        piVar16 = piVar16 + 1;
        iVar15 = iVar14;
        this_ = local_8c;
      } while (pCVar21 != local_7c);
    }
    if (((*(int *)&this_->selectedModule) == 0) || ((*(int *)&this_->selectedModule) != iVar14)) {
      (*(int *)&this_->selectedModule) = iVar14;
    }
  }
  if ((*(int *)&this_->screenTexture) == 0) {
    this_02 = cocos2d::RenderTexture::create(this_->screenWidth,this_->screenHeight);
    this_->screenTexture = this_02;
    ((Ref *)this_02)->retain();
  }
  piVar16 = (*(int **)&this_->renderer);
  if (((char)piVar16[1] != '\0') &&
     ((in_XMM1_Da = this_->mouseX, in_XMM1_Da != this_->lastMouseX ||
      (in_XMM1_Da = this_->mouseY, in_XMM1_Da != this_->lastMouseY)))) {
    this_->needsRedraw = (byte)0x1;
  }
  if (piVar16 != (int *)0x0) {
    in_XMM1_Da = local_84;
    (**(code **)(*piVar16 + 8))();
  }
  if (0x9f < this_->screenWidth) {
    in_XMM1_Da = *(float *)((char *)g_gameLogic + 0x124);
    if (in_XMM1_Da == -1.0) {
      if ((*(int **)&this_->timeCompressionSprite) != (int *)0x0) {
        (**(code **)(*(*(int **)&this_->timeCompressionSprite) + 0xb4))();
      }
    }
    else {
      if ((*(int **)&this_->timeCompressionLabel) != (int *)0x0) {
        (**(code **)(*(*(int **)&this_->timeCompressionLabel) + 0x138))();
        (*(undefined4 *)&this_->timeCompressionLabel) = 0;
      }
      if ((*(Ref **)&this_->timeCompressionSprite) != (Ref *)0x0) {
        ((*(Ref **)&this_->timeCompressionSprite))->autorelease();
        (*(undefined4 *)&this_->timeCompressionSprite) = 0;
      }
      strUsingArgs((char *)&stack0xffffff44,"%s",g_gameLogic->timeCompressionText.c_str());
      pUVar7 = UIText::create(*(std::string *)&stack0xffffff44, 1.0f, false);
      this_->timeCompressionLabel = pUVar7;
      (**(code **)(*(int *)pUVar7 + 0x2c))();
      ((*(Ref **)&this_->timeCompressionLabel))->retain();
      local_74 = 0x3f800000;
      local_70 = 1.0;
      local_14 = 0;
      (**(code **)(*(*(int **)&this_->timeCompressionLabel) + 0xa0))();
      local_14 = 0xffffffff;
      (**(code **)(*(*(int **)&this_->timeCompressionLabel) + 0x48))();
      local_2c = (int *)0x0;
      uStack_28 = 0xf;
      local_3c = (void *)((uint)local_3c & 0xffffff00);
      ghidra::str::assign((std::string *)&local_3c,"TimeCompression.png",0x13);
      local_14 = 1;
      pSVar8 = cocos2d::ui::Scale9Sprite::create(*(std::string *)&local_3c);
      local_14 = 0xffffffff;
      this_->timeCompressionSprite = pSVar8;
      if (0xf < uStack_28) {
        pnVar18 = (nothrow_t *)(uStack_28 + 1);
        pvVar17 = local_3c;
        if ((nothrow_t *)0xfff < pnVar18) {
          pvVar17 = *(void **)((int)local_3c + -4);
          pnVar18 = (nothrow_t *)(uStack_28 + 0x24);
          if (0x1f < (uint)((int)local_3c + (-4 - (int)pvVar17))) {
                    // WARNING: Subroutine does not return
            _invalid_parameter_noinfo_noreturn();
          }
        }
        operator_delete(pvVar17,pnVar18);
      }
      ((*(Ref **)&this_->timeCompressionSprite))->retain();
      iVar14 = *(*(int **)&this_->timeCompressionSprite);
      new ((Color3B *)((int)&local_80 + 1)) cocos2d::Color3B(0x8f,0xc2,0xff);
      (**(code **)(iVar14 + 0x25c))((Color3B *)((int)&local_80 + 1));
      pTVar22 = (Texture2D *)(**(code **)(*(int *)((*(int *)&this_->timeCompressionSprite) + 0x278) + 0xc))();
      setTexParams(pTVar22);
      iVar14 = *(*(int **)&this_->timeCompressionSprite);
      iVar15 = (**(code **)(*(*(int **)&this_->timeCompressionLabel) + 0xb0))();
      local_7c = *(ConsoleDamage **)(iVar15 + 4);
      pfVar9 = (float *)(**(code **)(*(*(int **)&this_->timeCompressionLabel) + 0xb0))();
      new ((Size *)&local_74) cocos2d::Size(*pfVar9 + 4.0, *(float *)&local_7c + 4.0);
      (**(code **)(iVar14 + 0xac))();
      local_74 = 0x3f000000;
      local_70 = 0.5;
      local_14 = 2;
      (**(code **)(*(*(int **)&this_->timeCompressionSprite) + 0xa0))();
      local_14 = 0xffffffff;
      *(int *)&local_70 = *(*(int **)&this_->timeCompressionSprite);
      iVar14 = (**(code **)(*(*(int **)&this_->timeCompressionLabel) + 0xb0))();
      local_7c = *(ConsoleDamage **)(iVar14 + 4);
      iVar14 = *(*(int **)&this_->timeCompressionLabel);
      local_80 = iVar14;
      local_90 = (float *)(**(code **)(*(*(int **)&this_->timeCompressionLabel) + 0xb0))();
      (**(code **)(iVar14 + 0x74))();
      *(float *)&local_7c = *(float *)&local_7c * 0.5f;
      (**(code **)(iVar14 + 0x6c))();
      this_ = local_8c;
      in_XMM1_Da = *local_90 * 0.5;
      *(float *)&local_90 = in_XMM1_Da;
      (**(code **)(*(int *)&local_70 + 0x48))();
    }
    if (ShipData::currentlyBoardedShip != (Ship *)0x0) {
      local_70 = *(float *)(*(int *)((char *)ShipData::currentlyBoardedShip + 0x224) + 0x4c);
      iVar15 = *(int *)(*(int *)((char *)ShipData::currentlyBoardedShip + 0x224) + 0x50) - (int)local_70;
      iVar14 = iVar15 >> 0x1f;
      iVar15 = iVar15 / 0x18 + iVar14;
      if (iVar15 == iVar14) {
        if (iVar15 == iVar14) {
          pSVar19 = (char *)&this_->emergencyText;
          bVar4 = ghidra::lib::_Traits_equal___x28_x29("",0,this_->emergencyText.c_str(),(uint)this_->emergencyText.size());
          if (!bVar4) {
            (*(undefined4 *)((char *)&this_->emergencyText + 0x10)) = 0;
            if (0xf < (*(uint *)((char *)&this_->emergencyText + 0x14))) {
              pSVar19 = *(char **)pSVar19;
            }
            *pSVar19 = '\0';
            if ((*(Ref **)&this_->emergencyLabel) != (Ref *)0x0) {
              ((*(Ref **)&this_->emergencyLabel))->autorelease();
              if ((*(int **)&this_->emergencyLabel) != (int *)0x0) {
                (**(code **)(*(*(int **)&this_->emergencyLabel) + 0x138))();
                (*(undefined4 *)&this_->emergencyLabel) = 0;
              }
            }
            if ((*(Ref **)&this_->emergencyBorderSprite) != (Ref *)0x0) {
              ((*(Ref **)&this_->emergencyBorderSprite))->autorelease();
              (*(undefined4 *)&this_->emergencyBorderSprite) = 0;
            }
            if ((*(Ref **)&this_->emergencyBorderDimSprite) != (Ref *)0x0) {
              ((*(Ref **)&this_->emergencyBorderDimSprite))->autorelease();
              (*(undefined4 *)&this_->emergencyBorderDimSprite) = 0;
            }
          }
        }
      }
      else {
        bVar4 = std::operator!=<>(*(std::string *)&this_->emergencyText,
                                 *(std::string *)(*(int *)((char *)ShipData::currentlyBoardedShip + 0x224) + 0x4c));
        if (bVar4) {
          if ((*(int **)&this_->emergencyLabel) != (int *)0x0) {
            (**(code **)(*(*(int **)&this_->emergencyLabel) + 0x138))();
            (*(undefined4 *)&this_->emergencyLabel) = 0;
          }
          if ((*(Ref **)&this_->emergencyBorderSprite) != (Ref *)0x0) {
            ((*(Ref **)&this_->emergencyBorderSprite))->autorelease();
            (*(undefined4 *)&this_->emergencyBorderSprite) = 0;
          }
          if ((*(Ref **)&this_->emergencyBorderDimSprite) != (Ref *)0x0) {
            ((*(Ref **)&this_->emergencyBorderDimSprite))->autorelease();
            (*(undefined4 *)&this_->emergencyBorderDimSprite) = 0;
          }
          ghidra::lib::basic_string__operator_x3d
                    ((std::string *)&this_->emergencyText,
                     *(std::string **)(*(int *)((char *)ShipData::currentlyBoardedShip + 0x224) + 0x4c));
          strUsingArgs((char *)&stack0xffffff44,"`$%s",this_->emergencyText.c_str());
          pUVar7 = UIText::create(0x8c, -1, *(std::string *)&stack0xffffff44, 1.0f, false);
          this_->emergencyLabel = pUVar7;
          (**(code **)(*(int *)pUVar7 + 0x2c))();
          ((*(Ref **)&this_->emergencyLabel))->retain();
          local_74 = 0x3f000000;
          local_70 = 0.5;
          local_14 = 3;
          (**(code **)(*(*(int **)&this_->emergencyLabel) + 0xa0))();
          local_14 = 0xffffffff;
          (**(code **)(*(*(int **)&this_->emergencyLabel) + 0x48))();
          local_2c = (int *)0x0;
          uStack_28 = 0xf;
          local_3c = (void *)((uint)local_3c & 0xffffff00);
          ghidra::str::assign((std::string *)&local_3c,"EmergencyBorder.png",0x13);
          local_14 = 4;
          pSVar8 = cocos2d::ui::Scale9Sprite::create(*(std::string *)&local_3c);
          local_14 = 0xffffffff;
          this_->emergencyBorderSprite = pSVar8;
          if (0xf < uStack_28) {
            pnVar18 = (nothrow_t *)(uStack_28 + 1);
            pvVar17 = local_3c;
            if ((nothrow_t *)0xfff < pnVar18) {
              pvVar17 = *(void **)((int)local_3c + -4);
              pnVar18 = (nothrow_t *)(uStack_28 + 0x24);
              if (0x1f < (uint)((int)local_3c + (-4 - (int)pvVar17))) {
                    // WARNING: Subroutine does not return
                _invalid_parameter_noinfo_noreturn();
              }
            }
            operator_delete(pvVar17,pnVar18);
          }
          ((*(Ref **)&this_->emergencyBorderSprite))->retain();
          pTVar22 = (Texture2D *)(**(code **)(*(int *)((*(int *)&this_->emergencyBorderSprite) + 0x278) + 0xc))();
          setTexParams(pTVar22);
          iVar14 = *(*(int **)&this_->emergencyBorderSprite);
          iVar15 = (**(code **)(*(*(int **)&this_->emergencyLabel) + 0xb0))();
          local_70 = *(float *)(iVar15 + 4);
          pfVar9 = (float *)(**(code **)(*(*(int **)&this_->emergencyLabel) + 0xb0))();
          new (local_94) cocos2d::Size(*pfVar9 + 12.0, local_70 + 12.0);
          (**(code **)(iVar14 + 0xac))();
          local_74 = 0x3f000000;
          local_70 = 0.5;
          local_14 = 5;
          (**(code **)(*(*(int **)&this_->emergencyBorderSprite) + 0xa0))();
          local_14 = 0xffffffff;
          (**(code **)(*(*(int **)&this_->emergencyBorderSprite) + 0x48))();
          local_2c = (int *)0x0;
          uStack_28 = 0xf;
          local_3c = (void *)((uint)local_3c & 0xffffff00);
          ghidra::str::assign((std::string *)&local_3c,"EmergencyBorder_Dim.png",0x17);
          local_14 = 6;
          pSVar8 = cocos2d::ui::Scale9Sprite::create(*(std::string *)&local_3c);
          local_14 = 0xffffffff;
          this_->emergencyBorderDimSprite = pSVar8;
          if (0xf < uStack_28) {
            pnVar18 = (nothrow_t *)(uStack_28 + 1);
            pvVar17 = local_3c;
            if ((nothrow_t *)0xfff < pnVar18) {
              pvVar17 = *(void **)((int)local_3c + -4);
              pnVar18 = (nothrow_t *)(uStack_28 + 0x24);
              if (0x1f < (uint)((int)local_3c + (-4 - (int)pvVar17))) {
                    // WARNING: Subroutine does not return
                _invalid_parameter_noinfo_noreturn();
              }
            }
            operator_delete(pvVar17,pnVar18);
          }
          ((*(Ref **)&this_->emergencyBorderDimSprite))->retain();
          pTVar22 = (Texture2D *)(**(code **)(*(int *)((*(int *)&this_->emergencyBorderDimSprite) + 0x278) + 0xc))();
          setTexParams(pTVar22);
          iVar14 = *(*(int **)&this_->emergencyBorderDimSprite);
          iVar15 = (**(code **)(*(*(int **)&this_->emergencyLabel) + 0xb0))();
          local_70 = *(float *)(iVar15 + 4);
          pfVar9 = (float *)(**(code **)(*(*(int **)&this_->emergencyLabel) + 0xb0))();
          new (local_94) cocos2d::Size(*pfVar9 + 12.0, local_70 + 12.0);
          (**(code **)(iVar14 + 0xac))();
          local_74 = 0x3f000000;
          local_70 = 0.5;
          local_14 = 7;
          (**(code **)(*(*(int **)&this_->emergencyBorderDimSprite) + 0xa0))();
          local_14 = 0xffffffff;
          in_XMM1_Da = (float)(this_->screenWidth / 2);
          (**(code **)(*(*(int **)&this_->emergencyBorderDimSprite) + 0x48))
                    (in_XMM1_Da,(float)(this_->screenHeight / 3));
        }
      }
    }
  }
  pSVar10 = getElementAtPosition(*(Vec2 *)&this_->mouseX);
  if (pSVar10 == (ScreenElement *)0x0) {
LAB_00557c99:
    clearToolTip();
  }
  else {
    local_75 = *(byte *)((char *)pSVar10 + 0x2dc);
    if (local_75 == (byte)0x0) {
      bVar4 = ghidra::lib::_Traits_equal___x28_x29("",0,
                  (*(std::string *)((char *)pSVar10 + 0x2c4)).c_str(),
                  (uint)(*(std::string *)((char *)pSVar10 + 0x2c4)).size());
      if (bVar4) {
        if (local_75 == (byte)0x0) goto LAB_00557c99;
      }
      else {
        ghidra::str::ctor
                  ((std::string *)&stack0xffffff40,(std::string *)((char *)pSVar10 + 0x2c4));
        setToolTip(*(std::string *)&stack0xffffff40, *(Color3B *)PTR_WHITE_005cf524);
      }
    }
  }
  if ((this_->tooltipPending != (byte)0x0) && (OISConfiguration::tooltips != false)) {
    if ((*(int *)&this_->tooltipLabel) == 0) {
      ghidra::str::ctor
                ((std::string *)&stack0xffffff44,(std::string *)&this_->tooltipText);
      pUVar7 = UIText::create(*(std::string *)&stack0xffffff44, 1.0f, false);
      this_->tooltipLabel = pUVar7;
      ((Ref *)pUVar7)->retain();
    }
    else {
      ghidra::str::ctor
                ((std::string *)&stack0xffffff44,(std::string *)&this_->tooltipText);
      (this_->tooltipLabel)->setText(*(std::string *)&stack0xffffff44, true, true);
    }
    piVar16 = (*(int **)&this_->tooltipBackground);
    if (piVar16 == (int *)0x0) {
      local_3c = (void *)((uint)local_3c & 0xffffff00);
      uStack_28 = 0xf;
      local_2c = piVar16;
      ghidra::str::assign((std::string *)&local_3c,"ToolTip.png",0xb);
      local_14 = 8;
      pSVar8 = cocos2d::ui::Scale9Sprite::create(*(std::string *)&local_3c);
      local_14 = 0xffffffff;
      this_->tooltipBackground = pSVar8;
      if (0xf < uStack_28) {
        pnVar18 = (nothrow_t *)(uStack_28 + 1);
        pvVar17 = local_3c;
        if ((nothrow_t *)0xfff < pnVar18) {
          pvVar17 = *(void **)((int)local_3c + -4);
          pnVar18 = (nothrow_t *)(uStack_28 + 0x24);
          if (0x1f < (uint)((int)local_3c + (-4 - (int)pvVar17))) {
                    // WARNING: Subroutine does not return
            _invalid_parameter_noinfo_noreturn();
          }
        }
        operator_delete(pvVar17,pnVar18);
      }
      ((Ref *)this_->tooltipBackground)->retain();
      (**(code **)(*(*(int **)&this_->tooltipBackground) + 0x10c))();
      piVar16 = (*(int **)&this_->tooltipBackground);
    }
    if ((*(int *)&this_->tooltipNode) == 0) {
      pNVar11 = cocos2d::Node::create();
      this_->tooltipNode = pNVar11;
      ((Ref *)this_->tooltipNode)->retain();
      (**(code **)(*(*(int **)&this_->tooltipNode) + 0x10c))();
      piVar16 = (*(int **)&this_->tooltipBackground);
    }
    (**(code **)(*piVar16 + 0x25c))();
    iVar14 = *(*(int **)&this_->tooltipBackground);
    iVar15 = (**(code **)(*(*(int **)&this_->tooltipLabel) + 0xb0))();
    local_70 = *(float *)(iVar15 + 4);
    pfVar9 = (float *)(**(code **)(*(*(int **)&this_->tooltipLabel) + 0xb0))();
    in_XMM1_Da = *pfVar9 + 4.0;
    new (local_94) cocos2d::Size(in_XMM1_Da, local_70 + 4.0);
    (**(code **)(iVar14 + 0xac))();
    local_74 = 0;
    local_70 = 0.0;
    local_14 = 9;
    (**(code **)(*(*(int **)&this_->tooltipLabel) + 0xa0))();
    local_14 = 0xffffffff;
    (**(code **)(*(*(int **)&this_->tooltipLabel) + 0x48))();
    local_74 = 0x3f000000;
    local_70 = 0.5;
    local_14 = 10;
    (**(code **)(*(*(int **)&this_->tooltipNode) + 0xa0))();
    local_14 = 0xffffffff;
    (**(code **)(*(*(int **)&this_->tooltipNode) + 0x2c))();
    this_->tooltipPending = (byte)0x0;
  }
  pfVar9 = (float *)0x0;
  if (ShipData::currentlyBoardedShip == (Ship *)0x0) {
LAB_00557f34:
    piVar16 = *(int **)((char *)g_gameData + 0xd0);
    if ((piVar16 == (int *)0x0) ||
       ((((char)piVar16[0x34] != '\0' || (*(int *)((*(int *)&this_->renderer) + 0x10) == 0)) ||
        (*(char *)(*(int *)((*(int *)&this_->renderer) + 0x10) + 0x5d) != '\0')))) {
      if (this_->moduleSlot != 0) {
        if ((piVar16 == (int *)0x0) || (cVar5 = (**(code **)(*piVar16 + 0x20))(), cVar5 != '\0')) {
          pfVar9 = (float *)0x9;
        }
        else if ((*(int **)&this_->selectedModule) == (int *)0x0) {
          pfVar9 = (float *)0x4;
        }
        else {
          cVar5 = (**(code **)(*(*(int **)&this_->selectedModule) + 0x14))();
          if (cVar5 == '\0') {
            this_01 = this_->selectedModule;
            if (((byte *)this_01)[99] == (byte)0x0) {
              pfVar9 = (float *)0x3;
            }
            else if (((byte *)this_01)[0x2c] == (byte)0x0) {
              pfVar9 = (float *)0x2;
            }
            else {
              (this_01)->getCurrentPowerDrain();
              if ((in_XMM1_Da <= 0.0) || (*(char *)((*(int *)&this_->selectedModule) + 0x60) != '\0')) {
                cVar5 = (**(code **)(*(*(int **)&this_->selectedModule) + 0x18))();
                if (cVar5 != '\0') {
                  fVar23 = this_->flashTimer;
                  local_90 = (float *)0x1;
                  this_->flashTimer = fVar23 - local_84;
                  if (fVar23 - local_84 <= 0.0) {
                    iVar14 = this_->flashStep;
                    this_->flashStep = iVar14 + 1;
                    if (2 < iVar14 + 1) {
                      this_->flashStep = 0;
                    }
                    strUsingArgs((char *)&stack0xffffff44,"ScreenDamage_Full_%d.png",this_->flashStep + 1);
                    pSVar13 = loadSprite(*(std::string *)&stack0xffffff44);
                    this_->warningSprite = pSVar13;
                    local_70 = (float)this_->screenHeight;
                    iVar14 = *(int *)pSVar13;
                    (**(code **)(iVar14 + 0xb0))();
                    (**(code **)(iVar14 + 0x2c))();
                    iVar14 = *(*(int **)&this_->warningSprite);
                    (**(code **)(iVar14 + 0xb0))();
                    (**(code **)(iVar14 + 0x2c))();
                    this_ = local_8c;
                    local_74 = 0x3f000000;
                    local_70 = 0.5;
                    local_14 = 0xb;
                    (**(code **)(*(*(int **)&local_8c->warningSprite) + 0xa0))();
                    local_14 = 0xffffffff;
                    iVar14 = *(*(int **)&this_->warningSprite);
                    iVar15 = (**(code **)(iVar14 + 0xb0))();
                    local_70 = *(float *)(iVar15 + 4);
                    (**(code **)(*(*(int **)&this_->warningSprite) + 0xb0))();
                    (**(code **)(iVar14 + 0x48))();
                    ((*(Ref **)&this_->warningSprite))->retain();
                    (*(undefined4 *)&this_->flashTimer) = 0x3dcccccd;
                  }
                  pfVar9 = local_90;
                  if (this_->pulseDirection == (byte)0x0) {
                    fVar23 = 40.0;
                  }
                  else {
                    fVar23 = -40.0;
                  }
                  fVar23 = fVar23 * local_84 + this_->pulseValue;
                  this_->pulseValue = fVar23;
                  if (64.0 <= fVar23) {
                    if (255.0 < fVar23) {
                      (*(undefined4 *)&this_->pulseValue) = 0x437f0000;
                      goto LAB_005581f9;
                    }
                  }
                  else {
                    (*(undefined4 *)&this_->pulseValue) = 0x42800000;
LAB_005581f9:
                    this_->pulseDirection = (byte)(this_->pulseDirection == (byte)0x0);
                  }
                  if ((*(int **)&this_->warningSprite) != (int *)0x0) {
                    (**(code **)(*(*(int **)&this_->warningSprite) + 0x244))();
                  }
                  this_->needsRedraw = (byte)0x1;
                }
              }
              else {
                pfVar9 = (float *)0x6;
              }
            }
          }
          else {
            pfVar9 = (float *)0x5;
          }
        }
      }
    }
    else {
      pfVar9 = (float *)0x7;
    }
  }
  else {
    bVar4 = false;
    if (*(int *)((char *)ShipData::currentlyBoardedShip + 0x254) != 0) {
      bVar4 = *(int *)(*(int *)((char *)ShipData::currentlyBoardedShip + 0x254) + 0x158) == 0;
    }
    if ((!bVar4) || (*(int *)((char *)ShipData::currentlyBoardedShip + 0x378) != 1)) goto LAB_00557f34;
    pfVar9 = (float *)0x8;
  }
  if (pfVar9 != (*(float **)&this_->consoleMode)) {
    this_->needsRedraw = (byte)0x1;
    (*(float **)&this_->consoleMode) = pfVar9;
    if ((pfVar9 != (float *)0x1) && ((*(int **)&this_->warningSprite) != (int *)0x0)) {
      (**(code **)(*(*(int **)&this_->warningSprite) + 0x138))();
      (*(undefined4 *)&this_->warningSprite) = 0;
    }
  }
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = (std::string *)((uint)local_54[0] & 0xffffff00);
  local_14 = 0xc;
  local_75 = (byte)0x1;
  if (pfVar9 == (float *)0x9) {
    fVar23 = this_->flashTimer;
    local_75 = (byte)0x0;
    this_->flashTimer = fVar23 - local_84;
    if (fVar23 - local_84 <= 0.0) {
      (*(undefined4 *)&this_->flashTimer) = 0x3e4ccccd;
      this_->blinkToggle = (byte)(this_->blinkToggle == (byte)0x0);
    }
    if (0x3c < this_->screenWidth) {
      uVar25 = 0x1e;
      if (this_->blinkToggle == (byte)0x0) {
        pcVar24 = "`$** EMERGENCY: HULL BREACH **";
      }
      else {
        pcVar24 = "`@** EMERGENCY: HULL BREACH **";
      }
      goto LAB_00558568;
    }
  }
  else if ((pfVar9 != (float *)0x0) && (pfVar9 != (float *)0x1)) {
    iVar14 = this_->consoleMode;
    local_75 = (byte)0x0;
    if (iVar14 == 7) {
      if (this_->screenWidth < 0x3d) goto LAB_0055856d;
      local_70 = *(float *)(*(int *)(*(int *)((char *)g_gameData + 0xd0) + 0x254) + 0x70);
      bVar4 = ghidra::lib::_Traits_equal___x28_x29("proxima",7,(char *)pbVar6,(uint)unaff_EDI);
      if (bVar4) {
        uVar25 = 0x47;
        pcVar24 = "`!HW `%Industries `#Proxima OS `2v`02.01\n`$ - authentication required-\n";
      }
      else {
        bVar4 = ghidra::lib::_Traits_equal___x28_x29("enceladus",9,(char *)pbVar6,(uint)unaff_EDI);
        if (bVar4) {
          uVar25 = 0x3d;
          pcVar24 = "`%ENCELADUS `!ShipOS `2v`01.00\n`$ - authentication required-\n";
        }
        else {
          uVar25 = 0x40;
          pcVar24 = "`!V`%entarii `0Ceres OS `2v`01.81\n`$ - authentication required-\n";
        }
      }
    }
    else if (iVar14 == 2) {
      local_80 = (*(int *)&this_->selectedModule);
      if (local_80 != 0) {
        if (*(char *)(local_80 + 0x2c) == '\0') {
          local_5c = (int *)0x0;
          uStack_58 = 0xf;
          local_6c = (void *)((uint)local_6c & 0xffffff00);
          local_14 = 0xd;
          iVar14 = *(int *)(local_80 + 8);
          local_7c = (ConsoleDamage *)0x0;
          if (*(int *)(iVar14 + 0x118) - *(int *)(iVar14 + 0x114) >> 5 != 0) {
            iVar15 = 0;
            do {
              if ((*(int *)(iVar15 + *(int *)(iVar14 + 0x114)) <= *(int *)(local_80 + 0x28)) &&
                 ((iVar2 = *(int *)(iVar15 + 4 + *(int *)(iVar14 + 0x114)), iVar2 == -1 ||
                  (*(int *)(local_80 + 0x28) <= iVar2)))) {
                bVar4 = ghidra::lib::_Traits_equal___x28_x29("",0,(char *)pbVar6,(uint)unaff_EDI);
                if (!bVar4) {
                  ghidra::str::append((std::string *)&local_6c,"\n",1);
                  iVar14 = *(int *)(local_80 + 8);
                }
                iVar14 = *(int *)(iVar14 + 0x114) + iVar15;
                pcVar24 = (char *)(iVar14 + 8);
                if (0xf < *(uint *)(iVar14 + 0x1c)) {
                  pcVar24 = *(char **)(iVar14 + 8);
                }
                ghidra::str::append
                          ((std::string *)&local_6c,pcVar24,*(uint *)(iVar14 + 0x18));
                iVar14 = *(int *)(local_80 + 8);
              }
              iVar15 = iVar15 + 0x20;
              local_7c = (ConsoleDamage *)((char *)local_7c + 1);
              this_ = local_8c;
            } while (local_7c <
                     (ConsoleDamage *)(*(int *)(iVar14 + 0x118) - *(int *)(iVar14 + 0x114) >> 5));
          }
          local_3c = local_6c;
          local_6c = (void *)((uint)local_6c & 0xffffff00);
          uStack_38 = uStack_68;
          uStack_34 = uStack_64;
          uStack_30 = uStack_60;
          local_2c = local_5c;
          uStack_28 = uStack_58;
          local_5c = (int *)0x0;
          uStack_58 = 0xf;
        }
        else {
          local_2c = (int *)0x0;
          uStack_28 = 0xf;
          local_3c = (void *)((uint)local_3c & 0xffffff00);
          ghidra::str::assign((std::string *)&local_3c,"",0);
        }
        local_14._0_1_ = 0xe;
        ghidra::str::append((std::string *)local_54,*(std::string *)&local_3c);
        local_14 = CONCAT31(local_14._1_3_,0xc);
        if (0xf < uStack_28) {
          pnVar18 = (nothrow_t *)(uStack_28 + 1);
          pvVar17 = local_3c;
          if ((nothrow_t *)0xfff < pnVar18) {
            pvVar17 = *(void **)((int)local_3c + -4);
            pnVar18 = (nothrow_t *)(uStack_28 + 0x24);
            if (0x1f < (uint)((int)local_3c + (-4 - (int)pvVar17))) {
                    // WARNING: Subroutine does not return
              _invalid_parameter_noinfo_noreturn();
            }
          }
          operator_delete(pvVar17,pnVar18);
        }
        goto LAB_0055856d;
      }
      uVar25 = 0x13;
      pcVar24 = "`@Error: `$unknown.";
    }
    else if (iVar14 == 3) {
      uVar25 = 0x24;
      pcVar24 = "`@Error #78: `$module is `7disabled\n";
    }
    else if (iVar14 == 5) {
      uVar25 = 0x3e;
      pcVar24 = "`@Error #98: `$module_sync failed, module is `@non-functional\n";
    }
    else if (iVar14 == 4) {
      uVar25 = 0x23;
      pcVar24 = "`@Error #12: `$**no module found**\n";
    }
    else if (iVar14 == 8) {
      uVar25 = 0x15;
      pcVar24 = "`%-locked by broker-\n";
    }
    else {
      if (iVar14 != 6) goto LAB_0055856d;
      uVar25 = 0x26;
      pcVar24 = "`@Error #6: `$**module out of power**\n";
    }
LAB_00558568:
    ghidra::str::append((std::string *)local_54,pcVar24,uVar25);
  }
LAB_0055856d:
  this_00 = (std::string *)&this_->consoleText;
  pbVar12 = this_00;
  if (0xf < (*(uint *)((char *)&this_->consoleText + 0x14))) {
    pbVar12 = *(std::string **)this_00;
  }
  bVar4 = ghidra::lib::_Traits_equal_t
                    ((char *)pbVar12,(*(uint *)((char *)&this_->consoleText + 0x10)),(char *)pbVar6,(uint)unaff_EDI);
  if (bVar4) {
    if (this_->needsRedraw != (byte)0x0) goto LAB_005585ae;
  }
  else {
    this_->needsRedraw = (byte)0x1;
LAB_005585ae:
    uVar25 = 0;
    pcVar24 = (char *)0x0;
    (**(code **)(*(*(int **)&this_->screenTexture) + 0x2a0))();
    if (local_75 == (byte)0x0) {
      pbVar6 = this_00;
      if (0xf < (*(uint *)((char *)&this_->consoleText + 0x14))) {
        pbVar6 = *(std::string **)this_00;
      }
      bVar4 = ghidra::lib::_Traits_equal___x28_x29((char *)pbVar6,(*(uint *)((char *)&this_->consoleText + 0x10)),pcVar24,uVar25);
      if ((!bVar4) || (pNVar11 = (*(Node **)&this_->consoleLabel), pNVar11 == (Node *)0x0)) {
        if (this_00 != (std::string *)local_54) {
          pbVar6 = (std::string *)local_54;
          if (0xf < local_40) {
            pbVar6 = local_54[0];
          }
          ghidra::str::assign(this_00,(char *)pbVar6,local_44);
        }
        if ((*(int **)&this_->consoleLabel) != (int *)0x0) {
          (**(code **)(*(*(int **)&this_->consoleLabel) + 0x138))();
          (*(undefined4 *)&this_->consoleLabel) = 0;
        }
        pNVar11 = (Node *)0x0;
        if ((0xa0 < this_->screenWidth) && (0x28 < this_->screenHeight)) {
          ghidra::str::ctor
                    ((std::string *)&stack0xffffff34,(std::string *)local_54);
          pUVar7 = UIText::create(this_->screenWidth - 4, this_->screenHeight - 4, *(std::string *)&stack0xffffff34, 1.0f, false);
          this_->consoleLabel = pUVar7;
          iVar14 = *(int *)pUVar7;
          iVar15 = (**(code **)(iVar14 + 0xb0))();
          local_70 = *(float *)(iVar15 + 4);
          (**(code **)(*(*(int **)&this_->consoleLabel) + 0xb0))();
          (**(code **)(iVar14 + 0x48))();
          (**(code **)(*(*(int **)&this_->consoleLabel) + 0x2c))();
          local_88 = 0x3f000000;
          local_84 = 0.5;
          local_14._0_1_ = 0x14;
          (**(code **)(*(*(int **)&this_->consoleLabel) + 0xa0))();
          local_14 = CONCAT31(local_14._1_3_,0xc);
          ((*(Ref **)&this_->consoleLabel))->retain();
          pNVar11 = (*(Node **)&this_->consoleLabel);
        }
        if (pNVar11 == (Node *)0x0) goto LAB_00558e46;
      }
      pNVar11->visit();
    }
    else {
      iVar14 = (*(int *)&this_->elementsBegin);
      local_7c = (ConsoleDamage *)0x0;
      if ((*(int *)&this_->elementsEnd) - iVar14 >> 2 != 0) {
        do {
          pNVar11 = *(Node **)(iVar14 + (int)local_7c * 4);
          if (*(byte *)((char *)pNVar11 + 0x419) != 0) {
            pNVar11->visit();
          }
          local_7c = (ConsoleDamage *)((int)local_7c + 1);
          iVar14 = (*(int *)&this_->elementsBegin);
        } while ((int)local_7c < ((*(int *)&this_->elementsEnd) - iVar14 >> 2));
      }
      local_7c = (ConsoleDamage *)0x0;
      if ((*(int *)&this_->elementsEnd) - iVar14 >> 2 != 0) {
        do {
          pNVar11 = *(Node **)(iVar14 + (int)local_7c * 4);
          if (*(byte *)((char *)pNVar11 + 0x419) == 0) {
            pNVar11->visit();
          }
          local_7c = (ConsoleDamage *)((char *)local_7c + 1);
          iVar14 = (*(int *)&this_->elementsBegin);
        } while (local_7c < (ConsoleDamage *)((*(int *)&this_->elementsEnd) - iVar14 >> 2));
      }
      if (((*(char *)((*(int *)&this_->roomObject) + 0xfe) != '\0') &&
          (bVar4 = ghidra::lib::_Traits_equal___x28_x29("",0,
                      (*(std::string *)((char *)(*(int *)&this_->roomObject) + 0x58)).c_str(),
                      (uint)(*(std::string *)((char *)(*(int *)&this_->roomObject) + 0x58)).size()), !bVar4)) &&
         (ShipData::currentlyBoardedShip != (Ship *)0x0)) {
        ghidra::str::ctor
                  ((std::string *)&stack0xffffff34,
                   (std::string *)((*(int *)&this_->roomObject) + 0x58));
        local_7c = (ShipData::currentlyBoardedShip)->getConsoleDamage(*(std::string *)&stack0xffffff34);
        if (local_7c != (ConsoleDamage *)0x0) {
          if ((*(int **)&this_->hullCrackSprite) != (int *)0x0) {
            (**(code **)(*(*(int **)&this_->hullCrackSprite) + 0x138))();
            (*(undefined4 *)&this_->hullCrackSprite) = 0;
          }
          strUsingArgs((char *)&stack0xffffff34,"UI_SmallCrack%d.png",*(int *)((char *)local_7c + 0x20) + 1);
          pSVar13 = loadSprite(*(std::string *)&stack0xffffff34);
          this_->hullCrackSprite = pSVar13;
          (**(code **)(*(int *)pSVar13 + 0x2c))();
          ((*(Ref **)&this_->hullCrackSprite))->retain();
          local_74 = 0x3f000000;
          local_70 = 0.5;
          local_14._0_1_ = 0xf;
          (**(code **)(*(*(int **)&this_->hullCrackSprite) + 0xa0))();
          local_14 = CONCAT31(local_14._1_3_,0xc);
          (**(code **)(*(*(int **)&this_->hullCrackSprite) + 0x48))();
        }
      }
      if (this_->topBarNode != (Node *)0x0) {
        this_->topBarNode->visit();
      }
      if (0.0 < *(float *)((char *)g_gameLogic + 0x124)) {
        if ((*(Node **)&this_->timeCompressionSprite) != (Node *)0x0) {
          ((*(Node **)&this_->timeCompressionSprite))->visit();
        }
        if ((*(Node **)&this_->timeCompressionLabel) != (Node *)0x0) {
          ((*(Node **)&this_->timeCompressionLabel))->visit();
        }
      }
      if ((*(char *)((*(int *)&this_->renderer) + 4) != '\0') &&
         (*(char *)((*(int *)&this_->renderer) + 5) == '\0')) {
        (**(code **)(*(*(int **)&this_->cursorSprite) + 0x48))();
        ((*(Node **)&this_->cursorSprite))->visit();
        if ((this_->mouseX == this_->lastMouseX) &&
           (this_->mouseY == this_->lastMouseY)) {
          this_->tooltipTimer = this_->tooltipTimer + local_84;
        }
        else {
          (*(undefined4 *)&this_->tooltipTimer) = 0;
        }
        (*(undefined4 *)&this_->lastMouseX) = (*(undefined4 *)&this_->mouseX);
        (*(undefined4 *)&this_->lastMouseY) = (*(undefined4 *)&this_->mouseY);
        if ((*(int **)&this_->mouseOverlaySprite) != (int *)0x0) {
          iVar14 = *(*(int **)&this_->mouseOverlaySprite);
          iVar15 = (**(code **)(*(*(int **)&this_->cursorSprite) + 0xb0))();
          local_70 = *(float *)(iVar15 + 4);
          local_90 = (*(float **)&this_->mouseY);
          (**(code **)(*(*(int **)&this_->cursorSprite) + 0xb0))();
          (**(code **)(iVar14 + 0x48))();
          ((*(Node **)&this_->mouseOverlaySprite))->visit();
        }
        bVar4 = ghidra::lib::_Traits_equal___x28_x29("",0,this_->tooltipText.c_str(),(uint)this_->tooltipText.size());
        if ((!bVar4) && (OISConfiguration::tooltips != false)) {
          pfVar9 = (float *)(**(code **)(*(*(int **)&this_->tooltipLabel) + 0xb0))();
          local_84 = (float)this_->screenHeight;
          if (this_->mouseX < (float)(this_->screenWidth - (int)*pfVar9)) {
            iVar14 = (**(code **)(*(*(int **)&this_->cursorSprite) + 0xb0))();
            local_84 = local_84 - *(float *)(iVar14 + 4);
            iVar14 = (**(code **)(*(*(int **)&this_->tooltipBackground) + 0xb0))();
            local_74 = 0;
            if (this_->mouseY < local_84 - *(float *)(iVar14 + 4)) {
              local_70 = 1.0;
              local_14._0_1_ = 0x13;
              (**(code **)(*(*(int **)&this_->tooltipBackground) + 0xa0))();
              local_14 = CONCAT31(local_14._1_3_,0xc);
              iVar14 = *(*(int **)&this_->tooltipNode);
              iVar15 = (**(code **)(*(*(int **)&this_->cursorSprite) + 0xb0))();
              local_70 = *(float *)(iVar15 + 4);
              local_90 = (*(float **)&this_->mouseY);
              (**(code **)(*(*(int **)&this_->cursorSprite) + 0xb0))();
            }
            else {
              local_70 = 0.0;
              local_14._0_1_ = 0x12;
              (**(code **)(*(*(int **)&this_->tooltipBackground) + 0xa0))();
              local_14 = CONCAT31(local_14._1_3_,0xc);
              local_70 = this_->mouseY;
              iVar14 = *(*(int **)&this_->tooltipNode);
              (**(code **)(*(*(int **)&this_->cursorSprite) + 0xb0))();
            }
LAB_00558c26:
            (**(code **)(iVar14 + 0x48))();
          }
          else {
            iVar14 = (**(code **)(*(*(int **)&this_->cursorSprite) + 0xb0))();
            local_84 = local_84 - *(float *)(iVar14 + 4);
            iVar14 = (**(code **)(*(*(int **)&this_->tooltipBackground) + 0xb0))();
            local_74 = 0x3f800000;
            if (this_->mouseY < local_84 - *(float *)(iVar14 + 4)) {
              local_70 = 1.0;
              local_14._0_1_ = 0x11;
              (**(code **)(*(*(int **)&this_->tooltipBackground) + 0xa0))();
              local_14 = CONCAT31(local_14._1_3_,0xc);
              iVar14 = *(*(int **)&this_->tooltipNode);
              (**(code **)(*(*(int **)&this_->cursorSprite) + 0xb0))();
              goto LAB_00558c26;
            }
            local_70 = 0.0;
            local_14._0_1_ = 0x10;
            (**(code **)(*(*(int **)&this_->tooltipBackground) + 0xa0))();
            local_14 = CONCAT31(local_14._1_3_,0xc);
            (**(code **)(*(*(int **)&this_->tooltipNode) + 0x48))();
          }
          if (1.2 <= this_->tooltipTimer) {
            this_->tooltipNode->visit();
          }
        }
      }
      bVar4 = ghidra::lib::_Traits_equal___x28_x29("",0,this_->emergencyText.c_str(),(uint)this_->emergencyText.size());
      if (!bVar4) {
        if (*(float *)(*(int *)((char *)ShipData::currentlyBoardedShip + 0x224) + 0x44) >= 0.0f) {
          ((*(Node **)&this_->emergencyBorderSprite))->visit();
        }
        else {
          ((*(Node **)&this_->emergencyBorderDimSprite))->visit();
        }
        ((*(Node **)&this_->emergencyLabel))->visit();
      }
      if ((*(int *)&this_->warningSprite) != 0) {
        ((*(Node **)&this_->warningSprite))->visit();
      }
      if ((*(int *)&this_->hullCrackSprite) != 0) {
        ((*(Node **)&this_->hullCrackSprite))->visit();
      }
    }
LAB_00558e46:
    (**(code **)(*(*(int **)&this_->screenTexture) + 0x2a4))();
    pTVar22 = (Texture2D *)
              (**(code **)(*(int *)(*(int *)((*(int *)&this_->screenTexture) + 0x2ec) + 0x278) + 0xc))();
    this_->screenSprite->setTexture(pTVar22);
    (*(undefined2 *)&this_->needsRedraw) = 0;
  }
  puVar3 = puStack_20;
  if (0xf < local_40) {
    pnVar18 = (nothrow_t *)(local_40 + 1);
    pbVar6 = local_54[0];
    if ((nothrow_t *)0xfff < pnVar18) {
      pbVar6 = *(std::string **)(local_54[0] + -4);
      pnVar18 = (nothrow_t *)(local_40 + 0x24);
      if ((std::string *)0x1f < local_54[0] + (-4 - (int)pbVar6)) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pbVar6,pnVar18);
    puVar3 = puStack_20;
  }
LAB_00558eba:
  // [seh] puStack_20 = puVar3;
  // [seh] ExceptionList = local_1c;
  // [cookie] __security_check_cookie((uint)local_24 ^ (uint)&stack0xfffffff0);
  return;
}
