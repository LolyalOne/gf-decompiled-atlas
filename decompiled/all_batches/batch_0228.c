// === GrandFantasia.exe FULL DECOMPILE batch_0228.c (funcs 9081..9120 / 52225) ===

// --- FUN_00633e20 @ 00633e20 (1 bytes) ---

void FUN_00633e20(void)

{
  return;
}



// --- FUN_00633e30 @ 00633e30 (1 bytes) ---

void FUN_00633e30(void)

{
  return;
}



// --- FUN_00633e40 @ 00633e40 (1 bytes) ---

void FUN_00633e40(void)

{
  return;
}



// --- FUN_00633e50 @ 00633e50 (1 bytes) ---

void FUN_00633e50(void)

{
  return;
}



// --- FUN_00633e70 @ 00633e70 (1 bytes) ---

void FUN_00633e70(void)

{
  return;
}



// --- FUN_00633ee0 @ 00633ee0 (121 bytes) ---

void __fastcall FUN_00633ee0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa9cb;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x1c,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00aff5e0(1);
    }
    local_8 = 0xffffffff;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a33460(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00633f70 @ 00633f70 (82 bytes) ---

void FUN_00633f70(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_00646400(param_1,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00633fd0 @ 00633fd0 (88 bytes) ---

void FUN_00633fd0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x20);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_0064ee10(param_1,param_2,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634030 @ 00634030 (92 bytes) ---

void FUN_00634030(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x28);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_006453d0(param_1,0,0,param_2,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634090 @ 00634090 (82 bytes) ---

void FUN_00634090(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_00645930(param_1,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_006340f0 @ 006340f0 (96 bytes) ---

void FUN_006340f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x24);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_0064af20(param_1,param_2,param_3,param_4,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634150 @ 00634150 (90 bytes) ---

void FUN_00634150(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x20);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_00645a70(param_1,param_2,param_3,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_006341b0 @ 006341b0 (82 bytes) ---

void FUN_006341b0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_00647aa0(param_1,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634210 @ 00634210 (90 bytes) ---

void FUN_00634210(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x20);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_00647d50(param_1,param_2,param_3,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634270 @ 00634270 (90 bytes) ---

void FUN_00634270(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x20);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_00647bb0(param_1,param_2,param_3,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_006342d0 @ 006342d0 (95 bytes) ---

void FUN_006342d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x18);
  if ((iVar1 != 0) && (iVar1 = FUN_00644d80(param_1,param_2,param_3,1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634330 @ 00634330 (104 bytes) ---

void FUN_00634330(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x24);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_00648990(param_1,param_2,param_3,param_4,param_5,param_6,1),
     piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_006343a0 @ 006343a0 (114 bytes) ---

void FUN_006343a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x30);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_0064aae0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634420 @ 00634420 (82 bytes) ---

void FUN_00634420(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_0064ace0(param_1,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634480 @ 00634480 (82 bytes) ---

void FUN_00634480(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_0064ae00(param_1,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_006344e0 @ 006344e0 (77 bytes) ---

void FUN_006344e0(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_0064ace0(0x17,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634530 @ 00634530 (82 bytes) ---

void FUN_00634530(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_0064e5e0(param_1,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634590 @ 00634590 (92 bytes) ---

void FUN_00634590(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x24);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_00645ed0(param_1,param_2,param_3,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634640 @ 00634640 (82 bytes) ---

void FUN_00634640(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_00645d90(param_1,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_006346a0 @ 006346a0 (90 bytes) ---

void FUN_006346a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x20);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_00648ca0(param_1,param_2,param_3,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634700 @ 00634700 (98 bytes) ---

void FUN_00634700(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x24);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_00652890(param_1,param_2,param_3,param_4,param_5,1), piVar2 != (int *)0x0)
     ) {
    FUN_00a33460(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a33460(0);
  return;
}



// --- FUN_00634770 @ 00634770 (88 bytes) ---

void FUN_00634770(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_00648710(param_1,param_2,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_006347d0 @ 006347d0 (82 bytes) ---

void FUN_006347d0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_00649280(param_1,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634830 @ 00634830 (90 bytes) ---

void FUN_00634830(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x24);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_00652160(param_1,param_2,param_3,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634890 @ 00634890 (98 bytes) ---

void FUN_00634890(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x24);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_00646730(param_1,param_2,param_3,param_4,param_5,1), piVar2 != (int *)0x0)
     ) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634900 @ 00634900 (88 bytes) ---

void FUN_00634900(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x20);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_00646bf0(param_1,param_2,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634960 @ 00634960 (75 bytes) ---

void FUN_00634960(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x18);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_00649390(1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_006349b0 @ 006349b0 (90 bytes) ---

void FUN_006349b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x2c);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_00646a40(param_1,param_2,param_3,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634a10 @ 00634a10 (82 bytes) ---

void FUN_00634a10(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_006468f0(param_1,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634ac0 @ 00634ac0 (75 bytes) ---

void FUN_00634ac0(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x18);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_006494c0(1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634b10 @ 00634b10 (82 bytes) ---

void FUN_00634b10(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_00646620(param_1,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634b70 @ 00634b70 (82 bytes) ---

void FUN_00634b70(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_00646510(param_1,1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634bd0 @ 00634bd0 (95 bytes) ---

void FUN_00634bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x14);
  if ((iVar1 != 0) && (iVar1 = FUN_00646f90(param_1,param_2,param_3,1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634c30 @ 00634c30 (95 bytes) ---

void FUN_00634c30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x14);
  if ((iVar1 != 0) && (iVar1 = FUN_00647040(param_1,param_2,param_3,1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00634ce0 @ 00634ce0 (76 bytes) ---

void FUN_00634ce0(void)

{
  int iVar1;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x10);
  if ((iVar1 != 0) && (iVar1 = FUN_00646f10(1), iVar1 != 0)) {
    FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    return;
  }
  FUN_00a333f0(0);
  return;
}



