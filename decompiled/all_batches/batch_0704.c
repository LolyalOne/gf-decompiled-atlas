// === GrandFantasia.exe FULL DECOMPILE batch_0704.c (funcs 28121..28160 / 52225) ===

// --- FUN_00b16830 @ 00b16830 (30 bytes) ---

undefined4 __thiscall FUN_00b16830(undefined4 param_1,byte param_2)

{
  FUN_00b16740();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b16860 @ 00b16860 (109 bytes) ---

undefined4 * __thiscall FUN_00b16860(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29893;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cc0ca8;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  local_8 = 1;
  FUN_0090e670(param_2);
  param_1[8] = param_3;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b168d0 @ 00b168d0 (71 bytes) ---

undefined4 * __thiscall FUN_00b168d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc0ca8;
  if (param_1[5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b16920 @ 00b16920 (223 bytes) ---

undefined4 * __fastcall FUN_00b16920(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30bcc;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[10] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  iVar2 = FUN_00b28680(uVar1);
  param_1[0xd] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(param_1[0xd] + 4) = param_1[0xd];
  *(undefined4 *)param_1[0xd] = param_1[0xd];
  *(undefined4 *)(param_1[0xd] + 8) = param_1[0xd];
  param_1[0xe] = 0;
  local_8._0_1_ = 1;
  *(undefined2 *)(param_1 + 0xf) = 0;
  param_1[0x16] = 0xf;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined2 *)(param_1 + 0x17) = 0;
  *(undefined2 *)((int)param_1 + 0x5e) = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)((int)param_1 + 0x62) = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  *param_1 = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *(undefined2 *)(param_1 + 0x1d) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b16a00 @ 00b16a00 (112 bytes) ---

undefined4 * __thiscall
FUN_00b16a00(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29893;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cc0ccc;
  FUN_006ae890(param_2);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00663410(param_3);
  *(undefined1 *)(param_1 + 0xc) = param_4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b16a70 @ 00b16a70 (95 bytes) ---

void __fastcall FUN_00b16a70(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc0ccc;
  if (param_1[9] != 0) {
    FUN_004fd590(param_1[9],param_1[10],param_1 + 8,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (param_1[5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00b16ae0 @ 00b16ae0 (30 bytes) ---

undefined4 __thiscall FUN_00b16ae0(undefined4 param_1,byte param_2)

{
  FUN_00b16a70();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b16b10 @ 00b16b10 (289 bytes) ---

undefined4 * __thiscall
FUN_00b16b10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined2 param_14)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30c7d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cc0cf0;
  *(undefined2 *)(param_1 + 4) = param_14;
  FUN_006ae890(param_2);
  local_8._0_1_ = 1;
  FUN_00663410(param_3);
  local_8._0_1_ = 2;
  FUN_0062b5e0(param_4);
  local_8._0_1_ = 3;
  FUN_0062b5e0(param_5);
  local_8._0_1_ = 4;
  FUN_0062b5e0(param_6);
  local_8._0_1_ = 5;
  FUN_0062b5e0(param_7);
  local_8._0_1_ = 6;
  FUN_0062b5e0(param_8);
  local_8._0_1_ = 7;
  FUN_00663410(param_9);
  local_8._0_1_ = 8;
  FUN_00660de0(param_10);
  local_8._0_1_ = 9;
  FUN_0062b5e0(param_11);
  local_8._0_1_ = 10;
  FUN_00660de0(param_12);
  local_8 = CONCAT31(local_8._1_3_,0xb);
  FUN_0062b5e0(param_13);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b16c40 @ 00b16c40 (390 bytes) ---

void __fastcall FUN_00b16c40(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc0cf0;
  if (param_1[0x32] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x32]);
  }
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  if (param_1[0x2e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2e]);
  }
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  if (param_1[0x2a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2a]);
  }
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  if (param_1[0x26] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x26]);
  }
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  if (param_1[0x22] != 0) {
    FUN_004fd590(param_1[0x22],param_1[0x23],param_1 + 0x21,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x22]);
  }
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  if (param_1[0x1e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1e]);
  }
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  if (param_1[0x1a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1a]);
  }
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  if (param_1[0x16] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x16]);
  }
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  if (param_1[0x12] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x12]);
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  if (param_1[0xe] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (param_1[10] != 0) {
    FUN_004fd590(param_1[10],param_1[0xb],param_1 + 9,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00b16df0 @ 00b16df0 (30 bytes) ---

undefined4 __thiscall FUN_00b16df0(undefined4 param_1,byte param_2)

{
  FUN_00b16c40();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b16e20 @ 00b16e20 (183 bytes) ---

int __thiscall FUN_00b16e20(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30ca0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 != 0) {
    iVar4 = (*(int *)(param_2 + 8) - iVar4) / 0x28;
  }
  cVar3 = FUN_005fae00(iVar4);
  if (cVar3 != '\0') {
    uVar1 = *(uint *)(param_2 + 8);
    local_8 = 0;
    if (uVar1 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    uVar2 = *(uint *)(param_2 + 4);
    if (*(uint *)(param_2 + 8) < uVar2) {
      FUN_004dd294();
    }
    param_2 = uVar2 & 0xffffff00;
    uVar5 = FUN_00b160b0(uVar2,uVar1,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar5;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00b16ed7 @ 00b16ed7 (18 bytes) ---

void Catch_All_00b16ed7(void)

{
  code *pcVar1;
  
  FUN_005fdb60();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00b16ef0 @ 00b16ef0 (112 bytes) ---

undefined4 * __thiscall FUN_00b16ef0(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30cd3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cc0d14;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  local_8 = 1;
  *(undefined1 *)(param_1 + 4) = param_3;
  FUN_00747180(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b16f60 @ 00b16f60 (45 bytes) ---

undefined4 * __thiscall FUN_00b16f60(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc0d14;
  FUN_007464e0();
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b16f90 @ 00b16f90 (105 bytes) ---

int FUN_00b16f90(int param_1,int param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c30d01;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_00b11190(param_1);
    }
    param_3 = param_3 + 0xc;
  }
  ExceptionList = local_10;
  return param_3;
}



// --- Catch_All@00b16ff9 @ 00b16ff9 (57 bytes) ---

int Catch_All_00b16ff9(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0xc) {
    FUN_00b0d150(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_00b17040 @ 00b17040 (479 bytes) ---

undefined4 * __thiscall
FUN_00b17040(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30dd7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cc0d38;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  local_8 = 0xe;
  *(undefined2 *)(param_1 + 4) = param_2;
  FUN_005fcbb0(param_3);
  FUN_005fcbb0(param_4);
  FUN_005fcbb0(param_5);
  FUN_005fcbb0(param_6);
  FUN_006706d0(param_7);
  FUN_006706d0(param_8);
  FUN_005fcbb0(param_9);
  FUN_006706d0(param_10);
  FUN_005fe5e0(param_11);
  FUN_005fcbb0(param_12);
  FUN_005fcbb0(param_13);
  FUN_005fcbb0(param_14);
  FUN_005fcbb0(param_15);
  FUN_006706d0(param_16);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b17220 @ 00b17220 (437 bytes) ---

void __fastcall FUN_00b17220(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc0d38;
  if (param_1[0x3a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3a]);
  }
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  if (param_1[0x36] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x36]);
  }
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  if (param_1[0x32] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x32]);
  }
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  if (param_1[0x2e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2e]);
  }
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  if (param_1[0x2a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2a]);
  }
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  if (param_1[0x26] != 0) {
    FUN_004fd590(param_1[0x26],param_1[0x27],param_1 + 0x25,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x26]);
  }
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  if (param_1[0x22] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x22]);
  }
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  if (param_1[0x1e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1e]);
  }
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  if (param_1[0x1a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1a]);
  }
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  if (param_1[0x16] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x16]);
  }
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  if (param_1[0x12] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x12]);
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  if (param_1[0xe] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (param_1[10] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00b17400 @ 00b17400 (30 bytes) ---

undefined4 __thiscall FUN_00b17400(undefined4 param_1,byte param_2)

{
  FUN_00b17220();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b17430 @ 00b17430 (310 bytes) ---

undefined4 * __thiscall FUN_00b17430(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  int in_stack_00000028;
  int in_stack_00000038;
  int in_stack_00000048;
  int in_stack_00000058;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30e7a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cc0d5c;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  local_8 = 0xc;
  FUN_006706d0(&param_2);
  FUN_005fe5e0(&stack0x00000014);
  FUN_005fcbb0(&stack0x00000024);
  FUN_005fcbb0(&stack0x00000034);
  FUN_005fcbb0(&stack0x00000044);
  FUN_005fcbb0(&stack0x00000054);
  iVar1 = in_stack_00000018;
  if (param_3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
  if (in_stack_00000018 != 0) {
    FUN_004fd590(in_stack_00000018,in_stack_0000001c,&stack0x00000014,in_stack_00000020);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  if (in_stack_00000028 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000028);
  }
  if (in_stack_00000038 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000038);
  }
  if (in_stack_00000048 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000048);
  }
  if (in_stack_00000058 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000058);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b17580 @ 00b17580 (183 bytes) ---

void __fastcall FUN_00b17580(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc0d5c;
  if (param_1[0x19] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x19]);
  }
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  if (param_1[0x15] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x15]);
  }
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if (param_1[0x11] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x11]);
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  if (param_1[0xd] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (param_1[9] != 0) {
    FUN_004fd590(param_1[9],param_1[10],param_1 + 8,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (param_1[5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00b17650 @ 00b17650 (30 bytes) ---

undefined4 __thiscall FUN_00b17650(undefined4 param_1,byte param_2)

{
  FUN_00b17580();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b17680 @ 00b17680 (232 bytes) ---

undefined4 * __thiscall
FUN_00b17680(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined2 param_8,
            undefined2 param_9)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30eea;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cc0d80;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  local_8 = 6;
  FUN_006706d0(param_2);
  FUN_005fe5e0(param_3);
  FUN_005fe5e0(param_4);
  FUN_005fcbb0(param_5);
  FUN_005fcbb0(param_6);
  FUN_005fcbb0(param_7);
  *(undefined2 *)(param_1 + 0x1c) = param_8;
  *(undefined2 *)((int)param_1 + 0x72) = param_9;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b17770 @ 00b17770 (204 bytes) ---

void __fastcall FUN_00b17770(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc0d80;
  if (param_1[0x19] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x19]);
  }
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  if (param_1[0x15] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x15]);
  }
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if (param_1[0x11] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x11]);
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  if (param_1[0xd] != 0) {
    FUN_004fd590(param_1[0xd],param_1[0xe],param_1 + 0xc,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (param_1[9] != 0) {
    FUN_004fd590(param_1[9],param_1[10],param_1 + 8,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (param_1[5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00b17850 @ 00b17850 (30 bytes) ---

undefined4 __thiscall FUN_00b17850(undefined4 param_1,byte param_2)

{
  FUN_00b17770();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b17880 @ 00b17880 (1560 bytes) ---

undefined4 * __thiscall
FUN_00b17880(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24,
            undefined4 param_25,undefined4 param_26,undefined4 param_27,undefined4 param_28,
            undefined4 param_29,undefined4 param_30,undefined4 param_31,undefined4 param_32,
            undefined4 param_33,undefined4 param_34,undefined4 param_35,undefined4 param_36,
            undefined4 param_37,undefined4 param_38,undefined4 param_39,undefined4 param_40,
            undefined4 param_41,undefined4 param_42,undefined4 param_43,undefined4 param_44,
            undefined4 param_45,undefined4 param_46,undefined1 param_47,undefined4 param_48)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c31179;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cc0da4;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  local_8 = 0x2d;
  param_1[4] = param_2;
  FUN_006706d0(param_3);
  FUN_005fe5e0(param_4);
  FUN_006706d0(param_5);
  FUN_005fe5e0(param_6);
  FUN_005fcbb0(param_7);
  FUN_005fcbb0(param_8);
  FUN_005fcbb0(param_9);
  FUN_005fcbb0(param_10);
  FUN_005fcbb0(param_11);
  FUN_005fcce0(param_12);
  FUN_005fcbb0(param_13);
  FUN_005fcbb0(param_14);
  FUN_005fcbb0(param_15);
  FUN_005fcbb0(param_16);
  FUN_005fcbb0(param_17);
  FUN_005fcbb0(param_18);
  FUN_005fcbb0(param_19);
  FUN_00a95190(param_20);
  FUN_006706d0(param_21);
  FUN_005fcbb0(param_22);
  FUN_005fcbb0(param_23);
  FUN_005fcbb0(param_24);
  FUN_005fcbb0(param_25);
  FUN_005fcbb0(param_26);
  FUN_005fcbb0(param_27);
  FUN_005fcbb0(param_28);
  FUN_005fcbb0(param_29);
  FUN_005fcbb0(param_30);
  FUN_005fcce0(param_31);
  FUN_00778960(param_32);
  FUN_005fcbb0(param_33);
  FUN_006706d0(param_34);
  FUN_005fcbb0(param_35);
  FUN_005fcbb0(param_36);
  FUN_006706d0(param_37);
  FUN_005fcbb0(param_38);
  FUN_005fcbb0(param_39);
  FUN_005fcbb0(param_40);
  FUN_005fcbb0(param_41);
  FUN_005fcbb0(param_42);
  FUN_005fcbb0(param_43);
  FUN_005fcbb0(param_44);
  FUN_005fcbb0(param_45);
  FUN_005fcbb0(param_46);
  *(undefined1 *)(param_1 + 0xb5) = param_47;
  FUN_005fcce0(param_48);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b17ea0 @ 00b17ea0 (1521 bytes) ---

void __fastcall FUN_00b17ea0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc0da4;
  if (param_1[0xb7] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xb7]);
  }
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  if (param_1[0xb2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xb2]);
  }
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  if (param_1[0xae] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xae]);
  }
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  if (param_1[0xaa] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xaa]);
  }
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  if (param_1[0xa6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xa6]);
  }
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  if (param_1[0xa2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xa2]);
  }
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  if (param_1[0x9e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x9e]);
  }
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  if (param_1[0x9a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x9a]);
  }
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  if (param_1[0x96] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x96]);
  }
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  if (param_1[0x92] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x92]);
  }
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  if (param_1[0x8e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x8e]);
  }
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  if (param_1[0x8a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x8a]);
  }
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  if (param_1[0x86] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x86]);
  }
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  if (param_1[0x82] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x82]);
  }
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  if (param_1[0x7e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x7e]);
  }
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  if (param_1[0x7a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x7a]);
  }
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  if (param_1[0x76] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x76]);
  }
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  if (param_1[0x72] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x72]);
  }
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  if (param_1[0x6e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x6e]);
  }
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  if (param_1[0x6a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x6a]);
  }
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  if (param_1[0x66] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x66]);
  }
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  if (param_1[0x62] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x62]);
  }
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  if (param_1[0x5e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5e]);
  }
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  if (param_1[0x5a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5a]);
  }
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  if (param_1[0x56] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x56]);
  }
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  if (param_1[0x52] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x52]);
  }
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  if (param_1[0x4e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4e]);
  }
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  if (param_1[0x4a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4a]);
  }
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  if (param_1[0x46] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x46]);
  }
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  if (param_1[0x42] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x42]);
  }
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  if (param_1[0x3e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3e]);
  }
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  if (param_1[0x3a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3a]);
  }
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  if (param_1[0x36] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x36]);
  }
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  if (param_1[0x32] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x32]);
  }
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  if (param_1[0x2e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2e]);
  }
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  if (param_1[0x2a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2a]);
  }
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  if (param_1[0x26] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x26]);
  }
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  if (param_1[0x22] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x22]);
  }
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  if (param_1[0x1e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1e]);
  }
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  if (param_1[0x1a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1a]);
  }
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  if (param_1[0x16] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x16]);
  }
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  if (param_1[0x12] != 0) {
    FUN_004fd590(param_1[0x12],param_1[0x13],param_1 + 0x11,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x12]);
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  if (param_1[0xe] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (param_1[10] != 0) {
    FUN_004fd590(param_1[10],param_1[0xb],param_1 + 9,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00b18520 @ 00b18520 (30 bytes) ---

undefined4 __thiscall FUN_00b18520(undefined4 param_1,byte param_2)

{
  FUN_00b17ea0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b18550 @ 00b18550 (213 bytes) ---

int __thiscall FUN_00b18550(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c311a0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (uVar4 != 0) {
    if (0xfffffff < uVar4) {
      FUN_006a2a70();
      uVar3 = extraout_ECX;
    }
    iVar2 = FUN_005f9110(uVar4,uVar3);
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar2;
    *(uint *)(param_1 + 0xc) = uVar4 * 0x10 + iVar2;
    uVar4 = *(uint *)(param_2 + 8);
    local_8 = 0;
    if (uVar4 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(uint *)(param_2 + 4);
    if (*(uint *)(param_2 + 8) < uVar1) {
      FUN_004dd294();
    }
    param_2 = uVar1 & 0xffffff00;
    uVar3 = FUN_00b165b0(uVar1,uVar4,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00b18625 @ 00b18625 (18 bytes) ---

void Catch_All_00b18625(void)

{
  code *pcVar1;
  
  FUN_005ff010();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00b18640 @ 00b18640 (124 bytes) ---

int __thiscall FUN_00b18640(int param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c311c0;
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
  FUN_00a39830(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00b186bc @ 00b186bc (18 bytes) ---

void Catch_All_00b186bc(void)

{
  code *pcVar1;
  
  FUN_00aad450();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00b186d0 @ 00b186d0 (43 bytes) ---

void __thiscall FUN_00b186d0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00b16f90(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00b18700 @ 00b18700 (138 bytes) ---

int * __thiscall FUN_00b18700(int *param_1,undefined4 param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c311fc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00cbdf38;
    param_1[6] = 0;
    *(undefined1 *)(param_1 + 7) = 0;
    param_1[5] = (int)lapis::CNetEvent::vftable;
    local_8 = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc0dc8;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  FUN_00b18640(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b187b0 @ 00b187b0 (66 bytes) ---

void __fastcall FUN_00b187b0(int param_1)

{
  int iVar1;
  undefined1 local_c [8];
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x14) + 4) + -0x14 + param_1) = &PTR_LAB_00cc0dc8;
  iVar1 = *(int *)(*(int *)(param_1 + -0x14) + 4);
  *(int *)(iVar1 + -0x18 + param_1) = iVar1 + -0x14;
  FUN_00a38630(local_c,param_1 + -0x10,**(undefined4 **)(param_1 + -0xc),param_1 + -0x10,
               *(undefined4 **)(param_1 + -0xc));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + -0xc));
}



// --- FUN_00b18810 @ 00b18810 (44 bytes) ---

undefined4 * __thiscall FUN_00b18810(undefined4 *param_1,byte param_2)

{
  FUN_00b187b0();
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -5);
  }
  return param_1 + -5;
}



// --- FUN_00b18840 @ 00b18840 (182 bytes) ---

int __thiscall FUN_00b18840(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31220;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 != 0) {
    iVar4 = (*(int *)(param_2 + 8) - iVar4) / 0xc;
  }
  cVar3 = FUN_00b08940(iVar4);
  if (cVar3 != '\0') {
    uVar1 = *(uint *)(param_2 + 8);
    local_8 = 0;
    if (uVar1 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    uVar2 = *(uint *)(param_2 + 4);
    if (*(uint *)(param_2 + 8) < uVar2) {
      FUN_004dd294();
    }
    param_2 = uVar2 & 0xffffff00;
    uVar5 = FUN_00b16f90(uVar2,uVar1,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar5;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00b188f6 @ 00b188f6 (18 bytes) ---

void Catch_All_00b188f6(void)

{
  code *pcVar1;
  
  FUN_00b10830();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00b18910 @ 00b18910 (59 bytes) ---

void __fastcall FUN_00b18910(int param_1)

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
  FUN_00b117b0(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_00b18950 @ 00b18950 (157 bytes) ---

undefined4 * __thiscall FUN_00b18950(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31240;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x35) == '\0') {
    puVar1 = (undefined4 *)
             FUN_00b130c0(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 0xd));
    if (*(char *)((int)local_18 + 0x35) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00b18950(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00b18950(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



