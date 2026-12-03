// Address:   0x00b9c910
// Name:      FUN_00b9c910
// Size:      3892 bytes
// Signature: undefined FUN_00b9c910()
// Callers:   0x00a35b00 (FUN_00a35b00), 0x00aff5b2


void FUN_00b9c910(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  char cVar3;
  short sVar4;
  ushort uVar5;
  HANDLE hProcess;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  char *pcVar11;
  uint *puVar12;
  uint uVar13;
  SIZE_T dwMinimumWorkingSetSize;
  SIZE_T dwMaximumWorkingSetSize;
  undefined4 local_60 [2];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [4];
  uint *local_44;
  uint *local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  uint *local_34;
  uint *local_30;
  int local_2c;
  uint local_28;
  uint *local_24;
  char *local_20;
  uint *local_1c;
  uint *local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c369c7;
  local_10 = ExceptionList;
  DAT_00d715ac = "error.log";
  ExceptionList = &local_10;
  FUN_004fe9a0(&local_11,"[EnterNode]\n");
  if (DAT_00d75738 == 0) {
    FUN_005ef280();
  }
  FUN_006c7530(1);
  FUN_0060b5c0(1);
  FUN_005f3560(0);
  (**(code **)(*DAT_00d76b9c + 0xc))(0x3b,1);
  (**(code **)(*DAT_00d76b9c + 0xc))(0x3c,1);
  (**(code **)(*DAT_00d76b9c + 0xc))(0x3d,1);
  (**(code **)(*DAT_00d76b9c + 0xc))(0xa1,0);
  (**(code **)(*DAT_00d76b9c + 0xc))(0x83,1);
  (**(code **)(*DAT_00d76b9c + 0xc))(0x3a,1);
  local_20 = (char *)0x3ea;
  local_1c = (uint *)0x1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_20);
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  if ((int)*(short *)(param_1 + 0x84c) != (uint)*(ushort *)(DAT_00d75748 + 4)) {
    if (DAT_00d75734 == 0) {
      FUN_005ef100();
    }
    FUN_005f3950();
  }
  dwMaximumWorkingSetSize = 0xffffffff;
  dwMinimumWorkingSetSize = 0xffffffff;
  hProcess = GetCurrentProcess();
  SetProcessWorkingSetSize(hProcess,dwMinimumWorkingSetSize,dwMaximumWorkingSetSize);
  FUN_004095b0(param_1 + 0xb30,0,0xffffffff);
  DAT_00d7ba08 = *(undefined4 *)(param_1 + 0xb4c);
  (**(code **)(*DAT_00d76b9c + 0xc))(0xbc,1);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603cb0(*(undefined4 *)(param_1 + 0x10),param_1);
  cVar3 = (**(code **)(*DAT_00d76b9c + 0x18))();
  if (cVar3 == '\0') {
    local_20 = "..\\Network2GameBridge.cpp";
    local_1c = (uint *)0x258;
    FUN_004feca0(&local_20,0,"Init Load GameUI Failed!!");
    FUN_005ec950();
    FUN_005ec9b0();
    ExceptionList = local_10;
    return;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar6 = FUN_00603a70();
  if ((*(byte *)(*(int *)(iVar6 + 0x1c) + 0x40) & 1) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar7 = (int *)FUN_00603a70();
    (**(code **)(*piVar7 + 0x2c))(0);
  }
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 8))(*(char *)(param_1 + 0x85c) + '\x01');
  if (iVar6 == 0) {
    local_58 = *(undefined4 *)(param_1 + 0x860);
    local_54 = *(undefined4 *)(param_1 + 0x864);
    local_60[0] = 0x14;
    local_50 = local_58;
    local_4c = local_54;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,local_60);
  }
  else {
    if (*(short *)(param_1 + 0xc3a) == 0) {
      local_58 = *(undefined4 *)(iVar6 + 8);
      local_54 = *(undefined4 *)(iVar6 + 0xc);
    }
    else {
      local_58 = *(undefined4 *)(iVar6 + 0x98);
      local_54 = *(undefined4 *)(iVar6 + 0x9c);
    }
    local_50 = *(undefined4 *)(param_1 + 0x860);
    local_4c = *(undefined4 *)(param_1 + 0x864);
    local_60[0] = 0x14;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,local_60);
  }
  puVar8 = (undefined4 *)FUN_0060f850();
  sVar4 = FUN_0060e450();
  uVar9 = FUN_004fea80("UserSetting\\%ld_%hd.ini",*(undefined4 *)(param_1 + 0x10),(int)sVar4);
  cVar3 = FUN_004fe420(uVar9);
  if (cVar3 != '\0') {
    (**(code **)*puVar8)(uVar9);
  }
  local_44 = (uint *)0x0;
  local_40 = (uint *)0x0;
  local_3c = 0;
  local_34 = (uint *)0x0;
  local_30 = (uint *)0x0;
  local_2c = 0;
  local_8 = 1;
  FUN_005fd130(&local_28,local_48,0,local_48,0);
  puVar12 = local_30;
  if (local_30 < local_34) {
    FUN_004dd294();
  }
  puVar1 = local_34;
  if (local_30 < local_34) {
    FUN_004dd294();
  }
  FUN_00605470(&local_28,local_38,puVar1,local_38,puVar12);
  iVar6 = FUN_0060f850();
  if (*(uint *)(iVar6 + 0x30) < 0x10) {
    iVar6 = iVar6 + 0x1c;
  }
  else {
    iVar6 = *(int *)(iVar6 + 0x1c);
  }
  FUN_004ff6b0(iVar6,0x7c,local_48);
  local_18 = (uint *)0x0;
  for (uVar10 = 0;
      (puVar12 = local_18, local_44 != (uint *)0x0 &&
      (uVar10 < (uint)(((int)local_40 - (int)local_44) / 0x1c))); uVar10 = uVar10 + 1) {
    if (*(uint *)((int)local_18 + 0x18 + (int)local_44) < 0x10) {
      pcVar11 = (char *)((int)local_18 + 4 + (int)local_44);
    }
    else {
      pcVar11 = *(char **)((int)local_18 + 4 + (int)local_44);
    }
    local_24 = (uint *)_atol(pcVar11);
    FUN_00ba9d20(&local_24);
    local_18 = (uint *)((int)puVar12 + 0x1c);
  }
  if (local_34 == (uint *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (ushort)((int)local_30 - (int)local_34 >> 2);
    if (0x74 < (short)uVar5) {
      uVar5 = 0x75;
    }
  }
  if (0 < (short)uVar5) {
    uVar10 = 0;
    uVar13 = (uint)uVar5;
    do {
      if ((local_34 == (uint *)0x0) || ((uint)((int)local_30 - (int)local_34 >> 2) <= uVar10)) {
        FUN_004dd294();
      }
      puVar12 = local_34 + uVar10;
      iVar6 = FUN_00604210();
      *(uint *)(iVar6 + 0x510 + uVar10 * 4) = *puVar12;
      if ((local_34 == (uint *)0x0) || ((uint)((int)local_30 - (int)local_34 >> 2) <= uVar10)) {
        FUN_004dd294();
      }
      puVar12 = local_34 + uVar10;
      iVar6 = FUN_00604210();
      *(uint *)(iVar6 + 0x8bc + uVar10 * 4) = *puVar12;
      uVar10 = uVar10 + 1;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  local_18 = local_40;
  if (local_40 < local_44) {
    FUN_004dd294();
  }
  puVar12 = local_44;
  local_1c = local_44;
  if (local_40 < local_44) {
    FUN_004dd294();
  }
  puVar1 = local_40;
  if (puVar12 != local_18) {
    local_24 = local_1c + (((int)local_40 - (int)local_18) / 0x1c) * 7;
    puVar12 = local_18;
    if (local_18 != local_40) {
      do {
        FUN_004095b0(puVar12,0,0xffffffff);
        puVar12 = puVar12 + 7;
      } while (puVar12 != puVar1);
    }
    if (local_24 != local_40) {
      puVar12 = local_24 + 6;
      do {
        if (0xf < *puVar12) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(puVar12[-5]);
        }
        *puVar12 = 0xf;
        puVar12[-1] = 0;
        *(undefined1 *)(puVar12 + -5) = 0;
        puVar1 = puVar12 + 1;
        puVar12 = puVar12 + 7;
      } while (puVar1 != local_40);
    }
    local_40 = local_24;
  }
  puVar12 = local_30;
  if (local_30 < local_34) {
    FUN_004dd294();
  }
  puVar1 = local_34;
  if (local_30 < local_34) {
    FUN_004dd294();
  }
  if (puVar1 != puVar12) {
    iVar6 = (int)local_30 - (int)puVar12 >> 2;
    local_24 = puVar1 + iVar6;
    if (0 < iVar6) {
      _memmove_s(puVar1,iVar6 * 4,puVar12,iVar6 * 4);
    }
    local_30 = local_24;
  }
  iVar6 = FUN_0060f850();
  if (*(uint *)(iVar6 + 0x4c) < 0x10) {
    iVar6 = iVar6 + 0x38;
  }
  else {
    iVar6 = *(int *)(iVar6 + 0x38);
  }
  FUN_004ff6b0(iVar6,0x7c,local_48);
  iVar6 = 0;
  local_18 = (uint *)0x0;
  while ((local_44 != (uint *)0x0 && (local_18 < (uint)(((int)local_40 - (int)local_44) / 0x1c)))) {
    if (*(uint *)(iVar6 + 0x18 + (int)local_44) < 0x10) {
      pcVar11 = (char *)(iVar6 + 4 + (int)local_44);
    }
    else {
      pcVar11 = *(char **)(iVar6 + 4 + (int)local_44);
    }
    local_24 = (uint *)_atol(pcVar11);
    puVar12 = local_30;
    if ((local_34 == (uint *)0x0) ||
       ((uint)(local_2c - (int)local_34 >> 2) <= (uint)((int)local_30 - (int)local_34 >> 2))) {
      if (local_30 < local_34) {
        FUN_004dd294();
      }
      FUN_006c7090(&local_20,local_38,puVar12,&local_24);
      local_18 = (uint *)((int)local_18 + 1);
      iVar6 = iVar6 + 0x1c;
    }
    else {
      local_18 = (uint *)((int)local_18 + 1);
      *local_30 = (uint)local_24;
      iVar6 = iVar6 + 0x1c;
      local_30 = local_30 + 1;
    }
  }
  if (local_34 == (uint *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (ushort)((int)local_30 - (int)local_34 >> 2);
    if (0x74 < (short)uVar5) {
      uVar5 = 0x75;
    }
  }
  if (0 < (short)uVar5) {
    uVar13 = 0;
    uVar10 = (uint)uVar5;
    do {
      if ((local_34 == (uint *)0x0) || ((uint)((int)local_30 - (int)local_34 >> 2) <= uVar13)) {
        FUN_004dd294();
      }
      puVar12 = local_34 + uVar13;
      iVar6 = FUN_00604210();
      *(uint *)(iVar6 + 0x6e4 + uVar13 * 4) = *puVar12;
      if ((local_34 == (uint *)0x0) || ((uint)((int)local_30 - (int)local_34 >> 2) <= uVar13)) {
        FUN_004dd294();
      }
      puVar12 = local_34 + uVar13;
      iVar6 = FUN_00604210();
      *(uint *)(iVar6 + 0xa90 + uVar13 * 4) = *puVar12;
      uVar13 = uVar13 + 1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  local_24 = (uint *)0x127;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7c,&local_24);
  local_24 = (uint *)0x127;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7d,&local_24);
  local_24 = (uint *)0x127;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7e,&local_24);
  local_24 = (uint *)0x127;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7f,&local_24);
  puVar12 = local_40;
  if (local_40 < local_44) {
    FUN_004dd294();
  }
  puVar1 = local_44;
  local_24 = local_44;
  if (local_40 < local_44) {
    FUN_004dd294();
  }
  puVar2 = local_40;
  if (puVar1 != puVar12) {
    local_1c = local_24 + (((int)local_40 - (int)puVar12) / 0x1c) * 7;
    if (puVar12 != local_40) {
      do {
        FUN_004095b0(puVar12,0,0xffffffff);
        puVar12 = puVar12 + 7;
      } while (puVar12 != puVar2);
    }
    if (local_1c != local_40) {
      puVar12 = local_1c + 6;
      do {
        if (0xf < *puVar12) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(puVar12[-5]);
        }
        *puVar12 = 0xf;
        puVar12[-1] = 0;
        *(undefined1 *)(puVar12 + -5) = 0;
        puVar1 = puVar12 + 1;
        puVar12 = puVar12 + 7;
      } while (puVar1 != local_40);
    }
    local_40 = local_1c;
  }
  puVar1 = local_30;
  puVar12 = local_34;
  if (local_30 < local_34) {
    FUN_004dd294();
    puVar12 = local_34;
    if (local_30 < local_34) {
      FUN_004dd294();
    }
  }
  if (puVar12 != puVar1) {
    iVar6 = (int)local_30 - (int)puVar1 >> 2;
    if (0 < iVar6) {
      _memmove_s(puVar12,iVar6 * 4,puVar1,iVar6 * 4);
    }
    local_30 = puVar12 + iVar6;
  }
  iVar6 = FUN_0060f850();
  if (*(uint *)(iVar6 + 0x68) < 0x10) {
    iVar6 = iVar6 + 0x54;
  }
  else {
    iVar6 = *(int *)(iVar6 + 0x54);
  }
  FUN_004ff6b0(iVar6,0x7c,local_48);
  local_18 = (uint *)0x0;
  local_24 = (uint *)0x0;
  while ((puVar12 = local_24, local_44 != (uint *)0x0 &&
         (local_18 < (uint)(((int)local_40 - (int)local_44) / 0x1c)))) {
    if (*(uint *)((int)(local_24 + 6) + (int)local_44) < 0x10) {
      pcVar11 = (char *)((int)(local_24 + 1) + (int)local_44);
    }
    else {
      pcVar11 = *(char **)((int)(local_24 + 1) + (int)local_44);
    }
    local_24 = (uint *)_atol(pcVar11);
    puVar1 = local_30;
    if ((local_34 == (uint *)0x0) ||
       ((uint)(local_2c - (int)local_34 >> 2) <= (uint)((int)local_30 - (int)local_34 >> 2))) {
      if (local_30 < local_34) {
        FUN_004dd294();
      }
      FUN_006c7090(&local_20,local_38,puVar1,&local_24);
      local_18 = (uint *)((int)local_18 + 1);
      local_24 = puVar12 + 7;
    }
    else {
      local_18 = (uint *)((int)local_18 + 1);
      *local_30 = (uint)local_24;
      local_30 = local_30 + 1;
      local_24 = puVar12 + 7;
    }
  }
  if (local_34 == (uint *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (ushort)((int)local_30 - (int)local_34 >> 2);
    if (0x74 < (short)uVar5) {
      uVar5 = 0x75;
    }
  }
  if (0 < (short)uVar5) {
    uVar10 = 0;
    uVar13 = (uint)uVar5;
    do {
      if ((local_34 == (uint *)0x0) || ((uint)((int)local_30 - (int)local_34 >> 2) <= uVar10)) {
        FUN_004dd294();
      }
      puVar12 = local_34 + uVar10;
      iVar6 = FUN_00604210();
      *(uint *)(iVar6 + 0xc68 + uVar10 * 4) = *puVar12;
      if ((local_34 == (uint *)0x0) || ((uint)((int)local_30 - (int)local_34 >> 2) <= uVar10)) {
        FUN_004dd294();
      }
      puVar12 = local_34 + uVar10;
      iVar6 = FUN_00604210();
      *(uint *)(iVar6 + 0x1014 + uVar10 * 4) = *puVar12;
      uVar10 = uVar10 + 1;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  local_18 = local_40;
  if (local_40 < local_44) {
    FUN_004dd294();
  }
  puVar12 = local_44;
  local_24 = local_44;
  if (local_40 < local_44) {
    FUN_004dd294();
  }
  puVar1 = local_40;
  if (puVar12 != local_18) {
    local_1c = local_24 + (((int)local_40 - (int)local_18) / 0x1c) * 7;
    puVar12 = local_18;
    if (local_18 != local_40) {
      do {
        FUN_004095b0(puVar12,0,0xffffffff);
        puVar12 = puVar12 + 7;
      } while (puVar12 != puVar1);
    }
    if (local_1c != local_40) {
      puVar12 = local_1c + 6;
      do {
        if (0xf < *puVar12) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(puVar12[-5]);
        }
        *puVar12 = 0xf;
        puVar12[-1] = 0;
        *(undefined1 *)(puVar12 + -5) = 0;
        puVar1 = puVar12 + 1;
        puVar12 = puVar12 + 7;
      } while (puVar1 != local_40);
    }
    local_40 = local_1c;
  }
  puVar12 = local_30;
  if (local_30 < local_34) {
    FUN_004dd294();
  }
  puVar1 = local_34;
  if (local_30 < local_34) {
    FUN_004dd294();
  }
  if (puVar1 != puVar12) {
    iVar6 = (int)local_30 - (int)puVar12 >> 2;
    local_24 = puVar1 + iVar6;
    if (0 < iVar6) {
      _memmove_s(puVar1,iVar6 * 4,puVar12,iVar6 * 4);
    }
    local_30 = local_24;
  }
  iVar6 = FUN_0060f850();
  if (*(uint *)(iVar6 + 0x84) < 0x10) {
    iVar6 = iVar6 + 0x70;
  }
  else {
    iVar6 = *(int *)(iVar6 + 0x70);
  }
  FUN_004ff6b0(iVar6,0x7c,local_48);
  iVar6 = 0;
  local_18 = (uint *)0x0;
  while ((local_44 != (uint *)0x0 && (local_18 < (uint)(((int)local_40 - (int)local_44) / 0x1c)))) {
    if (*(uint *)(iVar6 + 0x18 + (int)local_44) < 0x10) {
      pcVar11 = (char *)(iVar6 + 4 + (int)local_44);
    }
    else {
      pcVar11 = *(char **)(iVar6 + 4 + (int)local_44);
    }
    local_24 = (uint *)_atol(pcVar11);
    puVar12 = local_30;
    if ((local_34 == (uint *)0x0) ||
       ((uint)(local_2c - (int)local_34 >> 2) <= (uint)((int)local_30 - (int)local_34 >> 2))) {
      if (local_30 < local_34) {
        FUN_004dd294();
      }
      FUN_006c7090(&local_20,local_38,puVar12,&local_24);
      local_18 = (uint *)((int)local_18 + 1);
      iVar6 = iVar6 + 0x1c;
    }
    else {
      local_18 = (uint *)((int)local_18 + 1);
      *local_30 = (uint)local_24;
      iVar6 = iVar6 + 0x1c;
      local_30 = local_30 + 1;
    }
  }
  if (local_34 == (uint *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (ushort)((int)local_30 - (int)local_34 >> 2);
    if (0x74 < (short)uVar5) {
      uVar5 = 0x75;
    }
  }
  if (0 < (short)uVar5) {
    uVar13 = 0;
    uVar10 = (uint)uVar5;
    do {
      if ((local_34 == (uint *)0x0) || ((uint)((int)local_30 - (int)local_34 >> 2) <= uVar13)) {
        FUN_004dd294();
      }
      puVar12 = local_34 + uVar13;
      iVar6 = FUN_00604210();
      *(uint *)(iVar6 + 0xe3c + uVar13 * 4) = *puVar12;
      if ((local_34 == (uint *)0x0) || ((uint)((int)local_30 - (int)local_34 >> 2) <= uVar13)) {
        FUN_004dd294();
      }
      puVar12 = local_34 + uVar13;
      iVar6 = FUN_00604210();
      *(uint *)(iVar6 + 0x11e8 + uVar13 * 4) = *puVar12;
      uVar13 = uVar13 + 1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  local_24 = (uint *)0x127;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x93,&local_24);
  FUN_00604210();
  cVar3 = FUN_0067e720();
  if (cVar3 != '\0') {
    uVar9 = 1;
    FUN_00604210(1);
    FUN_0067edb0(uVar9);
  }
  iVar6 = FUN_0060aa80();
  local_28 = *(uint *)(iVar6 + 0xd0);
  local_24 = *(uint **)(iVar6 + 0xd4);
  FUN_006390e0(5,1,local_28 >> 0x1a & 1);
  FUN_006390e0(5,2,local_28 >> 0x19 & 1);
  FUN_00635ce0();
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar3 = FUN_006242f0();
  if (cVar3 != '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar3 = FUN_00624390();
    if (cVar3 == '\0') {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar6 = FUN_00603a70();
      if ((int)*(short *)(iVar6 + 0x2d0) / 1000 == 10) {
        (**(code **)(*DAT_00d76b9c + 8))(200);
        local_24 = (uint *)0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(200,&local_24);
      }
      else {
        (**(code **)(*DAT_00d76b9c + 8))(0x58);
        local_24 = (uint *)0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&local_24);
      }
    }
    else {
      (**(code **)(*DAT_00d76b9c + 8))(0xb3);
      local_24 = (uint *)0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xb3,&local_24);
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar3 = FUN_00624550();
  if (cVar3 == '\0') {
    local_28 = 0x3ea;
    local_24 = (uint *)0x1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf6,&local_28);
  }
  else {
    (**(code **)(*DAT_00d76b9c + 8))(0xf6);
    local_24 = (uint *)0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf6,&local_24);
  }
  iVar6 = FUN_0060e470();
  if (iVar6 != 0) {
    local_24 = (uint *)0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x82,&local_24);
    FUN_0060e4f0();
  }
  DAT_00d75930 = 8;
  DAT_00d7bd9c = 0;
  DAT_00d7bda0 = 0;
  DAT_00d7bda4 = 0;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar3 = FUN_006248a0();
  if (cVar3 != '\0') {
    FUN_00637ca0();
  }
  iVar6 = FUN_00604210();
  if ((*(uint *)(iVar6 + 0x153c) & 0x80000000) == 0) {
    FUN_00638780(0,0);
  }
  DAT_00d7bc40 = *(undefined4 *)(param_1 + 0xc54);
  FUN_009bb530(0);
  if (local_34 != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  local_34 = (uint *)0x0;
  local_30 = (uint *)0x0;
  local_2c = 0;
  if (local_44 == (uint *)0x0) {
    ExceptionList = local_10;
    return;
  }
  if (local_44 != local_40) {
    puVar12 = local_44 + 6;
    do {
      if (0xf < *puVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar12[-5]);
      }
      *puVar12 = 0xf;
      puVar12[-1] = 0;
      *(undefined1 *)(puVar12 + -5) = 0;
      puVar1 = puVar12 + 1;
      puVar12 = puVar12 + 7;
    } while (puVar1 != local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_44);
}

