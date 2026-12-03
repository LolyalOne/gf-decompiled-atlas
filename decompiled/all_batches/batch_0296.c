// === GrandFantasia.exe FULL DECOMPILE batch_0296.c (funcs 11801..11840 / 52225) ===

// --- FUN_006a21c0 @ 006a21c0 (178 bytes) ---

void FUN_006a21c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) break;
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    if (*(int **)(iVar1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x10) + 4))(1);
    }
    FUN_00b36cd0();
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    FUN_006a2030(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_006a2280 @ 006a2280 (54 bytes) ---

int FUN_006a2280(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2 - param_1;
  if (param_1 != param_2) {
    iVar3 = param_3 - param_2;
    do {
      puVar1 = (undefined4 *)(param_2 + -4);
      param_2 = param_2 + -4;
      *(undefined4 *)(iVar3 + param_2) = *puVar1;
    } while (param_2 != param_1);
  }
  return param_3 + (iVar2 >> 2) * -4;
}



// --- FUN_006a22c0 @ 006a22c0 (110 bytes) ---

void __thiscall FUN_006a22c0(int param_1,int *param_2,short *param_3)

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
  if (*(char *)((int)local_8[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if (*(short *)(puVar2 + 3) < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < *(short *)(local_8 + 3))) {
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



// --- FUN_006a2340 @ 006a2340 (107 bytes) ---

void __thiscall FUN_006a2340(int param_1,int *param_2,uint *param_3)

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



// --- FUN_006a23b0 @ 006a23b0 (50 bytes) ---

int __thiscall FUN_006a23b0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_006a20c0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 4;
}



// --- FUN_006a23f0 @ 006a23f0 (91 bytes) ---

undefined4 FUN_006a23f0(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_006a22c0(&local_c,&stack0x00000008);
  iVar1 = *(int *)(param_1 + 4);
  if ((local_c == 0) || (local_c != param_1)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(local_8 + 0x10);
  }
  return 0;
}



// --- FUN_006a2450 @ 006a2450 (75 bytes) ---

undefined4 __thiscall FUN_006a2450(undefined4 param_1,ushort param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = FUN_006a23f0(param_1,param_3);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
    }
    if (param_2 < uVar2) {
      piVar3 = (int *)FUN_0060f2f0((uint)param_2);
      if (*piVar3 != 0) {
        return *(undefined4 *)(*piVar3 + 0x5c);
      }
    }
  }
  return 0;
}



// --- FUN_006a24a0 @ 006a24a0 (77 bytes) ---

uint __thiscall FUN_006a24a0(undefined4 param_1,ushort param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = FUN_006a23f0(param_1,param_3);
  if (uVar1 != 0) {
    if (*(int *)(uVar1 + 8) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(int *)(uVar1 + 0xc) - *(int *)(uVar1 + 8) >> 2;
    }
    if (param_2 < uVar1) {
      puVar2 = (uint *)FUN_0060f2f0((uint)param_2);
      uVar1 = *puVar2;
      if (uVar1 != 0) {
        return CONCAT22((short)(uVar1 >> 0x10),*(undefined2 *)(uVar1 + 0x6c));
      }
    }
  }
  return uVar1 & 0xffff0000;
}



// --- FUN_006a24f0 @ 006a24f0 (77 bytes) ---

uint __thiscall FUN_006a24f0(undefined4 param_1,ushort param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = FUN_006a23f0(param_1,param_3);
  if (uVar1 != 0) {
    if (*(int *)(uVar1 + 8) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(int *)(uVar1 + 0xc) - *(int *)(uVar1 + 8) >> 2;
    }
    if (param_2 < uVar1) {
      puVar2 = (uint *)FUN_0060f2f0((uint)param_2);
      uVar1 = *puVar2;
      if (uVar1 != 0) {
        return CONCAT22((short)(uVar1 >> 0x10),*(undefined2 *)(uVar1 + 0x6e));
      }
    }
  }
  return uVar1 & 0xffff0000;
}



// --- FUN_006a2540 @ 006a2540 (78 bytes) ---

undefined4 __thiscall FUN_006a2540(int param_1,ushort param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = FUN_006a23f0(param_1 + 0xc,param_3);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
    }
    if (param_2 < uVar2) {
      piVar3 = (int *)FUN_0060f2f0((uint)param_2);
      if (*piVar3 != 0) {
        return *(undefined4 *)(*piVar3 + 0x5c);
      }
    }
  }
  return 0;
}



// --- FUN_006a2590 @ 006a2590 (80 bytes) ---

uint __thiscall FUN_006a2590(int param_1,ushort param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = FUN_006a23f0(param_1 + 0x24,param_3);
  if (uVar1 != 0) {
    if (*(int *)(uVar1 + 8) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(int *)(uVar1 + 0xc) - *(int *)(uVar1 + 8) >> 2;
    }
    if (param_2 < uVar1) {
      puVar2 = (uint *)FUN_0060f2f0((uint)param_2);
      uVar1 = *puVar2;
      if (uVar1 != 0) {
        return CONCAT22((short)(uVar1 >> 0x10),*(undefined2 *)(uVar1 + 0x6c));
      }
    }
  }
  return uVar1 & 0xffff0000;
}



// --- FUN_006a25e0 @ 006a25e0 (80 bytes) ---

uint __thiscall FUN_006a25e0(int param_1,ushort param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = FUN_006a23f0(param_1 + 0x48,param_3);
  if (uVar1 != 0) {
    if (*(int *)(uVar1 + 8) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(int *)(uVar1 + 0xc) - *(int *)(uVar1 + 8) >> 2;
    }
    if (param_2 < uVar1) {
      puVar2 = (uint *)FUN_0060f2f0((uint)param_2);
      uVar1 = *puVar2;
      if (uVar1 != 0) {
        return CONCAT22((short)(uVar1 >> 0x10),*(undefined2 *)(uVar1 + 0x6c));
      }
    }
  }
  return uVar1 & 0xffff0000;
}



// --- FUN_006a2630 @ 006a2630 (80 bytes) ---

uint __thiscall FUN_006a2630(int param_1,ushort param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = FUN_006a23f0(param_1 + 0x24,param_3);
  if (uVar1 != 0) {
    if (*(int *)(uVar1 + 8) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(int *)(uVar1 + 0xc) - *(int *)(uVar1 + 8) >> 2;
    }
    if (param_2 < uVar1) {
      puVar2 = (uint *)FUN_0060f2f0((uint)param_2);
      uVar1 = *puVar2;
      if (uVar1 != 0) {
        return CONCAT22((short)(uVar1 >> 0x10),*(undefined2 *)(uVar1 + 0x6e));
      }
    }
  }
  return uVar1 & 0xffff0000;
}



// --- FUN_006a2680 @ 006a2680 (80 bytes) ---

uint __thiscall FUN_006a2680(int param_1,ushort param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = FUN_006a23f0(param_1 + 0xc,param_3);
  if (uVar1 != 0) {
    if (*(int *)(uVar1 + 8) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(int *)(uVar1 + 0xc) - *(int *)(uVar1 + 8) >> 2;
    }
    if (param_2 < uVar1) {
      puVar2 = (uint *)FUN_0060f2f0((uint)param_2);
      uVar1 = *puVar2;
      if (uVar1 != 0) {
        return CONCAT22((short)(uVar1 >> 0x10),*(undefined2 *)(uVar1 + 0x6c));
      }
    }
  }
  return uVar1 & 0xffff0000;
}



// --- FUN_006a26d0 @ 006a26d0 (97 bytes) ---

void __thiscall
FUN_006a26d0(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5,
            undefined4 *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    iVar2 = (int)puVar1 - (int)param_6;
    if (param_6 != puVar1) {
      iVar3 = (int)param_4 - (int)param_6;
      do {
        *(undefined4 *)(iVar3 + (int)param_6) = *param_6;
        param_6 = param_6 + 1;
      } while (param_6 != puVar1);
    }
    *(undefined4 **)(param_1 + 8) = param_4 + (iVar2 >> 2);
  }
  param_2[1] = (int)param_4;
  *param_2 = param_3;
  return;
}



// --- FUN_006a2740 @ 006a2740 (39 bytes) ---

void FUN_006a2740(int param_1,int param_2)

{
  if (param_1 != param_2) {
    do {
      FUN_006c3820();
      param_1 = param_1 + 0xf4;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_006a2770 @ 006a2770 (147 bytes) ---

undefined2 * __thiscall
FUN_006a2770(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint in_stack_0000002c;
  undefined2 in_stack_00000030;
  undefined2 in_stack_00000034;
  undefined2 in_stack_00000038;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfe188;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  *(undefined4 *)(param_1 + 4) = param_5;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x12) = 0xf;
  local_8 = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  FUN_004095b0(&param_6,0,0xffffffff);
  param_1[0x14] = in_stack_00000030;
  param_1[0x15] = in_stack_00000034;
  param_1[0x16] = in_stack_00000038;
  if (0xf < in_stack_0000002c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_7);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006a2810 @ 006a2810 (524 bytes) ---

undefined4 * __thiscall FUN_006a2810(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe1ab;
  local_10 = ExceptionList;
  puVar2 = param_2;
  puVar3 = param_1;
  ExceptionList = &local_10;
  for (iVar1 = 0x17; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  *(undefined2 *)(param_1 + 0x1b) = *(undefined2 *)(param_2 + 0x1b);
  *(undefined2 *)((int)param_1 + 0x6e) = *(undefined2 *)((int)param_2 + 0x6e);
  param_1[0x1c] = param_2[0x1c];
  param_1[0x23] = 0xf;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  FUN_004095b0(param_2 + 0x1d,0,0xffffffff);
  *(undefined2 *)(param_1 + 0x24) = *(undefined2 *)(param_2 + 0x24);
  *(undefined2 *)((int)param_1 + 0x92) = *(undefined2 *)((int)param_2 + 0x92);
  *(undefined2 *)(param_1 + 0x25) = *(undefined2 *)(param_2 + 0x25);
  *(undefined2 *)((int)param_1 + 0x96) = *(undefined2 *)((int)param_2 + 0x96);
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  *(undefined1 *)(param_1 + 0x29) = *(undefined1 *)(param_2 + 0x29);
  *(undefined2 *)((int)param_1 + 0xa6) = *(undefined2 *)((int)param_2 + 0xa6);
  param_1[0x2a] = param_2[0x2a];
  *(undefined2 *)(param_1 + 0x2b) = *(undefined2 *)(param_2 + 0x2b);
  *(undefined1 *)((int)param_1 + 0xae) = *(undefined1 *)((int)param_2 + 0xae);
  *(undefined1 *)((int)param_1 + 0xaf) = *(undefined1 *)((int)param_2 + 0xaf);
  param_1[0x2c] = param_2[0x2c];
  *(undefined2 *)(param_1 + 0x2d) = *(undefined2 *)(param_2 + 0x2d);
  param_1[0x2e] = param_2[0x2e];
  *(undefined2 *)(param_1 + 0x2f) = *(undefined2 *)(param_2 + 0x2f);
  *(undefined2 *)((int)param_1 + 0xbe) = *(undefined2 *)((int)param_2 + 0xbe);
  param_1[0x30] = param_2[0x30];
  *(undefined2 *)(param_1 + 0x31) = *(undefined2 *)(param_2 + 0x31);
  *(undefined2 *)((int)param_1 + 0xc6) = *(undefined2 *)((int)param_2 + 0xc6);
  local_8 = 0;
  *(undefined2 *)(param_1 + 0x32) = *(undefined2 *)(param_2 + 0x32);
  *(undefined2 *)((int)param_1 + 0xca) = *(undefined2 *)((int)param_2 + 0xca);
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  *(undefined2 *)(param_1 + 0x35) = *(undefined2 *)(param_2 + 0x35);
  param_1[0x3c] = 0xf;
  param_1[0x3b] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  FUN_004095b0(param_2 + 0x36,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006a2a20 @ 006a2a20 (59 bytes) ---

void __fastcall FUN_006a2a20(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    return;
  }
  iVar1 = *(int *)(param_1 + 8);
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0xf4) {
    FUN_006c3820();
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_006a2a70 @ 006a2a70 (101 bytes) ---

void FUN_006a2a70(void)

{
  code *pcVar1;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  pvStack_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = 0;
  ExceptionList = &pvStack_10;
  FUN_004096a0("vector<T> too long",0x12);
  local_8 = 0;
  FUN_004097a0(local_2c);
  local_54[0] = std::length_error::vftable;
  __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_006a2ae0 @ 006a2ae0 (140 bytes) ---

void __thiscall FUN_006a2ae0(int param_1,uint param_2)

{
  int iVar1;
  int extraout_ECX;
  undefined8 uVar2;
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
  iVar1 = *(int *)(param_1 + 8);
  if (0x3fffffffU - iVar1 < param_2) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("list<T> too long",0x10);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    uVar2 = __CxxThrowException_8(local_54,&DAT_00cdb1f0);
    param_2 = (uint)((ulonglong)uVar2 >> 0x20);
    iVar1 = (int)uVar2;
    param_1 = extraout_ECX;
  }
  *(uint *)(param_1 + 8) = iVar1 + param_2;
  ExceptionList = local_10;
  return;
}



// --- FUN_006a2b70 @ 006a2b70 (555 bytes) ---

void __thiscall FUN_006a2b70(int param_1,undefined4 param_2,int param_3,uint param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar5;
  uint uVar6;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe1c0;
  local_10 = ExceptionList;
  param_5 = (uint *)*param_5;
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0xc) - iVar2 >> 2;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 2;
    }
    uVar5 = param_4;
    ExceptionList = &local_10;
    if (0x3fffffffU - iVar1 < param_4) {
      ExceptionList = &local_10;
      FUN_006a2a70();
      iVar2 = extraout_ECX;
      uVar5 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 2;
    }
    if (uVar6 < iVar1 + uVar5) {
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar2 >> 2;
      }
      if (uVar6 < iVar1 + uVar5) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 2;
        }
        uVar6 = iVar2 + uVar5;
      }
      iVar1 = FUN_00674370(uVar6,0);
      local_18 = local_18 & 0xffffff00;
      local_8 = 0;
      uVar3 = FUN_0065af80(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,param_4,local_18);
      uVar3 = FUN_006a23b0(uVar3,param_4,&param_5);
      param_5 = (uint *)((uint)param_5 & 0xffffff00);
      FUN_0065af80(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,param_4,param_5);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar6 * 4;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar4) * 4;
      *(int *)(param_1 + 4) = iVar1;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(param_1 + 8);
    if ((uint)(iVar2 - param_3 >> 2) < uVar5) {
      FUN_006b6980(param_3,iVar2,uVar5 * 4 + param_3);
      local_8 = 2;
      FUN_006a23b0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 2),&param_5);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar5 * 4;
      FUN_00629c70(param_3,*(int *)(param_1 + 8) + uVar5 * -4,&param_5);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar2 + uVar5 * -4;
    uVar3 = FUN_006b6980(iVar1,iVar2,iVar2);
    *(undefined4 *)(param_1 + 8) = uVar3;
    FUN_006a2280(param_3,iVar1,iVar2);
    FUN_00629c70(param_3,uVar5 * 4 + param_3,&param_5);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@006a2cd9 @ 006a2cd9 (9 bytes) ---

void Catch_All_006a2cd9(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x18));
}



// --- FUN_006a2dc0 @ 006a2dc0 (569 bytes) ---

undefined4 * __thiscall FUN_006a2dc0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_2;
  puVar3 = param_1;
  for (iVar1 = 0x17; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x17] = param_2[0x17];
  *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(param_2 + 0x18);
  *(undefined2 *)((int)param_1 + 0x62) = *(undefined2 *)((int)param_2 + 0x62);
  *(undefined2 *)(param_1 + 0x19) = *(undefined2 *)(param_2 + 0x19);
  *(undefined2 *)((int)param_1 + 0x66) = *(undefined2 *)((int)param_2 + 0x66);
  *(undefined2 *)(param_1 + 0x1a) = *(undefined2 *)(param_2 + 0x1a);
  *(undefined2 *)((int)param_1 + 0x6a) = *(undefined2 *)((int)param_2 + 0x6a);
  *(undefined2 *)(param_1 + 0x1b) = *(undefined2 *)(param_2 + 0x1b);
  *(undefined2 *)((int)param_1 + 0x6e) = *(undefined2 *)((int)param_2 + 0x6e);
  param_1[0x1c] = param_2[0x1c];
  FUN_004095b0(param_2 + 0x1d,0,0xffffffff);
  *(undefined2 *)(param_1 + 0x24) = *(undefined2 *)(param_2 + 0x24);
  *(undefined2 *)((int)param_1 + 0x92) = *(undefined2 *)((int)param_2 + 0x92);
  *(undefined2 *)(param_1 + 0x25) = *(undefined2 *)(param_2 + 0x25);
  *(undefined2 *)((int)param_1 + 0x96) = *(undefined2 *)((int)param_2 + 0x96);
  *(undefined2 *)(param_1 + 0x26) = *(undefined2 *)(param_2 + 0x26);
  *(undefined2 *)((int)param_1 + 0x9a) = *(undefined2 *)((int)param_2 + 0x9a);
  *(undefined2 *)(param_1 + 0x27) = *(undefined2 *)(param_2 + 0x27);
  *(undefined2 *)((int)param_1 + 0x9e) = *(undefined2 *)((int)param_2 + 0x9e);
  *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)(param_2 + 0x28);
  *(undefined2 *)((int)param_1 + 0xa2) = *(undefined2 *)((int)param_2 + 0xa2);
  *(undefined1 *)(param_1 + 0x29) = *(undefined1 *)(param_2 + 0x29);
  *(undefined2 *)((int)param_1 + 0xa6) = *(undefined2 *)((int)param_2 + 0xa6);
  param_1[0x2a] = param_2[0x2a];
  *(undefined2 *)(param_1 + 0x2b) = *(undefined2 *)(param_2 + 0x2b);
  *(undefined1 *)((int)param_1 + 0xae) = *(undefined1 *)((int)param_2 + 0xae);
  *(undefined1 *)((int)param_1 + 0xaf) = *(undefined1 *)((int)param_2 + 0xaf);
  param_1[0x2c] = param_2[0x2c];
  *(undefined2 *)(param_1 + 0x2d) = *(undefined2 *)(param_2 + 0x2d);
  param_1[0x2e] = param_2[0x2e];
  *(undefined2 *)(param_1 + 0x2f) = *(undefined2 *)(param_2 + 0x2f);
  *(undefined2 *)((int)param_1 + 0xbe) = *(undefined2 *)((int)param_2 + 0xbe);
  param_1[0x30] = param_2[0x30];
  *(undefined2 *)(param_1 + 0x31) = *(undefined2 *)(param_2 + 0x31);
  *(undefined2 *)((int)param_1 + 0xc6) = *(undefined2 *)((int)param_2 + 0xc6);
  *(undefined2 *)(param_1 + 0x32) = *(undefined2 *)(param_2 + 0x32);
  *(undefined2 *)((int)param_1 + 0xca) = *(undefined2 *)((int)param_2 + 0xca);
  *(undefined2 *)(param_1 + 0x33) = *(undefined2 *)(param_2 + 0x33);
  *(undefined2 *)((int)param_1 + 0xce) = *(undefined2 *)((int)param_2 + 0xce);
  *(undefined2 *)(param_1 + 0x34) = *(undefined2 *)(param_2 + 0x34);
  *(undefined2 *)((int)param_1 + 0xd2) = *(undefined2 *)((int)param_2 + 0xd2);
  *(undefined2 *)(param_1 + 0x35) = *(undefined2 *)(param_2 + 0x35);
  FUN_004095b0(param_2 + 0x36,0,0xffffffff);
  return param_1;
}



// --- FUN_006a3000 @ 006a3000 (635 bytes) ---

void FUN_006a3000(undefined4 param_1,undefined4 param_2,int *param_3)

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
  if (*(char *)((int)param_3 + 0x15) != '\0') {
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
  FUN_00b36cd0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x15) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x15) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x15) == '\0') {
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
      iVar6 = param_3[5];
      *(char *)(param_3 + 5) = (char)piVar2[5];
      *(char *)(piVar2 + 5) = (char)iVar6;
      goto LAB_006a316a;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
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
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      piVar3 = (int *)FUN_00604ef0(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      uVar4 = FUN_00604ed0(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_006a316a:
  if ((char)local_18[5] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[5] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar2 + 5) = 0;
            FUN_00670160(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) != '\x01') || (*(char *)(piVar5[2] + 0x14) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x14) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                FUN_005f9010(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 5) = (char)piVar2[5];
              *(undefined1 *)(piVar2 + 5) = 1;
              *(undefined1 *)(piVar5[2] + 0x14) = 1;
              FUN_00670160(piVar2);
              break;
            }
LAB_006a3228:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar2 + 5) = 0;
            FUN_005f9010(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) == '\x01') && (*(char *)(*piVar5 + 0x14) == '\x01'))
            goto LAB_006a3228;
            if (*(char *)(*piVar5 + 0x14) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              FUN_00670160(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 5) = (char)piVar2[5];
            *(undefined1 *)(piVar2 + 5) = 1;
            *(undefined1 *)(*piVar5 + 0x14) = 1;
            FUN_005f9010(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 5) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_006a32c0 @ 006a32c0 (101 bytes) ---

void FUN_006a32c0(void)

{
  code *pcVar1;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  pvStack_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = 0;
  ExceptionList = &pvStack_10;
  FUN_004096a0("invalid bitset<N> position",0x1a);
  local_8 = 0;
  FUN_004097a0(local_2c);
  local_54[0] = std::out_of_range::vftable;
  __CxxThrowException_8(local_54,&DAT_00cdbb2c);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_006a3330 @ 006a3330 (101 bytes) ---

void FUN_006a3330(void)

{
  code *pcVar1;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  pvStack_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = 0;
  ExceptionList = &pvStack_10;
  FUN_004096a0("invalid vector<T> subscript",0x1b);
  local_8 = 0;
  FUN_004097a0(local_2c);
  local_54[0] = std::out_of_range::vftable;
  __CxxThrowException_8(local_54,&DAT_00cdbb2c);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_006a33a0 @ 006a33a0 (198 bytes) ---

void __thiscall
FUN_006a33a0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_006a2030(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_006a3000(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_006a3470 @ 006a3470 (81 bytes) ---

undefined4 __thiscall FUN_006a3470(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (0x10c9714 < param_2) {
    uVar1 = FUN_006a2a70();
  }
  iVar2 = FUN_006a1f10(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = param_2 * 0xf4 + iVar2;
  return 1;
}



// --- FUN_006a34d0 @ 006a34d0 (76 bytes) ---

undefined4 __thiscall FUN_006a34d0(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (0x7fffffff < param_2) {
    uVar1 = FUN_006a2a70();
  }
  iVar2 = FUN_006a1f70(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  iVar2 = iVar2 + param_2 * 2;
  *(int *)(param_1 + 0xc) = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



// --- FUN_006a3520 @ 006a3520 (561 bytes) ---

void __thiscall
FUN_006a3520(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_00bfe1d0;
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
      uVar2 = FUN_00b9f760(*(undefined4 *)(param_1 + 4),param_3,iVar4,param_1,param_4,param_5);
      uVar2 = FUN_0062a2f0(uVar2,param_4,&local_20);
      param_5 = (undefined4 *)(uVar6 << 8);
      FUN_00b9f760(param_3,*(undefined4 *)(param_1 + 8),uVar2,param_1,param_4,param_5);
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
      FUN_00b9fa60(param_3,iVar5,uVar6 * 8 + param_3);
      local_8 = 2;
      FUN_0062a2f0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 3),&local_20)
      ;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar6 * 8;
      FUN_00629f70(param_3,*(int *)(param_1 + 8) + uVar6 * -8,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar4 = iVar5 + uVar6 * -8;
    uVar2 = FUN_00b9fa60(iVar4,iVar5,iVar5);
    *(undefined4 *)(param_1 + 8) = uVar2;
    FUN_00b9f9c0(param_3,iVar4,iVar5);
    FUN_00629f70(param_3,uVar6 * 8 + param_3,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@006a368f @ 006a368f (9 bytes) ---

void Catch_All_006a368f(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_006a3770 @ 006a3770 (166 bytes) ---

void FUN_006a3770(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,int param_5,
                 undefined4 *param_6)

{
  int iVar1;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfe1e0;
  pvStack_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    if (param_3 == 0) {
      FUN_004dd294();
    }
    if (param_4 == *(undefined4 **)(param_3 + 4)) {
      FUN_004dd294();
    }
    iVar1 = FUN_006c3300(param_2,*(undefined4 *)(param_2 + 4),param_4 + 2);
    FUN_006a2ae0(1);
    *(int *)(param_2 + 4) = iVar1;
    **(int **)(iVar1 + 4) = iVar1;
    if (param_4 == *(undefined4 **)(param_3 + 4)) {
      FUN_004dd294();
    }
    param_4 = (undefined4 *)*param_4;
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@006a3816 @ 006a3816 (110 bytes) ---

void Catch_All_006a3816(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int unaff_EBP;
  
  cVar3 = FUN_006237b0(unaff_EBP + 0x10);
  if (cVar3 != '\0') {
    uVar1 = *(undefined4 *)(unaff_EBP + 0xc);
    uVar2 = *(undefined4 *)(unaff_EBP + 8);
    do {
      *(undefined4 *)(unaff_EBP + 8) = uVar2;
      *(undefined4 *)(unaff_EBP + 0xc) = uVar1;
      puVar4 = (undefined4 *)FUN_006fb970();
      FUN_006c3240(unaff_EBP + 0x18,*puVar4,puVar4[1]);
      FUN_009eb1d0();
      cVar3 = FUN_006237b0(unaff_EBP + 0x10);
    } while (cVar3 != '\0');
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_006a3890 @ 006a3890 (95 bytes) ---

int FUN_006a3890(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bfe201;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0xf4) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_006a2810(param_1);
    }
    param_3 = param_3 + 0xf4;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@006a38ef @ 006a38ef (62 bytes) ---

int Catch_All_006a38ef(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0xf4) {
    FUN_006c3820();
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_006a3930 @ 006a3930 (57 bytes) ---

int FUN_006a3930(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_006a2dc0(param_1);
    param_1 = param_1 + 0xf4;
    param_3 = param_3 + 0xf4;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_006a3970 @ 006a3970 (57 bytes) ---

int FUN_006a3970(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0xf4;
    param_3 = param_3 + -0xf4;
    FUN_006a2dc0(param_2);
  } while (param_2 != param_1);
  return param_3;
}



// --- FUN_006a39b0 @ 006a39b0 (8 bytes) ---

void FUN_006a39b0(void)

{
  FUN_006a2a20();
  return;
}



// --- FUN_006a39c0 @ 006a39c0 (51 bytes) ---

bool __thiscall FUN_006a39c0(int param_1,uint param_2)

{
  uint extraout_EDX;
  
  if (0x7f < param_2) {
    FUN_006a32c0();
    param_2 = extraout_EDX;
  }
  return (1 << ((byte)param_2 & 0x1f) & *(uint *)(param_1 + (param_2 >> 5) * 4)) != 0;
}



