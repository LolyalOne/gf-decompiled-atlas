// === GrandFantasia.exe FULL DECOMPILE batch_0733.c (funcs 29281..29320 / 52225) ===

// --- FUN_00b57170 @ 00b57170 (422 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b571a7) */
/* WARNING: Removing unreachable block (ram,0x00b57246) */

void __fastcall FUN_00b57170(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 8);
  if (*(int **)(param_1 + 0xc) < piVar4) {
    FUN_004dd294();
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 < *(int **)(param_1 + 8)) {
    FUN_004dd294();
  }
  if (piVar4 == piVar1) {
    if (0xf < *(uint *)(param_1 + 0x2c)) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 0x18));
    }
    *(undefined4 *)(param_1 + 0x2c) = 0xf;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x18) = 0;
    if (*(int *)(param_1 + 8) == 0) {
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 8));
  }
  if (*(int **)(param_1 + 0xc) <= piVar4) {
    FUN_004dd294();
  }
  iVar2 = *piVar4;
  piVar4 = *(int **)(iVar2 + 4);
  if (*(int **)(iVar2 + 8) < piVar4) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = *(int **)(iVar2 + 8);
    if (piVar1 < *(int **)(iVar2 + 4)) {
      FUN_004dd294();
    }
    if (piVar4 == piVar1) break;
    if (*(int **)(iVar2 + 8) <= piVar4) {
      FUN_004dd294();
    }
    if (*piVar4 != 0) {
      if (*(int **)(iVar2 + 8) <= piVar4) {
        FUN_004dd294();
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*piVar4);
    }
    if (*(int **)(iVar2 + 8) <= piVar4) {
      FUN_004dd294();
    }
    piVar4 = piVar4 + 1;
  }
  piVar4 = *(int **)(iVar2 + 0x14);
  if (*(int **)(iVar2 + 0x18) < piVar4) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = *(int **)(iVar2 + 0x18);
    if (piVar1 < *(int **)(iVar2 + 0x14)) {
      FUN_004dd294();
    }
    if (piVar4 == piVar1) break;
    if (*(int **)(iVar2 + 0x18) <= piVar4) {
      FUN_004dd294();
    }
    if (*piVar4 != 0) {
      if (*(int **)(iVar2 + 0x18) <= piVar4) {
        FUN_004dd294();
      }
      iVar3 = *piVar4;
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0x20) < 0x10) {
          *(undefined4 *)(iVar3 + 0x20) = 0xf;
          *(undefined4 *)(iVar3 + 0x1c) = 0;
          *(undefined1 *)(iVar3 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar3);
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar3 + 0xc));
      }
      if (*(int **)(iVar2 + 0x18) <= piVar4) {
        FUN_004dd294();
      }
      *piVar4 = 0;
    }
    if (*(int **)(iVar2 + 0x18) <= piVar4) {
      FUN_004dd294();
    }
    piVar4 = piVar4 + 1;
  }
  if (*(int *)(iVar2 + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar2 + 0x14));
  }
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  if (*(int *)(iVar2 + 4) == 0) {
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(int *)(iVar2 + 4));
}



// --- FUN_00b57360 @ 00b57360 (198 bytes) ---

void __thiscall
FUN_00b57360(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_00b3a590(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_00b36cd0();
    FUN_00b56d20(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00b57430 @ 00b57430 (174 bytes) ---

void __thiscall FUN_00b57430(int param_1,int *param_2,int *param_3)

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
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < (int)puVar5[3];
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00b57488;
    }
    FUN_00a98aa0();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00b57488:
  piVar4 = (int *)FUN_0084c260(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00b574e0 @ 00b574e0 (561 bytes) ---

void __thiscall
FUN_00b574e0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c344a0;
  local_10 = ExceptionList;
  local_1c = param_5[1];
  local_20 = *param_5;
  iVar5 = *(int *)(param_1 + 4);
  local_14 = &stack0xffffffd4;
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(param_1 + 0xc) - iVar5 >> 3;
  }
  if (param_4 != 0) {
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar5 >> 3;
    }
    uVar6 = param_4;
    ExceptionList = &local_10;
    puVar1 = &stack0xffffffd4;
    if (0x1fffffffU - iVar4 < param_4) {
      ExceptionList = &local_10;
      uVar8 = FUN_006a2a70();
      uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
      iVar5 = (int)uVar8;
      puVar1 = local_14;
    }
    local_14 = puVar1;
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar5 >> 3;
    }
    if (uVar7 < iVar4 + uVar6) {
      if (0x1fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar5 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar5 >> 3;
      }
      if (uVar7 < iVar4 + uVar6) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_1 + 8) - iVar5 >> 3;
        }
        uVar7 = iVar5 + uVar6;
      }
      iVar4 = FUN_006a1eb0(uVar7,0);
      uVar6 = (uint)param_5 >> 8;
      param_5 = (undefined4 *)(uVar6 << 8);
      local_8 = 0;
      local_18 = iVar4;
      uVar2 = FUN_009ef4c0(*(undefined4 *)(param_1 + 4),param_3,iVar4,param_1,param_4,param_5);
      uVar2 = FUN_009eba30(uVar2,param_4,&local_20);
      param_5 = (undefined4 *)(uVar6 << 8);
      FUN_009ef4c0(param_3,*(undefined4 *)(param_1 + 8),uVar2,param_1,param_4,param_5);
      iVar5 = *(int *)(param_1 + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 8) - iVar5 >> 3;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar5);
      }
      *(uint *)(param_1 + 0xc) = iVar4 + uVar7 * 8;
      *(uint *)(param_1 + 8) = iVar4 + (param_4 + iVar3) * 8;
      *(int *)(param_1 + 4) = iVar4;
      ExceptionList = local_10;
      return;
    }
    iVar5 = *(int *)(param_1 + 8);
    if ((uint)(iVar5 - param_3 >> 3) < uVar6) {
      FUN_009efef0(param_3,iVar5,uVar6 * 8 + param_3);
      local_8 = 2;
      FUN_009eba30(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 3),&local_20)
      ;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar6 * 8;
      FUN_00a87490(param_3,*(int *)(param_1 + 8) + uVar6 * -8,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar4 = iVar5 + uVar6 * -8;
    uVar2 = FUN_009efef0(iVar4,iVar5,iVar5);
    *(undefined4 *)(param_1 + 8) = uVar2;
    FUN_00a8c710(param_3,iVar4,iVar5);
    FUN_00a87490(param_3,uVar6 * 8 + param_3,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00b5764f @ 00b5764f (9 bytes) ---

void Catch_All_00b5764f(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00b57730 @ 00b57730 (230 bytes) ---

void FUN_00b57730(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
      if (*(char *)(iVar1 + 0x15) == '\0') {
        FUN_00b3a590(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      return;
    }
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  if (*(int *)(iVar2 + 0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar2 + 0x30));
  }
  *(undefined4 *)(iVar2 + 0x30) = 0;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  if (0xf < *(uint *)(iVar2 + 0x28)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 0x14));
  }
  *(undefined4 *)(iVar2 + 0x28) = 0xf;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(undefined1 *)(iVar2 + 0x14) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00b57830 @ 00b57830 (175 bytes) ---

void FUN_00b57830(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
      if (*(char *)(iVar1 + 0x15) == '\0') {
        FUN_00b3a590(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      return;
    }
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  FUN_00b57170();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00b578f0 @ 00b578f0 (137 bytes) ---

void __thiscall FUN_00b578f0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar1) >> 3 == 0)) {
    iVar2 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar1) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar2 = (int)(param_4 - uVar1) >> 3;
  }
  FUN_00b574e0(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar2 * 8;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00b57980 @ 00b57980 (38 bytes) ---

void __fastcall FUN_00b57980(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00b57360(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00b579c0 @ 00b579c0 (127 bytes) ---

void __thiscall FUN_00b579c0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 3) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 3))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_0070b660(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 8;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00b578f0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00b57a40 @ 00b57a40 (663 bytes) ---

undefined4 * __fastcall FUN_00b57a40(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c3455c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  local_8 = 0;
  iVar1 = FUN_00b28680();
  param_1[0xc] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0xc] + 4) = param_1[0xc];
  *(undefined4 *)param_1[0xc] = param_1[0xc];
  *(undefined4 *)(param_1[0xc] + 8) = param_1[0xc];
  param_1[0xd] = 0;
  local_8._0_1_ = 1;
  iVar1 = FUN_00b28680();
  param_1[0xf] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0xf] + 4) = param_1[0xf];
  *(undefined4 *)param_1[0xf] = param_1[0xf];
  *(undefined4 *)(param_1[0xf] + 8) = param_1[0xf];
  param_1[0x10] = 0;
  local_8._0_1_ = 2;
  iVar1 = FUN_00b28680();
  param_1[0x12] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x12] + 4) = param_1[0x12];
  *(undefined4 *)param_1[0x12] = param_1[0x12];
  *(undefined4 *)(param_1[0x12] + 8) = param_1[0x12];
  param_1[0x13] = 0;
  local_8._0_1_ = 3;
  iVar1 = FUN_00b28680();
  param_1[0x15] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x15] + 4) = param_1[0x15];
  *(undefined4 *)param_1[0x15] = param_1[0x15];
  *(undefined4 *)(param_1[0x15] + 8) = param_1[0x15];
  param_1[0x16] = 0;
  local_8._0_1_ = 4;
  iVar1 = FUN_00b28680();
  param_1[0x18] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x18] + 4) = param_1[0x18];
  *(undefined4 *)param_1[0x18] = param_1[0x18];
  *(undefined4 *)(param_1[0x18] + 8) = param_1[0x18];
  param_1[0x19] = 0;
  local_8._0_1_ = 5;
  iVar1 = FUN_00b28680();
  param_1[0x1b] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x1b] + 4) = param_1[0x1b];
  *(undefined4 *)param_1[0x1b] = param_1[0x1b];
  *(undefined4 *)(param_1[0x1b] + 8) = param_1[0x1b];
  param_1[0x1c] = 0;
  local_8._0_1_ = 6;
  iVar1 = FUN_00b28680();
  param_1[0x1e] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x1e] + 4) = param_1[0x1e];
  *(undefined4 *)param_1[0x1e] = param_1[0x1e];
  *(undefined4 *)(param_1[0x1e] + 8) = param_1[0x1e];
  param_1[0x1f] = 0;
  local_8._0_1_ = 7;
  iVar1 = FUN_00b28680();
  param_1[0x21] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x21] + 4) = param_1[0x21];
  *(undefined4 *)param_1[0x21] = param_1[0x21];
  *(undefined4 *)(param_1[0x21] + 8) = param_1[0x21];
  param_1[0x22] = 0;
  local_8._0_1_ = 8;
  iVar1 = FUN_00b28680();
  param_1[0x24] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x24] + 4) = param_1[0x24];
  *(undefined4 *)param_1[0x24] = param_1[0x24];
  *(undefined4 *)(param_1[0x24] + 8) = param_1[0x24];
  param_1[0x25] = 0;
  local_8._0_1_ = 9;
  iVar1 = FUN_00b28680();
  param_1[0x27] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x27] + 4) = param_1[0x27];
  *(undefined4 *)param_1[0x27] = param_1[0x27];
  *(undefined4 *)(param_1[0x27] + 8) = param_1[0x27];
  param_1[0x28] = 0;
  local_8._0_1_ = 10;
  iVar1 = FUN_00b28680();
  param_1[0x2a] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x2a] + 4) = param_1[0x2a];
  *(undefined4 *)param_1[0x2a] = param_1[0x2a];
  *(undefined4 *)(param_1[0x2a] + 8) = param_1[0x2a];
  param_1[0x2b] = 0;
  local_8._0_1_ = 0xb;
  iVar1 = FUN_00b28680();
  param_1[0x2d] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x2d] + 4) = param_1[0x2d];
  *(undefined4 *)param_1[0x2d] = param_1[0x2d];
  *(undefined4 *)(param_1[0x2d] + 8) = param_1[0x2d];
  param_1[0x2e] = 0;
  local_8._0_1_ = 0xc;
  iVar1 = FUN_00b28680();
  param_1[0x30] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x30] + 4) = param_1[0x30];
  *(undefined4 *)param_1[0x30] = param_1[0x30];
  *(undefined4 *)(param_1[0x30] + 8) = param_1[0x30];
  param_1[0x31] = 0;
  local_8 = CONCAT31(local_8._1_3_,0xd);
  iVar1 = FUN_00b28680();
  param_1[0x33] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x33] + 4) = param_1[0x33];
  *(undefined4 *)param_1[0x33] = param_1[0x33];
  *(undefined4 *)(param_1[0x33] + 8) = param_1[0x33];
  param_1[0x34] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b57ce0 @ 00b57ce0 (225 bytes) ---

void __fastcall FUN_00b57ce0(int param_1)

{
  int iVar1;
  undefined1 local_1c [8];
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c3462a;
  pvStack_10 = ExceptionList;
  local_8 = 0xe;
  ExceptionList = &pvStack_10;
  local_14 = param_1;
  FUN_00b56a40(param_1 + 0x2c);
  FUN_00b57730(param_1 + 0x38);
  FUN_00b56fd0(param_1 + 0x44);
  FUN_00b56fd0(param_1 + 0x50);
  FUN_008fd9a0(param_1 + 0x5c);
  FUN_00b56fd0(param_1 + 0x68);
  FUN_008fd9a0(param_1 + 0x74);
  FUN_00b56fd0(param_1 + 0x80);
  FUN_00b56fd0(param_1 + 0x8c);
  FUN_00b570b0(param_1 + 0x98);
  FUN_00b56b20(param_1 + 0xa4);
  FUN_00b56c20(param_1 + 0xb0);
  FUN_00b56c20(param_1 + 0xbc);
  iVar1 = param_1 + 200;
  FUN_00b57830(iVar1);
  local_8 = CONCAT31(local_8._1_3_,0xd);
  FUN_00b2a000(local_1c,iVar1,**(undefined4 **)(param_1 + 0xcc),iVar1,
               *(undefined4 **)(param_1 + 0xcc));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0xcc));
}



// --- FUN_00b58080 @ 00b58080 (95 bytes) ---

int __fastcall FUN_00b58080(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_00b58600(&local_c,&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0x24);
  if ((local_c == 0) || (local_c != param_1 + 0x20)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    return local_8 + 0x10;
  }
  return 0;
}



// --- FUN_00b580e0 @ 00b580e0 (140 bytes) ---

undefined4 __thiscall FUN_00b580e0(int param_1,int param_2)

{
  int iVar1;
  char *_Str;
  long lVar2;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_8;
  
  iVar1 = FUN_006030b0(local_20,2,0xffffffff);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    _Str = (char *)(iVar1 + 4);
  }
  else {
    _Str = *(char **)(iVar1 + 4);
  }
  lVar2 = _atol(_Str);
  *(long *)(param_1 + 0x2c) = lVar2;
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc18f0,3);
  if (iVar1 != 0) {
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc3130,3);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00b58170 @ 00b58170 (355 bytes) ---

void __thiscall FUN_00b58170(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  DAT_00d7cde4 = DAT_00d7cde4 + 1;
  *param_3 = DAT_00d7cde4;
  *param_4 = DAT_00d7cde4;
  FUN_00b75cd0(param_4 + 1);
  FUN_00b82530(param_4 + 2);
  FUN_00b3c9b0(param_4 + 9);
  FUN_00b75cd0(param_4 + 10);
  FUN_00b75cd0(param_4 + 0xb);
  FUN_00b3cab0(param_4 + 0xc);
  FUN_00b3cab0((int)param_4 + 0x32);
  FUN_00b3cab0(param_4 + 0xd);
  FUN_00b3cab0((int)param_4 + 0x36);
  FUN_00b3cab0(param_4 + 0xe);
  FUN_00b75cd0(param_4 + 0xf);
  FUN_00b75cd0(param_4 + 0x10);
  FUN_00b75cd0(param_4 + 0x11);
  FUN_00b75cd0(param_4 + 0x12);
  FUN_00b75cd0(param_4 + 0x13);
  FUN_00b75cd0(param_4 + 0x14);
  FUN_00b75cd0(param_4 + 0x15);
  FUN_00b3c9b0(param_4 + 0x16);
  FUN_00b3c9b0((int)param_4 + 0x59);
  FUN_00b3cab0((int)param_4 + 0x5a);
  FUN_00b75cd0(param_4 + 0x17);
  FUN_00b3cab0(param_4 + 0x18);
  FUN_00b75cd0(param_4 + 0x19);
  if (1 < *(int *)(param_1 + 0x2c)) {
    FUN_00b3cab0(param_4 + 0x1a);
    FUN_00b3cab0((int)param_4 + 0x6a);
    FUN_00b3cab0(param_4 + 0x1b);
    FUN_00b3cab0((int)param_4 + 0x6e);
  }
  FUN_00b3c9b0(param_4 + 0x1c);
  return;
}



// --- FUN_00b582e0 @ 00b582e0 (127 bytes) ---

undefined4 __thiscall FUN_00b582e0(undefined4 param_1,short param_2)

{
  undefined4 uVar1;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34648;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_GrowEquip.ini",0x19);
  local_8 = 0;
  uVar1 = FUN_00b586b0((int)param_2,local_2c,param_1,FUN_00b58170,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00b58370 @ 00b58370 (525 bytes) ---

void __fastcall FUN_00b58370(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *local_dc;
  undefined4 local_d8;
  int *piStack_d4;
  undefined1 **ppuStack_d0;
  undefined1 local_c0 [12];
  undefined1 local_b4 [12];
  undefined1 local_a8 [12];
  undefined1 local_9c [28];
  int local_80;
  int local_78;
  undefined1 local_74 [20];
  undefined1 local_60 [4];
  int local_5c;
  undefined1 local_58 [4];
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_44 [4];
  undefined4 *local_40;
  undefined1 *local_38;
  int local_34;
  int local_30;
  byte local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  byte local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3466a;
  local_10 = ExceptionList;
  local_30 = **(int **)(param_1 + 8);
  local_34 = param_1 + 4;
  ExceptionList = &local_10;
  local_50 = param_1;
  while( true ) {
    iVar1 = local_34;
    iVar2 = local_50;
    local_80 = *(int *)(local_50 + 8);
    if ((local_34 == 0) || (local_34 != local_50 + 4)) {
      ppuStack_d0 = (undefined1 **)0xb583bc;
      FUN_004dd294();
    }
    if (local_30 == local_80) break;
    if (iVar1 == 0) {
      ppuStack_d0 = (undefined1 **)0xb583d1;
      FUN_004dd294();
    }
    if (local_30 == *(int *)(iVar1 + 4)) {
      ppuStack_d0 = (undefined1 **)0xb583de;
      FUN_004dd294();
    }
    iVar1 = *(int *)(local_30 + 0x10);
    local_38 = *(undefined1 **)(iVar1 + 4);
    ppuStack_d0 = &local_38;
    piStack_d4 = &local_1c;
    local_d8 = 0xb583fc;
    FUN_00b58600();
    local_78 = *(int *)(iVar2 + 0x24);
    if ((local_1c == 0) || (local_1c != iVar2 + 0x20)) {
      ppuStack_d0 = (undefined1 **)0xb58412;
      FUN_004dd294();
    }
    if (local_18 == local_78) {
      local_2c = 0;
      ppuStack_d0 = (undefined1 **)0xb5842c;
      local_24 = FUN_00b28680();
      *(undefined1 *)(local_24 + 0x15) = 1;
      *(int *)(local_24 + 4) = local_24;
      *(int *)local_24 = local_24;
      *(int *)(local_24 + 8) = local_24;
      local_20 = 0;
      local_60[0] = *(undefined1 *)(iVar1 + 0x24);
      ppuStack_d0 = (undefined1 **)local_60;
      piStack_d4 = (int *)local_b4;
      local_8 = 0;
      local_d8 = 0xb58466;
      local_5c = iVar1;
      FUN_00b661e0();
      if (local_2c < *(byte *)(iVar1 + 0x24)) {
        local_2c = *(byte *)(iVar1 + 0x24);
      }
      local_38 = (undefined1 *)&local_dc;
      local_dc = (undefined1 *)CONCAT31(local_dc._1_3_,local_2c);
      FUN_00802010(local_28);
      puVar3 = (undefined4 *)FUN_00b58ba0(local_74,*(undefined4 *)(iVar1 + 4));
      local_4c = *puVar3;
      local_48 = *(undefined1 *)(puVar3 + 1);
      ppuStack_d0 = (undefined1 **)(puVar3 + 2);
      local_8._0_1_ = 1;
      piStack_d4 = (int *)0xb584b6;
      FUN_00802010();
      ppuStack_d0 = (undefined1 **)&local_4c;
      piStack_d4 = (int *)local_c0;
      local_8._0_1_ = 2;
      local_d8 = 0xb584cc;
      FUN_00b58e90();
      local_d8 = *local_40;
      ppuStack_d0 = (undefined1 **)local_40;
      local_dc = local_44;
      local_8 = CONCAT31(local_8._1_3_,1);
      piStack_d4 = (int *)local_dc;
      FUN_00b2a000(local_9c);
      ppuStack_d0 = (undefined1 **)local_40;
                    /* WARNING: Subroutine does not return */
      piStack_d4 = (int *)&UNK_00b584f3;
      FUN_004013b0();
    }
    local_58[0] = *(undefined1 *)(iVar1 + 0x24);
    local_54 = iVar1;
    if (local_1c == 0) {
      ppuStack_d0 = (undefined1 **)0xb5857f;
      FUN_004dd294();
    }
    if (local_18 == *(int *)(local_1c + 4)) {
      ppuStack_d0 = (undefined1 **)0xb5858f;
      FUN_004dd294();
    }
    ppuStack_d0 = (undefined1 **)local_58;
    piStack_d4 = (int *)local_a8;
    local_d8 = 0xb585a5;
    FUN_00b661e0();
    iVar2 = local_18;
    if (local_18 == *(int *)(local_1c + 4)) {
      ppuStack_d0 = (undefined1 **)0xb585b5;
      FUN_004dd294();
    }
    local_11 = *(byte *)(iVar1 + 0x24);
    if (*(byte *)(iVar2 + 0x10) < local_11) {
      if (iVar2 == *(int *)(local_1c + 4)) {
        ppuStack_d0 = (undefined1 **)0xb585cd;
        FUN_004dd294();
      }
      *(byte *)(iVar2 + 0x10) = local_11;
    }
    ppuStack_d0 = (undefined1 **)0xb585db;
    FUN_00b36cd0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b58600 @ 00b58600 (107 bytes) ---

void __thiscall FUN_00b58600(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x21) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if ((uint)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < (uint)local_8[3])) {
    local_14 = param_1;
    local_10 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00b58670 @ 00b58670 (39 bytes) ---

void __fastcall FUN_00b58670(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00b2a000(local_c,param_1 + 8,**(undefined4 **)(param_1 + 0xc),param_1 + 8,
               *(undefined4 **)(param_1 + 0xc));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0xc));
}



// --- FUN_00b586b0 @ 00b586b0 (1236 bytes) ---

undefined4 FUN_00b586b0(undefined4 param_1,int param_2,int param_3,char *param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 local_e4 [12];
  undefined1 local_d8 [4];
  undefined4 local_d4;
  uint local_c0;
  undefined **local_bc [3];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined **local_8c;
  int local_88;
  code *local_84;
  char *local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  int *local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  undefined1 local_28 [4];
  char *local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34771;
  local_10 = ExceptionList;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar7 = param_2 + 4;
  }
  else {
    iVar7 = *(int *)(param_2 + 4);
  }
  puVar6 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_18 = puVar6;
  FUN_004fe0f0(iVar7,0,0x8000);
  local_8 = 0;
  cVar2 = (*(code *)local_8c[1])();
  if (cVar2 == '\0') {
    if (0xf < *(uint *)(iVar4 + 0x18)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar10 = "[LOST] Open %s is fail.";
    param_5 = 0x39;
  }
  else {
    uVar3 = FUN_004fddf0();
    if (uVar3 != 0) {
      local_24 = (char *)0x0;
      local_20 = (char *)0x0;
      local_1c = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      FUN_00a0b6a0(uVar3 + 1,local_14);
      if ((local_24 == (char *)0x0) || ((uint)((int)local_20 - (int)local_24) <= uVar3)) {
        FUN_004dd294();
      }
      local_24[uVar3] = '\0';
      uVar9 = 0;
      local_2c = CONCAT31(local_2c._1_3_,0x2c);
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      local_30 = 1;
      iVar4 = (*local_84)(&local_8c,local_24,uVar3,&local_30,1);
      local_88 = local_88 + iVar4;
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      if (*local_24 != 'V') {
        if (local_20 == local_24) {
          FUN_004dd294();
        }
        local_2c = CONCAT31(local_2c._1_3_,*local_24);
        uVar9 = 1;
      }
      local_14[0] = 0x5c;
      iVar4 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar4 = FUN_006030b0(local_d8,iVar4 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar4 = FUN_00535f10(0,*(undefined4 *)(iVar4 + 0x14),"C_TextLimit.ini",0xf);
      uVar5 = param_1;
      if (iVar4 != 0) {
        uVar5 = 0x3b6;
      }
      FUN_00b3cec0(uVar5,local_28,uVar9,local_2c);
      if (0xf < local_c0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d4);
      }
      if (local_b0 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = local_ac - local_b0 >> 2;
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_54);
      piVar1 = local_38;
      cVar2 = (**(code **)(*local_38 + 4))(local_54);
      if (cVar2 == '\0') {
        ppppuVar8 = (undefined4 ****)local_50[0];
        if (local_3c < 0x10) {
          ppppuVar8 = local_50;
        }
        puVar6 = local_18;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar6 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar6,ppppuVar8);
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_24 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        local_24 = (char *)0x0;
        local_20 = (char *)0x0;
        local_1c = 0;
      }
      else {
        FUN_00b75cd0(&local_2c);
        uVar3 = iVar4 - 2;
        if (uVar3 % local_2c == 0) {
          local_18 = (undefined4 *)0x0;
          if (0 < (int)uVar3) {
            param_3 = param_5 + param_3;
            local_38 = piVar1 + 1;
            do {
              iVar4 = FUN_00401370(0x74);
              if (iVar4 == 0) {
                iVar4 = 0;
              }
              else {
                *(undefined4 *)(iVar4 + 0x20) = 0xf;
                *(undefined4 *)(iVar4 + 0x1c) = 0;
                *(undefined1 *)(iVar4 + 0xc) = 0;
              }
              (*(code *)param_4)(local_bc,&param_1,iVar4);
              local_34 = param_1;
              local_30 = iVar4;
              iVar7 = FUN_00b64a70(local_e4,&local_34);
              if (*(char *)(iVar7 + 8) == '\0') {
                local_5c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_58 = 0x6b;
                uVar9 = FUN_00403d50(param_1);
                FUN_00b440d0(&local_5c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar9);
                if (iVar4 != 0) {
                  FUN_00a41c50(1);
                }
              }
              local_18 = (undefined4 *)((int)local_18 + local_2c);
            } while ((int)local_18 < (int)uVar3);
          }
          if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50[0]);
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_bc[0] = &PTR_FUN_00cc21ec;
          if (local_b0 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_b0);
          }
          local_b0 = 0;
          local_ac = 0;
          local_a8 = 0;
          FUN_00b82090();
          if (local_24 == (char *)0x0) {
            local_24 = (char *)0x0;
            local_20 = (char *)0x0;
            local_1c = 0;
            local_8 = 0xffffffff;
            local_8c = &PTR_FUN_00c5fa6c;
            FUN_004db3a0();
            ExceptionList = local_10;
            return 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        puVar6 = local_18;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar6 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x62;
        FUN_00b440d0(&param_4,0,&DAT_00cc2298,puVar6,local_2c);
        FUN_006703d0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        FUN_006b4ab0();
      }
      goto LAB_00b58749;
    }
    if (0xf < *(uint *)(param_2 + 0x18)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar6);
LAB_00b58749:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b58ba0 @ 00b58ba0 (109 bytes) ---

void FUN_00b58ba0(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  undefined1 local_1c [8];
  undefined4 local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c346a1;
  pvStack_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &pvStack_10;
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = param_3;
  local_8 = 1;
  FUN_00802010(&param_4);
  local_14 = 1;
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_1c,&param_4,*param_5,&param_4,param_5);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_5);
}



// --- FUN_00b58c30 @ 00b58c30 (140 bytes) ---

undefined4 *
FUN_00b58c30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c346c1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x24);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = *param_4;
    *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param_4 + 1);
    FUN_00802010(param_4 + 2);
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@00b58cbc @ 00b58cbc (9 bytes) ---

void Catch_All_00b58cbc(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00b58ce0 @ 00b58ce0 (431 bytes) ---

void __thiscall
FUN_00b58ce0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  piVar5 = (int *)FUN_00b58c30(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
          FUN_00760190(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_008eff70(*(undefined4 *)(piVar7[1] + 4));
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
          FUN_008eff70(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_00760190(*(undefined4 *)(piVar7[1] + 4));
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



// --- FUN_00b58e90 @ 00b58e90 (174 bytes) ---

void __thiscall FUN_00b58e90(int param_1,int *param_2,uint *param_3)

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
  if (*(char *)((int)puVar4[1] + 0x21) == '\0') {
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
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00b58ee8;
    }
    FUN_006a1e20();
  }
  uVar6 = local_8;
  if (*param_3 <= (uint)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00b58ee8:
  piVar3 = (int *)FUN_00b58ce0(&local_10,uVar6,puVar4,param_3);
  iVar1 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00b58f40 @ 00b58f40 (218 bytes) ---

undefined4 __thiscall FUN_00b58f40(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *_Str;
  long lVar3;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_8;
  
  iVar2 = FUN_006030b0(local_20,2,0xffffffff);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    _Str = (char *)(iVar2 + 4);
  }
  else {
    _Str = *(char **)(iVar2 + 4);
  }
  lVar3 = _atol(_Str);
  *(long *)(param_1 + 0x2c) = lVar3;
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc18f0,3);
  if (iVar2 != 0) {
    iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc3130,3);
    if (iVar2 != 0) {
      iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc312c,3);
      if (iVar2 != 0) {
        cVar1 = FUN_005ebf40(param_2,&DAT_00cc3128);
        if (cVar1 == '\0') {
          cVar1 = FUN_005ebf40(param_2,&DAT_00cc21fc);
          if (cVar1 == '\0') {
            cVar1 = FUN_005ebf40(param_2,&DAT_00cc21f8);
            if (cVar1 == '\0') {
              return 0;
            }
          }
        }
      }
    }
  }
  return 1;
}



// --- FUN_00b59020 @ 00b59020 (1487 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00b59020(int param_1,int *param_2,int *param_3,int *param_4)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_84 [4];
  char local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 *local_70;
  int *local_6c;
  undefined1 local_5c [4];
  undefined4 local_58;
  uint local_44;
  undefined1 local_40 [4];
  undefined4 local_3c;
  uint local_28;
  undefined1 local_24 [12];
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar2 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c346e0;
  local_10 = ExceptionList;
  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar3 == 1) {
    local_6c = param_4 + 0x20;
    local_70 = (undefined1 *)0xb59060;
    ExceptionList = &local_10;
    FUN_00b75cd0();
    local_6c = piVar2 + 1;
    local_70 = (undefined1 *)0xb5906b;
    FUN_00b82530();
    local_6c = piVar2 + 8;
    local_70 = (undefined1 *)0xb59076;
    FUN_00b82530();
    local_6c = (int *)&param_2;
    param_2 = (int *)0x0;
    local_70 = (undefined1 *)0xb59088;
    FUN_00b75cd0();
    local_6c = (int *)&param_4;
    piVar2[0xf] = (int)param_2;
    param_4 = (int *)0x0;
    local_70 = (undefined1 *)0xb590a0;
    FUN_00b75cd0();
    param_2 = param_4 + (int)param_2 * 0x19;
    piVar2[0x10] = (int)param_2;
    local_6c = piVar2 + 0x11;
    local_70 = (undefined1 *)0xb590bc;
    FUN_00b75cd0();
    local_6c = piVar2 + 0x12;
    *(int *)(param_1 + 0x30) = piVar2[0x11];
    local_70 = (undefined1 *)0xb590cd;
    FUN_00b75cd0();
LAB_00b590d0:
    iVar3 = (int)param_2 * 1000000 + piVar2[0x11];
    *piVar2 = iVar3;
    *param_3 = iVar3;
  }
  else {
    if (iVar3 == 2) {
      local_6c = param_4 + 0x11;
      local_70 = (undefined1 *)0xb590fe;
      ExceptionList = &local_10;
      FUN_00b75cd0();
      local_6c = piVar2 + 0x20;
      *(int *)(param_1 + 0x30) = piVar2[0x11];
      local_70 = (undefined1 *)0xb59112;
      FUN_00b75cd0();
      local_6c = piVar2 + 1;
      local_70 = (undefined1 *)0xb5911d;
      FUN_00b82530();
      local_6c = piVar2 + 8;
      local_70 = (undefined1 *)0xb59128;
      FUN_00b82530();
      local_6c = (int *)&param_2;
      param_2 = (int *)0x0;
      local_70 = (undefined1 *)0xb5913a;
      FUN_00b75cd0();
      local_6c = (int *)&param_4;
      piVar2[0xf] = (int)param_2;
      param_4 = (int *)0x0;
      local_70 = (undefined1 *)0xb59152;
      FUN_00b75cd0();
      param_2 = param_4 + (int)param_2 * 0x19;
      local_6c = piVar2 + 0x12;
      piVar2[0x10] = (int)param_2;
      local_70 = (undefined1 *)0xb5916e;
      FUN_00b75cd0();
      goto LAB_00b590d0;
    }
    if (iVar3 == 3) {
      local_6c = param_4 + 0x11;
      local_70 = (undefined1 *)0xb5918d;
      ExceptionList = &local_10;
      FUN_00b75cd0();
      local_6c = piVar2 + 0x20;
      *(int *)(param_1 + 0x30) = piVar2[0x11];
      local_70 = (undefined1 *)0xb591a1;
      FUN_00b75cd0();
      local_6c = piVar2 + 1;
      local_70 = (undefined1 *)0xb591ac;
      FUN_00b82530();
      local_6c = piVar2 + 8;
      local_70 = (undefined1 *)0xb591b7;
      FUN_00b82530();
      local_6c = (int *)&param_2;
      param_2 = (int *)0x0;
      local_70 = (undefined1 *)0xb591c9;
      FUN_00b75cd0();
      local_6c = (int *)&param_4;
      piVar2[0xf] = (int)param_2;
      param_4 = (int *)0x0;
      local_70 = (undefined1 *)0xb591e1;
      FUN_00b75cd0();
      param_2 = param_4 + (int)param_2 * 0x19;
      local_6c = piVar2 + 0x12;
      piVar2[0x10] = (int)param_2;
      local_70 = (undefined1 *)0xb591fd;
      FUN_00b75cd0();
      local_6c = piVar2 + 0x13;
      local_70 = (undefined1 *)0xb59208;
      FUN_00b75cd0();
      goto LAB_00b590d0;
    }
    if (iVar3 == 4) {
      local_6c = param_4 + 0x11;
      local_70 = (undefined1 *)0xb59227;
      ExceptionList = &local_10;
      FUN_00b75cd0();
      local_6c = piVar2 + 0x20;
      *(int *)(param_1 + 0x30) = piVar2[0x11];
      local_70 = (undefined1 *)0xb5923b;
      FUN_00b75cd0();
      local_6c = piVar2 + 1;
      local_70 = (undefined1 *)0xb59246;
      FUN_00b82530();
      local_6c = piVar2 + 8;
      local_70 = (undefined1 *)0xb59251;
      FUN_00b82530();
      local_6c = (int *)&param_4;
      param_4 = (int *)0x0;
      local_70 = (undefined1 *)0xb59263;
      FUN_00b75cd0();
      local_6c = (int *)&param_2;
      piVar2[0xf] = (int)param_4;
      param_2 = (int *)0x0;
      local_70 = (undefined1 *)0xb5927b;
      FUN_00b75cd0();
      param_4 = param_2 + (int)param_4 * 0x19;
      local_6c = piVar2 + 0x12;
      piVar2[0x10] = (int)param_4;
      local_70 = (undefined1 *)0xb59297;
      FUN_00b75cd0();
      local_6c = piVar2 + 0x13;
      local_70 = (undefined1 *)0xb592a2;
      FUN_00b75cd0();
      iVar3 = (int)param_4 * 1000000 + piVar2[0x11];
      *piVar2 = iVar3;
      *param_3 = iVar3;
      local_6c = (int *)&param_2;
      local_70 = (undefined1 *)0xb592c2;
      FUN_00b75cd0();
      fVar1 = (float)(int)param_2;
      if ((int)param_2 < 0) {
        fVar1 = fVar1 + _DAT_00c48174;
      }
      local_6c = piVar2 + 0x15;
      piVar2[0x14] = (int)(fVar1 * _DAT_00c48178);
      local_70 = (undefined1 *)0xb592e6;
      FUN_00b75cd0();
    }
    else {
      if (iVar3 == 5) {
        local_6c = param_4 + 0x11;
        local_70 = (undefined1 *)0xb59302;
        ExceptionList = &local_10;
        FUN_00b75cd0();
        local_6c = piVar2 + 0x20;
        *(int *)(param_1 + 0x30) = piVar2[0x11];
        local_70 = (undefined1 *)0xb59316;
        FUN_00b75cd0();
        local_6c = piVar2 + 1;
        local_70 = (undefined1 *)0xb59321;
        FUN_00b82530();
        local_6c = piVar2 + 8;
        local_70 = (undefined1 *)0xb5932c;
        FUN_00b82530();
        local_6c = (int *)&param_4;
        param_4 = (int *)0x0;
        local_70 = (undefined1 *)0xb5933e;
        FUN_00b75cd0();
        local_6c = (int *)&param_2;
        piVar2[0xf] = (int)param_4;
        param_2 = (int *)0x0;
        local_70 = (undefined1 *)0xb59356;
        FUN_00b75cd0();
        param_4 = param_2 + (int)param_4 * 0x19;
        local_6c = piVar2 + 0x12;
        piVar2[0x10] = (int)param_4;
        local_70 = (undefined1 *)0xb59372;
        FUN_00b75cd0();
        local_6c = piVar2 + 0x13;
        local_70 = (undefined1 *)0xb5937d;
        FUN_00b75cd0();
        iVar3 = (int)param_4 * 1000000 + piVar2[0x11];
        *piVar2 = iVar3;
        *param_3 = iVar3;
        local_6c = (int *)&param_2;
        local_70 = (undefined1 *)0xb5939d;
        FUN_00b75cd0();
        fVar1 = (float)(int)param_2;
        if ((int)param_2 < 0) {
          fVar1 = fVar1 + _DAT_00c48174;
        }
        local_6c = piVar2 + 0x15;
        piVar2[0x14] = (int)(fVar1 * _DAT_00c48178);
      }
      else {
        ExceptionList = &local_10;
        if (iVar3 != 6) goto LAB_00b59508;
        local_6c = param_4 + 0x11;
        local_70 = (undefined1 *)0xb593d5;
        ExceptionList = &local_10;
        FUN_00b75cd0();
        local_6c = piVar2 + 0x20;
        *(int *)(param_1 + 0x30) = piVar2[0x11];
        local_70 = (undefined1 *)0xb593e9;
        FUN_00b75cd0();
        local_6c = piVar2 + 1;
        local_70 = (undefined1 *)0xb593f4;
        FUN_00b82530();
        local_6c = piVar2 + 8;
        local_70 = (undefined1 *)0xb593ff;
        FUN_00b82530();
        local_6c = (int *)&param_4;
        param_4 = (int *)0x0;
        local_70 = (undefined1 *)0xb59411;
        FUN_00b75cd0();
        local_6c = (int *)&param_2;
        piVar2[0xf] = (int)param_4;
        param_2 = (int *)0x0;
        local_70 = (undefined1 *)0xb59429;
        FUN_00b75cd0();
        param_4 = param_2 + (int)param_4 * 0x19;
        local_6c = piVar2 + 0x12;
        piVar2[0x10] = (int)param_4;
        local_70 = (undefined1 *)0xb59445;
        FUN_00b75cd0();
        local_6c = piVar2 + 0x13;
        local_70 = (undefined1 *)0xb59450;
        FUN_00b75cd0();
        iVar3 = (int)param_4 * 1000000 + piVar2[0x11];
        *piVar2 = iVar3;
        *param_3 = iVar3;
        local_6c = (int *)&param_2;
        local_70 = (undefined1 *)0xb59470;
        FUN_00b75cd0();
        fVar1 = (float)(int)param_2;
        if ((int)param_2 < 0) {
          fVar1 = fVar1 + _DAT_00c48174;
        }
        local_6c = piVar2 + 0x15;
        piVar2[0x14] = (int)(fVar1 * _DAT_00c48178);
        local_70 = (undefined1 *)0xb59494;
        FUN_00b75cd0();
        local_6c = piVar2 + 0x16;
        local_70 = (undefined1 *)0xb5949f;
        FUN_00b75cd0();
        local_6c = piVar2 + 0x17;
        local_70 = (undefined1 *)0xb594aa;
        FUN_00b75cd0();
        local_6c = piVar2 + 0x18;
      }
      local_70 = (undefined1 *)0xb594b5;
      FUN_00b75cd0();
      local_6c = piVar2 + 0x21;
      local_70 = (undefined1 *)0xb594c3;
      FUN_00b75cd0();
      local_6c = piVar2 + 0x23;
      local_70 = (undefined1 *)0xb594d1;
      FUN_00b75cd0();
      local_6c = piVar2 + 0x22;
      local_70 = (undefined1 *)0xb594df;
      FUN_00b75cd0();
    }
  }
  local_6c = piVar2 + 0x19;
  local_70 = (undefined1 *)0xb594ea;
  FUN_00b82530();
  local_14 = *param_3;
  local_18 = *(undefined4 *)(param_1 + 0x30);
  local_6c = &local_18;
  local_70 = local_24;
  uStack_74 = 0xb59508;
  FUN_00b64a70();
LAB_00b59508:
  local_6c = (int *)0xb5950d;
  FUN_005ec360();
  local_6c = (int *)0x1;
  local_70 = (undefined1 *)0xb59514;
  local_80 = FUN_005ec040();
  if (local_80 == '\0') {
    param_2 = (int *)auStack_84;
    local_6c = (int *)0xf;
    local_70 = (undefined1 *)0x0;
    FUN_004095b0(piVar2 + 8,0,0xffffffff);
    uStack_74 = FUN_00b5bc20(local_40,*param_3);
    local_6c = (int *)0xffffffff;
    local_70 = (undefined1 *)0x0;
    local_8 = 0;
    uStack_78 = 0xb59569;
    FUN_004095b0();
    local_8 = 0xffffffff;
    if (0xf < local_28) {
      local_6c = (int *)local_3c;
                    /* WARNING: Subroutine does not return */
      local_70 = &UNK_00b59583;
      FUN_004013b0();
    }
    param_2 = (int *)auStack_84;
    local_6c = (int *)0xf;
    local_70 = (undefined1 *)0x0;
    local_80 = 0;
    FUN_004095b0(piVar2 + 0x19,0,0xffffffff);
    uStack_74 = FUN_00b5bc20(local_5c,*param_3);
    local_6c = (int *)0xffffffff;
    local_70 = (undefined1 *)0x0;
    local_8 = 1;
    uStack_78 = 0xb595d1;
    FUN_004095b0();
    if (0xf < local_44) {
      local_6c = (int *)local_58;
                    /* WARNING: Subroutine does not return */
      local_70 = &UNK_00b595df;
      FUN_004013b0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b59600 @ 00b59600 (1130 bytes) ---

void FUN_00b59600(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char acStack_dc [4];
  uint local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  char *pcStack_cc;
  undefined1 *local_c8;
  char *local_c4;
  undefined1 local_b4 [4];
  undefined4 local_b0;
  uint local_9c;
  undefined1 local_98 [8];
  undefined1 local_90 [12];
  int local_84;
  int local_7c;
  int local_74;
  int local_6c;
  int local_64;
  int local_5c;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  char local_3c [4];
  uint local_38;
  int local_28;
  uint local_24;
  int local_20;
  char *local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34715;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  if (iVar6 % 3 != 0) {
    local_c4 = (char *)0x3;
    pcStack_cc = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    uStack_d0 = 0xb59656;
    ExceptionList = &local_10;
    local_c8 = (undefined1 *)iVar6;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_c4 = (char *)0x0;
  local_c8 = &DAT_00c4f132;
  local_24 = 0xf;
  local_28 = 0;
  local_38 = local_38 & 0xffffff00;
  pcStack_cc = (char *)0xb59687;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < iVar6) {
    local_20 = (iVar6 - 1U) / 3 + 1;
    do {
      local_c4 = (char *)&local_18;
      local_c8 = (undefined1 *)0xb596b4;
      FUN_00b75cd0();
      uVar2 = local_14;
      iVar6 = local_14 + 0x20;
      if (local_14 == 0xffffffe0) {
        local_c4 = (char *)0xb596c1;
        FUN_004dd294();
      }
      local_c4 = (char *)&local_18;
      local_c8 = local_90;
      pcStack_cc = (char *)0xb596d3;
      piVar3 = (int *)FUN_00b4c080();
      iVar1 = *piVar3;
      local_74 = *(int *)(uVar2 + 0x24);
      iVar5 = piVar3[1];
      if ((iVar1 == 0) || (iVar1 != iVar6)) {
        local_c4 = (char *)0xb596eb;
        FUN_004dd294();
      }
      if (iVar5 == local_74) {
        local_c4 = local_3c;
        local_c8 = (undefined1 *)0xb599d6;
        FUN_00b82530();
        local_c4 = local_3c;
        local_c8 = (undefined1 *)0xb599e1;
        FUN_00b82530();
      }
      else {
        if (iVar1 == 0) {
          local_c4 = (char *)0xb596fd;
          FUN_004dd294();
        }
        if (iVar5 == *(int *)(iVar1 + 4)) {
          local_c4 = (char *)0xb59707;
          FUN_004dd294();
        }
        local_18 = *(undefined4 *)(iVar5 + 0x10);
        if (param_2 == 0) {
          local_c4 = (char *)0xb59719;
          FUN_004dd294();
        }
        local_c4 = (char *)&local_18;
        local_c8 = local_98;
        pcStack_cc = (char *)0xb5972b;
        piVar3 = (int *)FUN_00b4c080();
        iVar6 = *piVar3;
        iVar1 = piVar3[1];
        local_c4 = local_3c;
        local_c8 = (undefined1 *)0xb5973c;
        FUN_00b82530();
        local_84 = *(int *)(param_2 + 4);
        if ((iVar6 == 0) || (iVar6 != param_2)) {
          local_c4 = (char *)0xb5974f;
          FUN_004dd294();
        }
        if ((iVar1 == local_84) || (local_28 == 0)) {
          local_6c = *(int *)(param_2 + 4);
          if ((iVar6 == 0) || (iVar6 != param_2)) {
            local_c4 = (char *)0xb59798;
            FUN_004dd294();
          }
          if ((iVar1 != local_6c) && (local_28 == 0)) {
            if (iVar6 == 0) {
              local_c4 = (char *)0xb597b4;
              FUN_004dd294();
            }
            if (iVar1 == *(int *)(iVar6 + 4)) {
              local_c4 = (char *)0xb597be;
              FUN_004dd294();
            }
            local_1c = acStack_dc;
            local_c4 = (char *)0xf;
            local_c8 = (undefined1 *)0x0;
            local_d8 = local_d8 & 0xffffff00;
            FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x20,0,0xffffffff);
            if (iVar1 == *(int *)(iVar6 + 4)) {
              FUN_004dd294();
            }
            local_1c = (char *)FUN_00b5bc20(local_58,*(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x44))
            ;
            local_8._0_1_ = 1;
            if (iVar1 == *(int *)(iVar6 + 4)) {
              local_c4 = (char *)0xb59816;
              FUN_004dd294();
            }
            local_c4 = (char *)0xffffffff;
            local_c8 = (undefined1 *)0x0;
            pcStack_cc = local_1c;
            uStack_d0 = 0xb59829;
            FUN_004095b0();
            local_8 = (uint)local_8._1_3_ << 8;
            if (0xf < local_40) {
              local_c4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
              local_c8 = &UNK_00b5983c;
              FUN_004013b0();
            }
          }
        }
        else {
          if (iVar6 == 0) {
            local_c4 = (char *)0xb59763;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar6 + 4)) {
            local_c4 = (char *)0xb5976d;
            FUN_004dd294();
          }
          local_c4 = (char *)0xffffffff;
          local_c8 = (undefined1 *)0x0;
          pcStack_cc = local_3c;
          uStack_d0 = 0xb59780;
          FUN_004095b0();
        }
        local_c4 = local_3c;
        local_c8 = (undefined1 *)0xb5984b;
        FUN_00b82530();
        local_5c = *(int *)(param_2 + 4);
        if ((iVar6 == 0) || (iVar6 != param_2)) {
          local_c4 = (char *)0xb5985e;
          FUN_004dd294();
        }
        if ((iVar1 == local_5c) || (local_28 == 0)) {
          local_7c = *(int *)(param_2 + 4);
          if ((iVar6 == 0) || (iVar6 != param_2)) {
            local_c4 = (char *)0xb598a7;
            FUN_004dd294();
          }
          if ((iVar1 != local_7c) && (local_28 == 0)) {
            if (iVar6 == 0) {
              local_c4 = (char *)0xb598c3;
              FUN_004dd294();
            }
            if (iVar1 == *(int *)(iVar6 + 4)) {
              local_c4 = (char *)0xb598cd;
              FUN_004dd294();
            }
            local_1c = acStack_dc;
            local_c4 = (char *)0xf;
            local_c8 = (undefined1 *)0x0;
            local_d8 = local_d8 & 0xffffff00;
            FUN_004095b0(*(int *)(iVar1 + 0x10) + 100,0,0xffffffff);
            if (iVar1 == *(int *)(iVar6 + 4)) {
              FUN_004dd294();
            }
            pcVar4 = (char *)FUN_00b5bc20(local_58,*(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x44));
            local_8._0_1_ = 2;
            if (iVar1 == *(int *)(iVar6 + 4)) {
              local_c4 = (char *)0xb59924;
              FUN_004dd294();
            }
            local_c4 = (char *)0xffffffff;
            local_c8 = (undefined1 *)0x0;
            uStack_d0 = 0xb59934;
            pcStack_cc = pcVar4;
            FUN_004095b0();
            local_8 = (uint)local_8._1_3_ << 8;
            if (0xf < local_40) {
              local_c4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
              local_c8 = &UNK_00b59947;
              FUN_004013b0();
            }
          }
        }
        else {
          if (iVar6 == 0) {
            local_c4 = (char *)0xb59872;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar6 + 4)) {
            local_c4 = (char *)0xb5987c;
            FUN_004dd294();
          }
          local_c4 = (char *)0xffffffff;
          local_c8 = (undefined1 *)0x0;
          pcStack_cc = local_3c;
          uStack_d0 = 0xb5988f;
          FUN_004095b0();
        }
        local_64 = *(int *)(param_2 + 4);
        if ((iVar6 == 0) || (iVar6 != param_2)) {
          local_c4 = (char *)0xb59960;
          FUN_004dd294();
        }
        if (iVar1 != local_64) {
          if (iVar6 == 0) {
            local_c4 = (char *)0xb59972;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar6 + 4)) {
            local_c4 = (char *)0xb5997c;
            FUN_004dd294();
          }
          local_c4 = (char *)0x3;
          local_c8 = (undefined1 *)0x0;
          pcStack_cc = local_b4;
          uStack_d0 = 0xb59992;
          iVar5 = FUN_006030b0();
          local_8._0_1_ = 3;
          if (iVar1 == *(int *)(iVar6 + 4)) {
            local_c4 = "j\x03j";
            FUN_004dd294();
          }
          local_c4 = (char *)0x3;
          local_c8 = (undefined1 *)0x0;
          pcStack_cc = local_58;
          uStack_d0 = 0xb599b5;
          iVar6 = FUN_006030b0();
          local_8._0_1_ = 4;
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            local_c4 = (char *)(iVar5 + 4);
          }
          else {
            local_c4 = *(char **)(iVar5 + 4);
          }
          if (*(uint *)(iVar6 + 0x18) < 0x10) {
            local_c8 = (undefined1 *)(iVar6 + 4);
          }
          else {
            local_c8 = *(undefined1 **)(iVar6 + 4);
          }
          pcStack_cc = "%s, %s";
          uStack_d0 = local_18;
          uStack_d4 = 3;
          local_d8 = local_14;
          acStack_dc[0] = '\t';
          acStack_dc[1] = -0x66;
          acStack_dc[2] = -0x4b;
          acStack_dc[3] = '\0';
          FUN_00b627d0();
          if (0xf < local_40) {
            local_c4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
            local_c8 = &UNK_00b59a1a;
            FUN_004013b0();
          }
          local_40 = 0xf;
          local_44 = 0;
          local_54 = local_54 & 0xffffff00;
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_9c) {
            local_c4 = (char *)local_b0;
                    /* WARNING: Subroutine does not return */
            local_c8 = &UNK_00b59a47;
            FUN_004013b0();
          }
        }
      }
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  if (local_24 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_c4 = (char *)local_38;
                    /* WARNING: Subroutine does not return */
  local_c8 = &UNK_00b59a63;
  FUN_004013b0();
}



// --- FUN_00b59a80 @ 00b59a80 (237 bytes) ---

uint __thiscall FUN_00b59a80(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3472f;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Achievement.ini",0x1b);
  local_8 = 0;
  uVar1 = FUN_00b59b80(param_2,local_30,param_1,FUN_00b59020,0);
  local_11 = (char)uVar1;
  local_8 = 0xffffffff;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  if (local_11 != '\0') {
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
    FUN_004096a0(".\\data\\Translate\\T_Achievement.ini",0x22);
    local_8 = 1;
    uVar1 = FUN_00b6cca0(param_2,local_4c,param_1,FUN_00b59600,0);
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    ExceptionList = local_10;
    return uVar1;
  }
  ExceptionList = local_10;
  return uVar1 & 0xffffff00;
}



// --- FUN_00b59b80 @ 00b59b80 (1262 bytes) ---

undefined4 FUN_00b59b80(undefined4 param_1,int param_2,int param_3,char *param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 local_e4 [12];
  undefined1 local_d8 [4];
  undefined4 local_d4;
  uint local_c0;
  undefined **local_bc [3];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined **local_8c;
  int local_88;
  code *local_84;
  char *local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  int *local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  undefined1 local_28 [4];
  char *local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34771;
  local_10 = ExceptionList;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar7 = param_2 + 4;
  }
  else {
    iVar7 = *(int *)(param_2 + 4);
  }
  puVar6 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_18 = puVar6;
  FUN_004fe0f0(iVar7,0,0x8000);
  local_8 = 0;
  cVar2 = (*(code *)local_8c[1])();
  if (cVar2 == '\0') {
    if (0xf < *(uint *)(iVar4 + 0x18)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar10 = "[LOST] Open %s is fail.";
    param_5 = 0x39;
  }
  else {
    uVar3 = FUN_004fddf0();
    if (uVar3 != 0) {
      local_24 = (char *)0x0;
      local_20 = (char *)0x0;
      local_1c = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      FUN_00a0b6a0(uVar3 + 1,local_14);
      if ((local_24 == (char *)0x0) || ((uint)((int)local_20 - (int)local_24) <= uVar3)) {
        FUN_004dd294();
      }
      local_24[uVar3] = '\0';
      uVar9 = 0;
      local_2c = CONCAT31(local_2c._1_3_,0x2c);
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      local_30 = 1;
      iVar4 = (*local_84)(&local_8c,local_24,uVar3,&local_30,1);
      local_88 = local_88 + iVar4;
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      if (*local_24 != 'V') {
        if (local_20 == local_24) {
          FUN_004dd294();
        }
        local_2c = CONCAT31(local_2c._1_3_,*local_24);
        uVar9 = 1;
      }
      local_14[0] = 0x5c;
      iVar4 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar4 = FUN_006030b0(local_d8,iVar4 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar4 = FUN_00535f10(0,*(undefined4 *)(iVar4 + 0x14),"C_TextLimit.ini",0xf);
      uVar5 = param_1;
      if (iVar4 != 0) {
        uVar5 = 0x3b6;
      }
      FUN_00b3cec0(uVar5,local_28,uVar9,local_2c);
      if (0xf < local_c0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d4);
      }
      if (local_b0 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = local_ac - local_b0 >> 2;
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_54);
      piVar1 = local_38;
      cVar2 = (**(code **)(*local_38 + 4))(local_54);
      if (cVar2 == '\0') {
        ppppuVar8 = (undefined4 ****)local_50[0];
        if (local_3c < 0x10) {
          ppppuVar8 = local_50;
        }
        puVar6 = local_18;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar6 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar6,ppppuVar8);
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_24 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        local_24 = (char *)0x0;
        local_20 = (char *)0x0;
        local_1c = 0;
      }
      else {
        FUN_00b75cd0(&local_2c);
        uVar3 = iVar4 - 2;
        if (uVar3 % local_2c == 0) {
          local_18 = (undefined4 *)0x0;
          if (0 < (int)uVar3) {
            param_3 = param_5 + param_3;
            local_38 = piVar1 + 1;
            do {
              iVar4 = FUN_00401370(0x90);
              if (iVar4 == 0) {
                iVar4 = 0;
              }
              else {
                *(undefined4 *)(iVar4 + 0x18) = 0;
                *(undefined4 *)(iVar4 + 0x1c) = 0xf;
                *(undefined1 *)(iVar4 + 8) = 0;
                *(undefined4 *)(iVar4 + 0x38) = 0xf;
                *(undefined4 *)(iVar4 + 0x34) = 0;
                *(undefined1 *)(iVar4 + 0x24) = 0;
                *(undefined4 *)(iVar4 + 0x7c) = 0xf;
                *(undefined4 *)(iVar4 + 0x78) = 0;
                *(undefined1 *)(iVar4 + 0x68) = 0;
              }
              (*(code *)param_4)(local_bc,&param_1,iVar4);
              local_34 = param_1;
              local_30 = iVar4;
              iVar7 = FUN_00b64a70(local_e4,&local_34);
              if (*(char *)(iVar7 + 8) == '\0') {
                local_5c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_58 = 0x6b;
                uVar9 = FUN_00403d50(param_1);
                FUN_00b440d0(&local_5c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar9);
                if (iVar4 != 0) {
                  FUN_00b28920();
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(iVar4);
                }
              }
              local_18 = (undefined4 *)((int)local_18 + local_2c);
            } while ((int)local_18 < (int)uVar3);
          }
          if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50[0]);
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_bc[0] = &PTR_FUN_00cc21ec;
          if (local_b0 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_b0);
          }
          local_b0 = 0;
          local_ac = 0;
          local_a8 = 0;
          FUN_00b82090();
          if (local_24 == (char *)0x0) {
            local_24 = (char *)0x0;
            local_20 = (char *)0x0;
            local_1c = 0;
            local_8 = 0xffffffff;
            local_8c = &PTR_FUN_00c5fa6c;
            FUN_004db3a0();
            ExceptionList = local_10;
            return 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        puVar6 = local_18;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar6 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x62;
        FUN_00b440d0(&param_4,0,&DAT_00cc2298,puVar6,local_2c);
        FUN_006703d0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        FUN_006b4ab0();
      }
      goto LAB_00b59c19;
    }
    if (0xf < *(uint *)(param_2 + 0x18)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar6);
LAB_00b59c19:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b5a090 @ 00b5a090 (104 bytes) ---

bool __thiscall FUN_00b5a090(int param_1,int param_2)

{
  int iVar1;
  char *_Str;
  long lVar2;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_8;
  
  iVar1 = FUN_006030b0(local_20,2,0xffffffff);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    _Str = (char *)(iVar1 + 4);
  }
  else {
    _Str = *(char **)(iVar1 + 4);
  }
  lVar2 = _atol(_Str);
  *(long *)(param_1 + 0x3c) = lVar2;
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc18f0,3);
  return iVar1 == 0;
}



// --- FUN_00b5a100 @ 00b5a100 (457 bytes) ---

void FUN_00b5a100(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 auStack_88 [4];
  char local_84;
  undefined4 uStack_80;
  undefined1 *puStack_7c;
  undefined4 *puStack_78;
  undefined *local_74;
  undefined4 *local_70;
  undefined1 local_60 [4];
  undefined4 local_5c;
  uint local_48;
  undefined1 local_44 [4];
  undefined4 local_40;
  uint local_2c;
  undefined1 local_28 [8];
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar4 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c347c0;
  local_10 = ExceptionList;
  local_70 = param_3;
  local_74 = (undefined *)0xb5a12f;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  *param_2 = *puVar4;
  local_70 = puVar4 + 1;
  local_74 = (undefined *)0xb5a144;
  local_1c = local_70;
  FUN_00b82530();
  local_70 = puVar4 + 8;
  local_74 = (undefined *)0xb5a14f;
  FUN_00b3cab0();
  puVar5 = puVar4 + 9;
  local_74 = (undefined *)0xb5a15d;
  local_70 = puVar5;
  local_14 = puVar5;
  FUN_00b82530();
  local_70 = puVar4 + 0x10;
  local_74 = (undefined *)0xb5a16b;
  local_20 = local_70;
  FUN_00b82530();
  local_70 = puVar4 + 0x17;
  local_74 = (undefined *)0xb5a176;
  FUN_00b3cab0();
  param_1 = 2;
  do {
    local_70 = &param_3;
    local_74 = (undefined *)0xb5a18b;
    FUN_00b75cd0();
    uVar1 = puVar4[0x19];
    if ((uVar1 == 0) ||
       ((uint)((int)(puVar4[0x1b] - uVar1) >> 2) <= (uint)((int)(puVar4[0x1a] - uVar1) >> 2))) {
      uVar3 = puVar4[0x1a];
      if (uVar3 < uVar1) {
        local_70 = (undefined4 *)0xb5a1ca;
        FUN_004dd294();
      }
      local_70 = &param_3;
      puStack_7c = local_28;
      uStack_80 = 0xb5a1db;
      puStack_78 = puVar4 + 0x18;
      local_74 = (undefined *)uVar3;
      FUN_006c7090();
      puVar5 = local_14;
    }
    else {
      puVar2 = (undefined4 *)puVar4[0x1a];
      *puVar2 = param_3;
      puVar4[0x1a] = puVar2 + 1;
    }
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  local_70 = (undefined4 *)0xb5a1e9;
  FUN_005ec360();
  local_70 = (undefined4 *)0x1;
  local_74 = (undefined *)0xb5a1f0;
  local_84 = FUN_005ec040();
  if (local_84 == '\0') {
    param_3 = (undefined4 *)auStack_88;
    local_70 = (undefined4 *)0xf;
    local_74 = (undefined *)0x0;
    FUN_004095b0(puVar5,0,0xffffffff);
    puStack_78 = (undefined4 *)FUN_00b5bc20(local_44,*param_2);
    local_70 = (undefined4 *)0xffffffff;
    local_74 = (undefined *)0x0;
    local_8 = 0;
    puStack_7c = (undefined1 *)0xb5a245;
    FUN_004095b0();
    local_8 = 0xffffffff;
    if (0xf < local_2c) {
      local_70 = (undefined4 *)local_40;
                    /* WARNING: Subroutine does not return */
      local_74 = &UNK_00b5a25f;
      FUN_004013b0();
    }
    local_70 = (undefined4 *)0xf;
    local_74 = (undefined *)0x0;
    local_84 = 0;
    FUN_004095b0(local_1c,0,0xffffffff);
    puStack_78 = (undefined4 *)FUN_00b5bc20(local_60,*param_2);
    local_70 = (undefined4 *)0xffffffff;
    local_74 = (undefined *)0x0;
    local_8 = 1;
    puStack_7c = (undefined1 *)0xb5a2ab;
    FUN_004095b0();
    if (0xf < local_48) {
      local_70 = (undefined4 *)local_5c;
                    /* WARNING: Subroutine does not return */
      local_74 = &UNK_00b5a2b9;
      FUN_004013b0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b5a2d0 @ 00b5a2d0 (986 bytes) ---

void FUN_00b5a2d0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_cc;
  uint local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  char *pcStack_bc;
  undefined1 *local_b8;
  undefined4 *local_b4;
  undefined1 local_a4 [4];
  undefined4 local_a0;
  uint local_8c;
  undefined1 local_88 [12];
  int local_7c;
  int local_74;
  int local_6c;
  int local_64;
  int local_5c;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined1 *local_3c;
  undefined2 local_38 [2];
  uint local_34;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c347f5;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  if (iVar5 % 3 != 0) {
    local_b4 = (undefined4 *)0x3;
    pcStack_bc = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    uStack_c0 = 0xb5a326;
    ExceptionList = &local_10;
    local_b8 = (undefined1 *)iVar5;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_b4 = (undefined4 *)0x0;
  local_b8 = &DAT_00c4f132;
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  pcStack_bc = (char *)0xb5a357;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < iVar5) {
    local_1c = (iVar5 - 1U) / 3 + 1;
    do {
      local_b4 = &local_14;
      local_b8 = (undefined1 *)0xb5a384;
      FUN_00b75cd0();
      local_b4 = (undefined4 *)local_38;
      local_b8 = (undefined1 *)0xb5a38f;
      FUN_00b82530();
      if (param_2 == 0) {
        local_b4 = (undefined4 *)0xb5a39b;
        FUN_004dd294();
      }
      local_b4 = &local_14;
      local_b8 = local_88;
      pcStack_bc = (char *)0xb5a3ad;
      piVar2 = (int *)FUN_00b4c080();
      iVar5 = *piVar2;
      iVar1 = piVar2[1];
      local_74 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_b4 = (undefined4 *)0xb5a3c5;
        FUN_004dd294();
      }
      if ((iVar1 == local_74) || (local_24 == 0)) {
        local_7c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_b4 = (undefined4 *)0xb5a40e;
          FUN_004dd294();
        }
        if ((iVar1 != local_7c) && (local_24 == 0)) {
          if (iVar5 == 0) {
            local_b4 = (undefined4 *)0xb5a42a;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (undefined4 *)0xb5a434;
            FUN_004dd294();
          }
          local_3c = (undefined1 *)&uStack_cc;
          local_b4 = (undefined4 *)0xf;
          local_b8 = (undefined1 *)0x0;
          local_c8 = local_c8 & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x24,0,0xffffffff);
          puVar3 = (undefined2 *)FUN_00b5bc20(local_58,local_14);
          local_8._0_1_ = 1;
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (undefined4 *)0xb5a47e;
            FUN_004dd294();
          }
          local_b4 = (undefined4 *)0xffffffff;
          local_b8 = (undefined1 *)0x0;
          uStack_c0 = 0xb5a48e;
          pcStack_bc = (char *)puVar3;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_40) {
            local_b4 = (undefined4 *)local_54;
                    /* WARNING: Subroutine does not return */
            local_b8 = &UNK_00b5a4a1;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_b4 = (undefined4 *)0xb5a3d9;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = (undefined4 *)0xb5a3e3;
          FUN_004dd294();
        }
        local_b4 = (undefined4 *)0xffffffff;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = (char *)local_38;
        uStack_c0 = 0xb5a3f6;
        FUN_004095b0();
      }
      local_b4 = (undefined4 *)local_38;
      local_b8 = (undefined1 *)0xb5a4b3;
      FUN_00b82530();
      local_5c = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_b4 = (undefined4 *)0xb5a4c6;
        FUN_004dd294();
      }
      if ((iVar1 == local_5c) || (local_24 == 0)) {
        local_6c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_b4 = (undefined4 *)0xb5a50f;
          FUN_004dd294();
        }
        if ((iVar1 != local_6c) && (local_24 == 0)) {
          if (iVar5 == 0) {
            local_b4 = (undefined4 *)0xb5a52b;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (undefined4 *)0xb5a535;
            FUN_004dd294();
          }
          local_3c = (undefined1 *)&uStack_cc;
          local_b4 = (undefined4 *)0xf;
          local_b8 = (undefined1 *)0x0;
          local_c8 = local_c8 & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x40,0,0xffffffff);
          puVar3 = (undefined2 *)FUN_00b5bc20(local_58,local_14);
          local_8._0_1_ = 2;
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (undefined4 *)0xb5a57f;
            FUN_004dd294();
          }
          local_b4 = (undefined4 *)0xffffffff;
          local_b8 = (undefined1 *)0x0;
          uStack_c0 = 0xb5a58f;
          pcStack_bc = (char *)puVar3;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_40) {
            local_b4 = (undefined4 *)local_54;
                    /* WARNING: Subroutine does not return */
            local_b8 = &UNK_00b5a5a2;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_b4 = (undefined4 *)0xb5a4da;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = (undefined4 *)0xb5a4e4;
          FUN_004dd294();
        }
        local_b4 = (undefined4 *)0xffffffff;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = (char *)local_38;
        uStack_c0 = 0xb5a4f7;
        FUN_004095b0();
      }
      local_64 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_b4 = (undefined4 *)0xb5a5bb;
        FUN_004dd294();
      }
      if (iVar1 != local_64) {
        if (iVar5 == 0) {
          local_b4 = (undefined4 *)0xb5a5cd;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = (undefined4 *)0xb5a5d7;
          FUN_004dd294();
        }
        local_b4 = (undefined4 *)0x3;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_a4;
        uStack_c0 = 0xb5a5ed;
        iVar4 = FUN_006030b0();
        local_8._0_1_ = 3;
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = (undefined4 *)0xb5a5fd;
          FUN_004dd294();
        }
        local_b4 = (undefined4 *)0x3;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_58;
        uStack_c0 = 0xb5a610;
        iVar5 = FUN_006030b0();
        local_8._0_1_ = 4;
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          local_b4 = (undefined4 *)(iVar4 + 4);
        }
        else {
          local_b4 = *(undefined4 **)(iVar4 + 4);
        }
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          local_b8 = (undefined1 *)(iVar5 + 4);
        }
        else {
          local_b8 = *(undefined1 **)(iVar5 + 4);
        }
        pcStack_bc = "%s";
        uStack_c0 = local_14;
        uStack_c4 = 3;
        local_c8 = local_18;
        uStack_cc = 0xb5a649;
        FUN_00b627d0();
        if (0xf < local_40) {
          local_b4 = (undefined4 *)local_54;
                    /* WARNING: Subroutine does not return */
          local_b8 = &UNK_00b5a65a;
          FUN_004013b0();
        }
        local_40 = 0xf;
        local_44 = 0;
        local_54 = local_54 & 0xffffff00;
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_8c) {
          local_b4 = (undefined4 *)local_a0;
                    /* WARNING: Subroutine does not return */
          local_b8 = &UNK_00b5a687;
          FUN_004013b0();
        }
      }
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if (local_20 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_b4 = (undefined4 *)local_34;
                    /* WARNING: Subroutine does not return */
  local_b8 = &UNK_00b5a6a3;
  FUN_004013b0();
}



// --- FUN_00b5a6c0 @ 00b5a6c0 (233 bytes) ---

uint __thiscall FUN_00b5a6c0(undefined4 param_1,short param_2)

{
  uint uVar1;
  char cStack00000007;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3480f;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_RainbowEvent.ini",0x1c);
  local_8 = 0;
  uVar1 = FUN_00b5a810((int)param_2,local_2c,param_1,FUN_00b5a100,0);
  cStack00000007 = (char)uVar1;
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  if (cStack00000007 != '\0') {
    local_30 = 0xf;
    local_34 = 0;
    local_44 = local_44 & 0xffffff00;
    FUN_004096a0(".\\data\\Translate\\T_RainbowEvent.ini",0x23);
    local_8 = 1;
    uVar1 = FUN_00b6cca0((int)param_2,local_48,param_1,FUN_00b5a2d0,0);
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
    ExceptionList = local_10;
    return uVar1;
  }
  ExceptionList = local_10;
  return uVar1 & 0xffffff00;
}



// --- FUN_00b5a7b0 @ 00b5a7b0 (84 bytes) ---

void __fastcall FUN_00b5a7b0(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0xf;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0xf;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}



// --- FUN_00b5a810 @ 00b5a810 (1246 bytes) ---

undefined4
FUN_00b5a810(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 local_e4 [12];
  undefined1 local_d8 [4];
  undefined4 local_d4;
  uint local_c0;
  undefined **local_bc [3];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined **local_8c;
  int local_88;
  code *local_84;
  char *local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  int *local_34;
  int local_30;
  uint local_2c;
  undefined1 local_28 [4];
  char *local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar7 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34eec;
  local_10 = ExceptionList;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar3 = param_2 + 4;
  }
  else {
    iVar3 = *(int *)(param_2 + 4);
  }
  puVar5 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_18 = puVar5;
  FUN_004fe0f0(iVar3,0,0x8000);
  local_8 = 0;
  cVar1 = (*(code *)local_8c[1])();
  if (cVar1 == '\0') {
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] Open %s is fail.";
    param_5 = 0x39;
  }
  else {
    uVar2 = FUN_004fddf0();
    if (uVar2 != 0) {
      local_24 = (char *)0x0;
      local_20 = (char *)0x0;
      local_1c = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      FUN_00a0b6a0(uVar2 + 1,local_14);
      if ((local_24 == (char *)0x0) || ((uint)((int)local_20 - (int)local_24) <= uVar2)) {
        FUN_004dd294();
      }
      local_24[uVar2] = '\0';
      uVar9 = 0;
      local_2c = CONCAT31(local_2c._1_3_,0x2c);
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      local_30 = 1;
      iVar3 = (*local_84)(&local_8c,local_24,uVar2,&local_30,1);
      local_88 = local_88 + iVar3;
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      if (*local_24 != 'V') {
        if (local_20 == local_24) {
          FUN_004dd294();
        }
        local_2c = CONCAT31(local_2c._1_3_,*local_24);
        uVar9 = 1;
      }
      local_14[0] = 0x5c;
      iVar3 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar3 = FUN_006030b0(local_d8,iVar3 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x14),"C_TextLimit.ini",0xf);
      uVar4 = param_1;
      if (iVar3 != 0) {
        uVar4 = 0x3b6;
      }
      FUN_00b3cec0(uVar4,local_28,uVar9,local_2c);
      if (0xf < local_c0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d4);
      }
      if (local_b0 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = local_ac - local_b0 >> 2;
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_54);
      cVar1 = (**(code **)(*local_34 + 4))(local_54);
      if (cVar1 == '\0') {
        ppppuVar8 = (undefined4 ****)local_50[0];
        if (local_3c < 0x10) {
          ppppuVar8 = local_50;
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(iVar7 + 0x18)) {
          puVar5 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar5,ppppuVar8);
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_24 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        local_24 = (char *)0x0;
        local_20 = (char *)0x0;
        local_1c = 0;
      }
      else {
        FUN_00b75cd0(&local_2c);
        uVar2 = iVar3 - 2;
        if (uVar2 % local_2c == 0) {
          local_18 = (undefined4 *)0x0;
          if (0 < (int)uVar2) {
            param_3 = local_34 + 1;
            do {
              local_30 = FUN_00401370(0x70);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b5a7b0();
              }
              local_8._0_1_ = 5;
              (*(code *)param_4)(local_bc,&param_1,piVar6);
              local_38 = param_1;
              local_34 = piVar6;
              iVar7 = FUN_00b64a70(local_e4,&local_38);
              if (*(char *)(iVar7 + 8) == '\0') {
                local_5c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_58 = 0x6b;
                uVar9 = FUN_00403d50(param_1);
                FUN_00b440d0(&local_5c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar9);
                if (piVar6 != (int *)0x0) {
                  FUN_00b293a0();
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(piVar6);
                }
              }
              local_18 = (undefined4 *)((int)local_18 + local_2c);
            } while ((int)local_18 < (int)uVar2);
          }
          if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50[0]);
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_bc[0] = &PTR_FUN_00cc21ec;
          if (local_b0 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_b0);
          }
          local_b0 = 0;
          local_ac = 0;
          local_a8 = 0;
          FUN_00b82090();
          if (local_24 == (char *)0x0) {
            local_24 = (char *)0x0;
            local_20 = (char *)0x0;
            local_1c = 0;
            local_8 = 0xffffffff;
            local_8c = &PTR_FUN_00c5fa6c;
            FUN_004db3a0();
            ExceptionList = local_10;
            return 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(iVar7 + 0x18)) {
          puVar5 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x62;
        FUN_00b440d0(&param_4,0,&DAT_00cc2298,puVar5,local_2c);
        FUN_006703d0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        FUN_006b4ab0();
      }
      goto LAB_00b5a8b0;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b5a8b0:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b5ad10 @ 00b5ad10 (104 bytes) ---

bool __thiscall FUN_00b5ad10(int param_1,int param_2)

{
  int iVar1;
  char *_Str;
  long lVar2;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_8;
  
  iVar1 = FUN_006030b0(local_20,2,0xffffffff);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    _Str = (char *)(iVar1 + 4);
  }
  else {
    _Str = *(char **)(iVar1 + 4);
  }
  lVar2 = _atol(_Str);
  *(long *)(param_1 + 0x3c) = lVar2;
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc18f0,3);
  return iVar1 == 0;
}



// --- FUN_00b5ad80 @ 00b5ad80 (685 bytes) ---

void FUN_00b5ad80(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  short *psVar4;
  short sVar5;
  undefined4 *puVar6;
  undefined4 ****ppppuVar7;
  int iVar8;
  char *_Str;
  uint uVar9;
  uint *puVar10;
  undefined1 local_50 [4];
  undefined4 ***local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  uint *local_30;
  uint *local_2c;
  undefined4 local_28;
  undefined1 local_24 [8];
  uint local_1c;
  undefined1 local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar6 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34830;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b75cd0(param_3);
  *param_2 = *puVar6;
  FUN_00b82530(puVar6 + 1);
  FUN_00b3cab0(puVar6 + 8);
  FUN_00b3cab0((int)puVar6 + 0x22);
  local_38 = 0xf;
  local_3c = 0;
  local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
  local_8 = 0;
  FUN_00b82530(local_50);
  local_30 = (uint *)0x0;
  local_2c = (uint *)0x0;
  local_28 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  ppppuVar7 = (undefined4 ****)local_4c[0];
  if (local_38 < 0x10) {
    ppppuVar7 = local_4c;
  }
  FUN_00b44480(ppppuVar7,0x3b,local_34);
  param_3 = (undefined4 *)0x0;
  while ((local_30 != (uint *)0x0 && (param_3 < (uint)(((int)local_2c - (int)local_30) / 0x1c)))) {
    iVar8 = FUN_008384f0(param_3);
    if (*(uint *)(iVar8 + 0x18) < 0x10) {
      _Str = (char *)(iVar8 + 4);
    }
    else {
      _Str = *(char **)(iVar8 + 4);
    }
    uVar9 = _atol(_Str);
    local_1c = uVar9 & 0xffff;
    uVar2 = puVar6[10];
    if ((uVar2 == 0) ||
       ((uint)((int)(puVar6[0xc] - uVar2) >> 1) <= (uint)((int)(puVar6[0xb] - uVar2) >> 1))) {
      uVar9 = puVar6[0xb];
      if (uVar9 < uVar2) {
        FUN_004dd294();
      }
      FUN_005fce90(local_18,puVar6 + 9,uVar9,&local_1c);
      param_3 = (undefined4 *)((int)param_3 + 1);
    }
    else {
      puVar3 = (undefined2 *)puVar6[0xb];
      *puVar3 = (short)uVar9;
      param_3 = (undefined4 *)((int)param_3 + 1);
      puVar6[0xb] = puVar3 + 1;
    }
  }
  local_14 = 0;
  local_1c = 0x27;
  do {
    FUN_00b3cab0(&param_3);
    uVar2 = puVar6[0xe];
    if (uVar2 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = (int)(puVar6[0xf] - uVar2) >> 1;
    }
    sVar5 = (short)param_3;
    if ((uVar2 == 0) || ((uint)((int)(puVar6[0x10] - uVar2) >> 1) <= uVar9)) {
      uVar9 = puVar6[0xf];
      if (uVar9 < uVar2) {
        FUN_004dd294();
      }
      FUN_005fce90(local_24,puVar6 + 0xd,uVar9,&param_3);
    }
    else {
      psVar4 = (short *)puVar6[0xf];
      *psVar4 = (short)param_3;
      puVar6[0xf] = psVar4 + 1;
    }
    if (sVar5 != 0) {
      local_14 = local_14 + 1;
    }
    local_1c = local_1c - 1;
  } while (local_1c != 0);
  if (local_30 == (uint *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = ((int)local_2c - (int)local_30) / 0x1c;
  }
  if (local_14 != iVar8) {
    if (local_30 == (uint *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = ((int)local_2c - (int)local_30) / 0x1c;
    }
    FUN_00b481e0("EventSize WARNNING: ID[%ld] RoadStep[%d] != EventNum[%d]",*param_2,iVar8,local_14)
    ;
  }
  if (local_30 != (uint *)0x0) {
    if (local_30 != local_2c) {
      puVar10 = local_30 + 6;
      do {
        if (0xf < *puVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(puVar10[-5]);
        }
        *puVar10 = 0xf;
        puVar10[-1] = 0;
        *(undefined1 *)(puVar10 + -5) = 0;
        puVar1 = puVar10 + 1;
        puVar10 = puVar10 + 7;
      } while (puVar1 != local_2c);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_30 = (uint *)0x0;
  local_2c = (uint *)0x0;
  local_28 = 0;
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b5b040 @ 00b5b040 (127 bytes) ---

undefined4 __thiscall FUN_00b5b040(undefined4 param_1,short param_2)

{
  undefined4 uVar1;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34842;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_RainbowRoad.ini",0x1b);
  local_8 = 0;
  uVar1 = FUN_00b5b120((int)param_2,local_2c,param_1,FUN_00b5ad80,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00b5b0d0 @ 00b5b0d0 (74 bytes) ---

void __fastcall FUN_00b5b0d0(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}



