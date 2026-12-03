// === GrandFantasia.exe FULL DECOMPILE batch_0666.c (funcs 26601..26640 / 52225) ===

// --- FUN_00aa4590 @ 00aa4590 (78 bytes) ---

undefined4 * __thiscall FUN_00aa4590(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xf;
  FUN_00a9cea0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x48 + (int)puVar1) = &PTR_LAB_00cbb5f0;
  *(int *)(*(int *)(param_1[3] + 4) + 0x44 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa45f0 @ 00aa45f0 (99 bytes) ---

undefined4 * __thiscall FUN_00aa45f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x22;
  FUN_00a9d0e0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x94 + (int)puVar1) = &PTR_LAB_00cbb610;
  *(int *)(*(int *)(param_1[3] + 4) + 0x90 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa4660 @ 00aa4660 (50 bytes) ---

undefined4 * __thiscall FUN_00aa4660(undefined4 *param_1,byte param_2)

{
  FUN_00a9dc10();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x73);
  }
  return param_1 + -0x73;
}



// --- FUN_00aa46a0 @ 00aa46a0 (50 bytes) ---

undefined4 * __thiscall FUN_00aa46a0(undefined4 *param_1,byte param_2)

{
  FUN_00a9e500();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x28);
  }
  return param_1 + -0x28;
}



// --- FUN_00aa46e0 @ 00aa46e0 (44 bytes) ---

undefined4 * __thiscall FUN_00aa46e0(undefined4 *param_1,byte param_2)

{
  FUN_00a9ec00();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x1d);
  }
  return param_1 + -0x1d;
}



// --- FUN_00aa4710 @ 00aa4710 (44 bytes) ---

undefined4 * __thiscall FUN_00aa4710(undefined4 *param_1,byte param_2)

{
  FUN_00a9f140();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xd);
  }
  return param_1 + -0xd;
}



// --- FUN_00aa4740 @ 00aa4740 (44 bytes) ---

undefined4 * __thiscall FUN_00aa4740(undefined4 *param_1,byte param_2)

{
  FUN_00a9f330();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x1c);
  }
  return param_1 + -0x1c;
}



// --- FUN_00aa4770 @ 00aa4770 (50 bytes) ---

undefined4 * __thiscall FUN_00aa4770(undefined4 *param_1,byte param_2)

{
  FUN_00a9f570();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x21);
  }
  return param_1 + -0x21;
}



// --- FUN_00aa47b0 @ 00aa47b0 (44 bytes) ---

undefined4 * __thiscall FUN_00aa47b0(undefined4 *param_1,byte param_2)

{
  FUN_00a9fb60();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -8);
  }
  return param_1 + -8;
}



// --- FUN_00aa47e0 @ 00aa47e0 (81 bytes) ---

void __thiscall FUN_00aa47e0(int param_1,undefined4 param_2)

{
  FUN_00a252d6(param_1 + -0x48);
  FUN_00a252d6(param_1 + -0x46);
  FUN_00a8f6b0(param_2,param_1 + -0x44);
  FUN_00aa1ab0(param_2,param_1 + -0x34);
  FUN_00a89650(param_2,param_1 + -0x24);
  FUN_00a89650(param_2,param_1 + -0x14);
  return;
}



// --- FUN_00aa4840 @ 00aa4840 (93 bytes) ---

void __thiscall FUN_00aa4840(int param_1,undefined4 param_2)

{
  FUN_00a252d6(param_1 + -0x40);
  FUN_00a252d6(param_1 + -0x3e);
  FUN_00aa1b40(param_2,param_1 + -0x3c);
  FUN_00aa1b40(param_2,param_1 + -0x2c);
  FUN_00aa1b40(param_2,param_1 + -0x1c);
  FUN_00a252d6(param_1 + -0xc);
  FUN_00a25384(param_1 + -8);
  return;
}



// --- FUN_00aa48a0 @ 00aa48a0 (83 bytes) ---

void __thiscall FUN_00aa48a0(int param_1,undefined4 param_2)

{
  FUN_00a252d6(param_1 + -0x34);
  FUN_00a25384(param_1 + -0x30);
  FUN_00a25384(param_1 + -0x2c);
  FUN_00a252d6(param_1 + -0x28);
  FUN_00a89650(param_2,param_1 + -0x24);
  FUN_00aa1b40(param_2,param_1 + -0x14);
  return;
}



// --- FUN_00aace20 @ 00aace20 (127 bytes) ---

int FUN_00aace20(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x20,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  iVar2 = 0;
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00aa1f70(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2;
}



// --- FUN_00aacea0 @ 00aacea0 (120 bytes) ---

int FUN_00aacea0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x24,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00aa2410(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aacf20 @ 00aacf20 (127 bytes) ---

int FUN_00aacf20(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x50,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  iVar2 = 0;
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00aa2570(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2;
}



// --- FUN_00aacfa0 @ 00aacfa0 (123 bytes) ---

int FUN_00aacfa0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x2a4,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00aa2c20(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aad020 @ 00aad020 (123 bytes) ---

int FUN_00aad020(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0xf8,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00aa2010(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aad0a0 @ 00aad0a0 (123 bytes) ---

int FUN_00aad0a0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0xf8,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00aa2800(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aad120 @ 00aad120 (107 bytes) ---

void FUN_00aad120(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c24441;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_0062b5e0(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// --- Catch_All@00aad18b @ 00aad18b (55 bytes) ---

void Catch_All_00aad18b(void)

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



// --- FUN_00aad1d0 @ 00aad1d0 (150 bytes) ---

int FUN_00aad1d0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uStack_3c;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c24479;
  local_10 = ExceptionList;
  uStack_3c = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_18 = param_3;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_8 = 0;
  for (; local_8 = CONCAT31(local_8._1_3_,1), param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = CONCAT31(local_8._1_3_,2);
    local_1c = param_3;
    if (param_3 != 0) {
      FUN_0062b5e0(local_2c);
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
  ExceptionList = local_10;
  return param_3;
}



// --- Catch_All@00aad266 @ 00aad266 (70 bytes) ---

int Catch_All_00aad266(void)

{
  int iVar1;
  int extraout_ECX;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_008cdf40(iVar2);
  }
  __CxxThrowException_8(0,0);
  if (*(int *)(unaff_EBP + -0x24) != extraout_ECX) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_00aad2b0 @ 00aad2b0 (68 bytes) ---

void FUN_00aad2b0(int param_1,int param_2,int param_3)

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



// --- FUN_00aad300 @ 00aad300 (150 bytes) ---

int FUN_00aad300(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uStack_3c;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c244b9;
  local_10 = ExceptionList;
  uStack_3c = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_18 = param_3;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_8 = 0;
  for (; local_8 = CONCAT31(local_8._1_3_,1), param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = CONCAT31(local_8._1_3_,2);
    local_1c = param_3;
    if (param_3 != 0) {
      FUN_00a950f0(local_2c);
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
  ExceptionList = local_10;
  return param_3;
}



// --- Catch_All@00aad396 @ 00aad396 (70 bytes) ---

int Catch_All_00aad396(void)

{
  int iVar1;
  int extraout_ECX;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_008cdf40(iVar2);
  }
  __CxxThrowException_8(0,0);
  if (*(int *)(unaff_EBP + -0x24) != extraout_ECX) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_00aad450 @ 00aad450 (38 bytes) ---

void __fastcall FUN_00aad450(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00a38630(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00aad490 @ 00aad490 (99 bytes) ---

undefined4 * __thiscall FUN_00aad490(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x3a;
  FUN_00aa21f0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0xf4 + (int)puVar1) = &PTR_LAB_00cb8898;
  *(int *)(*(int *)(param_1[3] + 4) + 0xf0 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aad500 @ 00aad500 (152 bytes) ---

void __thiscall FUN_00aad500(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbca80;
    param_1[9] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbaf9c;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbca7c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbca64;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x20;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}



// --- FUN_00aad5e0 @ 00aad5e0 (462 bytes) ---

void __fastcall FUN_00aad5e0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_00a25f8c(*(undefined1 *)(param_1 + 8));
  FUN_00a25712(*(undefined4 *)(param_1 + 0xc));
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    iVar1 = (*(int *)(param_1 + 0x18) - iVar1) / 0x2c;
  }
  FUN_00a257c0(iVar1);
  iVar1 = 0;
  for (uVar2 = 0;
      (*(int *)(param_1 + 0x14) != 0 &&
      (uVar2 < (uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x2c)));
      uVar2 = uVar2 + 1) {
    if ((*(int *)(param_1 + 0x14) == 0) ||
       ((uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x2c) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1));
    if ((*(int *)(param_1 + 0x14) == 0) ||
       ((uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x2c) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a25834(iVar1 + 4 + *(int *)(param_1 + 0x14));
    if ((*(int *)(param_1 + 0x14) == 0) ||
       ((uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x2c) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2569c(*(undefined2 *)(iVar1 + 0x20 + *(int *)(param_1 + 0x14)));
    if ((*(int *)(param_1 + 0x14) == 0) ||
       ((uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x2c) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x24 + iVar1));
    if ((*(int *)(param_1 + 0x14) == 0) ||
       ((uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x2c) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2569c(*(undefined2 *)(iVar1 + 0x28 + *(int *)(param_1 + 0x14)));
    if ((*(int *)(param_1 + 0x14) == 0) ||
       ((uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x2c) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a25f8c(*(undefined1 *)(*(int *)(param_1 + 0x14) + 0x2a + iVar1));
    iVar1 = iVar1 + 0x2c;
  }
  return;
}



// --- FUN_00aad7c0 @ 00aad7c0 (137 bytes) ---

void __fastcall FUN_00aad7c0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x24) = &PTR_FUN_00cbca7c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x20) + 4) + -0x20 + param_1) = &PTR_LAB_00cbca64;
  iVar1 = *(int *)(*(int *)(param_1 + -0x20) + 4);
  *(int *)(iVar1 + -0x24 + param_1) = iVar1 + -0x20;
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_00799b20(*(int *)(param_1 + -0x10),*(undefined4 *)(param_1 + -0xc),param_1 + -0x14,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  *(undefined ***)(param_1 + -0x24) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x20) + 4) + -0x20 + param_1) = &PTR_LAB_00cbaf9c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x20) + 4);
  *(int *)(iVar1 + -0x24 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00aad850 @ 00aad850 (3169 bytes) ---

void __thiscall FUN_00aad850(int param_1,undefined4 param_2)

{
  rsize_t _DstSize;
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 local_6c [4];
  byte *local_68;
  byte *local_64;
  int local_60;
  undefined1 local_5c [4];
  byte *local_58;
  byte *local_54;
  int local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  byte *local_38;
  byte *local_34;
  int local_30;
  byte *local_2c;
  uint local_28;
  short local_24 [2];
  short local_20 [2];
  undefined2 local_1c [2];
  undefined2 local_18 [3];
  byte local_12;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24540;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a253d9(param_1 + -0x22c);
  FUN_00a25c5a(param_1 + -0x228);
  FUN_00a254d8(param_1 + -0x20c);
  FUN_00a254d8(param_1 + -0x208);
  FUN_00a254d8(param_1 + -0x204);
  FUN_00a254d8(param_1 + -0x200);
  FUN_00a2522e((int)&param_2 + 3);
  local_38 = (byte *)(int)param_2._3_1_;
  *(float *)(param_1 + -0x1fc) = (float)(int)local_38;
  FUN_00a2522e((int)&param_2 + 3);
  local_38 = (byte *)(int)param_2._3_1_;
  *(float *)(param_1 + -0x1f8) = (float)(int)local_38;
  FUN_00a255cd(&local_3c,4);
  *(undefined4 *)(param_1 + -500) = local_3c;
  FUN_00a25384(param_1 + -0x1f0);
  FUN_00a25384(param_1 + -0x1ec);
  FUN_00a25384(param_1 + -0x1e8);
  FUN_00a25384(param_1 + -0x1e4);
  FUN_00a2522e(param_1 + -0x1de);
  FUN_00a252d6(param_1 + -0x1e0);
  local_4c = 0;
  local_48 = 0;
  FUN_00a255cd(&local_4c,5);
  *(byte *)(param_1 + -0x1dd) = (byte)local_4c >> 2 & 1;
  *(undefined2 *)(param_1 + -0x1dc) = local_4c._2_2_;
  *(byte *)(param_1 + -0x53) = (byte)local_4c & 1;
  *(byte *)(param_1 + -0x52) = (byte)local_4c >> 1 & 1;
  *(byte *)(param_1 + -0x1da) = (byte)(local_4c >> 3) & 0x7f;
  *(byte *)(param_1 + -0x1d9) = (byte)(local_4c >> 10) & 0x3f;
  *(undefined1 *)(param_1 + -0x1d8) = local_48;
  local_68 = (byte *)0x0;
  local_64 = (byte *)0x0;
  local_60 = 0;
  local_8 = 0;
  FUN_00a252d6(local_20);
  local_30 = (int)(short)((short)((int)(local_20[0] + -1 + (local_20[0] + -1 >> 0x1f & 7U)) >> 3) +
                         1);
  local_28 = 0;
  if (0 < local_30) {
    do {
      FUN_00a25282(&local_12);
      pbVar3 = local_64;
      if ((local_68 == (byte *)0x0) ||
         ((uint)(local_60 - (int)local_68) <= (uint)((int)local_64 - (int)local_68))) {
        if (local_64 < local_68) {
          FUN_004dd294();
        }
        FUN_005fcfe0(local_44,local_6c,pbVar3,&local_12);
      }
      else {
        *local_64 = local_12;
        local_64 = local_64 + 1;
      }
      local_28 = local_28 + 1;
    } while ((int)(local_28 & 0xffff) < local_30);
  }
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_12 = 0xff;
  FUN_006a4180(0x12,&local_12);
  local_12 = 0;
  FUN_006a4180(0x12,&local_12);
  local_38 = (byte *)0xffffffff;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0xffffffff;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0xffffffff;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0xffffffff;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0xffffffff;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0xffffffff;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_34 = *(byte **)(param_1 + -300);
  local_28 = 0;
  if (local_34 < *(byte **)(param_1 + -0x130)) {
    FUN_004dd294();
  }
  local_2c = *(byte **)(param_1 + -0x130);
  if (*(byte **)(param_1 + -300) < local_2c) {
    FUN_004dd294();
  }
  if (local_2c != local_34) {
    iVar2 = *(int *)(param_1 + -300) - (int)local_34 >> 2;
    _DstSize = iVar2 * 4;
    local_38 = local_2c + _DstSize;
    if (0 < iVar2) {
      _memmove_s(local_2c,_DstSize,local_34,_DstSize);
    }
    *(byte **)(param_1 + -300) = local_38;
  }
  local_38 = *(byte **)(param_1 + -0x130);
  if (*(byte **)(param_1 + -300) < local_38) {
    FUN_004dd294();
  }
  FUN_006c6ed0(param_1 + -0x134,local_38,0x12,&local_28);
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_28 = 0;
  if (0 < local_30) {
    local_2c = (byte *)0x0;
    pbVar3 = local_68;
    do {
      local_34 = (byte *)(local_28 * 8 & 0xffff);
      local_12 = 0x80;
      local_38 = (byte *)0x0;
      do {
        uVar4 = (uint)local_34 & 0xffff;
        if ((int)local_20[0] <= (int)uVar4) break;
        if ((pbVar3 == (byte *)0x0) || (local_64 + -(int)pbVar3 <= local_2c)) {
          FUN_004dd294();
          pbVar3 = local_68;
        }
        if ((pbVar3[(int)local_2c] & local_12) != 0) {
          FUN_00a252d6(local_18);
          if ((*(int *)(param_1 + -0x1d0) == 0) ||
             ((uint)(*(int *)(param_1 + -0x1cc) - *(int *)(param_1 + -0x1d0) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0x1d0) + uVar4 * 2) = local_18[0];
          FUN_00a25282(&local_11);
          if ((*(int *)(param_1 + -0x1c0) == 0) ||
             ((uint)(*(int *)(param_1 + -0x1bc) - *(int *)(param_1 + -0x1c0)) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined1 *)(uVar4 + *(int *)(param_1 + -0x1c0)) = local_11;
          FUN_00a25282(&local_11);
          if ((*(int *)(param_1 + -0x1b0) == 0) ||
             ((uint)(*(int *)(param_1 + -0x1ac) - *(int *)(param_1 + -0x1b0)) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined1 *)(uVar4 + *(int *)(param_1 + -0x1b0)) = local_11;
          if ((*(int *)(param_1 + -0x1b0) == 0) ||
             ((uint)(*(int *)(param_1 + -0x1ac) - *(int *)(param_1 + -0x1b0)) <= uVar4)) {
            FUN_004dd294();
          }
          if (*(char *)(uVar4 + *(int *)(param_1 + -0x1b0)) != '\0') {
            FUN_00a252d6(local_18);
            if ((*(int *)(param_1 + -0x1a0) == 0) ||
               ((uint)(*(int *)(param_1 + -0x19c) - *(int *)(param_1 + -0x1a0) >> 1) <= uVar4)) {
              FUN_004dd294();
            }
            *(undefined2 *)(*(int *)(param_1 + -0x1a0) + uVar4 * 2) = local_18[0];
            FUN_00a252d6(local_18);
            if ((*(int *)(param_1 + -400) == 0) ||
               ((uint)(*(int *)(param_1 + -0x18c) - *(int *)(param_1 + -400) >> 1) <= uVar4)) {
              FUN_004dd294();
            }
            *(undefined2 *)(*(int *)(param_1 + -400) + uVar4 * 2) = local_18[0];
            FUN_00a252d6(local_18);
            if ((*(int *)(param_1 + -0x180) == 0) ||
               ((uint)(*(int *)(param_1 + -0x17c) - *(int *)(param_1 + -0x180) >> 1) <= uVar4)) {
              FUN_004dd294();
            }
            *(undefined2 *)(*(int *)(param_1 + -0x180) + uVar4 * 2) = local_18[0];
            FUN_00a252d6(local_18);
            if ((*(int *)(param_1 + -0x170) == 0) ||
               ((uint)(*(int *)(param_1 + -0x16c) - *(int *)(param_1 + -0x170) >> 1) <= uVar4)) {
              FUN_004dd294();
            }
            *(undefined2 *)(*(int *)(param_1 + -0x170) + uVar4 * 2) = local_18[0];
            FUN_00a252d6(local_18);
            if ((*(int *)(param_1 + -0x160) == 0) ||
               ((uint)(*(int *)(param_1 + -0x15c) - *(int *)(param_1 + -0x160) >> 1) <= uVar4)) {
              FUN_004dd294();
            }
            *(undefined2 *)(*(int *)(param_1 + -0x160) + uVar4 * 2) = local_18[0];
            FUN_00a252d6(local_18);
            if ((*(int *)(param_1 + -0x150) == 0) ||
               ((uint)(*(int *)(param_1 + -0x14c) - *(int *)(param_1 + -0x150) >> 1) <= uVar4)) {
              FUN_004dd294();
            }
            *(undefined2 *)(*(int *)(param_1 + -0x150) + uVar4 * 2) = local_18[0];
          }
          FUN_00a252d6(local_18);
          if ((*(int *)(param_1 + -0x140) == 0) ||
             ((uint)(*(int *)(param_1 + -0x13c) - *(int *)(param_1 + -0x140) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0x140) + uVar4 * 2) = local_18[0];
          FUN_00a253d9(&local_40);
          if ((*(int *)(param_1 + -0x130) == 0) ||
             ((uint)(*(int *)(param_1 + -300) - *(int *)(param_1 + -0x130) >> 2) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined4 *)(*(int *)(param_1 + -0x130) + uVar4 * 4) = local_40;
          FUN_00a2532d(local_1c);
          if ((*(int *)(param_1 + -0x120) == 0) ||
             ((uint)(*(int *)(param_1 + -0x11c) - *(int *)(param_1 + -0x120) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0x120) + uVar4 * 2) = local_1c[0];
          FUN_00a252d6(local_18);
          if ((*(int *)(param_1 + -0xb0) == 0) ||
             ((uint)(*(int *)(param_1 + -0xac) - *(int *)(param_1 + -0xb0) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0xb0) + uVar4 * 2) = local_18[0];
          FUN_00a2532d(local_1c);
          if ((*(int *)(param_1 + -0x110) == 0) ||
             ((uint)(*(int *)(param_1 + -0x10c) - *(int *)(param_1 + -0x110) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0x110) + uVar4 * 2) = local_1c[0];
          FUN_00a2532d(local_1c);
          if ((*(int *)(param_1 + -0x100) == 0) ||
             ((uint)(*(int *)(param_1 + -0xfc) - *(int *)(param_1 + -0x100) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0x100) + uVar4 * 2) = local_1c[0];
          FUN_00a2532d(local_1c);
          if ((*(int *)(param_1 + -0xf0) == 0) ||
             ((uint)(*(int *)(param_1 + -0xec) - *(int *)(param_1 + -0xf0) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0xf0) + uVar4 * 2) = local_1c[0];
          FUN_00a2532d(local_1c);
          if ((*(int *)(param_1 + -0xe0) == 0) ||
             ((uint)(*(int *)(param_1 + -0xdc) - *(int *)(param_1 + -0xe0) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0xe0) + uVar4 * 2) = local_1c[0];
          FUN_00a2532d(local_1c);
          if ((*(int *)(param_1 + -0xd0) == 0) ||
             ((uint)(*(int *)(param_1 + -0xcc) - *(int *)(param_1 + -0xd0) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0xd0) + uVar4 * 2) = local_1c[0];
          FUN_00a2532d(local_1c);
          if ((*(int *)(param_1 + -0xc0) == 0) ||
             ((uint)(*(int *)(param_1 + -0xbc) - *(int *)(param_1 + -0xc0) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0xc0) + uVar4 * 2) = local_1c[0];
          pbVar3 = local_68;
        }
        local_12 = local_12 >> 1;
        local_34 = local_34 + 1;
        local_38 = local_38 + 1;
      } while ((ushort)local_38 < 8);
      local_28 = local_28 + 1;
      local_2c = (byte *)(local_28 & 0xffff);
    } while ((int)local_2c < local_30);
  }
  local_58 = (byte *)0x0;
  local_54 = (byte *)0x0;
  local_50 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00a252d6(local_20);
  local_28 = 0;
  local_30 = (int)(short)((short)((int)(local_20[0] + -1 + (local_20[0] + -1 >> 0x1f & 7U)) >> 3) +
                         1);
  if (0 < local_30) {
    do {
      FUN_00a25282(&local_12);
      pbVar3 = local_54;
      if ((local_58 == (byte *)0x0) ||
         ((uint)(local_50 - (int)local_58) <= (uint)((int)local_54 - (int)local_58))) {
        if (local_54 < local_58) {
          FUN_004dd294();
        }
        FUN_005fcfe0(local_44,local_5c,pbVar3,&local_12);
      }
      else {
        *local_54 = local_12;
        local_54 = local_54 + 1;
      }
      local_28 = local_28 + 1;
    } while ((int)(local_28 & 0xffff) < local_30);
  }
  iVar2 = local_30;
  local_40 = 0;
  FUN_006a42d0(0x12,&local_40);
  local_28 = 0;
  if (0 < iVar2) {
    local_2c = (byte *)0x0;
    pbVar3 = local_58;
    do {
      local_34 = (byte *)(local_28 * 8 & 0xffff);
      local_12 = 0x80;
      local_38 = (byte *)0x0;
      do {
        uVar4 = (uint)local_34 & 0xffff;
        if ((int)local_20[0] <= (int)uVar4) break;
        if ((pbVar3 == (byte *)0x0) || (local_54 + -(int)pbVar3 <= local_2c)) {
          FUN_004dd294();
          pbVar3 = local_58;
        }
        if ((pbVar3[(int)local_2c] & local_12) != 0) {
          FUN_00a252d6(local_1c);
          if ((*(int *)(param_1 + -0xa0) == 0) ||
             ((uint)(*(int *)(param_1 + -0x9c) - *(int *)(param_1 + -0xa0) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0xa0) + uVar4 * 2) = local_1c[0];
          pbVar3 = local_58;
        }
        local_12 = local_12 >> 1;
        local_34 = local_34 + 1;
        local_38 = local_38 + 1;
      } while ((ushort)local_38 < 8);
      local_28 = local_28 + 1;
      local_2c = (byte *)(local_28 & 0xffff);
    } while ((int)local_2c < local_30);
  }
  FUN_00a252d6(local_24);
  if (local_24[0] != -1) {
    if ((*(int *)(param_1 + -0x1d0) == 0) ||
       ((uint)(*(int *)(param_1 + -0x1cc) - *(int *)(param_1 + -0x1d0) >> 1) < 0xe)) {
      FUN_004dd294();
    }
    *(short *)(*(int *)(param_1 + -0x1d0) + 0x1a) = local_24[0];
    FUN_00a25282(&local_12);
    if ((*(int *)(param_1 + -0x1c0) == 0) ||
       ((uint)(*(int *)(param_1 + -0x1bc) - *(int *)(param_1 + -0x1c0)) < 0xe)) {
      FUN_004dd294();
    }
    *(byte *)(*(int *)(param_1 + -0x1c0) + 0xd) = local_12;
  }
  FUN_00a2522e(param_1 + -0x94);
  FUN_00a2522e(param_1 + -0x93);
  FUN_00a2522e(param_1 + -0x91);
  FUN_00a2522e(param_1 + -0x90);
  FUN_00a252d6(param_1 + -0x8e);
  FUN_00a25384(param_1 + -0x8c);
  FUN_00a2522e(param_1 + -0x88);
  FUN_00a25c5a(param_1 + -0x84);
  FUN_00a25384(param_1 + -0x68);
  FUN_00a252d6(param_1 + -100);
  FUN_00a252d6(param_1 + -0x62);
  FUN_00a2522e(param_1 + -0x92);
  FUN_00a25384(param_1 + -0x60);
  FUN_00a25384(param_1 + -0x5c);
  FUN_00a25384(param_1 + -0x58);
  FUN_00a25282(param_1 + -0x54);
  FUN_00a252d6(param_1 + -0x50);
  FUN_00a25384(param_1 + -0x4c);
  FUN_00a2522e(param_1 + -0x48);
  FUN_00a8f6b0(uVar1,param_1 + -0x44);
  FUN_00a25384(param_1 + -0x34);
  FUN_00a25c5a(param_1 + -0x30);
  FUN_00a2522e(param_1 + -0x14);
  FUN_00a252d6(param_1 + -0x12);
  FUN_00a252d6(param_1 + -0x10);
  FUN_00a25384(param_1 + -0xc);
  FUN_00a2522e(param_1 + -8);
  if (local_58 == (byte *)0x0) {
    local_58 = (byte *)0x0;
    local_54 = (byte *)0x0;
    local_50 = 0;
    if (local_68 == (byte *)0x0) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_68);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_58);
}



// --- FUN_00aae4d0 @ 00aae4d0 (2234 bytes) ---

void __thiscall FUN_00aae4d0(int param_1,uint param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 local_60 [4];
  undefined1 *local_5c;
  undefined1 *local_58;
  int local_54;
  undefined1 local_50 [4];
  undefined1 *local_4c;
  undefined1 *local_48;
  int local_44;
  undefined1 *local_40;
  undefined1 local_3c [4];
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  short local_24 [2];
  short local_20 [2];
  undefined2 local_1c [2];
  undefined2 local_18 [3];
  byte local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24570;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_34 = param_1;
  FUN_00a25384(param_1 + -0x13c);
  local_5c = (undefined1 *)0x0;
  local_58 = (undefined1 *)0x0;
  local_54 = 0;
  local_8 = 0;
  FUN_00a252d6(local_20);
  local_30 = (int)(short)((short)((int)(local_20[0] + -1 + (local_20[0] + -1 >> 0x1f & 7U)) >> 3) +
                         1);
  local_28 = 0;
  if (0 < local_30) {
    do {
      FUN_00a25282((int)&param_2 + 3);
      if ((local_5c == (undefined1 *)0x0) ||
         ((uint)(local_54 - (int)local_5c) <= (uint)((int)local_58 - (int)local_5c))) {
        local_40 = local_58;
        if (local_58 < local_5c) {
          FUN_004dd294(uVar1);
        }
        FUN_005fcfe0(local_3c,local_60,local_40,(int)&param_2 + 3);
      }
      else {
        *local_58 = param_2._3_1_;
        local_58 = local_58 + 1;
      }
      local_28 = local_28 + 1;
    } while ((int)(local_28 & 0xffff) < local_30);
  }
  param_2 = 0;
  FUN_006a42d0(0xf,&param_2);
  param_2 = CONCAT13(0xff,(undefined3)param_2);
  FUN_006a4180(0xf,(int)&param_2 + 3);
  param_2 = 0;
  FUN_006a42d0(0xf,&param_2);
  param_2 = 0;
  FUN_006a42d0(0xf,&param_2);
  param_2 = param_2 & 0xffffff;
  FUN_006a4180(0xf,(int)&param_2 + 3);
  param_2 = 0xffffffff;
  FUN_006a42d0(0xf,&param_2);
  param_2 = 0xffffffff;
  FUN_006a42d0(0xf,&param_2);
  param_2 = 0xffffffff;
  FUN_006a42d0(0xf,&param_2);
  param_2 = 0xffffffff;
  FUN_006a42d0(0xf,&param_2);
  param_2 = 0xffffffff;
  FUN_006a42d0(0xf,&param_2);
  param_2 = 0xffffffff;
  FUN_006a42d0(0xf,&param_2);
  param_2 = 0;
  FUN_006a42d0(0xf,&param_2);
  param_2 = 0;
  FUN_006a42d0(0xf,&param_2);
  param_2 = 0;
  FUN_006a42d0(0xf,&param_2);
  param_2 = 0;
  FUN_006a42d0(0xf,&param_2);
  param_2 = 0;
  FUN_006a42d0(0xf,&param_2);
  param_2 = 0;
  FUN_006a42d0(0xf,&param_2);
  param_2 = 0;
  FUN_006a42d0(0xf,&param_2);
  local_28 = 0;
  if (0 < local_30) {
    local_2c = 0;
    local_40 = (undefined1 *)0x0;
    puVar2 = local_5c;
    do {
      local_11 = 0x80;
      local_38 = 0;
      uVar1 = local_2c;
      do {
        if ((puVar2 == (undefined1 *)0x0) || ((uint)((int)local_58 - (int)puVar2) <= uVar1)) {
          FUN_004dd294();
          uVar1 = local_2c;
          puVar2 = local_5c;
        }
        if ((puVar2[uVar1] & local_11) != 0) {
          uVar1 = (uint)(local_40 + local_38) & 0xffff;
          FUN_00a252d6(local_18);
          if ((*(int *)(param_1 + -0x134) == 0) ||
             ((uint)(*(int *)(param_1 + -0x130) - *(int *)(param_1 + -0x134) >> 1) <= uVar1)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0x134) + uVar1 * 2) = local_18[0];
          FUN_00a25282((int)&param_2 + 3);
          if ((*(int *)(param_1 + -0x124) == 0) ||
             ((uint)(*(int *)(param_1 + -0x120) - *(int *)(param_1 + -0x124)) <= uVar1)) {
            FUN_004dd294();
          }
          *(byte *)(uVar1 + *(int *)(param_1 + -0x124)) = param_2._3_1_;
          FUN_00a2532d(local_1c);
          if ((*(int *)(param_1 + -0x114) == 0) ||
             ((uint)(*(int *)(param_1 + -0x110) - *(int *)(param_1 + -0x114) >> 1) <= uVar1)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0x114) + uVar1 * 2) = local_1c[0];
          FUN_00a252d6(local_18);
          if ((*(int *)(param_1 + -0x104) == 0) ||
             ((uint)(*(int *)(param_1 + -0x100) - *(int *)(param_1 + -0x104) >> 1) <= uVar1)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0x104) + uVar1 * 2) = local_18[0];
          FUN_00a25282((int)&param_2 + 3);
          if ((*(int *)(param_1 + -0xf4) == 0) ||
             ((uint)(*(int *)(param_1 + -0xf0) - *(int *)(param_1 + -0xf4)) <= uVar1)) {
            FUN_004dd294();
          }
          *(byte *)(uVar1 + *(int *)(param_1 + -0xf4)) = param_2._3_1_;
          if ((*(int *)(param_1 + -0xf4) == 0) ||
             ((uint)(*(int *)(param_1 + -0xf0) - *(int *)(param_1 + -0xf4)) <= uVar1)) {
            FUN_004dd294();
          }
          if (*(char *)(uVar1 + *(int *)(param_1 + -0xf4)) != '\0') {
            FUN_00a252d6(local_18);
            if ((*(int *)(param_1 + -0xe4) == 0) ||
               ((uint)(*(int *)(param_1 + -0xe0) - *(int *)(param_1 + -0xe4) >> 1) <= uVar1)) {
              FUN_004dd294();
            }
            *(undefined2 *)(*(int *)(param_1 + -0xe4) + uVar1 * 2) = local_18[0];
            FUN_00a252d6(local_18);
            if ((*(int *)(param_1 + -0xd4) == 0) ||
               ((uint)(*(int *)(param_1 + -0xd0) - *(int *)(param_1 + -0xd4) >> 1) <= uVar1)) {
              FUN_004dd294();
            }
            *(undefined2 *)(*(int *)(param_1 + -0xd4) + uVar1 * 2) = local_18[0];
            FUN_00a252d6(local_18);
            if ((*(int *)(param_1 + -0xc4) == 0) ||
               ((uint)(*(int *)(param_1 + -0xc0) - *(int *)(param_1 + -0xc4) >> 1) <= uVar1)) {
              FUN_004dd294();
            }
            *(undefined2 *)(*(int *)(param_1 + -0xc4) + uVar1 * 2) = local_18[0];
            FUN_00a252d6(local_18);
            if ((*(int *)(param_1 + -0xb4) == 0) ||
               ((uint)(*(int *)(param_1 + -0xb0) - *(int *)(param_1 + -0xb4) >> 1) <= uVar1)) {
              FUN_004dd294();
            }
            *(undefined2 *)(*(int *)(param_1 + -0xb4) + uVar1 * 2) = local_18[0];
            FUN_00a252d6(local_18);
            if ((*(int *)(param_1 + -0xa4) == 0) ||
               ((uint)(*(int *)(param_1 + -0xa0) - *(int *)(param_1 + -0xa4) >> 1) <= uVar1)) {
              FUN_004dd294();
            }
            *(undefined2 *)(*(int *)(param_1 + -0xa4) + uVar1 * 2) = local_18[0];
            FUN_00a252d6(local_18);
            if ((*(int *)(param_1 + -0x94) == 0) ||
               ((uint)(*(int *)(param_1 + -0x90) - *(int *)(param_1 + -0x94) >> 1) <= uVar1)) {
              FUN_004dd294();
            }
            *(undefined2 *)(*(int *)(param_1 + -0x94) + uVar1 * 2) = local_18[0];
          }
          FUN_00a252d6(local_18);
          if ((*(int *)(param_1 + -0x84) == 0) ||
             ((uint)(*(int *)(param_1 + -0x80) - *(int *)(param_1 + -0x84) >> 1) <= uVar1)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0x84) + uVar1 * 2) = local_18[0];
          FUN_00a2532d(local_1c);
          if ((*(int *)(param_1 + -0x74) == 0) ||
             ((uint)(*(int *)(param_1 + -0x70) - *(int *)(param_1 + -0x74) >> 1) <= uVar1)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0x74) + uVar1 * 2) = local_1c[0];
          FUN_00a2532d(local_1c);
          if ((*(int *)(param_1 + -100) == 0) ||
             ((uint)(*(int *)(param_1 + -0x60) - *(int *)(param_1 + -100) >> 1) <= uVar1)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -100) + uVar1 * 2) = local_1c[0];
          FUN_00a2532d(local_1c);
          if ((*(int *)(param_1 + -0x54) == 0) ||
             ((uint)(*(int *)(param_1 + -0x50) - *(int *)(param_1 + -0x54) >> 1) <= uVar1)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0x54) + uVar1 * 2) = local_1c[0];
          FUN_00a2532d(local_1c);
          if ((*(int *)(param_1 + -0x44) == 0) ||
             ((uint)(*(int *)(param_1 + -0x40) - *(int *)(param_1 + -0x44) >> 1) <= uVar1)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0x44) + uVar1 * 2) = local_1c[0];
          FUN_00a2532d(local_1c);
          if ((*(int *)(param_1 + -0x34) == 0) ||
             ((uint)(*(int *)(param_1 + -0x30) - *(int *)(param_1 + -0x34) >> 1) <= uVar1)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0x34) + uVar1 * 2) = local_1c[0];
          FUN_00a2532d(local_1c);
          if ((*(int *)(param_1 + -0x24) == 0) ||
             ((uint)(*(int *)(param_1 + -0x20) - *(int *)(param_1 + -0x24) >> 1) <= uVar1)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + -0x24) + uVar1 * 2) = local_1c[0];
          uVar1 = local_2c;
          puVar2 = local_5c;
        }
        local_11 = local_11 >> 1;
        local_38 = local_38 + 1;
      } while ((ushort)local_38 < 8);
      local_40 = local_40 + 8;
      local_28 = local_28 + 1;
      local_2c = local_28 & 0xffff;
    } while ((int)local_2c < local_30);
  }
  local_4c = (undefined1 *)0x0;
  local_48 = (undefined1 *)0x0;
  local_44 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00a252d6(local_20);
  local_30 = (int)(short)((short)((int)(local_20[0] + -1 + (local_20[0] + -1 >> 0x1f & 7U)) >> 3) +
                         1);
  local_28 = 0;
  if (0 < local_30) {
    do {
      FUN_00a25282((int)&param_2 + 3);
      if ((local_4c == (undefined1 *)0x0) ||
         ((uint)(local_44 - (int)local_4c) <= (uint)((int)local_48 - (int)local_4c))) {
        local_40 = local_48;
        if (local_48 < local_4c) {
          FUN_004dd294();
        }
        FUN_005fcfe0(local_3c,local_50,local_40,(int)&param_2 + 3);
      }
      else {
        *local_48 = param_2._3_1_;
        local_48 = local_48 + 1;
      }
      local_28 = local_28 + 1;
    } while ((int)(local_28 & 0xffff) < local_30);
  }
  param_2 = 0;
  FUN_006a42d0(0xf,&param_2);
  local_28 = 0;
  if (0 < local_30) {
    local_2c = 0;
    local_40 = (undefined1 *)0x0;
    puVar2 = local_4c;
    do {
      param_2 = CONCAT13(0x80,(undefined3)param_2);
      iVar3 = 0;
      uVar1 = local_2c;
      do {
        if ((puVar2 == (undefined1 *)0x0) || ((uint)((int)local_48 - (int)puVar2) <= uVar1)) {
          FUN_004dd294();
          puVar2 = local_4c;
        }
        if ((puVar2[uVar1] & param_2._3_1_) != 0) {
          FUN_00a252d6(local_1c);
          puVar2 = local_40 + iVar3;
          if ((*(int *)(local_34 + -0x14) == 0) ||
             ((uint)(*(int *)(local_34 + -0x10) - *(int *)(local_34 + -0x14) >> 1) <=
              ((uint)puVar2 & 0xffff))) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(local_34 + -0x14) + ((uint)puVar2 & 0xffff) * 2) = local_1c[0];
          puVar2 = local_4c;
          uVar1 = local_2c;
        }
        param_2 = CONCAT13(param_2._3_1_ >> 1,(undefined3)param_2);
        iVar3 = iVar3 + 1;
      } while ((ushort)iVar3 < 8);
      local_40 = local_40 + 8;
      local_28 = local_28 + 1;
      local_2c = local_28 & 0xffff;
    } while ((int)local_2c < local_30);
  }
  FUN_00a252d6(local_24);
  iVar3 = local_34;
  if (local_24[0] != -1) {
    if ((*(int *)(local_34 + -0x134) == 0) ||
       ((uint)(*(int *)(local_34 + -0x130) - *(int *)(local_34 + -0x134) >> 1) < 0xe)) {
      FUN_004dd294();
    }
    *(short *)(*(int *)(iVar3 + -0x134) + 0x1a) = local_24[0];
    FUN_00a25282((int)&param_2 + 3);
    if ((*(int *)(iVar3 + -0x124) == 0) ||
       ((uint)(*(int *)(iVar3 + -0x120) - *(int *)(iVar3 + -0x124)) < 0xe)) {
      FUN_004dd294();
    }
    *(byte *)(*(int *)(iVar3 + -0x124) + 0xd) = param_2._3_1_;
  }
  FUN_00a2522e(iVar3 + -8);
  FUN_00a252d6(iVar3 + -6);
  if (local_4c == (undefined1 *)0x0) {
    local_4c = (undefined1 *)0x0;
    local_48 = (undefined1 *)0x0;
    local_44 = 0;
    if (local_5c == (undefined1 *)0x0) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_5c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_4c);
}



// --- FUN_00aaeda0 @ 00aaeda0 (44 bytes) ---

undefined4 * __thiscall FUN_00aaeda0(undefined4 *param_1,byte param_2)

{
  FUN_00aa2670();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x13);
  }
  return param_1 + -0x13;
}



// --- FUN_00aaedd0 @ 00aaedd0 (99 bytes) ---

undefined4 * __thiscall FUN_00aaedd0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x3a;
  FUN_00aa2a00();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0xf4 + (int)puVar1) = &PTR_LAB_00cbbef0;
  *(int *)(*(int *)(param_1[3] + 4) + 0xf0 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aaee40 @ 00aaee40 (127 bytes) ---

int FUN_00aaee40(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x28,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  iVar2 = 0;
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00aad500(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2;
}



// --- FUN_00aaeec0 @ 00aaeec0 (54 bytes) ---

int __thiscall FUN_00aaeec0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00aa1c30(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x10 + param_2;
}



// --- FUN_00aaef00 @ 00aaef00 (43 bytes) ---

void __thiscall FUN_00aaef00(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00aa1ce0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00aaef50 @ 00aaef50 (44 bytes) ---

undefined4 * __thiscall FUN_00aaef50(undefined4 *param_1,byte param_2)

{
  FUN_00aad7c0();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -9);
  }
  return param_1 + -9;
}



// --- FUN_00aaef80 @ 00aaef80 (54 bytes) ---

int __thiscall FUN_00aaef80(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00aad120(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x10 + param_2;
}



