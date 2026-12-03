// === GrandFantasia.exe FULL DECOMPILE batch_0232.c (funcs 9241..9280 / 52225) ===

// --- FUN_00637c40 @ 00637c40 (82 bytes) ---

void FUN_00637c40(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_0064f210(param_1,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00637ca0 @ 00637ca0 (75 bytes) ---

void FUN_00637ca0(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x18);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_0064f320(1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00637cf0 @ 00637cf0 (82 bytes) ---

void FUN_00637cf0(void)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x18);
  if ((iVar1 != 0) && (iVar1 = FUN_0064f450(2,0xffffffff,0,1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00637d50 @ 00637d50 (82 bytes) ---

void FUN_00637d50(void)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x18);
  if ((iVar1 != 0) && (iVar1 = FUN_0064f450(3,0,0,1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00637db0 @ 00637db0 (91 bytes) ---

void FUN_00637db0(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x18);
  if ((iVar1 != 0) && (iVar1 = FUN_0064f450(2,param_1,0,1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00637e10 @ 00637e10 (91 bytes) ---

void FUN_00637e10(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x18);
  if ((iVar1 != 0) && (iVar1 = FUN_0064f450(1,param_1,0,1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00637e70 @ 00637e70 (91 bytes) ---

void FUN_00637e70(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x18);
  if ((iVar1 != 0) && (iVar1 = FUN_0064f450(4,param_1,param_2,1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00637ed0 @ 00637ed0 (91 bytes) ---

void FUN_00637ed0(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x18);
  if ((iVar1 != 0) && (iVar1 = FUN_0064f450(5,param_1,0,1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00637f30 @ 00637f30 (95 bytes) ---

void FUN_00637f30(void)

{
  int iVar1;
  DWORD DVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 != 0) {
    uVar4 = 1;
    uVar3 = 0;
    DVar2 = GetTickCount();
    iVar1 = FUN_0064f5a0(0xff,DVar2,uVar3,uVar4);
    if (iVar1 != 0) {
      FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
      return;
    }
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00637f90 @ 00637f90 (95 bytes) ---

void FUN_00637f90(void)

{
  int iVar1;
  DWORD DVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 != 0) {
    uVar4 = 1;
    uVar3 = 0;
    DVar2 = GetTickCount();
    iVar1 = FUN_0064f5a0(0xfe,DVar2,uVar3,uVar4);
    if (iVar1 != 0) {
      FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
      return;
    }
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00637ff0 @ 00637ff0 (92 bytes) ---

void FUN_00637ff0(void)

{
  int iVar1;
  DWORD DVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 != 0) {
    uVar4 = 1;
    uVar3 = 0;
    DVar2 = GetTickCount();
    iVar1 = FUN_0064f5a0(0,DVar2,uVar3,uVar4);
    if (iVar1 != 0) {
      FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
      return;
    }
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638050 @ 00638050 (99 bytes) ---

void FUN_00638050(undefined4 param_1)

{
  int iVar1;
  DWORD DVar2;
  undefined4 uVar3;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 != 0) {
    uVar3 = 1;
    DVar2 = GetTickCount();
    iVar1 = FUN_0064f5a0(1,DVar2,param_1,uVar3);
    if (iVar1 != 0) {
      FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
      return;
    }
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_006380c0 @ 006380c0 (82 bytes) ---

void FUN_006380c0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_0064f6e0(param_1,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638120 @ 00638120 (97 bytes) ---

void FUN_00638120(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (iVar1 = FUN_0064fa40(param_1,param_2,param_3,param_4,1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638190 @ 00638190 (79 bytes) ---

void FUN_00638190(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_0064fb40(0,0,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_006381e0 @ 006381e0 (95 bytes) ---

void FUN_006381e0(char param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_0064fb40(2 - (uint)(param_1 != '\0'),param_2,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638240 @ 00638240 (75 bytes) ---

void FUN_00638240(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x18);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_0064fce0(1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638290 @ 00638290 (98 bytes) ---

void FUN_00638290(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x24);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_0064ffe0(param_1,param_2,param_3,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638300 @ 00638300 (92 bytes) ---

void FUN_00638300(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x24);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_006502d0(0,param_1,param_2,param_3,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638360 @ 00638360 (83 bytes) ---

void FUN_00638360(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x24);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_006502d0(1,0,0,0,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_006383c0 @ 006383c0 (82 bytes) ---

void FUN_006383c0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_006504c0(param_1,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638420 @ 00638420 (75 bytes) ---

void FUN_00638420(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x18);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_006505e0(1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638470 @ 00638470 (90 bytes) ---

void FUN_00638470(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x2c);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_00650710(param_1,param_2,param_3,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_006384d0 @ 006384d0 (90 bytes) ---

void FUN_006384d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x2c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_006509d0(1,param_1,param_2,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638530 @ 00638530 (90 bytes) ---

void FUN_00638530(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x2c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_006509d0(2,param_1,param_2,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638590 @ 00638590 (98 bytes) ---

void FUN_00638590(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x2c);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_00650a60(param_1,param_2,param_3,param_4,param_5,1), piVar2 != (int *)0x0)
     ) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638600 @ 00638600 (88 bytes) ---

void FUN_00638600(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x2c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_00650b10(param_1,param_2,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638660 @ 00638660 (90 bytes) ---

void FUN_00638660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x20);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_00650c00(param_1,param_2,param_3,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_006386c0 @ 006386c0 (82 bytes) ---

void FUN_006386c0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_00650d50(param_1,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638720 @ 00638720 (87 bytes) ---

void FUN_00638720(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x14);
  if ((iVar1 != 0) && (iVar1 = FUN_00650e60(param_1,1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638780 @ 00638780 (89 bytes) ---

void FUN_00638780(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x18);
  if ((iVar1 != 0) && (iVar1 = FUN_00650f00(param_1,param_2,1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_006387e0 @ 006387e0 (88 bytes) ---

void FUN_006387e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_00650ff0(param_1,param_2,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638840 @ 00638840 (75 bytes) ---

void FUN_00638840(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x18);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_00651110(1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638890 @ 00638890 (97 bytes) ---

void FUN_00638890(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (iVar1 = FUN_00651240(param_1,param_2,param_3,param_4,1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638900 @ 00638900 (76 bytes) ---

void FUN_00638900(void)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x10);
  if ((iVar1 != 0) && (iVar1 = FUN_00651340(1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638950 @ 00638950 (97 bytes) ---

void FUN_00638950(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x20);
  if ((iVar1 != 0) && (iVar1 = FUN_006514f0(0,param_1,param_2,param_3,1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_006389c0 @ 006389c0 (84 bytes) ---

void FUN_006389c0(void)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x20);
  if ((iVar1 != 0) && (iVar1 = FUN_006514f0(1,0,0,0,1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638a20 @ 00638a20 (84 bytes) ---

void FUN_00638a20(void)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x20);
  if ((iVar1 != 0) && (iVar1 = FUN_006514f0(4,0,0,0,1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638a80 @ 00638a80 (93 bytes) ---

void FUN_00638a80(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x20);
  if ((iVar1 != 0) && (iVar1 = FUN_006514f0(3,param_1,0,0,1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00638ae0 @ 00638ae0 (84 bytes) ---

void FUN_00638ae0(void)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x20);
  if ((iVar1 != 0) && (iVar1 = FUN_006514f0(2,0,0,0,1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



