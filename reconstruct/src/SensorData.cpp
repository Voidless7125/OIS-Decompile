// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall SensorData::~SensorData(SensorData *this)
SensorData::~SensorData()

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  nothrow_t *pnVar4;
  
  ghidra::lib::vector___x7evector((ghidra::vector *)&this->vector2Begin);
  ghidra::lib::vector___x7evector((ghidra::vector *)&this->vector1Begin);
  uVar1 = (*(uint *)((char *)&this->field_0x0c0 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x0c0);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_0040ee4d;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x0c0 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x0c0 + 0x14)) = 0xf;
  (*(char *)&this->field_0x0c0) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0x0a8 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x0a8);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_0040ee4d;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x0a8 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x0a8 + 0x14)) = 0xf;
  (*(char *)&this->field_0x0a8) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0x090 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x090);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_0040ee4d;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x090 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x090 + 0x14)) = 0xf;
  (*(char *)&this->field_0x090) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0x078 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x078);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_0040ee4d;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x078 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x078 + 0x14)) = 0xf;
  (*(char *)&this->field_0x078) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0x060 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x060);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) goto LAB_0040ee4d;
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x060 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x060 + 0x14)) = 0xf;
  (*(char *)&this->field_0x060) = (byte)0x0;
  uVar1 = (*(uint *)((char *)&this->field_0x048 + 0x14));
  if (0xf < uVar1) {
    pvVar2 = (*(void **)&this->field_0x048);
    pnVar4 = (nothrow_t *)(uVar1 + 1);
    pvVar3 = pvVar2;
    if ((nothrow_t *)0xfff < pnVar4) {
      pvVar3 = *(void **)((int)pvVar2 + -4);
      pnVar4 = (nothrow_t *)(uVar1 + 0x24);
      if (0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar3))) {
LAB_0040ee4d:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(pvVar3,pnVar4);
  }
  (*(undefined4 *)((char *)&this->field_0x048 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x048 + 0x14)) = 0xf;
  (*(char *)&this->field_0x048) = (byte)0x0;
  return;
}


// Ghidra: SensorData * __thiscall SensorData::SensorData(SensorData *this,int param_1,int param_2,float param_3)
SensorData::SensorData(int param_1, int param_2, float param_3)

{
  undefined4 in_XMM3_Da;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005c2e36;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  this->id = param_2;
  this->field_0x004 = 0xffffffff;
  this->field_0x008 = 0;
  (*(undefined4 *)&this->positionX) = 0;
  (*(undefined4 *)((char *)&this->positionX + 0x4)) = 0;
  (*(undefined4 *)&this->positionY) = 0;
  (*(undefined4 *)((char *)&this->positionY + 0x4)) = 0;
  this->field_0x030 = 0;
  this->bearing = 0xbff0000000000000;
  this->errorRadius = 0;
  this->field_0x034 = 0;
  (*(undefined1 **)&this->field_0x038) = &DAT_bf800000;
  (*(undefined1 **)&this->field_0x03c) = &DAT_bf800000;
  this->field_0x040 = 0;
  (*(undefined2 *)&this->field_0x044) = 1;
  (*(undefined4 *)((char *)&this->field_0x048 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x048 + 0x14)) = 0xf;
  this->field_0x048 = (std::string)0x0;
  ghidra::str::assign((std::string *)&this->field_0x048,"Unknown",7);
  // [seh] local_8 = 0;
  (*(undefined4 *)((char *)&this->field_0x060 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x060 + 0x14)) = 0xf;
  this->field_0x060 = (std::string)0x0;
  ghidra::str::assign((std::string *)&this->field_0x060,"Unknown",7);
  // [seh] local_8._0_1_ = 1;
  (*(undefined4 *)((char *)&this->field_0x078 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x078 + 0x14)) = 0xf;
  this->field_0x078 = (std::string)0x0;
  ghidra::str::assign((std::string *)&this->field_0x078,"Unknown",7);
  // [seh] local_8._0_1_ = 2;
  (*(undefined4 *)((char *)&this->field_0x090 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x090 + 0x14)) = 0xf;
  this->field_0x090 = (std::string)0x0;
  ghidra::str::assign((std::string *)&this->field_0x090,"Unknown",7);
  // [seh] local_8._0_1_ = 3;
  (*(undefined4 *)((char *)&this->field_0x0a8 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x0a8 + 0x14)) = 0xf;
  this->field_0x0a8 = (std::string)0x0;
  ghidra::str::assign((std::string *)&this->field_0x0a8,"Unknown",7);
  // [seh] local_8._0_1_ = 4;
  (*(undefined4 *)((char *)&this->field_0x0c0 + 0x10)) = 0;
  (*(undefined4 *)((char *)&this->field_0x0c0 + 0x14)) = 0xf;
  this->field_0x0c0 = (std::string)0x0;
  ghidra::str::assign((std::string *)&this->field_0x0c0,"Unknown",7);
  this->field_0x0dc = 3;
  this->targetType = 0;
  this->field_0x0e4 = 0;
  this->field_0x0e8 = 0;
  this->vector1Begin = 0;
  this->vector1End = 0;
  this->vector1Cap = 0;
  this->vector2Begin = 0;
  this->vector2End = 0;
  this->vector2Cap = 0;
  (*(undefined4 *)&this->positionOffsetX) = 0;
  (*(undefined4 *)&this->positionOffsetY) = 0;
  // [seh] local_8 = CONCAT31(local_8._1_3_,8);
  this->field_0x10c = 0;
  this->field_0x110 = 0;
  this->field_0x112 = (byte)0x0;
  this->field_0x114 = 0;
  (*(undefined4 *)&this->analysisProgress) = in_XMM3_Da;
  this->field_0x11c = 0xffffffff;
  this->observerId = param_1;
  (*(undefined4 *)&this->accuracy) = 0;
  this->field_0x12c = 0xffffffff;
  this->field_0x130 = 0;
  this->field_0x120 = 0;
  this->field_0x122 = (byte)0x0;
  debugPrint("DETAIL","New Sensor Object with ID: %d",param_2);
  // [seh] ExceptionList = local_10;
  return;
}


// PDB: ?getSolutionString@SensorData@@QAE?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ
//    = std::string __thiscall SensorData::getSolutionString()  (by-value sret return)
// Decompile C SensorData.c: hidden sret string (Ghidra in_stack_00000004) built with append.
std::string SensorData::getSolutionString()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  float fVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  void *pvVar5;
  nothrow_t *pnVar6;
  std::string result;
  std::string *in_stack_00000004 = &result;
  void *local_2c [5];
  uint local_18;
  uint local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c2e81;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar2 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  ghidra::str::assign(in_stack_00000004,"",0);
  // [seh] local_8 = 0;
  fVar1 = this->accuracy;
  local_14 = uVar2;
  if (fVar1 == -1.0) {
    ghidra::str::append(in_stack_00000004,"`7n/a",5);
  }
  else if (fVar1 == 0.0) {
    ghidra::str::append(in_stack_00000004,"`8nil",5);
  }
  else {
    if (fVar1 <= 80.0) {
      if (fVar1 <= 30.0) {
        pcVar4 = "`@";
      }
      else {
        pcVar4 = "`$";
      }
    }
    else {
      pcVar4 = "`0";
    }
    ghidra::str::append(in_stack_00000004,pcVar4,2);
    pcVar3 = (char *)strUsingArgs((char *)local_2c,"%.0f%%",(double)this->accuracy,uVar2);
    // [seh] local_8 = 1;
    pcVar4 = pcVar3;
    if (0xf < *(uint *)(pcVar3 + 0x14)) {
      pcVar4 = *(char **)pcVar3;
    }
    ghidra::str::append(in_stack_00000004,pcVar4,*(uint *)(pcVar3 + 0x10));
    if (0xf < local_18) {
      pnVar6 = (nothrow_t *)(local_18 + 1);
      pvVar5 = local_2c[0];
      if ((nothrow_t *)0xfff < pnVar6) {
        pvVar5 = *(void **)((int)local_2c[0] + -4);
        pnVar6 = (nothrow_t *)(local_18 + 0x24);
        if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar5))) {
                    // WARNING: Subroutine does not return
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete(pvVar5,pnVar6);
    }
  }
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return result;
}


// Ghidra: Vec2 * __thiscall SensorData::getPresumedLocation(SensorData *this)
Vec2 * SensorData::getPresumedLocation()

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  float fVar1;
  double dVar2;
  double dVar3;
  Vec2 *in_stack_00000004;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c2ec2;
  // [seh] local_10 = ExceptionList;
  if (this->accuracy == 100.0) {
    fVar1 = this->positionOffsetX;
    dVar2 = this->positionX;
    *(float *)(in_stack_00000004 + 4) =
         (float)((double)this->positionOffsetY + this->positionY);
    *(float *)in_stack_00000004 = (float)((double)fVar1 + dVar2);
    return in_stack_00000004;
  }
  local_24 = (float)((double)this->positionOffsetX + this->positionX);
  local_20 = (float)((double)this->positionOffsetY + this->positionY);
  local_14 = (float)((double)(1.0 - this->accuracy / 100.0) * this->errorRadius);
  // [seh] local_8 = 0;
  dVar3 = (double)(float)this->bearing * 0.017453292519943295;
  dVar2 = dVar3;
  // [seh] ExceptionList = &local_10;
  // [cookie] __libm_sse2_sin_precise(___security_cookie ^ (uint)&stack0xfffffffc);
  local_18 = (float)(dVar2 * (double)local_14);
  __libm_sse2_cos_precise();
  local_1c = local_18;
  local_18 = (float)(dVar3 * (double)local_14);
  // [seh] local_8 = CONCAT31(local_8._1_3_,1);
  ((Vec2 *)&local_24)->operator+(*in_stack_00000004);
  // [seh] ExceptionList = local_10;
  return in_stack_00000004;
}


// PDB: ?describeDetail@SensorData@@QAE?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_N@Z
//    = std::string __thiscall SensorData::describeDetail(bool)
// Decompile C SensorData.c: sret string built through strUsingArgs (Ghidra spelled the hidden
// return pointer as _param_1).
std::string SensorData::describeDetail(bool param_1)

{
  std::string result;
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  float fVar1;
  int iVar2;
  undefined3 uVar3;
  bool bVar4;
  char cVar5;
  char *pcVar6;
  std::string *pbVar7;
  void *pvVar8;
  undefined4 ******ppppppuVar9;
  nothrow_t *pnVar10;
  uint unaff_EDI;
  undefined3 in_stack_00000005;
  char local_79;
  void *local_74 [5];
  uint local_60;
  void *local_5c [4];
  undefined4 local_4c;
  uint local_48;
  undefined4 *****local_44 [4];
  undefined4 local_34;
  uint local_30;
  void *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  char *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined1 local_8;
  undefined3 uStack_7;
  
  // [seh] puStack_c = &DAT_005c2f22;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar6 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  local_34 = 0;
  local_30 = 0xf;
  local_44[0] = (undefined4 *****)((uint)local_44[0] & 0xffffff00);
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
  uStack_7 = 0;
  uVar3 = uStack_7;
  // [seh] local_8 = 1;
  uStack_7 = 0;
  local_14 = pcVar6;
  if (this->identified == (byte)0x0) {
LAB_005099c5:
    ghidra::str::assign((std::string *)local_44,"Possible",8);
    local_79 = 'P';
    ghidra::str::assign((std::string *)local_2c,"?",1);
  }
  else {
    iVar2 = this->targetType;
    if (iVar2 == 2) {
      ghidra::str::assign((std::string *)local_44,"Transient",9);
      local_79 = 'T';
      ghidra::str::assign((std::string *)local_2c,"?",1);
      goto LAB_00509c4d;
    }
    if (iVar2 == 1) goto LAB_005099c5;
    if (iVar2 == 0) {
      ghidra::str::assign((std::string *)local_44,"Ship",4);
      local_79 = 'S';
      bVar4 = ghidra::lib::_Traits_equal___x28_x29("unknown",7,pcVar6,unaff_EDI);
      if (bVar4) {
        ghidra::str::assign((std::string *)local_2c,"?",1);
      }
      else {
        ghidra::lib::basic_string__operator_x3d((std::string *)local_2c,(std::string *)&this->field_0x090);
      }
      iVar2 = this->field_0x0d8;
      if ((((iVar2 != 1) && (iVar2 != 2)) && (iVar2 != 3)) && (iVar2 == 4)) {
        ghidra::lib::basic_string__operator_x3d((std::string *)local_44,'W');
      }
      if (this->analysisProgress != 0.0) goto LAB_005099c5;
    }
    else if (iVar2 == 5) {
      ghidra::str::assign((std::string *)local_44,"Beacon",6);
      local_79 = 'B';
      ghidra::lib::basic_string__operator_x3d((std::string *)local_2c,(std::string *)&this->field_0x090);
    }
    else if (iVar2 == 6) {
      ghidra::str::assign((std::string *)local_44,"Cargo",5);
      local_79 = 'C';
      ghidra::lib::basic_string__operator_x3d((std::string *)local_2c,(std::string *)&this->field_0x090);
    }
    else {
      if (iVar2 == 7) {
        ghidra::str::assign((std::string *)local_44,"Derelict",8);
        bVar4 = this->accuracy <= 63.0;
        if (bVar4) {
          local_4c = 0;
          local_48 = 0xf;
          local_5c[0] = (void *)((uint)local_5c[0] & 0xffffff00);
          ghidra::str::assign((std::string *)local_5c,"unknown",7);
          pbVar7 = (std::string *)local_5c;
        }
        else {
          pbVar7 = (std::string *)
                   ghidra::str::ctor
                             ((std::string *)local_74,(std::string *)&this->field_0x090);
          // [seh] local_8 = 2;
        }
        cVar5 = !bVar4;
        ghidra::lib::basic_string__operator_x3d((std::string *)local_2c,pbVar7);
        if ((bVar4) && (0xf < local_48)) {
          pnVar10 = (nothrow_t *)(local_48 + 1);
          pvVar8 = local_5c[0];
          if ((nothrow_t *)0xfff < pnVar10) {
            pvVar8 = *(void **)((int)local_5c[0] + -4);
            pnVar10 = (nothrow_t *)(local_48 + 0x24);
            if (0x1f < (uint)((int)local_5c[0] + (-4 - (int)pvVar8))) {
                    // WARNING: Subroutine does not return
              _invalid_parameter_noinfo_noreturn();
            }
          }
          operator_delete(pvVar8,pnVar10);
        }
      }
      else {
        uStack_7 = uVar3;
        if (iVar2 != 4) {
          if (iVar2 == 3) {
            ghidra::str::assign((std::string *)local_44,"Countermeasure",0xe);
            local_79 = 'C';
            ghidra::str::assign((std::string *)local_2c,"n/a",3);
          }
          goto LAB_00509c4d;
        }
        ghidra::str::assign((std::string *)local_44,"Debris",6);
        fVar1 = this->accuracy;
        if (fVar1 <= 76.0) {
          local_4c = 0;
          local_48 = 0xf;
          local_5c[0] = (void *)((uint)local_5c[0] & 0xffffff00);
          ghidra::str::assign((std::string *)local_5c,"unknown",7);
          pbVar7 = (std::string *)local_5c;
          cVar5 = '\0';
        }
        else {
          pbVar7 = (std::string *)
                   ghidra::str::ctor
                             ((std::string *)local_74,(std::string *)&this->field_0x090);
          // [seh] local_8 = 3;
          cVar5 = '\x04';
        }
        ghidra::lib::basic_string__operator_x3d((std::string *)local_2c,pbVar7);
        if ((fVar1 <= 76.0) && (0xf < local_48)) {
          pnVar10 = (nothrow_t *)(local_48 + 1);
          pvVar8 = local_5c[0];
          if ((nothrow_t *)0xfff < pnVar10) {
            pvVar8 = *(void **)((int)local_5c[0] + -4);
            pnVar10 = (nothrow_t *)(local_48 + 0x24);
            if (0x1f < (uint)((int)local_5c[0] + (-4 - (int)pvVar8))) {
                    // WARNING: Subroutine does not return
              _invalid_parameter_noinfo_noreturn();
            }
          }
          operator_delete(pvVar8,pnVar10);
        }
      }
      uStack_7 = 0;
      // [seh] local_8 = 1;
      local_79 = 'D';
      if ((cVar5 != '\0') && (0xf < local_60)) {
        pnVar10 = (nothrow_t *)(local_60 + 1);
        pvVar8 = local_74[0];
        if ((nothrow_t *)0xfff < pnVar10) {
          pvVar8 = *(void **)((int)local_74[0] + -4);
          pnVar10 = (nothrow_t *)(local_60 + 0x24);
          if (0x1f < (uint)((int)local_74[0] + (-4 - (int)pvVar8))) goto LAB_00509b41;
        }
        operator_delete(pvVar8,pnVar10);
      }
    }
  }
LAB_00509c4d:
  ppppppuVar9 = local_44;
  if (0xf < local_30) {
    ppppppuVar9 = (undefined4 ******)local_44[0];
  }
  strUsingArgs((char *)&result,"%s %d (%c%d)",ppppppuVar9,this->id,(int)local_79,
               this->id);
  if (0xf < local_18) {
    pnVar10 = (nothrow_t *)(local_18 + 1);
    pvVar8 = local_2c[0];
    if ((nothrow_t *)0xfff < pnVar10) {
      pvVar8 = *(void **)((int)local_2c[0] + -4);
      pnVar10 = (nothrow_t *)(local_18 + 0x24);
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pvVar8))) goto LAB_00509b41;
    }
    operator_delete(pvVar8,pnVar10);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
  if (0xf < local_30) {
    pnVar10 = (nothrow_t *)(local_30 + 1);
    ppppppuVar9 = (undefined4 ******)local_44[0];
    if ((nothrow_t *)0xfff < pnVar10) {
      ppppppuVar9 = (undefined4 ******)local_44[0][-1];
      pnVar10 = (nothrow_t *)(local_30 + 0x24);
      if (0x1f < (uint)((int)local_44[0] + (-4 - (int)ppppppuVar9))) {
LAB_00509b41:
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(ppppppuVar9,pnVar10);
  }
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((uint)local_14 ^ (uint)&stack0xfffffffc);
  return result;
}


// PDB: ?describe@SensorData@@QAE?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_ND@Z
//    = std::string __thiscall SensorData::describe(bool, char)
// Decompile C SensorData.c: sret string built through strUsingArgs (Ghidra spelled the hidden
// return pointer as _param_1).
std::string SensorData::describe(bool param_1, char param_2)

{
  std::string result;
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  int iVar1;
  undefined4 ***pppuVar2;
  undefined4 ***pppuVar3;
  bool bVar4;
  undefined4 ****ppppuVar5;
  undefined4 ****ppppuVar6;
  char cVar7;
  nothrow_t *pnVar8;
  uint unaff_EDI;
  undefined3 in_stack_00000005;
  char in_stack_0000000c;
  undefined4 ***local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined4 ***local_2c [4];
  int local_1c;
  uint local_18;
  char *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [ghidra_u4] local_2c[0]._2_2_ is a 2-byte piece of the first 4-byte slot of the std::string SSO buffer; pointer elements have no _2_2_ member (ghidra_compat.h:324 union ghidra_u4)
  pppuVar2 = local_2c[0];
  // [seh] puStack_c = &DAT_005c2f60;
  // [seh] local_10 = ExceptionList;
  // [cookie] local_14 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
  pppuVar3 = local_2c[0];
  local_34 = 0;
  local_30 = 0xf;
  local_44[0] = (undefined4 ***)((uint)local_44[0] & 0xffffff00);
  // [seh] local_8 = 1;
  (*(ghidra_u4 *)&local_2c[0])._2_2_ = SUB42(pppuVar2,2);
  if (this->identified == (byte)0x0) {
    local_1c = 1;
    local_2c[0] = (undefined4 ***)CONCAT22((*(ghidra_u4 *)&local_2c[0])._2_2_,0x50);
    ghidra::str::assign((std::string *)local_44,"?",1);
  }
  else {
    iVar1 = this->targetType;
    if (iVar1 == 2) {
      local_1c = 1;
      local_2c[0] = (undefined4 ***)CONCAT22((*(ghidra_u4 *)&local_2c[0])._2_2_,0x54);
      ghidra::str::assign((std::string *)local_44,"?",1);
    }
    else if (iVar1 == 1) {
      local_2c[0] = (undefined4 ***)CONCAT22((*(ghidra_u4 *)&local_2c[0])._2_2_,0x50);
      local_1c = iVar1;
      ghidra::str::assign((std::string *)local_44,"?",1);
    }
    else if (iVar1 == 0) {
      local_1c = 1;
      local_2c[0] = (undefined4 ***)CONCAT22((*(ghidra_u4 *)&local_2c[0])._2_2_,0x53);
      bVar4 = ghidra::lib::_Traits_equal___x28_x29("unknown",7,local_14,unaff_EDI);
      if (bVar4) {
        ghidra::str::assign((std::string *)local_44,"?",1);
      }
      else {
        ghidra::lib::basic_string__operator_x3d((std::string *)local_44,(std::string *)&this->field_0x090);
      }
      iVar1 = this->field_0x0d8;
      if ((((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) && (iVar1 == 4)) {
        ghidra::lib::basic_string__operator_x3d((std::string *)local_2c,'W');
      }
      if (this->analysisProgress != 0.0) {
        ghidra::lib::basic_string__operator_x3d((std::string *)local_2c,'P');
        ghidra::str::assign((std::string *)local_44,"?",1);
      }
    }
    else {
      local_2c[0] = pppuVar3;
      if (iVar1 == 5) {
        cVar7 = 'B';
      }
      else if (iVar1 == 6) {
        cVar7 = 'C';
      }
      else {
        if (iVar1 != 7) goto LAB_00509ebf;
        cVar7 = 'D';
      }
      ghidra::lib::basic_string__operator_x3d((std::string *)local_2c,cVar7);
      ghidra::lib::basic_string__operator_x3d((std::string *)local_44,(std::string *)&this->field_0x090);
    }
  }
LAB_00509ebf:
  iVar1 = this->field_0x0dc;
  if (iVar1 == 0) {
    cVar7 = '!';
  }
  else if (iVar1 == 2) {
    cVar7 = '@';
  }
  else {
    cVar7 = '$';
    if (iVar1 == 1) {
      cVar7 = '2';
    }
  }
  if (in_stack_0000000c != '\0') {
    cVar7 = in_stack_0000000c;
  }
  if (in_stack_0000000c == -1) {
    ppppuVar5 = local_2c;
    if (0xf < local_18) {
      ppppuVar5 = (undefined4 ****)local_2c[0];
    }
    strUsingArgs((char *)&result,"%s%d",ppppuVar5,this->id);
  }
  else if (param_2 == '\0') {
    ppppuVar5 = local_2c;
    if (0xf < local_18) {
      ppppuVar5 = (undefined4 ****)local_2c[0];
    }
    strUsingArgs((char *)&result,"`%c%s%d",(int)cVar7,ppppuVar5,this->id);
  }
  else {
    ppppuVar5 = local_44;
    if (0xf < local_30) {
      ppppuVar5 = (undefined4 ****)local_44[0];
    }
    ppppuVar6 = local_2c;
    if (0xf < local_18) {
      ppppuVar6 = (undefined4 ****)local_2c[0];
    }
    strUsingArgs((char *)&result,"`%c%s%d: %s",(int)cVar7,ppppuVar6,this->id,ppppuVar5);
  }
  if (0xf < local_30) {
    pnVar8 = (nothrow_t *)(local_30 + 1);
    ppppuVar5 = (undefined4 ****)local_44[0];
    if ((nothrow_t *)0xfff < pnVar8) {
      ppppuVar5 = (undefined4 ****)local_44[0][-1];
      pnVar8 = (nothrow_t *)(local_30 + 0x24);
      if (0x1f < (uint)((int)local_44[0] + (-4 - (int)ppppuVar5))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(ppppuVar5,pnVar8);
  }
  local_34 = 0;
  local_30 = 0xf;
  local_44[0] = (undefined4 ***)((uint)local_44[0] & 0xffffff00);
  if (0xf < local_18) {
    pnVar8 = (nothrow_t *)(local_18 + 1);
    ppppuVar5 = (undefined4 ****)local_2c[0];
    if ((nothrow_t *)0xfff < pnVar8) {
      ppppuVar5 = (undefined4 ****)local_2c[0][-1];
      pnVar8 = (nothrow_t *)(local_18 + 0x24);
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)ppppuVar5))) {
                    // WARNING: Subroutine does not return
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(ppppuVar5,pnVar8);
  }
  // [seh] ExceptionList = local_10;
  // [cookie] __security_check_cookie((uint)local_14 ^ (uint)&stack0xfffffffc);
  return result;
}


// Ghidra: bool __thiscall SensorData::canBeMooredWith(SensorData *this)
bool SensorData::canBeMooredWith()

{
  int iVar1;
  
  iVar1 = this->targetType;
  if (((iVar1 != 6) && (iVar1 != 4)) && (iVar1 != 7)) {
    return false;
  }
  return true;
}


// Ghidra: bool __thiscall SensorData::isSynthetic(SensorData *this)
bool SensorData::isSynthetic()

{
  int iVar1;
  
  iVar1 = this->targetType;
  if ((((iVar1 != 5) && (iVar1 != 6)) && (iVar1 != 4)) && (iVar1 != 7)) {
    return false;
  }
  return true;
}


// Ghidra: bool __thiscall SensorData::analysed(SensorData *this)
bool SensorData::analysed()

{
  if (this->analysisProgress == 0.0) {
    return true;
  }
  return false;
}
