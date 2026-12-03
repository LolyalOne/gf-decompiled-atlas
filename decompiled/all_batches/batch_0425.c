// === GrandFantasia.exe FULL DECOMPILE batch_0425.c (funcs 16961..17000 / 52225) ===

// --- FUN_0086a510 @ 0086a510 (151 bytes) ---

undefined4 __fastcall FUN_0086a510(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = FUN_00604210();
  if ((((*(int *)(iVar2 + 8) != 0) &&
       (piVar3 = (int *)FUN_00604250(*(undefined4 *)(param_1 + 0xe0)), piVar3 != (int *)0x0)) &&
      (iVar2 = (**(code **)(*piVar3 + 4))(), iVar2 == 0x13)) &&
     (((*(int *)(param_1 + 0x104) == 10 && (iVar2 = FUN_006299b0(piVar3), iVar2 != 0)) &&
      (cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0xf7), cVar1 != '\0')))) {
    local_8 = FUN_006b6da0();
    local_c = 0x19d;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf7,&local_c);
  }
  return 1;
}



// --- FUN_0086a5b0 @ 0086a5b0 (317 bytes) ---

undefined4 __fastcall FUN_0086a5b0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 8) == 0) {
    return 1;
  }
  piVar3 = (int *)FUN_00604250(*(undefined4 *)(param_1 + 0xe0));
  if (piVar3 == (int *)0x0) {
    return 1;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  if (*(short *)(iVar2 + 0x2d2) == 3) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar1 = FUN_00624320();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  iVar2 = (**(code **)(*piVar3 + 4))();
  if (iVar2 == 7) {
    FUN_006d23b0(1,*(undefined4 *)(param_1 + 0xe0),param_1 + 0xe4,0,0,0,0xffffffff);
  }
  iVar2 = (**(code **)(*piVar3 + 4))();
  if ((iVar2 == 0x13) && (cVar1 = (**(code **)(*piVar3 + 100))(), cVar1 != '\0')) {
    uVar5 = *(undefined4 *)(param_1 + 0xe0);
    uVar4 = 10;
  }
  else {
    iVar2 = (**(code **)(*piVar3 + 4))();
    if (iVar2 != 0x13) goto LAB_0086a6b8;
    uVar5 = *(undefined4 *)(param_1 + 0xe0);
    uVar4 = 0x14;
  }
  FUN_006d23b0(uVar4,uVar5,param_1 + 0xe4,0,0,0,0xffffffff);
LAB_0086a6b8:
  iVar2 = (**(code **)(*piVar3 + 4))();
  if (iVar2 == 0x33) {
    FUN_006d23b0(0x14,*(undefined4 *)(param_1 + 0xe0),param_1 + 0xe4,0,0,0,0xffffffff);
  }
  return 1;
}



// --- FUN_0086a6f0 @ 0086a6f0 (102 bytes) ---

void __thiscall FUN_0086a6f0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if ((*(int *)(param_1 + 0xcc) != 0) && (param_2 != 0)) {
    piVar1 = (int *)FUN_0045b650(8);
    if (piVar1 != (int *)0x0) {
      for (puVar2 = (undefined4 *)(**(code **)(*piVar1 + 8))();
          (puVar2 != (undefined4 *)0x0 && (puVar2 != &DAT_00d6f9bc));
          puVar2 = (undefined4 *)puVar2[1]) {
      }
    }
    FUN_0047b5a0(param_2);
    FUN_0045b9f0();
  }
  return;
}



// --- FUN_0086a760 @ 0086a760 (349 bytes) ---

undefined2 __thiscall FUN_0086a760(int param_1,int *param_2)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar4 = FUN_006b6ca0(param_2);
  if (((iVar4 == 0) || (param_2 == (int *)0x0)) ||
     (bVar2 = (**(code **)(*param_2 + 4))(), (bVar2 & 0x13) != 0x13)) {
    return 0;
  }
  if (*(int *)(iVar4 + 0x44) == 4) {
    return 4;
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x14))(*(undefined4 *)(iVar4 + 0xd4));
  if (((iVar5 == 0) || (*(char *)(iVar5 + 6) == '\0')) ||
     (cVar3 = (**(code **)(*param_2 + 0x60))(), cVar3 == '\0')) {
    uVar6 = 0xffff;
  }
  else {
    uVar6 = 0xff;
  }
  FUN_009cc260(uVar6);
  if (param_2[0x3b] < 1) {
    iVar5 = *(int *)(iVar4 + 0xdc);
    if (iVar5 != 3) {
      if (iVar5 == 4) {
        FUN_005ef690();
        iVar5 = FUN_00603a70();
        if (*(short *)(iVar5 + 0x2d2) != 2) {
          FUN_005ef690();
          iVar5 = FUN_00603a70();
          sVar1 = *(short *)(iVar5 + 0x2d6);
LAB_0086a84c:
          if (sVar1 != 0) {
            uVar6 = 0xff;
            goto LAB_0086a89a;
          }
        }
      }
      else {
        if (iVar5 != 5) goto LAB_0086a89f;
        FUN_005ef690();
        iVar5 = FUN_00603a70();
        if (*(short *)(iVar5 + 0x2d2) != 1) {
          FUN_005ef690();
          iVar5 = FUN_00603a70();
          sVar1 = *(short *)(iVar5 + 0x2d6) + -1;
          goto LAB_0086a84c;
        }
      }
    }
LAB_0086a895:
    uVar6 = 0xffffff;
  }
  else {
    cVar3 = (**(code **)(*param_2 + 0x60))();
    if (cVar3 == '\0') goto LAB_0086a895;
    uVar6 = 0xff;
  }
LAB_0086a89a:
  FUN_009cc260(uVar6);
LAB_0086a89f:
  FUN_006d1cb0(*(undefined4 *)(param_1 + 200),*(undefined4 *)(iVar4 + 0x48));
  return *(undefined2 *)(iVar4 + 0x44);
}



// --- FUN_0086a8c0 @ 0086a8c0 (345 bytes) ---

undefined4 __fastcall FUN_0086a8c0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f117;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00401370(0x6c);
  iVar3 = 0;
  local_8 = 0;
  if (local_14 != 0) {
    iVar3 = FUN_009d7f60(0xffffffff);
  }
  local_8 = 0xffffffff;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0xc) + 0x40;
    *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x10) + 0x40;
    local_14 = FUN_00401370(0x3c);
    local_8 = 1;
    if (local_14 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_009c0d00(param_1);
    }
    local_8 = 0xffffffff;
    *(int **)(param_1 + 0xcc) = piVar2;
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x30))(iVar3);
      if (cVar1 != '\0') {
        local_14 = FUN_004d95b0(0x38);
        local_8 = 2;
        if (local_14 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_004608b0();
        }
        local_8 = 0xffffffff;
        if (iVar3 != 0) {
          FUN_0045c070(iVar3);
          FUN_0047ca90(0,0,0,0,0x3f800000,0x3f800000);
          local_18 = 0x14;
          local_14 = 0xb;
          (**(code **)(**(int **)(param_1 + 0xcc) + 0xc))(&local_18);
          FUN_009c0d50(*(undefined4 *)(param_1 + 0xcc),1);
        }
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0086aa20 @ 0086aa20 (237 bytes) ---

undefined4 * __fastcall FUN_0086aa20(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f137;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CTargetWnd::vftable;
  *(undefined2 *)(param_1 + 0x29) = 0;
  *(undefined2 *)((int)param_1 + 0xa6) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3f] = 0xf;
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  local_8 = 1;
  *(undefined1 *)(param_1 + 0x40) = 0;
  param_1[0x41] = 0xffffffff;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  FUN_009c0290(8);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0086ab10 @ 0086ab10 (68 bytes) ---

void __fastcall FUN_0086ab10(undefined4 *param_1)

{
  *param_1 = CTargetWnd::vftable;
  if (0xf < (uint)param_1[0x3f]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3a]);
  }
  param_1[0x3f] = 0xf;
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_0086ab60 @ 0086ab60 (1191 bytes) ---

byte __thiscall FUN_0086ab60(int *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  DWORD DVar2;
  char cVar3;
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
  int *piVar17;
  undefined4 uVar18;
  int iVar19;
  DWORD DVar20;
  DWORD DVar21;
  int iVar22;
  undefined4 uVar23;
  TypeDescriptor *pTVar24;
  TypeDescriptor *pTVar25;
  undefined4 uVar26;
  int local_20;
  uint local_1c;
  DWORD local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f161;
  local_10 = ExceptionList;
  bVar16 = 1;
  ExceptionList = &local_10;
  cVar3 = FUN_009c0090(param_2);
  if (cVar3 != '\0') {
    FUN_0086a8c0();
    bVar4 = FUN_006d6dc0(param_1 + 0x2a,3000,"..\\TargetWnd.cpp");
    bVar5 = FUN_006d6dc0(param_1 + 0x2b,0xbc2,"..\\TargetWnd.cpp");
    bVar6 = FUN_006d6dc0(param_1 + 0x2c,0xbcc,"..\\TargetWnd.cpp");
    bVar7 = FUN_006d6e20(param_1 + 0x2e,2000,"..\\TargetWnd.cpp");
    bVar8 = FUN_006d6e20(param_1 + 0x2f,0x7da,"..\\TargetWnd.cpp");
    bVar9 = FUN_006d6e80(param_1 + 0x2d,0x3fc,"..\\TargetWnd.cpp");
    bVar10 = FUN_006d6e20(param_1 + 0x30,0x7e4,"..\\TargetWnd.cpp");
    bVar11 = FUN_006d6e80(param_1 + 0x31,1000,"..\\TargetWnd.cpp");
    bVar12 = FUN_006d6e80(param_1 + 0x32,0xfaa,"..\\TargetWnd.cpp");
    bVar13 = FUN_006d6e20(param_1 + 0x34,0xc1c,"..\\TargetWnd.cpp");
    bVar14 = FUN_006d6e20(param_1 + 0x35,0xc80,"..\\TargetWnd.cpp");
    bVar15 = FUN_006d6e20(param_1 + 0x36,0xce4,"..\\TargetWnd.cpp");
    bVar16 = FUN_006d6e80(param_1 + 0x37,0xfab,"..\\TargetWnd.cpp");
    bVar16 = bVar4 & 1 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 & bVar13 &
             bVar14 & bVar15 & bVar16;
    if (bVar16 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    FUN_009bf470(0,0);
    FUN_009bf470(1,0);
    (**(code **)(*param_1 + 0x5c))(0);
    piVar17 = (int *)(**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x18))(DAT_00d779c4 / 2 - (piVar17[2] - *piVar17) / 2,0xfffffffb,0);
    local_14 = 0x1fa5;
    iVar22 = 0;
    do {
      if (param_1[1] != 0) {
        uVar26 = 0;
        pTVar25 = &CSlot::RTTI_Type_Descriptor;
        pTVar24 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar23 = 0;
        uVar18 = FUN_009c0700(local_14);
        piVar17 = (int *)___RTDynamicCast(uVar18,uVar23,pTVar24,pTVar25,uVar26);
        if (piVar17 == (int *)0x0) {
          FUN_009bfc70("..\\TargetWnd.cpp",local_14);
        }
        else {
          local_20 = *(int *)(*(int *)(param_1[0x2d] + 8) + 0xc) + iVar22;
          local_1c = *(int *)(*(int *)(param_1[0x2d] + 8) + 0x10) + 8;
          (**(code **)(*piVar17 + 0x10))(&local_20);
        }
      }
      local_14 = local_14 + 1;
      iVar22 = iVar22 + 0x10;
    } while (iVar22 < 0x91);
    FUN_009ecf20(0x10);
    local_14 = FUN_00455150("target01.dds");
    local_8 = 0;
    iVar19 = FUN_009bbd10(&local_14,1);
    iVar22 = local_14;
    param_1[0x42] = iVar19;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      local_1c = (uint)*(ushort *)(local_14 + -2);
      piVar17 = (int *)(local_14 + -8);
      LOCK();
      iVar19 = *piVar17;
      *piVar17 = *piVar17 + -1;
      UNLOCK();
      if (iVar19 == 2) {
        local_18 = GetCurrentThreadId();
        do {
          DVar20 = 0;
          LOCK();
          DVar21 = local_18;
          if (DAT_00d5a270 != 0) {
            DVar20 = DAT_00d5a270;
            DVar21 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar21;
          UNLOCK();
        } while (DVar20 != 0);
        FUN_00455030(iVar22,local_1c);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_14 = FUN_00455150("target02.dds");
    local_8 = 1;
    iVar22 = FUN_009bbd10(&local_14,1);
    param_1[0x43] = iVar22;
    local_8 = 0xffffffff;
    local_1c = local_14;
    if (local_14 != 0) {
      uVar1 = *(undefined2 *)(local_14 + -2);
      piVar17 = (int *)(local_14 + -8);
      LOCK();
      iVar22 = *piVar17;
      *piVar17 = *piVar17 + -1;
      UNLOCK();
      if (iVar22 == 2) {
        DVar20 = GetCurrentThreadId();
        do {
          DVar21 = 0;
          LOCK();
          DVar2 = DVar20;
          if (DAT_00d5a270 != 0) {
            DVar21 = DAT_00d5a270;
            DVar2 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar2;
          UNLOCK();
        } while (DVar21 != 0);
        FUN_00455030(local_1c,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_14 = FUN_00455150("target03.dds");
    local_8 = 2;
    iVar22 = FUN_009bbd10(&local_14,1);
    param_1[0x44] = iVar22;
    local_8 = 0xffffffff;
    local_1c = local_14;
    if (local_14 != 0) {
      uVar1 = *(undefined2 *)(local_14 + -2);
      piVar17 = (int *)(local_14 + -8);
      LOCK();
      iVar22 = *piVar17;
      *piVar17 = *piVar17 + -1;
      UNLOCK();
      if (iVar22 == 2) {
        DVar20 = GetCurrentThreadId();
        do {
          DVar21 = 0;
          LOCK();
          DVar2 = DVar20;
          if (DAT_00d5a270 != 0) {
            DVar21 = DAT_00d5a270;
            DVar2 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar2;
          UNLOCK();
        } while (DVar21 != 0);
        FUN_00455030(local_1c,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_18 = FUN_00455150("target04.dds");
    local_8 = 3;
    iVar22 = FUN_009bbd10(&local_18,1);
    param_1[0x45] = iVar22;
    local_8 = 0xffffffff;
    local_1c = local_18;
    if (local_18 != 0) {
      uVar1 = *(undefined2 *)(local_18 - 2);
      piVar17 = (int *)(local_18 - 8);
      LOCK();
      iVar22 = *piVar17;
      *piVar17 = *piVar17 + -1;
      UNLOCK();
      if (iVar22 == 2) {
        DVar20 = GetCurrentThreadId();
        do {
          DVar21 = 0;
          LOCK();
          DVar2 = DVar20;
          if (DAT_00d5a270 != 0) {
            DVar21 = DAT_00d5a270;
            DVar2 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar2;
          UNLOCK();
        } while (DVar21 != 0);
        FUN_00455030(local_1c,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    *(undefined1 *)((int)param_1 + 0xd) = 1;
  }
  ExceptionList = local_10;
  return bVar16;
}



// --- FUN_0086b010 @ 0086b010 (1051 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0086b010(uint param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 ****ppppuVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 ***local_60 [4];
  int local_50;
  uint local_4c;
  undefined1 local_48 [16];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  undefined4 local_20;
  int *local_1c;
  int local_18;
  undefined1 local_12;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f183;
  local_10 = ExceptionList;
  local_18 = 0x1fa5;
  local_1c = (int *)0x0;
  ExceptionList = &local_10;
  iVar6 = FUN_006041d0(param_1);
  if (iVar6 != 0) {
    param_1 = 0;
    FUN_00682420(&local_38,&param_1);
    iVar4 = local_38;
    iVar1 = *(int *)(iVar6 + 0x1b0);
    if ((local_38 == 0) || (local_38 != iVar6 + 0x1ac)) {
      FUN_004dd294();
    }
    iVar6 = local_34;
    if (local_34 != iVar1) {
      FUN_009ecf20(0xf);
      if (iVar4 == 0) {
        FUN_004dd294();
      }
      if (iVar6 == *(int *)(iVar4 + 4)) {
        FUN_004dd294();
      }
      local_2c = **(int **)(iVar6 + 0x14);
      local_30 = iVar6 + 0x10;
      while( true ) {
        iVar4 = local_2c;
        iVar1 = local_30;
        if (iVar6 == *(int *)(local_38 + 4)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(iVar6 + 0x14);
        if ((iVar1 == 0) || (iVar1 != iVar6 + 0x10)) {
          FUN_004dd294();
        }
        if (iVar4 == iVar2) break;
        if (iVar1 == 0) {
          FUN_004dd294();
        }
        if (iVar4 == *(int *)(iVar1 + 4)) {
          FUN_004dd294();
        }
        iVar6 = *(int *)(iVar4 + 0xc);
        if (iVar4 == *(int *)(iVar1 + 4)) {
          FUN_004dd294();
        }
        local_28 = (uint)*(ushort *)(iVar4 + 0x14);
        if (iVar6 < 0) {
          iVar6 = -iVar6;
          param_1 = CONCAT13(1,(undefined3)param_1);
        }
        else {
          param_1 = param_1 & 0xffffff;
        }
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x34))(iVar6);
        if (iVar6 != 0) {
          if (0x1fae < (short)local_18) break;
          cVar5 = FUN_006e3e40(&local_1c,(int)(short)local_18,"..\\TargetWnd.cpp");
          piVar10 = local_1c;
          if (cVar5 != '\0') {
            if ((short)local_28 < 2) {
              FUN_009c1920();
            }
            else {
              uVar15 = 0xffffff;
              uVar7 = FUN_004fea80(&DAT_00c9746c,(int)(short)local_28,0xffffff);
              piVar10 = local_1c;
              FUN_009c3b50(uVar7,uVar15);
            }
            local_18 = local_18 + 1;
            if (iVar4 == *(int *)(local_30 + 4)) {
              FUN_004dd294();
            }
            if (*(int *)(iVar4 + 0xc) != piVar10[7]) {
              piVar12 = (int *)0x0;
              local_4c = 0xf;
              local_50 = 0;
              local_60[0] = (undefined4 ***)((uint)local_60[0] & 0xffffff00);
              local_8 = 0;
              if (param_1._3_1_ == '\0') {
                FUN_004095b0(iVar6 + 4,0,0xffffffff);
                if (local_50 != 0) goto LAB_0086b21a;
                DAT_00d715ac = "error.log";
                puVar8 = (undefined4 *)FUN_0087bd80();
                FUN_004fe9a0(&local_12,&DAT_00ca31ec,*puVar8);
              }
              else {
                FUN_004095b0(iVar6 + 0xa0,0,0xffffffff);
                if (local_50 == 0) {
                  DAT_00d715ac = "error.log";
                  puVar8 = (undefined4 *)FUN_0087bd80();
                  FUN_004fe9a0(&local_11,&DAT_00ca31ec,*puVar8);
                  FUN_004095b0(iVar6 + 4,0,0xffffffff);
                  if (local_50 == 0) goto LAB_0086b377;
                }
LAB_0086b21a:
                FUN_005efb80(&DAT_00c74dd8);
                ppppuVar9 = (undefined4 ****)local_60[0];
                if (local_4c < 0x10) {
                  ppppuVar9 = local_60;
                }
                local_20 = FUN_00455150(ppppuVar9);
                local_8._0_1_ = 1;
                iVar6 = FUN_009bbd10(&local_20,0);
                local_8._0_1_ = 0;
                FUN_00401710();
                if (iVar6 != 0) {
                  iVar1 = **(int **)(iVar6 + 0x24);
                  if (iVar1 == 0) {
                    piVar11 = (int *)0x0;
                  }
                  else {
                    piVar11 = *(int **)(iVar1 + 8);
                    piVar12 = *(int **)(iVar1 + 8);
                  }
                  param_1 = (**(code **)(*piVar11 + 0x4c))();
                  fVar16 = (float)(int)param_1;
                  if ((int)param_1 < 0) {
                    fVar16 = fVar16 + _DAT_00c48174;
                  }
                  param_1 = (**(code **)(*piVar12 + 0x48))(fVar16);
                  fVar3 = (float)(int)param_1;
                  if ((int)param_1 < 0) {
                    fVar3 = fVar3 + _DAT_00c48174;
                  }
                  FUN_009d7950(0,0,fVar3,fVar16);
                  local_8 = CONCAT31(local_8._1_3_,2);
                  FUN_009c4920(iVar6);
                  (**(code **)(*piVar10 + 0x34))(local_48);
                  uVar7 = FUN_0045b650(0);
                  iVar6 = FUN_004130b0(&DAT_00d70050,uVar7);
                  if (iVar6 != 0) {
                    FUN_0060d7b0(iVar6);
                    FUN_0045b9f0();
                    FUN_0047beb0();
                  }
                  local_8._0_1_ = 0;
                  FUN_009d79a0();
                }
                piVar12 = (int *)FUN_0087bd80();
                piVar10[7] = *piVar12;
                (**(code **)(*piVar10 + 0x38))(1);
              }
LAB_0086b377:
              local_8 = 0xffffffff;
              FUN_006703d0();
            }
          }
        }
        FUN_008452b0();
        iVar6 = local_34;
      }
      FUN_009ecf70(DAT_00d4499c);
    }
    for (iVar6 = (int)(short)local_18; iVar6 < 0x1faf; iVar6 = iVar6 + 1) {
      if (*(int *)(local_24 + 4) != 0) {
        uVar17 = 0;
        pTVar14 = &CSlot::RTTI_Type_Descriptor;
        pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar7 = FUN_009c0700(iVar6);
        piVar10 = (int *)___RTDynamicCast(uVar7,uVar15,pTVar13,pTVar14,uVar17);
        if (piVar10 == (int *)0x0) {
          FUN_009bfc70("..\\TargetWnd.cpp",iVar6);
        }
        else {
          (**(code **)(*piVar10 + 0x38))(0);
          piVar10[7] = 0;
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0086b430 @ 0086b430 (961 bytes) ---

undefined4 __thiscall
FUN_0086b430(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined1 local_58 [28];
  undefined1 local_3c [20];
  int local_28;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = param_5;
  iVar3 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f1ad;
  local_10 = ExceptionList;
  if (((param_3 - 0x1fa5U < 10) && (param_4 == 4)) && (*(int *)(param_5 + 4) == 4)) {
    param_3 = 0;
    ExceptionList = &local_10;
    cVar2 = FUN_006e3e40(&param_3,iVar3,"..\\TargetWnd.cpp");
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_3 + 0x1c);
    *param_2 = 1;
    iVar3 = FUN_006041d0(*(undefined4 *)(param_1 + 0xe0));
    if (iVar3 != 0) {
      param_3 = 0;
      FUN_00682420(&local_18,&param_3);
      local_1c = *(undefined4 *)(iVar3 + 0x1b0);
      local_20 = iVar3 + 0x1ac;
      cVar2 = FUN_00629240(&local_20);
      if (cVar2 == '\0') {
        param_3 = *(undefined4 *)(iVar1 + 0x40);
        puVar9 = &param_3;
        piVar5 = &local_20;
        FUN_0087bd80(piVar5,puVar9);
        FUN_00682420(piVar5,puVar9);
        local_18 = FUN_0087bd80();
        local_14 = *(undefined4 *)(local_18 + 8);
        local_18 = local_18 + 4;
        cVar2 = FUN_006237b0(&local_18);
        if (cVar2 != '\0') {
          iVar3 = FUN_0087bd80();
          uVar4 = FUN_006d3880(local_3c,*(undefined4 *)(iVar1 + 0x40),*(int *)(iVar3 + 4) / 10);
          local_8 = 0;
          FUN_00500040(uVar4);
          FUN_006703d0();
          iVar3 = FUN_0087bd80();
          *(undefined2 *)(iVar1 + 0x44) = *(undefined2 *)(iVar3 + 10);
          ExceptionList = local_10;
          return 1;
        }
        FUN_005000d0(&DAT_00c4f132);
      }
    }
    ExceptionList = local_10;
    return 1;
  }
  if (param_3 != 0xfaa) {
    if (param_3 != 0xfab) {
      if (&DAT_00000004 <= (undefined1 *)(param_3 + -9000)) {
        return 0;
      }
      param_3 = 0;
      ExceptionList = &local_10;
      cVar2 = FUN_006e3e40(&param_3,iVar3,"..\\TargetWnd.cpp");
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return 0;
      }
      switch(*(int *)(param_3 + 0x1c) + -1) {
      case 0:
        uVar4 = 0x3bd8;
        break;
      case 1:
        uVar4 = 0x3bd9;
        break;
      default:
        ExceptionList = local_10;
        return 0;
      case 3:
        uVar4 = 0x3bda;
        break;
      case 7:
        uVar4 = 0x3bdb;
      }
      uVar4 = FUN_005f96d0(uVar4);
      FUN_005000d0(uVar4);
      ExceptionList = local_10;
      return 1;
    }
    if (param_4 != 1) {
      return 0;
    }
    if (*(int *)(param_5 + 4) != 1) {
      return 0;
    }
    ExceptionList = &local_10;
    iVar3 = FUN_006041d0(*(undefined4 *)(param_1 + 0xe0));
    if (iVar3 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    if (*(int *)(iVar3 + 0xe0) < 1) {
      ExceptionList = local_10;
      return 0;
    }
    uVar4 = *(undefined4 *)(iVar3 + 0xe4);
    uVar6 = FUN_005f96d0(0x38f2);
    uVar8 = *(undefined4 *)(iVar3 + 0xe0);
    uVar7 = FUN_005f96d0(0x38f1);
    uVar4 = FUN_004fea80("%s%hd\n%s%hd",uVar7,uVar8,uVar6,uVar4);
    FUN_005000d0(uVar4);
    ExceptionList = local_10;
    return 1;
  }
  if (param_4 != 1) {
    return 0;
  }
  if (*(int *)(param_5 + 4) != 1) {
    return 0;
  }
  param_3 = 0;
  ExceptionList = &local_10;
  cVar2 = FUN_006d6e80(&param_3,0xfaa,"..\\TargetWnd.cpp");
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  piVar5 = (int *)FUN_00604250(*(undefined4 *)(param_1 + 0xe0));
  if (piVar5 == (int *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_00409840(&DAT_00c4f132);
  local_8 = 1;
  cVar2 = FUN_00604f20(7);
  if (cVar2 == '\0') {
    iVar3 = (**(code **)(*piVar5 + 4))();
    if (iVar3 != 0x13) goto LAB_0086b68a;
    uVar4 = FUN_006d35a0(local_58,*(undefined4 *)(param_3 + 0x1c));
    local_8._0_1_ = 3;
  }
  else {
    uVar4 = FUN_006d31d0(local_58,*(undefined4 *)(param_3 + 0x1c));
    local_8._0_1_ = 2;
  }
  FUN_004095b0(uVar4,0,0xffffffff);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_006703d0();
LAB_0086b68a:
  if (local_28 == 0) {
    FUN_006703d0();
    ExceptionList = local_10;
    return 0;
  }
  FUN_004095b0(local_3c,0,0xffffffff);
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0086b820 @ 0086b820 (3369 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0086b820(int *param_1,int *param_2,int *param_3)

{
  code *pcVar1;
  float fVar2;
  char cVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  float fVar13;
  undefined4 uVar14;
  undefined1 local_58 [4];
  undefined4 ***local_54 [2];
  undefined1 local_4c [12];
  uint local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  byte local_12;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f217;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = FUN_00604210();
  piVar5 = param_2;
  pcVar1 = *(code **)(*param_1 + 0x5c);
  if (*(int *)(local_28 + 8) == 0) {
    (*pcVar1)(0);
    ExceptionList = local_10;
    return;
  }
  param_1[0x38] = (int)param_2;
  if ((char)param_3 == '\0') {
    (*pcVar1)(0);
    ExceptionList = local_10;
    return;
  }
  (*pcVar1)(1);
  piVar5 = (int *)FUN_00604250(piVar5);
  if (piVar5 == (int *)0x0) {
    (**(code **)(*param_1 + 0x5c))(0);
    ExceptionList = local_10;
    return;
  }
  local_12 = 0;
  iVar6 = (**(code **)(*piVar5 + 4))();
  if ((iVar6 == 0x33) && (iVar6 = FUN_00629a10(piVar5), iVar6 != 0)) {
    iVar6 = *DAT_00d7c4e4;
    param_3 = DAT_00d7c4e4;
    uVar7 = FUN_00688bf0();
    iVar6 = (**(code **)(iVar6 + 0x48))(uVar7);
    if ((iVar6 != 0) && ((*(byte *)(iVar6 + 0x44) >> 1 & 1) != 0)) {
      (**(code **)(*param_1 + 0x5c))(0);
      ExceptionList = local_10;
      return;
    }
  }
  local_1c = piVar5[2];
  if ((local_1c == 0) || (**(char **)(local_1c + 0x110) == '\0')) {
    (**(code **)(*param_1 + 0x5c))(0);
    ExceptionList = local_10;
    return;
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  FUN_004ff6b0(*(char **)(local_1c + 0x110),10,local_3c);
  iVar6 = FUN_00916b70();
  if (iVar6 != 0) {
    uVar14 = 1;
    uVar7 = DAT_00d44290;
    uVar8 = FUN_004fb4e0(iVar6 + -1);
    FUN_006d5370(uVar8,uVar7,uVar14);
    uVar7 = FUN_004fb4e0(iVar6 + -1);
    FUN_00500040(uVar7);
  }
  local_11 = '\0';
  sVar4 = FUN_0086a760(piVar5);
  if ((sVar4 == 4) || ((99 < sVar4 && (sVar4 < 0x6d)))) {
    (**(code **)(*param_1 + 0x5c))(0);
    goto LAB_0086c52e;
  }
  if (sVar4 != 0) {
    local_11 = '\x01';
  }
  iVar6 = (**(code **)(*piVar5 + 4))();
  if ((iVar6 == 0xf) || (iVar6 = (**(code **)(*piVar5 + 4))(), iVar6 == 7)) {
    FUN_005ef690();
    iVar6 = FUN_00603a70();
    if (*(short *)(iVar6 + 0x2d2) == 3) {
      FUN_005ef690();
      FUN_00603a70();
      cVar3 = FUN_00624320();
      if (cVar3 != '\0') {
        FUN_006d31d0(local_58,*(undefined4 *)(local_1c + 0xc0));
        local_8._0_1_ = 1;
        if (local_40 < 0x10) {
          local_54[0] = local_54;
        }
        uVar7 = FUN_004fea80("%s Lv.%ld",local_54[0],*(undefined4 *)(local_1c + 0x1c));
        FUN_005000d0(uVar7);
        FUN_006d5370(local_58,DAT_00d44290,1);
        FUN_005000d0(&DAT_00c4f132);
        local_8._0_1_ = 0;
        FUN_006703d0();
      }
    }
  }
  uVar8 = 0;
  uVar7 = (**(code **)(*piVar5 + 0x20))(0);
  FUN_0086a6f0(uVar7,uVar8);
  FUN_0086a2a0((int)sVar4);
  FUN_0086b010(param_2);
  iVar6 = *(int *)param_1[0x30];
  uVar7 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(local_1c + 0x1c),DAT_00d44290,1);
  (**(code **)(iVar6 + 0x48))(uVar7);
  iVar6 = *(int *)(local_28 + 0x1c) - *(int *)(local_1c + 0x1c);
  if (iVar6 < -10) {
    iVar6 = 0xff;
  }
  else if (iVar6 < -3) {
    iVar6 = 0xffff;
  }
  else if (iVar6 < 4) {
    iVar6 = 0xffffff;
  }
  else {
    iVar6 = ((10 < iVar6) - 1 & 0xff403e40) + 0xc0c0c0;
  }
  FUN_009cc260(iVar6);
  iVar6 = local_1c;
  if (local_11 == '\0') {
    param_3 = *(int **)(local_1c + 0xc0);
    cVar3 = FUN_00604f20(7);
    if (cVar3 == '\0') {
      iVar9 = param_1[0x32];
      piVar11 = (int *)0xffffffff;
    }
    else {
      iVar9 = param_1[0x32];
      piVar11 = param_3;
    }
    FUN_006d1ba0(iVar9,piVar11);
  }
  if (*(int *)(iVar6 + 0x4c) < 0) goto LAB_0086c52e;
  FUN_009cd770(*(int *)(iVar6 + 0x4c));
  FUN_009cd840(0);
  piVar11 = param_3;
  iVar9 = *(int *)(iVar6 + 8);
  if (*(int *)(iVar6 + 0x4c) < *(int *)(iVar6 + 8)) {
    iVar9 = *(int *)(iVar6 + 0x4c);
  }
  param_3 = (int *)((uint)param_3 & 0xffffff);
  if (iVar9 < 1) {
    iVar9 = 0;
    param_3 = (int *)CONCAT13(1,(int3)piVar11);
  }
  FUN_009cdd40(iVar9);
  FUN_009cdba0();
  if (*(int *)(iVar6 + 0x50) < 0) goto LAB_0086c52e;
  FUN_009cd770(*(int *)(iVar6 + 0x50));
  FUN_009cd840(0);
  param_2 = (int *)*(int *)(iVar6 + 0xc);
  if (*(int *)(iVar6 + 0x50) < *(int *)(iVar6 + 0xc)) {
    param_2 = (int *)*(int *)(iVar6 + 0x50);
  }
  if ((int)param_2 < 0) {
    param_2 = (int *)0x0;
  }
  if (*(int *)(iVar6 + 0xec) < 1) {
    (**(code **)(*(int *)param_1[0x2c] + 0x38))(0);
  }
  else {
    (**(code **)(*(int *)param_1[0x2c] + 0x38))(1);
    FUN_009cd770(*(undefined4 *)(iVar6 + 0xec));
    FUN_009cd840(0);
    iVar9 = *(int *)(iVar6 + 0xf0);
    if (*(int *)(iVar6 + 0xec) < *(int *)(iVar6 + 0xf0)) {
      iVar9 = *(int *)(iVar6 + 0xec);
    }
    if (iVar9 < 0) {
      iVar9 = 0;
    }
    FUN_009cdd40(iVar9);
    FUN_009cdba0();
  }
  iVar9 = (int)param_2;
  if (param_3._3_1_ != '\0') {
    iVar9 = 0;
  }
  FUN_009cdd40(iVar9);
  FUN_009cdba0();
  (**(code **)(*(int *)param_1[0x2d] + 0x38))(0);
  param_2 = (int *)FUN_006299b0(piVar5);
  iVar9 = (**(code **)(*piVar5 + 4))();
  if ((iVar9 == 0xf) || (iVar9 = (**(code **)(*piVar5 + 4))(), iVar9 == 7)) {
LAB_0086bd19:
    iVar9 = (int)param_2;
    iVar10 = FUN_0060aa80();
    local_12 = *(byte *)(iVar10 + 0xd3) >> 3 & 1;
LAB_0086bd2c:
    if ((iVar9 == 0) || (*(int *)(iVar6 + 0xec) < 1)) goto LAB_0086c2d5;
    local_20 = *(uint *)(*(int *)(iVar9 + 0xe4) + 0x54);
    param_2 = (int *)0x0;
    FUN_009ecf20(0xf);
    iVar6 = 9000;
    if ((local_20 & 1) != 0) {
      cVar3 = FUN_006e3e40(&param_2,9000,"..\\TargetWnd.cpp");
      piVar5 = param_2;
      local_18 = 0x2329;
      iVar6 = 0x2329;
      if (cVar3 != '\0') {
        param_2[7] = 1;
        FUN_004128c0("E0137.dds");
        local_8._0_1_ = 2;
        local_24 = FUN_009bbd10(&local_28,0);
        local_8._0_1_ = 0;
        FUN_00401710();
        if (local_24 != 0) {
          iVar6 = **(int **)(local_24 + 0x24);
          if (iVar6 == 0) {
            piVar11 = (int *)0x0;
            piVar12 = (int *)0x0;
          }
          else {
            piVar11 = *(int **)(iVar6 + 8);
            piVar12 = *(int **)(iVar6 + 8);
          }
          local_2c = (**(code **)(*piVar11 + 0x4c))();
          fVar13 = (float)local_2c;
          if (local_2c < 0) {
            fVar13 = fVar13 + _DAT_00c48174;
          }
          local_2c = (**(code **)(*piVar12 + 0x48))(fVar13);
          fVar2 = (float)local_2c;
          if (local_2c < 0) {
            fVar2 = fVar2 + _DAT_00c48174;
          }
          FUN_009d7950(0,0,fVar2,fVar13);
          local_8 = CONCAT31(local_8._1_3_,3);
          FUN_009c4920(local_24);
          (**(code **)(*piVar5 + 0x34))(local_4c);
          uVar7 = FUN_0045b650(0);
          iVar6 = FUN_004130b0(&DAT_00d70050,uVar7);
          if (iVar6 != 0) {
            FUN_0060d7b0(iVar6);
            FUN_0045b9f0();
            FUN_0047beb0();
            (**(code **)(*piVar5 + 0x38))(1);
          }
          local_8._0_1_ = 0;
          FUN_009d79a0();
          iVar6 = local_18;
        }
      }
    }
    if ((local_20 & 2) != 0) {
      cVar3 = FUN_006e3e40(&param_2,iVar6,"..\\TargetWnd.cpp");
      piVar5 = param_2;
      iVar6 = iVar6 + 1;
      local_18 = iVar6;
      if (cVar3 != '\0') {
        param_2[7] = 2;
        FUN_004128c0("E0420.dds");
        local_8._0_1_ = 4;
        local_24 = FUN_009bbd10(&local_28,0);
        local_8._0_1_ = 0;
        FUN_00401710();
        if (local_24 != 0) {
          iVar6 = **(int **)(local_24 + 0x24);
          if (iVar6 == 0) {
            piVar11 = (int *)0x0;
            piVar12 = (int *)0x0;
          }
          else {
            piVar11 = *(int **)(iVar6 + 8);
            piVar12 = *(int **)(iVar6 + 8);
          }
          local_2c = (**(code **)(*piVar11 + 0x4c))();
          fVar13 = (float)local_2c;
          if (local_2c < 0) {
            fVar13 = fVar13 + _DAT_00c48174;
          }
          local_2c = (**(code **)(*piVar12 + 0x48))(fVar13);
          fVar2 = (float)local_2c;
          if (local_2c < 0) {
            fVar2 = fVar2 + _DAT_00c48174;
          }
          FUN_009d7950(0,0,fVar2,fVar13);
          local_8 = CONCAT31(local_8._1_3_,5);
          FUN_009c4920(local_24);
          (**(code **)(*piVar5 + 0x34))(local_4c);
          uVar7 = FUN_0045b650(0);
          iVar6 = FUN_004130b0(&DAT_00d70050,uVar7);
          if (iVar6 != 0) {
            FUN_0060d7b0(iVar6);
            FUN_0045b9f0();
            FUN_0047beb0();
            (**(code **)(*piVar5 + 0x38))(1);
          }
          local_8._0_1_ = 0;
          FUN_009d79a0();
          iVar6 = local_18;
        }
      }
    }
    if ((local_20 & 4) != 0) {
      cVar3 = FUN_006e3e40(&param_2,iVar6,"..\\TargetWnd.cpp");
      piVar5 = param_2;
      iVar6 = iVar6 + 1;
      local_18 = iVar6;
      if (cVar3 != '\0') {
        param_2[7] = 4;
        FUN_004128c0("E0198.dds");
        local_8._0_1_ = 6;
        local_24 = FUN_009bbd10(&local_28,0);
        local_8._0_1_ = 0;
        FUN_00401710();
        if (local_24 != 0) {
          iVar6 = **(int **)(local_24 + 0x24);
          if (iVar6 == 0) {
            piVar11 = (int *)0x0;
            piVar12 = (int *)0x0;
          }
          else {
            piVar11 = *(int **)(iVar6 + 8);
            piVar12 = *(int **)(iVar6 + 8);
          }
          local_2c = (**(code **)(*piVar11 + 0x4c))();
          fVar13 = (float)local_2c;
          if (local_2c < 0) {
            fVar13 = fVar13 + _DAT_00c48174;
          }
          local_2c = (**(code **)(*piVar12 + 0x48))(fVar13);
          fVar2 = (float)local_2c;
          if (local_2c < 0) {
            fVar2 = fVar2 + _DAT_00c48174;
          }
          FUN_009d7950(0,0,fVar2,fVar13);
          local_8 = CONCAT31(local_8._1_3_,7);
          FUN_009c4920(local_24);
          (**(code **)(*piVar5 + 0x34))(local_4c);
          uVar7 = FUN_0045b650(0);
          iVar6 = FUN_004130b0(&DAT_00d70050,uVar7);
          if (iVar6 != 0) {
            FUN_0060d7b0(iVar6);
            FUN_0045b9f0();
            FUN_0047beb0();
            (**(code **)(*piVar5 + 0x38))(1);
          }
          local_8._0_1_ = 0;
          FUN_009d79a0();
          iVar6 = local_18;
        }
      }
    }
    if ((local_20 & 8) != 0) {
      cVar3 = FUN_006e3e40(&param_2,iVar6,"..\\TargetWnd.cpp");
      piVar5 = param_2;
      iVar6 = iVar6 + 1;
      local_18 = iVar6;
      if (cVar3 != '\0') {
        param_2[7] = 8;
        FUN_004128c0("E0089.dds");
        local_8._0_1_ = 8;
        local_24 = FUN_009bbd10(&local_28,0);
        local_8._0_1_ = 0;
        FUN_00401710();
        if (local_24 != 0) {
          iVar6 = **(int **)(local_24 + 0x24);
          if (iVar6 == 0) {
            piVar11 = (int *)0x0;
            piVar12 = (int *)0x0;
          }
          else {
            piVar11 = *(int **)(iVar6 + 8);
            piVar12 = *(int **)(iVar6 + 8);
          }
          local_2c = (**(code **)(*piVar11 + 0x4c))();
          fVar13 = (float)local_2c;
          if (local_2c < 0) {
            fVar13 = fVar13 + _DAT_00c48174;
          }
          local_2c = (**(code **)(*piVar12 + 0x48))(fVar13);
          fVar2 = (float)local_2c;
          if (local_2c < 0) {
            fVar2 = fVar2 + _DAT_00c48174;
          }
          FUN_009d7950(0,0,fVar2,fVar13);
          local_8 = CONCAT31(local_8._1_3_,9);
          FUN_009c4920(local_24);
          (**(code **)(*piVar5 + 0x34))(local_4c);
          uVar7 = FUN_0045b650(0);
          iVar6 = FUN_004130b0(&DAT_00d70050,uVar7);
          if (iVar6 != 0) {
            FUN_0060d7b0(iVar6);
            FUN_0045b9f0();
            FUN_0047beb0();
            (**(code **)(*piVar5 + 0x38))(1);
          }
          local_8._0_1_ = 0;
          FUN_009d79a0();
          iVar6 = local_18;
        }
      }
    }
    for (; iVar6 < 0x232c; iVar6 = iVar6 + 1) {
      cVar3 = FUN_006e3e40(&param_2,iVar6,"..\\TargetWnd.cpp");
      piVar5 = param_2;
      if (cVar3 != '\0') {
        (**(code **)(*param_2 + 0x38))(0);
        piVar5[7] = 0;
        FUN_009c1920();
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    iVar6 = local_1c;
  }
  else {
    if (param_2 != (int *)0x0) {
      iVar9 = (int)param_2;
      if (0 < *(int *)((int)param_2 + 0xec)) goto LAB_0086bd19;
      goto LAB_0086bd2c;
    }
LAB_0086c2d5:
    param_2 = (int *)0x0;
    iVar9 = 9000;
    do {
      cVar3 = FUN_006e3e40(&param_2,iVar9,"..\\TargetWnd.cpp");
      if (cVar3 != '\0') {
        (**(code **)(*param_2 + 0x38))(0);
        param_2[7] = 0;
        FUN_009c1920();
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 0x232c);
  }
  if (local_12 == 0) {
    (**(code **)(*(int *)param_1[0x34] + 0x4c))();
    (**(code **)(*(int *)param_1[0x36] + 0x4c))();
    (**(code **)(*(int *)param_1[0x35] + 0x4c))();
  }
  else {
    iVar9 = *(int *)param_1[0x34];
    uVar7 = FUN_004fea80("%d/%d",*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0x4c),
                         DAT_00d44290,1);
    (**(code **)(iVar9 + 0x48))(uVar7);
    if (*(int *)(iVar6 + 0xec) == 0) {
      (**(code **)(*(int *)param_1[0x36] + 0x4c))();
    }
    else {
      iVar9 = *(int *)param_1[0x36];
      uVar7 = FUN_004fea80("%d/%d",*(undefined4 *)(iVar6 + 0xf0),*(int *)(iVar6 + 0xec),DAT_00d44290
                           ,1);
      (**(code **)(iVar9 + 0x48))(uVar7);
    }
    if (param_3._3_1_ == '\0') {
      iVar9 = *(int *)param_1[0x35];
      uVar7 = FUN_004fea80("%d/%d",*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x50),
                           DAT_00d44290,1);
      (**(code **)(iVar9 + 0x48))(uVar7);
    }
    else {
      iVar9 = *(int *)param_1[0x35];
      uVar7 = FUN_004fea80("%d/%d",0,*(undefined4 *)(iVar6 + 0x50),DAT_00d44290,1);
      (**(code **)(iVar9 + 0x48))(uVar7);
    }
  }
  if (param_1[0x37] != 0) {
    FUN_009ecf20(0xd);
    FUN_004128c0("Main.dds");
    local_8._0_1_ = 10;
    iVar9 = FUN_009bbd10(&param_2,1);
    local_8._0_1_ = 0;
    FUN_00401710();
    if (iVar9 != 0) {
      FUN_009c4920(iVar9);
      param_2 = (int *)(*(int *)(iVar6 + 0xe0) * 0x18);
      uVar7 = FUN_009d7950((float)(int)param_2 + _DAT_00ca2fdc,_DAT_00ca2fe0,
                           _DAT_00ca2fe4 + (float)(int)param_2,_DAT_00c93ca0);
      local_8._0_1_ = 0xb;
      (**(code **)(*(int *)param_1[0x37] + 0x34))(uVar7);
      local_8._0_1_ = 0;
      FUN_009d79a0();
    }
    FUN_009ecf70(DAT_00d4499c);
  }
  if ((param_3._3_1_ != '\0') && (local_11 != '\0')) {
    (**(code **)(*param_1 + 0x5c))(0);
    param_1[0x38] = 0;
  }
LAB_0086c52e:
  FUN_004fdc20();
  ExceptionList = local_10;
  return;
}



// --- FUN_0086c550 @ 0086c550 (385 bytes) ---

undefined4 __thiscall FUN_0086c550(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f229;
  local_10 = ExceptionList;
  iVar1 = *param_2;
  if (iVar1 < 0x91) {
    if (iVar1 == 0x90) {
      if (*(int *)(param_1 + 0xe0) == param_2[1]) {
        ExceptionList = &local_10;
        FUN_0086b820(*(int *)(param_1 + 0xe0),1);
      }
      ExceptionList = local_10;
      return 1;
    }
    if (iVar1 == 0x12) {
      iVar1 = param_2[2];
      if (iVar1 == 0) {
        ExceptionList = &local_10;
        if (param_2[1] != *(int *)(param_1 + 0xe0)) {
          ExceptionList = &local_10;
          (**(code **)(*DAT_00d76b9c + 0x80))(1);
        }
        FUN_0086b820(param_2[1],1);
        ExceptionList = local_10;
        return 1;
      }
      if (iVar1 == 1) {
        ExceptionList = &local_10;
        FUN_0086b820(param_2[1],0);
        ExceptionList = local_10;
        return 1;
      }
      if (iVar1 == 2) {
        if (param_2[1] == *(int *)(param_1 + 0xe0)) {
          ExceptionList = &local_10;
          FUN_0086b820(param_2[1],1);
        }
        ExceptionList = local_10;
        return 1;
      }
    }
    else if (iVar1 == 0x13) {
      ExceptionList = &local_10;
      FUN_00409840(param_2[2]);
      local_8 = 0;
      FUN_006d23b0(0,param_2[1],local_2c,0,0,0,0xffffffff);
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
  }
  else if (iVar1 == 0x3ec) {
    ExceptionList = &local_10;
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      FUN_0086b820(*(undefined4 *)(param_1 + 0xe0),1);
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0086c6e0 @ 0086c6e0 (89 bytes) ---

undefined4 * __thiscall FUN_0086c6e0(undefined4 *param_1,byte param_2)

{
  *param_1 = CTargetWnd::vftable;
  if (0xf < (uint)param_1[0x3f]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3a]);
  }
  param_1[0x3f] = 0xf;
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0086c740 @ 0086c740 (44 bytes) ---

void __fastcall FUN_0086c740(int param_1)

{
  int local_8;
  
  local_8 = param_1;
  std::_Lockit::_Lockit((_Lockit *)&local_8,0);
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_00a31c5c();
  return;
}



// --- FUN_0086c770 @ 0086c770 (63 bytes) ---

uint __fastcall FUN_0086c770(uint param_1)

{
  int iVar1;
  uint local_8;
  
  local_8 = param_1;
  std::_Lockit::_Lockit((_Lockit *)&local_8,0);
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (iVar1 != -1)) {
    *(int *)(param_1 + 4) = iVar1 + -1;
  }
  iVar1 = *(int *)(param_1 + 4);
  FUN_00a31c5c();
  return ~-(uint)(iVar1 != 0) & param_1;
}



// --- FUN_0086c7b0 @ 0086c7b0 (7 bytes) ---

void __fastcall FUN_0086c7b0(undefined4 *param_1)

{
  *param_1 = std::locale::facet::vftable;
  return;
}



// --- FUN_0086c7c0 @ 0086c7c0 (79 bytes) ---

void __fastcall FUN_0086c7c0(uint *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *local_8;
  
  uVar1 = *param_1;
  if (uVar1 != 0) {
    local_8 = param_1;
    std::_Lockit::_Lockit((_Lockit *)&local_8,0);
    iVar2 = *(int *)(uVar1 + 4);
    if ((iVar2 != 0) && (iVar2 != -1)) {
      *(int *)(uVar1 + 4) = iVar2 + -1;
    }
    puVar3 = (undefined4 *)(~-(uint)(*(int *)(uVar1 + 4) != 0) & uVar1);
    FUN_00a31c5c();
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
    }
  }
  return;
}



// --- FUN_0086c810 @ 0086c810 (31 bytes) ---

undefined4 * __thiscall FUN_0086c810(undefined4 *param_1,byte param_2)

{
  *param_1 = std::locale::facet::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0086c840 @ 0086c840 (65 bytes) ---

int * __thiscall FUN_0086c840(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_2;
  iVar1 = **(int **)(param_1 + 0x24);
  *param_2 = iVar1;
  std::_Lockit::_Lockit((_Lockit *)&param_2,0);
  if (*(int *)(iVar1 + 4) != -1) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_00a31c5c();
  return piVar2;
}



// --- FUN_0086c890 @ 0086c890 (40 bytes) ---

undefined4 * __thiscall FUN_0086c890(undefined4 *param_1,byte param_2)

{
  *param_1 = std::ios_base::vftable;
  FUN_00a31fe1(param_1);
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0086c8c0 @ 0086c8c0 (132 bytes) ---

int FUN_0086c8c0(uint param_1)

{
  short sVar1;
  
  sVar1 = -1;
  if (param_1 - 0x44c < 3) {
    sVar1 = (short)(param_1 % 10);
  }
  if (param_1 - 0x80e9 < 3) {
    sVar1 = (short)(param_1 % 10) + -1;
  }
  if (param_1 - 0x84d1 < 3) {
    sVar1 = (short)(param_1 % 10) + -1;
  }
  if (2 < sVar1) {
    return -1;
  }
  return (int)sVar1;
}



// --- FUN_0086c950 @ 0086c950 (255 bytes) ---

byte __thiscall FUN_0086c950(int *param_1,undefined4 param_2)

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
  param_1[0x2b] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  bVar2 = FUN_006d36d0(param_1[1],10000,0x436a,"..\\OptionalLuckyBagConfirmWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x2712,0x127,"..\\OptionalLuckyBagConfirmWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x2711,0x24f,"..\\OptionalLuckyBagConfirmWnd.cpp");
  bVar5 = FUN_006e3de0(param_1 + 0x29,0x5209,"..\\OptionalLuckyBagConfirmWnd.cpp");
  bVar6 = FUN_006e3de0(param_1 + 0x2a,0x520a,"..\\OptionalLuckyBagConfirmWnd.cpp");
  bVar7 = FUN_0070b400(param_1 + 0x2c,22000,"..\\OptionalLuckyBagConfirmWnd.cpp");
  bVar7 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7;
  (**(code **)(*param_1 + 0x5c))(0);
  if (bVar7 != 0) {
    FUN_009bfcb0();
  }
  return bVar7;
}



// --- FUN_0086ca50 @ 0086ca50 (83 bytes) ---

uint __thiscall FUN_0086ca50(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_2 - 0x80e9 < 3) {
    iVar1 = param_2 - 0x80e9;
    if (*(int *)(param_1 + 0xbc) == 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 3;
    }
    if ((uint)(*(int *)(param_1 + 0xac) + iVar1) < param_2) {
      *param_3 = 2;
      return CONCAT31((int3)(param_2 >> 8),1);
    }
  }
  return param_2 & 0xffffff00;
}



// --- FUN_0086cab0 @ 0086cab0 (190 bytes) ---

uint __thiscall FUN_0086cab0(int param_1,undefined1 *param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = param_5;
  uVar3 = param_3;
  if (((param_3 - 0x80e9 < 3) && (param_4 == 2)) && (*(int *)(param_5 + 4) == 2)) {
    iVar1 = param_3 - 0x80e9;
    param_3 = 0;
    uVar3 = FUN_006e3e40(&param_3,uVar3,"..\\OptionalLuckyBagConfirmWnd.cpp");
    if ((char)uVar3 != '\0') {
      param_3 = param_1 + 0xb8;
      uVar3 = FUN_007458d0();
      if ((uint)(*(int *)(param_1 + 0xac) + iVar1) < uVar3) {
        iVar4 = ___RTDynamicCast(iVar4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                                 &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
        puVar5 = (undefined4 *)FUN_008c2050(*(int *)(param_1 + 0xac) + iVar1);
        uVar2 = *puVar5;
        *(undefined4 *)(iVar4 + 0x40) = uVar2;
        *param_2 = 1;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
    return uVar3 & 0xffffff00;
  }
  return param_3 & 0xffffff00;
}



// --- FUN_0086cb70 @ 0086cb70 (67 bytes) ---

void __fastcall FUN_0086cb70(undefined4 *param_1)

{
  *param_1 = COptionalLuckyBagConfirmWnd::vftable;
  DAT_00d77380 = 0;
  if (param_1[0x2f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2f]);
  }
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_0086cbc0 @ 0086cbc0 (317 bytes) ---

void __fastcall FUN_0086cbc0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f3b8;
  local_10 = ExceptionList;
  local_14 = 0x84d1;
  local_1c = 3;
  ExceptionList = &local_10;
  local_18 = param_1;
  do {
    if (*(int *)(local_18 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CSlot::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      iVar3 = local_14 + -1000;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\OptionalLuckyBagConfirmWnd.cpp",iVar3);
      }
      else {
        FUN_006d1940(iVar2);
      }
      iVar2 = local_14;
      if (*(int *)(local_18 + 4) != 0) {
        uVar7 = 0;
        pTVar6 = &CEdit::RTTI_Type_Descriptor;
        pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar4 = 0;
        uVar1 = FUN_009c0700(local_14);
        iVar3 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
        if (iVar3 == 0) {
          FUN_009bfc70("..\\OptionalLuckyBagConfirmWnd.cpp",iVar2);
        }
        else {
          local_20 = 0xf;
          local_24 = 0;
          local_34 = local_34 & 0xffffff00;
          FUN_004096a0(&DAT_00c4f132,0);
          local_8 = 0;
          FUN_009c98d0(local_38);
          local_8 = 0xffffffff;
          if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_34);
          }
          local_20 = 0xf;
          local_24 = 0;
          local_34 = local_34 & 0xffffff00;
        }
      }
    }
    local_14 = local_14 + 1;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  ExceptionList = local_10;
  return;
}



// --- FUN_0086cd00 @ 0086cd00 (1736 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0086cd00(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *******pppppppuVar7;
  char *******pppppppcVar8;
  char *******pppppppcVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  undefined1 local_a0 [4];
  uint local_9c;
  undefined4 local_8c;
  uint local_88;
  undefined1 local_84 [4];
  undefined4 ******local_80 [4];
  undefined4 local_70;
  uint local_6c;
  undefined1 local_68 [4];
  uint local_64;
  undefined4 local_54;
  uint local_50;
  int local_4c;
  undefined1 local_48 [4];
  char ******local_44 [4];
  undefined4 local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f403;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = param_1;
  local_14 = FUN_009d4110();
  if (*(int *)(param_1 + 0xbc) == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 3);
  }
  local_1c = (int *)0x3;
  if ((int)piVar10 < 1) {
    piVar10 = (int *)&DAT_00000001;
  }
  else if (2 < (int)piVar10) goto LAB_0086cd69;
  local_1c = piVar10;
LAB_0086cd69:
  piVar3 = local_1c;
  if ((int)piVar10 - (int)local_1c < local_14) {
    local_14 = (int)piVar10 - (int)local_1c;
  }
  FUN_009d3f30(piVar10);
  FUN_009d3f70(0);
  FUN_009d4070(piVar3);
  FUN_009d3fb0(local_14);
  FUN_009d42e0();
  if (*(int *)(param_1 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar4 = FUN_009c0700(0x5209);
    iVar5 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\OptionalLuckyBagConfirmWnd.cpp",0x5209);
    }
    else {
      FUN_009c0f00((-(uint)(local_14 != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar4 = FUN_009c0700(0x520a);
    iVar5 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\OptionalLuckyBagConfirmWnd.cpp",0x520a);
    }
    else {
      FUN_009c0f00(((int)local_1c < (int)piVar10 - local_14) - 1U & 3);
    }
  }
  uVar4 = FUN_009d4110();
  *(undefined4 *)(param_1 + 0xac) = uVar4;
  if (*(int *)(param_1 + 0xbc) == 0) {
    local_28 = 0;
  }
  else {
    local_28 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 3;
  }
  local_14 = 0;
  do {
    if (local_28 <= (uint)(*(int *)(param_1 + 0xac) + local_14)) {
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar18 = 0;
      pTVar17 = &CSlot::RTTI_Type_Descriptor;
      pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
      iVar11 = local_14 + 0x84d1;
      uVar15 = 0;
      iVar5 = local_14 + 0x80e9;
      uVar4 = FUN_009c0700(iVar5);
      local_1c = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
      bVar14 = local_1c == (int *)0x0;
      if (bVar14) {
        FUN_009bfc70("..\\OptionalLuckyBagConfirmWnd.cpp",iVar5);
        bVar14 = local_1c == (int *)0x0;
      }
      if ((!bVar14) && (*(int *)(param_1 + 4) != 0)) {
        uVar18 = 0;
        pTVar17 = &CEdit::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar4 = FUN_009c0700(iVar11);
        local_24 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        piVar10 = DAT_00d7c4e4;
        if (local_24 == 0) {
          FUN_009bfc70("..\\OptionalLuckyBagConfirmWnd.cpp",iVar11);
        }
        else {
          uVar12 = *(int *)(param_1 + 0xac) + local_14;
          if ((*(int *)(param_1 + 0xbc) == 0) ||
             ((uint)(*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 3) <= uVar12)) {
            FUN_004dd294();
          }
          iVar5 = (**(code **)(*piVar10 + 0x18))
                            (*(undefined4 *)(*(int *)(param_1 + 0xbc) + uVar12 * 8));
          local_4c = iVar5;
          if (iVar5 != 0) {
            FUN_006829f0(local_84,iVar5 + 4,&DAT_00c74dd8);
            local_8 = 0;
            local_30 = 0xf;
            local_34 = 0;
            local_44[0] = (char ******)((uint)local_44[0] & 0xffffff00);
            FUN_004095b0(iVar5 + 0x88,0,0xffffffff);
            local_8 = CONCAT31(local_8._1_3_,1);
            FUN_009c3c50(0,0,0);
            iVar5 = *(int *)(iVar5 + 0x194);
            if (iVar5 != 0) {
              iVar11 = iVar5 / 0x15180;
              if (iVar5 == iVar11 * 0x15180) {
                iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x289);
                if (*(uint *)(iVar6 + 0x18) < 0x10) {
                  iVar6 = iVar6 + 4;
                }
                else {
                  iVar6 = *(int *)(iVar6 + 4);
                }
              }
              else {
                iVar11 = iVar5 / 0xe10;
                if (iVar5 == iVar11 * 0xe10) {
                  iVar6 = FUN_005f96d0(0x288);
                }
                else {
                  iVar6 = FUN_005f96d0(0x287);
                  iVar11 = iVar5 / 0x3c;
                }
              }
              uVar4 = FUN_004fea80("(%ld%s)",iVar11,iVar6);
              FUN_005efb80(uVar4);
            }
            FUN_009ecf20(0xe);
            pppppppuVar7 = (undefined4 *******)local_80[0];
            if (local_6c < 0x10) {
              pppppppuVar7 = local_80;
            }
            local_2c = FUN_00455150(pppppppuVar7);
            local_8._0_1_ = 2;
            iVar11 = FUN_009bbd10(&local_2c,1);
            iVar5 = local_2c;
            local_8._0_1_ = 1;
            if (local_2c != 0) {
              uVar2 = *(undefined2 *)(local_2c + -2);
              piVar10 = (int *)(local_2c + -8);
              LOCK();
              iVar6 = *piVar10;
              *piVar10 = *piVar10 + -1;
              UNLOCK();
              if (iVar6 == 2) {
                FUN_00401000();
                FUN_00455030(iVar5,uVar2);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            piVar10 = local_1c;
            if (iVar11 != 0) {
              FUN_009c4920(iVar11);
              uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8._0_1_ = 3;
              (**(code **)(*piVar10 + 0x34))(uVar4);
              local_8._0_1_ = 1;
              FUN_009d79a0();
            }
            FUN_009ecf70(DAT_00d4499c);
            iVar5 = local_20;
            uVar12 = *(int *)(local_20 + 0xac) + local_14;
            if ((*(int *)(local_20 + 0xbc) == 0) ||
               ((uint)(*(int *)(local_20 + 0xc0) - *(int *)(local_20 + 0xbc) >> 3) <= uVar12)) {
              FUN_004dd294();
            }
            FUN_009c39f0(*(undefined2 *)(*(int *)(iVar5 + 0xbc) + 4 + uVar12 * 8),0xffffff,0);
            FUN_009d33e0();
            local_8._0_1_ = 4;
            FUN_005ec360();
            pppppppcVar9 = (char *******)local_44[0];
            if (local_30 < 0x10) {
              pppppppcVar9 = local_44;
            }
            local_88 = 0xf;
            local_8c = 0;
            local_9c = local_9c & 0xffffff00;
            pppppppcVar8 = pppppppcVar9;
            do {
              cVar1 = *(char *)pppppppcVar8;
              pppppppcVar8 = (char *******)((int)pppppppcVar8 + 1);
            } while (cVar1 != '\0');
            FUN_004096a0(pppppppcVar9,(int)pppppppcVar8 - (int)((int)pppppppcVar9 + 1));
            iVar5 = *(int *)(*(int *)(local_24 + 8) + 0x14);
            iVar11 = *(int *)(*(int *)(local_24 + 8) + 0xc);
            local_8._0_1_ = 5;
            uVar4 = FUN_005ec040(0x47c0);
            uVar12 = FUN_009d3500(iVar5 - iVar11,local_a0,0,0,uVar4);
            local_8._0_1_ = 4;
            if (0xf < local_88) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_9c);
            }
            FUN_004096a0(&DAT_00c4f132,0);
            uVar13 = 0;
            if (uVar12 != 0) {
              do {
                local_50 = 0xf;
                local_54 = 0;
                local_64 = local_64 & 0xffffff00;
                local_8._0_1_ = 6;
                FUN_009d3070(uVar13,local_68);
                FUN_00404100(local_68,0,0xffffffff);
                local_8._0_1_ = 4;
                if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(local_64);
                }
                uVar13 = uVar13 + 1;
                local_50 = 0xf;
                local_54 = 0;
                local_64 = local_64 & 0xffffff00;
              } while (uVar13 < uVar12);
            }
            FUN_009c98d0(local_48);
            switch(*(undefined4 *)(local_4c + 0xe8)) {
            case 0:
              local_18 = 0xffffff;
              break;
            case 1:
              local_18 = 0x939393;
              break;
            case 2:
              local_18 = 0x1ce16f;
              break;
            case 3:
              local_18 = 0xebab21;
              break;
            case 4:
              local_18 = 0x7bff;
              break;
            case 5:
              local_18 = 0xe1ea;
              break;
            case 6:
              local_18 = 0xec14fc;
              break;
            case 7:
              local_18 = 0xff;
            }
            FUN_009c6570(local_18);
            local_8 = CONCAT31(local_8._1_3_,1);
            FUN_009d3430();
            if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_44[0]);
            }
            local_30 = 0xf;
            local_34 = 0;
            local_44[0] = (char ******)((uint)local_44[0] & 0xffffff00);
            local_8 = 0xffffffff;
            if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_80[0]);
            }
            local_70 = 0;
            local_6c = 0xf;
            local_80[0] = (undefined4 ******)((uint)local_80[0] & 0xffffff00);
            param_1 = local_20;
          }
        }
      }
    }
    local_14 = local_14 + 1;
    if (2 < local_14) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_0086d400 @ 0086d400 (82 bytes) ---

undefined4 FUN_0086d400(int param_1)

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
  FUN_0086cd00();
  return 1;
}



// --- FUN_0086d460 @ 0086d460 (29 bytes) ---

undefined4 FUN_0086d460(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 22000) {
    FUN_0086cd00();
  }
  return 1;
}



// --- FUN_0086d480 @ 0086d480 (140 bytes) ---

undefined4 * __fastcall FUN_0086d480(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f423;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = COptionalLuckyBagConfirmWnd::vftable;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  local_8 = 1;
  FUN_009c0290(0x10d);
  if (DAT_00d77380 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of COptionalLuckyBagConfirmWnd!","UI.log",
                 "..\\OptionalLuckyBagConfirmWnd.cpp",0x2b);
  }
  DAT_00d77380 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0086d510 @ 0086d510 (405 bytes) ---

undefined4 __thiscall FUN_0086d510(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint uVar4;
  int local_24;
  int local_20;
  undefined4 local_18;
  undefined2 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f435;
  local_10 = ExceptionList;
  iVar1 = *param_2;
  if (iVar1 == 0x1b7) {
    ExceptionList = &local_10;
    FUN_006ae890(param_2[1]);
    local_8 = 0;
    if (local_24 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = local_20 - local_24 >> 2;
    }
    if ((uVar2 & 1) == 0) {
      if (local_24 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      uVar2 = local_20 - local_24 >> 2;
      if (3 < uVar2) {
        puVar3 = (undefined2 *)FUN_0060f2f0(0);
        *(undefined2 *)(param_1 + 0x2d) = *puVar3;
        puVar3 = (undefined2 *)FUN_0060f2f0(1);
        *(undefined2 *)((int)param_1 + 0xb6) = *puVar3;
        FUN_00b44610();
        for (uVar4 = 2; uVar4 < uVar2; uVar4 = uVar4 + 2) {
          if (uVar2 <= uVar4 + 1) {
            FUN_004dd294();
          }
          if (uVar2 <= uVar4) {
            FUN_004dd294();
          }
          local_18 = *(undefined4 *)(local_24 + uVar4 * 4);
          local_14 = *(undefined2 *)(local_24 + 4 + uVar4 * 4);
          FUN_00b78910(&local_18);
        }
        FUN_009d3fb0(0);
        FUN_0086cd00();
      }
    }
    if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_24);
    }
  }
  else {
    if (iVar1 == 0x3e9) {
      ExceptionList = &local_10;
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_0086cbc0();
      ExceptionList = local_10;
      return 1;
    }
    if ((iVar1 == 0x3ea) &&
       (ExceptionList = &local_10, (**(code **)(*param_1 + 0x5c))(0), DAT_00d76c38 != 0)) {
      FUN_006de890(0x3f,0,0xffffffff,0xffffffff);
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0086d6b0 @ 0086d6b0 (157 bytes) ---

void FUN_0086d6b0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_c;
  undefined2 local_8;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x20))(param_1);
  if ((iVar1 != 0) && ((*(int *)(iVar1 + 0xa4) == 0x1d || (*(int *)(iVar1 + 0xa4) == 0x3f)))) {
    if (iVar2 == 0) {
      FUN_006364d0(param_1);
    }
    else if (iVar2 != -0x4c) {
      FUN_00b44610();
      for (puVar3 = (undefined4 *)**(undefined4 **)(iVar2 + 0x50);
          puVar3 != *(undefined4 **)(iVar2 + 0x50); puVar3 = (undefined4 *)*puVar3) {
        local_8 = *(undefined2 *)(puVar3 + 10);
        local_c = puVar3[2];
        FUN_00b78910(&local_c);
        if (puVar3 == *(undefined4 **)(iVar2 + 0x50)) {
          FUN_004dd294();
        }
      }
    }
  }
  return;
}



// --- FUN_0086d750 @ 0086d750 (419 bytes) ---

void __fastcall FUN_0086d750(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined **local_b8 [18];
  undefined4 local_70;
  undefined4 local_6c;
  undefined **local_64 [13];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f481;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  FUN_005fa380();
  uVar4 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0xbc) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 3;
    }
    if (uVar4 == uVar1) break;
    local_b8[0] = (undefined **)&DAT_00ca3534;
    local_b8[2] = (undefined **)&DAT_00ca352c;
    local_64[0] = std::basic_ios<char,struct_std::char_traits<char>_>::vftable;
    local_14 = local_14 | 1;
    local_8 = 0;
    FUN_00870b50(local_b8 + 3,0);
    local_8 = 1;
    *(undefined ***)((int)local_b8 + (int)local_b8[0][1]) =
         std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
         vftable;
    FUN_0086dde0();
    local_b8[3] = std::
                  basic_stringbuf<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                  vftable;
    local_70 = 0;
    local_6c = 0;
    local_8 = 3;
    if ((*(int *)(param_1 + 0xbc) == 0) ||
       ((uint)(*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 3) <= uVar4)) {
      FUN_004dd294();
    }
    FUN_00870a00(*(undefined4 *)(*(int *)(param_1 + 0xbc) + uVar4 * 8));
    uVar2 = FUN_0086f2b0(local_30);
    local_8._0_1_ = 4;
    FUN_00404100(uVar2,0,0xffffffff);
    local_8 = CONCAT31(local_8._1_3_,3);
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    if (*(int *)(param_1 + 0xbc) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 3;
    }
    if (uVar4 != iVar3 - 1U) {
      FUN_00404210(&DAT_00c53e38,1);
    }
    local_8 = 0xffffffff;
    FUN_0086e890();
    local_64[0] = std::ios_base::vftable;
    FUN_00a31fe1(local_64);
    uVar4 = uVar4 + 1;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0086d900 @ 0086d900 (867 bytes) ---

undefined4 __thiscall FUN_0086d900(int *param_1,int param_2)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f493;
  local_10 = ExceptionList;
  uVar7 = *(uint *)(*(int *)(param_2 + 8) + 4);
  local_14 = uVar7;
  if (uVar7 < 0x520a) {
    if (uVar7 == 0x5209) {
      ExceptionList = &local_10;
      iVar6 = FUN_009d4110();
      iVar6 = iVar6 + -1;
LAB_0086dc04:
      FUN_009d3fb0(iVar6);
      FUN_0086cd00();
      goto LAB_0086db03;
    }
    if (uVar7 != 0x2711) {
      ExceptionList = &local_10;
      if (uVar7 == 0x2712) {
        uVar7 = 0;
        param_2 = 0;
        iVar6 = 0;
        ExceptionList = &local_10;
        while( true ) {
          iVar4 = param_1[0x2f];
          if (iVar4 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = param_1[0x30] - iVar4 >> 3;
          }
          if (uVar7 == uVar3) break;
          if ((iVar4 == 0) || ((uint)(param_1[0x30] - iVar4 >> 3) <= uVar7)) {
            FUN_004dd294();
          }
          uVar8 = *(undefined4 *)(param_1[0x2f] + uVar7 * 8);
          FUN_00604210(uVar8);
          cVar1 = FUN_00690ed0(uVar8);
          if (cVar1 == '\0') {
            iVar6 = iVar6 + 1;
            uVar7 = uVar7 + 1;
          }
          else {
            param_2 = param_2 + 1;
            uVar7 = uVar7 + 1;
          }
        }
        FUN_00604210();
        iVar4 = FUN_006bbd90();
        if (iVar4 < iVar6) {
          local_1c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2361);
          if (*(uint *)(local_1c + 0x18) < 0x10) {
            local_1c = local_1c + 4;
          }
          else {
            local_1c = *(int *)(local_1c + 4);
          }
          local_20 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
          ExceptionList = local_10;
          return 1;
        }
        FUN_00604210();
        iVar6 = FUN_0086e7d0();
        if (iVar6 < param_2) {
          local_24 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2361);
          if (*(uint *)(local_24 + 0x18) < 0x10) {
            local_24 = local_24 + 4;
          }
          else {
            local_24 = *(int *)(local_24 + 4);
          }
          local_28 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
          ExceptionList = local_10;
          return 1;
        }
        local_34 = 0xf;
        local_38 = 0;
        local_48 = local_48 & 0xffffff00;
        local_8 = 0;
        FUN_0086d750(local_4c);
        uVar7 = (uint)*(ushort *)((int)param_1 + 0xb6);
        uVar3 = (uint)*(ushort *)(param_1 + 0x2d);
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        puVar10 = local_4c;
        uVar9 = 0;
        uVar8 = 0;
        FUN_00604210(0,uVar3,uVar7,0,puVar10,0,0,0);
        FUN_006980e0(uVar8,uVar3,uVar7,uVar9,puVar10,uVar11,uVar12,uVar13);
        (**(code **)(*param_1 + 0x5c))(0);
        if (DAT_00d76c38 != 0) {
          FUN_006de890(0x3f,0,0xffffffff,0xffffffff);
        }
        local_8 = 0xffffffff;
        uVar7 = local_14;
        if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_48);
        }
      }
      goto LAB_0086db03;
    }
  }
  else {
    if (uVar7 == 0x520a) {
      ExceptionList = &local_10;
      iVar6 = FUN_009d4110();
      iVar6 = iVar6 + 1;
      goto LAB_0086dc04;
    }
    ExceptionList = &local_10;
    if (uVar7 != 0x520b) goto LAB_0086db03;
  }
  ExceptionList = &local_10;
  (**(code **)(*param_1 + 0x5c))(0);
  if (DAT_00d76c38 != 0) {
    FUN_006de890(0x3f,0,0xffffffff,0xffffffff);
  }
LAB_0086db03:
  if (((*(byte *)(DAT_00d71368 + 0x24) & 0x20) != 0) && (sVar2 = FUN_0086c8c0(uVar7), sVar2 != -1))
  {
    if ((param_1[0x2f] != 0) &&
       ((uint)((int)sVar2 + param_1[0x2b]) < (uint)(param_1[0x30] - param_1[0x2f] >> 3))) {
      iVar6 = *DAT_00d7c4e4;
      puVar5 = (undefined4 *)FUN_008c2050((int)sVar2 + param_1[0x2b]);
      puVar5 = (undefined4 *)(**(code **)(iVar6 + 0x18))(*puVar5);
      if (puVar5 != (undefined4 *)0x0) {
        if ((puVar5[0x29] == 0x1d) || (puVar5[0x29] == 0x3f)) {
          FUN_006364d0(*puVar5);
        }
        local_24 = *puVar5;
        local_28 = 0x101;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_28);
        iVar6 = (**(code **)(*param_1 + 0x20))();
        local_14 = *(undefined4 *)(iVar6 + 4);
        local_18 = *(undefined4 *)(iVar6 + 8);
        local_2c = &local_18;
        local_30 = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_30);
      }
    }
    ExceptionList = local_10;
    return 0;
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0086dc70 @ 0086dc70 (33 bytes) ---

void __thiscall FUN_0086dc70(int param_1,undefined4 param_2,int param_3,int param_4)

{
  **(undefined4 **)(param_1 + 0x14) = param_2;
  **(int **)(param_1 + 0x24) = param_3;
  **(int **)(param_1 + 0x34) = param_4 - param_3;
  return;
}



// --- FUN_0086dca0 @ 0086dca0 (88 bytes) ---

void __fastcall FUN_0086dca0(int param_1)

{
  *(int *)(param_1 + 0x20) = param_1 + 0x18;
  *(int *)(param_1 + 0x24) = param_1 + 0x1c;
  *(int *)(param_1 + 0x10) = param_1 + 8;
  *(int *)(param_1 + 0x30) = param_1 + 0x28;
  *(undefined4 **)(param_1 + 0x14) = (undefined4 *)(param_1 + 0xc);
  *(int *)(param_1 + 0x34) = param_1 + 0x2c;
  *(undefined4 *)(param_1 + 0xc) = 0;
  **(undefined4 **)(param_1 + 0x24) = 0;
  **(undefined4 **)(param_1 + 0x34) = 0;
  **(undefined4 **)(param_1 + 0x10) = 0;
  **(undefined4 **)(param_1 + 0x20) = 0;
  **(undefined4 **)(param_1 + 0x30) = 0;
  return;
}



// --- FUN_0086dd00 @ 0086dd00 (14 bytes) ---

void __fastcall FUN_0086dd00(undefined4 *param_1)

{
  *param_1 = std::ios_base::vftable;
  FUN_00a31fe1(param_1);
  return;
}



// --- FUN_0086dd10 @ 0086dd10 (15 bytes) ---

void __fastcall FUN_0086dd10(int param_1)

{
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) =
       std::basic_istream<char,struct_std::char_traits<char>_>::vftable;
  return;
}



// --- FUN_0086dd20 @ 0086dd20 (24 bytes) ---

void __fastcall FUN_0086dd20(int *param_1)

{
  if (*(int *)(*(int *)(*(int *)*param_1 + 4) + 0x28 + *param_1) != 0) {
    FUN_00a32055();
    return;
  }
  return;
}



// --- FUN_0086dd40 @ 0086dd40 (55 bytes) ---

void __fastcall FUN_0086dd40(int param_1)

{
  int *piVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xc) + 4) + -0xc + param_1) =
       std::basic_iostream<char,struct_std::char_traits<char>_>::vftable;
  if (param_1 == 0xc) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(param_1 + -4);
  }
  *(undefined ***)(*(int *)(*piVar1 + 4) + (int)piVar1) =
       std::basic_ostream<char,struct_std::char_traits<char>_>::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xc) + 4) + -0xc + param_1) =
       std::basic_istream<char,struct_std::char_traits<char>_>::vftable;
  return;
}



