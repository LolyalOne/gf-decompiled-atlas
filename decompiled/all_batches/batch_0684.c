// === GrandFantasia.exe FULL DECOMPILE batch_0684.c (funcs 27321..27360 / 52225) ===

// --- FUN_00ae73c0 @ 00ae73c0 (71 bytes) ---

undefined4 * __thiscall FUN_00ae73c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbf2f8;
  if (param_1[8] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[8]);
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae7410 @ 00ae7410 (110 bytes) ---

undefined4 * __thiscall
FUN_00ae7410(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a4b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 0;
  param_1[4] = param_2;
  param_1[5] = param_3;
  *param_1 = &PTR_FUN_00cbf31c;
  *(undefined2 *)(param_1 + 6) = param_4;
  FUN_00660de0(param_5);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae7480 @ 00ae7480 (71 bytes) ---

undefined4 * __thiscall FUN_00ae7480(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbf31c;
  if (param_1[8] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[8]);
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae74d0 @ 00ae74d0 (139 bytes) ---

undefined4 * __thiscall
FUN_00ae74d0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a4f3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 4) = param_2;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 5) = param_4;
  *param_1 = &PTR_FUN_00cbf340;
  param_1[6] = param_5;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  local_8 = 1;
  param_1[0xb] = param_7;
  FUN_006706d0(param_6);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae7560 @ 00ae7560 (71 bytes) ---

undefined4 * __thiscall FUN_00ae7560(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbf340;
  if (param_1[8] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[8]);
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae75b0 @ 00ae75b0 (128 bytes) ---

undefined4 * __thiscall FUN_00ae75b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a52e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf364;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  local_8 = 2;
  FUN_005fcbb0(param_2);
  FUN_006706d0(param_3);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae7630 @ 00ae7630 (85 bytes) ---

undefined4 * __thiscall FUN_00ae7630(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbf364;
  if (param_1[9] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (param_1[5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae7690 @ 00ae7690 (109 bytes) ---

undefined4 * __thiscall FUN_00ae7690(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29f93;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf388;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  local_8 = 1;
  *(undefined1 *)(param_1 + 4) = param_3;
  FUN_00ae0b60(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae7700 @ 00ae7700 (71 bytes) ---

undefined4 * __thiscall FUN_00ae7700(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbf388;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae7750 @ 00ae7750 (141 bytes) ---

undefined4 * __thiscall
FUN_00ae7750(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5,undefined2 param_6,undefined4 param_7)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a563;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf3ac;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 4) = param_2;
  param_1[6] = param_5;
  *(undefined2 *)(param_1 + 5) = param_4;
  local_8 = 1;
  *(undefined2 *)(param_1 + 7) = param_6;
  FUN_006706d0(param_7);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae77e0 @ 00ae77e0 (71 bytes) ---

undefined4 * __thiscall FUN_00ae77e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbf3ac;
  if (param_1[9] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae7830 @ 00ae7830 (154 bytes) ---

undefined4 * __thiscall
FUN_00ae7830(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a5a9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 0;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  *param_1 = &PTR_FUN_00cbf3d0;
  *(undefined2 *)(param_1 + 4) = param_2;
  FUN_006ae890(param_4);
  local_8._0_1_ = 1;
  FUN_00660de0(param_5);
  local_8._0_1_ = 2;
  FUN_006ae890(param_6);
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_006ae890(param_7);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae78d0 @ 00ae78d0 (109 bytes) ---

void __fastcall FUN_00ae78d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf3d0;
  if (param_1[0x12] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x12]);
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  if (param_1[0xe] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (param_1[10] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00ae7950 @ 00ae7950 (30 bytes) ---

undefined4 __thiscall FUN_00ae7950(undefined4 param_1,byte param_2)

{
  FUN_00ae78d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae7980 @ 00ae7980 (183 bytes) ---

undefined4 * __thiscall
FUN_00ae7980(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined2 param_7,undefined4 param_8)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a289;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf3f4;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined2 *)(param_1 + 4) = param_2;
  local_8 = 3;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  FUN_005fcbb0(param_4);
  FUN_005fcbb0(param_5);
  FUN_005fcbb0(param_6);
  *(undefined2 *)(param_1 + 0x11) = param_7;
  param_1[0x12] = param_8;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae7a40 @ 00ae7a40 (87 bytes) ---

void __fastcall FUN_00ae7a40(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf3f4;
  if (param_1[0xe] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (param_1[10] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00ae7aa0 @ 00ae7aa0 (30 bytes) ---

undefined4 __thiscall FUN_00ae7aa0(undefined4 param_1,byte param_2)

{
  FUN_00ae7a40();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae7ad0 @ 00ae7ad0 (156 bytes) ---

undefined4 * __thiscall
FUN_00ae7ad0(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5,undefined4 param_6,undefined4 param_7)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a5ee;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf418;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined2 *)(param_1 + 4) = param_2;
  param_1[6] = param_4;
  param_1[5] = param_3;
  local_8 = 2;
  *(undefined2 *)(param_1 + 7) = param_5;
  FUN_006706d0(param_6);
  FUN_005fcbb0(param_7);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae7b70 @ 00ae7b70 (85 bytes) ---

undefined4 * __thiscall FUN_00ae7b70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbf418;
  if (param_1[0xd] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (param_1[9] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae7bd0 @ 00ae7bd0 (118 bytes) ---

undefined4 * __thiscall FUN_00ae7bd0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a62b;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf43c;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  local_8 = 2;
  FUN_005fcbb0(&param_2);
  if (param_3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3,uVar1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae7c50 @ 00ae7c50 (71 bytes) ---

undefined4 * __thiscall FUN_00ae7c50(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbf43c;
  if (param_1[5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae7ca0 @ 00ae7ca0 (148 bytes) ---

undefined4 * __thiscall
FUN_00ae7ca0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined2 param_6)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a66e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[4] = param_2;
  *param_1 = &PTR_FUN_00cbf460;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  local_8 = 2;
  param_1[5] = param_3;
  FUN_005fcbb0(param_4);
  FUN_005fcbb0(param_5);
  *(undefined2 *)(param_1 + 0xe) = param_6;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae7d40 @ 00ae7d40 (85 bytes) ---

undefined4 * __thiscall FUN_00ae7d40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbf460;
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
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae7da0 @ 00ae7da0 (132 bytes) ---

undefined4 * __thiscall
FUN_00ae7da0(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  uint uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a6ab;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf484;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 4) = param_2;
  local_8 = 2;
  param_1[5] = param_3;
  FUN_00a95190(&param_4);
  if (param_5 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_5,uVar1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae7e30 @ 00ae7e30 (71 bytes) ---

undefined4 * __thiscall FUN_00ae7e30(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbf484;
  if (param_1[7] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[7]);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae7e80 @ 00ae7e80 (85 bytes) ---

void FUN_00ae7e80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  FUN_00ae0c90(0,param_2,param_3,0,param_5,param_6,0,param_8,param_9,param_9);
  return;
}



// --- FUN_00ae7ee0 @ 00ae7ee0 (85 bytes) ---

void FUN_00ae7ee0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  FUN_00ae1420(0,param_2,param_3,0,param_5,param_6,0,param_8,param_9,param_9);
  return;
}



// --- FUN_00ae7f40 @ 00ae7f40 (85 bytes) ---

void FUN_00ae7f40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  FUN_00ae1bb0(0,param_2,param_3,0,param_5,param_6,0,param_8,param_9,param_9);
  return;
}



// --- FUN_00ae7fa0 @ 00ae7fa0 (64 bytes) ---

int FUN_00ae7fa0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 - param_1;
  if (param_1 != param_2) {
    do {
      FUN_00a95190(param_1);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return (iVar1 >> 4) * 0x10 + param_3;
}



// --- FUN_00ae7fe0 @ 00ae7fe0 (105 bytes) ---

int FUN_00ae7fe0(int param_1,int param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c2a6e1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_00a950f0(param_1);
    }
    param_3 = param_3 + 0x10;
  }
  ExceptionList = local_10;
  return param_3;
}



// --- Catch_All@00ae8049 @ 00ae8049 (57 bytes) ---

int Catch_All_00ae8049(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_008cdf40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_00ae8090 @ 00ae8090 (1836 bytes) ---

undefined4 * __thiscall
FUN_00ae8090(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 in_stack_0000001c;
  uint in_stack_00000020;
  undefined2 in_stack_00000024;
  undefined1 in_stack_00000028;
  undefined1 in_stack_0000002c;
  undefined2 in_stack_00000030;
  undefined1 in_stack_00000034;
  undefined1 in_stack_00000038;
  undefined1 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined2 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined2 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined1 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined2 in_stack_0000008c;
  undefined2 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined2 in_stack_00000098;
  int in_stack_000000a0;
  undefined2 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  undefined4 in_stack_000000b4;
  undefined4 in_stack_000000b8;
  undefined4 in_stack_000000bc;
  undefined4 in_stack_000000c0;
  undefined4 in_stack_000000c4;
  undefined4 in_stack_000000c8;
  undefined4 in_stack_000000cc;
  undefined4 in_stack_000000d0;
  undefined4 in_stack_000000d4;
  undefined1 in_stack_000000d8;
  undefined4 *in_stack_000000dc;
  undefined4 in_stack_000000e0;
  undefined4 in_stack_000000e4;
  undefined2 in_stack_000000e8;
  undefined4 *in_stack_000000ec;
  undefined4 in_stack_000000f0;
  undefined4 in_stack_000000f4;
  undefined1 in_stack_000000f8;
  undefined4 in_stack_000000fc;
  undefined4 in_stack_00000100;
  undefined1 in_stack_00000104;
  undefined4 in_stack_00000108;
  undefined4 in_stack_0000010c;
  undefined4 in_stack_00000110;
  undefined2 in_stack_00000114;
  undefined4 in_stack_00000118;
  undefined2 in_stack_0000011c;
  undefined4 in_stack_00000120;
  undefined4 in_stack_00000124;
  undefined2 in_stack_00000128;
  undefined2 in_stack_0000012c;
  undefined2 in_stack_00000130;
  undefined4 in_stack_00000134;
  undefined4 in_stack_00000138;
  undefined2 in_stack_0000013c;
  undefined2 in_stack_00000140;
  undefined4 *in_stack_00000144;
  undefined4 *in_stack_00000148;
  undefined4 *in_stack_0000014c;
  undefined4 in_stack_00000150;
  undefined2 in_stack_00000154;
  undefined4 in_stack_00000158;
  undefined4 *in_stack_0000015c;
  undefined2 in_stack_00000160;
  undefined4 in_stack_00000164;
  undefined4 in_stack_00000168;
  undefined2 in_stack_0000016c;
  undefined2 in_stack_00000170;
  undefined4 in_stack_00000174;
  undefined2 in_stack_00000178;
  undefined4 in_stack_0000017c;
  undefined2 in_stack_00000180;
  undefined2 in_stack_00000184;
  undefined2 in_stack_00000188;
  undefined4 in_stack_0000018c;
  undefined4 in_stack_00000190;
  undefined4 *in_stack_00000194;
  undefined4 in_stack_00000198;
  undefined2 in_stack_0000019c;
  undefined2 in_stack_000001a0;
  undefined4 in_stack_000001a4;
  undefined4 in_stack_000001a8;
  undefined4 in_stack_000001ac;
  undefined2 in_stack_000001b0;
  undefined2 in_stack_000001b4;
  undefined1 local_3c [4];
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c2a7b2;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_34 = in_stack_00000080;
  local_24 = in_stack_000000b4;
  local_14 = in_stack_000000dc;
  local_18 = in_stack_000000ec;
  local_1c = in_stack_000000fc;
  local_30 = in_stack_00000120;
  local_20 = in_stack_00000134;
  local_2c = in_stack_0000017c;
  local_38 = in_stack_00000194;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf4a8;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[0x14] = 0;
  param_1[0x27] = 0xf;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  puVar3 = param_1 + 0x47;
  local_8 = 7;
  uStack_7 = 0;
  iVar2 = FUN_00b28680(uVar1);
  param_1[0x48] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(param_1[0x48] + 4) = param_1[0x48];
  *(undefined4 *)param_1[0x48] = param_1[0x48];
  *(undefined4 *)(param_1[0x48] + 8) = param_1[0x48];
  param_1[0x49] = 0;
  local_8 = 8;
  iVar2 = FUN_00b28680();
  param_1[0x4e] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(param_1[0x4e] + 4) = param_1[0x4e];
  *(undefined4 *)param_1[0x4e] = param_1[0x4e];
  *(undefined4 *)(param_1[0x4e] + 8) = param_1[0x4e];
  param_1[0x4f] = 0;
  param_1[0x59] = 0xf;
  param_1[0x58] = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x9b] = 0xf;
  param_1[0x9a] = 0;
  *(undefined1 *)(param_1 + 0x96) = 0;
  local_8 = 0xc;
  iVar2 = FUN_007f1f80();
  param_1[0xa1] = iVar2;
  *(undefined1 *)(iVar2 + 0xf) = 1;
  *(undefined4 *)(param_1[0xa1] + 4) = param_1[0xa1];
  *(undefined4 *)param_1[0xa1] = param_1[0xa1];
  *(undefined4 *)(param_1[0xa1] + 8) = param_1[0xa1];
  param_1[0xa2] = 0;
  _local_8 = CONCAT31(uStack_7,0xd);
  param_1[4] = param_2;
  FUN_004095b0(&param_3,0,0xffffffff);
  param_1[0x1d] = in_stack_00000070;
  param_1[0x1e] = in_stack_00000074;
  *(undefined2 *)(param_1 + 0xc) = in_stack_00000024;
  param_1[0x1f] = in_stack_00000078;
  *(undefined1 *)((int)param_1 + 0x32) = in_stack_00000028;
  *(undefined1 *)((int)param_1 + 0x33) = in_stack_0000002c;
  *(undefined2 *)((int)param_1 + 0x36) = in_stack_00000030;
  *(undefined1 *)(param_1 + 0xd) = in_stack_00000034;
  *(undefined1 *)(param_1 + 0xe) = in_stack_00000038;
  *(undefined1 *)((int)param_1 + 0x39) = in_stack_0000003c;
  param_1[0xf] = in_stack_00000040;
  param_1[0x11] = in_stack_00000044;
  param_1[0x10] = in_stack_00000048;
  param_1[0x12] = in_stack_0000004c;
  *(undefined2 *)(param_1 + 0x13) = in_stack_0000011c;
  param_1[0x14] = in_stack_00000050;
  param_1[0x16] = in_stack_00000054;
  param_1[0x17] = in_stack_00000058;
  param_1[0x18] = in_stack_0000005c;
  *(undefined2 *)(param_1 + 0x19) = in_stack_00000060;
  param_1[0x1a] = in_stack_00000064;
  param_1[0x1b] = in_stack_00000068;
  *(undefined2 *)(param_1 + 0x1c) = in_stack_0000006c;
  param_1[0x20] = in_stack_0000007c;
  FUN_004095b0(local_34,0,0xffffffff);
  *(undefined1 *)(param_1 + 0x28) = in_stack_00000084;
  param_1[0x29] = in_stack_00000088;
  *(undefined2 *)((int)param_1 + 0xaa) = in_stack_00000090;
  *(undefined2 *)(param_1 + 0x2a) = in_stack_0000008c;
  param_1[0x2b] = in_stack_00000094;
  *(undefined2 *)(param_1 + 0x2c) = in_stack_00000098;
  FUN_006706d0(&stack0x0000009c);
  *(undefined2 *)(param_1 + 0x31) = in_stack_000000ac;
  param_1[0x32] = in_stack_000000b0;
  FUN_006706d0(local_24);
  param_1[0x3e] = in_stack_000000b8;
  param_1[0x3f] = in_stack_000000bc;
  param_1[0x40] = in_stack_000000c0;
  param_1[0x41] = in_stack_000000c4;
  param_1[0x42] = in_stack_000000c8;
  param_1[0x43] = in_stack_000000cc;
  param_1[0x44] = in_stack_000000d0;
  param_1[0x45] = in_stack_000000d4;
  *(undefined1 *)(param_1 + 0x46) = in_stack_000000d8;
  if (puVar3 != local_14) {
    FUN_006a33a0(local_28,puVar3,*(undefined4 *)param_1[0x48],puVar3,(undefined4 *)param_1[0x48]);
    FUN_00a37f90(local_14);
  }
  puVar3 = param_1 + 0x4d;
  param_1[0x4a] = in_stack_000000e0;
  param_1[0x4b] = in_stack_000000e4;
  *(undefined2 *)(param_1 + 0x4c) = in_stack_000000e8;
  if (puVar3 != local_18) {
    FUN_006a33a0(local_28,puVar3,*(undefined4 *)param_1[0x4e],puVar3,(undefined4 *)param_1[0x4e]);
    FUN_005fa180(local_18);
  }
  param_1[0x50] = in_stack_000000f0;
  *(undefined1 *)(param_1 + 0x52) = in_stack_000000f8;
  param_1[0x51] = in_stack_000000f4;
  FUN_004095b0(local_1c,0,0xffffffff);
  *(undefined1 *)(param_1 + 0x5b) = in_stack_00000104;
  param_1[0x5a] = in_stack_00000100;
  param_1[0x5e] = in_stack_00000110;
  param_1[0x5c] = in_stack_00000108;
  param_1[0x5d] = in_stack_0000010c;
  *(undefined2 *)(param_1 + 0x5f) = in_stack_00000114;
  param_1[0x60] = in_stack_00000118;
  FUN_006706d0(local_30);
  *(undefined2 *)(param_1 + 0x62) = in_stack_00000128;
  param_1[0x61] = in_stack_00000124;
  *(undefined2 *)((int)param_1 + 0x18a) = in_stack_0000012c;
  *(undefined2 *)(param_1 + 99) = in_stack_00000130;
  FUN_006706d0(local_20);
  *(undefined2 *)(param_1 + 0x65) = in_stack_0000013c;
  param_1[100] = in_stack_00000138;
  *(undefined2 *)((int)param_1 + 0x196) = in_stack_00000140;
  param_1[0x6a] = *in_stack_00000144;
  param_1[0x6b] = in_stack_00000144[1];
  param_1[0x6c] = in_stack_00000144[2];
  param_1[0x6d] = in_stack_00000144[3];
  param_1[0x6e] = in_stack_00000144[4];
  param_1[0x6f] = in_stack_00000144[5];
  puVar3 = in_stack_00000148;
  puVar4 = param_1 + 0x70;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = in_stack_0000014c;
  puVar4 = param_1 + 0x7f;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1[0x89] = in_stack_00000150;
  *(undefined2 *)(param_1 + 0x8a) = in_stack_00000154;
  param_1[0x8b] = in_stack_00000158;
  param_1[0x8c] = *in_stack_0000015c;
  param_1[0x8d] = in_stack_0000015c[1];
  *(undefined2 *)(param_1 + 0x8e) = in_stack_00000160;
  param_1[0x8f] = in_stack_00000164;
  *(undefined2 *)(param_1 + 0x91) = in_stack_0000016c;
  param_1[0x90] = in_stack_00000168;
  *(undefined2 *)((int)param_1 + 0x246) = in_stack_00000170;
  *(undefined2 *)((int)param_1 + 0x24a) = in_stack_000001a0;
  *(undefined2 *)(param_1 + 0x92) = in_stack_0000019c;
  param_1[0x93] = in_stack_00000174;
  *(undefined2 *)(param_1 + 0x94) = in_stack_00000178;
  FUN_004095b0(local_2c,0,0xffffffff);
  puVar4 = local_38;
  *(undefined2 *)(param_1 + 0x9c) = in_stack_00000180;
  *(undefined2 *)((int)param_1 + 0x272) = in_stack_00000184;
  puVar3 = param_1 + 0xa0;
  *(undefined2 *)(param_1 + 0x9d) = in_stack_00000188;
  param_1[0x9e] = in_stack_0000018c;
  param_1[0x9f] = in_stack_00000190;
  if (puVar3 != local_38) {
    FUN_0062b400(local_3c,puVar3,*(undefined4 *)param_1[0xa1],puVar3,(undefined4 *)param_1[0xa1]);
    FUN_0062a260(puVar4);
  }
  param_1[0xa3] = in_stack_00000198;
  param_1[0x33] = in_stack_000001a4;
  param_1[0x34] = in_stack_000001a8;
  param_1[0x35] = in_stack_000001ac;
  *(undefined2 *)(param_1 + 0xa4) = in_stack_000001b0;
  *(undefined2 *)((int)param_1 + 0x292) = in_stack_000001b4;
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  in_stack_00000020 = 0xf;
  in_stack_0000001c = 0;
  param_4 = param_4 & 0xffffff00;
  if (in_stack_000000a0 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_000000a0);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae87d0 @ 00ae87d0 (96 bytes) ---

void __fastcall FUN_00ae87d0(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a861;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cbf4a8;
  local_8 = 10;
  local_14 = param_1;
  FUN_0062b400(local_1c,param_1 + 0xa0,*(undefined4 *)param_1[0xa1],param_1 + 0xa0,
               (undefined4 *)param_1[0xa1]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0xa1],uVar1);
}



// --- FUN_00ae8a00 @ 00ae8a00 (30 bytes) ---

undefined4 __thiscall FUN_00ae8a00(undefined4 param_1,byte param_2)

{
  FUN_00ae87d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae8a30 @ 00ae8a30 (186 bytes) ---

undefined4 * __thiscall FUN_00ae8a30(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a89e;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar1 = param_1 + 4;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cbf4cc;
  local_14 = param_1;
  iVar3 = FUN_00b28680(uVar2);
  param_1[5] = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  if (puVar1 != param_2) {
    FUN_00b2a000(local_1c,puVar1,*(undefined4 *)param_1[5],puVar1,(undefined4 *)param_1[5]);
    FUN_00adb7b0(param_2);
  }
  FUN_005fcbb0(param_3);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae8af0 @ 00ae8af0 (110 bytes) ---

void __fastcall FUN_00ae8af0(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a8c8;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cbf4cc;
  local_8 = 0;
  local_14 = param_1;
  if (param_1[8] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[8],uVar1);
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  FUN_00b2a000(local_1c,param_1 + 4,*(undefined4 *)param_1[5],param_1 + 4,(undefined4 *)param_1[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[5],uVar1);
}



// --- FUN_00ae8b90 @ 00ae8b90 (30 bytes) ---

undefined4 __thiscall FUN_00ae8b90(undefined4 param_1,byte param_2)

{
  FUN_00ae8af0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae8bc0 @ 00ae8bc0 (242 bytes) ---

undefined4 * __thiscall FUN_00ae8bc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a90e;
  local_10 = ExceptionList;
  uVar3 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar1 = param_1 + 4;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cbf4f0;
  local_14 = param_1;
  iVar4 = FUN_006ced20(uVar3);
  param_1[5] = iVar4;
  *(undefined1 *)(iVar4 + 0x11) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  puVar2 = param_1 + 7;
  local_8._0_1_ = 1;
  iVar4 = FUN_00629e20();
  param_1[8] = iVar4;
  *(undefined1 *)(iVar4 + 0x21) = 1;
  *(undefined4 *)(param_1[8] + 4) = param_1[8];
  *(undefined4 *)param_1[8] = param_1[8];
  *(undefined4 *)(param_1[8] + 8) = param_1[8];
  param_1[9] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  if (puVar1 != param_2) {
    FUN_0062b4d0(local_1c,puVar1,*(undefined4 *)param_1[5],puVar1,(undefined4 *)param_1[5]);
    FUN_006bbfd0(param_2);
  }
  if (puVar2 != param_3) {
    FUN_00631ee0(local_1c,puVar2,*(undefined4 *)param_1[8],puVar2,(undefined4 *)param_1[8]);
    FUN_00adb720(param_3);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae8cc0 @ 00ae8cc0 (90 bytes) ---

void __fastcall FUN_00ae8cc0(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a943;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cbf4f0;
  local_8 = 1;
  local_14 = param_1;
  FUN_00631ee0(local_1c,param_1 + 7,*(undefined4 *)param_1[8],param_1 + 7,(undefined4 *)param_1[8]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[8],uVar1);
}



// --- FUN_00ae8d70 @ 00ae8d70 (30 bytes) ---

undefined4 __thiscall FUN_00ae8d70(undefined4 param_1,byte param_2)

{
  FUN_00ae8cc0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



