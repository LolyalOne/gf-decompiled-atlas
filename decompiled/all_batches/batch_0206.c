// === GrandFantasia.exe FULL DECOMPILE batch_0206.c (funcs 8201..8240 / 52225) ===

// --- FUN_006095c0 @ 006095c0 (795 bytes) ---

void FUN_006095c0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_48 [28];
  undefined1 local_2c [24];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8c35;
  local_10 = ExceptionList;
  iVar1 = *(int *)(param_1 + 0x58);
  ExceptionList = &local_10;
  iVar3 = FUN_00535f10();
  if (iVar3 == 0) {
    FUN_004095b0(param_1 + 0x1c,0,0xffffffff);
    FUN_00609510(local_2c);
    local_8 = 0;
    FUN_004095b0();
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
  }
  else {
    iVar3 = FUN_00535f10();
    if (iVar3 == 0) {
      uVar4 = FUN_009e1030();
      *(undefined4 *)(iVar1 + 0x214) = uVar4;
      ExceptionList = local_10;
      return;
    }
    iVar3 = FUN_00535f10();
    if (iVar3 == 0) {
      FUN_004095b0(param_1 + 0x1c,0,0xffffffff);
      FUN_00609510(local_2c);
      local_8 = 1;
      FUN_004095b0();
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
    }
    else {
      cVar2 = FUN_005ebf40();
      if (cVar2 != '\0') {
        uVar4 = FUN_009e1030();
        *(undefined4 *)(iVar1 + 0x218) = uVar4;
        ExceptionList = local_10;
        return;
      }
      cVar2 = FUN_005ebf40();
      if (cVar2 != '\0') {
        FUN_00409770(param_1 + 0x1c);
        FUN_00609510(local_2c);
        local_8 = 2;
        FUN_00500040();
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
      cVar2 = FUN_005ebf40();
      if (cVar2 != '\0') {
        uVar4 = FUN_009e1030();
        *(undefined4 *)(iVar1 + 0x21c) = uVar4;
        ExceptionList = local_10;
        return;
      }
      cVar2 = FUN_005ebf40();
      if (cVar2 != '\0') {
        FUN_00409770(param_1 + 0x1c);
        FUN_00609510(local_2c);
        local_8 = 3;
        FUN_00500040();
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
      cVar2 = FUN_005ebf40();
      if (cVar2 != '\0') {
        uVar4 = FUN_009e1030();
        *(undefined4 *)(iVar1 + 0x220) = uVar4;
        ExceptionList = local_10;
        return;
      }
      cVar2 = FUN_005ebf40();
      if (cVar2 != '\0') {
        FUN_00409770(param_1 + 0x1c);
        FUN_00609510(local_48);
        local_8 = 4;
        FUN_00500040();
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
      cVar2 = FUN_005ebf40();
      if (cVar2 != '\0') {
        uVar4 = FUN_009e1030();
        *(undefined4 *)(iVar1 + 0x224) = uVar4;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00609910 @ 00609910 (4267 bytes) ---

void FUN_00609910(int param_1)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  double dVar7;
  
  iVar1 = *(int *)(param_1 + 0x58);
  iVar4 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Level",5);
  if (iVar4 == 0) {
    uVar5 = FUN_009e1030(0);
    *(undefined4 *)(iVar1 + 4) = uVar5;
    return;
  }
  iVar4 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"CameraLookUpMin",0xf);
  if (iVar4 == 0) {
    if (0xf < *(uint *)(param_1 + 0x34)) {
      dVar7 = _atof(*(char **)(param_1 + 0x20));
      *(float *)(iVar1 + 0x5c) = (float)dVar7;
      return;
    }
    dVar7 = _atof((char *)(param_1 + 0x20));
    *(float *)(iVar1 + 0x5c) = (float)dVar7;
    return;
  }
  iVar4 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"CameraLookUpMax",0xf);
  if (iVar4 == 0) {
    if (0xf < *(uint *)(param_1 + 0x34)) {
      dVar7 = _atof(*(char **)(param_1 + 0x20));
      *(float *)(iVar1 + 0x60) = (float)dVar7;
      return;
    }
    dVar7 = _atof((char *)(param_1 + 0x20));
    *(float *)(iVar1 + 0x60) = (float)dVar7;
    return;
  }
  cVar2 = FUN_005ebf40(param_1,"CameraViewAngle");
  if (cVar2 != '\0') {
    fVar6 = (float10)FUN_00b3a1b0();
    *(float *)(iVar1 + 100) = (float)fVar6;
    return;
  }
  cVar2 = FUN_005ebf40(param_1,"ScreenWidth");
  if (cVar2 != '\0') {
    uVar5 = FUN_009e1030(0);
    *(undefined4 *)(iVar1 + 0x18) = uVar5;
    return;
  }
  cVar2 = FUN_005ebf40(param_1,"ScreenHeight");
  if (cVar2 != '\0') {
    uVar5 = FUN_009e1030(0);
    *(undefined4 *)(iVar1 + 0x1c) = uVar5;
    return;
  }
  cVar2 = FUN_005ebf40(param_1,"ScreenFrequency");
  if (cVar2 != '\0') {
    FUN_009e1030(0);
    *(undefined4 *)(iVar1 + 0x20) = 0x3c;
    return;
  }
  cVar2 = FUN_005ebf40(param_1,"FpsLockValue");
  if (cVar2 != '\0') {
    fVar6 = (float10)FUN_00b3a1b0();
    *(float *)(iVar1 + 0x24) = (float)fVar6;
    return;
  }
  cVar2 = FUN_005ebf40(param_1,"ViewCharacterRange");
  if (cVar2 == '\0') {
    cVar2 = FUN_005ebf40(param_1,"ViewRange");
    if (cVar2 == '\0') {
      cVar2 = FUN_005ebf40(param_1,"CharacterEffectNum");
      if (cVar2 == '\0') {
        cVar2 = FUN_005ebf40(param_1,"ScreenLevel");
        if (cVar2 == '\0') {
          cVar2 = FUN_005ebf40(param_1,"CharacterTexture");
          if (cVar2 == '\0') {
            cVar2 = FUN_005ebf40(param_1,"SceneTexture");
            if (cVar2 == '\0') {
              cVar2 = FUN_005ebf40(param_1,"MaxAnisotropic");
              if (cVar2 == '\0') {
                cVar2 = FUN_005ebf40(param_1,"ShadowLevel");
                if (cVar2 == '\0') {
                  cVar2 = FUN_005ebf40(param_1,"ShadowType");
                  if (cVar2 == '\0') {
                    cVar2 = FUN_005ebf40(param_1,"BGMValoume");
                    if (cVar2 != '\0') {
                      fVar6 = (float10)FUN_00b3a1b0();
                      *(float *)(iVar1 + 0xc0) = (float)fVar6;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"SoundValoume");
                    if (cVar2 != '\0') {
                      fVar6 = (float10)FUN_00b3a1b0();
                      *(float *)(iVar1 + 0xc4) = (float)fVar6;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"SoundMute");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(bool *)(iVar1 + 0xcc) = iVar4 != 0;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"BGMType");
                    if (cVar2 != '\0') {
                      uVar5 = FUN_009e1030(0);
                      *(undefined4 *)(iVar1 + 200) = uVar5;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"CheckMemory");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(bool *)(iVar1 + 0xcf) = iVar4 != 0;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"FullScreenMode");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(bool *)(iVar1 + 0xcd) = iVar4 != 0;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"MouseSpeed");
                    if (cVar2 != '\0') {
                      uVar3 = FUN_009e1030(0);
                      *(undefined2 *)(iVar1 + 0xd0) = uVar3;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"KeyboardMode");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd2) =
                           *(byte *)(iVar1 + 0xd2) ^ (iVar4 != 0 ^ *(byte *)(iVar1 + 0xd2)) & 1;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"SelfConjuration");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd2) =
                           *(byte *)(iVar1 + 0xd2) ^
                           ((iVar4 != 0) * '\x02' ^ *(byte *)(iVar1 + 0xd2)) & 2;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"RejectTrade");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd2) =
                           *(byte *)(iVar1 + 0xd2) ^
                           ((iVar4 != 0) * '\x04' ^ *(byte *)(iVar1 + 0xd2)) & 4;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"RejectDuel");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd2) =
                           *(byte *)(iVar1 + 0xd2) ^
                           ((iVar4 != 0) * '\b' ^ *(byte *)(iVar1 + 0xd2)) & 8;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"PlayerBlood");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd2) =
                           *(byte *)(iVar1 + 0xd2) ^
                           ((iVar4 != 0) << 4 ^ *(byte *)(iVar1 + 0xd2)) & 0x10;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"PlayerName");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd2) =
                           *(byte *)(iVar1 + 0xd2) ^
                           ((iVar4 != 0) << 5 ^ *(byte *)(iVar1 + 0xd2)) & 0x20;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"PlayerFamily");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd2) =
                           *(byte *)(iVar1 + 0xd2) ^
                           ((iVar4 != 0) << 6 ^ *(byte *)(iVar1 + 0xd2)) & 0x40;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"PlayerAppellation");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd2) = (iVar4 != 0) << 7 | *(byte *)(iVar1 + 0xd2) & 0x7f;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"NpcName");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd3) =
                           *(byte *)(iVar1 + 0xd3) ^ (iVar4 != 0 ^ *(byte *)(iVar1 + 0xd3)) & 1;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"ShowCloak");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd3) =
                           *(byte *)(iVar1 + 0xd3) ^
                           ((iVar4 != 0) * '\x02' ^ *(byte *)(iVar1 + 0xd3)) & 2;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"ShowArmet");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd3) =
                           *(byte *)(iVar1 + 0xd3) ^
                           ((iVar4 != 0) * '\x04' ^ *(byte *)(iVar1 + 0xd3)) & 4;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"PlayerLife");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd3) =
                           *(byte *)(iVar1 + 0xd3) ^
                           ((iVar4 != 0) * '\b' ^ *(byte *)(iVar1 + 0xd3)) & 8;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"EnemyLife");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd3) =
                           *(byte *)(iVar1 + 0xd3) ^
                           ((iVar4 != 0) << 4 ^ *(byte *)(iVar1 + 0xd3)) & 0x10;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"OthersDamage");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd3) =
                           *(byte *)(iVar1 + 0xd3) ^
                           ((iVar4 != 0) << 5 ^ *(byte *)(iVar1 + 0xd3)) & 0x20;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"FastBar");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd3) =
                           *(byte *)(iVar1 + 0xd3) ^
                           ((iVar4 != 0) << 6 ^ *(byte *)(iVar1 + 0xd3)) & 0x40;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"HIDUI");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd3) = (iVar4 != 0) << 7 | *(byte *)(iVar1 + 0xd3) & 0x7f;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"ReinforceTrace");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd4) =
                           *(byte *)(iVar1 + 0xd4) ^ (iVar4 != 0 ^ *(byte *)(iVar1 + 0xd4)) & 1;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"RotateGroundCircle");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd4) =
                           *(byte *)(iVar1 + 0xd4) ^
                           ((iVar4 != 0) * '\b' ^ *(byte *)(iVar1 + 0xd4)) & 8;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"RejectCoRide");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd4) =
                           *(byte *)(iVar1 + 0xd4) ^
                           ((iVar4 != 0) << 4 ^ *(byte *)(iVar1 + 0xd4)) & 0x10;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"RejectElfBetGames");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd4) =
                           *(byte *)(iVar1 + 0xd4) ^
                           ((iVar4 != 0) << 5 ^ *(byte *)(iVar1 + 0xd4)) & 0x20;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"NotifyMission");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd4) =
                           *(byte *)(iVar1 + 0xd4) ^
                           ((iVar4 != 0) << 6 ^ *(byte *)(iVar1 + 0xd4)) & 0x40;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"SimplfyTips");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd5) =
                           *(byte *)(iVar1 + 0xd5) ^ (iVar4 != 0 ^ *(byte *)(iVar1 + 0xd5)) & 1;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"RejectCoSitChair");
                    if (cVar2 != '\0') {
                      iVar4 = FUN_009e1030(0);
                      *(byte *)(iVar1 + 0xd5) =
                           *(byte *)(iVar1 + 0xd5) ^
                           ((iVar4 != 0) * '\x02' ^ *(byte *)(iVar1 + 0xd5)) & 2;
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"ChannelGroupName1");
                    if (cVar2 != '\0') {
                      FUN_00500040(param_1 + 0x1c);
                      return;
                    }
                    cVar2 = FUN_005ebf40(param_1,"ChannelGroupValue1");
                    if (cVar2 == '\0') {
                      cVar2 = FUN_005ebf40(param_1,"ChannelGroupName2");
                      if (cVar2 != '\0') {
                        FUN_00500040(param_1 + 0x1c);
                        return;
                      }
                      cVar2 = FUN_005ebf40(param_1,"ChannelGroupValue2");
                      if (cVar2 == '\0') {
                        cVar2 = FUN_005ebf40(param_1,"ChannelGroupName3");
                        if (cVar2 != '\0') {
                          FUN_00500040(param_1 + 0x1c);
                          return;
                        }
                        cVar2 = FUN_005ebf40(param_1,"ChannelGroupValue3");
                        if (cVar2 == '\0') {
                          cVar2 = FUN_005ebf40(param_1,"ChannelGroupName4");
                          if (cVar2 != '\0') {
                            FUN_00500040(param_1 + 0x1c);
                            return;
                          }
                          cVar2 = FUN_005ebf40(param_1,"ChannelGroupValue4");
                          if (cVar2 == '\0') {
                            cVar2 = FUN_005ebf40(param_1,"RightChannelGroup");
                            if (cVar2 != '\0') {
                              uVar3 = FUN_009e1030(0);
                              *(undefined2 *)(iVar1 + 0x16c) = uVar3;
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"ChannelVersion");
                            if (cVar2 != '\0') {
                              uVar5 = FUN_009e1030(0);
                              *(undefined4 *)(iVar1 + 0x158) = uVar5;
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"ShortcutLock");
                            if (cVar2 != '\0') {
                              iVar4 = FUN_009e1030(0);
                              *(bool *)(iVar1 + 0x16e) = iVar4 != 0;
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"NewShortcutShow");
                            if (cVar2 != '\0') {
                              uVar3 = FUN_009e1030(0);
                              *(undefined2 *)(iVar1 + 0x170) = uVar3;
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"SaveTga");
                            if (cVar2 != '\0') {
                              iVar4 = FUN_009e1030(0);
                              *(bool *)(iVar1 + 0x16f) = iVar4 != 0;
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"ShowMissionTrace");
                            if (cVar2 != '\0') {
                              iVar4 = FUN_009e1030(0);
                              *(bool *)(iVar1 + 0x17a) = iVar4 != 0;
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"TinyClockAlarm1");
                            if (cVar2 != '\0') {
                              uVar5 = FUN_009e1030(0);
                              *(undefined4 *)(iVar1 + 0x17c) = uVar5;
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"TinyClockAlarm2");
                            if (cVar2 != '\0') {
                              uVar5 = FUN_009e1030(0);
                              *(undefined4 *)(iVar1 + 0x180) = uVar5;
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"TinyClockAlarm3");
                            if (cVar2 != '\0') {
                              uVar5 = FUN_009e1030(0);
                              *(undefined4 *)(iVar1 + 0x184) = uVar5;
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"ElfPage");
                            if (cVar2 != '\0') {
                              uVar3 = FUN_009e1030(0);
                              *(undefined2 *)(iVar1 + 0x172) = uVar3;
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"MapGateway");
                            if (cVar2 != '\0') {
                              iVar4 = FUN_009e1030(0);
                              *(bool *)(iVar1 + 0x174) = iVar4 != 0;
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"MapCity");
                            if (cVar2 != '\0') {
                              iVar4 = FUN_009e1030(0);
                              *(bool *)(iVar1 + 0x175) = iVar4 != 0;
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"MapMissionGet");
                            if (cVar2 != '\0') {
                              iVar4 = FUN_009e1030(0);
                              *(bool *)(iVar1 + 0x176) = iVar4 != 0;
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"MapMissionGain");
                            if (cVar2 != '\0') {
                              iVar4 = FUN_009e1030(0);
                              *(bool *)(iVar1 + 0x177) = iVar4 != 0;
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"MapIndex");
                            if (cVar2 != '\0') {
                              iVar4 = FUN_009e1030(0);
                              *(bool *)(iVar1 + 0x179) = iVar4 != 0;
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"PPMonochrome");
                            if (cVar2 != '\0') {
                              iVar4 = FUN_009e1030(0);
                              *(byte *)(iVar1 + 0xbc) =
                                   *(byte *)(iVar1 + 0xbc) ^
                                   (iVar4 != 0 ^ *(byte *)(iVar1 + 0xbc)) & 1;
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"PPSepia");
                            if (cVar2 != '\0') {
                              iVar4 = FUN_009e1030(0);
                              *(byte *)(iVar1 + 0xbc) =
                                   *(byte *)(iVar1 + 0xbc) ^
                                   ((iVar4 != 0) * '\x02' ^ *(byte *)(iVar1 + 0xbc)) & 2;
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"DepthOfField");
                            if (cVar2 != '\0') {
                              iVar4 = FUN_009e1030(0);
                              *(byte *)(iVar1 + 0xbc) =
                                   *(byte *)(iVar1 + 0xbc) ^
                                   ((iVar4 != 0) * '\x04' ^ *(byte *)(iVar1 + 0xbc)) & 4;
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"DynamicVideoSetting");
                            if (cVar2 != '\0') {
                              iVar4 = FUN_009e1030(0);
                              *(bool *)(iVar1 + 0x84) = iVar4 != 0;
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"Account");
                            if (cVar2 != '\0') {
                              FUN_00500040(param_1 + 0x1c);
                              return;
                            }
                            cVar2 = FUN_005ebf40(param_1,"Activity");
                            if (cVar2 == '\0') {
                              cVar2 = FUN_005ebf40(param_1,"AutoLogin");
                              if (cVar2 != '\0') {
                                iVar4 = FUN_009e1030(0);
                                *(bool *)(iVar1 + 0x248) = iVar4 != 0;
                                return;
                              }
                              cVar2 = FUN_005ebf40(param_1,"FilterFinished");
                              if (cVar2 != '\0') {
                                iVar4 = FUN_009e1030(0);
                                *(bool *)(iVar1 + 0x249) = iVar4 != 0;
                                return;
                              }
                              cVar2 = FUN_005ebf40(param_1,"Renderer");
                              if (cVar2 != '\0') {
                                uVar5 = FUN_009e1030(0);
                                *(undefined4 *)(iVar1 + 0x24c) = uVar5;
                                return;
                              }
                              cVar2 = FUN_005ebf40(param_1,"DynamicEventFirst");
                              if (cVar2 != '\0') {
                                iVar4 = FUN_009e1030(0);
                                *(bool *)(iVar1 + 0x250) = iVar4 != 0;
                                return;
                              }
                              cVar2 = FUN_005ebf40(param_1,"EnchantListLock0");
                              if (cVar2 != '\0') {
                                iVar4 = FUN_009e1030(0);
                                *(bool *)(iVar1 + 0x251) = iVar4 != 0;
                                return;
                              }
                              cVar2 = FUN_005ebf40(param_1,"EnchantListLock1");
                              if (cVar2 != '\0') {
                                iVar4 = FUN_009e1030(0);
                                *(bool *)(iVar1 + 0x252) = iVar4 != 0;
                                return;
                              }
                              cVar2 = FUN_005ebf40(param_1,"EnchantListLock2");
                              if (cVar2 != '\0') {
                                iVar4 = FUN_009e1030(0);
                                *(bool *)(iVar1 + 0x253) = iVar4 != 0;
                                return;
                              }
                              cVar2 = FUN_005ebf40(param_1,"EnchantListLock3");
                              if (cVar2 != '\0') {
                                iVar4 = FUN_009e1030(0);
                                *(bool *)(iVar1 + 0x254) = iVar4 != 0;
                                return;
                              }
                              cVar2 = FUN_005ebf40(param_1,"EnchantListLock4");
                              if (cVar2 != '\0') {
                                iVar4 = FUN_009e1030(0);
                                *(bool *)(iVar1 + 0x255) = iVar4 != 0;
                                return;
                              }
                              cVar2 = FUN_005ebf40(param_1,"TargetEnchantListP");
                              if (cVar2 != '\0') {
                                uVar5 = FUN_009e1030(0);
                                *(undefined4 *)(iVar1 + 0xa8) = uVar5;
                                return;
                              }
                              cVar2 = FUN_005ebf40(param_1,"TargetEnchantListN");
                              if (cVar2 != '\0') {
                                uVar5 = FUN_009e1030(0);
                                *(undefined4 *)(iVar1 + 0xac) = uVar5;
                                return;
                              }
                              cVar2 = FUN_005ebf40(param_1,"PlayerEnchantListQuick");
                              if (cVar2 != '\0') {
                                uVar5 = FUN_009e1030(0);
                                *(undefined4 *)(iVar1 + 0xb0) = uVar5;
                                return;
                              }
                              cVar2 = FUN_005ebf40(param_1,"PlayerEnchantListP");
                              if (cVar2 != '\0') {
                                uVar5 = FUN_009e1030(0);
                                *(undefined4 *)(iVar1 + 0xb4) = uVar5;
                                return;
                              }
                              cVar2 = FUN_005ebf40(param_1,"PlayerEnchantListN");
                              if (cVar2 != '\0') {
                                uVar5 = FUN_009e1030(0);
                                *(undefined4 *)(iVar1 + 0xb8) = uVar5;
                              }
                            }
                            else {
                              iVar4 = FUN_009e1030(0);
                              *(int *)(iVar1 + 0x244) = iVar4;
                              if (iVar4 < 0) {
                                *(undefined4 *)(iVar1 + 0x244) = 0;
                                return;
                              }
                            }
                          }
                          else {
                            iVar4 = FUN_009e1030(0);
                            *(int *)(iVar1 + 0x168) = iVar4;
                            if (iVar4 < 0) {
                              *(undefined4 *)(iVar1 + 0x168) = 0;
                              return;
                            }
                          }
                        }
                        else {
                          iVar4 = FUN_009e1030(0);
                          *(int *)(iVar1 + 0x164) = iVar4;
                          if (iVar4 < 0) {
                            *(undefined4 *)(iVar1 + 0x164) = 0;
                            return;
                          }
                        }
                      }
                      else {
                        iVar4 = FUN_009e1030(0);
                        *(int *)(iVar1 + 0x160) = iVar4;
                        if (iVar4 < 0) {
                          *(undefined4 *)(iVar1 + 0x160) = 0;
                          return;
                        }
                      }
                    }
                    else {
                      iVar4 = FUN_009e1030(0);
                      *(int *)(iVar1 + 0x15c) = iVar4;
                      if (iVar4 < 0) {
                        *(undefined4 *)(iVar1 + 0x15c) = 0;
                        return;
                      }
                    }
                  }
                  else {
                    iVar4 = FUN_009e1030(0);
                    *(int *)(iVar1 + 0x40) = iVar4;
                    if (iVar4 < 1) {
                      *(undefined4 *)(iVar1 + 0x40) = 1;
                      return;
                    }
                    if (5 < iVar4) {
                      *(undefined4 *)(iVar1 + 0x40) = 5;
                      return;
                    }
                  }
                }
                else {
                  iVar4 = FUN_009e1030(0);
                  *(int *)(iVar1 + 0x3c) = iVar4;
                  if (iVar4 < 1) {
                    *(undefined4 *)(iVar1 + 0x3c) = 1;
                    return;
                  }
                  if (3 < iVar4) {
                    *(undefined4 *)(iVar1 + 0x3c) = 3;
                    return;
                  }
                }
              }
              else {
                iVar4 = FUN_009e1030(0);
                *(int *)(iVar1 + 0x4c) = iVar4;
                if (iVar4 < 1) {
                  *(undefined4 *)(iVar1 + 0x4c) = 1;
                  return;
                }
                if (0x10 < iVar4) {
                  *(undefined4 *)(iVar1 + 0x4c) = 0x10;
                  return;
                }
              }
            }
            else {
              iVar4 = FUN_009e1030(0);
              *(int *)(iVar1 + 0x48) = iVar4;
              if (iVar4 < 0) {
                *(undefined4 *)(iVar1 + 0x48) = 0;
                return;
              }
              if (2 < iVar4) {
                *(undefined4 *)(iVar1 + 0x48) = 2;
                return;
              }
            }
          }
          else {
            iVar4 = FUN_009e1030(0);
            *(int *)(iVar1 + 0x44) = iVar4;
            if (iVar4 < 0) {
              *(undefined4 *)(iVar1 + 0x44) = 0;
              return;
            }
            if (2 < iVar4) {
              *(undefined4 *)(iVar1 + 0x44) = 2;
              return;
            }
          }
        }
        else {
          iVar4 = FUN_009e1030(0);
          *(int *)(iVar1 + 0x38) = iVar4;
          if (iVar4 < 0) {
            *(undefined4 *)(iVar1 + 0x38) = 0;
            return;
          }
          if (2 < iVar4) {
            *(undefined4 *)(iVar1 + 0x38) = 2;
            return;
          }
        }
      }
      else {
        iVar4 = FUN_009e1030(0);
        *(int *)(iVar1 + 0x34) = iVar4;
        if (iVar4 < 1) {
          *(undefined4 *)(iVar1 + 0x34) = 1;
          return;
        }
        if (0x19 < iVar4) {
          *(undefined4 *)(iVar1 + 0x34) = 0x19;
          return;
        }
      }
    }
    else {
      iVar4 = FUN_009e1030(0);
      *(int *)(iVar1 + 0x30) = iVar4;
      if (iVar4 < 1) {
        *(undefined4 *)(iVar1 + 0x30) = 1;
        return;
      }
      if (5 < iVar4) {
        *(undefined4 *)(iVar1 + 0x30) = 5;
        return;
      }
    }
  }
  else {
    iVar4 = FUN_009e1030(0);
    *(int *)(iVar1 + 0x2c) = iVar4;
    if (iVar4 < 1) {
      *(undefined4 *)(iVar1 + 0x2c) = 1;
      return;
    }
    if (0x28 < iVar4) {
      *(undefined4 *)(iVar1 + 0x2c) = 0x28;
      return;
    }
  }
  return;
}



// --- FUN_0060a9c0 @ 0060a9c0 (88 bytes) ---

void __thiscall FUN_0060a9c0(undefined4 param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8c47;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009e11e0(FUN_00609910,param_1);
  local_8 = 0;
  FUN_009e1270(param_2,0,0);
  FUN_005ebfd0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0060aa20 @ 0060aa20 (88 bytes) ---

void __thiscall FUN_0060aa20(undefined4 param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8c59;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009e11e0(FUN_006095c0,param_1);
  local_8 = 0;
  FUN_009e1270(param_2,0,0);
  FUN_005ebfd0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0060aa80 @ 0060aa80 (108 bytes) ---

void __fastcall FUN_0060aa80(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8c6e;
  local_10 = ExceptionList;
  if (DAT_00d75f5c == 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x5b8,param_1);
    local_8 = 0;
    if (iVar1 != 0) {
      DAT_00d75f5c = FUN_006090d0(iVar1);
      ExceptionList = local_10;
      return;
    }
    DAT_00d75f5c = 0;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0060aaf0 @ 0060aaf0 (37 bytes) ---

int * FUN_0060aaf0(int *param_1)

{
  byte bVar1;
  
  if (param_1 != (int *)0x0) {
    bVar1 = (**(code **)(*param_1 + 4))();
    if ((bVar1 & 7) == 7) {
      return param_1;
    }
  }
  return (int *)0x0;
}



// --- FUN_0060ab20 @ 0060ab20 (135 bytes) ---

void __thiscall FUN_0060ab20(int param_1,int param_2,code *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = *(int **)(param_1 + 0xd0);
  piVar2 = (int *)*piVar1;
  while( true ) {
    if (param_1 == -0xcc) {
      FUN_004dd294();
    }
    if (piVar2 == piVar1) break;
    FUN_00b36cd0();
    if (param_1 == -0xcc) {
      FUN_004dd294();
    }
    if (piVar2 == (int *)*(int *)(param_1 + 0xd0)) {
      FUN_004dd294();
    }
    piVar3 = (int *)piVar2[4];
    iVar4 = (**(code **)(*piVar3 + 4))();
    if (param_2 == iVar4) {
      (*param_3)(piVar3,param_4);
    }
  }
  return;
}



// --- FUN_0060abb0 @ 0060abb0 (436 bytes) ---

void __fastcall FUN_0060abb0(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x240)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x22c));
  }
  *(undefined4 *)(param_1 + 0x240) = 0xf;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  *(undefined1 *)(param_1 + 0x22c) = 0;
  if (0xf < *(uint *)(param_1 + 0x210)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x1fc));
  }
  *(undefined4 *)(param_1 + 0x210) = 0xf;
  *(undefined4 *)(param_1 + 0x20c) = 0;
  *(undefined1 *)(param_1 + 0x1fc) = 0;
  if (0xf < *(uint *)(param_1 + 500)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x1e0));
  }
  *(undefined4 *)(param_1 + 500) = 0xf;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined1 *)(param_1 + 0x1e0) = 0;
  if (0xf < *(uint *)(param_1 + 0x1d8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x1c4));
  }
  *(undefined4 *)(param_1 + 0x1d8) = 0xf;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined1 *)(param_1 + 0x1c4) = 0;
  if (0xf < *(uint *)(param_1 + 0x1bc)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x1a8));
  }
  *(undefined4 *)(param_1 + 0x1bc) = 0xf;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined1 *)(param_1 + 0x1a8) = 0;
  if (0xf < *(uint *)(param_1 + 0x1a0)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x18c));
  }
  *(undefined4 *)(param_1 + 0x1a0) = 0xf;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined1 *)(param_1 + 0x18c) = 0;
  if (0xf < *(uint *)(param_1 + 0x154)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x140));
  }
  *(undefined4 *)(param_1 + 0x154) = 0xf;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined1 *)(param_1 + 0x140) = 0;
  if (0xf < *(uint *)(param_1 + 0x138)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x124));
  }
  *(undefined4 *)(param_1 + 0x138) = 0xf;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined1 *)(param_1 + 0x124) = 0;
  if (0xf < *(uint *)(param_1 + 0x11c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x108));
  }
  *(undefined4 *)(param_1 + 0x11c) = 0xf;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined1 *)(param_1 + 0x108) = 0;
  if (0xf < *(uint *)(param_1 + 0x100)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xec));
  }
  *(undefined4 *)(param_1 + 0x100) = 0xf;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined1 *)(param_1 + 0xec) = 0;
  if (0xf < *(uint *)(param_1 + 0x80)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x6c));
  }
  *(undefined4 *)(param_1 + 0x80) = 0xf;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  return;
}



// --- FUN_0060ad90 @ 0060ad90 (208 bytes) ---

void __fastcall FUN_0060ad90(undefined4 *param_1)

{
  *param_1 = &PTR___purecall_00c8cbf8;
  param_1[0x1f] = 0;
  param_1[0x20] = 0xf;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[0x40] = 0xf;
  param_1[0x3f] = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  param_1[0x47] = 0xf;
  param_1[0x46] = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  param_1[0x4e] = 0xf;
  param_1[0x4d] = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  param_1[0x55] = 0xf;
  param_1[0x54] = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  param_1[0x68] = 0xf;
  param_1[0x67] = 0;
  *(undefined1 *)(param_1 + 99) = 0;
  param_1[0x6f] = 0xf;
  param_1[0x6e] = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  param_1[0x76] = 0xf;
  param_1[0x75] = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  param_1[0x7d] = 0xf;
  param_1[0x7c] = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  param_1[0x84] = 0xf;
  param_1[0x83] = 0;
  *(undefined1 *)(param_1 + 0x7f) = 0;
  param_1[0x90] = 0xf;
  param_1[0x8f] = 0;
  *(undefined1 *)(param_1 + 0x8b) = 0;
  return;
}



// --- FUN_0060ae60 @ 0060ae60 (36 bytes) ---

undefined4 * __thiscall FUN_0060ae60(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c8cc1c;
  FUN_0060abb0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0060aef0 @ 0060aef0 (13 bytes) ---

void FUN_0060aef0(undefined1 param_1)

{
  DAT_00d3d7a8 = param_1;
  return;
}



// --- FUN_0060af00 @ 0060af00 (79 bytes) ---

void FUN_0060af00(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    FUN_009f43a0(&param_1,param_1);
    if (param_1 != (int *)0x0) {
      LOCK();
      iVar1 = param_1[1] + -1;
      param_1[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*param_1 + 4))();
      }
    }
    FUN_0045b550(0,1);
    FUN_0045b9f0();
    return;
  }
  return;
}



// --- FUN_0060af50 @ 0060af50 (96 bytes) ---

void FUN_0060af50(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = DAT_00d71340;
  iVar3 = DAT_00d75f98;
  for (uVar4 = 0; (iVar3 != 0 && (uVar4 < (uint)(DAT_00d75f9c - iVar3 >> 2))); uVar4 = uVar4 + 1) {
    iVar1 = *(int *)(*(int *)(iVar2 + 0xcc) + *(int *)(iVar3 + uVar4 * 4) * 4);
    if (iVar1 != 0) {
      FUN_009f3a40(iVar1,*param_1);
      iVar3 = DAT_00d75f98;
    }
  }
  return;
}



// --- FUN_0060afb0 @ 0060afb0 (95 bytes) ---

void FUN_0060afb0(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    uVar2 = 0;
    while( true ) {
      if (DAT_00d75f98 == 0) {
        return;
      }
      if ((uint)(DAT_00d75f9c - DAT_00d75f98 >> 2) <= uVar2) {
        return;
      }
      iVar1 = *(int *)(DAT_00d75f98 + uVar2 * 4);
      if (*(int *)(*(int *)(DAT_00d71340 + 0xcc) + iVar1 * 4) == param_1) break;
      uVar2 = uVar2 + 1;
    }
    FUN_009f3a40(*(undefined4 *)(*(int *)(DAT_00d71340 + 0xcc) + iVar1 * 4),*param_2);
  }
  return;
}



// --- FUN_0060b010 @ 0060b010 (156 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060b010(undefined4 param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 0;
  if ((NAN(_DAT_00d75f80) == (_DAT_00d75f80 == 0.0)) &&
     (_DAT_00c4688c <= _DAT_00d71370 - _DAT_00d75f80)) {
    if (DAT_00d75f7f == '\0') {
      local_10 = local_14;
      local_c = local_14;
      local_8 = local_14;
      FUN_0060afb0(param_1,&local_14);
      _DAT_00d75f80 = _DAT_00d71370;
      DAT_00d75f7f = 1;
      return;
    }
    FUN_0060afb0(param_1,&DAT_00c8d270);
    _DAT_00d75f80 = _DAT_00d71370;
    DAT_00d75f7f = 0;
    return;
  }
  return;
}



// --- FUN_0060b0b0 @ 0060b0b0 (193 bytes) ---

int FUN_0060b0b0(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8c8f;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x14) == 0) {
    return 0;
  }
  ExceptionList = &local_10;
  FUN_009ecf20(0x13);
  iVar1 = FUN_004d95b0(0x38);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if (*(uint *)(param_1 + 0x18) < 0x10) {
    iVar1 = FUN_004609f0(param_1 + 4);
  }
  else {
    iVar1 = FUN_004609f0(*(undefined4 *)(param_1 + 4));
  }
  local_8 = 0xffffffff;
  FUN_009ecf70(DAT_00d4499c);
  *(ushort *)(iVar1 + 0x1c) = *(ushort *)(iVar1 + 0x1c) & 0xfff5 | 4;
  FUN_00506500(1);
  FUN_0047b620(0);
  ExceptionList = local_10;
  return iVar1;
}



// --- FUN_0060b180 @ 0060b180 (202 bytes) ---

void FUN_0060b180(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (*(char *)(*(int *)(DAT_00d71340 + 0x10) + 0x500) == '\0') {
    uVar5 = 7;
    FUN_005ec950(7);
    FUN_005ef780(uVar5);
    if (*(int *)(*(int *)(DAT_00d71340 + 0x10) + 0x6d0) != 0) {
      piVar1 = *(int **)(DAT_00d71340 + 0xc);
      iVar2 = piVar1[0x27];
      if ((((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 4)) &&
         (((char)piVar1[0x26] == '\x01' || (iVar2 == 4)))) {
        (**(code **)(*piVar1 + 0x154))(0);
      }
      iVar2 = DAT_00d71340;
      iVar3 = DAT_00d75f98;
      for (uVar4 = 0; (iVar3 != 0 && (uVar4 < (uint)(DAT_00d75f9c - iVar3 >> 2))); uVar4 = uVar4 + 1
          ) {
        if (*(int *)(*(int *)(iVar2 + 0xcc) + *(int *)(iVar3 + uVar4 * 4) * 4) != 0) {
          FUN_0047d4c0(*(undefined4 *)(DAT_00d71340 + 0xc));
          iVar3 = DAT_00d75f98;
        }
      }
      FUN_005ec950();
      FUN_005ef800();
      return;
    }
  }
  return;
}



// --- FUN_0060b280 @ 0060b280 (242 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060b280(void)

{
  float fVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  fVar1 = 0.0;
  if ((((NAN(_DAT_00d75f74) == (_DAT_00d75f74 == 0.0)) && (DAT_00d75f7e != '\0')) &&
      (DAT_00d75f98 != 0)) && ((DAT_00d75f9c - DAT_00d75f98 >> 2 != 0 && (DAT_00d75f90 != 0)))) {
    if ((_DAT_00d75f74 < _DAT_00d7136c) && (_DAT_00d7136c < _DAT_00d75f74 + 1.0)) {
      local_18 = _DAT_00d7136c - _DAT_00d75f74;
      local_14 = local_18;
      local_10 = local_18;
      local_c = local_18;
      FUN_0060af50(&local_18);
      return;
    }
    if ((_DAT_00d75f74 + 1.0 < _DAT_00d7136c) && (_DAT_00d75f74 = fVar1, DAT_00d75f84 != '\0')) {
      if (DAT_00d758f4 == 0) {
        FUN_005f30e0();
      }
      FUN_00a156f0(_DAT_00c468a0,0);
      DAT_00d75f84 = 0;
      return;
    }
  }
  return;
}



// --- FUN_0060b380 @ 0060b380 (215 bytes) ---

void FUN_0060b380(void)

{
  int iVar1;
  rsize_t _DstSize;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  void *_Dst;
  
  iVar2 = DAT_00d71340;
  pvVar3 = DAT_00d75f98;
  for (uVar5 = 1; (pvVar3 != (void *)0x0 && (uVar5 < (uint)((int)DAT_00d75f9c - (int)pvVar3 >> 2)));
      uVar5 = uVar5 + 1) {
    iVar1 = *(int *)((int)pvVar3 + uVar5 * 4);
    if (*(int *)(*(int *)(iVar2 + 0xcc) + iVar1 * 4) != 0) {
      FUN_0060d5f0(*(int *)(iVar2 + 0xcc) + iVar1 * 4);
      pvVar3 = DAT_00d75f98;
    }
  }
  pvVar4 = pvVar3;
  if (DAT_00d75f9c < pvVar3) {
    FUN_004dd294();
    pvVar4 = DAT_00d75f98;
  }
  for (uVar5 = 1;
      (_Dst = (void *)((int)pvVar3 + 4), pvVar4 != (void *)0x0 &&
      (uVar5 < (uint)((int)DAT_00d75f9c - (int)pvVar4 >> 2))); uVar5 = uVar5 + 1) {
    if ((DAT_00d75f9c < _Dst) || (_Dst < pvVar4)) {
      FUN_004dd294();
      pvVar4 = DAT_00d75f98;
    }
    iVar2 = (int)DAT_00d75f9c - (int)((int)pvVar3 + 8U) >> 2;
    if (0 < iVar2) {
      _DstSize = iVar2 * 4;
      _memmove_s(_Dst,_DstSize,(void *)((int)pvVar3 + 8U),_DstSize);
      pvVar4 = DAT_00d75f98;
    }
    DAT_00d75f9c = (void *)((int)DAT_00d75f9c - 4);
    pvVar3 = _Dst;
  }
  return;
}



// --- FUN_0060b460 @ 0060b460 (176 bytes) ---

void FUN_0060b460(int param_1)

{
  rsize_t _DstSize;
  void *_Src;
  void *_Dst;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = DAT_00d71340;
  uVar4 = 0;
  iVar1 = FUN_009d2a70();
  if (iVar1 != 0) {
    do {
      if ((*(int *)(param_1 + 4) == 0) ||
         ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + uVar4 * 4);
      if (*(int *)(*(int *)(iVar3 + 0xcc) + iVar1 * 4) != 0) {
        FUN_0060d5f0(*(int *)(iVar3 + 0xcc) + iVar1 * 4);
      }
      uVar4 = uVar4 + 1;
      uVar2 = FUN_009d2a70();
    } while (uVar4 < uVar2);
  }
  _Src = *(void **)(param_1 + 8);
  if (_Src < *(void **)(param_1 + 4)) {
    FUN_004dd294();
  }
  _Dst = *(void **)(param_1 + 4);
  if (*(void **)(param_1 + 8) < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != _Src) {
    iVar3 = *(int *)(param_1 + 8) - (int)_Src >> 2;
    _DstSize = iVar3 * 4;
    if (0 < iVar3) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 8) = (void *)(_DstSize + (int)_Dst);
  }
  return;
}



// --- FUN_0060b510 @ 0060b510 (61 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060b510(void)

{
  FUN_0060b460(&DAT_00d75f94);
  _DAT_00d75f6c = 0;
  _DAT_00d75f70 = 0;
  _DAT_00d75f80 = 0;
  DAT_00d75f8c = 0;
  DAT_00d75f90 = 0;
  DAT_00d75f68 = 0;
  DAT_00d75f7c = 0;
  DAT_00d75f88 = 0;
  return;
}



// --- FUN_0060b550 @ 0060b550 (100 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060b550(void)

{
  FUN_0060b460(&DAT_00d75f94);
  _DAT_00d75f6c = 0;
  _DAT_00d75f70 = 0;
  _DAT_00d75f80 = 0;
  DAT_00d75f8c = 0;
  DAT_00d75f90 = 0;
  DAT_00d75f68 = 0;
  DAT_00d75f7c = 0;
  DAT_00d75f88 = 0;
  if (DAT_00d75f64 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00d75f64);
  }
  if (DAT_00d75f60 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00d75f60);
  }
  return;
}



// --- FUN_0060b5c0 @ 0060b5c0 (523 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060b5c0(int param_1)

{
  float fVar1;
  float fVar2;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if ((DAT_00d75f8c != 0) && (DAT_00d3d7a8 != '\0')) {
    local_14 = 0;
    local_10 = 0;
    local_18 = 0.0;
    local_c = 0;
    FUN_0047c870(0,&local_14,&local_10,&local_18,&local_c);
    fVar1 = ((float)(DAT_00d75f68 / 10) * (float)param_1) / (float)DAT_00d71354;
    local_8 = local_18;
    fVar2 = ((float)param_1 * _DAT_00c8d294 + _DAT_00c8d290) * _DAT_00c8d28c;
    if (local_18 < fVar1) {
      do {
        FUN_0047ca90(0,0,_DAT_00c8d284,0,fVar2,_DAT_00c8d288);
        FUN_0047c760(0,local_14,local_10,local_8,local_c);
        FUN_0047beb0();
        FUN_0060b180();
        local_8 = local_8 + _DAT_00c48178;
      } while (local_8 < fVar1 != (NAN(local_8) || NAN(fVar1)));
    }
    if (param_1 == 10) {
      FUN_0047ca90(0,0,_DAT_00c8d284,0,_DAT_00c8d280,_DAT_00c8d288);
      FUN_0047c760(0,local_14,local_10,(float)DAT_00d75f68 / (float)DAT_00d71354,local_c);
      FUN_0047beb0();
      FUN_0060b180();
      FUN_0060b460(&DAT_00d75f94);
      _DAT_00d75f6c = 0;
      _DAT_00d75f70 = 0;
      DAT_00d75f8c = 0;
      _DAT_00d75f80 = 0;
      DAT_00d75f90 = 0;
      DAT_00d75f68 = 0;
      DAT_00d75f7c = 0;
      DAT_00d75f88 = 0;
    }
  }
  return;
}



// --- FUN_0060b7d0 @ 0060b7d0 (913 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0060b7d0(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,char param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  int *piVar20;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  piVar14 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8cd4;
  local_10 = ExceptionList;
  if (param_3 == (int *)0x0) {
    return (int *)0x0;
  }
  if ((*(int *)param_3[9] == 0) ||
     (piVar20 = *(int **)(*(int *)param_3[9] + 8), piVar20 == (int *)0x0)) {
    piVar20 = (int *)0x0;
    ExceptionList = &local_10;
  }
  else {
    ExceptionList = &local_10;
    for (puVar15 = (undefined4 *)(**(code **)(*piVar20 + 8))(); puVar15 != (undefined4 *)0x0;
        puVar15 = (undefined4 *)puVar15[1]) {
      if (puVar15 == &DAT_00d6fb84) {
        bVar9 = 1;
        goto LAB_0060b844;
      }
    }
    bVar9 = 0;
LAB_0060b844:
    piVar20 = (int *)(-(uint)bVar9 & (uint)piVar20);
  }
  iVar16 = (**(code **)(*piVar20 + 0x48))();
  fVar10 = (float)iVar16;
  if (iVar16 < 0) {
    fVar10 = fVar10 + _DAT_00c48174;
  }
  iVar16 = (**(code **)(*piVar20 + 0x4c))();
  fVar11 = (float)iVar16;
  if (iVar16 < 0) {
    fVar11 = fVar11 + _DAT_00c48174;
  }
  fVar12 = (float)DAT_00d71354;
  iVar16 = *param_1;
  iVar5 = param_5[1];
  fVar13 = (float)DAT_00d71358;
  iVar1 = param_1[1];
  iVar2 = *param_2;
  iVar3 = param_2[1];
  iVar6 = param_4[1];
  iVar7 = *param_4;
  iVar8 = *param_5;
  iVar17 = FUN_004d95b0(0xf0);
  local_8 = 0;
  if (iVar17 == 0) {
    piVar20 = (int *)0x0;
  }
  else {
    iVar17 = FUN_004d95b0(0xc4);
    local_8._0_1_ = 1;
    if (iVar17 == 0) {
      local_8 = (uint)local_8._1_3_ << 8;
      piVar20 = (int *)FUN_0047d530(0);
    }
    else {
      uVar18 = FUN_0047cc50(0,1,1,1,1,4,1,2,1);
      local_8 = (uint)local_8._1_3_ << 8;
      piVar20 = (int *)FUN_0047d530(uVar18);
    }
  }
  local_8 = 0xffffffff;
  if (piVar20 == (int *)0x0) {
    (**(code **)*piVar14)(1);
    ExceptionList = local_10;
    return (int *)0x0;
  }
  uVar18 = FUN_0047c180(4,0,0);
  FUN_0047c760(uVar18,(float)iVar16 / fVar12,(float)iVar1 / fVar13,(float)iVar2 / fVar12,
               (float)iVar3 / fVar13);
  FUN_0047ca90(uVar18,0,(float)iVar7 * (1.0 / fVar10),(float)iVar6 * (1.0 / fVar11),
               (1.0 / fVar10) * (float)(iVar8 + iVar7),(float)(iVar5 + iVar6) * (1.0 / fVar11));
  FUN_0047c900(0,&DAT_00d383a4);
  FUN_0045c070(param_3);
  FUN_0045c070(DAT_00d7919c);
  if (DAT_00d75f88 == 0) {
    param_3 = (int *)FUN_004d95b0(0x30);
    local_8 = 2;
    if (param_3 == (int *)0x0) {
      DAT_00d75f88 = 0;
    }
    else {
      DAT_00d75f88 = FUN_00480dd0();
    }
    *(ushort *)(DAT_00d75f88 + 0x1c) = *(ushort *)(DAT_00d75f88 + 0x1c) & 0xfffe;
    local_8 = 0xffffffff;
  }
  iVar16 = FUN_0045b650(2);
  if (iVar16 != 0) {
    FUN_0060d7b0(iVar16);
  }
  if ((param_6 != '\0') && (FUN_009f43a0(&param_3,piVar20), param_3 != (int *)0x0)) {
    LOCK();
    iVar16 = param_3[1] + -1;
    param_3[1] = iVar16;
    UNLOCK();
    if (iVar16 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  FUN_0045c070(DAT_00d75f88);
  FUN_0045b550(0,1);
  FUN_0047beb0();
  FUN_0045b9f0();
  LOCK();
  piVar20[1] = piVar20[1] + 1;
  UNLOCK();
  uVar4 = *(ushort *)(DAT_00d71340 + 0xd2);
  local_8 = 3;
  param_3 = piVar20;
  if (*(ushort *)(DAT_00d71340 + 0xd0) <= uVar4) {
    FUN_004fbdc0((uint)*(ushort *)(DAT_00d71340 + 0xd6) + (uint)uVar4);
  }
  uVar19 = (uint)uVar4;
  FUN_0060d6b0(uVar19,&param_3);
  local_8 = 0xffffffff;
  LOCK();
  iVar16 = piVar20[1] + -1;
  piVar20[1] = iVar16;
  UNLOCK();
  param_3 = (int *)uVar19;
  if (iVar16 == 0) {
    (**(code **)(*piVar20 + 4))();
  }
  FUN_00ba9d20(&param_3);
  ExceptionList = local_10;
  return piVar20;
}



// --- FUN_0060bb70 @ 0060bb70 (423 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060bb70(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar1 = FUN_004dcc30();
  _DAT_00d75f6c = (float)((DAT_00d71354 - iVar1) / 2);
  local_8 = DAT_00d71358 + -100;
  local_14 = 0x80;
  _DAT_00d75f70 = (float)local_8;
  local_10 = 100;
  local_34 = FUN_004dcc30();
  local_30 = FUN_004dcc30();
  local_2c = 0;
  local_28 = 0;
  local_24 = FUN_004dcc30();
  local_20 = FUN_004dcc30();
  DAT_00d75f68 = iVar1 + -0x6e;
  local_c = 0;
  local_8 = 10;
  local_1c = 0x10a;
  local_18 = 0;
  DAT_00d75f8c = FUN_0060b7d0(&local_24,&local_c,DAT_00d75f90,&local_1c,&local_c,0);
  uVar2 = FUN_0060b7d0(&local_34,&local_14,DAT_00d75f90,&local_2c,&local_14,0);
  FUN_0060af00(uVar2);
  iVar3 = FUN_004dcc30();
  local_1c = iVar3;
  local_18 = FUN_004dcc30();
  local_20 = 0x14;
  local_34 = 0x14;
  local_30 = 0x14;
  local_2c = 0x88;
  local_28 = 0x28;
  local_24 = iVar1 + -0x100;
  uVar2 = FUN_0060b7d0(&local_1c,&local_24,DAT_00d75f90,&local_2c,&local_34,0);
  FUN_0060af00(uVar2);
  local_2c = iVar3 + iVar1 + -0x100;
  local_28 = FUN_004dcc30();
  local_34 = 0x85;
  local_30 = 0;
  uVar2 = FUN_0060b7d0(&local_2c,&local_14,DAT_00d75f90,&local_34,&local_14,0);
  FUN_0060af00(uVar2);
  return;
}



// --- FUN_0060bd20 @ 0060bd20 (291 bytes) ---

void FUN_0060bd20(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_004dcc30();
  local_24 = iVar1 + 0x5a;
  iVar2 = FUN_004dcc30();
  local_c = 0x40;
  local_8 = 0x40;
  local_1c = 0x20;
  local_18 = 0x20;
  local_14 = 0x10b;
  local_10 = 0x14;
  local_20 = iVar2 + 0xf;
  uVar3 = FUN_0060b7d0(&local_24,&local_1c,DAT_00d75f90,&local_14,&local_c,0);
  FUN_0060af00(uVar3);
  local_2c = 0x200;
  local_28 = 0x20;
  iVar4 = _rand();
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(iVar4 % 0x32 + 0x17d5);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    iVar4 = iVar4 + 4;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
  }
  DAT_00d75954 = FUN_009f6dc0(1);
  iVar4 = FUN_00605ea0(iVar4,0xffffff,&local_2c,2,0);
  if (iVar4 != 0) {
    local_18 = DAT_00d7593c / 2 + 3 + iVar2 + 0xf;
    local_1c = iVar1 + 0x73;
    local_24 = 0;
    local_20 = 0;
    uVar3 = FUN_0060b7d0(&local_1c,&DAT_00d75938,iVar4,&local_24,&DAT_00d75938,0);
    FUN_0060af00(uVar3);
  }
  return;
}



// --- FUN_0060be50 @ 0060be50 (304 bytes) ---

void FUN_0060be50(void)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8ced;
  local_10 = ExceptionList;
  local_28 = DAT_00d71354;
  local_18 = 10;
  local_14 = (undefined4 *)0xa;
  local_24 = DAT_00d71358;
  local_30 = 0;
  local_2c = 0;
  local_20 = 0x118;
  local_1c = 0x6a;
  ExceptionList = &local_10;
  iVar2 = FUN_0060b7d0(&local_30,&local_28,DAT_00d75f90,&local_20,&local_18,0);
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return;
  }
  piVar3 = (int *)FUN_0045b650(0);
  if (piVar3 == (int *)0x0) {
LAB_0060beff:
    puVar4 = (undefined4 *)FUN_004d95b0(0x24);
    local_8 = 0;
    local_14 = puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_0045ab60();
      *puVar4 = NiAlphaProperty::vftable;
      *(undefined1 *)(puVar4 + 8) = 0;
      puVar4[7] = 0x10000ec;
    }
    local_8 = 0xffffffff;
    FUN_0045c070(puVar4);
    if (puVar4 == (undefined4 *)0x0) goto LAB_0060bf59;
  }
  else {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d70050) {
        bVar1 = 1;
        goto LAB_0060bef5;
      }
    }
    bVar1 = 0;
LAB_0060bef5:
    puVar4 = (undefined4 *)(-(uint)bVar1 & (uint)piVar3);
    if (puVar4 == (undefined4 *)0x0) goto LAB_0060beff;
  }
  puVar4[7] = puVar4[7] & 0xfffffeed | 0xed;
LAB_0060bf59:
  FUN_0045b550(0,1);
  FUN_0045b9f0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0060bf80 @ 0060bf80 (236 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0060bf80(void)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d75f60 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00d75f60);
  }
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x258b);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  local_c = 0x200;
  local_8 = 0x80;
  DAT_00d75954 = FUN_009f7310(2,0x10);
  DAT_00d75f60 = (HGDIOBJ)DAT_00d75954;
  iVar1 = FUN_00605ea0(iVar1,0xffffff,&local_c,2,0);
  if (iVar1 == 0) {
    return 0;
  }
  *(ushort *)(iVar1 + 0x1c) = *(ushort *)(iVar1 + 0x1c) & 0xfff5 | 4;
  local_1c = DAT_00d71354 - DAT_00d75938;
  local_18 = DAT_00d71358 - DAT_00d7593c;
  local_14 = 0;
  local_10 = 0;
  uVar2 = FUN_0060b7d0(&local_1c,&DAT_00d75938,iVar1,&local_14,&DAT_00d75938,0);
  FUN_0060af00(uVar2);
  _DAT_00d75f80 = _DAT_00d7136c;
  return uVar2;
}



// --- FUN_0060c070 @ 0060c070 (298 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060c070(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8d15;
  local_10 = ExceptionList;
  DAT_00d75f7c = 1;
  DAT_00d75f7d = 1;
  ExceptionList = &local_10;
  if (DAT_00d75f90 == 0) {
    ExceptionList = &local_10;
    local_14 = FUN_004d95b0(0x70);
    local_8 = 0;
    if (local_14 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00470430(1,1,&DAT_00d390f8,1,1);
    }
    local_8 = 0xffffffff;
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)(**(int **)(iVar1 + 0x5c) + *(int *)(iVar1 + 0x50));
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0xff000000;
      }
      local_14 = FUN_004d95b0(0x38);
      local_8 = 1;
      if (local_14 == 0) {
        DAT_00d75f90 = 0;
      }
      else {
        DAT_00d75f90 = FUN_00460be0(iVar1);
      }
    }
  }
  local_8 = 0xffffffff;
  local_28 = DAT_00d71354;
  local_24 = DAT_00d71358;
  local_30 = 0;
  local_2c = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x400;
  local_14 = 0x300;
  uVar3 = FUN_0060b7d0(&local_30,&local_28,DAT_00d75f90,&local_20,&local_18,0);
  FUN_0060af00(uVar3);
  _DAT_00d75f78 = _DAT_00d7136c - _DAT_00c468a4;
  _DAT_00d75f74 = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_0060c1a0 @ 0060c1a0 (302 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060c1a0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8d3d;
  local_10 = ExceptionList;
  DAT_00d75f7c = 1;
  DAT_00d75f7e = 1;
  ExceptionList = &local_10;
  local_14 = FUN_004d95b0(0x70);
  local_8 = 0;
  if (local_14 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00470430(1,1,&DAT_00d390f8,1,1);
  }
  local_8 = 0xffffffff;
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(**(int **)(iVar1 + 0x5c) + *(int *)(iVar1 + 0x50));
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0xff000000;
    }
    local_14 = FUN_004d95b0(0x38);
    local_8 = 1;
    if (local_14 == 0) {
      DAT_00d75f90 = 0;
    }
    else {
      DAT_00d75f90 = FUN_00460be0(iVar1);
    }
  }
  local_8 = 0xffffffff;
  local_28 = DAT_00d71354;
  local_24 = DAT_00d71358;
  local_30 = 0;
  local_2c = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x400;
  local_14 = 0x300;
  uVar3 = FUN_0060b7d0(&local_30,&local_28,DAT_00d75f90,&local_20,&local_18,0);
  FUN_0060af00(uVar3);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  FUN_0060afb0(uVar3,&local_38);
  _DAT_00d75f74 = _DAT_00d7136c;
  ExceptionList = local_10;
  return;
}



// --- FUN_0060c2d0 @ 0060c2d0 (950 bytes) ---

int FUN_0060c2d0(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_84 [4];
  undefined4 local_80;
  uint local_6c;
  undefined1 local_68 [4];
  undefined4 local_64;
  uint local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  int local_28;
  int local_24;
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8ddb;
  local_10 = ExceptionList;
  local_18 = 0;
  if (param_1 != 0) {
    local_48 = *(int *)(param_2 + 0x14);
    iVar4 = 0;
    local_24 = 0;
    local_20 = 0;
    ExceptionList = &local_10;
    iVar2 = FUN_005ec360();
    local_4c = *(undefined4 *)(iVar2 + 8);
    uVar6 = 0;
    uVar5 = 0;
    if (0 < local_48) {
      do {
        if (*(uint *)(param_2 + 0x14) < uVar6) {
          FUN_004dd294();
        }
        if (*(uint *)(param_2 + 0x18) < 0x10) {
          iVar2 = param_2 + 4;
        }
        else {
          iVar2 = *(int *)(param_2 + 4);
        }
        local_28 = 0;
        local_1c = FUN_004fe630(local_4c,iVar2 + uVar6,&local_28);
        FUN_004c32b0(10);
        local_8 = 0;
        local_11 = FUN_004c2fa0(&local_1c,local_2c);
        local_8 = 0xffffffff;
        FUN_004c3490();
        if (local_11 == '\0') {
          if (local_28 == 1) {
            local_44 = 0x10;
            iVar4 = iVar4 + 0x10;
            FUN_005ec360();
            cVar1 = FUN_005ec040(0x47d0);
            if (cVar1 == '\0') {
              FUN_004c32b0(0x61);
              local_18 = local_18 | 1;
              local_8 = 3;
              cVar1 = FUN_004c2fc0(&local_1c,local_40);
              if (cVar1 == '\0') {
                FUN_004c32b0(0x7a);
                local_18 = local_18 | 2;
                local_8 = 4;
                cVar1 = FUN_004c2fe0(&local_1c,local_3c);
                if (cVar1 != '\0') goto LAB_0060c4b5;
LAB_0060c507:
                local_11 = '\0';
              }
              else {
LAB_0060c4b5:
                FUN_004c32b0(0x41);
                local_18 = local_18 | 4;
                local_8 = 5;
                cVar1 = FUN_004c2fc0(&local_1c,local_38);
                if (cVar1 == '\0') {
                  FUN_004c32b0(0x5a);
                  local_18 = local_18 | 8;
                  local_8 = 6;
                  cVar1 = FUN_004c2fe0(&local_1c,local_34);
                  if (cVar1 == '\0') goto LAB_0060c507;
                }
                local_11 = '\x01';
              }
              local_8 = 5;
              if ((local_18 & 8) != 0) {
                local_18 = local_18 & 0xfffffff7;
                FUN_004c3490();
              }
              local_8 = 4;
              if ((local_18 & 4) != 0) {
                local_18 = local_18 & 0xfffffffb;
                FUN_004c3490();
              }
              local_8 = 3;
              if ((local_18 & 2) != 0) {
                local_18 = local_18 & 0xfffffffd;
                FUN_004c3490();
              }
              local_8 = 0xffffffff;
              if ((local_18 & 1) != 0) {
                local_18 = local_18 & 0xfffffffe;
                goto LAB_0060c570;
              }
            }
            else {
              FUN_004c32b0(0x20);
              local_8 = 2;
              local_11 = FUN_004c2fa0(&local_1c,local_30);
LAB_0060c570:
              local_8 = 0xffffffff;
              FUN_004c3490();
            }
            if (local_11 != '\0') {
              local_20 = uVar6 + 1;
              local_24 = iVar4;
            }
          }
          else {
            iVar4 = iVar4 + 0x17;
            local_44 = 0x17;
            local_20 = local_28 + uVar6;
            local_24 = iVar4;
          }
          iVar2 = local_44;
          if (param_1 + -0xf < iVar4) {
            if (local_20 == 0) {
              uVar3 = FUN_006030b0(local_68,uVar5,uVar6 - uVar5);
              local_8 = 8;
              FUN_00500860(uVar3);
              local_8 = 0xffffffff;
              uVar5 = uVar6;
              if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_64);
              }
            }
            else {
              iVar2 = iVar4 - local_24;
              uVar3 = FUN_006030b0(local_68,uVar5,local_20 - uVar5);
              local_8 = 7;
              FUN_00500860(uVar3);
              local_8 = 0xffffffff;
              uVar5 = local_20;
              if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_64);
              }
            }
            local_8 = 0xffffffff;
            local_20 = 0;
            local_24 = 0;
            iVar4 = iVar2;
          }
          uVar7 = uVar5;
          uVar6 = uVar6 + local_28;
        }
        else {
          uVar7 = uVar6 + 1;
          iVar4 = 0;
          local_20 = 0;
          local_24 = 0;
          uVar3 = FUN_006030b0(local_68,uVar5,uVar7 - uVar5);
          local_8 = 1;
          FUN_00500860(uVar3);
          local_8 = 0xffffffff;
          uVar6 = uVar7;
          if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_64);
          }
        }
        uVar5 = uVar7;
      } while ((int)uVar6 < local_48);
      if (iVar4 != 0) {
        uVar3 = FUN_006030b0(local_84,uVar7,0xffffffff);
        local_8 = 9;
        FUN_00500860(uVar3);
        if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_80);
        }
      }
    }
    if (*(int *)(param_3 + 4) != 0) {
      ExceptionList = local_10;
      return (*(int *)(param_3 + 8) - *(int *)(param_3 + 4)) / 0x1c;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0060c6a0 @ 0060c6a0 (887 bytes) ---

void FUN_0060c6a0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  uint uVar5;
  undefined4 ***local_6c [4];
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [4];
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int *local_2c;
  undefined4 local_28;
  int *local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8df5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)(short)param_1);
  if (iVar2 != 0) {
    local_3c = 0x100;
    local_38 = 0x20;
    DAT_00d75954 = FUN_009f6dc0(2);
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_8 = 0;
    local_20 = FUN_0060c2d0(0x100,iVar2 + 4,local_54);
    local_30 = 0;
    local_2c = (int *)0x0;
    local_14 = 0;
    param_1 = (int *)0x0;
    if (local_20 != 0) {
      local_18 = 0;
      local_1c = 0x14;
      uVar5 = 0;
      do {
        if ((local_50 == 0) || ((uint)((local_4c - local_50) / 0x1c) <= uVar5)) {
          FUN_004dd294();
        }
        local_58 = 0xf;
        local_5c = 0;
        local_6c[0] = (undefined4 ***)((uint)local_6c[0] & 0xffffff00);
        FUN_004095b0(local_18 + local_50,0,0xffffffff);
        local_8._0_1_ = 1;
        ppppuVar3 = (undefined4 ****)local_6c[0];
        if (local_58 < 0x10) {
          ppppuVar3 = local_6c;
        }
        iVar2 = FUN_00605ea0(ppppuVar3,0xffffff,&local_3c,2,0);
        if (iVar2 != 0) {
          *(ushort *)(iVar2 + 0x1c) = *(ushort *)(iVar2 + 0x1c) & 0xfff5 | 4;
          if (((int)local_2c < (int)DAT_00d75938) || (param_1 == (int *)0x0)) {
            param_1 = DAT_00d75938;
          }
          local_2c = DAT_00d75938;
          local_28 = DAT_00d7593c;
          local_34 = DAT_00d71354 / 2 - (int)DAT_00d75938 / 2;
          if ((local_34 < local_14) || (local_14 == 0)) {
            local_14 = local_34;
          }
          local_30 = local_1c;
          local_44 = 0;
          local_40 = 0;
          iVar2 = FUN_0060b7d0(&local_34,&local_2c,iVar2,&local_44,&local_2c,0);
          if (iVar2 != 0) {
            FUN_009f43a0(&local_24,iVar2);
            if (local_24 != (int *)0x0) {
              LOCK();
              iVar2 = local_24[1] + -1;
              local_24[1] = iVar2;
              UNLOCK();
              if (iVar2 == 0) {
                (**(code **)(*local_24 + 4))();
              }
            }
            FUN_0045b550(0,1);
            FUN_0045b9f0();
          }
        }
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_6c[0]);
        }
        local_18 = local_18 + 0x1c;
        local_1c = local_1c + 0x17;
        uVar5 = uVar5 + 1;
      } while (uVar5 < local_20);
    }
    uVar5 = (int)((int)param_1 - 0x7eU) >> 0x1f;
    iVar2 = ((int)param_1 - 0x7eU ^ uVar5) - uVar5;
    local_2c = (int *)0x9f;
    local_28 = 0x4d;
    if (iVar2 < 0x19) {
      iVar2 = 0x19;
    }
    iVar1 = local_20 * 10 + 5;
    local_34 = (local_14 - iVar2 / 2) + -0x60;
    local_44 = 0;
    local_40 = 0x85;
    local_30 = iVar1;
    iVar4 = FUN_0060b7d0(&local_34,&local_2c,DAT_00d75f90,&local_44,&local_2c,0);
    if (iVar4 != 0) {
      FUN_009f43a0(&local_24,iVar4);
      if (local_24 != (int *)0x0) {
        LOCK();
        iVar4 = local_24[1] + -1;
        local_24[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*local_24 + 4))();
        }
      }
      FUN_0045b550(0,1);
      FUN_0045b9f0();
    }
    local_34 = (int)param_1 + local_14 + iVar2 / 2 + -0x3f;
    local_44 = 0xa2;
    local_40 = 0x85;
    local_30 = iVar1;
    iVar2 = FUN_0060b7d0(&local_34,&local_2c,DAT_00d75f90,&local_44,&local_2c,0);
    if (iVar2 != 0) {
      FUN_009f43a0(&param_1,iVar2);
      if (param_1 != (int *)0x0) {
        LOCK();
        iVar2 = param_1[1] + -1;
        param_1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*param_1 + 4))();
        }
      }
      FUN_0045b550(0,1);
      FUN_0045b9f0();
    }
    if (local_50 != 0) {
      FUN_004fd590(local_50,local_4c,local_54,param_1);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0060ca20 @ 0060ca20 (1062 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060ca20(undefined4 param_1,undefined1 param_2,int param_3,char param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_120;
  int *local_11c;
  int *piStack_118;
  undefined4 *puStack_114;
  int *piStack_110;
  int *local_10c;
  undefined1 *local_108;
  undefined1 local_f8 [56];
  undefined1 local_c0 [8];
  undefined4 local_b8;
  uint local_a4;
  uint local_9c;
  undefined4 local_8c;
  uint local_88;
  uint local_80;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60 [4];
  uint local_5c;
  undefined4 local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined1 *local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8e5a;
  local_10 = ExceptionList;
  local_18 = (undefined1 *)0x0;
  ExceptionList = &local_10;
  if (DAT_00d75f90 == 0) {
    local_108 = (undefined1 *)0x10;
    local_10c = (int *)0xc8d2b8;
    local_48 = 0xf;
    local_4c = 0;
    local_5c = local_5c & 0xffffff00;
    piStack_110 = (int *)0x60ca6b;
    ExceptionList = &local_10;
    FUN_004096a0();
    local_108 = local_60;
    local_8 = 0;
    local_10c = (int *)0x60ca77;
    DAT_00d75f90 = FUN_0060b0b0();
    local_11 = DAT_00d75f90 == 0;
    local_8 = 0xffffffff;
    if (0xf < local_48) {
      local_108 = (undefined1 *)local_5c;
                    /* WARNING: Subroutine does not return */
      local_10c = (int *)&UNK_0060ca9a;
      FUN_004013b0();
    }
    if ((bool)local_11) {
      ExceptionList = local_10;
      return;
    }
  }
  local_8 = 0xffffffff;
  if (DAT_00d75f7c == '\0') {
    local_108 = (undefined1 *)0x2;
    DAT_00d75f7c = '\x01';
    DAT_00d75f7d = param_2;
    local_68 = 0x200;
    local_64 = 0x20;
    local_10c = (int *)0x60cc19;
    DAT_00d75954 = FUN_009f6dc0();
    local_10c = (int *)0x0;
    piStack_110 = (int *)0x2;
    puStack_114 = &local_68;
    piStack_118 = (int *)param_5;
    local_11c = (int *)param_1;
    uStack_120 = 0x60cc32;
    iVar1 = FUN_00605ea0();
    if (iVar1 != 0) {
      *(ushort *)(iVar1 + 0x1c) = *(ushort *)(iVar1 + 0x1c) & 0xfff5 | 4;
      local_40 = DAT_00d7593c;
      iVar4 = DAT_00d71354 / 2 - DAT_00d75938 / 2;
      local_44 = DAT_00d75938;
      local_108 = (undefined1 *)0x60cc8a;
      local_1c = iVar4;
      local_18 = (undefined1 *)FUN_004dcc30();
      local_108 = (undefined1 *)0x0;
      piStack_118 = &local_44;
      piStack_110 = &local_3c;
      local_11c = &local_1c;
      local_3c = 0;
      local_38 = 0;
      uStack_120 = 0x60cca9;
      puStack_114 = (undefined4 *)iVar1;
      local_10c = piStack_118;
      uStack_120 = FUN_0060b7d0();
      FUN_0060af00();
      if (param_3 != 0) {
        local_108 = (undefined1 *)0x2;
        local_10c = (int *)0x60ccc4;
        DAT_00d75954 = FUN_009f6dc0();
        local_10c = (int *)0x0;
        piStack_110 = (int *)0x2;
        puStack_114 = &local_68;
        piStack_118 = (int *)0xffffff;
        local_11c = (int *)param_3;
        uStack_120 = 0x60ccdb;
        iVar1 = FUN_00605ea0();
        if (iVar1 == 0) {
          ExceptionList = local_10;
          return;
        }
        *(ushort *)(iVar1 + 0x1c) = *(ushort *)(iVar1 + 0x1c) & 0xfff5 | 4;
        local_24 = DAT_00d75938;
        local_20 = DAT_00d7593c;
        local_108 = (undefined1 *)0x60cd1c;
        local_3c = FUN_004dcc30();
        local_108 = (undefined1 *)0x60cd27;
        local_38 = FUN_004dcc30();
        local_108 = (undefined1 *)0x0;
        local_34 = (DAT_00d71354 - local_3c) / 2;
        local_30 = local_40 + 5 + (int)local_18;
        local_10c = &local_24;
        piStack_110 = &local_2c;
        piStack_118 = &local_3c;
        local_11c = &local_34;
        local_2c = 0;
        local_28 = 0;
        uStack_120 = 0x60cd64;
        puStack_114 = (undefined4 *)iVar1;
        uStack_120 = FUN_0060b7d0();
        FUN_0060af00();
      }
      uVar3 = (int)(local_44 - 0x7eU) >> 0x1f;
      iVar1 = (int)((local_44 - 0x7eU ^ uVar3) - uVar3) / 2;
      local_2c = (iVar4 - iVar1) + -0x60;
      local_108 = (undefined1 *)0x0;
      local_28 = (int)local_18 + -5;
      piStack_118 = &local_24;
      piStack_110 = &local_34;
      puStack_114 = (undefined4 *)DAT_00d75f90;
      local_11c = &local_2c;
      local_24 = 0x9f;
      local_20 = 0x4d;
      local_34 = 0;
      local_30 = 0x107;
      uStack_120 = 0x60cdc6;
      local_10c = piStack_118;
      local_18 = (undefined1 *)local_28;
      uStack_120 = FUN_0060b7d0();
      FUN_0060af00();
      local_2c = iVar1 + iVar4 + -0x3f + local_44;
      local_28 = (int)local_18;
      local_34 = 0xa1;
      local_30 = 0x107;
      uVar2 = FUN_0060b7d0(&local_2c,&local_24,DAT_00d75f90,&local_34,&local_24,0);
      FUN_0060af00(uVar2);
      if (param_4 != '\0') {
        if (DAT_00d758f4 == 0) {
          local_108 = (undefined1 *)0x60ce22;
          FUN_005f30e0();
        }
        local_108 = (undefined1 *)0x0;
        local_10c = (int *)0x3f800000;
        piStack_110 = (int *)0x60ce3c;
        FUN_00a156f0();
        DAT_00d75f84 = 1;
      }
      _DAT_00d75f78 = _DAT_00d7136c + _DAT_00c46898;
    }
  }
  else {
    if (param_3 == 0) {
      local_108 = &DAT_00c4f132;
      local_10c = (int *)0x60cad9;
      piStack_110 = (int *)FUN_00409840();
      local_18 = (undefined1 *)0x2;
    }
    else {
      local_108 = (undefined1 *)param_3;
      local_10c = (int *)0x60cac2;
      piStack_110 = (int *)FUN_00409840();
      local_18 = (undefined1 *)0x1;
    }
    local_108 = (undefined1 *)0xffffffff;
    local_10c = (int *)0x0;
    local_48 = 0xf;
    local_4c = 0;
    local_5c = local_5c & 0xffffff00;
    puStack_114 = (undefined4 *)0x60caf9;
    local_8 = (uint)local_18;
    FUN_004095b0();
    local_8 = 3;
    if (((uint)local_18 & 2) != 0) {
      local_18 = (undefined1 *)((uint)local_18 & 0xfffffffd);
      if (0xf < local_88) {
        local_108 = (undefined1 *)local_9c;
                    /* WARNING: Subroutine does not return */
        local_10c = (int *)&UNK_0060cb1e;
        FUN_004013b0();
      }
      local_88 = 0xf;
      local_8c = 0;
      local_9c = local_9c & 0xffffff00;
    }
    local_8._0_1_ = 5;
    local_8._1_3_ = 0;
    if (((uint)local_18 & 1) != 0) {
      if (0xf < local_6c) {
        local_108 = (undefined1 *)local_80;
                    /* WARNING: Subroutine does not return */
        local_10c = (int *)&UNK_0060cb4b;
        FUN_004013b0();
      }
      local_6c = 0xf;
      local_70 = 0;
      local_80 = local_80 & 0xffffff00;
    }
    local_18 = (undefined1 *)&uStack_120;
    local_108 = (undefined1 *)0xf;
    local_10c = (int *)0x0;
    local_11c = (int *)((uint)local_11c & 0xffffff00);
    FUN_004095b0(local_60,0,0xffffffff);
    local_108 = (undefined1 *)FUN_0060d9f0(local_c0,param_1);
    local_8._0_1_ = 6;
    local_10c = (int *)0x60cb97;
    FUN_0060da60();
    local_108 = local_f8;
    local_8 = CONCAT31(local_8._1_3_,7);
    local_10c = (int *)0x60cbac;
    FUN_0060e300();
    local_108 = (undefined1 *)0x60cbb7;
    FUN_009cacf0();
    if (0xf < local_a4) {
      local_108 = (undefined1 *)local_b8;
                    /* WARNING: Subroutine does not return */
      local_10c = (int *)&UNK_0060cbcb;
      FUN_004013b0();
    }
    if (0xf < local_48) {
      local_108 = (undefined1 *)local_5c;
                    /* WARNING: Subroutine does not return */
      local_10c = (int *)&UNK_0060cbe0;
      FUN_004013b0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0060ce70 @ 0060ce70 (578 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060ce70(undefined4 param_1,undefined4 param_2)

{
  undefined4 *******pppppppuVar1;
  int iVar2;
  uint uVar3;
  undefined2 in_FPUControlWord;
  undefined4 *******local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [4];
  int local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  int *local_24;
  longlong local_20;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8e74;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0060b380();
  if (DAT_00d75f64 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00d75f64);
  }
  DAT_00d75f7d = (undefined1)param_2;
  local_30 = 0x200;
  local_2c = 0x20;
  DAT_00d75954 = FUN_009f7310(2,0x10);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_8 = 0;
  DAT_00d75f64 = (HGDIOBJ)DAT_00d75954;
  local_28 = FUN_0060c2d0(0x200,param_1,local_50);
  uVar3 = 0;
  if (local_28 != 0) {
    local_14 = local_28 * -0x17;
    local_18 = 0;
    do {
      if ((local_4c == 0) || ((uint)((local_48 - local_4c) / 0x1c) <= uVar3)) {
        FUN_004dd294();
      }
      local_54 = 0xf;
      local_58 = 0;
      local_68[0] = (undefined4 *******)((uint)local_68[0] & 0xffffff00);
      FUN_004095b0(local_18 + local_4c,0,0xffffffff);
      local_8._0_1_ = 1;
      pppppppuVar1 = local_68[0];
      if (local_54 < 0x10) {
        pppppppuVar1 = local_68;
      }
      iVar2 = FUN_00605ea0(pppppppuVar1,0xffffff,&local_30,2,0);
      if (iVar2 != 0) {
        param_2 = CONCAT22(in_FPUControlWord,(undefined2)param_2);
        *(ushort *)(iVar2 + 0x1c) = *(ushort *)(iVar2 + 0x1c) & 0xfff5 | 4;
        local_40 = DAT_00d71354 / 2 - DAT_00d75938 / 2;
        local_38 = 0;
        local_34 = 0;
        local_20 = (longlong)ROUND((double)DAT_00d71358 * _DAT_00c8d2d0);
        local_3c = (local_14 - (int)local_20) + DAT_00d71358;
        iVar2 = FUN_0060b7d0(&local_40,&DAT_00d75938,iVar2,&local_38,&DAT_00d75938,0);
        if (iVar2 != 0) {
          FUN_009f43a0(&local_24,iVar2);
          if (local_24 != (int *)0x0) {
            LOCK();
            iVar2 = local_24[1] + -1;
            local_24[1] = iVar2;
            UNLOCK();
            if (iVar2 == 0) {
              (**(code **)(*local_24 + 4))();
            }
          }
          FUN_0045b550(0,1);
          FUN_0045b9f0();
        }
      }
      local_8 = (uint)local_8._1_3_ << 8;
      if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_68[0]);
      }
      local_14 = local_14 + 0x17;
      local_18 = local_18 + 0x1c;
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_28);
  }
  if (local_4c == 0) {
    ExceptionList = local_10;
    return;
  }
  FUN_004fd590(local_4c,local_48,local_50,param_2);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_4c);
}



// --- FUN_0060d0c0 @ 0060d0c0 (595 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060d0c0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 ****ppppuVar4;
  undefined4 ****ppppuVar5;
  undefined1 local_90 [28];
  undefined1 local_74 [32];
  undefined4 ***local_54 [4];
  undefined4 local_44;
  uint local_40;
  undefined4 ***local_38 [4];
  int local_28;
  uint local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8e99;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((((NAN(_DAT_00d75f78) == (_DAT_00d75f78 == 0.0)) &&
       (ExceptionList = &local_10, DAT_00d75f7d != '\0')) &&
      (ExceptionList = &local_10, DAT_00d75f98 != 0)) &&
     ((ExceptionList = &local_10, DAT_00d75f9c - DAT_00d75f98 >> 2 != 0 &&
      (ExceptionList = &local_10, DAT_00d75f90 != 0)))) {
    if ((_DAT_00d7136c <= _DAT_00d75f78) || (_DAT_00d75f78 + _DAT_00c46894 <= _DAT_00d7136c)) {
      ExceptionList = &local_10;
      if ((_DAT_00c46894 + _DAT_00d75f78 < _DAT_00d7136c) &&
         (_DAT_00d75f78 = 0.0, ExceptionList = &local_10, FUN_0060b510(), DAT_00d75f84 != '\0')) {
        if (DAT_00d758f4 == 0) {
          FUN_005f30e0();
        }
        FUN_00a156f0(_DAT_00c468a0,0);
        DAT_00d75f84 = '\0';
      }
    }
    else {
      local_20 = 1.0 - (_DAT_00d7136c - _DAT_00d75f78) * _DAT_00c468a4;
      ExceptionList = &local_10;
      local_1c = local_20;
      local_18 = local_20;
      local_14 = local_20;
      FUN_0060af50(&local_20);
    }
  }
  if (((DAT_00d75f7c == '\0') && (DAT_00d75fa8 != 0)) &&
     (iVar1 = (int)(DAT_00d75fac - DAT_00d75fa8) >> 0x1f,
     (int)(DAT_00d75fac - DAT_00d75fa8) / 0x38 + iVar1 != iVar1)) {
    uVar3 = FUN_0060d540(0);
    FUN_0060d890(uVar3);
    local_8 = 0;
    local_40 = 0xf;
    local_44 = 0;
    local_54[0] = (undefined4 ***)((uint)local_54[0] & 0xffffff00);
    FUN_004095b0(local_90,0,0xffffffff);
    local_8._0_1_ = 1;
    local_24 = 0xf;
    local_28 = 0;
    local_38[0] = (undefined4 ***)((uint)local_38[0] & 0xffffff00);
    FUN_004095b0(local_74,0,0xffffffff);
    local_8 = CONCAT31(local_8._1_3_,2);
    if (local_28 == 0) {
      ppppuVar4 = (undefined4 ****)0x0;
    }
    else {
      ppppuVar4 = (undefined4 ****)local_38[0];
      if (local_24 < 0x10) {
        ppppuVar4 = local_38;
      }
    }
    ppppuVar5 = (undefined4 ****)local_54[0];
    if (local_40 < 0x10) {
      ppppuVar5 = local_54;
    }
    FUN_0060ca20(ppppuVar5,1,ppppuVar4,0,0xffffff);
    uVar2 = DAT_00d75fa8;
    if (DAT_00d75fac < DAT_00d75fa8) {
      FUN_004dd294();
    }
    FUN_0060de30(&local_18,&DAT_00d75fa4,uVar2);
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38[0]);
    }
    local_24 = 0xf;
    local_28 = 0;
    local_38[0] = (undefined4 ***)((uint)local_38[0] & 0xffffff00);
    if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_54[0]);
    }
    local_40 = 0xf;
    local_44 = 0;
    local_54[0] = (undefined4 ***)((uint)local_54[0] & 0xffffff00);
    FUN_009cacf0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0060d320 @ 0060d320 (469 bytes) ---

void FUN_0060d320(undefined4 param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 ****ppppuVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 local_88 [4];
  uint local_84;
  undefined4 local_74;
  uint local_70;
  undefined1 local_6c [4];
  undefined4 ***local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined4 ***local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8ebe;
  local_10 = ExceptionList;
  DAT_00d75f7c = 1;
  ExceptionList = &local_10;
  pcVar2 = (char *)FUN_004fea80("Loading_%hd.dds",(int)(short)param_1);
  local_54 = 0xf;
  local_58 = 0;
  local_68[0] = (undefined4 ***)((uint)local_68[0] & 0xffffff00);
  pcVar5 = pcVar2;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar2,(int)pcVar5 - (int)(pcVar2 + 1));
  local_8 = 0;
  ppppuVar3 = (undefined4 ****)local_68[0];
  if (local_54 < 0x10) {
    ppppuVar3 = local_68;
  }
  pcVar2 = (char *)FUN_004fea80(".\\ui\\loadingframe\\%s",ppppuVar3);
  local_38 = 0xf;
  local_3c = 0;
  local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
  pcVar5 = pcVar2;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar2,(int)pcVar5 - (int)(pcVar2 + 1));
  local_8 = CONCAT31(local_8._1_3_,1);
  ppppuVar3 = (undefined4 ****)local_4c[0];
  if (local_38 < 0x10) {
    ppppuVar3 = local_4c;
  }
  cVar1 = FUN_004da220(ppppuVar3,0);
  if (cVar1 == '\0') {
    FUN_004096a0("Loading_0.dds",0xd);
  }
  uVar4 = FUN_0060b0b0(local_6c);
  local_2c = DAT_00d71354;
  local_28 = DAT_00d71358;
  local_34 = 0;
  local_30 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x400;
  local_18 = 0x300;
  FUN_0060b7d0(&local_34,&local_2c,uVar4,&local_24,&local_1c,0);
  local_70 = 0xf;
  local_74 = 0;
  local_84 = local_84 & 0xffffff00;
  FUN_004096a0("loadingframe.dds",0x10);
  local_8._0_1_ = 2;
  DAT_00d75f90 = FUN_0060b0b0(local_88);
  local_11 = DAT_00d75f90 == 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_84);
  }
  if (!(bool)local_11) {
    FUN_0060c6a0(param_1);
    FUN_0060bb70();
    FUN_0060bd20();
    FUN_0060b180();
  }
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c[0]);
  }
  local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
  local_3c = 0;
  local_38 = 0xf;
  if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_68[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0060d500 @ 0060d500 (10 bytes) ---

void FUN_0060d500(void)

{
  FUN_0060b280();
  FUN_0060d0c0();
  return;
}



// --- FUN_0060d510 @ 0060d510 (33 bytes) ---

int __fastcall FUN_0060d510(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return iVar1;
  }
  return (*(int *)(param_1 + 8) - iVar1) / 0x38;
}



// --- FUN_0060d540 @ 0060d540 (71 bytes) ---

int __thiscall FUN_0060d540(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x38) <= param_2)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 4) + param_2 * 0x38;
}



// --- FUN_0060d590 @ 0060d590 (96 bytes) ---

void FUN_0060d590(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x38) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 0x38);
  return;
}



