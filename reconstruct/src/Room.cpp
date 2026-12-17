// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: bool __thiscall Room::recheckCharacterRenders(Room *this)
bool Room::recheckCharacterRenders()

{
  RoomObject *this_00;
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  
  bVar4 = false;
  uVar5 = 0;
  iVar3 = (*(int *)&this->objectsBegin);
  if ((*(int *)&this->objectsEnd) - iVar3 >> 2 != 0) {
    do {
      this_00 = *(RoomObject **)(iVar3 + uVar5 * 4);
      if (*(int *)((char *)this_00 + 0x3c) == 6) {
        bVar1 = (this_00)->spawnPointCheck();
        if (bVar1) {
          (*(RoomObject **)((*(int *)&this->objectsBegin) + uVar5 * 4))->cleanupObject();
          (*(RoomObject **)((*(int *)&this->objectsBegin) + uVar5 * 4))->render(this->roomNode);
          bVar4 = true;
          iVar3 = *(int *)((*(int *)&this->objectsBegin) + uVar5 * 4);
          puVar2 = (undefined4 *)(iVar3 + 0x58);
          if (0xf < *(uint *)(iVar3 + 0x6c)) {
            puVar2 = (undefined4 *)*puVar2;
          }
          debugPrint("DETAIL","Character spawn state has changed for %s",puVar2);
        }
      }
      uVar5 = uVar5 + 1;
      iVar3 = (*(int *)&this->objectsBegin);
    } while (uVar5 < (uint)((*(int *)&this->objectsEnd) - iVar3 >> 2));
  }
  return bVar4;
}


// Ghidra: void __thiscall Room::render(Room *this,float param_1,Node *param_2)
void Room::render(float param_1, Node * param_2)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  int iVar1;
  Vec3 *pVVar2;
  ScreenInterface *this_00;
  undefined4 uVar3;
  uint uVar4;
  AmbientLight *pAVar5;
  PresentationInterface *pPVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  Room *pRVar10;
  Vec3 *this_01;
  uint uVar11;
  Vec3 local_64 [12];
  Vec3 local_58 [12];
  Vec3 *local_4c;
  Vec3 local_48 [16];
  Vec3 local_38 [16];
  undefined8 local_28;
  Vec3 *local_20;
  Room *local_1c;
  uint local_18;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  pcVar8 = (code *)(~Vec3_exref);
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005c6925;
  // [seh] local_10 = ExceptionList;
  // [cookie] uVar4 = ___security_cookie ^ (uint)&stack0xfffffffc;
  // [seh] ExceptionList = &local_10;
  (*(float *)&this->roomNode) = param_1;
  pVVar2 = (*(Vec3 **)&this->cameraPositionsEnd);
  this_01 = (*(Vec3 **)&this->cameraPositionsBegin);
  local_1c = this;
  if (this_01 != pVVar2) {
    do {
      (this_01 + 0xc)->~Vec3();
      (this_01)->~Vec3();
      this_01 = this_01 + 0x1c;
    } while (this_01 != pVVar2);
    this_01 = (*(Vec3 **)&local_1c->cameraPositionsBegin);
  }
  pRVar10 = local_1c;
  (*(Vec3 **)&local_1c->cameraPositionsEnd) = this_01;
  iVar9 = (*(int *)&local_1c->objectsEnd);
  iVar7 = (*(int *)&local_1c->objectsBegin);
  local_18 = 0;
  if (iVar9 - iVar7 >> 2 != 0) {
    do {
      iVar9 = local_18 * 4;
      local_20 = *(Vec3 **)(*(int *)(iVar9 + iVar7) + 900);
      if (-1 < (int)local_20) {
        new (local_48) cocos2d::Vec3(*(Vec3 *)(*(int *)(iVar9 + iVar7) + 0x3c4));  // [cocos-copy] Vec3(const Vec3&) takes a value, Ghidra passed the address
        // [seh] local_8 = 0;
        new (local_38) cocos2d::Vec3(*(Vec3 *)(*(int *)((*(int *)&pRVar10->objectsBegin) + iVar9) + 0x3b8));  // [cocos-copy] deref, see :105
        // [seh] local_8 = 2;
        new (local_64) cocos2d::Vec3(*(Vec3 *)local_38);  // [cocos-copy] Vec3 stack slot is a Vec3, not an array
        // [seh] local_8 = CONCAT31(local_8._1_3_,3);
        new (local_58) cocos2d::Vec3(*(Vec3 *)local_48);  // [cocos-copy] Vec3 stack slot is a Vec3, not an array
        local_4c = local_20;
        (*pcVar8)();
        (*pcVar8)();
        // [seh] local_8 = 4;
        pVVar2 = (*(Vec3 **)&pRVar10->cameraPositionsEnd);
        if ((*(Vec3 **)&pRVar10->cameraPositionsCap) == pVVar2) {
          ghidra::lib::vector___Emplace_reallocate
                    ((ghidra::vector *)&pRVar10->cameraPositionsBegin,(CameraPos *)pVVar2,(CameraPos *)local_64);
        }
        else {
          local_20 = pVVar2;
          new (pVVar2) cocos2d::Vec3(*(Vec3 *)local_64);  // [cocos-copy]
          // [seh] local_8 = CONCAT31(local_8._1_3_,5);
          new (pVVar2 + 0xc) cocos2d::Vec3(*(Vec3 *)local_58);  // [cocos-copy]
          *(Vec3 **)(pVVar2 + 0x18) = local_4c;
          (*(int *)&pRVar10->cameraPositionsEnd) = (*(int *)&pRVar10->cameraPositionsEnd) + 0x1c;
        }
        pcVar8 = (code *)(~Vec3_exref);
        // [seh] local_8 = 0xffffffff;
        (local_58)->~Vec3();
        (local_64)->~Vec3();
        iVar7 = (*(int *)&pRVar10->objectsBegin);
      }
      if (*(int *)(*(RoomObject **)(iVar9 + iVar7) + 0x3c) == 4) {
        (*(RoomObject **)(iVar9 + iVar7))->recheckValidScreens();
        iVar7 = (*(int *)&pRVar10->objectsBegin);
      }
      (*(RoomObject **)(iVar9 + iVar7))->render((Node *)param_2);  // [pdb-sig] render(float, Node*): 2nd arg is the Node* (Room::render disasm 0x5368c5 push [ebp+8]); Ghidra cast the float param
      iVar7 = *(int *)(iVar9 + (*(int *)&pRVar10->objectsBegin));
      if ((*(int *)(iVar7 + 0x3c) == 4) &&
         (this_00 = *(ScreenInterface **)(iVar7 + 0x624 + *(int *)(iVar7 + 0x388) * 4),
         this_00 != (ScreenInterface *)0x0)) {
        (this_00)->update(param_1, (bool)this_00);  // [pdb-sig] ScreenInterface::update(float,bool) (PDB QAEXM_N@Z); dt in xmm1 = param_1, bool = pushed non-null this_00 (disasm 0x5368f0-0x5368f6)
      }
      iVar9 = (*(int *)&pRVar10->objectsEnd);
      iVar7 = (*(int *)&pRVar10->objectsBegin);
      local_18 = local_18 + 1;
    } while (local_18 < (uint)(iVar9 - iVar7 >> 2));
  }
  if (pRVar10->lightLevel != -1.0) {
    pAVar5 = cocos2d::AmbientLight::create(*(Color3B *)PTR_WHITE_005cf524);
    pRVar10->ambientLight = pAVar5;
    *(undefined4 *)(pAVar5 + 0x27c) = 2;
    ((*(BaseLight **)&pRVar10->ambientLight))->setIntensity(pRVar10->lightLevel);
    (**(code **)(*(*(int **)&pRVar10->ambientLight) + 0x25c))((Room *)((char *)&pRVar10->ambientColor));
    (**(code **)(*(int *)param_2 + 0x10c))((*(undefined4 *)&pRVar10->ambientLight));  // [pdb-sig] Node vtable call on param_2 (disasm 0x536976 mov ecx,[ebp+8])
    iVar9 = (*(int *)&pRVar10->objectsEnd);
  }
  iVar7 = (*(int *)&pRVar10->objectsBegin);
  param_1 = 0.0;
  if (iVar9 - iVar7 >> 2 != 0) {
    do {
      uVar4 = 0;
      uVar11 = iVar9 - iVar7 >> 2;
      if (uVar11 != 0) {
        do {
          iVar9 = *(int *)(iVar7 + uVar4 * 4);
          if ((*(char *)(iVar9 + 0x449) != '\0') &&
             (*(int *)(iVar9 + 0x54) == *(int *)(*(int *)(iVar7 + (int)param_1 * 4) + 0x50)))
          goto LAB_005369d1;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar11);
      }
      iVar9 = 0;
LAB_005369d1:
      iVar1 = (int)param_1 * 4;
      param_1 = (float)((int)param_1 + 1);
      *(int *)(*(int *)(iVar7 + iVar1) + 0x44c) = iVar9;
      iVar9 = (*(int *)&local_1c->objectsEnd);
      iVar7 = (*(int *)&local_1c->objectsBegin);
      pRVar10 = local_1c;
    } while ((uint)param_1 < (uint)(iVar9 - iVar7 >> 2));
  }
  local_28 = (*(undefined8 *)&pRVar10->cameraPos);
  uVar3 = (*(undefined4 *)((char *)&pRVar10->cameraPos + 0x8));
  pPVar6 = ghidra::any_singleton();
  *(undefined8 *)((char *)pPVar6 + 0x3b4) = local_28;
  *(undefined4 *)((char *)pPVar6 + 0x3bc) = uVar3;
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: void __thiscall Room::cleanupRoom(Room *this)
void Room::cleanupRoom()

{
  uint uVar1;
  
  uVar1 = 0;
  if ((*(int *)&this->objectsEnd) - (*(int *)&this->objectsBegin) >> 2 != 0) {
    do {
      (*(RoomObject **)((*(int *)&this->objectsBegin) + uVar1 * 4))->cleanupObject();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)((*(int *)&this->objectsEnd) - (*(int *)&this->objectsBegin) >> 2));
  }
  if ((*(int **)&this->ambientLight) != (int *)0x0) {
    (**(code **)(*(*(int **)&this->ambientLight) + 0x138))(1);
    (*(undefined4 *)&this->ambientLight) = 0;
  }
  return;
}


// Ghidra: RoomObject * __thiscall Room::newObject(Room *this)
RoomObject * Room::newObject()

{
  AnimationFrames **ppAVar1;
  Room *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005c6952;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  local_14 = this;
  local_14 = (Room *)operator_new(0x6a0);
  // [seh] local_8 = 0;
  local_14 = (Room *)new ((void *)((RoomObject *)local_14)) RoomObject();
  // [seh] local_8 = 0xffffffff;
  ppAVar1 = (AnimationFrames **)this->objectsEnd;
  if (this->objectsCap != ppAVar1) {
    *ppAVar1 = (AnimationFrames *)local_14;
    (*(int *)&this->objectsEnd) = (*(int *)&this->objectsEnd) + 4;
    // [seh] ExceptionList = local_10;
    return (RoomObject *)local_14;
  }
  ghidra::lib::vector___Emplace_reallocate
            ((ghidra::vector *)&this->objectsBegin,ppAVar1,(AnimationFrames **)&local_14);
  // [seh] ExceptionList = local_10;
  return (RoomObject *)local_14;
}


// Ghidra: void __thiscall Room::runLogic(Room *this,float param_1)
void Room::runLogic(float param_1)

{
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  int iVar1;
  ScreenInterface *this_00;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  char *pcVar5;
  FlagManager *pFVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  Ship *pSVar10;
  uint unaff_EDI;
  float10 fVar11;
  std::string local_58 [12];
  undefined4 uStack_4c;
  uint local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] local_8 = 0xffffffff;
  // [seh] puStack_c = &DAT_005c6978;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar5 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  iVar7 = (*(int *)&this->objectsBegin);
  local_14 = 0;
  if ((*(int *)&this->objectsEnd) - iVar7 >> 2 != 0) {
    do {
      iVar9 = local_14 * 4;
      iVar1 = *(int *)(iVar9 + iVar7);
      if ((*(int *)(iVar1 + 0x3c) == 4) &&
         (this_00 = *(ScreenInterface **)(iVar1 + 0x624 + *(int *)(iVar1 + 0x388) * 4),
         this_00 != (ScreenInterface *)0x0)) {
        (this_00)->update(param_1, (bool)this_00);  // [pdb-sig] ScreenInterface::update(float,bool): dt in xmm1 = param_1, bool = pushed this_00 (disasm 0x536bd1-0x536bd2)
        iVar7 = (*(int *)&this->objectsBegin);
      }
      if (*(int *)(*(int *)(iVar9 + iVar7) + 0x514) == 0) {
        piVar2 = *(int **)(*(int *)(iVar9 + iVar7) + 0x53c);
        if (piVar2 != (int *)0x0) {
          uStack_4c = 0x536c7c;
          fVar11 = (float10)(**(code **)(*piVar2 + 8))();
          uVar8 = (uint)fVar11;
          goto LAB_00536c84;
        }
      }
      else {
        pSVar10 = ShipData::currentlyBoardedShip;
        if (ShipData::currentlyBoardedShip == (Ship *)0x0) {
          pSVar10 = *(Ship **)((char *)g_gameData + 0xd0);
        }
        local_58[0] = (std::string)0x0;
        ghidra::str::assign(local_58,"",0);
        bVar4 = ghidra::lib::_Func_class__operator_x28_x29
                          ((ghidra::func_class *)(*(int *)((*(int *)&this->objectsBegin) + iVar9) + 0x4f0),
                           pSVar10,*(undefined4 *)(*(int *)((*(int *)&this->objectsBegin) + iVar9) + 0x540))
        ;
        uVar8 = (uint)bVar4;
LAB_00536c84:
        if (uVar8 != *(uint *)(*(int *)(iVar9 + (*(int *)&this->objectsBegin)) + 0x7c)) {
          *(uint *)(*(int *)(iVar9 + (*(int *)&this->objectsBegin)) + 0x7c) = uVar8;
          (*(RoomObject **)(iVar9 + (*(int *)&this->objectsBegin)))->render(this->roomNode);
        }
      }
      iVar7 = *(int *)(iVar9 + (*(int *)&this->objectsBegin));
      if (*(int *)(iVar7 + 0x5c4) == 0) {
        uStack_4c = 0x536d32;
        bVar4 = ghidra::lib::_Traits_equal___x28_x29("",0,pcVar5,unaff_EDI);
        if (!bVar4) {
          ghidra::str::ctor(local_58,(std::string *)(iVar7 + 0x450));
          // [seh] local_8 = 0;
          pFVar6 = ghidra::any_singleton();
          // [seh] local_8 = 0xffffffff;
          bVar4 = (pFVar6)->flagSet(*(std::string *)(local_58));
          goto LAB_00536d67;
        }
      }
      else {
        pSVar10 = ShipData::currentlyBoardedShip;
        if (ShipData::currentlyBoardedShip == (Ship *)0x0) {
          pSVar10 = *(Ship **)((char *)g_gameData + 0xd0);
        }
        local_58[0] = (std::string)0x0;
        ghidra::str::assign(local_58,"",0);
        bVar4 = ghidra::lib::_Func_class__operator_x28_x29
                          ((ghidra::func_class *)(*(int *)((*(int *)&this->objectsBegin) + iVar9) + 0x5a0),
                           pSVar10,0);
LAB_00536d67:
        if (bVar4 != (bool)*(char *)(*(int *)(iVar9 + (*(int *)&this->objectsBegin)) + 0x4c)) {
          *(bool *)(*(int *)(iVar9 + (*(int *)&this->objectsBegin)) + 0x4c) = bVar4;
          (*(RoomObject **)(iVar9 + (*(int *)&this->objectsBegin)))->render(this->roomNode);
        }
      }
      if (*(int *)(*(int *)(iVar9 + (*(int *)&this->objectsBegin)) + 0x4a4) == 0) {
        piVar2 = *(int **)(*(int *)(iVar9 + (*(int *)&this->objectsBegin)) + 0x4cc);
        if (piVar2 != (int *)0x0) {
          uStack_4c = 0x536e31;
          fVar11 = (float10)(**(code **)(*piVar2 + 8))();
          uVar8 = (uint)fVar11;
          goto LAB_00536e39;
        }
      }
      else {
        pSVar10 = ShipData::currentlyBoardedShip;
        if (ShipData::currentlyBoardedShip == (Ship *)0x0) {
          pSVar10 = *(Ship **)((char *)g_gameData + 0xd0);
        }
        local_58[0] = (std::string)0x0;
        ghidra::str::assign(local_58,"",0);
        bVar4 = ghidra::lib::_Func_class__operator_x28_x29
                          ((ghidra::func_class *)(*(int *)(iVar9 + (*(int *)&this->objectsBegin)) + 0x480),
                           pSVar10,*(undefined4 *)(*(int *)(iVar9 + (*(int *)&this->objectsBegin)) + 0x4d0))
        ;
        uVar8 = (uint)bVar4;
LAB_00536e39:
        if (uVar8 != *(uint *)(*(int *)(iVar9 + (*(int *)&this->objectsBegin)) + 0x78)) {
          *(uint *)(*(int *)(iVar9 + (*(int *)&this->objectsBegin)) + 0x78) = uVar8;
          (*(RoomObject **)(iVar9 + (*(int *)&this->objectsBegin)))->render(this->roomNode);
        }
      }
      puVar3 = *(undefined4 **)(iVar9 + (*(int *)&this->objectsBegin));
      if (((float)puVar3[0x10e] != 0.0) || (0.0 < (float)puVar3[0x111])) {
LAB_00536ebc:
        (**(code **)*puVar3)();
      }
      else {
        iVar7 = (int)(puVar3[0xe6] - puVar3[0xe5]) >> 0x1f;
        iVar9 = (int)(puVar3[0xe6] - puVar3[0xe5]) / 0x50 + iVar7;
        if ((iVar9 != iVar7) || ((0.0 < (float)puVar3[0xcd] || (puVar3[0x40] != iVar9 - iVar7))))
        goto LAB_00536ebc;
      }
      iVar7 = (*(int *)&this->objectsBegin);
      local_14 = local_14 + 1;
    } while (local_14 < (uint)((*(int *)&this->objectsEnd) - iVar7 >> 2));
  }
  // [seh] ExceptionList = local_10;
  return;
}


// Ghidra: ScreenInterface * __thiscall Room::getConsoleInterface(Room *this,int param_1)
ScreenInterface * Room::getConsoleInterface(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = (*(int *)&this->objectsEnd) - (*(int *)&this->objectsBegin) >> 2;
  if (uVar3 != 0) {
    do {
      iVar1 = *(int *)((*(int *)&this->objectsBegin) + uVar2 * 4);
      if (*(int *)(iVar1 + 900) == param_1) {
        return *(ScreenInterface **)(iVar1 + 0x624 + *(int *)(iVar1 + 0x388) * 4);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3);
  }
  return (ScreenInterface *)0x0;
}


// Ghidra: Screen_Renderer * __thiscall Room::getConsole(Room *this,int param_1)
Screen_Renderer * Room::getConsole(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = (*(int *)&this->objectsEnd) - (*(int *)&this->objectsBegin) >> 2;
  if (uVar3 != 0) {
    do {
      iVar1 = *(int *)((*(int *)&this->objectsBegin) + uVar2 * 4);
      if ((*(int *)(iVar1 + 0x3c) == 4) && (*(int *)(iVar1 + 900) == param_1)) {
        return *(Screen_Renderer **)(*(int *)(iVar1 + 0x624 + *(int *)(iVar1 + 0x388) * 4) + 300);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3);
  }
  return (Screen_Renderer *)0x0;
}


// Ghidra: RoomObject * __thiscall Room::getObjectForScreenID(Room *this,int param_1)
RoomObject * Room::getObjectForScreenID(int param_1)

{
  RoomObject *pRVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  uVar4 = (*(int *)&this->objectsEnd) - (*(int *)&this->objectsBegin) >> 2;
  if (uVar4 != 0) {
    do {
      pRVar1 = *(RoomObject **)((*(int *)&this->objectsBegin) + uVar3 * 4);
      iVar2 = *(int *)((char *)pRVar1 + 900);
      if ((iVar2 != -1) && (iVar2 == param_1)) {
        return pRVar1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  return (RoomObject *)0x0;
}


// Ghidra: RoomObject * __thiscall Room::getObject(Room *this,int param_1)
RoomObject * Room::getObject(int param_1)

{
  RoomObject *pRVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = (*(int *)&this->objectsEnd) - (*(int *)&this->objectsBegin) >> 2;
  if (uVar3 != 0) {
    do {
      pRVar1 = *(RoomObject **)((*(int *)&this->objectsBegin) + uVar2 * 4);
      if (*(int *)((char *)pRVar1 + 0x50) == param_1) {
        return pRVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3);
  }
  return (RoomObject *)0x0;
}


// Ghidra: RoomObject * __thiscall Room::getObjectClickedOn(Room *this,float param_2,float param_3)
RoomObject * Room::getObjectClickedOn(Vec2 hg_pdb_p0)

{
  float & param_2 = hg_pdb_p0.x;
  float & param_3 = hg_pdb_p0.y;
  int iVar1;
  bool bVar2;
  Camera *pCVar3;
  Ray *this_00;
  Vec3 *pVVar4;
  PresentationInterface *pPVar5;
  const AABB *pAVar6;  // [cocos-sig] Sprite3D::getAABB() returns const AABB& (CCSprite3D.h:136)
  int iVar7;
  Sprite3D *this_01;
  uint uVar8;
  RoomObject *pRVar9;
  Size *pSVar10;
  Vec3 *pVVar11;
  float *pfVar12;
  Vec3 local_5c [12];
  Vec3 local_50 [12];
  Vec3 local_44 [12];
  Vec3 local_38 [12];
  Vec3 local_2c [12];
  Size local_20 [8];
  Ray *local_18;
  Ray *local_14;
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c69f6;
  // [seh] local_10 = ExceptionList;
  // [seh] ExceptionList = &local_10;
  local_14 = (Ray *)0x0;
  // [seh] local_8 = 0;
  pCVar3 = cocos2d::Camera::getDefaultCamera();
  if (pCVar3 == (Camera *)0x0) {
    // [seh] ExceptionList = local_10;
    return (RoomObject *)0x0;
  }
  new (local_50) cocos2d::Vec3(param_2,param_3,-1.0);
  // [seh] local_8._0_1_ = 1;
  new (local_38) cocos2d::Vec3();
  // [seh] local_8._0_1_ = 2;
  new (local_44) cocos2d::Vec3(param_2,param_3,1.0);
  // [seh] local_8._0_1_ = 3;
  new (local_2c) cocos2d::Vec3();
  // [seh] local_8._0_1_ = 4;
  new (local_20) cocos2d::Size(OSInterface::designSize);  // [cocos-ctor] Size(const Size&) copy; designSize is a Size (OSInterface.hpp:19)
  pVVar4 = local_38;
  pVVar11 = local_50;
  pSVar10 = local_20;
  pCVar3 = cocos2d::Camera::getDefaultCamera();
  (pCVar3)->unproject(*pSVar10,pVVar11,pVVar4);  // [cocos-sig] Camera::unproject(const Size&, const Vec3*, Vec3*) (CCCamera.h:192)
  pVVar4 = local_2c;
  pVVar11 = local_44;
  pSVar10 = local_20;
  pCVar3 = cocos2d::Camera::getDefaultCamera();
  (pCVar3)->unproject(*pSVar10,pVVar11,pVVar4);  // [cocos-sig] Camera::unproject(const Size&, const Vec3*, Vec3*) (CCCamera.h:192)
  this_00 = (Ray *)operator_new(0x18);
  // [seh] local_8._0_1_ = 5;
  local_18 = this_00;
  // [cocos-sig] Vec3::operator-(const Vec3&) returns Vec3 by value (Vec3.inl:133); MSVC sret = local_5c, arg = local_38 (disasm 0x537163-0x537172)
  pVVar4 = (Vec3 *)local_5c;
  *(Vec3 *)local_5c = ((Vec3 *)local_2c)->operator-(*(Vec3 *)local_38);
  // [seh] local_8 = CONCAT31(local_8._1_3_,6);
  local_14 = (Ray *)0x1;
  pPVar5 = ghidra::any_singleton();
  local_14 = (Ray *)new (this_00) cocos2d::Ray(*(Vec3 *)((char *)pPVar5 + 0x2fc),*pVVar4);  // [cocos-sig] Ray(const Vec3&, const Vec3&) (CCRay.h:62)
  // [seh] local_8 = 4;
  (local_5c)->~Vec3();
  uVar8 = 0;
  iVar7 = (*(int *)&this->objectsBegin);
  if ((*(int *)&this->objectsEnd) - iVar7 >> 2 != 0) {
    do {
      bVar2 = (*(RoomObject **)(iVar7 + uVar8 * 4))->isInteractAble();
      if (bVar2) {
        iVar7 = *(int *)((*(int *)&this->objectsBegin) + uVar8 * 4);
        iVar1 = *(int *)(iVar7 + 0x44c);
        if ((iVar1 == 0) || (this_01 = *(Sprite3D **)(iVar1 + 0x3dc), this_01 == (Sprite3D *)0x0)) {
          this_01 = *(Sprite3D **)(iVar7 + 0x3dc);
        }
        pfVar12 = (float *)0x0;
        pAVar6 = &(this_01)->getAABB();
        bVar2 = (local_14)->intersects(*pAVar6,pfVar12);  // [cocos-sig] Ray::intersects(const AABB&, float*) (CCRay.h:78)
        if (bVar2) {
          pRVar9 = *(RoomObject **)((*(int *)&this->objectsBegin) + uVar8 * 4);
          goto LAB_00537220;
        }
      }
      uVar8 = uVar8 + 1;
      iVar7 = (*(int *)&this->objectsBegin);
    } while (uVar8 < (uint)((*(int *)&this->objectsEnd) - iVar7 >> 2));
  }
  pRVar9 = (RoomObject *)0x0;
LAB_00537220:
  (local_2c)->~Vec3();
  (local_44)->~Vec3();
  (local_38)->~Vec3();
  (local_50)->~Vec3();
  // [seh] ExceptionList = local_10;
  return pRVar9;
}


// Ghidra: basic_string<> * __thiscall Room::getObjectTooltipText(undefined4 param_1,basic_string<> *param_2,float param_3,float param_4)
std::string * Room::getObjectTooltipText(Vec2 hg_pdb_p0)

{
  // leak placeholder (pdb-sret hidden-return storage)
  std::string * param_2 = (std::string *)new std::string();  // [pdb-sret] hidden return storage
  float & param_3 = hg_pdb_p0.x;
  float & param_4 = hg_pdb_p0.y;
  char stack0xfffffffc[1] = {0};  // [pseudo] address of an unnamed stack slot
  bool bVar1;
  char *pcVar2;
  Camera *pCVar3;
  Ray *this_;
  Vec3 *pVVar4;
  PresentationInterface *pPVar5;
  const AABB *pAVar6;  // [cocos-sig] Sprite3D::getAABB() returns const AABB& (CCSprite3D.h:136)
  int iVar7;
  uint uVar8;
  int iVar9;
  uint unaff_EDI;
  int *piVar10;
  code *pcVar11;
  Size *pSVar12;
  Vec3 *pVVar13;
  float *pfVar14;
  Vec3 local_60 [12];
  Vec3 local_54 [12];
  Vec3 local_48 [12];
  Vec3 local_3c [12];
  Vec3 local_30 [12];
  Size local_24 [8];
  undefined4 local_1c;
  Ray *local_18;
  Room * local_14 = this;  // Ghidra spilled the Room receiver here (the dump reused `this` for the Ray* local at Room.c:610); never assigned in the dump
  // [seh] void *local_10;
  // [seh] undefined *puStack_c;
  // [seh] undefined4 local_8;
  
  // [seh] puStack_c = &DAT_005c6a76;
  // [seh] local_10 = ExceptionList;
  // [cookie] pcVar2 = (char *)(___security_cookie ^ (uint)&stack0xfffffffc);
  // [seh] ExceptionList = &local_10;
  local_1c = 0;
  // [seh] local_8 = 0;
  pCVar3 = cocos2d::Camera::getDefaultCamera();
  if (pCVar3 == (Camera *)0x0) {
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0xf;
    *param_2 = (std::string)0x0;
    ghidra::str::assign(param_2,"",0);
  }
  else {
    new (local_54) cocos2d::Vec3(param_3,param_4,-1.0);
    // [seh] local_8._0_1_ = 1;
    new (local_3c) cocos2d::Vec3();
    // [seh] local_8._0_1_ = 2;
    new (local_48) cocos2d::Vec3(param_3,param_4,1.0);
    // [seh] local_8._0_1_ = 3;
    new (local_30) cocos2d::Vec3();
    // [seh] local_8._0_1_ = 4;
    new (local_24) cocos2d::Size(OSInterface::designSize);  // [cocos-ctor] Size(const Size&) copy; designSize is a Size (OSInterface.hpp:19)
    pVVar4 = local_3c;
    pVVar13 = local_54;
    pSVar12 = local_24;
    pCVar3 = cocos2d::Camera::getDefaultCamera();
    (pCVar3)->unproject(*pSVar12,pVVar13,pVVar4);  // [cocos-sig] Camera::unproject(const Size&, const Vec3*, Vec3*) (CCCamera.h:192)
    pVVar4 = local_30;
    pVVar13 = local_48;
    pSVar12 = local_24;
    pCVar3 = cocos2d::Camera::getDefaultCamera();
    (pCVar3)->unproject(*pSVar12,pVVar13,pVVar4);  // [cocos-sig] Camera::unproject(const Size&, const Vec3*, Vec3*) (CCCamera.h:192)
    this_ = (Ray *)(decltype(this))operator_new(0x18);
    // [seh] local_8._0_1_ = 5;
    local_18 = this_;
    // [cocos-sig] Vec3::operator-(const Vec3&) returns Vec3 by value; MSVC sret = local_60, arg = local_3c (disasm 0x53737d-0x53738c)
    pVVar4 = (Vec3 *)local_60;
    *(Vec3 *)local_60 = ((Vec3 *)local_30)->operator-(*(Vec3 *)local_3c);
    // [seh] local_8 = CONCAT31(local_8._1_3_,6);
    local_1c = 2;
    pPVar5 = ghidra::any_singleton();
    local_18 = (Ray *)new (this_) cocos2d::Ray(*(Vec3 *)((char *)pPVar5 + 0x2fc),*pVVar4);  // [cocos-sig] Ray(const Vec3&, const Vec3&) (CCRay.h:62)
    pcVar11 = (code *)(~Vec3_exref);
    // [seh] local_8 = 4;
    (local_60)->~Vec3();
    uVar8 = 0;
    iVar7 = (*(int *)&local_14->objectsBegin);
    if ((*(int *)&local_14->objectsEnd) - iVar7 >> 2 != 0) {
      do {
        iVar9 = *(int *)(iVar7 + uVar8 * 4);
        piVar10 = (int *)(iVar7 + uVar8 * 4);
        if (*(int *)(iVar9 + 0x3c) == 6) {
          if (*(Sprite3D **)(iVar9 + 0x3dc) != (Sprite3D *)0x0) {
            pfVar14 = (float *)0x0;
            pAVar6 = &(*(Sprite3D **)(iVar9 + 0x3dc))->getAABB();
            bVar1 = (local_18)->intersects(*pAVar6,pfVar14);  // [cocos-sig] Ray::intersects(const AABB&, float*) (CCRay.h:78)
            if (bVar1) {
              iVar9 = *(int *)((*(int *)&local_14->objectsBegin) + uVar8 * 4);
              piVar10 = (int *)((*(int *)&local_14->objectsBegin) + uVar8 * 4);
              if (*(int *)(iVar9 + 0x100) != 0) {
                ghidra::str::ctor
                          (param_2,(std::string *)
                                   (*(int *)(*(int *)(iVar9 + 0x100) + 0x1c) + 0xc));
                (local_30)->~Vec3();
                (local_48)->~Vec3();
                (local_3c)->~Vec3();
                (local_54)->~Vec3();
                // [seh] ExceptionList = local_10;
                return param_2;
              }
              goto LAB_00537431;
            }
          }
        }
        else {
LAB_00537431:
          bVar1 = ghidra::lib::_Traits_equal___x28_x29("",0,pcVar2,unaff_EDI);
          if (!bVar1) {
            if ((*(int *)(iVar9 + 0x44c) == 0) || (*(int *)(*(int *)(iVar9 + 0x44c) + 0x3dc) == 0))
            {
              iVar7 = *piVar10;
            }
            else {
              iVar7 = *(int *)(*piVar10 + 0x44c);
            }
            pfVar14 = (float *)0x0;
            pAVar6 = &(*(Sprite3D **)(iVar7 + 0x3dc))->getAABB();
            bVar1 = (local_18)->intersects(*pAVar6,pfVar14);  // [cocos-sig] Ray::intersects(const AABB&, float*) (CCRay.h:78)
            if (bVar1) {
              ghidra::str::ctor
                        (param_2,(std::string *)
                                 (*(int *)((*(int *)&local_14->objectsBegin) + uVar8 * 4) + 0x24));
              (local_30)->~Vec3();
              (local_48)->~Vec3();
              (local_3c)->~Vec3();
              (local_54)->~Vec3();
              // [seh] ExceptionList = local_10;
              return param_2;
            }
          }
        }
        uVar8 = uVar8 + 1;
        iVar7 = (*(int *)&local_14->objectsBegin);
        pcVar11 = (code *)(~Vec3_exref);
      } while (uVar8 < (uint)((*(int *)&local_14->objectsEnd) - iVar7 >> 2));
    }
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0xf;
    *param_2 = (std::string)0x0;
    ghidra::str::assign(param_2,"",0);
    (*pcVar11)();
    (*pcVar11)();
    (*pcVar11)();
    (*pcVar11)();
  }
  // [seh] ExceptionList = local_10;
  return param_2;
}
