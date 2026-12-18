// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// PDB: ?getDataFunction@ShipNumericalData@@YA?AV?$function@$$A6ANPAVShip@@H@Z@std@@W4ShipDataType@EShipDataType@@@Z
//    = returns std::function<double(Ship*,int)> by value (sret in ECX; enum in EDX)
ghidra::lib::function_t * ShipNumericalData::getDataFunction(ShipDataType param_1)

{
  undefined4 *in_ECX = (undefined4 *)operator_new(0x28);  // [pdb-sret] hidden return storage (MSVC std::function 0x28 bytes)
  undefined4 in_EDX = *(undefined4 *)&param_1;
  
  switch(in_EDX) {
  default:
    in_ECX[1] = (undefined4)(uintptr_t)returnNothing;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 1:
    in_ECX[1] = (undefined4)(uintptr_t)getPowerLevel;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 2:
    in_ECX[1] = (undefined4)(uintptr_t)getPowerLevelPercent;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 3:
    in_ECX[1] = (undefined4)(uintptr_t)getPowerFlow;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 4:
    in_ECX[1] = (undefined4)(uintptr_t)getPowerFlowPercent;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 5:
    in_ECX[1] = (undefined4)(uintptr_t)getPowerGeneration;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 6:
    in_ECX[1] = (undefined4)(uintptr_t)getPowerGenerationPercent;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 7:
    in_ECX[1] = (undefined4)(uintptr_t)getPowerDrain;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 8:
    in_ECX[1] = (undefined4)(uintptr_t)getPowerDrainPercent;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 9:
    in_ECX[1] = (undefined4)(uintptr_t)getDesiredDirection;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 10:
    in_ECX[1] = (undefined4)(uintptr_t)getMotionAngle;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0xb:
    in_ECX[1] = (undefined4)(uintptr_t)getDirection;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0xc:
    in_ECX[1] = (undefined4)(uintptr_t)getCurrentSpeed;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0xd:
    in_ECX[1] = (undefined4)(uintptr_t)getCurrentSpeedPercent;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0xe:
    in_ECX[1] = (undefined4)(uintptr_t)getExteriorPressure;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0xf:
    in_ECX[1] = (undefined4)(uintptr_t)getInteriorPressure;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x10:
    in_ECX[1] = (undefined4)(uintptr_t)getAirlockPressure;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x11:
    in_ECX[1] = (undefined4)(uintptr_t)getTemperature;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x12:
    in_ECX[1] = (undefined4)(uintptr_t)getCurrentDistanceToNavObject;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x13:
    in_ECX[1] = (undefined4)(uintptr_t)getCurrentBearingToNavObject;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x14:
    in_ECX[1] = (undefined4)(uintptr_t)getNebulaDensity;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x15:
    in_ECX[1] = (undefined4)(uintptr_t)getNebulaDensity;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x16:
    in_ECX[1] = (undefined4)(uintptr_t)getTubeSelected;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x17:
    in_ECX[1] = (undefined4)(uintptr_t)getAmountOwedToDockedStation;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x18:
    in_ECX[1] = (undefined4)(uintptr_t)getAmountOwedToCommsStation;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x1a:
    in_ECX[1] = (undefined4)(uintptr_t)getCurrentTubeSpinUpPercent;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x1b:
    in_ECX[1] = (undefined4)(uintptr_t)getTubeSpinUpPercent;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x1c:
    in_ECX[1] = (undefined4)(uintptr_t)getEngCurrentRepairPercent;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x1d:
    in_ECX[1] = (undefined4)(uintptr_t)getJumpSolution;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x1e:
    in_ECX[1] = (undefined4)(uintptr_t)getMainDrivePowerLevel;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x1f:
    in_ECX[1] = (undefined4)(uintptr_t)getHullHeatTemperature;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x20:
    in_ECX[1] = (undefined4)(uintptr_t)getSolarRadiationPercent;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x21:
    in_ECX[1] = (undefined4)(uintptr_t)getGrappleArmPercentage;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x22:
    in_ECX[1] = (undefined4)(uintptr_t)getHackPercentage;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x23:
    in_ECX[1] = (undefined4)(uintptr_t)getPendingEmails;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x24:
    in_ECX[1] = (undefined4)(uintptr_t)getUnreadEmails;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x25:
    in_ECX[1] = (undefined4)(uintptr_t)getReadEmails;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  case 0x26:
    in_ECX[1] = (undefined4)(uintptr_t)getPlayerCredits;
    *in_ECX = std::_Func_impl_no_alloc<>::vftable;
    in_ECX[9] = (undefined4)(in_ECX);
  return (ghidra::lib::function_t *)in_ECX;
  }
}


// Ghidra: double __cdecl ShipNumericalData::getPowerFlow(Ship *param_1,int param_2)
double ShipNumericalData::getPowerFlow(Ship * param_1, int param_2)

{
  float in_XMM0_Da;
  float fVar1;
  
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  (*(SystemManager **)((char *)param_1 + 0x40))->totalPowerGeneration();
  fVar1 = in_XMM0_Da;
  (*(SystemManager **)((char *)param_1 + 0x40))->totalPowerDrain();
  return (double)(fVar1 - in_XMM0_Da);
}


// Ghidra: double __cdecl ShipNumericalData::getPowerFlowPercent(Ship *param_1,int param_2)
double ShipNumericalData::getPowerFlowPercent(Ship * param_1, int param_2)

{
  float in_XMM0_Da;
  float fVar1;
  double dVar2;
  
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  (*(SystemManager **)((char *)param_1 + 0x40))->totalPowerGeneration();
  fVar1 = in_XMM0_Da;
  (*(SystemManager **)((char *)param_1 + 0x40))->totalPowerDrain();
  if (in_XMM0_Da < fVar1) {
    dVar2 = getPowerGenerationPercent(param_1,0);
    return dVar2;
  }
  dVar2 = getPowerDrainPercent(param_1,0);
  return 0.0 - dVar2;
}


// Ghidra: double __cdecl ShipNumericalData::getPowerLevel(Ship *param_1,int param_2)
double ShipNumericalData::getPowerLevel(Ship * param_1, int param_2)

{
  float in_XMM0_Da;
  
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  (*(SystemManager **)((char *)param_1 + 0x40))->totalCurrentPower();
  return (double)in_XMM0_Da;
}


// Ghidra: double __cdecl ShipNumericalData::getPowerLevelPercent(Ship *param_1,int param_2)
double ShipNumericalData::getPowerLevelPercent(Ship * param_1, int param_2)

{
  int iVar1;
  
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  iVar1 = (*(SystemManager **)((char *)param_1 + 0x40))->getCurrentPowerPercentage();
  return (double)iVar1;
}


// Ghidra: double __cdecl ShipNumericalData::getPowerGeneration(Ship *param_1,int param_2)
double ShipNumericalData::getPowerGeneration(Ship * param_1, int param_2)

{
  float in_XMM0_Da;
  
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  (*(SystemManager **)((char *)param_1 + 0x40))->totalPowerGeneration();
  return (double)in_XMM0_Da;
}


// Ghidra: double __cdecl ShipNumericalData::getPowerGenerationPercent(Ship *param_1,int param_2)
double ShipNumericalData::getPowerGenerationPercent(Ship * param_1, int param_2)

{
  SystemManager *this_;
  int iVar1;
  int *piVar2;
  int iVar3;
  float in_XMM0_Da;
  float fVar4;
  float fVar5;
  
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  this_ = *(SystemManager **)((char *)param_1 + 0x40);
  fVar4 = 0.0;
  piVar2 = *(int **)((char *)this_ + 0x3c);
  for (iVar3 = *(int *)((char *)this_ + 0x40) - (int)piVar2 >> 2; iVar3 != 0; iVar3 = iVar3 + -1) {
    iVar1 = *piVar2;
    piVar2 = piVar2 + 1;
    fVar4 = *(float *)(*(int *)(iVar1 + 8) + 200) + fVar4;
    in_XMM0_Da = fVar4;
  }
  (this_)->totalPowerGeneration();
  fVar4 = (in_XMM0_Da / fVar4) * 100.0;
  if (fVar4 < 0.0) {
    return 0.0;
  }
  fVar5 = 100.0;
  if (fVar4 <= 100.0) {
    fVar5 = fVar4;
  }
  return (double)fVar5;
}


// Ghidra: double __cdecl ShipNumericalData::getPowerDrain(Ship *param_1,int param_2)
double ShipNumericalData::getPowerDrain(Ship * param_1, int param_2)

{
  float in_XMM0_Da;
  
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  (*(SystemManager **)((char *)param_1 + 0x40))->totalPowerDrain();
  return (double)in_XMM0_Da;
}


// Ghidra: double __cdecl ShipNumericalData::getPowerDrainPercent(Ship *param_1,int param_2)
double ShipNumericalData::getPowerDrainPercent(Ship * param_1, int param_2)

{
  int iVar1;
  SystemManager *this_;
  uint uVar2;
  uint uVar3;
  float in_XMM0_Da;
  float fVar4;
  float fVar5;
  
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  this_ = *(SystemManager **)((char *)param_1 + 0x40);
  uVar2 = 0;
  fVar5 = 0.0;
  fVar4 = 0.0;
  uVar3 = *(int *)((char *)this_ + 0x40) - *(int *)((char *)this_ + 0x3c) >> 2;
  if (uVar3 != 0) {
    do {
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      iVar1 = *(int *)(*(int *)(*(int *)((char *)this_ + 0x3c) + iVar1) + 8);
      in_XMM0_Da = *(float *)(iVar1 + 0xc0) + fVar4 + *(float *)(iVar1 + 0xbc);
      fVar4 = in_XMM0_Da;
    } while (uVar2 < uVar3);
  }
  (this_)->totalPowerDrain();
  fVar4 = (in_XMM0_Da / fVar4) * 100.0;
  if (fVar5 <= fVar4) {
    fVar5 = 100.0;
    if (fVar4 <= 100.0) {
      fVar5 = fVar4;
    }
    return (double)fVar5;
  }
  return 0.0;
}


// Ghidra: double __cdecl ShipNumericalData::getDirection(Ship *param_1,int param_2)
double ShipNumericalData::getDirection(Ship * param_1, int param_2)

{
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  return (double)*(float *)((char *)param_1 + 0x120);
}


// Ghidra: double __cdecl ShipNumericalData::getMotionAngle(Ship *param_1,int param_2)
double ShipNumericalData::getMotionAngle(Ship * param_1, int param_2)

{
  char cVar1;
  float in_XMM0_Da;
  
  if ((param_1 != (Ship *)0x0) && (*(int **)(*(int *)((char *)param_1 + 0x40) + 0x24) != (int *)0x0)) {
    cVar1 = (**(code **)(**(int **)(*(int *)((char *)param_1 + 0x40) + 0x24) + 0x10))(0);
    if (cVar1 != '\0') {
      if ((*(float *)((char *)param_1 + 0x118) == 0.0) &&
         (in_XMM0_Da = *(float *)((char *)param_1 + 0x11c), in_XMM0_Da == 0.0)) {
        return (double)*(float *)((char *)param_1 + 0x120);
      }
      angleInDegreesFrom(Vec2(0.0f, 0.0f), *(Vec2 *)((char *)param_1 + 0x118));
      return (double)in_XMM0_Da;
    }
  }
  return 0.0;
}


// Ghidra: double __cdecl ShipNumericalData::getDesiredDirection(Ship *param_1,int param_2)
double ShipNumericalData::getDesiredDirection(Ship * param_1, int param_2)

{
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  return (double)*(float *)((char *)param_1 + 0x128);
}


// Ghidra: double __cdecl ShipNumericalData::getCurrentSpeed(Ship *param_1,int param_2)
double ShipNumericalData::getCurrentSpeed(Ship * param_1, int param_2)

{
  char cVar1;
  float in_XMM0_Da;
  
  if ((param_1 != (Ship *)0x0) && (*(int **)(*(int *)((char *)param_1 + 0x40) + 0x24) != (int *)0x0)) {
    cVar1 = (**(code **)(**(int **)(*(int *)((char *)param_1 + 0x40) + 0x24) + 0x10))(0);
    if (cVar1 != '\0') {
      (param_1)->getSpeed();
      return (double)in_XMM0_Da;
    }
  }
  return 0.0;
}


// Ghidra: double __cdecl ShipNumericalData::getCurrentSpeedPercent(Ship *param_1,int param_2)
double ShipNumericalData::getCurrentSpeedPercent(Ship * param_1, int param_2)

{
  char cVar1;
  float in_XMM0_Da;
  
  if ((param_1 != (Ship *)0x0) && (*(int **)(*(int *)((char *)param_1 + 0x40) + 0x24) != (int *)0x0)) {
    cVar1 = (**(code **)(**(int **)(*(int *)((char *)param_1 + 0x40) + 0x24) + 0x10))(0);
    if (cVar1 != '\0') {
      (param_1)->getSpeed();
      return (double)((in_XMM0_Da / 1.2) * 100.0);
    }
  }
  return 0.0;
}


// Ghidra: double __cdecl ShipNumericalData::returnNothing(Ship *param_1,int param_2)
double ShipNumericalData::returnNothing(Ship * param_1, int param_2)

{
  return 0.0;
}


// Ghidra: double __cdecl ShipNumericalData::getInteriorPressure(Ship *param_1,int param_2)
double ShipNumericalData::getInteriorPressure(Ship * param_1, int param_2)

{
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  return *(double *)((char *)param_1 + 0x290);
}


// Ghidra: double __cdecl ShipNumericalData::getExteriorPressure(Ship *param_1,int param_2)
double ShipNumericalData::getExteriorPressure(Ship * param_1, int param_2)

{
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  return *(double *)((char *)param_1 + 0x288);
}


// Ghidra: double __cdecl ShipNumericalData::getAirlockPressure(Ship *param_1,int param_2)
double ShipNumericalData::getAirlockPressure(Ship * param_1, int param_2)

{
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  return *(double *)((char *)param_1 + 0x298);
}


// Ghidra: double __cdecl ShipNumericalData::getCurrentDistanceToNavObject(Ship *param_1,int param_2)
double ShipNumericalData::getCurrentDistanceToNavObject(Ship * param_1, int param_2)

{
  char stack0xffffffe0[1] = {0};  // [pseudo] address of an unnamed stack slot
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  int iVar1;
  float fVar2;
  float fVar3;
  float local_18;
  float local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c0b7d;
  // [seh] local_10 = ExceptionList;
  if (param_1 != (Ship *)0x0) {
    iVar1 = *(int *)((char *)param_1 + 0x1a4);
    if (iVar1 != 0) {
      local_18 = (float)*(double *)(iVar1 + 0x20);
      local_14 = (float)*(double *)(iVar1 + 0x28);
      // [seh] local_8 = 1;
      // [seh] ExceptionList = &local_10;
      fVar3 = ((Vec2 *)&stack0xffffffe0)->getDistanceSq(*(Vec2 *)&local_18);
      fVar2 = (float)(0x5f3759df - ((uint)fVar3 >> 1));
      // [seh] ExceptionList = local_10;
      return (double)((1.5 - fVar3 * 0.5 * fVar2 * fVar2) * fVar2 * fVar3);
    }
    iVar1 = *(int *)((char *)param_1 + 0x19c);
    if (iVar1 != 0) {
      local_18 = (float)*(double *)((char *)param_1 + 0x28);
      fVar2 = (float)*(double *)((char *)param_1 + 0x30);
      // [seh] local_8 = 3;
      // [seh] ExceptionList = &local_10;
      local_14 = fVar2;
      // [cookie] fastDistance((Vec2 *)(___security_cookie ^ (uint)&stack0xfffffffc),
      //              (Vec2 *)(float)((double)*(float *)(iVar1 + 0x104) + *(double *)(iVar1 + 0x10)));
      // [seh] ExceptionList = local_10;
      return (double)fVar2;
    }
    if ((*(float *)((char *)param_1 + 0x1b8) != -9999.0) || (*(float *)((char *)param_1 + 0x1bc) != -9999.0)) {
      fVar2 = (float)*(double *)((char *)param_1 + 0x30);
      // [seh] local_8 = 4;
      // [seh] ExceptionList = &local_10;
      // [cookie] fastDistance((Vec2 *)(___security_cookie ^ (uint)&stack0xfffffffc),
      //              (Vec2 *)(float)*(double *)((char *)param_1 + 0x28));
      // [seh] ExceptionList = local_10;
      return (double)fVar2;
    }
  }
  return 0.0;
}


// Ghidra: double __cdecl ShipNumericalData::getCurrentBearingToNavObject(Ship *param_1,int param_2)
double ShipNumericalData::getCurrentBearingToNavObject(Ship * param_1, int param_2)

{
  int iVar1;
  float fVar2;
  double in_XMM0_Qa;
  double dVar3;
  
  if (param_1 != (Ship *)0x0) {
    iVar1 = *(int *)((char *)param_1 + 0x1a4);
    if (iVar1 != 0) {
      dVar3 = (double)(ulonglong)(uint)(float)*(double *)(iVar1 + 0x20);
      (param_1)->trueAngleToPosition(Vec2());
      return dVar3;
    }
    iVar1 = *(int *)((char *)param_1 + 0x19c);
    if (iVar1 != 0) {
      fVar2 = (float)((double)*(float *)(iVar1 + 0x104) + *(double *)(iVar1 + 0x10));
      dVar3 = (double)(ulonglong)(uint)fVar2;
      (param_1)->trueAngleToPosition(Vec2());
      return dVar3;
    }
    if ((*(float *)((char *)param_1 + 0x1b8) != -9999.0) ||
       (in_XMM0_Qa = (double)(ulonglong)(uint)*(float *)((char *)param_1 + 0x1bc),
       *(float *)((char *)param_1 + 0x1bc) != -9999.0)) {
      (param_1)->trueAngleToPosition(Vec2());
      return in_XMM0_Qa;
    }
  }
  return 0.0;
}


// Ghidra: double __cdecl ShipNumericalData::getNebulaDensity(Ship *param_1,int param_2)
double ShipNumericalData::getNebulaDensity(Ship * param_1, int param_2)

{
  double dVar1;
  double dVar2;
  
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  dVar1 = (double)((int)((*(double *)((char *)param_1 + 0x140) * 100.0) / 5.0) * 5);
  dVar2 = 5.0;
  if (5.0 <= dVar1) {
    dVar2 = dVar1;
  }
  return dVar2;
}


// Ghidra: double __cdecl ShipNumericalData::getTubeSelected(Ship *param_1,int param_2)
double ShipNumericalData::getTubeSelected(Ship * param_1, int param_2)

{
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  return (double)*(int *)((char *)param_1 + 0x1b4);
}


// Ghidra: double __cdecl ShipNumericalData::getTemperature(Ship *param_1,int param_2)
double ShipNumericalData::getTemperature(Ship * param_1, int param_2)

{
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  return (double)*(float *)((char *)param_1 + 0x2a4);
}


// Ghidra: double __cdecl ShipNumericalData::getAmountOwedToDockedStation(Ship *param_1,int param_2)
double ShipNumericalData::getAmountOwedToDockedStation(Ship * param_1, int param_2)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 != (Ship *)0x0) && (iVar1 = *(int *)((char *)param_1 + 0x178), iVar1 != 0)) &&
     ((iVar2 = *(int *)(*(int *)(iVar1 + 0x254) + 0x158), iVar2 == 1 ||
      ((iVar2 == 2 || (iVar2 == 3)))))) {
    if (*(int *)(iVar1 + 0x390) == 0) {
      return 0.0;
    }
    return (double)(int)*(float *)(*(int *)(iVar1 + 0x390) + 0xd0);
  }
  return 0.0;
}


// Ghidra: double __cdecl ShipNumericalData::getAmountOwedToCommsStation(Ship *param_1,int param_2)
double ShipNumericalData::getAmountOwedToCommsStation(Ship * param_1, int param_2)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 != (Ship *)0x0) && (iVar1 = *(int *)((char *)param_1 + 0x17c), iVar1 != 0)) &&
     ((iVar2 = *(int *)(*(int *)(iVar1 + 0x254) + 0x158), iVar2 == 1 ||
      ((iVar2 == 2 || (iVar2 == 3)))))) {
    if (*(int *)(iVar1 + 0x390) == 0) {
      return 0.0;
    }
    return (double)(int)*(float *)(*(int *)(iVar1 + 0x390) + 0xd0);
  }
  return 0.0;
}


// Ghidra: double __cdecl ShipNumericalData::getTubeSpinUpPercent(Ship *param_1,int param_2)
double ShipNumericalData::getTubeSpinUpPercent(Ship * param_1, int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 != (Ship *)0x0) && (*(int **)(*(int *)((char *)param_1 + 0x40) + 0x20) != (int *)0x0)) {
    cVar1 = (**(code **)(**(int **)(*(int *)((char *)param_1 + 0x40) + 0x20) + 0x10))(0);
    if ((cVar1 != '\0') && ((uint)param_2 < 8)) {
      iVar3 = *(int *)(*(int *)((char *)param_1 + 0x40) + 0x20);
      iVar2 = *(int *)(iVar3 + 0x38 + param_2 * 4);
      if (iVar2 == 0) {
        return -2.0;
      }
      if (*(char *)(iVar2 + 0x3bc) != '\0') {
        return 100.0;
      }
      iVar2 = (*(ComponentInterfaceInstance **)(iVar3 + 0xc))->getEfficiencyPercent();
      iVar3 = (*(Weapon **)
                          (*(int *)(*(int *)((char *)param_1 + 0x40) + 0x20) + 0x38 + param_2 * 4))->getSpinUpPercent(
                         (int)(((float)iVar2 / 100.0) * 0.5 *
                              *(float *)(*(int *)(*(int *)(*(int *)(iVar3 + 4) + 0x20) + 8) + 0x108)
                              ));
      return (double)iVar3;
    }
  }
  return -1.0;
}


// Ghidra: double __cdecl ShipNumericalData::getCurrentTubeSpinUpPercent(Ship *param_1,int param_2)
double ShipNumericalData::getCurrentTubeSpinUpPercent(Ship * param_1, int param_2)

{
  double dVar1;
  
  if (param_1 == (Ship *)0x0) {
    return -1.0;
  }
  dVar1 = getTubeSpinUpPercent(param_1,*(int *)((char *)param_1 + 0x1b4));
  return dVar1;
}


// Ghidra: double __cdecl ShipNumericalData::getEngCurrentRepairPercent(Ship *param_1,int param_2)
double ShipNumericalData::getEngCurrentRepairPercent(Ship * param_1, int param_2)

{
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  return (double)(100.0 - *(float *)((char *)param_1 + 0x154) * 0.25 * 100.0);
}


// Ghidra: double __cdecl ShipNumericalData::getJumpSolution(Ship *param_1,int param_2)
double ShipNumericalData::getJumpSolution(Ship * param_1, int param_2)

{
  float fVar1;
  
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  fVar1 = 0.0;
  if (0.0 <= *(float *)((char *)param_1 + 0x5c)) {
    fVar1 = *(float *)((char *)param_1 + 0x5c);
  }
  return (double)fVar1;
}


// Ghidra: double __cdecl ShipNumericalData::getHullHeatTemperature(Ship *param_1,int param_2)
double ShipNumericalData::getHullHeatTemperature(Ship * param_1, int param_2)

{
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  return (double)*(float *)((char *)param_1 + 500);
}


// Ghidra: double __cdecl ShipNumericalData::getSolarRadiationPercent(Ship *param_1,int param_2)
double ShipNumericalData::getSolarRadiationPercent(Ship * param_1, int param_2)

{
  float fVar1;
  
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  fVar1 = (float)*(double *)((char *)param_1 + 0x28);
  (*(Sector **)((char *)param_1 + 0x24))->getSolarRadiationAt(
    Vec2(fVar1, (float)*(double *)((char *)param_1 + 0x30)));
  return (double)(fVar1 * 100.0);
}


// Ghidra: double __cdecl ShipNumericalData::getMainDrivePowerLevel(Ship *param_1,int param_2)
double ShipNumericalData::getMainDrivePowerLevel(Ship * param_1, int param_2)

{
  char cVar1;
  
  if ((param_1 != (Ship *)0x0) && (*(int **)(*(int *)((char *)param_1 + 0x40) + 0x10) != (int *)0x0)) {
    cVar1 = (**(code **)(**(int **)(*(int *)((char *)param_1 + 0x40) + 0x10) + 0x10))(0);
    if (cVar1 != '\0') {
      return (double)*(int *)(*(int *)(*(int *)((char *)param_1 + 0x40) + 0x10) + 100);
    }
  }
  return 0.0;
}


// Ghidra: double __cdecl ShipNumericalData::getGrappleArmPercentage(Ship *param_1,int param_2)
double ShipNumericalData::getGrappleArmPercentage(Ship * param_1, int param_2)

{
  float fVar1;
  ShipModule *this_loc;
  char cVar2;
  float fVar3;
  
  if ((param_1 != (Ship *)0x0) && (*(int **)(*(int *)((char *)param_1 + 0x40) + 0x2c) != (int *)0x0)) {
    cVar2 = (**(code **)(**(int **)(*(int *)((char *)param_1 + 0x40) + 0x2c) + 0x10))(0);
    if ((cVar2 != '\0') &&
       (this_loc = *(ShipModule **)(*(int *)((char *)param_1 + 0x40) + 0x2c), *(int *)((char *)this_loc + 0x34) != 0)) {
      fVar1 = *(float *)((char *)this_loc + 0x6c);
      fVar3 = fVar1;
      (this_loc)->getInvertedEfficiencyFloat();
      return (double)(int)(100.0 - (fVar1 / (fVar3 * *(float *)(*(int *)(*(int *)(*(int *)(param_1 +
                                                                                          0x40) +
                                                                                 0x2c) + 8) + 0x104)
                                            )) * 100.0);
    }
  }
  return 0.0;
}


// Ghidra: double __cdecl ShipNumericalData::getHackPercentage(Ship *param_1,int param_2)
double ShipNumericalData::getHackPercentage(Ship * param_1, int param_2)

{
  ShipModule *this_;
  char cVar1;
  bool bVar2;
  float in_XMM0_Da;
  std::string abStack_30 [16];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if ((param_1 != (Ship *)0x0) && (*(int **)(*(int *)((char *)param_1 + 0x40) + 0x30) != (int *)0x0)) {
    uStack_18 = 0;
    uStack_1c = 0x4ece7a;
    cVar1 = (**(code **)(**(int **)(*(int *)((char *)param_1 + 0x40) + 0x30) + 0x10))();
    if (cVar1 != '\0') {
      uStack_20 = 0;
      uStack_1c = 0xf;
      abStack_30[0] = (std::string)0x0;
      ghidra::str::assign(abStack_30,"",0);
      bVar2 = ShipData::checkIsHacking(param_1, 0, *(std::string *)(abStack_30));
      if (bVar2) {
        this_ = *(ShipModule **)(*(int *)((char *)param_1 + 0x40) + 0x30);
        uStack_1c = 0x4ecebc;
        (this_)->getInvertedEfficiencyFloat();
        return (double)(int)(100.0 - (*(float *)((char *)this_ + 0x6c) /
                                     (in_XMM0_Da *
                                     *(float *)(*(int *)(*(int *)(*(int *)((char *)param_1 + 0x40) + 0x30) +
                                                        8) + 0x104))) * 100.0);
      }
    }
  }
  return 0.0;
}


// Ghidra: double __cdecl ShipNumericalData::getPendingEmails(Ship *param_1,int param_2)
double ShipNumericalData::getPendingEmails(Ship * param_1, int param_2)

{
  EmailManager *this_;
  int iVar1;
  
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  this_ = ghidra::any_singleton();
  iVar1 = (this_)->getUnsentEmailCount();
  return (double)iVar1;
}


// Ghidra: double __cdecl ShipNumericalData::getReadEmails(Ship *param_1,int param_2)
double ShipNumericalData::getReadEmails(Ship * param_1, int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  ghidra::any_singleton();
  if (*(char *)(*(int *)((char *)g_gameData + 0xcc) + 0x74) == '\0') {
    piVar1 = (int *)**(int **)((char *)g_gameData + 300);
    iVar3 = 0;
    for (iVar5 = (*(int **)((char *)g_gameData + 300))[1] - (int)piVar1 >> 2; iVar5 != 0; iVar5 = iVar5 + -1
        ) {
      iVar2 = *piVar1;
      piVar1 = piVar1 + 1;
      iVar4 = iVar3 + 1;
      if (*(char *)(iVar2 + 100) == '\0') {
        iVar4 = iVar3;
      }
      iVar3 = iVar4;
    }
    return (double)iVar3;
  }
  return 0.0;
}


// Ghidra: double __cdecl ShipNumericalData::getUnreadEmails(Ship *param_1,int param_2)
double ShipNumericalData::getUnreadEmails(Ship * param_1, int param_2)

{
  int iVar1;
  EmailManager *this_loc;
  
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  ghidra::any_singleton();
  iVar1 = (this_loc)->getUnreadEmailCount();
  return (double)iVar1;
}


// Ghidra: double __cdecl ShipNumericalData::getPlayerCredits(Ship *param_1,int param_2)
double ShipNumericalData::getPlayerCredits(Ship * param_1, int param_2)

{
  if (param_1 == (Ship *)0x0) {
    return 0.0;
  }
  if (*(int *)((char *)g_gameData + 0x124) != 0) {
    return (double)*(int *)(*(int *)((char *)g_gameData + 0x124) + 0x1c);
  }
  return 0.0;
}
