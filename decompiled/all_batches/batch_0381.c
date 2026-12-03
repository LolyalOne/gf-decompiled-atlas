// === GrandFantasia.exe FULL DECOMPILE batch_0381.c (funcs 15201..15240 / 52225) ===

// --- FUN_007bab60 @ 007bab60 (82 bytes) ---

int FUN_007bab60(int param_1,int param_2,int param_3)

{
  undefined1 local_c [8];
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != param_1) {
      FUN_00b2a000(local_c,param_3,**(undefined4 **)(param_3 + 4),param_3,
                   *(undefined4 **)(param_3 + 4));
      FUN_0074a080(param_1);
    }
    param_1 = param_1 + 0xc;
    param_3 = param_3 + 0xc;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_007babc0 @ 007babc0 (64 bytes) ---

int FUN_007babc0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 - param_1;
  if (param_1 != param_2) {
    do {
      FUN_007ba5a0(param_1);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return (iVar1 >> 4) * 0x10 + param_3;
}



// --- FUN_007bac00 @ 007bac00 (89 bytes) ---

int FUN_007bac00(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c08481;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_007ba4e0(param_1);
    }
    param_3 = param_3 + 0x10;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@007bac59 @ 007bac59 (56 bytes) ---

int Catch_All_007bac59(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_008cdf40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_007baca0 @ 007baca0 (91 bytes) ---

void FUN_007baca0(int param_1,int param_2,undefined4 param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c084a1;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_007ba4e0(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@007bacfb @ 007bacfb (54 bytes) ---

void Catch_All_007bacfb(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_008cdf40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_007bad40 @ 007bad40 (44 bytes) ---

void FUN_007bad40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_007babc0(param_1,param_2,param_3,param_2,param_2,0);
  return;
}



// --- FUN_007bad70 @ 007bad70 (64 bytes) ---

void __fastcall FUN_007bad70(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00801fd0(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_007badc0 @ 007badc0 (80 bytes) ---

int FUN_007badc0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_007bab60(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0xc) * 0xc;
}



// --- FUN_007bae10 @ 007bae10 (103 bytes) ---

void __thiscall
FUN_007bae10(int param_1,int *param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_6;
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    param_6 = param_6 & 0xffffff00;
    uVar2 = FUN_007babc0(uVar1,*(undefined4 *)(param_1 + 8),param_4,param_2,param_2,param_6);
    FUN_00801fd0(uVar2,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_007bae80 @ 007bae80 (43 bytes) ---

void __thiscall FUN_007bae80(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_007bac00(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_007baeb0 @ 007baeb0 (39 bytes) ---

void FUN_007baeb0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00b2a000(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_007baef0 @ 007baef0 (89 bytes) ---

int FUN_007baef0(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c084c1;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_00802010(param_1);
    }
    param_3 = param_3 + 0xc;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@007baf49 @ 007baf49 (56 bytes) ---

int Catch_All_007baf49(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0xc) {
    FUN_007baeb0(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_007baf90 @ 007baf90 (202 bytes) ---

int __thiscall FUN_007baf90(int param_1,uint param_2)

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
  puStack_c = &LAB_00c084d0;
  local_10 = ExceptionList;
  uVar3 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4;
  }
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (uVar4 != 0) {
    if (0xfffffff < uVar4) {
      FUN_00538270();
      uVar3 = extraout_ECX;
    }
    iVar2 = FUN_0080f3e0(uVar4,uVar3);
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
    uVar3 = FUN_007bac00(uVar1,uVar4,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@007bb05a @ 007bb05a (18 bytes) ---

void Catch_All_007bb05a(void)

{
  code *pcVar1;
  
  FUN_007bad70();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_007bb070 @ 007bb070 (59 bytes) ---

void __fastcall FUN_007bb070(int param_1)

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
  FUN_007bae10(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_007bb0b0 @ 007bb0b0 (154 bytes) ---

void __thiscall FUN_007bb0b0(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c084e0;
  local_10 = ExceptionList;
  uVar1 = 0;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 != 0) {
    if (0xfffffff < param_2) {
      uVar1 = FUN_00538270();
    }
    iVar2 = FUN_0080f3e0(param_2,uVar1);
    local_18 = local_18 & 0xffffff00;
    *(uint *)(param_1 + 0xc) = param_2 * 0x10 + iVar2;
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar2;
    local_8 = 0;
    FUN_007baca0(iVar2,param_2,param_3,param_1,param_2,local_18);
    *(uint *)(param_1 + 8) = param_2 * 0x10 + iVar2;
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@007bb14a @ 007bb14a (18 bytes) ---

void Catch_All_007bb14a(void)

{
  code *pcVar1;
  
  FUN_007bad70();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_007bb160 @ 007bb160 (56 bytes) ---

void FUN_007bb160(int param_1,int param_2)

{
  undefined1 local_c [8];
  
  if (param_1 != param_2) {
    FUN_00b2a000(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,
                 *(undefined4 **)(param_1 + 4));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  return;
}



// --- FUN_007bb1b0 @ 007bb1b0 (91 bytes) ---

void FUN_007bb1b0(int param_1,int param_2,undefined4 param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c08501;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_00802010(param_3);
    }
    param_1 = param_1 + 0xc;
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@007bb20b @ 007bb20b (54 bytes) ---

void Catch_All_007bb20b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0xc) {
    FUN_007baeb0(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_007bb250 @ 007bb250 (324 bytes) ---

int __thiscall FUN_007bb250(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    iVar6 = *(int *)(param_2 + 4);
    if ((iVar6 == 0) || (uVar7 = *(int *)(param_2 + 8) - iVar6 >> 4, uVar7 == 0)) {
      FUN_007bb070();
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 8) - iVar1 >> 4;
    }
    if (uVar7 <= uVar3) {
      uVar4 = FUN_007bad40(iVar6,*(undefined4 *)(param_2 + 8),iVar1);
      FUN_00801fd0(uVar4,*(undefined4 *)(param_1 + 8),param_1,param_2);
      if (*(int *)(param_2 + 4) != 0) {
        *(int *)(param_1 + 8) =
             (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4) * 0x10 + *(int *)(param_1 + 4);
        return param_1;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 0xc) - iVar1 >> 4;
    }
    if (uVar7 <= uVar3) {
      if (iVar1 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar1 >> 4;
      }
      iVar5 = iVar5 * 0x10 + iVar6;
      FUN_007bad40(iVar6,iVar5,iVar1);
      uVar4 = FUN_007bae80(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
    if (iVar1 != 0) {
      FUN_00802250(iVar1,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 4));
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4;
    }
    cVar2 = FUN_007ba440(iVar6);
    if (cVar2 != '\0') {
      uVar4 = FUN_007bae80(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar4;
    }
  }
  return param_1;
}



// --- FUN_007bb3a0 @ 007bb3a0 (64 bytes) ---

void FUN_007bb3a0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00801fd0(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_007bb3f0 @ 007bb3f0 (89 bytes) ---

int FUN_007bb3f0(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c08521;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_007baf90(param_1);
    }
    param_3 = param_3 + 0x10;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@007bb449 @ 007bb449 (56 bytes) ---

int Catch_All_007bb449(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_007bb3a0(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_007bb490 @ 007bb490 (43 bytes) ---

void __thiscall FUN_007bb490(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_007baef0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_007bb4c0 @ 007bb4c0 (28 bytes) ---

void __thiscall FUN_007bb4c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_007bb160(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_007bb4e0 @ 007bb4e0 (70 bytes) ---

void FUN_007bb4e0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 != param_2) {
    do {
      if (*(int *)(iVar1 + 4) != 0) {
        FUN_00801fd0(*(int *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),iVar1,param_1);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar1 + 4));
      }
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      iVar1 = iVar1 + 0x10;
    } while (iVar1 != param_2);
  }
  return;
}



// --- FUN_007bb530 @ 007bb530 (91 bytes) ---

void FUN_007bb530(int param_1,int param_2,undefined4 param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c08541;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_007baf90(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@007bb58b @ 007bb58b (54 bytes) ---

void Catch_All_007bb58b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_007bb3a0(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_007bb5d0 @ 007bb5d0 (87 bytes) ---

void __thiscall
FUN_007bb5d0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    uVar1 = FUN_007badc0(param_6,*(undefined4 *)(param_1 + 8),param_4);
    FUN_007bb160(uVar1,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_007bb630 @ 007bb630 (64 bytes) ---

int FUN_007bb630(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 - param_1;
  if (param_1 != param_2) {
    do {
      FUN_007bb250(param_1);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return (iVar1 >> 4) * 0x10 + param_3;
}



// --- FUN_007bb670 @ 007bb670 (64 bytes) ---

void __fastcall FUN_007bb670(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_007bb160(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_007bb6c0 @ 007bb6c0 (171 bytes) ---

int __thiscall FUN_007bb6c0(int param_1,uint param_2)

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
  puStack_c = &LAB_00c08550;
  local_10 = ExceptionList;
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 != 0) {
    iVar4 = (*(int *)(param_2 + 8) - iVar4) / 0xc;
  }
  ExceptionList = &local_10;
  cVar3 = FUN_007ba490(iVar4);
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
    uVar5 = FUN_007baef0(uVar2,uVar1,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar5;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@007bb76b @ 007bb76b (18 bytes) ---

void Catch_All_007bb76b(void)

{
  code *pcVar1;
  
  FUN_007bb670();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_007bb780 @ 007bb780 (59 bytes) ---

void __fastcall FUN_007bb780(int param_1)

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
  FUN_007bb5d0(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_007bb7c0 @ 007bb7c0 (44 bytes) ---

void FUN_007bb7c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_007bb630(param_1,param_2,param_3,param_2,param_2,0);
  return;
}



// --- FUN_007bb7f0 @ 007bb7f0 (43 bytes) ---

void __thiscall FUN_007bb7f0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_007bb3f0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_007bb820 @ 007bb820 (116 bytes) ---

void __thiscall FUN_007bb820(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08560;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar3 = FUN_007ba490(param_2);
  if (cVar3 != '\0') {
    iVar1 = *(int *)(param_1 + 4);
    param_2 = param_2 & 0xffffff00;
    local_8 = 0;
    FUN_007bb1b0(iVar1,uVar2,param_3,param_1,param_2,param_2);
    *(uint *)(param_1 + 8) = iVar1 + uVar2 * 0xc;
  }
  ExceptionList = local_10;
  return;
}



