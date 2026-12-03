// === GrandFantasia.exe FULL DECOMPILE batch_0433.c (funcs 17281..17320 / 52225) ===

// --- FUN_0087f250 @ 0087f250 (108 bytes) ---

int __thiscall FUN_0087f250(int param_1,int param_2)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10230;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_0087eb90();
  *(undefined4 **)(param_1 + 4) = puVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  FUN_0087efa0(param_1,*puVar1,param_2,**(undefined4 **)(param_2 + 4),param_2,
               *(undefined4 **)(param_2 + 4),param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@0087f2bc @ 0087f2bc (18 bytes) ---

void Catch_All_0087f2bc(void)

{
  code *pcVar1;
  
  FUN_00a34a80();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_0087f2d0 @ 0087f2d0 (498 bytes) ---

void __thiscall FUN_0087f2d0(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10248;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffb8;
  uVar5 = 0;
  local_24 = 0xf;
  local_28 = 0;
  local_38 = local_38 & 0xffffff00;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_004095b0(param_5,0,0xffffffff);
  local_20 = *(undefined4 *)(param_5 + 0x1c);
  iVar1 = *(int *)(param_1 + 4);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar5 = *(int *)(param_1 + 0xc) - iVar1 >> 5;
  }
  if (param_4 != 0) {
    if (iVar1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar1 >> 5;
    }
    if (0x7ffffffU - iVar4 < param_4) {
      iVar1 = FUN_00538270();
    }
    if (iVar1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar1 >> 5;
    }
    if (uVar5 < iVar4 + param_4) {
      if (0x7ffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar1 >> 5;
      }
      if (uVar5 < iVar4 + param_4) {
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(param_1 + 8) - iVar1 >> 5;
        }
        uVar5 = iVar1 + param_4;
      }
      iVar4 = FUN_00a34190(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar2 = FUN_009bd7f0(*(undefined4 *)(param_1 + 4),param_3,iVar4,param_1,iVar4,local_1c);
      uVar2 = FUN_0087f1a0(uVar2,param_4,local_3c);
      local_1c = local_1c & 0xffffff00;
      FUN_009bd7f0(param_3,*(undefined4 *)(param_1 + 8),uVar2,param_1,uVar2,local_1c);
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 8) - iVar1 >> 5;
      }
      if (iVar1 != 0) {
        FUN_00a348f0(iVar1,*(undefined4 *)(param_1 + 8),param_1,uVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x20 + iVar4;
      *(uint *)(param_1 + 8) = (param_4 + iVar3) * 0x20 + iVar4;
      *(int *)(param_1 + 4) = iVar4;
    }
    else {
      local_1c = *(uint *)(param_1 + 8);
      if ((uint)((int)(local_1c - param_3) >> 5) < param_4) {
        FUN_009bdce0(param_3,local_1c,param_4 * 0x20 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_0087f1a0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 5),local_3c
                    );
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x20;
        local_8 = 0;
        FUN_0082fdc0(param_3,*(int *)(param_1 + 8) + param_4 * -0x20,local_3c);
      }
      else {
        iVar1 = local_1c + param_4 * -0x20;
        uVar2 = FUN_009bdce0(iVar1,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar2;
        FUN_009bd8a0(param_3,iVar1,local_1c);
        FUN_0082fdc0(param_3,param_4 * 0x20 + param_3,local_3c);
      }
    }
  }
  if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_38);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@0087f45e @ 0087f45e (22 bytes) ---

void Catch_All_0087f45e(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_00a34a10(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@0087f4e7 @ 0087f4e7 (124 bytes) ---

void Catch_All_0087f4e7(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x20;
  FUN_00a34a10(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  *(int *)(unaff_EBP + 0x14) = unaff_EDI * 0x20;
  uVar2 = FUN_009bdce0(iVar1 + unaff_EDI * -0x20,iVar1,iVar1);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_009bd8a0();
  FUN_0082fdc0();
  if (0xf < *(uint *)(unaff_EBP + -0x20)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x34));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_0087f570 @ 0087f570 (324 bytes) ---

int __thiscall FUN_0087f570(int param_1,int param_2)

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
    if ((iVar6 == 0) || (uVar7 = *(int *)(param_2 + 8) - iVar6 >> 5, uVar7 == 0)) {
      FUN_0082fe80();
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 8) - iVar1 >> 5;
    }
    if (uVar7 <= uVar3) {
      uVar4 = FUN_0087ede0(iVar6,*(undefined4 *)(param_2 + 8),iVar1);
      FUN_00a348f0(uVar4,*(undefined4 *)(param_1 + 8),param_1,param_2);
      if (*(int *)(param_2 + 4) != 0) {
        *(int *)(param_1 + 8) =
             (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 5) * 0x20 + *(int *)(param_1 + 4);
        return param_1;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 0xc) - iVar1 >> 5;
    }
    if (uVar7 <= uVar3) {
      if (iVar1 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar1 >> 5;
      }
      iVar5 = iVar5 * 0x20 + iVar6;
      FUN_0087ede0(iVar6,iVar5,iVar1);
      uVar4 = FUN_009bdce0(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
    if (iVar1 != 0) {
      FUN_00a34a10(iVar1,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 4));
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 5;
    }
    cVar2 = FUN_0082fd70(iVar6);
    if (cVar2 != '\0') {
      uVar4 = FUN_009bdce0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar4;
    }
  }
  return param_1;
}



// --- FUN_0087f6c0 @ 0087f6c0 (139 bytes) ---

void __thiscall FUN_0087f6c0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((uVar2 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar2) >> 5 == 0)) {
    iVar1 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar2) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar1 = (int)(param_4 - uVar2) >> 5;
  }
  FUN_0087f2d0(param_3,param_4,1,param_5);
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  uVar2 = iVar1 * 0x20 + uVar2;
  if ((*(uint *)(param_1 + 8) < uVar2) || (uVar2 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar2;
  *param_2 = param_1;
  return;
}



// --- FUN_0087f750 @ 0087f750 (71 bytes) ---

void FUN_0087f750(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c10268;
  pvStack_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  *param_1 = param_2;
  FUN_0087f250(&param_3);
  FUN_00a34970();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_4);
}



// --- FUN_0087f7b0 @ 0087f7b0 (127 bytes) ---

void __thiscall FUN_0087f7b0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 5) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 5))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_0087ee30(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x20;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_0087f6c0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_0087f830 @ 0087f830 (134 bytes) ---

undefined4 *
FUN_0087f830(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10291;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = *param_4;
    FUN_0087f250(param_4 + 1);
    *(undefined1 *)(puVar1 + 7) = param_5;
    *(undefined1 *)((int)puVar1 + 0x1d) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@0087f8b6 @ 0087f8b6 (9 bytes) ---

void Catch_All_0087f8b6(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_0087f8d0 @ 0087f8d0 (431 bytes) ---

void __thiscall
FUN_0087f8d0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  piVar5 = (int *)FUN_0087f830(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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



// --- FUN_0087fa80 @ 0087fa80 (648 bytes) ---

void FUN_0087fa80(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa18;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x1d) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar2;
  FUN_008452b0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x1d) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x1d) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x1d) == '\0') {
          piVar7[1] = (int)piVar5;
        }
        *piVar5 = (int)piVar7;
        param_3[2] = piVar2[2];
        *(int **)(piVar2[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar2[1];
        if ((int *)*puVar1 == piVar2) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar2[1];
      iVar6 = param_3[7];
      *(char *)(param_3 + 7) = (char)piVar2[7];
      *(char *)(piVar2 + 7) = (char)iVar6;
      goto LAB_0087fbea;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x1d) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == piVar2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar2) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar7 + 0x1d) == '\0') {
      piVar3 = (int *)FUN_00a73e50(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x1d) == '\0') {
      uVar4 = FUN_00a73e30(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_0087fbea:
  if ((char)local_18[7] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[7] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[7] == '\0') {
            *(undefined1 *)(piVar5 + 7) = 1;
            *(undefined1 *)(piVar2 + 7) = 0;
            FUN_008f3b70(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x1d) == '\0') {
            if ((*(char *)(*piVar5 + 0x1c) != '\x01') || (*(char *)(piVar5[2] + 0x1c) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x1c) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x1c) = 1;
                *(undefined1 *)(piVar5 + 7) = 0;
                FUN_00b28130(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 7) = (char)piVar2[7];
              *(undefined1 *)(piVar2 + 7) = 1;
              *(undefined1 *)(piVar5[2] + 0x1c) = 1;
              FUN_008f3b70(piVar2);
              break;
            }
LAB_0087fca8:
            *(undefined1 *)(piVar5 + 7) = 0;
          }
        }
        else {
          if ((char)piVar5[7] == '\0') {
            *(undefined1 *)(piVar5 + 7) = 1;
            *(undefined1 *)(piVar2 + 7) = 0;
            FUN_00b28130(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x1d) == '\0') {
            if ((*(char *)(piVar5[2] + 0x1c) == '\x01') && (*(char *)(*piVar5 + 0x1c) == '\x01'))
            goto LAB_0087fca8;
            if (*(char *)(*piVar5 + 0x1c) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x1c) = 1;
              *(undefined1 *)(piVar5 + 7) = 0;
              FUN_008f3b70(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 7) = (char)piVar2[7];
            *(undefined1 *)(piVar2 + 7) = 1;
            *(undefined1 *)(*piVar5 + 0x1c) = 1;
            FUN_00b28130(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 7) = 1;
  }
  piVar2 = local_18;
  FUN_00a34970();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar2[5]);
}



// --- FUN_0087fd50 @ 0087fd50 (62 bytes) ---

void FUN_0087fd50(int param_1)

{
  if (*(char *)(param_1 + 0x1d) == '\0') {
    FUN_0087fd50(*(undefined4 *)(param_1 + 8));
    FUN_00a34970();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  return;
}



// --- FUN_0087fdb0 @ 0087fdb0 (174 bytes) ---

void __thiscall FUN_0087fdb0(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  bVar5 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar4[1] + 0x1d) == '\0') {
    puVar2 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar2;
      bVar5 = *param_3 < (uint)puVar4[3];
      local_8 = CONCAT31(local_8._1_3_,bVar5);
      if (bVar5) {
        puVar2 = (undefined4 *)*puVar4;
      }
      else {
        puVar2 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar2 + 0x1d) == '\0');
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_0087fe08;
    }
    FUN_00682230();
  }
  uVar6 = local_8;
  if (*param_3 <= (uint)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_0087fe08:
  piVar3 = (int *)FUN_0087f8d0(&local_10,uVar6,puVar4,param_3);
  iVar1 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_0087fe60 @ 0087fe60 (198 bytes) ---

void __thiscall
FUN_0087fe60(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_0087fd50(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_008452b0();
    FUN_0087fa80(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_0087ff30 @ 0087ff30 (30 bytes) ---

undefined4 __thiscall FUN_0087ff30(undefined4 param_1,byte param_2)

{
  FUN_0087e9e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0087ff60 @ 0087ff60 (60 bytes) ---

undefined4 FUN_0087ff60(int param_1,undefined4 *param_2)

{
  if (param_1 - 3000U < 0x5b) {
    *param_2 = 2;
    return 1;
  }
  if (param_1 == 0x1194) {
    *param_2 = 1;
    return 1;
  }
  return 0;
}



// --- FUN_0087ffa0 @ 0087ffa0 (283 bytes) ---

byte __thiscall FUN_0087ffa0(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  int local_c;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  param_2._3_1_ = FUN_006d36d0(param_1[1],5000,0x2b2d,"..\\BuyBackListWnd.cpp");
  param_2._3_1_ = param_2._3_1_ & 1;
  bVar2 = FUN_006e3de0(&local_8,4000,"..\\BuyBackListWnd.cpp");
  param_2._3_1_ = param_2._3_1_ & bVar2;
  iVar6 = 0x898;
  local_8 = 3;
  do {
    if (param_1[1] == 0) {
      bVar7 = false;
    }
    else {
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar3 = FUN_009c0700(iVar6);
      iVar4 = ___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
      if (iVar4 == 0) {
        FUN_009bfc70("..\\BuyBackListWnd.cpp",iVar6);
      }
      bVar7 = iVar4 != 0;
    }
    param_2._3_1_ = param_2._3_1_ & bVar7;
    iVar6 = iVar6 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  iVar6 = 0;
  if (param_2._3_1_ != 0) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x20))();
    local_c = (DAT_00d71354 / 2 - piVar5[2]) + *piVar5;
    local_8 = ((piVar5[1] - piVar5[3]) + DAT_00d71358) / 2;
    (**(code **)(*param_1 + 0x1c))(&local_c,0);
    FUN_009bfa80(&DAT_00ca40f4,0);
    iVar6 = local_8;
  }
  local_8 = iVar6;
  (**(code **)(*param_1 + 0x5c))(0);
  return param_2._3_1_;
}



// --- FUN_008800c0 @ 008800c0 (459 bytes) ---

void __fastcall FUN_008800c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  uint local_8;
  
  local_8 = 2000;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CSlot::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar2 = FUN_009c0700(local_8 + 1000);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\BuyBackListWnd.cpp",local_8 + 1000);
      }
      else if (piVar3 != (int *)0x0) {
        FUN_009c1920();
        FUN_009c1950();
        (**(code **)(*piVar3 + 0x38))(0);
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CText::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar2 = FUN_009c0700(local_8);
        piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
        if (piVar3 == (int *)0x0) {
          FUN_009bfc70("..\\BuyBackListWnd.cpp",local_8);
        }
        else if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x4c))();
          (**(code **)(*piVar3 + 0x38))(0);
        }
      }
    }
    uVar4 = 0;
    iVar5 = local_8 + 100;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CText::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar2 = FUN_009c0700(iVar5);
        piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
        if (piVar3 == (int *)0x0) {
          FUN_009bfc70("..\\BuyBackListWnd.cpp",iVar5);
        }
        else if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x4c))();
          iVar1 = local_8 + 0x1004 + uVar4;
          if (*(int *)(param_1 + 4) != 0) {
            uVar9 = 0;
            pTVar8 = &CPicture::RTTI_Type_Descriptor;
            pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar6 = 0;
            uVar2 = FUN_009c0700(iVar1);
            piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
            if (piVar3 == (int *)0x0) {
              FUN_009bfc70("..\\BuyBackListWnd.cpp",iVar1);
            }
            else {
              (**(code **)(*piVar3 + 0x38))(0);
            }
          }
        }
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 1;
    } while (uVar4 < 3);
    local_8 = local_8 + 10;
  } while (local_8 < 0x834);
  return;
}



// --- FUN_00880290 @ 00880290 (718 bytes) ---

void __thiscall FUN_00880290(int param_1,short param_2,uint param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  if ((param_4 < 1) && (param_4 < 0)) {
    iVar4 = param_2 + 4000;
    _param_2 = 3;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CText::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar2 = FUN_009c0700(iVar4 + -4000);
        piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
        if (piVar3 == (int *)0x0) {
          FUN_009bfc70("..\\BuyBackListWnd.cpp",iVar4 + -4000);
        }
        else {
          (**(code **)(*piVar3 + 0x4c))();
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar9 = 0;
          pTVar8 = &CPicture::RTTI_Type_Descriptor;
          pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar6 = 0;
          uVar2 = FUN_009c0700(iVar4);
          piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
          if (piVar3 == (int *)0x0) {
            FUN_009bfc70("..\\BuyBackListWnd.cpp",iVar4);
          }
          else {
            (**(code **)(*piVar3 + 0x38))(0);
          }
        }
      }
      iVar4 = iVar4 + 1;
      _param_2 = _param_2 + -1;
    } while (_param_2 != 0);
    return;
  }
  cVar1 = FUN_006d6e20(&local_8,(int)param_2,"..\\BuyBackListWnd.cpp");
  if ((cVar1 != '\0') &&
     (cVar1 = FUN_006d6e80(&local_c,param_2 + 4000,"..\\BuyBackListWnd.cpp"), cVar1 != '\0')) {
    if ((param_4 < 0) || ((param_4 < 1 && (param_3 < 10000)))) {
      (**(code **)(*local_8 + 0x4c))();
      (**(code **)(*local_c + 0x38))(0);
    }
    else {
      iVar4 = *local_8;
      uVar9 = 1;
      uVar2 = DAT_00d44290;
      uVar6 = __alldiv(param_3,param_4,10000,0);
      uVar2 = FUN_004fea80(&DAT_00c89c54,uVar6,uVar2,uVar9);
      (**(code **)(iVar4 + 0x48))(uVar2);
      (**(code **)(*local_c + 0x38))(1);
    }
  }
  cVar1 = FUN_006d6e20(&local_8,param_2 + 1,"..\\BuyBackListWnd.cpp");
  if ((cVar1 != '\0') &&
     (cVar1 = FUN_006d6e80(&local_c,param_2 + 0xfa1,"..\\BuyBackListWnd.cpp"), cVar1 != '\0')) {
    if ((param_4 < 0) || ((param_4 < 1 && (param_3 < 100)))) {
      (**(code **)(*local_8 + 0x4c))();
      (**(code **)(*local_c + 0x38))(0);
    }
    else {
      iVar4 = *local_8;
      uVar9 = 1;
      uVar2 = DAT_00d44290;
      uVar5 = __allrem(param_3,param_4,10000,0);
      uVar6 = __alldiv(uVar5,100,0);
      uVar2 = FUN_004fea80(&DAT_00c89c54,uVar6,uVar2,uVar9);
      (**(code **)(iVar4 + 0x48))(uVar2);
      (**(code **)(*local_c + 0x38))(1);
    }
  }
  cVar1 = FUN_006d6e20(&local_8,param_2 + 2,"..\\BuyBackListWnd.cpp");
  if ((cVar1 != '\0') &&
     (cVar1 = FUN_006d6e80(&local_c,param_2 + 0xfa2,"..\\BuyBackListWnd.cpp"), cVar1 != '\0')) {
    iVar4 = *local_8;
    uVar9 = 1;
    uVar2 = DAT_00d44290;
    uVar6 = __allrem(param_3,param_4,100,0);
    uVar2 = FUN_004fea80(&DAT_00c89c54,uVar6,uVar2,uVar9);
    (**(code **)(iVar4 + 0x48))(uVar2);
    (**(code **)(*local_c + 0x38))(1);
  }
  return;
}



// --- FUN_00880560 @ 00880560 (431 bytes) ---

void __fastcall FUN_00880560(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  
  iVar2 = FUN_00604210();
  uVar5 = *(undefined4 *)(iVar2 + 0xf8);
  uVar1 = *(undefined4 *)(iVar2 + 0xfc);
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x898);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\BuyBackListWnd.cpp",0x898);
    }
    else {
      iVar2 = *piVar4;
      uVar7 = 1;
      uVar3 = DAT_00d44290;
      uVar6 = __alldiv(uVar5,uVar1,10000,0);
      uVar3 = FUN_004fea80(&DAT_00c4653c,uVar6,uVar3,uVar7);
      (**(code **)(iVar2 + 0x48))(uVar3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x899);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\BuyBackListWnd.cpp",0x899);
    }
    else {
      iVar2 = *piVar4;
      uVar7 = 1;
      uVar3 = DAT_00d44290;
      uVar6 = __allrem(uVar5,uVar1,10000,0);
      uVar6 = __alldiv(uVar6,100,0);
      uVar3 = FUN_004fea80(&DAT_00c4653c,uVar6,uVar3,uVar7);
      (**(code **)(iVar2 + 0x48))(uVar3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x89a);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\BuyBackListWnd.cpp",0x89a);
    }
    else {
      iVar2 = *piVar4;
      uVar7 = 1;
      uVar3 = DAT_00d44290;
      uVar6 = __allrem(uVar5,uVar1,100,0);
      uVar5 = FUN_004fea80(&DAT_00c4653c,uVar6,uVar3,uVar7);
      (**(code **)(iVar2 + 0x48))(uVar5);
    }
  }
  return;
}



// --- FUN_00880710 @ 00880710 (146 bytes) ---

undefined4 * __fastcall FUN_00880710(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c102c4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CBuyBackListWnd::vftable;
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  local_8 = 2;
  FUN_009c0290(0x8a);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008807b0 @ 008807b0 (145 bytes) ---

void __fastcall FUN_008807b0(undefined4 *param_1)

{
  int *piVar1;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c102f2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CBuyBackListWnd::vftable;
  local_8 = 2;
  if (param_1[0x2a] != 0) {
    piVar1 = (int *)FUN_006cf980();
    (**(code **)(*piVar1 + 4))(param_1[0x2a]);
    param_1[0x2a] = 0;
  }
  FUN_005f3210();
  local_8 = local_8 & 0xffffff00;
  FUN_00882190();
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00880850 @ 00880850 (235 bytes) ---

undefined4 __thiscall
FUN_00880850(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (*(char *)(param_1 + 0xa4) != '\0') {
    *param_2 = 1;
    *(undefined1 *)(param_1 + 0xa4) = 0;
  }
  if ((param_3 - 3000U < 0x5b) && (param_4 == 2)) {
    if (*(int *)(param_5 + 4) == 2) {
      param_3 = param_3 + -3000;
      iVar2 = FUN_00882750((int)(short)(((short)(param_3 / 10) + (short)(param_3 >> 0x1f)) -
                                       (short)((longlong)param_3 * 0x66666667 >> 0x3f)));
      if (iVar2 != 0) {
        *(int *)(param_5 + 0x48) = iVar2;
      }
      return 1;
    }
  }
  else if ((param_4 == 1) && (*(int *)(param_5 + 4) == 1)) {
    ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                     &SDETAIL_TIPS_UI::RTTI_Type_Descriptor,0);
    if (param_3 == 0x1194) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b30);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar4 = (char *)(iVar2 + 4);
      }
      else {
        pcVar4 = *(char **)(iVar2 + 4);
      }
      pcVar3 = pcVar4;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
      return 1;
    }
  }
  return 0;
}



// --- FUN_00880940 @ 00880940 (849 bytes) ---

void __fastcall FUN_00880940(int param_1)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 ***pppuVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  ushort local_f0;
  undefined4 local_e0;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  int local_3c;
  undefined1 local_38 [4];
  undefined4 **local_34 [4];
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10317;
  local_10 = ExceptionList;
  local_14 = 0;
  if (*(int *)(param_1 + 0xbc) != 0) {
    local_18 = 2000;
    ExceptionList = &local_10;
    do {
      uVar8 = local_14;
      if (*(uint *)(param_1 + 0xbc) <= local_14) {
        FUN_00882510();
        return;
      }
      uVar9 = *(uint *)(param_1 + 0xb8);
      if (*(uint *)(param_1 + 0xbc) + uVar9 < uVar9) {
        FUN_004dd294();
      }
      uVar9 = uVar9 + uVar8;
      if ((*(int *)(param_1 + 0xbc) + *(uint *)(param_1 + 0xb8) < uVar9) ||
         (uVar9 < *(uint *)(param_1 + 0xb8))) {
        FUN_004dd294();
      }
      if ((uint)(*(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0xb8)) <= uVar9) {
        FUN_004dd294();
      }
      if (*(uint *)(param_1 + 0xb4) <= uVar9) {
        uVar9 = uVar9 - *(uint *)(param_1 + 0xb4);
      }
      FUN_006a2810(*(undefined4 *)(*(int *)(param_1 + 0xb0) + uVar9 * 4));
      local_1c = (uint)local_f0;
      local_8 = 0;
      local_3c = (**(code **)(*DAT_00d7c4e4 + 0x18))(local_1c);
      if (local_3c != 0) {
        if (*(int *)(param_1 + 4) != 0) {
          uVar13 = 0;
          pTVar12 = &CSlot::RTTI_Type_Descriptor;
          pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar10 = 0;
          iVar7 = local_18 + 1000;
          uVar3 = FUN_009c0700(iVar7);
          piVar4 = (int *)___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
          iVar1 = local_3c;
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\BuyBackListWnd.cpp",iVar7);
            uVar8 = local_14;
          }
          else {
            uVar8 = local_14;
            if (piVar4 != (int *)0x0) {
              if (*(int *)(local_3c + 0x18) == 0) {
                FUN_006d1940(piVar4);
                uVar8 = local_14;
              }
              else {
                FUN_006d40c0(piVar4,local_1c);
                if (1 < *(ushort *)(iVar1 + 0x19e)) {
                  FUN_009c39f0(local_e0,0xffffff,0);
                }
                (**(code **)(*piVar4 + 0x38))(1);
                uVar8 = local_14;
              }
            }
          }
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar13 = 0;
          pTVar12 = &CText::RTTI_Type_Descriptor;
          pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar10 = 0;
          uVar3 = FUN_009c0700(local_18);
          piVar4 = (int *)___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\BuyBackListWnd.cpp",local_18);
          }
          else if (piVar4 != (int *)0x0) {
            uVar3 = FUN_006c3f30();
            local_20 = 0xf;
            local_24 = 0;
            local_34[0] = (undefined4 **)((uint)local_34[0] & 0xffffff00);
            FUN_004095b0(uVar3,0,0xffffffff);
            local_8._0_1_ = 1;
            uVar2 = FUN_006c37b0();
            if (uVar2 < 8) {
              local_14 = *(uint *)(&DAT_00d41ee4 + (uint)uVar2 * 4);
            }
            else {
              local_14 = 0xffffff;
            }
            if (0x12 < local_24) {
              local_40 = 0xf;
              local_44 = 0;
              local_54 = local_54 & 0xffffff00;
              FUN_004096a0(&DAT_00c5747c,3);
              local_8._0_1_ = 2;
              FUN_004ff130(local_38,local_58,0x12);
              local_8._0_1_ = 1;
              if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_54);
              }
              local_40 = 0xf;
              local_44 = 0;
              local_54 = local_54 & 0xffffff00;
            }
            pppuVar5 = (undefined4 ***)local_34[0];
            if (local_20 < 0x10) {
              pppuVar5 = local_34;
            }
            (**(code **)(*piVar4 + 0x48))(pppuVar5,local_14,1);
            (**(code **)(*piVar4 + 0x38))(1);
            local_8 = (uint)local_8._1_3_ << 8;
            if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_34[0]);
            }
            local_20 = 0xf;
            local_24 = 0;
            local_34[0] = (undefined4 **)((uint)local_34[0] & 0xffffff00);
          }
        }
        FUN_00604210();
        (**(code **)(*DAT_00d7c4e4 + 100))(0x67);
        puVar6 = (undefined4 *)FUN_00882220(uVar8);
        FUN_00880290((uVar8 * 5 + 0x41a) * 2,*puVar6,puVar6[1]);
      }
      local_8 = 0xffffffff;
      FUN_006c3820();
      local_18 = local_18 + 10;
      local_14 = uVar8 + 1;
    } while (local_14 < *(uint *)(param_1 + 0xbc));
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00880ca0 @ 00880ca0 (256 bytes) ---

void FUN_00880ca0(undefined4 param_1)

{
  undefined2 uVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  sVar3 = (short)param_1;
  if (-1 < sVar3) {
    iVar4 = FUN_00882750((int)sVar3);
    if (iVar4 != 0) {
      uVar1 = *(undefined2 *)(iVar4 + 0x5c);
      iVar4 = FUN_00604210();
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar1);
      if (iVar5 != 0) {
        uVar2 = *(uint *)(iVar4 + 0xf8);
        iVar4 = *(int *)(iVar4 + 0xfc);
        (**(code **)(*DAT_00d7c4e4 + 100))(0x67);
        iVar5 = *(int *)(iVar5 + 0x1a0);
        puVar6 = (uint *)FUN_00882220((int)sVar3);
        if (((iVar5 == 1) && (iVar4 <= (int)puVar6[1])) &&
           ((iVar4 < (int)puVar6[1] || (uVar2 < *puVar6)))) {
          local_8 = FUN_005f96d0(0x2360);
          local_c = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
          (**(code **)(*DAT_00d76b9c + 0x80))(2);
          return;
        }
        FUN_00634150(param_1,0,1);
      }
    }
  }
  return;
}



// --- FUN_00880da0 @ 00880da0 (427 bytes) ---

undefined4 __thiscall FUN_00880da0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  iVar2 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar2 - 3000U < 0x5b) {
    if ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) == 0) {
      FUN_005ec360();
      cVar1 = FUN_005ec040(4);
      if (cVar1 != '\x01') {
        return 1;
      }
      FUN_00880ca0((iVar2 - 3000U) / 10);
      *(undefined1 *)(param_1 + 0x29) = 1;
      return 1;
    }
    uVar4 = (iVar2 - 3000U) / 10;
    if ((uint)param_1[0x2f] <= uVar4) {
      return 1;
    }
    local_c = 0x101;
    iVar2 = FUN_00882750(uVar4);
    local_8 = (undefined4 *)(uint)*(ushort *)(iVar2 + 0x5c);
    (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_c);
    iVar2 = (**(code **)(*param_1 + 0x20))();
    local_14 = *(undefined4 *)(iVar2 + 4);
    local_18 = *(undefined4 *)(iVar2 + 8);
    puVar6 = &local_c;
    local_8 = &local_18;
    local_c = 0x48;
    uVar5 = 0x62;
  }
  else {
    if (iVar2 != 4000) {
      if (iVar2 != 0x1194) {
        if (iVar2 != 9000) {
          return 1;
        }
        local_10 = 0xd8;
        local_c = 0x8a;
        local_8 = (undefined4 *)0x2b31;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_10);
        return 1;
      }
      FUN_00634530(0);
      *(undefined1 *)((int)param_1 + 0xa5) = 1;
    }
    if (*(char *)((int)param_1 + 0xa5) == '\0') {
      piVar3 = (int *)FUN_00604280();
      (**(code **)(*piVar3 + 0x84))(0);
      FUN_006341b0(0xffffffff);
    }
    else {
      piVar3 = (int *)FUN_00604280();
      (**(code **)(*piVar3 + 0x84))(10);
    }
    puVar6 = &local_18;
    local_18 = 0x3ea;
    local_14 = 1;
    uVar5 = 0x8a;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar5,puVar6);
  return 1;
}



// --- FUN_00880f50 @ 00880f50 (85 bytes) ---

undefined4 __thiscall FUN_00880f50(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  FUN_005ec360();
  cVar2 = FUN_005ec040(4);
  if ((cVar2 == '\0') && (iVar1 - 3000U < 0x5b)) {
    FUN_00880ca0((iVar1 - 3000U) / 10);
    *(undefined1 *)(param_1 + 0xa4) = 1;
  }
  return 1;
}



// --- FUN_00880fb0 @ 00880fb0 (918 bytes) ---

int FUN_00880fb0(int param_1,uint param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 ******ppppppuVar5;
  uint uVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *****local_5c [4];
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [4];
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c10352;
  local_10 = ExceptionList;
  local_24 = 0;
  iVar10 = 0;
  local_8 = 0;
  local_1c = 0;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x48))(param_2);
  if (iVar3 != 0) {
    local_20 = iVar3 + 0x70;
    local_18 = 0;
    do {
      local_48 = 0xf;
      local_4c = 0;
      local_5c[0] = (undefined4 *****)((uint)local_5c[0] & 0xffffff00);
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_8._0_1_ = 2;
      local_8._1_3_ = 0;
      uVar4 = FUN_008384f0(local_18);
      FUN_004095b0(uVar4,0,0xffffffff);
      ppppppuVar5 = (undefined4 ******)local_5c[0];
      if (local_48 < 0x10) {
        ppppppuVar5 = local_5c;
      }
      FUN_004ff6b0(ppppppuVar5,0x23,local_34);
      iVar10 = local_1c;
      if (local_30 != 0) {
        iVar10 = local_2c - local_30 >> 0x1f;
        iVar3 = (local_2c - local_30) / 0x1c + iVar10;
        uVar6 = iVar3 - iVar10;
        if (iVar3 == iVar10) {
          FUN_004fd590(local_30,local_2c,local_34,param_2);
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_30);
        }
        if (uVar6 < 4) {
LAB_008812a5:
          FUN_004fd590(local_30,local_2c,local_34,param_2);
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_30);
        }
        if (uVar6 < 2) {
          FUN_004dd294();
        }
        if (*(int *)(local_30 + 0x30) == 0) goto LAB_008812a5;
        param_2 = 0;
        local_14 = 0;
        while (iVar10 = local_1c, local_30 != 0) {
          if ((uint)((local_2c - local_30) / 0x1c) <= param_2) {
LAB_0088126e:
            iVar10 = local_1c;
            if (local_30 != 0) {
              FUN_004fd590(local_30,local_2c,local_34,param_2);
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_30);
            }
            break;
          }
          local_40 = 0;
          local_3c = 0;
          local_38 = 0;
          local_8._0_1_ = 3;
          if (*(uint *)(local_30 + 0x18 + local_14) < 0x10) {
            iVar10 = local_30 + 4 + local_14;
          }
          else {
            iVar10 = *(int *)(local_30 + 4 + local_14);
          }
          FUN_004ff6b0(iVar10,0x20,local_44);
          if (local_40 == 0) {
            param_2 = param_2 + 1;
            local_14 = local_14 + 0x1c;
            local_38 = 0;
            local_3c = 0;
            local_40 = 0;
          }
          else {
            iVar10 = local_3c - local_40 >> 0x1f;
            iVar3 = (local_3c - local_40) / 0x1c + iVar10;
            if (iVar3 == iVar10) {
              FUN_004fd590(local_40,local_3c,local_44,param_2);
              goto LAB_00881236;
            }
            if ((uint)(iVar3 - iVar10) < 3) {
LAB_00881223:
              FUN_004fd590(local_40,local_3c,local_44,param_2);
LAB_00881236:
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_40);
            }
            if (iVar3 == iVar10) {
              FUN_004dd294();
            }
            if (*(int *)(local_40 + 0x14) == 0) goto LAB_00881223;
            iVar10 = FUN_004fb4e0(0);
            iVar10 = FUN_00535f10(0,*(undefined4 *)(iVar10 + 0x14),":Service",8);
            if (iVar10 == 0) {
              iVar10 = FUN_004fb4e0(1);
              if (*(uint *)(iVar10 + 0x18) < 0x10) {
                pcVar9 = (char *)(iVar10 + 4);
              }
              else {
                pcVar9 = *(char **)(iVar10 + 4);
              }
              _atol(pcVar9);
              iVar10 = FUN_004fb4e0(2);
              if (*(uint *)(iVar10 + 0x18) < 0x10) {
                pcVar9 = (char *)(iVar10 + 4);
              }
              else {
                pcVar9 = *(char **)(iVar10 + 4);
              }
              lVar7 = _atol(pcVar9);
              sVar2 = (short)lVar7;
              if ((sVar2 < 0x10) && (0 < sVar2)) {
                local_1c = (int)sVar2;
                FUN_004fdc20();
                goto LAB_0088126e;
              }
            }
            FUN_004fdc20();
            param_2 = param_2 + 1;
            local_14 = local_14 + 0x1c;
          }
        }
      }
      local_8 = (uint)local_8._1_3_ << 8;
      local_1c = iVar10;
      if (0xf < local_48) {
        local_28 = 0;
        local_2c = 0;
        local_30 = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_5c[0]);
      }
      local_28 = 0;
      local_2c = 0;
      local_30 = 0;
      local_18 = local_18 + 1;
      local_48 = 0xf;
      local_4c = 0;
      local_5c[0] = (undefined4 *****)((uint)local_5c[0] & 0xffffff00);
    } while (local_18 < 8);
  }
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004096a0("map000.dds",10);
  local_8 = 0;
  local_24 = 1;
  if (iVar10 != 0) {
    pcVar8 = (char *)FUN_004fea80("map0%2d.dds",iVar10 + 10);
    pcVar9 = pcVar8;
    do {
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar8,(int)pcVar9 - (int)(pcVar8 + 1));
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00881370 @ 00881370 (516 bytes) ---

void __fastcall FUN_00881370(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 local_3c [12];
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10367;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1[0x2a] == 0) {
    ExceptionList = &local_10;
    local_14 = (int *)FUN_00401370(0x1c);
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_007472b0();
    }
    local_8 = 0xffffffff;
    param_1[0x2a] = iVar2;
    if (iVar2 != 0) {
      local_14 = (int *)0x8a;
      FUN_006e4680(local_3c,&local_14);
      puVar3 = (undefined4 *)FUN_006cf980();
      (**(code **)*puVar3)(param_1[0x2a]);
    }
  }
  cVar1 = FUN_009bf150();
  if (cVar1 == '\0') {
    local_14 = (int *)0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_14);
  }
  cVar1 = FUN_009bf710();
  if ((cVar1 != '\0') || (cVar1 = FUN_009bf150(), cVar1 == '\0')) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))();
    local_18 = (DAT_00d71354 / 2 - piVar4[2]) + *piVar4;
    local_14 = (int *)(((piVar4[1] - piVar4[3]) + DAT_00d71358) / 2);
    (**(code **)(*param_1 + 0x1c))(&local_18,0);
  }
  uVar5 = (**(code **)(*DAT_00d76c38 + 0x20))();
  cVar1 = FUN_009bf160(uVar5);
  if ((cVar1 != '\0') || (cVar1 = FUN_009bf710(), cVar1 != '\0')) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))();
    local_20 = piVar4[2];
    local_1c = piVar4[1];
    local_14 = &local_20;
    local_18 = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_18);
    cVar1 = FUN_009bf710();
    if (cVar1 != '\0') {
      local_18 = (DAT_00d71354 / 2 - piVar4[2]) + *piVar4;
      local_14 = (int *)(((piVar4[1] - piVar4[3]) + DAT_00d71358) / 2);
      (**(code **)(*param_1 + 0x1c))(&local_18,0);
      iVar2 = (**(code **)(*param_1 + 0x20))();
      local_24 = *(undefined4 *)(iVar2 + 4);
      local_28 = *(undefined4 *)(iVar2 + 8);
      local_2c = &local_28;
      local_30 = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_30);
    }
  }
  (**(code **)(*param_1 + 0x5c))(1);
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_00881580 @ 00881580 (2098 bytes) ---

void __thiscall FUN_00881580(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int local_130;
  int local_12c;
  undefined1 *local_128;
  undefined1 local_118 [12];
  undefined1 local_10c [92];
  uint local_b0;
  undefined2 local_ac;
  undefined2 local_aa;
  undefined2 local_a8;
  undefined2 local_a6;
  undefined2 local_a4;
  undefined2 local_a2;
  undefined2 local_a0;
  undefined2 local_9e;
  byte local_7b;
  undefined2 local_76;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_70;
  undefined2 local_6e;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 local_66;
  undefined2 local_60;
  undefined4 local_5c;
  undefined2 local_58;
  undefined4 local_54;
  undefined2 local_50;
  undefined2 local_4e;
  undefined4 local_4c;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1037c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  if (*(char *)(param_2 + 0x10) == '\x02') {
    uVar3 = *(uint *)(param_1 + 0xb8);
    ExceptionList = &local_10;
    if (*(int *)(param_1 + 0xbc) + uVar3 < uVar3) {
      local_128 = (undefined1 *)0x8815ce;
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    uVar3 = (int)*(short *)(param_2 + 0x164) + uVar3;
    local_18 = &local_130;
    if ((*(int *)(param_1 + 0xbc) + *(uint *)(param_1 + 0xb8) < uVar3) ||
       (piVar1 = &local_130, uVar3 < *(uint *)(param_1 + 0xb8))) {
      FUN_004dd294();
      piVar1 = local_18;
    }
    local_18 = piVar1;
    local_130 = 0;
    local_12c = param_1 + 0xac;
    local_128 = (undefined1 *)uVar3;
    FUN_008831b0(local_118);
    iVar2 = local_14;
    uVar3 = *(uint *)(local_14 + 0xcc);
    iVar4 = local_14 + 0xc0;
    if (*(int *)(local_14 + 0xd0) + uVar3 < uVar3) {
      local_128 = (undefined1 *)0x881639;
      FUN_004dd294();
    }
    uVar5 = *(uint *)(iVar2 + 0xcc);
    uVar3 = uVar3 + (int)*(short *)(param_2 + 0x164);
    if ((*(int *)(iVar2 + 0xd0) + uVar5 < uVar3) || (uVar3 < uVar5)) {
      FUN_004dd294();
    }
    local_130 = 0;
    local_12c = iVar4;
    local_128 = (undefined1 *)uVar3;
    FUN_008827c0(local_118);
  }
  if (*(char *)(param_2 + 0x10) != '\x03') {
    if (*(int *)(param_2 + 0x18) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18) >> 1;
    }
    uVar5 = 0;
    if (uVar3 != 0) {
      do {
        local_128 = (undefined1 *)0x8816af;
        FUN_006c3880();
        local_18 = DAT_00d7c4e4;
        local_8 = 0;
        if ((*(int *)(param_2 + 0x18) == 0) ||
           ((uint)(*(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18) >> 1) <= uVar5)) {
          local_128 = (undefined1 *)0x8816d6;
          FUN_004dd294();
        }
        iVar2 = uVar5 * 2;
        local_128 = (undefined1 *)(uint)*(ushort *)(*(int *)(param_2 + 0x18) + iVar2);
        local_12c = 0x8816ec;
        iVar4 = (**(code **)(*local_18 + 0x18))();
        if (iVar4 != 0) {
          if ((*(int *)(param_2 + 0x18) == 0) ||
             ((uint)(*(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x88170b;
            FUN_004dd294();
          }
          local_b0 = (uint)*(ushort *)(*(int *)(param_2 + 0x18) + iVar2);
          if ((*(int *)(param_2 + 0x28) == 0) ||
             ((uint)(*(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x88172f;
            FUN_004dd294();
          }
          local_a0 = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x28));
          if ((*(int *)(param_2 + 0x38) == 0) ||
             ((uint)(*(int *)(param_2 + 0x3c) - *(int *)(param_2 + 0x38) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x881754;
            FUN_004dd294();
          }
          local_9e = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x38));
          if ((*(int *)(param_2 + 0x48) == 0) ||
             ((uint)(*(int *)(param_2 + 0x4c) - *(int *)(param_2 + 0x48) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x881779;
            FUN_004dd294();
          }
          local_76 = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x48));
          if ((*(int *)(param_2 + 0x58) == 0) ||
             ((uint)(*(int *)(param_2 + 0x5c) - *(int *)(param_2 + 0x58) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x88179b;
            FUN_004dd294();
          }
          local_66 = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x58));
          if ((*(int *)(param_2 + 0x68) == 0) ||
             ((uint)(*(int *)(param_2 + 0x6c) - *(int *)(param_2 + 0x68)) <= uVar5)) {
            local_128 = (undefined1 *)0x8817bb;
            FUN_004dd294();
          }
          local_7b = local_7b ^ (*(byte *)(*(int *)(param_2 + 0x68) + uVar5) ^ local_7b) & 7;
          if ((*(int *)(param_2 + 0x78) == 0) ||
             ((uint)(*(int *)(param_2 + 0x7c) - *(int *)(param_2 + 0x78) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x8817e5;
            FUN_004dd294();
          }
          local_ac = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x78));
          if ((*(int *)(param_2 + 0x88) == 0) ||
             ((uint)(*(int *)(param_2 + 0x8c) - *(int *)(param_2 + 0x88) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x881810;
            FUN_004dd294();
          }
          local_aa = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x88));
          if ((*(int *)(param_2 + 0x98) == 0) ||
             ((uint)(*(int *)(param_2 + 0x9c) - *(int *)(param_2 + 0x98) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x88183e;
            FUN_004dd294();
          }
          local_a8 = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x98));
          if ((*(int *)(param_2 + 0xa8) == 0) ||
             ((uint)(*(int *)(param_2 + 0xac) - *(int *)(param_2 + 0xa8) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x88186c;
            FUN_004dd294();
          }
          local_a6 = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0xa8));
          if ((*(int *)(param_2 + 0xb8) == 0) ||
             ((uint)(*(int *)(param_2 + 0xbc) - *(int *)(param_2 + 0xb8) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x88189a;
            FUN_004dd294();
          }
          local_a4 = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0xb8));
          if ((*(int *)(param_2 + 200) == 0) ||
             ((uint)(*(int *)(param_2 + 0xcc) - *(int *)(param_2 + 200) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x8818c8;
            FUN_004dd294();
          }
          local_a2 = *(undefined2 *)(iVar2 + *(int *)(param_2 + 200));
          if ((*(int *)(param_2 + 0xd8) == 0) ||
             ((uint)(*(int *)(param_2 + 0xdc) - *(int *)(param_2 + 0xd8) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x8818f6;
            FUN_004dd294();
          }
          local_60 = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0xd8));
          if ((*(int *)(param_2 + 0xe8) == 0) ||
             ((uint)(*(int *)(param_2 + 0xec) - *(int *)(param_2 + 0xe8) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x881921;
            FUN_004dd294();
          }
          local_74 = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0xe8));
          if ((*(int *)(param_2 + 0xf8) == 0) ||
             ((uint)(*(int *)(param_2 + 0xfc) - *(int *)(param_2 + 0xf8) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x88194c;
            FUN_004dd294();
          }
          local_72 = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0xf8));
          if ((*(int *)(param_2 + 0x108) == 0) ||
             ((uint)(*(int *)(param_2 + 0x10c) - *(int *)(param_2 + 0x108) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x881977;
            FUN_004dd294();
          }
          local_70 = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x108));
          if ((*(int *)(param_2 + 0x118) == 0) ||
             ((uint)(*(int *)(param_2 + 0x11c) - *(int *)(param_2 + 0x118) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x8819a2;
            FUN_004dd294();
          }
          local_6e = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x118));
          if ((*(int *)(param_2 + 0x128) == 0) ||
             ((uint)(*(int *)(param_2 + 300) - *(int *)(param_2 + 0x128) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x8819cd;
            FUN_004dd294();
          }
          local_6c = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x128));
          if ((*(int *)(param_2 + 0x138) == 0) ||
             ((uint)(*(int *)(param_2 + 0x13c) - *(int *)(param_2 + 0x138) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x8819f8;
            FUN_004dd294();
          }
          local_6a = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x138));
          if ((*(int *)(param_2 + 0x148) == 0) ||
             ((uint)(*(int *)(param_2 + 0x14c) - *(int *)(param_2 + 0x148) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x881a23;
            FUN_004dd294();
          }
          local_7b = local_7b ^
                     (*(char *)(iVar2 + *(int *)(param_2 + 0x148)) * '\b' ^ local_7b) & 0x18;
          if ((*(int *)(param_2 + 0x16c) == 0) ||
             ((uint)(*(int *)(param_2 + 0x170) - *(int *)(param_2 + 0x16c) >> 2) <= uVar5)) {
            local_128 = (undefined1 *)0x881a5d;
            FUN_004dd294();
          }
          local_5c = *(undefined4 *)(*(int *)(param_2 + 0x16c) + uVar5 * 4);
          if ((*(int *)(param_2 + 0x17c) == 0) ||
             ((uint)(*(int *)(param_2 + 0x180) - *(int *)(param_2 + 0x17c) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x881a86;
            FUN_004dd294();
          }
          local_58 = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x17c));
          if ((*(int *)(param_2 + 0x18c) == 0) ||
             ((uint)(*(int *)(param_2 + 400) - *(int *)(param_2 + 0x18c) >> 2) <= uVar5)) {
            local_128 = (undefined1 *)0x881ab2;
            FUN_004dd294();
          }
          local_54 = *(undefined4 *)(*(int *)(param_2 + 0x18c) + uVar5 * 4);
          if ((*(int *)(param_2 + 0x19c) == 0) ||
             ((uint)(*(int *)(param_2 + 0x1a0) - *(int *)(param_2 + 0x19c) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x881adb;
            FUN_004dd294();
          }
          local_50 = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x19c));
          if ((*(int *)(param_2 + 0x1ac) == 0) ||
             ((uint)(*(int *)(param_2 + 0x1b0) - *(int *)(param_2 + 0x1ac) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x881b06;
            FUN_004dd294();
          }
          local_4e = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x1ac));
          if ((*(int *)(param_2 + 0x1bc) == 0) ||
             ((uint)(*(int *)(param_2 + 0x1c0) - *(int *)(param_2 + 0x1bc) >> 2) <= uVar5)) {
            local_128 = (undefined1 *)0x881b32;
            FUN_004dd294();
          }
          local_4c = *(undefined4 *)(*(int *)(param_2 + 0x1bc) + uVar5 * 4);
          if ((*(int *)(param_2 + 0x1cc) == 0) ||
             ((uint)(*(int *)(param_2 + 0x1d0) - *(int *)(param_2 + 0x1cc) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x881b5b;
            FUN_004dd294();
          }
          local_48 = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x1cc));
          if ((*(int *)(param_2 + 0x1dc) == 0) ||
             ((uint)(*(int *)(param_2 + 0x1e0) - *(int *)(param_2 + 0x1dc) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x881b86;
            FUN_004dd294();
          }
          local_46 = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x1dc));
          if ((*(int *)(param_2 + 0x1ec) == 0) ||
             ((uint)(*(int *)(param_2 + 0x1f0) - *(int *)(param_2 + 0x1ec) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x881bb1;
            FUN_004dd294();
          }
          local_44 = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x1ec));
          if ((*(int *)(param_2 + 0x1fc) == 0) ||
             ((uint)(*(int *)(param_2 + 0x200) - *(int *)(param_2 + 0x1fc) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x881bdc;
            FUN_004dd294();
          }
          local_42 = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x1fc));
          if ((*(int *)(param_2 + 0x20c) == 0) ||
             ((uint)(*(int *)(param_2 + 0x210) - *(int *)(param_2 + 0x20c) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x881c07;
            FUN_004dd294();
          }
          local_40 = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x20c));
          if ((*(int *)(param_2 + 0x21c) == 0) ||
             ((uint)(*(int *)(param_2 + 0x220) - *(int *)(param_2 + 0x21c) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x881c32;
            FUN_004dd294();
          }
          local_3e = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x21c));
          if ((*(int *)(param_2 + 0x22c) == 0) ||
             ((uint)(*(int *)(param_2 + 0x230) - *(int *)(param_2 + 0x22c) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x881c5d;
            FUN_004dd294();
          }
          local_3c = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x22c));
          if ((*(int *)(param_2 + 0x23c) == 0) ||
             ((uint)(*(int *)(param_2 + 0x240) - *(int *)(param_2 + 0x23c) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x881c88;
            FUN_004dd294();
          }
          local_3a = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x23c));
          if ((*(int *)(param_2 + 0x24c) == 0) ||
             ((uint)(*(int *)(param_2 + 0x250) - *(int *)(param_2 + 0x24c) >> 1) <= uVar5)) {
            local_128 = (undefined1 *)0x881cb3;
            FUN_004dd294();
          }
          local_38 = *(undefined2 *)(iVar2 + *(int *)(param_2 + 0x24c));
          local_128 = local_10c;
          local_12c = 0x881cd6;
          FUN_00882c50();
          if ((*(int *)(param_2 + 0x158) == 0) ||
             ((uint)(*(int *)(param_2 + 0x15c) - *(int *)(param_2 + 0x158) >> 3) <= uVar5)) {
            local_128 = (undefined1 *)0x881cf4;
            FUN_004dd294();
          }
          local_128 = (undefined1 *)(*(int *)(param_2 + 0x158) + uVar5 * 8);
          local_12c = 0x881d0c;
          FUN_00882cf0();
        }
        local_8 = 0xffffffff;
        local_128 = (undefined1 *)0x881d1e;
        FUN_006c3820();
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar3);
    }
    iVar2 = local_14;
    uVar3 = *(uint *)(local_14 + 0xbc);
    while (10 < uVar3) {
      if (*(int *)(iVar2 + 0xbc) != 0) {
        local_128 = (undefined1 *)0x881d6e;
        FUN_006c3820();
        piVar1 = (int *)(iVar2 + 0xbc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          *(undefined4 *)(iVar2 + 0xb8) = 0;
        }
      }
      if ((*(int *)(iVar2 + 0xd0) != 0) &&
         (iVar4 = *(int *)(iVar2 + 0xd0) + -1, *(int *)(iVar2 + 0xd0) = iVar4, iVar4 == 0)) {
        *(undefined4 *)(iVar2 + 0xcc) = 0;
      }
      uVar3 = *(uint *)(iVar2 + 0xbc);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00881dc0 @ 00881dc0 (546 bytes) ---

uint __thiscall FUN_00881dc0(int *param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_4c [4];
  undefined4 **local_48 [5];
  uint local_34;
  undefined1 local_30 [16];
  int local_20;
  int *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1039e;
  local_10 = ExceptionList;
  iVar3 = *param_2;
  if (iVar3 < 0x3ea) {
    if (iVar3 == 0x3e9) {
      ExceptionList = &local_10;
      uVar2 = FUN_00881370();
    }
    else if (iVar3 == 0xd3) {
      iVar3 = param_2[1];
      ExceptionList = &local_10;
      uVar2 = FUN_006d6e80(&local_18,0xc9,"..\\BuyBackListWnd.cpp");
      if ((char)uVar2 != '\0') {
        FUN_00880fb0(local_4c,iVar3);
        local_8 = 0;
        FUN_009ecf20(0x10);
        if (local_34 < 0x10) {
          local_48[0] = local_48;
        }
        FUN_004128c0(local_48[0]);
        local_8._0_1_ = 1;
        iVar3 = FUN_009bbd10(&param_2,0);
        local_8._0_1_ = 0;
        FUN_00401710();
        FUN_009ecf70(DAT_00d4499c);
        if (iVar3 != 0) {
          FUN_0047b620(0);
          *(ushort *)(iVar3 + 0x1c) = *(ushort *)(iVar3 + 0x1c) & 0xfff5 | 4;
          FUN_00506500(1);
          piVar4 = local_18;
          FUN_009c4920(iVar3);
          iVar3 = local_18[2];
          local_18 = (int *)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10));
          local_20 = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc);
          FUN_009d7950(0,0,(float)local_20,(float)(int)local_18);
          local_8._0_1_ = 2;
          (**(code **)(*piVar4 + 0x34))(local_30);
          local_8._0_1_ = 0;
          FUN_009d79a0();
        }
        uVar2 = FUN_006703d0();
      }
    }
    else {
      uVar2 = iVar3 - 0x13b;
      if (uVar2 == 0) {
        iVar3 = param_2[1];
        ExceptionList = &local_10;
        uVar2 = FUN_00881580(iVar3);
        if (*(char *)(iVar3 + 0x10) != '\x01') {
          cVar1 = FUN_009bf150();
          if (cVar1 == '\0') {
            local_14 = 0x3e9;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x8a,&local_14);
          }
          FUN_008800c0();
          FUN_00880940();
          uVar2 = FUN_00880560();
        }
      }
    }
  }
  else if (iVar3 == 0x3ea) {
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0x5c))(0);
    piVar4 = (int *)FUN_00604280();
    (**(code **)(*piVar4 + 0x84))(0);
    if (*(char *)((int)param_1 + 0xa5) == '\0') {
      FUN_006341b0(0xffffffff);
    }
    uVar2 = param_1[0x2a];
    if (uVar2 != 0) {
      *(undefined1 *)(uVar2 + 4) = 0;
      param_1[0x2a] = 0;
    }
  }
  else {
    uVar2 = iVar3 - 0x3ec;
    if (uVar2 == 0) {
      ExceptionList = &local_10;
      uVar2 = FUN_00880560();
    }
  }
  ExceptionList = local_10;
  return uVar2 & 0xffffff00;
}



// --- FUN_00881ff0 @ 00881ff0 (205 bytes) ---

void FUN_00881ff0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,int param_6,uint param_7,undefined4 param_8,int param_9,
                 uint param_10)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  while (param_4 != param_7) {
    param_7 = param_7 - 1;
    uVar3 = param_7 >> 1;
    if (param_6 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_6 + 0x10) + *(int *)(param_6 + 0xc)) <= param_7) {
      FUN_004dd294();
    }
    if (*(uint *)(param_6 + 8) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(param_6 + 8);
    }
    param_10 = param_10 - 1;
    puVar1 = (undefined4 *)(*(int *)(*(int *)(param_6 + 4) + uVar3 * 4) + (param_7 & 1) * 8);
    uVar3 = param_10 >> 1;
    if (param_9 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      FUN_004dd294();
    }
    if (*(uint *)(param_9 + 8) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(param_9 + 8);
    }
    iVar2 = *(int *)(*(int *)(param_9 + 4) + uVar3 * 4);
    *(undefined4 *)(iVar2 + (param_10 & 1) * 8) = *puVar1;
    *(undefined4 *)(iVar2 + 4 + (param_10 & 1) * 8) = puVar1[1];
  }
  param_1[2] = param_10;
  *param_1 = 0;
  param_1[1] = param_9;
  return;
}



// --- FUN_008820c0 @ 008820c0 (190 bytes) ---

void FUN_008820c0(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,uint param_7,undefined4 param_8,int param_9,uint param_10)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  while (param_4 != param_7) {
    uVar3 = param_4 >> 1;
    if (param_3 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_3 + 0x10) + *(int *)(param_3 + 0xc)) <= param_4) {
      FUN_004dd294();
    }
    if (*(uint *)(param_3 + 8) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(param_3 + 8);
    }
    puVar1 = (undefined4 *)(*(int *)(*(int *)(param_3 + 4) + uVar3 * 4) + (param_4 & 1) * 8);
    uVar4 = param_10 >> 1;
    uVar3 = param_10 & 1;
    if (param_9 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      FUN_004dd294();
    }
    if (*(uint *)(param_9 + 8) <= uVar4) {
      uVar4 = uVar4 - *(uint *)(param_9 + 8);
    }
    iVar2 = *(int *)(*(int *)(param_9 + 4) + uVar4 * 4);
    *(undefined4 *)(iVar2 + uVar3 * 8) = *puVar1;
    param_10 = param_10 + 1;
    param_4 = param_4 + 1;
    *(undefined4 *)(iVar2 + 4 + uVar3 * 8) = puVar1[1];
  }
  *param_1 = 0;
  param_1[1] = param_9;
  param_1[2] = param_10;
  return;
}



// --- FUN_00882190 @ 00882190 (119 bytes) ---

void __fastcall FUN_00882190(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  while (iVar2 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_006c3820();
      piVar1 = (int *)(param_1 + 0x10);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
    }
    iVar2 = *(int *)(param_1 + 0x10);
  }
  iVar2 = *(int *)(param_1 + 8);
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    if (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4));
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(int *)(param_1 + 4));
}



// --- FUN_00882210 @ 00882210 (5 bytes) ---

void __fastcall FUN_00882210(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  while (iVar2 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_006c3820();
      piVar1 = (int *)(param_1 + 0x10);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
    }
    iVar2 = *(int *)(param_1 + 0x10);
  }
  iVar2 = *(int *)(param_1 + 8);
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    if (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4));
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(int *)(param_1 + 4));
}



// --- FUN_00882220 @ 00882220 (106 bytes) ---

int __thiscall FUN_00882220(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar2 < uVar2) {
    FUN_004dd294();
  }
  uVar2 = uVar2 + param_2;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar2) ||
     (uVar2 < *(uint *)(param_1 + 0xc))) {
    FUN_004dd294();
  }
  uVar1 = uVar2 >> 1;
  if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar2) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1) {
    uVar1 = uVar1 - *(uint *)(param_1 + 8);
  }
  return *(int *)(*(int *)(param_1 + 4) + uVar1 * 4) + (uVar2 & 1) * 8;
}



// --- FUN_00882290 @ 00882290 (180 bytes) ---

undefined4 *
FUN_00882290(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9,
            int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_9;
  puVar2 = param_1;
  if (param_9 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_10 - (param_7 - param_4);
  if ((*(int *)(iVar3 + 0x10) + *(uint *)(iVar3 + 0xc) < uVar1) || (uVar1 < *(uint *)(iVar3 + 0xc)))
  {
    FUN_004dd294();
  }
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  *puVar2 = 0;
  puVar2[1] = iVar3;
  puVar2[2] = uVar1;
  FUN_00881ff0(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



// --- FUN_00882350 @ 00882350 (176 bytes) ---

undefined4 *
FUN_00882350(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9,
            int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_9;
  puVar2 = param_1;
  if (param_9 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_10 + (param_7 - param_4);
  if ((*(int *)(iVar3 + 0x10) + *(uint *)(iVar3 + 0xc) < uVar1) || (uVar1 < *(uint *)(iVar3 + 0xc)))
  {
    FUN_004dd294();
  }
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  *puVar2 = 0;
  puVar2[1] = iVar3;
  puVar2[2] = uVar1;
  FUN_008820c0(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



