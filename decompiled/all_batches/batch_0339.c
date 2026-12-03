// === GrandFantasia.exe FULL DECOMPILE batch_0339.c (funcs 13521..13560 / 52225) ===

// --- FUN_00726720 @ 00726720 (637 bytes) ---

undefined4 * __thiscall FUN_00726720(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03f31;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CElfUIWnd::vftable;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x46] = 0xf;
  param_1[0x45] = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  param_1[0x56] = 0;
  param_1[0x5d] = 0xf;
  param_1[0x5c] = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  local_8 = 3;
  if ((param_2 < 0x2b) || (0x2d < param_2)) {
    FUN_004fe8f0(0,"ERROR : Wrong WndType for CElfUIWnd!","UI.log","..\\ElfUIWnd.cpp",0x229);
  }
  FUN_009c0290(param_2);
  FUN_009bf5a0();
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x49] = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0xffff;
  param_1[0x4a] = 0;
  param_1[0x2b] = param_2;
  param_1[0x3f] = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)((int)param_1 + 0xd2) = 0;
  *(undefined1 *)((int)param_1 + 0xd3) = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  *(undefined1 *)((int)param_1 + 0xd5) = 0;
  param_1[0x2f] = 0;
  *(undefined2 *)(param_1 + 0x3d) = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x50] = 0;
  param_1[0x3c] = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  param_1[0x47] = 0;
  *(undefined1 *)((int)param_1 + 0xf6) = 0;
  *(undefined2 *)(param_1 + 0x4b) = 0;
  param_1[0x51] = 0;
  if (param_2 == 0x2b) {
    DAT_00d76df0 = param_1;
    if (DAT_00d77274 != 0) {
      param_1[0x4c] = DAT_00d77274;
    }
    if (DAT_00d77264 != 0) {
      param_1[0x4d] = DAT_00d77264;
    }
    iVar1 = DAT_00d76e78;
    if (DAT_00d77258 != 0) {
      param_1[0x4e] = DAT_00d77258;
      iVar1 = DAT_00d76e78;
    }
  }
  else if (param_2 == 0x2c) {
    DAT_00d76df4 = param_1;
    if (DAT_00d77278 != 0) {
      param_1[0x4c] = DAT_00d77278;
    }
    if (DAT_00d77268 != 0) {
      param_1[0x4d] = DAT_00d77268;
    }
    iVar1 = DAT_00d76e7c;
    if (DAT_00d7725c != 0) {
      param_1[0x4e] = DAT_00d7725c;
      iVar1 = DAT_00d76e7c;
    }
  }
  else {
    if (param_2 != 0x2d) goto LAB_00726944;
    DAT_00d76df8 = param_1;
    if (DAT_00d7727c != 0) {
      param_1[0x4c] = DAT_00d7727c;
    }
    if (DAT_00d7726c != 0) {
      param_1[0x4d] = DAT_00d7726c;
    }
    iVar1 = DAT_00d76e80;
    if (DAT_00d77260 != 0) {
      param_1[0x4e] = DAT_00d77260;
      iVar1 = DAT_00d76e80;
    }
  }
  if (iVar1 != 0) {
    param_1[0x4f] = iVar1;
  }
LAB_00726944:
  *(undefined2 *)(param_1 + 0x3e) = 0xffff;
  uVar2 = FUN_00604180(*(undefined2 *)(param_1 + 0x2c));
  param_1[0x53] = 0;
  param_1[0x2d] = uVar2;
  *(undefined2 *)(param_1 + 0x52) = 0;
  param_1[0x54] = 0;
  *(undefined1 *)(param_1 + 0x55) = 0;
  *(undefined1 *)((int)param_1 + 0x155) = 0;
  param_1[0x29] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007269a0 @ 007269a0 (3300 bytes) ---

void __thiscall FUN_007269a0(int param_1,undefined2 *param_2)

{
  rsize_t _DstSize;
  short sVar1;
  void *pvVar2;
  void *_Dst;
  int *piVar3;
  uint uVar4;
  char cVar5;
  ushort uVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  ushort *puVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  char *pcVar15;
  uint uVar16;
  undefined4 uVar17;
  TypeDescriptor *pTVar18;
  undefined2 uVar19;
  TypeDescriptor *pTVar20;
  undefined2 uVar21;
  undefined4 uVar22;
  undefined1 local_80 [4];
  undefined4 local_7c;
  uint local_68;
  undefined1 local_64 [4];
  uint local_60;
  undefined4 local_58;
  int local_54;
  int local_50;
  uint local_4c;
  undefined1 local_48 [4];
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  int local_34;
  int local_30 [4];
  undefined1 local_20 [4];
  void *local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03f79;
  local_10 = ExceptionList;
  uVar16 = 0;
  ExceptionList = &local_10;
  local_14 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar22 = 0;
    pTVar20 = &CEdit::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    ExceptionList = &local_10;
    uVar7 = FUN_009c0700(0xc36a);
    iVar8 = ___RTDynamicCast(uVar7,uVar17,pTVar18,pTVar20,uVar22);
    if (iVar8 == 0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0xc36a);
    }
    else {
      FUN_009c5940();
    }
  }
  if (param_2 == (undefined2 *)0x0) {
    local_4c = 0xf;
    local_50 = 0;
    local_60 = local_60 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    iVar8 = *(int *)(param_1 + 0xb4);
    sVar1 = *(short *)(iVar8 + 0x196);
    local_8 = 0;
    if (*(char *)(iVar8 + 0x19a) == '\0') {
      if (sVar1 == 2) {
        pcVar9 = (char *)(**(code **)(*DAT_00d7c4e4 + 0x44))(0x1776);
        pcVar15 = pcVar9;
        do {
          cVar5 = *pcVar15;
          pcVar15 = pcVar15 + 1;
        } while (cVar5 != '\0');
        FUN_004096a0(pcVar9,(int)pcVar15 - (int)(pcVar9 + 1));
        goto LAB_00726cf0;
      }
      if (sVar1 == 1) {
        uVar7 = 0x1774;
LAB_00726cda:
        uVar7 = (**(code **)(*DAT_00d7c4e4 + 0x44))(uVar7);
        FUN_005000d0(uVar7);
      }
      else {
        if (sVar1 == 5) {
          uVar7 = 0x1bd;
          goto LAB_00726cda;
        }
        if (sVar1 == 8) {
          uVar7 = 0x1e40;
          goto LAB_00726cda;
        }
        if (sVar1 == 7) {
          sVar1 = *(short *)(iVar8 + 0x198);
          if (sVar1 == 1) {
            if ((((*(int *)(iVar8 + 8) == 0) && (*(int *)(iVar8 + 0x88) == 0)) &&
                (*(int *)(iVar8 + 0x38) == 0 && *(int *)(iVar8 + 0x3c) == 0)) &&
               (*(int *)(iVar8 + 0xb8) == 0 && *(int *)(iVar8 + 0xbc) == 0)) {
              uVar7 = 0x1a3b;
            }
            else {
              uVar7 = 0x1a3d;
            }
          }
          else if (sVar1 == 2) {
            uVar7 = 0x19e6;
          }
          else {
            if (sVar1 != 3) goto LAB_00726cf0;
            uVar7 = 0x1a67;
          }
          goto LAB_00726cda;
        }
      }
LAB_00726cf0:
      uVar7 = 0x1e;
    }
    else {
      if (sVar1 == 2) {
        pcVar9 = (char *)(**(code **)(*DAT_00d7c4e4 + 0x44))(0x1775);
        pcVar15 = pcVar9;
        do {
          cVar5 = *pcVar15;
          pcVar15 = pcVar15 + 1;
        } while (cVar5 != '\0');
        FUN_004096a0(pcVar9,(int)pcVar15 - (int)(pcVar9 + 1));
        uVar7 = 0x1d;
        goto LAB_00726cf2;
      }
      if (sVar1 == 8) {
        uVar7 = 0x1e3f;
LAB_00726c01:
        uVar7 = (**(code **)(*DAT_00d7c4e4 + 0x44))(uVar7);
        FUN_005000d0(uVar7);
      }
      else {
        if (sVar1 == 1) {
          uVar7 = 0x1773;
          goto LAB_00726c01;
        }
        if (sVar1 != 5) {
          if (sVar1 != 7) goto LAB_00726c17;
          sVar1 = *(short *)(iVar8 + 0x198);
          if (sVar1 == 1) {
            if (((*(int *)(iVar8 + 8) != 0) || (*(int *)(iVar8 + 0x88) != 0)) ||
               ((*(int *)(iVar8 + 0x38) != 0 || *(int *)(iVar8 + 0x3c) != 0 ||
                (*(int *)(iVar8 + 0xb8) != 0 || *(int *)(iVar8 + 0xbc) != 0)))) {
              if (*(char *)(iVar8 + 0x19b) == '\0') {
                uVar7 = 0x1a3c;
              }
              else {
                uVar7 = 0x1a3f;
              }
              goto LAB_00726c01;
            }
            if (*(char *)(iVar8 + 0x19b) == '\0') {
              uVar7 = (**(code **)(*DAT_00d7c4e4 + 0x44))(0x1a3a);
              FUN_005000d0(uVar7);
              uVar7 = 0x1d;
            }
            else {
              uVar7 = (**(code **)(*DAT_00d7c4e4 + 0x44))(0x1a3e);
              FUN_005000d0(uVar7);
              uVar7 = 0x1d;
            }
          }
          else if (sVar1 == 2) {
            uVar7 = (**(code **)(*DAT_00d7c4e4 + 0x44))(0x19e5);
            FUN_005000d0(uVar7);
            uVar7 = 0x1d;
          }
          else {
            if (sVar1 != 3) goto LAB_00726c17;
            if (*(char *)(iVar8 + 0x19b) == '\0') {
              uVar7 = (**(code **)(*DAT_00d7c4e4 + 0x44))(0x1a66);
              FUN_005000d0(uVar7);
              uVar7 = 0x1d;
            }
            else {
              uVar7 = (**(code **)(*DAT_00d7c4e4 + 0x44))(0x1a68);
              FUN_005000d0(uVar7);
              uVar7 = 0x1d;
            }
          }
          goto LAB_00726cf2;
        }
        uVar7 = (**(code **)(*DAT_00d7c4e4 + 0x44))(0x1bc);
        FUN_005000d0(uVar7);
        sVar1 = *(short *)(*(int *)(param_1 + 0xb4) + 0x19e);
        if ((1 < sVar1) && (sVar1 < 6)) {
          *(undefined1 *)(param_1 + 0x154) = 1;
          uVar7 = 0x1d;
          goto LAB_00726cf2;
        }
      }
LAB_00726c17:
      uVar7 = 0x1d;
    }
LAB_00726cf2:
    (**(code **)(*DAT_00d76b9c + 0x80))(uVar7);
    if (*(short *)(*(int *)(param_1 + 0xb4) + 0x196) == 3) {
      pcVar9 = (char *)(**(code **)(*DAT_00d7c4e4 + 0x44))(0x1771);
      pcVar15 = pcVar9;
      do {
        cVar5 = *pcVar15;
        pcVar15 = pcVar15 + 1;
      } while (cVar5 != '\0');
      FUN_004096a0(pcVar9,(int)pcVar15 - (int)(pcVar9 + 1));
    }
    FUN_0071cdb0(local_64,0);
    for (; (iVar8 = *(int *)(param_1 + 0xc4), iVar8 != 0 &&
           (uVar16 < (uint)(*(int *)(param_1 + 200) - iVar8 >> 2))); uVar16 = uVar16 + 1) {
      if ((iVar8 == 0) || ((uint)(*(int *)(param_1 + 200) - iVar8 >> 2) <= uVar16)) {
        FUN_004dd294();
      }
      iVar8 = *(int *)(param_1 + 0xc4);
      if (*(int *)(iVar8 + uVar16 * 4) != 0) {
        if ((iVar8 == 0) || ((uint)(*(int *)(param_1 + 200) - iVar8 >> 2) <= uVar16)) {
          FUN_004dd294();
        }
        iVar8 = *(int *)(param_1 + 0xc4);
        if (*(int *)(iVar8 + uVar16 * 4) != 0) {
          if ((iVar8 == 0) || ((uint)(*(int *)(param_1 + 200) - iVar8 >> 2) <= uVar16)) {
            FUN_004dd294();
          }
          iVar8 = *(int *)(*(int *)(param_1 + 0xc4) + uVar16 * 4);
          if (iVar8 != 0) {
            FUN_006c3820();
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(iVar8);
          }
          if ((*(int *)(param_1 + 0xc4) == 0) ||
             ((uint)(*(int *)(param_1 + 200) - *(int *)(param_1 + 0xc4) >> 2) <= uVar16)) {
            FUN_004dd294();
          }
          *(undefined4 *)(*(int *)(param_1 + 0xc4) + uVar16 * 4) = 0;
        }
      }
      pvVar2 = *(void **)(param_1 + 200);
      if (pvVar2 < *(void **)(param_1 + 0xc4)) {
        FUN_004dd294();
      }
      _Dst = *(void **)(param_1 + 0xc4);
      if (*(void **)(param_1 + 200) < _Dst) {
        FUN_004dd294();
      }
      if (_Dst != pvVar2) {
        iVar8 = *(int *)(param_1 + 200) - (int)pvVar2 >> 2;
        _DstSize = iVar8 * 4;
        local_1c = (void *)((int)_Dst + _DstSize);
        if (0 < iVar8) {
          _memmove_s(_Dst,_DstSize,pvVar2,_DstSize);
        }
        *(void **)(param_1 + 200) = local_1c;
      }
    }
    local_18 = 0;
    iVar8 = 0;
    local_1c = (void *)0x12;
    do {
      iVar14 = *(int *)(iVar8 + 8 + *(int *)(local_14 + 0xb4));
      if (iVar14 == 0) {
        uVar7 = 0;
        uVar19 = 0;
        uVar21 = 0;
LAB_0072712e:
        FUN_007236f0(local_18 - 0x3c9a,uVar7,uVar19,uVar21);
      }
      else {
        puVar10 = (ushort *)(**(code **)(*DAT_00d7c4e4 + 0x18))(iVar14);
        if (puVar10 != (ushort *)0x0) {
          local_30[3] = FUN_00401370(0xf4);
          local_8._0_1_ = 1;
          if (local_30[3] == 0) {
            iVar14 = 0;
          }
          else {
            iVar14 = FUN_006c3880();
          }
          local_8 = (uint)local_8._1_3_ << 8;
          local_30[3] = iVar14;
          if (iVar14 != 0) {
            *(uint *)(iVar14 + 0x5c) = (uint)*puVar10;
            if (puVar10[0xcf] == 0) {
              iVar11 = *(int *)(iVar8 + 0x10 + *(int *)(local_14 + 0xb4));
              if (iVar11 < 1) {
                uVar6 = puVar10[0xce];
                goto LAB_00726f44;
              }
              *(short *)(iVar14 + 0x6c) = (short)((uint)iVar11 >> 0x10);
              *(undefined2 *)(iVar14 + 0x6e) =
                   *(undefined2 *)(iVar8 + 0x10 + *(int *)(local_14 + 0xb4));
            }
            else {
              uVar6 = *(ushort *)(iVar8 + 0xc + *(int *)(local_14 + 0xb4));
LAB_00726f44:
              *(ushort *)(iVar14 + 0x6c) = uVar6;
              *(ushort *)(iVar14 + 0x6e) = puVar10[0xce];
            }
            FUN_004096a0(&DAT_00c4f132,0);
            if (*(short *)(*(int *)(local_14 + 0xb4) + 0x196) == 5) {
              *(byte *)(iVar14 + 0x91) =
                   *(byte *)(iVar14 + 0x91) ^
                   (*(char *)(*(int *)(local_14 + 0xb4) + 0x86) * '\b' ^ *(byte *)(iVar14 + 0x91)) &
                   0x18;
            }
            else {
              *(byte *)(iVar14 + 0x91) = *(byte *)(iVar14 + 0x91) & 0xe7;
            }
            *(byte *)(iVar14 + 0x90) = *(byte *)(iVar14 + 0x90) | 0x10;
            iVar11 = 0;
            *(byte *)(iVar14 + 0x91) =
                 *(byte *)(iVar14 + 0x91) ^
                 (*(byte *)(iVar8 + 0x14 + *(int *)(local_14 + 0xb4)) ^ *(byte *)(iVar14 + 0x91)) &
                 7;
            if (0 < *(int *)(iVar8 + 0x14 + *(int *)(local_14 + 0xb4))) {
              param_2 = (undefined2 *)(iVar14 + 0x60);
              do {
                if (local_1c == (void *)0xd2) break;
                if (*(int *)(*(int *)(local_14 + 0xb4) + ((int)local_1c + iVar11) * 4) == -1) {
                  *param_2 = 0;
                }
                else {
                  *param_2 = *(undefined2 *)
                              (*(int *)(local_14 + 0xb4) + ((int)local_1c + iVar11) * 4);
                }
                param_2 = param_2 + 1;
                iVar11 = iVar11 + 1;
              } while (iVar11 < *(int *)(iVar8 + 0x14 + *(int *)(local_14 + 0xb4)));
            }
            *(undefined2 *)(iVar14 + 0x96) =
                 *(undefined2 *)(iVar8 + 0x18 + *(int *)(local_14 + 0xb4));
            *(undefined2 *)(iVar14 + 0x98) =
                 *(undefined2 *)(iVar8 + 0x1c + *(int *)(local_14 + 0xb4));
            *(undefined2 *)(iVar14 + 0x9a) =
                 *(undefined2 *)(iVar8 + 0x20 + *(int *)(local_14 + 0xb4));
            *(undefined2 *)(iVar14 + 0x9c) =
                 *(undefined2 *)(iVar8 + 0x24 + *(int *)(local_14 + 0xb4));
            *(undefined2 *)(iVar14 + 0x9e) =
                 *(undefined2 *)(iVar8 + 0x28 + *(int *)(local_14 + 0xb4));
            *(undefined2 *)(iVar14 + 0xa0) =
                 *(undefined2 *)(iVar8 + 0x2c + *(int *)(local_14 + 0xb4));
            *(undefined2 *)(iVar14 + 0xa2) =
                 *(undefined2 *)(iVar8 + 0x30 + *(int *)(local_14 + 0xb4));
            *(undefined2 *)(iVar14 + 0xac) =
                 *(undefined2 *)(iVar8 + 0x40 + *(int *)(local_14 + 0xb4));
            *(undefined2 *)(iVar14 + 0xa6) =
                 *(undefined2 *)(iVar8 + 0x44 + *(int *)(local_14 + 0xb4));
            uVar16 = *(uint *)(param_1 + 0xc4);
            if ((uVar16 == 0) ||
               ((uint)((int)(*(int *)(param_1 + 0xcc) - uVar16) >> 2) <=
                (uint)((int)(*(int *)(param_1 + 200) - uVar16) >> 2))) {
              uVar4 = *(uint *)(param_1 + 200);
              if (uVar4 < uVar16) {
                FUN_004dd294();
              }
              FUN_006c7090(local_30,param_1 + 0xc0,uVar4,local_30 + 3);
            }
            else {
              piVar3 = *(int **)(param_1 + 200);
              *piVar3 = iVar14;
              *(int **)(param_1 + 200) = piVar3 + 1;
            }
            iVar11 = iVar8 + *(int *)(local_14 + 0xb4);
            uVar21 = *(undefined2 *)(iVar14 + 0x6c);
            uVar19 = *(undefined2 *)(iVar11 + 0x18);
            uVar7 = *(undefined4 *)(iVar11 + 8);
            goto LAB_0072712e;
          }
        }
      }
      local_18 = local_18 + 1;
      local_1c = (void *)((int)local_1c + 0x20);
      iVar8 = iVar8 + 0x80;
    } while ((int)local_1c < 0x72);
    local_8 = 0xffffffff;
    if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_60);
    }
    goto LAB_007275b8;
  }
  if (param_2 != (undefined2 *)0x1) goto LAB_007275b8;
  uVar16 = 0;
  if (*(int **)(param_1 + 0xec) != (int *)0x0) {
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    (**(code **)(**(int **)(param_1 + 0xec) + 0x20))(&local_58);
  }
  local_34 = 0;
  local_30[0] = 0;
  local_30[1] = 0;
  iVar8 = *(int *)(param_1 + 0xb4);
  sVar1 = *(short *)(iVar8 + 0x188);
  local_8 = 2;
  if (sVar1 == 2) {
    iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x98))(*(undefined4 *)(iVar8 + 0x18c));
    if (iVar8 != 0) {
      iVar8 = iVar8 + 0x30;
LAB_00727242:
      FUN_006acbb0(local_20,*(int *)(param_1 + 0xb4) + 400);
      local_30[3] = *(int *)(iVar8 + 4);
      local_30[2] = iVar8;
      cVar5 = FUN_006237b0(local_30 + 2);
      if (cVar5 != '\0') {
        iVar8 = FUN_0087bd80();
        if (*(uint *)(iVar8 + 0x1c) < 0x10) {
          iVar8 = iVar8 + 8;
        }
        else {
          iVar8 = *(int *)(iVar8 + 8);
        }
        FUN_004ff6b0(iVar8,0x23,local_38);
      }
    }
LAB_0072729a:
    if ((local_34 != 0) && ((local_30[0] - local_34) / 0x1c == 3)) {
      (**(code **)(*DAT_00d76b9c + 0x80))(0x1c);
      local_54 = 0;
      local_50 = 0;
      local_4c = 0;
      local_8._0_1_ = 3;
      iVar8 = FUN_004fb4e0(2);
      if (*(uint *)(iVar8 + 0x18) < 0x10) {
        iVar8 = iVar8 + 4;
      }
      else {
        iVar8 = *(int *)(iVar8 + 4);
      }
      FUN_004ff6b0(iVar8,0x3a,&local_58);
      local_1c = (void *)0xc366;
      param_2 = (undefined2 *)0x0;
      while ((local_18 = uVar16, local_54 != 0 &&
             (uVar4 = (local_50 - local_54) / 0x1c, uVar16 < uVar4))) {
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        local_8._0_1_ = 4;
        if (uVar4 <= uVar16) {
          FUN_004dd294();
        }
        if (*(uint *)(local_54 + 0x18 + (int)param_2) < 0x10) {
          iVar8 = local_54 + 4 + (int)param_2;
        }
        else {
          iVar8 = *(int *)(local_54 + 4 + (int)param_2);
        }
        FUN_004ff6b0(iVar8,0x20,local_48);
        if ((local_44 == 0) || ((uint)((local_40 - local_44) / 0x1c) < 2)) {
          FUN_004fdc20();
          uVar16 = uVar16 + 1;
          param_2 = (undefined2 *)((int)param_2 + 0x1c);
        }
        else {
          iVar8 = FUN_004fb4e0(0);
          iVar8 = FUN_00535f10(0,*(undefined4 *)(iVar8 + 0x14),"TextIndex",9);
          if (iVar8 == 0) {
            iVar8 = FUN_004fb4e0(1);
            if (*(uint *)(iVar8 + 0x18) < 0x10) {
              pcVar15 = (char *)(iVar8 + 4);
            }
            else {
              pcVar15 = *(char **)(iVar8 + 4);
            }
            lVar12 = _atol(pcVar15);
            uVar7 = (**(code **)(*DAT_00d7c4e4 + 0x44))(lVar12);
            FUN_00409840(uVar7);
            local_8._0_1_ = 5;
            FUN_0071cdb0(local_80,0);
            local_8._0_1_ = 4;
            if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_7c);
            }
          }
          iVar8 = FUN_004fb4e0(0);
          iVar8 = FUN_00535f10(0,*(undefined4 *)(iVar8 + 0x14),"GiveItem",8);
          if (iVar8 == 0) {
            iVar8 = FUN_004fb4e0(1);
            if (*(uint *)(iVar8 + 0x18) < 0x10) {
              pcVar15 = (char *)(iVar8 + 4);
            }
            else {
              pcVar15 = *(char **)(iVar8 + 4);
            }
            lVar12 = _atol(pcVar15);
            iVar8 = FUN_004fb4e0(2);
            if (*(uint *)(iVar8 + 0x18) < 0x10) {
              pcVar15 = (char *)(iVar8 + 4);
            }
            else {
              pcVar15 = *(char **)(iVar8 + 4);
            }
            lVar13 = _atol(pcVar15);
            iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x18))(lVar12);
            if (iVar8 != 0) {
              local_30[3] = FUN_00401370(0xf4);
              local_8._0_1_ = 6;
              if (local_30[3] == 0) {
                local_30[3] = 0;
              }
              else {
                local_30[3] = FUN_006c3880();
              }
              pvVar2 = local_1c;
              local_8._0_1_ = 4;
              if (local_30[3] != 0) {
                *(long *)(local_30[3] + 0x5c) = lVar12;
                if (1 < *(ushort *)(iVar8 + 0x19e)) {
                  *(short *)(local_30[3] + 0x6c) = (short)lVar13;
                }
                FUN_007236f0(local_1c,lVar12,0,*(undefined2 *)(local_30[3] + 0x6c));
                FUN_00ba9d20(local_30 + 3);
                local_1c = (void *)((int)pvVar2 + 1);
              }
            }
          }
          FUN_004fdc20();
          uVar16 = local_18 + 1;
          param_2 = (undefined2 *)((int)param_2 + 0x1c);
        }
      }
      *(undefined4 *)(local_14 + 0x124) = 0;
      *(undefined1 *)(local_14 + 0x120) = 1;
      *(undefined2 *)(local_14 + 300) = 0;
      if (local_54 != 0) {
        FUN_004fd590(local_54,local_50,&local_58,param_2);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_54);
      }
    }
  }
  else {
    if ((sVar1 == 1) || (sVar1 == 8)) {
      iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x94))(*(undefined4 *)(iVar8 + 0x18c));
      if (iVar8 != 0) {
        iVar8 = iVar8 + 0x54;
        goto LAB_00727242;
      }
      goto LAB_0072729a;
    }
    if (sVar1 == 3) {
      iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x9c))(*(undefined4 *)(iVar8 + 0x18c));
      if (iVar8 != 0) {
        iVar8 = iVar8 + 0x44;
        goto LAB_00727242;
      }
      goto LAB_0072729a;
    }
  }
  local_8 = 0xffffffff;
  if (local_34 != 0) {
    FUN_004fd590(local_34,local_30[0],local_38,param_2);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
LAB_007275b8:
  iVar8 = local_14;
  if (*(int *)(local_14 + 4) != 0) {
    uVar22 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar7 = FUN_009c0700(0x7d2);
    iVar14 = ___RTDynamicCast(uVar7,uVar17,pTVar18,pTVar20,uVar22);
    if (iVar14 == 0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0x7d2);
    }
    else {
      FUN_009c0f00(0);
    }
  }
  if (*(int *)(iVar8 + 4) != 0) {
    uVar22 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar7 = FUN_009c0700(0x7d3);
    iVar14 = ___RTDynamicCast(uVar7,uVar17,pTVar18,pTVar20,uVar22);
    if (iVar14 == 0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0x7d3);
    }
    else {
      FUN_009c0f00(1);
    }
  }
  if (*(int *)(iVar8 + 0x11c) != 0) {
    local_30[2] = 0x3ea;
    local_30[3] = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,local_30 + 2);
  }
  FUN_00723910(0);
  *(undefined1 *)(iVar8 + 0xd3) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_007276b0 @ 007276b0 (1563 bytes) ---

byte __thiscall FUN_007276b0(int *param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  errno_t eVar26;
  int iVar27;
  float10 fVar28;
  
  FUN_005ec360();
  cVar1 = FUN_005ec040(0x10);
  if ((cVar1 != '\0') && (eVar26 = __putenv_s("TZ","EST5EDT"), eVar26 == 0)) {
    FUN_004f6e1b();
  }
  bVar2 = FUN_009c0090(param_2);
  if (bVar2 == 0) {
    return 0;
  }
  bVar3 = FUN_006d36d0(param_1[1],0x3eb,0x2aa,"..\\ElfUIWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x3ec,0x2ab,"..\\ElfUIWnd.cpp");
  param_2 = (int *)0x0;
  bVar5 = FUN_006e3de0(&param_2,0x7d2,"..\\ElfUIWnd.cpp");
  bVar5 = bVar2 & bVar3 & bVar4 & bVar5;
  if (bVar5 != 0) {
    iVar27 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2a5);
    if (*(uint *)(iVar27 + 0x18) < 0x10) {
      iVar27 = iVar27 + 4;
    }
    else {
      iVar27 = *(int *)(iVar27 + 4);
    }
    FUN_009c15e0(iVar27);
    FUN_009c0f00(0);
  }
  bVar2 = FUN_006e3de0(&param_2,0x7d3,"..\\ElfUIWnd.cpp");
  bVar5 = bVar5 & bVar2;
  if (bVar5 != 0) {
    iVar27 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2a6);
    if (*(uint *)(iVar27 + 0x18) < 0x10) {
      iVar27 = iVar27 + 4;
    }
    else {
      iVar27 = *(int *)(iVar27 + 4);
    }
    FUN_009c15e0(iVar27);
    FUN_009c0f00(1);
  }
  fVar28 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x207);
  *(bool *)((int)param_1 + 0x156) =
       (NAN(fVar28) || NAN((float10)(float)PTR_00c46888)) ==
       (fVar28 == (float10)(float)PTR_00c46888);
  bVar2 = FUN_006d36d0(param_1[1],0x7d5,0x2a7,"..\\ElfUIWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x7d4,0x355,"..\\ElfUIWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0xc369,0x127,"..\\ElfUIWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x7dd,0x26b6,"..\\ElfUIWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x7de,0x26bb,"..\\ElfUIWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x7df,0x26ba,"..\\ElfUIWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x7e0,0x26c5,"..\\ElfUIWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x7e2,0x2d13,"..\\ElfUIWnd.cpp");
  bVar10 = bVar5 & bVar2 & bVar3 & bVar4 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10;
  if (*(char *)((int)param_1 + 0x156) == '\0') {
    bVar2 = FUN_006e3de0(&param_2,0x7e3,"..\\ElfUIWnd.cpp");
    bVar10 = bVar10 & bVar2;
    if (bVar10 != 0) {
      bVar2 = FUN_006d36d0(param_1[1],0x7e3,0x3c71,"..\\ElfUIWnd.cpp");
      bVar10 = bVar10 & bVar2;
      FUN_009c0f00(3);
    }
  }
  else {
    bVar2 = FUN_006d36d0(param_1[1],0x7e3,0x3c71);
    bVar10 = bVar10 & bVar2;
  }
  bVar2 = FUN_006d36d0(param_1[1],0x7e1,0x281c,"..\\ElfUIWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x32cb,0x281f,"..\\ElfUIWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x32c9,0x281d,"..\\ElfUIWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x32ca,0x281e,"..\\ElfUIWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x32ce,0x2822,"..\\ElfUIWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x32cc,0x2820,"..\\ElfUIWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x32cd,0x2821,"..\\ElfUIWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x36b1,0x2823,"..\\ElfUIWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x36b2,0x2824,"..\\ElfUIWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x36b3,0x2825,"..\\ElfUIWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0x36b4,0x3344,"..\\ElfUIWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],0x36b5,0x2829,"..\\ElfUIWnd.cpp");
  bVar15 = FUN_006d36d0(param_1[1],0x283d,0x2827,"..\\ElfUIWnd.cpp");
  bVar16 = FUN_006d36d0(param_1[1],0x283e,0x2828,"..\\ElfUIWnd.cpp");
  bVar17 = FUN_006d36d0(param_1[1],0x283f,0x282a,"..\\ElfUIWnd.cpp");
  bVar18 = FUN_006d36d0(param_1[1],0x2840,0x29d0,"..\\ElfUIWnd.cpp");
  bVar19 = FUN_006d36d0(param_1[1],0x2841,0x2b0f,"..\\ElfUIWnd.cpp");
  bVar20 = FUN_006d36d0(param_1[1],0x2843,0x2af6,"..\\ElfUIWnd.cpp");
  bVar21 = FUN_006d36d0(param_1[1],0x2844,0x3044,"..\\ElfUIWnd.cpp");
  bVar22 = FUN_006d36d0(param_1[1],0x2845,0x3400,"..\\ElfUIWnd.cpp");
  bVar23 = FUN_006d36d0(param_1[1],0x2842,0x2e96,"..\\ElfUIWnd.cpp");
  bVar24 = FUN_006e3e40(param_1 + 0x2f,0x138b,"..\\ElfUIWnd.cpp");
  bVar25 = FUN_006d6e80(param_1 + 0x3a,0x17d4,"..\\ElfUIWnd.cpp");
  bVar25 = bVar10 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar11 & bVar12
           & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 & bVar22
           & bVar23 & bVar24 & bVar25;
  cVar1 = FUN_006d6e80(param_1 + 0x3b,0x1b59,"..\\ElfUIWnd.cpp");
  if (cVar1 == '\0') {
    bVar25 = 0;
  }
  else {
    (**(code **)(*(int *)param_1[0x3b] + 0x38))(0);
  }
  FUN_0071d550();
  FUN_0071e6a0();
  param_2 = (int *)0x0;
  cVar1 = FUN_006d6e80(&param_2,0x138a,"..\\ElfUIWnd.cpp");
  if (cVar1 == '\0') {
    bVar25 = 0;
  }
  else {
    (**(code **)(*param_2 + 0x38))(0);
  }
  if (param_1[0x2d] != 0) {
    FUN_007249a0();
    if (*(char *)(param_1[0x2d] + 0x194) != '\0') {
      FUN_007269a0(0);
    }
    if ((*(char *)(param_1[0x2d] + 0x194) == '\0') && (*(char *)(param_1[0x2d] + 0x195) != '\0')) {
      FUN_007269a0(1);
    }
  }
  FUN_0071cab0();
  FUN_00722170();
  bVar2 = FUN_006d36d0(param_1[1],0xc351,0x2d96,"..\\ElfUIWnd.cpp");
  bVar3 = FUN_006d6e80(&param_2,50000,"..\\ElfUIWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0xc352,0x3349,"..\\ElfUIWnd.cpp");
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar25 & bVar2 & bVar3 & bVar4;
}



// --- FUN_00727cd0 @ 00727cd0 (160 bytes) ---

void __fastcall FUN_00727cd0(int param_1)

{
  char cVar1;
  int local_8;
  
  if (*(int *)(param_1 + 0xb4) != 0) {
    local_8 = param_1;
    FUN_007249a0();
    FUN_00723910(*(undefined4 *)(param_1 + 0x11c));
    local_8 = 0;
    cVar1 = FUN_006d6e80(&local_8,0x138a,"..\\ElfUIWnd.cpp");
    if ((cVar1 != '\0') && (*(char *)(local_8 + 0x20) == '\0')) {
      if (*(char *)(*(int *)(param_1 + 0xb4) + 0x194) != '\0') {
        FUN_00723910(0);
        FUN_007269a0(0);
      }
      if ((*(char *)(*(int *)(param_1 + 0xb4) + 0x194) == '\0') &&
         (*(char *)(*(int *)(param_1 + 0xb4) + 0x195) != '\0')) {
        FUN_00723910(0);
        FUN_007269a0(1);
      }
    }
  }
  return;
}



// --- FUN_00727d70 @ 00727d70 (2256 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00727d70(int *param_1,int *param_2)

{
  undefined2 uVar1;
  int *piVar2;
  void **ppvVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *******local_80 [5];
  uint local_6c;
  undefined1 local_68 [4];
  int local_64;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int *local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03f9b;
  local_10 = ExceptionList;
  iVar6 = param_1[0x2d];
  if ((iVar6 == 0) && (*param_2 != 0x1b8)) {
    return 1;
  }
  iVar7 = *param_2;
  if (0x146 < iVar7) {
    if (0x3e9 < iVar7) {
      if (iVar7 == 0x3ea) {
        ExceptionList = &local_10;
        cVar4 = FUN_009bf150();
        if (cVar4 == '\0') {
          ExceptionList = local_10;
          return 1;
        }
        FUN_007264e0();
        ExceptionList = local_10;
        return 1;
      }
      if (iVar7 != 0x3ec) {
        return 1;
      }
      ExceptionList = &local_10;
      cVar4 = FUN_009bf150();
      if (cVar4 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      FUN_00727cd0();
      ExceptionList = local_10;
      return 1;
    }
    if (iVar7 != 0x3e9) {
      if (iVar7 == 0x149) {
        if (param_1[0x56] != 0) {
          ExceptionList = &local_10;
          FUN_00409770(param_2[1]);
          local_8 = 2;
          if (local_6c < 0x10) {
            local_80[0] = local_80;
          }
          FUN_0063d4c0(1,0x1f,local_80[0]);
          if ((uint)param_1[0x5d] < 0x10) {
            local_50 = param_1 + 0x58;
          }
          else {
            local_50 = (int *)param_1[0x58];
          }
          local_58 = 2;
          local_54 = 0x27e9;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_58);
          FUN_00994050();
          param_1[0x56] = 0;
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        return 0;
      }
      if (iVar7 != 0x17b) {
        if (iVar7 != 0x1b8) {
          return 1;
        }
        ExceptionList = &local_10;
        param_1[0x2d] = 0;
        *(short *)(param_1 + 0x2c) = (short)param_2[1];
        FUN_0071c6a0();
        ExceptionList = local_10;
        return 1;
      }
      ExceptionList = &local_10;
      if (((DAT_00d77954 != 0) &&
          (ExceptionList = &local_10, *(char *)(DAT_00d77954 + 0xd0) == '\x03')) &&
         (ExceptionList = &local_10, *(int *)(DAT_00d77954 + 0xd4) == 3)) {
        ExceptionList = &local_10;
        FUN_00994050();
        FUN_0063d4c0(3,0x23,&DAT_00c4f132);
      }
      cVar4 = (**(code **)(*DAT_00d76b9c + 0x14))(0x6c);
      if (cVar4 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      FUN_0063d4c0(1,8,&DAT_00c4f132);
      local_24 = 0x3ea;
      local_20 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x6c,&local_24);
      ExceptionList = local_10;
      return 1;
    }
    ExceptionList = &local_10;
    cVar4 = FUN_009bf150();
    if (cVar4 != '\0') {
      local_2c = 0x3ea;
      local_28 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(param_1[4],&local_2c);
      ExceptionList = local_10;
      return 1;
    }
    FUN_0071e6a0();
    FUN_006a6be0(param_1[4]);
    uVar1 = *(undefined2 *)(param_1[0x2d] + 0x202);
    param_1[0x54] = 0;
    *(undefined2 *)(param_1 + 0x52) = uVar1;
    param_1[0x53] = 0;
    if (param_1[0x4c] != 0) {
      local_30 = (int)(short)param_1[0x2c];
      local_34 = 0x1b8;
      (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1[0x4c] + 0xa4),&local_34);
    }
    if (param_1[0x4e] != 0) {
      local_38 = (int)(short)param_1[0x2c];
      local_3c = 0x1b8;
      (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1[0x4e] + 0xa4),&local_3c);
    }
    if (param_1[0x4d] != 0) {
      local_40 = (int)(short)param_1[0x2c];
      local_44 = 0x1b8;
      (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1[0x4d] + 0xa4),&local_44);
    }
    if (param_1[0x4f] != 0) {
      local_48 = (int)(short)param_1[0x2c];
      local_4c = 0x1b8;
      (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1[0x4f] + 0xa4),&local_4c);
    }
    if (*(char *)(param_1[0x2d] + 0x19a) == '\0') {
      *(undefined1 *)(param_1 + 0x55) = 0;
    }
    param_2 = (int *)0x0;
    (**(code **)(*param_1 + 0x5c))(1);
    cVar4 = FUN_006d6e80(&param_2,0x138a,"..\\ElfUIWnd.cpp");
    if (cVar4 != '\0') {
      (**(code **)(*param_2 + 0x38))(0);
    }
    if ((int *)param_1[0x3b] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x3b] + 0x38))(0);
    }
    FUN_00727cd0();
    *(undefined1 *)(param_1[0x2d] + 0x19d) = 0;
    param_2 = (int *)0x0;
    cVar4 = FUN_00728740(&param_2,0x407,"..\\ElfUIWnd.cpp");
    if (cVar4 != '\0') {
      (**(code **)(*param_2 + 0x38))((short)param_1[0x2c] == 0);
    }
    cVar4 = FUN_00728740(&param_2,0x7e1,"..\\ElfUIWnd.cpp");
    if (cVar4 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    (**(code **)(*param_2 + 0x38))((short)param_1[0x2c] == 0);
    ExceptionList = local_10;
    return 1;
  }
  if (iVar7 == 0x146) {
    ExceptionList = &local_10;
    FUN_00409770(param_2[2]);
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_8 = 1;
    if (local_6c < 0x10) {
      local_80[0] = local_80;
    }
    FUN_004ff6b0(local_80[0],0x2c,local_68);
    if ((local_64 != 0) && ((local_60 - local_64) / 0x1c == 2)) {
      uVar5 = FUN_004fb4e0(1);
      FUN_004095b0(uVar5,0,0xffffffff);
      iVar6 = FUN_004fb4e0(1);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      iVar7 = FUN_004fb4e0(0);
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        iVar7 = iVar7 + 4;
      }
      else {
        iVar7 = *(int *)(iVar7 + 4);
      }
      FUN_00994090((char)piVar2[1],10,iVar7,iVar6);
      FUN_004fdc20();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
    FUN_004fdc20();
    FUN_006703d0();
    ExceptionList = local_10;
    return 0;
  }
  ppvVar3 = &local_10;
  switch(iVar7) {
  case 0x34:
    param_1[0x56] = param_2[1];
    break;
  case 0x90:
    ExceptionList = &local_10;
    cVar4 = FUN_009bf150();
    if ((cVar4 != '\0') && (iVar6 = FUN_00604210(), *(int *)(iVar6 + 0x114) == piVar2[1])) {
      FUN_00720fe0();
    }
    break;
  case 0xa9:
    ExceptionList = &local_10;
    FUN_00994050();
    if ((int *)param_1[0x56] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x56] + 0x28))();
    }
    param_1[0x56] = 0;
    break;
  case 0xb7:
    ExceptionList = &local_10;
    FUN_00726190();
    break;
  case 0xb8:
    param_2 = (int *)0x0;
    ExceptionList = &local_10;
    cVar4 = FUN_006e3de0(&param_2,0x7d2,"..\\ElfUIWnd.cpp");
    if (cVar4 != '\0') {
      FUN_009c0f00(0);
    }
    cVar4 = FUN_006e3de0(&param_2,0x7d3,"..\\ElfUIWnd.cpp");
    if (cVar4 != '\0') {
      FUN_009c0f00(1);
    }
    if (param_1[0x47] != 0) {
      local_1c = 0x3ea;
      local_18 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_1c);
    }
    FUN_00723910(0);
    FUN_0071d860();
    FUN_0071eb80();
    cVar4 = FUN_009bf150();
    if (cVar4 == '\0') {
      (**(code **)(*param_1 + 0x5c))(0);
      if ((param_1[0x2d] != 0) && (*(int *)(param_1[0x2d] + 0x390) == 7)) {
        FUN_006a71a0();
        (**(code **)(*(int *)param_1[0x2d] + 0x14))(0xfffffffd,0);
        FUN_006a90d0(_DAT_00d7136c);
        FUN_006a7f30();
        FUN_006a7020(1);
        FUN_006a6b30(0);
      }
    }
    break;
  case 0xb9:
    ExceptionList = &local_10;
    FUN_0071eb80();
    FUN_0071f600();
    break;
  case 0xba:
    ExceptionList = &local_10;
    cVar4 = FUN_009bf150();
    if (cVar4 != '\0') {
      FUN_00720330(piVar2[1],1);
    }
    break;
  case 0xbb:
    ExceptionList = &local_10;
    cVar4 = FUN_009bf150();
    if (cVar4 != '\0') {
      FUN_00720330(piVar2[1],0);
    }
    break;
  case 0xbc:
    ExceptionList = &local_10;
    FUN_0071d350();
    FUN_0071c9c0();
    break;
  case 0xbd:
    ExceptionList = &local_10;
    FUN_00720e90();
    break;
  case 0xbe:
    ExceptionList = &local_10;
    FUN_0071c8c0();
    break;
  case 0xbf:
    ExceptionList = &local_10;
    FUN_00726630();
    break;
  case 0xc1:
    *(short *)(param_1 + 0x3e) = (short)param_2[1];
    break;
  case 0xc2:
    ExceptionList = &local_10;
    FUN_0071f590(param_2[1]);
    break;
  case 0xc3:
    if (iVar6 == 0) {
      return 1;
    }
    ExceptionList = &local_10;
    FUN_006a6f20(0x14);
    cVar4 = FUN_009bf150();
    if (cVar4 != '\0') {
      (**(code **)(*(int *)param_1[0x2d] + 0x14))(0xc,0);
      FUN_0071eb80();
      ExceptionList = local_10;
      return 1;
    }
    goto LAB_00728019;
  case 0xc4:
    ExceptionList = &local_10;
    FUN_00721c10();
    break;
  case 0xc5:
    ExceptionList = &local_10;
    FUN_00994050();
    ppvVar3 = (void **)ExceptionList;
  case 0xca:
    ExceptionList = ppvVar3;
    param_2 = (int *)0x0;
    cVar4 = FUN_006e3de0(&param_2,0x283e,"..\\ElfUIWnd.cpp");
    if (cVar4 != '\0') {
      FUN_009c0f00(0);
    }
    break;
  case 0xc6:
    ExceptionList = &local_10;
    FUN_00994090((char)param_2[1],3,0,0);
    if ((char)piVar2[1] == '\x03') {
      local_14 = 0x178;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd2,&local_14);
    }
    break;
  case 199:
    ExceptionList = &local_10;
    FUN_00994090((char)param_2[1],7,0,0);
    break;
  case 0xcb:
    param_2 = (int *)0x0;
    ExceptionList = &local_10;
    cVar4 = FUN_006e3de0(&param_2,0x283e,"..\\ElfUIWnd.cpp");
    if (cVar4 != '\0') {
      FUN_009c0f00(3);
    }
    break;
  case 0xcc:
    if (iVar6 == 0) {
      return 1;
    }
    ExceptionList = &local_10;
    FUN_006a6f20(1);
    cVar4 = FUN_009bf150();
    if (cVar4 != '\0') {
      (**(code **)(*(int *)param_1[0x2d] + 0x14))(0xc,0);
      FUN_0071eb80();
      ExceptionList = local_10;
      return 1;
    }
LAB_00728019:
    FUN_006a71a0();
    (**(code **)(*(int *)param_1[0x2d] + 0x14))(0xfffffffd,0);
    FUN_006a90d0(_DAT_00d7136c);
    FUN_006a7f30();
    FUN_006a7020(1);
    FUN_006a6b30(0);
    FUN_0071eb80();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00728740 @ 00728740 (62 bytes) ---

uint __thiscall FUN_00728740(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = FUN_009c0700(param_3);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    FUN_009bfc70(param_4,param_3);
  }
  return (uint)(*param_2 != 0);
}



// --- FUN_00728780 @ 00728780 (86 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00728780(undefined4 *param_1,byte param_2)

{
  *param_1 = CConfirmWnd::vftable;
  if (param_1[0x37] == 0x2e) {
    _DAT_00d76de0 = 0;
  }
  else if (param_1[0x37] == 0x2f) {
    _DAT_00d76de4 = 0;
  }
  else {
    _DAT_00d76de8 = 0;
  }
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007287e0 @ 007287e0 (54 bytes) ---

undefined4 * __thiscall FUN_007287e0(undefined4 *param_1,byte param_2)

{
  *param_1 = CElfItemBindWnd::vftable;
  if (DAT_00d76dec == param_1) {
    DAT_00d76dec = (undefined4 *)0x0;
  }
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00728820 @ 00728820 (30 bytes) ---

undefined4 __thiscall FUN_00728820(undefined4 param_1,byte param_2)

{
  FUN_0071e930();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00728870 @ 00728870 (5 bytes) ---

undefined1 FUN_00728870(void)

{
  return 1;
}



// --- FUN_00728880 @ 00728880 (5 bytes) ---

undefined1 FUN_00728880(void)

{
  return 1;
}



// --- FUN_00728890 @ 00728890 (117 bytes) ---

undefined4 __thiscall FUN_00728890(int param_1,int param_2,int *param_3)

{
  if (param_2 == 12000) {
    *param_3 = 1;
    return 1;
  }
  if ((*(char *)(param_1 + 0xbc) != '\x02') || (param_2 != 0x2ee1)) {
    if (((10999 < param_2) && (param_2 < 0x2afd)) || (param_2 == 0x2ee1)) {
      *param_3 = (uint)(*(char *)(param_1 + 0xbc) != '\0') * 2 + 1;
      return 1;
    }
    if (param_2 != 0x4e21) {
      return 0;
    }
  }
  *param_3 = 1;
  return 1;
}



// --- FUN_00728910 @ 00728910 (144 bytes) ---

undefined4 * __fastcall FUN_00728910(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03fb8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CElfEquipWnd::vftable;
  FUN_009c0290(0xa3);
  FUN_009bf5a0();
  if (DAT_00d76e04 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CElfEquipWnd!","UI.log",
                 "..\\ElfAttackWnd.cpp",0x2e1);
  }
  DAT_00d76e04 = param_1;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  *(undefined1 *)((int)param_1 + 0xbd) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007289c0 @ 007289c0 (5 bytes) ---

undefined1 FUN_007289c0(void)

{
  return 1;
}



// --- FUN_007289d0 @ 007289d0 (5 bytes) ---

undefined1 FUN_007289d0(void)

{
  return 1;
}



// --- FUN_007289e0 @ 007289e0 (12 bytes) ---

undefined1 __fastcall FUN_007289e0(int param_1)

{
  *(undefined1 *)(param_1 + 0xbc) = 0;
  return 0;
}



// --- FUN_007289f0 @ 007289f0 (54 bytes) ---

undefined4 FUN_007289f0(short param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 == 5) {
    return 0xd2a9;
  }
  if (param_1 == 6) {
    return 0xd2aa;
  }
  if (param_1 == 7) {
    uVar1 = 0xd2ab;
  }
  return uVar1;
}



// --- FUN_00728a30 @ 00728a30 (70 bytes) ---

int FUN_00728a30(int param_1)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)(param_1 + -12000) >> 0x10);
  switch(param_1 + -12000) {
  case 0:
    return (uint)uVar1 << 0x10;
  case 1:
    return CONCAT22(uVar1,1);
  case 2:
    return CONCAT22(uVar1,5);
  case 3:
    return CONCAT22(uVar1,6);
  case 4:
    return CONCAT22(uVar1,7);
  case 5:
    return CONCAT22(uVar1,8);
  case 6:
    return CONCAT22(uVar1,9);
  default:
    return CONCAT22(uVar1,0xffff);
  }
}



// --- FUN_00728aa0 @ 00728aa0 (19 bytes) ---

bool FUN_00728aa0(int param_1)

{
  return *(int *)(param_1 + 0xa8) != 0;
}



// --- FUN_00728ac0 @ 00728ac0 (50 bytes) ---

int FUN_00728ac0(int param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(param_1 + 0xa4);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((((iVar1 != 0x24) && (iVar1 != 0x25)) && (iVar1 != 0x26)) &&
     (((iVar1 != 0x27 && (iVar1 != 0x28)) && (iVar1 != 0x29)))) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}



// --- FUN_00728b00 @ 00728b00 (278 bytes) ---

undefined4 * __fastcall FUN_00728b00(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03fca;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CElfAttackWnd::vftable;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  local_8 = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  FUN_009c0290(0xa2);
  FUN_009bf5a0();
  if (DAT_00d76e00 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CElfAttackWnd!","UI.log",
                 "..\\ElfAttackWnd.cpp",0x4e);
  }
  DAT_00d76e00 = param_1;
  param_1[0x30] = 0xffffffff;
  param_1[0x31] = 0xffffffff;
  param_1[0x32] = 0xffffffff;
  param_1[0x33] = 0xffffffff;
  param_1[0x34] = 0xffffffff;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00728c20 @ 00728c20 (440 bytes) ---

void __thiscall FUN_00728c20(int param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  clock_t cVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0xe4) != '\0') {
    piVar8 = (int *)(param_1 + 0xf0);
    local_8 = 5;
    iVar7 = 11000;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar12 = 0;
        pTVar11 = &CSlot::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar4 = FUN_009c0700(iVar7);
        iVar5 = ___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
        *(int *)(param_1 + 0xb8) = iVar5;
        if (iVar5 == 0) {
          FUN_009bfc70("..\\ElfAttackWnd.cpp",iVar7);
        }
        if (*(int *)(param_1 + 0xb8) != 0) {
          iVar5 = *(int *)(*(int *)(param_1 + 4) + 8);
          local_c = piVar8[1] + *(int *)(iVar5 + 0x10);
          local_10 = *(int *)(iVar5 + 0xc) + *piVar8;
          (**(code **)(**(int **)(param_1 + 0xb8) + 0x10))(&local_10);
          (**(code **)(**(int **)(param_1 + 0xb8) + 0x14))(param_1 + 0xe8);
        }
      }
      piVar8 = piVar8 + 2;
      iVar7 = iVar7 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  *(char *)(param_1 + 0xe4) = param_2;
  if (param_2 != '\0') {
    *(undefined4 *)(param_1 + 0xdc) = param_3;
    *(undefined4 *)(param_1 + 0xd8) = 8;
    iVar7 = 11000;
    piVar8 = (int *)(param_1 + 0xf0);
    _param_2 = 5;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar12 = 0;
        pTVar11 = &CSlot::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar4 = FUN_009c0700(iVar7);
        iVar5 = ___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
        *(int *)(param_1 + 0xb8) = iVar5;
        if (iVar5 == 0) {
          FUN_009bfc70("..\\ElfAttackWnd.cpp",iVar7);
        }
        if (*(int *)(param_1 + 0xb8) != 0) {
          iVar5 = *(int *)(*(int *)(param_1 + 4) + 8);
          iVar1 = *(int *)(*(int *)(param_1 + 0xb8) + 8);
          iVar2 = *(int *)(iVar1 + 0x10);
          iVar3 = *(int *)(iVar5 + 0x10);
          *piVar8 = *(int *)(iVar1 + 0xc) - *(int *)(iVar5 + 0xc);
          piVar8[1] = iVar2 - iVar3;
        }
      }
      iVar5 = *(int *)(*(int *)(param_1 + 0xb8) + 8);
      iVar1 = *(int *)(iVar5 + 0x18);
      iVar2 = *(int *)(iVar5 + 0x10);
      piVar8 = piVar8 + 2;
      iVar7 = iVar7 + 1;
      _param_2 = _param_2 + -1;
      *(int *)(param_1 + 0xe8) = *(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc);
      *(int *)(param_1 + 0xec) = iVar1 - iVar2;
    } while (_param_2 != 0);
    cVar6 = _clock();
    *(clock_t *)(param_1 + 0x118) = cVar6;
  }
  return;
}



// --- FUN_00728de0 @ 00728de0 (121 bytes) ---

void __thiscall
FUN_00728de0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CSlot::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(param_3);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xb8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfAttackWnd.cpp",param_3);
    }
    if (*(int *)(param_1 + 0xb8) != 0) {
      FUN_009c3970(param_2,param_4);
      *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x74) = param_5;
    }
  }
  return;
}



// --- FUN_00728e60 @ 00728e60 (137 bytes) ---

void __thiscall FUN_00728e60(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  uVar4 = 0;
  uVar5 = 0;
  uVar1 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CSlot::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(param_2);
    iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    *(int *)(param_1 + 0xb8) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfAttackWnd.cpp",param_2);
    }
    if (*(int *)(param_1 + 0xb8) != 0) {
      iVar3 = *(int *)(param_1 + 0xb8);
      uVar1 = *(undefined1 *)(iVar3 + 0x6f);
      uVar5 = *(undefined4 *)(iVar3 + 0x70);
      uVar4 = *(undefined4 *)(iVar3 + 0x74);
    }
  }
  FUN_00728de0(uVar1,param_3,uVar5,uVar4);
  return;
}



// --- FUN_00728ef0 @ 00728ef0 (535 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00728ef0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar6 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03ff4;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CSlot::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    ExceptionList = &local_10;
    uVar3 = FUN_009c0700(param_2);
    iVar4 = ___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    *(int *)(param_1 + 0xb8) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\ElfAttackWnd.cpp",uVar6);
    }
    if (*(int *)(param_1 + 0xb8) != 0) {
      FUN_009ecf20(param_4);
      param_2 = FUN_00455150(param_3);
      local_8 = 0;
      iVar4 = FUN_009bbd10(&param_2,1);
      local_8 = 0xffffffff;
      param_4 = param_2;
      if (param_2 != 0) {
        uVar2 = *(undefined2 *)(param_2 + -2);
        piVar5 = (int *)(param_2 + -8);
        LOCK();
        iVar1 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(param_4,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (iVar4 == 0) {
        FUN_009ecf20(0xd);
        param_2 = FUN_00455150("Slot32.dds");
        local_8 = 2;
        iVar4 = FUN_009bbd10(&param_2,1);
        local_8 = 0xffffffff;
        FUN_00401710();
        if (iVar4 != 0) {
          FUN_009c4920(iVar4);
          uVar6 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
          local_8 = 3;
          (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar6);
          local_8 = 0xffffffff;
          FUN_009d79a0();
        }
        FUN_009ecf70(DAT_00d4499c);
      }
      else {
        FUN_009c4920(iVar4);
        uVar6 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8 = 1;
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar6);
        local_8 = 0xffffffff;
        FUN_009d79a0();
      }
      FUN_009ecf70(DAT_00d4499c);
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00729110 @ 00729110 (169 bytes) ---

int * FUN_00729110(undefined4 param_1)

{
  int *piVar1;
  
  switch(param_1) {
  case 1:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2da6);
    return piVar1;
  case 2:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2da7);
    return piVar1;
  case 3:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2da8);
    return piVar1;
  case 4:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2da9);
    return piVar1;
  case 5:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2daa);
    return piVar1;
  case 6:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2dab);
    return piVar1;
  default:
    return DAT_00d7c4e4 + 1;
  }
}



// --- FUN_007291e0 @ 007291e0 (216 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007291e0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  undefined4 local_c;
  int local_8;
  
  iVar4 = 11000;
  local_8 = param_1;
  do {
    if (*(int *)(local_8 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CSlot::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(iVar4);
      iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\ElfAttackWnd.cpp",iVar4);
      }
      else {
        if (*(char *)(local_8 + 0xbc) == '\x02') {
          local_c = _DAT_00c468a0;
          cVar1 = (**(code **)(*DAT_00d76b9c + 0x44))(0,*(undefined4 *)(iVar3 + 0x1c),&local_c);
          if (cVar1 == '\0') goto LAB_0072928c;
          uVar2 = local_c;
          if (*(int *)(iVar3 + 0x50) == 3) {
            FUN_009c2110(0,0);
            uVar2 = local_c;
          }
        }
        else {
LAB_0072928c:
          uVar2 = _DAT_00c468a0;
          if (*(int *)(iVar3 + 0x50) == 3) goto LAB_007292a2;
        }
        FUN_009c35b0(uVar2);
      }
    }
LAB_007292a2:
    iVar4 = iVar4 + 1;
    if (0x2afc < iVar4) {
      return;
    }
  } while( true );
}



// --- FUN_007292c0 @ 007292c0 (538 bytes) ---

undefined4 __thiscall FUN_007292c0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar2 < 0x7919) {
    if (uVar2 == 31000) {
      piVar1 = (int *)(param_1 + 0xa4);
      cVar3 = FUN_006e3de0(piVar1,0x7919,"..\\ElfAttackWnd.cpp");
      if (cVar3 != '\0') {
        cVar3 = FUN_006d6e80((undefined4 *)(param_1 + 0xac),11000,"..\\ElfAttackWnd.cpp");
        if (cVar3 != '\0') {
          if (*(int *)(*piVar1 + 0x3c) == 0) {
            FUN_009c0f00(1);
            cVar3 = FUN_006e3de0(piVar1,31000,"..\\ElfAttackWnd.cpp");
            if (cVar3 != '\0') {
              FUN_009c0f00(0);
            }
            *(undefined1 *)(param_1 + 0xbd) = 0;
          }
          else {
            FUN_009c0f00(0);
            cVar3 = FUN_006e3de0(piVar1,31000,"..\\ElfAttackWnd.cpp");
            if (cVar3 != '\0') {
              FUN_009c0f00(1);
            }
            *(undefined1 *)(param_1 + 0xbd) = 1;
          }
          (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(*(undefined1 *)(param_1 + 0xbd));
          return 1;
        }
      }
    }
    else {
      if (uVar2 == 30000) {
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xa3,&local_c);
        return 1;
      }
      if (uVar2 == 0x7594) {
        local_18 = 0xd8;
        local_14 = 0xa3;
        local_10 = 0x2d89;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
        return 1;
      }
    }
  }
  else if (uVar2 == 0x7919) {
    piVar1 = (int *)(param_1 + 0xa4);
    cVar3 = FUN_006e3de0(piVar1,31000,"..\\ElfAttackWnd.cpp");
    if (cVar3 != '\0') {
      cVar3 = FUN_006d6e80((undefined4 *)(param_1 + 0xac),11000,"..\\ElfAttackWnd.cpp");
      if (cVar3 != '\0') {
        if (*(int *)(*piVar1 + 0x3c) == 1) {
          FUN_009c0f00(0);
          cVar3 = FUN_006e3de0(piVar1,0x7919,"..\\ElfAttackWnd.cpp");
          if (cVar3 != '\0') {
            FUN_009c0f00(1);
          }
          *(undefined1 *)(param_1 + 0xbd) = 0;
        }
        else {
          FUN_009c0f00(1);
          cVar3 = FUN_006e3de0(piVar1,0x7919,"..\\ElfAttackWnd.cpp");
          if (cVar3 != '\0') {
            FUN_009c0f00(0);
          }
          *(undefined1 *)(param_1 + 0xbd) = 1;
        }
        (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(*(undefined1 *)(param_1 + 0xbd));
      }
    }
  }
  return 1;
}



// --- FUN_007294e0 @ 007294e0 (282 bytes) ---

undefined4 __thiscall FUN_007294e0(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) == 0) {
    return 0;
  }
  if ((((param_2 == 12000) || (param_2 == 0x2ee1)) || (param_2 == 0x2ee2)) ||
     (((param_2 == 0x2ee3 || (param_2 == 0x2ee4)) || ((param_2 == 0x2ee5 || (param_2 == 0x2ee6))))))
  {
    cVar1 = FUN_006e3e40((int *)(param_1 + 0xb8),param_2,"..\\ElfAttackWnd.cpp");
    if (cVar1 != '\0') {
      iVar2 = FUN_006948f0(0,*(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c));
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) != 0)) {
        *param_3 = 2;
        return 1;
      }
    }
  }
  else if (((param_2 == 0x2f44) || (param_2 == 0x2f45)) || (param_2 == 0x2f46)) {
    cVar1 = FUN_006e3e40((int *)(param_1 + 0xb8),param_2,"..\\ElfAttackWnd.cpp");
    if (((cVar1 != '\0') && (iVar2 = *(int *)(*(int *)(param_1 + 0xb8) + 0x1c), iVar2 != 0)) &&
       (iVar2 != 0xff)) {
      *param_3 = 3;
      return 1;
    }
  }
  else if (7 < param_2 - 22000U) {
    return 0;
  }
  *param_3 = 1;
  return 1;
}



// --- FUN_00729600 @ 00729600 (338 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00729600(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  TypeDescriptor *pTVar4;
  undefined4 uVar5;
  
  param_3 = param_3 + param_2;
  if (*(int *)(param_1 + 4) != 0) {
    uVar5 = 0;
    pTVar4 = &CText::RTTI_Type_Descriptor;
    uVar3 = 0xd3e25400000000;
    uVar1 = FUN_009c0700(param_4);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,uVar5);
    *(int *)(param_1 + 0xa8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfAttackWnd.cpp",param_4);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      if ((param_4 != 0x55f6) && (param_4 != 0x55f7)) {
        iVar2 = **(int **)(param_1 + 0xa8);
        if (param_2 < 0) {
          FUN_004fea80(&DAT_00c89c54,param_3,0xff,1);
          (**(code **)(iVar2 + 0x48))();
          return;
        }
        if (param_2 < 1) {
          FUN_004fea80(&DAT_00c89c54,param_3,0xffffff,1);
          (**(code **)(iVar2 + 0x48))();
          return;
        }
        FUN_004fea80(&DAT_00c89c54,param_3,0x40ff00,1);
        (**(code **)(iVar2 + 0x48))();
        return;
      }
      if (param_2 < 0) {
        uVar1 = 0xff;
      }
      else if (param_2 < 1) {
        uVar1 = 0xffffff;
      }
      else {
        uVar1 = 0x40ff00;
      }
      iVar2 = **(int **)(param_1 + 0xa8);
      FUN_004fea80("%.02f",(double)((float)param_3 * _DAT_00c48178),uVar1,1);
      (**(code **)(iVar2 + 0x48))();
    }
  }
  return;
}



// --- FUN_00729760 @ 00729760 (165 bytes) ---

undefined4 FUN_00729760(int param_1,char param_2)

{
  int iVar1;
  char cVar2;
  
  if ((param_2 == '\0') &&
     ((((iVar1 = *(int *)(param_1 + 0xa4), iVar1 == 0x24 || (iVar1 == 0x25)) || (iVar1 == 0x26)) ||
      (((iVar1 == 0x27 || (iVar1 == 0x28)) || (iVar1 == 0x29)))))) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0xa4);
  if ((((iVar1 != 0x1e) && (iVar1 != 0x1f)) &&
      ((iVar1 != 6 &&
       ((((iVar1 != 7 && (iVar1 != 8)) && (iVar1 != 9)) && ((iVar1 != 10 && (iVar1 != 0xb)))))))) &&
     (((iVar1 != 0xc && ((iVar1 != 0xd && (iVar1 != 0xe)))) &&
      ((((iVar1 != 0x10 && (((iVar1 != 0x12 && (iVar1 != 0x36)) && (iVar1 != 0x37)))) &&
        (((iVar1 != 0x38 && (iVar1 != 0x3b)) && (iVar1 != 0x3c)))) &&
       (cVar2 = FUN_00728ac0(param_1), cVar2 == '\0')))))) {
    return 0;
  }
  return 1;
}



// --- FUN_00729810 @ 00729810 (731 bytes) ---

void __thiscall FUN_00729810(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  clock_t cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CSlot::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar1 = FUN_009c0700(12000);
    iVar2 = ___RTDynamicCast(uVar1,uVar7,pTVar8,pTVar9,uVar10);
    *(int *)(param_1 + 0xb8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfAttackWnd.cpp",12000);
    }
    if ((*(int *)(param_1 + 0xb8) != 0) && ((*(int **)(param_1 + 0xb8))[0x14] == 3)) {
      (**(code **)(**(int **)(param_1 + 0xb8) + 8))(param_2,0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CSlot::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar1 = FUN_009c0700(0x2ee1);
    iVar2 = ___RTDynamicCast(uVar1,uVar7,pTVar8,pTVar9,uVar10);
    *(int *)(param_1 + 0xb8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfAttackWnd.cpp",0x2ee1);
    }
    if ((*(int *)(param_1 + 0xb8) != 0) && ((*(int **)(param_1 + 0xb8))[0x14] == 3)) {
      (**(code **)(**(int **)(param_1 + 0xb8) + 8))(param_2,0);
    }
  }
  iVar2 = 11000;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CSlot::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar1 = FUN_009c0700(iVar2);
      iVar3 = ___RTDynamicCast(uVar1,uVar7,pTVar8,pTVar9,uVar10);
      *(int *)(param_1 + 0xb8) = iVar3;
      if (iVar3 == 0) {
        FUN_009bfc70("..\\ElfAttackWnd.cpp",iVar2);
      }
      if ((*(int *)(param_1 + 0xb8) != 0) && ((*(int **)(param_1 + 0xb8))[0x14] == 3)) {
        (**(code **)(**(int **)(param_1 + 0xb8) + 8))(param_2,0);
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x2afd);
  if (*(char *)(param_1 + 0xe4) != '\0') {
    local_14 = *(undefined4 *)(param_1 + 0xd8);
    cVar4 = _clock();
    iVar2 = cVar4 - *(int *)(param_1 + 0x118);
    iVar2 = (int)((ulonglong)((longlong)iVar2 * 0x77777777) >> 0x20) - iVar2;
    piVar6 = (int *)(param_1 + 0xd8);
    *piVar6 = *piVar6 + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 2;
    if (*piVar6 < 0) {
      FUN_00728c20(0,0);
      FUN_007291e0();
      return;
    }
    iVar2 = *(int *)(param_1 + 0xd8) * 2;
    local_10 = iVar2;
    if (0 < *(int *)(param_1 + 0xdc)) {
      param_2 = -((*(int *)(param_1 + 0xdc) * iVar2) / 2);
      local_c = *(int *)(param_1 + 0xd8) * -2;
      local_8 = 11000;
      piVar6 = (int *)(param_1 + 0xf0);
      do {
        if (*(int *)(param_1 + 4) != 0) {
          uVar10 = 0;
          pTVar9 = &CSlot::RTTI_Type_Descriptor;
          pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar7 = 0;
          uVar1 = FUN_009c0700(local_8);
          iVar3 = ___RTDynamicCast(uVar1,uVar7,pTVar8,pTVar9,uVar10);
          *(int *)(param_1 + 0xb8) = iVar3;
          if (iVar3 == 0) {
            FUN_009bfc70("..\\ElfAttackWnd.cpp",local_8);
          }
          if (*(int *)(param_1 + 0xb8) != 0) {
            local_18 = *(int *)(param_1 + 0xec) + iVar2;
            local_1c = *(int *)(param_1 + 0xe8) + iVar2;
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x14))(&local_1c);
            iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
            local_24 = param_2 + *piVar6 + *(int *)(iVar2 + 0xc);
            local_20 = (piVar6[1] + *(int *)(iVar2 + 0x10)) - *(int *)(param_1 + 0xd8);
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x10))(&local_24);
            param_2 = param_2 - local_c;
            iVar2 = local_10;
          }
        }
        iVar5 = local_8 + 1;
        iVar3 = local_8 + -10999;
        piVar6 = piVar6 + 2;
        local_8 = iVar5;
      } while (iVar3 < *(int *)(param_1 + 0xdc));
    }
    *(undefined4 *)(param_1 + 0xd8) = local_14;
  }
  FUN_007291e0();
  return;
}



// --- FUN_00729b00 @ 00729b00 (81 bytes) ---

char * FUN_00729b00(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_1);
  if (iVar1 == 0) {
    return "Slot32.dds";
  }
  if (0xf < *(uint *)(iVar1 + 0x1c)) {
    pcVar2 = (char *)FUN_004fea80("%s.dds",*(undefined4 *)(iVar1 + 8));
    return pcVar2;
  }
  pcVar2 = (char *)FUN_004fea80("%s.dds",iVar1 + 8);
  return pcVar2;
}



// --- FUN_00729b60 @ 00729b60 (930 bytes) ---

void __fastcall FUN_00729b60(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  char *pcVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int local_8;
  
  cVar1 = *(char *)(param_1 + 0xbc);
  if (cVar1 == '\x01') {
    FUN_00728ef0(12000,"normal91.dds",0xf);
    iVar6 = 11000;
    piVar4 = (int *)(param_1 + 0xc0);
    do {
      iVar2 = *piVar4;
      if (iVar2 == -1) {
        uVar11 = 0xf;
        pcVar9 = "normal097.dds";
      }
      else if (iVar2 == 0) {
        uVar11 = 0xd;
        pcVar9 = "Slot32.dds";
      }
      else {
        uVar11 = 0xf;
        pcVar9 = (char *)FUN_00729b00(iVar2);
      }
      FUN_00728ef0(iVar6,pcVar9,uVar11);
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar6 < 0x2afd);
    if (*(int *)(param_1 + 0xd4) == 0) {
      uVar11 = 0xd;
      pcVar9 = "Slot32.dds";
    }
    else {
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(int *)(param_1 + 0xd4));
      if (iVar6 == 0) {
        uVar11 = 0xf;
        pcVar9 = "Slot32.dds";
      }
      else {
        if (*(uint *)(iVar6 + 0x1c) < 0x10) {
          iVar6 = iVar6 + 8;
        }
        else {
          iVar6 = *(int *)(iVar6 + 8);
        }
        pcVar9 = (char *)FUN_004fea80("%s.dds",iVar6);
        uVar11 = 0xf;
      }
    }
    FUN_00728ef0(0x2ee1,pcVar9,uVar11);
    if (*(int *)(param_1 + 4) != 0) {
      uVar12 = 0;
      pTVar10 = &CSlot::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar11 = FUN_009c0700(0x2ee1);
      iVar6 = ___RTDynamicCast(uVar11,uVar7,pTVar8,pTVar10,uVar12);
      *(int *)(param_1 + 0xb8) = iVar6;
      if (iVar6 == 0) {
        FUN_009bfc70("..\\ElfAttackWnd.cpp",0x2ee1);
      }
      if ((*(int *)(param_1 + 0xb8) != 0) && (*(int *)(*(int *)(param_1 + 0xb8) + 0x50) != 3)) {
        FUN_009c2280(1,1);
        return;
      }
    }
  }
  else {
    if (cVar1 == '\0') {
      FUN_00728ef0(12000,"normal92.dds",0xf);
      iVar6 = 11000;
      puVar5 = (undefined4 *)(param_1 + 0xc0);
      local_8 = 5;
      do {
        FUN_00728de0(0,iVar6,0,0);
        uVar7 = 0xf;
        uVar11 = FUN_004fea80("normal05%d.dds",*puVar5,0xf);
        FUN_00728ef0(iVar6,uVar11,uVar7);
        puVar5 = puVar5 + 1;
        iVar6 = iVar6 + 1;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      FUN_00728c20(0,0);
      FUN_00728de0(0,0x2ee1,0,0);
      if (*(int *)(param_1 + 4) != 0) {
        uVar12 = 0;
        pTVar10 = &CSlot::RTTI_Type_Descriptor;
        pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar7 = 0;
        uVar11 = FUN_009c0700(0x2ee1);
        iVar6 = ___RTDynamicCast(uVar11,uVar7,pTVar8,pTVar10,uVar12);
        *(int *)(param_1 + 0xb8) = iVar6;
        if (iVar6 == 0) {
          FUN_009bfc70("..\\ElfAttackWnd.cpp",0x2ee1);
        }
        if (*(int *)(param_1 + 0xb8) != 0) {
          FUN_009c2280(0,1);
        }
      }
      uVar7 = 0xf;
      uVar11 = FUN_004fea80("normal05%d.dds",*(undefined4 *)(param_1 + 0xd4),0xf);
      FUN_00728ef0(0x2ee1,uVar11,uVar7);
      return;
    }
    if (cVar1 == '\x02') {
      FUN_00728ef0(12000,"normal93.dds",0xf);
      pcVar9 = "normal95.dds";
      if (*(int *)(param_1 + 0x11c) != 0) {
        pcVar9 = "normal94.dds";
      }
      FUN_00728ef0(0x2ee1,pcVar9,0xf);
      local_8 = 11000;
      iVar6 = 0;
      do {
        puVar5 = (undefined4 *)(param_1 + 0xb8);
        cVar1 = FUN_006e3e40(puVar5,local_8,"..\\ElfAttackWnd.cpp");
        if (cVar1 != '\0') {
          iVar2 = FUN_00604210();
          if (*(int *)(iVar2 + 0x14a4 + iVar6) == 0) {
            FUN_006d1940(*puVar5);
          }
          else {
            iVar2 = FUN_00604210();
            FUN_006d4440(*puVar5,*(undefined4 *)(iVar2 + 0x14a4 + iVar6));
          }
          FUN_00604210();
          iVar2 = FUN_00604210();
          if (*(int *)(iVar2 + 0x14a8 + iVar6) != -1) {
            FUN_00605bf0();
            uVar3 = FUN_00621aa0();
            iVar2 = FUN_00604210();
            if (*(uint *)(iVar2 + 0x14a8 + iVar6) <= uVar3) {
              FUN_006d1940(*(undefined4 *)(param_1 + 0xb8));
              FUN_006d1a90(*(undefined4 *)(param_1 + 0xb8),"normal097.dds",0xf);
            }
          }
          FUN_00728de0(0,local_8,0,0);
        }
        local_8 = local_8 + 1;
        iVar6 = iVar6 + 8;
      } while (iVar6 < 0x21);
      FUN_00728de0(0,0x2ee1,0,0);
      FUN_00728c20(0,0);
      cVar1 = FUN_006e3e40(param_1 + 0xb8,0x2ee1,"..\\ElfAttackWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c2280(0,1);
      }
    }
  }
  return;
}



// --- FUN_00729f10 @ 00729f10 (910 bytes) ---

void __thiscall FUN_00729f10(int param_1,undefined4 *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar10 = 0;
  FUN_00603a70(0);
  iVar2 = FUN_00624c70(uVar10);
  if (iVar2 == 0) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xa2,&local_c);
    return;
  }
  cVar1 = *(char *)(param_1 + 0xbc);
  if (cVar1 != '\x01') {
    if (cVar1 != '\0') {
      if (cVar1 == '\x02') {
        *(uint *)(param_1 + 0x11c) = param_3;
      }
      FUN_00729b60();
      return;
    }
    *(uint *)(param_1 + 0xd4) = param_3;
    *(undefined4 *)(param_1 + 0xc0) = *param_2;
    *(undefined4 *)(param_1 + 0xc4) = param_2[1];
    *(undefined4 *)(param_1 + 200) = param_2[2];
    *(undefined4 *)(param_1 + 0xcc) = param_2[3];
    *(undefined4 *)(param_1 + 0xd0) = param_2[4];
    FUN_00729b60();
    return;
  }
  if (-1 < (int)param_3) {
    cVar1 = FUN_006e3e40(param_1 + 0xb8,0x2ee1,"..\\ElfAttackWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c2280(1,1);
    }
    *(uint *)(param_1 + 0xd4) = param_3;
    FUN_00728de0(0,0x2ee1,0,0);
    iVar2 = 0x2afb;
    piVar4 = param_2 + 4;
    param_3 = 4;
    do {
      if (*piVar4 != -1) {
        FUN_00728e60(iVar2,iVar2 + 1);
      }
      piVar4 = piVar4 + -1;
      iVar2 = iVar2 + -1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    FUN_00728de0(0,11000,0,0);
    *(undefined4 *)(param_1 + 0xc0) = *param_2;
    *(undefined4 *)(param_1 + 0xc4) = param_2[1];
    *(undefined4 *)(param_1 + 200) = param_2[2];
    *(undefined4 *)(param_1 + 0xcc) = param_2[3];
    *(undefined4 *)(param_1 + 0xd0) = param_2[4];
    FUN_00729b60();
    return;
  }
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(uint *)(param_1 + 0xd4) = param_3 & 0x7fffffff;
  *(undefined4 *)(param_1 + 0xc0) = *param_2;
  puVar5 = (uint *)(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0xc4) = param_2[1];
  *(undefined4 *)(param_1 + 200) = param_2[2];
  *(undefined4 *)(param_1 + 0xcc) = param_2[3];
  param_3 = 0;
  *(undefined4 *)(param_1 + 0xd0) = param_2[4];
  cVar1 = FUN_006e3e40(param_1 + 0xb8,0x2ee1,"..\\ElfAttackWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c2280(0,1);
    FUN_009c2110(3,0);
  }
  if (((int)*puVar5 < 0) && (*puVar5 != 0xffffffff)) {
    param_3 = 1;
  }
  if ((*(int *)(param_1 + 0xc4) < 0) && (*(int *)(param_1 + 0xc4) != -1)) {
    param_3 = param_3 + 1;
  }
  if ((*(int *)(param_1 + 200) < 0) && (*(int *)(param_1 + 200) != -1)) {
    param_3 = param_3 + 1;
  }
  if ((*(int *)(param_1 + 0xcc) < 0) && (*(int *)(param_1 + 0xcc) != -1)) {
    param_3 = param_3 + 1;
  }
  if ((*(int *)(param_1 + 0xd0) < 0) && (*(int *)(param_1 + 0xd0) != -1)) {
    param_3 = param_3 + 1;
  }
  iVar2 = param_3 + -3;
  iVar3 = 11000;
  param_2 = (undefined4 *)0x5;
  do {
    if (((int)*puVar5 < 0) && (*puVar5 != 0xffffffff)) {
      cVar1 = FUN_006e3e40(param_1 + 0xb8,iVar3,"..\\ElfAttackWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c2110(3,0);
      }
      *puVar5 = *puVar5 & 0x7fffffff;
      uVar10 = 1;
      iVar7 = iVar2;
    }
    else {
      iVar7 = 0;
      uVar10 = 0;
    }
    FUN_00728de0(uVar10,iVar3,iVar7,0);
    if (*puVar5 != 0xffffffff) {
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
    }
    puVar5 = puVar5 + 1;
    iVar3 = iVar3 + 1;
    param_2 = (undefined4 *)((int)param_2 + -1);
  } while (param_2 != (undefined4 *)0x0);
  FUN_00728de0(1,0x2ee1,3,0);
  FUN_00728c20(1,param_3);
  if (iVar2 == 0) {
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    pcVar6 = "elf00c01";
  }
  else if (iVar2 == 1) {
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    pcVar6 = "elf00c02";
  }
  else {
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    pcVar6 = "elf00c03";
  }
  uVar9 = 0;
  uVar8 = 0;
  uVar10 = FUN_004fea80("%s%s.wav","sound\\",pcVar6,0,0);
  FUN_006c86d0(uVar10,uVar8,uVar9);
  FUN_00729b60();
  return;
}



// --- FUN_0072a2a0 @ 0072a2a0 (86 bytes) ---

undefined4 __thiscall FUN_0072a2a0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 == 0x153) {
    iVar1 = param_2[1];
    *(undefined1 *)(param_1 + 0xbc) = *(undefined1 *)(iVar1 + 0x14);
    FUN_00729f10(iVar1 + 0x1c,*(undefined4 *)(iVar1 + 0x18));
  }
  else {
    if (iVar1 == 0x3ea) {
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (iVar1 == 0x3ec) {
      FUN_00729b60();
      return 1;
    }
  }
  return 1;
}



// --- FUN_0072a300 @ 0072a300 (317 bytes) ---

undefined4 FUN_0072a300(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar3 = 0;
  FUN_00603a70(0);
  iVar1 = FUN_00624c70(uVar3);
  if (iVar1 == 0) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xa3,&local_c);
    return 1;
  }
  switch(iVar2 + -12000) {
  case 0:
    uVar3 = 0;
    break;
  case 1:
    uVar3 = 1;
    break;
  case 2:
    uVar3 = 5;
    break;
  case 3:
    uVar3 = 6;
    break;
  case 4:
    uVar3 = 7;
    break;
  case 5:
    uVar3 = 8;
    break;
  case 6:
    uVar3 = 9;
    break;
  default:
    goto switchD_0072a376_default;
  }
  iVar2 = FUN_00604210();
  if (((*(int *)(iVar2 + 0x208) != 0) && (iVar2 = FUN_006948f0(0,uVar3), iVar2 != 0)) &&
     (*(int *)(iVar2 + 0x5c) != 0)) {
    if (*(int *)(iVar1 + 0x390) != 0) {
      local_8 = FUN_005f96d0(0x2552);
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
      return 1;
    }
    FUN_00698920(6,uVar3,0,0,0xffffffff,0xffffffff);
  }
switchD_0072a376_default:
  return 1;
}



// --- FUN_0072a460 @ 0072a460 (253 bytes) ---

undefined4 __thiscall FUN_0072a460(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_c;
  int local_8;
  
  iVar4 = *(int *)(*(int *)(param_2 + 8) + 4);
  local_8 = param_1;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar5 = 0;
  FUN_00603a70(0);
  iVar3 = FUN_00624c70(uVar5);
  iVar1 = local_8;
  if (iVar4 - 12000U < 7) {
    cVar2 = FUN_006e3e40((int *)(param_1 + 0xb8),iVar4,"..\\ElfAttackWnd.cpp");
    if ((cVar2 != '\0') && (*(char *)(*(int *)(param_1 + 0xb8) + 0x6d) == '\0')) {
      iVar4 = FUN_00604210();
      if (*(int *)(iVar4 + 0x208) != 0) {
        iVar4 = FUN_006948f0(0,*(undefined4 *)(param_2 + 0x1c));
        if ((iVar4 != 0) && (*(int *)(iVar4 + 0x5c) != 0)) {
          if ((iVar3 == 0) || (*(int *)(iVar3 + 0x390) == 0)) {
            *(undefined1 *)(iVar1 + 0xbc) = 1;
            return 1;
          }
          local_8 = FUN_005f96d0(0x2552);
          local_c = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
          (**(code **)(*DAT_00d76b9c + 0x80))(2);
        }
      }
    }
  }
  return 0;
}



// --- FUN_0072a560 @ 0072a560 (205 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0072a610) */

uint __thiscall FUN_0072a560(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04006;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar2 = FUN_009c0090(param_2);
  if ((char)uVar2 != '\0') {
    local_8 = 0;
    uVar1 = FUN_00728ef0(12000,"normal92.dds",0xf);
    piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
    local_18 = (*piVar3 - piVar3[2]) + -0x28 + DAT_00d71354;
    local_14 = (piVar3[1] - piVar3[3]) + -0x46 + DAT_00d71358;
    uVar4 = (**(code **)(*param_1 + 0x1c))(&local_18,0);
    ExceptionList = local_10;
    return CONCAT31((int3)((uint)uVar4 >> 8),uVar1) & 0xffffff01;
  }
  ExceptionList = local_10;
  return uVar2;
}



// --- FUN_0072a630 @ 0072a630 (1122 bytes) ---

undefined4 __thiscall FUN_0072a630(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04048;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 == 20000) {
    local_1c = 0xd8;
    local_18 = 0xa2;
    local_14 = 0x2d88;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_1c);
    ExceptionList = local_10;
    return 1;
  }
  if (uVar1 == 0x4e21) {
    param_2 = 0x3e9;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x113,&param_2);
    ExceptionList = local_10;
    return 1;
  }
  if (uVar1 == 30000) {
    if (*(char *)(param_1 + 0xbc) != '\0') {
      local_20 = 0xf;
      local_24 = 0;
      local_34 = local_34 & 0xffffff00;
      ExceptionList = &local_10;
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = 0;
      FUN_00639670(2,0,0,0,local_38);
      local_8 = 0xffffffff;
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34);
      }
      if (DAT_00d75738 == 0) {
        FUN_005ef280();
      }
      uVar6 = 0;
      uVar5 = 0;
      uVar4 = FUN_004fea80("%s%s.wav","sound\\","UI022",0,0);
      FUN_006c86d0(uVar4,uVar5,uVar6);
      ExceptionList = local_10;
      return 1;
    }
  }
  else if (uVar1 == 0x7531) {
    if (*(char *)(param_1 + 0xbc) == '\0') {
      ExceptionList = &local_10;
      uVar4 = FUN_00409840(&DAT_00c4f132);
      local_8 = 1;
      FUN_00639670(2,0,0,0,uVar4);
      local_8 = 0xffffffff;
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34);
      }
      if (DAT_00d75738 == 0) {
        FUN_005ef280();
      }
      uVar6 = 0;
      uVar5 = 0;
      uVar4 = FUN_004fea80("%s%s.wav","sound\\","UI022",0,0);
      FUN_006c86d0(uVar4,uVar5,uVar6);
      ExceptionList = local_10;
      return 1;
    }
  }
  else if (uVar1 == 12000) {
    if (*(char *)(param_1 + 0xbc) != '\0') {
      ExceptionList = &local_10;
      uVar4 = FUN_00409840(&DAT_00c4f132);
      local_8 = 2;
      FUN_00639670(4,0,0,0,uVar4);
      local_8 = 0xffffffff;
      FUN_006703d0();
      if (DAT_00d75738 == 0) {
        FUN_005ef280();
      }
      uVar6 = 0;
      uVar5 = 0;
      uVar4 = FUN_004fea80("%s%s.wav","sound\\","UI022",0,0);
      FUN_006c86d0(uVar4,uVar5,uVar6);
      ExceptionList = local_10;
      return 1;
    }
  }
  else {
    if (uVar1 == 0x2ee1) {
      if (*(char *)(param_1 + 0xbc) == '\0') {
        ExceptionList = &local_10;
        cVar3 = FUN_006e3e40(param_1 + 0xb8,0x2ee1,"..\\ElfAttackWnd.cpp");
        if (cVar3 != '\0') {
          FUN_009c2110(3,0);
        }
        uVar5 = FUN_00409840(&DAT_00c4f132);
        uVar4 = *(undefined4 *)(param_1 + 0xd4);
        local_8 = 3;
        uVar6 = 3;
      }
      else {
        if (*(char *)(param_1 + 0xbc) != '\x02') {
          return 1;
        }
        ExceptionList = &local_10;
        cVar3 = FUN_006e3e40(param_1 + 0xb8,0x2ee1,"..\\ElfAttackWnd.cpp");
        if (cVar3 != '\0') {
          FUN_009c2110(3,0);
        }
        uVar5 = FUN_00409840(&DAT_00c4f132);
        uVar4 = 0;
        local_8 = 4;
        uVar6 = 6;
      }
      FUN_00639670(uVar6,uVar4,0,0,uVar5);
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 < 11000) {
      return 1;
    }
    if (0x2afc < uVar1) {
      return 1;
    }
    if (*(char *)(param_1 + 0xbc) == '\0') {
      ExceptionList = &local_10;
      cVar3 = FUN_006e3e40(param_1 + 0xb8,uVar1,"..\\ElfAttackWnd.cpp");
      if (cVar3 != '\0') {
        FUN_009c2110(3,0);
      }
      uVar4 = FUN_00409840(&DAT_00c4f132);
      local_8 = 5;
      FUN_00639670(3,*(undefined4 *)(param_1 + -0xab20 + uVar1 * 4),0,0,uVar4);
    }
    else {
      if (*(char *)(param_1 + 0xbc) != '\x02') {
        return 1;
      }
      ExceptionList = &local_10;
      cVar3 = FUN_006e3e40((int *)(param_1 + 0xb8),uVar1,"..\\ElfAttackWnd.cpp");
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0xb8) + 0x1c);
      if (iVar2 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      cVar3 = (**(code **)(*DAT_00d76b9c + 0x38))(0,iVar2);
      if (cVar3 != '\0') {
        ExceptionList = local_10;
        return 1;
      }
      FUN_009c2110(3,0);
      uVar4 = FUN_00409840(&DAT_00c4f132);
      local_8 = 6;
      FUN_00639670(5,uVar1 - 11000,0,0,uVar4);
    }
    FUN_006703d0();
  }
  ExceptionList = local_10;
  return 1;
}



