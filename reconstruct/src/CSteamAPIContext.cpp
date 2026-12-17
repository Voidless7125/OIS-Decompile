// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: bool __thiscall CSteamAPIContext::Init(CSteamAPIContext *this)
bool CSteamAPIContext::Init()

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = SteamAPI_GetHSteamUser();
  iVar2 = SteamAPI_GetHSteamPipe();
  if (iVar2 != 0) {
    piVar3 = (int *)SteamInternal_CreateInterface("SteamClient017");
    this->steamClient = piVar3;
    if (piVar3 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar3 + 0x14))(uVar1,iVar2,"SteamUser019");
      this->steamUser = (void *)iVar4;
      if (iVar4 != 0) {
        iVar4 = (**(code **)(**(int **)this + 0x20))(uVar1,iVar2,"SteamFriends015");
        this->steamFriends = (void *)iVar4;
        if (iVar4 != 0) {
          iVar4 = (**(code **)(**(int **)this + 0x24))(iVar2,"SteamUtils009");
          this->steamUtils = (void *)iVar4;
          if (iVar4 != 0) {
            iVar4 = (**(code **)(**(int **)this + 0x28))(uVar1,iVar2,"SteamMatchMaking009");
            this->steamMatchmaking = (void *)iVar4;
            if (iVar4 != 0) {
              iVar4 = (**(code **)(**(int **)this + 0x2c))(uVar1,iVar2,"SteamMatchMakingServers002")
              ;
              this->steamMatchmakingServers = (void *)iVar4;
              if (iVar4 != 0) {
                iVar4 = (**(code **)(**(int **)this + 0x34))
                                  (uVar1,iVar2,"STEAMUSERSTATS_INTERFACE_VERSION011");
                this->steamUserStats = (void *)iVar4;
                if (iVar4 != 0) {
                  iVar4 = (**(code **)(**(int **)this + 0x3c))
                                    (uVar1,iVar2,"STEAMAPPS_INTERFACE_VERSION008");
                  this->steamApps = (void *)iVar4;
                  if (iVar4 != 0) {
                    iVar4 = (**(code **)(**(int **)this + 0x40))(uVar1,iVar2,"SteamNetworking005");
                    this->steamNetworking = (void *)iVar4;
                    if (iVar4 != 0) {
                      iVar4 = (**(code **)(**(int **)this + 0x44))
                                        (uVar1,iVar2,"STEAMREMOTESTORAGE_INTERFACE_VERSION014");
                      this->steamRemoteStorage = (void *)iVar4;
                      if (iVar4 != 0) {
                        iVar4 = (**(code **)(**(int **)this + 0x48))
                                          (uVar1,iVar2,"STEAMSCREENSHOTS_INTERFACE_VERSION003");
                        this->steamScreenshots = (void *)iVar4;
                        if (iVar4 != 0) {
                          iVar4 = (**(code **)(**(int **)this + 0x5c))
                                            (uVar1,iVar2,"STEAMHTTP_INTERFACE_VERSION002");
                          this->steamHTTP = (void *)iVar4;
                          if (iVar4 != 0) {
                            iVar4 = (**(code **)(**(int **)this + 100))
                                              (uVar1,iVar2,"SteamController006");
                            this->steamController = (void *)iVar4;
                            if (iVar4 != 0) {
                              iVar4 = (**(code **)(**(int **)this + 0x68))
                                                (uVar1,iVar2,"STEAMUGC_INTERFACE_VERSION010");
                              this->steamUGC = (void *)iVar4;
                              if (iVar4 != 0) {
                                iVar4 = (**(code **)(**(int **)this + 0x6c))
                                                  (uVar1,iVar2,"STEAMAPPLIST_INTERFACE_VERSION001");
                                this->steamAppList = (void *)iVar4;
                                if (iVar4 != 0) {
                                  iVar4 = (**(code **)(**(int **)this + 0x70))
                                                    (uVar1,iVar2,"STEAMMUSIC_INTERFACE_VERSION001");
                                  this->steamMusic = (void *)iVar4;
                                  if (iVar4 != 0) {
                                    iVar4 = (**(code **)(**(int **)this + 0x74))
                                                      (uVar1,iVar2,
                                                       "STEAMMUSICREMOTE_INTERFACE_VERSION001");
                                    this->steamMusicRemote = (void *)iVar4;
                                    if (iVar4 != 0) {
                                      iVar4 = (**(code **)(**(int **)this + 0x78))
                                                        (uVar1,iVar2,
                                                         "STEAMHTMLSURFACE_INTERFACE_VERSION_004");
                                      this->steamHTMLSurface = (void *)iVar4;
                                      if (iVar4 != 0) {
                                        iVar4 = (**(code **)(**(int **)this + 0x88))
                                                          (uVar1,iVar2,
                                                           "STEAMINVENTORY_INTERFACE_V002");
                                        this->steamInventory = (void *)iVar4;
                                        if (iVar4 != 0) {
                                          iVar4 = (**(code **)(**(int **)this + 0x8c))
                                                            (uVar1,iVar2,"STEAMVIDEO_INTERFACE_V002"
                                                            );
                                          this->steamVideo = (void *)iVar4;
                                          if (iVar4 != 0) {
                                            iVar2 = (**(code **)(**(int **)this + 0x90))
                                                              (uVar1,iVar2,
                                                                                                                              
                                                  "STEAMPARENTALSETTINGS_INTERFACE_VERSION001");
                                            this->steamParentalSettings = (void *)iVar2;
                                            if (iVar2 != 0) {
                                              return true;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return false;
}
