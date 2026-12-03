// === GrandFantasia.exe FULL DECOMPILE batch_0703.c (funcs 28081..28120 / 52225) ===

// --- FUN_00b150d0 @ 00b150d0 (32 bytes) ---

void __thiscall FUN_00b150d0(undefined4 *param_1,byte param_2)

{
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -5);
  }
  return;
}



// --- FUN_00b15100 @ 00b15100 (58 bytes) ---

int * __thiscall FUN_00b15100(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  
  piVar1 = param_1 + -4;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + (int)piVar1) = &PTR_LAB_00cc0aa4;
  *(int *)(*(int *)(*piVar1 + 4) + -4 + (int)piVar1) = *(int *)(*piVar1 + 4) + -0x10;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(piVar1);
  }
  return piVar1;
}



// --- FUN_00b15140 @ 00b15140 (32 bytes) ---

void __thiscall FUN_00b15140(undefined4 *param_1,byte param_2)

{
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -4);
  }
  return;
}



// --- FUN_00b15170 @ 00b15170 (342 bytes) ---

undefined4 * __thiscall
FUN_00b15170(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 in_stack_0000001c;
  uint in_stack_00000020;
  undefined2 in_stack_00000024;
  undefined2 in_stack_00000028;
  undefined2 in_stack_0000002c;
  undefined2 in_stack_00000030;
  undefined1 in_stack_00000034;
  undefined2 in_stack_00000038;
  undefined1 in_stack_0000003c;
  undefined2 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000054;
  uint in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined2 in_stack_00000074;
  undefined2 in_stack_00000078;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  uVar1 = in_stack_0000004c;
  puStack_c = &LAB_00c308ee;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = lapis::CNE_CW_ClientUpdateFamilyMember::vftable;
  param_1[4] = param_2;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  local_8 = 2;
  uStack_7 = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  FUN_004095b0(&param_3,0,0xffffffff);
  *(undefined2 *)(param_1 + 0xc) = in_stack_00000024;
  *(undefined2 *)((int)param_1 + 0x32) = in_stack_00000028;
  *(undefined2 *)(param_1 + 0xd) = in_stack_0000002c;
  *(undefined2 *)((int)param_1 + 0x36) = in_stack_00000030;
  *(undefined1 *)(param_1 + 0xe) = in_stack_00000034;
  *(undefined2 *)((int)param_1 + 0x3a) = in_stack_00000038;
  *(undefined1 *)(param_1 + 0xf) = in_stack_0000003c;
  *(undefined2 *)((int)param_1 + 0x3e) = in_stack_00000040;
  param_1[0x10] = in_stack_00000044;
  param_1[0x11] = in_stack_00000048;
  param_1[0x18] = 0xf;
  param_1[0x17] = 0;
  local_8 = 3;
  *(undefined1 *)(param_1 + 0x13) = 0;
  FUN_004095b0(uVar1,0,0xffffffff);
  param_1[0x1f] = 0xf;
  param_1[0x1e] = 0;
  _local_8 = CONCAT31(uStack_7,4);
  *(undefined1 *)(param_1 + 0x1a) = 0;
  FUN_004095b0(&stack0x00000050,0,0xffffffff);
  param_1[0x20] = in_stack_0000006c;
  param_1[0x21] = in_stack_00000070;
  *(undefined2 *)(param_1 + 0x22) = in_stack_00000074;
  *(undefined2 *)((int)param_1 + 0x8a) = in_stack_00000078;
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4,uVar2);
  }
  in_stack_00000020 = 0xf;
  in_stack_0000001c = 0;
  param_4 = param_4 & 0xffffff00;
  if (0xf < in_stack_00000068) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000054,uVar2);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b152d0 @ 00b152d0 (140 bytes) ---

undefined4 * __thiscall
FUN_00b152d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30923;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cc0b1c;
  param_1[0xf] = 0xf;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[8] = param_2;
  param_1[6] = param_3;
  param_1[7] = param_4;
  param_1[4] = param_5;
  local_8 = 1;
  param_1[5] = param_6;
  FUN_004095b0(param_7,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b15360 @ 00b15360 (67 bytes) ---

undefined4 * __thiscall FUN_00b15360(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc0b1c;
  if (0xf < (uint)param_1[0xf]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[0xf] = 0xf;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b153b0 @ 00b153b0 (188 bytes) ---

undefined4 * __thiscall
FUN_00b153b0(undefined4 *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,void *param_6)

{
  uint uVar1;
  void *_Dst;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2928e;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cc0b40;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  local_8 = 2;
  *(undefined1 *)(param_1 + 4) = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  FUN_004095b0(param_4,0,0xffffffff);
  param_1[0x13] = param_5;
  if (param_5 == 0) {
    param_1[0x14] = 0;
  }
  else {
    _Dst = (void *)FUN_004013f0(param_5,uVar1);
    param_1[0x14] = _Dst;
    _memcpy(_Dst,param_6,param_1[0x13]);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b15470 @ 00b15470 (90 bytes) ---

void __fastcall FUN_00b15470(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc0b40;
  if (param_1[0x14] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x14]);
  }
  if (0xf < (uint)param_1[0x12]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  if (0xf < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00b154e0 @ 00b154e0 (30 bytes) ---

undefined4 __thiscall FUN_00b154e0(undefined4 param_1,byte param_2)

{
  FUN_00b15470();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b15510 @ 00b15510 (146 bytes) ---

undefined4 * __thiscall
FUN_00b15510(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29153;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cc0b64;
  param_1[4] = param_2;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  FUN_004095b0(param_3,0,0xffffffff);
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined1 *)(param_1 + 0xd) = 0;
  FUN_004095b0(param_4,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b155b0 @ 00b155b0 (77 bytes) ---

void __fastcall FUN_00b155b0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc0b64;
  if (0xf < (uint)param_1[0x12]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  if (0xf < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00b15610 @ 00b15610 (30 bytes) ---

undefined4 __thiscall FUN_00b15610(undefined4 param_1,byte param_2)

{
  FUN_00b155b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b15640 @ 00b15640 (235 bytes) ---

undefined4 * __thiscall
FUN_00b15640(undefined4 *param_1,undefined1 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c3095e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cc0b88;
  param_1[4] = &DAT_00d7bb44;
  param_1[5] = &DAT_00d7bb54;
  param_1[6] = &DAT_00d7bb74;
  param_1[7] = &DAT_00d7bb84;
  param_1[8] = &DAT_00d7bb64;
  param_1[9] = DAT_00d7ba20;
  *(undefined2 *)((int)param_1 + 0x2a) = param_3;
  param_1[0xb] = param_4;
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  FUN_004095b0(param_5,0,0xffffffff);
  param_1[0x19] = 0xf;
  param_1[0x18] = 0;
  local_8._0_1_ = 1;
  *(undefined1 *)(param_1 + 0x14) = 0;
  FUN_004095b0(param_6,0,0xffffffff);
  param_1[0x20] = 0xf;
  param_1[0x1f] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined1 *)(param_1 + 0x1b) = 0;
  FUN_004095b0(param_7,0,0xffffffff);
  *(undefined1 *)(param_1 + 10) = param_2;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b15730 @ 00b15730 (111 bytes) ---

void __fastcall FUN_00b15730(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc0b88;
  if (0xf < (uint)param_1[0x20]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1b]);
  }
  param_1[0x20] = 0xf;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  if (0xf < (uint)param_1[0x19]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x14]);
  }
  param_1[0x19] = 0xf;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  if (0xf < (uint)param_1[0x12]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0xf;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00b157b0 @ 00b157b0 (30 bytes) ---

undefined4 __thiscall FUN_00b157b0(undefined4 param_1,byte param_2)

{
  FUN_00b15730();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b157e0 @ 00b157e0 (131 bytes) ---

undefined4 * __thiscall
FUN_00b157e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint in_stack_00000020;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c279c0;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[4] = param_2;
  *param_1 = &PTR_FUN_00cc0bac;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  local_8 = 1;
  *(undefined1 *)(param_1 + 6) = 0;
  FUN_004095b0(&param_3,0,0xffffffff);
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4,uVar1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b15870 @ 00b15870 (67 bytes) ---

undefined4 * __thiscall FUN_00b15870(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc0bac;
  if (0xf < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b158c0 @ 00b158c0 (226 bytes) ---

undefined4 * __thiscall
FUN_00b158c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,void *param_6,undefined1 param_7)

{
  uint uVar1;
  void *_Dst;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c309a9;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cc0bd0;
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[0x11] = 0xf;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0x18] = 0xf;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  local_8 = 3;
  FUN_004095b0(param_2,0,0xffffffff);
  FUN_004095b0(param_3,0,0xffffffff);
  FUN_004095b0(param_4,0,0xffffffff);
  param_1[0x19] = param_5;
  if (param_5 == 0) {
    param_1[0x1a] = 0;
    *(undefined1 *)(param_1 + 0x1b) = param_7;
  }
  else {
    _Dst = (void *)FUN_004013f0(param_5,uVar1);
    param_1[0x1a] = _Dst;
    _memcpy(_Dst,param_6,param_1[0x19]);
    *(undefined1 *)(param_1 + 0x1b) = param_7;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b159b0 @ 00b159b0 (118 bytes) ---

void __fastcall FUN_00b159b0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc0bd0;
  if (param_1[0x1a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1a]);
  }
  if (0xf < (uint)param_1[0x18]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x13]);
  }
  param_1[0x18] = 0xf;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  if (0xf < (uint)param_1[0x11]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xc]);
  }
  param_1[0x11] = 0xf;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  if (0xf < (uint)param_1[10]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[9] = 0;
  param_1[10] = 0xf;
  *(undefined1 *)(param_1 + 5) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00b15a40 @ 00b15a40 (30 bytes) ---

undefined4 __thiscall FUN_00b15a40(undefined4 param_1,byte param_2)

{
  FUN_00b159b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b15a70 @ 00b15a70 (116 bytes) ---

undefined4 * __thiscall FUN_00b15a70(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30a33;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cc0bf4;
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  local_8 = 1;
  FUN_004095b0(param_2,0,0xffffffff);
  *(undefined1 *)(param_1 + 0xb) = param_3;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b15af0 @ 00b15af0 (67 bytes) ---

undefined4 * __thiscall FUN_00b15af0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc0bf4;
  if (0xf < (uint)param_1[10]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b15b40 @ 00b15b40 (118 bytes) ---

undefined4 * __thiscall FUN_00b15b40(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c294e3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cc0c18;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  local_8 = 1;
  *(undefined2 *)(param_1 + 4) = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b15bc0 @ 00b15bc0 (67 bytes) ---

undefined4 * __thiscall FUN_00b15bc0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc0c18;
  if (0xf < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b15c10 @ 00b15c10 (704 bytes) ---

undefined4 * __thiscall
FUN_00b15c10(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined2 param_11,undefined2 param_12,
            undefined2 param_13,undefined2 param_14,undefined2 param_15,undefined1 param_16,
            undefined2 param_17,undefined2 param_18,undefined2 param_19,undefined2 param_20,
            undefined2 param_21,undefined2 param_22,undefined2 param_23,undefined4 param_24,
            undefined4 param_25,undefined4 param_26,undefined1 param_27,undefined1 param_28,
            undefined1 param_29,undefined1 param_30,undefined2 param_31,undefined2 param_32,
            undefined2 param_33,undefined2 param_34,undefined2 param_35,undefined2 param_36,
            undefined2 param_37,undefined4 param_38,undefined2 param_39,undefined4 param_40,
            undefined2 param_41,undefined2 param_42,undefined4 param_43,undefined2 param_44,
            undefined2 param_45,undefined2 param_46,undefined2 param_47,undefined2 param_48,
            undefined2 param_49,undefined2 param_50,undefined2 param_51,undefined2 param_52)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c309f9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cc0c3c;
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[0x17] = 0xf;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x1e] = 0xf;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[4] = param_2;
  *(undefined2 *)(param_1 + 5) = param_3;
  param_1[6] = param_4;
  local_8 = 3;
  param_1[7] = param_5;
  FUN_004095b0(param_6,0,0xffffffff);
  param_1[0xf] = param_7;
  param_1[0x10] = param_8;
  FUN_004095b0(param_9,0,0xffffffff);
  FUN_004095b0(param_10,0,0xffffffff);
  *(undefined2 *)(param_1 + 0x1f) = param_11;
  *(undefined2 *)((int)param_1 + 0x7e) = param_12;
  *(undefined2 *)(param_1 + 0x20) = param_13;
  *(undefined2 *)((int)param_1 + 0x82) = param_14;
  *(undefined2 *)(param_1 + 0x21) = param_15;
  *(undefined1 *)((int)param_1 + 0x86) = param_16;
  *(undefined2 *)(param_1 + 0x22) = param_17;
  *(undefined2 *)((int)param_1 + 0x8a) = param_18;
  *(undefined2 *)(param_1 + 0x23) = param_19;
  *(undefined2 *)((int)param_1 + 0x8e) = param_20;
  *(undefined2 *)(param_1 + 0x24) = param_21;
  *(undefined2 *)((int)param_1 + 0x92) = param_22;
  *(undefined2 *)(param_1 + 0x25) = param_23;
  param_1[0x26] = param_24;
  param_1[0x27] = param_25;
  *(undefined1 *)(param_1 + 0x29) = param_27;
  param_1[0x28] = param_26;
  *(undefined1 *)((int)param_1 + 0xa5) = param_28;
  *(undefined1 *)((int)param_1 + 0xa7) = param_30;
  *(undefined1 *)((int)param_1 + 0xa6) = param_29;
  *(undefined2 *)(param_1 + 0x2a) = param_31;
  *(undefined2 *)(param_1 + 0x2b) = param_33;
  *(undefined2 *)((int)param_1 + 0xaa) = param_32;
  *(undefined2 *)((int)param_1 + 0xae) = param_34;
  *(undefined2 *)((int)param_1 + 0xb2) = param_36;
  *(undefined2 *)(param_1 + 0x2c) = param_35;
  *(undefined2 *)(param_1 + 0x2d) = param_37;
  *(undefined2 *)(param_1 + 0x2f) = param_39;
  param_1[0x2e] = param_38;
  param_1[0x30] = param_40;
  *(undefined2 *)((int)param_1 + 0xc6) = param_42;
  *(undefined2 *)(param_1 + 0x31) = param_41;
  param_1[0x32] = param_43;
  *(undefined2 *)((int)param_1 + 0xce) = param_45;
  *(undefined2 *)(param_1 + 0x33) = param_44;
  *(undefined2 *)(param_1 + 0x34) = param_46;
  *(undefined2 *)(param_1 + 0x35) = param_48;
  *(undefined2 *)((int)param_1 + 0xd2) = param_47;
  *(undefined2 *)((int)param_1 + 0xd6) = param_49;
  *(undefined2 *)((int)param_1 + 0xda) = param_51;
  *(undefined2 *)(param_1 + 0x36) = param_50;
  *(undefined2 *)(param_1 + 0x37) = param_52;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b15ed0 @ 00b15ed0 (105 bytes) ---

void __fastcall FUN_00b15ed0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc0c3c;
  if (0xf < (uint)param_1[0x1e]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x19]);
  }
  param_1[0x1e] = 0xf;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  if (0xf < (uint)param_1[0x17]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x12]);
  }
  param_1[0x17] = 0xf;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  if (0xf < (uint)param_1[0xe]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0xf;
  *(undefined1 *)(param_1 + 9) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00b15f50 @ 00b15f50 (30 bytes) ---

undefined4 __thiscall FUN_00b15f50(undefined4 param_1,byte param_2)

{
  FUN_00b15ed0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b15f80 @ 00b15f80 (110 bytes) ---

undefined4 * __thiscall FUN_00b15f80(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30a33;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cc0c60;
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  local_8 = 1;
  FUN_004095b0(param_2,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b15ff0 @ 00b15ff0 (67 bytes) ---

undefined4 * __thiscall FUN_00b15ff0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc0c60;
  if (0xf < (uint)param_1[10]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b16040 @ 00b16040 (111 bytes) ---

void FUN_00b16040(void)

{
  code *pcVar1;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30a58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = 0;
  FUN_004096a0("vector<T> too long",0x12);
  local_8 = 0;
  FUN_004097a0(local_2c);
  local_54[0] = std::length_error::vftable;
  __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00b160b0 @ 00b160b0 (167 bytes) ---

undefined2 * FUN_00b160b0(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c30a91;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    local_8 = 1;
    if (param_3 != (undefined2 *)0x0) {
      *param_3 = *param_1;
      *(undefined4 *)(param_3 + 0xe) = 0xf;
      *(undefined4 *)(param_3 + 0xc) = 0;
      *(undefined1 *)(param_3 + 4) = 0;
      FUN_004095b0(param_1 + 2,0,0xffffffff);
      param_3[0x10] = param_1[0x10];
      param_3[0x11] = param_1[0x11];
      param_3[0x12] = param_1[0x12];
      param_3[0x13] = param_1[0x13];
    }
    param_3 = param_3 + 0x14;
  }
  ExceptionList = local_10;
  return param_3;
}



// --- Catch_All@00b16157 @ 00b16157 (57 bytes) ---

int Catch_All_00b16157(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x28) {
    FUN_005faaf0(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_00b16190 @ 00b16190 (221 bytes) ---

undefined4 * __thiscall FUN_00b16190(undefined4 *param_1,undefined1 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30ad9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cc0b88;
  param_1[4] = &DAT_00d7bb44;
  param_1[5] = &DAT_00d7bb54;
  param_1[6] = &DAT_00d7bb74;
  param_1[7] = &DAT_00d7bb84;
  param_1[8] = &DAT_00d7bb64;
  param_1[9] = DAT_00d7ba20;
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0x19] = 0xf;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x20] = 0xf;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  local_8 = 3;
  *(undefined1 *)(param_1 + 10) = param_2;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  param_1[0xb] = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b16270 @ 00b16270 (227 bytes) ---

undefined4 * __thiscall FUN_00b16270(undefined4 *param_1,undefined1 param_2,undefined2 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30ad9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cc0b88;
  param_1[4] = &DAT_00d7bb44;
  param_1[5] = &DAT_00d7bb54;
  param_1[6] = &DAT_00d7bb74;
  param_1[7] = &DAT_00d7bb84;
  param_1[8] = &DAT_00d7bb64;
  param_1[9] = DAT_00d7ba20;
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0x19] = 0xf;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x20] = 0xf;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)(param_1 + 10) = param_2;
  local_8 = 3;
  *(undefined2 *)((int)param_1 + 0x2a) = param_3;
  param_1[0xb] = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b16360 @ 00b16360 (440 bytes) ---

void __thiscall
FUN_00b16360(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  param_5 = (undefined4 *)*param_5;
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 0xc) - iVar5 >> 2;
  }
  if (param_4 != 0) {
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar5 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_4) {
      FUN_00b16040();
      iVar5 = extraout_ECX;
    }
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar5 >> 2;
    }
    if (uVar4 < iVar1 + param_4) {
      if (0x3fffffff - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      if (iVar5 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar5 >> 2;
      }
      if (uVar4 < iVar1 + param_4) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_1 + 8) - iVar5 >> 2;
        }
        uVar4 = iVar5 + param_4;
      }
      iVar1 = FUN_00674370(uVar4,0);
      uVar2 = FUN_00b8df70(*(undefined4 *)(param_1 + 4),param_3,iVar1);
      uVar2 = FUN_00ba91e0(uVar2,param_4,&param_5);
      FUN_00b8df70(param_3,*(undefined4 *)(param_1 + 8),uVar2);
      iVar5 = *(int *)(param_1 + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 8) - iVar5 >> 2;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar5);
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar4 * 4;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar3) * 4;
      *(int *)(param_1 + 4) = iVar1;
      return;
    }
    iVar1 = *(int *)(param_1 + 8);
    iVar5 = param_4 * 4;
    if ((uint)(iVar1 - param_3 >> 2) < param_4) {
      FUN_00b8df70(param_3,iVar1,iVar5 + param_3);
      FUN_00ba91e0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 2),&param_5);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar5;
      FUN_00629c70(param_3,*(int *)(param_1 + 8) + param_4 * -4,&param_5);
      return;
    }
    iVar3 = iVar1 + param_4 * -4;
    uVar2 = FUN_00b8df70(iVar3,iVar1,iVar1);
    *(undefined4 *)(param_1 + 8) = uVar2;
    FUN_006acfe0(param_3,iVar3,iVar1);
    FUN_00629c70(param_3,iVar5 + param_3,&param_5);
  }
  return;
}



// --- FUN_00b16520 @ 00b16520 (137 bytes) ---

void __thiscall FUN_00b16520(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar1) >> 2 == 0)) {
    iVar2 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar1) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar2 = (int)(param_4 - uVar1) >> 2;
  }
  FUN_00b16360(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar2 * 4;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00b165b0 @ 00b165b0 (105 bytes) ---

int FUN_00b165b0(int param_1,int param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c30b11;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_005fb170(param_1);
    }
    param_3 = param_3 + 0x10;
  }
  ExceptionList = local_10;
  return param_3;
}



// --- Catch_All@00b16619 @ 00b16619 (57 bytes) ---

int Catch_All_00b16619(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_005fca70(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_00b16660 @ 00b16660 (217 bytes) ---

undefined4 * __thiscall
FUN_00b16660(undefined4 *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30b85;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 0;
  param_1[5] = param_3;
  *param_1 = &PTR_FUN_00cc0c84;
  *(undefined1 *)(param_1 + 4) = param_2;
  FUN_0062b5e0(param_4);
  local_8._0_1_ = 1;
  FUN_006ae890(param_5);
  local_8._0_1_ = 2;
  FUN_006ae890(param_7);
  local_8._0_1_ = 3;
  FUN_006ae890(param_6);
  local_8._0_1_ = 4;
  FUN_006ae890(param_8);
  local_8._0_1_ = 5;
  FUN_006ae890(param_9);
  local_8._0_1_ = 6;
  FUN_006ae890(param_10);
  local_8 = CONCAT31(local_8._1_3_,7);
  FUN_0062b5e0(param_11);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b16740 @ 00b16740 (215 bytes) ---

void __fastcall FUN_00b16740(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc0c84;
  if (param_1[0x23] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x23]);
  }
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  if (param_1[0x1f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1f]);
  }
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  if (param_1[0x1b] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1b]);
  }
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  if (param_1[0x17] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x17]);
  }
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  if (param_1[0x13] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x13]);
  }
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  if (param_1[0xf] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xf]);
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  if (param_1[0xb] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xb]);
  }
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  if (param_1[7] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[7]);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



