// Address:   0x00609910
// Name:      FUN_00609910
// Size:      4267 bytes
// Signature: undefined FUN_00609910()
// Callers:   (none / indirect)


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
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      dVar7 = _atof((char *)(param_1 + 0x20));
      *(float *)(iVar1 + 0x5c) = (float)dVar7;
      return;
    }
    dVar7 = _atof(*(char **)(param_1 + 0x20));
    *(float *)(iVar1 + 0x5c) = (float)dVar7;
    return;
  }
  iVar4 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"CameraLookUpMax",0xf);
  if (iVar4 == 0) {
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      dVar7 = _atof((char *)(param_1 + 0x20));
      *(float *)(iVar1 + 0x60) = (float)dVar7;
      return;
    }
    dVar7 = _atof(*(char **)(param_1 + 0x20));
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

