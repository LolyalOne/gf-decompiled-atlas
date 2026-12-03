// === GrandFantasia.exe FULL DECOMPILE batch_0758.c (funcs 30281..30320 / 52225) ===

// --- FUN_00baa350 @ 00baa350 (43 bytes) ---

void __thiscall FUN_00baa350(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00a43960(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00baa380 @ 00baa380 (602 bytes) ---

int __thiscall
FUN_00baa380(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_58 [4];
  undefined4 uStack_54;
  uint uStack_40;
  uint uStack_34;
  undefined4 uStack_24;
  uint uStack_20;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36f58;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffff9c;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_00a429e0(param_5);
  iVar1 = *(int *)(param_1 + 4);
  uVar4 = 0;
  local_8 = 0;
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_1 + 0xc) - iVar1;
    iVar1 = iVar3 * -0x77777777;
    uVar4 = iVar3 / 0x3c;
  }
  if (param_4 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      iVar1 = (*(int *)(param_1 + 8) - iVar1) / 0x3c;
    }
    if (0x4444444U - iVar1 < param_4) {
      FUN_00a85ac0();
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      iVar1 = (*(int *)(param_1 + 8) - iVar1) / 0x3c;
    }
    if (uVar4 < iVar1 + param_4) {
      if (0x4444444 - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 != 0) {
        iVar1 = (*(int *)(param_1 + 8) - iVar1) / 0x3c;
      }
      if (uVar4 < iVar1 + param_4) {
        iVar1 = FUN_007af810();
        uVar4 = iVar1 + param_4;
      }
      iVar1 = FUN_009cac50(uVar4,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar2 = FUN_00a43960(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar2 = FUN_00ba9d90(uVar2,param_4,local_58);
      local_1c = local_1c & 0xffffff00;
      FUN_00a43960(param_3,*(undefined4 *)(param_1 + 8),uVar2,param_1,uVar2,local_1c);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 != 0) {
        iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x3c;
      }
      if (*(int *)(param_1 + 4) != 0) {
        FUN_00a43240(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,uVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar4 * 0x3c;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar3) * 0x3c;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      local_1c = *(uint *)(param_1 + 8);
      if ((uint)((int)(local_1c - param_3) / 0x3c) < param_4) {
        FUN_00baa350(param_3,local_1c,param_4 * 0x3c + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00ba9d90(*(undefined4 *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x3c
                     ,local_58);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x3c;
        local_8 = 0;
        iVar1 = FUN_00ba96d0(param_3,*(int *)(param_1 + 8) + param_4 * -0x3c,local_58);
      }
      else {
        iVar1 = local_1c + param_4 * -0x3c;
        uVar2 = FUN_00baa350(iVar1,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar2;
        FUN_00ba9cf0(param_3,iVar1,local_1c);
        iVar1 = FUN_00ba96d0(param_3,param_4 * 0x3c + param_3,local_58);
      }
    }
  }
  if (0xf < uStack_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(uStack_34);
  }
  uStack_20 = 0xf;
  uStack_24 = 0;
  uStack_34 = uStack_34 & 0xffffff00;
  if (0xf < uStack_40) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(uStack_54);
  }
  ExceptionList = pvStack_10;
  return iVar1;
}



// --- Catch_All@00baa547 @ 00baa547 (22 bytes) ---

void Catch_All_00baa547(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_00a43a10(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00baa5ff @ 00baa5ff (172 bytes) ---

void Catch_All_00baa5ff(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x3c;
  FUN_00a43a10(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  iVar1 = iVar1 * 0x10 - unaff_EDI;
  *(int *)(unaff_EBP + 0x14) = iVar1 * 4;
  uVar2 = FUN_00baa350(extraout_ECX + iVar1 * -4,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00ba9cf0();
  FUN_00ba96d0();
  if (0xf < *(uint *)(unaff_EBP + -0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x30));
  }
  *(undefined4 *)(unaff_EBP + -0x1c) = 0xf;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined1 *)(unaff_EBP + -0x30) = 0;
  if (0xf < *(uint *)(unaff_EBP + -0x3c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x50));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00baa6c0 @ 00baa6c0 (130 bytes) ---

undefined4 * __thiscall FUN_00baa6c0(undefined4 *param_1,undefined4 *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07dfb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = *param_2;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_004095b0(param_2 + 1,0,0xffffffff);
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  local_8 = 0;
  param_1[10] = param_2[10];
  FUN_00baa290(param_2 + 0xb);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00baa750 @ 00baa750 (96 bytes) ---

undefined4 * __fastcall FUN_00baa750(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c07dfb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00baa7b0 @ 00baa7b0 (176 bytes) ---

void __thiscall FUN_00baa7b0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0x3c + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0x3c;
      goto LAB_00baa814;
    }
  }
  iVar3 = 0;
LAB_00baa814:
  FUN_00baa380(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar3 * 0x3c;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00baa860 @ 00baa860 (94 bytes) ---

undefined4 * FUN_00baa860(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x3c;
    puVar2 = param_3 + -0xf;
    *puVar2 = *(undefined4 *)(param_2 + -0x3c);
    FUN_004095b0(param_2 + -0x38,0,0xffffffff);
    param_3[-7] = *(undefined4 *)(param_2 + -0x1c);
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    param_3[-5] = *(undefined4 *)(param_2 + -0x14);
    FUN_00a44030(param_2 + -0x10);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}



// --- FUN_00baa8c0 @ 00baa8c0 (162 bytes) ---

void __thiscall FUN_00baa8c0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x3c) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x3c))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00ba9b10(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x3c;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00baa7b0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00baa970 @ 00baa970 (80 bytes) ---

void FUN_00baa970(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      FUN_004095b0(param_3 + 1,0,0xffffffff);
      param_1[8] = param_3[8];
      param_1[9] = param_3[9];
      param_1[10] = param_3[10];
      FUN_00a44030(param_3 + 0xb);
      param_1 = param_1 + 0xf;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00baa9c0 @ 00baa9c0 (92 bytes) ---

int FUN_00baa9c0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_00baa860(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x3c) * -0x3c;
}



// --- FUN_00baaa20 @ 00baaa20 (89 bytes) ---

int FUN_00baaa20(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c36f81;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x3c) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_00baa6c0(param_1);
    }
    param_3 = param_3 + 0x3c;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@00baaa79 @ 00baaa79 (52 bytes) ---

int Catch_All_00baaa79(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x3c) {
    FUN_00a43f90();
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_00baaab0 @ 00baaab0 (44 bytes) ---

void FUN_00baaab0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00baa9c0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_00baaae0 @ 00baaae0 (91 bytes) ---

void FUN_00baaae0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c36fa1;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_00baa6c0(param_3);
    }
    param_1 = param_1 + 0x3c;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@00baab3b @ 00baab3b (50 bytes) ---

void Catch_All_00baab3b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x3c) {
    FUN_00a43f90();
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00baab70 @ 00baab70 (57 bytes) ---

int __thiscall FUN_00baab70(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00baaae0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0x3c;
}



// --- FUN_00baabb0 @ 00baabb0 (43 bytes) ---

void __thiscall FUN_00baabb0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00baaa20(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00baabe0 @ 00baabe0 (602 bytes) ---

void __thiscall
FUN_00baabe0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 local_58 [60];
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36fb8;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffff9c;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_00baa6c0(param_5);
  uVar4 = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar4 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0x3c;
  }
  if (param_4 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      iVar1 = (*(int *)(param_1 + 8) - iVar1) / 0x3c;
    }
    if (0x4444444U - iVar1 < param_4) {
      FUN_00a85ac0();
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      iVar1 = (*(int *)(param_1 + 8) - iVar1) / 0x3c;
    }
    if (uVar4 < iVar1 + param_4) {
      if (0x4444444 - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 != 0) {
        iVar1 = (*(int *)(param_1 + 8) - iVar1) / 0x3c;
      }
      if (uVar4 < iVar1 + param_4) {
        iVar1 = FUN_007af810();
        uVar4 = iVar1 + param_4;
      }
      iVar2 = FUN_009cac50(uVar4,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_00baaa20(*(undefined4 *)(param_1 + 4),param_3,iVar2,param_1,iVar2,local_1c);
      uVar3 = FUN_00baab70(uVar3,param_4,local_58);
      local_1c = local_1c & 0xffffff00;
      FUN_00baaa20(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 != 0) {
        iVar1 = (*(int *)(param_1 + 8) - iVar1) / 0x3c;
      }
      if (*(int *)(param_1 + 4) != 0) {
        FUN_00a44280(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar2 + uVar4 * 0x3c;
      *(uint *)(param_1 + 8) = iVar2 + (param_4 + iVar1) * 0x3c;
      *(int *)(param_1 + 4) = iVar2;
    }
    else {
      local_1c = *(uint *)(param_1 + 8);
      if ((uint)((int)(local_1c - param_3) / 0x3c) < param_4) {
        FUN_00baabb0(param_3,local_1c,param_4 * 0x3c + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00baab70(*(undefined4 *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x3c
                     ,local_58);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x3c;
        local_8 = 0;
        FUN_00baa970(param_3,*(int *)(param_1 + 8) + param_4 * -0x3c,local_58);
      }
      else {
        iVar1 = local_1c + param_4 * -0x3c;
        uVar3 = FUN_00baabb0(iVar1,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00baaab0(param_3,iVar1,local_1c);
        FUN_00baa970(param_3,param_4 * 0x3c + param_3,local_58);
      }
    }
  }
  FUN_00a43f90();
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@00baada7 @ 00baada7 (22 bytes) ---

void Catch_All_00baada7(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_00a442f0(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00baae5f @ 00baae5f (129 bytes) ---

void Catch_All_00baae5f(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x3c;
  FUN_00a442f0(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  iVar1 = iVar1 * 0x10 - unaff_EDI;
  *(int *)(unaff_EBP + 0x14) = iVar1 * 4;
  uVar2 = FUN_00baabb0(extraout_ECX + iVar1 * -4,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00baaab0();
  FUN_00baa970();
  FUN_00a43f90();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00baaee0 @ 00baaee0 (176 bytes) ---

void __thiscall FUN_00baaee0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0x3c + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0x3c;
      goto LAB_00baaf44;
    }
  }
  iVar3 = 0;
LAB_00baaf44:
  FUN_00baabe0(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar3 * 0x3c;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00baaf90 @ 00baaf90 (162 bytes) ---

void __thiscall FUN_00baaf90(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x3c) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x3c))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00baaae0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x3c;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00baaee0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00bab040 @ 00bab040 (3 bytes) ---

void FUN_00bab040(void)

{
  return;
}



// --- FUN_00bab050 @ 00bab050 (3 bytes) ---

void FUN_00bab050(void)

{
  return;
}



// --- FUN_00bab060 @ 00bab060 (40 bytes) ---

void FUN_00bab060(int param_1)

{
  FUN_00604210();
  FUN_00680270(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x12),
               *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  return;
}



// --- FUN_00bab090 @ 00bab090 (257 bytes) ---

void FUN_00bab090(int param_1)

{
  uint *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x1c) != '\0') {
    FUN_00604210();
    cVar2 = FUN_0067eb70();
    if (cVar2 == '\0') {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      uVar5 = (uint)*(ushort *)(param_1 + 0x10);
      uVar6 = *(undefined4 *)(param_1 + 0x18);
      uVar8 = 0;
      uVar7 = 0;
      uVar3 = FUN_00603a70(uVar5,uVar6,0,0);
      FUN_0068efb0(uVar3,uVar5,uVar6,uVar7,uVar8);
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined2 *)(param_1 + 0x10));
    if ((iVar4 != 0) && ((*(int *)(iVar4 + 0x90) < 6 || (9 < *(int *)(iVar4 + 0x90))))) {
      if (*(uint *)(iVar4 + 0x8c) < 0x10) {
        local_c = iVar4 + 0x78;
      }
      else {
        local_c = *(int *)(iVar4 + 0x78);
      }
      local_8 = *(undefined4 *)(param_1 + 0x14);
      local_10 = 0x8a;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x26,&local_10);
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar4 = FUN_00603a70();
  puVar1 = (uint *)(*(int *)(iVar4 + 0x1c) + 0x28c);
  *puVar1 = *puVar1 & 0xfff7ffff;
  return;
}



// --- FUN_00bab1a0 @ 00bab1a0 (278 bytes) ---

void FUN_00bab1a0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = *(undefined4 *)(param_1 + 0x18);
  local_c = *(undefined4 *)(param_1 + 0x1c);
  local_8 = 0;
  FUN_00604210();
  cVar1 = FUN_0067eb70();
  if (cVar1 == '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    uVar6 = *(undefined4 *)(param_1 + 0x10);
    uVar5 = (uint)*(ushort *)(param_1 + 0x14);
    puVar7 = &local_10;
    uVar2 = FUN_00603a70(uVar5,uVar6,puVar7);
    FUN_0068f060(uVar2,uVar5,uVar6,puVar7);
  }
  (**(code **)(*DAT_00d76b9c + 0x30))(0,(int)*(short *)(param_1 + 0x14));
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined2 *)(param_1 + 0x14));
  if (((iVar3 != 0) && (5 < *(int *)(iVar3 + 0x90))) && (*(int *)(iVar3 + 0x90) < 10)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar4 = FUN_00603a70();
    *(undefined1 *)(*(int *)(iVar4 + 0x1c) + 0x9c) = 1;
    local_14 = *(undefined4 *)(iVar3 + 0xd8);
    if (*(uint *)(iVar3 + 0x8c) < 0x10) {
      local_18 = iVar3 + 0x78;
    }
    else {
      local_18 = *(int *)(iVar3 + 0x78);
    }
    local_1c = 0x8a;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x26,&local_1c);
  }
  return;
}



// --- FUN_00bab2c0 @ 00bab2c0 (180 bytes) ---

void FUN_00bab2c0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603a70();
  iVar1 = param_1;
  (**(code **)(*piVar2 + 0x80))(*(undefined4 *)(param_1 + 0x10),0);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603a70();
  (**(code **)(*piVar2 + 0x84))(0x20);
  (**(code **)(*DAT_00d76b9c + 8))(0x20);
  local_8 = (uint)*(ushort *)(iVar1 + 0x46);
  local_c = (uint)*(ushort *)(iVar1 + 0x44);
  local_10 = 0x138;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x20,&local_10);
  param_1 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x20,&param_1);
  return;
}



// --- FUN_00bab380 @ 00bab380 (91 bytes) ---

void FUN_00bab380(int param_1)

{
  int iVar1;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603010(*(undefined4 *)(param_1 + 0x14));
  if ((iVar1 != 0) && (*(char *)(param_1 + 0x1c) != '\0')) {
    FUN_0068efb0(iVar1,*(undefined2 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  }
  return;
}



// --- FUN_00bab3e0 @ 00bab3e0 (325 bytes) ---

void FUN_00bab3e0(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  iVar1 = param_1;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar3 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar3 != (int *)0x0) {
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined2 *)(param_1 + 0x14));
    if (((iVar4 != 0) && (5 < *(int *)(iVar4 + 0x90))) && (*(int *)(iVar4 + 0x90) < 10)) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar5 = FUN_00603a70();
      if (*(int *)(param_1 + 0x10) == *(int *)(iVar5 + 4)) {
        FUN_005ef690();
        iVar5 = FUN_00603a70();
        *(undefined1 *)(*(int *)(iVar5 + 0x1c) + 0x9c) = 0;
      }
      FUN_00678910();
      (**(code **)(*piVar3 + 0x4c))(0,1);
      iVar5 = FUN_0062ec60();
      if (((iVar5 != 0) && (*(int *)(iVar4 + 0x24) != 0)) &&
         (cVar2 = FUN_00675060(*(int *)(iVar4 + 0x24)), cVar2 != '\0')) {
        FUN_00674c30();
      }
    }
    FUN_0068f010(piVar3,*(undefined2 *)(param_1 + 0x14),*(undefined1 *)(param_1 + 0x16));
    param_1 = iVar4;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar4 = FUN_00603a70();
  if (*(int *)(iVar1 + 0x10) == *(int *)(iVar4 + 4)) {
    local_c = (uint)*(ushort *)(iVar1 + 0x14);
    param_1 = CONCAT31(param_1._1_3_,*(undefined1 *)(iVar1 + 0x16));
    local_8 = param_1;
    local_10 = 0x8b;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x26,&local_10);
  }
  return;
}



// --- FUN_00bab530 @ 00bab530 (95 bytes) ---

void FUN_00bab530(int param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603010(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 != 0) {
    local_10 = *(undefined4 *)(param_1 + 0x28);
    local_c = *(undefined4 *)(param_1 + 0x2c);
    local_8 = 0;
    FUN_0068f060(iVar1,*(undefined2 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x24),&local_10);
  }
  return;
}



// --- FUN_00bab590 @ 00bab590 (93 bytes) ---

void FUN_00bab590(int param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603010(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 != 0) {
    local_10 = *(undefined4 *)(param_1 + 0x24);
    local_c = *(undefined4 *)(param_1 + 0x28);
    local_8 = 0;
    FUN_0068f060(iVar1,*(undefined2 *)(param_1 + 0x10),0,&local_10);
  }
  return;
}



// --- FUN_00bab5f0 @ 00bab5f0 (393 bytes) ---

void FUN_00bab5f0(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x14));
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar3 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x18));
  if (piVar3 == (int *)0x0) goto LAB_00bab753;
  if (piVar2 != (int *)0x0) {
    FUN_00604210();
    iVar4 = (**(code **)(*piVar3 + 4))();
    if (iVar4 == 0xf) {
      iVar4 = piVar3[1];
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar5 = FUN_00603a70();
      if (iVar4 == *(int *)(iVar5 + 4)) {
        FUN_0067e6e0(*(undefined4 *)(param_1 + 0x14),0);
        FUN_0067e6c0(*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x1c) != 0);
        goto LAB_00bab6f8;
      }
    }
    iVar4 = (**(code **)(*piVar2 + 4))();
    if (iVar4 == 0xf) {
      iVar4 = piVar2[1];
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar5 = FUN_00603a70();
      if (iVar4 == *(int *)(iVar5 + 4)) {
        FUN_0067e6e0(*(undefined4 *)(param_1 + 0x18),1);
      }
    }
  }
LAB_00bab6f8:
  iVar4 = piVar3[1];
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar5 = FUN_00603a70();
  if (iVar4 == *(int *)(iVar5 + 4)) {
    FUN_00604210();
    cVar1 = FUN_0067eb70();
    if (cVar1 != '\0') {
LAB_00bab753:
      if (piVar2 != (int *)0x0) {
        FUN_0067be60(*(undefined2 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
                     *(undefined4 *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x20));
      }
      return;
    }
  }
  FUN_0068f0d0(*(undefined2 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
               *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x1c),
               *(undefined2 *)(param_1 + 0x20));
  return;
}



// --- FUN_00bab780 @ 00bab780 (339 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00bab7dd) */

void FUN_00bab780(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = (int)param_1;
  piVar2 = (int *)FUN_00603010(*(undefined4 *)((int)param_1 + 0x14));
  if (piVar2 != (int *)0x0) {
    puVar4 = *(undefined4 **)(iVar1 + 0x24);
    if (*(undefined4 **)(iVar1 + 0x28) < puVar4) {
      FUN_004dd294();
    }
    while( true ) {
      param_1 = *(undefined4 **)(iVar1 + 0x28);
      if (param_1 < *(undefined4 **)(iVar1 + 0x24)) {
        FUN_004dd294();
      }
      if (puVar4 == param_1) break;
      if (*(undefined4 **)(iVar1 + 0x28) <= puVar4) {
        FUN_004dd294();
      }
      (**(code **)(*piVar2 + 0x50))((int)*(short *)(iVar1 + 0x1c),*puVar4);
      if (*(undefined4 **)(iVar1 + 0x28) <= puVar4) {
        FUN_004dd294();
      }
      puVar4 = puVar4 + 1;
    }
    local_c = *(undefined4 *)(iVar1 + 0x14);
    local_10 = 0x12;
    local_8 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_10);
    local_c = *(undefined4 *)(iVar1 + 0x14);
    local_10 = 0x12;
    local_8 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_10);
    local_c = *(undefined4 *)(iVar1 + 0x14);
    local_10 = 0x12;
    local_8 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_10);
    iVar3 = (**(code **)(*piVar2 + 4))();
    if (iVar3 == 0xf) {
      param_1 = (undefined4 *)&DAT_000003ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(1,&param_1);
    }
    FUN_0067c2c0(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x18),
                 *(undefined2 *)(iVar1 + 0x1c),iVar1 + 0x20,*(undefined2 *)(iVar1 + 0x30));
  }
  return;
}



// --- FUN_00bab8e0 @ 00bab8e0 (91 bytes) ---

void FUN_00bab8e0(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 4))();
    if ((uVar2 & 0x103) == 0x103) {
      FUN_00b90190(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
    }
  }
  return;
}



// --- FUN_00bab940 @ 00bab940 (446 bytes) ---

void FUN_00bab940(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_c;
  int local_8;
  
  iVar3 = FUN_00604210();
  if (*(short *)(param_1 + 0x10) == 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar4 = (int *)FUN_00603a70();
      (**(code **)(*piVar4 + 0x88))(0xffffffff);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar4 = (int *)FUN_00603a70();
      (**(code **)(*piVar4 + 0x80))(*(undefined4 *)(param_1 + 0x14),0);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar4 = (int *)FUN_00603a70();
      (**(code **)(*piVar4 + 0x84))(0xf0);
    }
    (**(code **)(*DAT_00d76b9c + 8))(0xf0);
    return;
  }
  iVar1 = iVar3 + 0x1590;
  if (iVar1 != param_1 + 0x18) {
    FUN_0062b400(&local_c,iVar1,**(undefined4 **)(iVar3 + 0x1594),iVar1,
                 *(undefined4 **)(iVar3 + 0x1594));
    FUN_0062a260(param_1 + 0x18);
  }
  if (*(short *)(param_1 + 0x10) == 1) {
    if (*(int *)(param_1 + 0x14) != 0) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar4 = (int *)FUN_00603a70();
      (**(code **)(*piVar4 + 0x88))(0xffffffff);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar4 = (int *)FUN_00603a70();
      (**(code **)(*piVar4 + 0x80))(*(undefined4 *)(param_1 + 0x14),0);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar4 = (int *)FUN_00603a70();
      (**(code **)(*piVar4 + 0x84))(0xf0);
    }
    cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xf1);
    if (cVar2 == '\0') {
      (**(code **)(*DAT_00d76b9c + 8))(0xf1);
    }
    local_c = 0x195;
    local_8 = param_1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf1,&local_c);
  }
  return;
}



// --- FUN_00babb00 @ 00babb00 (552 bytes) ---

void FUN_00babb00(undefined4 *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined1 *puStack_5c;
  undefined4 *puStack_58;
  undefined1 local_48 [8];
  int local_40;
  undefined2 local_34 [4];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [12];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36fe0;
  local_10 = ExceptionList;
  puStack_58 = (undefined4 *)0xbabb23;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  puStack_58 = *(undefined4 **)(*(int *)(iVar2 + 0x430) + 4);
  puStack_5c = (undefined1 *)0xbabb37;
  FUN_0062c2c0();
  puVar1 = (undefined1 *)param_1;
  *(int *)(*(int *)(iVar2 + 0x430) + 4) = *(int *)(iVar2 + 0x430);
  *(undefined4 *)(iVar2 + 0x434) = 0;
  *(undefined4 *)*(undefined4 *)(iVar2 + 0x430) = *(undefined4 *)(iVar2 + 0x430);
  *(int *)(*(int *)(iVar2 + 0x430) + 8) = *(int *)(iVar2 + 0x430);
  local_14 = 0;
  while( true ) {
    if (*(int *)(puVar1 + 0x18) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(puVar1 + 0x1c) - *(int *)(puVar1 + 0x18) >> 1;
    }
    uVar5 = local_14 & 0xffff;
    if (uVar3 <= uVar5) {
      puStack_58 = &param_1;
      param_1 = (undefined4 *)0x3ec;
      puStack_5c = (undefined1 *)0x20;
      puStack_60 = (undefined4 *)0xbabc4c;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      puStack_60 = &param_1;
      param_1 = (undefined4 *)0x3ec;
      uStack_64 = 0x21;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      param_1 = (undefined4 *)0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&param_1);
      param_1 = (undefined4 *)0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&param_1);
      param_1 = (undefined4 *)0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x7c,&param_1);
      param_1 = (undefined4 *)0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x7d,&param_1);
      param_1 = (undefined4 *)0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x7e,&param_1);
      param_1 = (undefined4 *)0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x7f,&param_1);
      param_1 = (undefined4 *)0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x93,&param_1);
      local_14 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf0,&local_14);
      ExceptionList = local_10;
      return;
    }
    if ((*(int *)(puVar1 + 0x28) == 0) ||
       ((uint)(*(int *)(puVar1 + 0x2c) - *(int *)(puVar1 + 0x28) >> 4) <= uVar5)) {
      puStack_58 = (undefined4 *)0xbabb89;
      FUN_004dd294();
    }
    param_1 = &uStack_64;
    FUN_0062b5e0(uVar5 * 0x10 + *(int *)(puVar1 + 0x28));
    if ((*(int *)(puVar1 + 0x18) == 0) ||
       ((uint)(*(int *)(puVar1 + 0x1c) - *(int *)(puVar1 + 0x18) >> 1) <= uVar5)) {
      FUN_004dd294();
    }
    puVar4 = (undefined2 *)
             FUN_00ab91e0(local_48,*(undefined2 *)(*(int *)(puVar1 + 0x18) + uVar5 * 2));
    local_34[0] = *puVar4;
    puStack_58 = (undefined4 *)(puVar4 + 2);
    local_8 = 0;
    puStack_5c = (undefined1 *)0xbabbe5;
    FUN_0062b5e0();
    puStack_58 = (undefined4 *)local_34;
    puStack_5c = local_20;
    local_8 = CONCAT31(local_8._1_3_,1);
    puStack_60 = (undefined4 *)0xbabbf8;
    FUN_0062ce00();
    if (local_2c != 0) break;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_8 = 0xffffffff;
    if (local_40 != 0) {
      puStack_58 = (undefined4 *)local_40;
                    /* WARNING: Subroutine does not return */
      puStack_5c = &UNK_00babc25;
      FUN_004013b0();
    }
    local_14 = local_14 + 1;
  }
  puStack_58 = (undefined4 *)local_2c;
                    /* WARNING: Subroutine does not return */
  puStack_5c = &UNK_00babc05;
  FUN_004013b0();
}



// --- FUN_00babd30 @ 00babd30 (649 bytes) ---

void FUN_00babd30(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined2 *puVar4;
  ushort *puVar5;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int *piStack_68;
  undefined4 *puStack_64;
  undefined1 local_54 [8];
  int local_4c;
  undefined2 local_40 [4];
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_24;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c37002;
  local_10 = ExceptionList;
  puStack_64 = (undefined4 *)0xbabd53;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  iVar1 = (int)param_1;
  puVar4 = (undefined2 *)((int)param_1 + 0x10);
  piStack_68 = &local_18;
  puStack_6c = (undefined4 *)0xbabd6b;
  puStack_64 = (undefined4 *)puVar4;
  FUN_00682340();
  local_24 = *(int *)(iVar3 + 0x430);
  if ((local_18 == 0) || (local_18 != iVar3 + 0x42c)) {
    puStack_64 = (undefined4 *)0xbabd83;
    FUN_004dd294();
  }
  if (local_14 == local_24) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    puStack_64 = (undefined4 *)(iVar1 + 0x12);
    local_8 = 0;
    piStack_68 = (int *)0xbabda9;
    FUN_005fda40();
    param_1 = &uStack_70;
    FUN_0062b5e0(local_20);
    puVar4 = (undefined2 *)FUN_00ab91e0(local_54,*puVar4);
    local_40[0] = *puVar4;
    puStack_64 = (undefined4 *)(puVar4 + 2);
    local_8._0_1_ = 1;
    piStack_68 = (int *)0xbabde1;
    FUN_0062b5e0();
    puStack_64 = (undefined4 *)local_40;
    piStack_68 = (int *)local_2c;
    local_8 = CONCAT31(local_8._1_3_,2);
    puStack_6c = (undefined4 *)0xbabdf4;
    FUN_0062ce00();
    if (local_38 != 0) {
      puStack_64 = (undefined4 *)local_38;
                    /* WARNING: Subroutine does not return */
      piStack_68 = (int *)&UNK_00babe03;
      FUN_004013b0();
    }
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    if (local_4c != 0) {
      puStack_64 = (undefined4 *)local_4c;
                    /* WARNING: Subroutine does not return */
      piStack_68 = (int *)&UNK_00babe1c;
      FUN_004013b0();
    }
    local_8 = 0xffffffff;
    if (local_1c != 0) {
      puStack_64 = (undefined4 *)local_1c;
                    /* WARNING: Subroutine does not return */
      piStack_68 = (int *)&UNK_00babe33;
      FUN_004013b0();
    }
  }
  else {
    puStack_64 = (undefined4 *)(iVar1 + 0x12);
    puStack_6c = (undefined4 *)0xbabe44;
    piStack_68 = (int *)puVar4;
    FUN_0062d1d0();
    piStack_68 = (int *)0xbabe4b;
    FUN_005fda40();
  }
  puVar5 = (ushort *)(iVar1 + 0x12);
  puStack_64 = &param_1;
  param_1 = (undefined4 *)0x3ec;
  piStack_68 = (int *)0x20;
  puStack_6c = (undefined4 *)0xbabe66;
  (**(code **)(*DAT_00d76b9c + 0x10))();
  puStack_6c = &param_1;
  param_1 = (undefined4 *)0x3ec;
  uStack_70 = 0x21;
  (**(code **)(*DAT_00d76b9c + 0x10))();
  cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0xca);
  if (cVar2 != '\0') {
    param_1 = (undefined4 *)0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xca,&param_1);
  }
  local_24 = (uint)*puVar5;
  local_28 = 0x89;
  (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_28);
  local_24 = (uint)*puVar5;
  local_28 = 0x89;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_28);
  local_24 = (uint)*puVar5;
  local_28 = 0x89;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7c,&local_28);
  local_24 = (uint)*puVar5;
  local_28 = 0x89;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7d,&local_28);
  local_24 = (uint)*puVar5;
  local_28 = 0x89;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7e,&local_28);
  local_24 = (uint)*puVar5;
  local_28 = 0x89;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7f,&local_28);
  local_24 = (uint)*puVar5;
  local_28 = 0x89;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x93,&local_28);
  local_14 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xf0,&local_14);
  FUN_00604210();
  FUN_0067ff70();
  (**(code **)(*DAT_00d76b9c + 0x80))(0x12);
  ExceptionList = local_10;
  return;
}



// --- FUN_00babfd0 @ 00babfd0 (109 bytes) ---

void FUN_00babfd0(void)

{
  undefined4 local_8;
  
  local_8 = 0x8c;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x26,&local_8);
  local_8 = 0x6e;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_8);
  (**(code **)(*DAT_00d76b9c + 0x84))(0x26);
  local_8 = 0x6e;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_8);
  return;
}



