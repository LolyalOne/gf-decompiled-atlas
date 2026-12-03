// === GrandFantasia.exe FULL DECOMPILE batch_0391.c (funcs 15601..15640 / 52225) ===

// --- Catch_All@007e7146 @ 007e7146 (56 bytes) ---

undefined4 Catch_All_007e7146(void)

{
  int iVar1;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int iVar2;
  
  iVar2 = *(int *)(unaff_EBP + -0x14);
  iVar1 = *(int *)(unaff_EBP + 0x10);
  if (iVar2 != iVar1) {
    unaff_EBX = *(undefined4 *)(unaff_EBP + 0x14);
    do {
      FUN_0062a9f0(iVar2);
      iVar2 = iVar2 + 0x48;
    } while (iVar2 != iVar1);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return unaff_EBX;
}



// --- FUN_007e7180 @ 007e7180 (81 bytes) ---

int FUN_007e7180(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_007e7060(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x48) * 0x48;
}



// --- FUN_007e71e0 @ 007e71e0 (30 bytes) ---

undefined4 __thiscall FUN_007e71e0(undefined4 param_1,byte param_2)

{
  FUN_007de690();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007e7210 @ 007e7210 (87 bytes) ---

void __thiscall
FUN_007e7210(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    uVar1 = FUN_007e7180(param_6,*(undefined4 *)(param_1 + 8),param_4);
    FUN_0062b310(uVar1,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_007e7270 @ 007e7270 (43 bytes) ---

void __thiscall FUN_007e7270(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_007e70c0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_007e72a0 @ 007e72a0 (65 bytes) ---

void __fastcall FUN_007e72a0(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0062b310(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_1 + 4,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_007e72f0 @ 007e72f0 (172 bytes) ---

int __thiscall FUN_007e72f0(int param_1,uint param_2)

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
  puStack_c = &LAB_00c0a450;
  local_10 = ExceptionList;
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 != 0) {
    iVar4 = (*(int *)(param_2 + 8) - iVar4) / 0x48;
  }
  ExceptionList = &local_10;
  cVar3 = FUN_007e6fd0(iVar4);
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
    uVar5 = FUN_007e70c0(uVar2,uVar1,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar5;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@007e739c @ 007e739c (18 bytes) ---

void Catch_All_007e739c(void)

{
  code *pcVar1;
  
  FUN_0062cdb0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_007e73b0 @ 007e73b0 (59 bytes) ---

void __fastcall FUN_007e73b0(int param_1)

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
  FUN_007e7210(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_007e73f0 @ 007e73f0 (64 bytes) ---

void FUN_007e73f0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_004fd590(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_007e7440 @ 007e7440 (375 bytes) ---

int __thiscall FUN_007e7440(int param_1,int param_2)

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
    iVar5 = iVar5 / 0x48 + iVar1;
    uVar6 = iVar5 - iVar1;
    if (iVar5 != iVar1) {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 8) - iVar1) / 0x48;
      }
      if (uVar6 <= uVar3) {
        uVar4 = FUN_007e7180(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),iVar1);
        FUN_0062b310(uVar4,*(undefined4 *)(param_1 + 8),param_1,param_2);
        if (*(int *)(param_2 + 4) == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
          return param_1;
        }
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + ((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x48) * 0x48
        ;
        return param_1;
      }
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 0xc) - iVar1) / 0x48;
      }
      if (uVar3 < uVar6) {
        if (iVar1 != 0) {
          FUN_0062c3c0(iVar1,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(param_1 + 4));
        }
        uVar4 = FUN_008d0b90();
        cVar2 = FUN_007e6fd0(uVar4);
        if (cVar2 == '\0') {
          return param_1;
        }
        uVar4 = FUN_007e7270(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar4;
        return param_1;
      }
      iVar5 = FUN_008d0b90();
      iVar5 = *(int *)(param_2 + 4) + iVar5 * 0x48;
      FUN_007e7180(*(int *)(param_2 + 4),iVar5,iVar1);
      uVar4 = FUN_007e7270(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
  }
  FUN_007e73b0();
  return param_1;
}



// --- FUN_007e75c0 @ 007e75c0 (113 bytes) ---

undefined2 *
FUN_007e75c0(undefined2 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0a468;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  *param_1 = (undefined2)param_2;
  FUN_007e72f0(&param_3);
  if (param_4 != 0) {
    FUN_0062b310(param_4,param_5,&param_3,param_2);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007e7640 @ 007e7640 (39 bytes) ---

void FUN_007e7640(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_005fe5e0(param_3);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_007e7670 @ 007e7670 (91 bytes) ---

void FUN_007e7670(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c0a491;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_00663410(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@007e76cb @ 007e76cb (54 bytes) ---

void Catch_All_007e76cb(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_007e73f0(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_007e7710 @ 007e7710 (70 bytes) ---

void FUN_007e7710(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 != param_2) {
    do {
      if (*(int *)(iVar1 + 4) != 0) {
        FUN_004fd590(*(int *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),iVar1,param_1);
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



// --- FUN_007e7760 @ 007e7760 (140 bytes) ---

int FUN_007e7760(int param_1,int param_2,int param_3)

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
  
  puStack_c = &LAB_00c0a4b9;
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
      FUN_00663410(local_2c);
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
    FUN_004fd590(local_28,local_24,local_2c,param_3);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@007e77ec @ 007e77ec (97 bytes) ---

int Catch_All_007e77ec(void)

{
  int iVar1;
  int extraout_ECX;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_007e73f0(iVar2);
  }
  __CxxThrowException_8(0,0);
  if (*(int *)(unaff_EBP + -0x24) != extraout_ECX) {
    FUN_004fd590(*(int *)(unaff_EBP + -0x24),*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x28,
                 *(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_007e7850 @ 007e7850 (136 bytes) ---

undefined4 *
FUN_007e7850(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a4e1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x24);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    *(undefined2 *)(puVar1 + 3) = *param_4;
    FUN_007e72f0(param_4 + 2);
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@007e78d8 @ 007e78d8 (9 bytes) ---

void Catch_All_007e78d8(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_007e78f0 @ 007e78f0 (431 bytes) ---

void __thiscall
FUN_007e78f0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  if (0xcccccca < *(uint *)(param_1 + 8)) {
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
  piVar5 = (int *)FUN_007e7850(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  cVar1 = *(char *)(piVar5[1] + 0x20);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_006a1d60(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_006a1dc0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_006a1dc0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_006a1d60(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x20);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x20) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_007e7aa0 @ 007e7aa0 (54 bytes) ---

int __thiscall FUN_007e7aa0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_007e7670(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x10 + param_2;
}



// --- FUN_007e7ae0 @ 007e7ae0 (28 bytes) ---

void __thiscall FUN_007e7ae0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_007e7710(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_007e7b00 @ 007e7b00 (43 bytes) ---

void __thiscall FUN_007e7b00(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_007e7760(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_007e7b30 @ 007e7b30 (178 bytes) ---

void __thiscall FUN_007e7b30(int param_1,int *param_2,short *param_3)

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
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_007e7b8a;
    }
    FUN_006a1e20();
  }
  uVar6 = local_8;
  if (*param_3 <= *(short *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_007e7b8a:
  piVar4 = (int *)FUN_007e78f0(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_007e7bf0 @ 007e7bf0 (477 bytes) ---

void __thiscall
FUN_007e7bf0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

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
  puStack_c = &LAB_00c0a4f8;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffc8;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_00663410(param_5);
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
      uVar3 = FUN_007e7760(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar4 = FUN_007e7aa0(uVar3,param_4,local_2c);
      local_1c = local_1c & 0xffffff00;
      FUN_007e7760(param_3,*(undefined4 *)(param_1 + 8),uVar4,param_1,uVar4,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
        FUN_007e7710(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar4);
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
        FUN_007e7b00(param_3,local_1c,param_4 * 0x10 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_007e7aa0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 4),local_2c
                    );
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x10;
        local_8 = 0;
        FUN_007e7640(param_3,*(int *)(param_1 + 8) + param_4 * -0x10,local_2c);
      }
      else {
        iVar2 = local_1c + param_4 * -0x10;
        uVar3 = FUN_007e7b00(iVar2,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00aaf150(param_3,iVar2,local_1c);
        FUN_007e7640(param_3,param_4 * 0x10 + param_3,local_2c);
      }
    }
  }
  if (iStack_28 != 0) {
    FUN_004fd590(iStack_28,uStack_24,local_2c,param_4);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iStack_28);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@007e7d69 @ 007e7d69 (22 bytes) ---

void Catch_All_007e7d69(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_007e7ae0(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@007e7df2 @ 007e7df2 (143 bytes) ---

void Catch_All_007e7df2(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x10;
  FUN_007e7ae0(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  *(int *)(unaff_EBP + 0x14) = unaff_EDI * 0x10;
  uVar2 = FUN_007e7b00(iVar1 + unaff_EDI * -0x10,iVar1,iVar1);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00aaf150();
  FUN_007e7640();
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    FUN_004fd590(*(int *)(unaff_EBP + -0x24),*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x28,
                 *(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_007e7e90 @ 007e7e90 (64 bytes) ---

void __fastcall FUN_007e7e90(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_007e7710(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_007e7ee0 @ 007e7ee0 (139 bytes) ---

void __thiscall FUN_007e7ee0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((uVar2 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar2) >> 4 == 0)) {
    iVar1 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar2) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar1 = (int)(param_4 - uVar2) >> 4;
  }
  FUN_007e7bf0(param_3,param_4,1,param_5);
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  uVar2 = iVar1 * 0x10 + uVar2;
  if ((*(uint *)(param_1 + 8) < uVar2) || (uVar2 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar2;
  *param_2 = param_1;
  return;
}



// --- FUN_007e7f70 @ 007e7f70 (127 bytes) ---

void __thiscall FUN_007e7f70(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 4) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 4))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_007e7670(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x10;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_007e7ee0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_007e7ff0 @ 007e7ff0 (101 bytes) ---

undefined4 * __fastcall FUN_007e7ff0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a518;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CChannelItemTipsWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  FUN_009c0290(0x80);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007e8060 @ 007e8060 (98 bytes) ---

void __fastcall FUN_007e8060(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0a52a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CChannelItemTipsWnd::vftable;
  iVar1 = param_1[0x2b];
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_006c3820();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_8 = 0xffffffff;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_007e80d0 @ 007e80d0 (97 bytes) ---

undefined4 FUN_007e80d0(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ChannelItemTipsWnd.cpp",0x3f);
  }
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 999) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x80,&local_c);
  }
  return 1;
}



// --- FUN_007e8140 @ 007e8140 (56 bytes) ---

uint __thiscall FUN_007e8140(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))(param_2);
  if (((char)uVar1 != '\0') &&
     (uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x28) + 8), *(int *)(uVar1 + 4) == 999)) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_007e8180 @ 007e8180 (277 bytes) ---

undefined4 __fastcall FUN_007e8180(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a53c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0("ToolTips.dds",0xc);
  local_8 = 0;
  iVar2 = FUN_009b4730(param_1,0x40,0x40,local_34);
  param_1[1] = iVar2;
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  iVar2 = ___RTDynamicCast(param_1[1],0,&CContainerWnd::RTTI_Type_Descriptor,
                           &CTipWindow::RTTI_Type_Descriptor,0);
  param_1[0x29] = iVar2;
  FUN_009ecf70(DAT_00d4499c);
  iVar2 = param_1[1];
  if ((iVar2 != 0) && (param_1[0x29] != 0)) {
    local_18 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0xc);
    local_14 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x10);
    iVar2 = (**(code **)(*param_1 + 0x9c))(iVar2,&local_18);
    param_1[0x2a] = iVar2;
    pcVar1 = *(code **)(*param_1 + 0x5c);
    *(undefined1 *)((int)param_1 + 0xd) = 1;
    (*pcVar1)(0);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_007e82a0 @ 007e82a0 (575 bytes) ---

void __thiscall FUN_007e82a0(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined **local_8c;
  undefined4 local_88;
  uint local_80;
  undefined4 local_70;
  uint local_6c;
  uint local_64;
  undefined4 local_54;
  uint local_50;
  undefined4 local_4c;
  undefined2 local_48;
  int local_44;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_38 [4];
  undefined4 local_34;
  uint local_20;
  int local_1c;
  int *local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a564;
  local_10 = ExceptionList;
  if (param_2 != 0) {
    ExceptionList = &local_10;
    if (DAT_00d77980 == 0) {
      ExceptionList = &local_10;
      local_18 = (int *)FUN_00401370(0xbc);
      local_8 = 0;
      if (local_18 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_0099c090();
      }
      local_8 = 0xffffffff;
      local_18 = piVar3;
      if (piVar3 != (int *)0x0) {
        FUN_00409840(&DAT_00c4f132);
        local_8 = 1;
        cVar2 = (**(code **)(*piVar3 + 8))(local_38);
        local_11 = cVar2 == '\0';
        local_8 = 0xffffffff;
        if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_34);
        }
        if ((bool)local_11) {
          (**(code **)(*piVar3 + 0x98))(1);
          ExceptionList = local_10;
          return;
        }
      }
    }
    local_8 = 0xffffffff;
    (**(code **)(*param_1 + 0x5c))(0);
    local_6c = 0xf;
    local_70 = 0;
    local_80 = local_80 & 0xffffff00;
    local_50 = 0xf;
    local_54 = 0;
    local_64 = local_64 & 0xffffff00;
    local_4c = 0xffffffff;
    local_48 = 0;
    local_8c = SDETAIL_TIPS_ITEM::vftable;
    local_8 = 2;
    local_88 = 2;
    local_44 = param_2;
    local_40 = 0;
    local_3f = 0;
    local_3e = 0;
    local_3d = 0;
    local_3c = 0;
    local_3b = 0;
    local_3a = 1;
    FUN_009b31e0(&local_8c,param_1[0x29]);
    (**(code **)(*param_1 + 0x20))();
    iVar1 = *(int *)(param_1[0x29] + 8);
    local_1c = DAT_00d779c4 / 2 - (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) / 2;
    local_18 = (int *)((DAT_00d779c8 - (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10))) + -100);
    (**(code **)(*param_1 + 0x1c))(&local_1c,0);
    if (param_1[0x2a] != 0) {
      iVar1 = *(int *)(param_1[0x29] + 8);
      local_1c = (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) / 2 + -0x15 + DAT_00d779c4 / 2;
      local_18 = (int *)((DAT_00d779c8 - (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10))) + -0x5f)
      ;
      (**(code **)(*(int *)param_1[0x2a] + 0x10))(&local_1c);
    }
    (**(code **)(*param_1 + 0x5c))(1);
    local_8c = SDETAIL_TIPS::vftable;
    if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_64);
    }
    local_50 = 0xf;
    local_54 = 0;
    local_64 = local_64 & 0xffffff00;
    if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_80);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007e84f0 @ 007e84f0 (589 bytes) ---

void __thiscall FUN_007e84f0(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined **local_88;
  undefined4 local_84;
  uint local_7c;
  undefined4 local_6c;
  uint local_68;
  uint local_60;
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  undefined2 local_44;
  undefined4 local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a58c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (**(code **)(*DAT_00d7c4e4 + 0xd4))(param_2);
  if (local_18 != 0) {
    if (DAT_00d77980 == 0) {
      local_1c = FUN_00401370(0xbc);
      local_8 = 0;
      if (local_1c == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_0099c090();
      }
      local_8 = 0xffffffff;
      if (piVar3 != (int *)0x0) {
        FUN_00409840(&DAT_00c4f132);
        local_8 = 1;
        cVar2 = (**(code **)(*piVar3 + 8))(local_3c);
        local_11 = cVar2 == '\0';
        local_8 = 0xffffffff;
        if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_38);
        }
        if ((bool)local_11) {
          (**(code **)(*piVar3 + 0x98))(1);
          ExceptionList = local_10;
          return;
        }
      }
    }
    (**(code **)(*param_1 + 0x5c))(0);
    local_68 = 0xf;
    local_6c = 0;
    local_7c = local_7c & 0xffffff00;
    local_4c = 0xf;
    local_50 = 0;
    local_60 = local_60 & 0xffffff00;
    local_48 = 0xffffffff;
    local_44 = 0;
    local_88 = SDETAIL_TIPS_APPELLATION_TYPE::vftable;
    local_40 = param_2;
    local_8 = 2;
    local_84 = 7;
    FUN_004095b0(local_18 + 0x2c,0,0xffffffff);
    FUN_009b31e0(&local_88,param_1[0x29]);
    (**(code **)(*param_1 + 0x20))();
    iVar1 = *(int *)(param_1[0x29] + 8);
    local_20 = DAT_00d779c4 / 2 - (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) / 2;
    local_1c = (DAT_00d779c8 - (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10))) + -100;
    (**(code **)(*param_1 + 0x1c))(&local_20,0);
    if (param_1[0x2a] != 0) {
      iVar1 = *(int *)(param_1[0x29] + 8);
      local_20 = (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) / 2 + -0x15 + DAT_00d779c4 / 2;
      local_1c = (DAT_00d779c8 - (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10))) + -0x5f;
      (**(code **)(*(int *)param_1[0x2a] + 0x10))(&local_20);
    }
    (**(code **)(*param_1 + 0x5c))(1);
    local_88 = SDETAIL_TIPS::vftable;
    if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_60);
    }
    local_4c = 0xf;
    local_50 = 0;
    local_60 = local_60 & 0xffffff00;
    if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_7c);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007e8750 @ 007e8750 (630 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_007e8750(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a5cc;
  local_10 = ExceptionList;
  iVar8 = *param_2;
  iVar1 = param_2[1];
  ExceptionList = &local_10;
  iVar6 = FUN_00401370(200);
  iVar9 = 0;
  local_8 = 0;
  if (iVar6 != 0) {
    iVar9 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(iVar9 + 8) = 0x40001;
  FUN_004096a0("main.dds",8);
  uVar2 = _DAT_00c93ca8;
  *(int *)(iVar9 + 0xc) = iVar8;
  uVar4 = _DAT_00c9f3bc;
  *(int *)(iVar9 + 0x10) = iVar1;
  uVar7 = _DAT_00c93ca4;
  *(int *)(iVar9 + 0x14) = iVar8 + 0x10;
  *(int *)(iVar9 + 0x18) = iVar1 + 0x10;
  uVar3 = _DAT_00c9f3b8;
  *(undefined4 *)(iVar9 + 4) = 999;
  *(undefined4 *)(iVar9 + 0x90) = 1;
  *(undefined4 *)(iVar9 + 0x8c) = 0xffffff;
  *(undefined4 *)(iVar9 + 0x68) = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  uVar7 = FUN_009d7950(uVar3,uVar7,uVar4,uVar2);
  local_8 = 1;
  FUN_009d79b0(uVar7);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar7 = FUN_009d7950(_DAT_00c9f3b0,_DAT_00c93ca4,_DAT_00c9f3b4,_DAT_00c93ca8);
  local_8 = 2;
  FUN_009d79b0(uVar7);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar7 = FUN_009d7950(_DAT_00c9f3a8,_DAT_00c93ca4,_DAT_00c9f3ac,_DAT_00c93ca8);
  local_8 = 3;
  FUN_009d79b0(uVar7);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar7 = FUN_009d7950(_DAT_00c9f3a8,_DAT_00c93ca4,_DAT_00c9f3ac,_DAT_00c93ca8);
  local_8 = 4;
  FUN_009d79b0(uVar7);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar7 = *(undefined4 *)(param_1 + 0x24);
  iVar8 = FUN_00401370(0x54);
  local_8 = 5;
  if (iVar8 == 0) {
    param_2 = (int *)0x0;
  }
  else {
    param_2 = (int *)FUN_009c0e60(uVar7);
  }
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    cVar5 = (**(code **)(*param_2 + 0x30))(iVar9);
    if (cVar5 != '\0') {
      param_2[7] = 0;
      FUN_009c0d50(param_2,0);
      ExceptionList = local_10;
      return param_2;
    }
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_007e89d0 @ 007e89d0 (324 bytes) ---

undefined4 __thiscall FUN_007e89d0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a5e1;
  local_10 = ExceptionList;
  iVar2 = *param_2;
  if (iVar2 == 0x123) {
    iVar2 = param_1[0x2b];
    if (iVar2 != 0) {
      ExceptionList = &local_10;
      FUN_006c3820();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar2);
    }
    ExceptionList = &local_10;
    iVar2 = FUN_00401370(0xf4);
    local_8 = 0;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_006c3c50(param_2[1]);
    }
    param_1[0x2b] = iVar2;
    local_8 = 0xffffffff;
    if (*(int *)(iVar2 + 0x5c) != 0) {
LAB_007e8a88:
      FUN_007e82a0(iVar2);
      ExceptionList = local_10;
      return 1;
    }
    if (param_2[2] != 0) {
      FUN_007e84f0(param_2[2]);
    }
  }
  else if (iVar2 == 0x19b) {
    ExceptionList = &local_10;
    cVar1 = FUN_009bf150();
    if ((cVar1 != '\0') && (iVar2 = param_1[0x2b], iVar2 != 0)) goto LAB_007e8a88;
  }
  else if (iVar2 == 0x3ea) {
    ExceptionList = &local_10;
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      iVar2 = param_1[0x2b];
      if (iVar2 != 0) {
        FUN_006c3820();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      *(undefined4 *)(DAT_00d77980 + 0xb8) = 0;
      (**(code **)(*param_1 + 0x5c))(0);
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 1;
}



