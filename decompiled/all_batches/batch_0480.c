// === GrandFantasia.exe FULL DECOMPILE batch_0480.c (funcs 19161..19200 / 52225) ===

// --- FUN_0091ebb0 @ 0091ebb0 (31 bytes) ---

int __fastcall FUN_0091ebb0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return iVar1;
  }
  return (*(int *)(param_1 + 8) - iVar1) / 0x2c;
}



// --- FUN_0091ebd0 @ 0091ebd0 (18 bytes) ---

undefined4 * __fastcall FUN_0091ebd0(undefined4 *param_1)

{
  FUN_00991a40();
  *param_1 = CSpecialBattlefieldWnd::CBFTypeMenu::vftable;
  return param_1;
}



// --- FUN_0091ebf0 @ 0091ebf0 (18 bytes) ---

undefined4 * __fastcall FUN_0091ebf0(undefined4 *param_1)

{
  FUN_00991a40();
  *param_1 = CSpecialBattlefieldWnd::CLvLimitMenu::vftable;
  return param_1;
}



// --- FUN_0091ec10 @ 0091ec10 (18 bytes) ---

undefined4 * __fastcall FUN_0091ec10(undefined4 *param_1)

{
  FUN_00991a40();
  *param_1 = CSpecialBattlefieldWnd::CTimeLimitMenu::vftable;
  return param_1;
}



// --- FUN_0091ec30 @ 0091ec30 (30 bytes) ---

undefined4 __thiscall FUN_0091ec30(undefined4 param_1,byte param_2)

{
  FUN_00991ad0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0091ec60 @ 0091ec60 (44 bytes) ---

void FUN_0091ec60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_007ba050(param_1,param_2,param_3,param_2,param_2,0);
  return;
}



// --- FUN_0091ec90 @ 0091ec90 (44 bytes) ---

void FUN_0091ec90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b60890(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_0091ecc0 @ 0091ecc0 (53 bytes) ---

int __thiscall FUN_0091ecc0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0090e4f0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0xc;
}



// --- FUN_0091ed00 @ 0091ed00 (43 bytes) ---

void __thiscall FUN_0091ed00(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00b3c800(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_0091ed30 @ 0091ed30 (78 bytes) ---

void FUN_0091ed30(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      FUN_004095b0(param_3 + 1,0,0xffffffff);
      *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_3 + 8);
      param_1[9] = param_3[9];
      *(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_3 + 10);
      *(undefined1 *)((int)param_1 + 0x2a) = *(undefined1 *)((int)param_3 + 0x2a);
      param_1 = param_1 + 0xb;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_0091ed80 @ 0091ed80 (91 bytes) ---

undefined4 * FUN_0091ed80(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_004095b0(param_1 + 1,0,0xffffffff);
    *(undefined2 *)(param_3 + 8) = *(undefined2 *)(param_1 + 8);
    param_3[9] = param_1[9];
    *(undefined2 *)(param_3 + 10) = *(undefined2 *)(param_1 + 10);
    *(undefined1 *)((int)param_3 + 0x2a) = *(undefined1 *)((int)param_1 + 0x2a);
    param_1 = param_1 + 0xb;
    param_3 = param_3 + 0xb;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_0091ede0 @ 0091ede0 (145 bytes) ---

undefined4 * FUN_0091ede0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c15b61;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0xb) {
    local_8 = 1;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[7] = 0xf;
      param_3[6] = 0;
      *(undefined1 *)(param_3 + 2) = 0;
      FUN_004095b0(param_1 + 1,0,0xffffffff);
      *(undefined2 *)(param_3 + 8) = *(undefined2 *)(param_1 + 8);
      param_3[9] = param_1[9];
      *(undefined2 *)(param_3 + 10) = *(undefined2 *)(param_1 + 10);
      *(undefined1 *)((int)param_3 + 0x2a) = *(undefined1 *)((int)param_1 + 0x2a);
    }
    param_3 = param_3 + 0xb;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@0091ee71 @ 0091ee71 (58 bytes) ---

int Catch_All_0091ee71(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x2c) {
    FUN_00b29d40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_0091eeb0 @ 0091eeb0 (92 bytes) ---

undefined4 * FUN_0091eeb0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x2c;
    puVar2 = param_3 + -0xb;
    *puVar2 = *(undefined4 *)(param_2 + -0x2c);
    FUN_004095b0(param_2 + -0x28,0,0xffffffff);
    *(undefined2 *)(param_3 + -3) = *(undefined2 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    *(undefined2 *)(param_3 + -1) = *(undefined2 *)(param_2 + -4);
    *(undefined1 *)((int)param_3 + -2) = *(undefined1 *)(param_2 + -2);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}



// --- FUN_0091ef10 @ 0091ef10 (78 bytes) ---

undefined4 __thiscall FUN_0091ef10(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (0x5d1745d < param_2) {
    uVar1 = FUN_00538270();
  }
  iVar2 = FUN_008a1a30(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = param_2 * 0x2c + iVar2;
  return 1;
}



// --- FUN_0091ef60 @ 0091ef60 (30 bytes) ---

undefined4 __thiscall FUN_0091ef60(undefined4 param_1,byte param_2)

{
  FUN_0091b380();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0091ef90 @ 0091ef90 (30 bytes) ---

undefined4 __thiscall FUN_0091ef90(undefined4 param_1,byte param_2)

{
  FUN_0091c2c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0091efc0 @ 0091efc0 (146 bytes) ---

void FUN_0091efc0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c15b81;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[7] = 0xf;
      param_1[6] = 0;
      *(undefined1 *)(param_1 + 2) = 0;
      FUN_004095b0(param_3 + 1,0,0xffffffff);
      *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_3 + 8);
      param_1[9] = param_3[9];
      *(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_3 + 10);
      *(undefined1 *)((int)param_1 + 0x2a) = *(undefined1 *)((int)param_3 + 0x2a);
    }
    param_1 = param_1 + 0xb;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@0091f052 @ 0091f052 (55 bytes) ---

void Catch_All_0091f052(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x2c) {
    FUN_00b29d40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_0091f090 @ 0091f090 (80 bytes) ---

int FUN_0091f090(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_0091ed80(param_1,param_2,param_3,param_3,local_c,local_8);
  return ((param_2 - param_1) / 0x2c) * 0x2c + param_3;
}



// --- FUN_0091f0e0 @ 0091f0e0 (54 bytes) ---

int __thiscall FUN_0091f0e0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0091efc0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x2c + param_2;
}



// --- FUN_0091f120 @ 0091f120 (87 bytes) ---

void __thiscall
FUN_0091f120(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    uVar1 = FUN_0091f090(param_6,*(undefined4 *)(param_1 + 8),param_4);
    FUN_00799b20(uVar1,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_0091f180 @ 0091f180 (43 bytes) ---

void __thiscall FUN_0091f180(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0091ede0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_0091f1b0 @ 0091f1b0 (84 bytes) ---

int FUN_0091f1b0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_0091eeb0(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x2c) * -0x2c;
}



// --- FUN_0091f210 @ 0091f210 (59 bytes) ---

void __fastcall FUN_0091f210(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_0091f120(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_0091f250 @ 0091f250 (624 bytes) ---

void __thiscall
FUN_0091f250(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  undefined4 local_48 [2];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  undefined2 local_28;
  undefined4 local_24;
  undefined2 local_20;
  undefined1 local_1e;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15b98;
  pvStack_10 = ExceptionList;
  local_48[0] = *param_5;
  local_14 = &stack0xffffffac;
  uVar5 = 0;
  local_2c = 0xf;
  local_30 = 0;
  local_40 = local_40 & 0xffffff00;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_004095b0(param_5 + 1,0,0xffffffff);
  local_28 = *(undefined2 *)(param_5 + 8);
  local_24 = param_5[9];
  local_20 = *(undefined2 *)(param_5 + 10);
  local_1e = *(undefined1 *)((int)param_5 + 0x2a);
  iVar2 = *(int *)(param_1 + 4);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0x2c;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
    }
    if (0x5d1745dU - iVar1 < param_4) {
      FUN_00538270();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0x5d1745d - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
      }
      if (uVar5 < iVar2 + param_4) {
        iVar2 = FUN_0091ebb0();
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_008a1a30(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_0091ede0(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_0091f0e0(uVar3,param_4,local_48);
      local_1c = local_1c & 0xffffff00;
      FUN_0091ede0(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
      }
      if (iVar2 != 0) {
        FUN_00799b20(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x2c + iVar1;
      *(uint *)(param_1 + 8) = (param_4 + iVar4) * 0x2c + iVar1;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if ((uint)((iVar2 - param_3) / 0x2c) < param_4) {
        FUN_0091f180(param_3,iVar2,param_4 * 0x2c + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_0091f0e0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x2c,
                     local_48);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x2c;
        local_8 = 0;
        FUN_0091ed30(param_3,*(int *)(param_1 + 8) + param_4 * -0x2c,local_48);
      }
      else {
        iVar1 = iVar2 + param_4 * -0x2c;
        uVar3 = FUN_0091f180(iVar1,iVar2,iVar2);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_0091f1b0(param_3,iVar1,iVar2);
        FUN_0091ed30(param_3,param_4 * 0x2c + param_3,local_48);
      }
    }
  }
  if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@0091f43c @ 0091f43c (22 bytes) ---

void Catch_All_0091f43c(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_00799d10(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@0091f4e5 @ 0091f4e5 (122 bytes) ---

void Catch_All_0091f4e5(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x2c;
  FUN_00799d10(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_EBX * -0x2c;
  *(int *)(unaff_EBP + 0x10) = iVar1;
  uVar2 = FUN_0091f180(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_0091f1b0();
  FUN_0091ed30();
  if (0xf < *(uint *)(unaff_EBP + -0x28)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x3c));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_0091f570 @ 0091f570 (30 bytes) ---

undefined4 __thiscall FUN_0091f570(undefined4 param_1,byte param_2)

{
  FUN_0091db40();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0091f5a0 @ 0091f5a0 (370 bytes) ---

int __thiscall FUN_0091f5a0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == param_2) {
    return param_1;
  }
  if (*(int *)(param_2 + 4) != 0) {
    iVar5 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
    iVar1 = iVar5 >> 0x1f;
    iVar5 = iVar5 / 0x2c + iVar1;
    uVar6 = iVar5 - iVar1;
    if (iVar5 != iVar1) {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 8) - iVar1) / 0x2c;
      }
      if (uVar6 <= uVar3) {
        uVar4 = FUN_0091f090(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),iVar1);
        FUN_00799b20(uVar4,*(undefined4 *)(param_1 + 8),param_1,param_2);
        if (*(int *)(param_2 + 4) == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
          return param_1;
        }
        *(int *)(param_1 + 8) =
             ((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x2c) * 0x2c + *(int *)(param_1 + 4)
        ;
        return param_1;
      }
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 0xc) - iVar1) / 0x2c;
      }
      if (uVar3 < uVar6) {
        if (iVar1 != 0) {
          FUN_00799d10(iVar1,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(param_1 + 4));
        }
        uVar4 = FUN_0091ebb0();
        cVar2 = FUN_0091ef10(uVar4);
        if (cVar2 == '\0') {
          return param_1;
        }
        uVar4 = FUN_0091f180(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar4;
        return param_1;
      }
      iVar5 = FUN_0091ebb0();
      iVar5 = iVar5 * 0x2c + *(int *)(param_2 + 4);
      FUN_0091f090(*(int *)(param_2 + 4),iVar5,iVar1);
      uVar4 = FUN_0091f180(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
  }
  FUN_0091f210();
  return param_1;
}



// --- FUN_0091f720 @ 0091f720 (167 bytes) ---

void __thiscall FUN_0091f720(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 4);
  if (uVar3 != 0) {
    iVar1 = *(uint *)(param_1 + 8) - uVar3;
    iVar2 = iVar1 >> 0x1f;
    if (iVar1 / 0x2c + iVar2 != iVar2) {
      if (*(uint *)(param_1 + 8) < uVar3) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar2 = (int)(param_4 - uVar3) / 0x2c;
      goto LAB_0091f780;
    }
  }
  iVar2 = 0;
LAB_0091f780:
  FUN_0091f250(param_3,param_4,1,param_5);
  uVar3 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar3) {
    FUN_004dd294();
  }
  uVar3 = iVar2 * 0x2c + uVar3;
  if ((*(uint *)(param_1 + 8) < uVar3) || (uVar3 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  *param_2 = param_1;
  param_2[1] = uVar3;
  return;
}



// --- FUN_0091f7d0 @ 0091f7d0 (157 bytes) ---

void __thiscall FUN_0091f7d0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x2c) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x2c))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_0091efc0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x2c;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_0091f720(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_0091f870 @ 0091f870 (156 bytes) ---

undefined4 * __thiscall
FUN_0091f870(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15bb8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CDoubleCheckDlg::vftable;
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  param_1[0x35] = param_4;
  local_8 = 0;
  if (DAT_00d77854 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CRentConfirmDlg!","UI.log",
                 "..\\FamilyElfAlterWnd.cpp",0x2a);
  }
  DAT_00d77854 = param_1;
  if (DAT_00d77858 != 0) {
    *(undefined4 **)(DAT_00d77858 + 0xb4) = param_1;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0091f950 @ 0091f950 (166 bytes) ---

undefined4 * __fastcall FUN_0091f950(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15bca;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CFamilyElfAlterWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)((int)param_1 + 0xb2) = 0;
  param_1[0x2d] = 0;
  FUN_009c0290(0x9e);
  FUN_009bf5a0();
  if (DAT_00d77858 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CFamilyElfAlterWnd!","UI.log",
                 "..\\FamilyElfAlterWnd.cpp",0x81);
  }
  DAT_00d77858 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0091fa20 @ 0091fa20 (162 bytes) ---

uint __thiscall FUN_0091fa20(int param_1,int *param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  if (*param_2 == 0x6b) {
    uVar1 = *(ushort *)(param_2 + 1);
    *(ushort *)(param_1 + 0xb0) = uVar1;
    uVar2 = *(ushort *)(param_2 + 2);
    *(ushort *)(param_1 + 0xb2) = uVar2;
    local_8 = (uint)uVar2;
    local_c = (uint)uVar1;
    local_10 = 0x6d;
    param_2 = (int *)(**(code **)(*DAT_00d76b9c + 0x10))(4,&local_10);
  }
  else if (*param_2 == 0x3ea) {
    if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xb4) + 0xa4))();
    }
    FUN_009bca80(param_1,0);
    param_2 = (int *)0x6e;
    uVar3 = (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
    return uVar3 & 0xffffff00;
  }
  return (uint)param_2 & 0xffffff00;
}



// --- FUN_0091fad0 @ 0091fad0 (215 bytes) ---

void __thiscall FUN_0091fad0(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  int *local_c;
  int local_8;
  
  param_2 = *(int *)(param_1 + 0xa4) + param_2;
  local_8 = 0;
  local_c = (int *)0x0;
  if (param_2 < 0) {
    param_2 = 0;
  }
  else if (5 < param_2) {
    param_2 = 5;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x89a);
    iVar3 = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\FamilyElfAlterWnd.cpp",0x89a);
    }
    else {
      cVar1 = FUN_006d6e20(&local_8,param_2 + 0xc1d,"..\\FamilyElfAlterWnd.cpp");
      if ((cVar1 != '\0') &&
         (cVar1 = FUN_006d6e80(&local_c,0x44c,"..\\FamilyElfAlterWnd.cpp"), cVar1 != '\0')) {
        *(int *)(param_1 + 0xa4) = param_2;
        *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(local_8 + 0x1c);
        (**(code **)(*local_c + 0x10))(*(int *)(local_8 + 8) + 0xc);
      }
    }
  }
  return;
}



// --- FUN_0091fbb0 @ 0091fbb0 (250 bytes) ---

undefined4
FUN_0091fbb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_2;
  local_8 = param_3;
  cVar1 = FUN_009d02a0(param_1,&local_c,param_4,param_5,param_6,0,0,0);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    if (iVar3 == 0) {
      uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x128,"UI.log","..\\FamilyElfAlterWnd.cpp",0x3e);
      FUN_004fe8f0(0,uVar4);
    }
    if (iVar2 == 0) {
      uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x127,"UI.log","..\\FamilyElfAlterWnd.cpp",0x3f);
      FUN_004fe8f0(0,uVar4);
    }
    FUN_009ce5a0(iVar2,iVar3,0);
    return 1;
  }
  return 0;
}



// --- FUN_0091fcb0 @ 0091fcb0 (821 bytes) ---

void __thiscall FUN_0091fcb0(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = (int *)0x0;
  local_8 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  uVar11 = 0;
  pTVar10 = &CTrackBar::RTTI_Type_Descriptor;
  pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar8 = 0;
  local_c = param_1;
  uVar2 = FUN_009c0700(0x89a);
  iVar3 = ___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
  if (iVar3 == 0) {
    FUN_009bfc70("..\\FamilyElfAlterWnd.cpp",0x89a);
    return;
  }
  iVar3 = FUN_009d4110();
  param_2 = param_2 + iVar3;
  if (param_2 < 0) {
    param_2 = 0;
  }
  FUN_009d3fb0(param_2);
  uVar2 = FUN_009d4110();
  *(undefined4 *)(param_1 + 0xac) = uVar2;
  iVar4 = FUN_00b24540();
  iVar3 = **(int **)(iVar4 + 4);
  param_2 = 0;
  iVar6 = iVar4;
  local_10 = iVar4;
  while( true ) {
    iVar5 = *(int *)(iVar6 + 4);
    if ((iVar4 == 0) || (iVar4 != iVar6)) {
      FUN_004dd294();
    }
    if (iVar3 == iVar5) break;
    iVar5 = FUN_009d4110();
    if (iVar5 <= param_2) {
      iVar6 = FUN_009d4110();
      iVar6 = param_2 - iVar6;
      if ((iVar6 < 6) &&
         (local_8 = iVar6, cVar1 = FUN_006d6e20(&local_14,iVar6 + 0xc1d,"..\\FamilyElfAlterWnd.cpp")
         , piVar7 = local_14, cVar1 != '\0')) {
        (**(code **)(*local_14 + 0x38))(1);
        if (iVar4 == 0) {
          FUN_004dd294();
        }
        if (iVar3 == *(int *)(iVar4 + 4)) {
          FUN_004dd294();
        }
        iVar6 = *(int *)(iVar3 + 0x10);
        if (*(uint *)(iVar6 + 0x1c) < 0x10) {
          iVar6 = iVar6 + 8;
        }
        else {
          iVar6 = *(int *)(iVar6 + 8);
        }
        (**(code **)(*piVar7 + 0x48))(iVar6,DAT_00d44290,1);
        if (iVar3 == *(int *)(iVar4 + 4)) {
          FUN_004dd294();
        }
        piVar7[7] = **(int **)(iVar3 + 0x10);
        iVar6 = local_8;
      }
      local_8 = iVar6 + 1;
      iVar6 = local_10;
    }
    param_2 = param_2 + 1;
    FUN_00b36cd0();
  }
  if (local_8 < 6) {
    param_2 = 6 - local_8;
    iVar3 = local_8 + 0xc1d;
    do {
      if (*(int *)(local_c + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar2 = FUN_009c0700(iVar3);
        piVar7 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar7 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyElfAlterWnd.cpp",iVar3);
          iVar6 = local_10;
        }
        else {
          (**(code **)(*piVar7 + 0x38))(0);
          iVar6 = local_10;
        }
      }
      iVar3 = iVar3 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  iVar4 = FUN_009d4110();
  iVar3 = *(int *)(iVar6 + 8);
  param_2 = 6;
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  else if (5 < iVar3) goto LAB_0091fee2;
  param_2 = iVar3;
LAB_0091fee2:
  if (iVar3 - param_2 < iVar4) {
    iVar4 = iVar3 - param_2;
  }
  FUN_009d3f30(iVar3);
  FUN_009d3f70(0);
  FUN_009d4070(param_2);
  FUN_009d3fb0(iVar4);
  FUN_009d42e0();
  if (*(int *)(local_c + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CButton::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar2 = FUN_009c0700(0x898);
    iVar6 = ___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar6 == 0) {
      FUN_009bfc70("..\\FamilyElfAlterWnd.cpp",0x898);
    }
    else {
      FUN_009c0f00((-(uint)(iVar4 != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(local_c + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CButton::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar2 = FUN_009c0700(0x899);
    iVar6 = ___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar6 == 0) {
      FUN_009bfc70("..\\FamilyElfAlterWnd.cpp",0x899);
    }
    else {
      FUN_009c0f00((param_2 < iVar3 - iVar4) - 1U & 3);
    }
  }
  return;
}



// --- FUN_0091fff0 @ 0091fff0 (624 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00920242) */

byte __thiscall FUN_0091fff0(int param_1,undefined4 param_2)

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
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15bdc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    local_14 = 0;
    param_2 = 0;
    local_1c = 0;
    local_18 = 0;
    local_8 = 0;
    bVar2 = FUN_006d6e20(&param_2,3000,"..\\FamilyElfAlterWnd.cpp");
    bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),3000,0x2d4e,"..\\FamilyElfAlterWnd.cpp");
    bVar4 = FUN_006e3de0(&local_14,2000,"..\\FamilyElfAlterWnd.cpp");
    bVar5 = FUN_006d6e20(&param_2,0xc1c,"..\\FamilyElfAlterWnd.cpp");
    bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xc1c,0x2d4f,"..\\FamilyElfAlterWnd.cpp");
    bVar7 = FUN_006d6e20(&param_2,0xc1d,"..\\FamilyElfAlterWnd.cpp");
    bVar8 = FUN_006d6e20(&param_2,0xc1e,"..\\FamilyElfAlterWnd.cpp");
    bVar9 = FUN_006d6e20(&param_2,0xc1f,"..\\FamilyElfAlterWnd.cpp");
    bVar10 = FUN_006d6e20(&param_2,0xc20,"..\\FamilyElfAlterWnd.cpp");
    bVar11 = FUN_006d6e20(&param_2,0xc21,"..\\FamilyElfAlterWnd.cpp");
    bVar12 = FUN_006d6e20(&param_2,0xc22,"..\\FamilyElfAlterWnd.cpp");
    bVar13 = FUN_006e3de0(&local_14,0x7da,"..\\FamilyElfAlterWnd.cpp");
    bVar14 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7da,0x127,"..\\FamilyElfAlterWnd.cpp");
    bVar15 = FUN_006e3de0(&local_14,0x7db,"..\\FamilyElfAlterWnd.cpp");
    bVar16 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7db,0x128,"..\\FamilyElfAlterWnd.cpp");
    bVar17 = FUN_006e3de0(&local_14,0x898,"..\\FamilyElfAlterWnd.cpp");
    bVar18 = FUN_006e3de0(&local_14,0x899,"..\\FamilyElfAlterWnd.cpp");
    bVar19 = FUN_0070b400(&local_18,0x89a,"..\\FamilyElfAlterWnd.cpp");
    bVar20 = FUN_006d6e80(&local_1c,0x44c,"..\\FamilyElfAlterWnd.cpp");
    bVar20 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
             bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20;
    if (bVar20 != 0) {
      FUN_0091fcb0(0);
      FUN_0091fad0(*(undefined4 *)(param_1 + 0xa4));
      FUN_009bfcb0();
    }
    ExceptionList = local_10;
    return bVar20;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00920270 @ 00920270 (34 bytes) ---

undefined1 FUN_00920270(int param_1)

{
  FUN_0091fcb0(-param_1);
  FUN_0091fad0(-param_1);
  return 1;
}



