// === GrandFantasia.exe FULL DECOMPILE batch_0524.c (funcs 20921..20960 / 52225) ===

// --- FUN_009c9d40 @ 009c9d40 (551 bytes) ---

void __fastcall FUN_009c9d40(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  int local_18;
  uint *local_14;
  int local_10;
  int local_c;
  uint *local_8;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    if (*(int *)(param_1 + 100) < 1) {
      return;
    }
    if (*(int *)(param_1 + 0x70) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
    }
    iVar5 = *(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x68);
    if (iVar5 < iVar1) {
      piVar2 = (int *)FUN_009cd680(iVar5);
      iVar1 = *piVar2;
      if (*(int *)(iVar1 + 0x14) < *(int *)(param_1 + 100)) {
        *(int *)(param_1 + 100) = *(int *)(iVar1 + 0x14);
      }
      iVar5 = FUN_0060d750(*(undefined4 *)(param_1 + 100));
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      local_10 = iVar5;
      local_c = FUN_004fe6e0(DAT_00d44060,iVar1,iVar5 - iVar1);
      local_c = local_c + iVar1;
      if (*(char *)(param_1 + 0xd8) != '\0') {
        FUN_0070b760(&local_18);
        puVar6 = local_14;
        while( true ) {
          local_8 = *(uint **)(param_1 + 0x44);
          if (local_8 < *(uint **)(param_1 + 0x40)) {
            FUN_004dd294();
          }
          if ((local_18 == 0) || (local_18 != param_1 + 0x3c)) {
            FUN_004dd294();
          }
          iVar5 = local_10;
          local_14 = puVar6;
          if (puVar6 == local_8) break;
          if (local_18 == 0) {
            FUN_004dd294();
          }
          if ((*(uint **)(local_18 + 8) <= puVar6) &&
             (FUN_004dd294(), *(uint **)(local_18 + 8) <= puVar6)) {
            FUN_004dd294();
          }
          if (*(int *)(param_1 + 100) == puVar6[1] + 2 + *puVar6) {
            if (*(uint **)(local_18 + 8) <= puVar6) {
              FUN_004dd294();
            }
            *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + (-2 - puVar6[1]);
            if (*(uint **)(local_18 + 8) <= puVar6) {
              FUN_004dd294();
            }
            if (*puVar6 < *(uint *)(param_1 + 0xac)) {
              puVar3 = (undefined4 *)FUN_00754880();
              *(undefined4 *)(param_1 + 0xac) = *puVar3;
            }
            FUN_009c6040(*(undefined4 *)(param_1 + 0x68));
            FUN_009d2cd0(param_1);
            return;
          }
          if (*(uint **)(local_18 + 8) <= puVar6) {
            FUN_004dd294();
          }
          puVar6 = puVar6 + 2;
        }
      }
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + (local_c - iVar5);
      FUN_009c6040(*(undefined4 *)(param_1 + 0x68));
      FUN_009d2cd0(param_1);
      return;
    }
  }
  else {
    if ((*(int *)(param_1 + 100) < 1) && (0 < *(int *)(param_1 + 0x68) + *(int *)(param_1 + 0x58)))
    {
      *(undefined4 *)(param_1 + 100) = 100000;
      FUN_009c9b20();
      return;
    }
    iVar1 = *(int *)(param_1 + 0x68) + *(int *)(param_1 + 0x58);
    if (*(int *)(param_1 + 0x70) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
    }
    if (iVar1 < iVar5) {
      piVar2 = (int *)FUN_009cd680(iVar1);
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        puVar3 = (undefined4 *)(iVar1 + 4);
        puVar4 = puVar3;
        if (0xf < *(uint *)(iVar1 + 0x18)) {
          puVar4 = (undefined4 *)*puVar3;
        }
        if (0xf < *(uint *)(iVar1 + 0x18)) {
          puVar3 = (undefined4 *)*puVar3;
        }
        iVar5 = (int)puVar4 + (*(int *)(param_1 + 100) - (int)puVar3);
        iVar1 = FUN_004fe6e0(DAT_00d44060,puVar3,iVar5);
        *(int *)(param_1 + 100) = *(int *)(param_1 + 100) - (iVar5 - iVar1);
      }
    }
  }
  FUN_009d2cd0(param_1);
  return;
}



// --- FUN_009c9f70 @ 009c9f70 (577 bytes) ---

void __fastcall FUN_009c9f70(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int local_10;
  int *local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    if (*(int *)(param_1 + 0x70) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
    }
    iVar4 = *(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x68);
    if (iVar4 < iVar1) {
      piVar2 = (int *)FUN_009cd680(iVar4);
      local_8 = *piVar2;
      if (*(int *)(local_8 + 0x14) <= *(int *)(param_1 + 100)) {
        return;
      }
      if (*(char *)(param_1 + 0xd8) == '\0') {
LAB_009ca0d2:
        if (*(uint *)(local_8 + 0x18) < 0x10) {
          iVar1 = local_8 + 4;
        }
        else {
          iVar1 = *(int *)(local_8 + 4);
        }
        iVar1 = FUN_004fe6a0(DAT_00d44060,*(int *)(param_1 + 100) + iVar1);
        *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + iVar1;
      }
      else {
        FUN_0070b760(&local_10);
        iVar1 = local_10;
        piVar2 = local_c;
        while( true ) {
          local_c = *(int **)(param_1 + 0x44);
          if (local_c < *(int **)(param_1 + 0x40)) {
            FUN_004dd294();
          }
          if ((iVar1 == 0) || (iVar1 != param_1 + 0x3c)) {
            FUN_004dd294();
          }
          if (piVar2 == local_c) goto LAB_009ca0d2;
          if (iVar1 == 0) {
            FUN_004dd294();
          }
          if (*(int **)(iVar1 + 8) <= piVar2) {
            FUN_004dd294();
          }
          if (*(int *)(param_1 + 100) == *piVar2) break;
          if (*(int **)(iVar1 + 8) <= piVar2) {
            FUN_004dd294();
          }
          piVar2 = piVar2 + 2;
        }
        if (*(int **)(iVar1 + 8) <= piVar2) {
          FUN_004dd294();
        }
        *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + piVar2[1] + 2;
        FUN_0070b610(&local_10,0,*(short *)(param_1 + 100) - *(short *)(param_1 + 0xac));
        if ((local_10 < *(int *)(*(int *)(param_1 + 8) + 0xc)) ||
           (*(int *)(*(int *)(param_1 + 8) + 0x14) < local_10)) {
          if (*(int **)(iVar1 + 8) <= piVar2) {
            FUN_004dd294();
          }
          *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + piVar2[1] + 2;
          if (*(uint *)(local_8 + 0x18) < 0x10) {
            iVar1 = local_8 + 4;
          }
          else {
            iVar1 = *(int *)(local_8 + 4);
          }
          iVar1 = FUN_004fe6a0(DAT_00d44060,*(int *)(param_1 + 0xac) + iVar1);
          *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + iVar1;
        }
      }
      FUN_009c6040(*(undefined4 *)(param_1 + 0x68));
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x68);
    if (*(int *)(param_1 + 0x70) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
    }
    if (iVar1 < iVar4) {
      piVar2 = (int *)FUN_009cd680(iVar1);
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        iVar4 = *(int *)(param_1 + 100);
        if ((iVar4 < *(int *)(iVar1 + 0x14)) &&
           ((iVar4 < 1 || (pcVar3 = (char *)FUN_0060d750(iVar4), *pcVar3 != '\n')))) {
          if (*(uint *)(iVar1 + 0x18) < 0x10) {
            iVar1 = iVar1 + 4;
          }
          else {
            iVar1 = *(int *)(iVar1 + 4);
          }
          iVar1 = FUN_004fe6a0(DAT_00d44060,*(int *)(param_1 + 100) + iVar1);
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + iVar1;
          FUN_009d2cd0(param_1);
          return;
        }
        if (*(int *)(param_1 + 0x70) == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
        }
        if (iVar1 <= *(int *)(param_1 + 0x58) + 1 + *(int *)(param_1 + 0x68)) {
          return;
        }
        *(undefined4 *)(param_1 + 100) = 0;
        FUN_009c9c20();
        return;
      }
    }
  }
  FUN_009d2cd0(param_1);
  return;
}



// --- FUN_009ca1c0 @ 009ca1c0 (1559 bytes) ---

void __thiscall FUN_009ca1c0(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  char local_454 [1023];
  undefined1 local_55;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  uint local_2c;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pcVar6 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b3c9;
  local_10 = ExceptionList;
  uVar4 = *(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x68);
  if (*(uint *)(param_1 + 0xa4) < uVar4) {
    return;
  }
  if (*(int *)(param_1 + 0x70) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
  }
  if (*(uint *)(param_1 + 0xa4) < uVar2) {
    return;
  }
  ExceptionList = &local_10;
  local_34 = FUN_009c76d0(uVar4,1);
  if (local_34 == 0) {
    FUN_004fe8f0(0,"Edit ERROR : Character OP error!","UI.log","..\\Edit.cpp",0x164);
    ExceptionList = local_10;
    return;
  }
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar4 = (int)pcVar3 - (int)(param_2 + 1);
  if (0x3ff < uVar4) {
    uVar4 = 0x400;
  }
  iVar9 = 0;
  if (*(int *)(param_1 + 0x5c) != 0) {
    iVar10 = 0;
    iVar9 = 0;
    if (0 < (int)(uVar4 - 1)) {
      do {
        if ((param_2[iVar9] == '\r') && (param_2[iVar9 + 1] == '\n')) {
          iVar9 = iVar9 + 1;
        }
        local_454[iVar10] = param_2[iVar9];
        iVar9 = iVar9 + 1;
        iVar10 = iVar10 + 1;
      } while (iVar9 < (int)(uVar4 - 1));
    }
    local_454[iVar10] = param_2[iVar9];
    uVar4 = iVar10 + 1;
    local_2c = uVar4;
    if (uVar4 == 0x400) {
      local_55 = 0;
    }
    else {
      local_454[iVar10 + 1] = '\0';
    }
    uVar2 = 0;
    if (*(int *)(param_1 + 0x70) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
    }
    if (*(uint *)(param_1 + 0xa4) <= uVar5) {
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      local_8._0_1_ = 0;
      local_8._1_3_ = 0;
      for (; (iVar9 = *(int *)(param_1 + 0x70), iVar9 != 0 &&
             (uVar2 < (uint)(*(int *)(param_1 + 0x74) - iVar9 >> 2))); uVar2 = uVar2 + 1) {
        if ((iVar9 == 0) || ((uint)(*(int *)(param_1 + 0x74) - iVar9 >> 2) <= uVar2)) {
          FUN_004dd294();
        }
        FUN_009cb8d0(*(undefined4 *)(*(int *)(param_1 + 0x70) + uVar2 * 4));
      }
      uVar4 = *(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x68);
      if ((local_24 == 0) || ((uint)((local_20 - local_24) / 0x3c) <= uVar4)) {
        FUN_004dd294();
      }
      iVar9 = local_24 + uVar4 * 0x3c;
      pcVar6 = local_454;
      if (*(uint *)(local_24 + 0x14 + uVar4 * 0x3c) < *(uint *)(param_1 + 100)) {
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        FUN_00404210(local_454,(int)pcVar6 - (int)(local_454 + 1));
      }
      else {
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        FUN_009caed0(*(uint *)(param_1 + 100),local_454,(int)pcVar6 - (int)(local_454 + 1));
      }
      uVar4 = FUN_009c53f0(iVar9);
      if (*(uint *)(param_1 + 0xa8) < uVar4) {
        iVar9 = FUN_004ff830(&DAT_00c455b4,0,1);
        if (iVar9 == -1) {
          local_14 = *(int *)(param_1 + 0x58) + 1 + *(int *)(param_1 + 0x68);
          param_2 = (char *)(local_14 * 0x3c);
          while( true ) {
            uVar4 = local_14;
            if (local_24 == 0) {
              ExceptionList = local_10;
              return;
            }
            if ((uint)((local_20 - local_24) / 0x3c) <= local_14) break;
            pcVar6 = local_454;
            local_3c = 0xf;
            local_40 = 0;
            local_50 = local_50 & 0xffffff00;
            do {
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            FUN_004096a0(local_454,(int)pcVar6 - (int)(local_454 + 1));
            local_8._0_1_ = 1;
            if ((local_24 == 0) || ((uint)((local_20 - local_24) / 0x3c) <= uVar4)) {
              FUN_004dd294();
            }
            iVar9 = FUN_009c53f0(param_2 + local_24);
            iVar10 = FUN_009c53f0(local_54);
            local_8._0_1_ = 0;
            if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_50);
            }
            if ((uint)(iVar9 + iVar10) <= *(uint *)(param_1 + 0xa8)) goto LAB_009ca535;
            local_14 = local_14 + 1;
            param_2 = param_2 + 0x3c;
          }
        }
        if (local_24 == 0) {
          ExceptionList = local_10;
          return;
        }
        FUN_009cb110(local_24,local_20,local_28,param_2);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_24);
      }
LAB_009ca535:
      local_8 = 0xffffffff;
      uVar4 = local_2c;
      if (local_24 != 0) {
        FUN_009cb110(local_24,local_20,local_28,param_2);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_24);
      }
    }
    pcVar6 = local_454;
    if (*(uint *)(local_34 + 0x14) < *(uint *)(param_1 + 100)) {
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_00404210(local_454,(int)pcVar6 - (int)(local_454 + 1));
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + uVar4;
      FUN_009c9260(1);
    }
    else {
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_009caed0(*(uint *)(param_1 + 100),local_454,(int)pcVar6 - (int)(local_454 + 1));
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + uVar4;
      FUN_009c9260(1);
    }
    goto LAB_009ca7d7;
  }
  param_2 = (char *)0x0;
  if ((int)uVar4 < 1) {
LAB_009ca610:
    local_454[(int)param_2] = '\0';
  }
  else {
    iVar10 = -(int)pcVar6;
    do {
      cVar1 = *pcVar6;
      if ((cVar1 == '\r') || (cVar1 == '\n')) break;
      param_2 = (char *)((int)param_2 + 1);
      pcVar6[(int)(local_454 + iVar10)] = cVar1;
      iVar9 = iVar9 + 1;
      pcVar6 = pcVar6 + 1;
    } while (iVar9 < (int)uVar4);
    if (param_2 != (char *)0x400) goto LAB_009ca610;
    local_55 = 0;
  }
  iVar9 = local_34;
  pcVar6 = local_454;
  if (*(uint *)(local_34 + 0x14) < *(uint *)(param_1 + 100)) {
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_00404210(local_454,(int)pcVar6 - (int)(local_454 + 1));
  }
  else {
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_009caed0(*(uint *)(param_1 + 100),local_454,(int)pcVar6 - (int)(local_454 + 1));
  }
  local_14 = *(uint *)(param_1 + 100);
  *(uint *)(param_1 + 100) = local_14 + (int)param_2;
  if ((*(byte *)(param_1 + 0xb4) & 2) != 0) {
    if (*(uint *)(iVar9 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar9 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar9 + 4);
    }
    uVar4 = _atol(pcVar6);
    iVar10 = *(int *)(param_1 + 0xbc);
    if ((iVar10 <= (int)uVar4 >> 0x1f) &&
       (((iVar10 < (int)uVar4 >> 0x1f || (*(uint *)(param_1 + 0xb8) < uVar4)) && (-1 < iVar10)))) {
      uVar7 = FUN_004fea80(&DAT_00c89c54,*(uint *)(param_1 + 0xb8),iVar10);
      FUN_005000d0(uVar7);
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(iVar9 + 0x14);
    }
    if ((int)uVar4 < *(int *)(param_1 + 0xc0)) {
      pcVar3 = (char *)FUN_004fea80(&DAT_00c89c54,*(int *)(param_1 + 0xc0));
      pcVar6 = pcVar3;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(iVar9 + 0x14);
    }
  }
  uVar7 = DAT_00d44060;
  if (*(uint *)(param_1 + 0xa0) < *(uint *)(iVar9 + 0x14)) {
    uVar4 = local_14;
    if (local_14 <= *(uint *)(param_1 + 0xa0)) {
      do {
        local_14 = uVar4;
        iVar10 = FUN_00403d50();
        iVar10 = FUN_004fe6a0(uVar7,iVar10 + uVar4);
        uVar4 = uVar4 + iVar10;
      } while (uVar4 <= *(uint *)(param_1 + 0xa0));
    }
    *(uint *)(param_1 + 100) = local_14;
    piVar11 = (int *)(iVar9 + 4);
    piVar8 = piVar11;
    if (0xf < *(uint *)(iVar9 + 0x18)) {
      piVar8 = (int *)*piVar11;
    }
    FUN_004ff920(*(int *)(iVar9 + 0x14) + (int)piVar8,iVar9);
    if (0xf < *(uint *)(iVar9 + 0x18)) {
      piVar11 = (int *)*piVar11;
    }
    FUN_004ff920(piVar11,iVar9);
    local_2c = local_14;
    local_30 = local_18;
    FUN_004ff9e0(*(undefined4 *)(param_1 + 100));
    FUN_005fa090(&local_30,local_30,local_2c,local_38,local_34);
  }
  FUN_009c6040(*(undefined4 *)(param_1 + 0x68));
LAB_009ca7d7:
  FUN_009d2cd0(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_009ca800 @ 009ca800 (316 bytes) ---

undefined4 __thiscall FUN_009ca800(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  BOOL BVar4;
  byte TestChar;
  
  if ((*(int *)(param_1 + 8) != 0) && (*(char *)(*(int *)(param_1 + 8) + 0x94) != '\0')) {
    return 1;
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    return 1;
  }
  if (*(char *)(param_1 + 0xda) == '\0') {
    switch(param_2 & 0xff) {
    case 8:
    case 9:
    case 0xd:
    case 0x1b:
      break;
    default:
      TestChar = (byte)param_2;
      if ((0x1f < TestChar) &&
         (((*(byte *)(param_1 + 0xb4) & 2) == 0 || ((0x2f < TestChar && (TestChar < 0x3a)))))) {
        if ((DAT_00d44060 == 0x36a) &&
           (iVar3 = FUN_009c76d0(*(int *)(param_1 + 0x68) + *(int *)(param_1 + 0x58),0), iVar3 != 0)
           ) {
          if (*(uint *)(iVar3 + 0x18) < 0x10) {
            iVar3 = iVar3 + 4;
          }
          else {
            iVar3 = *(int *)(iVar3 + 4);
          }
          cVar2 = FUN_004fe790(iVar3,*(undefined4 *)(param_1 + 100),param_2);
          if (cVar2 == '\0') {
            return 1;
          }
        }
        if (DAT_00d77a98 == 0) {
          BVar4 = IsDBCSLeadByteEx(DAT_00d44060,TestChar);
          DAT_00d77a98 = TestChar;
          DAT_00d77a99 = 0;
          TestChar = DAT_00d77a99;
          if (BVar4 != 0) {
            return 1;
          }
        }
        DAT_00d77a99 = TestChar;
        uVar1 = *(undefined4 *)(param_1 + 100);
        FUN_009ca1c0(&DAT_00d77a98);
        FUN_009c58c0(uVar1);
        DAT_00d77a98 = 0;
        iVar3 = ___RTDynamicCast(*(undefined4 *)(param_1 + 0xc),0,&CWnd::RTTI_Type_Descriptor,
                                 &CContainerWnd::RTTI_Type_Descriptor,0);
        (**(code **)(**(int **)(iVar3 + 0x24) + 0x68))(param_1,param_2,param_3);
      }
    }
    return 1;
  }
  return 1;
}



// --- FUN_009ca960 @ 009ca960 (490 bytes) ---

void __fastcall FUN_009ca960(int param_1)

{
  int iVar1;
  int *piVar2;
  char *_Dst;
  char *_Src;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  rsize_t _SizeInBytes;
  undefined1 local_30 [28];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b3db;
  local_10 = ExceptionList;
  iVar1 = *(int *)(param_1 + 0x5c);
  if (iVar1 != 1) {
    if (iVar1 == 0) {
      iVar1 = 0;
      if (*(int *)(param_1 + 0x70) != 0) {
        iVar1 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
      }
      iVar6 = *(int *)(param_1 + 0x68) + *(int *)(param_1 + 0x58);
      if (iVar6 < iVar1) {
        ExceptionList = &local_10;
        piVar2 = (int *)FUN_009cd680(iVar6);
        local_14 = *piVar2;
        iVar1 = *(int *)(local_14 + 0x14);
        _SizeInBytes = iVar1 + 1;
        _Dst = (char *)FUN_004013f0(_SizeInBytes);
        if (_Dst == (char *)0x0) {
          ExceptionList = local_10;
          return;
        }
        if (*(uint *)(local_14 + 0x18) < 0x10) {
          _Src = (char *)(local_14 + 4);
        }
        else {
          _Src = *(char **)(local_14 + 4);
        }
        _strcpy_s(_Dst,_SizeInBytes,_Src);
        _Dst[iVar1] = '\0';
        FUN_009c8130(0xd,_Dst);
        FUN_00401430(_Dst);
        ExceptionList = local_10;
        return;
      }
    }
    else if (iVar1 == 3) {
      iVar1 = *(int *)(param_1 + 0x68) + *(int *)(param_1 + 0x58);
      local_14 = iVar1 + 1;
      if (*(uint *)(param_1 + 0xa4) <= local_14) {
        return;
      }
      if (*(int *)(param_1 + 0x70) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
      }
      if (*(uint *)(param_1 + 0xa4) < uVar3) {
        return;
      }
      ExceptionList = &local_10;
      iVar6 = FUN_0070b5c0();
      if (iVar6 == *(int *)(param_1 + 0xa4)) {
        FUN_009d5630(iVar1);
        iVar6 = FUN_0070b5e0(&DAT_00c455b4,0);
        if (iVar6 != -1) {
          ExceptionList = local_10;
          return;
        }
        FUN_009d5630(iVar1);
        uVar4 = FUN_006030b0(local_30,*(undefined4 *)(param_1 + 100),0xffffffff);
        local_8 = 0;
        puVar5 = (undefined4 *)FUN_009d5630(local_14);
        iVar1 = FUN_009c53f0(uVar4);
        iVar6 = FUN_009c53f0(*puVar5);
        uVar3 = *(uint *)(param_1 + 0xa8);
        local_8 = 0xffffffff;
        FUN_006703d0();
        if (uVar3 < (uint)(iVar1 + iVar6)) {
          ExceptionList = local_10;
          return;
        }
      }
      FUN_009ca1c0(&DAT_00c455b4);
      ExceptionList = local_10;
      return;
    }
    ExceptionList = &local_10;
    iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 0xc),0,&CWnd::RTTI_Type_Descriptor,
                             &CContainerWnd::RTTI_Type_Descriptor,0);
    (**(code **)(**(int **)(iVar1 + 0x24) + 0x68))(param_1,0xd,0);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009cab50 @ 009cab50 (165 bytes) ---

undefined4 __thiscall FUN_009cab50(int param_1,undefined4 param_2)

{
  if ((*(char *)(param_1 + 0x20) != '\0') && (*(char *)(param_1 + 0xda) == '\0')) {
    switch((char)param_2) {
    case '\b':
      FUN_009c9980();
      break;
    case '\t':
    case '\x1b':
      FUN_009c8130(param_2,0);
      return 1;
    default:
      return 0;
    case '\r':
      FUN_009ca960();
      return 1;
    case '!':
    case '\"':
      break;
    case '#':
      FUN_009c97c0();
      return 1;
    case '$':
      FUN_009c9780();
      return 1;
    case '%':
      FUN_009c9d40();
      return 1;
    case '&':
      FUN_009c9b20();
      return 1;
    case '\'':
      FUN_009c9f70();
      return 1;
    case '(':
      FUN_009c9c20();
      return 1;
    case '.':
      FUN_009c95c0();
      return 1;
    }
  }
  return 1;
}



// --- FUN_009cac50 @ 009cac50 (92 bytes) ---

void FUN_009cac50(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x3c) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 0x3c);
  return;
}



// --- FUN_009cacb0 @ 009cacb0 (54 bytes) ---

void __thiscall FUN_009cacb0(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  iVar3 = param_1[1];
  if (iVar2 == 0) {
    FUN_004dd294();
  }
  uVar1 = iVar3 + param_3 * 4;
  if ((*(uint *)(iVar2 + 8) < uVar1) || (uVar1 < *(uint *)(iVar2 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = iVar2;
  return;
}



// --- FUN_009cacf0 @ 009cacf0 (65 bytes) ---

void __fastcall FUN_009cacf0(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x34)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x20));
  }
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_009cad40 @ 009cad40 (394 bytes) ---

int __thiscall FUN_009cad40(int param_1,uint param_2,int param_3,uint param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint _MaxCount;
  
  if ((*(uint *)(param_1 + 0x14) < param_2) || (*(uint *)(param_3 + 0x14) < param_4)) {
    FUN_004f9494();
  }
  uVar1 = *(int *)(param_3 + 0x14) - param_4;
  _MaxCount = param_5;
  if (uVar1 < param_5) {
    _MaxCount = uVar1;
  }
  if (-*(int *)(param_1 + 0x14) - 1U <= _MaxCount) {
    FUN_004f9455();
  }
  if (_MaxCount != 0) {
    uVar1 = *(int *)(param_1 + 0x14) + _MaxCount;
    if (uVar1 == 0xffffffff) {
      FUN_004f9455();
    }
    if (*(uint *)(param_1 + 0x18) < uVar1) {
      FUN_00403ef0(uVar1,*(undefined4 *)(param_1 + 0x14));
    }
    else if (uVar1 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        *(undefined1 *)(param_1 + 4) = 0;
        return param_1;
      }
      **(undefined1 **)(param_1 + 4) = 0;
      return param_1;
    }
    if (uVar1 != 0) {
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        param_5 = param_1 + 4;
        iVar3 = param_1 + 4;
      }
      else {
        param_5 = *(int *)(param_1 + 4);
        iVar3 = *(int *)(param_1 + 4);
      }
      _memmove_s((void *)(iVar3 + param_2 + _MaxCount),
                 (*(uint *)(param_1 + 0x18) - param_2) - _MaxCount,(void *)(param_5 + param_2),
                 *(int *)(param_1 + 0x14) - param_2);
      if (param_1 == param_3) {
        if (param_2 < param_4) {
          param_4 = param_4 + _MaxCount;
        }
        if (*(uint *)(param_1 + 0x18) < 0x10) {
          iVar3 = param_1 + 4;
          iVar2 = param_1 + 4;
        }
        else {
          iVar3 = *(int *)(param_1 + 4);
          iVar2 = *(int *)(param_1 + 4);
        }
        _memmove_s((void *)(iVar2 + param_2),*(uint *)(param_1 + 0x18) - param_2,
                   (void *)(iVar3 + param_4),_MaxCount);
      }
      else {
        if (*(uint *)(param_3 + 0x18) < 0x10) {
          param_3 = param_3 + 4;
        }
        else {
          param_3 = *(int *)(param_3 + 4);
        }
        if (*(uint *)(param_1 + 0x18) < 0x10) {
          iVar3 = param_1 + 4;
        }
        else {
          iVar3 = *(int *)(param_1 + 4);
        }
        _memcpy_s((void *)(iVar3 + param_2),*(uint *)(param_1 + 0x18) - param_2,
                  (void *)(param_3 + param_4),_MaxCount);
      }
      *(uint *)(param_1 + 0x14) = uVar1;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        *(undefined1 *)(*(int *)(param_1 + 4) + uVar1) = 0;
        return param_1;
      }
      *(undefined1 *)(param_1 + 4 + uVar1) = 0;
    }
  }
  return param_1;
}



// --- FUN_009caed0 @ 009caed0 (363 bytes) ---

int __thiscall FUN_009caed0(int param_1,uint param_2,void *param_3,uint param_4)

{
  uint _MaxCount;
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  _MaxCount = param_4;
  uVar4 = *(uint *)(param_1 + 0x18);
  if (uVar4 < 0x10) {
    pvVar1 = (void *)(param_1 + 4);
  }
  else {
    pvVar1 = *(void **)(param_1 + 4);
  }
  if (pvVar1 <= param_3) {
    puVar2 = (undefined4 *)(param_1 + 4);
    puVar5 = puVar2;
    if (0xf < uVar4) {
      puVar5 = (undefined4 *)*puVar2;
    }
    if (param_3 < (void *)(*(int *)(param_1 + 0x14) + (int)puVar5)) {
      if (0xf < uVar4) {
        puVar2 = (undefined4 *)*puVar2;
      }
      iVar3 = FUN_009cad40(param_2,param_1,(int)param_3 - (int)puVar2,param_4);
      return iVar3;
    }
  }
  if (*(uint *)(param_1 + 0x14) < param_2) {
    FUN_004f9494();
  }
  if (-*(int *)(param_1 + 0x14) - 1U <= param_4) {
    FUN_004f9455();
  }
  if (param_4 != 0) {
    uVar4 = *(int *)(param_1 + 0x14) + param_4;
    if (uVar4 == 0xffffffff) {
      FUN_004f9455();
    }
    if (*(uint *)(param_1 + 0x18) < uVar4) {
      FUN_00403ef0(uVar4,*(undefined4 *)(param_1 + 0x14));
    }
    else if (uVar4 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        **(undefined1 **)(param_1 + 4) = 0;
        return param_1;
      }
      *(undefined1 *)(param_1 + 4) = 0;
      return param_1;
    }
    if (uVar4 != 0) {
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        param_4 = param_1 + 4;
        iVar3 = param_1 + 4;
      }
      else {
        param_4 = *(int *)(param_1 + 4);
        iVar3 = *(int *)(param_1 + 4);
      }
      _memmove_s((void *)(iVar3 + param_2 + _MaxCount),
                 (*(uint *)(param_1 + 0x18) - param_2) - _MaxCount,(void *)(param_4 + param_2),
                 *(int *)(param_1 + 0x14) - param_2);
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        iVar3 = param_1 + 4;
      }
      else {
        iVar3 = *(int *)(param_1 + 4);
      }
      _memcpy_s((void *)(iVar3 + param_2),*(uint *)(param_1 + 0x18) - param_2,param_3,_MaxCount);
      *(uint *)(param_1 + 0x14) = uVar4;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        *(undefined1 *)(*(int *)(param_1 + 4) + uVar4) = 0;
        return param_1;
      }
      *(undefined1 *)(param_1 + 4 + uVar4) = 0;
    }
  }
  return param_1;
}



// --- FUN_009cb040 @ 009cb040 (72 bytes) ---

void FUN_009cb040(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x34)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x20));
  }
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_009cb090 @ 009cb090 (118 bytes) ---

int __thiscall FUN_009cb090(int param_1,int param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1eeb8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  FUN_004095b0(param_2 + 0x1c,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009cb110 @ 009cb110 (89 bytes) ---

void FUN_009cb110(int param_1,int param_2)

{
  uint *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = (uint *)(param_1 + 0x34);
    do {
      if (0xf < *puVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar1[-5]);
      }
      *puVar1 = 0xf;
      puVar1[-1] = 0;
      *(undefined1 *)(puVar1 + -5) = 0;
      if (0xf < puVar1[-7]) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar1[-0xc]);
      }
      puVar1[-7] = 0xf;
      puVar1[-8] = 0;
      *(undefined1 *)(puVar1 + -0xc) = 0;
      param_1 = param_1 + 0x3c;
      puVar1 = puVar1 + 0xf;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_009cb170 @ 009cb170 (77 bytes) ---

int FUN_009cb170(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x3c;
    iVar2 = param_3 + -0x3c;
    FUN_004095b0(iVar1,0,0xffffffff);
    FUN_004095b0(param_2 + -0x20,0,0xffffffff);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = iVar2;
  } while (iVar1 != param_1);
  return iVar2;
}



// --- FUN_009cb1c0 @ 009cb1c0 (64 bytes) ---

void FUN_009cb1c0(int param_1,int param_2,int param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_004095b0(param_3,0,0xffffffff);
      FUN_004095b0(param_3 + 0x1c,0,0xffffffff);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_3 + 0x38);
      param_1 = param_1 + 0x3c;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_009cb200 @ 009cb200 (92 bytes) ---

int FUN_009cb200(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_009cb170(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x3c) * -0x3c;
}



// --- FUN_009cb260 @ 009cb260 (89 bytes) ---

int FUN_009cb260(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1b401;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x3c) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_009cb090(param_1);
    }
    param_3 = param_3 + 0x3c;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@009cb2b9 @ 009cb2b9 (56 bytes) ---

int Catch_All_009cb2b9(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x3c) {
    FUN_009cb040(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_009cb300 @ 009cb300 (30 bytes) ---

undefined4 __thiscall FUN_009cb300(undefined4 param_1,byte param_2)

{
  FUN_009c5a90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009cb330 @ 009cb330 (28 bytes) ---

void __thiscall FUN_009cb330(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_009cb110(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_009cb350 @ 009cb350 (91 bytes) ---

void FUN_009cb350(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1b421;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_009cb090(param_3);
    }
    param_1 = param_1 + 0x3c;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@009cb3ab @ 009cb3ab (54 bytes) ---

void Catch_All_009cb3ab(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x3c) {
    FUN_009cb040(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_009cb3f0 @ 009cb3f0 (44 bytes) ---

void FUN_009cb3f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_009cb200(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_009cb420 @ 009cb420 (64 bytes) ---

void __fastcall FUN_009cb420(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_009cb110(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_009cb470 @ 009cb470 (57 bytes) ---

int __thiscall FUN_009cb470(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_009cb350(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0x3c;
}



// --- FUN_009cb4b0 @ 009cb4b0 (43 bytes) ---

void __thiscall FUN_009cb4b0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_009cb260(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_009cb4e0 @ 009cb4e0 (602 bytes) ---

int __thiscall
FUN_009cb4e0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_58 [4];
  undefined4 uStack_54;
  uint uStack_40;
  uint uStack_38;
  undefined4 uStack_28;
  uint uStack_24;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b438;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffff9c;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_009cb090(param_5);
  iVar1 = *(int *)(param_1 + 4);
  uVar4 = 0;
  local_8 = 0;
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_1 + 0xc) - iVar1;
    iVar1 = iVar3 * -0x77777777;
    uVar4 = iVar3 / 0x3c;
  }
  if (param_4 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      iVar1 = (*(int *)(param_1 + 8) - iVar1) / 0x3c;
    }
    if (0x4444444U - iVar1 < param_4) {
      FUN_00538270();
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      iVar1 = (*(int *)(param_1 + 8) - iVar1) / 0x3c;
    }
    if (uVar4 < iVar1 + param_4) {
      if (0x4444444 - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 != 0) {
        iVar1 = (*(int *)(param_1 + 8) - iVar1) / 0x3c;
      }
      if (uVar4 < iVar1 + param_4) {
        iVar1 = FUN_007af810();
        uVar4 = iVar1 + param_4;
      }
      iVar1 = FUN_009cac50(uVar4,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar2 = FUN_009cb260(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar2 = FUN_009cb470(uVar2,param_4,local_58);
      local_1c = local_1c & 0xffffff00;
      FUN_009cb260(param_3,*(undefined4 *)(param_1 + 8),uVar2,param_1,uVar2,local_1c);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 != 0) {
        iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x3c;
      }
      if (*(int *)(param_1 + 4) != 0) {
        FUN_009cb110(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,uVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar4 * 0x3c;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar3) * 0x3c;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      local_1c = *(uint *)(param_1 + 8);
      if ((uint)((int)(local_1c - param_3) / 0x3c) < param_4) {
        FUN_009cb4b0(param_3,local_1c,param_4 * 0x3c + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_009cb470(*(undefined4 *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x3c
                     ,local_58);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x3c;
        local_8 = 0;
        iVar1 = FUN_009cb1c0(param_3,*(int *)(param_1 + 8) + param_4 * -0x3c,local_58);
      }
      else {
        iVar1 = local_1c + param_4 * -0x3c;
        uVar2 = FUN_009cb4b0(iVar1,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar2;
        FUN_009cb3f0(param_3,iVar1,local_1c);
        iVar1 = FUN_009cb1c0(param_3,param_4 * 0x3c + param_3,local_58);
      }
    }
  }
  if (0xf < uStack_24) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(uStack_38);
  }
  uStack_24 = 0xf;
  uStack_28 = 0;
  uStack_38 = uStack_38 & 0xffffff00;
  if (0xf < uStack_40) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(uStack_54);
  }
  ExceptionList = pvStack_10;
  return iVar1;
}



// --- Catch_All@009cb6a7 @ 009cb6a7 (22 bytes) ---

void Catch_All_009cb6a7(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_009cb330(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@009cb75f @ 009cb75f (172 bytes) ---

void Catch_All_009cb75f(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x3c;
  FUN_009cb330(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  iVar1 = iVar1 * 0x10 - unaff_EDI;
  *(int *)(unaff_EBP + 0x14) = iVar1 * 4;
  uVar2 = FUN_009cb4b0(extraout_ECX + iVar1 * -4,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_009cb3f0();
  FUN_009cb1c0();
  if (0xf < *(uint *)(unaff_EBP + -0x20)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x34));
  }
  *(undefined4 *)(unaff_EBP + -0x20) = 0xf;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined1 *)(unaff_EBP + -0x34) = 0;
  if (0xf < *(uint *)(unaff_EBP + -0x3c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x50));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_009cb820 @ 009cb820 (176 bytes) ---

void __thiscall FUN_009cb820(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0x3c + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0x3c;
      goto LAB_009cb884;
    }
  }
  iVar3 = 0;
LAB_009cb884:
  FUN_009cb4e0(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar3 * 0x3c;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_009cb8d0 @ 009cb8d0 (162 bytes) ---

void __thiscall FUN_009cb8d0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x3c) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x3c))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_009cb350(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x3c;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_009cb820(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_009cb980 @ 009cb980 (10 bytes) ---

undefined4 __fastcall FUN_009cb980(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 8) + 0x8c);
}



// --- FUN_009cb990 @ 009cb990 (46 bytes) ---

void __thiscall FUN_009cb990(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CTextAttribute::RTTI_Type_Descriptor,0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x94) = param_2;
  }
  return;
}



// --- FUN_009cb9c0 @ 009cb9c0 (111 bytes) ---

void __fastcall FUN_009cb9c0(int param_1)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  
  FUN_009c07e0();
  uVar3 = 0;
  if (*(short *)(param_1 + 0x84) != 0) {
    do {
      iVar1 = *(int *)(param_1 + 0x78);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(int *)(param_1 + 0x7c) - iVar1 >> 2;
      }
      uVar4 = (uint)uVar3;
      if (uVar2 <= uVar4) {
        return;
      }
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x7c) - iVar1 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x78) + uVar4 * 4);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) != 0)) {
        FUN_009c4540(*(int *)(iVar1 + 0x14),iVar1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0x84));
  }
  return;
}



// --- FUN_009cba30 @ 009cba30 (125 bytes) ---

void __thiscall FUN_009cba30(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  
  FUN_009c0900(param_2);
  uVar3 = 0;
  if (*(short *)(param_1 + 0x84) != 0) {
    do {
      iVar1 = *(int *)(param_1 + 0x78);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(int *)(param_1 + 0x7c) - iVar1 >> 2;
      }
      uVar4 = (uint)uVar3;
      if (uVar2 <= uVar4) {
        return;
      }
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x7c) - iVar1 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      FUN_009f3a40(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x78) + uVar4 * 4) + 0x14),*param_2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0x84));
  }
  return;
}



// --- FUN_009cbab0 @ 009cbab0 (153 bytes) ---

void __thiscall FUN_009cbab0(int param_1,undefined4 *param_2,short param_3)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  uint uVar4;
  
  uVar2 = DAT_00d44060;
  uVar4 = 0;
  if (*(short *)(param_1 + 0x84) != 0) {
    do {
      if ((*(int *)(param_1 + 0x78) == 0) ||
         ((uint)(*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x78) + uVar4 * 4);
      sVar3 = FUN_004fe6a0(uVar2,iVar1 + 0x18);
      param_3 = param_3 - sVar3;
      if (param_3 == 0) {
        uVar2 = *(undefined4 *)(iVar1 + 4);
        *param_2 = *(undefined4 *)(iVar1 + 8);
        param_2[1] = uVar2;
        return;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)(uint)*(ushort *)(param_1 + 0x84));
  }
  *param_2 = 0;
  param_2[1] = 0;
  return;
}



// --- FUN_009cbb50 @ 009cbb50 (70 bytes) ---

undefined4 __thiscall FUN_009cbb50(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x78);
  if ((iVar1 != 0) && (param_2 < (uint)(*(int *)(param_1 + 0x7c) - iVar1 >> 2))) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x7c) - iVar1 >> 2) <= param_2)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(*(int *)(param_1 + 0x78) + param_2 * 4);
  }
  return 0;
}



// --- FUN_009cbba0 @ 009cbba0 (127 bytes) ---

int __fastcall FUN_009cbba0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  int local_8;
  
  uVar4 = 0;
  local_8 = 0;
  if (*(short *)(param_1 + 0x84) == 0) {
    return 0;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x78);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 0x7c) - iVar1 >> 2;
    }
    uVar5 = (uint)uVar4;
    if (uVar3 <= uVar5) {
      return local_8;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x7c) - iVar1 >> 2) <= uVar5)) {
      FUN_004dd294();
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x78) + uVar5 * 4);
    uVar4 = uVar4 + 1;
    local_8 = local_8 + (piVar2[2] - *piVar2);
  } while (uVar4 < *(ushort *)(param_1 + 0x84));
  return local_8;
}



// --- FUN_009cbc20 @ 009cbc20 (66 bytes) ---

int __fastcall FUN_009cbc20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x78);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x7c) - iVar1 >> 2 != 0)) {
    if ((iVar1 == 0) || (*(int *)(param_1 + 0x7c) - iVar1 >> 2 == 0)) {
      FUN_004dd294();
    }
    return *(int *)(**(int **)(param_1 + 0x78) + 0xc) - *(int *)(**(int **)(param_1 + 0x78) + 4);
  }
  return 0;
}



