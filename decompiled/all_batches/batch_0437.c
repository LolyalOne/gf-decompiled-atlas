// === GrandFantasia.exe FULL DECOMPILE batch_0437.c (funcs 17441..17480 / 52225) ===

// --- FUN_0088c160 @ 0088c160 (207 bytes) ---

undefined4 FUN_0088c160(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if (0x7919 < uVar1) {
    if (uVar1 == 0x791a) {
      local_18 = 0xd8;
      local_14 = 0xcb;
      local_10 = 0x31a2;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    }
    return 1;
  }
  if (uVar1 < 31000) {
    if (uVar1 == 30000) {
      iVar2 = FUN_009d4110();
      iVar2 = iVar2 + -1;
    }
    else {
      if (uVar1 != 0x7531) {
        return 1;
      }
      iVar2 = FUN_009d4110();
      iVar2 = iVar2 + 1;
    }
    FUN_009d3fb0(iVar2);
    FUN_0088ae70();
    return 1;
  }
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xcb,&local_c);
  return 1;
}



// --- FUN_0088c230 @ 0088c230 (29 bytes) ---

undefined4 FUN_0088c230(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 35000) {
    FUN_0088ae70();
  }
  return 1;
}



// --- FUN_0088c250 @ 0088c250 (82 bytes) ---

undefined4 FUN_0088c250(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_009d4110();
  iVar1 = iVar1 - param_1;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  iVar2 = FUN_009d40b0();
  if (iVar2 < iVar1) {
    iVar1 = FUN_009d40b0();
  }
  FUN_009d3fb0(iVar1);
  FUN_0088ae70();
  return 1;
}



// --- FUN_0088c2b0 @ 0088c2b0 (127 bytes) ---

void FUN_0088c2b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar3 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x30))(param_1);
  if (puVar3 != (undefined4 *)0x0) {
    iVar1 = puVar3[0x4f];
    while (iVar1 != 0) {
      puVar3 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x30))(iVar1);
      iVar1 = puVar3[0x4f];
    }
    cVar2 = FUN_0088a610(*puVar3,param_2);
    if (cVar2 != '\0') {
      return;
    }
  }
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xcb,&local_c);
  return;
}



// --- FUN_0088c340 @ 0088c340 (490 bytes) ---

void __thiscall FUN_0088c340(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c108b2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0x3c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 0x18) = 0xf;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined1 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  local_8 = 0xffffffff;
  local_18 = iVar2;
  if (iVar2 != 0) {
    FUN_004095b0(param_2,0,0xffffffff);
    *(int *)(iVar2 + 0x1c) = *(short *)(param_1 + 0xbe) + 5000;
    *(undefined1 *)(iVar2 + 0x20) = 1;
    uVar3 = FUN_00889f30(*(short *)(param_1 + 0xbe) + 5000);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    FUN_009c0f00(3);
  }
  *(short *)(param_1 + 0xbe) = *(short *)(param_1 + 0xbe) + 1;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar4 = param_2 + 4;
  }
  else {
    iVar4 = *(int *)(param_2 + 4);
  }
  local_14 = (char *)(param_2 + 4);
  uVar3 = FUN_009f6dc0(1,iVar4);
  lVar7 = FUN_009f32a0(uVar3);
  local_20 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
  local_24 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x10);
  local_28 = local_20 + 10;
  if (lVar7 == 0) {
    local_20 = local_20 + 0x16;
    local_1c = local_24 + 0xc;
  }
  else {
    local_20 = (int)lVar7 + local_28;
    local_1c = (int)((ulonglong)lVar7 >> 0x20) + 2 + local_24;
  }
  pcVar6 = local_14;
  if (0xf < *(uint *)(param_2 + 0x18)) {
    pcVar6 = *(char **)local_14;
  }
  local_2c = 0xf;
  local_30 = 0;
  local_40 = local_40 & 0xffffff00;
  pcVar5 = pcVar6;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar5 - (int)(pcVar6 + 1));
  local_8 = 2;
  uVar3 = FUN_0088a310(&local_28,local_44,1,*(short *)(param_1 + 0xc0) + 6000,0xffffffff,0xffff,1,0)
  ;
  *(undefined4 *)(iVar2 + 0x28) = uVar3;
  local_8 = 0xffffffff;
  if (local_2c < 0x10) {
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    FUN_009cc260(0xffff);
    FUN_009c0d50(*(undefined4 *)(iVar2 + 0x28),0);
    *(short *)(param_1 + 0xc0) = *(short *)(param_1 + 0xc0) + 1;
    FUN_0084c690(&local_18);
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_40);
}



// --- FUN_0088c530 @ 0088c530 (530 bytes) ---

undefined4 FUN_0088c530(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined **ppuStack_8c;
  undefined1 **ppuStack_88;
  undefined1 local_78 [8];
  int local_70;
  undefined4 local_64 [2];
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [4];
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [16];
  int local_30;
  int local_2c;
  int local_28;
  undefined *local_24;
  int local_20;
  int local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c108d4;
  local_10 = ExceptionList;
  if (DAT_00d77414 == 0) {
    ppuStack_88 = (undefined1 **)0x88c560;
    ExceptionList = &local_10;
    local_2c = FUN_00b24190();
    local_28 = **(int **)(local_2c + 4);
    local_1c = local_2c;
    while( true ) {
      iVar2 = local_28;
      iVar1 = local_2c;
      iVar4 = *(int *)(local_1c + 4);
      if ((local_2c == 0) || (local_2c != local_1c)) {
        ppuStack_88 = (undefined1 **)0x88c580;
        FUN_004dd294();
      }
      if (iVar2 == iVar4) break;
      if (iVar1 == 0) {
        ppuStack_88 = (undefined1 **)0x88c591;
        FUN_004dd294();
      }
      if (iVar2 == *(int *)(iVar1 + 4)) {
        ppuStack_88 = (undefined1 **)0x88c59b;
        FUN_004dd294();
      }
      puVar6 = *(undefined4 **)(iVar2 + 0x10);
      local_14 = (undefined1 *)puVar6[0x27];
      if ((puVar6[0x26] & 0x2000000) != 0) {
        iVar4 = 3;
        piVar7 = puVar6 + 0x31;
LAB_0088c5c5:
        if (*piVar7 == 0) goto code_r0x0088c5ca;
        ppuStack_88 = (undefined1 **)puVar6[0x4f];
        puVar5 = puVar6;
        while (ppuStack_88 != (undefined1 **)0x0) {
          ppuStack_8c = (undefined **)0x88c5f3;
          puVar5 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x30))();
          ppuStack_88 = (undefined1 **)puVar5[0x4f];
        }
        local_14 = (undefined1 *)*puVar5;
        ppuStack_88 = &local_14;
        ppuStack_8c = &local_24;
        uStack_90 = 0x88c616;
        FUN_006bbf60();
        puVar3 = local_24;
        local_30 = DAT_00d77410;
        if ((local_24 == (undefined *)0x0) || (local_24 != &DAT_00d7740c)) {
          ppuStack_88 = (undefined1 **)0x88c635;
          FUN_004dd294();
        }
        if (local_20 == local_30) {
          local_4c = 0;
          local_48 = 0;
          local_44 = 0;
          ppuStack_88 = &local_14;
          local_8 = 0;
          local_14 = (undefined1 *)*puVar6;
          ppuStack_8c = (undefined **)0x88c660;
          FUN_00ba9d20();
          local_14 = auStack_94;
          FUN_006ae890(local_50);
          puVar6 = (undefined4 *)FUN_006bc280(local_78,*puVar5);
          local_64[0] = *puVar6;
          ppuStack_88 = (undefined1 **)(puVar6 + 1);
          local_8._0_1_ = 1;
          ppuStack_8c = (undefined **)0x88c695;
          FUN_006ae890();
          ppuStack_88 = (undefined1 **)local_64;
          ppuStack_8c = (undefined **)local_40;
          local_8 = CONCAT31(local_8._1_3_,2);
          uStack_90 = 0x88c6ab;
          FUN_006aebd0();
          if (local_5c != 0) {
            ppuStack_88 = (undefined1 **)local_5c;
                    /* WARNING: Subroutine does not return */
            ppuStack_8c = (undefined **)&UNK_0088c6ba;
            FUN_004013b0();
          }
          local_5c = 0;
          local_58 = 0;
          local_54 = 0;
          if (local_70 != 0) {
            ppuStack_88 = (undefined1 **)local_70;
                    /* WARNING: Subroutine does not return */
            ppuStack_8c = (undefined **)&UNK_0088c6d3;
            FUN_004013b0();
          }
          local_8 = 0xffffffff;
          if (local_4c != 0) {
            ppuStack_88 = (undefined1 **)local_4c;
                    /* WARNING: Subroutine does not return */
            ppuStack_8c = (undefined **)&UNK_0088c6ea;
            FUN_004013b0();
          }
          local_4c = 0;
          local_48 = 0;
          local_44 = 0;
        }
        else {
          local_14 = (undefined1 *)*puVar6;
          if (puVar3 == (undefined *)0x0) {
            ppuStack_88 = (undefined1 **)0x88c706;
            FUN_004dd294();
          }
          if (local_20 == *(int *)(puVar3 + 4)) {
            ppuStack_88 = (undefined1 **)0x88c713;
            FUN_004dd294();
          }
          ppuStack_88 = &local_14;
          ppuStack_8c = (undefined **)0x88c722;
          FUN_00ba9d20();
        }
      }
LAB_0088c722:
      ppuStack_88 = (undefined1 **)0x88c72a;
      FUN_00b36cd0();
    }
  }
  ExceptionList = local_10;
  return 1;
code_r0x0088c5ca:
  iVar4 = iVar4 + -1;
  piVar7 = piVar7 + -1;
  if (iVar4 < 0) goto LAB_0088c722;
  goto LAB_0088c5c5;
}



// --- FUN_0088c750 @ 0088c750 (251 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0088c804) */
/* WARNING: Removing unreachable block (ram,0x0088c831) */

byte __thiscall FUN_0088c750(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c108e6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  local_8 = 0;
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7919,0x128,"..\\SpellOverviewWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x31a1,"..\\SpellOverviewWnd.cpp");
  bVar4 = FUN_0070b400(param_1 + 0xac,35000,"..\\SpellOverviewWnd.cpp");
  bVar5 = FUN_0088c530();
  bVar5 = bVar2 & 1 & bVar3 & bVar4 & bVar5;
  if (bVar5 != 0) {
    FUN_009bfcb0();
    ExceptionList = local_10;
    return bVar5;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0088c860 @ 0088c860 (172 bytes) ---

void FUN_0088c860(void)

{
  undefined2 *puVar1;
  undefined4 uStack_74;
  undefined1 *local_70;
  undefined4 *local_6c;
  undefined1 local_3c [16];
  undefined2 local_2c [2];
  undefined1 local_28 [4];
  undefined4 *local_24;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10d10;
  pvStack_10 = ExceptionList;
  local_14 = (undefined1 *)&uStack_74;
  ExceptionList = &pvStack_10;
  local_70 = (undefined1 *)FUN_00893c20();
  *(undefined1 *)((int)local_70 + 0x1d) = 1;
  *(undefined1 **)((int)local_70 + 4) = local_70;
  *(undefined1 **)local_70 = local_70;
  *(undefined1 **)((int)local_70 + 8) = local_70;
  local_6c = (undefined4 *)0x0;
  puVar1 = (undefined2 *)FUN_00894930(local_3c,32000);
  local_2c[0] = *puVar1;
  local_6c = (undefined4 *)(puVar1 + 2);
  local_8 = 0;
  local_70 = (undefined1 *)0x88c8d1;
  FUN_00894860();
  local_6c = (undefined4 *)local_2c;
  local_70 = local_1c;
  local_8._0_1_ = 1;
  uStack_74 = 0x88c8e7;
  FUN_00894c00();
  uStack_74 = *local_24;
  local_6c = local_24;
  local_70 = local_28;
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00866a00(local_18,local_70);
  local_6c = local_24;
                    /* WARNING: Subroutine does not return */
  local_70 = &UNK_0088c90c;
  FUN_004013b0();
}



// --- FUN_0088ea90 @ 0088ea90 (3044 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0088ea90(int param_1,undefined2 param_2)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  char *pcVar14;
  char *pcVar15;
  undefined4 ****ppppuVar16;
  uint extraout_EDX;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  TypeDescriptor *pTVar20;
  undefined2 *puVar21;
  TypeDescriptor *pTVar22;
  undefined1 *puVar23;
  undefined4 uVar24;
  undefined1 local_88 [4];
  undefined4 ***local_84 [4];
  undefined4 local_74;
  uint local_70;
  undefined1 local_5c [4];
  undefined4 *local_58;
  undefined4 local_54;
  undefined1 local_50 [4];
  undefined1 local_4c [8];
  int local_44;
  int local_40;
  undefined1 *local_3c;
  undefined4 *local_38;
  undefined1 local_34 [4];
  uint local_30;
  uint local_2c;
  undefined4 *local_28;
  int local_24;
  uint local_20;
  int *local_1c;
  int local_18;
  byte local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10d4d;
  local_10 = ExceptionList;
  if (*(short *)(param_1 + 0xd8) == 0) {
    return;
  }
  uVar18 = *(uint *)(param_1 + 0xe8);
  ExceptionList = &local_10;
  local_18 = param_1;
  if (uVar18 < *(uint *)(param_1 + 0xe4)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  uVar3 = *(uint *)(param_1 + 0xe4);
  if (*(uint *)(param_1 + 0xe8) < uVar3) {
    FUN_004dd294();
  }
  FUN_00605470(&local_44,param_1 + 0xe0,uVar3,param_1 + 0xe0,uVar18);
  local_58 = (undefined4 *)FUN_006ced20();
  *(undefined1 *)((int)local_58 + 0x11) = 1;
  local_58[1] = local_58;
  *local_58 = local_58;
  local_58[2] = local_58;
  local_54 = 0;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  puVar21 = &param_2;
  FUN_008951d0(local_18 + 0xd8);
  local_44 = FUN_00894710(puVar21);
  local_40 = **(int **)(local_44 + 4);
  while( true ) {
    iVar17 = local_18;
    iVar4 = local_40;
    iVar8 = local_44;
    puVar21 = &param_2;
    FUN_008951d0(local_18 + 0xd8);
    iVar7 = FUN_00894710(puVar21);
    local_38 = *(undefined4 **)(iVar7 + 4);
    if ((iVar8 == 0) || (iVar8 != iVar7)) {
      FUN_004dd294();
    }
    piVar10 = DAT_00d7c4e4;
    if ((undefined4 *)iVar4 == local_38) break;
    if (iVar8 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar8 + 4)) {
      FUN_004dd294();
    }
    iVar8 = (**(code **)(*piVar10 + 0x30))(*(undefined4 *)(iVar4 + 0xc));
    local_30 = (uint)*(byte *)(iVar8 + 0xa8);
    FUN_0062b350(local_50,&local_30);
    FUN_006298d0();
  }
  local_38 = (undefined4 *)*local_58;
  local_3c = local_5c;
  while( true ) {
    puVar12 = local_58;
    if ((local_3c == (undefined1 *)0x0) || (local_3c != local_5c)) {
      FUN_004dd294();
    }
    if (local_38 == puVar12) break;
    puVar21 = &param_2;
    FUN_008951d0(local_18 + 0xd8);
    local_44 = FUN_00894710(puVar21);
    local_40 = **(int **)(local_44 + 4);
    while( true ) {
      iVar17 = local_40;
      iVar4 = local_44;
      puVar21 = &param_2;
      FUN_008951d0(local_18 + 0xd8);
      iVar7 = FUN_00894710(puVar21);
      iVar8 = *(int *)(iVar7 + 4);
      if ((iVar4 == 0) || (iVar4 != iVar7)) {
        FUN_004dd294();
      }
      piVar10 = DAT_00d7c4e4;
      if (iVar17 == iVar8) break;
      if (iVar4 == 0) {
        FUN_004dd294();
      }
      if (iVar17 == *(int *)(iVar4 + 4)) {
        FUN_004dd294();
      }
      local_28 = (undefined4 *)(iVar17 + 0xc);
      iVar8 = (**(code **)(*piVar10 + 0x30))(*local_28);
      local_11 = *(byte *)(iVar8 + 0xa8);
      if (local_3c == (undefined1 *)0x0) {
        FUN_004dd294();
      }
      puVar12 = local_38;
      if (local_38 == *(undefined4 **)(local_3c + 4)) {
        FUN_004dd294();
      }
      if ((uint)local_11 == puVar12[3]) {
        if (iVar17 == *(int *)(iVar4 + 4)) {
          FUN_004dd294();
        }
        uVar18 = *(uint *)(local_18 + 0xe4);
        iVar8 = local_18 + 0xe0;
        if ((uVar18 == 0) ||
           ((uint)((int)(*(int *)(local_18 + 0xec) - uVar18) >> 2) <=
            (uint)((int)(*(int *)(local_18 + 0xe8) - uVar18) >> 2))) {
          uVar3 = *(uint *)(local_18 + 0xe8);
          if (uVar3 < uVar18) {
            FUN_004dd294();
          }
          FUN_006c7090(local_34,iVar8,uVar3,local_28);
          goto LAB_0088ed2e;
        }
        puVar12 = *(undefined4 **)(local_18 + 0xe8);
        *puVar12 = *local_28;
        *(undefined4 **)(local_18 + 0xe8) = puVar12 + 1;
        FUN_006298d0();
      }
      else {
LAB_0088ed2e:
        FUN_006298d0();
      }
    }
    FUN_006293d0();
    iVar17 = local_18;
  }
  *(undefined2 *)(iVar17 + 0xdc) = 0;
  if (*(int *)(iVar17 + 4) != 0) {
    uVar24 = 0;
    pTVar22 = &CText::RTTI_Type_Descriptor;
    pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar19 = 0;
    uVar9 = FUN_009c0700(21000);
    piVar10 = (int *)___RTDynamicCast(uVar9,uVar19,pTVar20,pTVar22,uVar24);
    if (piVar10 == (int *)0x0) {
      FUN_009bfc70("..\\SpellOverviewWnd.cpp",21000);
    }
    else {
      if (*(int *)(iVar17 + 0xe4) == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *(int *)(iVar17 + 0xe8) - *(int *)(iVar17 + 0xe4) >> 2;
      }
      iVar4 = *piVar10;
      uVar9 = FUN_004fea80("%ld/%ld",*(short *)(iVar17 + 0xdc) + 1,(iVar8 + -1) / 10 + 1,
                           DAT_00d44290,1);
      (**(code **)(iVar4 + 0x48))(uVar9);
    }
  }
  local_20 = 0;
  local_28 = (undefined4 *)0x9c42;
  do {
    local_24 = iVar17 + 0xe0;
    uVar18 = local_20;
    if ((*(int *)(iVar17 + 0xe4) == 0) ||
       ((uint)(*(int *)(iVar17 + 0xe8) - *(int *)(iVar17 + 0xe4) >> 2) <= local_20)) {
LAB_0088f40f:
      if (uVar18 < 10) {
        local_28 = (undefined4 *)(local_20 * 5 + 0x9c41);
        do {
          if (*(int *)(local_18 + 4) != 0) {
            uVar24 = 0;
            pTVar22 = &CSlot::RTTI_Type_Descriptor;
            pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar19 = 0;
            iVar8 = (int)local_28 - 1;
            uVar9 = FUN_009c0700(iVar8);
            piVar10 = (int *)___RTDynamicCast(uVar9,uVar19,pTVar20,pTVar22,uVar24);
            if (piVar10 == (int *)0x0) {
              FUN_009bfc70("..\\SpellOverviewWnd.cpp",iVar8);
            }
            else {
              piVar10[7] = 0;
              FUN_009ecf20(0xd);
              local_30 = FUN_00455150("Slot32.dds");
              local_8._0_1_ = 4;
              iVar8 = FUN_009bbd10(&local_30,1);
              uVar18 = local_30;
              local_8._0_1_ = 0;
              if (local_30 != 0) {
                local_2c = (uint)*(ushort *)(local_30 - 2);
                piVar11 = (int *)(local_30 - 8);
                LOCK();
                iVar4 = *piVar11;
                *piVar11 = *piVar11 + -1;
                UNLOCK();
                if (iVar4 == 2) {
                  local_38 = (undefined4 *)GetCurrentThreadId();
                  do {
                    puVar12 = (undefined4 *)0x0;
                    LOCK();
                    puVar13 = local_38;
                    if (DAT_00d5a270 != (undefined4 *)0x0) {
                      puVar12 = DAT_00d5a270;
                      puVar13 = DAT_00d5a270;
                    }
                    DAT_00d5a270 = puVar13;
                    UNLOCK();
                  } while (puVar12 != (undefined4 *)0x0);
                  FUN_00455030(uVar18,local_2c);
                  LOCK();
                  DAT_00d5a270 = (undefined4 *)0x0;
                  UNLOCK();
                }
              }
              if (iVar8 != 0) {
                FUN_009c4920(iVar8);
                uVar9 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
                local_8._0_1_ = 5;
                (**(code **)(*piVar10 + 0x34))(uVar9);
                local_8._0_1_ = 0;
                FUN_009d79a0();
              }
              FUN_009ecf70(DAT_00d4499c);
              FUN_009c2280(0,0);
              puVar12 = local_28;
              if (*(int *)(local_18 + 4) != 0) {
                uVar24 = 0;
                pTVar22 = &CText::RTTI_Type_Descriptor;
                pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar19 = 0;
                uVar9 = FUN_009c0700(local_28);
                piVar10 = (int *)___RTDynamicCast(uVar9,uVar19,pTVar20,pTVar22,uVar24);
                if (piVar10 == (int *)0x0) {
                  FUN_009bfc70("..\\SpellOverviewWnd.cpp",puVar12);
                }
                else {
                  (**(code **)(*piVar10 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
                }
                if (*(int *)(local_18 + 4) != 0) {
                  uVar24 = 0;
                  pTVar22 = &CText::RTTI_Type_Descriptor;
                  pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
                  uVar19 = 0;
                  iVar8 = (int)local_28 + 1;
                  uVar9 = FUN_009c0700(iVar8);
                  piVar10 = (int *)___RTDynamicCast(uVar9,uVar19,pTVar20,pTVar22,uVar24);
                  if (piVar10 == (int *)0x0) {
                    FUN_009bfc70("..\\SpellOverviewWnd.cpp",iVar8);
                  }
                  else {
                    (**(code **)(*piVar10 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
                    (**(code **)(*piVar10 + 0x28))(0);
                  }
                }
              }
            }
          }
          local_28 = (undefined4 *)((int)local_28 + 5);
        } while (local_28 < 0x9c73);
      }
      break;
    }
    if (*(int *)(iVar17 + 4) != 0) {
      uVar24 = 0;
      pTVar22 = &CSlot::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      iVar8 = (int)local_28 - 2;
      uVar9 = FUN_009c0700(iVar8);
      local_1c = (int *)___RTDynamicCast(uVar9,uVar19,pTVar20,pTVar22,uVar24);
      if (local_1c == (int *)0x0) {
        FUN_009bfc70("..\\SpellOverviewWnd.cpp",iVar8);
      }
      else {
        if ((*(int *)(local_24 + 4) == 0) ||
           ((uint)(*(int *)(local_24 + 8) - *(int *)(local_24 + 4) >> 2) <= local_20)) {
          FUN_004dd294();
        }
        iVar8 = *(int *)(local_24 + 4) + local_20 * 4;
        puVar23 = local_4c;
        puVar21 = &param_2;
        FUN_008951d0(local_18 + 0xd8);
        FUN_00894710(puVar21);
        piVar10 = (int *)FUN_006bbf60(puVar23,iVar8);
        iVar8 = *piVar10;
        iVar4 = piVar10[1];
        local_44 = iVar8;
        if (iVar8 == 0) {
          FUN_004dd294();
        }
        if (iVar4 == *(int *)(iVar8 + 4)) {
          FUN_004dd294();
        }
        iVar17 = *(int *)(iVar4 + 0xc);
        local_24 = iVar17;
        FUN_00604210(iVar17);
        cVar6 = FUN_0067f0c0(iVar17);
        if (cVar6 != '\0') {
          uVar18 = 0;
          while( true ) {
            if (iVar4 == *(int *)(iVar8 + 4)) {
              FUN_004dd294();
            }
            if ((*(int *)(iVar4 + 0x14) == 0) ||
               ((uint)(*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14) >> 2) <= uVar18)) break;
            if (iVar4 == *(int *)(iVar8 + 4)) {
              FUN_004dd294();
            }
            if ((*(int *)(iVar4 + 0x14) == 0) ||
               ((uint)(*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14) >> 2) <= uVar18)) {
              FUN_004dd294();
            }
            local_24 = *(int *)(uVar18 * 4 + *(int *)(iVar4 + 0x14));
            if (iVar4 == *(int *)(local_44 + 4)) {
              FUN_004dd294();
            }
            if ((*(int *)(iVar4 + 0x14) == 0) ||
               ((uint)(*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14) >> 2) <= uVar18)) {
              FUN_004dd294();
            }
            uVar9 = *(undefined4 *)(*(int *)(iVar4 + 0x14) + uVar18 * 4);
            FUN_00604210(uVar9);
            cVar6 = FUN_0067f0c0(uVar9);
            if (cVar6 == '\0') break;
            uVar18 = uVar18 + 1;
            iVar8 = local_44;
          }
        }
        uVar18 = (**(code **)(*DAT_00d7c4e4 + 0x30))(local_24);
        piVar10 = local_1c;
        local_30 = uVar18;
        if (uVar18 != 0) {
          local_1c[7] = local_24;
          FUN_009ecf20(0xf);
          if (*(uint *)(uVar18 + 0x1c) < 0x10) {
            iVar8 = uVar18 + 8;
          }
          else {
            iVar8 = *(int *)(uVar18 + 8);
          }
          uVar9 = FUN_004fea80("%s.dds",iVar8);
          local_2c = FUN_00455150(uVar9);
          local_8._0_1_ = 1;
          iVar8 = FUN_009bbd10(&local_2c,1);
          uVar18 = local_2c;
          local_8._0_1_ = 0;
          if (local_2c != 0) {
            local_38 = (undefined4 *)(uint)*(ushort *)(local_2c - 2);
            piVar11 = (int *)(local_2c - 8);
            LOCK();
            iVar4 = *piVar11;
            *piVar11 = *piVar11 + -1;
            UNLOCK();
            if (iVar4 == 2) {
              puVar12 = (undefined4 *)GetCurrentThreadId();
              do {
                puVar13 = (undefined4 *)0x0;
                LOCK();
                puVar5 = puVar12;
                if (DAT_00d5a270 != (undefined4 *)0x0) {
                  puVar13 = DAT_00d5a270;
                  puVar5 = DAT_00d5a270;
                }
                DAT_00d5a270 = puVar5;
                UNLOCK();
              } while (puVar13 != (undefined4 *)0x0);
              FUN_00455030(uVar18,local_38);
              LOCK();
              DAT_00d5a270 = (undefined4 *)0x0;
              UNLOCK();
              piVar10 = local_1c;
            }
          }
          if (iVar8 != 0) {
            FUN_009c4920(iVar8);
            uVar9 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8._0_1_ = 2;
            (**(code **)(*piVar10 + 0x34))(uVar9);
            local_8._0_1_ = 0;
            FUN_009d79a0();
          }
          FUN_009ecf70(DAT_00d4499c);
          puVar12 = local_28;
          if (*(int *)(local_18 + 4) != 0) {
            uVar24 = 0;
            pTVar22 = &CText::RTTI_Type_Descriptor;
            pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar19 = 0;
            uVar9 = FUN_009c0700(local_28);
            piVar10 = (int *)___RTDynamicCast(uVar9,uVar19,pTVar20,pTVar22,uVar24);
            if (piVar10 == (int *)0x0) {
              FUN_009bfc70("..\\SpellOverviewWnd.cpp",puVar12);
              uVar18 = local_30;
              goto LAB_0088f376;
            }
            (**(code **)(*piVar10 + 0x28))(0);
            iVar8 = FUN_00604210();
            uVar18 = local_30;
            uVar3 = *(uint *)(iVar8 + 0xc0);
            if (0x7f < uVar3) {
              FUN_006a32c0();
              uVar18 = extraout_EDX;
              goto LAB_0088f40f;
            }
            if ((*(uint *)(local_30 + 0xb8 + (uVar3 >> 5) * 4) & 1 << ((byte)uVar3 & 0x1f)) == 0) {
              FUN_009c2280(1,0);
              iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31a4);
              if (*(uint *)(iVar8 + 0x18) < 0x10) {
                iVar8 = iVar8 + 4;
              }
              else {
                iVar8 = *(int *)(iVar8 + 4);
              }
              (**(code **)(*piVar10 + 0x48))(iVar8,0xff,1);
            }
            else {
              iVar8 = local_24;
              FUN_00604210(local_24);
              cVar6 = FUN_0067f0c0(iVar8);
              if (cVar6 == '\0') {
                bVar1 = *(byte *)(uVar18 + 0xa8);
                iVar8 = FUN_00604210();
                if ((*(int *)(iVar8 + 0x1c) < (int)(uint)bVar1) ||
                   (iVar8 = FUN_00604210(), 0x1e < *(int *)(iVar8 + 0x1c))) {
                  iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31a3);
                  if (*(uint *)(iVar8 + 0x18) < 0x10) {
                    pcVar15 = (char *)(iVar8 + 4);
                  }
                  else {
                    pcVar15 = *(char **)(iVar8 + 4);
                  }
                  local_70 = 0xf;
                  local_74 = 0;
                  local_84[0] = (undefined4 ***)((uint)local_84[0] & 0xffffff00);
                  pcVar14 = pcVar15;
                  do {
                    cVar6 = *pcVar14;
                    pcVar14 = pcVar14 + 1;
                  } while (cVar6 != '\0');
                  FUN_004096a0(pcVar15,(int)pcVar14 - (int)(pcVar15 + 1));
                  local_8 = CONCAT31(local_8._1_3_,3);
                  FUN_004ff500(local_88,&DAT_00c89c54,*(undefined1 *)(uVar18 + 0xa8));
                  bVar1 = *(byte *)(uVar18 + 0xa8);
                  iVar8 = FUN_00604210();
                  if ((*(int *)(iVar8 + 0x1c) < (int)(uint)bVar1) ||
                     (sVar2 = *(short *)(uVar18 + 200), iVar8 = FUN_00604210(),
                     *(int *)(iVar8 + 0xe0) < (int)sVar2)) {
LAB_0088f31e:
                    uVar9 = 0xff;
                  }
                  else {
                    sVar2 = *(short *)(uVar18 + 0xca);
                    iVar8 = FUN_00604210();
                    uVar9 = 0xffffff;
                    if (*(int *)(iVar8 + 0xe4) < (int)sVar2) goto LAB_0088f31e;
                  }
                  ppppuVar16 = (undefined4 ****)local_84[0];
                  if (local_70 < 0x10) {
                    ppppuVar16 = local_84;
                  }
                  (**(code **)(*piVar10 + 0x48))(ppppuVar16,uVar9,1);
                  bVar1 = *(byte *)(uVar18 + 0xa8);
                  uVar9 = 0;
                  iVar8 = FUN_00604210(0);
                  FUN_009c2280(*(int *)(iVar8 + 0x1c) < (int)(uint)bVar1,uVar9);
                  local_8._0_1_ = 0;
                  if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
                    FUN_004013b0(local_84[0]);
                  }
                }
                else {
                  (**(code **)(*piVar10 + 0x28))(1);
                  iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31af);
                  if (*(uint *)(iVar8 + 0x18) < 0x10) {
                    iVar8 = iVar8 + 4;
                  }
                  else {
                    iVar8 = *(int *)(iVar8 + 4);
                  }
                  (**(code **)(*piVar10 + 0x48))(iVar8,0xfe00,1);
                  FUN_009c2280(0,0);
                }
              }
              else {
                FUN_009c2280(0,0);
                iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31ad);
                if (*(uint *)(iVar8 + 0x18) < 0x10) {
                  iVar8 = iVar8 + 4;
                }
                else {
                  iVar8 = *(int *)(iVar8 + 4);
                }
                (**(code **)(*piVar10 + 0x48))(iVar8,0xffffff,1);
              }
            }
LAB_0088f376:
            if (*(int *)(local_18 + 4) != 0) {
              uVar24 = 0;
              pTVar22 = &CText::RTTI_Type_Descriptor;
              pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar19 = 0;
              iVar8 = (int)local_28 - 1;
              uVar9 = FUN_009c0700(iVar8);
              piVar10 = (int *)___RTDynamicCast(uVar9,uVar19,pTVar20,pTVar22,uVar24);
              if (piVar10 == (int *)0x0) {
                FUN_009bfc70("..\\SpellOverviewWnd.cpp",iVar8);
              }
              else {
                if (*(uint *)(uVar18 + 0x8c) < 0x10) {
                  iVar8 = uVar18 + 0x78;
                }
                else {
                  iVar8 = *(int *)(uVar18 + 0x78);
                }
                (**(code **)(*piVar10 + 0x48))(iVar8,DAT_00d44290,1);
              }
            }
          }
        }
      }
    }
    local_20 = local_20 + 1;
    local_28 = (undefined4 *)((int)local_28 + 5);
    iVar17 = local_18;
  } while (local_28 < 0x9c74);
  *(undefined2 *)(local_18 + 0xda) = param_2;
  local_8 = 0xffffffff;
  FUN_0062b4d0(local_4c,local_5c,*local_58,local_5c,local_58);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_58);
}



// --- FUN_0088f690 @ 0088f690 (2428 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0088f690(int param_1,short param_2)

{
  byte bVar1;
  DWORD DVar2;
  char cVar3;
  short sVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  DWORD DVar9;
  DWORD DVar10;
  int *piVar11;
  undefined4 *******pppppppuVar12;
  uint extraout_ECX;
  uint uVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  int iVar19;
  undefined1 local_70 [4];
  undefined4 ******local_6c [5];
  uint local_58;
  undefined1 local_44 [16];
  int local_34;
  DWORD local_2c;
  int local_28;
  int *local_24;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10d7f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(short *)(param_1 + 0xdc) = param_2;
  if (*(int *)(param_1 + 0xe4) == 0) {
    sVar4 = 0;
  }
  else {
    sVar4 = (short)(*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2);
  }
  sVar4 = sVar4 + -1;
  sVar4 = (sVar4 / 10 + (sVar4 >> 0xf)) - (short)((longlong)(int)sVar4 * 0x66666667 >> 0x3f);
  if (sVar4 < param_2) {
    *(short *)(param_1 + 0xdc) = sVar4;
  }
  else if (param_2 < 0) {
    *(undefined2 *)(param_1 + 0xdc) = 0;
  }
  local_18 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar18 = 0;
    pTVar16 = &CText::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar5 = FUN_009c0700(21000);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar18);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\SpellOverviewWnd.cpp",21000);
    }
    else {
      if (*(int *)(param_1 + 0xe4) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2;
      }
      iVar8 = *piVar6;
      uVar5 = FUN_004fea80("%ld/%ld",*(short *)(param_1 + 0xdc) + 1,(iVar7 + -1) / 10 + 1,
                           DAT_00d44290,1);
      (**(code **)(iVar8 + 0x48))(uVar5);
    }
  }
  local_14 = *(short *)(param_1 + 0xdc) * 10;
  local_20 = 0;
  do {
    uVar13 = local_20;
    if ((*(int *)(param_1 + 0xe4) == 0) ||
       ((uint)(*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2) <= local_14)) {
LAB_0088fdd1:
      if (9 < uVar13) {
        ExceptionList = local_10;
        return;
      }
      uVar13 = uVar13 * 5 + 0x9c41;
      do {
        if (*(int *)(param_1 + 4) != 0) {
          uVar18 = 0;
          pTVar16 = &CSlot::RTTI_Type_Descriptor;
          pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar14 = 0;
          uVar5 = FUN_009c0700(uVar13 - 1);
          piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar18);
          if (piVar6 == (int *)0x0) {
            FUN_009bfc70("..\\SpellOverviewWnd.cpp",uVar13 - 1);
          }
          else {
            FUN_009ecf20(0xd);
            local_28 = FUN_00455150("Slot32.dds");
            local_8 = 3;
            iVar8 = FUN_009bbd10(&local_28,1);
            iVar7 = local_28;
            local_8 = 0xffffffff;
            if (local_28 != 0) {
              local_24 = (int *)(uint)*(ushort *)(local_28 + -2);
              piVar11 = (int *)(local_28 + -8);
              LOCK();
              iVar19 = *piVar11;
              *piVar11 = *piVar11 + -1;
              UNLOCK();
              if (iVar19 == 2) {
                local_2c = GetCurrentThreadId();
                do {
                  DVar9 = 0;
                  LOCK();
                  DVar10 = local_2c;
                  if (DAT_00d5a270 != 0) {
                    DVar9 = DAT_00d5a270;
                    DVar10 = DAT_00d5a270;
                  }
                  DAT_00d5a270 = DVar10;
                  UNLOCK();
                } while (DVar9 != 0);
                FUN_00455030(iVar7,local_24);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            if (iVar8 != 0) {
              FUN_009c4920(iVar8);
              uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8 = 4;
              (**(code **)(*piVar6 + 0x34))(uVar5);
              local_8 = 0xffffffff;
              FUN_009d79a0();
            }
            FUN_009ecf70(DAT_00d4499c);
            iVar7 = local_18;
            piVar6[7] = 0;
            if (*(int *)(local_18 + 4) != 0) {
              uVar18 = 0;
              pTVar16 = &CText::RTTI_Type_Descriptor;
              pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar14 = 0;
              uVar5 = FUN_009c0700(uVar13);
              piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar18);
              if (piVar6 == (int *)0x0) {
                FUN_009bfc70("..\\SpellOverviewWnd.cpp",uVar13);
              }
              else {
                (**(code **)(*piVar6 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
              }
              if (*(int *)(iVar7 + 4) != 0) {
                uVar18 = 0;
                pTVar16 = &CText::RTTI_Type_Descriptor;
                pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar14 = 0;
                uVar5 = FUN_009c0700(uVar13 + 1);
                piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar18);
                if (piVar6 == (int *)0x0) {
                  FUN_009bfc70("..\\SpellOverviewWnd.cpp",uVar13 + 1);
                }
                else {
                  (**(code **)(*piVar6 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
                  (**(code **)(*piVar6 + 0x28))(0);
                }
              }
            }
          }
        }
        uVar13 = uVar13 + 5;
        param_1 = local_18;
      } while (uVar13 < 0x9c73);
      ExceptionList = local_10;
      return;
    }
    iVar7 = local_20 * 5 + 40000;
    if (*(int *)(param_1 + 4) != 0) {
      uVar18 = 0;
      pTVar16 = &CSlot::RTTI_Type_Descriptor;
      pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar14 = 0;
      uVar5 = FUN_009c0700(iVar7);
      local_24 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar18);
      if (local_24 == (int *)0x0) {
        FUN_009bfc70("..\\SpellOverviewWnd.cpp",iVar7);
      }
      else {
        if ((*(int *)(param_1 + 0xe4) == 0) ||
           ((uint)(*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2) <= local_14)) {
          FUN_004dd294();
        }
        iVar8 = *(int *)(param_1 + 0xe4) + local_14 * 4;
        puVar17 = local_44;
        iVar7 = param_1 + 0xda;
        FUN_008951d0(param_1 + 0xd8);
        FUN_00894710(iVar7);
        piVar6 = (int *)FUN_006bbf60(puVar17,iVar8);
        iVar7 = *piVar6;
        iVar8 = piVar6[1];
        local_34 = iVar7;
        if (iVar7 == 0) {
          FUN_004dd294();
        }
        if (iVar8 == *(int *)(iVar7 + 4)) {
          FUN_004dd294();
        }
        _param_2 = *(int *)(iVar8 + 0xc);
        iVar19 = _param_2;
        FUN_00604210(_param_2);
        cVar3 = FUN_0067f0c0(iVar19);
        if (cVar3 != '\0') {
          uVar13 = 0;
          while( true ) {
            if (iVar8 == *(int *)(iVar7 + 4)) {
              FUN_004dd294();
            }
            if ((*(int *)(iVar8 + 0x14) == 0) ||
               ((uint)(*(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x14) >> 2) <= uVar13)) break;
            if (iVar8 == *(int *)(iVar7 + 4)) {
              FUN_004dd294();
            }
            if ((*(int *)(iVar8 + 0x14) == 0) ||
               ((uint)(*(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x14) >> 2) <= uVar13)) {
              FUN_004dd294();
            }
            _param_2 = *(int *)(uVar13 * 4 + *(int *)(iVar8 + 0x14));
            if (iVar8 == *(int *)(local_34 + 4)) {
              FUN_004dd294();
            }
            if ((*(int *)(iVar8 + 0x14) == 0) ||
               ((uint)(*(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x14) >> 2) <= uVar13)) {
              FUN_004dd294();
            }
            uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0x14) + uVar13 * 4);
            FUN_00604210(uVar5);
            cVar3 = FUN_0067f0c0(uVar5);
            if (cVar3 == '\0') break;
            uVar13 = uVar13 + 1;
            iVar7 = local_34;
          }
        }
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x30))(_param_2);
        local_1c = iVar7;
        if (iVar7 != 0) {
          FUN_009ecf20(0xf);
          if (*(uint *)(iVar7 + 0x1c) < 0x10) {
            iVar7 = iVar7 + 8;
          }
          else {
            iVar7 = *(int *)(iVar7 + 8);
          }
          uVar5 = FUN_004fea80("%s.dds",iVar7);
          local_28 = FUN_00455150(uVar5);
          local_8 = 0;
          iVar8 = FUN_009bbd10(&local_28,1);
          iVar7 = local_28;
          local_8 = 0xffffffff;
          if (local_28 != 0) {
            local_2c = (DWORD)*(ushort *)(local_28 + -2);
            piVar6 = (int *)(local_28 + -8);
            LOCK();
            iVar19 = *piVar6;
            *piVar6 = *piVar6 + -1;
            UNLOCK();
            if (iVar19 == 2) {
              DVar9 = GetCurrentThreadId();
              do {
                DVar10 = 0;
                LOCK();
                DVar2 = DVar9;
                if (DAT_00d5a270 != 0) {
                  DVar10 = DAT_00d5a270;
                  DVar2 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar2;
                UNLOCK();
              } while (DVar10 != 0);
              FUN_00455030(iVar7,local_2c);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          piVar6 = local_24;
          if (iVar8 != 0) {
            FUN_009c4920(iVar8);
            uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 1;
            (**(code **)(*piVar6 + 0x34))(uVar5);
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
          FUN_009ecf70(DAT_00d4499c);
          piVar6[7] = _param_2;
          param_1 = local_20 * 5 + 0x9c42;
          if (*(int *)(local_18 + 4) != 0) {
            uVar18 = 0;
            pTVar16 = &CText::RTTI_Type_Descriptor;
            pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar14 = 0;
            uVar5 = FUN_009c0700(param_1);
            piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar18);
            if (piVar6 == (int *)0x0) {
              FUN_009bfc70("..\\SpellOverviewWnd.cpp",param_1);
            }
            else {
              (**(code **)(*piVar6 + 0x28))(0);
              iVar7 = FUN_00604210();
              uVar13 = *(uint *)(iVar7 + 0xc0);
              if (0x7f < uVar13) {
                FUN_006a32c0();
                uVar13 = extraout_ECX;
                goto LAB_0088fdd1;
              }
              if ((*(uint *)(local_1c + 0xb8 + (uVar13 >> 5) * 4) & 1 << ((byte)uVar13 & 0x1f)) == 0
                 ) {
                iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31a4);
                if (*(uint *)(iVar7 + 0x18) < 0x10) {
                  iVar7 = iVar7 + 4;
                }
                else {
                  iVar7 = *(int *)(iVar7 + 4);
                }
                (**(code **)(*piVar6 + 0x48))(iVar7,0xff,1);
              }
              else {
                FUN_00604210(_param_2);
                cVar3 = FUN_0067f0c0(_param_2);
                iVar7 = local_1c;
                if (cVar3 == '\0') {
                  bVar1 = *(byte *)(local_1c + 0xa8);
                  iVar8 = FUN_00604210();
                  if ((*(int *)(iVar8 + 0x1c) < (int)(uint)bVar1) ||
                     (iVar8 = FUN_00604210(), 0x1e < *(int *)(iVar8 + 0x1c))) {
                    iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31a3);
                    if (*(uint *)(iVar8 + 0x18) < 0x10) {
                      iVar8 = iVar8 + 4;
                    }
                    else {
                      iVar8 = *(int *)(iVar8 + 4);
                    }
                    FUN_00409840(iVar8);
                    local_8 = 2;
                    FUN_004ff500(local_70,&DAT_00c89c54,*(undefined1 *)(iVar7 + 0xa8));
                    bVar1 = *(byte *)(iVar7 + 0xa8);
                    iVar8 = FUN_00604210();
                    if ((*(int *)(iVar8 + 0x1c) < (int)(uint)bVar1) ||
                       (sVar4 = *(short *)(iVar7 + 200), iVar8 = FUN_00604210(),
                       *(int *)(iVar8 + 0xe0) < (int)sVar4)) {
LAB_0088fca5:
                      uVar5 = 0xff;
                    }
                    else {
                      sVar4 = *(short *)(iVar7 + 0xca);
                      iVar7 = FUN_00604210();
                      uVar5 = 0xffffff;
                      if (*(int *)(iVar7 + 0xe4) < (int)sVar4) goto LAB_0088fca5;
                    }
                    pppppppuVar12 = (undefined4 *******)local_6c[0];
                    if (local_58 < 0x10) {
                      pppppppuVar12 = local_6c;
                    }
                    (**(code **)(*piVar6 + 0x48))(pppppppuVar12,uVar5,1);
                    iVar7 = local_1c;
                    bVar1 = *(byte *)(local_1c + 0xa8);
                    iVar8 = FUN_00604210();
                    if (((*(int *)(iVar8 + 0x1c) < (int)(uint)bVar1) ||
                        (sVar4 = *(short *)(iVar7 + 200), iVar8 = FUN_00604210(),
                        *(int *)(iVar8 + 0xe0) < (int)sVar4)) ||
                       (sVar4 = *(short *)(iVar7 + 0xca), uVar13 = FUN_00604210(),
                       *(int *)(uVar13 + 0xe4) < (int)sVar4)) {
                      uVar13 = 1;
                    }
                    else {
                      uVar13 = uVar13 & 0xffffff00;
                    }
                    FUN_009c2280(uVar13,0);
                    local_8 = 0xffffffff;
                    if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
                      FUN_004013b0(local_6c[0]);
                    }
                  }
                  else {
                    (**(code **)(*piVar6 + 0x28))(1);
                    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31af);
                    if (*(uint *)(iVar7 + 0x18) < 0x10) {
                      iVar7 = iVar7 + 4;
                    }
                    else {
                      iVar7 = *(int *)(iVar7 + 4);
                    }
                    (**(code **)(*piVar6 + 0x48))(iVar7,0xfe00,1);
                    FUN_009c2280(0,0);
                  }
                }
                else {
                  iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31ad);
                  if (*(uint *)(iVar7 + 0x18) < 0x10) {
                    iVar7 = iVar7 + 4;
                  }
                  else {
                    iVar7 = *(int *)(iVar7 + 4);
                  }
                  (**(code **)(*piVar6 + 0x48))(iVar7,0xffffff,1);
                }
              }
            }
          }
          iVar7 = local_20 * 5 + 0x9c41;
          if (*(int *)(local_18 + 4) != 0) {
            uVar18 = 0;
            pTVar16 = &CText::RTTI_Type_Descriptor;
            pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar14 = 0;
            uVar5 = FUN_009c0700(iVar7);
            piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar18);
            if (piVar6 == (int *)0x0) {
              FUN_009bfc70("..\\SpellOverviewWnd.cpp",iVar7);
            }
            else {
              if (*(uint *)(local_1c + 0x8c) < 0x10) {
                iVar7 = local_1c + 0x78;
              }
              else {
                iVar7 = *(int *)(local_1c + 0x78);
              }
              (**(code **)(*piVar6 + 0x48))(iVar7,DAT_00d44290,1);
            }
          }
        }
      }
    }
    local_14 = local_14 + 1;
    local_20 = local_20 + 1;
    param_1 = local_18;
    if (9 < local_20) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_00890010 @ 00890010 (1318 bytes) ---

undefined4 FUN_00890010(void)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined4 uStack_12c;
  undefined1 **ppuStack_128;
  uint *puStack_124;
  undefined1 **ppuStack_120;
  undefined1 local_110 [12];
  undefined1 local_104 [8];
  int local_fc;
  undefined1 local_f0 [12];
  int local_e4;
  undefined4 local_e0 [2];
  int local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  short local_c0 [62];
  undefined1 local_44 [4];
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  short *local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint *local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10da7;
  local_10 = ExceptionList;
  if (DAT_00d77408 == 0) {
    ppuStack_120 = (undefined1 **)0x890043;
    ExceptionList = &local_10;
    FUN_0088c860();
    local_c0[0] = 1;
    local_c0[1] = 5;
    local_c0[2] = 0xd;
    local_c0[3] = 9;
    local_c0[4] = 2;
    local_c0[5] = 6;
    local_c0[6] = 0xe;
    local_c0[7] = 10;
    local_c0[8] = 3;
    local_c0[9] = 4;
    local_c0[10] = 7;
    local_c0[0xb] = 8;
    local_c0[0xc] = 0xf;
    local_c0[0xd] = 0x10;
    local_c0[0xe] = 0xb;
    local_c0[0xf] = 0xc;
    local_c0[0x10] = 0x19;
    local_c0[0x11] = 0x1a;
    local_c0[0x12] = 0x1b;
    local_c0[0x13] = 0x1c;
    local_c0[0x14] = 0x34;
    local_c0[0x15] = 0x35;
    local_c0[0x16] = 0x36;
    local_c0[0x17] = 0x37;
    local_c0[0x18] = 0x11;
    local_c0[0x19] = 0x12;
    local_c0[0x1a] = 0x13;
    local_c0[0x1b] = 0x14;
    local_c0[0x1c] = 0x17;
    local_c0[0x1d] = 0x18;
    local_c0[0x1e] = 0x15;
    local_c0[0x1f] = 0x16;
    local_c0[0x20] = 0x1d;
    local_c0[0x21] = 0x1e;
    local_c0[0x22] = 0x38;
    local_c0[0x23] = 0x39;
    local_c0[0x24] = 0x27;
    local_c0[0x25] = 0x21;
    local_c0[0x26] = 0x22;
    local_c0[0x27] = 0x23;
    local_c0[0x28] = 0x26;
    local_c0[0x29] = 0x20;
    local_c0[0x2a] = 0x24;
    local_c0[0x2b] = 0x25;
    local_c0[0x2c] = 0x30;
    local_c0[0x2d] = 0x31;
    local_c0[0x2e] = 0x3a;
    local_c0[0x2f] = 0x3b;
    local_c0[0x30] = 0x28;
    local_c0[0x31] = 0x29;
    local_c0[0x32] = 0x2a;
    local_c0[0x33] = 0x2b;
    local_c0[0x34] = 0x2e;
    local_c0[0x35] = 0x2f;
    local_c0[0x36] = 0x2c;
    local_c0[0x37] = 0x2d;
    local_c0[0x38] = 0x32;
    local_c0[0x39] = 0x33;
    local_c0[0x3a] = 0x3c;
    local_c0[0x3b] = 0x3d;
    local_c0[0x3c] = 0;
    ppuStack_120 = (undefined1 **)0x890210;
    local_c4 = FUN_00b24190();
    local_30 = **(int **)(local_c4 + 4);
    local_34 = local_c4;
    while( true ) {
      iVar7 = local_30;
      iVar2 = local_34;
      iVar5 = *(int *)(local_c4 + 4);
      if ((local_34 == 0) || (local_34 != local_c4)) {
        ppuStack_120 = (undefined1 **)0x890235;
        FUN_004dd294();
      }
      if (iVar7 == iVar5) break;
      if (iVar2 == 0) {
        ppuStack_120 = (undefined1 **)0x890246;
        FUN_004dd294();
      }
      if (iVar7 == *(int *)(iVar2 + 4)) {
        ppuStack_120 = (undefined1 **)0x890250;
        FUN_004dd294();
      }
      puVar6 = *(uint **)(iVar7 + 0x10);
      local_14 = (undefined1 *)puVar6[0x27];
      local_1c = puVar6;
      if ((puVar6[0x26] & 0x2000000) != 0) {
        iVar5 = 3;
        puVar10 = puVar6 + 0x31;
LAB_00890280:
        if (*puVar10 == 0) goto code_r0x00890285;
        local_2c = local_c0;
        local_28 = 0;
        sVar4 = 1;
        do {
          ppuStack_120 = (undefined1 **)*puVar6;
          ppuStack_128 = (undefined1 **)0x8902bc;
          puStack_124 = (uint *)(int)sVar4;
          cVar3 = FUN_0088b6e0();
          if (cVar3 != '\0') {
            uVar1 = puVar6[0x4f];
            while (uVar1 != 0) {
              ppuStack_120 = (undefined1 **)puVar6[0x4f];
              ppuStack_128 = (undefined1 **)0x8902df;
              puStack_124 = (uint *)(int)sVar4;
              cVar3 = FUN_0088b6e0();
              if (cVar3 == '\0') break;
              ppuStack_120 = (undefined1 **)puVar6[0x4f];
              puStack_124 = (uint *)0x8902f6;
              puVar6 = (uint *)(**(code **)(*DAT_00d7c4e4 + 0x30))();
              uVar1 = puVar6[0x4f];
            }
            local_24 = *puVar6;
            local_20 = 32000;
            do {
              uVar1 = local_20;
              local_14 = (undefined1 *)(local_20 & 0xffff);
              ppuStack_120 = (undefined1 **)local_2c;
              puStack_124 = (uint *)&local_cc;
              ppuStack_128 = &local_14;
              uStack_12c = 0x890336;
              FUN_008951d0();
              ppuStack_128 = (undefined1 **)0x89033d;
              FUN_007f2160();
              local_14 = (undefined1 *)(uVar1 & 0xffff);
              ppuStack_120 = &local_14;
              puStack_124 = (uint *)0x890351;
              iVar7 = FUN_008951d0();
              iVar2 = local_cc;
              iVar5 = *(int *)(iVar7 + 4);
              if ((local_cc == 0) || (local_cc != iVar7)) {
                ppuStack_120 = (undefined1 **)0x890367;
                FUN_004dd294();
              }
              iVar7 = local_c8;
              if (local_c8 != iVar5) {
                if (iVar2 == 0) {
                  ppuStack_120 = (undefined1 **)0x89037e;
                  FUN_004dd294();
                }
                if (iVar7 == *(int *)(iVar2 + 4)) {
                  ppuStack_120 = (undefined1 **)0x890388;
                  FUN_004dd294();
                }
                local_e4 = *(int *)(iVar7 + 0x14);
                if (iVar7 == *(int *)(iVar2 + 4)) {
                  ppuStack_120 = (undefined1 **)0x89039b;
                  FUN_004dd294();
                }
                ppuStack_120 = (undefined1 **)&local_24;
                puStack_124 = (uint *)local_f0;
                ppuStack_128 = (undefined1 **)0x8903ae;
                piVar8 = (int *)FUN_006bbf60();
                if ((*piVar8 == 0) || (*piVar8 != iVar7 + 0x10)) {
                  ppuStack_120 = (undefined1 **)0x8903c4;
                  FUN_004dd294();
                }
                if (piVar8[1] == local_e4) {
                  local_40 = 0;
                  local_3c = 0;
                  local_38 = 0;
                  local_8 = 0;
                  local_14 = (undefined1 *)*local_1c;
                  ppuStack_120 = &local_14;
                  puStack_124 = (uint *)0x8903f5;
                  FUN_00ba9d20();
                  local_14 = (undefined1 *)&uStack_12c;
                  FUN_006ae890(local_44);
                  puVar9 = (undefined4 *)FUN_006bc280(local_104,local_24);
                  local_e0[0] = *puVar9;
                  ppuStack_120 = (undefined1 **)(puVar9 + 1);
                  local_8._0_1_ = 1;
                  puStack_124 = (uint *)0x890434;
                  FUN_006ae890();
                  local_8 = CONCAT31(local_8._1_3_,2);
                  if (iVar7 == *(int *)(iVar2 + 4)) {
                    ppuStack_120 = (undefined1 **)0x890442;
                    FUN_004dd294();
                  }
                  ppuStack_120 = (undefined1 **)local_e0;
                  puStack_124 = (uint *)local_110;
                  ppuStack_128 = (undefined1 **)0x890458;
                  FUN_006aebd0();
                  if (local_d8 != 0) {
                    ppuStack_120 = (undefined1 **)local_d8;
                    /* WARNING: Subroutine does not return */
                    puStack_124 = (uint *)&UNK_0089046a;
                    FUN_004013b0();
                  }
                  local_d8 = 0;
                  local_d4 = 0;
                  local_d0 = 0;
                  if (local_fc != 0) {
                    ppuStack_120 = (undefined1 **)local_fc;
                    /* WARNING: Subroutine does not return */
                    puStack_124 = (uint *)&UNK_0089048f;
                    FUN_004013b0();
                  }
                  local_8 = 0xffffffff;
                  if (local_40 != 0) {
                    ppuStack_120 = (undefined1 **)local_40;
                    /* WARNING: Subroutine does not return */
                    puStack_124 = (uint *)&UNK_008904a6;
                    FUN_004013b0();
                  }
                  local_40 = 0;
                  local_3c = 0;
                  local_38 = 0;
                }
                else {
                  local_14 = (undefined1 *)*local_1c;
                  if (iVar7 == *(int *)(iVar2 + 4)) {
                    ppuStack_120 = (undefined1 **)0x8904c6;
                    FUN_004dd294();
                  }
                  ppuStack_120 = &local_14;
                  puStack_124 = &local_24;
                  ppuStack_128 = (undefined1 **)0x8904d6;
                  FUN_008665c0();
                  puStack_124 = (uint *)0x8904dd;
                  FUN_00ba9d20();
                }
              }
              local_20 = local_20 + 1;
              puVar6 = local_1c;
            } while ((int)local_20 < 0x7d06);
          }
          local_28 = local_28 + 1;
          local_2c = local_c0 + local_28;
          sVar4 = local_c0[local_28];
        } while (sVar4 != 0);
      }
LAB_00890513:
      ppuStack_120 = (undefined1 **)0x89051b;
      FUN_00b36cd0();
    }
  }
  ExceptionList = local_10;
  return 1;
code_r0x00890285:
  iVar5 = iVar5 + -1;
  puVar10 = puVar10 + -1;
  if (iVar5 < 0) goto LAB_00890513;
  goto LAB_00890280;
}



// --- FUN_00890540 @ 00890540 (11064 bytes) ---

void __thiscall FUN_00890540(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined1 local_6c8 [28];
  undefined1 local_6ac [28];
  undefined1 local_690 [28];
  undefined1 local_674 [28];
  undefined1 local_658 [28];
  undefined1 local_63c [28];
  undefined1 local_620 [28];
  undefined1 local_604 [28];
  undefined1 local_5e8 [28];
  undefined1 local_5cc [28];
  undefined1 local_5b0 [28];
  undefined1 local_594 [28];
  undefined1 local_578 [28];
  undefined1 local_55c [28];
  undefined1 local_540 [28];
  undefined1 local_524 [28];
  undefined1 local_508 [28];
  undefined1 local_4ec [28];
  undefined1 local_4d0 [28];
  undefined1 local_4b4 [28];
  undefined1 local_498 [28];
  undefined1 local_47c [28];
  undefined1 local_460 [28];
  undefined1 local_444 [28];
  undefined1 local_428 [28];
  undefined1 local_40c [28];
  undefined1 local_3f0 [28];
  undefined1 local_3d4 [28];
  undefined1 local_3b8 [28];
  undefined1 local_39c [28];
  undefined1 local_380 [28];
  undefined1 local_364 [28];
  undefined1 local_348 [28];
  undefined1 local_32c [28];
  undefined1 local_310 [28];
  undefined1 local_2f4 [28];
  undefined1 local_2d8 [28];
  undefined1 local_2bc [28];
  undefined1 local_2a0 [28];
  undefined1 local_284 [28];
  undefined1 local_268 [28];
  undefined1 local_24c [28];
  undefined1 local_230 [28];
  undefined1 local_214 [28];
  undefined1 local_1f8 [28];
  undefined1 local_1dc [28];
  undefined1 local_1c0 [28];
  undefined1 local_1a4 [28];
  undefined1 local_188 [28];
  undefined1 local_16c [28];
  undefined1 local_150 [28];
  undefined1 local_134 [28];
  undefined1 local_118 [28];
  undefined1 local_fc [28];
  undefined1 local_e0 [28];
  undefined1 local_c4 [28];
  undefined1 local_a8 [28];
  undefined1 local_8c [28];
  undefined1 local_70 [28];
  undefined1 local_54 [4];
  undefined4 local_50;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  uint local_28;
  undefined1 local_21;
  uint local_20;
  char local_19;
  undefined4 *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11047;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    param_2 = 32000;
  }
  ExceptionList = &local_10;
  switch(param_2) {
  case 32000:
    ExceptionList = &local_10;
    piVar3 = (int *)FUN_009d5630(1);
    local_14 = *(int **)(*piVar3 + 0x28);
    uVar12 = 1;
    local_18 = (undefined4 *)(*local_14 + 0x48);
    uVar7 = DAT_00d44290;
    uVar9 = FUN_005f96d0(0x3196);
    (*(code *)*local_18)(uVar9,uVar7,uVar12);
    local_14 = (int *)FUN_009d5630(1);
    uVar7 = FUN_005f96d0(0x3196);
    FUN_005000d0(uVar7);
    piVar3 = (int *)FUN_009d5630(2);
    local_14 = *(int **)(*piVar3 + 0x28);
    local_18 = (undefined4 *)(*local_14 + 0x48);
    uVar12 = 1;
    uVar7 = DAT_00d44290;
    uVar9 = FUN_005f96d0(0x3197);
    (*(code *)*local_18)(uVar9,uVar7,uVar12);
    local_14 = (int *)FUN_009d5630(2);
    uVar7 = FUN_005f96d0(0x3197);
    FUN_005000d0(uVar7);
    FUN_009d5630(0);
    puVar4 = (undefined4 *)FUN_009d5630(0);
    *(undefined2 *)*puVar4 = 1;
    local_14 = (int *)FUN_006d31d0(local_54,1);
    local_8 = 0;
    FUN_009d5630(0);
    FUN_009d5630(0);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(0);
    piVar3 = (int *)FUN_009d5630(0);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 1;
    FUN_009d5630(0);
    puVar4 = (undefined4 *)FUN_009d5630(1);
    *(undefined2 *)*puVar4 = 2;
    local_14 = (int *)FUN_006d31d0(local_32c,2);
    local_8 = 1;
    FUN_009d5630(0);
    FUN_009d5630(1);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(0);
    piVar3 = (int *)FUN_009d5630(1);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 2;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(0);
    *(undefined2 *)*puVar4 = 4;
    local_14 = (int *)FUN_006d31d0(local_604,4);
    local_8 = 2;
    FUN_009d5630(1);
    FUN_009d5630(0);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(0);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 4;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(1);
    *(undefined2 *)*puVar4 = 0x12;
    local_14 = (int *)FUN_006d31d0(local_c4,0x12);
    local_8 = 3;
    FUN_009d5630(1);
    FUN_009d5630(1);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(1);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x12;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(2);
    *(undefined2 *)*puVar4 = 0x21;
    local_14 = (int *)FUN_006d31d0(local_3d4,0x21);
    local_8 = 4;
    FUN_009d5630(1);
    FUN_009d5630(2);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(2);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x21;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(3);
    *(undefined2 *)*puVar4 = 0x29;
    local_14 = (int *)FUN_006d31d0(local_fc,0x29);
    local_8 = 5;
    FUN_009d5630(1);
    FUN_009d5630(3);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(3);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x29;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(0);
    *(undefined2 *)*puVar4 = 3;
    local_14 = (int *)FUN_006d31d0(local_55c,3);
    local_8 = 6;
    FUN_009d5630(2);
    FUN_009d5630(0);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(0);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 3;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(1);
    *(undefined2 *)*puVar4 = 0x11;
    local_14 = (int *)FUN_006d31d0(local_134,0x11);
    local_8 = 7;
    FUN_009d5630(2);
    FUN_009d5630(1);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(1);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x11;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(2);
    *(undefined2 *)*puVar4 = 0x20;
    local_14 = (int *)FUN_006d31d0(local_40c,0x20);
    local_8 = 8;
    FUN_009d5630(2);
    FUN_009d5630(2);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(2);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x20;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(3);
    *(undefined2 *)*puVar4 = 0x28;
    local_14 = (int *)FUN_006d31d0(local_16c,0x28);
    local_8 = 9;
    FUN_009d5630(2);
    FUN_009d5630(3);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(3);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x28;
    break;
  case 0x7d01:
    ExceptionList = &local_10;
    piVar3 = (int *)FUN_009d5630(1);
    local_14 = *(int **)(*piVar3 + 0x28);
    local_18 = (undefined4 *)(*local_14 + 0x48);
    uVar12 = 1;
    uVar7 = DAT_00d44290;
    uVar9 = FUN_005f96d0(0x3198);
    (*(code *)*local_18)(uVar9,uVar7,uVar12);
    local_14 = (int *)FUN_009d5630(1);
    uVar7 = FUN_005f96d0(0x3198);
    FUN_005000d0(uVar7);
    piVar3 = (int *)FUN_009d5630(2);
    local_14 = *(int **)(*piVar3 + 0x28);
    local_18 = (undefined4 *)(*local_14 + 0x48);
    uVar12 = 1;
    uVar7 = DAT_00d44290;
    uVar9 = FUN_005f96d0(0x3199);
    (*(code *)*local_18)(uVar9,uVar7,uVar12);
    local_14 = (int *)FUN_009d5630(2);
    uVar7 = FUN_005f96d0(0x3199);
    FUN_005000d0(uVar7);
    FUN_009d5630(0);
    puVar4 = (undefined4 *)FUN_009d5630(0);
    *(undefined2 *)*puVar4 = 5;
    local_14 = (int *)FUN_006d31d0(local_674,5);
    local_8 = 10;
    FUN_009d5630(0);
    FUN_009d5630(0);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(0);
    piVar3 = (int *)FUN_009d5630(0);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 5;
    FUN_009d5630(0);
    puVar4 = (undefined4 *)FUN_009d5630(1);
    *(undefined2 *)*puVar4 = 6;
    local_14 = (int *)FUN_006d31d0(local_1a4,6);
    local_8 = 0xb;
    FUN_009d5630(0);
    FUN_009d5630(1);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(0);
    piVar3 = (int *)FUN_009d5630(1);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 6;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(0);
    *(undefined2 *)*puVar4 = 7;
    local_14 = (int *)FUN_006d31d0(local_444,7);
    local_8 = 0xc;
    FUN_009d5630(1);
    FUN_009d5630(0);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(0);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 7;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(1);
    *(undefined2 *)*puVar4 = 0x13;
    local_14 = (int *)FUN_006d31d0(local_1dc,0x13);
    local_8 = 0xd;
    FUN_009d5630(1);
    FUN_009d5630(1);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(1);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x13;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(2);
    *(undefined2 *)*puVar4 = 0x22;
    local_14 = (int *)FUN_006d31d0(local_594,0x22);
    local_8 = 0xe;
    FUN_009d5630(1);
    FUN_009d5630(2);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(2);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x22;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(3);
    *(undefined2 *)*puVar4 = 0x2a;
    local_14 = (int *)FUN_006d31d0(local_214,0x2a);
    local_8 = 0xf;
    FUN_009d5630(1);
    FUN_009d5630(3);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(3);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x2a;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(0);
    *(undefined2 *)*puVar4 = 8;
    local_14 = (int *)FUN_006d31d0(local_47c,8);
    local_8 = 0x10;
    FUN_009d5630(2);
    FUN_009d5630(0);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(0);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 8;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(1);
    *(undefined2 *)*puVar4 = 0x14;
    local_14 = (int *)FUN_006d31d0(local_24c,0x14);
    local_8 = 0x11;
    FUN_009d5630(2);
    FUN_009d5630(1);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(1);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x14;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(2);
    *(undefined2 *)*puVar4 = 0x23;
    local_14 = (int *)FUN_006d31d0(local_63c,0x23);
    local_8 = 0x12;
    FUN_009d5630(2);
    FUN_009d5630(2);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(2);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x23;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(3);
    *(undefined2 *)*puVar4 = 0x2b;
    local_14 = (int *)FUN_006d31d0(local_284,0x2b);
    local_8 = 0x13;
    FUN_009d5630(2);
    FUN_009d5630(3);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(3);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x2b;
    break;
  case 0x7d02:
    ExceptionList = &local_10;
    piVar3 = (int *)FUN_009d5630(1);
    local_14 = *(int **)(*piVar3 + 0x28);
    local_18 = (undefined4 *)(*local_14 + 0x48);
    uVar12 = 1;
    uVar7 = DAT_00d44290;
    uVar9 = FUN_005f96d0(0x319a);
    (*(code *)*local_18)(uVar9,uVar7,uVar12);
    local_14 = (int *)FUN_009d5630(1);
    uVar7 = FUN_005f96d0(0x319a);
    FUN_005000d0(uVar7);
    piVar3 = (int *)FUN_009d5630(2);
    local_14 = *(int **)(*piVar3 + 0x28);
    local_18 = (undefined4 *)(*local_14 + 0x48);
    uVar12 = 1;
    uVar7 = DAT_00d44290;
    uVar9 = FUN_005f96d0(0x319b);
    (*(code *)*local_18)(uVar9,uVar7,uVar12);
    local_14 = (int *)FUN_009d5630(2);
    uVar7 = FUN_005f96d0(0x319b);
    FUN_005000d0(uVar7);
    FUN_009d5630(0);
    puVar4 = (undefined4 *)FUN_009d5630(0);
    *(undefined2 *)*puVar4 = 0xd;
    local_14 = (int *)FUN_006d31d0(local_4b4,0xd);
    local_8 = 0x14;
    FUN_009d5630(0);
    FUN_009d5630(0);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(0);
    piVar3 = (int *)FUN_009d5630(0);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0xd;
    FUN_009d5630(0);
    puVar4 = (undefined4 *)FUN_009d5630(1);
    *(undefined2 *)*puVar4 = 0xe;
    local_14 = (int *)FUN_006d31d0(local_2bc,0xe);
    local_8 = 0x15;
    FUN_009d5630(0);
    FUN_009d5630(1);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(0);
    piVar3 = (int *)FUN_009d5630(1);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0xe;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(0);
    *(undefined2 *)*puVar4 = 0xf;
    local_14 = (int *)FUN_006d31d0(local_5cc,0xf);
    local_8 = 0x16;
    FUN_009d5630(1);
    FUN_009d5630(0);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(0);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0xf;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(1);
    *(undefined2 *)*puVar4 = 0x17;
    local_14 = (int *)FUN_006d31d0(local_2f4,0x17);
    local_8 = 0x17;
    FUN_009d5630(1);
    FUN_009d5630(1);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(1);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x17;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(2);
    *(undefined2 *)*puVar4 = 0x26;
    local_14 = (int *)FUN_006d31d0(local_4ec,0x26);
    local_8 = 0x18;
    FUN_009d5630(1);
    FUN_009d5630(2);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(2);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x26;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(3);
    *(undefined2 *)*puVar4 = 0x2e;
    local_14 = (int *)FUN_006d31d0(local_70,0x2e);
    local_8 = 0x19;
    FUN_009d5630(1);
    FUN_009d5630(3);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(3);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x2e;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(0);
    *(undefined2 *)*puVar4 = 0x10;
    local_14 = (int *)FUN_006d31d0(local_6ac,0x10);
    local_8 = 0x1a;
    FUN_009d5630(2);
    FUN_009d5630(0);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(0);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x10;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(1);
    *(undefined2 *)*puVar4 = 0x18;
    local_14 = (int *)FUN_006d31d0(local_364,0x18);
    local_8 = 0x1b;
    FUN_009d5630(2);
    FUN_009d5630(1);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(1);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x18;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(2);
    *(undefined2 *)*puVar4 = 0x27;
    local_14 = (int *)FUN_006d31d0(local_524,0x27);
    local_8 = 0x1c;
    FUN_009d5630(2);
    FUN_009d5630(2);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(2);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x27;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(3);
    *(undefined2 *)*puVar4 = 0x2f;
    local_14 = (int *)FUN_006d31d0(local_39c,0x2f);
    local_8 = 0x1d;
    FUN_009d5630(2);
    FUN_009d5630(3);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(3);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x2f;
    break;
  case 0x7d03:
    ExceptionList = &local_10;
    piVar3 = (int *)FUN_009d5630(1);
    local_14 = *(int **)(*piVar3 + 0x28);
    local_18 = (undefined4 *)(*local_14 + 0x48);
    uVar12 = 1;
    uVar7 = DAT_00d44290;
    uVar9 = FUN_005f96d0(0x319c);
    (*(code *)*local_18)(uVar9,uVar7,uVar12);
    local_14 = (int *)FUN_009d5630(1);
    uVar7 = FUN_005f96d0(0x319c);
    FUN_005000d0(uVar7);
    piVar3 = (int *)FUN_009d5630(2);
    local_14 = *(int **)(*piVar3 + 0x28);
    local_18 = (undefined4 *)(*local_14 + 0x48);
    uVar12 = 1;
    uVar7 = DAT_00d44290;
    uVar9 = FUN_005f96d0(0x319d);
    (*(code *)*local_18)(uVar9,uVar7,uVar12);
    local_14 = (int *)FUN_009d5630(2);
    uVar7 = FUN_005f96d0(0x319d);
    FUN_005000d0(uVar7);
    FUN_009d5630(0);
    puVar4 = (undefined4 *)FUN_009d5630(0);
    *(undefined2 *)*puVar4 = 9;
    local_14 = (int *)FUN_006d31d0(local_8c,9);
    local_8 = 0x1e;
    FUN_009d5630(0);
    FUN_009d5630(0);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(0);
    piVar3 = (int *)FUN_009d5630(0);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 9;
    FUN_009d5630(0);
    puVar4 = (undefined4 *)FUN_009d5630(1);
    *(undefined2 *)*puVar4 = 10;
    local_14 = (int *)FUN_006d31d0(local_a8,10);
    local_8 = 0x1f;
    FUN_009d5630(0);
    FUN_009d5630(1);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(0);
    piVar3 = (int *)FUN_009d5630(1);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 10;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(0);
    *(undefined2 *)*puVar4 = 0xb;
    local_14 = (int *)FUN_006d31d0(local_e0,0xb);
    local_8 = 0x20;
    FUN_009d5630(1);
    FUN_009d5630(0);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(0);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0xb;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(1);
    *(undefined2 *)*puVar4 = 0x15;
    local_14 = (int *)FUN_006d31d0(local_118,0x15);
    local_8 = 0x21;
    FUN_009d5630(1);
    FUN_009d5630(1);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(1);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x15;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(2);
    *(undefined2 *)*puVar4 = 0x24;
    local_14 = (int *)FUN_006d31d0(local_150,0x24);
    local_8 = 0x22;
    FUN_009d5630(1);
    FUN_009d5630(2);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(2);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x24;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(3);
    *(undefined2 *)*puVar4 = 0x2c;
    local_14 = (int *)FUN_006d31d0(local_188,0x2c);
    local_8 = 0x23;
    FUN_009d5630(1);
    FUN_009d5630(3);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(3);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x2c;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(0);
    *(undefined2 *)*puVar4 = 0xc;
    local_14 = (int *)FUN_006d31d0(local_1c0,0xc);
    local_8 = 0x24;
    FUN_009d5630(2);
    FUN_009d5630(0);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(0);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0xc;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(1);
    *(undefined2 *)*puVar4 = 0x16;
    local_14 = (int *)FUN_006d31d0(local_1f8,0x16);
    local_8 = 0x25;
    FUN_009d5630(2);
    FUN_009d5630(1);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(1);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x16;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(2);
    *(undefined2 *)*puVar4 = 0x25;
    local_14 = (int *)FUN_006d31d0(local_230,0x25);
    local_8 = 0x26;
    FUN_009d5630(2);
    FUN_009d5630(2);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(2);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x25;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(3);
    *(undefined2 *)*puVar4 = 0x2d;
    local_14 = (int *)FUN_006d31d0(local_268,0x2d);
    local_8 = 0x27;
    FUN_009d5630(2);
    FUN_009d5630(3);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(3);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x2d;
    break;
  case 0x7d04:
    ExceptionList = &local_10;
    piVar3 = (int *)FUN_009d5630(1);
    local_14 = *(int **)(*piVar3 + 0x28);
    local_18 = (undefined4 *)(*local_14 + 0x48);
    uVar12 = 1;
    uVar7 = DAT_00d44290;
    uVar9 = FUN_005f96d0(0x3645);
    (*(code *)*local_18)(uVar9,uVar7,uVar12);
    local_14 = (int *)FUN_009d5630(1);
    uVar7 = FUN_005f96d0(0x3645);
    FUN_005000d0(uVar7);
    piVar3 = (int *)FUN_009d5630(2);
    local_14 = *(int **)(*piVar3 + 0x28);
    local_18 = (undefined4 *)(*local_14 + 0x48);
    uVar12 = 1;
    uVar7 = DAT_00d44290;
    uVar9 = FUN_005f96d0(0x3646);
    (*(code *)*local_18)(uVar9,uVar7,uVar12);
    local_14 = (int *)FUN_009d5630(2);
    uVar7 = FUN_005f96d0(0x3646);
    FUN_005000d0(uVar7);
    FUN_009d5630(0);
    puVar4 = (undefined4 *)FUN_009d5630(0);
    *(undefined2 *)*puVar4 = 0x19;
    local_14 = (int *)FUN_006d31d0(local_2a0,0x19);
    local_8 = 0x28;
    FUN_009d5630(0);
    FUN_009d5630(0);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(0);
    piVar3 = (int *)FUN_009d5630(0);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x19;
    FUN_009d5630(0);
    puVar4 = (undefined4 *)FUN_009d5630(1);
    *(undefined2 *)*puVar4 = 0x1a;
    local_14 = (int *)FUN_006d31d0(local_2d8,0x1a);
    local_8 = 0x29;
    FUN_009d5630(0);
    FUN_009d5630(1);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(0);
    piVar3 = (int *)FUN_009d5630(1);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x1a;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(0);
    *(undefined2 *)*puVar4 = 0x1b;
    local_14 = (int *)FUN_006d31d0(local_310,0x1b);
    local_8 = 0x2a;
    FUN_009d5630(1);
    FUN_009d5630(0);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(0);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x1b;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(1);
    *(undefined2 *)*puVar4 = 0x1d;
    local_14 = (int *)FUN_006d31d0(local_348,0x1d);
    local_8 = 0x2b;
    FUN_009d5630(1);
    FUN_009d5630(1);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(1);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x1d;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(2);
    *(undefined2 *)*puVar4 = 0x30;
    local_14 = (int *)FUN_006d31d0(local_380,0x30);
    local_8 = 0x2c;
    FUN_009d5630(1);
    FUN_009d5630(2);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(2);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x30;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(3);
    *(undefined2 *)*puVar4 = 0x32;
    local_14 = (int *)FUN_006d31d0(local_3b8,0x32);
    local_8 = 0x2d;
    FUN_009d5630(1);
    FUN_009d5630(3);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(3);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x32;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(0);
    *(undefined2 *)*puVar4 = 0x1c;
    local_14 = (int *)FUN_006d31d0(local_3f0,0x1c);
    local_8 = 0x2e;
    FUN_009d5630(2);
    FUN_009d5630(0);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(0);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x1c;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(1);
    *(undefined2 *)*puVar4 = 0x1e;
    local_14 = (int *)FUN_006d31d0(local_428,0x1e);
    local_8 = 0x2f;
    FUN_009d5630(2);
    FUN_009d5630(1);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(1);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x1e;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(2);
    *(undefined2 *)*puVar4 = 0x31;
    local_14 = (int *)FUN_006d31d0(local_460,0x31);
    local_8 = 0x30;
    FUN_009d5630(2);
    FUN_009d5630(2);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(2);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x31;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(3);
    *(undefined2 *)*puVar4 = 0x33;
    local_14 = (int *)FUN_006d31d0(local_498,0x33);
    local_8 = 0x31;
    FUN_009d5630(2);
    FUN_009d5630(3);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(3);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x33;
    break;
  case 0x7d05:
    ExceptionList = &local_10;
    piVar3 = (int *)FUN_009d5630(1);
    local_14 = *(int **)(*piVar3 + 0x28);
    local_18 = (undefined4 *)(*local_14 + 0x48);
    uVar12 = 1;
    uVar7 = DAT_00d44290;
    uVar9 = FUN_005f96d0(0x3c97);
    (*(code *)*local_18)(uVar9,uVar7,uVar12);
    local_14 = (int *)FUN_009d5630(1);
    uVar7 = FUN_005f96d0(0x3c97);
    FUN_005000d0(uVar7);
    piVar3 = (int *)FUN_009d5630(2);
    local_14 = *(int **)(*piVar3 + 0x28);
    local_18 = (undefined4 *)(*local_14 + 0x48);
    uVar12 = 1;
    uVar7 = DAT_00d44290;
    uVar9 = FUN_005f96d0(0x3c98);
    (*(code *)*local_18)(uVar9,uVar7,uVar12);
    local_14 = (int *)FUN_009d5630(2);
    uVar7 = FUN_005f96d0(0x3c98);
    FUN_005000d0(uVar7);
    FUN_009d5630(0);
    puVar4 = (undefined4 *)FUN_009d5630(0);
    *(undefined2 *)*puVar4 = 0x34;
    local_14 = (int *)FUN_006d31d0(local_4d0,0x34);
    local_8 = 0x32;
    FUN_009d5630(0);
    FUN_009d5630(0);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(0);
    piVar3 = (int *)FUN_009d5630(0);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x34;
    FUN_009d5630(0);
    puVar4 = (undefined4 *)FUN_009d5630(1);
    *(undefined2 *)*puVar4 = 0x35;
    local_14 = (int *)FUN_006d31d0(local_508,0x35);
    local_8 = 0x33;
    FUN_009d5630(0);
    FUN_009d5630(1);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(0);
    piVar3 = (int *)FUN_009d5630(1);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x35;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(0);
    *(undefined2 *)*puVar4 = 0x36;
    local_14 = (int *)FUN_006d31d0(local_540,0x36);
    local_8 = 0x34;
    FUN_009d5630(1);
    FUN_009d5630(0);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(0);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x36;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(1);
    *(undefined2 *)*puVar4 = 0x38;
    local_14 = (int *)FUN_006d31d0(local_578,0x38);
    local_8 = 0x35;
    FUN_009d5630(1);
    FUN_009d5630(1);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(1);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x38;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(2);
    *(undefined2 *)*puVar4 = 0x3a;
    local_14 = (int *)FUN_006d31d0(local_5b0,0x3a);
    local_8 = 0x36;
    FUN_009d5630(1);
    FUN_009d5630(2);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(2);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x3a;
    FUN_009d5630(1);
    puVar4 = (undefined4 *)FUN_009d5630(3);
    *(undefined2 *)*puVar4 = 0x3c;
    local_14 = (int *)FUN_006d31d0(local_5e8,0x3c);
    local_8 = 0x37;
    FUN_009d5630(1);
    FUN_009d5630(3);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(1);
    piVar3 = (int *)FUN_009d5630(3);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x3c;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(0);
    *(undefined2 *)*puVar4 = 0x37;
    local_14 = (int *)FUN_006d31d0(local_620,0x37);
    local_8 = 0x38;
    FUN_009d5630(2);
    FUN_009d5630(0);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(0);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x37;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(1);
    *(undefined2 *)*puVar4 = 0x39;
    local_14 = (int *)FUN_006d31d0(local_658,0x39);
    local_8 = 0x39;
    FUN_009d5630(2);
    FUN_009d5630(1);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(1);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x39;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(2);
    *(undefined2 *)*puVar4 = 0x3b;
    local_14 = (int *)FUN_006d31d0(local_690,0x3b);
    local_8 = 0x3a;
    FUN_009d5630(2);
    FUN_009d5630(2);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(2);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x3b;
    FUN_009d5630(2);
    puVar4 = (undefined4 *)FUN_009d5630(3);
    *(undefined2 *)*puVar4 = 0x3d;
    local_14 = (int *)FUN_006d31d0(local_6c8,0x3d);
    local_8 = 0x3b;
    FUN_009d5630(2);
    FUN_009d5630(3);
    FUN_006d5370(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_009d5630(2);
    piVar3 = (int *)FUN_009d5630(3);
    *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x1c) = 0x3d;
  }
  sVar2 = FUN_008894e0();
  if (sVar2 == param_2) {
    local_19 = '\x01';
    local_18 = (undefined4 *)0x0;
    while (((*(int *)(param_1 + 0xcc) != 0 &&
            (local_18 < (undefined4 *)(*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2)))
           && (local_19 != '\0'))) {
      local_20 = 0;
      while( true ) {
        puVar4 = local_18;
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((undefined4 *)(*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2) <= local_18)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)((int)puVar4 * 4 + *(int *)(param_1 + 0xcc));
        iVar1 = *(int *)(iVar5 + 0x30);
        if ((iVar1 == 0) || ((uint)(*(int *)(iVar5 + 0x34) - iVar1 >> 2) <= local_20))
        goto LAB_00892f2a;
        iVar5 = FUN_00604210();
        local_2c = FUN_006d31d0(local_54,*(undefined4 *)(iVar5 + 0xc0));
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((undefined4 *)(*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2) <= local_18)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(*(int *)(param_1 + 0xcc) + (int)puVar4 * 4);
        if ((*(int *)(iVar5 + 0x30) == 0) ||
           ((uint)(*(int *)(iVar5 + 0x34) - *(int *)(iVar5 + 0x30) >> 2) <= local_20)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(*(int *)(*(int *)(iVar5 + 0x30) + local_20 * 4) + 4);
        local_28 = *(uint *)(iVar5 + 0x6c);
        if (*(uint *)(iVar5 + 0x70) < 0x10) {
          local_14 = (int *)(iVar5 + 0x5c);
        }
        else {
          local_14 = *(int **)(iVar5 + 0x5c);
        }
        uVar6 = *(uint *)(local_2c + 0x14);
        uVar8 = local_28;
        if (uVar6 < local_28) {
          uVar8 = uVar6;
        }
        if (*(uint *)(local_2c + 0x18) < 0x10) {
          iVar5 = local_2c + 4;
        }
        else {
          iVar5 = *(int *)(local_2c + 4);
        }
        iVar5 = FUN_004fe2e0(iVar5,local_14,uVar8);
        local_21 = iVar5 == 0;
        if ((bool)local_21) {
          if (uVar6 < local_28) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = (uint)(uVar6 != local_28);
          }
          local_21 = uVar6 == 0;
        }
        local_8 = 0xffffffff;
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50);
        }
        if ((bool)local_21 != false) break;
        local_20 = local_20 + 1;
      }
      if ((*(int *)(param_1 + 0xcc) == 0) ||
         ((undefined4 *)(*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2) <= local_18)) {
        FUN_004dd294();
      }
      local_28 = (int)local_18 * 4;
      iVar5 = *(int *)(local_28 + *(int *)(param_1 + 0xcc));
      if ((*(int *)(iVar5 + 0x30) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x34) - *(int *)(iVar5 + 0x30) >> 2) <= local_20)) {
        FUN_004dd294();
      }
      local_38 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
      local_34 = *(undefined4 *)
                  (*(int *)(*(int *)(*(int *)(*(int *)(iVar5 + 0x30) + local_20 * 4) + 4) + 8) +
                  0x10);
      (**(code **)(**(int **)(param_1 + 0xac) + 0x10))(&local_38);
      (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
      if ((*(int *)(param_1 + 0xcc) == 0) ||
         ((undefined4 *)(*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2) <= local_18)) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(*(int *)(param_1 + 0xcc) + local_28);
      if ((*(int *)(iVar5 + 0x30) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x34) - *(int *)(iVar5 + 0x30) >> 2) <= local_20)) {
        FUN_004dd294();
      }
      *(int *)(*(int *)(param_1 + 0xac) + 0x1c) =
           (int)**(short **)(*(int *)(iVar5 + 0x30) + local_20 * 4);
      local_19 = '\0';
LAB_00892f2a:
      local_18 = (undefined4 *)((int)local_18 + 1);
    }
  }
  else {
    if ((*(int *)(param_1 + 0xcc) == 0) ||
       (*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar5 = **(int **)(param_1 + 0xcc);
    if ((*(int *)(iVar5 + 0x30) == 0) || (*(int *)(iVar5 + 0x34) - *(int *)(iVar5 + 0x30) >> 2 == 0)
       ) {
      FUN_004dd294();
    }
    local_2c = *(int *)(*(int *)(*(int *)(**(int **)(iVar5 + 0x30) + 4) + 8) + 0x10);
    local_30 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
    (**(code **)(**(int **)(param_1 + 0xac) + 0x10))(&local_30);
    (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
    if ((*(int *)(param_1 + 0xcc) == 0) ||
       (*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar5 = **(int **)(param_1 + 0xcc);
    if ((*(int *)(iVar5 + 0x30) == 0) || (*(int *)(iVar5 + 0x34) - *(int *)(iVar5 + 0x30) >> 2 == 0)
       ) {
      FUN_004dd294();
    }
    *(int *)(*(int *)(param_1 + 0xac) + 0x1c) = (int)*(short *)**(undefined4 **)(iVar5 + 0x30);
  }
  *(short *)(param_1 + 0xd8) = param_2;
  FUN_0088ea90(*(undefined2 *)(*(int *)(param_1 + 0xac) + 0x1c));
  sVar2 = *(short *)(param_1 + 0xd8);
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar7 = FUN_009c0700((int)sVar2);
    iVar5 = ___RTDynamicCast(uVar7,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\SpellOverviewWnd.cpp",(int)sVar2);
    }
    else {
      FUN_009c0f00(1);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008930a0 @ 008930a0 (1417 bytes) ---

byte __thiscall FUN_008930a0(int *param_1,undefined4 param_2)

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
  int iVar16;
  undefined1 local_4c [4];
  undefined4 local_48;
  uint local_34;
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11071;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  bVar2 = FUN_006d36d0(param_1[1],0x7919,0x128,"..\\SpellOverviewWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],32000,0x5b,"..\\SpellOverviewWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x7d01,0x5c,"..\\SpellOverviewWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x7d02,0x5e,"..\\SpellOverviewWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x7d03,0x5d,"..\\SpellOverviewWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x7d04,0x3644,"..\\SpellOverviewWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x7d05,0x3c96,"..\\SpellOverviewWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],20000,0x3194,"..\\SpellOverviewWnd.cpp");
  bVar10 = FUN_0070b390(param_1 + 0x2d,25000,"..\\SpellOverviewWnd.cpp");
  bVar11 = FUN_006d6e80(param_1 + 0x2a,11000,"..\\SpellOverviewWnd.cpp");
  bVar12 = FUN_006d6e80(param_1 + 0x29,0x2afa,"..\\SpellOverviewWnd.cpp");
  bVar13 = FUN_0070b400(param_1 + 0x2c,35000,"..\\SpellOverviewWnd.cpp");
  bVar14 = FUN_006d6e80(param_1 + 0x2b,0x2af9,"..\\SpellOverviewWnd.cpp");
  bVar15 = FUN_00890010();
  bVar15 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12 & bVar13 & bVar14 & bVar15;
  if (bVar15 == 0) {
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    ExceptionList = local_10;
    return 0;
  }
  iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3195);
  if (*(uint *)(iVar16 + 0x18) < 0x10) {
    iVar16 = iVar16 + 4;
  }
  else {
    iVar16 = *(int *)(iVar16 + 4);
  }
  FUN_00409840(iVar16);
  local_8._0_1_ = 1;
  FUN_0088c340(local_4c);
  local_8._0_1_ = 0;
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48);
  }
  iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3196);
  if (*(uint *)(iVar16 + 0x18) < 0x10) {
    iVar16 = iVar16 + 4;
  }
  else {
    iVar16 = *(int *)(iVar16 + 4);
  }
  FUN_00409840(iVar16);
  local_8._0_1_ = 2;
  FUN_0088c340(local_4c);
  local_8._0_1_ = 0;
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48);
  }
  iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3197);
  if (*(uint *)(iVar16 + 0x18) < 0x10) {
    iVar16 = iVar16 + 4;
  }
  else {
    iVar16 = *(int *)(iVar16 + 4);
  }
  FUN_00409840(iVar16);
  local_8._0_1_ = 3;
  FUN_0088c340(local_4c);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48);
  }
  param_2 = FUN_0088a420(1);
  if ((param_1[0x33] == 0) || (param_1[0x34] - param_1[0x33] >> 2 == 0)) {
    FUN_004dd294();
  }
  FUN_0084c690(&param_2);
  param_2 = FUN_0088a420(2);
  if ((param_1[0x33] == 0) || (param_1[0x34] - param_1[0x33] >> 2 == 0)) {
    FUN_004dd294();
  }
  FUN_0084c690(&param_2);
  param_2 = FUN_0088a420(4);
  if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 2)) {
    FUN_004dd294();
  }
  FUN_0084c690(&param_2);
  param_2 = FUN_0088a420(0x12);
  if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 2)) {
    FUN_004dd294();
  }
  FUN_0084c690(&param_2);
  param_2 = FUN_0088a420(0x21);
  if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 2)) {
    FUN_004dd294();
  }
  FUN_0084c690(&param_2);
  param_2 = FUN_0088a420(0x29);
  if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 2)) {
    FUN_004dd294();
  }
  FUN_0084c690(&param_2);
  param_2 = FUN_0088a420(3);
  if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 3)) {
    FUN_004dd294();
  }
  FUN_0084c690(&param_2);
  param_2 = FUN_0088a420(0x11);
  if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 3)) {
    FUN_004dd294();
  }
  FUN_0084c690(&param_2);
  param_2 = FUN_0088a420(0x20);
  if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 3)) {
    FUN_004dd294();
  }
  FUN_0084c690(&param_2);
  param_2 = FUN_0088a420(0x28);
  if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 3)) {
    FUN_004dd294();
  }
  FUN_0084c690(&param_2);
  (**(code **)(*(int *)param_1[0x2b] + 0x38))(0);
  *(undefined4 *)(param_1[0x2b] + 0x1c) = 0;
  FUN_0088a1b0(0x319e);
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  return bVar15;
}



// --- FUN_00893640 @ 00893640 (1128 bytes) ---

undefined4 __thiscall FUN_00893640(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined1 local_64 [28];
  undefined1 local_48 [4];
  undefined4 *****local_44 [5];
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11096;
  local_10 = ExceptionList;
  uVar10 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar10 < 0x791b) {
    if (uVar10 == 0x791a) {
      local_2c = 0xd8;
      local_28 = 0xca;
      local_24 = (undefined1 *)0x319f;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_2c);
    }
    else if (uVar10 < 0x7532) {
      if (uVar10 == 0x7531) {
        ExceptionList = &local_10;
        FUN_009c7b70(1);
        FUN_00889dc0();
      }
      else {
        ExceptionList = &local_10;
        if (uVar10 == 30000) {
          ExceptionList = &local_10;
          FUN_009c77b0(1);
          FUN_00889dc0();
        }
      }
    }
    else {
      ExceptionList = &local_10;
      if ((30999 < uVar10) && (ExceptionList = &local_10, uVar10 < 0x791a)) {
        local_18 = 0x3ea;
        local_14 = 1;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xca,&local_18);
      }
    }
  }
  else {
    if (uVar10 == 33000) {
      iVar4 = *(short *)(param_1 + 0xdc) + -1;
    }
    else {
      ExceptionList = &local_10;
      if (uVar10 != 0x80e9) goto LAB_00893754;
      iVar4 = *(short *)(param_1 + 0xdc) + 1;
    }
    ExceptionList = &local_10;
    FUN_0088f690(iVar4);
  }
LAB_00893754:
  if (uVar10 - 32000 < 6) {
    param_2 = 0;
    uVar8 = 32000;
    do {
      if ((uVar8 != uVar10) &&
         (cVar1 = FUN_006e3de0(&param_2,uVar8,"..\\SpellOverviewWnd.cpp"), cVar1 != '\0')) {
        FUN_009c0f00(0);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 0x7d06);
    FUN_00890540(uVar10);
    FUN_00889c40();
  }
  if (uVar10 - 0x3e9 < 99) {
    param_2 = 0;
    cVar1 = FUN_006d6e20(&param_2,uVar10,"..\\SpellOverviewWnd.cpp");
    iVar4 = param_2;
    if (cVar1 != '\0') {
      local_18 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
      local_14 = *(undefined4 *)(*(int *)(param_2 + 8) + 0x10);
      (**(code **)(**(int **)(param_1 + 0xac) + 0x10))(&local_18);
      (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
      *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x1c) = *(undefined4 *)(iVar4 + 0x1c);
      FUN_0088ea90(*(undefined4 *)(*(int *)(param_1 + 0xac) + 0x1c));
    }
  }
  if (0x32 < uVar10 - 40000) {
    ExceptionList = local_10;
    return 1;
  }
  uVar8 = uVar10 % 5;
  param_2 = 0;
  cVar1 = FUN_006e3e40(&param_2,uVar10 - uVar8,"..\\SpellOverviewWnd.cpp");
  iVar4 = param_2;
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 1;
  }
  if (*(int *)(param_2 + 0x1c) < 1) {
    ExceptionList = local_10;
    return 1;
  }
  if (uVar8 != 0) {
    iVar2 = FUN_00604210();
    if (0x1e < *(int *)(iVar2 + 0x1c)) {
      local_28 = 0x31ae;
LAB_0089389b:
      local_2c = 2;
      local_24 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
      ExceptionList = local_10;
      return 1;
    }
    if (uVar8 != 0) {
      if ((DAT_00d773f8 == 0) && (iVar2 = FUN_00604210(), *(int *)(iVar2 + 0x1c) < 0x1f)) {
        puVar3 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined4 *)(iVar4 + 0x1c));
        cVar1 = FUN_0088a530(*puVar3,0);
        if (cVar1 == '\0') {
          ExceptionList = local_10;
          return 1;
        }
        uVar10 = puVar3[0x4e];
        if (uVar10 == 1) {
          uVar10 = 0;
        }
        iVar4 = FUN_00604210();
        piVar9 = (int *)0x0;
        if ((0 < *(int *)(iVar4 + 0xfc)) ||
           ((-1 < *(int *)(iVar4 + 0xfc) && (uVar10 <= *(uint *)(iVar4 + 0xf8))))) {
          local_14 = FUN_00401370(0xd8);
          local_8 = 0;
          if (local_14 != 0) {
            piVar9 = (int *)FUN_00889450(*(undefined4 *)(param_2 + 0x1c));
          }
          local_8 = 0xffffffff;
          local_20 = 0;
          local_1c = 0;
          uVar5 = FUN_005f96d0(0x31a0);
          FUN_00409840(uVar5);
          local_8 = 1;
          if ((uint)puVar3[0x23] < 0x10) {
            puVar3 = puVar3 + 0x1e;
          }
          else {
            puVar3 = (undefined4 *)puVar3[0x1e];
          }
          FUN_004ff500(local_48,&DAT_00c4f13c,puVar3);
          if (local_30 < 0x10) {
            local_44[0] = local_44;
          }
          FUN_00409840(local_44[0]);
          local_8._0_1_ = 2;
          cVar1 = FUN_009d02a0(local_64,&local_20,3,0,5,1,uVar10,(int)uVar10 >> 0x1f);
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_006703d0();
          if (cVar1 == '\0') {
            if (piVar9 != (int *)0x0) {
              (**(code **)(*piVar9 + 0x98))(1);
              FUN_006703d0();
              ExceptionList = local_10;
              return 1;
            }
          }
          else {
            pcVar6 = (char *)FUN_005f96d0(0x127);
            pcVar7 = (char *)FUN_005f96d0(0x24f);
            if ((*pcVar6 != '\0') && (*pcVar7 != '\0')) {
              FUN_009ce5a0(pcVar6,pcVar7,0);
            }
            FUN_009ce170();
          }
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        local_28 = 0x2360;
        goto LAB_0089389b;
      }
      if (uVar8 != 0) {
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  (**(code **)(*DAT_00d76b9c + 8))(0xcb);
  if (DAT_00d773fc != 0) {
    FUN_0088c2b0(*(undefined4 *)(iVar4 + 0x1c),0);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00893ab0 @ 00893ab0 (185 bytes) ---

undefined4 __thiscall FUN_00893ab0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 == 0x3e9) {
    cVar2 = FUN_009bf710();
    if (cVar2 != '\0') {
      FUN_009bfcb0();
    }
    (**(code **)(*param_1 + 0x5c))(1);
    uVar3 = FUN_008894e0();
    FUN_00890540(uVar3);
    FUN_00889c40();
  }
  else if (iVar1 == 0x3ea) {
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xcb,&local_c);
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
  }
  else if (iVar1 == 0x3ec) {
    FUN_0088ea90(*(undefined2 *)(param_1[0x2b] + 0x1c));
    return 1;
  }
  return 1;
}



// --- FUN_00893b70 @ 00893b70 (44 bytes) ---

undefined4 __thiscall FUN_00893b70(int *param_1,int *param_2)

{
  if ((*param_1 == 0) || (*param_1 != *param_2)) {
    FUN_004dd294();
  }
  return CONCAT31((int3)((uint)param_1[1] >> 8),param_1[1] == param_2[1]);
}



// --- FUN_00893ba0 @ 00893ba0 (46 bytes) ---

undefined4 * __thiscall FUN_00893ba0(undefined4 *param_1,byte param_2)

{
  *param_1 = CShopSpellWnd::vftable;
  DAT_00d773f8 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00893be0 @ 00893be0 (46 bytes) ---

undefined4 * __thiscall FUN_00893be0(undefined4 *param_1,byte param_2)

{
  DAT_00d773fc = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00893c20 @ 00893c20 (55 bytes) ---

void FUN_00893c20(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 7) = 1;
  *(undefined1 *)((int)puVar1 + 0x1d) = 0;
  return;
}



// --- FUN_00893c60 @ 00893c60 (84 bytes) ---

void FUN_00893c60(uint *param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint local_14 [4];
  
  local_14[0] = *param_2;
  local_14[1] = param_2[1];
  local_14[2] = param_2[2];
  local_14[3] = param_2[3];
  iVar1 = 3;
  do {
    local_14[iVar1] = local_14[iVar1] & *(uint *)(param_3 + iVar1 * 4);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  *param_1 = local_14[0];
  param_1[1] = local_14[1];
  param_1[2] = local_14[2];
  param_1[3] = local_14[3];
  return;
}



// --- FUN_00893cc0 @ 00893cc0 (84 bytes) ---

void FUN_00893cc0(uint *param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint local_14 [4];
  
  local_14[0] = *param_2;
  local_14[1] = param_2[1];
  local_14[2] = param_2[2];
  local_14[3] = param_2[3];
  iVar1 = 3;
  do {
    local_14[iVar1] = local_14[iVar1] ^ *(uint *)(param_3 + iVar1 * 4);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  *param_1 = local_14[0];
  param_1[1] = local_14[1];
  param_1[2] = local_14[2];
  param_1[3] = local_14[3];
  return;
}



// --- FUN_00893d20 @ 00893d20 (69 bytes) ---

void __thiscall FUN_00893d20(int param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if ((uVar1 <= param_2) && (*(uint *)(param_1 + 0x18) != param_2)) {
    cVar2 = FUN_00404030(param_2,1);
    if (cVar2 != '\0') {
      *(uint *)(param_1 + 0x14) = uVar1;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        *(undefined1 *)(*(int *)(param_1 + 4) + uVar1) = 0;
        return;
      }
      *(undefined1 *)(param_1 + 4 + uVar1) = 0;
    }
  }
  return;
}



// --- FUN_00893d70 @ 00893d70 (30 bytes) ---

undefined4 __thiscall FUN_00893d70(undefined4 param_1,byte param_2)

{
  FUN_00889ec0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00893da0 @ 00893da0 (211 bytes) ---

int __thiscall FUN_00893da0(int param_1,int param_2,char param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c110b9;
  local_10 = ExceptionList;
  puVar4 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)puVar4 = 0;
  uVar5 = *(uint *)(param_2 + 0x14);
  local_8 = 0;
  if ((uVar5 < 0x81) && (*(uint *)(param_2 + 0x18) != 0x80)) {
    if (*(uint *)(param_2 + 0x18) < 0x80) {
      FUN_00403ef0(0x80,uVar5);
    }
    *(uint *)(param_2 + 0x14) = uVar5;
    if (0xf < *(uint *)(param_2 + 0x18)) {
      puVar4 = (undefined4 *)*puVar4;
    }
    *(undefined1 *)((int)puVar4 + uVar5) = 0;
  }
  uVar5 = 0x80;
  do {
    uVar5 = uVar5 - 1;
    if (0x7f < uVar5) {
      FUN_006a32c0();
      pcVar1 = (code *)swi(3);
      iVar3 = (*pcVar1)();
      return iVar3;
    }
    uVar2 = 1 << ((byte)uVar5 & 0x1f);
    FUN_0065b4a0(1,CONCAT31((int3)(uVar2 >> 8),
                            ((*(uint *)(param_1 + (uVar5 >> 5) * 4) & uVar2) != 0) + param_3));
  } while (uVar5 != 0);
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_00893e80 @ 00893e80 (34 bytes) ---

undefined4 FUN_00893e80(undefined4 param_1,undefined4 param_2)

{
  FUN_00893da0(param_1,param_2);
  return param_1;
}



// --- FUN_00893eb0 @ 00893eb0 (146 bytes) ---

undefined4 * __thiscall FUN_00893eb0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c110d0;
  local_10 = ExceptionList;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x21) == '\0') {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)
             FUN_006ae980(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 8));
    if (*(char *)((int)local_18 + 0x21) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00893eb0(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00893eb0(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@00893f42 @ 00893f42 (22 bytes) ---

void Catch_All_00893f42(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_0062c2c0(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00893f60 @ 00893f60 (129 bytes) ---

void __thiscall FUN_00893f60(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_00893eb0(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x21) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0x21);
    piVar6 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar6 + 0x21);
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    *piVar3 = (int)piVar4;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar5 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar5 + 0x21);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x21);
      iVar2 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
    return;
  }
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_00893ff0 @ 00893ff0 (113 bytes) ---

int __thiscall FUN_00893ff0(int param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c110e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_007601f0();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  FUN_00893f60(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00894061 @ 00894061 (18 bytes) ---

void Catch_All_00894061(void)

{
  code *pcVar1;
  
  FUN_0062d120();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00894080 @ 00894080 (105 bytes) ---

void FUN_00894080(undefined2 *param_1,undefined2 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 local_1c [8];
  undefined4 local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c11111;
  pvStack_10 = ExceptionList;
  local_14 = 0;
  local_8 = 1;
  ExceptionList = &pvStack_10;
  *param_1 = param_2;
  FUN_00893ff0(&param_3);
  local_14 = 1;
  local_8 = local_8 & 0xffffff00;
  FUN_0062cbd0(local_1c,&param_3,*param_4,&param_3,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_4);
}



// --- FUN_00894100 @ 00894100 (136 bytes) ---

undefined4 *
FUN_00894100(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11131;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    *(undefined2 *)(puVar1 + 3) = *param_4;
    FUN_00893ff0(param_4 + 2);
    *(undefined1 *)(puVar1 + 7) = param_5;
    *(undefined1 *)((int)puVar1 + 0x1d) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@00894188 @ 00894188 (9 bytes) ---

void Catch_All_00894188(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_008941a0 @ 008941a0 (431 bytes) ---

void __thiscall
FUN_008941a0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0xffffffd < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_00894100(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar5;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
    }
  }
  else {
    *param_4 = piVar5;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x1c);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x1c) == '\0') {
        *(undefined1 *)(piVar2 + 7) = 1;
        *(undefined1 *)(iVar4 + 0x1c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x1c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_008f3b70(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x1c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x1c) = 0;
        FUN_00b28130(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x1c) == '\0') {
        *(undefined1 *)(piVar2 + 7) = 1;
        *(undefined1 *)(iVar4 + 0x1c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x1c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00b28130(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x1c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x1c) = 0;
        FUN_008f3b70(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x1c);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x1c) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00894350 @ 00894350 (146 bytes) ---

undefined4 * __thiscall FUN_00894350(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11140;
  local_10 = ExceptionList;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x1d) == '\0') {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)
             FUN_00894100(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 7));
    if (*(char *)((int)local_18 + 0x1d) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00894350(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00894350(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@008943e2 @ 008943e2 (22 bytes) ---

void Catch_All_008943e2(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_00866990(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00894400 @ 00894400 (178 bytes) ---

void __thiscall FUN_00894400(int param_1,int *param_2,short *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  bVar2 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar5[1] + 0x1d) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < *(short *)(puVar5 + 3);
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x1d) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_0089445a;
    }
    FUN_00682230();
  }
  uVar6 = local_8;
  if (*param_3 <= *(short *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_0089445a:
  piVar4 = (int *)FUN_008941a0(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_008944c0 @ 008944c0 (440 bytes) ---

undefined4 * __thiscall
FUN_008944c0(int param_1,undefined4 *param_2,int param_3,int param_4,short *param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  char cVar6;
  undefined4 *puVar7;
  short *psVar8;
  bool bVar9;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar3 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_008941a0(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar5 = param_4;
  if (param_4 == local_8) {
    psVar8 = param_5;
    if (*param_5 < *(short *)(param_4 + 0xc)) {
      FUN_008941a0(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar3 == 0) || (iVar3 != param_1)) {
      FUN_004dd294();
    }
    psVar8 = param_5;
    if (iVar5 == local_8) {
      iVar3 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(short *)(iVar3 + 0xc) < *param_5) {
        FUN_008941a0(param_2,0,iVar3,param_5);
        return param_2;
      }
    }
    else {
      sVar2 = *param_5;
      sVar1 = *(short *)(iVar5 + 0xc);
      bVar9 = SBORROW2(sVar1,sVar2);
      sVar4 = sVar1 - sVar2;
      if (sVar2 < sVar1) {
        local_c = param_3;
        local_8 = iVar5;
        FUN_00682230();
        sVar4 = *psVar8;
        if (*(short *)(local_8 + 0xc) < sVar4) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x1d) != '\0') {
            FUN_008941a0(param_2,0,local_8,psVar8);
            return param_2;
          }
          FUN_008941a0(param_2,1,iVar5,psVar8);
          return param_2;
        }
        bVar9 = SBORROW2(*(short *)(iVar5 + 0xc),sVar4);
        sVar4 = *(short *)(iVar5 + 0xc) - sVar4;
      }
      if (bVar9 != sVar4 < 0) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar5;
        param_3 = param_1;
        FUN_008452b0();
        cVar6 = FUN_00893b70(&param_3);
        if ((cVar6 != '\0') || (*psVar8 < *(short *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar5 + 8) + 0x1d) != '\0') {
            FUN_008941a0(param_2,0,iVar5,psVar8);
            return param_2;
          }
          FUN_008941a0(param_2,1,local_8,psVar8);
          return param_2;
        }
      }
    }
  }
  puVar7 = (undefined4 *)FUN_00894400(local_10,psVar8);
  *param_2 = *puVar7;
  param_2[1] = puVar7[1];
  return param_2;
}



// --- FUN_00894680 @ 00894680 (129 bytes) ---

void __thiscall FUN_00894680(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_00894350(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x1d) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0x1d);
    piVar6 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar6 + 0x1d);
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    *piVar3 = (int)piVar4;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar5 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar5 + 0x1d);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x1d);
      iVar2 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
    return;
  }
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_00894710 @ 00894710 (268 bytes) ---

undefined4 * __thiscall FUN_00894710(int param_1,short *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  short local_3c [2];
  undefined1 local_38 [4];
  undefined4 *local_34;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  undefined1 local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11160;
  local_10 = ExceptionList;
  puVar3 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar3[1] + 0x1d) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if (*(short *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x1d) == '\0');
  }
  local_14 = param_1;
  if ((puVar3 != *(undefined4 **)(param_1 + 4)) && (*(short *)(puVar3 + 3) <= *param_2)) {
    ExceptionList = &local_10;
    if (param_1 == 0) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    if (puVar3 == *(undefined4 **)(param_1 + 4)) {
      FUN_004dd294();
    }
    ExceptionList = local_10;
    return puVar3 + 4;
  }
  ExceptionList = &local_10;
  local_28 = FUN_007601f0();
  *(undefined1 *)(local_28 + 0x21) = 1;
  *(int *)(local_28 + 4) = local_28;
  *(int *)local_28 = local_28;
  *(int *)(local_28 + 8) = local_28;
  local_24 = 0;
  local_3c[0] = *param_2;
  local_8 = 0;
  FUN_00893ff0(local_2c);
  local_8._0_1_ = 1;
  FUN_008944c0(local_20,param_1,puVar3,local_3c);
  local_14 = *local_34;
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_0062cbd0(local_18,local_38,local_14,local_38,local_34);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_34);
}



