// === GrandFantasia.exe FULL DECOMPILE batch_0382.c (funcs 15241..15280 / 52225) ===

// --- Catch_All@007bb894 @ 007bb894 (18 bytes) ---

void Catch_All_007bb894(void)

{
  code *pcVar1;
  
  FUN_007bb670();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_007bb8b0 @ 007bb8b0 (28 bytes) ---

void __thiscall FUN_007bb8b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_007bb4e0(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_007bb8d0 @ 007bb8d0 (371 bytes) ---

int __thiscall FUN_007bb8d0(int param_1,int param_2)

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
    iVar5 = iVar5 / 0xc + iVar1;
    uVar6 = iVar5 - iVar1;
    if (iVar5 != iVar1) {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 8) - iVar1) / 0xc;
      }
      if (uVar6 <= uVar3) {
        uVar4 = FUN_007badc0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),iVar1);
        FUN_007bb160(uVar4,*(undefined4 *)(param_1 + 8),param_1,param_2);
        if (*(int *)(param_2 + 4) == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
          return param_1;
        }
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + ((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0xc) * 0xc;
        return param_1;
      }
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 0xc) - iVar1) / 0xc;
      }
      if (uVar3 < uVar6) {
        if (iVar1 != 0) {
          FUN_007bb4c0(iVar1,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(param_1 + 4));
        }
        uVar4 = FUN_007b9f50();
        cVar2 = FUN_007ba490(uVar4);
        if (cVar2 == '\0') {
          return param_1;
        }
        uVar4 = FUN_007bb490(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar4;
        return param_1;
      }
      iVar5 = FUN_007b9f50();
      iVar5 = *(int *)(param_2 + 4) + iVar5 * 0xc;
      FUN_007badc0(*(int *)(param_2 + 4),iVar5,iVar1);
      uVar4 = FUN_007bb490(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
  }
  FUN_007bb780();
  return param_1;
}



// --- FUN_007bba50 @ 007bba50 (103 bytes) ---

void __thiscall
FUN_007bba50(int param_1,int *param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_6;
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    param_6 = param_6 & 0xffffff00;
    uVar2 = FUN_007bb630(uVar1,*(undefined4 *)(param_1 + 8),param_4,param_2,param_2,param_6);
    FUN_007bb4e0(uVar2,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_007bbac0 @ 007bbac0 (202 bytes) ---

int __thiscall FUN_007bbac0(int param_1,uint param_2)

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
  puStack_c = &LAB_00c08570;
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
    uVar3 = FUN_007bb3f0(uVar1,uVar4,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@007bbb8a @ 007bbb8a (18 bytes) ---

void Catch_All_007bbb8a(void)

{
  code *pcVar1;
  
  FUN_00ab5bd0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_007bbba0 @ 007bbba0 (64 bytes) ---

int FUN_007bbba0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 - param_1;
  if (param_1 != param_2) {
    do {
      FUN_007bb8d0(param_1);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return (iVar1 >> 4) * 0x10 + param_3;
}



// --- FUN_007bbbe0 @ 007bbbe0 (59 bytes) ---

void __fastcall FUN_007bbbe0(int param_1)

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
  FUN_007bba50(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_007bbc20 @ 007bbc20 (154 bytes) ---

void __thiscall FUN_007bbc20(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08580;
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
    FUN_007bb530(iVar2,param_2,param_3,param_1,param_2,local_18);
    *(uint *)(param_1 + 8) = param_2 * 0x10 + iVar2;
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@007bbcba @ 007bbcba (18 bytes) ---

void Catch_All_007bbcba(void)

{
  code *pcVar1;
  
  FUN_00ab5bd0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_007bbcd0 @ 007bbcd0 (39 bytes) ---

void FUN_007bbcd0(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_007bb8d0(param_3);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_007bbd00 @ 007bbd00 (64 bytes) ---

void FUN_007bbd00(int param_1)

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



// --- FUN_007bbd50 @ 007bbd50 (324 bytes) ---

int __thiscall FUN_007bbd50(int param_1,int param_2)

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
      FUN_007bbbe0();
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
      uVar4 = FUN_007bb7c0(iVar6,*(undefined4 *)(param_2 + 8),iVar1);
      FUN_007bb4e0(uVar4,*(undefined4 *)(param_1 + 8),param_1,param_2);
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
      FUN_007bb7c0(iVar6,iVar5,iVar1);
      uVar4 = FUN_007bb7f0(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
    if (iVar1 != 0) {
      FUN_007bb8b0(iVar1,*(undefined4 *)(param_1 + 8));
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
      uVar4 = FUN_007bb7f0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar4;
    }
  }
  return param_1;
}



// --- FUN_007bbea0 @ 007bbea0 (136 bytes) ---

int FUN_007bbea0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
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
  
  puStack_c = &LAB_00c085a9;
  pvStack_10 = ExceptionList;
  iVar2 = 0;
  local_14 = &stack0xffffffc8;
  local_18 = param_3;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = CONCAT31(local_8._1_3_,2);
    local_1c = param_3;
    if (param_3 != 0) {
      FUN_007bb6c0(local_2c);
      iVar2 = local_28;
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
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    FUN_007bb160(iVar2,local_24,local_2c,param_3);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@007bbf28 @ 007bbf28 (91 bytes) ---

int Catch_All_007bbf28(void)

{
  int iVar1;
  int unaff_EBX;
  int unaff_EBP;
  int iVar2;
  
  iVar2 = *(int *)(unaff_EBP + -0x14);
  iVar1 = *(int *)(unaff_EBP + 0x10);
  if (iVar2 != iVar1) {
    unaff_EBX = *(int *)(unaff_EBP + 0x14);
    do {
      FUN_007bbd00(iVar2);
      iVar2 = iVar2 + 0x10;
    } while (iVar2 != iVar1);
  }
  __CxxThrowException_8(0,0);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (unaff_EBX != 0) {
    FUN_007bb160(unaff_EBX,*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x28,
                 *(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(unaff_EBX);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_007bbf90 @ 007bbf90 (64 bytes) ---

int FUN_007bbf90(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 - param_1;
  if (param_1 != param_2) {
    do {
      FUN_007bbd50(param_1);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return (iVar1 >> 4) * 0x10 + param_3;
}



// --- FUN_007bbfd0 @ 007bbfd0 (70 bytes) ---

void FUN_007bbfd0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 != param_2) {
    do {
      if (*(int *)(iVar1 + 4) != 0) {
        FUN_007bb160(*(int *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),iVar1,param_1);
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



// --- FUN_007bc020 @ 007bc020 (91 bytes) ---

void FUN_007bc020(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c085d1;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_007bb6c0(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@007bc07b @ 007bc07b (54 bytes) ---

void Catch_All_007bc07b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_007bbd00(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_007bc0c0 @ 007bc0c0 (39 bytes) ---

void FUN_007bc0c0(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_007bbd50(param_3);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_007bc0f0 @ 007bc0f0 (43 bytes) ---

void __thiscall FUN_007bc0f0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_007bbea0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_007bc120 @ 007bc120 (64 bytes) ---

void FUN_007bc120(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_007bb4e0(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_007bc170 @ 007bc170 (140 bytes) ---

int FUN_007bc170(int param_1,int param_2,int param_3)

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
  
  puStack_c = &LAB_00c085f9;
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
      FUN_007bbac0(local_2c);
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
    FUN_007bb4e0(local_28,local_24,local_2c,param_3);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@007bc1fc @ 007bc1fc (97 bytes) ---

int Catch_All_007bc1fc(void)

{
  int iVar1;
  int extraout_ECX;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_007bc120(iVar2);
  }
  __CxxThrowException_8(0,0);
  if (*(int *)(unaff_EBP + -0x24) != extraout_ECX) {
    FUN_007bb4e0(*(int *)(unaff_EBP + -0x24),*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x28,
                 *(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_007bc260 @ 007bc260 (28 bytes) ---

void __thiscall FUN_007bc260(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_007bbfd0(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_007bc280 @ 007bc280 (54 bytes) ---

int __thiscall FUN_007bc280(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_007bc020(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x10 + param_2;
}



// --- FUN_007bc2c0 @ 007bc2c0 (70 bytes) ---

void FUN_007bc2c0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 != param_2) {
    do {
      if (*(int *)(iVar1 + 4) != 0) {
        FUN_007bb4e0(*(int *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),iVar1,param_1);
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



// --- FUN_007bc310 @ 007bc310 (91 bytes) ---

void FUN_007bc310(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c08621;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_007bbac0(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@007bc36b @ 007bc36b (54 bytes) ---

void Catch_All_007bc36b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_007bc120(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_007bc3b0 @ 007bc3b0 (103 bytes) ---

void __thiscall
FUN_007bc3b0(int param_1,int *param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_6;
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    param_6 = param_6 & 0xffffff00;
    uVar2 = FUN_007bbba0(uVar1,*(undefined4 *)(param_1 + 8),param_4,param_2,param_2,param_6);
    FUN_007bbfd0(uVar2,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_007bc420 @ 007bc420 (484 bytes) ---

void __thiscall
FUN_007bc420(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int extraout_ECX;
  uint uVar6;
  undefined1 local_2c [4];
  int iStack_28;
  undefined4 uStack_24;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08638;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffc8;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_007bb6c0(param_5);
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = 0;
  local_8 = 0;
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0xc) - iVar2 >> 4;
  }
  if (param_4 != 0) {
    if (iVar2 != 0) {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (0xfffffffU - iVar1 < param_4) {
      FUN_00538270();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (uVar6 < iVar1 + param_4) {
      if (0xfffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (uVar6 < iVar1 + param_4) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 4;
        }
        uVar6 = iVar2 + param_4;
      }
      iVar1 = FUN_0080f3e0(uVar6,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_007bbea0(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar4 = FUN_007bc280(uVar3,param_4,local_2c);
      local_1c = local_1c & 0xffffff00;
      FUN_007bbea0(param_3,*(undefined4 *)(param_1 + 8),uVar4,param_1,uVar4,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      local_8 = 0;
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
        FUN_007bbfd0(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar4);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar6 * 0x10 + iVar1;
      *(uint *)(param_1 + 8) = (param_4 + iVar5) * 0x10 + iVar1;
      *(int *)(param_1 + 4) = iVar1;
      param_4 = uVar4;
    }
    else {
      local_1c = *(uint *)(param_1 + 8);
      if ((uint)((int)(local_1c - param_3) >> 4) < param_4) {
        FUN_007bc0f0(param_3,local_1c,param_4 * 0x10 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_007bc280(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 4),local_2c
                    );
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x10;
        local_8 = 0;
        FUN_007bbcd0(param_3,*(int *)(param_1 + 8) + param_4 * -0x10,local_2c);
      }
      else {
        iVar2 = local_1c + param_4 * -0x10;
        uVar3 = FUN_007bc0f0(iVar2,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00aaf150(param_3,iVar2,local_1c);
        FUN_007bbcd0(param_3,param_4 * 0x10 + param_3,local_2c);
      }
    }
  }
  local_8 = 0xffffffff;
  if (iStack_28 != 0) {
    FUN_007bb160(iStack_28,uStack_24,local_2c,param_4);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iStack_28);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@007bc5a0 @ 007bc5a0 (22 bytes) ---

void Catch_All_007bc5a0(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_007bc260(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@007bc629 @ 007bc629 (147 bytes) ---

void Catch_All_007bc629(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x10;
  FUN_007bc260(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  *(int *)(unaff_EBP + 0x14) = unaff_EDI * 0x10;
  uVar2 = FUN_007bc0f0(iVar1 + unaff_EDI * -0x10,iVar1,iVar1);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00aaf150();
  FUN_007bbcd0();
  iVar1 = *(int *)(unaff_EBP + -0x24);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (iVar1 != 0) {
    FUN_007bb160(iVar1,*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x28,
                 *(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_007bc6c0 @ 007bc6c0 (43 bytes) ---

void __thiscall FUN_007bc6c0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_007bc170(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_007bc6f0 @ 007bc6f0 (64 bytes) ---

void __fastcall FUN_007bc6f0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_007bbfd0(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_007bc740 @ 007bc740 (28 bytes) ---

void __thiscall FUN_007bc740(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_007bc2c0(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_007bc760 @ 007bc760 (54 bytes) ---

int __thiscall FUN_007bc760(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_007bc310(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x10 + param_2;
}



// --- FUN_007bc7a0 @ 007bc7a0 (179 bytes) ---

void __thiscall FUN_007bc7a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08658;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_007bb6c0(param_3);
  uVar1 = *(uint *)(param_1 + 8);
  local_8 = 0;
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_007bc3b0(local_18,param_1,uVar2,param_1,uVar1);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  FUN_007bc420(param_1,uVar1,param_2,local_28);
  local_8 = 0xffffffff;
  if (local_24 != 0) {
    FUN_007bb160(local_24,local_20,local_28,param_3);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_24);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007bc860 @ 007bc860 (103 bytes) ---

void __thiscall
FUN_007bc860(int param_1,int *param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_6;
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    param_6 = param_6 & 0xffffff00;
    uVar2 = FUN_007bbf90(uVar1,*(undefined4 *)(param_1 + 8),param_4,param_2,param_2,param_6);
    FUN_007bc2c0(uVar2,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_007bc8d0 @ 007bc8d0 (477 bytes) ---

void __thiscall
FUN_007bc8d0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int extraout_ECX;
  uint uVar6;
  undefined1 local_2c [4];
  int iStack_28;
  undefined4 uStack_24;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08678;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffc8;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_007bbac0(param_5);
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = 0;
  local_8 = 0;
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0xc) - iVar2 >> 4;
  }
  if (param_4 != 0) {
    if (iVar2 != 0) {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (0xfffffffU - iVar1 < param_4) {
      FUN_00538270();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (uVar6 < iVar1 + param_4) {
      if (0xfffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (uVar6 < iVar1 + param_4) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 4;
        }
        uVar6 = iVar2 + param_4;
      }
      iVar1 = FUN_0080f3e0(uVar6,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_007bc170(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar4 = FUN_007bc760(uVar3,param_4,local_2c);
      local_1c = local_1c & 0xffffff00;
      FUN_007bc170(param_3,*(undefined4 *)(param_1 + 8),uVar4,param_1,uVar4,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
        FUN_007bc2c0(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar4);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar6 * 0x10 + iVar1;
      *(uint *)(param_1 + 8) = (param_4 + iVar5) * 0x10 + iVar1;
      *(int *)(param_1 + 4) = iVar1;
      param_4 = uVar4;
    }
    else {
      local_1c = *(uint *)(param_1 + 8);
      if ((uint)((int)(local_1c - param_3) >> 4) < param_4) {
        FUN_007bc6c0(param_3,local_1c,param_4 * 0x10 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_007bc760(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 4),local_2c
                    );
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x10;
        local_8 = 0;
        FUN_007bc0c0(param_3,*(int *)(param_1 + 8) + param_4 * -0x10,local_2c);
      }
      else {
        iVar2 = local_1c + param_4 * -0x10;
        uVar3 = FUN_007bc6c0(iVar2,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00aaf150(param_3,iVar2,local_1c);
        FUN_007bc0c0(param_3,param_4 * 0x10 + param_3,local_2c);
      }
    }
  }
  if (iStack_28 != 0) {
    FUN_007bb4e0(iStack_28,uStack_24,local_2c,param_4);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iStack_28);
  }
  ExceptionList = pvStack_10;
  return;
}



