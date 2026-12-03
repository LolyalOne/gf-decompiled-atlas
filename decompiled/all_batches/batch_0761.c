// === GrandFantasia.exe FULL DECOMPILE batch_0761.c (funcs 30401..30440 / 52225) ===

// --- FUN_00bafeb0 @ 00bafeb0 (495 bytes) ---

void FUN_00bafeb0(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined1 *local_c;
  int local_8;
  
  sVar1 = *(short *)(param_1 + 0x10);
  if (sVar1 == 0xc) {
    local_8 = (int)*(char *)(param_1 + 0x12);
    uVar2 = 0x43;
LAB_00bb004a:
    local_c = (undefined1 *)0xd6;
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar2,&local_c);
    uVar2 = 0x22;
  }
  else if (sVar1 == 0xd) {
    local_8 = (int)*(char *)(param_1 + 0x12);
    local_c = (undefined1 *)0xd6;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x44,&local_c);
    uVar2 = 0x23;
  }
  else if (sVar1 == 0x17) {
    local_8 = (int)*(char *)(param_1 + 0x12);
    local_c = (undefined1 *)0xd6;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xb9,&local_c);
    uVar2 = 0x23;
  }
  else if (sVar1 == 0x2b04) {
    local_8 = (int)*(char *)(param_1 + 0x12);
    local_c = (undefined1 *)0xd6;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xbe,&local_c);
    uVar2 = 0x23;
  }
  else if (sVar1 == 0x2b05) {
    local_8 = (int)*(char *)(param_1 + 0x12);
    local_c = (undefined1 *)0xd6;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xbf,&local_c);
    uVar2 = 0x23;
  }
  else {
    if (sVar1 != 0x3d) {
      if (sVar1 == 0x4b) {
        local_8 = (int)*(char *)(param_1 + 0x12);
        uVar2 = 0x103;
      }
      else {
        if (sVar1 == 0x4c) {
          uVar2 = 0x3ef3;
        }
        else if (sVar1 == 0x4d) {
          uVar2 = 0x40b2;
        }
        else if (sVar1 == 0x4e) {
          uVar2 = 0x41d4;
        }
        else {
          if (sVar1 != 0x4f) goto LAB_00bb0070;
          uVar2 = 0x41d7;
        }
        local_8 = FUN_005f96d0(uVar2);
        local_c = (undefined1 *)0x3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
        local_8 = (int)*(short *)(param_1 + 0x10);
        uVar2 = 0x105;
      }
      goto LAB_00bb004a;
    }
    local_8 = (int)*(char *)(param_1 + 0x12);
    local_c = (undefined1 *)0xd6;
    (**(code **)(*DAT_00d76b9c + 0x10))(199,&local_c);
    uVar2 = 0x23;
  }
  (**(code **)(*DAT_00d76b9c + 0x84))(uVar2);
LAB_00bb0070:
  local_10 = 0x8e;
  local_c = &DAT_00c4f132;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x26,&local_10);
  return;
}



// --- FUN_00bb00a0 @ 00bb00a0 (1245 bytes) ---

void FUN_00bb00a0(int param_1)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  byte bVar4;
  int *piVar5;
  short *psVar6;
  undefined2 *puVar7;
  int iVar8;
  code *pcVar9;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar5 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar5 == (int *)0x0) {
    return;
  }
  bVar4 = (**(code **)(*piVar5 + 4))();
  if ((bVar4 & 7) != 7) {
    return;
  }
  if (*(short *)(param_1 + 0x28) == 0) {
    uVar1 = *(ushort *)(param_1 + 0x14);
    if ((piVar5[0x4f] == 0) || ((uint)(piVar5[0x50] - piVar5[0x4f] >> 1) <= (uint)uVar1)) {
      FUN_004dd294();
    }
    *(undefined2 *)(piVar5[0x4f] + (uint)uVar1 * 2) = *(undefined2 *)(param_1 + 0x16);
    uVar1 = *(ushort *)(param_1 + 0x14);
    if ((piVar5[0x57] == 0) || ((uint)(piVar5[0x58] - piVar5[0x57] >> 1) <= (uint)uVar1)) {
      FUN_004dd294();
    }
    *(undefined2 *)(piVar5[0x57] + (uint)uVar1 * 2) = *(undefined2 *)(param_1 + 0x2e);
    uVar1 = *(ushort *)(param_1 + 0x14);
    if ((piVar5[0x5b] == 0) || ((uint)(piVar5[0x5c] - piVar5[0x5b] >> 1) <= (uint)uVar1)) {
      FUN_004dd294();
    }
    *(undefined2 *)(piVar5[0x5b] + (uint)uVar1 * 2) = *(undefined2 *)(param_1 + 0x2c);
    uVar1 = *(ushort *)(param_1 + 0x14);
    if ((piVar5[0x5f] == 0) || ((uint)(piVar5[0x60] - piVar5[0x5f]) <= (uint)uVar1)) {
      FUN_004dd294();
    }
    *(undefined1 *)((uint)uVar1 + piVar5[0x5f]) = *(undefined1 *)(param_1 + 0x19);
    uVar1 = *(ushort *)(param_1 + 0x14);
    if ((piVar5[99] == 0) || ((uint)(piVar5[100] - piVar5[99] >> 1) <= (uint)uVar1)) {
      FUN_004dd294();
    }
    *(undefined2 *)(piVar5[99] + (uint)uVar1 * 2) = *(undefined2 *)(param_1 + 0x1a);
    uVar1 = *(ushort *)(param_1 + 0x14);
    if ((piVar5[0x67] == 0) || ((uint)(piVar5[0x68] - piVar5[0x67] >> 1) <= (uint)uVar1)) {
      FUN_004dd294();
    }
    *(undefined2 *)(piVar5[0x67] + (uint)uVar1 * 2) = *(undefined2 *)(param_1 + 0x1c);
    uVar1 = *(ushort *)(param_1 + 0x14);
    if ((piVar5[0x6b] == 0) || ((uint)(piVar5[0x6c] - piVar5[0x6b] >> 1) <= (uint)uVar1)) {
      FUN_004dd294();
    }
    *(undefined2 *)(piVar5[0x6b] + (uint)uVar1 * 2) = *(undefined2 *)(param_1 + 0x1e);
    uVar1 = *(ushort *)(param_1 + 0x14);
    if ((piVar5[0x6f] == 0) || ((uint)(piVar5[0x70] - piVar5[0x6f] >> 1) <= (uint)uVar1)) {
      FUN_004dd294();
    }
    *(undefined2 *)(piVar5[0x6f] + (uint)uVar1 * 2) = *(undefined2 *)(param_1 + 0x20);
    uVar1 = *(ushort *)(param_1 + 0x14);
    if ((piVar5[0x73] == 0) || ((uint)(piVar5[0x74] - piVar5[0x73] >> 1) <= (uint)uVar1)) {
      FUN_004dd294();
    }
    *(undefined2 *)(piVar5[0x73] + (uint)uVar1 * 2) = *(undefined2 *)(param_1 + 0x22);
    uVar1 = *(ushort *)(param_1 + 0x14);
    if ((piVar5[0x77] == 0) || ((uint)(piVar5[0x78] - piVar5[0x77] >> 1) <= (uint)uVar1)) {
      FUN_004dd294();
    }
    *(undefined2 *)(piVar5[0x77] + (uint)uVar1 * 2) = *(undefined2 *)(param_1 + 0x24);
    uVar1 = *(ushort *)(param_1 + 0x14);
    if ((piVar5[0x7b] == 0) || ((uint)(piVar5[0x7c] - piVar5[0x7b] >> 1) <= (uint)uVar1)) {
      FUN_004dd294();
    }
    *(undefined2 *)(piVar5[0x7b] + (uint)uVar1 * 2) = *(undefined2 *)(param_1 + 0x26);
    uVar1 = *(ushort *)(param_1 + 0x14);
    if ((piVar5[0x7f] == 0) || ((uint)(piVar5[0x80] - piVar5[0x7f] >> 1) <= (uint)uVar1)) {
      FUN_004dd294();
    }
    *(undefined2 *)(piVar5[0x7f] + (uint)uVar1 * 2) = *(undefined2 *)(param_1 + 0x30);
    uVar1 = *(ushort *)(param_1 + 0x14);
    if ((piVar5[0x83] == 0) || ((uint)(piVar5[0x84] - piVar5[0x83] >> 1) <= (uint)uVar1)) {
      FUN_004dd294();
    }
    *(undefined2 *)(piVar5[0x83] + (uint)uVar1 * 2) = *(undefined2 *)(param_1 + 0x32);
    uVar1 = *(ushort *)(param_1 + 0x14);
    if ((piVar5[0x87] == 0) || ((uint)(piVar5[0x88] - piVar5[0x87] >> 1) <= (uint)uVar1)) {
      FUN_004dd294();
    }
    *(undefined2 *)(piVar5[0x87] + (uint)uVar1 * 2) = *(undefined2 *)(param_1 + 0x34);
    uVar1 = *(ushort *)(param_1 + 0x14);
    if ((piVar5[0x8b] == 0) || ((uint)(piVar5[0x8c] - piVar5[0x8b] >> 1) <= (uint)uVar1)) {
      FUN_004dd294();
    }
    *(undefined2 *)(piVar5[0x8b] + (uint)uVar1 * 2) = *(undefined2 *)(param_1 + 0x36);
    uVar1 = *(ushort *)(param_1 + 0x14);
    if ((piVar5[0x8f] == 0) || ((uint)(piVar5[0x90] - piVar5[0x8f] >> 1) <= (uint)uVar1)) {
      FUN_004dd294();
    }
    *(undefined2 *)(piVar5[0x8f] + (uint)uVar1 * 2) = *(undefined2 *)(param_1 + 0x38);
    uVar1 = *(ushort *)(param_1 + 0x14);
    if ((piVar5[0x93] == 0) || ((uint)(piVar5[0x94] - piVar5[0x93] >> 1) <= (uint)uVar1)) {
      FUN_004dd294();
    }
    *(undefined2 *)(piVar5[0x93] + (uint)uVar1 * 2) = *(undefined2 *)(param_1 + 0x3a);
  }
  else {
    if (*(short *)(param_1 + 0x28) != 1) {
      return;
    }
    puVar7 = (undefined2 *)FUN_00629ac0(*(undefined2 *)(param_1 + 0x14));
    *puVar7 = *(undefined2 *)(param_1 + 0x16);
  }
  sVar2 = *(short *)(param_1 + 0x14);
  if (*(short *)(param_1 + 0x16) == 0) {
    if ((sVar2 == 7) || (sVar2 == 8)) goto LAB_00bb0550;
    if (*(short *)(param_1 + 0x28) == 0) {
      psVar6 = (short *)FUN_00629ac0(sVar2);
      if (*psVar6 != 0) {
        return;
      }
      (**(code **)(*piVar5 + 0x74))(*(undefined2 *)(param_1 + 0x14));
      goto LAB_00bb0565;
    }
    if (*(short *)(param_1 + 0x28) != 1) goto LAB_00bb0565;
    (**(code **)(*piVar5 + 0x74))(sVar2);
    if (*(short *)(param_1 + 0x14) == 2) {
      FUN_00668bd0();
    }
    psVar6 = (short *)FUN_00629ac0(*(undefined2 *)(param_1 + 0x14));
    if (*psVar6 == 0) goto LAB_00bb0565;
    iVar8 = *DAT_00d7c4e4;
    puVar7 = (undefined2 *)FUN_00629ac0(*(undefined2 *)(param_1 + 0x14));
    uVar3 = *puVar7;
    pcVar9 = *(code **)(iVar8 + 0x18);
  }
  else {
    if ((sVar2 == 7) || (sVar2 == 8)) {
LAB_00bb0550:
      FUN_00668600(piVar5 + 0x4e,piVar5 + 0x96);
      goto LAB_00bb0565;
    }
    if ((*(short *)(param_1 + 0x28) == 0) && (psVar6 = (short *)FUN_00629ac0(sVar2), *psVar6 != 0))
    {
      return;
    }
    uVar3 = *(undefined2 *)(param_1 + 0x16);
    pcVar9 = *(code **)(*DAT_00d7c4e4 + 0x18);
  }
  iVar8 = (*pcVar9)(uVar3);
  if (iVar8 != 0) {
    (**(code **)(*piVar5 + 0x70))
              (*(undefined4 *)(iVar8 + 0x20),*(undefined2 *)(param_1 + 0x14),iVar8,1,0);
  }
LAB_00bb0565:
  FUN_0066cf50();
  (**(code **)(*(int *)piVar5[7] + 0x6c))();
  return;
}



// --- FUN_00bb0580 @ 00bb0580 (502 bytes) ---

void FUN_00bb0580(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 ***pppuVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 **local_2c [4];
  int local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c37018;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  iVar1 = param_1;
  if ((*(int *)(param_1 + 0x10) == *(int *)(iVar2 + 4)) &&
     (iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined2 *)(param_1 + 0x18)), iVar2 != 0)) {
    if (*(short *)(iVar1 + 0x20) == -1) {
      param_1 = 0x6e;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_1);
      param_1 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_1);
      ExceptionList = local_10;
      return;
    }
    if (((*(byte *)(iVar2 + 0xac) & 0x80) != 0) && (*(short *)(iVar1 + 0x1a) == 0)) {
      FUN_00604210();
      iVar3 = FUN_00694510(*(undefined2 *)(iVar1 + 0x1c),*(undefined2 *)(iVar1 + 0x1e));
      if ((iVar3 != 0) && ((*(int *)(iVar3 + 0x5c) != 0 && ((*(byte *)(iVar3 + 0x91) & 8) == 0)))) {
        *(byte *)(iVar3 + 0x91) = *(byte *)(iVar3 + 0x91) | 8;
      }
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (undefined4 **)((uint)local_2c[0] & 0xffffff00);
    FUN_004095b0(iVar2 + 0x68,0,0xffffffff);
    local_8 = 0;
    if (local_1c != 0) {
      pppuVar5 = (undefined4 ***)local_2c[0];
      if (local_18 < 0x10) {
        pppuVar5 = local_2c;
      }
      if (DAT_00d75738 == 0) {
        FUN_005ef280();
      }
      uVar7 = 0;
      uVar6 = 0;
      uVar4 = FUN_004fea80("%s%s.wav",".\\sound\\",pppuVar5,0,0);
      FUN_006c86d0(uVar4,uVar6,uVar7);
    }
    (**(code **)(*DAT_00d76b9c + 0x30))(1,*(undefined2 *)(iVar1 + 0x18));
    param_1 = 0x6e;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_1);
    param_1 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_1);
    param_1 = 0x6e;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_1);
    local_14 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_14);
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00bb0780 @ 00bb0780 (348 bytes) ---

void FUN_00bb0780(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_38 [4];
  undefined4 **local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 **local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3702a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_1 + 0x10));
  if (iVar2 != 0) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2617);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar3 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar3 + 4);
    }
    local_20 = 0xf;
    local_24 = 0;
    local_34[0] = (undefined4 **)((uint)local_34[0] & 0xffffff00);
    pcVar4 = pcVar5;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
    local_8 = 0;
    if (*(uint *)(iVar2 + 0xa0) < 0x10) {
      iVar3 = iVar2 + 0x8c;
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x8c);
    }
    FUN_004ff500(local_38,iVar3);
    local_14 = *(undefined4 *)(iVar2 + 0xf0);
    local_18 = local_34[0];
    if (local_20 < 0x10) {
      local_18 = local_34;
    }
    local_1c = 0x8a;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x26,&local_1c);
    local_18 = (undefined4 **)(uint)*(ushort *)(param_1 + 0x14);
    local_14 = (uint)*(ushort *)(param_1 + 0x16);
    local_1c = 0x6d;
    if (*(short *)(param_1 + 0x18) == 8) {
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_1c);
    }
    else {
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_1c);
    }
    (**(code **)(*DAT_00d76b9c + 0x80))(0x26);
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00bb08e0 @ 00bb08e0 (987 bytes) ---

void FUN_00bb08e0(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 ***local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 ***local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = param_1;
  puStack_c = &LAB_00c3703c;
  local_10 = ExceptionList;
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 ***)((uint)local_34[0] & 0xffffff00);
  sVar1 = *(short *)(param_1 + 0x10);
  local_8 = 0;
  if (sVar1 == 0xc) {
    param_1 = 0xd7;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x43,&param_1);
    (**(code **)(*DAT_00d76b9c + 0x80))(0x22);
    uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x308);
    FUN_004095b0(uVar3,0,0xffffffff);
    local_18 = local_34[0];
    if (local_20 < 0x10) {
      local_18 = local_34;
    }
    local_14 = (uint)*(ushort *)(iVar2 + 0x12);
    local_1c = 0x8e;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x26,&local_1c);
  }
  else if (sVar1 == 0xd) {
    param_1 = 0xd7;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x44,&param_1);
    (**(code **)(*DAT_00d76b9c + 0x80))(0x23);
    uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x318);
    FUN_004095b0(uVar3,0,0xffffffff);
    local_18 = local_34[0];
    if (local_20 < 0x10) {
      local_18 = local_34;
    }
    local_14 = (uint)*(ushort *)(iVar2 + 0x12);
    local_1c = 0x8e;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x26,&local_1c);
  }
  else {
    if (sVar1 == 0x17) {
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x80))(0x23);
      uVar3 = 0x2fc8;
    }
    else {
      if (sVar1 == 0x2b04) {
        param_1 = 0xd7;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xbe,&param_1);
        (**(code **)(*DAT_00d76b9c + 0x80))(0x23);
        goto LAB_00bb0c9b;
      }
      if (sVar1 == 0x2b05) {
        param_1 = 0xd7;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xbf,&param_1);
        (**(code **)(*DAT_00d76b9c + 0x80))(0x23);
        goto LAB_00bb0c9b;
      }
      if (sVar1 == 0x3d) {
        param_1 = 0xd7;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(199,&param_1);
        (**(code **)(*DAT_00d76b9c + 0x80))(0x23);
        uVar3 = 0x315d;
      }
      else if (sVar1 == 0x4b) {
        param_1 = 0xd7;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x103,&param_1);
        (**(code **)(*DAT_00d76b9c + 0x80))(0x22);
        uVar3 = 0x3e26;
      }
      else {
        if (sVar1 == 0x4c) {
          ExceptionList = &local_10;
          (**(code **)(*DAT_00d76b9c + 0x80))(0x22);
          uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3ef8);
          FUN_004095b0(uVar3,0,0xffffffff);
          local_18 = local_34[0];
          if (local_20 < 0x10) {
            local_18 = local_34;
          }
          local_14 = (uint)*(ushort *)(iVar2 + 0x12);
          local_1c = 0x8e;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x26,&local_1c);
          goto LAB_00bb0c9b;
        }
        if (sVar1 == 0x4d) {
          ExceptionList = &local_10;
          (**(code **)(*DAT_00d76b9c + 0x80))(0x22);
          uVar3 = 0x40a6;
        }
        else {
          if (sVar1 == 0x4e) {
            ExceptionList = &local_10;
            (**(code **)(*DAT_00d76b9c + 0x80))(0x22);
            uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x41cc);
            FUN_004095b0(uVar3,0,0xffffffff);
            local_18 = local_34[0];
            if (local_20 < 0x10) {
              local_18 = local_34;
            }
            local_14 = (uint)*(ushort *)(iVar2 + 0x12);
            local_1c = 0x8e;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x26,&local_1c);
            goto LAB_00bb0c9b;
          }
          if (sVar1 != 0x4f) {
            return;
          }
          ExceptionList = &local_10;
          (**(code **)(*DAT_00d76b9c + 0x80))(0x22);
          uVar3 = 0x41d5;
        }
      }
    }
    uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar3);
    FUN_004095b0(uVar3,0,0xffffffff);
    local_18 = local_34[0];
    if (local_20 < 0x10) {
      local_18 = local_34;
    }
    local_14 = (uint)*(ushort *)(iVar2 + 0x12);
    local_1c = 0x8e;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x26,&local_1c);
  }
LAB_00bb0c9b:
  if (local_20 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_34[0]);
}



// --- FUN_00bb0cc0 @ 00bb0cc0 (206 bytes) ---

void FUN_00bb0cc0(int param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined1 local_c [8];
  
  iVar4 = FUN_00604210();
  *(undefined2 *)(iVar4 + 0x202) = *(undefined2 *)(param_1 + 0x12);
  if ((0 < *(short *)(param_1 + 0x10)) && (*(short *)(iVar4 + 0x204) < *(short *)(param_1 + 0x10)))
  {
    (**(code **)(*DAT_00d76b9c + 0x80))(10);
  }
  *(undefined2 *)(iVar4 + 0x204) = *(undefined2 *)(param_1 + 0x10);
  bVar3 = 0 < *(short *)(param_1 + 0x10);
  *(bool *)(iVar4 + 0x206) = bVar3;
  if (bVar3) {
    FUN_005fe5e0(param_1 + 0x14);
    FUN_005fb9e0(param_1 + 0x24);
    return;
  }
  uVar1 = *(uint *)(iVar4 + 0x1400);
  if (uVar1 < *(uint *)(iVar4 + 0x13fc)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(iVar4 + 0x13fc);
  if (*(uint *)(iVar4 + 0x1400) < uVar2) {
    FUN_004dd294();
  }
  FUN_005fd130(local_c,iVar4 + 0x13f8,uVar2,iVar4 + 0x13f8,uVar1);
  FUN_005fa010();
  return;
}



// --- FUN_00bb0d90 @ 00bb0d90 (312 bytes) ---

void FUN_00bb0d90(int param_1)

{
  short sVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3705c;
  local_10 = ExceptionList;
  sVar1 = *(short *)(param_1 + 0x10);
  if (sVar1 == 0) {
    DAT_00d7b8ca = 0;
    ExceptionList = &local_10;
    iVar2 = FUN_00401370(0x1d8);
    local_8 = 0;
    if (iVar2 == 0) {
      DAT_00d7b8c4 = (undefined4 *)0x0;
    }
    else {
      DAT_00d7b8c4 = (undefined4 *)FUN_00bb1920(0);
    }
    local_8 = 0xffffffff;
    FUN_00bb14c0(param_1);
    ExceptionList = local_10;
    return;
  }
  if (sVar1 != 1) {
    if (sVar1 == 2) {
      ExceptionList = &local_10;
      FUN_00bb14c0(param_1);
    }
    else {
      if (sVar1 != 3) {
        return;
      }
      DAT_00d7b8ca = 0;
      ExceptionList = &local_10;
      iVar2 = FUN_00401370(0x1d8);
      local_8 = 1;
      if (iVar2 == 0) {
        DAT_00d7b8c4 = (undefined4 *)0x0;
      }
      else {
        DAT_00d7b8c4 = (undefined4 *)FUN_00bb1920(0);
      }
      local_8 = 0xffffffff;
      FUN_00bb14c0(param_1);
    }
    FUN_00bac3e0(DAT_00d7b8c4);
    if (DAT_00d7b8c4 != (undefined4 *)0x0) {
      (**(code **)*DAT_00d7b8c4)(1);
      DAT_00d7b8c4 = (undefined4 *)0x0;
    }
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  FUN_00bb14c0(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00bb0ed0 @ 00bb0ed0 (424 bytes) ---

void FUN_00bb0ed0(int param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c37071;
  local_10 = ExceptionList;
  if (DAT_00d7b8ca == '\0') {
    ExceptionList = &local_10;
    if (DAT_00d7574c == 0) {
      ExceptionList = &local_10;
      FUN_005ef300();
    }
    piVar2 = (int *)FUN_00603a70();
    (**(code **)(*piVar2 + 0x80))(*(undefined4 *)(param_1 + 0x18),0);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar2 = (int *)FUN_00603a70();
    (**(code **)(*piVar2 + 0x84))(0x10);
    iVar3 = FUN_00604210();
    if (*(int *)(iVar3 + 0x208) != 0) {
      sVar1 = FUN_006911d0();
      if (sVar1 == 0) {
        DAT_00d7b8ca = 1;
        param_1 = FUN_00401370(0x1d8);
        local_8 = 0;
        if (param_1 == 0) {
          DAT_00d7b8c4 = 0;
        }
        else {
          DAT_00d7b8c4 = FUN_00bb1920(4);
        }
        local_8 = 0xffffffff;
        iVar3 = FUN_00401370(0x1c);
        if (iVar3 != 0) {
          piVar2 = (int *)FUN_00647980(0xffffffff,4,1);
          if (piVar2 != (int *)0x0) {
            FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
            ExceptionList = local_10;
            return;
          }
        }
        FUN_00a333f0(0);
        ExceptionList = local_10;
        return;
      }
      local_18 = 0x68;
      local_14 = 0x10;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_18);
      param_1 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x10,&param_1);
      local_20 = 0x68;
      local_1c = 0x10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_20);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00bb1080 @ 00bb1080 (437 bytes) ---

void FUN_00bb1080(int param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c37086;
  local_10 = ExceptionList;
  if ((DAT_00d7b8ca == '\0') &&
     (ExceptionList = &local_10, iVar2 = FUN_00604210(), *(int *)(iVar2 + 0x208) != 0)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x88))(*(undefined4 *)(param_1 + 0x18));
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x80))(*(undefined4 *)(param_1 + 0x18),0);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x84))(0xc4);
    sVar1 = FUN_00691250();
    if (sVar1 == 0) {
      DAT_00d7b8ca = 1;
      iVar2 = FUN_00401370(0x1d8);
      local_8 = 0;
      if (iVar2 == 0) {
        DAT_00d7b8c4 = 0;
      }
      else {
        DAT_00d7b8c4 = FUN_00bb1920(9);
      }
      local_8 = 0xffffffff;
      iVar2 = FUN_00401370(0x1c);
      if ((iVar2 != 0) && (piVar3 = (int *)FUN_00647980(0xffffffff,9,1), piVar3 != (int *)0x0)) {
        FUN_00a333f0(*(int *)(*piVar3 + 4) + (int)piVar3);
        ExceptionList = local_10;
        return;
      }
      FUN_00a333f0(0);
      ExceptionList = local_10;
      return;
    }
    local_18 = 0x68;
    local_14 = 0xc4;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_18);
    (**(code **)(*DAT_00d76b9c + 8))(0xc4);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00bb1240 @ 00bb1240 (77 bytes) ---

undefined2 FUN_00bb1240(ushort param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = FUN_00691ef0(param_3);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
    }
    if (param_1 < uVar2) {
      piVar3 = (int *)FUN_0060f2f0((uint)param_1);
      if (*piVar3 != 0) {
        *(undefined2 *)(*piVar3 + 0x6c) = param_2;
        return param_2;
      }
    }
  }
  return 0;
}



// --- FUN_00bb1290 @ 00bb1290 (80 bytes) ---

undefined2 FUN_00bb1290(ushort param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = FUN_00691ef0(param_3);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
    }
    if (param_1 < uVar2) {
      piVar3 = (int *)FUN_0060f2f0((uint)param_1);
      if (*piVar3 != 0) {
        *(undefined2 *)(*piVar3 + 0xa6) = param_2;
        return param_2;
      }
    }
  }
  return 0;
}



// --- FUN_00bb12e0 @ 00bb12e0 (80 bytes) ---

undefined2 FUN_00bb12e0(ushort param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = FUN_006929d0(param_3);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
    }
    if (param_1 < uVar2) {
      piVar3 = (int *)FUN_0060f2f0((uint)param_1);
      if (*piVar3 != 0) {
        *(undefined2 *)(*piVar3 + 0xa6) = param_2;
        return param_2;
      }
    }
  }
  return 0;
}



// --- FUN_00bb1330 @ 00bb1330 (71 bytes) ---

undefined4 FUN_00bb1330(ushort param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = FUN_00691f30(param_2);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
    }
    if (param_1 < uVar2) {
      piVar3 = (int *)FUN_0060f2f0((uint)param_1);
      if (*piVar3 != 0) {
        return *(undefined4 *)(*piVar3 + 0x5c);
      }
    }
  }
  return 0;
}



// --- FUN_00bb1380 @ 00bb1380 (71 bytes) ---

undefined4 FUN_00bb1380(ushort param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = FUN_00691f50(param_2);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
    }
    if (param_1 < uVar2) {
      piVar3 = (int *)FUN_0060f2f0((uint)param_1);
      if (*piVar3 != 0) {
        return *(undefined4 *)(*piVar3 + 0x5c);
      }
    }
  }
  return 0;
}



// --- FUN_00bb13d0 @ 00bb13d0 (77 bytes) ---

undefined2 FUN_00bb13d0(ushort param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = FUN_00691f30(param_3);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
    }
    if (param_1 < uVar2) {
      piVar3 = (int *)FUN_0060f2f0((uint)param_1);
      if (*piVar3 != 0) {
        *(undefined2 *)(*piVar3 + 0x6c) = param_2;
        return param_2;
      }
    }
  }
  return 0;
}



// --- FUN_00bb1420 @ 00bb1420 (77 bytes) ---

undefined2 FUN_00bb1420(ushort param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = FUN_00691f50(param_3);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
    }
    if (param_1 < uVar2) {
      piVar3 = (int *)FUN_0060f2f0((uint)param_1);
      if (*piVar3 != 0) {
        *(undefined2 *)(*piVar3 + 0x6c) = param_2;
        return param_2;
      }
    }
  }
  return 0;
}



// --- FUN_00bb1470 @ 00bb1470 (77 bytes) ---

undefined2 FUN_00bb1470(ushort param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = FUN_00691f10(param_3);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
    }
    if (param_1 < uVar2) {
      piVar3 = (int *)FUN_0060f2f0((uint)param_1);
      if (*piVar3 != 0) {
        *(undefined2 *)(*piVar3 + 0x6c) = param_2;
        return param_2;
      }
    }
  }
  return 0;
}



// --- FUN_00bb14c0 @ 00bb14c0 (1109 bytes) ---

void __thiscall FUN_00bb14c0(int param_1,int param_2)

{
  short sVar1;
  
  *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_2 + 0x12);
  sVar1 = *(short *)(param_2 + 0x14);
  *(short *)(param_1 + 0x18) = sVar1;
  if (sVar1 < 0) {
    *(undefined2 *)(param_1 + 0x18) = 0;
  }
  FUN_00a39900(param_2 + 0x18,**(undefined4 **)(param_2 + 0x1c),param_2 + 0x18,
               *(undefined4 **)(param_2 + 0x1c));
  FUN_00a39900(param_2 + 0x24,**(undefined4 **)(param_2 + 0x28),param_2 + 0x24,
               *(undefined4 **)(param_2 + 0x28));
  FUN_00a39900(param_2 + 0x30,**(undefined4 **)(param_2 + 0x34),param_2 + 0x30,
               *(undefined4 **)(param_2 + 0x34));
  FUN_00a3a470(param_2 + 0x3c,**(undefined4 **)(param_2 + 0x40),param_2 + 0x3c,
               *(undefined4 **)(param_2 + 0x40));
  FUN_00a39960(param_2 + 0x48,**(undefined4 **)(param_2 + 0x4c),param_2 + 0x48,
               *(undefined4 **)(param_2 + 0x4c));
  FUN_00a39900(param_2 + 0x54,**(undefined4 **)(param_2 + 0x58),param_2 + 0x54,
               *(undefined4 **)(param_2 + 0x58));
  FUN_00a39900(param_2 + 0x60,**(undefined4 **)(param_2 + 100),param_2 + 0x60,
               *(undefined4 **)(param_2 + 100));
  FUN_00a39900(param_2 + 0x6c,**(undefined4 **)(param_2 + 0x70),param_2 + 0x6c,
               *(undefined4 **)(param_2 + 0x70));
  FUN_00a39900(param_2 + 0x78,**(undefined4 **)(param_2 + 0x7c),param_2 + 0x78,
               *(undefined4 **)(param_2 + 0x7c));
  FUN_00a39900(param_2 + 0x84,**(undefined4 **)(param_2 + 0x88),param_2 + 0x84,
               *(undefined4 **)(param_2 + 0x88));
  FUN_00a39900(param_2 + 0x90,**(undefined4 **)(param_2 + 0x94),param_2 + 0x90,
               *(undefined4 **)(param_2 + 0x94));
  FUN_00a39900(param_2 + 0x9c,**(undefined4 **)(param_2 + 0xa0),param_2 + 0x9c,
               *(undefined4 **)(param_2 + 0xa0));
  FUN_00a399c0(param_2 + 0xa8,**(undefined4 **)(param_2 + 0xac),param_2 + 0xa8,
               *(undefined4 **)(param_2 + 0xac));
  FUN_00a39900(param_2 + 0xb4,**(undefined4 **)(param_2 + 0xb8),param_2 + 0xb4,
               *(undefined4 **)(param_2 + 0xb8));
  FUN_00a39900(param_2 + 0xc0,**(undefined4 **)(param_2 + 0xc4),param_2 + 0xc0,
               *(undefined4 **)(param_2 + 0xc4));
  FUN_00a399c0(param_2 + 0xcc,**(undefined4 **)(param_2 + 0xd0),param_2 + 0xcc,
               *(undefined4 **)(param_2 + 0xd0));
  FUN_00a39900(param_2 + 0xd8,**(undefined4 **)(param_2 + 0xdc),param_2 + 0xd8,
               *(undefined4 **)(param_2 + 0xdc));
  FUN_00a39900(param_2 + 0xe4,**(undefined4 **)(param_2 + 0xe8),param_2 + 0xe4,
               *(undefined4 **)(param_2 + 0xe8));
  FUN_00a39900(param_2 + 0xf0,**(undefined4 **)(param_2 + 0xf4),param_2 + 0xf0,
               *(undefined4 **)(param_2 + 0xf4));
  FUN_00a39900(param_2 + 0xfc,**(undefined4 **)(param_2 + 0x100),param_2 + 0xfc,
               *(undefined4 **)(param_2 + 0x100));
  FUN_00a39900(param_2 + 0x108,**(undefined4 **)(param_2 + 0x10c),param_2 + 0x108,
               *(undefined4 **)(param_2 + 0x10c));
  FUN_00a39900(param_2 + 0x114,**(undefined4 **)(param_2 + 0x118),param_2 + 0x114,
               *(undefined4 **)(param_2 + 0x118));
  FUN_00a399c0(param_2 + 0x120,**(undefined4 **)(param_2 + 0x124),param_2 + 0x120,
               *(undefined4 **)(param_2 + 0x124));
  FUN_00a39900(param_2 + 300,**(undefined4 **)(param_2 + 0x130),param_2 + 300,
               *(undefined4 **)(param_2 + 0x130));
  FUN_00a399c0(param_2 + 0x138,**(undefined4 **)(param_2 + 0x13c),param_2 + 0x138,
               *(undefined4 **)(param_2 + 0x13c));
  FUN_00a39900(param_2 + 0x144,**(undefined4 **)(param_2 + 0x148),param_2 + 0x144,
               *(undefined4 **)(param_2 + 0x148));
  FUN_00a39900(param_2 + 0x150,**(undefined4 **)(param_2 + 0x154),param_2 + 0x150,
               *(undefined4 **)(param_2 + 0x154));
  FUN_00a399c0(param_2 + 0x15c,**(undefined4 **)(param_2 + 0x160),param_2 + 0x15c,
               *(undefined4 **)(param_2 + 0x160));
  FUN_00a39900(param_2 + 0x168,**(undefined4 **)(param_2 + 0x16c),param_2 + 0x168,
               *(undefined4 **)(param_2 + 0x16c));
  FUN_00a39900(param_2 + 0x174,**(undefined4 **)(param_2 + 0x178),param_2 + 0x174,
               *(undefined4 **)(param_2 + 0x178));
  FUN_00a39900(param_2 + 0x180,**(undefined4 **)(param_2 + 0x184),param_2 + 0x180,
               *(undefined4 **)(param_2 + 0x184));
  FUN_00a39900(param_2 + 0x18c,**(undefined4 **)(param_2 + 400),param_2 + 0x18c,
               *(undefined4 **)(param_2 + 400));
  FUN_00a39900(param_2 + 0x198,**(undefined4 **)(param_2 + 0x19c),param_2 + 0x198,
               *(undefined4 **)(param_2 + 0x19c));
  FUN_00a39900(param_2 + 0x1a4,**(undefined4 **)(param_2 + 0x1a8),param_2 + 0x1a4,
               *(undefined4 **)(param_2 + 0x1a8));
  FUN_00a39900(param_2 + 0x1b0,**(undefined4 **)(param_2 + 0x1b4),param_2 + 0x1b0,
               *(undefined4 **)(param_2 + 0x1b4));
  FUN_00a39900(param_2 + 0x1bc,**(undefined4 **)(param_2 + 0x1c0),param_2 + 0x1bc,
               *(undefined4 **)(param_2 + 0x1c0));
  FUN_00a39900(param_2 + 0x1c8,**(undefined4 **)(param_2 + 0x1cc),param_2 + 0x1c8,
               *(undefined4 **)(param_2 + 0x1cc));
  return;
}



// --- FUN_00bb1920 @ 00bb1920 (1676 bytes) ---

undefined4 * __thiscall FUN_00bb1920(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c37275;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cc4e38;
  *(undefined2 *)(param_1 + 4) = param_2;
  iVar1 = FUN_007601f0();
  param_1[8] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[8] + 4) = param_1[8];
  *(undefined4 *)param_1[8] = param_1[8];
  *(undefined4 *)(param_1[8] + 8) = param_1[8];
  param_1[9] = 0;
  local_8._0_1_ = 1;
  iVar1 = FUN_007601f0();
  param_1[0xb] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0xb] + 4) = param_1[0xb];
  *(undefined4 *)param_1[0xb] = param_1[0xb];
  *(undefined4 *)(param_1[0xb] + 8) = param_1[0xb];
  param_1[0xc] = 0;
  local_8._0_1_ = 2;
  iVar1 = FUN_007601f0();
  param_1[0xe] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0xe] + 4) = param_1[0xe];
  *(undefined4 *)param_1[0xe] = param_1[0xe];
  *(undefined4 *)(param_1[0xe] + 8) = param_1[0xe];
  param_1[0xf] = 0;
  local_8._0_1_ = 3;
  iVar1 = FUN_007601f0();
  param_1[0x11] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x11] + 4) = param_1[0x11];
  *(undefined4 *)param_1[0x11] = param_1[0x11];
  *(undefined4 *)(param_1[0x11] + 8) = param_1[0x11];
  param_1[0x12] = 0;
  local_8._0_1_ = 4;
  iVar1 = FUN_007601f0();
  param_1[0x14] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x14] + 4) = param_1[0x14];
  *(undefined4 *)param_1[0x14] = param_1[0x14];
  *(undefined4 *)(param_1[0x14] + 8) = param_1[0x14];
  param_1[0x15] = 0;
  local_8._0_1_ = 5;
  iVar1 = FUN_007601f0();
  param_1[0x17] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x17] + 4) = param_1[0x17];
  *(undefined4 *)param_1[0x17] = param_1[0x17];
  *(undefined4 *)(param_1[0x17] + 8) = param_1[0x17];
  param_1[0x18] = 0;
  local_8._0_1_ = 6;
  iVar1 = FUN_007601f0();
  param_1[0x1a] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x1a] + 4) = param_1[0x1a];
  *(undefined4 *)param_1[0x1a] = param_1[0x1a];
  *(undefined4 *)(param_1[0x1a] + 8) = param_1[0x1a];
  param_1[0x1b] = 0;
  local_8._0_1_ = 7;
  iVar1 = FUN_007601f0();
  param_1[0x1d] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x1d] + 4) = param_1[0x1d];
  *(undefined4 *)param_1[0x1d] = param_1[0x1d];
  *(undefined4 *)(param_1[0x1d] + 8) = param_1[0x1d];
  param_1[0x1e] = 0;
  local_8._0_1_ = 8;
  iVar1 = FUN_007601f0();
  param_1[0x20] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x20] + 4) = param_1[0x20];
  *(undefined4 *)param_1[0x20] = param_1[0x20];
  *(undefined4 *)(param_1[0x20] + 8) = param_1[0x20];
  param_1[0x21] = 0;
  local_8._0_1_ = 9;
  iVar1 = FUN_007601f0();
  param_1[0x23] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x23] + 4) = param_1[0x23];
  *(undefined4 *)param_1[0x23] = param_1[0x23];
  *(undefined4 *)(param_1[0x23] + 8) = param_1[0x23];
  param_1[0x24] = 0;
  local_8._0_1_ = 10;
  iVar1 = FUN_007601f0();
  param_1[0x26] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x26] + 4) = param_1[0x26];
  *(undefined4 *)param_1[0x26] = param_1[0x26];
  *(undefined4 *)(param_1[0x26] + 8) = param_1[0x26];
  param_1[0x27] = 0;
  local_8._0_1_ = 0xb;
  iVar1 = FUN_007601f0();
  param_1[0x29] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x29] + 4) = param_1[0x29];
  *(undefined4 *)param_1[0x29] = param_1[0x29];
  *(undefined4 *)(param_1[0x29] + 8) = param_1[0x29];
  param_1[0x2a] = 0;
  local_8._0_1_ = 0xc;
  iVar1 = FUN_007601f0();
  param_1[0x2c] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x2c] + 4) = param_1[0x2c];
  *(undefined4 *)param_1[0x2c] = param_1[0x2c];
  *(undefined4 *)(param_1[0x2c] + 8) = param_1[0x2c];
  param_1[0x2d] = 0;
  local_8._0_1_ = 0xd;
  iVar1 = FUN_007601f0();
  param_1[0x2f] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x2f] + 4) = param_1[0x2f];
  *(undefined4 *)param_1[0x2f] = param_1[0x2f];
  *(undefined4 *)(param_1[0x2f] + 8) = param_1[0x2f];
  param_1[0x30] = 0;
  local_8._0_1_ = 0xe;
  iVar1 = FUN_007601f0();
  param_1[0x32] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x32] + 4) = param_1[0x32];
  *(undefined4 *)param_1[0x32] = param_1[0x32];
  *(undefined4 *)(param_1[0x32] + 8) = param_1[0x32];
  param_1[0x33] = 0;
  local_8._0_1_ = 0xf;
  iVar1 = FUN_007601f0();
  param_1[0x35] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x35] + 4) = param_1[0x35];
  *(undefined4 *)param_1[0x35] = param_1[0x35];
  *(undefined4 *)(param_1[0x35] + 8) = param_1[0x35];
  param_1[0x36] = 0;
  local_8._0_1_ = 0x10;
  iVar1 = FUN_007601f0();
  param_1[0x38] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x38] + 4) = param_1[0x38];
  *(undefined4 *)param_1[0x38] = param_1[0x38];
  *(undefined4 *)(param_1[0x38] + 8) = param_1[0x38];
  param_1[0x39] = 0;
  local_8._0_1_ = 0x11;
  iVar1 = FUN_007601f0();
  param_1[0x3b] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x3b] + 4) = param_1[0x3b];
  *(undefined4 *)param_1[0x3b] = param_1[0x3b];
  *(undefined4 *)(param_1[0x3b] + 8) = param_1[0x3b];
  param_1[0x3c] = 0;
  local_8._0_1_ = 0x12;
  iVar1 = FUN_007601f0();
  param_1[0x3e] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x3e] + 4) = param_1[0x3e];
  *(undefined4 *)param_1[0x3e] = param_1[0x3e];
  *(undefined4 *)(param_1[0x3e] + 8) = param_1[0x3e];
  param_1[0x3f] = 0;
  local_8._0_1_ = 0x13;
  iVar1 = FUN_007601f0();
  param_1[0x41] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x41] + 4) = param_1[0x41];
  *(undefined4 *)param_1[0x41] = param_1[0x41];
  *(undefined4 *)(param_1[0x41] + 8) = param_1[0x41];
  param_1[0x42] = 0;
  local_8._0_1_ = 0x14;
  iVar1 = FUN_007601f0();
  param_1[0x44] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x44] + 4) = param_1[0x44];
  *(undefined4 *)param_1[0x44] = param_1[0x44];
  *(undefined4 *)(param_1[0x44] + 8) = param_1[0x44];
  param_1[0x45] = 0;
  local_8._0_1_ = 0x15;
  iVar1 = FUN_007601f0();
  param_1[0x47] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x47] + 4) = param_1[0x47];
  *(undefined4 *)param_1[0x47] = param_1[0x47];
  *(undefined4 *)(param_1[0x47] + 8) = param_1[0x47];
  param_1[0x48] = 0;
  local_8._0_1_ = 0x16;
  iVar1 = FUN_007601f0();
  param_1[0x4a] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x4a] + 4) = param_1[0x4a];
  *(undefined4 *)param_1[0x4a] = param_1[0x4a];
  *(undefined4 *)(param_1[0x4a] + 8) = param_1[0x4a];
  param_1[0x4b] = 0;
  local_8._0_1_ = 0x17;
  iVar1 = FUN_007601f0();
  param_1[0x4d] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x4d] + 4) = param_1[0x4d];
  *(undefined4 *)param_1[0x4d] = param_1[0x4d];
  *(undefined4 *)(param_1[0x4d] + 8) = param_1[0x4d];
  param_1[0x4e] = 0;
  local_8._0_1_ = 0x18;
  iVar1 = FUN_007601f0();
  param_1[0x50] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x50] + 4) = param_1[0x50];
  *(undefined4 *)param_1[0x50] = param_1[0x50];
  *(undefined4 *)(param_1[0x50] + 8) = param_1[0x50];
  param_1[0x51] = 0;
  local_8._0_1_ = 0x19;
  iVar1 = FUN_007601f0();
  param_1[0x53] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x53] + 4) = param_1[0x53];
  *(undefined4 *)param_1[0x53] = param_1[0x53];
  *(undefined4 *)(param_1[0x53] + 8) = param_1[0x53];
  param_1[0x54] = 0;
  local_8._0_1_ = 0x1a;
  iVar1 = FUN_007601f0();
  param_1[0x56] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x56] + 4) = param_1[0x56];
  *(undefined4 *)param_1[0x56] = param_1[0x56];
  *(undefined4 *)(param_1[0x56] + 8) = param_1[0x56];
  param_1[0x57] = 0;
  local_8._0_1_ = 0x1b;
  iVar1 = FUN_007601f0();
  param_1[0x59] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x59] + 4) = param_1[0x59];
  *(undefined4 *)param_1[0x59] = param_1[0x59];
  *(undefined4 *)(param_1[0x59] + 8) = param_1[0x59];
  param_1[0x5a] = 0;
  local_8._0_1_ = 0x1c;
  iVar1 = FUN_007601f0();
  param_1[0x5c] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x5c] + 4) = param_1[0x5c];
  *(undefined4 *)param_1[0x5c] = param_1[0x5c];
  *(undefined4 *)(param_1[0x5c] + 8) = param_1[0x5c];
  param_1[0x5d] = 0;
  local_8._0_1_ = 0x1d;
  iVar1 = FUN_007601f0();
  param_1[0x5f] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x5f] + 4) = param_1[0x5f];
  *(undefined4 *)param_1[0x5f] = param_1[0x5f];
  *(undefined4 *)(param_1[0x5f] + 8) = param_1[0x5f];
  param_1[0x60] = 0;
  local_8._0_1_ = 0x1e;
  iVar1 = FUN_007601f0();
  param_1[0x62] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x62] + 4) = param_1[0x62];
  *(undefined4 *)param_1[0x62] = param_1[0x62];
  *(undefined4 *)(param_1[0x62] + 8) = param_1[0x62];
  param_1[99] = 0;
  local_8._0_1_ = 0x1f;
  iVar1 = FUN_007601f0();
  param_1[0x65] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x65] + 4) = param_1[0x65];
  *(undefined4 *)param_1[0x65] = param_1[0x65];
  *(undefined4 *)(param_1[0x65] + 8) = param_1[0x65];
  param_1[0x66] = 0;
  local_8._0_1_ = 0x20;
  iVar1 = FUN_007601f0();
  param_1[0x68] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x68] + 4) = param_1[0x68];
  *(undefined4 *)param_1[0x68] = param_1[0x68];
  *(undefined4 *)(param_1[0x68] + 8) = param_1[0x68];
  param_1[0x69] = 0;
  local_8._0_1_ = 0x21;
  iVar1 = FUN_007601f0();
  param_1[0x6b] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x6b] + 4) = param_1[0x6b];
  *(undefined4 *)param_1[0x6b] = param_1[0x6b];
  *(undefined4 *)(param_1[0x6b] + 8) = param_1[0x6b];
  param_1[0x6c] = 0;
  local_8._0_1_ = 0x22;
  iVar1 = FUN_007601f0();
  param_1[0x6e] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x6e] + 4) = param_1[0x6e];
  *(undefined4 *)param_1[0x6e] = param_1[0x6e];
  *(undefined4 *)(param_1[0x6e] + 8) = param_1[0x6e];
  param_1[0x6f] = 0;
  local_8._0_1_ = 0x23;
  iVar1 = FUN_007601f0();
  param_1[0x71] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x71] + 4) = param_1[0x71];
  *(undefined4 *)param_1[0x71] = param_1[0x71];
  *(undefined4 *)(param_1[0x71] + 8) = param_1[0x71];
  param_1[0x72] = 0;
  local_8 = CONCAT31(local_8._1_3_,0x24);
  iVar1 = FUN_007601f0();
  param_1[0x74] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x74] + 4) = param_1[0x74];
  *(undefined4 *)param_1[0x74] = param_1[0x74];
  *(undefined4 *)(param_1[0x74] + 8) = param_1[0x74];
  param_1[0x75] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00bb1fb0 @ 00bb1fb0 (86 bytes) ---

void __fastcall FUN_00bb1fb0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c37275;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc4e38;
  local_8 = 0x24;
  local_14 = param_1;
  FUN_00a38630(local_1c,param_1 + 0x73,*(undefined4 *)param_1[0x74],param_1 + 0x73,
               (undefined4 *)param_1[0x74]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x74]);
}



// --- FUN_00bb2600 @ 00bb2600 (30 bytes) ---

undefined4 __thiscall FUN_00bb2600(undefined4 param_1,byte param_2)

{
  FUN_00bb1fb0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00bb2630 @ 00bb2630 (34 bytes) ---

void FUN_00bb2630(void)

{
  undefined4 local_8;
  
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(9,&local_8);
  return;
}



// --- FUN_00bb2660 @ 00bb2660 (69 bytes) ---

void FUN_00bb2660(void)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0xa9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x50,&local_8);
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x50,&local_c);
  return;
}



// --- FUN_00bb26b0 @ 00bb26b0 (34 bytes) ---

void FUN_00bb26b0(void)

{
  undefined4 local_8;
  
  local_8 = 0x10f;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x73,&local_8);
  return;
}



// --- FUN_00bb26e0 @ 00bb26e0 (34 bytes) ---

void FUN_00bb26e0(void)

{
  undefined4 local_8;
  
  local_8 = 0x10f;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe,&local_8);
  return;
}



// --- FUN_00bb2750 @ 00bb2750 (119 bytes) ---

undefined4 FUN_00bb2750(void)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c37292;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_0045b650(4);
  if (iVar1 == 0) {
    iVar2 = FUN_004d95b0(0xd4);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      local_8 = iVar1;
      iVar1 = FUN_005065d0();
    }
    local_8 = 0xffffffff;
    FUN_0045c070(iVar1);
  }
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x10;
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00bb27d0 @ 00bb27d0 (322 bytes) ---

void FUN_00bb27d0(int param_1)

{
  ushort *puVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  
  if (param_1 != 0) {
    uVar7 = 0;
    if (*(short *)(param_1 + 0xba) != 0) {
      if (*(short *)(param_1 + 0xba) == 0) goto LAB_00bb28ec;
      do {
        piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + uVar7 * 4);
        if (piVar2 != (int *)0x0) {
          for (puVar5 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar5 != (undefined4 *)0x0;
              puVar5 = (undefined4 *)puVar5[1]) {
            if (puVar5 == &DAT_00d6f9ac) {
              bVar3 = 1;
              goto LAB_00bb2830;
            }
          }
          bVar3 = 0;
LAB_00bb2830:
          if ((-(uint)bVar3 & (uint)piVar2) == 0) {
            for (puVar5 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar5 != (undefined4 *)0x0;
                puVar5 = (undefined4 *)puVar5[1]) {
              if (puVar5 == &DAT_00d70040) {
                bVar3 = 1;
                goto LAB_00bb2867;
              }
            }
            bVar3 = 0;
LAB_00bb2867:
            if ((-(uint)bVar3 & (uint)piVar2) == 0) {
              for (puVar5 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar5 != (undefined4 *)0x0;
                  puVar5 = (undefined4 *)puVar5[1]) {
                if (puVar5 == &DAT_00d6fa50) {
                  bVar3 = 1;
                  goto LAB_00bb28a0;
                }
              }
              bVar3 = 0;
LAB_00bb28a0:
              if (((-(uint)bVar3 & (uint)piVar2) != 0) &&
                 (piVar6 = (int *)FUN_0045b650(0), piVar6 != (int *)0x0)) {
                for (puVar5 = (undefined4 *)(**(code **)(*piVar6 + 8))();
                    puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[1]) {
                  if (puVar5 == &DAT_00d70050) {
                    bVar4 = 1;
                    goto LAB_00bb28d6;
                  }
                }
                bVar4 = 0;
LAB_00bb28d6:
                if (((-(uint)bVar4 & (uint)piVar6) != 0) &&
                   ((*(byte *)((-(uint)bVar4 & (uint)piVar6) + 0x1c) & 1) != 0)) {
                  puVar1 = (ushort *)((-(uint)bVar3 & (uint)piVar2) + 0xac);
                  *puVar1 = *puVar1 | 1;
                }
              }
            }
            else {
              puVar1 = (ushort *)((-(uint)bVar3 & (uint)piVar2) + 0xac);
              *puVar1 = *puVar1 | 1;
            }
          }
          else {
            FUN_00bb27d0(-(uint)bVar3 & (uint)piVar2);
          }
        }
LAB_00bb28ec:
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(param_1 + 0xba));
    }
  }
  return;
}



// --- FUN_00bb2920 @ 00bb2920 (102 bytes) ---

void __thiscall FUN_00bb2920(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  FUN_00669080(param_2,(short)*(char *)(iVar1 + 0x1a4),*(undefined2 *)(iVar1 + 0x1a6),
               *(undefined1 *)(iVar1 + 0x1a8),(short)*(char *)(iVar1 + 0x1a9));
  FUN_006687e0();
  FUN_0066d590(param_1 + 0x298,param_1 + 0x2a8);
  FUN_00bb27d0(*(undefined4 *)(*(int *)(param_1 + 0xc) + 8));
  return;
}



// --- FUN_00bb2990 @ 00bb2990 (137 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00bb2990(int param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined *puVar3;
  
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    if (*(char *)(param_1 + 0x294) != '\0') {
      (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(_DAT_00d7136c);
      *(undefined1 *)(param_1 + 0x294) = 0;
    }
    (**(code **)(**(int **)(param_1 + 0xc) + 8))(0);
  }
  if (*(char *)(param_1 + 0x295) != DAT_00d75730) {
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    *(char *)(param_1 + 0x295) = DAT_00d75730;
    if (puVar1 != (undefined4 *)0x0) {
      for (puVar3 = (undefined *)(**(code **)*puVar1)(); puVar3 != (undefined *)0x0;
          puVar3 = *(undefined **)(puVar3 + 4)) {
        if (puVar3 == &DAT_00d765c8) {
          bVar2 = 1;
          goto LAB_00bb2a02;
        }
      }
      bVar2 = 0;
LAB_00bb2a02:
      if ((-(uint)bVar2 & (uint)puVar1) != 0) {
        FUN_00bb2920(-(uint)bVar2 & (uint)puVar1);
      }
    }
  }
  return;
}



// --- FUN_00bb2a20 @ 00bb2a20 (89 bytes) ---

void __fastcall FUN_00bb2a20(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc4e70;
  if (param_1[0xab] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xab]);
  }
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  if (param_1[0xa7] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xa7]);
  }
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  FUN_006696b0();
  return;
}



// --- FUN_00bb2a80 @ 00bb2a80 (106 bytes) ---

undefined4 * __thiscall FUN_00bb2a80(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c372b2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0066acc0(param_2);
  *param_1 = &PTR_FUN_00cc4e70;
  *(undefined1 *)(param_1 + 0xa5) = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00bb2af0 @ 00bb2af0 (226 bytes) ---

void FUN_00bb2af0(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 1;
  }
  FUN_005fd070(iVar2,0);
  uVar4 = 0;
  if ((*(int *)(param_1 + 4) != 0) &&
     (uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 1, uVar3 != 0)) {
    do {
      if ((*(int *)(param_1 + 4) == 0) ||
         ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      uVar1 = *(undefined2 *)(*(int *)(param_1 + 4) + uVar4 * 2);
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar1);
      if ((iVar2 != 0) &&
         (((iVar2 = *(int *)(iVar2 + 0xa4), 0x22 < iVar2 && (iVar2 < 0x2b)) || (iVar2 == 0x32)))) {
        if ((*(int *)(param_1 + 4) == 0) ||
           ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 1) <= uVar4)) {
          FUN_004dd294();
        }
        *(undefined2 *)(*(int *)(param_1 + 4) + uVar4 * 2) = 0;
        if ((*(int *)(param_2 + 4) == 0) ||
           ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 1) <= uVar4)) {
          FUN_004dd294();
        }
        *(undefined2 *)(*(int *)(param_2 + 4) + uVar4 * 2) = uVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  return;
}



// --- FUN_00bb2be0 @ 00bb2be0 (1842 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00bb2be0(int *param_1,undefined4 ****param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  int *piVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  undefined *puVar8;
  int iVar9;
  char *pcVar10;
  undefined4 uVar11;
  double dVar12;
  undefined1 auStack_e8 [8];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined *puStack_d8;
  int *piStack_d4;
  undefined1 local_74 [4];
  undefined4 ***local_70 [5];
  uint local_5c;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int *local_2c;
  int local_24;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c37308;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((int *)param_1[3] != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(*(int *)param_1[3] + 4))();
    param_1[3] = 0;
  }
  if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[7])();
    param_1[7] = 0;
  }
  iVar9 = (int)param_2;
  param_1[1] = *(int *)((int)param_2 + 0x10);
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  FUN_004ff6b0();
  if (local_1c == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if ((uint)((local_18 - local_1c) / 0x1c) < 6) {
    piStack_d4 = (int *)0xbb2c92;
    FUN_004fd590();
    piStack_d4 = (int *)local_1c;
                    /* WARNING: Subroutine does not return */
    puStack_d8 = &UNK_00bb2c9b;
    FUN_004013b0();
  }
  if (param_1[2] == 0) {
    param_2 = (undefined4 ****)FUN_00401370();
    local_8._0_1_ = 1;
    if (param_2 == (undefined4 ****)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_0062e2e0();
    }
    local_8._0_1_ = 0;
    param_1[2] = iVar6;
  }
  FUN_00413170();
  *(undefined4 *)(param_1[2] + 0x114) = *(undefined4 *)(iVar9 + 0x10);
  if ((local_1c == 0) || ((uint)((local_18 - local_1c) / 0x1c) < 2)) {
    FUN_004dd294();
  }
  if (*(uint *)(local_1c + 0x34) < 0x10) {
    pcVar10 = (char *)(local_1c + 0x20);
  }
  else {
    pcVar10 = *(char **)(local_1c + 0x20);
  }
  lVar7 = _atol(pcVar10);
  *(char *)(param_1[2] + 0x118) = (char)lVar7;
  if ((local_1c == 0) || ((uint)((local_18 - local_1c) / 0x1c) < 3)) {
    FUN_004dd294();
  }
  if (*(uint *)(local_1c + 0x50) < 0x10) {
    pcVar10 = (char *)(local_1c + 0x3c);
  }
  else {
    pcVar10 = *(char **)(local_1c + 0x3c);
  }
  lVar7 = _atol(pcVar10);
  *(char *)(param_1[2] + 0x1a4) = (char)lVar7;
  if ((local_1c == 0) || ((uint)((local_18 - local_1c) / 0x1c) < 4)) {
    FUN_004dd294();
  }
  if (*(uint *)(local_1c + 0x6c) < 0x10) {
    pcVar10 = (char *)(local_1c + 0x58);
  }
  else {
    pcVar10 = *(char **)(local_1c + 0x58);
  }
  lVar7 = _atol(pcVar10);
  *(short *)(param_1[2] + 0x1a6) = (short)lVar7;
  *(undefined1 *)(param_1[2] + 0x1a8) = 0;
  *(undefined1 *)(param_1[2] + 0x1a9) = 0;
  cVar5 = FUN_006718a0();
  uVar4 = (undefined1)local_8;
  if (cVar5 != '\0') {
    param_2 = (undefined4 ****)FUN_00401370();
    local_8._0_1_ = 2;
    if (param_2 == (undefined4 ****)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_006b5b40();
    }
    local_8._0_1_ = 0;
    uVar4 = (undefined1)local_8;
    local_8._0_1_ = 0;
    param_1[7] = iVar6;
    if ((iVar6 != 0) &&
       (puVar1 = (undefined4 *)param_1[3], uVar4 = (undefined1)local_8, puVar1 != (undefined4 *)0x0)
       ) {
      for (puVar8 = (undefined *)(**(code **)*puVar1)(); puVar8 != (undefined *)0x0;
          puVar8 = *(undefined **)(puVar8 + 4)) {
        if (puVar8 == &DAT_00d765c8) {
          bVar2 = 1;
          goto LAB_00bb2e84;
        }
      }
      bVar2 = 0;
LAB_00bb2e84:
      piStack_d4 = (int *)(-(uint)bVar2 & (uint)puVar1);
      local_2c = piStack_d4;
      uVar4 = (undefined1)local_8;
      if (piStack_d4 != (int *)0x0) {
        puStack_d8 = (undefined *)0xbb2ebf;
        FUN_00669080();
        FUN_00670a10();
        FUN_005f9fb0();
        FUN_005f9fb0();
        param_2 = (undefined4 ****)0x0;
        FUN_005fda40();
        local_24 = (int)*(uint *)(iVar9 + 0x30) >> 0x1f;
        param_2 = (undefined4 ****)(*(uint *)(iVar9 + 0x30) & 0xffff);
        FUN_005fda40();
        local_24 = (int)*(uint *)(iVar9 + 0x30) >> 0x1f;
        param_2 = (undefined4 ****)(*(uint *)(iVar9 + 0x30) >> 0x10);
        FUN_005fda40();
        local_24 = (int)*(uint *)(iVar9 + 0x34) >> 0x1f;
        param_2 = (undefined4 ****)(*(uint *)(iVar9 + 0x34) & 0xffff);
        FUN_005fda40();
        local_24 = (int)*(uint *)(iVar9 + 0x34) >> 0x1f;
        param_2 = (undefined4 ****)(*(uint *)(iVar9 + 0x34) >> 0x10);
        FUN_005fda40();
        local_24 = (int)*(uint *)(iVar9 + 0x38) >> 0x1f;
        param_2 = (undefined4 ****)(*(uint *)(iVar9 + 0x38) & 0xffff);
        FUN_005fda40();
        local_24 = (int)*(uint *)(iVar9 + 0x38) >> 0x1f;
        param_2 = (undefined4 ****)(*(uint *)(iVar9 + 0x38) >> 0x10);
        FUN_005fda40();
        local_24 = (int)*(uint *)(iVar9 + 0x3c) >> 0x1f;
        param_2 = (undefined4 ****)(*(uint *)(iVar9 + 0x3c) & 0xffff);
        FUN_005fda40();
        local_24 = (int)*(uint *)(iVar9 + 0x3c) >> 0x1f;
        param_2 = (undefined4 ****)(*(uint *)(iVar9 + 0x3c) >> 0x10);
        FUN_005fda40();
        param_2 = (undefined4 ****)0x0;
        FUN_005fda40();
        local_24 = (int)*(uint *)(iVar9 + 0x54) >> 0x1f;
        param_2 = (undefined4 ****)(*(uint *)(iVar9 + 0x54) & 0xffff);
        FUN_005fda40();
        FUN_006687e0();
        FUN_00bb2af0();
        FUN_0066d590();
        if (*(int *)(param_1[3] + 4) != 0) {
          param_2 = *(undefined4 *****)(param_1[7] + 0x88);
          if (param_2 == (undefined4 ****)0x0) {
            param_2 = (undefined4 ****)FUN_00401370();
            local_8._0_1_ = 3;
            if (param_2 == (undefined4 ****)0x0) {
              param_2 = (undefined4 ****)0x0;
            }
            else {
              param_2 = (undefined4 ****)FUN_006aeda0();
            }
            ((int *)param_2)[3] = (int)param_1;
            local_8._0_1_ = 0;
            FUN_0068d780();
          }
          else {
            FUN_00675420();
          }
          (**(code **)((int)*param_2 + 0x1c))();
          local_24 = *(int *)(iVar9 + 0x28);
          param_2 = (undefined4 ****)(int)(short)((uint)*(undefined4 *)(iVar9 + 0x54) >> 0x10);
          if ((undefined1 *)0x3 < (undefined1 *)((int)param_2 + -6)) {
            iVar6 = FUN_004fb4e0();
            if (*(uint *)(iVar6 + 0x18) < 0x10) {
              pcVar10 = (char *)(iVar6 + 4);
            }
            else {
              pcVar10 = *(char **)(iVar6 + 4);
            }
            _atol(pcVar10);
          }
          FUN_00669230();
          iVar6 = FUN_009ef0a0();
          if (iVar6 == 0) {
            param_2 = (undefined4 ****)&DAT_00000001;
          }
          iVar6 = FUN_009ef0a0();
          if (iVar6 != 0) {
            *(int *)(iVar6 + 0x30) = local_24;
            *(int *)(iVar6 + 0x34) = local_24;
          }
          FUN_009eef20();
          FUN_00416e00();
          (**(code **)(*local_2c + 0x10))();
        }
        local_38 = *(undefined4 *)(iVar9 + 0x20);
        local_3c = *(undefined4 *)(iVar9 + 0x18);
        local_34 = _DAT_00c8e2b4;
        (**(code **)(*param_1 + 0x14))();
        *(undefined4 *)(param_1[3] + 0x30) = _DAT_00c9171c;
        piStack_d4 = (int *)0xbb3154;
        iVar9 = FUN_004fb4e0();
        if (*(uint *)(iVar9 + 0x18) < 0x10) {
          pcVar10 = (char *)(iVar9 + 4);
        }
        else {
          pcVar10 = *(char **)(iVar9 + 4);
        }
        piStack_d4 = (int *)0xbb316c;
        dVar12 = _atof(pcVar10);
        local_2c = (int *)((float)dVar12 * _DAT_00c47a2c);
        piStack_d4 = (int *)0xbb3180;
        FUN_005f91e0();
        piStack_d4 = (int *)0xbb318a;
        FUN_006337d0();
        piStack_d4 = *(int **)(param_1[3] + 8);
        puStack_d8 = (undefined *)0xbb319a;
        FUN_00bb3320();
        piStack_d4 = (int *)0xbb31ab;
        FUN_00bb27d0();
        piStack_d4 = (undefined4 *)0xbb31b5;
        iVar9 = FUN_004fb4e0();
        if (*(int *)(iVar9 + 0x14) != 0) {
          local_40 = 0xf;
          local_44 = 0;
          local_54 = local_54 & 0xffffff00;
          local_8._0_1_ = 4;
          piStack_d4 = (int *)0xbb31e5;
          FUN_004ff490();
          piVar3 = DAT_00d7c4e4;
          local_8._0_1_ = 5;
          piStack_d4 = (int *)0xbb31f9;
          uVar11 = FUN_004fb4e0();
          param_2 = (undefined4 ****)auStack_e8;
          FUN_00409770(uVar11);
          (**(code **)(*piVar3 + 0x3c))(local_74);
          local_8._0_1_ = 6;
          if (local_5c < 0x10) {
            param_2 = local_70;
          }
          else {
            param_2 = (undefined4 ****)local_70[0];
          }
          piStack_d4 = (int *)0xbb3237;
          FUN_0084c690();
          piStack_d4 = (int *)0xbb3247;
          FUN_005f96d0();
          piStack_d4 = (int *)local_58;
          puStack_d8 = (undefined *)0xbb3257;
          FUN_004fef90();
          piStack_d4 = (int *)0xbb326b;
          FUN_004128c0();
          piStack_d4 = (int *)&param_2;
          puStack_d8 = (undefined *)0x3;
          local_8._0_1_ = 7;
          uStack_dc = 0xbb3287;
          FUN_00633710();
          local_8._0_1_ = 6;
          FUN_00401710();
          FUN_006703d0();
          FUN_00770f50();
          local_8._0_1_ = 0;
          FUN_006703d0();
        }
        (**(code **)(*param_1 + 4))();
        piStack_d4 = (int *)0xbb32c3;
        FUN_00630920();
        piStack_d4 = (int *)0x0;
        puStack_d8 = (undefined *)0x3;
        uStack_dc = 0xbb32d5;
        uStack_dc = FUN_0062ed40();
        uStack_e0 = 0xbb32de;
        FUN_00632b80();
        param_1[6] = 1;
        *(undefined1 *)((int)param_1 + 0x295) = DAT_00d75730;
        *(undefined1 *)(param_1 + 0xa5) = 1;
        FUN_004fdc20();
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  local_8._0_1_ = uVar4;
  FUN_004fdc20();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00bb3320 @ 00bb3320 (97 bytes) ---

void FUN_00bb3320(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((param_1 != 0) && (FUN_00bb2750(param_1), (*(byte *)(param_1 + 0xad) & 1) != 0)) {
    uVar1 = *(ushort *)(param_1 + 0xba);
    uVar3 = 0;
    if (uVar1 != 0) {
      do {
        if (uVar3 < *(ushort *)(param_1 + 0xba)) {
          uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xb4) + uVar3 * 4);
        }
        else {
          uVar2 = 0;
        }
        FUN_00bb3320(uVar2,param_2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
  }
  return;
}



// --- FUN_00bb33a0 @ 00bb33a0 (30 bytes) ---

undefined4 __thiscall FUN_00bb33a0(undefined4 param_1,byte param_2)

{
  FUN_00bb2a20();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00bb33d0 @ 00bb33d0 (69 bytes) ---

void FUN_00bb33d0(void)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0xa9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&local_8);
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&local_c);
  return;
}



// --- FUN_00bb3420 @ 00bb3420 (34 bytes) ---

void FUN_00bb3420(void)

{
  undefined4 local_8;
  
  local_8 = 0xa9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x57,&local_8);
  return;
}



// --- FUN_00bb3450 @ 00bb3450 (173 bytes) ---

undefined4 * __thiscall FUN_00bb3450(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c37333;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00630f10(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_00cc4f00;
  param_1[0x39] = 0;
  if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[7])(1);
    param_1[7] = 0;
  }
  puVar1 = (undefined4 *)FUN_00401370(0xa8);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0068f150();
    *puVar1 = &PTR_FUN_00c933c8;
    param_1[7] = puVar1;
    ExceptionList = local_10;
    return param_1;
  }
  param_1[7] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00bb3510 @ 00bb3510 (20 bytes) ---

void FUN_00bb3510(int param_1)

{
  if (param_1 != 0) {
    FUN_00630160(param_1);
  }
  return;
}



// --- FUN_00bb35b0 @ 00bb35b0 (109 bytes) ---

void __thiscall FUN_00bb35b0(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_2[1];
  local_10 = *param_2;
  local_8 = param_2[2];
  cVar2 = FUN_00607290(&local_10);
  if (cVar2 != '\0') {
    local_8 = *(undefined4 *)(DAT_00d75944 + 0x38);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 8);
    *(undefined4 *)(iVar1 + 0x54) = local_10;
    *(undefined4 *)(iVar1 + 0x58) = local_c;
    *(undefined4 *)(iVar1 + 0x5c) = local_8;
    FUN_00632820(&local_10);
  }
  return;
}



