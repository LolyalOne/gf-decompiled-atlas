// === GrandFantasia.exe FULL DECOMPILE batch_0430.c (funcs 17161..17200 / 52225) ===

// --- FUN_008766d0 @ 008766d0 (4014 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_008766d0(int param_1,undefined1 *param_2,int param_3,int param_4,uint param_5)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  short *psVar5;
  undefined2 *puVar6;
  ushort *puVar7;
  byte *pbVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined2 uVar13;
  undefined4 ***local_7c [5];
  uint local_68;
  undefined4 ***local_60 [5];
  uint local_4c;
  undefined4 ***local_44 [5];
  uint local_30;
  undefined4 ***local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = param_5;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0fb3f;
  local_10 = ExceptionList;
  if (param_3 - 0xbb9U < 0xd) {
    if (param_4 != 2) {
      return 0;
    }
    if (*(int *)(param_5 + 4) != 2) {
      return 0;
    }
    if (*(int *)(param_1 + 0x344) == 0) {
      ExceptionList = &local_10;
      iVar3 = FUN_00401370();
      local_8 = 0;
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x344) = 0;
      }
      else {
        uVar4 = FUN_006c3880();
        *(undefined4 *)(param_1 + 0x344) = uVar4;
      }
    }
    else {
      ExceptionList = &local_10;
      FUN_006c3e10();
    }
    FUN_008756d0();
    psVar5 = (short *)FUN_00629ac0();
    if (*psVar5 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x6c) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x6e) = *puVar6;
    puVar7 = (ushort *)FUN_00629ac0();
    *(uint *)(*(int *)(param_1 + 0x344) + 0x5c) = (uint)*puVar7;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x96) = *puVar6;
    pbVar8 = (byte *)FUN_005f9320();
    pbVar1 = (byte *)(*(int *)(param_1 + 0x344) + 0x91);
    *pbVar1 = *pbVar1 ^ (*(byte *)(*(int *)(param_1 + 0x344) + 0x91) ^ *pbVar8) & 7;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x60) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x62) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 100) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x66) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x68) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x6a) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0xac) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0xa6) = *puVar6;
    *(undefined4 *)(*(int *)(param_1 + 0x344) + 0x70) = 0;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x98) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x9a) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x9c) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x9e) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0xa0) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0xa2) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0xc4) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 200) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0xca) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0xcc) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0xce) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0xd0) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0xd2) = *puVar6;
    puVar6 = (undefined2 *)FUN_00629ac0();
    *(undefined2 *)(*(int *)(param_1 + 0x344) + 0xd4) = *puVar6;
    *(undefined4 *)(param_5 + 0x48) = *(undefined4 *)(param_1 + 0x344);
    *(undefined1 *)(param_5 + 0x4d) = 0;
    *(undefined1 *)(param_5 + 0x4c) = 0;
    *param_2 = 1;
    ExceptionList = local_10;
    return 1;
  }
  if (((((param_3 < 0x1f41) || (0x1f47 < param_3)) && (param_3 != 0x1f4a)) &&
      ((param_3 != 0x1f4b && (param_3 != 0x1f4c)))) && (param_3 != 0x1f4d)) {
    if (param_3 - 0x1b59U < 6) {
      ExceptionList = &local_10;
      FUN_005f96d0();
      FUN_005000d0();
      ExceptionList = local_10;
      return 1;
    }
    if (param_3 - 0xfabU < 0xd) {
      ExceptionList = &local_10;
      piVar9 = (int *)FUN_0060f2f0();
      if (0 < *piVar9) {
        if ((param_3 != 0xfb5) && (param_3 != 0xfb6)) {
          puVar10 = (undefined4 *)FUN_0060f2f0();
          puVar11 = (undefined4 *)FUN_0060f2f0();
          FUN_004fea80("%ld+%ld",*puVar11,*puVar10);
          FUN_005000d0();
          ExceptionList = local_10;
          return 1;
        }
        piVar9 = (int *)FUN_0060f2f0();
        if (*piVar9 % 100 == 0) {
          piVar9 = (int *)FUN_0060f2f0();
          FUN_004fea80(&DAT_00c48228,*piVar9 / 100);
        }
        else {
          piVar9 = (int *)FUN_0060f2f0();
          FUN_004fea80(&DAT_00c976a4,(double)((float)*piVar9 * _DAT_00c48178));
        }
        FUN_00409840();
        local_8 = 2;
        piVar9 = (int *)FUN_0060f2f0();
        if (*piVar9 % 100 == 0) {
          piVar9 = (int *)FUN_0060f2f0();
          FUN_004fea80(&DAT_00c48228,*piVar9 / 100);
        }
        else {
          piVar9 = (int *)FUN_0060f2f0();
          FUN_004fea80(&DAT_00c976a4,(double)((float)*piVar9 * _DAT_00c48178));
        }
        FUN_00409840();
        local_8 = CONCAT31(local_8._1_3_,3);
        if (local_14 < 0x10) {
          local_28[0] = local_28;
        }
        if (local_30 < 0x10) {
          local_44[0] = local_44;
        }
        FUN_004fea80("%s+%s",local_44[0],local_28[0]);
        FUN_005000d0();
        FUN_006703d0();
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
      piVar9 = (int *)FUN_0060f2f0();
      if (-1 < *piVar9) {
        ExceptionList = local_10;
        return 0;
      }
      if ((param_3 == 0xfb5) || (param_3 == 0xfb6)) {
        piVar9 = (int *)FUN_0060f2f0();
        if (*piVar9 % 100 == 0) {
          piVar9 = (int *)FUN_0060f2f0();
          FUN_004fea80(&DAT_00c48228,*piVar9 / 100);
        }
        else {
          piVar9 = (int *)FUN_0060f2f0();
          FUN_004fea80(&DAT_00c976a4,(double)((float)*piVar9 * _DAT_00c48178));
        }
        FUN_00409840();
        local_8 = 4;
        piVar9 = (int *)FUN_0060f2f0();
        if (*piVar9 % 100 == 0) {
          piVar9 = (int *)FUN_0060f2f0();
          FUN_004fea80(&DAT_00c48228,*piVar9 / 100);
        }
        else {
          piVar9 = (int *)FUN_0060f2f0();
          FUN_004fea80(&DAT_00c976a4,(double)((float)*piVar9 * _DAT_00c48178));
        }
        FUN_00409840();
        local_8 = CONCAT31(local_8._1_3_,5);
        if (local_30 < 0x10) {
          local_44[0] = local_44;
        }
        if (local_14 < 0x10) {
          local_28[0] = local_28;
        }
        FUN_004fea80(&DAT_00c46f74,local_28[0],local_44[0]);
        FUN_005000d0();
        FUN_006703d0();
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
    else {
      if (param_3 < 0xfb8) {
        return 0;
      }
      if (0xfc4 < param_3) {
        return 0;
      }
      ExceptionList = &local_10;
      piVar9 = (int *)FUN_0060f2f0();
      if (0 < *piVar9) {
        if ((param_3 != 0xfc2) && (param_3 != 0xfc3)) {
          puVar10 = (undefined4 *)FUN_0060f2f0();
          puVar11 = (undefined4 *)FUN_0060f2f0();
          FUN_004fea80("%ld+%ld",*puVar11,*puVar10);
          FUN_005000d0();
          ExceptionList = local_10;
          return 1;
        }
        piVar9 = (int *)FUN_0060f2f0();
        if (*piVar9 % 100 == 0) {
          piVar9 = (int *)FUN_0060f2f0();
          FUN_004fea80(&DAT_00c48228,*piVar9 / 100);
        }
        else {
          piVar9 = (int *)FUN_0060f2f0();
          FUN_004fea80(&DAT_00c976a4,(double)((float)*piVar9 * _DAT_00c48178));
        }
        FUN_00409840();
        local_8 = 6;
        piVar9 = (int *)FUN_0060f2f0();
        if (*piVar9 % 100 == 0) {
          piVar9 = (int *)FUN_0060f2f0();
          FUN_004fea80(&DAT_00c48228,*piVar9 / 100);
        }
        else {
          piVar9 = (int *)FUN_0060f2f0();
          FUN_004fea80(&DAT_00c976a4,(double)((float)*piVar9 * _DAT_00c48178));
        }
        FUN_00409840();
        local_8 = CONCAT31(local_8._1_3_,7);
        if (local_30 < 0x10) {
          local_44[0] = local_44;
        }
        if (local_14 < 0x10) {
          local_28[0] = local_28;
        }
        FUN_004fea80("%s+%s",local_28[0],local_44[0]);
        FUN_005000d0();
        FUN_006703d0();
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
      piVar9 = (int *)FUN_0060f2f0();
      if (-1 < *piVar9) {
        ExceptionList = local_10;
        return 0;
      }
      if ((param_3 == 0xfc2) || (param_3 == 0xfc3)) {
        piVar9 = (int *)FUN_0060f2f0();
        if (*piVar9 % 100 == 0) {
          piVar9 = (int *)FUN_0060f2f0();
          FUN_004fea80(&DAT_00c48228,*piVar9 / 100);
        }
        else {
          piVar9 = (int *)FUN_0060f2f0();
          FUN_004fea80(&DAT_00c976a4,(double)((float)*piVar9 * _DAT_00c48178));
        }
        FUN_00409840();
        local_8 = 8;
        piVar9 = (int *)FUN_0060f2f0();
        if (*piVar9 % 100 == 0) {
          piVar9 = (int *)FUN_0060f2f0();
          FUN_004fea80(&DAT_00c48228,*piVar9 / 100);
        }
        else {
          piVar9 = (int *)FUN_0060f2f0();
          FUN_004fea80(&DAT_00c976a4,(double)((float)*piVar9 * _DAT_00c48178));
        }
        FUN_00409840();
        local_8 = CONCAT31(local_8._1_3_,9);
        if (local_4c < 0x10) {
          local_60[0] = local_60;
        }
        if (local_68 < 0x10) {
          local_7c[0] = local_7c;
        }
        FUN_004fea80(&DAT_00c46f74,local_7c[0],local_60[0]);
        FUN_005000d0();
        FUN_006703d0();
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
    puVar10 = (undefined4 *)FUN_0060f2f0();
    puVar11 = (undefined4 *)FUN_0060f2f0();
    FUN_004fea80("%ld%ld",*puVar11,*puVar10);
    FUN_005000d0();
    ExceptionList = local_10;
    return 1;
  }
  if (param_4 != 2) {
    return 0;
  }
  if (*(int *)(param_5 + 4) != 2) {
    return 0;
  }
  if (*(int *)(param_1 + 0x344) == 0) {
    ExceptionList = &local_10;
    iVar12 = FUN_00401370();
    local_8 = 1;
    if (iVar12 == 0) {
      local_8 = 0xffffffff;
      *(undefined4 *)(param_1 + 0x344) = 0;
    }
    else {
      uVar4 = FUN_006c3880();
      local_8 = 0xffffffff;
      *(undefined4 *)(param_1 + 0x344) = uVar4;
    }
  }
  else {
    ExceptionList = &local_10;
    FUN_006c3e10();
  }
  piVar9 = DAT_00d7c4e4;
  if (param_3 == 0x1f47) {
    if (*(short *)(param_1 + 700) == 0) goto LAB_00877413;
    iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x104))();
    if (iVar12 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    *(uint *)(*(int *)(param_1 + 0x344) + 0x5c) = (uint)*(ushort *)(param_1 + 700);
    uVar13 = *(undefined2 *)(param_1 + 0x2be);
  }
  else {
    if (param_3 != 0x1f4b) {
      if ((param_3 != 0x1f4c) || (*(short *)(param_1 + 0x348) == 0)) goto LAB_00877413;
      FUN_00629ac0();
      iVar12 = (**(code **)(*piVar9 + 0x24))();
      if (iVar12 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      *(uint *)(*(int *)(param_1 + 0x344) + 0x5c) = (uint)*(ushort *)(param_1 + 0x348);
      puVar6 = (undefined2 *)FUN_00629ac0(0);
      *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x96) = *puVar6;
      sVar2 = 0;
      param_3 = 0x98;
      for (param_5 = 0;
          (*(int *)(param_1 + 0x350) != 0 &&
          (param_5 < (uint)(*(int *)(param_1 + 0x354) - *(int *)(param_1 + 0x350) >> 1)));
          param_5 = param_5 + 1) {
        puVar6 = (undefined2 *)FUN_00629ac0(param_5);
        *(undefined2 *)(param_3 + *(int *)(param_1 + 0x344)) = *puVar6;
        psVar5 = (short *)FUN_00629ac0(param_5);
        if (*psVar5 != 0) {
          sVar2 = sVar2 + 1;
        }
        param_3 = param_3 + 2;
      }
      *(short *)(*(int *)(param_1 + 0x344) + 0xbe) = sVar2;
      goto LAB_008772b9;
    }
    if (*(short *)(param_1 + 0x2c0) == 0) {
LAB_00877413:
      sVar2 = FUN_00874d80();
      iVar3 = (int)sVar2;
      psVar5 = (short *)FUN_00629ac0();
      if (*psVar5 != 0) {
        iVar12 = *DAT_00d7c4e4;
        FUN_00629ac0();
        iVar12 = (**(code **)(iVar12 + 0x18))();
        if (iVar12 != 0) {
          *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x6c) = *(undefined2 *)(iVar12 + 0x19c);
          *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x6e) = *(undefined2 *)(iVar12 + 0x19c);
          puVar7 = (ushort *)FUN_00629ac0(iVar3);
          *(uint *)(*(int *)(param_1 + 0x344) + 0x5c) = (uint)*puVar7;
          *(undefined4 *)(*(int *)(param_1 + 0x344) + 0x70) = 0;
          pbVar8 = (byte *)FUN_005f9320(iVar3);
          pbVar1 = (byte *)(*(int *)(param_1 + 0x344) + 0x91);
          *pbVar1 = *pbVar1 ^ (*(byte *)(*(int *)(param_1 + 0x344) + 0x91) ^ *pbVar8) & 7;
          puVar6 = (undefined2 *)FUN_00629ac0(iVar3);
          *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x60) = *puVar6;
          puVar6 = (undefined2 *)FUN_00629ac0(iVar3);
          *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x62) = *puVar6;
          puVar6 = (undefined2 *)FUN_00629ac0(iVar3);
          *(undefined2 *)(*(int *)(param_1 + 0x344) + 100) = *puVar6;
          puVar6 = (undefined2 *)FUN_00629ac0(iVar3);
          *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x66) = *puVar6;
          puVar6 = (undefined2 *)FUN_00629ac0(iVar3);
          *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x68) = *puVar6;
          puVar6 = (undefined2 *)FUN_00629ac0(iVar3);
          *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x6a) = *puVar6;
          puVar6 = (undefined2 *)FUN_00629ac0(iVar3);
          *(undefined2 *)(*(int *)(param_1 + 0x344) + 0xac) = *puVar6;
          puVar6 = (undefined2 *)FUN_00629ac0(iVar3);
          *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x96) = *puVar6;
          puVar6 = (undefined2 *)FUN_00629ac0(iVar3);
          *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x98) = *puVar6;
          puVar6 = (undefined2 *)FUN_00629ac0(iVar3);
          *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x9a) = *puVar6;
          puVar6 = (undefined2 *)FUN_00629ac0(iVar3);
          *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x9c) = *puVar6;
          puVar6 = (undefined2 *)FUN_00629ac0(iVar3);
          *(undefined2 *)(*(int *)(param_1 + 0x344) + 0x9e) = *puVar6;
          puVar6 = (undefined2 *)FUN_00629ac0(iVar3);
          *(undefined2 *)(*(int *)(param_1 + 0x344) + 0xa0) = *puVar6;
          puVar6 = (undefined2 *)FUN_00629ac0(iVar3);
          *(undefined2 *)(*(int *)(param_1 + 0x344) + 0xa2) = *puVar6;
          *(undefined4 *)(param_5 + 0x48) = *(undefined4 *)(param_1 + 0x344);
          *(undefined1 *)(param_5 + 0x4d) = 0;
          *(undefined1 *)(param_5 + 0x4c) = 0;
          *(undefined1 *)(param_5 + 0x52) = 0;
          *param_2 = 1;
          ExceptionList = local_10;
          return 1;
        }
      }
      ExceptionList = local_10;
      return 0;
    }
    iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x104))();
    if (iVar12 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    *(uint *)(*(int *)(param_1 + 0x344) + 0x5c) = (uint)*(ushort *)(param_1 + 0x2c0);
    uVar13 = *(undefined2 *)(param_1 + 0x2c2);
  }
  *(undefined2 *)(*(int *)(param_1 + 0x344) + 0xbc) = uVar13;
  *(undefined2 *)(*(int *)(param_1 + 0x344) + 0xbe) = *(undefined2 *)(iVar12 + 0x20);
LAB_008772b9:
  *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(param_1 + 0x344);
  *param_2 = 1;
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00877690 @ 00877690 (987 bytes) ---

undefined4 * __fastcall FUN_00877690(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0fde3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = COtherEquipmentUI::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined2 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  *(undefined2 *)(param_1 + 0xaf) = 0;
  *(undefined2 *)((int)param_1 + 0x2be) = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  param_1[0xea] = 0;
  param_1[0xec] = 0;
  param_1[0xed] = 0;
  param_1[0xee] = 0;
  local_8 = 0x2f;
  FUN_009c0290(0x56);
  FUN_008758f0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00877a70 @ 00877a70 (4126 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00877a70(int *param_1,undefined4 *******param_2)

{
  rsize_t rVar1;
  char cVar2;
  void *_Src;
  byte bVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 *******pppppppuVar9;
  int *piVar10;
  int iVar11;
  undefined8 uVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int local_50 [4];
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *******local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar11 = (int)param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0fdf5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar4 = (int *)FUN_00604250(*(undefined4 *)((int)param_2 + 0x10));
  if ((((piVar4 != (int *)0x0) &&
       (local_18 = piVar4, iVar5 = (**(code **)(*piVar4 + 4))(), iVar5 == 7)) &&
      (bVar3 = (**(code **)(*piVar4 + 4))(), (bVar3 & 7) == 7)) &&
     (local_1c = piVar4[2], local_1c != 0)) {
    FUN_008758f0();
    FUN_005fcbb0(piVar4 + 0x4e);
    FUN_005fcbb0(piVar4 + 0x52);
    FUN_005fcbb0(piVar4 + 0x56);
    FUN_005fcbb0(piVar4 + 0x5a);
    FUN_005fcce0(piVar4 + 0x5e);
    FUN_005fcbb0(piVar4 + 0x62);
    FUN_005fcbb0(piVar4 + 0x66);
    FUN_005fcbb0(piVar4 + 0x6a);
    FUN_005fcbb0(piVar4 + 0x6e);
    FUN_005fcbb0(piVar4 + 0x72);
    FUN_005fcbb0(piVar4 + 0x76);
    FUN_005fcbb0(piVar4 + 0x7a);
    FUN_005fcbb0(piVar4 + 0x96);
    FUN_005fcbb0(iVar11 + 0x1ac);
    FUN_005fcbb0(iVar11 + 0x7c);
    FUN_005fcbb0(iVar11 + 0x8c);
    FUN_005fcbb0(piVar4 + 0x7e);
    FUN_005fcbb0(piVar4 + 0x82);
    FUN_005fcbb0(piVar4 + 0x86);
    FUN_005fcbb0(piVar4 + 0x8a);
    FUN_005fcbb0(piVar4 + 0x8e);
    FUN_005fcbb0(piVar4 + 0x92);
    FUN_005fcce0(iVar11 + 0x11c);
    FUN_005fcbb0(iVar11 + 300);
    FUN_005fcbb0(iVar11 + 0x13c);
    FUN_005fcbb0(iVar11 + 0x14c);
    FUN_005fcbb0(iVar11 + 0x15c);
    FUN_005fcbb0(iVar11 + 0x16c);
    FUN_005fcbb0(iVar11 + 0x17c);
    FUN_005fcbb0(iVar11 + 0x18c);
    *(undefined2 *)(param_1 + 0xaf) = *(undefined2 *)(iVar11 + 0x74);
    *(undefined2 *)((int)param_1 + 0x2be) = *(undefined2 *)(iVar11 + 0x76);
    *(undefined2 *)(param_1 + 0xb0) = *(undefined2 *)(iVar11 + 0x78);
    *(undefined2 *)((int)param_1 + 0x2c2) = *(undefined2 *)(iVar11 + 0x7a);
    FUN_005fcbb0(iVar11 + 0x1bc);
    FUN_005fcbb0(iVar11 + 0x1cc);
    FUN_005fcbb0(iVar11 + 0x1dc);
    FUN_005fcbb0(iVar11 + 0x1ec);
    FUN_005fcbb0(iVar11 + 0x1fc);
    FUN_005fcbb0(iVar11 + 0x20c);
    FUN_005fcbb0(iVar11 + 0x21c);
    FUN_005fcbb0(iVar11 + 0x22c);
    *(undefined2 *)(param_1 + 0xd2) = *(undefined2 *)(iVar11 + 0x23c);
    FUN_005fcbb0(iVar11 + 0x240);
    FUN_005fcbb0(iVar11 + 0x250);
    FUN_005fcbb0(iVar11 + 0x260);
    FUN_005fcbb0(iVar11 + 0x270);
    FUN_005fcbb0(iVar11 + 0x280);
    FUN_005fcbb0(iVar11 + 0x290);
    FUN_005fcbb0(iVar11 + 0x2a0);
    param_2 = (undefined4 *******)0x0;
    while ((iVar5 = *(int *)(iVar11 + 0xa0), iVar5 != 0 &&
           (param_2 < (uint)(*(int *)(iVar11 + 0xa4) - iVar5 >> 1)))) {
      if ((iVar5 == 0) || ((uint)(*(int *)(iVar11 + 0xa4) - iVar5 >> 1) <= param_2)) {
        FUN_004dd294();
      }
      iVar5 = (int)param_2 * 2;
      local_14 = (int *)(*(int *)(iVar11 + 0xa0) + iVar5);
      if ((param_1[0x38] == 0) ||
         ((uint)(param_1[0x39] - param_1[0x38] >> 1) <= (int)param_2 + 0xbU)) {
        FUN_004dd294();
      }
      *(short *)(iVar5 + 0x16 + param_1[0x38]) = (short)*local_14;
      if ((*(int *)(iVar11 + 0xb0) == 0) ||
         ((uint)(*(int *)(iVar11 + 0xb4) - *(int *)(iVar11 + 0xb0) >> 1) <= param_2)) {
        FUN_004dd294();
      }
      local_14 = (int *)(*(int *)(iVar11 + 0xb0) + iVar5);
      if ((param_1[0x40] == 0) ||
         ((uint)(param_1[0x41] - param_1[0x40] >> 1) <= (int)param_2 + 0xbU)) {
        FUN_004dd294();
      }
      *(short *)(iVar5 + 0x16 + param_1[0x40]) = (short)*local_14;
      if ((*(int *)(iVar11 + 0xc0) == 0) ||
         ((uint)(*(int *)(iVar11 + 0xc4) - *(int *)(iVar11 + 0xc0) >> 1) <= param_2)) {
        FUN_004dd294();
      }
      local_14 = (int *)(*(int *)(iVar11 + 0xc0) + iVar5);
      if ((param_1[0x98] == 0) ||
         ((uint)(param_1[0x99] - param_1[0x98] >> 1) <= (int)param_2 + 0xbU)) {
        FUN_004dd294();
      }
      *(short *)(iVar5 + 0x16 + param_1[0x98]) = (short)*local_14;
      if ((*(int *)(iVar11 + 0xd0) == 0) ||
         ((uint)(*(int *)(iVar11 + 0xd4) - *(int *)(iVar11 + 0xd0) >> 1) <= param_2)) {
        FUN_004dd294();
      }
      local_14 = (int *)(*(int *)(iVar11 + 0xd0) + iVar5);
      if ((param_1[0x9c] == 0) ||
         ((uint)(param_1[0x9d] - param_1[0x9c] >> 1) <= (int)param_2 + 0xbU)) {
        FUN_004dd294();
      }
      *(short *)(iVar5 + 0x16 + param_1[0x9c]) = (short)*local_14;
      if ((*(int *)(iVar11 + 0xe0) == 0) ||
         ((uint)(*(int *)(iVar11 + 0xe4) - *(int *)(iVar11 + 0xe0) >> 1) <= param_2)) {
        FUN_004dd294();
      }
      local_14 = (int *)(*(int *)(iVar11 + 0xe0) + iVar5);
      if ((param_1[0xa0] == 0) ||
         ((uint)(param_1[0xa1] - param_1[0xa0] >> 1) <= (int)param_2 + 0xbU)) {
        FUN_004dd294();
      }
      *(short *)(iVar5 + 0x16 + param_1[0xa0]) = (short)*local_14;
      if ((*(int *)(iVar11 + 0xf0) == 0) ||
         ((uint)(*(int *)(iVar11 + 0xf4) - *(int *)(iVar11 + 0xf0) >> 1) <= param_2)) {
        FUN_004dd294();
      }
      local_14 = (int *)(*(int *)(iVar11 + 0xf0) + iVar5);
      if ((param_1[0xa4] == 0) ||
         ((uint)(param_1[0xa5] - param_1[0xa4] >> 1) <= (int)param_2 + 0xbU)) {
        FUN_004dd294();
      }
      *(short *)(iVar5 + 0x16 + param_1[0xa4]) = (short)*local_14;
      if ((*(int *)(iVar11 + 0x100) == 0) ||
         ((uint)(*(int *)(iVar11 + 0x104) - *(int *)(iVar11 + 0x100) >> 1) <= param_2)) {
        FUN_004dd294();
      }
      local_14 = (int *)(*(int *)(iVar11 + 0x100) + iVar5);
      if ((param_1[0xa8] == 0) ||
         ((uint)(param_1[0xa9] - param_1[0xa8] >> 1) <= (int)param_2 + 0xbU)) {
        FUN_004dd294();
      }
      *(short *)(iVar5 + 0x16 + param_1[0xa8]) = (short)*local_14;
      if ((*(int *)(iVar11 + 0x110) == 0) ||
         ((uint)(*(int *)(iVar11 + 0x114) - *(int *)(iVar11 + 0x110) >> 1) <= param_2)) {
        FUN_004dd294();
      }
      local_14 = (int *)(*(int *)(iVar11 + 0x110) + iVar5);
      if ((param_1[0xac] == 0) ||
         ((uint)(param_1[0xad] - param_1[0xac] >> 1) <= (int)param_2 + 0xbU)) {
        FUN_004dd294();
      }
      param_2 = (undefined4 *******)((int)param_2 + 1);
      *(short *)(iVar5 + 0x16 + param_1[0xac]) = (short)*local_14;
    }
    for (param_2 = (undefined4 *******)0x0;
        (iVar5 = *(int *)(iVar11 + 0x1a0), iVar5 != 0 &&
        (param_2 < (uint)(*(int *)(iVar11 + 0x1a4) - iVar5 >> 1)));
        param_2 = (undefined4 *******)((int)param_2 + 1)) {
      if ((iVar5 == 0) || ((uint)(*(int *)(iVar11 + 0x1a4) - iVar5 >> 1) <= param_2)) {
        FUN_004dd294();
      }
      local_18 = (int *)(*(int *)(iVar11 + 0x1a0) + (int)param_2 * 2);
      if ((param_1[0x88] == 0) ||
         ((uint)(param_1[0x89] - param_1[0x88] >> 1) <= (int)param_2 + 0xbU)) {
        FUN_004dd294();
      }
      *(short *)(param_1[0x88] + 0x16 + (int)param_2 * 2) = (short)*local_18;
    }
    param_1[0x36] = *(int *)(iVar11 + 0x10);
    if (param_1[1] != 0) {
      uVar14 = 0;
      pTVar13 = &CText::RTTI_Type_Descriptor;
      uVar12 = 0xd3e25400000000;
      uVar6 = FUN_009c0700(0xfa1);
      local_14 = (int *)___RTDynamicCast(uVar6,uVar12,pTVar13,uVar14);
      if (local_14 == (int *)0x0) {
        FUN_009bfc70("..\\OtherEquipmentUI.cpp",0xfa1);
      }
      if (local_14 != (int *)0x0) {
        local_20 = 0xf;
        local_24 = 0;
        local_34 = (undefined4 *******)((uint)local_34 & 0xffffff00);
        local_8 = 0;
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x145);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          param_2 = (undefined4 *******)(iVar5 + 4);
        }
        else {
          param_2 = *(undefined4 ********)(iVar5 + 4);
        }
        puVar7 = (undefined4 *)FUN_0062eb70();
        pcVar8 = (char *)FUN_004fea80("%s - %s",param_2,*puVar7);
        do {
          cVar2 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar2 != '\0');
        FUN_004096a0();
        pppppppuVar9 = local_34;
        if (local_20 < 0x10) {
          pppppppuVar9 = &local_34;
        }
        (**(code **)(*local_14 + 0x48))(pppppppuVar9,DAT_00d44290,1);
        local_8 = 0xffffffff;
        if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_34);
        }
      }
    }
    _memset(local_50 + 1,0,0x30);
    local_50[0] = (int)*(short *)(iVar11 + 0x14);
    local_50[1] = (int)*(short *)(iVar11 + 0x1c);
    local_50[2] = (int)*(short *)(iVar11 + 0x16);
    _Src = (void *)param_1[0x30];
    local_50[3] = (int)*(short *)(iVar11 + 0x1a);
    local_40 = (int)*(short *)(iVar11 + 0x18);
    local_3c = *(undefined4 *)(iVar11 + 0x34);
    local_38 = *(undefined4 *)(iVar11 + 0x38);
    local_34 = *(undefined4 ********)(iVar11 + 0x3c);
    local_30 = *(undefined4 *)(iVar11 + 0x40);
    local_2c = *(undefined4 *)(iVar11 + 0x44);
    local_28 = *(undefined4 *)(iVar11 + 100);
    local_24 = *(undefined4 *)(iVar11 + 0x68);
    local_20 = *(undefined4 *)(iVar11 + 0x48);
    if (_Src < (void *)param_1[0x2f]) {
      FUN_004dd294();
    }
    param_2 = (undefined4 *******)param_1[0x2f];
    if ((void *)param_1[0x30] < param_2) {
      FUN_004dd294();
    }
    if (param_2 != (undefined4 *******)_Src) {
      iVar5 = param_1[0x30] - (int)_Src >> 2;
      rVar1 = iVar5 * 4;
      local_18 = (int *)((int)param_2 + rVar1);
      if (0 < iVar5) {
        _memmove_s(param_2,rVar1,_Src,rVar1);
      }
      param_1[0x30] = (int)local_18;
    }
    param_2 = (undefined4 *******)((int)*(short *)(iVar11 + 0x14) - (int)*(short *)(iVar11 + 0x1e));
    FUN_00ba9d20(&param_2);
    param_2 = (undefined4 *******)((int)*(short *)(iVar11 + 0x1c) - (int)*(short *)(iVar11 + 0x26));
    FUN_00ba9d20(&param_2);
    param_2 = (undefined4 *******)((int)*(short *)(iVar11 + 0x16) - (int)*(short *)(iVar11 + 0x20));
    FUN_00ba9d20(&param_2);
    param_2 = (undefined4 *******)((int)*(short *)(iVar11 + 0x1a) - (int)*(short *)(iVar11 + 0x24));
    FUN_00ba9d20(&param_2);
    param_2 = (undefined4 *******)((int)*(short *)(iVar11 + 0x18) - (int)*(short *)(iVar11 + 0x22));
    FUN_00ba9d20(&param_2);
    param_2 = (undefined4 *******)(*(int *)(iVar11 + 0x34) - *(int *)(iVar11 + 0x4c));
    FUN_00ba9d20(&param_2);
    param_2 = (undefined4 *******)(*(int *)(iVar11 + 0x38) - *(int *)(iVar11 + 0x50));
    FUN_00ba9d20(&param_2);
    param_2 = (undefined4 *******)(*(int *)(iVar11 + 0x3c) - *(int *)(iVar11 + 0x5c));
    FUN_00ba9d20(&param_2);
    param_2 = (undefined4 *******)(*(int *)(iVar11 + 0x40) - *(int *)(iVar11 + 0x54));
    FUN_00ba9d20(&param_2);
    param_2 = (undefined4 *******)(*(int *)(iVar11 + 0x44) - *(int *)(iVar11 + 0x60));
    FUN_00ba9d20(&param_2);
    param_2 = (undefined4 *******)(*(int *)(iVar11 + 100) - *(int *)(iVar11 + 0x6c));
    FUN_00ba9d20(&param_2);
    param_2 = (undefined4 *******)(*(int *)(iVar11 + 0x68) - *(int *)(iVar11 + 0x70));
    FUN_00ba9d20(&param_2);
    param_2 = (undefined4 *******)(*(int *)(iVar11 + 0x48) - *(int *)(iVar11 + 0x58));
    FUN_00ba9d20(&param_2);
    param_2 = (undefined4 *******)param_1[0x34];
    if (param_2 < (void *)param_1[0x33]) {
      FUN_004dd294();
    }
    local_14 = (int *)param_1[0x33];
    if ((void *)param_1[0x34] < local_14) {
      FUN_004dd294();
    }
    if ((undefined4 *******)local_14 != param_2) {
      iVar5 = param_1[0x34] - (int)param_2 >> 2;
      rVar1 = iVar5 * 4;
      local_18 = (int *)((int)local_14 + rVar1);
      if (0 < iVar5) {
        _memmove_s(local_14,rVar1,param_2,rVar1);
      }
      param_1[0x34] = (int)local_18;
    }
    param_2 = (undefined4 *******)(int)*(short *)(iVar11 + 0x1e);
    FUN_00ba9d20(&param_2);
    param_2 = (undefined4 *******)(int)*(short *)(iVar11 + 0x26);
    FUN_00ba9d20(&param_2);
    param_2 = (undefined4 *******)(int)*(short *)(iVar11 + 0x20);
    FUN_00ba9d20(&param_2);
    param_2 = (undefined4 *******)(int)*(short *)(iVar11 + 0x24);
    FUN_00ba9d20(&param_2);
    param_2 = (undefined4 *******)(int)*(short *)(iVar11 + 0x22);
    FUN_00ba9d20(&param_2);
    FUN_00ba9d20(iVar11 + 0x4c);
    FUN_00ba9d20(iVar11 + 0x50);
    FUN_00ba9d20(iVar11 + 0x5c);
    FUN_00ba9d20(iVar11 + 0x54);
    FUN_00ba9d20(iVar11 + 0x60);
    FUN_00ba9d20(iVar11 + 0x6c);
    FUN_00ba9d20(iVar11 + 0x70);
    FUN_00ba9d20(iVar11 + 0x58);
    local_14 = (int *)0x0;
    param_2 = (undefined4 *******)0x0;
    do {
      if (param_1[1] != 0) {
        uVar14 = 0;
        pTVar13 = &CText::RTTI_Type_Descriptor;
        uVar12 = 0xd3e25400000000;
        uVar6 = FUN_009c0700((int)local_14 + 0xfab);
        piVar4 = (int *)___RTDynamicCast(uVar6,uVar12,pTVar13,uVar14);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\OtherEquipmentUI.cpp",(int)local_14 + 0xfab);
        }
        else if ((local_14 == (int *)0xa) || (local_14 == (int *)0xb)) {
          if ((param_1[0x2f] == 0) || ((uint)(param_1[0x30] - param_1[0x2f] >> 2) <= local_14)) {
            FUN_004dd294();
          }
          if (*(int *)((int)param_2 + param_1[0x2f]) < 1) {
            if ((param_1[0x2f] == 0) || ((uint)(param_1[0x30] - param_1[0x2f] >> 2) <= local_14)) {
              FUN_004dd294();
            }
            if (-1 < *(int *)((int)param_2 + param_1[0x2f])) {
              local_18 = (int *)(*piVar4 + 0x48);
              FUN_004fea80("%.02f",(double)((float)*(int *)((int)local_50 + (int)param_2) *
                                           _DAT_00c48178),0xffffff,1);
              goto LAB_00878841;
            }
            local_18 = (int *)(*piVar4 + 0x48);
            FUN_004fea80("%.02f",(double)((float)*(int *)((int)local_50 + (int)param_2) *
                                         _DAT_00c48178),0xff,1);
            (*(code *)*local_18)();
          }
          else {
            local_18 = (int *)(*piVar4 + 0x48);
            FUN_004fea80("%.02f",(double)((float)*(int *)((int)local_50 + (int)param_2) *
                                         _DAT_00c48178),0x40ff00,1);
            (*(code *)*local_18)();
          }
        }
        else {
          if ((param_1[0x2f] == 0) || ((uint)(param_1[0x30] - param_1[0x2f] >> 2) <= local_14)) {
            FUN_004dd294();
          }
          if (*(int *)((int)param_2 + param_1[0x2f]) < 1) {
            if ((param_1[0x2f] == 0) || ((uint)(param_1[0x30] - param_1[0x2f] >> 2) <= local_14)) {
              FUN_004dd294();
            }
            local_18 = (int *)(*piVar4 + 0x48);
            if (-1 < *(int *)((int)param_2 + param_1[0x2f])) {
              FUN_004fea80(&DAT_00c89c54,*(undefined4 *)((int)local_50 + (int)param_2),0xffffff,1);
              (*(code *)*local_18)();
              goto LAB_00878848;
            }
            FUN_004fea80(&DAT_00c89c54,*(undefined4 *)((int)local_50 + (int)param_2),0xff,1);
          }
          else {
            local_18 = (int *)(*piVar4 + 0x48);
            FUN_004fea80(&DAT_00c89c54,*(undefined4 *)((int)local_50 + (int)param_2),0x40ff00,1);
          }
LAB_00878841:
          (*(code *)*local_18)();
        }
      }
LAB_00878848:
      param_2 = (undefined4 *******)((int)param_2 + 4);
      iVar5 = (int)local_14 + 0xfac;
      local_14 = (int *)((int)local_14 + 1);
    } while (iVar5 < 0xfb8);
    local_34 = (undefined4 *******)(int)*(short *)(iVar11 + 0x28);
    local_30 = (int)*(short *)(iVar11 + 0x2a);
    local_2c = (int)*(short *)(iVar11 + 0x2c);
    local_28 = (int)*(short *)(iVar11 + 0x2e);
    local_24 = (int)*(short *)(iVar11 + 0x30);
    local_20 = (uint)*(short *)(iVar11 + 0x32);
    param_2 = &local_34;
    local_14 = (int *)0x100b;
    do {
      piVar4 = local_14;
      local_14 = piVar4;
      if (param_1[1] != 0) {
        uVar14 = 0;
        pTVar13 = &CText::RTTI_Type_Descriptor;
        uVar12 = 0xd3e25400000000;
        uVar6 = FUN_009c0700(local_14);
        piVar10 = (int *)___RTDynamicCast(uVar6,uVar12,pTVar13,uVar14);
        if (piVar10 == (int *)0x0) {
          FUN_009bfc70("..\\OtherEquipmentUI.cpp",piVar4);
          local_14 = piVar4;
        }
        else {
          iVar11 = *piVar10;
          FUN_004fea80(&DAT_00c89c54,*param_2,DAT_00d44290,1);
          (**(code **)(iVar11 + 0x48))();
        }
      }
      param_2 = param_2 + 1;
      local_14 = (int *)((int)local_14 + 1);
    } while ((int)local_14 < 0x1011);
    uVar6 = *(undefined4 *)(local_1c + 0x1c);
    local_1c = *(undefined4 *)(local_1c + 0xc0);
    param_2 = (undefined4 *******)FUN_004fea80(&DAT_00c89c54,uVar6);
    if (param_1[1] != 0) {
      uVar15 = 0;
      pTVar13 = &CText::RTTI_Type_Descriptor;
      uVar12 = 0xd3e25400000000;
      uVar14 = FUN_009c0700(0x1772);
      piVar4 = (int *)___RTDynamicCast(uVar14,uVar12,pTVar13,uVar15);
      if (piVar4 == (int *)0x0) {
        FUN_009bfc70("..\\OtherEquipmentUI.cpp",0x1772);
      }
      else {
        (**(code **)(*piVar4 + 0x48))();
      }
    }
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0xc))(local_1c,uVar6);
    if ((iVar11 != 0) && (param_1[1] != 0)) {
      uVar12 = 0xd3e318;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar14 = 0;
      uVar6 = FUN_009c0700(0x1771);
      piVar4 = (int *)___RTDynamicCast(uVar6,uVar14,pTVar13,uVar12);
      if (piVar4 == (int *)0x0) {
        FUN_009bfc70("..\\OtherEquipmentUI.cpp",0x1771);
      }
      else {
        if (*(uint *)(iVar11 + 0x1c) < 0x10) {
          iVar11 = iVar11 + 8;
        }
        else {
          iVar11 = *(int *)(iVar11 + 8);
        }
        (**(code **)(*piVar4 + 0x48))(iVar11,DAT_00d44290,1);
      }
    }
    FUN_00874eb0();
    (**(code **)(*param_1 + 0x5c))();
    if (param_1[0x2a] != 0) {
      FUN_009c0f00(0);
    }
    if (param_1[0x29] != 0) {
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
    *(undefined2 *)(param_1 + 0x2b) = 0;
    FUN_008755b0(0);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00878aa0 @ 00878aa0 (520 bytes) ---

undefined4 __thiscall FUN_00878aa0(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = *param_2;
  if (0x3ea < iVar4) {
    if (iVar4 == 0x3ed) {
      cVar1 = FUN_009bf150();
      if (cVar1 != '\0') {
        local_3c = 0x3ea;
        local_38 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(5,&local_3c);
        return 1;
      }
      param_2 = (int *)0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(5,&param_2);
    }
    return 1;
  }
  if (iVar4 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
    param_1[0x36] = 0;
    return 1;
  }
  if (iVar4 == 0xe9) {
    FUN_00877a70(param_2[1]);
    return 1;
  }
  if (iVar4 == 0x3e9) {
    cVar1 = FUN_009bf710();
    if (cVar1 != '\0') {
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
      local_c = (DAT_00d71354 / 2 - piVar2[2]) + *piVar2;
      local_8 = (DAT_00d71358 - (piVar2[3] - piVar2[1])) / 2;
      (**(code **)(*param_1 + 0x1c))(&local_c,0);
    }
    uVar3 = (**(code **)(*DAT_00d76c38 + 0x20))();
    cVar1 = FUN_009bf160(uVar3);
    if ((cVar1 != '\0') || (cVar1 = FUN_009bf710(), cVar1 != '\0')) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
      local_14 = piVar2[2];
      local_10 = piVar2[1];
      local_18 = &local_14;
      local_1c = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_1c);
      cVar1 = FUN_009bf710();
      if (cVar1 != '\0') {
        local_24 = (DAT_00d71354 / 2 - piVar2[2]) + *piVar2;
        local_20 = (DAT_00d71358 - (piVar2[3] - piVar2[1])) / 2;
        (**(code **)(*param_1 + 0x1c))(&local_24,0);
        iVar4 = (**(code **)(*param_1 + 0x20))();
        uVar3 = *(undefined4 *)(iVar4 + 4);
        iVar4 = (**(code **)(*param_1 + 0x20))();
        local_2c = *(undefined4 *)(iVar4 + 8);
        local_30 = &local_2c;
        local_34 = 0x48;
        local_28 = uVar3;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_34);
      }
    }
    (**(code **)(*param_1 + 0x5c))(1);
    return 1;
  }
  return 1;
}



// --- FUN_00878cb0 @ 00878cb0 (30 bytes) ---

undefined4 __thiscall FUN_00878cb0(undefined4 param_1,byte param_2)

{
  FUN_00875b00();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00878ce0 @ 00878ce0 (82 bytes) ---

undefined4 * __fastcall FUN_00878ce0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0fe08;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CMessageWriteWnd::vftable;
  FUN_009c0290(0x55);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00878d50 @ 00878d50 (3 bytes) ---

void FUN_00878d50(void)

{
  return;
}



// --- FUN_00878d60 @ 00878d60 (299 bytes) ---

byte __thiscall FUN_00878d60(int *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0xbc2,0x3a8,"..\\MessageWriteWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0xbcc,0x3a3,"..\\MessageWriteWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0xbd6,0x3a9,"..\\MessageWriteWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0xbe0,0x3aa,"..\\MessageWriteWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x7ee,0x128,"..\\MessageWriteWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x7f8,0x127,"..\\MessageWriteWnd.cpp");
  param_2 = 0;
  cVar1 = FUN_0070b390(&param_2,0xfaa,"..\\MessageWriteWnd.cpp");
  if (cVar1 != '\0') {
    *(undefined4 *)(param_2 + 0xa0) = 0x28;
  }
  cVar1 = FUN_0070b390(&param_2,0xfb4,"..\\MessageWriteWnd.cpp");
  if (cVar1 != '\0') {
    *(undefined4 *)(param_2 + 0xa0) = 600;
  }
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7;
}



// --- FUN_00878e90 @ 00878e90 (357 bytes) ---

void __fastcall FUN_00878e90(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CEdit::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xfaa);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\MessageWriteWnd.cpp",0xfaa);
    }
    else {
      FUN_009c5940();
      FUN_009bb490(iVar2);
      FUN_009d0c60(1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CEdit::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xfb4);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\MessageWriteWnd.cpp",0xfb4);
    }
    else {
      FUN_009c5940();
      *(undefined4 *)(iVar2 + 0xa4) = 0xf;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x802);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\MessageWriteWnd.cpp",0x802);
    }
    else {
      FUN_009c0f00(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x7f8);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\MessageWriteWnd.cpp",0x7f8);
    }
    else {
      FUN_009c0f00(3);
    }
  }
  return;
}



// --- FUN_00879000 @ 00879000 (261 bytes) ---

void __thiscall FUN_00879000(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (param_2 != 0) {
    (**(code **)(*param_1 + 0xa4))();
    return;
  }
  if (((char)param_1[0x42] == '\0') &&
     (iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(0x7ceb), iVar2 != 0)) {
    iVar3 = FUN_00604210();
    (**(code **)(*DAT_00d7c4e4 + 100))(0x222);
    iVar4 = FUN_004dcc30();
    if (iVar4 <= *(int *)(iVar3 + 0x1c)) {
      sVar1 = FUN_006912d0(0,0x7ceb,0,0);
      if (sVar1 < 1) {
        if (*(uint *)(iVar2 + 0xa0) < 0x10) {
          local_8 = iVar2 + 0x8c;
        }
        else {
          local_8 = *(int *)(iVar2 + 0x8c);
        }
        local_10 = 2;
        local_c = 0x25ff;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
        return;
      }
      FUN_006d3cf0(param_1 + 0x34);
      FUN_006d3cf0(param_1 + 0x3b);
      FUN_0063b1b0(param_1 + 0x34,param_1 + 0x3b,0);
      *(undefined1 *)(param_1 + 0x42) = 1;
    }
  }
  return;
}



// --- FUN_00879110 @ 00879110 (122 bytes) ---

undefined4 __thiscall FUN_00879110(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *param_2;
  if (iVar1 == 0xe8) {
    if (DAT_00d773c8 != (int *)0x0) {
      *(undefined1 *)(DAT_00d773c8 + 0x42) = 0;
    }
  }
  else {
    if (iVar1 == 0x3e9) {
      cVar2 = FUN_009bf150();
      if (cVar2 == '\0') {
        FUN_00878e90();
      }
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
    if (iVar1 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
      if (DAT_00d773c8 != (int *)0x0) {
        (**(code **)(*DAT_00d773c8 + 0xa4))();
        return 1;
      }
    }
  }
  return 1;
}



// --- FUN_00879190 @ 00879190 (113 bytes) ---

void __fastcall FUN_00879190(undefined4 *param_1)

{
  *param_1 = CCheckWriteDlg::vftable;
  DAT_00d773c8 = 0;
  if (0xf < (uint)param_1[0x41]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3c]);
  }
  param_1[0x41] = 0xf;
  param_1[0x40] = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  if (0xf < (uint)param_1[0x3a]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x35]);
  }
  param_1[0x39] = 0;
  param_1[0x3a] = 0xf;
  *(undefined1 *)(param_1 + 0x35) = 0;
  FUN_009ce120();
  return;
}



// --- FUN_00879210 @ 00879210 (146 bytes) ---

undefined4 * __thiscall FUN_00879210(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0fe28;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CCheckWriteDlg::vftable;
  param_1[0x3a] = 0xf;
  param_1[0x39] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  param_1[0x41] = 0xf;
  param_1[0x40] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined1 *)(param_1 + 0x3c) = 0;
  FUN_004095b0(param_3,0,0xffffffff);
  *(undefined1 *)(param_1 + 0x42) = 0;
  DAT_00d773c8 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008792b0 @ 008792b0 (56 bytes) ---

void FUN_008792b0(undefined4 param_1,undefined4 param_2)

{
  FUN_004095b0(param_1,0,0xffffffff);
  FUN_004095b0(param_2,0,0xffffffff);
  FUN_009ce170();
  return;
}



// --- FUN_008792f0 @ 008792f0 (570 bytes) ---

void FUN_008792f0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 ***pppuVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined1 local_5c [32];
  undefined4 **local_3c [5];
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0fe4d;
  local_10 = ExceptionList;
  if (DAT_00d773c8 != 0) {
    ExceptionList = &local_10;
    FUN_004095b0(param_1,0,0xffffffff);
    FUN_004095b0(param_2,0,0xffffffff);
    FUN_009ce170();
    *(undefined1 *)(DAT_00d773c8 + 0x108) = 0;
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(0x7ceb);
  if (iVar4 != 0) {
    FUN_00604210();
    sVar3 = FUN_006912d0(0,0x7ceb,0,0);
    if (sVar3 < 1) {
      if (*(uint *)(iVar4 + 0xa0) < 0x10) {
        local_1c = iVar4 + 0x8c;
      }
      else {
        local_1c = *(int *)(iVar4 + 0x8c);
      }
      local_24 = 2;
      local_20 = 0x25ff;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
      ExceptionList = local_10;
      return;
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3ab);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    FUN_00409840(iVar5);
    local_8 = 0;
    FUN_0065b4a0(1,10);
    if (*(uint *)(iVar4 + 0xa0) < 0x10) {
      pcVar10 = (char *)(iVar4 + 0x8c);
    }
    else {
      pcVar10 = *(char **)(iVar4 + 0x8c);
    }
    pcVar6 = pcVar10;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_00404210(pcVar10,(int)pcVar6 - (int)(pcVar10 + 1));
    local_14 = FUN_00401370(0x110);
    local_8._0_1_ = 1;
    if (local_14 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00879210(param_1,param_2);
    }
    local_8._0_1_ = 0;
    uVar2 = (undefined1)local_8;
    local_8._0_1_ = 0;
    if (iVar4 != 0) {
      local_18 = 0;
      local_14 = 0;
      pppuVar7 = (undefined4 ***)local_3c[0];
      if (local_28 < 0x10) {
        pppuVar7 = local_3c;
      }
      FUN_00409840(pppuVar7);
      local_8._0_1_ = 2;
      FUN_009d02a0(local_5c,&local_18,3,0,1,0,0,0);
      local_8._0_1_ = 0;
      FUN_006703d0();
      uVar11 = 0;
      uVar8 = FUN_005f96d0(0x24f);
      uVar9 = FUN_005f96d0(0x127);
      FUN_009ce5a0(uVar9,uVar8,uVar11);
      FUN_009ce170();
      *(undefined1 *)(iVar4 + 0xbe) = 1;
      uVar2 = (undefined1)local_8;
    }
    local_8._0_1_ = uVar2;
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00879530 @ 00879530 (746 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00879634) */
/* WARNING: Removing unreachable block (ram,0x00879729) */
/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_00879530(int param_1)

{
  undefined3 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *******pppppppuVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined1 local_70 [4];
  undefined4 local_6c;
  uint local_58;
  undefined1 local_54 [4];
  undefined4 *******local_50 [4];
  uint local_40;
  uint local_3c;
  undefined1 local_38 [4];
  undefined4 *******local_34 [4];
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c0fe77;
  local_10 = ExceptionList;
  local_3c = 0xf;
  local_40 = 0;
  local_50[0] = (undefined4 *******)((uint)local_50[0] & 0xffffff00);
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 *******)((uint)local_34[0] & 0xffffff00);
  uStack_7 = 0;
  uVar1 = uStack_7;
  local_8 = 1;
  uStack_7 = 0;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) == 0) {
LAB_00879686:
    uStack_7 = uVar1;
    if (*(int *)(param_1 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CEdit::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar2 = FUN_009c0700(0xfb4);
      iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\MessageWriteWnd.cpp",0xfb4);
      }
      else {
        uVar2 = FUN_009c6840(local_70,0);
        local_8 = 3;
        FUN_004095b0(uVar2,0,0xffffffff);
        local_8 = 1;
        if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_6c);
        }
        if (local_24 < 4) {
          local_18 = 0x2602;
          goto LAB_00879604;
        }
        uVar5 = 0;
        if (local_24 != 0) {
          do {
            pppppppuVar4 = local_34[0];
            if (local_20 < 0x10) {
              pppppppuVar4 = local_34;
            }
          } while ((*(char *)((int)pppppppuVar4 + uVar5) == ' ') &&
                  (uVar5 = uVar5 + 1, uVar5 < local_24));
        }
        if (uVar5 == local_24) {
          local_18 = 0x3b4;
          goto LAB_00879660;
        }
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CButton::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar2 = FUN_009c0700(0x802);
      iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\MessageWriteWnd.cpp",0x802);
      }
      else if (*(int *)(iVar3 + 0x3c) != 1) {
        if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_34[0]);
        }
        goto joined_r0x008797cd;
      }
    }
    FUN_008792f0(local_54,local_38);
  }
  else {
    uVar9 = 0;
    pTVar8 = &CEdit::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(0xfaa);
    iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\MessageWriteWnd.cpp",0xfaa);
      uVar1 = uStack_7;
      goto LAB_00879686;
    }
    uVar2 = FUN_009c6840(local_70,0);
    local_8 = 2;
    FUN_004095b0(uVar2,0,0xffffffff);
    local_8 = 1;
    if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_6c);
    }
    if (local_40 < 4) {
      local_18 = 0x2601;
LAB_00879604:
      local_8 = 1;
      local_1c = 2;
      local_14 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
    }
    else {
      uVar5 = 0;
      if (local_40 != 0) {
        do {
          pppppppuVar4 = local_50[0];
          if (local_3c < 0x10) {
            pppppppuVar4 = local_50;
          }
        } while ((*(char *)((int)pppppppuVar4 + uVar5) == ' ') &&
                (uVar5 = uVar5 + 1, uVar5 < local_40));
      }
      uVar1 = uStack_7;
      if (uVar5 != local_40) goto LAB_00879686;
      local_18 = 0x3b3;
LAB_00879660:
      local_8 = 1;
      local_1c = 2;
      local_14 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
    }
  }
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
joined_r0x008797cd:
  if (local_3c < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 *******)((uint)local_34[0] & 0xffffff00);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_50[0]);
}



// --- FUN_00879830 @ 00879830 (300 bytes) ---

undefined4 FUN_00879830(int param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar1 = param_1;
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\MessageWriteWnd.cpp",0x8c);
  }
  switch(*(undefined4 *)(*(int *)(iVar1 + 8) + 4)) {
  case 0x7da:
  case 0x7ee:
    local_10 = 0x3ea;
    local_c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x55,&local_10);
    return 1;
  case 0x7e4:
    local_1c = 0xd8;
    local_18 = 0x55;
    local_14 = 0x210c;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_1c);
    return 1;
  case 0x7f8:
    FUN_00879530();
    return 1;
  case 0x802:
    param_1 = 0;
    local_8 = 0;
    FUN_006e3de0(&param_1,0x802,"..\\MessageWriteWnd.cpp");
    FUN_006e3de0(&local_8,0x7f8,"..\\MessageWriteWnd.cpp");
    if ((param_1 != 0) && (local_8 != 0)) {
      if (*(int *)(param_1 + 0x3c) == 1) {
        FUN_009c0f00(0);
        return 1;
      }
      FUN_009c0f00(3);
    }
  }
  return 1;
}



// --- FUN_008799a0 @ 008799a0 (30 bytes) ---

undefined4 __thiscall FUN_008799a0(undefined4 param_1,byte param_2)

{
  FUN_00879190();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008799d0 @ 008799d0 (39 bytes) ---

undefined4 * __thiscall FUN_008799d0(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CCheckDeleteDlg::vftable;
  DAT_00d773cc = param_1;
  return param_1;
}



// --- FUN_00879a20 @ 00879a20 (44 bytes) ---

void __thiscall FUN_00879a20(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00636d20(param_1[0x34]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00879a50 @ 00879a50 (16 bytes) ---

void __thiscall FUN_00879a50(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xd0) = param_2;
  return;
}



// --- FUN_00879a60 @ 00879a60 (86 bytes) ---

undefined4 * __fastcall FUN_00879a60(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0fe98;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CMessageReadWnd::vftable;
  param_1[0x29] = 0;
  FUN_009c0290(0x54);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00879ad0 @ 00879ad0 (216 bytes) ---

byte __thiscall FUN_00879ad0(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0xbcc,0x3a3,"..\\MessageReadWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0xbd6,0x3a9,"..\\MessageReadWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0xbe0,0x3a5,"..\\MessageReadWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0xbf4,0x3ac,"..\\MessageReadWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x7ee,0x128,"..\\MessageReadWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x7f8,0x280,"..\\MessageReadWnd.cpp");
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7;
}



// --- FUN_00879bb0 @ 00879bb0 (731 bytes) ---

void __thiscall FUN_00879bb0(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *****pppppuVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined1 local_64 [4];
  undefined4 ****local_60 [4];
  undefined4 local_50;
  uint local_4c;
  undefined1 local_48 [4];
  undefined4 ****local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  undefined4 ****local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0feba;
  local_10 = ExceptionList;
  local_4c = 0xf;
  local_50 = 0;
  local_60[0] = (undefined4 ****)((uint)local_60[0] & 0xffffff00);
  local_30 = 0xf;
  local_34 = 0;
  local_44[0] = (undefined4 ****)((uint)local_44[0] & 0xffffff00);
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 ****)((uint)local_28[0] & 0xffffff00);
  local_8 = 2;
  ExceptionList = &local_10;
  if ((DAT_00d773d0 == 0) ||
     (ExceptionList = &local_10,
     cVar1 = FUN_0087a990(*(undefined4 *)(param_2 + 0x10),local_64,local_48,local_2c), cVar1 != '\0'
     )) {
    param_1[0x29] = *(int *)(param_2 + 0x10);
    if (param_1[1] != 0) {
      uVar9 = 0;
      pTVar8 = &CText::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar2 = FUN_009c0700(0xfaa);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\MessageReadWnd.cpp",0xfaa);
      }
      else {
        pppppuVar4 = (undefined4 *****)local_60[0];
        if (local_4c < 0x10) {
          pppppuVar4 = local_60;
        }
        (**(code **)(*piVar3 + 0x48))(pppppuVar4,DAT_00d44290,1);
      }
    }
    if (param_1[1] != 0) {
      uVar9 = 0;
      pTVar8 = &CText::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar2 = FUN_009c0700(0xbfe);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\MessageReadWnd.cpp",0xbfe);
      }
      else {
        pppppuVar4 = (undefined4 *****)local_44[0];
        if (local_30 < 0x10) {
          pppppuVar4 = local_44;
        }
        (**(code **)(*piVar3 + 0x48))(pppppuVar4,DAT_00d44290,1);
      }
    }
    if (param_1[1] != 0) {
      uVar9 = 0;
      pTVar8 = &CText::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar2 = FUN_009c0700(0xbea);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\MessageReadWnd.cpp",0xbea);
      }
      else {
        pppppuVar4 = (undefined4 *****)local_28[0];
        if (local_14 < 0x10) {
          pppppuVar4 = local_28;
        }
        (**(code **)(*piVar3 + 0x48))(pppppuVar4,DAT_00d44290,1);
      }
    }
    if (param_1[1] != 0) {
      uVar9 = 0;
      pTVar8 = &CEdit::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar2 = FUN_009c0700(0xfb4);
      iVar5 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar5 == 0) {
        FUN_009bfc70("..\\MessageReadWnd.cpp",0xfb4);
      }
      else {
        FUN_009c98d0(param_2 + 0x14);
      }
    }
    (**(code **)(*param_1 + 0x5c))(1);
    if (param_1[1] != 0) {
      uVar9 = 0;
      pTVar8 = &CButton::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar2 = FUN_009c0700(0x7f8);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\MessageReadWnd.cpp",0x7f8);
      }
      else {
        (**(code **)(*piVar3 + 0x38))(*(char *)(param_2 + 0x30) != '\0');
      }
    }
    if (DAT_00d773cc != (int *)0x0) {
      (**(code **)(*DAT_00d773cc + 0xa4))();
    }
  }
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  local_28[0] = (undefined4 ****)((uint)local_28[0] & 0xffffff00);
  local_18 = 0;
  local_14 = 0xf;
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44[0]);
  }
  local_44[0] = (undefined4 ****)((uint)local_44[0] & 0xffffff00);
  local_34 = 0;
  local_30 = 0xf;
  if (local_4c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_60[0]);
}



// --- FUN_00879ea0 @ 00879ea0 (92 bytes) ---

undefined4 __thiscall FUN_00879ea0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 == 0xe7) {
    FUN_00879bb0(param_2[1]);
  }
  else {
    if (iVar1 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
    if (iVar1 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
      if (DAT_00d773cc != (int *)0x0) {
        (**(code **)(*DAT_00d773cc + 0xa4))();
        return 1;
      }
    }
  }
  return 1;
}



// --- FUN_00879f00 @ 00879f00 (380 bytes) ---

void __fastcall FUN_00879f00(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0fed7;
  local_10 = ExceptionList;
  if (DAT_00d773cc != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    DAT_00d773cc[0x34] = *(undefined4 *)(param_1 + 0xa4);
    FUN_009ce170();
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  puVar2 = (undefined4 *)FUN_00401370(0xd8);
  local_8 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xa4);
    local_14 = puVar2;
    FUN_009ce420();
    *puVar2 = CCheckDeleteDlg::vftable;
    puVar2[0x34] = uVar1;
    DAT_00d773cc = puVar2;
  }
  local_8 = 0xffffffff;
  if (puVar2 != (undefined4 *)0x0) {
    local_18 = 0;
    local_14 = (undefined4 *)0x0;
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2606);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_00409840(iVar3);
    local_8 = 1;
    FUN_009d02a0(local_34,&local_18,3,0,1,0,0,0);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    FUN_009ce5a0(iVar4,iVar3,0);
    FUN_009ce170();
    *(undefined1 *)((int)puVar2 + 0xbe) = 1;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0087a080 @ 0087a080 (183 bytes) ---

undefined4 FUN_0087a080(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\MessageReadWnd.cpp",0x69);
  }
  switch(*(undefined4 *)(*(int *)(param_1 + 8) + 4)) {
  case 0x7da:
  case 0x7ee:
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x54,&local_c);
    return 1;
  case 0x7e4:
    local_18 = 0xd8;
    local_14 = 0x54;
    local_10 = 0x210d;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    break;
  case 0x7f8:
    FUN_00879f00();
    return 1;
  }
  return 1;
}



// --- FUN_0087a170 @ 0087a170 (46 bytes) ---

undefined4 * __thiscall FUN_0087a170(undefined4 *param_1,byte param_2)

{
  *param_1 = CCheckDeleteDlg::vftable;
  DAT_00d773cc = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0087a1c0 @ 0087a1c0 (498 bytes) ---

byte __thiscall FUN_0087a1c0(int *param_1,undefined4 param_2)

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
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0xbc2,0x3a1,"..\\MessageBoardWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0xbcc,0x3a2,"..\\MessageBoardWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0xbd6,0x3a6,"..\\MessageBoardWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0xbe0,0x3a7,"..\\MessageBoardWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x7ee,0x3a8,"..\\MessageBoardWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x7e4,0x128,"..\\MessageBoardWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0xdac,0x3a0,"..\\MessageBoardWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x7d1,0x3a1,"..\\MessageBoardWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x7d2,0x3a2,"..\\MessageBoardWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x132e,0x3a3,"..\\MessageBoardWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x1338,0x3a4,"..\\MessageBoardWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0x1342,0x3a5,"..\\MessageBoardWnd.cpp");
  param_2 = 0;
  bVar14 = FUN_006e3de0(&param_2,0x7d1,"..\\MessageBoardWnd.cpp");
  bVar14 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12 & bVar13 & bVar14;
  if (bVar14 != 0) {
    FUN_009c0f00(1);
    FUN_009c0fe0();
  }
  bVar2 = FUN_006e3de0(&param_2,0x7d2,"..\\MessageBoardWnd.cpp");
  bVar14 = bVar14 & bVar2;
  if (bVar14 != 0) {
    FUN_009c0f00(0);
    FUN_009c0fe0();
  }
  bVar2 = FUN_006d6e80(param_1 + 0x2a,5000,"..\\MessageBoardWnd.cpp");
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar14 & bVar2;
}



// --- FUN_0087a3c0 @ 0087a3c0 (115 bytes) ---

undefined4 FUN_0087a3c0(int param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\MessageBoardWnd.cpp",0xf1);
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  if (iVar1 - 0x1005U < 0x15) {
    param_1 = 0;
    cVar2 = FUN_006d6e20(&param_1,iVar1,"..\\MessageBoardWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(param_1 + 0x1c) != 0)) {
      FUN_00636cc0(*(int *)(param_1 + 0x1c));
    }
  }
  return 1;
}



// --- FUN_0087a440 @ 0087a440 (294 bytes) ---

void __fastcall FUN_0087a440(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  int *local_8;
  
  if (param_1[1] != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    local_8 = param_1;
    uVar2 = FUN_009c0700(0x7d2);
    local_8 = (int *)___RTDynamicCast(uVar2,uVar3,pTVar4,pTVar5,uVar6);
    if (local_8 == (int *)0x0) {
      FUN_009bfc70("..\\MessageBoardWnd.cpp",0x7d2);
    }
    else {
      FUN_009c0f00(1);
      FUN_009c0fe0();
      cVar1 = FUN_006e3de0(&local_8,0x7d1,"..\\MessageBoardWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c0f00(0);
        FUN_009c0fe0();
        local_8 = (int *)0x0;
        cVar1 = FUN_0070b390(&local_8,0xdac,"..\\MessageBoardWnd.cpp");
        if (cVar1 != '\0') {
          (**(code **)(*local_8 + 0x38))(1);
          local_8 = (int *)0x0;
          cVar1 = FUN_006d6e80(&local_8,4000,"..\\MessageBoardWnd.cpp");
          if (cVar1 != '\0') {
            (**(code **)(*local_8 + 0x38))(0);
            local_8 = (int *)0x0;
            cVar1 = FUN_006d6e20(&local_8,0xbcc,"..\\MessageBoardWnd.cpp");
            if (cVar1 != '\0') {
              (**(code **)(*local_8 + 0x38))(1);
            }
          }
        }
      }
    }
  }
  return;
}



// --- FUN_0087a570 @ 0087a570 (377 bytes) ---

void __fastcall FUN_0087a570(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7d1);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\MessageBoardWnd.cpp",0x7d1);
    }
    else {
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7d2);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\MessageBoardWnd.cpp",0x7d2);
    }
    else {
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(4000);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\MessageBoardWnd.cpp",4000);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(1);
    }
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xbcc);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\MessageBoardWnd.cpp",0xbcc);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(0);
    }
  }
  return;
}



// --- FUN_0087a6f0 @ 0087a6f0 (208 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0087a6f0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xc1c);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\MessageBoardWnd.cpp",0xc1c);
    }
    else {
      FUN_009c0f00(3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xc26);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\MessageBoardWnd.cpp",0xc26);
    }
    else {
      FUN_009c0f00(3);
    }
  }
  FUN_00636c60(param_2);
  *(undefined1 *)(param_1 + 0xb8) = 1;
  *(undefined4 *)(param_1 + 0xbc) = _DAT_00d71370;
  return;
}



// --- FUN_0087a7c0 @ 0087a7c0 (171 bytes) ---

void __fastcall FUN_0087a7c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xc1c);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\MessageBoardWnd.cpp",0xc1c);
    }
    else {
      FUN_009c0f00(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xc26);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\MessageBoardWnd.cpp",0xc26);
    }
    else {
      FUN_009c0f00(0);
    }
  }
  return;
}



// --- FUN_0087a870 @ 0087a870 (42 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0087a870(int param_1)

{
  float fVar1;
  
  if ((*(char *)(param_1 + 0xb8) == '\0') &&
     (fVar1 = *(float *)(param_1 + 0xbc) + _DAT_00c46894,
     fVar1 < _DAT_00d71370 != (NAN(fVar1) || NAN(_DAT_00d71370)))) {
    FUN_0087a7c0();
  }
  return;
}



// --- FUN_0087a8a0 @ 0087a8a0 (236 bytes) ---

undefined4 __thiscall FUN_0087a8a0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0fef8;
  local_10 = ExceptionList;
  iVar2 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar2 - 0x1069U < 0x15) {
    param_2 = 0;
    ExceptionList = &local_10;
    cVar1 = FUN_006d6e20(&param_2,iVar2,"..\\MessageBoardWnd.cpp");
    if (cVar1 != '\0') {
      if (*(int *)(param_2 + 0x1c) != 0) {
        param_2 = *(undefined4 *)(param_2 + 0x1c);
        local_8 = 0;
        FUN_0087bec0(local_20,&param_2);
        local_14 = *(undefined4 *)(param_1 + 0xb0);
        local_18 = param_1 + 0xac;
        cVar1 = FUN_009ef250(&local_18);
        if (cVar1 != '\0') {
          iVar2 = FUN_0087bd80(0,0,0,0xffffffff);
          FUN_006d23b0(0,0,iVar2 + 0x40);
        }
        FUN_006703d0();
      }
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0087a990 @ 0087a990 (165 bytes) ---

undefined4 __fastcall FUN_0087a990(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_0087bec0(&local_c,&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0xb0);
  if ((local_c == 0) || (local_c != param_1 + 0xac)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    FUN_004095b0(local_8 + 0x14,0,0xffffffff);
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    FUN_004095b0(local_8 + 0x4c,0,0xffffffff);
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    FUN_004095b0(local_8 + 0x68,0,0xffffffff);
    return 1;
  }
  return 0;
}



// --- FUN_0087aa40 @ 0087aa40 (234 bytes) ---

int FUN_0087aa40(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0ff1b;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  local_18 = param_2 >> 0x1f;
  local_1c = param_2;
  local_8 = 0;
  local_14 = 1;
  iVar2 = FUN_00a2e2e8(local_40,&local_1c);
  if (iVar2 == 0) {
    pcVar3 = (char *)FUN_004fea80("%d/%d %d:%.2d",local_30 + 1,local_34,local_38,local_3c);
    pcVar4 = pcVar3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
    ExceptionList = local_10;
    return param_1;
  }
  FUN_004fe8f0(0,"CMessageBoardWnd:[Get Schedule date error]","UI.log","..\\MessageBoardWnd.cpp",
               0x1d1);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0087ab30 @ 0087ab30 (368 bytes) ---

void FUN_0087ab30(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 ***pppuVar5;
  undefined1 local_70 [4];
  undefined4 local_6c;
  uint local_58;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined4 **local_34 [5];
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ff3d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(0x7ceb);
  if (iVar2 != 0) {
    iVar3 = FUN_00604210();
    (**(code **)(*DAT_00d7c4e4 + 100))(0x222);
    iVar4 = FUN_004dcc30();
    if (iVar4 <= *(int *)(iVar3 + 0x1c)) {
      sVar1 = FUN_006912d0(0,0x7ceb,0,0);
      if (sVar1 < 1) {
        if (*(uint *)(iVar2 + 0xa0) < 0x10) {
          local_14 = iVar2 + 0x8c;
        }
        else {
          local_14 = *(int *)(iVar2 + 0x8c);
        }
        local_1c = 2;
        local_18 = 0x25ff;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
        ExceptionList = local_10;
        return;
      }
      FUN_00409840(&DAT_00c9eefc);
      local_8 = 0;
      pppuVar5 = (undefined4 ***)local_34[0];
      if (local_20 < 0x10) {
        pppuVar5 = local_34;
      }
      FUN_00409840(pppuVar5);
      local_8._0_1_ = 1;
      pppuVar5 = (undefined4 ***)local_34[0];
      if (local_20 < 0x10) {
        pppuVar5 = local_34;
      }
      FUN_00409840(pppuVar5);
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_0063b1b0(local_54,local_70,1);
      if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_50);
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50 = local_50 & 0xffffff00;
      if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_6c);
      }
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0087acb0 @ 0087acb0 (430 bytes) ---

undefined4 __thiscall FUN_0087acb0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\MessageBoardWnd.cpp",0x7f);
  }
  uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 4);
  if (uVar1 < 0x7ef) {
    if (uVar1 == 0x7ee) {
      FUN_0087ab30();
    }
    else {
      switch(uVar1) {
      case 0x7d1:
        FUN_0087a570();
        break;
      case 0x7d2:
        FUN_0087a440();
        break;
      case 0x7da:
      case 0x7e4:
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x53,&local_c);
      }
    }
  }
  else if (uVar1 == 0x7f8) {
    local_18 = 0xd8;
    local_14 = 0x53;
    local_10 = 0x210b;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
  }
  else if (uVar1 == 0xc1c) {
    if ((short)*(ushort *)(param_1 + 0xa4) < 1) {
      FUN_0087a6f0(0xffffffff);
    }
    else {
      FUN_0087a6f0(*(ushort *)(param_1 + 0xa4) - 1);
    }
  }
  else if (uVar1 == 0xc26) {
    if ((int)(short)*(ushort *)(param_1 + 0xa4) < *(short *)(param_1 + 0xa6) + -1) {
      FUN_0087a6f0(*(ushort *)(param_1 + 0xa4) + 1);
    }
    else {
      FUN_0087a6f0(0);
    }
  }
  if (uVar1 - 0xfa1 < 0x141) {
    param_2 = 0;
    cVar3 = FUN_006d6e20(&param_2,(0x28 - uVar1 / 100) * 100 + uVar1,"..\\MessageBoardWnd.cpp");
    if (((cVar3 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) && (*(int *)(param_1 + 0xa8) != 0)) {
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x10))(*(int *)(param_2 + 8) + 0xc);
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
    }
  }
  return 1;
}



