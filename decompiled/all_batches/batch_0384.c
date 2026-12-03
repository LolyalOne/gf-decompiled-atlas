// === GrandFantasia.exe FULL DECOMPILE batch_0384.c (funcs 15321..15360 / 52225) ===

// --- FUN_007c0f80 @ 007c0f80 (661 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007c0f80(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c089d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00401370(200);
  local_8 = 0;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = 0x40001;
    FUN_004096a0("main.dds",8);
    iVar5 = *param_2;
    iVar1 = param_2[1];
    *(int *)(iVar3 + 0xc) = iVar5 + 0xbc;
    *(int *)(iVar3 + 0x10) = iVar1 + 4;
    *(int *)(iVar3 + 0x14) = iVar5 + 0xfe;
    *(int *)(iVar3 + 0x18) = iVar1 + 0x18;
    *(undefined4 *)(iVar3 + 4) = 14000;
    *(undefined4 *)(iVar3 + 0x90) = 1;
    *(undefined4 *)(iVar3 + 0x8c) = 0xffffff;
    uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb1);
    FUN_004095b0(uVar4,0,0xffffffff);
    uVar4 = FUN_009d7950(_DAT_00c9e51c,_DAT_00c9e520,_DAT_00c9e524,_DAT_00c93dc8);
    local_8 = 1;
    FUN_009d79b0(uVar4);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar4 = FUN_009d7950(_DAT_00c9e51c,_DAT_00c9e514,_DAT_00c9e524,_DAT_00c9e518);
    local_8 = 2;
    FUN_009d79b0(uVar4);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar4 = FUN_009d7950(_DAT_00c9e51c,_DAT_00c9e510,_DAT_00c9e524,_DAT_00c8d290);
    local_8 = 3;
    FUN_009d79b0(uVar4);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar4 = FUN_009d7950(_DAT_00c9e51c,_DAT_00c9e50c,_DAT_00c9e524,_DAT_00c93d3c);
    local_8 = 4;
    FUN_009d79b0(uVar4);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    iVar5 = FUN_00401370(0x54);
    local_8 = 5;
    if (iVar5 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_009c0e60(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x30))(iVar3);
      FUN_009c0d50(piVar6,0);
      cVar2 = FUN_007bf330(param_3);
      FUN_009c0f00((-(uint)(cVar2 != '\0') & 0xfffffffd) + 3);
      param_2[1] = *(int *)(piVar6[2] + 0x18) + 2;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007c1220 @ 007c1220 (517 bytes) ---

void __thiscall FUN_007c1220(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  undefined1 local_30 [4];
  undefined4 *local_2c;
  undefined4 *local_28;
  int local_24;
  undefined1 local_20 [8];
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = param_2;
  puStack_c = &LAB_00c089ea;
  local_10 = ExceptionList;
  puVar10 = (undefined4 *)0x0;
  puVar9 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_24 = 0;
  local_14 = (uint)(short)(*(short *)(param_1 + 0x12e) * 0x14 + -0x14);
  local_8 = 0;
  ExceptionList = &local_10;
  local_18 = param_1;
  uVar6 = FUN_009d2a70();
  if (local_14 < uVar6) {
    do {
      if ((*(int *)(param_2 + 4) == 0) ||
         ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) <= local_14)) {
        FUN_004dd294();
        puVar9 = local_28;
        puVar10 = local_2c;
      }
      puVar1 = (undefined4 *)(*(int *)(param_2 + 4) + local_14 * 4);
      if ((puVar10 == (undefined4 *)0x0) ||
         ((uint)(local_24 - (int)puVar10 >> 2) <= (uint)((int)puVar9 - (int)puVar10 >> 2))) {
        if (puVar9 < puVar10) {
          FUN_004dd294();
        }
        FUN_00a0b610(local_20,local_30,puVar9,puVar1);
      }
      else {
        *puVar9 = *puVar1;
        local_28 = puVar9 + 1;
      }
      puVar9 = local_28;
      puVar10 = local_2c;
      if ((local_2c != (undefined4 *)0x0) && (0x13 < (uint)((int)local_28 - (int)local_2c >> 2)))
      break;
      local_14 = local_14 + 1;
      uVar6 = FUN_009d2a70();
    } while (local_14 < uVar6);
  }
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0) {
    sVar4 = 0;
  }
  else {
    sVar4 = (short)(*(int *)(param_2 + 8) - iVar2 >> 2);
  }
  if (iVar2 == 0) {
    sVar5 = 0;
  }
  else {
    sVar5 = (short)(*(int *)(param_2 + 8) - iVar2 >> 2);
  }
  param_2._0_2_ = sVar4 / 0x14 + 1;
  if ((int)sVar5 % 0x14 == 0) {
    param_2._0_2_ = sVar4 / 0x14;
  }
  if (*(int *)(local_18 + 4) != 0) {
    uVar14 = 0;
    pTVar13 = &CText::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar7 = FUN_009c0700(0x7d4);
    piVar8 = (int *)___RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    if (piVar8 == (int *)0x0) {
      FUN_009bfc70("..\\NewRecommendEventsWnd.cpp",0x7d4);
      puVar9 = local_28;
      puVar10 = local_2c;
    }
    else {
      iVar2 = *piVar8;
      uVar7 = FUN_004fea80("%hd/%hd",(int)*(short *)(local_18 + 0x12e),(int)(short)param_2,
                           DAT_00d44290,1);
      (**(code **)(iVar2 + 0x48))(uVar7);
      puVar9 = local_28;
      puVar10 = local_2c;
    }
  }
  local_2c = *(undefined4 **)(iVar3 + 4);
  *(undefined4 **)(iVar3 + 4) = puVar10;
  local_28 = *(undefined4 **)(iVar3 + 8);
  *(undefined4 **)(iVar3 + 8) = puVar9;
  uVar7 = *(undefined4 *)(iVar3 + 0xc);
  *(int *)(iVar3 + 0xc) = local_24;
  if (local_2c != (undefined4 *)0x0) {
    local_24 = uVar7;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007c1430 @ 007c1430 (510 bytes) ---

void __fastcall FUN_007c1430(int param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  undefined4 ****ppppuVar5;
  int iVar6;
  bool bVar7;
  undefined1 local_84 [24];
  ushort local_6c;
  undefined1 local_60 [4];
  undefined4 ***local_5c [4];
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [4];
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int *local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c08a04;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xa8) == 0) {
    local_48 = 0xf;
    local_4c = 0;
    local_5c[0] = (undefined4 ***)((uint)local_5c[0] & 0xffffff00);
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_007c2a10(local_60,*(undefined2 *)(param_1 + 300));
    local_11 = '\0';
    FUN_00605bf0();
    local_2c = FUN_00621aa0();
    local_28 = 0;
    FUN_00a2e2e8(local_84,&local_2c);
    uVar1 = *(ushort *)(param_1 + 300);
    bVar7 = uVar1 == 0xffff;
    if (bVar7) {
      local_11 = '\x01';
      uVar1 = local_6c;
    }
    local_1c = (uint)uVar1;
    FUN_009c0f00(bVar7);
    local_18 = (int *)0x0;
    cVar4 = FUN_006d6e20(&local_18,0x7d5,"..\\NewRecommendEventsWnd.cpp");
    if (cVar4 != '\0') {
      ppppuVar5 = (undefined4 ****)local_5c[0];
      if (local_48 < 0x10) {
        ppppuVar5 = local_5c;
      }
      (**(code **)(*local_18 + 0x48))(ppppuVar5,DAT_00d44290,1);
    }
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_20 = **(int **)(param_1 + 0x114);
    local_24 = param_1 + 0x110;
    local_8 = CONCAT31(local_8._1_3_,1);
    while( true ) {
      iVar3 = local_20;
      iVar6 = local_24;
      local_30 = *(int *)(param_1 + 0x114);
      if ((local_24 == 0) || (local_24 != param_1 + 0x110)) {
        FUN_004dd294();
      }
      if (iVar3 == local_30) break;
      if (iVar6 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(iVar6 + 4)) {
        FUN_004dd294();
      }
      sVar2 = *(short *)(*(int *)(iVar3 + 0x14) + 0x44);
      local_18 = (int *)(iVar3 + 0x14);
      if (sVar2 == (short)local_1c) {
LAB_007c15a9:
        if (iVar3 == *(int *)(iVar6 + 4)) {
          FUN_004dd294();
        }
        FUN_0084c690(local_18);
LAB_007c15bf:
        FUN_00629860();
      }
      else {
        if (sVar2 != 7) {
          if (sVar2 == 8) goto LAB_007c15a9;
          goto LAB_007c15bf;
        }
        if (local_11 != '\0') goto LAB_007c15a9;
        FUN_00629860();
      }
    }
    if (local_40 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = local_3c - local_40 >> 2;
    }
    *(int *)(param_1 + 0x130) = iVar6;
    FUN_007c1220(local_44);
    FUN_007bdb20(local_44);
    if (local_40 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_5c[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007c1640 @ 007c1640 (86 bytes) ---

void __fastcall FUN_007c1640(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c08a32;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CNewRecommendedEventsWnd::vftable;
  local_8 = 2;
  local_14 = param_1;
  FUN_00bb7590(local_1c,param_1 + 0x47,*(undefined4 *)param_1[0x48],param_1 + 0x47,
               (undefined4 *)param_1[0x48]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x48]);
}



// --- FUN_007c1720 @ 007c1720 (933 bytes) ---

byte __thiscall FUN_007c1720(int *param_1,int param_2)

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
  bool bVar16;
  bool bVar17;
  int iVar18;
  undefined4 uVar19;
  int *piVar20;
  bool bVar21;
  undefined4 uVar22;
  TypeDescriptor *pTVar23;
  TypeDescriptor *pTVar24;
  undefined4 uVar25;
  int local_c;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],2000,0x2baf,"..\\NewRecommendEventsWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x1f43,0x128,"..\\NewRecommendEventsWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x1fa4,0x2ca2,"..\\NewRecommendEventsWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x1fa5,0x2ca3,"..\\NewRecommendEventsWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x7d2,0x2ca4,"..\\NewRecommendEventsWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x1fa6,0x368a,"..\\NewRecommendEventsWnd.cpp");
  bVar8 = FUN_006e3de0(param_1 + 0x2d,0x1fa6,"..\\NewRecommendEventsWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x1fa7,0x36ec,"..\\NewRecommendEventsWnd.cpp");
  bVar10 = FUN_006e3de0(param_1 + 0x2e,0x1fa7,"..\\NewRecommendEventsWnd.cpp");
  bVar11 = FUN_006e3de0(param_1 + 0x2f,0x1f42,"..\\NewRecommendEventsWnd.cpp");
  bVar12 = FUN_006e3de0(param_1 + 0x30,9000,"..\\NewRecommendEventsWnd.cpp");
  bVar13 = FUN_006d6e80(param_1 + 0x31,0x44e,"..\\NewRecommendEventsWnd.cpp");
  bVar14 = FUN_006e3de0(param_1 + 0x2b,0x1fa5,"..\\NewRecommendEventsWnd.cpp");
  bVar15 = FUN_006e3de0(param_1 + 0x2c,0x1fa4,"..\\NewRecommendEventsWnd.cpp");
  bVar15 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12 & bVar13 & bVar14 & bVar15;
  if (bVar15 != 0) {
    iVar18 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar18 + 0x18) < 0x10) {
      iVar18 = iVar18 + 4;
    }
    else {
      iVar18 = *(int *)(iVar18 + 4);
    }
    FUN_009c15e0(iVar18);
    FUN_009c0f00(3);
    (**(code **)(*(int *)param_1[0x2f] + 0x38))(0);
    iVar18 = FUN_0060aa80();
    FUN_009c0f00(*(char *)(iVar18 + 0x249) != '\0');
    (**(code **)(*(int *)param_1[0x31] + 0x38))(0);
  }
  local_8 = 7000;
  param_2 = 0x3e9;
  piVar20 = param_1 + 0x33;
  local_c = 2;
  do {
    if (param_1[1] == 0) {
      bVar21 = false;
    }
    else {
      uVar25 = 0;
      pTVar24 = &CTrackBar::RTTI_Type_Descriptor;
      pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar22 = 0;
      uVar19 = FUN_009c0700(local_8);
      iVar18 = ___RTDynamicCast(uVar19,uVar22,pTVar23,pTVar24,uVar25);
      piVar20[-1] = iVar18;
      if (iVar18 == 0) {
        FUN_009bfc70("..\\NewRecommendEventsWnd.cpp",local_8);
      }
      bVar21 = piVar20[-1] != 0;
    }
    if (param_1[1] == 0) {
      bVar16 = false;
    }
    else {
      uVar25 = 0;
      pTVar24 = &CPicture::RTTI_Type_Descriptor;
      pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar22 = 0;
      uVar19 = FUN_009c0700(param_2 + -1);
      iVar18 = ___RTDynamicCast(uVar19,uVar22,pTVar23,pTVar24,uVar25);
      *piVar20 = iVar18;
      if (iVar18 == 0) {
        FUN_009bfc70("..\\NewRecommendEventsWnd.cpp",param_2 + -1);
      }
      bVar16 = *piVar20 != 0;
    }
    if (param_1[1] == 0) {
      bVar17 = false;
    }
    else {
      uVar25 = 0;
      pTVar24 = &CPicture::RTTI_Type_Descriptor;
      pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar22 = 0;
      uVar19 = FUN_009c0700(param_2);
      iVar18 = ___RTDynamicCast(uVar19,uVar22,pTVar23,pTVar24,uVar25);
      piVar20[1] = iVar18;
      if (iVar18 == 0) {
        FUN_009bfc70("..\\NewRecommendEventsWnd.cpp",param_2);
      }
      bVar17 = piVar20[1] != 0;
    }
    param_2 = param_2 + 100;
    bVar15 = bVar15 & bVar21 & bVar16 & bVar17;
    local_8 = local_8 + 1;
    piVar20 = piVar20 + 6;
    local_c = local_c + -1;
  } while (local_c != 0);
  if (bVar15 != 0) {
    FUN_009d4070((*(int *)(*(int *)(param_1[0x34] + 8) + 0x18) -
                 *(int *)(*(int *)(param_1[0x34] + 8) + 0x10)) / 0x2c);
    FUN_009d4070((*(int *)(*(int *)(param_1[0x3a] + 8) + 0x18) -
                 *(int *)(*(int *)(param_1[0x3a] + 8) + 0x10)) / 0xc);
  }
  FUN_007be580();
  FUN_007c1430();
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar15;
}



// --- FUN_007c1ad0 @ 007c1ad0 (40 bytes) ---

void __fastcall FUN_007c1ad0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xbc) + 0x38))(0);
  FUN_007c25a0();
  FUN_007c2b70();
  FUN_007c2ab0();
  return;
}



// --- FUN_007c1b00 @ 007c1b00 (548 bytes) ---

void __fastcall FUN_007c1b00(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iStack_c8;
  uint local_c4;
  undefined4 uStack_c0;
  undefined1 *puStack_bc;
  undefined4 *puStack_b8;
  TypeDescriptor *local_b4;
  TypeDescriptor *local_b0;
  undefined1 *puStack_ac;
  undefined1 local_9c [12];
  undefined1 local_90 [4];
  undefined4 local_8c;
  uint local_78;
  undefined4 local_70;
  undefined1 local_68 [4];
  uint local_64;
  undefined4 local_54;
  uint local_50;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined2 local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08a6a;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    puStack_ac = (undefined1 *)0x0;
    local_b0 = &CText::RTTI_Type_Descriptor;
    local_b4 = &CContainerWnd::RTTI_Type_Descriptor;
    puStack_b8 = (undefined4 *)0x0;
    puStack_bc = (undefined1 *)0x7d5;
    uStack_c0 = 0x7c1b49;
    ExceptionList = &local_10;
    local_14 = param_1;
    puStack_bc = (undefined1 *)FUN_009c0700();
    uStack_c0 = 0x7c1b4f;
    iVar1 = ___RTDynamicCast();
    if (iVar1 == 0) {
      puStack_ac = (undefined1 *)0x7d5;
      local_b0 = (TypeDescriptor *)0xc9e4d8;
      local_b4 = (TypeDescriptor *)0x7c1b67;
      FUN_009bfc70();
    }
    else {
      local_2c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x18);
      local_70 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xc);
      puStack_ac = (undefined1 *)0xc4;
      local_b0 = (TypeDescriptor *)0x7c1b90;
      puVar2 = (undefined4 *)FUN_00401370();
      local_8 = 0;
      local_18 = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puStack_ac = (undefined1 *)0x7c1ba6;
        FUN_00991a40();
        *puVar2 = CWeekSelectMenu::vftable;
      }
      *(undefined4 **)(param_1 + 0xa4) = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        local_50 = 0xf;
        local_54 = 0;
        local_64 = local_64 & 0xffffff00;
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
        local_8._1_3_ = 0;
        iVar1 = 0;
        do {
          local_8._0_1_ = 2;
          local_b0 = (TypeDescriptor *)local_68;
          local_b4 = (TypeDescriptor *)0x7c1bff;
          puStack_ac = (undefined1 *)iVar1;
          FUN_007c2a10();
          puStack_ac = local_68;
          local_b0 = (TypeDescriptor *)0x7c1c0b;
          FUN_00500860();
          local_18 = &iStack_c8;
          local_b0 = (TypeDescriptor *)0xf;
          local_b4 = (TypeDescriptor *)0x0;
          local_c4 = local_c4 & 0xffffff00;
          puStack_ac = (undefined1 *)iVar1;
          FUN_004095b0(local_68,0,0xffffffff);
          iVar3 = FUN_007ba210(local_90);
          puStack_ac = (undefined1 *)0xffffffff;
          local_b0 = (TypeDescriptor *)0x0;
          local_8._0_1_ = 3;
          local_34 = 0xf;
          local_38 = 0;
          local_48 = local_48 & 0xffffff00;
          puStack_b8 = (undefined4 *)0x7c1c5b;
          local_b4 = (TypeDescriptor *)iVar3;
          FUN_004095b0();
          local_30 = *(undefined2 *)(iVar3 + 0x1c);
          puStack_ac = local_4c;
          local_b0 = (TypeDescriptor *)local_9c;
          local_8._0_1_ = 4;
          local_b4 = (TypeDescriptor *)0x7c1c80;
          FUN_007ba9e0();
          if (0xf < local_34) {
            puStack_ac = (undefined1 *)local_48;
                    /* WARNING: Subroutine does not return */
            local_b0 = (TypeDescriptor *)&UNK_007c1c93;
            FUN_004013b0();
          }
          local_34 = 0xf;
          local_38 = 0;
          local_48 = local_48 & 0xffffff00;
          local_8._0_1_ = 2;
          if (0xf < local_78) {
            puStack_ac = (undefined1 *)local_8c;
                    /* WARNING: Subroutine does not return */
            local_b0 = (TypeDescriptor *)&UNK_007c1cb8;
            FUN_004013b0();
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < 7);
        puStack_ac = local_28;
        local_b0 = (TypeDescriptor *)local_2c;
        local_b4 = (TypeDescriptor *)local_70;
        puStack_b8 = (undefined4 *)0x7c1ce6;
        (**(code **)(**(int **)(local_14 + 0xa4) + 0xb8))();
        if (local_24 != 0) {
          puStack_b8 = local_18;
          puStack_bc = local_28;
          uStack_c0 = local_20;
          local_c4 = local_24;
          iStack_c8 = 0x7c1cff;
          FUN_004fd590();
          iStack_c8 = local_24;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
        if (0xf < local_50) {
          puStack_b8 = (undefined4 *)local_64;
                    /* WARNING: Subroutine does not return */
          puStack_bc = &UNK_007c1d22;
          FUN_004013b0();
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007c1d40 @ 007c1d40 (181 bytes) ---

void __thiscall FUN_007c1d40(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int local_c;
  int local_8;
  
  FUN_00bb6eb0(&local_c,param_2);
  iVar1 = *(int *)(param_1 + 0x120);
  if ((local_c == 0) || (local_c != param_1 + 0x11c)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    *(undefined2 *)(param_1 + 300) = *(undefined2 *)(local_8 + 0x28);
    *(undefined2 *)(param_1 + 0x12e) = 1;
    (**(code **)(**(int **)(param_1 + 0xbc) + 0x38))(0);
    FUN_007c25a0();
    FUN_007c2b70();
    FUN_007c2ab0();
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    cVar2 = FUN_009bca80(*(int *)(param_1 + 0xa4),0);
    if (cVar2 != '\0') {
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
  }
  return;
}



// --- FUN_007c1e00 @ 007c1e00 (248 bytes) ---

void __thiscall FUN_007c1e00(int param_1,char param_2)

{
  int iVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  uint uVar5;
  short sVar6;
  
  if (*(int *)(param_1 + 0xa8) == 0) {
    uVar5 = *(uint *)(param_1 + 0x130);
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x134);
  }
  sVar3 = (short)(uVar5 / 0x14);
  sVar6 = sVar3 + 1;
  if (uVar5 == (uVar5 / 0x14) * 0x14) {
    sVar6 = sVar3;
  }
  sVar3 = *(short *)(param_1 + 0x12e);
  if (param_2 == '\0') {
    if (sVar3 == 1) {
      return;
    }
    sVar3 = sVar3 + -1;
  }
  else {
    if ((int)sVar6 < sVar3 + 1) {
      return;
    }
    sVar3 = sVar3 + 1;
  }
  *(short *)(param_1 + 0x12e) = sVar3;
  _param_2 = (int *)0x0;
  cVar2 = FUN_006d6e20(&param_2,0x7d4,"..\\NewRecommendEventsWnd.cpp");
  if (cVar2 != '\0') {
    iVar1 = *_param_2;
    uVar4 = FUN_004fea80("%hd/%hd",(int)*(short *)(param_1 + 0x12e),(int)sVar6,DAT_00d44290,1);
    (**(code **)(iVar1 + 0x48))(uVar4);
  }
  (**(code **)(**(int **)(param_1 + 0xbc) + 0x38))(0);
  FUN_007c25a0();
  FUN_007c2b70();
  FUN_007c2ab0();
  return;
}



// --- FUN_007c1f00 @ 007c1f00 (32 bytes) ---

void FUN_007c1f00(void)

{
  int iVar1;
  
  iVar1 = FUN_006bc060(0x95);
  if (iVar1 != 0) {
    FUN_007c1d40();
    return;
  }
  return;
}



// --- FUN_007c1f20 @ 007c1f20 (281 bytes) ---

undefined4 * __fastcall FUN_007c1f20(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08aa6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CNewRecommendedEventsWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x3e] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  iVar1 = FUN_009ef620();
  param_1[0x45] = iVar1;
  *(undefined1 *)(iVar1 + 0x19) = 1;
  *(undefined4 *)(param_1[0x45] + 4) = param_1[0x45];
  *(undefined4 *)param_1[0x45] = param_1[0x45];
  *(undefined4 *)(param_1[0x45] + 8) = param_1[0x45];
  param_1[0x46] = 0;
  local_8._0_1_ = 2;
  iVar1 = FUN_00bb6da0();
  param_1[0x48] = iVar1;
  *(undefined1 *)(iVar1 + 0x2d) = 1;
  *(undefined4 *)(param_1[0x48] + 4) = param_1[0x48];
  *(undefined4 *)param_1[0x48] = param_1[0x48];
  *(undefined4 *)(param_1[0x48] + 8) = param_1[0x48];
  param_1[0x49] = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  *(undefined2 *)(param_1 + 0x4b) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x12e) = 1;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  FUN_009c0290(0x95);
  FUN_009bf5a0();
  _memset(param_1 + 0x32,0,0x30);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007c2040 @ 007c2040 (406 bytes) ---

undefined4 __thiscall FUN_007c2040(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  switch(*param_2 + -0x3e9) {
  case 0:
    param_1[0x2a] = 0;
    piVar2 = (int *)FUN_006bc060(0xce);
    if ((piVar2 == (int *)0x0) || (cVar1 = FUN_009bf150(), cVar1 == '\0')) {
      piVar2 = (int *)FUN_006bc060(0xe2);
      if ((piVar2 != (int *)0x0) && (cVar1 = FUN_009bf150(), cVar1 != '\0')) {
        iVar4 = *param_1;
        uVar3 = (**(code **)(*piVar2 + 0x20))(0);
        (**(code **)(iVar4 + 0x1c))(uVar3);
        goto LAB_007c2154;
      }
      piVar2 = (int *)FUN_006bc060(0xe5);
      if ((piVar2 == (int *)0x0) || (cVar1 = FUN_009bf150(), cVar1 == '\0')) {
        FUN_009bfcb0();
        goto LAB_007c2154;
      }
    }
    iVar4 = *param_1;
    uVar3 = (**(code **)(*piVar2 + 0x20))(0);
    (**(code **)(iVar4 + 0x1c))(uVar3);
LAB_007c2154:
    (**(code **)(*param_1 + 0x5c))(1);
    iVar4 = FUN_00604210();
    *(undefined1 *)(iVar4 + 0x144a) = 0;
    FUN_007c1ad0();
    return 1;
  case 1:
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x5c))(0);
    }
    if ((param_1[0x29] != 0) && (cVar1 = FUN_009bca80(param_1[0x29],0), cVar1 != '\0')) {
      param_1[0x29] = 0;
    }
    break;
  case 3:
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      FUN_007c1ad0();
      return 1;
    }
    break;
  case 4:
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x95,&local_c);
      return 1;
    }
    param_2 = (int *)0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x95,&param_2);
    return 1;
  }
  return 1;
}



// --- FUN_007c21f0 @ 007c21f0 (776 bytes) ---

undefined4 __thiscall FUN_007c21f0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  iVar4 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar4 < 0x2329) {
    if (iVar4 == 9000) {
      if (*(int *)(param_1 + 0xa8) == 0) {
        *(undefined2 *)(param_1 + 300) = 0xffff;
        *(undefined2 *)(param_1 + 0x12e) = 1;
      }
      else {
        piVar3 = (int *)FUN_0060aa80();
        *(bool *)((int)piVar3 + 0x249) = *(int *)(*(int *)(param_1 + 0xc0) + 0x3c) != 0;
        (**(code **)(*piVar3 + 0x10))("client.ini");
      }
      local_8 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x95,&local_8);
      return 1;
    }
    switch(iVar4) {
    case 8000:
    case 0x1f43:
      local_10 = 0x3ea;
      local_c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x95,&local_10);
      return 1;
    case 0x1f41:
      local_24 = 0xd8;
      local_20 = 0x95;
      local_1c = 0x2cb3;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_24);
      return 1;
    case 0x1f44:
      FUN_007bd220(0x2c,0,1);
      return 1;
    case 0x1f45:
      FUN_007bd220(0xffffffd4,0,1);
      return 1;
    case 0x1f46:
      FUN_007bd220(0xc,1,1);
      return 1;
    case 0x1f47:
      FUN_007bd220(0xfffffff4,1,1);
      return 1;
    case 0x1f48:
      FUN_007c1e00(0);
      return 1;
    case 0x1f49:
      FUN_007c1e00(1);
      return 1;
    case 0x1f4a:
      if (*(int *)(param_1 + 0xa4) == 0) {
        FUN_007c1b00();
        return 1;
      }
      cVar2 = FUN_009bca80(*(int *)(param_1 + 0xa4),0);
      if (cVar2 == '\0') {
        return 1;
      }
      *(undefined4 *)(param_1 + 0xa4) = 0;
      return 1;
    case 0x1fa4:
      param_2 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xce,&param_2);
      local_18 = 0x3ea;
      local_14 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x95,&local_18);
      return 1;
    case 0x1fa5:
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined2 *)(param_1 + 0x12e) = 1;
      FUN_007c1ad0();
      return 1;
    case 0x1fa6:
      FUN_00638780(0,0);
      FUN_009c0f00(0);
      FUN_009c0fe0();
      return 1;
    case 0x1fa7:
      FUN_00638900();
      FUN_009c0f00(0);
      FUN_009c0fe0();
      return 1;
    }
  }
  else if (iVar4 == 14000) {
    FUN_007bf3b0();
    return 1;
  }
  iVar4 = iVar4 / 1000;
  if (((((iVar4 == 10) || (iVar4 == 0xb)) || (iVar4 == 0xc)) || (iVar4 == 0xd)) &&
     (iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(*(undefined4 *)(param_2 + 0x1c)), iVar4 != 0)) {
    *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(iVar1 + 0x1c);
    FUN_007c2ab0();
    return 1;
  }
  return 1;
}



// --- FUN_007c25a0 @ 007c25a0 (1136 bytes) ---

void __fastcall FUN_007c25a0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  FUN_009c0f00(param_1[0x2a] == 0);
  FUN_009c0f00(param_1[0x2a] == 1);
  FUN_009c0f00(param_1[0x2a] == 2);
  FUN_009c0fe0();
  FUN_009c0f00(param_1[0x2a] == 3);
  FUN_009c0fe0();
  FUN_009c0fe0();
  FUN_009c0fe0();
  local_8 = (int *)(**(code **)(*param_1 + 0x20))();
  if (param_1[1] != 0) {
    uVar8 = 0;
    pTVar7 = &CPicture::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(7);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\NewRecommendEventsWnd.cpp",7);
    }
    else {
      (**(code **)(*piVar4 + 0x38))(param_1[0x2a] == 0);
    }
  }
  if (param_1[1] != 0) {
    uVar8 = 0;
    pTVar7 = &CPicture::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(0x44c);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\NewRecommendEventsWnd.cpp",0x44c);
    }
    else {
      iVar1 = piVar4[2];
      if (iVar1 != 0) {
        iVar2 = param_1[0x2a];
        *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
        *(uint *)(iVar1 + 0x18) =
             *(int *)(iVar1 + 0x10) + (-(uint)(iVar2 != 0) & 0xffffffec) + 0x13e;
      }
      local_14 = (-(uint)(param_1[0x2a] != 0) & 0x16) + 0x42 + local_8[1];
      local_18 = *local_8 + 0x101;
      (**(code **)(*piVar4 + 0x10))(&local_18);
    }
  }
  if (param_1[1] != 0) {
    uVar8 = 0;
    pTVar7 = &CPicture::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(8);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\NewRecommendEventsWnd.cpp",8);
    }
    else {
      (**(code **)(*piVar4 + 0x38))(param_1[0x2a] == 0);
    }
  }
  if (param_1[1] != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(0x7d2);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\NewRecommendEventsWnd.cpp",0x7d2);
    }
    else {
      (**(code **)(*piVar4 + 0x38))(param_1[0x2a] == 1);
    }
  }
  if (param_1[1] != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(0x7d3);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\NewRecommendEventsWnd.cpp",0x7d3);
    }
    else {
      (**(code **)(*piVar4 + 0x38))(param_1[0x2a] == 1);
    }
  }
  if (param_1[1] != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(0x7d5);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\NewRecommendEventsWnd.cpp",0x7d5);
    }
    else {
      (**(code **)(*piVar4 + 0x38))(param_1[0x2a] == 0);
    }
  }
  if (param_1[1] != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(0x1f4a);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\NewRecommendEventsWnd.cpp",0x1f4a);
    }
    else {
      (**(code **)(*piVar4 + 0x38))(param_1[0x2a] == 0);
    }
  }
  if (param_1[1] != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(0x1f46);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\NewRecommendEventsWnd.cpp",0x1f46);
    }
    else {
      local_14 = (-(uint)(param_1[0x2a] != 0) & 0x1a) + 0x3d + local_8[1];
      local_18 = *local_8 + 0x1fa;
      (**(code **)(*piVar4 + 0x10))(&local_18);
      (**(code **)(*piVar4 + 0x38))(1);
    }
  }
  iVar1 = *(int *)(param_1[0x38] + 8);
  if (iVar1 != 0) {
    iVar2 = param_1[0x2a];
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
    *(uint *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x10) + (-(uint)(iVar2 != 0) & 0xffffffe5) + 0x133;
  }
  local_c = 0x48;
  if (param_1[0x2a] != 0) {
    local_c = 99;
  }
  local_10 = *local_8 + 0x1fb;
  local_c = local_c + local_8[1];
  (**(code **)(*(int *)param_1[0x38] + 0x10))(&local_10);
  return;
}



// --- FUN_007c2a10 @ 007c2a10 (114 bytes) ---

void FUN_007c2a10(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0:
    uVar1 = 0x2653;
    break;
  case 1:
    uVar1 = 0x264d;
    break;
  case 2:
    uVar1 = 0x264e;
    break;
  case 3:
    uVar1 = 0x264f;
    break;
  case 4:
    uVar1 = 0x2650;
    break;
  case 5:
    uVar1 = 0x2651;
    break;
  case 6:
    uVar1 = 0x2652;
    break;
  case 7:
    uVar1 = 0x2654;
    break;
  case 8:
    uVar1 = 0x2655;
    break;
  case 0xffff:
    uVar1 = 0x2cb2;
    break;
  default:
    goto switchD_007c2a1f_default;
  }
  uVar1 = FUN_005f96d0(uVar1);
  FUN_005000d0(uVar1);
switchD_007c2a1f_default:
  return;
}



// --- FUN_007c2ab0 @ 007c2ab0 (186 bytes) ---

void __fastcall FUN_007c2ab0(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_007bd0d0(1);
  if (*(int *)(param_1 + 0xa8) == 0) {
    FUN_007be120();
  }
  else {
    FUN_007bfe90();
  }
  iVar2 = *(int *)(param_1 + 0xec) / 0xc + 1;
  FUN_009d3f70(0);
  iVar1 = FUN_009d4140();
  if (iVar2 < iVar1) {
    iVar2 = FUN_009d4140();
  }
  FUN_009d3f30(iVar2);
  iVar2 = FUN_009d40b0();
  iVar1 = FUN_009d4140();
  *(int *)(param_1 + 0xf4) = iVar2 - iVar1;
  FUN_009d3fb0(*(undefined4 *)(param_1 + 0xf0));
  FUN_009d42e0();
  FUN_007bd190(1);
  return;
}



// --- FUN_007c2b70 @ 007c2b70 (288 bytes) ---

void __fastcall FUN_007c2b70(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_007bd0d0(0);
  FUN_007bd0d0(1);
  if (*(int *)(param_1 + 0xa8) == 0) {
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d1,0x2cb1,"..\\NewRecommendEventsWnd.cpp");
    FUN_007c1430();
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x38))(0);
  }
  else {
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d1,0x2bb0,"..\\NewRecommendEventsWnd.cpp");
    iVar2 = FUN_0060aa80();
    FUN_009c0f00(*(char *)(iVar2 + 0x249) != '\0');
    FUN_007bf750();
  }
  iVar2 = *(int *)(param_1 + 0xd4) / 0x2c;
  FUN_009d3f70(0);
  iVar1 = FUN_009d4140();
  if (iVar2 < iVar1) {
    iVar2 = FUN_009d4140();
  }
  FUN_009d3f30(iVar2);
  iVar2 = FUN_009d40b0();
  iVar1 = FUN_009d4140();
  *(int *)(param_1 + 0xdc) = iVar2 - iVar1;
  FUN_009d3fb0(*(undefined4 *)(param_1 + 0xd8));
  FUN_009d42e0();
  FUN_007bd190(0);
  return;
}



// --- FUN_007c2c90 @ 007c2c90 (30 bytes) ---

undefined4 __thiscall FUN_007c2c90(undefined4 param_1,byte param_2)

{
  FUN_007c1640();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007c2cc0 @ 007c2cc0 (127 bytes) ---

undefined4 * __fastcall FUN_007c2cc0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08ab8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CRecommendedEventsWnd::vftable;
  FUN_009c0290(0x90);
  FUN_009bf5a0();
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x38] = 0;
  _memset(param_1 + 0x2c,0,0x30);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007c2d50 @ 007c2d50 (3 bytes) ---

void FUN_007c2d50(void)

{
  return;
}



// --- FUN_007c2d60 @ 007c2d60 (54 bytes) ---

undefined4 FUN_007c2d60(int param_1,undefined4 *param_2)

{
  if (param_1 == 0x3a9d) {
    *param_2 = 4;
    return 1;
  }
  if (param_1 != 0x3a9f) {
    return 0;
  }
  *param_2 = 2;
  return 1;
}



// --- FUN_007c2da0 @ 007c2da0 (67 bytes) ---

int FUN_007c2da0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_00604210();
  if ((iVar1 != 0) && (param_1 != 0)) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 8))(*(undefined1 *)(iVar1 + 0x1c));
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 100) * *(int *)(param_1 + 0x90);
    }
    return iVar2;
  }
  return 0;
}



// --- FUN_007c2df0 @ 007c2df0 (67 bytes) ---

int FUN_007c2df0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_00604210();
  if ((iVar1 != 0) && (param_1 != 0)) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 8))(*(undefined1 *)(iVar1 + 0x1c));
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 100) * *(int *)(param_1 + 0x94);
    }
    return iVar2;
  }
  return 0;
}



// --- FUN_007c2e40 @ 007c2e40 (206 bytes) ---

void __thiscall FUN_007c2e40(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_2 == 0) {
    iVar3 = *(int *)(param_1 + 0xbc) / 0x2c;
  }
  else if (param_2 == 1) {
    iVar3 = *(int *)(param_1 + 0xd4) / 0xc + 1;
  }
  FUN_009d3f70(0);
  iVar2 = FUN_009d4140();
  if (iVar3 < iVar2) {
    iVar3 = FUN_009d4140();
  }
  FUN_009d3f30(iVar3);
  iVar3 = FUN_009d40b0();
  iVar2 = FUN_009d4140();
  uVar1 = *(undefined4 *)(param_1 + (param_2 * 3 + 0x18) * 8);
  *(int *)(param_1 + param_2 * 0x18 + 0xc4) = iVar3 - iVar2;
  FUN_009d3fb0(uVar1);
  FUN_009d42e0();
  return;
}



// --- FUN_007c2f10 @ 007c2f10 (279 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_007c2f10(int param_1)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar3 = FUN_00604210();
  if ((iVar3 != 0) && (param_1 != 0)) {
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 8))(*(char *)(iVar3 + 0x1c) + '\x01');
    if (iVar4 != 0) {
      if (0 < *(int *)(iVar3 + 0xe0)) {
        uVar1 = *(uint *)(iVar4 + 0x9c);
        uVar2 = *(ulonglong *)(iVar4 + 0x98);
        iVar3 = FUN_007c2da0(param_1);
        fVar5 = (float10)iVar3;
        if (iVar3 < 0) {
          fVar5 = fVar5 + (float10)_DAT_00c48174;
        }
        return (fVar5 / (-(float10)(longlong)(((ulonglong)uVar1 & 0x80000000) << 0x20) +
                        (float10)(uVar2 & 0x7fffffffffffffff))) * (float10)_DAT_00c49f78;
      }
      uVar1 = *(uint *)(iVar4 + 0xc);
      uVar2 = *(ulonglong *)(iVar4 + 8);
      iVar3 = FUN_007c2da0(param_1);
      fVar5 = (float10)iVar3;
      if (iVar3 < 0) {
        fVar5 = fVar5 + (float10)_DAT_00c48174;
      }
      return (fVar5 / (-(float10)(longlong)(((ulonglong)uVar1 & 0x80000000) << 0x20) +
                      (float10)(uVar2 & 0x7fffffffffffffff))) * (float10)_DAT_00c49f78;
    }
  }
  return (float10)0.0 * (float10)_DAT_00c49f78;
}



// --- FUN_007c3030 @ 007c3030 (103 bytes) ---

undefined4 __thiscall
FUN_007c3030(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,int param_5)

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
    if (iVar2 != 0) {
      *param_2 = 1;
      *(undefined4 *)(param_5 + 0x40) = *(undefined4 *)(iVar2 + 0x1c);
      return 1;
    }
    FUN_009bfc70("..\\RecommendEventsWnd.cpp",param_3);
  }
  return 0;
}



// --- FUN_007c30a0 @ 007c30a0 (104 bytes) ---

undefined4 __thiscall
FUN_007c30a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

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
    if (iVar2 != 0) {
      *(undefined4 *)(param_5 + 0x40) = *(undefined4 *)(iVar2 + 0x1c);
      *(undefined4 *)(param_5 + 0x48) = 0;
      return 1;
    }
    FUN_009bfc70("..\\RecommendEventsWnd.cpp",param_3);
  }
  return 0;
}



// --- FUN_007c3110 @ 007c3110 (702 bytes) ---

byte __thiscall FUN_007c3110(int *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  bool bVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  undefined4 uVar17;
  int local_c;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],2000,0x2baf,"..\\RecommendEventsWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x7d1,0x2bb0,"..\\RecommendEventsWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x1f43,0x128,"..\\RecommendEventsWnd.cpp");
  bVar5 = FUN_006e3de0(param_1 + 0x29,0x1f42,"..\\RecommendEventsWnd.cpp");
  bVar6 = FUN_006e3de0(param_1 + 0x2a,9000,"..\\RecommendEventsWnd.cpp");
  bVar7 = FUN_006d6e80(param_1 + 0x2b,0x44e,"..\\RecommendEventsWnd.cpp");
  bVar7 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7;
  if (bVar7 != 0) {
    iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar10 + 0x18) < 0x10) {
      iVar10 = iVar10 + 4;
    }
    else {
      iVar10 = *(int *)(iVar10 + 4);
    }
    FUN_009c15e0(iVar10);
    FUN_009c0f00(3);
    (**(code **)(*(int *)param_1[0x29] + 0x38))(0);
    iVar10 = FUN_0060aa80();
    FUN_009c0f00(*(char *)(iVar10 + 0x249) != '\0');
    (**(code **)(*(int *)param_1[0x2b] + 0x38))(0);
  }
  local_8 = 7000;
  param_2 = 0x3e9;
  piVar12 = param_1 + 0x2d;
  local_c = 2;
  do {
    if (param_1[1] == 0) {
      bVar13 = false;
    }
    else {
      uVar17 = 0;
      pTVar16 = &CTrackBar::RTTI_Type_Descriptor;
      pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar14 = 0;
      uVar11 = FUN_009c0700(local_8);
      iVar10 = ___RTDynamicCast(uVar11,uVar14,pTVar15,pTVar16,uVar17);
      piVar12[-1] = iVar10;
      if (iVar10 == 0) {
        FUN_009bfc70("..\\RecommendEventsWnd.cpp",local_8);
      }
      bVar13 = piVar12[-1] != 0;
    }
    if (param_1[1] == 0) {
      bVar8 = false;
    }
    else {
      uVar17 = 0;
      pTVar16 = &CPicture::RTTI_Type_Descriptor;
      pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar14 = 0;
      uVar11 = FUN_009c0700(param_2 + -1);
      iVar10 = ___RTDynamicCast(uVar11,uVar14,pTVar15,pTVar16,uVar17);
      *piVar12 = iVar10;
      if (iVar10 == 0) {
        FUN_009bfc70("..\\RecommendEventsWnd.cpp",param_2 + -1);
      }
      bVar8 = *piVar12 != 0;
    }
    if (param_1[1] == 0) {
      bVar9 = false;
    }
    else {
      uVar17 = 0;
      pTVar16 = &CPicture::RTTI_Type_Descriptor;
      pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar14 = 0;
      uVar11 = FUN_009c0700(param_2);
      iVar10 = ___RTDynamicCast(uVar11,uVar14,pTVar15,pTVar16,uVar17);
      piVar12[1] = iVar10;
      if (iVar10 == 0) {
        FUN_009bfc70("..\\RecommendEventsWnd.cpp",param_2);
      }
      bVar9 = piVar12[1] != 0;
    }
    param_2 = param_2 + 100;
    bVar7 = bVar7 & bVar13 & bVar8 & bVar9;
    local_8 = local_8 + 1;
    piVar12 = piVar12 + 6;
    local_c = local_c + -1;
  } while (local_c != 0);
  if (bVar7 != 0) {
    FUN_009d4070((*(int *)(*(int *)(param_1[0x2e] + 8) + 0x18) -
                 *(int *)(*(int *)(param_1[0x2e] + 8) + 0x10)) / 0x2c);
    FUN_009d4070((*(int *)(*(int *)(param_1[0x34] + 8) + 0x18) -
                 *(int *)(*(int *)(param_1[0x34] + 8) + 0x10)) / 0xc);
  }
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar7;
}



// --- FUN_007c33d0 @ 007c33d0 (70 bytes) ---

uint FUN_007c33d0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  
  if (param_3 == *(uint *)(param_4 + 4)) {
    if (param_3 == 2) {
      uVar1 = FUN_007c30a0(param_1,param_2,2,param_4);
      return uVar1;
    }
    param_3 = param_3 - 4;
    if (param_3 == 0) {
      uVar1 = FUN_007c3030(param_1,param_2,4,param_4);
      return uVar1;
    }
  }
  return param_3 & 0xffffff00;
}



// --- FUN_007c3420 @ 007c3420 (177 bytes) ---

void __thiscall FUN_007c3420(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar4 = param_1 + param_2 * 0x18;
  iVar1 = *(int *)(*(int *)(param_1 + 0xb4 + param_2 * 0x18) + 8);
  local_c = *(undefined4 *)(iVar1 + 0x10);
  local_10 = *(undefined4 *)(iVar1 + 0xc);
  local_8 = iVar4;
  (**(code **)(**(int **)(iVar4 + 0xb8) + 0x10))(&local_10);
  if (param_2 == 0) {
    uVar3 = 0;
    while( true ) {
      iVar1 = *(int *)(param_1 + 0xb8);
      iVar2 = *(int *)(iVar1 + 0x30);
      iVar4 = local_8;
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar3)) break;
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_009c0c40();
      uVar3 = uVar3 + 1;
    }
  }
  FUN_009c0c40();
  *(undefined4 *)(iVar4 + 0xbc) = 0;
  *(undefined4 *)(param_1 + (param_2 * 3 + 0x18) * 8) = 0;
  return;
}



// --- FUN_007c34e0 @ 007c34e0 (132 bytes) ---

void __thiscall FUN_007c34e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  param_1 = param_1 + param_2 * 0x18;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0xb8);
    iVar2 = *(int *)(iVar1 + 0x30);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar4)) break;
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    piVar3 = *(int **)(*(int *)(iVar1 + 0x30) + uVar4 * 4);
    iVar1 = *(int *)(*(int *)(param_1 + 0xb4) + 8);
    if ((*(int *)(piVar3[2] + 0x10) < *(int *)(iVar1 + 0x10)) ||
       (*(int *)(iVar1 + 0x18) < *(int *)(piVar3[2] + 0x18))) {
      (**(code **)(*piVar3 + 0x38))(0);
      uVar4 = uVar4 + 1;
    }
    else {
      (**(code **)(*piVar3 + 0x38))(1);
      uVar4 = uVar4 + 1;
    }
  }
  return;
}



// --- FUN_007c3570 @ 007c3570 (310 bytes) ---

void __thiscall FUN_007c3570(int param_1,short param_2,int param_3)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (((-1 < param_2) ||
      (*(int *)(param_1 + (param_3 * 3 + 0x18) * 8) < *(int *)(param_1 + 0xc4 + param_3 * 0x18))) &&
     ((local_8 = param_1, param_2 < 1 ||
      (iVar3 = FUN_009d40e0(), *(int *)(param_1 + (param_3 * 3 + 0x18) * 8) != iVar3)))) {
    piVar1 = (int *)(param_1 + (param_3 * 3 + 0x18) * 8);
    param_1 = param_1 + param_3 * 0x18;
    iVar4 = *piVar1 - (int)param_2 / (int)((-(uint)(param_3 != 0) & 0xffffffe0) + 0x2c);
    iVar3 = *(int *)(param_1 + 0xc4);
    if (iVar3 < iVar4) {
      param_2 = ((short)*piVar1 - (short)iVar3) * ((-(ushort)(param_3 != 0) & 0xffe0) + 0x2c);
      *piVar1 = iVar3;
    }
    else {
      iVar3 = FUN_009d40e0();
      if (iVar4 < iVar3) {
        sVar2 = FUN_009d40e0();
        param_2 = ((short)*piVar1 - sVar2) * ((-(ushort)(param_3 != 0) & 0xffe0) + 0x2c);
        iVar3 = FUN_009d40e0();
        *piVar1 = iVar3;
      }
      else {
        *piVar1 = iVar4;
      }
    }
    FUN_009d3fb0(*piVar1);
    FUN_009d42e0();
    local_c = (int)param_2;
    local_10 = 0;
    (**(code **)(**(int **)(param_1 + 0xb8) + 0xc))(&local_10);
    FUN_007c34e0(param_3);
  }
  return;
}



// --- FUN_007c36b0 @ 007c36b0 (133 bytes) ---

void __thiscall FUN_007c36b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_c;
  int local_8;
  
  if (param_3 < 0) {
    param_3 = 0;
  }
  iVar2 = *(int *)(param_1 + 0xc4 + param_2 * 0x18);
  iVar1 = param_1 + param_2 * 0x18;
  if (iVar2 < param_3) {
    param_3 = iVar2;
  }
  piVar3 = *(int **)(iVar1 + 0xb8);
  local_c = *(undefined4 *)(piVar3[2] + 0xc);
  local_8 = *(int *)(*(int *)(*(int *)(iVar1 + 0xb4) + 8) + 0x10) -
            ((-(uint)(param_2 != 0) & 0xffffffe0) + 0x2c) * param_3;
  (**(code **)(*piVar3 + 0x10))(&local_c);
  *(int *)(param_1 + (param_2 * 3 + 0x18) * 8) = param_3;
  FUN_007c34e0(param_2);
  return;
}



// --- FUN_007c3740 @ 007c3740 (168 bytes) ---

undefined4 __thiscall FUN_007c3740(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  iVar2 = iVar1 / 1000;
  if ((((iVar2 == 10) || (iVar2 == 0xb)) || (iVar2 == 0xc)) || (iVar2 == 0xd)) {
    FUN_007c3570(((param_2 < 1) - 1 & 0x58) - 0x2c,0,1);
  }
  else if (((((iVar1 == 0x44c) || (iVar1 == 0x44d)) ||
            ((iVar2 == 0xe || ((iVar2 == 0xf || (iVar2 == 0x10)))))) || (iVar2 == 0x11)) ||
          (iVar1 == 0x44e)) {
    FUN_007c3570(param_2 * 0xc,1,1);
    return 1;
  }
  return 1;
}



// --- FUN_007c37f0 @ 007c37f0 (81 bytes) ---

undefined1 FUN_007c37f0(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_009bf150();
  if (cVar2 == '\0') {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 == 7000) {
    FUN_007c36b0(0,param_2);
  }
  else if (iVar1 == 0x1b59) {
    FUN_007c36b0(1,param_2);
    return 1;
  }
  return 1;
}



// --- FUN_007c3850 @ 007c3850 (255 bytes) ---

int * FUN_007c3850(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,int param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08ad8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(param_7);
  iVar2 = 0;
  piVar3 = (int *)0x0;
  iVar1 = FUN_00401370(0xa8);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = 0x10000001;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar2 + 0xc) = *param_2;
    *(undefined4 *)(iVar2 + 0x10) = param_2[1];
    *(undefined4 *)(iVar2 + 0x14) = param_2[2];
    *(undefined4 *)(iVar2 + 0x18) = param_2[3];
    FUN_009d79b0(param_4);
    *(undefined4 *)(iVar2 + 4) = param_5;
    iVar1 = FUN_00401370(0x40);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009d08d0(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar2);
      piVar3[7] = param_6;
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_007c3950 @ 007c3950 (291 bytes) ---

int * FUN_007c3950(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08af8;
  local_10 = ExceptionList;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(200);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = 0x20001;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar1 + 0xc) = *param_2;
    *(undefined4 *)(iVar1 + 0x10) = param_2[1];
    *(undefined4 *)(iVar1 + 0x14) = param_2[2];
    *(undefined4 *)(iVar1 + 0x18) = param_2[3];
    *(undefined4 *)(iVar1 + 4) = param_6;
    *(undefined4 *)(iVar1 + 0x90) = 1;
    *(undefined4 *)(iVar1 + 0x8c) = 0xffffff;
    FUN_009d79b0(param_4);
    FUN_009d79b0(param_4);
    FUN_009d79b0(param_5);
    FUN_009d79b0(param_4);
    iVar2 = FUN_00401370(0x54);
    local_8 = 1;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009c0e60(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar1);
      piVar3[7] = param_7;
    }
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_007c3a80 @ 007c3a80 (265 bytes) ---

int * FUN_007c3a80(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,int param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08b18;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(param_7);
  iVar2 = 0;
  piVar3 = (int *)0x0;
  iVar1 = FUN_00401370(0x94);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_009d7a40();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = 0x20000001;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar2 + 0xc) = *param_2;
    *(undefined4 *)(iVar2 + 0x10) = param_2[1];
    *(undefined4 *)(iVar2 + 0x14) = param_2[2];
    *(undefined4 *)(iVar2 + 0x18) = param_2[3];
    FUN_009d79b0(param_4);
    *(undefined4 *)(iVar2 + 4) = param_5;
    iVar1 = FUN_00401370(0x90);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009c16d0(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar2);
      piVar3[7] = param_6;
      FUN_009c2810();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_007c3b90 @ 007c3b90 (89 bytes) ---

int FUN_007c3b90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  
  iVar1 = FUN_007c3a80(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  if (iVar1 != 0) {
    if (1 < (ushort)param_8) {
      FUN_009c39f0(param_8,0xffffff,0);
    }
    FUN_009c3c50(param_5,0,0);
  }
  return iVar1;
}



// --- FUN_007c3bf0 @ 007c3bf0 (121 bytes) ---

void FUN_007c3bf0(void)

{
  char cVar1;
  char *pcVar2;
  float10 fVar3;
  char local_104 [256];
  
  local_104[0] = '\0';
  _memset(local_104 + 1,0,0xff);
  fVar3 = (float10)FUN_007c2f10();
  FUN_007b9f70(local_104,"%4.2f%%",(double)fVar3);
  pcVar2 = local_104;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0();
  return;
}



