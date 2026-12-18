// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall Screen_PC::Screen_PC(Screen_PC *this,ScreenInterface *param_1,int param_2,int param_3)
Screen_PC::Screen_PC(ScreenInterface * param_1, int param_2, int param_3)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  CommsCommand *pCVar1;
  ghidra::lib::allocator_t *paVar2;
  CommsCommand *unaff_EDI;
  std::string local_12c [16];
  undefined4 local_11c;
  undefined4 local_118;
  undefined **local_114;
  code *local_110;
  Screen_PC *local_108;
  undefined4 uStack_f4;
  std::string local_e8 [12];
  undefined4 uStack_dc;
  std::string local_d0 [12];
  undefined4 uStack_c4;
  CommsCommand local_90 [120];
  CommsCommand *local_18;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  undefined1 local_8;  // restored: was [seh]
  undefined3 uStack_7;
  
  // [seh] puStack_c = &DAT_005c8553;
  // [seh] local_10 = ExceptionList;
  // [cookie] pCVar1 = (CommsCommand *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  *(undefined4 *)((char *)this + 4) = 0;
  ((char *)this)[8] = (byte)0x0;
  *(ScreenInterface **)((char *)this + 0xc) = param_1;
  *(undefined4 *)((char *)this + 0x10) = 0;
  this->columns = param_2;
  // [vtable] *(undefined ***)this = vftable;
  this->confirmDelete = (byte)0x0;
  this->listState = 0;
  this->rows = param_3;
  (*(undefined4 *)&this->textField) = 0;
  (*(undefined4 *)&this->textEngine) = 0;
  (*(undefined4 *)&this->terminalEngine) = 0;
  (*(undefined4 *)&this->linesBegin) = 0;
  (*(undefined4 *)&this->linesEnd) = 0;
  (*(undefined4 *)&this->linesCap) = 0;
  (*(undefined4 *)&this->computerSystem) = *(undefined4 *)((char *)g_gameLogic + 0xc);
  (*(undefined4 *)&this->commandsBegin) = 0;
  (*(undefined4 *)&this->commandsEnd) = 0;
  (*(undefined4 *)&this->commandsCap) = 0;
  // [seh] local_8 = 2;
  uStack_7 = 0;
  uStack_c4 = 0x546e64;
  local_18 = pCVar1;
  ghidra::str::assign((std::string *)((char *)param_1 + 0x30),"Comms",5);
  *(undefined2 *)((char *)this + 7) = 0x101;
  this->columns = this->columns / 6;
  this->rows = (int)(this->rows + (this->rows >> 0x1f & 7U)) >> 3;
  *(undefined4 *)((*(int *)&this->computerSystem) + 0x60) = 0x28;
  local_d0[0] = (std::string)0x0;
  uStack_dc = 0x546ebd;
  ghidra::str::assign(local_d0,"3.02",4);
  // [seh] local_8 = 3;
  local_e8[0] = (std::string)0x0;
  uStack_f4 = 0x546ee9;
  ghidra::str::assign(local_e8,"Tribalt Precision",0x11);
  local_114 = std::_Func_impl_no_alloc<>::vftable;
  local_110 = ghidra::member_code(&Screen_PC::cmd_Email);
  // [seh] local_8 = 5;
  local_11c = 0;
  local_118 = 0xf;
  local_12c[0] = (std::string)0x0;
  local_108 = this;
  ghidra::str::assign(local_12c,"MAIL",4);
  // [seh] local_8 = 2;
  paVar2 = (ghidra::lib::allocator_t *)new ((void *)(local_90)) CommsCommand();
  local_8 = CONCAT31(uStack_7,6);
  if ((*(CommsCommand **)&this->commandsCap) == (*(CommsCommand **)&this->commandsEnd)) {
    uStack_c4 = 0x546f78;
    ghidra::lib::vector___Emplace_reallocate
              ((ghidra::vector *)&this->commandsBegin,(*(CommsCommand **)&this->commandsEnd),(CommsCommand *)paVar2);
  }
  else {
    ghidra::lib::_Default_allocator_traits__construct(paVar2,pCVar1,unaff_EDI);
    (*(int *)&this->commandsEnd) = (*(int *)&this->commandsEnd) + 0x78;
  }
  // [seh] local_8 = 2;
  (local_90)->~CommsCommand();
  local_d0[0] = (std::string)0x0;
  uStack_dc = 0x546faf;
  ghidra::str::assign(local_d0,"2.86",4);
  // [seh] local_8 = 7;
  local_e8[0] = (std::string)0x0;
  uStack_f4 = 0x546fdb;
  ghidra::str::assign(local_e8,"Tribalt Precision",0x11);
  local_114 = std::_Func_impl_no_alloc<>::vftable;
  local_110 = ghidra::member_code(&Screen_PC::cmd_News);
  // [seh] local_8 = 9;
  local_11c = 0;
  local_118 = 0xf;
  local_12c[0] = (std::string)0x0;
  local_108 = this;
  ghidra::str::assign(local_12c,"NEWS",4);
  // [seh] local_8 = 2;
  paVar2 = (ghidra::lib::allocator_t *)new ((void *)(local_90)) CommsCommand();
  local_8 = CONCAT31(uStack_7,10);
  if ((*(CommsCommand **)&this->commandsCap) == (*(CommsCommand **)&this->commandsEnd)) {
    uStack_c4 = 0x54706a;
    ghidra::lib::vector___Emplace_reallocate
              ((ghidra::vector *)&this->commandsBegin,(*(CommsCommand **)&this->commandsEnd),(CommsCommand *)paVar2);
  }
  else {
    ghidra::lib::_Default_allocator_traits__construct(paVar2,pCVar1,unaff_EDI);
    (*(int *)&this->commandsEnd) = (*(int *)&this->commandsEnd) + 0x78;
  }
  // [seh] local_8 = 2;
  (local_90)->~CommsCommand();
  local_d0[0] = (std::string)0x0;
  uStack_dc = 0x5470a1;
  ghidra::str::assign(local_d0,"6.22",4);
  // [seh] local_8 = 0xb;
  local_e8[0] = (std::string)0x0;
  uStack_f4 = 0x5470cd;
  ghidra::str::assign(local_e8,"Ventarii",8);
  local_114 = std::_Func_impl_no_alloc<>::vftable;
  local_110 = ghidra::member_code(&Screen_PC::cmd_DEL);
  // [seh] local_8 = 0xd;
  local_11c = 0;
  local_118 = 0xf;
  local_12c[0] = (std::string)0x0;
  local_108 = this;
  ghidra::str::assign(local_12c,"DEL",3);
  // [seh] local_8 = 2;
  paVar2 = (ghidra::lib::allocator_t *)new ((void *)(local_90)) CommsCommand();
  local_8 = CONCAT31(uStack_7,0xe);
  if ((*(CommsCommand **)&this->commandsCap) == (*(CommsCommand **)&this->commandsEnd)) {
    uStack_c4 = 0x54715c;
    ghidra::lib::vector___Emplace_reallocate
              ((ghidra::vector *)&this->commandsBegin,(*(CommsCommand **)&this->commandsEnd),(CommsCommand *)paVar2);
  }
  else {
    ghidra::lib::_Default_allocator_traits__construct(paVar2,pCVar1,unaff_EDI);
    (*(int *)&this->commandsEnd) = (*(int *)&this->commandsEnd) + 0x78;
  }
  // [seh] local_8 = 2;
  (local_90)->~CommsCommand();
  local_d0[0] = (std::string)0x0;
  uStack_dc = 0x547193;
  ghidra::str::assign(local_d0,"6.22",4);
  // [seh] local_8 = 0xf;
  local_e8[0] = (std::string)0x0;
  uStack_f4 = 0x5471bf;
  ghidra::str::assign(local_e8,"Ventarii",8);
  local_114 = std::_Func_impl_no_alloc<>::vftable;
  local_110 = ghidra::member_code(&Screen_PC::cmd_DIR);
  // [seh] local_8 = 0x11;
  local_11c = 0;
  local_118 = 0xf;
  local_12c[0] = (std::string)0x0;
  local_108 = this;
  ghidra::str::assign(local_12c,"DIR",3);
  // [seh] local_8 = 2;
  paVar2 = (ghidra::lib::allocator_t *)new ((void *)(local_90)) CommsCommand();
  local_8 = CONCAT31(uStack_7,0x12);
  if ((*(CommsCommand **)&this->commandsCap) == (*(CommsCommand **)&this->commandsEnd)) {
    uStack_c4 = 0x54724e;
    ghidra::lib::vector___Emplace_reallocate
              ((ghidra::vector *)&this->commandsBegin,(*(CommsCommand **)&this->commandsEnd),(CommsCommand *)paVar2);
  }
  else {
    ghidra::lib::_Default_allocator_traits__construct(paVar2,pCVar1,unaff_EDI);
    (*(int *)&this->commandsEnd) = (*(int *)&this->commandsEnd) + 0x78;
  }
  // [seh] local_8 = 2;
  (local_90)->~CommsCommand();
  local_d0[0] = (std::string)0x0;
  uStack_dc = 0x547285;
  ghidra::str::assign(local_d0,"6.22",4);
  // [seh] local_8 = 0x13;
  local_e8[0] = (std::string)0x0;
  uStack_f4 = 0x5472b1;
  ghidra::str::assign(local_e8,"Ventarii",8);
  local_114 = std::_Func_impl_no_alloc<>::vftable;
  local_110 = ghidra::member_code(&Screen_PC::cmd_VIEW);
  // [seh] local_8 = 0x15;
  local_11c = 0;
  local_118 = 0xf;
  local_12c[0] = (std::string)0x0;
  local_108 = this;
  ghidra::str::assign(local_12c,"VIEW",4);
  // [seh] local_8 = 2;
  paVar2 = (ghidra::lib::allocator_t *)new ((void *)(local_90)) CommsCommand();
  local_8 = CONCAT31(uStack_7,0x16);
  if ((*(CommsCommand **)&this->commandsCap) == (*(CommsCommand **)&this->commandsEnd)) {
    uStack_c4 = 0x547340;
    ghidra::lib::vector___Emplace_reallocate
              ((ghidra::vector *)&this->commandsBegin,(*(CommsCommand **)&this->commandsEnd),(CommsCommand *)paVar2);
  }
  else {
    ghidra::lib::_Default_allocator_traits__construct(paVar2,pCVar1,unaff_EDI);
    (*(int *)&this->commandsEnd) = (*(int *)&this->commandsEnd) + 0x78;
  }
  (local_90)->~CommsCommand();
  *(Screen_PC **)((*(int *)&this->computerSystem) + 4) = this;
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((uint)local_18 ^ (uint)&stack0xfffffffc);
  return;
}


// Ghidra: void __thiscall Screen_PC::configure(Screen_PC *this)
void Screen_PC::configure()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xfffffe2c[1] = {0};  // [pseudo] address of an unnamed stack slot
  AnimationFrames **ppAVar1;
  TextField *pTVar2;
  int iVar3;
  TextEngine *this_00;
  Widget *pWStack_1e4;
  TextField *local_1ac;
  code *local_1a8;
  code *local_1a4;
  TerminalEngine *local_1a0;
  Widget local_19c [16];
  undefined4 local_18c;
  undefined4 local_188;
  uint local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  int local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005c85c1;
  // [seh] local_10 = ExceptionList;
  // [cookie] local_14 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  (*(undefined4 *)&this->ship) = *(undefined4 *)((char *)g_gameData + 0xd0);
  new ((void *)(local_19c)) Widget();
  // [seh] local_8 = 0;
  local_18c = this->columns;
  local_188 = this->rows;
  pTVar2 = (TextField *)operator_new(0x15c00);
  // [seh] local_8._0_1_ = 1;
  local_1ac = pTVar2;
  ghidra::str::assign((std::string *)&stack0xfffffe2c,"",0);
  pWStack_1e4 = local_19c;
  pTVar2 = (TextField *)new ((void *)(pTVar2)) TextField(*(ScreenInterface **)((char *)this + 0xc), pWStack_1e4,
                (bool *)((char *)*(ScreenInterface **)((char *)this + 0xc) + 0x70), local_18c, local_188,
                (void *)&stack0xfffffe2c);
  // [seh] local_8._0_1_ = 0;
  this->textField = pTVar2;
  (pTVar2)->update();
  (**(code **)(*(*(int **)&this->textField) + 0x2c))();
  local_1a4 = (code *)0x3f000000;
  local_1a0 = (TerminalEngine *)0x3f000000;
  // [seh] local_8._0_1_ = 2;
  (**(code **)(*(*(int **)&this->textField) + 0xa0))();
  // [seh] local_8 = (uint)local_8._1_3_ << 8;
  (**(code **)(*(*(int **)&this->textField) + 0x48))();
  ((*(Ref **)&this->textField))->retain();
  iVar3 = *(int *)((char *)this + 0xc);
  local_1ac = this->textField;
  ppAVar1 = *(AnimationFrames ***)(iVar3 + 0x194);
  if (*(AnimationFrames ***)(iVar3 + 0x198) == ppAVar1) {
    ghidra::lib::vector___Emplace_reallocate
              ((ghidra::vector *)(iVar3 + 400),ppAVar1,(AnimationFrames **)&local_1ac);
  }
  else {
    *ppAVar1 = (AnimationFrames *)local_1ac;
    *(int *)(iVar3 + 0x194) = *(int *)(iVar3 + 0x194) + 4;
  }
  iVar3 = (*(int *)&this->terminalEngine);
  if (iVar3 == 0) {
    local_1a0 = (TerminalEngine *)operator_new(0xa8);
    iVar3 = (int)(new ((void *)(local_1a0)) TerminalEngine());
    (*(int *)&this->terminalEngine) = iVar3;
  }
  local_1a8 = ghidra::member_code(&Screen_PC::executeCommand);
  local_1a0 = (TerminalEngine *)this;
  ghidra::lib::function__operator_x3d_x3c_x3e((ghidra::lib::function_t *)(iVar3 + 0x18),(ghidra::lib::_Binder_t *)&local_1a8);
  local_1a4 = ghidra::member_code(&Screen_PC::updateScreenCall);
  local_1a0 = (TerminalEngine *)this;
  ghidra::lib::function__operator_x3d_x3c_x3e((ghidra::lib::function_t *)((*(int *)&this->terminalEngine) + 0x68),(ghidra::lib::_Binder_t *)&local_1a4)
  ;
  local_1a8 = ghidra::member_code(&Screen_PC::addString);
  local_1a0 = (TerminalEngine *)this;
  ghidra::lib::function__operator_x3d_x3c_x3e((ghidra::lib::function_t *)((*(int *)&this->terminalEngine) + 0x40),(ghidra::lib::_Binder_t *)&local_1a8)
  ;
  *(undefined4 *)((*(int *)&this->terminalEngine) + 4) = this->columns;
  *(undefined4 *)((*(int *)&this->terminalEngine) + 8) = this->rows;
  *(undefined1 *)((*(int *)&this->terminalEngine) + 0xd) = 1;
  iVar3 = (*(int *)&this->textEngine);
  if (iVar3 == 0) {
    local_1a0 = (TerminalEngine *)operator_new(0x150);
    // [seh] local_8._0_1_ = 3;
    pWStack_1e4 = (Widget *)0x5477f7;
    iVar3 = (int)(new ((TextEngine *)local_1a0) TextEngine(this->textField,(int)&this->linesBegin,
                       this->columns,this->rows,(ghidra::vector *)&this->linesBegin));
    // [seh] local_8 = (uint)local_8._1_3_ << 8;
    (*(int *)&this->textEngine) = iVar3;
  }
  local_1a4 = ghidra::member_code(&Screen_PC::renderBottomLine);
  *(int *)((*(int *)&this->computerSystem) + 100) = iVar3;
  local_1a0 = (TerminalEngine *)this;
  ghidra::lib::function__operator_x3d_x3c_x3e
            ((ghidra::lib::function_t *)((*(int *)&this->textEngine) + 0x128),(ghidra::lib::_Binder_t *)&local_1a4);
  renderBottomLine();
  pWStack_1e4 = (Widget *)((uint)pWStack_1e4 & 0xffffff00);
  ghidra::str::assign((std::string *)&pWStack_1e4,"",0);
  (this->textEngine)->addLine(*(std::string *)(&pWStack_1e4));
  pWStack_1e4 = (Widget *)((uint)pWStack_1e4 & 0xffffff00);
  ghidra::str::assign((std::string *)&pWStack_1e4,"`!V`%entarii VT-OS v6.22",0x18);
  (this->textEngine)->addLine(*(std::string *)(&pWStack_1e4));
  (this_00)->addLinef((*(char **)&this->textEngine));
  (this->textEngine)->render();
  renderBottomLine();
  (this->textEngine)->render();
  (local_19c)->~Widget();
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}


// Ghidra: bool __thiscall Screen_PC::onKeyReleased(Screen_PC *this,KeyCode param_1,Event *param_2)
bool Screen_PC::onKeyReleased(KeyCode param_1, Event * param_2)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  TextEngine *pTVar1;
  TextEngine *this_00;
  ComputerSystem *this_01;
  uint uVar2;
  SoundEngine *pSVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  Ship *pSVar7;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005c85f8;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar2 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  this_00 = this->textEngine;
  if (*(int *)((char *)this_00 + 100) == 1) {
    if ((int)param_1 == 0x1d) {
      if (*(uint *)((char *)this_00 + 0x68) <
          (uint)((*(int *)((char *)this_00 + 0xb4) - *(int *)((char *)this_00 + 0xb0)) / 0x18 -
                *(int *)((char *)this_00 + 0x24))) {
        *(uint *)((char *)this_00 + 0x68) = *(uint *)((char *)this_00 + 0x68) + 1;
        (this_00)->renderDocument();
      }
LAB_005479b0:
      pSVar7 = this->ship;
      pSVar3 = ghidra::any_singleton();
      (pSVar3)->playRandomKeyPress(pSVar7);
    }
    else {
      if ((int)param_1 == 0x1c) {
        if (0 < *(int *)((char *)this_00 + 0x68)) {
          *(int *)((char *)this_00 + 0x68) = *(int *)((char *)this_00 + 0x68) + -1;
          (this_00)->renderDocument();
        }
        goto LAB_005479b0;
      }
      if ((((int)param_1 == 0xa4) || ((int)param_1 == 10)) || ((int)param_1 == 0x23)) {
        (this_00)->finishShowingDocument();
        renderBottomLine();
        goto LAB_005479b0;
      }
    }
    iVar4 = *(int *)((*(int *)&this->computerSystem) + 8);
    if (iVar4 != 1) {
      if (iVar4 != 2) {
        // [seh] ExceptionList = local_10;
        return true;
      }
      if ((int)param_1 != 0x8e) {
        // [seh] ExceptionList = local_10;
        return true;
      }
      iVar4 = *(int *)((*(int *)&this->computerSystem) + 0x5c);
      puVar5 = (undefined4 *)(iVar4 + 0x34);
      if (0xf < *(uint *)(iVar4 + 0x48)) {
        puVar5 = (undefined4 *)*puVar5;
      }
      debugPrint("DETAIL","Sending draft: %s",puVar5,uVar2);
      (this->computerSystem)->sendCurrentDraft();
      pSVar7 = this->ship;
      pSVar3 = ghidra::any_singleton();
      (pSVar3)->playRandomKeyPress(pSVar7);
      (this->textEngine)->finishShowingDocument();
      renderBottomLine();
      // [seh] ExceptionList = local_10;
      return true;
    }
    iVar4 = (*(CommsData **)((char *)g_gameData + 300))->getDraftCount();
    if (iVar4 < 1) {
      // [seh] ExceptionList = local_10;
      return true;
    }
    bVar6 = (int)param_1 == 0x8d;
  }
  else {
    if (*(int *)((char *)this_00 + 100) != 2) {
      bVar6 = (this->terminalEngine)->keyReleased(param_1);
      // [seh] ExceptionList = local_10;
      return bVar6;
    }
    if (this->listState == 1) {
      if (this->confirmDelete != (byte)0x0) {
        if (((((int)param_1 == 0x17) || ((int)param_1 == 0x2e)) || ((int)param_1 == 7)) || ((int)param_1 == 0x7f)) {
          puVar5 = (*(undefined4 **)&this->computerSystem);
          if (puVar5[0x19] != 0) {
            *puVar5 = 0;
            iVar4 = *(int *)(**(int **)((char *)g_gameData + 300) +
                            *(int *)(puVar5[3] + *(int *)(puVar5[0x19] + 0xbc) * 4) * 4);
            *(undefined1 *)(iVar4 + 0x9c) = 1;
            *(undefined1 *)(iVar4 + 100) = 1;
            puVar5 = (undefined4 *)(iVar4 + 0x1c);
            if (0xf < *(uint *)(iVar4 + 0x30)) {
              puVar5 = (undefined4 *)*puVar5;
            }
            debugPrint("DETAIL","Deleted email \'%s\'",puVar5,uVar2);
          }
        }
        this->confirmDelete = (byte)0x0;
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
        // [seh] local_8 = 0;
        (this->computerSystem)->showEmails();
        // [seh] local_8 = 0xffffffff;
        ghidra::lib::vector___Tidy((ghidra::vector *)&local_24);
        renderBottomLine();
        (this->textEngine)->render();
        // [seh] ExceptionList = local_10;
        return true;
      }
      if ((((int)param_1 == 0x17) || ((int)param_1 == 0x2e)) || ((int)param_1 == 0x7f)) {
        this->confirmDelete = (byte)0x1;
        renderBottomLine();
        (this->textEngine)->render();
        // [seh] ExceptionList = local_10;
        return true;
      }
    }
    if ((int)param_1 == 0x8c) {
      (this_00)->finishShowingList(false);
      this->listState = 0;
LAB_00547c54:
      renderBottomLine();
LAB_00547c5b:
      pSVar7 = this->ship;
      pSVar3 = ghidra::any_singleton();
      (pSVar3)->playRandomKeyPress(pSVar7);
    }
    else {
      if ((int)param_1 == 0x1d) {
        if (((byte *)this_00)[0xc0] == (byte)0x0) {
          *(int *)((char *)this_00 + 0xbc) = *(int *)((char *)this_00 + 0xbc) + 1;
          uVar2 = (*(int *)((char *)this_00 + 0xe0) - *(int *)((char *)this_00 + 0xdc)) / 0x18;
          if (uVar2 <= *(uint *)((char *)this_00 + 0xbc)) {
            *(uint *)((char *)this_00 + 0xbc) = uVar2 - 1;
          }
          (this_00)->renderList();
        }
        goto LAB_00547c5b;
      }
      if ((int)param_1 == 0x1c) {
        if (((byte *)this_00)[0xc0] == (byte)0x0) {
          pTVar1 = (TextEngine *)((char *)this_00 + 0xbc);
          *(int *)pTVar1 = *(int *)pTVar1 + -1;
          if (*(int *)pTVar1 < 0) {
            *(undefined4 *)((char *)this_00 + 0xbc) = 0;
          }
          (this_00)->renderList();
        }
        goto LAB_00547c5b;
      }
      if (((((int)param_1 == 0xa4) || ((int)param_1 == 10)) || ((int)param_1 == 0x23)) &&
         (((byte *)this_00)[0xc0] == (byte)0x0)) {
        this->listState = 0;
        (this_00)->finishShowingList(true);
        goto LAB_00547c54;
      }
    }
    if (this->listState != 1) {
      if (this->listState != 2) {
        // [seh] ExceptionList = local_10;
        return true;
      }
      if ((int)param_1 != 0x84) {
        // [seh] ExceptionList = local_10;
        return true;
      }
      (this->textEngine)->finishShowingList(false);
      this_01 = this->computerSystem;
      *(undefined4 *)(*(int *)((char *)this_01 + 4) + 0x18) = 1;
      (this_01)->renderEmails(*(CommsData **)((char *)g_gameData + 300));
      goto LAB_00547cb1;
    }
    bVar6 = (int)param_1 == 0x8e;
  }
  if (!bVar6) {
    // [seh] ExceptionList = local_10;
    return true;
  }
  (this->textEngine)->finishShowingList(false);
  (this->computerSystem)->showDrafts();
LAB_00547cb1:
  pSVar7 = this->ship;
  pSVar3 = ghidra::any_singleton();
  (pSVar3)->playRandomKeyPress(pSVar7);
  // [seh] ExceptionList = local_10;
  return true;
}


// Ghidra: void __thiscall Screen_PC::renderBottomLine(Screen_PC *this)
void Screen_PC::renderBottomLine()

{
  undefined4 *puVar1;
  std::string local_2c [12];
  undefined4 uStack_20;
  Color3B local_7 [3];
  
  if (this->confirmDelete != (byte)0x0) {
    uStack_20 = 0x547d24;
    new (local_7) cocos2d::Color3B(0x80,0x80,'\0');
    local_2c[0] = (std::string)0x0;
    ghidra::str::assign(local_2c,"`%Press `$D`%EL again to delete email",0x25);
    (this->textEngine)->setBottomText(*(std::string *)(local_2c), Color3B());
    return;
  }
  if (*(int *)((*(int *)&this->textEngine) + 100) == 0) {
    uStack_20 = 0x547d7d;
    new (local_7) cocos2d::Color3B('\0','\0',0xff);
    puVar1 = (undefined4 *)((*(int *)&this->terminalEngine) + 0x90);
    if (0xf < *(uint *)((*(int *)&this->terminalEngine) + 0xa4)) {
      puVar1 = (undefined4 *)*puVar1;
    }
    strUsingArgs((char *)local_2c,"CMD> `%%%s%c",puVar1,3);
    (this->textEngine)->setBottomText(*(std::string *)(local_2c), Color3B());
  }
  return;
}


// Ghidra: void __thiscall Screen_PC::executeCommand(Screen_PC *this,char *param_2)
void Screen_PC::executeCommand(char * param_2)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0x0000001c[1] = {0};  // [pseudo] address of an unnamed stack slot
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  bool bVar4;
  bool bVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  TextEngine *extraout_ECX;
  TextEngine *extraout_ECX_00;
  void *pvVar9;
  TextEngine *pTVar10;
  nothrow_t *pnVar11;
  int iVar12;
  uint unaff_EDI;
  uint uVar13;
  uint in_stack_00000014;
  uint in_stack_00000018;
  char *in_stack_0000001c;
  int in_stack_00000020;
  std::string local_80 [4];
  undefined4 uStack_7c;
  uint local_58;
  void *local_44 [4];
  undefined4 local_34;
  uint local_30;
  void *local_2c [3];
  ghidra::vector local_20 [4];
  undefined4 local_1c;
  uint local_18;
  char *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  undefined4 local_8;  // restored: was [seh]
  
  // [seh] puStack_c = &DAT_005c8660;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar6 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  bVar5 = false;
  // [seh] local_8 = 1;
  local_14 = pcVar6;
  ghidra::str::ctor((std::string *)local_44,(std::string *)&param_2);
  // [seh] local_8._0_1_ = 2;
  uVar13 = 0;
  iVar12 = in_stack_00000020 - (int)in_stack_0000001c >> 0x1f;
  if ((in_stack_00000020 - (int)in_stack_0000001c) / 0x18 + iVar12 != iVar12) {
    iVar12 = 0;
    do {
      ghidra::str::append((std::string *)local_44," ",1);
      pcVar7 = in_stack_0000001c + iVar12;
      pcVar8 = pcVar7;
      if (0xf < *(uint *)(pcVar7 + 0x14)) {
        pcVar8 = *(char **)pcVar7;
      }
      ghidra::str::append((std::string *)local_44,pcVar8,*(uint *)(pcVar7 + 0x10));
      uVar13 = uVar13 + 1;
      iVar12 = iVar12 + 0x18;
    } while (uVar13 < (uint)((in_stack_00000020 - (int)in_stack_0000001c) / 0x18));
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
  ghidra::str::assign((std::string *)local_2c,"",0);
  pTVar10 = this->textEngine;
  // [seh] local_8._0_1_ = 3;
  ghidra::str::ctor(local_80,(std::string *)local_2c);
  (pTVar10)->addLineWithWrap(*(std::string *)(local_80), 0);
  // [seh] local_8._0_1_ = 2;
  pTVar10 = extraout_ECX;
  if (0xf < local_18) {
    pnVar11 = (nothrow_t *)(local_18 + 1);
    pvVar9 = local_2c[0];
    if ((nothrow_t *)0xfff < pnVar11) {
      pvVar9 = *(void **)((int)local_2c[0] + -4);
      pnVar11 = (nothrow_t *)(local_18 + 0x24);
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar9))) {
LAB_00547ee6:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar9,pnVar11);
    pTVar10 = extraout_ECX_00;
  }
  (pTVar10)->addLinef((*(char **)&this->textEngine));
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
  ghidra::str::assign((std::string *)local_2c,"",0);
  pTVar10 = this->textEngine;
  // [seh] local_8._0_1_ = 4;
  ghidra::str::ctor(local_80,(std::string *)local_2c);
  (pTVar10)->addLineWithWrap(*(std::string *)(local_80), 0);
  // [seh] local_8._0_1_ = 2;
  if (0xf < local_18) {
    pnVar11 = (nothrow_t *)(local_18 + 1);
    pvVar9 = local_2c[0];
    if ((nothrow_t *)0xfff < pnVar11) {
      pvVar9 = *(void **)((int)local_2c[0] + -4);
      pnVar11 = (nothrow_t *)(local_18 + 0x24);
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar9))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar9,pnVar11);
  }
  iVar12 = (*(int *)&this->commandsBegin);
  local_58 = 0;
  iVar2 = (*(int *)&this->commandsEnd) - iVar12 >> 0x1f;
  if (((*(int *)&this->commandsEnd) - iVar12) / 0x78 + iVar2 != iVar2) {
    do {
      pcVar8 = (char *)&param_2;
      if (0xf < in_stack_00000018) {
        pcVar8 = param_2;
      }
      bVar4 = ghidra::lib::_Traits_equal___x28_x29(pcVar8,in_stack_00000014,pcVar6,unaff_EDI);
      if (bVar4) {
LAB_0054804f:
        bVar4 = true;
      }
      else {
        uStack_7c = 0x54801c;
        strUsingArgs((char *)local_2c);
        bVar5 = true;
        pcVar8 = (char *)&param_2;
        if (0xf < in_stack_00000018) {
          pcVar8 = param_2;
        }
        bVar4 = ghidra::lib::_Traits_equal___x28_x29(pcVar8,in_stack_00000014,pcVar6,unaff_EDI);
        if (bVar4) goto LAB_0054804f;
        bVar4 = false;
      }
      if ((bVar5) && (bVar5 = false, 0xf < local_18)) {
        pnVar11 = (nothrow_t *)(local_18 + 1);
        pvVar9 = local_2c[0];
        if ((nothrow_t *)0xfff < pnVar11) {
          pvVar9 = *(void **)((int)local_2c[0] + -4);
          pnVar11 = (nothrow_t *)(local_18 + 0x24);
          if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar9))) goto LAB_00547ee6;
        }
        operator_delete(pvVar9,pnVar11);
      }
      if (bVar4) {
        ghidra::lib::vector__vector(local_20,(ghidra::vector *)&stack0x0000001c);
        // [seh] local_8._0_1_ = 5;
        piVar1 = *(int **)((*(int *)&this->commandsBegin) + 0x74 + local_58 * 0x78);
        if (piVar1 == (int *)0x0) {
                    // WARNING: Subroutine does not return
          std::_Xbad_function_call();
        }
        (**(code **)(*piVar1 + 8))();
        ghidra::lib::vector___Tidy(local_20);
        goto LAB_00548223;
      }
      iVar12 = (*(int *)&this->commandsBegin);
      local_58 = local_58 + 1;
    } while (local_58 < (uint)(((*(int *)&this->commandsEnd) - iVar12) / 0x78));
  }
  bVar5 = ghidra::lib::_Traits_equal___x28_x29("HELP",4,pcVar6,unaff_EDI);
  pcVar8 = in_stack_0000001c;
  if (bVar5) {
    iVar2 = in_stack_00000020 - (int)in_stack_0000001c >> 0x1f;
    if ((in_stack_00000020 - (int)in_stack_0000001c) / 0x18 + iVar2 == iVar2) {
      local_80[0] = (std::string)0x0;
      ghidra::str::assign(local_80,"`!V`%entarii VT-OS `7system help:",0x21);
      (this->textEngine)->addLine(*(std::string *)(local_80));
      local_80[0] = (std::string)0x0;
      ghidra::str::assign(local_80," `%DIR:`7 list files",0x14);
      (this->textEngine)->addLine(*(std::string *)(local_80));
      local_80[0] = (std::string)0x0;
      ghidra::str::assign(local_80," `%VIEW [filename]:`7 view file contents",0x28);
      (this->textEngine)->addLine(*(std::string *)(local_80));
      local_80[0] = (std::string)0x0;
      ghidra::str::assign(local_80," `%type command name to execute it",0x22);
      (this->textEngine)->addLine(*(std::string *)(local_80));
      pTVar10 = this->textEngine;
    }
    else {
      uVar13 = 0;
      iVar2 = (*(int *)&this->commandsEnd) - iVar12 >> 0x1f;
      uVar3 = (undefined1)local_8;
      if (((*(int *)&this->commandsEnd) - iVar12) / 0x78 + iVar2 != iVar2) {
        do {
          pcVar7 = pcVar8;
          if (0xf < *(uint *)(pcVar8 + 0x14)) {
            pcVar7 = *(char **)pcVar8;
          }
          bVar5 = ghidra::lib::_Traits_equal___x28_x29(pcVar7,*(uint *)(pcVar8 + 0x10),pcVar6,unaff_EDI);
          if (bVar5) {
            ghidra::lib::vector__vector(local_20,(ghidra::vector *)&stack0x0000001c);
            // [seh] local_8._0_1_ = 6;
            piVar1 = *(int **)((*(int *)&this->commandsBegin) + 0x74 + uVar13 * 0x78);
            if (piVar1 == (int *)0x0) {
                    // WARNING: Subroutine does not return
              std::_Xbad_function_call();
            }
            (**(code **)(*piVar1 + 8))();
            // [seh] local_8._0_1_ = 2;
            ghidra::lib::vector___Tidy(local_20);
            pTVar10 = this->textEngine;
            goto LAB_0054821e;
          }
          uVar13 = uVar13 + 1;
          uVar3 = (undefined1)local_8;
        } while (uVar13 < (uint)(((*(int *)&this->commandsEnd) - iVar12) / 0x78));
      }
LAB_00548186:
      // [seh] local_8._0_1_ = uVar3;
      pTVar10 = this->textEngine;
    }
  }
  else {
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
    ghidra::str::assign((std::string *)local_2c,"Unknown command.",0x10);
    pTVar10 = this->textEngine;
    // [seh] local_8._0_1_ = 7;
    ghidra::str::ctor(local_80,(std::string *)local_2c);
    (pTVar10)->addLineWithWrap(*(std::string *)(local_80), 0);
    // [seh] local_8._0_1_ = 2;
    uVar3 = (undefined1)local_8;
    // [seh] local_8._0_1_ = 2;
    if (local_18 < 0x10) goto LAB_00548186;
    pnVar11 = (nothrow_t *)(local_18 + 1);
    pvVar9 = local_2c[0];
    if ((nothrow_t *)0xfff < pnVar11) {
      pvVar9 = *(void **)((int)local_2c[0] + -4);
      pnVar11 = (nothrow_t *)(local_18 + 0x24);
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar9))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar9,pnVar11);
    pTVar10 = this->textEngine;
  }
LAB_0054821e:
  (pTVar10)->render();
LAB_00548223:
  if (0xf < local_30) {
    pnVar11 = (nothrow_t *)(local_30 + 1);
    pvVar9 = local_44[0];
    if ((nothrow_t *)0xfff < pnVar11) {
      pvVar9 = *(void **)((int)local_44[0] + -4);
      pnVar11 = (nothrow_t *)(local_30 + 0x24);
      if (0x1f < (uint)((int)local_44[0] + (-4 - (int)pvVar9))) goto LAB_00548255;
    }
    operator_delete(pvVar9,pnVar11);
  }
  local_44[0] = (void *)((uint)local_44[0] & 0xffffff00);
  local_30 = 0xf;
  local_34 = 0;
  if (0xf < in_stack_00000018) {
    pnVar11 = (nothrow_t *)(in_stack_00000018 + 1);
    pcVar6 = param_2;
    if ((nothrow_t *)0xfff < pnVar11) {
      pcVar6 = *(char **)(param_2 + -4);
      pnVar11 = (nothrow_t *)(in_stack_00000018 + 0x24);
      if ((char *)0x1f < param_2 + (-4 - (int)pcVar6)) {
LAB_00548255:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pcVar6,pnVar11);
  }
  in_stack_00000014 = 0;
  in_stack_00000018 = 0xf;
  param_2 = (char *)((uint)param_2 & 0xffffff00);
  ghidra::lib::vector___Tidy((ghidra::vector *)&stack0x0000001c);
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((uint)local_14 ^ (uint)&stack0xfffffffc);
  return;
}


// Ghidra: void __thiscall Screen_PC::updateScreenCall(Screen_PC *this)
void Screen_PC::updateScreenCall()

{
  renderBottomLine();
  (this->textEngine)->render();
  return;
}


// Ghidra: void __thiscall Screen_PC::addString(Screen_PC *this,void *param_2)
void Screen_PC::addString(void * param_2)

{
  void *pvVar1;
  nothrow_t *pnVar2;
  uint in_stack_00000018;
  std::string abStack_34 [12];
  undefined4 uStack_28;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005b2dc8;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  ghidra::str::ctor(abStack_34,(std::string *)&param_2);
  (this->textEngine)->addLine(*(std::string *)(abStack_34));
  if (0xf < in_stack_00000018) {
    pnVar2 = (nothrow_t *)(in_stack_00000018 + 1);
    pvVar1 = param_2;
    if ((nothrow_t *)0xfff < pnVar2) {
      pvVar1 = *(void **)((int)param_2 + -4);
      pnVar2 = (nothrow_t *)(in_stack_00000018 + 0x24);
      if (0x1f < (uint)((int)param_2 + (-4 - (int)pvVar1))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    uStack_28 = 0x5484b6;
    operator_delete(pvVar1,pnVar2);
  }
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall Screen_PC::cmd_DIR(Screen_PC *this)
void Screen_PC::cmd_DIR()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0x00000008[1] = {0};  // [pseudo] address of an unnamed stack slot
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  uint local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c8698;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar1 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  iVar7 = (*(int *)&this->commandsEnd);
  iVar6 = (*(int *)&this->commandsBegin);
  local_14 = 0;
  iVar5 = iVar7 - iVar6 >> 0x1f;
  if ((iVar7 - iVar6) / 0x78 + iVar5 != iVar5) {
    iVar5 = 0;
    do {
      piVar2 = (int *)(iVar5 + iVar6);
      if (0xf < *(uint *)(iVar5 + 0x14 + iVar6)) {
        piVar2 = (int *)*piVar2;
      }
      pcVar4 = "EXE";
      bVar8 = *(char *)(iVar5 + 0x48 + iVar6) == '\0';
      if (bVar8) {
        pcVar4 = "COM";
      }
      uVar3 = 0x30;
      if (!bVar8) {
        uVar3 = 0x21;
      }
      ((TextEngine *)0x21)->addLinef((*(char **)&this->textEngine)," `%c%s.%s",uVar3,piVar2,pcVar4,uVar1);
      iVar7 = (*(int *)&this->commandsEnd);
      iVar6 = (*(int *)&this->commandsBegin);
      local_14 = local_14 + 1;
      iVar5 = iVar5 + 0x78;
    } while (local_14 < (uint)((iVar7 - iVar6) / 0x78));
  }
  (this->computerSystem)->renderFiles((iVar7 - iVar6) / 0x78);
  ghidra::lib::vector___Tidy((ghidra::vector *)&stack0x00000008);
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall Screen_PC::cmd_VIEW(Screen_PC *this,char param_1,basic_string<> *param_3,int param_4)
void Screen_PC::cmd_VIEW(bool hg_pdb_p0, std::vector<std::string> hg_pdb_p1)

{
  char param_1 = (char)hg_pdb_p0;
  std::string * & param_3 = *(std::string * *)&hg_pdb_p1;
  int & param_4 = *(int *)((char *)&hg_pdb_p1 + 4);
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xffffff6c[1] = {0};  // [pseudo] address of an unnamed stack slot
  std::string *pbVar1;
  uint uVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  TextEngine *this_00;
  char *this_01;
  TextEngine *this_02;
  TextEngine *this_03;
  std::string *pbVar6;
  int iVar7;
  TextEngine *this_04;
  TextEngine *this_05;
  nothrow_t *pnVar8;
  int iVar9;
  std::string *pbVar10;
  uint uVar11;
  uint unaff_EDI;
  std::string abStack_d4 [16];
  undefined4 uStack_c4;
  std::string abStack_bc [24];
  undefined **local_a4;
  code *local_a0;
  std::string *local_64;
  int local_60;
  uint local_58;
  std::string *local_54;
  std::string *local_50;
  std::string *local_4c;
  char local_45;
  std::string *local_44 [4];
  int local_34;
  uint local_30;
  std::string *local_2c [4];
  int local_1c;
  uint local_18;
  char *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined1 local_8;
  undefined3 uStack_7;
  
  // [seh] puStack_c = &DAT_005c86f8;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar4 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  uStack_7 = 0;
  local_14 = pcVar4;
  if (param_1 != '\0') {
    local_a0 = (code *)0x54863f;
    ghidra::str::assign
              ((std::string *)&stack0xffffff6c,"`3File Viewer v1.89 by Ventarii Corp",0x24);
    (this->textEngine)->addLine(*(std::string *)(&stack0xffffff6c));
    local_a0 = (code *)0x548669;
    ghidra::str::assign
              ((std::string *)&stack0xffffff6c,"`3VIEW [filename]`2: view the contents of a file"
               ,0x30);
    (this->textEngine)->addLine(*(std::string *)(&stack0xffffff6c));
    goto LAB_00548daa;
  }
  iVar7 = param_4 - (int)param_3 >> 0x1f;
  if ((param_4 - (int)param_3) / 0x18 + iVar7 == iVar7) {
    cmd_VIEW(false, std::vector<std::string>());
    goto LAB_00548daa;
  }
  ghidra::str::ctor((std::string *)&stack0xffffff6c,param_3);
  splitStringBy(*(std::string *)(&stack0xffffff6c), '.');
  // [seh] local_8 = 1;
  local_54 = local_64;
  if (0xf < *(uint *)(local_64 + 0x14)) {
    local_54 = *(std::string **)local_64;
  }
  ghidra::lib::transform___x28_x29();
  local_45 = '\0';
  local_54 = (std::string *)0x0;
  iVar7 = (*(int *)&this->commandsEnd) - (*(int *)&this->commandsBegin) >> 0x1f;
  pbVar6 = local_64;
  if (((*(int *)&this->commandsEnd) - (*(int *)&this->commandsBegin)) / 0x78 + iVar7 == iVar7) {
LAB_00548a01:
    local_58 = 0;
    if (*(int *)((*(int *)&this->computerSystem) + 0x78) - *(int *)((*(int *)&this->computerSystem) + 0x74) >> 2 != 0) {
      do {
        ghidra::str::ctor((std::string *)local_2c,pbVar6);
        // [seh] local_8 = 3;
        ghidra::str::append((std::string *)local_2c,".",1);
        pbVar6 = local_64 + 0x18;
        if ((std::string *)0xf < *(std::string **)(local_64 + 0x2c)) {
          pbVar6 = *(std::string **)(local_64 + 0x18);
        }
        ghidra::str::append
                  ((std::string *)local_2c,(char *)pbVar6,
                   (uint)*(std::string **)(local_64 + 0x28));
        local_54 = local_64;
        pbVar6 = local_64;
        if (0xf < *(uint *)(local_64 + 0x14)) {
          local_54 = *(std::string **)local_64;
          pbVar6 = *(std::string **)local_64;
        }
        pbVar10 = local_64;
        if (0xf < *(uint *)(local_64 + 0x14)) {
          pbVar10 = *(std::string **)local_64;
        }
        iVar9 = 0;
        iVar7 = (int)(pbVar6 + *(uint *)(local_64 + 0x10)) - (int)pbVar10;
        if (pbVar6 + *(uint *)(local_64 + 0x10) < pbVar10) {
          iVar7 = 0;
        }
        local_50 = pbVar10;
        local_4c = (std::string *)iVar7;
        if (iVar7 != 0) {
          do {
            iVar5 = tolower((int)*(char *)(pbVar10 + iVar9));
            local_54[iVar9] = SUB41(iVar5,0);
            iVar9 = iVar9 + 1;
          } while (iVar9 != iVar7);
        }
        uVar2 = local_58;
        pbVar6 = local_64;
        local_4c = *(std::string **)((*(int *)&this->computerSystem) + 0x74);
        pbVar10 = local_64;
        if (0xf < *(uint *)(local_64 + 0x14)) {
          pbVar10 = *(std::string **)local_64;
        }
        bVar3 = ghidra::lib::_Traits_equal___x28_x29((char *)pbVar10,*(uint *)(local_64 + 0x10),pcVar4,unaff_EDI);
        uVar11 = local_58;
        if (bVar3) {
          local_45 = '\x01';
          if (**(int **)(local_4c + uVar2 * 4) == 0) {
            ghidra::str::ctor
                      ((std::string *)local_44,
                       (std::string *)(*(int **)(local_4c + uVar2 * 4) + 1));
            // [seh] local_8 = 4;
            local_50 = (std::string *)local_44;
            if (0xf < local_30) {
              local_50 = local_44[0];
            }
            pbVar6 = (std::string *)local_44;
            if (0xf < local_30) {
              pbVar6 = local_44[0];
            }
            iVar9 = (int)(local_50 + local_34) - (int)pbVar6;
            iVar7 = 0;
            if (local_50 + local_34 < pbVar6) {
              iVar9 = 0;
            }
            if (iVar9 != 0) {
              do {
                iVar5 = toupper((int)((char *)pbVar6)[iVar7]);
                ((char *)local_50)[iVar7] = SUB41(iVar5,0);
                iVar7 = iVar7 + 1;
              } while (iVar7 != iVar9);
            }
            ghidra::str::append((std::string *)local_44,".TXT",4);
            local_a4 = std::_Func_impl_no_alloc<>::vftable;
            local_a0 = ghidra::member_code(&ComputerSystem::doneWithFile);
            local_4c = abStack_bc;
            // [seh] local_8 = 5;
            uStack_c4 = 0x548bbe;
            ghidra::str::ctor
                      ((std::string *)abStack_bc,(std::string *)local_44);
            uVar11 = local_58;
            // [seh] local_8 = 6;
            ghidra::str::ctor
                      (abStack_d4,
                       (std::string *)
                       (*(int *)(*(int *)((*(int *)&this->computerSystem) + 0x74) + local_58 * 4) + 0x1c));
            // [seh] local_8 = 4;
            (this->textEngine)->showDocument(*(std::string *)(abStack_bc), *(std::string *)(abStack_d4), std::function<void __cdecl(void)>());
            // [seh] local_8 = 3;
            *(undefined4 *)((*(int *)&this->computerSystem) + 8) = 3;
            pbVar6 = local_64;
            if (0xf < local_30) {
              pnVar8 = (nothrow_t *)(local_30 + 1);
              pbVar6 = local_44[0];
              if ((nothrow_t *)0xfff < pnVar8) {
                pbVar6 = *(std::string **)(local_44[0] + -4);
                pnVar8 = (nothrow_t *)(local_30 + 0x24);
                if ((std::string *)0x1f < local_44[0] + (-4 - (int)pbVar6)) {
LAB_005489f1:
                    // WARNING: Subroutine does not return
                  _invalid_parameter_noinfo_noreturn();
                }
              }
              operator_delete(pbVar6,pnVar8);
              pbVar6 = local_64;
            }
          }
          else {
            local_54 = (std::string *)local_2c;
            if (0xf < local_18) {
              local_54 = local_2c[0];
            }
            pbVar6 = (std::string *)local_2c;
            if (0xf < local_18) {
              pbVar6 = local_2c[0];
            }
            local_4c = local_54 + local_1c + -(int)pbVar6;
            pbVar10 = (std::string *)0x0;
            if (local_54 + local_1c < pbVar6) {
              local_4c = (std::string *)0x0;
            }
            if (local_4c != (std::string *)0x0) {
              pbVar1 = local_54 + -(int)pbVar6;
              local_54 = pbVar1;
              do {
                iVar7 = toupper((int)*(char *)pbVar6);
                pbVar10 = pbVar10 + 1;
                pbVar1[(int)pbVar6] = SUB41(iVar7,0);
                pbVar6 = pbVar6 + 1;
              } while (pbVar10 != local_4c);
            }
            local_a0 = (code *)0x548cbe;
            ghidra::str::assign
                      ((std::string *)&stack0xffffff6c,"`3File Viewer v1.89 by Ventarii Corp",
                       0x24);
            (this->textEngine)->addLine(*(std::string *)(&stack0xffffff6c));
            local_a0 = (code *)0x548ce8;
            ghidra::str::assign
                      ((std::string *)&stack0xffffff6c,"`0** IMAGE FILE **",0x12);
            (this->textEngine)->addLine(*(std::string *)(&stack0xffffff6c));
            (this_04)->addLinef((*(char **)&this->textEngine));
            (this_05)->addLinef((*(char **)&this->textEngine));
            uVar11 = local_58;
            pbVar6 = local_64;
          }
        }
        // [seh] local_8 = 1;
        if (0xf < local_18) {
          pnVar8 = (nothrow_t *)(local_18 + 1);
          pbVar6 = local_2c[0];
          if ((nothrow_t *)0xfff < pnVar8) {
            pbVar6 = *(std::string **)(local_2c[0] + -4);
            pnVar8 = (nothrow_t *)(local_18 + 0x24);
            if ((std::string *)0x1f < local_2c[0] + (-4 - (int)pbVar6)) goto LAB_005489f1;
          }
          operator_delete(pbVar6,pnVar8);
          pbVar6 = local_64;
        }
        local_58 = uVar11 + 1;
      } while (local_58 <
               (uint)(*(int *)((*(int *)&this->computerSystem) + 0x78) -
                      *(int *)((*(int *)&this->computerSystem) + 0x74) >> 2));
      if (local_45 != '\0') goto LAB_00548da2;
    }
    local_a0 = (code *)0x548d9a;
    ghidra::str::assign((std::string *)&stack0xffffff6c,"`$file not found",0x10);
    (this->textEngine)->addLine(*(std::string *)(&stack0xffffff6c));
  }
  else {
    local_58 = 0;
    do {
      pbVar10 = pbVar6;
      if (0xf < *(uint *)(pbVar6 + 0x14)) {
        pbVar10 = *(std::string **)pbVar6;
      }
      local_50 = pbVar6;
      bVar3 = ghidra::lib::_Traits_equal___x28_x29((char *)pbVar10,*(uint *)(pbVar6 + 0x10),pcVar4,unaff_EDI);
      if ((bVar3) && (1 < (uint)((local_60 - (int)local_50) / 0x18))) {
        local_50 = pbVar6 + 0x18;
        if (0xf < *(uint *)(pbVar6 + 0x2c)) {
          local_50 = *(std::string **)local_50;
        }
        ghidra::lib::transform___x28_x29();
        pbVar6 = local_64;
        local_50 = *(std::string **)(local_64 + 0x28);
        bVar3 = ghidra::lib::_Traits_equal___x28_x29("EXE",3,pcVar4,unaff_EDI);
        if (((bVar3) && (*(char *)((*(int *)&this->commandsBegin) + 0x48 + local_58) != '\0')) ||
           ((bVar3 = ghidra::lib::_Traits_equal___x28_x29("COM",3,pcVar4,unaff_EDI), bVar3 &&
            (*(char *)((*(int *)&this->commandsBegin) + 0x48 + local_58) == '\0')))) {
          local_45 = '\x01';
          ghidra::str::ctor((std::string *)local_2c,pbVar6);
          // [seh] local_8 = 2;
          ghidra::str::append((std::string *)local_2c,".",1);
          pbVar6 = local_64 + 0x18;
          if (0xf < *(uint *)(local_64 + 0x2c)) {
            pbVar6 = *(std::string **)(local_64 + 0x18);
          }
          ghidra::str::append
                    ((std::string *)local_2c,(char *)pbVar6,*(uint *)(local_64 + 0x28));
          ghidra::lib::transform___x28_x29();
          local_a0 = (code *)0x5488cf;
          ghidra::str::assign
                    ((std::string *)&stack0xffffff6c,"`3File Viewer v1.89 by Ventarii Corp",0x24)
          ;
          (this->textEngine)->addLine(*(std::string *)(&stack0xffffff6c));
          local_a0 = (code *)0x5488f9;
          ghidra::str::assign((std::string *)&stack0xffffff6c,"`0** BINARY FILE **",0x13)
          ;
          (this->textEngine)->addLine(*(std::string *)(&stack0xffffff6c));
          (this_00)->addLinef((*(char **)&this->textEngine));
          this_01 = "!APPLICATION";
          if (*(char *)((*(int *)&this->commandsBegin) + 0x48 + local_58) == '\0') {
            this_01 = "0UTILITY";
          }
          ((TextEngine *)this_01)->addLinef((*(char **)&this->textEngine));
          (this_02)->addLinef((*(char **)&this->textEngine));
          (this_03)->addLinef((*(char **)&this->textEngine));
          // [seh] local_8 = 1;
          pbVar6 = local_64;
          if (0xf < local_18) {
            pnVar8 = (nothrow_t *)(local_18 + 1);
            pbVar6 = local_2c[0];
            if ((nothrow_t *)0xfff < pnVar8) {
              pbVar6 = *(std::string **)(local_2c[0] + -4);
              pnVar8 = (nothrow_t *)(local_18 + 0x24);
              if ((std::string *)0x1f < local_2c[0] + (-4 - (int)pbVar6)) goto LAB_005489f1;
            }
            operator_delete(pbVar6,pnVar8);
            pbVar6 = local_64;
          }
        }
      }
      local_54 = local_54 + 1;
      local_58 = local_58 + 0x78;
    } while (local_54 < (std::string *)(((*(int *)&this->commandsEnd) - (*(int *)&this->commandsBegin)) / 0x78));
    if (local_45 == '\0') goto LAB_00548a01;
  }
LAB_00548da2:
  ghidra::lib::vector___Tidy((ghidra::vector *)&local_64);
LAB_00548daa:
  ghidra::lib::vector___Tidy((ghidra::vector *)&param_3);
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((uint)local_14 ^ (uint)&stack0xfffffffc);
  return;
}


// Ghidra: void __thiscall Screen_PC::cmd_DEL(Screen_PC *this,char param_1,basic_string<> *param_3,int param_4)
void Screen_PC::cmd_DEL(bool hg_pdb_p0, std::vector<std::string> hg_pdb_p1)

{
  char param_1 = (char)hg_pdb_p0;
  std::string * & param_3 = *(std::string * *)&hg_pdb_p1;
  int & param_4 = *(int *)((char *)&hg_pdb_p1 + 4);
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char cVar1;
  bool bVar2;
  void *pvVar3;
  uint uVar4;
  Screen_PC *pSVar5;
  bool bVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  nothrow_t *pnVar11;
  TextEngine *pTVar12;
  uint *puVar13;
  uint *puVar14;
  int iVar15;
  char *pcVar16;
  uint unaff_EDI;
  void *pvVar17;
  char *pcVar18;
  std::string local_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  char *local_64;
  void *local_48 [4];
  undefined4 local_38;
  uint local_34;
  char *local_30 [3];
  char *local_24;
  uint *local_20;
  uint local_1c;
  int local_18;
  Screen_PC *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c8730;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar7 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  local_14 = this;
  if (param_1 == '\0') {
    iVar8 = param_4 - (int)param_3 >> 0x1f;
    if ((param_4 - (int)param_3) / 0x18 + iVar8 == iVar8) {
      uStack_68 = 1;
      local_64 = (char *)0x0;
      uStack_6c = 0x548e79;
      cmd_DEL(false, std::vector<std::string>());
    }
    else {
      ghidra::str::ctor(local_70,param_3);
      splitStringBy(*(std::string *)(local_70), '.');
      // [seh] local_8 = CONCAT31(local_8._1_3_,1);
      local_64 = local_30[0];
      if (0xf < *(uint *)(local_30[0] + 0x14)) {
        local_64 = *(char **)local_30[0];
      }
      uStack_68 = 0x548ece;
      ghidra::lib::transform___x28_x29();
      local_1c = 0;
      bVar2 = false;
      iVar8 = (*(int *)&local_14->commandsEnd) - (*(int *)&local_14->commandsBegin) >> 0x1f;
      pcVar18 = local_30[0];
      if (((*(int *)&local_14->commandsEnd) - (*(int *)&local_14->commandsBegin)) / 0x78 + iVar8 != iVar8) {
        local_18 = 0;
        do {
          pcVar10 = pcVar18;
          if (0xf < *(uint *)(pcVar18 + 0x14)) {
            pcVar10 = *(char **)pcVar18;
          }
          local_64 = (char *)0x548f29;
          bVar6 = ghidra::lib::_Traits_equal___x28_x29(pcVar10,*(uint *)(pcVar18 + 0x10),pcVar7,unaff_EDI);
          if (bVar6) {
            puVar14 = (uint *)(pcVar18 + 0x18);
            puVar13 = puVar14;
            local_20 = puVar14;
            if (0xf < *(uint *)(pcVar18 + 0x2c)) {
              local_20 = (uint *)*puVar14;
              puVar13 = (uint *)*puVar14;
            }
            if (0xf < *(uint *)(pcVar18 + 0x2c)) {
              puVar14 = (uint *)*puVar14;
            }
            iVar8 = ((int)puVar13 + *(int *)(pcVar18 + 0x28)) - (int)puVar14;
            iVar15 = 0;
            if ((uint *)((int)puVar13 + *(int *)(pcVar18 + 0x28)) < puVar14) {
              iVar8 = 0;
            }
            local_24 = (char *)iVar8;
            if (iVar8 != 0) {
              do {
                iVar9 = toupper((int)*(char *)(iVar15 + (int)puVar14));
                *(char *)(iVar15 + (int)local_20) = (char)iVar9;
                iVar15 = iVar15 + 1;
                pcVar18 = local_30[0];
              } while (iVar15 != iVar8);
            }
            local_24 = *(char **)(pcVar18 + 0x28);
            local_64 = (char *)0x548faf;
            bVar6 = ghidra::lib::_Traits_equal___x28_x29("EXE",3,pcVar7,unaff_EDI);
            if ((!bVar6) || (*(char *)((*(int *)&local_14->commandsBegin) + 0x48 + local_18) == '\0')) {
              local_64 = (char *)0x548fde;
              bVar6 = ghidra::lib::_Traits_equal___x28_x29("COM",3,pcVar7,unaff_EDI);
              if ((!bVar6) || (*(char *)((*(int *)&local_14->commandsBegin) + 0x48 + local_18) != '\0'))
              goto LAB_00549029;
            }
            bVar2 = true;
            local_70[0] = (std::string)0x0;
            ghidra::str::assign(local_70,"`$cannot delete system file",0x1b);
            (local_14->textEngine)->addLine(*(std::string *)(local_70));
            pcVar18 = local_30[0];
          }
LAB_00549029:
          local_1c = local_1c + 1;
          local_18 = local_18 + 0x78;
        } while (local_1c < (uint)(((*(int *)&local_14->commandsEnd) - (*(int *)&local_14->commandsBegin)) / 0x78));
      }
      pcVar10 = pcVar18;
      local_20 = (uint *)pcVar18;
      if (0xf < *(uint *)(pcVar18 + 0x14)) {
        local_20 = *(uint **)pcVar18;
        pcVar10 = *(char **)pcVar18;
      }
      pcVar16 = pcVar18;
      if (0xf < *(uint *)(pcVar18 + 0x14)) {
        pcVar16 = *(char **)pcVar18;
      }
      iVar8 = (int)(pcVar10 + *(int *)(pcVar18 + 0x10)) - (int)pcVar16;
      iVar15 = 0;
      if (pcVar10 + *(int *)(pcVar18 + 0x10) < pcVar16) {
        iVar8 = 0;
      }
      local_24 = (char *)iVar8;
      if (iVar8 != 0) {
        do {
          iVar9 = tolower((int)pcVar16[iVar15]);
          *(char *)((int)local_20 + iVar15) = (char)iVar9;
          iVar15 = iVar15 + 1;
          pcVar18 = local_30[0];
        } while (iVar15 != iVar8);
      }
      puVar14 = (uint *)(pcVar18 + 0x18);
      puVar13 = puVar14;
      local_20 = puVar14;
      if (0xf < *(uint *)(pcVar18 + 0x2c)) {
        local_20 = (uint *)*puVar14;
        puVar13 = (uint *)*puVar14;
      }
      if (0xf < *(uint *)(pcVar18 + 0x2c)) {
        puVar14 = (uint *)*puVar14;
      }
      pcVar10 = (char *)(((int)puVar13 + *(int *)(pcVar18 + 0x28)) - (int)puVar14);
      pcVar16 = (char *)0x0;
      if ((uint)((int)puVar13 + *(int *)(pcVar18 + 0x28)) < (uint)puVar14) {
        pcVar10 = (char *)0x0;
      }
      local_24 = pcVar10;
      if (pcVar10 != (char *)0x0) {
        do {
          iVar8 = toupper((int)pcVar16[(int)puVar14]);
          pcVar16[(int)local_20] = (char)iVar8;
          pcVar16 = pcVar16 + 1;
          pcVar18 = local_30[0];
        } while (pcVar16 != pcVar10);
      }
      local_20 = (uint *)0x0;
      iVar8 = (*(int *)&local_14->computerSystem);
      if (*(int *)(iVar8 + 0x78) - *(int *)(iVar8 + 0x74) >> 2 != 0) {
        do {
          local_1c = (int)local_20 * 4;
          pcVar10 = pcVar18;
          if (0xf < *(uint *)(pcVar18 + 0x14)) {
            pcVar10 = *(char **)pcVar18;
          }
          local_64 = (char *)0x549160;
          bVar6 = ghidra::lib::_Traits_equal___x28_x29(pcVar10,*(uint *)(pcVar18 + 0x10),pcVar7,unaff_EDI);
          if (bVar6) {
            ghidra::str::ctor
                      ((std::string *)local_48,(std::string *)(pcVar18 + 0x18));
            uVar4 = local_34;
            pvVar3 = local_48[0];
            iVar15 = 0;
            do {
              pcVar18 = ((char **)&PTR_s_TXT_005e017c)[iVar15];
              local_24 = pcVar18 + 1;
              pcVar10 = pcVar18;
              do {
                cVar1 = *pcVar10;
                pcVar10 = pcVar10 + 1;
              } while (cVar1 != '\0');
              local_64 = (char *)0x5491ad;
              bVar6 = ghidra::lib::_Traits_equal___x28_x29(pcVar18,(int)pcVar10 - (int)local_24,pcVar7,unaff_EDI);
              if (bVar6) {
                if (uVar4 < 0x10) goto LAB_00549221;
                pnVar11 = (nothrow_t *)(uVar4 + 1);
                pvVar17 = pvVar3;
                if ((nothrow_t *)0xfff < pnVar11) {
                  pvVar17 = *(void **)((int)pvVar3 + -4);
                  pnVar11 = (nothrow_t *)(uVar4 + 0x24);
                  if (0x1f < (uint)((int)pvVar3 + (-4 - (int)pvVar17))) goto LAB_005492b8;
                }
                local_64 = (char *)0x54921e;
                operator_delete(pvVar17,pnVar11);
                goto LAB_00549221;
              }
              iVar15 = iVar15 + 1;
            } while (iVar15 < 2);
            if (0xf < uVar4) {
              pnVar11 = (nothrow_t *)(uVar4 + 1);
              pvVar17 = pvVar3;
              if ((nothrow_t *)0xfff < pnVar11) {
                pvVar17 = *(void **)((int)pvVar3 + -4);
                pnVar11 = (nothrow_t *)(uVar4 + 0x24);
                if (0x1f < (uint)((int)pvVar3 + (-4 - (int)pvVar17))) {
LAB_005492b8:
                    // WARNING: Subroutine does not return
                  _invalid_parameter_noinfo_noreturn();
                }
              }
              local_64 = (char *)0x5491e7;
              operator_delete(pvVar17,pnVar11);
            }
            iVar15 = 2;
LAB_00549221:
            pSVar5 = local_14;
            local_48[0] = (void *)((uint)local_48[0] & 0xffffff00);
            local_34 = 0xf;
            iVar8 = (*(int *)&local_14->computerSystem);
            local_38 = 0;
            pcVar18 = local_30[0];
            if (iVar15 == **(int **)(local_1c + *(int *)(iVar8 + 0x74))) {
              local_70[0] = (std::string)0x0;
              ghidra::str::assign(local_70,"`$file is write-protected",0x19);
              pTVar12 = pSVar5->textEngine;
              goto LAB_0054928f;
            }
          }
          local_20 = (uint *)((int)local_20 + 1);
        } while (local_20 < (uint *)(*(int *)(iVar8 + 0x78) - *(int *)(iVar8 + 0x74) >> 2));
      }
      pSVar5 = local_14;
      if (!bVar2) {
        local_70[0] = (std::string)0x0;
        ghidra::str::assign(local_70,"`$file not found",0x10);
        pTVar12 = pSVar5->textEngine;
LAB_0054928f:
        (pTVar12)->addLine(*(std::string *)(local_70));
      }
      ghidra::lib::vector___Tidy((ghidra::vector *)local_30);
    }
  }
  else {
    local_70[0] = (std::string)0x0;
    ghidra::str::assign(local_70,"`3DEL [filename]`2: delete a file",0x21);
    (this->textEngine)->addLine(*(std::string *)(local_70));
  }
  ghidra::lib::vector___Tidy((ghidra::vector *)&param_3);
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall Screen_PC::cmd_News(Screen_PC *this,char param_1)
void Screen_PC::cmd_News(char param_1)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0x00000008[1] = {0};  // [pseudo] address of an unnamed stack slot
  std::string local_34 [16];
  undefined4 local_24;
  undefined4 local_20;
  uint uStack_1c;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c8758;
  // [seh] local_10 = ExceptionList;
  // [cookie] uStack_1c = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  if (param_1 == '\0') {
    local_20 = 0x5493d9;
    (this->computerSystem)->showArticles();
  }
  else {
    local_24 = 0;
    local_20 = 0xf;
    local_34[0] = (std::string)0x0;
    ghidra::str::assign(local_34,"`0NEWS.EXE`3 by Tribalt Precision",0x21);
    (this->textEngine)->addLine(*(std::string *)(local_34));
    local_24 = 0;
    local_20 = 0xf;
    local_34[0] = (std::string)0x0;
    ghidra::str::assign(local_34,"`3Version: 2.86",0xf);
    (this->textEngine)->addLine(*(std::string *)(local_34));
    local_24 = 0;
    local_20 = 0xf;
    local_34[0] = (std::string)0x0;
    ghidra::str::assign(local_34,"`3Usage:",8);
    (this->textEngine)->addLine(*(std::string *)(local_34));
    local_24 = 0;
    local_20 = 0xf;
    local_34[0] = (std::string)0x0;
    ghidra::str::assign(local_34,"`0 NEWS.EXE",0xb);
    (this->textEngine)->addLine(*(std::string *)(local_34));
  }
  local_20 = 0x5493e1;
  ghidra::lib::vector___Tidy((ghidra::vector *)&stack0x00000008);
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall Screen_PC::cmd_Email(Screen_PC *this,char param_1)
void Screen_PC::cmd_Email(char param_1)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0x00000008[1] = {0};  // [pseudo] address of an unnamed stack slot
  std::string local_34 [16];
  undefined4 local_24;
  undefined4 local_20;
  uint uStack_1c;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c8758;
  // [seh] local_10 = ExceptionList;
  // [cookie] uStack_1c = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  // [seh] local_8 = 0;
  if (param_1 == '\0') {
    local_20 = 0x5494e9;
    (this->computerSystem)->showEmails();
  }
  else {
    local_24 = 0;
    local_20 = 0xf;
    local_34[0] = (std::string)0x0;
    ghidra::str::assign(local_34,"`0MAIL.EXE`3 by Tribalt Precision",0x21);
    (this->textEngine)->addLine(*(std::string *)(local_34));
    local_24 = 0;
    local_20 = 0xf;
    local_34[0] = (std::string)0x0;
    ghidra::str::assign(local_34,"`3Version: 3.02",0xf);
    (this->textEngine)->addLine(*(std::string *)(local_34));
    local_24 = 0;
    local_20 = 0xf;
    local_34[0] = (std::string)0x0;
    ghidra::str::assign(local_34,"`3Usage:",8);
    (this->textEngine)->addLine(*(std::string *)(local_34));
    local_24 = 0;
    local_20 = 0xf;
    local_34[0] = (std::string)0x0;
    ghidra::str::assign(local_34,"`0 MAIL.EXE",0xb);
    (this->textEngine)->addLine(*(std::string *)(local_34));
  }
  local_20 = 0x5494f1;
  ghidra::lib::vector___Tidy((ghidra::vector *)&stack0x00000008);
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: basic_string<> * __thiscall Screen_PC::getCurrentBootString(Screen_PC *this)
std::string * Screen_PC::getCurrentBootString()

{
  std::string *in_stack_00000004;
  
  *(undefined4 *)(in_stack_00000004 + 0x10) = 0;
  *(undefined4 *)(in_stack_00000004 + 0x14) = 0xf;
  *in_stack_00000004 = (std::string)0x0;
  ghidra::str::assign(in_stack_00000004,"booting",7);
  return in_stack_00000004;
}

