// === GrandFantasia.exe FULL DECOMPILE batch_0510.c (funcs 20361..20400 / 52225) ===

// --- FUN_00995a70 @ 00995a70 (313 bytes) ---

void FUN_00995a70(int param_1,char param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  bool bVar10;
  int local_18;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
    if (local_8 < 0) {
      return;
    }
  }
  local_18 = 0;
  if (0 < local_8 + -1) {
    do {
      local_10 = local_18;
      iVar4 = FUN_00993120(local_18);
      iVar1 = local_18 + 1;
      iVar9 = iVar1;
      local_c = iVar4;
      if (iVar1 < local_8) {
        do {
          iVar5 = FUN_00993120(iVar9);
          if ((iVar4 != 0) && (iVar5 != 0)) {
            iVar6 = *(int *)(iVar5 + 8);
            iVar3 = *(int *)(local_c + 8);
            if ((*(char *)(iVar6 + 0x116) != '\0') &&
               (((*(char *)(iVar6 + 0x117) == '\0' && (*(int *)(iVar4 + 8) != 0)) && (iVar3 != 0))))
            {
              pbVar8 = (byte *)(iVar6 + 0x10);
              pbVar7 = (byte *)(iVar3 + 0x10);
              do {
                bVar2 = *pbVar7;
                bVar10 = bVar2 < *pbVar8;
                if (bVar2 != *pbVar8) {
LAB_00995b35:
                  iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                  goto LAB_00995b3a;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar7[1];
                bVar10 = bVar2 < pbVar8[1];
                if (bVar2 != pbVar8[1]) goto LAB_00995b35;
                pbVar7 = pbVar7 + 2;
                pbVar8 = pbVar8 + 2;
              } while (bVar2 != 0);
              iVar6 = 0;
LAB_00995b3a:
              if (param_2 == '\0') {
                if (-1 < iVar6) goto LAB_00995b4a;
              }
              else if (iVar6 < 1) {
LAB_00995b4a:
                if (*(char *)(iVar3 + 0x116) != '\0') goto LAB_00995b59;
              }
              local_10 = iVar9;
              local_c = iVar5;
            }
          }
LAB_00995b59:
          iVar9 = iVar9 + 1;
        } while (iVar9 < local_8);
        if (local_10 != local_18) {
          FUN_009930e0(local_10,iVar4);
        }
      }
      FUN_009930e0(local_18,local_c);
      local_18 = iVar1;
    } while (iVar1 < local_8 + -1);
  }
  return;
}



// --- FUN_00995bb0 @ 00995bb0 (254 bytes) ---

void FUN_00995bb0(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_14;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
    if (local_8 < 0) {
      return;
    }
  }
  local_14 = 0;
  if (0 < local_8 + -1) {
    do {
      iVar3 = FUN_00993120(local_14);
      iVar1 = local_14 + 1;
      iVar5 = iVar1;
      iVar6 = iVar3;
      local_c = local_14;
      if (iVar1 < local_8) {
        do {
          iVar4 = FUN_00993120(iVar5);
          if ((iVar3 != 0) && (iVar4 != 0)) {
            iVar2 = *(int *)(iVar4 + 8);
            if ((*(char *)(iVar2 + 0x116) == '\0') || (*(char *)(iVar2 + 0x117) != '\0')) break;
            if (*(int *)(iVar3 + 8) != 0) {
              if (param_2 == '\0') {
                if (*(ushort *)(*(int *)(iVar6 + 8) + 0x118) < *(ushort *)(iVar2 + 0x118))
                goto LAB_00995c65;
              }
              else if (*(ushort *)(iVar2 + 0x118) < *(ushort *)(*(int *)(iVar6 + 8) + 0x118)) {
LAB_00995c65:
                iVar6 = iVar4;
                local_c = iVar5;
              }
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < local_8);
        if (local_c != local_14) {
          FUN_009930e0(local_c,iVar3);
        }
      }
      FUN_009930e0(local_14,iVar6);
      local_14 = iVar1;
    } while (iVar1 < local_8 + -1);
  }
  return;
}



// --- FUN_00995cb0 @ 00995cb0 (277 bytes) ---

void FUN_00995cb0(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_14;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
    if (local_8 < 0) {
      return;
    }
  }
  local_14 = 0;
  if (0 < local_8 + -1) {
    do {
      local_c = local_14;
      iVar4 = FUN_00993120(local_14);
      iVar1 = local_14 + 1;
      iVar6 = iVar4;
      iVar7 = iVar1;
      if (iVar1 < local_8) {
        do {
          iVar5 = FUN_00993120(iVar7);
          if ((iVar4 != 0) && (iVar5 != 0)) {
            iVar2 = *(int *)(iVar5 + 8);
            iVar3 = *(int *)(iVar6 + 8);
            if ((*(char *)(iVar2 + 0x116) != '\0') &&
               ((*(char *)(iVar2 + 0x117) == '\0' && (*(int *)(iVar4 + 8) != 0)))) {
              if (param_2 == '\0') {
                if (*(short *)(iVar2 + 0x11c) <= *(short *)(iVar3 + 0x11c)) goto LAB_00995d71;
              }
              else if (*(short *)(iVar3 + 0x11c) <= *(short *)(iVar2 + 0x11c)) {
LAB_00995d71:
                if (*(char *)(iVar3 + 0x116) != '\0') goto LAB_00995d7f;
              }
              iVar6 = iVar5;
              local_c = iVar7;
            }
          }
LAB_00995d7f:
          iVar7 = iVar7 + 1;
        } while (iVar7 < local_8);
        if (local_c != local_14) {
          FUN_009930e0(local_c,iVar4);
        }
      }
      FUN_009930e0(local_14,iVar6);
      local_14 = iVar1;
    } while (iVar1 < local_8 + -1);
  }
  return;
}



// --- FUN_00995dd0 @ 00995dd0 (161 bytes) ---

void FUN_00995dd0(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  local_c = *(undefined4 *)(*(int *)(param_6 + 8) + 0xc);
  local_8 = *(int *)(*(int *)(param_6 + 8) + 0x10);
  if (param_2 <= param_3) {
    iVar2 = *(int *)(param_1 + 0x2c) - param_2;
    do {
      iVar1 = FUN_00993120(iVar2 + param_2);
      if (iVar1 == 0) {
        return;
      }
      if (*(int *)(iVar1 + 8) == 0) {
        return;
      }
      if ((*(short *)(iVar1 + 6) != -1) && (*(int *)(*(int *)(iVar1 + 8) + 8) == param_5)) {
        local_8 = local_8 + *(short *)(iVar1 + 6) * param_7;
        (**(code **)(*param_4 + 0x10))(&local_c);
        (**(code **)(*param_4 + 0x38))(1);
        return;
      }
      param_2 = param_2 + 1;
    } while (param_2 <= param_3);
  }
  (**(code **)(*param_4 + 0x38))(0);
  return;
}



// --- FUN_00995e80 @ 00995e80 (110 bytes) ---

void __thiscall FUN_00995e80(int *param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x48;
  local_8 = (**(code **)(*param_1 + 0x20))();
  (**(code **)(*DAT_00d76b9c + 0x10))(param_2,&local_c);
  FUN_009c0f00(1);
  FUN_009c0fe0();
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(param_1[4],&local_c);
  return;
}



// --- FUN_00995ef0 @ 00995ef0 (54 bytes) ---

void __thiscall FUN_00995ef0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,0);
  param_2 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(param_1[4],&param_2);
  return;
}



// --- FUN_00995f30 @ 00995f30 (519 bytes) ---

void FUN_00995f30(int param_1,char param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  bool bVar12;
  int local_18;
  int local_14;
  int local_10;
  int local_8;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
    if (local_8 < 0) {
      return;
    }
  }
  local_18 = 0;
  if (0 < local_8 + -1) {
    do {
      local_14 = local_18;
      iVar5 = FUN_00993120(local_18);
      iVar1 = local_18 + 1;
      iVar11 = iVar1;
      local_10 = iVar5;
      if (iVar1 < local_8) {
        do {
          iVar6 = FUN_00993120(iVar11);
          if ((iVar5 != 0) && (iVar6 != 0)) {
            iVar3 = *(int *)(iVar6 + 8);
            iVar4 = *(int *)(local_10 + 8);
            if ((*(char *)(iVar3 + 0x116) != '\0') &&
               (((*(char *)(iVar3 + 0x117) == '\0' && (*(int *)(iVar5 + 8) != 0)) && (iVar4 != 0))))
            {
              iVar7 = (**(code **)(*DAT_00d7c4e4 + 0xc))
                                ((int)*(short *)(iVar4 + 0xc),*(undefined1 *)(iVar4 + 0xe));
              iVar8 = (**(code **)(*DAT_00d7c4e4 + 0xc))
                                ((int)*(short *)(iVar3 + 0xc),*(undefined1 *)(iVar3 + 0xe));
              if ((iVar7 == 0) || (iVar8 == 0)) {
                FUN_004fe8f0(0,"ERROR!Order by class,can\'t query","UI.log","..\\FellowshipMgr.cpp",
                             0xe3);
              }
              else {
                if (*(uint *)(iVar8 + 0x1c) < 0x10) {
                  pbVar10 = (byte *)(iVar8 + 8);
                }
                else {
                  pbVar10 = *(byte **)(iVar8 + 8);
                }
                if (*(uint *)(iVar7 + 0x1c) < 0x10) {
                  pbVar9 = (byte *)(iVar7 + 8);
                }
                else {
                  pbVar9 = *(byte **)(iVar7 + 8);
                }
                do {
                  bVar2 = *pbVar9;
                  bVar12 = bVar2 < *pbVar10;
                  if (bVar2 != *pbVar10) {
LAB_00996070:
                    iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                    goto LAB_00996075;
                  }
                  if (bVar2 == 0) break;
                  bVar2 = pbVar9[1];
                  bVar12 = bVar2 < pbVar10[1];
                  if (bVar2 != pbVar10[1]) goto LAB_00996070;
                  pbVar9 = pbVar9 + 2;
                  pbVar10 = pbVar10 + 2;
                } while (bVar2 != 0);
                iVar7 = 0;
LAB_00996075:
                if (param_2 == '\0') {
                  if ((iVar7 < 0) ||
                     ((*(char *)(iVar4 + 0x116) == '\0' && (*(char *)(iVar3 + 0x116) != '\0')))) {
                    local_14 = iVar11;
                    local_10 = iVar6;
                  }
                }
                else if ((0 < iVar7) ||
                        ((*(char *)(iVar4 + 0x116) == '\0' && (*(char *)(iVar3 + 0x116) != '\0'))))
                {
                  local_14 = iVar11;
                  local_10 = iVar6;
                }
              }
            }
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < local_8);
        if (local_14 != local_18) {
          FUN_009930e0(local_14,iVar5);
        }
      }
      FUN_009930e0(local_18,local_10);
      local_18 = iVar1;
    } while (iVar1 < local_8 + -1);
  }
  return;
}



// --- FUN_00996140 @ 00996140 (423 bytes) ---

void FUN_00996140(int param_1,char param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  bool bVar10;
  int local_18;
  int local_14;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
    if (local_c < 0) {
      return;
    }
  }
  local_8 = 0;
  if (0 < local_c + -1) {
    do {
      local_18 = local_8;
      iVar3 = FUN_00993120(local_8);
      iVar1 = local_8 + 1;
      iVar9 = iVar1;
      local_14 = iVar3;
      if (iVar1 < local_c) {
        do {
          iVar4 = FUN_00993120(iVar9);
          if ((iVar3 != 0) && (iVar4 != 0)) {
            iVar6 = *(int *)(iVar4 + 8);
            if ((*(char *)(iVar6 + 0x116) == '\0') || (*(char *)(iVar6 + 0x117) != '\0')) break;
            if ((*(int *)(iVar3 + 8) != 0) && (*(int *)(local_14 + 8) != 0)) {
              iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x60))
                                ((int)*(short *)(*(int *)(local_14 + 8) + 0x114));
              iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(iVar6 + 0x114));
              if (*(uint *)(iVar6 + 0x1c) < 0x10) {
                pbVar8 = (byte *)(iVar6 + 8);
              }
              else {
                pbVar8 = *(byte **)(iVar6 + 8);
              }
              if (*(uint *)(iVar5 + 0x1c) < 0x10) {
                pbVar7 = (byte *)(iVar5 + 8);
              }
              else {
                pbVar7 = *(byte **)(iVar5 + 8);
              }
              do {
                bVar2 = *pbVar7;
                bVar10 = bVar2 < *pbVar8;
                if (bVar2 != *pbVar8) {
LAB_00996272:
                  iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                  goto LAB_00996277;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar7[1];
                bVar10 = bVar2 < pbVar8[1];
                if (bVar2 != pbVar8[1]) goto LAB_00996272;
                pbVar7 = pbVar7 + 2;
                pbVar8 = pbVar8 + 2;
              } while (bVar2 != 0);
              iVar6 = 0;
LAB_00996277:
              if (param_2 == '\0') {
                if (iVar6 < 0) goto LAB_00996293;
              }
              else if (0 < iVar6) {
LAB_00996293:
                local_18 = iVar9;
                local_14 = iVar4;
              }
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < local_c);
        if (local_18 != local_8) {
          FUN_009930e0(local_18,iVar3);
        }
      }
      FUN_009930e0(local_8,local_14);
      local_8 = iVar1;
    } while (iVar1 < local_c + -1);
  }
  return;
}



// --- FUN_009962f0 @ 009962f0 (38 bytes) ---

void __fastcall FUN_009962f0(undefined4 *param_1)

{
  *param_1 = CQuest::vftable;
  *(undefined2 *)(param_1 + 1) = 0xc;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}



// --- FUN_00996320 @ 00996320 (7 bytes) ---

void __fastcall FUN_00996320(undefined4 *param_1)

{
  *param_1 = CQuest::vftable;
  return;
}



// --- FUN_00996330 @ 00996330 (40 bytes) ---

void __thiscall FUN_00996330(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0x14) + 0x10))(param_2);
  FUN_009c0c40();
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}



// --- FUN_00996360 @ 00996360 (291 bytes) ---

void __thiscall FUN_00996360(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_3 == 0) {
    return;
  }
  if (*(int *)(param_3 + 0x118) == 0) {
    return;
  }
  local_8 = FUN_006cfd90(0,*(int *)(param_3 + 0x118));
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  if (local_8 != 0) {
    local_14 = param_2[1];
    local_18 = *param_2;
    local_c = local_14 + 0x10;
    local_10 = local_18 + 0x26;
    (**(code **)(*param_1 + 0x54))(&local_18,local_8,0,param_2);
  }
  iVar1 = FUN_006cfd90(1,*(undefined4 *)(param_3 + 0x118));
  if (local_8 == 0) {
    if (iVar1 == 0) goto LAB_00996436;
    local_18 = *param_2;
    local_14 = param_2[1];
  }
  else {
    if (iVar1 == 0) goto LAB_00996436;
    local_18 = *param_2;
    local_14 = param_2[1];
  }
  local_c = local_14 + 0x10;
  local_10 = local_18 + 0x13;
  (**(code **)(*param_1 + 0x54))(&local_18,iVar1,1,param_2);
LAB_00996436:
  iVar1 = FUN_006cfd90(2,*(undefined4 *)(param_3 + 0x118));
  if (iVar1 != 0) {
    local_14 = param_2[1];
    local_18 = *param_2;
    local_c = local_14 + 0x10;
    local_10 = local_18 + 0x13;
    (**(code **)(*param_1 + 0x54))(&local_18,iVar1,2,param_2);
  }
  param_2[1] = param_2[1] + 0x10;
  return;
}



// --- FUN_00996490 @ 00996490 (477 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00996490(undefined4 param_1,int *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined1 local_24 [16];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19200;
  local_10 = ExceptionList;
  local_34 = *param_2;
  local_30 = param_2[1];
  local_2c = local_34 + 0x10;
  local_28 = local_30 + 0x10;
  ExceptionList = &local_10;
  iVar4 = FUN_00604210();
  sVar1 = *(short *)(iVar4 + 0x1c);
  sVar2 = *(short *)(param_3 + 0x54);
  sVar3 = *(short *)(param_3 + 0x44);
  FUN_009d7930();
  local_8 = 0;
  if (sVar1 < sVar2) {
    uVar5 = FUN_009d7950(_DAT_00c9b844,_DAT_00c9b848,_DAT_00c9b84c,_DAT_00c9b850);
    local_8._0_1_ = 1;
  }
  else {
    iVar4 = (int)sVar1 - (int)sVar3;
    if (iVar4 < 5) {
      uVar5 = FUN_009d7950(_DAT_00c9b860,_DAT_00c9b864,_DAT_00c9b868,_DAT_00c9b86c);
      local_8._0_1_ = 2;
    }
    else if ((iVar4 < 5) || (9 < iVar4)) {
      if (iVar4 < 10) {
        uVar5 = FUN_009d7950(0,0,_DAT_00c92eb4,_DAT_00c92eb4);
        local_8._0_1_ = 5;
      }
      else {
        uVar5 = FUN_009d7950(_DAT_00c9b854,_DAT_00c9b864,_DAT_00c93d68,_DAT_00c9b86c);
        local_8._0_1_ = 4;
      }
    }
    else {
      uVar5 = FUN_009d7950(_DAT_00c9b858,_DAT_00c9b864,_DAT_00c9b85c,_DAT_00c9b86c);
      local_8._0_1_ = 3;
    }
  }
  FUN_009d79b0(uVar5);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_009d79a0();
  uVar5 = (**(code **)(*local_14 + 0x84))(param_1,&local_34,local_24,local_14 + 2);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return uVar5;
}



// --- FUN_00996670 @ 00996670 (79 bytes) ---

undefined1 * FUN_00996670(undefined2 param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  
  if (param_2 != 0) {
    switch(param_1) {
    case 1:
      iVar1 = *(int *)(param_2 + 0x50);
      break;
    case 2:
    case 3:
      iVar1 = *(int *)(param_2 + 0xd0);
      break;
    case 4:
      iVar1 = *(int *)(param_2 + 0xd4);
      break;
    default:
      goto switchD_00996686_default;
    }
    if (iVar1 != 0) {
      puVar2 = (undefined1 *)(**(code **)(*DAT_00d7c4e4 + 0x44))(iVar1);
      return puVar2;
    }
  }
switchD_00996686_default:
  return &DAT_00c4f132;
}



// --- FUN_009966d0 @ 009966d0 (140 bytes) ---

void __thiscall
FUN_009966d0(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_00996670(param_3,param_4);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    if ((short)param_3 == 4) {
      *param_2 = *(undefined4 *)(*(int *)(param_1[5] + 8) + 0xc);
      (**(code **)(*param_1 + 0xc))(param_2,pcVar1,param_5);
      param_1[6] = (int)param_2[1] / 0xc;
      return;
    }
    (**(code **)(*param_1 + 0x60))(param_2,param_1[5],param_4,param_5);
    (**(code **)(*param_1 + 0xc))(param_2,pcVar1,param_5);
  }
  return;
}



// --- FUN_00996760 @ 00996760 (63 bytes) ---

void FUN_00996760(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    if ((*(int *)(param_2 + 4) <= *(int *)(param_1[2] + 0x18)) &&
       (*(int *)(param_1[2] + 0x10) <= *(int *)(param_2 + 0xc))) {
      (**(code **)(*param_1 + 0x38))(1);
      return;
    }
    (**(code **)(*param_1 + 0x38))(0);
  }
  return;
}



// --- FUN_009967a0 @ 009967a0 (146 bytes) ---

int __thiscall
FUN_009967a0(int *param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(uint *)(param_4 + 0x18) < 0x10) {
    iVar2 = param_4 + 4;
  }
  else {
    iVar2 = *(int *)(param_4 + 4);
  }
  uVar1 = FUN_009f6dc0(1,iVar2);
  uVar3 = FUN_009f32a0(uVar1);
  local_14 = *param_3;
  local_10 = param_3[1];
  local_c = (int)uVar3 + local_14;
  local_8 = (int)((ulonglong)uVar3 >> 0x20) + local_10;
  iVar2 = (**(code **)(*param_1 + 0x88))(param_2,&local_14,param_4,0,param_5,0,0xffffff,1,0);
  if (iVar2 != 0) {
    param_3[1] = local_8 + 2;
    return iVar2;
  }
  return 0;
}



// --- FUN_00996840 @ 00996840 (112 bytes) ---

void FUN_00996840(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((((param_4 != 0) && (*(int *)(param_4 + 0x30) != 0)) &&
      (*(int *)(param_4 + 0x34) - *(int *)(param_4 + 0x30) >> 2 != 0)) && (param_1 <= param_2)) {
    do {
      piVar1 = (int *)FUN_009c0700(param_1);
      if (piVar1 != (int *)0x0) {
        if ((*(int *)(piVar1[2] + 0x18) < *(int *)(param_3 + 4)) ||
           (*(int *)(param_3 + 0xc) < *(int *)(piVar1[2] + 0x10))) {
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
        (**(code **)(*piVar1 + 0x38))(uVar2);
      }
      param_1 = param_1 + 1;
    } while (param_1 <= param_2);
  }
  return;
}



// --- FUN_009968b0 @ 009968b0 (159 bytes) ---

void __thiscall FUN_009968b0(int *param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_3 + 0x108);
  if ((iVar2 != 0) && (*(int *)(param_3 + 0x10c) - iVar2 >> 4 == 1)) {
    if ((iVar2 == 0) || (*(int *)(param_3 + 0x10c) - iVar2 >> 4 == 0)) {
      FUN_004dd294();
    }
    sVar1 = FUN_00b3fda0(**(undefined4 **)(param_3 + 0x108),(*(undefined4 **)(param_3 + 0x108))[1]);
    if (sVar1 == 0x19) {
      return;
    }
  }
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + (int)(short)param_1[1];
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x201);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  (**(code **)(*param_1 + 0x18))(param_2,iVar2);
  (**(code **)(*param_1 + 0x24))(param_2,param_3);
  return;
}



// --- FUN_00996950 @ 00996950 (576 bytes) ---

void __thiscall FUN_00996950(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 ***pppuVar4;
  undefined8 uVar5;
  undefined1 local_68 [28];
  undefined1 local_4c [4];
  undefined4 **local_48 [4];
  int local_38;
  uint local_34;
  undefined1 local_30 [12];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19222;
  local_10 = ExceptionList;
  if ((param_1[5] != 0) && (param_3 != 0)) {
    ExceptionList = &local_10;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x48))(*(undefined2 *)(param_3 + 0xcc));
    local_14 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined2 *)(param_3 + 0xce));
    local_34 = 0xf;
    local_38 = 0;
    local_48[0] = (undefined4 **)((uint)local_48[0] & 0xffffff00);
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0;
    if ((*(short *)(param_3 + 0xcc) == 0) || (iVar2 == 0)) {
      if ((*(short *)(param_3 + 0xce) != 0) && (local_14 != 0)) {
        param_2[1] = param_2[1] + (int)(short)param_1[1];
        iVar2 = *param_1;
        uVar3 = FUN_005f96d0(0x321);
        (**(code **)(iVar2 + 0x18))(param_2,uVar3);
        FUN_004095b0(local_14 + 0x88,0,0xffffffff);
      }
    }
    else {
      param_2[1] = param_2[1] + (int)(short)param_1[1];
      iVar1 = *param_1;
      uVar3 = FUN_005f96d0(799);
      (**(code **)(iVar1 + 0x18))(param_2,uVar3);
      if (*(uint *)(iVar2 + 0x20) < 0x10) {
        iVar2 = iVar2 + 0xc;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0xc);
      }
      FUN_005000d0(iVar2);
      FUN_00409840(&DAT_00c4f132);
      local_8._0_1_ = 1;
      FUN_00409840(&DAT_00c455b4);
      local_8._0_1_ = 2;
      FUN_004fef10(local_4c,local_30,local_68);
      FUN_006703d0();
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_006703d0();
      if (((char)param_1[8] != '\0') && (*(short *)(param_3 + 0xcc) != -0x50e)) {
        (**(code **)(*param_1 + 0x94))(param_1[5],param_2,param_1 + 7,*(short *)(param_3 + 0xcc));
      }
    }
    if (local_38 != 0) {
      pppuVar4 = (undefined4 ***)local_48[0];
      if (local_34 < 0x10) {
        pppuVar4 = local_48;
      }
      uVar3 = FUN_009f6dc0(1,pppuVar4);
      uVar5 = FUN_009f32a0(uVar3);
      local_24 = *param_2;
      local_20 = param_2[1];
      local_1c = (int)uVar5 + local_24;
      local_18 = (int)((ulonglong)uVar5 >> 0x20) + local_20;
      (**(code **)(*param_1 + 0x88))(param_1[5],&local_24,local_4c,0,param_1 + 2,0,0xffffff,1,0);
      *param_2 = *(int *)(*(int *)(param_1[5] + 8) + 0xc);
      param_2[1] = local_18;
    }
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00996ba0 @ 00996ba0 (244 bytes) ---

void __thiscall FUN_00996ba0(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 local_3c [4];
  undefined4 local_38;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19234;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = FUN_009f6dc0(1,param_3);
  uVar3 = FUN_009f32a0(uVar1);
  if (((int)uVar3 != 0) && (param_1[5] != 0)) {
    local_20 = *param_2;
    local_1c = param_2[1];
    local_18 = *param_2 + (int)uVar3;
    local_14 = param_2[1] + (int)((ulonglong)uVar3 >> 0x20);
    FUN_00409840(param_3);
    local_8 = 0;
    iVar2 = (**(code **)(*param_1 + 0x88))
                      (param_1[5],&local_20,local_3c,1,param_1 + 2,0,0xffffff,1,0);
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    if (iVar2 != 0) {
      *param_2 = (int)(short)param_1[1] + *(int *)(*(int *)(param_1[5] + 8) + 0xc);
      param_2[1] = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 5;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00996ca0 @ 00996ca0 (266 bytes) ---

int __thiscall FUN_00996ca0(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 local_3c [4];
  undefined4 local_38;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19246;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = FUN_009f6dc0(1,param_3);
  uVar3 = FUN_009f32a0(uVar1);
  if (((int)uVar3 != 0) && (param_4 != 0)) {
    local_20 = *param_2;
    local_1c = param_2[1];
    local_18 = *param_2 + (int)uVar3;
    local_14 = param_2[1] + (int)((ulonglong)uVar3 >> 0x20);
    FUN_00409840(param_3);
    local_8 = 0;
    iVar2 = (**(code **)(*param_1 + 0x88))(param_4,&local_20,local_3c,1,param_1 + 2,0,0xffffff,1,0);
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    if (iVar2 != 0) {
      *param_2 = (int)(short)param_1[1] + *(int *)(*(int *)(param_4 + 8) + 0xc);
      param_2[1] = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 5;
    }
    ExceptionList = local_10;
    return iVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00996db0 @ 00996db0 (735 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00996db0(int *param_1,int *param_2,char param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 local_70 [4];
  undefined4 local_6c;
  uint local_58;
  undefined1 local_54 [4];
  undefined4 local_50;
  int local_48;
  int local_44;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19286;
  local_10 = ExceptionList;
  local_44 = param_2[1];
  local_48 = *param_2;
  local_3c = local_44 + 0xc;
  iVar4 = local_48 + 0xc;
  ExceptionList = &local_10;
  local_14 = FUN_00401370(0xa8);
  iVar5 = 0;
  local_8 = 0;
  if (local_14 != 0) {
    iVar5 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 8) = 0x10000001;
    FUN_004096a0("main.dds",8);
    uVar2 = _DAT_00c9b850;
    *(int *)(iVar5 + 0xc) = local_48;
    *(int *)(iVar5 + 0x10) = local_44;
    *(int *)(iVar5 + 0x14) = iVar4;
    *(uint *)(iVar5 + 0x18) = local_3c;
    *(int *)(iVar5 + 4) = param_1[2];
    if (param_3 == '\x01') {
      uVar2 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e354,_DAT_00c9e358,uVar2);
      local_8 = 1;
    }
    else {
      uVar2 = FUN_009d7950(_DAT_00c9e6c4,_DAT_00c9e354,_DAT_00c9e6c8,uVar2);
      local_8 = 2;
    }
    FUN_009d79b0(uVar2);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar2 = *(undefined4 *)(param_1[5] + 0x24);
    local_14 = FUN_00401370(0x40);
    local_8 = 3;
    if (local_14 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009d08d0(uVar2);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar5);
      cVar1 = FUN_009bf150();
      if (cVar1 == '\0') {
        (**(code **)(*piVar3 + 0x38))(0);
      }
      FUN_009c0d50(piVar3,0);
      param_1[2] = param_1[2] + 1;
      uVar2 = FUN_009f6dc0(1,param_4);
      uVar6 = FUN_009f32a0(uVar2);
      local_14 = (int)((ulonglong)uVar6 >> 0x20);
      iVar5 = piVar3[2];
      local_28 = *(undefined4 *)(iVar5 + 0x14);
      local_24 = *(undefined4 *)(iVar5 + 0x10);
      local_20 = *(int *)(iVar5 + 0x14) + (int)uVar6;
      local_1c = *(int *)(iVar5 + 0x10) + local_14;
      FUN_00409840(param_4);
      local_8 = 4;
      (**(code **)(*param_1 + 0x88))(param_1[5],&local_28,local_54,0,param_1 + 2,0,0xffffff,1,0);
      local_8 = 0xffffffff;
      if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_50);
      }
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      uVar2 = FUN_009f6dc0(1,param_5);
      uVar6 = FUN_009f32a0(uVar2);
      local_14 = (int)((ulonglong)uVar6 >> 0x20);
      local_30 = *(int *)(*(int *)(param_1[5] + 8) + 0x14) - (int)(short)param_1[1];
      local_34 = *(int *)(piVar3[2] + 0x10);
      local_38 = local_30 - (int)uVar6;
      local_2c = local_14 + local_34;
      FUN_00409840(param_5);
      local_8 = 5;
      (**(code **)(*param_1 + 0x88))(param_1[5],&local_38,local_70,0,param_1 + 2,0,0xffffff,1,0);
      if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_6c);
      }
      param_2[1] = param_2[1] + (short)param_1[1] + 2;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009970a0 @ 009970a0 (1220 bytes) ---

void __thiscall
FUN_009970a0(int *param_1,int *param_2,ushort *param_3,short param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined4 ****ppppuVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 ****ppppuVar15;
  char *pcVar16;
  int in_stack_00000024;
  uint in_stack_00000028;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 ***local_5c [4];
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [4];
  undefined4 ***local_40 [4];
  undefined4 local_30;
  uint local_2c;
  undefined1 local_28 [8];
  ushort *local_20;
  uint local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c192a8;
  local_10 = ExceptionList;
  local_8 = 0;
  local_14 = param_1;
  if (param_3 == (ushort *)0x0) {
    if (0xf < in_stack_00000028) {
      ExceptionList = &local_10;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(param_6);
    }
  }
  else {
    if (*(int *)(param_3 + 0x76) == 0) {
      sVar7 = 0;
    }
    else {
      sVar7 = (short)(*(int *)(param_3 + 0x78) - *(int *)(param_3 + 0x76) >> 3);
    }
    if (param_4 < sVar7) {
      if ((*(int *)(param_3 + 0x76) == 0) ||
         (ExceptionList = &local_10,
         (uint)(*(int *)(param_3 + 0x78) - *(int *)(param_3 + 0x76) >> 3) <= (uint)(int)param_4)) {
        ExceptionList = &local_10;
        FUN_004dd294();
      }
      piVar1 = (int *)(*(int *)(param_3 + 0x76) + param_4 * 8);
      local_18 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*piVar1);
      if (local_18 == 0) {
        uVar8 = FUN_004fea80("ERROR!!-ShowItemCondition-MissionID [%hd], Item [%hd] Querry return NULL\n"
                             ,*(undefined4 *)param_3,*piVar1,"UI.log","..\\Quest.cpp",0x110);
        FUN_004fe8f0(0,uVar8);
      }
      else {
        bVar2 = false;
        if ((char)param_1[8] != '\0') {
          FUN_006fb9a0(local_28,piVar1);
          local_1c = *(uint *)(param_3 + 0x7e);
          local_20 = param_3 + 0x7c;
          cVar3 = FUN_009ef250(&local_20);
          if (cVar3 != '\0') {
            iVar10 = *local_14;
            bVar2 = true;
            iVar9 = FUN_0087bd80();
            (**(code **)(iVar10 + 0x94))
                      (local_14[5],param_2,local_14 + 7,*(undefined2 *)(iVar9 + 4));
          }
        }
        uVar13 = (uint)*param_3;
        FUN_00604210(uVar13);
        local_1c = FUN_00688f10(uVar13);
        uVar18 = 0;
        local_1c = local_1c & 0xffff;
        iVar10 = *piVar1;
        uVar17 = 0;
        uVar8 = 0;
        FUN_00604210(0,iVar10,0,0);
        sVar4 = FUN_006912d0(uVar8,iVar10,uVar17,uVar18);
        iVar10 = *piVar1;
        uVar18 = 0;
        uVar17 = 0;
        uVar8 = 4;
        FUN_00604210(4,iVar10,0,0);
        sVar5 = FUN_006912d0(uVar8,iVar10,uVar17,uVar18);
        uVar18 = 0;
        iVar10 = *piVar1;
        uVar17 = 0;
        uVar8 = 8;
        FUN_00604210(8,iVar10,0,0);
        sVar6 = FUN_006912d0(uVar8,iVar10,uVar17,uVar18);
        iVar10 = *piVar1;
        uVar18 = 0;
        uVar17 = 0;
        uVar8 = 9;
        FUN_00604210(9,iVar10,0,0);
        sVar7 = FUN_006912d0(uVar8,iVar10,uVar17,uVar18);
        sVar7 = sVar4 + sVar5 + sVar6 + sVar7;
        if ((short)local_1c == 2) {
          sVar7 = 0;
        }
        else {
          FUN_00604210();
          iVar10 = FUN_006929d0(0);
          if (iVar10 == 0) {
            uVar8 = FUN_004fea80("ERROR!!-ShowItemCondition-MissionID [%hd], GetEquipment return NULL\n"
                                 ,*(undefined4 *)param_3,"UI.log","..\\Quest.cpp",0x130);
            FUN_004fe8f0(0,uVar8);
            FUN_006703d0();
            ExceptionList = local_10;
            return;
          }
          for (uVar13 = 0;
              (iVar9 = *(int *)(iVar10 + 8), iVar9 != 0 &&
              (uVar13 < (uint)(*(int *)(iVar10 + 0xc) - iVar9 >> 2))); uVar13 = uVar13 + 1) {
            if ((iVar9 == 0) || ((uint)(*(int *)(iVar10 + 0xc) - iVar9 >> 2) <= uVar13)) {
              FUN_004dd294();
            }
            iVar9 = *(int *)(*(int *)(iVar10 + 8) + uVar13 * 4);
            if ((iVar9 != 0) && (*(int *)(iVar9 + 0x5c) == *piVar1)) {
              sVar7 = sVar7 + 1;
            }
          }
        }
        uVar13 = local_1c;
        sVar4 = (short)piVar1[1];
        local_1c = local_1c & 0xffffff00;
        if (sVar4 <= sVar7) {
          local_1c = CONCAT31(SUB43(uVar13,1),1);
          sVar7 = sVar4;
        }
        uVar8 = FUN_004fea80("%d/%d",(int)sVar7,(int)sVar4);
        FUN_00409840(uVar8);
        local_8._0_1_ = 1;
        FUN_00409840(&DAT_00c4f132);
        local_8 = CONCAT31(local_8._1_3_,2);
        if (in_stack_00000024 == 0) {
          iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x212);
          if (*(uint *)(iVar10 + 0x18) < 0x10) {
            pcVar16 = (char *)(iVar10 + 4);
          }
          else {
            pcVar16 = *(char **)(iVar10 + 4);
          }
          pcVar11 = pcVar16;
          do {
            cVar3 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar3 != '\0');
          FUN_004096a0(pcVar16,(int)pcVar11 - (int)(pcVar16 + 1));
          if (*(uint *)(local_18 + 0xa0) < 0x10) {
            FUN_004ff500(local_44,local_18 + 0x8c);
          }
          else {
            FUN_004ff500(local_44,*(undefined4 *)(local_18 + 0x8c));
          }
        }
        else {
          iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x213);
          if (*(uint *)(iVar10 + 0x18) < 0x10) {
            pcVar16 = (char *)(iVar10 + 4);
          }
          else {
            pcVar16 = *(char **)(iVar10 + 4);
          }
          pcVar11 = pcVar16;
          do {
            cVar3 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar3 != '\0');
          FUN_004096a0(pcVar16,(int)pcVar11 - (int)(pcVar16 + 1));
          puVar14 = param_6;
          if (in_stack_00000028 < 0x10) {
            puVar14 = &param_6;
          }
          if (*(uint *)(local_18 + 0xa0) < 0x10) {
            iVar10 = local_18 + 0x8c;
          }
          else {
            iVar10 = *(int *)(local_18 + 0x8c);
          }
          uVar8 = FUN_004fea80("%s,%s",iVar10,puVar14);
          FUN_004ff500(local_44,uVar8);
          FUN_004096a0(&DAT_00c4f132,0);
        }
        piVar1 = local_14;
        ppppuVar15 = (undefined4 ****)local_5c[0];
        if (local_48 < 0x10) {
          ppppuVar15 = local_5c;
        }
        ppppuVar12 = (undefined4 ****)local_40[0];
        if (local_2c < 0x10) {
          ppppuVar12 = local_40;
        }
        (**(code **)(*local_14 + 0x1c))(param_2,local_1c,ppppuVar12,ppppuVar15);
        if (((char)piVar1[8] != '\0') && (bVar2)) {
          *param_2 = *param_2 + -0x10;
        }
        if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_40[0]);
        }
        local_2c = 0xf;
        local_30 = 0;
        local_40[0] = (undefined4 ***)((uint)local_40[0] & 0xffffff00);
        if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_5c[0]);
        }
        local_48 = 0xf;
        local_4c = 0;
        local_5c[0] = (undefined4 ***)((uint)local_5c[0] & 0xffffff00);
      }
      if (0xf < in_stack_00000028) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(param_6);
      }
    }
    else {
      ExceptionList = &local_10;
      uVar8 = FUN_004fea80("ERROR!!-ShowItemCondition-MissionID [%hd], ItemIndex [%hd] is larger than quest items size\n"
                           ,*(undefined4 *)param_3,(int)param_4,"UI.log","..\\Quest.cpp",0x10a);
      FUN_004fe8f0(0,uVar8);
      if (0xf < in_stack_00000028) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(param_6);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009975a0 @ 009975a0 (529 bytes) ---

void __thiscall FUN_009975a0(int *param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 *puVar3;
  code *pcVar4;
  uint uVar5;
  
  if (param_3 == 0) {
    return;
  }
  uVar5 = 0;
LAB_009975b8:
  iVar2 = *(int *)(param_3 + 0x108);
  if ((iVar2 == 0) || ((uint)(*(int *)(param_3 + 0x10c) - iVar2 >> 4) <= uVar5)) {
    (**(code **)(*param_1 + 0x44))();
    (**(code **)(*param_1 + 0x48))();
    return;
  }
  if ((iVar2 == 0) || ((uint)(*(int *)(param_3 + 0x10c) - iVar2 >> 4) <= uVar5)) {
    FUN_004dd294();
  }
  FUN_00b3fde0();
  uVar1 = FUN_00b3fda0();
  switch(uVar1) {
  case 5:
    (**(code **)(*param_1 + 0x28))();
    uVar5 = uVar5 + 1;
    goto LAB_009975b8;
  default:
    goto switchD_00997639_caseD_6;
  case 10:
    puVar3 = &DAT_00c4f132;
LAB_0099766a:
    FUN_00409840(puVar3);
    (**(code **)(*param_1 + 0x20))(param_2,param_3,uVar5);
    uVar5 = uVar5 + 1;
    goto LAB_009975b8;
  case 0xf:
  case 0x32:
    FUN_00409840(&DAT_00c4f132);
    (**(code **)(*param_1 + 0x20))(param_2,param_3,uVar5);
    uVar5 = uVar5 + 1;
    goto LAB_009975b8;
  case 0x14:
    pcVar4 = *(code **)(*param_1 + 0x2c);
    break;
  case 0x1e:
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x48))();
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0x3c) < 0x10) {
        puVar3 = (undefined1 *)(iVar2 + 0x28);
      }
      else {
        puVar3 = *(undefined1 **)(iVar2 + 0x28);
      }
      goto LAB_0099766a;
    }
    goto switchD_00997639_caseD_6;
  case 0x23:
    (**(code **)(*param_1 + 0x34))();
    uVar5 = uVar5 + 1;
    goto LAB_009975b8;
  case 0x28:
    pcVar4 = *(code **)(*param_1 + 0x38);
    break;
  case 0x2d:
    pcVar4 = *(code **)(*param_1 + 0x30);
    break;
  case 0x37:
    (**(code **)(*param_1 + 0x3c))();
    uVar5 = uVar5 + 1;
    goto LAB_009975b8;
  case 0x3c:
    pcVar4 = *(code **)(*param_1 + 0x40);
    break;
  case 0x41:
    goto switchD_00997639_caseD_41;
  case 0x46:
    pcVar4 = *(code **)(*param_1 + 0x50);
  }
  (*pcVar4)();
switchD_00997639_caseD_6:
  uVar5 = uVar5 + 1;
  goto LAB_009975b8;
switchD_00997639_caseD_41:
  (**(code **)(*param_1 + 0x4c))();
  uVar5 = uVar5 + 1;
  goto LAB_009975b8;
}



// --- FUN_00997830 @ 00997830 (549 bytes) ---

void __thiscall FUN_00997830(int *param_1,int *param_2,undefined2 *param_3,uint *param_4)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 ****ppppuVar8;
  char *pcVar9;
  undefined4 ****ppppuVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  undefined1 local_4c [4];
  undefined4 ***local_48 [4];
  undefined4 local_38;
  uint local_34;
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c192c2;
  local_10 = ExceptionList;
  uVar2 = *param_4;
  local_14 = param_1;
  if ((*(int *)(param_3 + 0x84) == 0) ||
     (ExceptionList = &local_10,
     (uint)(*(int *)(param_3 + 0x86) - *(int *)(param_3 + 0x84) >> 4) <= uVar2)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  iVar12 = uVar2 * 0x10;
  uVar4 = FUN_00b3fde0(*(undefined4 *)(iVar12 + *(int *)(param_3 + 0x84)),
                       *(undefined4 *)(iVar12 + 4 + *(int *)(param_3 + 0x84)));
  iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x10))(uVar4);
  if (iVar12 != 0) {
    if ((char)param_1[8] != '\0') {
      (**(code **)(*param_1 + 0x94))(param_1[5],param_2,param_1 + 7,uVar4);
    }
    uVar13 = FUN_00b3f3c0(*param_3,uVar4);
    FUN_00604210(uVar13);
    uVar5 = FUN_007cfb10(uVar13);
    uVar2 = *param_4;
    if ((*(int *)(param_3 + 0x84) == 0) ||
       ((uint)(*(int *)(param_3 + 0x86) - *(int *)(param_3 + 0x84) >> 4) <= uVar2)) {
      FUN_004dd294();
    }
    iVar11 = (int)*(short *)(uVar2 * 0x10 + 8 + *(int *)(param_3 + 0x84));
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x211);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      pcVar9 = (char *)(iVar6 + 4);
    }
    else {
      pcVar9 = *(char **)(iVar6 + 4);
    }
    local_34 = 0xf;
    local_38 = 0;
    local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
    pcVar7 = pcVar9;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar9,(int)pcVar7 - (int)(pcVar9 + 1));
    local_8 = 0;
    if (*(uint *)(iVar12 + 0x3c) < 0x10) {
      iVar12 = iVar12 + 0x28;
    }
    else {
      iVar12 = *(int *)(iVar12 + 0x28);
    }
    FUN_004ff500(local_4c,iVar12);
    pcVar7 = (char *)FUN_004fea80("%d/%d",uVar5 & 0xffff,iVar11);
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
    pcVar9 = pcVar7;
    do {
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar9 - (int)(pcVar7 + 1));
    piVar3 = local_14;
    local_8 = CONCAT31(local_8._1_3_,1);
    ppppuVar10 = (undefined4 ****)local_2c[0];
    if (local_18 < 0x10) {
      ppppuVar10 = local_2c;
    }
    ppppuVar8 = (undefined4 ****)local_48[0];
    if (local_34 < 0x10) {
      ppppuVar8 = local_48;
    }
    (**(code **)(*local_14 + 0x1c))(param_2,iVar11 <= (int)(uVar5 & 0xffff),ppppuVar8,ppppuVar10);
    if ((char)piVar3[8] != '\0') {
      *param_2 = *param_2 + -0x10;
    }
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00997a60 @ 00997a60 (569 bytes) ---

void FUN_00997a60(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  uint *puVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 ****ppppuVar7;
  int iVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined1 local_34 [4];
  undefined4 ***local_30 [5];
  uint local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c192d4;
  local_10 = ExceptionList;
  uVar6 = *param_3;
  if ((param_2[0x42] == 0) ||
     (ExceptionList = &local_10, (uint)((int)(param_2[0x43] - param_2[0x42]) >> 4) <= uVar6)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  iVar8 = uVar6 * 0x10;
  uVar3 = FUN_00b3fde0(*(undefined4 *)(iVar8 + param_2[0x42]),
                       *(undefined4 *)(iVar8 + 4 + param_2[0x42]));
  puVar4 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x48))(uVar3);
  if (puVar4 == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return;
  }
  if ((param_2[0x3b] == 0) ||
     (uVar6 = *param_3, (uint)((int)(param_2[0x3c] - param_2[0x3b]) >> 3) <= uVar6)) {
    uVar6 = *param_3;
    uVar5 = *param_2;
    uVar11 = 0x1df;
    pcVar10 = 
    "ERROR!!-ShowItemCondition-MissionID [%hd], ItemIndex [%hd] is larger than quest items size\n";
  }
  else {
    if ((param_2[0x3b] == 0) || ((uint)((int)(param_2[0x3c] - param_2[0x3b]) >> 3) <= uVar6)) {
      FUN_004dd294();
    }
    puVar1 = (uint *)(param_2[0x3b] + uVar6 * 8);
    local_14 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*puVar1);
    if (local_14 != 0) {
      uVar9 = FUN_00b3f9a0(*(undefined2 *)param_2,*puVar4);
      FUN_00604210(uVar9);
      uVar6 = FUN_007cfb10(uVar9);
      iVar8 = FUN_00a4a0e0(*param_3);
      sVar2 = *(short *)(iVar8 + 8);
      iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x213);
      if (*(uint *)(iVar8 + 0x18) < 0x10) {
        iVar8 = iVar8 + 4;
      }
      else {
        iVar8 = *(int *)(iVar8 + 4);
      }
      FUN_00409840(iVar8);
      local_8 = 0;
      if ((uint)puVar4[0xf] < 0x10) {
        puVar4 = puVar4 + 10;
      }
      else {
        puVar4 = (undefined4 *)puVar4[10];
      }
      if (*(uint *)(local_14 + 0xa0) < 0x10) {
        iVar8 = local_14 + 0x8c;
      }
      else {
        iVar8 = *(int *)(local_14 + 0x8c);
      }
      uVar5 = FUN_004fea80("%s,%s",iVar8,puVar4);
      FUN_004ff500(local_34,uVar5);
      ppppuVar7 = (undefined4 ****)local_30[0];
      if (local_1c < 0x10) {
        ppppuVar7 = local_30;
      }
      (**(code **)(*local_18 + 0x1c))
                (param_1,(uVar6 & 0xffff) == (int)sVar2,ppppuVar7,&DAT_00c4f132);
      if (local_1c < 0x10) {
        ExceptionList = local_10;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
    uVar6 = *puVar1;
    uVar5 = *param_2;
    uVar11 = 0x1e5;
    pcVar10 = "ERROR!!-ShowItemCondition-MissionID [%hd], Item [%hd] Querry return NULL\n";
    local_14 = 0;
  }
  uVar5 = FUN_004fea80(pcVar10,uVar5,uVar6,"UI.log","..\\Quest.cpp",uVar11);
  FUN_004fe8f0(0,uVar5);
  ExceptionList = local_10;
  return;
}



// --- FUN_00997ca0 @ 00997ca0 (443 bytes) ---

void FUN_00997ca0(int *param_1,undefined2 *param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 ****ppppuVar8;
  char *pcVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 local_30 [4];
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c192e6;
  local_10 = ExceptionList;
  uVar2 = *param_3;
  if ((*(int *)(param_2 + 0x84) == 0) ||
     (ExceptionList = &local_10,
     (uint)(*(int *)(param_2 + 0x86) - *(int *)(param_2 + 0x84) >> 4) <= uVar2)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  iVar10 = uVar2 * 0x10;
  uVar3 = FUN_00b3fde0(*(undefined4 *)(iVar10 + *(int *)(param_2 + 0x84)),
                       *(undefined4 *)(iVar10 + 4 + *(int *)(param_2 + 0x84)));
  puVar4 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x48))(uVar3);
  if (puVar4 != (undefined4 *)0x0) {
    if ((char)local_14[8] != '\0') {
      (**(code **)(*local_14 + 0x94))(local_14[5],param_1,local_14 + 7,uVar3);
    }
    iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x214);
    if (*(uint *)(iVar10 + 0x18) < 0x10) {
      pcVar9 = (char *)(iVar10 + 4);
    }
    else {
      pcVar9 = *(char **)(iVar10 + 4);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
    pcVar5 = pcVar9;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar9,(int)pcVar5 - (int)(pcVar9 + 1));
    local_8 = 0;
    if ((uint)puVar4[0xf] < 0x10) {
      puVar6 = puVar4 + 10;
    }
    else {
      puVar6 = (undefined4 *)puVar4[10];
    }
    FUN_004ff500(local_30,puVar6);
    uVar11 = FUN_00b3f540(*param_2,*puVar4);
    FUN_00604210(uVar11);
    uVar7 = FUN_007cfb10(uVar11);
    uVar2 = *param_3;
    if ((*(int *)(param_2 + 0x84) == 0) ||
       ((uint)(*(int *)(param_2 + 0x86) - *(int *)(param_2 + 0x84) >> 4) <= uVar2)) {
      FUN_004dd294();
    }
    ppppuVar8 = (undefined4 ****)local_2c[0];
    if (local_18 < 0x10) {
      ppppuVar8 = local_2c;
    }
    (**(code **)(*local_14 + 0x1c))
              (param_1,(uVar7 & 0xffff) ==
                       (int)*(short *)(uVar2 * 0x10 + 8 + *(int *)(param_2 + 0x84)),ppppuVar8,
               &DAT_00c4f132);
    if ((char)local_14[8] != '\0') {
      *param_1 = *param_1 + -0x10;
    }
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00997e60 @ 00997e60 (1219 bytes) ---

void FUN_00997e60(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  char cVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 ****ppppuVar10;
  int iVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined1 local_6c [4];
  undefined4 ***local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined4 ***local_4c [4];
  undefined4 local_3c;
  uint local_38;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19300;
  local_10 = ExceptionList;
  uVar5 = *param_3;
  if ((param_2[0x42] == 0) ||
     (ExceptionList = &local_10, (uint)((int)(param_2[0x43] - param_2[0x42]) >> 4) <= uVar5)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  iVar11 = uVar5 * 0x10;
  local_2c = *(undefined4 *)(iVar11 + param_2[0x42]);
  local_28 = *(undefined4 *)(iVar11 + 4 + param_2[0x42]);
  uVar3 = FUN_00b3fde0(local_2c,local_28);
  uVar4 = FUN_00b3fb30(uVar3);
  uVar5 = FUN_00b3fb50(uVar3);
  uVar5 = uVar5 & 0xffff;
  iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x60))(uVar4);
  if (iVar11 == 0) {
    uVar6 = FUN_004fea80("ERROR!! In AreaTravel, NodeData dose not exist-MissionID [%ld]  ObjectID [%ld] "
                         ,*param_2,uVar3,"UI.log","..\\Quest.cpp",0x227);
    FUN_004fe8f0(0,uVar6);
    ExceptionList = local_10;
    return;
  }
  local_14 = iVar11 + 0x24;
  iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x74))(local_14);
  if (iVar11 == 0) {
    if (*(uint *)(local_14 + 0x18) < 0x10) {
      iVar11 = local_14 + 4;
    }
    else {
      iVar11 = *(int *)(local_14 + 4);
    }
    uVar6 = FUN_004fea80("ERROR!! In AreaTravel, SceneData dose not exist-MissionID [%ld]  ObjectID [%ld] SceneData [%s]"
                         ,*param_2,uVar3,iVar11,"UI.log","..\\Quest.cpp",0x22c);
    FUN_004fe8f0(0,uVar6);
    ExceptionList = local_10;
    return;
  }
  local_18 = FUN_007cfa20(uVar5);
  if (local_18 == 0) {
    if (*(uint *)(local_14 + 0x18) < 0x10) {
      iVar11 = local_14 + 4;
    }
    else {
      iVar11 = *(int *)(local_14 + 4);
    }
    uVar6 = *param_2;
    uVar13 = 0x231;
    pcVar12 = 
    "ERROR!! In AreaTravel, SceneData dose not exist-MissionID [%ld]  ObjectID [%ld] SceneData [%s] GatewayID [%hd]"
    ;
  }
  else {
    local_20 = **(int **)(iVar11 + 0xcc);
    local_24 = iVar11 + 200;
    while( true ) {
      iVar7 = local_24;
      local_30 = *(int *)(iVar11 + 0xcc);
      if ((local_24 == 0) || (local_24 != iVar11 + 200)) {
        FUN_004dd294();
      }
      if (local_20 == local_30) break;
      if (iVar7 == 0) {
        FUN_004dd294();
      }
      if (local_20 == *(int *)(iVar7 + 4)) {
        FUN_004dd294();
      }
      piVar2 = *(int **)(local_20 + 0x10);
      iVar7 = FUN_007cf860(0);
      if (*piVar2 == iVar7) {
        iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x215);
        if (*(uint *)(iVar11 + 0x18) < 0x10) {
          pcVar12 = (char *)(iVar11 + 4);
        }
        else {
          pcVar12 = *(char **)(iVar11 + 4);
        }
        uVar5 = 0;
        local_54 = 0xf;
        local_58 = 0;
        local_68[0] = (undefined4 ***)((uint)local_68[0] & 0xffffff00);
        pcVar8 = pcVar12;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar12,(int)pcVar8 - (int)(pcVar12 + 1));
        local_8 = 0;
        local_18 = 0;
        do {
          if ((piVar2[2] == 0) || ((uint)(piVar2[3] - piVar2[2] >> 2) <= uVar5)) {
            iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(local_18);
            if (*(uint *)(iVar11 + 0x18) < 0x10) {
              pcVar12 = (char *)(iVar11 + 4);
            }
            else {
              pcVar12 = *(char **)(iVar11 + 4);
            }
            local_3c = 0;
            local_38 = 0xf;
            local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
            pcVar8 = pcVar12;
            do {
              cVar1 = *pcVar8;
              pcVar8 = pcVar8 + 1;
            } while (cVar1 != '\0');
            FUN_004096a0(pcVar12,(int)pcVar8 - (int)(pcVar12 + 1));
            local_8 = CONCAT31(local_8._1_3_,1);
            ppppuVar10 = (undefined4 ****)local_4c[0];
            if (local_38 < 0x10) {
              ppppuVar10 = local_4c;
            }
            FUN_004ff500(local_6c,ppppuVar10);
            uVar6 = local_2c;
            uVar13 = local_28;
            FUN_00604210(local_2c,local_28);
            uVar9 = FUN_007cfb10(uVar6,uVar13);
            uVar5 = *param_3;
            if ((param_2[0x42] == 0) || ((uint)((int)(param_2[0x43] - param_2[0x42]) >> 4) <= uVar5)
               ) {
              FUN_004dd294();
            }
            ppppuVar10 = (undefined4 ****)local_68[0];
            if (local_54 < 0x10) {
              ppppuVar10 = local_68;
            }
            (**(code **)(*local_1c + 0x1c))
                      (param_1,(uVar9 & 0xffff) == (int)*(short *)(uVar5 * 0x10 + 8 + param_2[0x42])
                       ,ppppuVar10,&DAT_00c4f132);
            if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_4c[0]);
            }
            local_38 = 0xf;
            local_3c = 0;
            local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
            if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_68[0]);
            }
            ExceptionList = local_10;
            return;
          }
          local_14 = 0;
          while( true ) {
            if ((piVar2[2] == 0) || ((uint)(piVar2[3] - piVar2[2] >> 2) <= uVar5)) {
              FUN_004dd294();
            }
            iVar11 = *(int *)(piVar2[2] + uVar5 * 4);
            iVar7 = *(int *)(iVar11 + 0x14);
            if ((iVar7 == 0) || ((uint)(*(int *)(iVar11 + 0x18) - iVar7 >> 2) <= local_14))
            goto LAB_009981f7;
            if ((piVar2[2] == 0) || ((uint)(piVar2[3] - piVar2[2] >> 2) <= uVar5)) {
              FUN_004dd294();
            }
            iVar11 = *(int *)(piVar2[2] + uVar5 * 4);
            if ((*(int *)(iVar11 + 0x14) == 0) ||
               ((uint)(*(int *)(iVar11 + 0x18) - *(int *)(iVar11 + 0x14) >> 2) <= local_14)) {
              FUN_004dd294();
            }
            if (**(int **)(*(int *)(iVar11 + 0x14) + local_14 * 4) == 2) break;
            local_14 = local_14 + 1;
          }
          if ((piVar2[2] == 0) || ((uint)(piVar2[3] - piVar2[2] >> 2) <= uVar5)) {
            FUN_004dd294();
          }
          iVar11 = *(int *)(piVar2[2] + uVar5 * 4);
          if ((*(int *)(iVar11 + 0x14) == 0) ||
             ((uint)(*(int *)(iVar11 + 0x18) - *(int *)(iVar11 + 0x14) >> 2) <= local_14)) {
            FUN_004dd294();
          }
          local_18 = *(undefined4 *)(*(int *)(*(int *)(iVar11 + 0x14) + local_14 * 4) + 4);
LAB_009981f7:
          uVar5 = uVar5 + 1;
        } while( true );
      }
      FUN_00b36cd0();
    }
    uVar5 = *(uint *)(local_18 + 0xc);
    if (*(uint *)(local_14 + 0x18) < 0x10) {
      iVar11 = local_14 + 4;
    }
    else {
      iVar11 = *(int *)(local_14 + 4);
    }
    uVar6 = *param_2;
    uVar13 = 0x23f;
    pcVar12 = 
    "ERROR!! In AreaTravel, SceneData dose not exist-MissionID [%ld]  ObjectID [%ld] SceneData [%s] EventID [%hd]"
    ;
  }
  uVar6 = FUN_004fea80(pcVar12,uVar6,uVar3,iVar11,uVar5,"UI.log","..\\Quest.cpp",uVar13);
  FUN_004fe8f0(0,uVar6);
  ExceptionList = local_10;
  return;
}



// --- FUN_00998330 @ 00998330 (485 bytes) ---

void FUN_00998330(undefined4 param_1,undefined2 *param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 ****ppppuVar8;
  char *pcVar9;
  undefined4 ****ppppuVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  undefined1 local_4c [4];
  undefined4 ***local_48 [4];
  undefined4 local_38;
  uint local_34;
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1931a;
  local_10 = ExceptionList;
  uVar2 = *param_3;
  if ((*(int *)(param_2 + 0x84) == 0) ||
     (ExceptionList = &local_10,
     (uint)(*(int *)(param_2 + 0x86) - *(int *)(param_2 + 0x84) >> 4) <= uVar2)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  iVar12 = uVar2 * 0x10;
  uVar3 = FUN_00b3fde0(*(undefined4 *)(iVar12 + *(int *)(param_2 + 0x84)),
                       *(undefined4 *)(iVar12 + 4 + *(int *)(param_2 + 0x84)));
  uVar4 = FUN_00b3fc40(uVar3);
  uVar3 = FUN_00b3fc50(uVar3);
  uVar5 = FUN_006d2660(uVar4);
  uVar13 = FUN_00b3fb70(*param_2,uVar4,uVar3);
  FUN_00604210(uVar13);
  uVar6 = FUN_007cfb10(uVar13);
  uVar2 = *param_3;
  if ((*(int *)(param_2 + 0x84) == 0) ||
     ((uint)(*(int *)(param_2 + 0x86) - *(int *)(param_2 + 0x84) >> 4) <= uVar2)) {
    FUN_004dd294();
  }
  iVar11 = (int)*(short *)(uVar2 * 0x10 + 8 + *(int *)(param_2 + 0x84));
  iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x211);
  if (*(uint *)(iVar12 + 0x18) < 0x10) {
    pcVar9 = (char *)(iVar12 + 4);
  }
  else {
    pcVar9 = *(char **)(iVar12 + 4);
  }
  local_34 = 0xf;
  local_38 = 0;
  local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
  pcVar7 = pcVar9;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar9,(int)pcVar7 - (int)(pcVar9 + 1));
  local_8 = 0;
  FUN_004ff500(local_4c,uVar5);
  pcVar7 = (char *)FUN_004fea80("%d/%d",uVar6 & 0xffff,iVar11);
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
  pcVar9 = pcVar7;
  do {
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar9 - (int)(pcVar7 + 1));
  local_8 = CONCAT31(local_8._1_3_,1);
  ppppuVar10 = (undefined4 ****)local_2c[0];
  if (local_18 < 0x10) {
    ppppuVar10 = local_2c;
  }
  ppppuVar8 = (undefined4 ****)local_48[0];
  if (local_34 < 0x10) {
    ppppuVar8 = local_48;
  }
  (**(code **)(*local_14 + 0x1c))(param_1,iVar11 <= (int)(uVar6 & 0xffff),ppppuVar8,ppppuVar10);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00998520 @ 00998520 (306 bytes) ---

void FUN_00998520(undefined4 param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  undefined4 ****ppppuVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined1 local_30 [4];
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1932c;
  local_10 = ExceptionList;
  if (*(short *)(param_2 + 0x114) != 0) {
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
    local_8 = 0;
    iVar7 = (int)*(short *)(param_2 + 0x114);
    ExceptionList = &local_10;
    iVar3 = FUN_00604210();
    iVar3 = *(int *)(iVar3 + 0x1c);
    if (iVar7 < 1) {
      iVar8 = -iVar7;
      bVar2 = iVar3 == iVar8 || SBORROW4(iVar3,iVar8) != iVar3 + iVar7 < 0;
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2542);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar4 = (char *)(iVar3 + 4);
        pcVar6 = pcVar4;
      }
      else {
        pcVar4 = *(char **)(iVar3 + 4);
        pcVar6 = pcVar4;
      }
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        iVar7 = iVar8;
      } while (cVar1 != '\0');
    }
    else {
      bVar2 = iVar7 <= iVar3;
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2541);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar4 = (char *)(iVar3 + 4);
        pcVar6 = pcVar4;
      }
      else {
        pcVar4 = *(char **)(iVar3 + 4);
        pcVar6 = pcVar4;
      }
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
    }
    FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
    FUN_004ff500(local_30,&DAT_00c9746c,iVar7);
    ppppuVar5 = (undefined4 ****)local_2c[0];
    if (local_18 < 0x10) {
      ppppuVar5 = local_2c;
    }
    (**(code **)(*local_14 + 0x1c))(param_1,bVar2,ppppuVar5,&DAT_00c4f132);
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00998660 @ 00998660 (408 bytes) ---

void FUN_00998660(undefined4 param_1,undefined2 *param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 ****ppppuVar6;
  char *pcVar7;
  undefined4 ****ppppuVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 ***local_48 [4];
  undefined4 local_38;
  uint local_34;
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19346;
  local_10 = ExceptionList;
  if ((*(int *)(param_2 + 0x84) == 0) ||
     (ExceptionList = &local_10,
     (uint)(*(int *)(param_2 + 0x86) - *(int *)(param_2 + 0x84) >> 4) <= *param_3)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  uVar10 = FUN_00b3feb0(*param_2);
  FUN_00604210(uVar10);
  uVar3 = FUN_007cfb10(uVar10);
  uVar2 = *param_3;
  if ((*(int *)(param_2 + 0x84) == 0) ||
     ((uint)(*(int *)(param_2 + 0x86) - *(int *)(param_2 + 0x84) >> 4) <= uVar2)) {
    FUN_004dd294();
  }
  iVar9 = (int)*(short *)(uVar2 * 0x10 + 8 + *(int *)(param_2 + 0x84));
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3974);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar4 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar4 + 4);
  }
  local_34 = 0xf;
  local_38 = 0;
  local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
  pcVar5 = pcVar7;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
  local_8 = 0;
  pcVar5 = (char *)FUN_004fea80("%d/%d",uVar3 & 0xffff,iVar9);
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
  pcVar7 = pcVar5;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar7 - (int)(pcVar5 + 1));
  local_8 = CONCAT31(local_8._1_3_,1);
  ppppuVar8 = (undefined4 ****)local_2c[0];
  if (local_18 < 0x10) {
    ppppuVar8 = local_2c;
  }
  ppppuVar6 = (undefined4 ****)local_48[0];
  if (local_34 < 0x10) {
    ppppuVar6 = local_48;
  }
  (**(code **)(*local_14 + 0x1c))(param_1,iVar9 <= (int)(uVar3 & 0xffff),ppppuVar6,ppppuVar8);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00998800 @ 00998800 (408 bytes) ---

void FUN_00998800(undefined4 param_1,undefined2 *param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 ****ppppuVar6;
  char *pcVar7;
  undefined4 ****ppppuVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 ***local_48 [4];
  undefined4 local_38;
  uint local_34;
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19360;
  local_10 = ExceptionList;
  if ((*(int *)(param_2 + 0x84) == 0) ||
     (ExceptionList = &local_10,
     (uint)(*(int *)(param_2 + 0x86) - *(int *)(param_2 + 0x84) >> 4) <= *param_3)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  uVar10 = FUN_00b3ff10(*param_2);
  FUN_00604210(uVar10);
  uVar3 = FUN_007cfb10(uVar10);
  uVar2 = *param_3;
  if ((*(int *)(param_2 + 0x84) == 0) ||
     ((uint)(*(int *)(param_2 + 0x86) - *(int *)(param_2 + 0x84) >> 4) <= uVar2)) {
    FUN_004dd294();
  }
  iVar9 = (int)*(short *)(uVar2 * 0x10 + 8 + *(int *)(param_2 + 0x84));
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3975);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar4 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar4 + 4);
  }
  local_34 = 0xf;
  local_38 = 0;
  local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
  pcVar5 = pcVar7;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
  local_8 = 0;
  pcVar5 = (char *)FUN_004fea80("%d/%d",uVar3 & 0xffff,iVar9);
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
  pcVar7 = pcVar5;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar7 - (int)(pcVar5 + 1));
  local_8 = CONCAT31(local_8._1_3_,1);
  ppppuVar8 = (undefined4 ****)local_2c[0];
  if (local_18 < 0x10) {
    ppppuVar8 = local_2c;
  }
  ppppuVar6 = (undefined4 ****)local_48[0];
  if (local_34 < 0x10) {
    ppppuVar6 = local_48;
  }
  (**(code **)(*local_14 + 0x1c))(param_1,iVar9 <= (int)(uVar3 & 0xffff),ppppuVar6,ppppuVar8);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009989a0 @ 009989a0 (500 bytes) ---

void FUN_009989a0(undefined4 param_1,undefined2 *param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 ****ppppuVar7;
  char *pcVar8;
  undefined4 ****ppppuVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined1 local_4c [4];
  undefined4 ***local_48 [4];
  undefined4 local_38;
  uint local_34;
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1937a;
  local_10 = ExceptionList;
  uVar2 = *param_3;
  if ((*(int *)(param_2 + 0x84) == 0) ||
     (ExceptionList = &local_10,
     (uint)(*(int *)(param_2 + 0x86) - *(int *)(param_2 + 0x84) >> 4) <= uVar2)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  iVar11 = uVar2 * 0x10;
  uVar3 = FUN_00b3fde0(*(undefined4 *)(iVar11 + *(int *)(param_2 + 0x84)),
                       *(undefined4 *)(iVar11 + 4 + *(int *)(param_2 + 0x84)));
  iVar11 = (**(code **)(*DAT_00d7c4e4 + 0xc4))(uVar3);
  if (iVar11 != 0) {
    uVar12 = FUN_00b3fc60(*param_2,uVar3);
    FUN_00604210(uVar12);
    uVar4 = FUN_007cfb10(uVar12);
    uVar2 = *param_3;
    if ((*(int *)(param_2 + 0x84) == 0) ||
       ((uint)(*(int *)(param_2 + 0x86) - *(int *)(param_2 + 0x84) >> 4) <= uVar2)) {
      FUN_004dd294();
    }
    iVar10 = (int)*(short *)(uVar2 * 0x10 + 8 + *(int *)(param_2 + 0x84));
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x211);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar5 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar5 + 4);
    }
    local_34 = 0xf;
    local_38 = 0;
    local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
    pcVar6 = pcVar8;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar8,(int)pcVar6 - (int)(pcVar8 + 1));
    local_8 = 0;
    if (*(uint *)(iVar11 + 0x3c) < 0x10) {
      iVar11 = iVar11 + 0x28;
    }
    else {
      iVar11 = *(int *)(iVar11 + 0x28);
    }
    FUN_004ff500(local_4c,iVar11);
    pcVar6 = (char *)FUN_004fea80("%d/%d",uVar4 & 0xffff,iVar10);
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
    pcVar8 = pcVar6;
    do {
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar8 - (int)(pcVar6 + 1));
    local_8 = CONCAT31(local_8._1_3_,1);
    ppppuVar9 = (undefined4 ****)local_2c[0];
    if (local_18 < 0x10) {
      ppppuVar9 = local_2c;
    }
    ppppuVar7 = (undefined4 ****)local_48[0];
    if (local_34 < 0x10) {
      ppppuVar7 = local_48;
    }
    (**(code **)(*local_14 + 0x1c))(param_1,iVar10 <= (int)(uVar4 & 0xffff),ppppuVar7,ppppuVar9);
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00998ba0 @ 00998ba0 (489 bytes) ---

void FUN_00998ba0(undefined4 param_1,undefined2 *param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 ****ppppuVar7;
  char *pcVar8;
  undefined4 ****ppppuVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 ***local_48 [4];
  undefined4 local_38;
  uint local_34;
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19394;
  local_10 = ExceptionList;
  uVar2 = *param_3;
  if ((*(int *)(param_2 + 0x84) == 0) ||
     (ExceptionList = &local_10,
     (uint)(*(int *)(param_2 + 0x86) - *(int *)(param_2 + 0x84) >> 4) <= uVar2)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  iVar10 = uVar2 * 0x10;
  uVar3 = FUN_00b3fde0(*(undefined4 *)(iVar10 + *(int *)(param_2 + 0x84)),
                       *(undefined4 *)(iVar10 + 4 + *(int *)(param_2 + 0x84)));
  uVar11 = FUN_00b3fd10(*param_2,uVar3);
  FUN_00604210(uVar11);
  uVar4 = FUN_007cfb10(uVar11);
  uVar2 = *param_3;
  if ((*(int *)(param_2 + 0x84) == 0) ||
     ((uint)(*(int *)(param_2 + 0x86) - *(int *)(param_2 + 0x84) >> 4) <= uVar2)) {
    FUN_004dd294();
  }
  iVar10 = (int)*(short *)(uVar2 * 0x10 + 8 + *(int *)(param_2 + 0x84));
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  switch(uVar3) {
  case 1:
    uVar12 = 0x3505;
    break;
  case 2:
    uVar12 = 0x3506;
    break;
  case 3:
    uVar12 = 0x3507;
    break;
  case 4:
    uVar12 = 0x3508;
    break;
  case 5:
    uVar12 = 0x3509;
    break;
  default:
    goto switchD_00998c93_default;
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar12);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    iVar5 = iVar5 + 4;
  }
  else {
    iVar5 = *(int *)(iVar5 + 4);
  }
  FUN_005000d0(iVar5);
switchD_00998c93_default:
  pcVar6 = (char *)FUN_004fea80("%d/%d",uVar4 & 0xffff,iVar10);
  local_34 = 0xf;
  local_38 = 0;
  local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
  pcVar8 = pcVar6;
  do {
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar8 - (int)(pcVar6 + 1));
  local_8 = CONCAT31(local_8._1_3_,1);
  ppppuVar9 = (undefined4 ****)local_48[0];
  if (local_34 < 0x10) {
    ppppuVar9 = local_48;
  }
  ppppuVar7 = (undefined4 ****)local_2c[0];
  if (local_18 < 0x10) {
    ppppuVar7 = local_2c;
  }
  (**(code **)(*local_14 + 0x1c))(param_1,iVar10 <= (int)(uVar4 & 0xffff),ppppuVar7,ppppuVar9);
  if (local_34 < 0x10) {
    local_34 = 0xf;
    local_38 = 0;
    local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
    if (local_18 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_48[0]);
}



// --- FUN_00998db0 @ 00998db0 (980 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00998db0(int *param_1,int *param_2,undefined4 param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined1 local_88 [4];
  undefined4 local_84;
  uint local_70;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  int local_24;
  int local_20;
  int local_1c;
  int *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c193f5;
  local_10 = ExceptionList;
  if (param_1[5] == 0) {
    return;
  }
  local_14 = *(undefined4 *)(param_1[5] + 0x24);
  ExceptionList = &local_10;
  local_18 = param_1;
  local_1c = FUN_00401370(0xa8);
  local_8 = 0;
  if (local_1c == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  if (iVar7 == 0) {
    ExceptionList = local_10;
    return;
  }
  *(undefined4 *)(iVar7 + 8) = 0x10000001;
  FUN_004096a0("main.dds",8);
  uVar8 = _DAT_00c8a200;
  *(int *)(iVar7 + 0xc) = *param_2;
  *(int *)(iVar7 + 0x10) = param_2[1];
  uVar3 = _DAT_00caf6ec;
  *(int *)(iVar7 + 0x14) = param_2[2];
  uVar2 = _DAT_00caf6e8;
  *(int *)(iVar7 + 0x18) = param_2[3];
  uVar1 = _DAT_00caf6e4;
  *(int *)(iVar7 + 4) = param_1[2];
  uVar8 = FUN_009d7950(uVar1,uVar2,uVar3,uVar8);
  local_8 = 1;
  FUN_009d79b0(uVar8);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  iVar9 = FUN_00401370(0x40);
  local_8 = 2;
  if (iVar9 == 0) {
    param_2 = (int *)0x0;
  }
  else {
    param_2 = (int *)FUN_009d08d0(local_14);
  }
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x30))(iVar7);
    cVar6 = FUN_009bf150();
    if (cVar6 == '\0') {
      (**(code **)(*param_2 + 0x38))(0);
    }
    FUN_009c0d50(param_2,0);
    param_1[2] = param_1[2] + 1;
  }
  uVar8 = FUN_004fea80(&DAT_00c48228,param_3);
  FUN_00409840(uVar8);
  local_38 = puVar4[1];
  local_3c = *puVar4;
  local_34 = puVar4[2] + -2;
  local_30 = puVar4[3];
  local_8 = 3;
  (**(code **)(*param_1 + 0x88))(param_1[5],&local_3c,local_88,0,param_1 + 2,0,0xffffff,1,2);
  iVar7 = puVar4[2];
  local_20 = puVar4[3] + -2;
  local_24 = iVar7 + 0xc;
  iVar9 = FUN_00401370(0xa8);
  local_8._0_1_ = 4;
  if (iVar9 == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = FUN_009d7b00();
  }
  local_8._0_1_ = 3;
  uVar5 = (undefined1)local_8;
  local_8._0_1_ = 3;
  if (iVar9 == 0) goto LAB_00999162;
  *(undefined4 *)(iVar9 + 8) = 0x10000001;
  FUN_004096a0("main.dds",8);
  *(int *)(iVar9 + 0xc) = iVar7 + 2;
  *(int *)(iVar9 + 0x10) = local_20 + -10;
  piVar10 = local_18 + 2;
  *(int *)(iVar9 + 0x14) = local_24;
  *(int *)(iVar9 + 0x18) = local_20;
  *(int *)(iVar9 + 4) = *piVar10;
  if (param_4 == 0) {
    uVar8 = FUN_009d7950(_DAT_00caf6cc,_DAT_00caf6d8,_DAT_00c93cf0,_DAT_00caf6e0);
    local_8 = CONCAT31(local_8._1_3_,5);
    FUN_009d79b0(uVar8);
LAB_009990e5:
    local_8._0_1_ = 3;
    FUN_009d79a0();
  }
  else {
    if (param_4 == 1) {
      uVar8 = FUN_009d7950(_DAT_00caf6d0,_DAT_00caf6d8,_DAT_00caf6d4,_DAT_00caf6e0);
      local_8 = CONCAT31(local_8._1_3_,6);
      FUN_009d79b0(uVar8);
      goto LAB_009990e5;
    }
    if (param_4 == 2) {
      uVar8 = FUN_009d7950(_DAT_00c9b840,_DAT_00caf6d8,_DAT_00caf6dc,_DAT_00caf6e0);
      local_8 = CONCAT31(local_8._1_3_,7);
      FUN_009d79b0(uVar8);
      goto LAB_009990e5;
    }
  }
  iVar7 = FUN_00401370(0x40);
  local_8._0_1_ = 8;
  if (iVar7 == 0) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)FUN_009d08d0(local_14);
  }
  local_8._0_1_ = 3;
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 0x30))(iVar9);
    cVar6 = FUN_009bf150();
    if (cVar6 == '\0') {
      (**(code **)(*piVar11 + 0x38))(0);
    }
    FUN_009c0d50(piVar11,0);
    *piVar10 = *piVar10 + 1;
  }
  *param_5 = local_24 + 2;
  param_5[1] = puVar4[1];
  uVar5 = (undefined1)local_8;
LAB_00999162:
  local_8._0_1_ = uVar5;
  if (local_70 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_84);
}



// --- FUN_00999190 @ 00999190 (840 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00999190(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  char cVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined1 local_74 [44];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19443;
  local_10 = ExceptionList;
  iVar9 = 0;
  if (((param_3 != 0) && (*(int *)(param_3 + 0x124) != 0)) && (param_1[5] != 0)) {
    ExceptionList = &local_10;
    param_2[1] = param_2[1] + 2;
    local_28 = *param_2;
    local_24 = param_2[1];
    iVar1 = *param_2;
    local_1c = local_24 + 0x10;
    local_18 = *(undefined4 *)(param_1[5] + 0x24);
    local_14 = (int *)FUN_00401370(0xa8);
    local_8 = 0;
    if (local_14 != (int *)0x0) {
      iVar9 = FUN_009d7b00();
    }
    local_8 = 0xffffffff;
    if (iVar9 != 0) {
      *(undefined4 *)(iVar9 + 8) = 0x10000001;
      FUN_005000d0("main.dds");
      uVar7 = _DAT_00c8a200;
      *(int *)(iVar9 + 0xc) = local_28;
      uVar4 = _DAT_00caf6ec;
      *(int *)(iVar9 + 0x10) = local_24;
      *(int *)(iVar9 + 0x14) = iVar1 + 0x26;
      uVar3 = _DAT_00caf6e8;
      *(int *)(iVar9 + 0x18) = local_1c;
      uVar2 = _DAT_00caf6e4;
      *(int *)(iVar9 + 4) = param_1[2];
      uVar7 = FUN_009d7950(uVar2,uVar3,uVar4,uVar7);
      local_8 = 1;
      FUN_009d79b0(uVar7);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      local_14 = (int *)FUN_00401370(0x40);
      local_8 = 2;
      if (local_14 == (int *)0x0) {
        local_14 = (int *)0x0;
      }
      else {
        local_14 = (int *)FUN_009d08d0(local_18);
      }
      local_8 = 0xffffffff;
      if (local_14 != (int *)0x0) {
        (**(code **)(*local_14 + 0x30))(iVar9);
        cVar6 = FUN_009bf150();
        piVar8 = local_14;
        if (cVar6 == '\0') {
          (**(code **)(*local_14 + 0x38))(0);
        }
        FUN_009c0d50(piVar8,0);
        param_1[2] = param_1[2] + 1;
      }
      uVar7 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(param_3 + 0x124));
      FUN_00409840(uVar7);
      iVar9 = local_1c;
      local_48 = local_28;
      local_44 = local_24;
      local_40 = iVar1 + 0x24;
      local_8 = 3;
      local_3c = local_1c;
      (**(code **)(*param_1 + 0x88))(param_1[5],&local_48,local_74,0,param_1 + 2,0,0xffffff,1,2);
      local_30 = iVar1 + 0x38;
      local_2c = iVar9 + -3;
      iVar9 = FUN_00401370(0xa8);
      local_8._0_1_ = 4;
      if (iVar9 == 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = FUN_009d7b00();
      }
      local_8._0_1_ = 3;
      uVar5 = (undefined1)local_8;
      local_8._0_1_ = 3;
      if (iVar9 != 0) {
        *(undefined4 *)(iVar9 + 8) = 0x10000001;
        FUN_005000d0("uiobj05.dds");
        uVar7 = _DAT_00c93dec;
        *(int *)(iVar9 + 0xc) = iVar1 + 0x28;
        uVar4 = _DAT_00caf6f8;
        *(int *)(iVar9 + 0x10) = local_2c + -0xd;
        uVar3 = _DAT_00caf6f4;
        *(int *)(iVar9 + 0x14) = local_30;
        uVar2 = _DAT_00caf6f0;
        param_1 = param_1 + 2;
        *(int *)(iVar9 + 0x18) = local_2c;
        *(int *)(iVar9 + 4) = *param_1;
        uVar7 = FUN_009d7950(uVar2,uVar3,uVar4,uVar7);
        local_8._0_1_ = 5;
        FUN_009d79b0(uVar7);
        local_8._0_1_ = 3;
        FUN_009d79a0();
        local_14 = (int *)FUN_00401370(0x40);
        local_8._0_1_ = 6;
        if (local_14 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)FUN_009d08d0(local_18);
        }
        local_8._0_1_ = 3;
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 0x30))(iVar9);
          cVar6 = FUN_009bf150();
          if (cVar6 == '\0') {
            (**(code **)(*piVar8 + 0x38))(0);
          }
          FUN_009c0d50(piVar8,0);
          *param_1 = *param_1 + 1;
        }
        *param_2 = local_30 + 2;
        param_2[1] = local_24;
        uVar5 = (undefined1)local_8;
      }
      local_8._0_1_ = uVar5;
      param_2[1] = param_2[1] + 0x10;
      FUN_006703d0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009994e0 @ 009994e0 (389 bytes) ---

void __thiscall FUN_009994e0(int *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19455;
  local_10 = ExceptionList;
  local_14 = 0;
  local_1c = 0;
  local_18 = 0;
  ExceptionList = &local_10;
  do {
    if ((*(int *)(param_3 + 0x154) == 0) ||
       ((uint)(*(int *)(param_3 + 0x158) - *(int *)(param_3 + 0x154) >> 3) <= local_14)) {
      ExceptionList = local_10;
      return;
    }
    if (local_14 == 0) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x203);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar5 = (char *)(iVar3 + 4);
      }
      else {
        pcVar5 = *(char **)(iVar3 + 4);
      }
      local_20 = 0xf;
      local_24 = 0;
      local_34 = local_34 & 0xffffff00;
      pcVar4 = pcVar5;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
      local_8 = 0;
      (**(code **)(*param_1 + 0x8c))(param_1[5],param_2,local_38,param_1 + 2);
      local_8 = 0xffffffff;
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34);
      }
      local_1c = *param_2;
      local_18 = param_2[1];
      param_2[1] = param_2[1] + (short)param_1[1] + 0x20;
      local_24 = 0;
      local_20 = 0xf;
      local_34 = local_34 & 0xffffff00;
    }
    else if (local_14 == 6) {
      local_1c = *param_2;
      local_18 = param_2[1];
      param_2[1] = param_2[1] + (short)param_1[1] + 0x20;
    }
    uVar2 = local_14;
    if ((*(int *)(param_3 + 0x154) == 0) ||
       ((uint)(*(int *)(param_3 + 0x158) - *(int *)(param_3 + 0x154) >> 3) <= local_14)) {
      FUN_004dd294();
    }
    (**(code **)(*param_1 + 0x90))
              (param_1[5],&local_1c,param_1 + 3,
               *(undefined4 *)(*(int *)(param_3 + 0x154) + uVar2 * 8),
               *(undefined2 *)(*(int *)(param_3 + 0x154) + 4 + uVar2 * 8));
    local_14 = uVar2 + 1;
  } while( true );
}



// --- FUN_00999670 @ 00999670 (367 bytes) ---

void __thiscall FUN_00999670(int *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19467;
  local_10 = ExceptionList;
  local_14 = 0;
  local_1c = 0;
  local_18 = 0;
  ExceptionList = &local_10;
  do {
    if ((*(int *)(param_3 + 0x144) == 0) ||
       ((uint)(*(int *)(param_3 + 0x148) - *(int *)(param_3 + 0x144) >> 3) <= local_14)) {
      ExceptionList = local_10;
      return;
    }
    if (local_14 == 0) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x204);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar5 = (char *)(iVar3 + 4);
      }
      else {
        pcVar5 = *(char **)(iVar3 + 4);
      }
      local_20 = 0xf;
      local_24 = 0;
      local_34 = local_34 & 0xffffff00;
      pcVar4 = pcVar5;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
      local_8 = 0;
      (**(code **)(*param_1 + 0x8c))(param_1[5],param_2,local_38,param_1 + 2);
      local_8 = 0xffffffff;
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34);
      }
      local_1c = *param_2;
      local_24 = 0;
      local_20 = 0xf;
      local_34 = local_34 & 0xffffff00;
LAB_00999772:
      local_18 = param_2[1];
      param_2[1] = param_2[1] + 0x22;
    }
    else if (local_14 == 6) {
      local_1c = *param_2;
      goto LAB_00999772;
    }
    uVar2 = local_14;
    if ((*(int *)(param_3 + 0x144) == 0) ||
       ((uint)(*(int *)(param_3 + 0x148) - *(int *)(param_3 + 0x144) >> 3) <= local_14)) {
      FUN_004dd294();
    }
    (**(code **)(*param_1 + 0x90))
              (param_1[5],&local_1c,param_1 + 4,
               *(undefined4 *)(*(int *)(param_3 + 0x144) + uVar2 * 8),
               *(undefined2 *)(*(int *)(param_3 + 0x144) + 4 + uVar2 * 8));
    local_14 = uVar2 + 1;
  } while( true );
}



// --- FUN_009997f0 @ 009997f0 (315 bytes) ---

int * FUN_009997f0(int param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19487;
  local_10 = ExceptionList;
  iVar5 = 0;
  if (param_1 == 0) {
    return (int *)0x0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  ExceptionList = &local_10;
  iVar3 = FUN_00401370(0xa8);
  local_8 = 0;
  if (iVar3 != 0) {
    iVar5 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(iVar5 + 8) = 0x10000001;
  FUN_004096a0("main.dds",8);
  *(undefined4 *)(iVar5 + 0xc) = *param_2;
  *(undefined4 *)(iVar5 + 0x10) = param_2[1];
  *(undefined4 *)(iVar5 + 0x14) = param_2[2];
  *(undefined4 *)(iVar5 + 0x18) = param_2[3];
  *(int *)(iVar5 + 4) = *param_4;
  FUN_009d79b0(param_3);
  iVar3 = FUN_00401370(0x40);
  local_8 = 1;
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_009d08d0(uVar1);
  }
  local_8 = 0xffffffff;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x30))(iVar5);
    FUN_009c0d50(piVar4,0);
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      (**(code **)(*piVar4 + 0x38))(0);
    }
    *param_4 = *param_4 + 1;
    ExceptionList = local_10;
    return piVar4;
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



