// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall SensorManager::down(SensorManager *this,Ship *param_1)
void SensorManager::down(Ship * param_1)

{
  auto this_ = (decltype(this))this;  // [this-reuse]
  NetworkData *extraout_ECX;
  uint in_stack_ffffffc0;
  double in_stack_ffffffc4;
  double in_stack_ffffffcc;
  
  if (((byte *)g_gameLogic)[0x71] != (byte)0x0) {
    if (ghidra::Singleton<void>::instance == (NetworkData *)0x0) {
      ghidra::Singleton<void>::instance = operator_new(1);
      this_ = (SensorManager *)extraout_ECX;
    }
    ((NetworkData *)this_)->sendShipCommand(0x70,(double)((ulonglong)in_stack_ffffffc0 << 0x20),
               in_stack_ffffffc4,in_stack_ffffffcc);
    return;
  }
  (param_1)->selectNextValidSensorObject();
  return;
}


// Ghidra: void __thiscall SensorManager::up(SensorManager *this,Ship *param_1)
void SensorManager::up(Ship * param_1)

{
  auto this_ = (decltype(this))this;  // [this-reuse]
  NetworkData *extraout_ECX;
  uint in_stack_ffffffc0;
  double in_stack_ffffffc4;
  double in_stack_ffffffcc;
  
  if (((byte *)g_gameLogic)[0x71] != (byte)0x0) {
    if (ghidra::Singleton<void>::instance == (NetworkData *)0x0) {
      ghidra::Singleton<void>::instance = operator_new(1);
      this_ = (SensorManager *)extraout_ECX;
    }
    ((NetworkData *)this_)->sendShipCommand(0x71,(double)((ulonglong)in_stack_ffffffc0 << 0x20),
               in_stack_ffffffc4,in_stack_ffffffcc);
    return;
  }
  (param_1)->selectPrevValidSensorObject();
  return;
}


// Ghidra: void __thiscall SensorManager::left(SensorManager *this,Ship *param_1)
void SensorManager::left(Ship * param_1)

{
  auto this_ = (decltype(this))this;  // [this-reuse]
  int iVar1;
  NetworkData *extraout_ECX;
  uint unaff_EBP;
  undefined4 unaff_retaddr;
  double in_stack_00000008;
  
  if (((byte *)g_gameLogic)[0x71] != (byte)0x0) {
    if (ghidra::Singleton<void>::instance == (NetworkData *)0x0) {
      ghidra::Singleton<void>::instance = operator_new(1);
      this_ = (SensorManager *)extraout_ECX;
    }
    ((NetworkData *)this_)->sendShipCommand(0x73,(double)((ulonglong)unaff_EBP << 0x20),
               (double)CONCAT44(param_1,unaff_retaddr),in_stack_00000008);
    return;
  }
  iVar1 = 0;
  if (-1 < *(int *)((char *)param_1 + 0xfc) + -1) {
    iVar1 = *(int *)((char *)param_1 + 0xfc) + -1;
  }
  *(int *)((char *)param_1 + 0xfc) = iVar1;
  return;
}


// Ghidra: void __thiscall SensorManager::right(SensorManager *this,Ship *param_1)
void SensorManager::right(Ship * param_1)

{
  auto this_ = (decltype(this))this;  // [this-reuse]
  int iVar1;
  NetworkData *extraout_ECX;
  uint unaff_EBP;
  undefined4 unaff_retaddr;
  double in_stack_00000008;
  
  if (((byte *)g_gameLogic)[0x71] != (byte)0x0) {
    if (ghidra::Singleton<void>::instance == (NetworkData *)0x0) {
      ghidra::Singleton<void>::instance = operator_new(1);
      this_ = (SensorManager *)extraout_ECX;
    }
    ((NetworkData *)this_)->sendShipCommand(0x72,(double)((ulonglong)unaff_EBP << 0x20),
               (double)CONCAT44(param_1,unaff_retaddr),in_stack_00000008);
    return;
  }
  iVar1 = *(int *)((char *)param_1 + 0xfc) + 1;
  if (3 < iVar1) {
    iVar1 = 3;
  }
  *(int *)((char *)param_1 + 0xfc) = iVar1;
  return;
}


// Ghidra: bool __thiscall SensorManager::keyPressed(SensorManager *this,KeyCode param_1)
bool SensorManager::keyPressed(KeyCode param_1)

{
  NetworkData *extraout_ECX;
  Ship *this_00;
  uint in_stack_ffffffc0;
  double in_stack_ffffffc4;
  double in_stack_ffffffcc;
  
  if ((((int)param_1 == 0x1c) || ((int)param_1 == 0x25)) || ((int)param_1 == 0x92)) {
    this_00 = *(Ship **)((char *)g_gameData + 0xd0);
    if (((byte *)g_gameLogic)[0x71] != (byte)0x0) {
      if (ghidra::Singleton<void>::instance == (NetworkData *)0x0) {
        ghidra::Singleton<void>::instance = operator_new(1);
        this_00 = (Ship *)extraout_ECX;
      }
      ((NetworkData *)this_00)->sendShipCommand(0x71,(double)((ulonglong)in_stack_ffffffc0 << 0x20),
                 in_stack_ffffffc4,in_stack_ffffffcc);
      return true;
    }
    (this_00)->selectPrevValidSensorObject();
    return true;
  }
  if ((((int)param_1 != 0x1d) && ((int)param_1 != 0x2b)) && ((int)param_1 != 0x8e)) {
    if ((((int)param_1 != 0x1a) && ((int)param_1 != 0x27)) && ((int)param_1 != 0x7c)) {
      if ((((int)param_1 != 0x1b) && ((int)param_1 != 0x29)) && ((int)param_1 != 0x7f)) {
        return false;
      }
      right(*(Ship **)((char *)g_gameData + 0xd0));
      return true;
    }
    left(*(Ship **)((char *)g_gameData + 0xd0));
    return true;
  }
  down(*(Ship **)((char *)g_gameData + 0xd0));
  return true;
}
