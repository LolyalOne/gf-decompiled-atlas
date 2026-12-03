// === GrandFantasia.exe FULL DECOMPILE batch_0199.c (funcs 7921..7960 / 52225) ===

// --- FUN_005fce90 @ 005fce90 (135 bytes) ---

void __thiscall FUN_005fce90(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar1) >> 1 == 0)) {
    iVar2 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar1) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar2 = (int)(param_4 - uVar1) >> 1;
  }
  FUN_005fbe30(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar2 * 2;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_005fcf20 @ 005fcf20 (177 bytes) ---

void __thiscall FUN_005fcf20(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(param_1 + 8) - uVar1;
  }
  if (uVar2 < param_2) {
    if (uVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 8) - uVar1;
    }
    uVar2 = *(uint *)(param_1 + 8);
    if (uVar2 < uVar1) {
      FUN_004dd294();
    }
    FUN_005fc010(param_1,uVar2,param_2 - iVar3,&param_3);
    return;
  }
  if (uVar1 != 0) {
    param_3 = *(uint *)(param_1 + 8);
    if (param_2 < param_3 - uVar1) {
      if (param_3 < uVar1) {
        FUN_004dd294();
      }
      uVar1 = *(uint *)(param_1 + 4);
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      param_2 = param_2 + uVar1;
      local_8 = uVar1;
      if ((*(uint *)(param_1 + 8) < param_2) || (param_2 < *(uint *)(param_1 + 4))) {
        FUN_004dd294();
      }
      FUN_005f99c0(local_c,param_1,param_2,param_1,param_3);
    }
  }
  return;
}



// --- FUN_005fcfe0 @ 005fcfe0 (130 bytes) ---

void __thiscall FUN_005fcfe0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((uVar2 == 0) || (*(uint *)(param_1 + 8) == uVar2)) {
    iVar1 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar2) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar1 = param_4 - uVar2;
  }
  FUN_005fc010(param_3,param_4,1,param_5);
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  uVar2 = uVar2 + iVar1;
  if ((*(uint *)(param_1 + 8) < uVar2) || (uVar2 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar2;
  *param_2 = param_1;
  return;
}



// --- FUN_005fd070 @ 005fd070 (184 bytes) ---

void __thiscall FUN_005fd070(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (int)(*(int *)(param_1 + 8) - uVar1) >> 1;
  }
  if (uVar2 < param_2) {
    if (uVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)(*(int *)(param_1 + 8) - uVar1) >> 1;
    }
    uVar2 = *(uint *)(param_1 + 8);
    if (uVar2 < uVar1) {
      FUN_004dd294();
    }
    FUN_005fbe30(param_1,uVar2,param_2 - iVar3,&param_3);
    return;
  }
  if (uVar1 != 0) {
    param_3 = *(uint *)(param_1 + 8);
    if (param_2 < (uint)((int)(param_3 - uVar1) >> 1)) {
      if (param_3 < uVar1) {
        FUN_004dd294();
      }
      uVar1 = *(uint *)(param_1 + 4);
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      uVar2 = uVar1 + param_2 * 2;
      local_8 = uVar1;
      if ((*(uint *)(param_1 + 8) < uVar2) || (uVar2 < *(uint *)(param_1 + 4))) {
        FUN_004dd294();
      }
      FUN_005f9960(local_c,param_1,uVar2,param_1,param_3);
    }
  }
  return;
}



// --- FUN_005fd130 @ 005fd130 (103 bytes) ---

void __thiscall
FUN_005fd130(int param_1,int *param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_6;
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    param_6 = param_6 & 0xffffff00;
    uVar2 = FUN_005fb2c0(uVar1,*(undefined4 *)(param_1 + 8),param_4,param_2,param_2,param_6);
    FUN_004fd590(uVar2,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_005fd1a0 @ 005fd1a0 (28 bytes) ---

void __thiscall FUN_005fd1a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005fb420(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_005fd1c0 @ 005fd1c0 (178 bytes) ---

void __thiscall FUN_005fd1c0(int param_1,int *param_2,short *param_3)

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
  if (*(char *)((int)puVar5[1] + 0x2d) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x2d) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_005fd21a;
    }
    FUN_00535d20();
  }
  uVar6 = local_8;
  if (*param_3 <= *(short *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_005fd21a:
  piVar4 = (int *)FUN_005fc320(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_005fd280 @ 005fd280 (53 bytes) ---

int __thiscall FUN_005fd280(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_005fb4c0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0x28;
}



// --- FUN_005fd2c0 @ 005fd2c0 (81 bytes) ---

int FUN_005fd2c0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_005fb590(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x28) * 0x28;
}



// --- FUN_005fd320 @ 005fd320 (153 bytes) ---

undefined4
FUN_005fd320(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9,undefined4 param_10
            )

{
  if (param_8 == 0) {
    FUN_004dd294(0,param_9,param_10,param_1,param_1,0);
  }
  if (param_5 == 0) {
    FUN_004dd294(0,param_6,param_7,param_8);
  }
  if (param_2 == 0) {
    FUN_004dd294(0,param_3,param_4,param_5);
  }
  FUN_005fc8d0(param_1,param_2);
  return param_1;
}



// --- FUN_005fd3c0 @ 005fd3c0 (153 bytes) ---

undefined4
FUN_005fd3c0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9,undefined4 param_10
            )

{
  if (param_8 == 0) {
    FUN_004dd294(0,param_9,param_10,param_1,param_1,0);
  }
  if (param_5 == 0) {
    FUN_004dd294(0,param_6,param_7,param_8);
  }
  if (param_2 == 0) {
    FUN_004dd294(0,param_3,param_4,param_5);
  }
  FUN_005fc9a0(param_1,param_2);
  return param_1;
}



// --- FUN_005fd460 @ 005fd460 (43 bytes) ---

void __thiscall FUN_005fd460(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_005fac70(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_005fd490 @ 005fd490 (39 bytes) ---

void FUN_005fd490(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_005fc1d0(param_3);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_005fd4c0 @ 005fd4c0 (65 bytes) ---

void __fastcall FUN_005fd4c0(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_004fd590(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_1 + 4,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_005fd510 @ 005fd510 (64 bytes) ---

int FUN_005fd510(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 - param_1;
  if (param_1 != param_2) {
    do {
      FUN_005fc1d0(param_1);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return (iVar1 >> 4) * 0x10 + param_3;
}



// --- FUN_005fd550 @ 005fd550 (52 bytes) ---

void FUN_005fd550(int param_1,int param_2)

{
  if (param_1 != param_2) {
    do {
      if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(int *)(param_1 + 4));
      }
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_005fd590 @ 005fd590 (91 bytes) ---

void FUN_005fd590(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bf8331;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_005fb170(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@005fd5eb @ 005fd5eb (54 bytes) ---

void Catch_All_005fd5eb(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_005fca70(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_005fd630 @ 005fd630 (1033 bytes) ---

undefined4 * __fastcall FUN_005fd630(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_18 [4];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8484;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = lapis::CNE_CZ_ClientDisplayChar::vftable;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  local_14 = param_1;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)((int)param_1 + 0x6a) = 0x20;
  *(undefined1 *)((int)param_1 + 0x6b) = 0x20;
  *(undefined2 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)((int)param_1 + 0x6e) = 0x20;
  *(undefined1 *)((int)param_1 + 0x6f) = 0x20;
  *(undefined1 *)(param_1 + 0x1c) = 0x20;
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
  *(undefined1 *)(param_1 + 0x6d) = 0x20;
  *(undefined1 *)((int)param_1 + 0x1b5) = 0x20;
  *(undefined1 *)((int)param_1 + 0x1b6) = 0x20;
  *(undefined1 *)((int)param_1 + 0x1b7) = 0x20;
  *(undefined2 *)(param_1 + 0x6e) = 0;
  param_1[0x6f] = 0;
  *(undefined1 *)(param_1 + 0x70) = 0x20;
  param_1[0x77] = 0xf;
  param_1[0x76] = 0;
  local_8._0_1_ = 0x15;
  *(undefined1 *)(param_1 + 0x72) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0x78] = 0;
  *(undefined2 *)(param_1 + 0x79) = 0;
  *(undefined2 *)((int)param_1 + 0x1e6) = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0x20;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  *(undefined1 *)(param_1 + 0x7e) = 0x20;
  *(undefined1 *)((int)param_1 + 0x1f9) = 0;
  *(undefined1 *)((int)param_1 + 0x1fa) = 0;
  *(undefined2 *)(param_1 + 0x7f) = 0;
  param_1[0x80] = 0;
  *(undefined1 *)(param_1 + 0x81) = 0x20;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x8d] = 0xf;
  param_1[0x8c] = 0;
  local_8 = CONCAT31(local_8._1_3_,0x17);
  *(undefined1 *)(param_1 + 0x88) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined1 *)(param_1 + 0x8e) = 0;
  *(undefined2 *)((int)param_1 + 0x23a) = 0;
  *(undefined2 *)(param_1 + 0x8f) = 0;
  param_1[0x90] = 0;
  *(undefined1 *)(param_1 + 0x91) = 0;
  FUN_005f9fb0();
  FUN_005fa010();
  FUN_005fa010();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  uVar1 = param_1[0x47];
  if (uVar1 < (uint)param_1[0x46]) {
    FUN_004dd294();
  }
  local_14 = (undefined4 *)param_1[0x46];
  if ((uint)param_1[0x47] < local_14) {
    FUN_004dd294();
  }
  FUN_00605470(local_18,param_1 + 0x45,local_14,param_1 + 0x45,uVar1);
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_005fda40 @ 005fda40 (105 bytes) ---

void __thiscall FUN_005fda40(int param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 1) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 1))) {
    puVar2 = *(undefined2 **)(param_1 + 8);
    *puVar2 = *param_2;
    *(undefined2 **)(param_1 + 8) = puVar2 + 1;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_005fce90(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_005fdab0 @ 005fdab0 (99 bytes) ---

void __thiscall FUN_005fdab0(int param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) && (*(int *)(param_1 + 8) - uVar1 < *(int *)(param_1 + 0xc) - uVar1)) {
    puVar2 = *(undefined1 **)(param_1 + 8);
    *puVar2 = *param_2;
    *(undefined1 **)(param_1 + 8) = puVar2 + 1;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_005fcfe0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_005fdb20 @ 005fdb20 (59 bytes) ---

void __fastcall FUN_005fdb20(int param_1)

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
  FUN_005fd130(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_005fdb60 @ 005fdb60 (64 bytes) ---

void __fastcall FUN_005fdb60(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_005fb420(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_005fdbb0 @ 005fdbb0 (280 bytes) ---

undefined4 __thiscall
FUN_005fdbb0(int *param_1,undefined4 param_2,int *param_3,uint param_4,uint param_5,int param_6,
            undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = param_1[2];
  if ((uint)param_1[3] < uVar1) {
    FUN_004dd294();
  }
  if (param_1 == (int *)0x0) {
    FUN_004dd294();
  }
  iVar2 = ((int)(param_4 - uVar1) >> 2) * 0x20 + param_5;
  if (param_3 == (int *)0x0) {
    FUN_004dd294(0,param_4,param_5);
  }
  param_5 = param_1[2];
  iVar4 = (int)param_3;
  if ((uint)param_1[3] < param_5) {
    FUN_004dd294();
  }
  if (param_1 == (int *)0x0) {
    FUN_004dd294(0,param_5,0,iVar4);
  }
  piVar3 = param_1;
  if (*param_1 != 0) {
    FUN_005fa240(*param_1);
  }
  if (param_6 == 0) {
    FUN_004dd294(0,param_7,param_8,piVar3);
  }
  FUN_005fd320(&param_3,param_6);
  uVar1 = param_1[2];
  if ((uint)param_1[3] < uVar1) {
    FUN_004dd294();
  }
  FUN_005faea0(((int)(param_4 - uVar1) >> 2) * 0x20 + param_5);
  uVar1 = param_1[2];
  if ((uint)param_1[3] < uVar1) {
    FUN_004dd294();
  }
  param_5 = 0;
  param_3 = param_1;
  param_4 = uVar1;
  FUN_005fa8f0(param_2,iVar2);
  return param_2;
}



// --- FUN_005fdcd0 @ 005fdcd0 (87 bytes) ---

void __thiscall
FUN_005fdcd0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    uVar1 = FUN_005fd2c0(param_6,*(undefined4 *)(param_1 + 8),param_4);
    FUN_005fb420(uVar1,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_005fdd30 @ 005fdd30 (440 bytes) ---

undefined4 * __thiscall
FUN_005fdd30(int param_1,undefined4 *param_2,int param_3,int param_4,short *param_5)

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
    FUN_005fc320(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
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
      FUN_005fc320(param_2,1,param_4,param_5);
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
        FUN_005fc320(param_2,0,iVar3,param_5);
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
        FUN_00535d20();
        sVar4 = *psVar8;
        if (*(short *)(local_8 + 0xc) < sVar4) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x2d) != '\0') {
            FUN_005fc320(param_2,0,local_8,psVar8);
            return param_2;
          }
          FUN_005fc320(param_2,1,iVar5,psVar8);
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
        FUN_009e5710();
        cVar6 = FUN_00629240(&param_3);
        if ((cVar6 != '\0') || (*psVar8 < *(short *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar5 + 8) + 0x2d) != '\0') {
            FUN_005fc320(param_2,0,iVar5,psVar8);
            return param_2;
          }
          FUN_005fc320(param_2,1,local_8,psVar8);
          return param_2;
        }
      }
    }
  }
  puVar7 = (undefined4 *)FUN_005fd1c0(local_10,psVar8);
  *param_2 = *puVar7;
  param_2[1] = puVar7[1];
  return param_2;
}



// --- FUN_005fdef0 @ 005fdef0 (312 bytes) ---

void __fastcall FUN_005fdef0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bf84bc;
  pvStack_10 = ExceptionList;
  local_14 = **(int **)(param_1 + 0x34);
  iVar1 = param_1 + 0x30;
  local_8 = 3;
  ExceptionList = &pvStack_10;
  local_1c = param_1;
  local_18 = iVar1;
  while( true ) {
    iVar2 = local_18;
    local_20 = *(int *)(param_1 + 0x34);
    if ((local_18 == 0) || (local_18 != iVar1)) {
      FUN_004dd294();
    }
    if (local_14 == local_20) break;
    if (iVar2 == 0) {
      FUN_004dd294();
    }
    if (local_14 == *(int *)(iVar2 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(local_14 + 0x10);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(int *)(iVar2 + 4));
      }
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar2);
    }
    FUN_00b36cd0();
  }
  local_14 = *(int *)(*(int *)(param_1 + 0x34) + 4);
  if (*(char *)(local_14 + 0x15) == '\0') {
    FUN_006a2030(*(undefined4 *)(local_14 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_14);
  }
  *(int *)(*(int *)(param_1 + 0x34) + 4) = *(int *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(int *)(*(int *)(param_1 + 0x34) + 8) = *(int *)(param_1 + 0x34);
  if (*(int *)(param_1 + 0x68) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x68));
  }
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  if (0xf < *(uint *)(param_1 + 0x58)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x44));
  }
  *(undefined4 *)(param_1 + 0x58) = 0xf;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  local_8 = local_8 & 0xffffff00;
  FUN_006a33a0(local_24,iVar1,**(undefined4 **)(param_1 + 0x34),iVar1,
               *(undefined4 **)(param_1 + 0x34));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x34));
}



// --- FUN_005fe080 @ 005fe080 (502 bytes) ---

undefined4 * __thiscall FUN_005fe080(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_24 [4];
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8507;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = *param_2;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_14 = param_1;
  FUN_004095b0(param_2 + 1,0,0xffffffff);
  *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_2 + 8);
  *(undefined2 *)((int)param_1 + 0x22) = *(undefined2 *)((int)param_2 + 0x22);
  *(undefined2 *)(param_1 + 9) = *(undefined2 *)(param_2 + 9);
  *(undefined2 *)((int)param_1 + 0x26) = *(undefined2 *)((int)param_2 + 0x26);
  param_1[10] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  puVar1 = param_1 + 0xc;
  *(undefined1 *)((int)param_1 + 0x2d) = *(undefined1 *)((int)param_2 + 0x2d);
  iVar3 = FUN_00b28680();
  param_1[0xd] = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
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
  *(undefined2 *)(param_1 + 0x1d) = *(undefined2 *)(param_2 + 0x1d);
  param_1[10] = param_2[10];
  *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_2 + 0xb);
  local_8 = CONCAT31(local_8._1_3_,3);
  if (puVar1 != param_2 + 0xc) {
    FUN_006a33a0(local_24,puVar1,*(undefined4 *)param_1[0xd],puVar1,(undefined4 *)param_1[0xd]);
    FUN_005fa180(param_2 + 0xc);
  }
  local_18 = *(int *)param_2[0xd];
  local_1c = param_2 + 0xc;
  while( true ) {
    local_20 = puVar2[0xd];
    if ((local_1c == (undefined4 *)0x0) || (local_1c != puVar2 + 0xc)) {
      FUN_004dd294();
    }
    if (local_18 == local_20) break;
    param_2 = (undefined4 *)FUN_00401370(0x10);
    if (param_2 == (undefined4 *)0x0) {
      param_2 = (undefined4 *)0x0;
    }
    else {
      *(undefined4 *)((int)param_2 + 4) = 0;
      *(undefined4 *)((int)param_2 + 8) = 0;
      *(undefined4 *)((int)param_2 + 0xc) = 0;
    }
    local_8 = CONCAT31(local_8._1_3_,3);
    if (local_1c == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (local_18 == local_1c[1]) {
      FUN_004dd294();
    }
    FUN_005fc1d0(*(undefined4 *)(local_18 + 0x10));
    if (local_18 == local_1c[1]) {
      FUN_004dd294();
    }
    piVar4 = (int *)FUN_00b8f610(local_18 + 0xc);
    *piVar4 = (int)param_2;
    FUN_00b36cd0();
  }
  FUN_005fc1d0(puVar2 + 0x19);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_005fe280 @ 005fe280 (198 bytes) ---

int __thiscall FUN_005fe280(uint *param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_30;
  undefined1 *local_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined1 *puStack_20;
  undefined1 local_10 [12];
  
  uVar2 = param_1[2];
  if (param_1[3] < uVar2) {
    puStack_20 = (undefined1 *)0x5fe298;
    FUN_004dd294();
  }
  if (param_1 == (uint *)0x0) {
    puStack_20 = (undefined1 *)0x5fe2a1;
    FUN_004dd294();
  }
  uVar1 = param_5;
  iVar3 = ((int)(param_3 - uVar2) >> 2) * 0x20 + param_4;
  if (param_5 != 0) {
    uVar2 = *param_1;
    if (-uVar2 - 1 < param_5) {
      puStack_20 = (undefined1 *)0x5fe2cc;
      uVar2 = FUN_005fa990();
    }
    puStack_20 = (undefined1 *)0x0;
    uStack_24 = uVar2 + 0x1f + uVar1 >> 5;
    uStack_28 = 0x5fe2de;
    FUN_005fbbc0();
    if (*param_1 == 0) {
      *param_1 = uVar1;
      return iVar3;
    }
    puStack_20 = (undefined1 *)&param_2;
    uStack_24 = 0x5fe2fb;
    FUN_005fa870();
    *param_1 = *param_1 + uVar1;
    local_2c = (undefined1 *)&uStack_28;
    uStack_30 = 0x5fe308;
    FUN_005fa870();
    puStack_38 = (undefined1 *)&param_2;
    uStack_3c = 0x5fe316;
    FUN_005f9a10();
    puVar4 = auStack_40;
    iVar5 = iVar3;
    FUN_005fa140(local_10);
    FUN_005fa8f0(puVar4,iVar5);
    FUN_005fd3c0(&param_2);
  }
  return iVar3;
}



// --- FUN_005fe350 @ 005fe350 (198 bytes) ---

void __thiscall
FUN_005fe350(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_005fc7b0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_009e5710();
    FUN_005fc4d0(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_005fe420 @ 005fe420 (44 bytes) ---

void FUN_005fe420(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005fd510(param_1,param_2,param_3,param_2,param_2,0);
  return;
}



// --- FUN_005fe450 @ 005fe450 (43 bytes) ---

void __thiscall FUN_005fe450(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_005fcab0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_005fe480 @ 005fe480 (44 bytes) ---

void FUN_005fe480(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005fcb50(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_005fe4b0 @ 005fe4b0 (140 bytes) ---

int FUN_005fe4b0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8539;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffc8;
  local_18 = param_3;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  for (; local_8 = CONCAT31(local_8._1_3_,1), param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = CONCAT31(local_8._1_3_,2);
    local_1c = param_3;
    if (param_3 != 0) {
      FUN_005fb170(local_2c);
    }
    uVar1 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    param_3 = param_3 + 0x10;
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  }
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@005fe53c @ 005fe53c (76 bytes) ---

int Catch_All_005fe53c(void)

{
  int iVar1;
  int extraout_ECX;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_005fca70(iVar2);
  }
  __CxxThrowException_8(0,0);
  if (*(int *)(unaff_EBP + -0x24) != extraout_ECX) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_005fe590 @ 005fe590 (68 bytes) ---

void FUN_005fe590(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != param_2) {
    do {
      uVar1 = *(undefined4 *)(param_3 + -0xc);
      iVar2 = param_2 + -0x10;
      *(undefined4 *)(param_3 + -0xc) = *(undefined4 *)(param_2 + -0xc);
      *(undefined4 *)(param_2 + -0xc) = uVar1;
      uVar1 = *(undefined4 *)(param_3 + -8);
      *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
      *(undefined4 *)(param_2 + -8) = uVar1;
      uVar1 = *(undefined4 *)(param_3 + -4);
      *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
      *(undefined4 *)(param_2 + -4) = uVar1;
      param_3 = param_3 + -0x10;
      param_2 = iVar2;
    } while (iVar2 != param_1);
  }
  return;
}



// --- FUN_005fe5e0 @ 005fe5e0 (400 bytes) ---

int __thiscall FUN_005fe5e0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  
  if (param_1 == param_2) {
    return param_1;
  }
  if (*(int *)(param_2 + 4) != 0) {
    iVar5 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
    iVar1 = iVar5 >> 0x1f;
    iVar5 = iVar5 / 0x1c + iVar1;
    uVar6 = iVar5 - iVar1;
    if (iVar5 != iVar1) {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 8) - iVar1) / 0x1c;
      }
      if (uVar6 <= uVar3) {
        uVar4 = FUN_005fc810(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),iVar1);
        FUN_004fd590(uVar4,*(undefined4 *)(param_1 + 8),param_1,param_2);
        if (*(int *)(param_2 + 4) == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
          return param_1;
        }
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + ((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x1c) * 0x1c
        ;
        return param_1;
      }
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 0xc) - iVar1) / 0x1c;
      }
      if (uVar3 < uVar6) {
        if (iVar1 != 0) {
          FUN_004fda10(iVar1,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(param_1 + 4));
        }
        uVar4 = FUN_00916b70();
        cVar2 = FUN_004fd7d0(uVar4);
        if (cVar2 == '\0') {
          return param_1;
        }
        uVar4 = *(undefined4 *)(param_1 + 4);
        uVar7 = *(undefined4 *)(param_2 + 8);
        iVar5 = *(int *)(param_2 + 4);
      }
      else {
        iVar5 = FUN_00916b70();
        iVar5 = *(int *)(param_2 + 4) + iVar5 * 0x1c;
        FUN_005fc810(*(int *)(param_2 + 4),iVar5,iVar1);
        uVar4 = *(undefined4 *)(param_1 + 8);
        uVar7 = *(undefined4 *)(param_2 + 8);
      }
      uVar4 = FUN_005fc840(iVar5,uVar7,uVar4);
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
  }
  FUN_005fdb20();
  return param_1;
}



// --- FUN_005fe780 @ 005fe780 (124 bytes) ---

void __fastcall FUN_005fe780(int *param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 local_10 [12];
  
  uVar3 = param_1[2];
  if ((uint)param_1[3] < uVar3) {
    FUN_004dd294();
  }
  uVar4 = 0;
  if (param_1 == (int *)0x0) {
    FUN_004dd294(0,uVar3,0);
  }
  piVar2 = param_1;
  if (*param_1 != 0) {
    FUN_005fa240(*param_1);
  }
  uVar1 = param_1[2];
  if ((uint)param_1[3] < uVar1) {
    FUN_004dd294();
  }
  FUN_005fdbb0(local_10,param_1,uVar1,0,piVar2,uVar3,uVar4);
  return;
}



// --- FUN_005fe800 @ 005fe800 (59 bytes) ---

void __fastcall FUN_005fe800(int param_1)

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
  FUN_005fdcd0(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_005fe840 @ 005fe840 (262 bytes) ---

undefined4 * __thiscall FUN_005fe840(int param_1,short *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  short local_54 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8560;
  local_10 = ExceptionList;
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x2d) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*(short *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x2d) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) ||
     (ExceptionList = &local_10, *param_2 < *(short *)(puVar4 + 3))) {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_54[0] = *param_2;
    local_8 = 0;
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
    ExceptionList = &local_10;
    FUN_004095b0(local_34,0,0xffffffff);
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar3 = (int *)FUN_005fdd30(local_18,param_1,puVar4,local_54);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  ExceptionList = local_10;
  return puVar4 + 4;
}



