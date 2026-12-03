// === GrandFantasia.exe FULL DECOMPILE batch_0136.c (funcs 5401..5440 / 52225) ===

// --- FUN_00540e14 @ 00540e14 (664 bytes) ---

int FUN_00540e14(int param_1,int param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  
  pcVar5 = (code *)0x0;
  uVar4 = *(uint *)(*(int *)(param_1 + 0x10) + 8) & 0xffff0000;
  if (*(short *)(param_3 + 10) == 0) {
    if (uVar4 == 0x54580000) {
      if (*(short *)(param_2 + 4) == 2) {
        sVar1 = *(short *)(param_3 + 2);
        if (sVar1 == 0) {
          pcVar5 = FUN_0053eb57;
        }
        else if (sVar1 == 1) {
          pcVar5 = FUN_0053eb94;
        }
        else if (sVar1 == 2) {
          pcVar5 = FUN_0053ebf8;
        }
        else if (sVar1 == 3) {
          pcVar5 = FUN_0053eb57;
        }
      }
      goto LAB_00541063;
    }
    if (uVar4 == 0xfffe0000) {
      sVar1 = *(short *)(param_2 + 4);
      if (sVar1 == 0) {
        sVar1 = *(short *)(param_3 + 2);
        if (sVar1 == 0) {
          pcVar5 = FUN_0053e71f;
          goto LAB_00541063;
        }
        if (sVar1 != 1) {
          if (sVar1 == 2) {
            pcVar5 = FUN_0053e73d;
          }
          else if (sVar1 == 3) {
            pcVar5 = FUN_0053e77e;
          }
          goto LAB_00541063;
        }
        goto LAB_0054105e;
      }
      if (sVar1 == 1) {
        sVar1 = *(short *)(param_3 + 2);
        if (sVar1 == 0) {
          pcVar5 = FUN_0053e814;
          goto LAB_00541063;
        }
        if (sVar1 == 1) {
          pcVar5 = FUN_0053e7d0;
          goto LAB_00541063;
        }
        if (sVar1 != 2) {
          if (sVar1 == 3) {
            pcVar5 = FUN_0053e832;
          }
          goto LAB_00541063;
        }
        goto LAB_00540f8b;
      }
      if (sVar1 != 2) goto LAB_00541063;
      uVar4 = (uint)*(ushort *)(param_3 + 2);
      if (uVar4 == 0) {
        pcVar5 = FUN_0053e898;
        goto LAB_00541063;
      }
      if (uVar4 == 1) {
        pcVar5 = FUN_0053e8b6;
        goto LAB_00541063;
      }
      iVar2 = uVar4 - 2;
      if (iVar2 == 0) {
        pcVar5 = FUN_0053e900;
        goto LAB_00541063;
      }
      goto LAB_00540f3d;
    }
    if (uVar4 != 0xffff0000) goto LAB_00541063;
    sVar1 = *(short *)(param_2 + 4);
    if (sVar1 == 0) {
      sVar1 = *(short *)(param_3 + 2);
      if (sVar1 == 0) {
        pcVar5 = FUN_0053e93b;
        goto LAB_00541063;
      }
      if (sVar1 != 1) {
        if (sVar1 == 2) {
          pcVar5 = FUN_0053e959;
        }
        else if (sVar1 == 3) {
          pcVar5 = FUN_0053e99a;
        }
        goto LAB_00541063;
      }
      goto LAB_00540f02;
    }
    if (sVar1 == 1) {
      sVar1 = *(short *)(param_3 + 2);
      if (sVar1 == 0) {
        pcVar5 = FUN_0053ea30;
        goto LAB_00541063;
      }
      if (sVar1 == 1) {
        pcVar5 = FUN_0053e9ec;
        goto LAB_00541063;
      }
      if (sVar1 != 2) {
        if (sVar1 == 3) {
          pcVar5 = FUN_0053ea4e;
        }
        goto LAB_00541063;
      }
      goto LAB_00541040;
    }
    if (sVar1 != 2) goto LAB_00541063;
    uVar4 = (uint)*(ushort *)(param_3 + 2);
    if (uVar4 == 0) {
      pcVar5 = FUN_0053eb39;
      goto LAB_00541063;
    }
    if (uVar4 == 1) {
      pcVar5 = FUN_0053eab4;
      goto LAB_00541063;
    }
    iVar2 = uVar4 - 2;
    if (iVar2 == 0) {
      pcVar5 = FUN_0053eafe;
      goto LAB_00541063;
    }
  }
  else {
    if (uVar4 == 0xfffe0000) {
      if (*(ushort *)(param_2 + 4) == 0) {
LAB_0054105e:
        pcVar5 = FUN_0053e71f;
        goto LAB_00541063;
      }
      iVar2 = *(ushort *)(param_2 + 4) - 1;
      if (iVar2 == 0) {
LAB_00540f8b:
        pcVar5 = FUN_0053e814;
        goto LAB_00541063;
      }
LAB_00540f3d:
      if (iVar2 == 1) {
        pcVar5 = FUN_0053e898;
      }
      goto LAB_00541063;
    }
    if (uVar4 != 0xffff0000) goto LAB_00541063;
    if (*(ushort *)(param_2 + 4) == 0) {
LAB_00540f02:
      pcVar5 = FUN_0053e93b;
      goto LAB_00541063;
    }
    iVar2 = *(ushort *)(param_2 + 4) - 1;
    if (iVar2 == 0) {
LAB_00541040:
      pcVar5 = FUN_0053ea30;
      goto LAB_00541063;
    }
  }
  if (iVar2 == 1) {
    pcVar5 = FUN_0053eb39;
  }
LAB_00541063:
  iVar2 = FUN_00401370(0x44);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0053e328(param_1,param_2,param_3,pcVar5,param_4);
  }
  if (iVar2 != 0) {
    iVar3 = FUN_005410ac();
    if (-1 < iVar3) {
      return iVar2;
    }
    FUN_0053e6b0(1);
  }
  return 0;
}



// --- FUN_005410ac @ 005410ac (374 bytes) ---

undefined4 __fastcall FUN_005410ac(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int local_28;
  short local_24;
  ushort local_22;
  ushort local_20;
  int local_1c;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  if (*(short *)(param_1[6] + 10) != 0) {
    puVar1 = (undefined4 *)FUN_00401370((uint)*(ushort *)(param_1[6] + 10) << 2);
    param_1[0xe] = (int)puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      return 0x8007000e;
    }
    for (uVar3 = (uint)*(ushort *)(param_1[6] + 10); uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar1 = 0;
      puVar1 = (undefined4 *)((int)puVar1 + 1);
    }
    local_c = param_1[8];
    iVar4 = param_1[6];
    piVar7 = param_1 + 1;
    piVar6 = &local_28;
    for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar6 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar6 = piVar6 + 1;
    }
    uVar3 = (uint)*(ushort *)(iVar4 + 10);
    iVar4 = *(int *)(iVar4 + 0xc);
    if (*(uint *)(*param_1 + 0xc) < iVar4 + uVar3 * 8) {
      return 0x80004005;
    }
    local_8 = 0;
    piVar7 = (int *)(*(int *)(*param_1 + 8) + iVar4);
    if (uVar3 != 0) {
      do {
        iVar4 = *param_1;
        if (*(uint *)(iVar4 + 0xc) < piVar7[1] + 0x10U) {
          return 0x80004005;
        }
        local_10 = 0;
        local_14 = 0;
        iVar5 = *(int *)(iVar4 + 8) + piVar7[1];
        FUN_0053e22c(iVar4,&local_28,iVar5,1,&local_10,&local_14);
        local_28 = *piVar7;
        local_1c = piVar7[1];
        local_20 = *(short *)(iVar5 + 8) * (short)local_10;
        uVar3 = (uint)*(ushort *)(param_1 + 3) + (uint)*(ushort *)((int)param_1 + 10);
        if (uVar3 < (uint)local_20 + (uint)local_22) {
          iVar4 = uVar3 - local_22;
          if (iVar4 < 0) {
            local_20 = 0;
          }
          else {
            local_20 = (ushort)iVar4;
          }
        }
        uVar2 = FUN_00540e14(*param_1,&local_28,iVar5,local_c);
        *(undefined4 *)(param_1[0xe] + local_8 * 4) = uVar2;
        piVar6 = (int *)(param_1[0xe] + local_8 * 4);
        if (*piVar6 == 0) {
          return 0x8007000e;
        }
        local_22 = local_22 + local_20;
        local_c = local_c + ((-(uint)(local_24 != 0) & 3) + 1) * *(int *)(*piVar6 + 0x2c) *
                            (uint)*(ushort *)(iVar5 + 8) * 4;
        piVar7 = piVar7 + 2;
        local_8 = local_8 + 1;
      } while (local_8 < *(ushort *)(param_1[6] + 10));
    }
  }
  return 0;
}



// --- FUN_00541222 @ 00541222 (414 bytes) ---

undefined4 * __thiscall FUN_00541222(undefined4 *param_1,uint param_2)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 local_1c;
  ushort local_16;
  ushort local_14;
  int local_c;
  int local_8;
  
  uVar1 = *(ushort *)(param_1[6] + 8);
  if (uVar1 <= param_2) {
    return (undefined4 *)0x0;
  }
  if (uVar1 == 1) {
    return param_1;
  }
  if (param_1[0xf] == 0) {
    puVar4 = (undefined4 *)FUN_00401370((uint)uVar1 << 2);
    param_1[0xf] = puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    for (uVar7 = (uint)*(ushort *)(param_1[6] + 8); uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  local_8 = param_2 * 4;
  if (*(int *)(local_8 + param_1[0xf]) != 0) {
LAB_005413b3:
    return *(undefined4 **)(local_8 + param_1[0xf]);
  }
  if (param_1[0x10] == 0) {
    puVar4 = (undefined4 *)FUN_00401370(0x10);
    param_1[0x10] = puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar9 = (undefined4 *)param_1[6];
    *puVar4 = *puVar9;
    puVar4[1] = puVar9[1];
    puVar4[2] = puVar9[2];
    puVar4[3] = puVar9[3];
    *(undefined2 *)(param_1[0x10] + 8) = 1;
  }
  sVar2 = *(short *)(param_1 + 0xb);
  uVar1 = *(ushort *)(param_1 + 0xb);
  puVar4 = param_1 + 1;
  puVar9 = &local_1c;
  for (iVar8 = 5; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar9 = puVar9 + 1;
  }
  local_16 = sVar2 * (short)param_2 + *(ushort *)((int)param_1 + 10);
  iVar8 = (uint)*(ushort *)((int)param_1 + 10) + ((uint)*(ushort *)(param_1 + 3) - (uint)local_16);
  local_14 = uVar1;
  if (iVar8 < (int)(uint)uVar1) {
    if (iVar8 < 0) {
      local_14 = 0;
    }
    else {
      local_14 = (ushort)iVar8;
    }
  }
  iVar8 = (-(uint)(*(short *)(param_1 + 2) != 0) & 3) + 1;
  if (param_1[5] != 0) {
    local_c = param_1[5] + param_1[0xb] * iVar8 * param_2 * 4;
  }
  iVar6 = param_1[0xb];
  iVar3 = param_1[8];
  iVar5 = FUN_00401370(0x44);
  if (iVar5 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = FUN_0053e328(*param_1,&local_1c,param_1[0x10],param_1[7],
                         iVar3 + iVar6 * iVar8 * param_2 * 4);
  }
  *(int *)(local_8 + param_1[0xf]) = iVar8;
  if (iVar8 != 0) {
    iVar6 = FUN_005410ac();
    iVar8 = local_8;
    if (-1 < iVar6) goto LAB_005413b3;
    if (*(int *)(local_8 + param_1[0xf]) != 0) {
      FUN_0053e6b0(1);
    }
    *(undefined4 *)(iVar8 + param_1[0xf]) = 0;
  }
  return (undefined4 *)0x0;
}



// --- FUN_005413c0 @ 005413c0 (33 bytes) ---

void __fastcall FUN_005413c0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c71bb0;
  param_1[1] = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}



// --- FUN_005413e1 @ 005413e1 (519 bytes) ---

int __thiscall FUN_005413e1(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *local_c;
  int *local_8;
  
  if (param_2 == 0) {
    return -0x7789f794;
  }
  puVar1 = (uint *)(param_1 + 0xc);
  iVar3 = FUN_00539360(param_2,0x42415443,&local_c,puVar1);
  if (iVar3 < 0) {
    return iVar3;
  }
  if (iVar3 == 1) {
    return -0x7789f4a7;
  }
  puVar4 = (undefined4 *)FUN_00401370(*puVar1);
  *(undefined4 **)(param_1 + 8) = puVar4;
  if (puVar4 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  uVar9 = *puVar1;
  for (uVar8 = uVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *puVar4 = *local_c;
    local_c = local_c + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)local_c;
    local_c = (undefined4 *)((int)local_c + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  puVar1 = *(uint **)(param_1 + 8);
  *(uint **)(param_1 + 0x10) = puVar1;
  if (*puVar1 < 0x1c) {
LAB_00541463:
    iVar3 = -0x7789f4a7;
  }
  else {
    puVar4 = (undefined4 *)FUN_00401370(puVar1[3] << 2);
    *(undefined4 **)(param_1 + 0x14) = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      for (uVar9 = *(uint *)(*(int *)(param_1 + 0x10) + 0xc) & 0x3fffffff; uVar9 != 0;
          uVar9 = uVar9 - 1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar4 = 0;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      iVar3 = *(int *)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar3 + 0xc);
      if (*(uint *)(param_1 + 0xc) < (uint)(*(int *)(iVar3 + 0x10) + *(int *)(iVar3 + 0xc) * 0x14))
      goto LAB_00541463;
      param_2 = 0;
      iVar3 = *(int *)(param_1 + 8) + *(int *)(iVar3 + 0x10);
      uVar9 = 0;
      if (*(int *)(param_1 + 0x18) != 0) {
        local_8 = (int *)(iVar3 + 0xc);
        do {
          if (*(uint *)(param_1 + 0xc) < *local_8 + 0x10U) goto LAB_00541463;
          uVar5 = FUN_00540e14(param_1,local_8 + -3,*(int *)(param_1 + 8) + *local_8,0);
          *(undefined4 *)(*(int *)(param_1 + 0x14) + uVar9 * 4) = uVar5;
          piVar2 = (int *)(*(int *)(param_1 + 0x14) + uVar9 * 4);
          if (*piVar2 == 0) goto LAB_00541483;
          iVar6 = *piVar2;
          local_8 = local_8 + 5;
          param_2 = param_2 + ((-(uint)(*(short *)(iVar6 + 8) != 0) & 3) + 1) *
                              (uint)*(ushort *)(*(int *)(iVar6 + 0x18) + 8) * *(int *)(iVar6 + 0x2c)
          ;
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(param_1 + 0x18));
      }
      iVar6 = FUN_00401370(param_2 << 2);
      uVar9 = 0;
      *(int *)(param_1 + 0x1c) = iVar6;
      if (iVar6 != 0) {
        param_2 = 0;
        if (*(int *)(param_1 + 0x18) != 0) {
          do {
            FUN_0053e427(*(int *)(param_1 + 0x1c) + param_2 * 4);
            iVar6 = *(int *)(*(int *)(param_1 + 0x14) + uVar9 * 4);
            param_2 = param_2 + ((-(uint)(*(short *)(iVar6 + 8) != 0) & 3) + 1) *
                                (uint)*(ushort *)(*(int *)(iVar6 + 0x18) + 8) *
                                *(int *)(iVar6 + 0x2c);
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(uint *)(param_1 + 0x18));
        }
        uVar9 = 0;
        if (param_3 != 0) {
          if (*(int *)(param_1 + 0x18) != 0) {
            iVar6 = *(int *)(param_1 + 0x18);
            puVar7 = (ushort *)(iVar3 + 8);
            do {
              if ((puVar7[-2] == 2) && (uVar9 < (uint)puVar7[-1] + (uint)*puVar7)) {
                uVar9 = (uint)puVar7[-1] + (uint)*puVar7;
              }
              puVar7 = puVar7 + 10;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
          iVar3 = FUN_00539e60(uVar9 << 4,param_3);
          if (iVar3 < 0) {
            return iVar3;
          }
        }
        return 0;
      }
    }
LAB_00541483:
    iVar3 = -0x7ff8fff2;
  }
  return iVar3;
}



// --- FUN_005415e8 @ 005415e8 (36 bytes) ---

int FUN_005415e8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = iVar2 + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar2 == 1) {
    FUN_0053a790(1);
  }
  return iVar1;
}



// --- FUN_0054160c @ 0054160c (334 bytes) ---

int __thiscall FUN_0054160c(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  local_8 = param_1;
  do {
    while (iVar3 = _isspace((int)*param_2), iVar3 != 0) {
      param_2 = param_2 + 1;
    }
    cVar1 = *param_2;
    if (cVar1 == '\0') {
      return local_8;
    }
    if (cVar1 == '[') {
      do {
        param_2 = param_2 + 1;
        iVar3 = _isspace((int)*param_2);
      } while (iVar3 != 0);
      iVar3 = _isdigit((int)*param_2);
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = 0;
      while (iVar4 = _isdigit((int)*param_2), iVar4 != 0) {
        iVar3 = *param_2 + -0x30 + iVar3 * 10;
        param_2 = param_2 + 1;
      }
      while (iVar4 = _isspace((int)*param_2), iVar4 != 0) {
        param_2 = param_2 + 1;
      }
      if (*param_2 != ']') {
        return 0;
      }
      local_8 = FUN_00541222(iVar3);
      if (local_8 == 0) {
        return 0;
      }
      param_2 = param_2 + 1;
    }
    else {
      if (cVar1 != '.') {
        if (param_3 == 0) {
          return 0;
        }
        if (cVar1 != '.') goto LAB_005416c0;
      }
      do {
        param_2 = param_2 + 1;
LAB_005416c0:
        iVar3 = _isspace((int)*param_2);
      } while (iVar3 != 0);
      for (iVar3 = 0; (iVar4 = _isalnum((int)param_2[iVar3]), iVar4 != 0 || (param_2[iVar3] == '_'))
          ; iVar3 = iVar3 + 1) {
      }
      if (iVar3 == 0) {
        return 0;
      }
      uVar2 = *(ushort *)(*(int *)(local_8 + 0x18) + 10);
      param_3 = 0;
      while( true ) {
        if (uVar2 <= param_3) {
          return 0;
        }
        if ((*(int *)(*(int *)(*(int *)(local_8 + 0x38) + param_3 * 4) + 4) != 0) &&
           (iVar4 = FUN_0053e2e7(iVar3), iVar4 == 0)) break;
        param_3 = param_3 + 1;
      }
      local_8 = FUN_0053e536(param_3);
      if (local_8 == 0) {
        return 0;
      }
      param_2 = param_2 + iVar3;
    }
    param_3 = 0;
  } while( true );
}



// --- FUN_0054175a @ 0054175a (519 bytes) ---

undefined4 __thiscall FUN_0054175a(int param_1,char *param_2,int *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  char *pcVar9;
  int *piVar10;
  byte *pbVar11;
  bool bVar12;
  byte *local_10;
  byte *local_c;
  int local_8;
  
  if ((int)param_2 < 0) {
    *param_3 = -(int)param_2;
    uVar3 = 0;
  }
  else {
    iVar4 = _isspace((int)*param_2);
    pcVar9 = param_2;
    while (iVar4 != 0) {
      pcVar9 = pcVar9 + 1;
      iVar4 = _isspace((int)*pcVar9);
    }
    iVar4 = _isalnum((int)*pcVar9);
    if (((iVar4 == 0) && (*pcVar9 != '_')) && (*pcVar9 != '$')) {
      uVar3 = 0x8876086c;
    }
    else {
      local_8 = 1;
      while( true ) {
        iVar4 = _isalnum((int)pcVar9[local_8]);
        if ((iVar4 == 0) && (pcVar9[local_8] != '_')) break;
        local_8 = local_8 + 1;
      }
      param_2 = *(char **)(*(int *)(param_1 + 0x10) + 0xc);
      uVar8 = 0;
      local_c = (byte *)0x0;
      iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x10) + *(int *)(param_1 + 8);
      if (param_2 != (char *)0x0) {
        do {
          uVar8 = (uint)((int)param_2 + (int)local_c) >> 1;
          iVar5 = FUN_0053e2e7(local_8);
          if (iVar5 == 0) break;
          uVar2 = uVar8;
          if (iVar5 < 0) {
            local_c = (byte *)(uVar8 + 1);
            uVar2 = (uint)param_2;
          }
          param_2 = (char *)uVar2;
        } while (local_c < param_2);
      }
      if (local_c != (byte *)param_2) {
        piVar10 = (int *)(iVar4 + uVar8 * 0x14);
        pbVar7 = (byte *)(*piVar10 + *(int *)(param_1 + 8));
        for (; uVar8 != 0; uVar8 = uVar8 - 1) {
          piVar10 = piVar10 + -5;
          local_10 = (byte *)(*piVar10 + *(int *)(param_1 + 8));
          local_c = pbVar7;
          if (pbVar7 != local_10) {
            do {
              bVar1 = *local_c;
              bVar12 = bVar1 < *local_10;
              if (bVar1 != *local_10) {
LAB_005418ab:
                iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                goto LAB_005418b0;
              }
              if (bVar1 == 0) break;
              bVar1 = local_c[1];
              bVar12 = bVar1 < local_10[1];
              if (bVar1 != local_10[1]) goto LAB_005418ab;
              local_10 = local_10 + 2;
              local_c = local_c + 2;
            } while (bVar1 != 0);
            iVar5 = 0;
LAB_005418b0:
            if (iVar5 != 0) break;
          }
        }
        iVar5 = FUN_0054160c(pcVar9 + local_8,0);
        if (iVar5 != 0) {
          piVar10 = (int *)(iVar4 + uVar8 * 0x14);
          do {
            *param_3 = iVar5;
            param_3 = (int *)(iVar5 + 0x24);
            uVar8 = uVar8 + 1;
            piVar10 = piVar10 + 5;
            if (*(uint *)(*(int *)(param_1 + 0x10) + 0xc) <= uVar8) {
              return 0;
            }
            pbVar6 = (byte *)(*piVar10 + *(int *)(param_1 + 8));
            pbVar11 = pbVar7;
            if (pbVar7 != pbVar6) {
              do {
                bVar1 = *pbVar11;
                bVar12 = bVar1 < *pbVar6;
                if (bVar1 != *pbVar6) {
LAB_00541936:
                  iVar4 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                  goto LAB_0054193b;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar11[1];
                bVar12 = bVar1 < pbVar6[1];
                if (bVar1 != pbVar6[1]) goto LAB_00541936;
                pbVar11 = pbVar11 + 2;
                pbVar6 = pbVar6 + 2;
              } while (bVar1 != 0);
              iVar4 = 0;
LAB_0054193b:
              if (iVar4 != 0) {
                return 0;
              }
            }
            iVar5 = FUN_0054160c(pcVar9 + local_8,0);
          } while (iVar5 != 0);
        }
      }
      uVar3 = 0x8876086c;
    }
  }
  return uVar3;
}



// --- FUN_00541961 @ 00541961 (139 bytes) ---

int FUN_00541961(undefined4 param_1,int param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  uint uVar6;
  
  puVar1 = param_4;
  iVar2 = param_3;
  if ((param_3 == 0) && (param_4 == (uint *)0x0)) {
    iVar2 = -0x7789f794;
  }
  else {
    if (param_2 < 0) {
      iVar4 = -param_2;
    }
    else {
      iVar3 = FUN_0054175a(param_2,&param_3);
      iVar4 = param_3;
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    uVar5 = 0;
    uVar6 = 1;
    for (iVar3 = iVar4; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x24)) {
      uVar5 = uVar5 + 1;
    }
    if (puVar1 != (uint *)0x0) {
      if (*puVar1 != 0) {
        uVar6 = *puVar1;
      }
      if (uVar5 < uVar6) {
        uVar6 = uVar5;
      }
      *puVar1 = uVar5;
    }
    if (iVar2 != 0) {
      for (; (iVar4 != 0 && (uVar6 != 0)); uVar6 = uVar6 - 1) {
        iVar4 = FUN_0053e493(iVar2);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = *(int *)(extraout_ECX + 0x24);
        iVar2 = iVar2 + 0x30;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}



// --- FUN_005419ec @ 005419ec (56 bytes) ---

uint FUN_005419ec(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 0) {
    param_2 = -param_2;
  }
  else {
    iVar1 = FUN_0054175a(param_2,&param_2);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  if (*(short *)(param_2 + 8) != 3) {
    return 0xffffffff;
  }
  return (uint)*(ushort *)(param_2 + 10);
}



// --- FUN_00541a24 @ 00541a24 (80 bytes) ---

int FUN_00541a24(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (*(uint *)(param_1 + 0x18) <= param_3) {
      return 0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + param_3 * 4);
  }
  else {
    if (param_2 < 0) {
      param_1 = -param_2;
    }
    else {
      iVar1 = FUN_0054175a(param_2,&param_1);
      if (iVar1 < 0) {
        return 0;
      }
    }
    iVar1 = FUN_0053e536(param_3);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return -iVar1;
}



// --- FUN_00541a74 @ 00541a74 (96 bytes) ---

int FUN_00541a74(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (param_3 < 0) {
      param_1 = -param_3;
    }
    else {
      iVar1 = FUN_0054175a(param_3,&param_1);
      if (iVar1 < 0) {
        return 0;
      }
    }
  }
  else {
    if (param_2 < 0) {
      param_1 = -param_2;
    }
    else {
      iVar1 = FUN_0054175a(param_2,&param_1);
      if (iVar1 < 0) {
        return 0;
      }
    }
    param_1 = FUN_0054160c(param_3,1);
    if (param_1 == 0) {
      return 0;
    }
  }
  return -param_1;
}



// --- FUN_00541ad4 @ 00541ad4 (61 bytes) ---

int FUN_00541ad4(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 < 0) {
    param_2 = -param_2;
  }
  else {
    iVar1 = FUN_0054175a(param_2,&param_2);
    if (iVar1 < 0) {
      return 0;
    }
  }
  iVar1 = FUN_00541222(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  return -iVar1;
}



// --- FUN_00541b11 @ 00541b11 (82 bytes) ---

int FUN_00541b11(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_3 < 0) {
    iVar3 = -param_3;
  }
  else {
    iVar1 = FUN_0054175a(param_3,&param_3);
    iVar3 = param_3;
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  uVar2 = param_5 >> 2;
  do {
    iVar1 = FUN_0053ec4e(iVar3,param_2,param_4,uVar2,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar3 = *(int *)(iVar3 + 0x24);
  } while (iVar3 != 0);
  return 0;
}



// --- FUN_00541b63 @ 00541b63 (76 bytes) ---

int FUN_00541b63(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 < 0) {
    iVar3 = -param_3;
  }
  else {
    iVar2 = FUN_0054175a(param_3,&param_3);
    iVar3 = param_3;
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  do {
    iVar2 = FUN_0053eeed(iVar3,param_2,&stack0x00000010,1,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar1 = (int *)(iVar3 + 0x24);
    iVar3 = *piVar1;
  } while (*piVar1 != 0);
  return 0;
}



// --- FUN_00541baf @ 00541baf (76 bytes) ---

int FUN_00541baf(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 < 0) {
    iVar3 = -param_3;
  }
  else {
    iVar2 = FUN_0054175a(param_3,&param_3);
    iVar3 = param_3;
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  do {
    iVar2 = FUN_0053eeed(iVar3,param_2,param_4,param_5,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar1 = (int *)(iVar3 + 0x24);
    iVar3 = *piVar1;
  } while (*piVar1 != 0);
  return 0;
}



// --- FUN_00541bfb @ 00541bfb (76 bytes) ---

int FUN_00541bfb(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 < 0) {
    iVar3 = -param_3;
  }
  else {
    iVar2 = FUN_0054175a(param_3,&param_3);
    iVar3 = param_3;
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  do {
    iVar2 = FUN_0053f1ef(iVar3,param_2,&stack0x00000010,1,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar1 = (int *)(iVar3 + 0x24);
    iVar3 = *piVar1;
  } while (*piVar1 != 0);
  return 0;
}



// --- FUN_00541c47 @ 00541c47 (76 bytes) ---

int FUN_00541c47(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 < 0) {
    iVar3 = -param_3;
  }
  else {
    iVar2 = FUN_0054175a(param_3,&param_3);
    iVar3 = param_3;
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  do {
    iVar2 = FUN_0053f1ef(iVar3,param_2,param_4,param_5,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar1 = (int *)(iVar3 + 0x24);
    iVar3 = *piVar1;
  } while (*piVar1 != 0);
  return 0;
}



// --- FUN_00541c93 @ 00541c93 (76 bytes) ---

int FUN_00541c93(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 < 0) {
    iVar3 = -param_3;
  }
  else {
    iVar2 = FUN_0054175a(param_3,&param_3);
    iVar3 = param_3;
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  do {
    iVar2 = FUN_0053f4e5(iVar3,param_2,&stack0x00000010,1,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar1 = (int *)(iVar3 + 0x24);
    iVar3 = *piVar1;
  } while (*piVar1 != 0);
  return 0;
}



// --- FUN_00541cdf @ 00541cdf (76 bytes) ---

int FUN_00541cdf(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 < 0) {
    iVar3 = -param_3;
  }
  else {
    iVar2 = FUN_0054175a(param_3,&param_3);
    iVar3 = param_3;
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  do {
    iVar2 = FUN_0053f4e5(iVar3,param_2,param_4,param_5,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar1 = (int *)(iVar3 + 0x24);
    iVar3 = *piVar1;
  } while (*piVar1 != 0);
  return 0;
}



// --- FUN_00541d2b @ 00541d2b (75 bytes) ---

int FUN_00541d2b(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 < 0) {
    iVar3 = -param_3;
  }
  else {
    iVar2 = FUN_0054175a(param_3,&param_3);
    iVar3 = param_3;
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  do {
    iVar2 = FUN_0053f816(iVar3,param_2,param_4,1,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar1 = (int *)(iVar3 + 0x24);
    iVar3 = *piVar1;
  } while (*piVar1 != 0);
  return 0;
}



// --- FUN_00541d76 @ 00541d76 (76 bytes) ---

int FUN_00541d76(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 < 0) {
    iVar3 = -param_3;
  }
  else {
    iVar2 = FUN_0054175a(param_3,&param_3);
    iVar3 = param_3;
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  do {
    iVar2 = FUN_0053f816(iVar3,param_2,param_4,param_5,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar1 = (int *)(iVar3 + 0x24);
    iVar3 = *piVar1;
  } while (*piVar1 != 0);
  return 0;
}



// --- FUN_00541dc2 @ 00541dc2 (75 bytes) ---

int FUN_00541dc2(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 < 0) {
    iVar3 = -param_3;
  }
  else {
    iVar2 = FUN_0054175a(param_3,&param_3);
    iVar3 = param_3;
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  do {
    iVar2 = FUN_0053fc03(iVar3,param_2,param_4,1,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar1 = (int *)(iVar3 + 0x24);
    iVar3 = *piVar1;
  } while (*piVar1 != 0);
  return 0;
}



// --- FUN_00541e0d @ 00541e0d (76 bytes) ---

int FUN_00541e0d(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 < 0) {
    iVar3 = -param_3;
  }
  else {
    iVar2 = FUN_0054175a(param_3,&param_3);
    iVar3 = param_3;
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  do {
    iVar2 = FUN_0053fc03(iVar3,param_2,param_4,param_5,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar1 = (int *)(iVar3 + 0x24);
    iVar3 = *piVar1;
  } while (*piVar1 != 0);
  return 0;
}



// --- FUN_00541e59 @ 00541e59 (76 bytes) ---

int FUN_00541e59(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 < 0) {
    iVar3 = -param_3;
  }
  else {
    iVar2 = FUN_0054175a(param_3,&param_3);
    iVar3 = param_3;
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  do {
    iVar2 = FUN_00540098(iVar3,param_2,param_4,param_5,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar1 = (int *)(iVar3 + 0x24);
    iVar3 = *piVar1;
  } while (*piVar1 != 0);
  return 0;
}



// --- FUN_00541ea5 @ 00541ea5 (75 bytes) ---

int FUN_00541ea5(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 < 0) {
    iVar3 = -param_3;
  }
  else {
    iVar2 = FUN_0054175a(param_3,&param_3);
    iVar3 = param_3;
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  do {
    iVar2 = FUN_005404d2(iVar3,param_2,param_4,1,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar1 = (int *)(iVar3 + 0x24);
    iVar3 = *piVar1;
  } while (*piVar1 != 0);
  return 0;
}



// --- FUN_00541ef0 @ 00541ef0 (76 bytes) ---

int FUN_00541ef0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 < 0) {
    iVar3 = -param_3;
  }
  else {
    iVar2 = FUN_0054175a(param_3,&param_3);
    iVar3 = param_3;
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  do {
    iVar2 = FUN_005404d2(iVar3,param_2,param_4,param_5,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar1 = (int *)(iVar3 + 0x24);
    iVar3 = *piVar1;
  } while (*piVar1 != 0);
  return 0;
}



// --- FUN_00541f3c @ 00541f3c (76 bytes) ---

int FUN_00541f3c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 < 0) {
    iVar3 = -param_3;
  }
  else {
    iVar2 = FUN_0054175a(param_3,&param_3);
    iVar3 = param_3;
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  do {
    iVar2 = FUN_005409da(iVar3,param_2,param_4,param_5,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar1 = (int *)(iVar3 + 0x24);
    iVar3 = *piVar1;
  } while (*piVar1 != 0);
  return 0;
}



// --- FUN_00541f90 @ 00541f90 (92 bytes) ---

undefined4 FUN_00541f90(void)

{
  if (DAT_00d72154 != (FARPROC)0x0) {
    return 1;
  }
  DAT_00d72148 = LoadLibraryA("D3D9.DLL");
  if (DAT_00d72148 != (HMODULE)0x0) {
    DAT_00d72154 = GetProcAddress(DAT_00d72148,"Direct3DCreate9");
    if (DAT_00d72150 != '\0') {
      DAT_00d72158 = GetProcAddress(DAT_00d72148,"Direct3DCreate9Ex");
    }
    if (DAT_00d72154 != (FARPROC)0x0) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_00541ff0 @ 00541ff0 (149 bytes) ---

undefined4 FUN_00541ff0(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  *param_3 = *param_3 & 0xffffff0f;
  switch(param_1) {
  case 0:
    *param_2 = 1;
    *param_3 = *param_3 | 0x50;
    return 1;
  case 1:
    *param_2 = 1;
    *param_3 = *param_3 | 0x40;
    return 1;
  case 2:
    *param_2 = 1;
    *param_3 = *param_3 | 0x80;
    return 1;
  case 3:
    *param_2 = 1;
    *param_3 = *param_3 | 0x20;
    return 1;
  case 4:
    *param_2 = 2;
    *param_3 = *param_3 | 0x20;
    return 1;
  case 5:
    *param_2 = 2;
    *param_3 = *param_3 | 0x40;
    return 1;
  case 6:
    *param_2 = 2;
    *param_3 = *param_3 | 0x80;
    return 1;
  default:
    return 0;
  }
}



// --- FUN_005420b0 @ 005420b0 (26 bytes) ---

void __thiscall FUN_005420b0(int param_1,undefined4 param_2)

{
  FUN_00556ed0(param_2,param_1 + 0x504);
  return;
}



// --- FUN_005420d0 @ 005420d0 (7 bytes) ---

undefined4 __fastcall FUN_005420d0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x6b4);
}



// --- FUN_005420e0 @ 005420e0 (7 bytes) ---

undefined1 __fastcall FUN_005420e0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x6b8);
}



// --- FUN_005420f0 @ 005420f0 (17 bytes) ---

void __fastcall FUN_005420f0(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x005420ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x6dc) + 0x10))();
  return;
}



// --- FUN_00542110 @ 00542110 (14 bytes) ---

undefined1 __fastcall FUN_00542110(undefined4 param_1)

{
  FUN_00557af0(param_1);
  return 1;
}



// --- FUN_00542120 @ 00542120 (36 bytes) ---

undefined4 __fastcall FUN_00542120(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x500) == '\0') {
    iVar1 = (**(code **)(**(int **)(param_1 + 0xac) + 0xa8))(*(int **)(param_1 + 0xac));
    if (iVar1 < 0) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00542150 @ 00542150 (196 bytes) ---

void __thiscall
FUN_00542150(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(char *)(param_1 + 0x500) == '\0') {
    *param_5 = *(undefined4 *)(param_1 + 0x860);
    param_5[1] = *(undefined4 *)(param_1 + 0x864);
    param_5[2] = *(undefined4 *)(param_1 + 0x868);
    *param_4 = *(undefined4 *)(param_1 + 0x870);
    param_4[1] = *(undefined4 *)(param_1 + 0x874);
    param_4[2] = *(undefined4 *)(param_1 + 0x878);
    *param_3 = *(undefined4 *)(param_1 + 0x880);
    param_3[1] = *(undefined4 *)(param_1 + 0x884);
    param_3[2] = *(undefined4 *)(param_1 + 0x888);
    *param_2 = *(undefined4 *)(param_1 + 0x890);
    param_2[1] = *(undefined4 *)(param_1 + 0x894);
    param_2[2] = *(undefined4 *)(param_1 + 0x898);
    puVar2 = (undefined4 *)(param_1 + 0x948);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_6 = *puVar2;
      puVar2 = puVar2 + 1;
      param_6 = param_6 + 1;
    }
    *param_7 = *(undefined4 *)(param_1 + 0x964);
    param_7[1] = *(undefined4 *)(param_1 + 0x968);
    param_7[2] = *(undefined4 *)(param_1 + 0x96c);
    param_7[3] = *(undefined4 *)(param_1 + 0x970);
  }
  return;
}



// --- FUN_00542220 @ 00542220 (25 bytes) ---

void __thiscall FUN_00542220(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x44c) = param_2;
  *(undefined4 *)(param_1 + 0x450) = param_3;
  return;
}



// --- FUN_00542240 @ 00542240 (54 bytes) ---

void __fastcall FUN_00542240(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x444);
  iVar2 = DAT_00d72164;
  while (DAT_00d72164 = iVar1, DAT_00d72164 != 0) {
    iVar1 = *(int *)(DAT_00d72164 + 0xc);
    *(int *)(DAT_00d72164 + 0xc) = iVar2;
    iVar2 = DAT_00d72164;
  }
  DAT_00d72164 = iVar2;
  *(undefined4 *)(param_1 + 0x448) = 0;
  *(undefined4 *)(param_1 + 0x444) = 0;
  return;
}



// --- FUN_00542280 @ 00542280 (15 bytes) ---

void FUN_00542280(void)

{
  FUN_00557b80();
  return;
}



