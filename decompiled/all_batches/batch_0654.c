// === GrandFantasia.exe FULL DECOMPILE batch_0654.c (funcs 26121..26160 / 52225) ===

// --- FUN_00a85a60 @ 00a85a60 (78 bytes) ---

undefined4 * __thiscall FUN_00a85a60(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x15;
  FUN_00a85890();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x60 + (int)puVar1) = &PTR_LAB_00cb841c;
  *(int *)(*(int *)(param_1[3] + 4) + 0x5c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a85ac0 @ 00a85ac0 (111 bytes) ---

void FUN_00a85ac0(void)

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



// --- FUN_00a85b30 @ 00a85b30 (229 bytes) ---

int FUN_00a85b30(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c20704;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  local_18 = FUN_00401370(0x38,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  bVar2 = local_18 == 0;
  local_8 = 0;
  if (bVar2) {
    iVar1 = 0;
  }
  else {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c5f6b8,1);
    local_8 = CONCAT31(local_8._1_3_,1);
    local_14 = 1;
    iVar1 = FUN_0065b580(0,0,0,local_34,0,1);
  }
  local_8 = 0xffffffff;
  if (!bVar2) {
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
}



// --- FUN_00a85c20 @ 00a85c20 (191 bytes) ---

int FUN_00a85c20(void)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2072b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_004096a0(&DAT_00c4f132,0);
    iVar1 = FUN_0065d3d0(0,0,0,0,0,0,0);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))();
  ExceptionList = local_10;
  return *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
}



// --- FUN_00a85ce0 @ 00a85ce0 (222 bytes) ---

int FUN_00a85ce0(undefined4 param_1)

{
  int *piVar1;
  bool bVar2;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c20704;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  local_18 = FUN_00401370(0x44,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  bVar2 = local_18 == 0;
  local_8 = 0;
  if (bVar2) {
    piVar1 = (int *)0x0;
  }
  else {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = CONCAT31(local_8._1_3_,1);
    local_14 = 1;
    piVar1 = (int *)FUN_0065b770(0,0,0,0,local_34,1);
  }
  local_8 = 0xffffffff;
  if (!bVar2) {
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
  }
  (**(code **)(*(int *)(*(int *)(*piVar1 + 4) + (int)piVar1) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar1 + 4) + (int)piVar1;
}



// --- FUN_00a85dd0 @ 00a85dd0 (222 bytes) ---

int FUN_00a85dd0(undefined4 param_1)

{
  int *piVar1;
  bool bVar2;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c20704;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  local_18 = FUN_00401370(0x44,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  bVar2 = local_18 == 0;
  local_8 = 0;
  if (bVar2) {
    piVar1 = (int *)0x0;
  }
  else {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = CONCAT31(local_8._1_3_,1);
    local_14 = 1;
    piVar1 = (int *)FUN_0065b9d0(0,0,0,0,local_34,1);
  }
  local_8 = 0xffffffff;
  if (!bVar2) {
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
  }
  (**(code **)(*(int *)(*(int *)(*piVar1 + 4) + (int)piVar1) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar1 + 4) + (int)piVar1;
}



// --- FUN_00a85ec0 @ 00a85ec0 (214 bytes) ---

int FUN_00a85ec0(undefined4 param_1)

{
  int *piVar1;
  bool bVar2;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c20704;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  local_18 = FUN_00401370(0x34,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  bVar2 = local_18 == 0;
  local_8 = 0;
  if (bVar2) {
    piVar1 = (int *)0x0;
  }
  else {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = CONCAT31(local_8._1_3_,1);
    local_14 = 1;
    piVar1 = (int *)FUN_0065bbf0(local_34,1);
  }
  local_8 = 0xffffffff;
  if (!bVar2) {
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
  }
  (**(code **)(*(int *)(*(int *)(*piVar1 + 4) + (int)piVar1) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar1 + 4) + (int)piVar1;
}



// --- FUN_00a85fa0 @ 00a85fa0 (151 bytes) ---

void __thiscall FUN_00a85fa0(int param_1,uint param_2)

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
  puStack_c = &LAB_00c20758;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *(int *)(param_1 + 8);
  if (0x7fffffffU - iVar1 < param_2) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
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



// --- FUN_00a86040 @ 00a86040 (111 bytes) ---

void FUN_00a86040(void)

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
  FUN_004096a0("deque<T> too long",0x11);
  local_8 = 0;
  FUN_004097a0(local_2c);
  local_54[0] = std::length_error::vftable;
  __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00a860b0 @ 00a860b0 (76 bytes) ---

undefined4 __thiscall FUN_00a860b0(int param_1,uint param_2)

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
  if (0x1fffffff < param_2) {
    uVar1 = FUN_00a85ac0();
  }
  iVar2 = FUN_00b1fdc0(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  iVar2 = iVar2 + param_2 * 8;
  *(int *)(param_1 + 0xc) = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



// --- FUN_00a86100 @ 00a86100 (78 bytes) ---

undefined4 __thiscall FUN_00a86100(int param_1,uint param_2)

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
  if (0xfffffff < param_2) {
    uVar1 = FUN_00a85ac0();
  }
  iVar2 = FUN_0080f3e0(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = param_2 * 0x10 + iVar2;
  return 1;
}



// --- FUN_00a86150 @ 00a86150 (125 bytes) ---

int FUN_00a86150(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0065d8b0(&DAT_00c4f132,1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a861d0 @ 00a861d0 (127 bytes) ---

int FUN_00a861d0(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x3c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0065dd10(0,&DAT_00c4f132,0,1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a86250 @ 00a86250 (125 bytes) ---

int FUN_00a86250(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0065df60(&DAT_00c4f132,1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a862d0 @ 00a862d0 (129 bytes) ---

int FUN_00a862d0(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x3c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00660650(0,&DAT_00c4f132,0,0,0,1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a86360 @ 00a86360 (125 bytes) ---

int FUN_00a86360(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x3c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0065e170(&DAT_00c4f132,1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a863e0 @ 00a863e0 (125 bytes) ---

int FUN_00a863e0(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_006608e0(&DAT_00c4f132,1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a86460 @ 00a86460 (130 bytes) ---

int FUN_00a86460(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x50,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00660ad0(&DAT_00c4f132,&DAT_00c4f132,1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a864f0 @ 00a864f0 (133 bytes) ---

int FUN_00a864f0(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x54,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0065e4a0(&DAT_00c4f132,&DAT_00c4f132,0,0,0,1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a86580 @ 00a86580 (135 bytes) ---

int FUN_00a86580(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x48,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  iVar2 = 0;
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_0065e790(0,0,0,0,0,0,0,0,1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2;
}



// --- FUN_00a86610 @ 00a86610 (122 bytes) ---

int FUN_00a86610(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x3c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0065ec80(0,0,1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a86690 @ 00a86690 (341 bytes) ---

void __thiscall FUN_00a86690(int param_1,uint param_2)

{
  void *pvVar1;
  rsize_t _DstSize;
  uint uVar2;
  undefined4 *_Dst;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar5 = param_2;
  if (0xfffffff - uVar2 < param_2) {
    uVar9 = FUN_00a86040();
    uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
  }
  uVar4 = uVar2 >> 1;
  if (uVar4 < 8) {
    uVar4 = 8;
  }
  if ((uVar5 < uVar4) && (uVar2 <= 0xfffffff - uVar4)) {
    uVar5 = uVar4;
    param_2 = uVar4;
  }
  uVar4 = *(uint *)(param_1 + 0xc) >> 3;
  _Dst = (undefined4 *)FUN_005364a0(uVar2 + uVar5,0);
  iVar6 = uVar4 * 4;
  pvVar1 = (void *)(iVar6 + *(int *)(param_1 + 4));
  iVar3 = (*(int *)(param_1 + 8) * 4 - (int)pvVar1) + *(int *)(param_1 + 4) >> 2;
  puVar8 = _Dst + uVar4 + iVar3;
  if (iVar3 != 0) {
    _memmove_s(_Dst + uVar4,iVar3 * 4,pvVar1,iVar3 * 4);
  }
  if (param_2 < uVar4) {
    iVar3 = (int)(param_2 * 4) >> 2;
    if (iVar3 != 0) {
      _DstSize = iVar3 * 4;
      _memmove_s(puVar8,_DstSize,*(void **)(param_1 + 4),_DstSize);
    }
    pvVar1 = (void *)(param_2 * 4 + *(int *)(param_1 + 4));
    iVar6 = (iVar6 - (int)pvVar1) + *(int *)(param_1 + 4) >> 2;
    puVar8 = _Dst + iVar6;
    uVar4 = param_2;
    if (iVar6 != 0) {
      _memmove_s(_Dst,iVar6 * 4,pvVar1,iVar6 * 4);
    }
  }
  else {
    iVar6 = iVar6 >> 2;
    puVar7 = puVar8 + iVar6;
    if (iVar6 != 0) {
      _memmove_s(puVar8,iVar6 * 4,*(void **)(param_1 + 4),iVar6 * 4);
    }
    iVar6 = param_2 - uVar4;
    puVar8 = _Dst;
    if (iVar6 != 0) {
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
  }
  if (uVar4 != 0) {
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
    *(undefined4 **)(param_1 + 4) = _Dst;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(int *)(param_1 + 4));
}



// --- FUN_00a867f0 @ 00a867f0 (194 bytes) ---

void __thiscall FUN_00a867f0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc0a0;
    param_1[0x13] = (int)&DAT_00cb66f4;
    param_1[0x10] = (int)lapis::INetCommand::vftable;
    param_1[0x12] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x13] + 4) + 0x4c + (int)param_1) = &PTR_LAB_00cb8d90;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x13] + 4) + 0x48) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc088;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x40;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x48;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return;
}



// --- FUN_00a86940 @ 00a86940 (129 bytes) ---

void __fastcall FUN_00a86940(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x40) + 4) + -0x40 + param_1) = &PTR_LAB_00cbc088;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x40) + 8) + -0x40 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x40) + 4);
  *(int *)(iVar1 + -0x44 + param_1) = iVar1 + -0x40;
  iVar1 = *(int *)(*(int *)(param_1 + -0x40) + 8);
  *(int *)(iVar1 + -0x44 + param_1) = iVar1 + -0x48;
  if (*(int *)(param_1 + -0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x14));
  }
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  if (*(int *)(param_1 + -0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x24));
  }
  *(undefined4 *)(param_1 + -0x24) = 0;
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  if (*(int *)(param_1 + -0x34) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x34));
  }
  *(undefined4 *)(param_1 + -0x34) = 0;
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  return;
}



// --- FUN_00a869d0 @ 00a869d0 (78 bytes) ---

undefined4 * __thiscall FUN_00a869d0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x10;
  FUN_00a86940();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x4c + (int)puVar1) = &PTR_LAB_00cb8d90;
  *(int *)(*(int *)(param_1[3] + 4) + 0x48 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a86a30 @ 00a86a30 (176 bytes) ---

void __thiscall FUN_00a86a30(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc5e4;
    param_1[0xb] = (int)&DAT_00cb66f4;
    param_1[8] = (int)lapis::INetCommand::vftable;
    param_1[10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xb] + 4) + 0x2c + (int)param_1) = &PTR_LAB_00cb8e08;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xb] + 4) + 0x28) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc0ac;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x20;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x28;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



// --- FUN_00a86b40 @ 00a86b40 (93 bytes) ---

void __fastcall FUN_00a86b40(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x20) + 4) + -0x20 + param_1) = &PTR_LAB_00cbc0ac;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x20) + 8) + -0x20 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x20) + 4);
  *(int *)(iVar1 + -0x24 + param_1) = iVar1 + -0x20;
  iVar1 = *(int *)(*(int *)(param_1 + -0x20) + 8);
  *(int *)(iVar1 + -0x24 + param_1) = iVar1 + -0x28;
  if (*(int *)(param_1 + -0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x14));
  }
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  return;
}



// --- FUN_00a86ba0 @ 00a86ba0 (78 bytes) ---

undefined4 * __thiscall FUN_00a86ba0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -8;
  FUN_00a86b40();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x2c + (int)puVar1) = &PTR_LAB_00cb8e08;
  *(int *)(*(int *)(param_1[3] + 4) + 0x28 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a86c00 @ 00a86c00 (239 bytes) ---

void __fastcall FUN_00a86c00(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  undefined1 local_24 [8];
  undefined4 local_1c;
  int local_18;
  char acStack_14 [12];
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  FUN_00a252d6(param_1 + -0x1c);
  FUN_00a2532d((ushort *)(param_1 + -8));
  uVar1 = *(ushort *)(param_1 + -8);
  uVar5 = 1;
  iVar6 = 0;
  do {
    uVar5 = uVar5 * 2;
    acStack_14[iVar6] = (uVar1 & uVar5) == uVar5;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0xc);
  local_18 = 0;
  do {
    if (acStack_14[local_18] == '\0') {
      local_1c = 0xffffffff;
    }
    else {
      FUN_00a25384(&local_1c);
    }
    uVar2 = *(uint *)(param_1 + -0x14);
    if ((uVar2 == 0) ||
       ((uint)((int)(*(int *)(param_1 + -0xc) - uVar2) >> 2) <=
        (uint)((int)(*(int *)(param_1 + -0x10) - uVar2) >> 2))) {
      uVar4 = *(uint *)(param_1 + -0x10);
      if (uVar4 < uVar2) {
        FUN_004dd294();
      }
      FUN_006c7090(local_24,param_1 + -0x18,uVar4,&local_1c);
    }
    else {
      puVar3 = *(undefined4 **)(param_1 + -0x10);
      *puVar3 = local_1c;
      *(undefined4 **)(param_1 + -0x10) = puVar3 + 1;
    }
    local_18 = local_18 + 1;
  } while (local_18 < 0xc);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00a86cf0 @ 00a86cf0 (203 bytes) ---

void __thiscall FUN_00a86cf0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cba1c0;
    param_1[0x15] = (int)&DAT_00cb66f4;
    param_1[0x12] = (int)lapis::INetCommand::vftable;
    param_1[0x14] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x15] + 4) + 0x54 + (int)param_1) = &PTR_LAB_00cb9134;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x15] + 4) + 0x50) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc0c4;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x48;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x50;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return;
}



// --- FUN_00a86e20 @ 00a86e20 (151 bytes) ---

void __fastcall FUN_00a86e20(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x48) + 4) + -0x48 + param_1) = &PTR_LAB_00cbc0c4;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x48) + 8) + -0x48 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x48) + 4);
  *(int *)(iVar1 + -0x4c + param_1) = iVar1 + -0x48;
  iVar1 = *(int *)(*(int *)(param_1 + -0x48) + 8);
  *(int *)(iVar1 + -0x4c + param_1) = iVar1 + -0x50;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  if (*(int *)(param_1 + -0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x30));
  }
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined4 *)(param_1 + -0x28) = 0;
  if (*(int *)(param_1 + -0x40) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0;
  return;
}



// --- FUN_00a86ed0 @ 00a86ed0 (78 bytes) ---

undefined4 * __thiscall FUN_00a86ed0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x12;
  FUN_00a86e20();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x54 + (int)puVar1) = &PTR_LAB_00cb9134;
  *(int *)(*(int *)(param_1[3] + 4) + 0x50 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a86f30 @ 00a86f30 (176 bytes) ---

void __thiscall FUN_00a86f30(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc3c0;
    param_1[10] = (int)&DAT_00cb66f4;
    param_1[7] = (int)lapis::INetCommand::vftable;
    param_1[9] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[10] + 4) + 0x28 + (int)param_1) = &PTR_LAB_00cb95f4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[10] + 4) + 0x24) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc0dc;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x1c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x24;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



// --- FUN_00a87060 @ 00a87060 (93 bytes) ---

void __fastcall FUN_00a87060(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 4) + -0x1c + param_1) = &PTR_LAB_00cbc0dc;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 8) + -0x1c + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1c) + 4);
  *(int *)(iVar1 + -0x20 + param_1) = iVar1 + -0x1c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1c) + 8);
  *(int *)(iVar1 + -0x20 + param_1) = iVar1 + -0x24;
  if (*(int *)(param_1 + -0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x14));
  }
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  return;
}



// --- FUN_00a870c0 @ 00a870c0 (78 bytes) ---

undefined4 * __thiscall FUN_00a870c0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -7;
  FUN_00a87060();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x28 + (int)puVar1) = &PTR_LAB_00cb95f4;
  *(int *)(*(int *)(param_1[3] + 4) + 0x24 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a87120 @ 00a87120 (788 bytes) ---

void __thiscall FUN_00a87120(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc10c;
    param_1[0xa0] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cb9cb8;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc0f4;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x27c;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  return;
}



// --- FUN_00a87490 @ 00a87490 (37 bytes) ---

void FUN_00a87490(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1 = param_1 + 2;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00a874c0 @ 00a874c0 (48 bytes) ---

void * FUN_00a874c0(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 3;
  _Dst = (void *)(param_3 + iVar1 * -8);
  if (0 < iVar1) {
    _memmove_s(_Dst,iVar1 * 8,param_1,iVar1 * 8);
  }
  return _Dst;
}



// --- FUN_00a874f0 @ 00a874f0 (1340 bytes) ---

void __fastcall FUN_00a874f0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x280) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x27c) + 4) + -0x27c + param_1) = &PTR_LAB_00cbc0f4;
  iVar1 = *(int *)(*(int *)(param_1 + -0x27c) + 4);
  *(int *)(iVar1 + -0x280 + param_1) = iVar1 + -0x27c;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  if (*(int *)(param_1 + -0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x30));
  }
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined4 *)(param_1 + -0x28) = 0;
  if (*(int *)(param_1 + -0x40) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0;
  if (*(int *)(param_1 + -0x50) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x50));
  }
  *(undefined4 *)(param_1 + -0x50) = 0;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  *(undefined4 *)(param_1 + -0x48) = 0;
  if (*(int *)(param_1 + -0x60) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x60));
  }
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  *(undefined4 *)(param_1 + -0x58) = 0;
  if (*(int *)(param_1 + -0x70) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x70));
  }
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined4 *)(param_1 + -0x6c) = 0;
  *(undefined4 *)(param_1 + -0x68) = 0;
  if (*(int *)(param_1 + -0x80) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x80));
  }
  *(undefined4 *)(param_1 + -0x80) = 0;
  *(undefined4 *)(param_1 + -0x7c) = 0;
  *(undefined4 *)(param_1 + -0x78) = 0;
  if (*(int *)(param_1 + -0x90) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x90));
  }
  *(undefined4 *)(param_1 + -0x90) = 0;
  *(undefined4 *)(param_1 + -0x8c) = 0;
  *(undefined4 *)(param_1 + -0x88) = 0;
  if (*(int *)(param_1 + -0xa0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xa0));
  }
  *(undefined4 *)(param_1 + -0xa0) = 0;
  *(undefined4 *)(param_1 + -0x9c) = 0;
  *(undefined4 *)(param_1 + -0x98) = 0;
  if (*(int *)(param_1 + -0xb0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xb0));
  }
  *(undefined4 *)(param_1 + -0xb0) = 0;
  *(undefined4 *)(param_1 + -0xac) = 0;
  *(undefined4 *)(param_1 + -0xa8) = 0;
  if (*(int *)(param_1 + -0xc0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xc0));
  }
  *(undefined4 *)(param_1 + -0xc0) = 0;
  *(undefined4 *)(param_1 + -0xbc) = 0;
  *(undefined4 *)(param_1 + -0xb8) = 0;
  if (*(int *)(param_1 + -0xd0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xd0));
  }
  *(undefined4 *)(param_1 + -0xd0) = 0;
  *(undefined4 *)(param_1 + -0xcc) = 0;
  *(undefined4 *)(param_1 + -200) = 0;
  if (*(int *)(param_1 + -0xe0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xe0));
  }
  *(undefined4 *)(param_1 + -0xe0) = 0;
  *(undefined4 *)(param_1 + -0xdc) = 0;
  *(undefined4 *)(param_1 + -0xd8) = 0;
  if (*(int *)(param_1 + -0xf0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xf0));
  }
  *(undefined4 *)(param_1 + -0xf0) = 0;
  *(undefined4 *)(param_1 + -0xec) = 0;
  *(undefined4 *)(param_1 + -0xe8) = 0;
  if (*(int *)(param_1 + -0x100) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x100));
  }
  *(undefined4 *)(param_1 + -0x100) = 0;
  *(undefined4 *)(param_1 + -0xfc) = 0;
  *(undefined4 *)(param_1 + -0xf8) = 0;
  if (*(int *)(param_1 + -0x110) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x110));
  }
  *(undefined4 *)(param_1 + -0x110) = 0;
  *(undefined4 *)(param_1 + -0x10c) = 0;
  *(undefined4 *)(param_1 + -0x108) = 0;
  if (*(int *)(param_1 + -0x120) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x120));
  }
  *(undefined4 *)(param_1 + -0x120) = 0;
  *(undefined4 *)(param_1 + -0x11c) = 0;
  *(undefined4 *)(param_1 + -0x118) = 0;
  if (*(int *)(param_1 + -0x130) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x130));
  }
  *(undefined4 *)(param_1 + -0x130) = 0;
  *(undefined4 *)(param_1 + -300) = 0;
  *(undefined4 *)(param_1 + -0x128) = 0;
  if (*(int *)(param_1 + -0x140) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x140));
  }
  *(undefined4 *)(param_1 + -0x140) = 0;
  *(undefined4 *)(param_1 + -0x13c) = 0;
  *(undefined4 *)(param_1 + -0x138) = 0;
  if (*(int *)(param_1 + -0x150) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x150));
  }
  *(undefined4 *)(param_1 + -0x150) = 0;
  *(undefined4 *)(param_1 + -0x14c) = 0;
  *(undefined4 *)(param_1 + -0x148) = 0;
  if (*(int *)(param_1 + -0x160) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x160));
  }
  *(undefined4 *)(param_1 + -0x160) = 0;
  *(undefined4 *)(param_1 + -0x15c) = 0;
  *(undefined4 *)(param_1 + -0x158) = 0;
  if (*(int *)(param_1 + -0x170) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x170));
  }
  *(undefined4 *)(param_1 + -0x170) = 0;
  *(undefined4 *)(param_1 + -0x16c) = 0;
  *(undefined4 *)(param_1 + -0x168) = 0;
  if (*(int *)(param_1 + -0x180) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x180));
  }
  *(undefined4 *)(param_1 + -0x180) = 0;
  *(undefined4 *)(param_1 + -0x17c) = 0;
  *(undefined4 *)(param_1 + -0x178) = 0;
  if (*(int *)(param_1 + -400) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -400));
  }
  *(undefined4 *)(param_1 + -400) = 0;
  *(undefined4 *)(param_1 + -0x18c) = 0;
  *(undefined4 *)(param_1 + -0x188) = 0;
  if (*(int *)(param_1 + -0x1a0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1a0));
  }
  *(undefined4 *)(param_1 + -0x1a0) = 0;
  *(undefined4 *)(param_1 + -0x19c) = 0;
  *(undefined4 *)(param_1 + -0x198) = 0;
  if (*(int *)(param_1 + -0x1b0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1b0));
  }
  *(undefined4 *)(param_1 + -0x1b0) = 0;
  *(undefined4 *)(param_1 + -0x1ac) = 0;
  *(undefined4 *)(param_1 + -0x1a8) = 0;
  if (*(int *)(param_1 + -0x1c0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1c0));
  }
  *(undefined4 *)(param_1 + -0x1c0) = 0;
  *(undefined4 *)(param_1 + -0x1bc) = 0;
  *(undefined4 *)(param_1 + -0x1b8) = 0;
  if (*(int *)(param_1 + -0x1d0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1d0));
  }
  *(undefined4 *)(param_1 + -0x1d0) = 0;
  *(undefined4 *)(param_1 + -0x1cc) = 0;
  *(undefined4 *)(param_1 + -0x1c8) = 0;
  if (*(int *)(param_1 + -0x1e0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1e0));
  }
  *(undefined4 *)(param_1 + -0x1e0) = 0;
  *(undefined4 *)(param_1 + -0x1dc) = 0;
  *(undefined4 *)(param_1 + -0x1d8) = 0;
  if (*(int *)(param_1 + -0x1f0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1f0));
  }
  *(undefined4 *)(param_1 + -0x1f0) = 0;
  *(undefined4 *)(param_1 + -0x1ec) = 0;
  *(undefined4 *)(param_1 + -0x1e8) = 0;
  if (*(int *)(param_1 + -0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x200));
  }
  *(undefined4 *)(param_1 + -0x200) = 0;
  *(undefined4 *)(param_1 + -0x1fc) = 0;
  *(undefined4 *)(param_1 + -0x1f8) = 0;
  if (*(int *)(param_1 + -0x210) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x210));
  }
  *(undefined4 *)(param_1 + -0x210) = 0;
  *(undefined4 *)(param_1 + -0x20c) = 0;
  *(undefined4 *)(param_1 + -0x208) = 0;
  if (*(int *)(param_1 + -0x220) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x220));
  }
  *(undefined4 *)(param_1 + -0x220) = 0;
  *(undefined4 *)(param_1 + -0x21c) = 0;
  *(undefined4 *)(param_1 + -0x218) = 0;
  if (*(int *)(param_1 + -0x230) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x230));
  }
  *(undefined4 *)(param_1 + -0x230) = 0;
  *(undefined4 *)(param_1 + -0x22c) = 0;
  *(undefined4 *)(param_1 + -0x228) = 0;
  if (*(int *)(param_1 + -0x240) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x240));
  }
  *(undefined4 *)(param_1 + -0x240) = 0;
  *(undefined4 *)(param_1 + -0x23c) = 0;
  *(undefined4 *)(param_1 + -0x238) = 0;
  if (*(int *)(param_1 + -0x250) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x250));
  }
  *(undefined4 *)(param_1 + -0x250) = 0;
  *(undefined4 *)(param_1 + -0x24c) = 0;
  *(undefined4 *)(param_1 + -0x248) = 0;
  if (*(int *)(param_1 + -0x260) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x260));
  }
  *(undefined4 *)(param_1 + -0x260) = 0;
  *(undefined4 *)(param_1 + -0x25c) = 0;
  *(undefined4 *)(param_1 + -600) = 0;
  if (*(int *)(param_1 + -0x270) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x270));
  }
  *(undefined4 *)(param_1 + -0x270) = 0;
  *(undefined4 *)(param_1 + -0x26c) = 0;
  *(undefined4 *)(param_1 + -0x268) = 0;
  *(undefined ***)(param_1 + -0x280) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x27c) + 4) + -0x27c + param_1) = &PTR_LAB_00cb9cb8;
  iVar1 = *(int *)(*(int *)(param_1 + -0x27c) + 4);
  *(int *)(iVar1 + -0x280 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a87ab0 @ 00a87ab0 (49 bytes) ---

void * FUN_00a87ab0(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 3;
  _DstSize = iVar1 * 8;
  if (iVar1 != 0) {
    _memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



