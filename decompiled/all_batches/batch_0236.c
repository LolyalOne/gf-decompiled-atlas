// === GrandFantasia.exe FULL DECOMPILE batch_0236.c (funcs 9401..9440 / 52225) ===

// --- FUN_0063d2b0 @ 0063d2b0 (153 bytes) ---

void __thiscall
FUN_0063d2b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb34e;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x44,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_006627c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,1
                                  );
    }
    local_8 = 0xffffffff;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a333f0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0063d350 @ 0063d350 (152 bytes) ---

void __thiscall
FUN_0063d350(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb363;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00604210(param_1);
  *(undefined1 *)(iVar1 + 0x159c) = 1;
  if (DAT_00d758e0 != 0) {
    iVar1 = FUN_00401370(0x5c);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00662af0(param_2,param_3,param_4,param_5,param_6,1);
    }
    local_8 = 0xffffffff;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a333f0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0063d3f0 @ 0063d3f0 (208 bytes) ---

void __thiscall
FUN_0063d3f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 param_21)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb378;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x13c,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00661730(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                                   param_10,param_11,param_12,param_13,param_14,param_15,param_16,
                                   param_17,param_19,param_20,param_21,param_18,1);
    }
    local_8 = 0xffffffff;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a333f0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0063d4c0 @ 0063d4c0 (132 bytes) ---

void __thiscall
FUN_0063d4c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb38d;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x4c,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00661ff0(param_2,param_3,param_4,1);
    }
    local_8 = 0xffffffff;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a333f0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0063d550 @ 0063d550 (132 bytes) ---

void __thiscall
FUN_0063d550(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb3a2;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x4c,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00662360(param_2,param_3,param_4,1);
    }
    local_8 = 0xffffffff;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a333f0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0063d5e0 @ 0063d5e0 (132 bytes) ---

void __thiscall
FUN_0063d5e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb3b7;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x4c,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00662460(param_2,param_3,param_4,1);
    }
    local_8 = 0xffffffff;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a333f0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0063d670 @ 0063d670 (123 bytes) ---

void __fastcall FUN_0063d670(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb3cc;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x2c,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00662580(1,1);
    }
    local_8 = 0xffffffff;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a333f0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0063d6f0 @ 0063d6f0 (123 bytes) ---

void __fastcall FUN_0063d6f0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb3e1;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x2c,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00662580(2,1);
    }
    local_8 = 0xffffffff;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a333f0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0063d770 @ 0063d770 (123 bytes) ---

void __fastcall FUN_0063d770(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb3f6;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x2c,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00662580(7,1);
    }
    local_8 = 0xffffffff;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a333f0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0063d7f0 @ 0063d7f0 (137 bytes) ---

void __thiscall
FUN_0063d7f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb40b;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x4c,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00662e90(param_2,param_3,param_4,param_5,1);
    }
    local_8 = 0xffffffff;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a333f0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0063d880 @ 0063d880 (137 bytes) ---

void __thiscall
FUN_0063d880(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb420;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x4c,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_006631b0(param_2,param_3,param_4,param_5,1);
    }
    local_8 = 0xffffffff;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a333f0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0063d910 @ 0063d910 (129 bytes) ---

void __thiscall FUN_0063d910(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb435;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x48,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_006634d0(param_2,param_3,1);
    }
    local_8 = 0xffffffff;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a333f0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0063d9a0 @ 0063d9a0 (124 bytes) ---

void __thiscall FUN_0063d9a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb44a;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x20,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00663630(param_2,1);
    }
    local_8 = 0xffffffff;
    if (iVar1 != 0) {
      iVar1 = *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
    }
    FUN_00a333f0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0063da20 @ 0063da20 (124 bytes) ---

void __thiscall FUN_0063da20(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb45f;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x24,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00663850(param_2,1);
    }
    local_8 = 0xffffffff;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a333f0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0063daa0 @ 0063daa0 (126 bytes) ---

void __thiscall FUN_0063daa0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb474;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x2c,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00663ae0(3,param_2,1);
    }
    local_8 = 0xffffffff;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a333f0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0063db20 @ 0063db20 (126 bytes) ---

void __thiscall FUN_0063db20(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb489;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x2c,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00663ae0(4,param_2,1);
    }
    local_8 = 0xffffffff;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a333f0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0063dba0 @ 0063dba0 (126 bytes) ---

void __thiscall FUN_0063dba0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb49e;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x2c,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00663ae0(5,param_2,1);
    }
    local_8 = 0xffffffff;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a333f0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0063dc20 @ 0063dc20 (126 bytes) ---

void __thiscall FUN_0063dc20(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb4b3;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x2c,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00663ae0(6,param_2,1);
    }
    local_8 = 0xffffffff;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a333f0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0063dca0 @ 0063dca0 (35 bytes) ---

void __fastcall FUN_0063dca0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00c8e540;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_0063dcd0 @ 0063dcd0 (42 bytes) ---

void __thiscall FUN_0063dcd0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d761b8);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_0063dd10 @ 0063dd10 (35 bytes) ---

void __fastcall FUN_0063dd10(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00c8e558;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_0063dd40 @ 0063dd40 (42 bytes) ---

void __thiscall FUN_0063dd40(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d761bc);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_0063dd80 @ 0063dd80 (42 bytes) ---

void __thiscall FUN_0063dd80(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d761c0);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_0063ddc0 @ 0063ddc0 (42 bytes) ---

void __thiscall FUN_0063ddc0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d761c4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_0063de00 @ 0063de00 (42 bytes) ---

void __thiscall FUN_0063de00(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d761c8);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_0063de40 @ 0063de40 (42 bytes) ---

void __thiscall FUN_0063de40(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d761cc);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_0063de80 @ 0063de80 (42 bytes) ---

void __thiscall FUN_0063de80(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d761d0);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_0063dec0 @ 0063dec0 (42 bytes) ---

void __thiscall FUN_0063dec0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d761d4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_0063df00 @ 0063df00 (42 bytes) ---

void __thiscall FUN_0063df00(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d761d8);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_0063df40 @ 0063df40 (42 bytes) ---

void __thiscall FUN_0063df40(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d76180);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_0063df70 @ 0063df70 (7 bytes) ---

undefined2 FUN_0063df70(void)

{
  return DAT_00d76180;
}



// --- FUN_0063df80 @ 0063df80 (42 bytes) ---

void __thiscall FUN_0063df80(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d761dc);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_0063dfb0 @ 0063dfb0 (7 bytes) ---

undefined2 FUN_0063dfb0(void)

{
  return DAT_00d761dc;
}



// --- FUN_0063dfc0 @ 0063dfc0 (42 bytes) ---

void __thiscall FUN_0063dfc0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d761e0);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_0063e000 @ 0063e000 (35 bytes) ---

void __fastcall FUN_0063e000(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00c8e660;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_0063e030 @ 0063e030 (42 bytes) ---

void __thiscall FUN_0063e030(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d761e4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_0063e060 @ 0063e060 (7 bytes) ---

undefined2 FUN_0063e060(void)

{
  return DAT_00d761e4;
}



// --- FUN_0063e070 @ 0063e070 (42 bytes) ---

void __thiscall FUN_0063e070(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d761e8);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_0063e0b0 @ 0063e0b0 (42 bytes) ---

void __thiscall FUN_0063e0b0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d761ec);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_0063e0e0 @ 0063e0e0 (7 bytes) ---

undefined2 FUN_0063e0e0(void)

{
  return DAT_00d761ec;
}



