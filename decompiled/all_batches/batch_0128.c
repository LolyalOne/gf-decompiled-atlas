// === GrandFantasia.exe FULL DECOMPILE batch_0128.c (funcs 5081..5120 / 52225) ===

// --- FUN_005036a0 @ 005036a0 (27 bytes) ---

void __thiscall FUN_005036a0(undefined4 *param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x20) = *param_1;
  *(undefined4 *)(param_2 + 0x24) = param_1[1];
  *(undefined4 *)(param_2 + 0x28) = param_1[2];
  return;
}



// --- FUN_005036c0 @ 005036c0 (26 bytes) ---

void __thiscall
FUN_005036c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  return;
}



// --- FUN_005036e0 @ 005036e0 (15 bytes) ---

void __thiscall FUN_005036e0(undefined4 *param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x2c) = *param_1;
  return;
}



// --- FUN_005036f0 @ 005036f0 (14 bytes) ---

void __thiscall FUN_005036f0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



// --- FUN_00503700 @ 00503700 (27 bytes) ---

void __thiscall FUN_00503700(char *param_1,int param_2)

{
  if (*param_1 != '\0') {
    *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 1;
    return;
  }
  *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) & 0xfffffffe;
  return;
}



// --- FUN_00503720 @ 00503720 (14 bytes) ---

void __thiscall FUN_00503720(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return;
}



// --- FUN_00503730 @ 00503730 (27 bytes) ---

void __thiscall FUN_00503730(char *param_1,int param_2)

{
  if (*param_1 != '\0') {
    *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 2;
    return;
  }
  *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) & 0xfffffffd;
  return;
}



// --- FUN_00503750 @ 00503750 (14 bytes) ---

void __thiscall FUN_00503750(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return;
}



// --- FUN_00503760 @ 00503760 (15 bytes) ---

void __thiscall FUN_00503760(undefined1 *param_1,int param_2)

{
  *(undefined1 *)(param_2 + 0x74) = *param_1;
  return;
}



// --- FUN_00503770 @ 00503770 (14 bytes) ---

void __thiscall FUN_00503770(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return;
}



// --- FUN_00503780 @ 00503780 (14 bytes) ---

void __thiscall FUN_00503780(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return;
}



// --- FUN_00503790 @ 00503790 (132 bytes) ---

void __thiscall FUN_00503790(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_28 [9];
  
  uVar1 = param_2[2];
  uVar2 = param_2[1];
  uVar3 = *param_2;
  puVar5 = &DAT_00d38458;
  puVar6 = local_28;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_00463170(uVar3,uVar2,uVar1);
  puVar5 = local_28;
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x3c) + 0x30);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_0045b550(0,1);
  puVar5 = local_28;
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x40) + 0x30);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_0045b550(0,1);
  return;
}



// --- FUN_00503820 @ 00503820 (330 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00503820(int param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 local_11c [49];
  undefined4 local_58 [9];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee40b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(float *)(param_1 + 0x30) = param_2;
  *(float *)(param_1 + 0x34) = param_3;
  fVar7 = (float10)param_2 * (float10)_DAT_00c60314;
  local_24 = DAT_00d6f924;
  local_28 = DAT_00d6f920;
  fVar5 = (float10)fsin(fVar7);
  local_20 = DAT_00d6f928;
  fVar7 = (float10)fcos(fVar7);
  local_14 = (float)fVar5;
  fVar6 = (float10)_DAT_00c60314 * (float10)param_3;
  fVar5 = (float10)fsin(fVar6);
  local_18 = (float)(fVar5 * fVar7);
  fVar5 = (float10)fcos(fVar6);
  local_1c = (float)(fVar5 * fVar7);
  FUN_004829c0();
  local_8 = 0;
  FUN_0045b550(0,1);
  local_34 = 0;
  local_30 = 0;
  local_2c = 0x3f800000;
  FUN_00481af0(&local_28,&local_34);
  iVar2 = *(int *)(param_1 + 0x3c);
  puVar3 = local_11c;
  puVar4 = local_58;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = local_11c;
  puVar4 = (undefined4 *)(iVar2 + 0x30);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_0045b550(0,1);
  puVar3 = local_58;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x40) + 0x30);
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_0045b550(0,1);
  local_8 = 0xffffffff;
  FUN_00481880();
  ExceptionList = local_10;
  return;
}



// --- FUN_00503970 @ 00503970 (837 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00503970(int param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_28 = *(float *)(param_1 + 0x10);
  local_24 = *(float *)(param_1 + 0x14);
  local_20 = *(float *)(param_1 + 0x18);
  pfVar6 = (float *)(param_1 + 0x10);
  local_c = *(float *)(param_1 + 8);
  fVar2 = *(float *)(param_1 + 0xc);
  fVar5 = local_24 * _DAT_00c468a4;
  local_8 = local_20 * _DAT_00c468a4;
  pfVar7 = (float *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 0x38);
  local_10 = *(float *)(param_1 + 4) + local_28 * _DAT_00c468a4;
  *(float *)(iVar3 + 0xe8) = local_10;
  local_c = local_c + fVar5;
  *(float *)(iVar3 + 0xec) = local_c;
  local_8 = local_8 + fVar2;
  *(float *)(iVar3 + 0xf0) = local_8;
  *(int *)(iVar3 + 0xbc) = *(int *)(iVar3 + 0xbc) + 1;
  iVar3 = *(int *)(param_1 + 0x38);
  *(undefined4 *)(iVar3 + 0xf4) = DAT_00d6f92c;
  *(undefined4 *)(iVar3 + 0xf8) = DAT_00d6f930;
  uVar4 = DAT_00d6f934;
  *(int *)(iVar3 + 0xbc) = *(int *)(iVar3 + 0xbc) + 1;
  *(undefined4 *)(iVar3 + 0xfc) = uVar4;
  iVar3 = *(int *)(param_1 + 0x38);
  *(undefined4 *)(iVar3 + 0x100) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar3 + 0x104) = *(undefined4 *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  *(int *)(iVar3 + 0xbc) = *(int *)(iVar3 + 0xbc) + 1;
  *(undefined4 *)(iVar3 + 0x108) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x28);
  iVar3 = *(int *)(param_1 + 0x38);
  piVar1 = (int *)(iVar3 + 0xbc);
  *piVar1 = *piVar1 + 1;
  *(undefined4 *)(iVar3 + 0xe4) = uVar4;
  FUN_0045b550(0,1);
  iVar3 = *(int *)(param_1 + 0x3c);
  *(float *)(iVar3 + 0xe8) = *pfVar7;
  *(undefined4 *)(iVar3 + 0xec) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(iVar3 + 0xf0) = *(undefined4 *)(param_1 + 0xc);
  *(int *)(iVar3 + 0xbc) = *(int *)(iVar3 + 0xbc) + 1;
  iVar3 = *(int *)(param_1 + 0x3c);
  *(float *)(iVar3 + 0xf4) = *pfVar6;
  *(undefined4 *)(iVar3 + 0xf8) = *(undefined4 *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  *(int *)(iVar3 + 0xbc) = *(int *)(iVar3 + 0xbc) + 1;
  *(undefined4 *)(iVar3 + 0xfc) = uVar4;
  iVar3 = *(int *)(param_1 + 0x3c);
  *(undefined4 *)(iVar3 + 0x100) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar3 + 0x104) = *(undefined4 *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  *(int *)(iVar3 + 0xbc) = *(int *)(iVar3 + 0xbc) + 1;
  *(undefined4 *)(iVar3 + 0x108) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x28);
  iVar3 = *(int *)(param_1 + 0x3c);
  piVar1 = (int *)(iVar3 + 0xbc);
  *piVar1 = *piVar1 + 1;
  *(undefined4 *)(iVar3 + 0xe4) = uVar4;
  FUN_0045b550(0,1);
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  local_20 = 0.0;
  fVar2 = *(float *)(param_1 + 8) * DAT_00c60320 + *(float *)(param_1 + 0xc) * DAT_00c60324 +
          *pfVar7 * DAT_00c6031c;
  if (fVar2 < _DAT_00c60318) {
    fVar2 = _DAT_00c60318 - fVar2;
    local_1c = *pfVar7 + fVar2 * DAT_00c6031c;
    local_18 = DAT_00c60320 * fVar2 + *(float *)(param_1 + 8);
    local_14 = DAT_00c60324 * fVar2 + *(float *)(param_1 + 0xc);
    local_10 = *pfVar6 - fVar2 * DAT_00c6031c;
    local_28 = local_10;
    local_c = *(float *)(param_1 + 0x14) - DAT_00c60320 * fVar2;
    local_24 = local_c;
    local_8 = *(float *)(param_1 + 0x18) - DAT_00c60324 * fVar2;
    local_20 = local_8;
    if (fVar2 < _DAT_00c60318 != (NAN(fVar2) || NAN(_DAT_00c60318))) {
      pfVar7 = &local_1c;
    }
  }
  if (fVar2 < _DAT_00c60318 != (NAN(fVar2) || NAN(_DAT_00c60318))) {
    pfVar6 = &local_28;
  }
  iVar3 = *(int *)(param_1 + 0x40);
  *(float *)(iVar3 + 0xe8) = *pfVar7;
  *(float *)(iVar3 + 0xec) = pfVar7[1];
  *(float *)(iVar3 + 0xf0) = pfVar7[2];
  *(int *)(iVar3 + 0xbc) = *(int *)(iVar3 + 0xbc) + 1;
  iVar3 = *(int *)(param_1 + 0x40);
  *(float *)(iVar3 + 0xf4) = *pfVar6;
  *(float *)(iVar3 + 0xf8) = pfVar6[1];
  fVar2 = pfVar6[2];
  *(int *)(iVar3 + 0xbc) = *(int *)(iVar3 + 0xbc) + 1;
  *(float *)(iVar3 + 0xfc) = fVar2;
  iVar3 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(iVar3 + 0x100) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar3 + 0x104) = *(undefined4 *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  *(int *)(iVar3 + 0xbc) = *(int *)(iVar3 + 0xbc) + 1;
  *(undefined4 *)(iVar3 + 0x108) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x28);
  iVar3 = *(int *)(param_1 + 0x40);
  piVar1 = (int *)(iVar3 + 0xbc);
  *piVar1 = *piVar1 + 1;
  *(undefined4 *)(iVar3 + 0xe4) = uVar4;
  FUN_0045b550(0,1);
  return;
}



// --- FUN_00503cc0 @ 00503cc0 (20 bytes) ---

void __fastcall FUN_00503cc0(int param_1)

{
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_00490170();
    return;
  }
  return;
}



// --- FUN_00503ce0 @ 00503ce0 (23 bytes) ---

void __thiscall FUN_00503ce0(int param_1,undefined1 param_2)

{
  if (*(int *)(param_1 + 0x44) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x44) + 0x3c0) = param_2;
  }
  return;
}



// --- FUN_00503d00 @ 00503d00 (31 bytes) ---

void __thiscall FUN_00503d00(int param_1,byte param_2)

{
  if (*(int *)(param_1 + 0x44) != 0) {
    *(byte *)(param_1 + 1) = param_2;
    *(byte *)(*(int *)(param_1 + 0x44) + 0x3c1) = *(byte *)(param_1 + 2) & param_2;
  }
  return;
}



// --- FUN_00503d20 @ 00503d20 (43 bytes) ---

void __thiscall FUN_00503d20(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  if ((*(int *)(param_1 + 0x44) != 0) &&
     (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x44) + 0x42c), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
  }
  return;
}



// --- FUN_00503d70 @ 00503d70 (115 bytes) ---

void FUN_00503d70(undefined4 *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0xf] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[5] = 0x3f800000;
  *param_1 = 0x3f800000;
  fVar1 = *param_2 * (1.0 / param_2[2]);
  fVar2 = param_2[1] * (1.0 / param_2[2]);
  param_1[8] = -fVar1;
  param_1[0xc] = fVar1 * param_3;
  param_1[9] = -fVar2;
  param_1[0xd] = fVar2 * param_3;
  param_1[10] = 0;
  param_1[0xe] = param_3;
  return;
}



// --- FUN_005040f0 @ 005040f0 (64 bytes) ---

void __thiscall FUN_005040f0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x90);
  *(undefined4 *)(iVar1 + 0x88) = *param_3;
  *(undefined4 *)(iVar1 + 0x8c) = param_3[1];
  uVar2 = param_3[2];
  *(undefined4 *)(iVar1 + 0x94) = param_4;
  *(undefined4 *)(iVar1 + 0x90) = uVar2;
  (**(code **)(**(int **)(param_1 + 0x90) + 0x88))(param_2);
  return;
}



// --- FUN_00504130 @ 00504130 (93 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00504130(void)

{
  int *piVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d6fa58);
  _DAT_00d6fa70 = GetCurrentThreadId();
  _DAT_00d6fa74 = _DAT_00d6fa74 + 1;
  for (piVar1 = DAT_00d6fa48; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x3b]) {
    (**(code **)(*piVar1 + 0x54))(1);
  }
  _DAT_00d6fa74 = _DAT_00d6fa74 + -1;
  if (_DAT_00d6fa74 == 0) {
    _DAT_00d6fa70 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6fa58);
  return;
}



// --- FUN_00504190 @ 00504190 (42 bytes) ---

void FUN_00504190(char param_1)

{
  DAT_00d72038 = 0;
  if ((param_1 != '\0') && (*(int *)(DAT_00d6fcd8 + 0x17c) == -0xfd00)) {
    DAT_00d72038 = 1;
  }
  return;
}



// --- FUN_005041c0 @ 005041c0 (23 bytes) ---

void __thiscall FUN_005041c0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x50) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x98) = param_2;
  }
  return;
}



// --- FUN_005041e0 @ 005041e0 (23 bytes) ---

void __thiscall FUN_005041e0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x50) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x9c) = param_2;
  }
  return;
}



// --- FUN_00504240 @ 00504240 (28 bytes) ---

void __thiscall FUN_00504240(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x94) != 0) {
    FUN_0046c2b0(param_2,0);
  }
  return;
}



// --- FUN_00504280 @ 00504280 (58 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00504280(int param_1)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = _DAT_00c6042c;
  *(undefined4 *)(param_1 + 0x30) = _DAT_00c6042c;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  local_10 = _DAT_00c60428;
  local_c = _DAT_00c60424;
  local_8 = _DAT_00c60420;
  FUN_00503790(&local_10);
  return;
}



// --- FUN_005042c0 @ 005042c0 (84 bytes) ---

void __thiscall
FUN_005042c0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 4) = *param_2;
  *(undefined4 *)(param_1 + 8) = param_2[1];
  *(undefined4 *)(param_1 + 0xc) = param_2[2];
  *(undefined4 *)(param_1 + 0x10) = *param_3;
  *(undefined4 *)(param_1 + 0x14) = param_3[1];
  *(undefined4 *)(param_1 + 0x18) = param_3[2];
  *(undefined4 *)(param_1 + 0x1c) = *param_4;
  *(undefined4 *)(param_1 + 0x20) = param_4[1];
  uVar1 = param_4[2];
  *(undefined4 *)(param_1 + 0x28) = param_5;
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 0x2c) = param_6;
  FUN_00503970();
  return;
}



// --- FUN_00504320 @ 00504320 (32 bytes) ---

void __thiscall FUN_00504320(int param_1,undefined1 param_2)

{
  if (*(int *)(param_1 + 0x44) == 0) {
    *(undefined1 *)(param_1 + 2) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 2) = param_2;
  FUN_00504130();
  return;
}



// --- FUN_00504340 @ 00504340 (174 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00504340(int param_1,int *param_2)

{
  char cVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(int *)(param_1 + 0x94) != 0) && (*(char *)(*(int *)(param_1 + 0x94) + 0xb0) != '\0')) {
    FUN_004fb9a0();
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    (**(code **)(*param_2 + 0x60))(&local_14);
    (**(code **)(*param_2 + 0x58))(&DAT_00d383a4);
    cVar1 = FUN_004fb8a0(*(undefined4 *)(param_1 + 0xa0),1);
    (**(code **)(*param_2 + 0x58))(&local_14);
    if (cVar1 == '\0') {
      FUN_004fb950(0);
      return 0;
    }
    _DAT_00d3b3a4 = 0xffffffe4;
    return 1;
  }
  return 0;
}



// --- FUN_005043f0 @ 005043f0 (89 bytes) ---

void __thiscall FUN_005043f0(undefined1 *param_1,int *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  
  if (param_2 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d6fa50) {
        bVar1 = 1;
        goto LAB_00504420;
      }
    }
    bVar1 = 0;
LAB_00504420:
    param_2 = (int *)(-(uint)bVar1 & (uint)param_2);
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0x58))(*param_1);
      (**(code **)(*param_2 + 0x54))(1);
    }
  }
  return;
}



// --- FUN_00504450 @ 00504450 (43 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00504450(int param_1,float param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != 0) {
    *(float *)(iVar1 + 0x98) = _DAT_00c60430 * param_2;
    *(float *)(iVar1 + 0x9c) = param_2;
    return;
  }
  return;
}



// --- FUN_00504480 @ 00504480 (145 bytes) ---

void __thiscall FUN_00504480(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_3;
  if ((param_3 == 4) || (param_3 == 0)) {
    FUN_005068f0((int)&param_3 + 3,param_1 + 0x58,**(undefined4 **)(param_1 + 0x5c),param_1 + 0x58,
                 *(undefined4 **)(param_1 + 0x5c),param_2);
  }
  if ((iVar1 == 4) || (iVar1 == 1)) {
    FUN_005068f0((int)&param_3 + 3,param_1 + 100,**(undefined4 **)(param_1 + 0x68),param_1 + 100,
                 *(undefined4 **)(param_1 + 0x68),param_2);
    FUN_005068f0((int)&param_3 + 3,param_1 + 0x70,**(undefined4 **)(param_1 + 0x74),param_1 + 0x70,
                 *(undefined4 **)(param_1 + 0x74),param_2);
    FUN_005068f0((int)&param_3 + 3,param_1 + 0x7c,**(undefined4 **)(param_1 + 0x80),param_1 + 0x7c,
                 *(undefined4 **)(param_1 + 0x80),param_2);
  }
  return;
}



// --- FUN_00504520 @ 00504520 (201 bytes) ---

void __thiscall FUN_00504520(int param_1,undefined4 *param_2,int param_3)

{
  undefined1 local_10 [8];
  undefined4 local_8;
  
  if ((param_3 == 4) || (param_3 == 0)) {
    local_8 = **(undefined4 **)(param_1 + 0x5c);
    FUN_00506970(local_10,param_1 + 0x58,local_8,param_1 + 0x58,*(undefined4 **)(param_1 + 0x5c),
                 *param_2,param_2[1],param_2[2]);
  }
  if ((param_3 == 4) || (param_3 == 1)) {
    local_8 = **(undefined4 **)(param_1 + 0x68);
    FUN_00506970(local_10,param_1 + 100,local_8,param_1 + 100,*(undefined4 **)(param_1 + 0x68),
                 *param_2,param_2[1],param_2[2]);
    FUN_00506970(local_10,param_1 + 0x7c,**(undefined4 **)(param_1 + 0x80),param_1 + 0x7c,
                 *(undefined4 **)(param_1 + 0x80),*param_2,param_2[1],param_2[2]);
  }
  return;
}



// --- FUN_005045f0 @ 005045f0 (145 bytes) ---

void __thiscall FUN_005045f0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_3;
  if ((param_3 == 4) || (param_3 == 0)) {
    param_3 = param_2;
    FUN_005069f0(&param_3,param_1 + 0x58,**(undefined4 **)(param_1 + 0x5c),param_1 + 0x58,
                 *(undefined4 **)(param_1 + 0x5c),param_2);
  }
  if ((iVar1 == 4) || (iVar1 == 1)) {
    param_3 = param_2;
    FUN_005069f0(&param_3,param_1 + 100,**(undefined4 **)(param_1 + 0x68),param_1 + 100,
                 *(undefined4 **)(param_1 + 0x68),param_2);
    FUN_005069f0(&param_2,param_1 + 0x7c,**(undefined4 **)(param_1 + 0x80),param_1 + 0x7c,
                 *(undefined4 **)(param_1 + 0x80),param_2);
  }
  return;
}



// --- FUN_00504690 @ 00504690 (121 bytes) ---

void __thiscall FUN_00504690(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_3;
  if ((param_3 == 4) || (param_3 == 0)) {
    FUN_00506a60((int)&param_3 + 3,param_1 + 0x58,**(undefined4 **)(param_1 + 0x5c),param_1 + 0x58,
                 *(undefined4 **)(param_1 + 0x5c),param_2);
  }
  if ((iVar1 == 4) || (iVar1 == 1)) {
    FUN_00506a60((int)&param_3 + 3,param_1 + 100,**(undefined4 **)(param_1 + 0x68),param_1 + 100,
                 *(undefined4 **)(param_1 + 0x68),param_2);
    FUN_00506a60((int)&param_3 + 3,param_1 + 0x7c,**(undefined4 **)(param_1 + 0x80),param_1 + 0x7c,
                 *(undefined4 **)(param_1 + 0x80),param_2);
  }
  return;
}



// --- FUN_00504710 @ 00504710 (121 bytes) ---

void __thiscall FUN_00504710(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_3;
  if ((param_3 == 4) || (param_3 == 0)) {
    FUN_00506ae0((int)&param_3 + 3,param_1 + 0x58,**(undefined4 **)(param_1 + 0x5c),param_1 + 0x58,
                 *(undefined4 **)(param_1 + 0x5c),param_2);
  }
  if ((iVar1 == 4) || (iVar1 == 1)) {
    FUN_00506ae0((int)&param_3 + 3,param_1 + 100,**(undefined4 **)(param_1 + 0x68),param_1 + 100,
                 *(undefined4 **)(param_1 + 0x68),param_2);
    FUN_00506ae0((int)&param_3 + 3,param_1 + 0x7c,**(undefined4 **)(param_1 + 0x80),param_1 + 0x7c,
                 *(undefined4 **)(param_1 + 0x80),param_2);
  }
  return;
}



// --- FUN_00504790 @ 00504790 (121 bytes) ---

void __thiscall FUN_00504790(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_3;
  if ((param_3 == 4) || (param_3 == 0)) {
    FUN_00506b60((int)&param_3 + 3,param_1 + 0x58,**(undefined4 **)(param_1 + 0x5c),param_1 + 0x58,
                 *(undefined4 **)(param_1 + 0x5c),param_2);
  }
  if ((iVar1 == 4) || (iVar1 == 1)) {
    FUN_00506b60((int)&param_3 + 3,param_1 + 100,**(undefined4 **)(param_1 + 0x68),param_1 + 100,
                 *(undefined4 **)(param_1 + 0x68),param_2);
    FUN_00506b60((int)&param_3 + 3,param_1 + 0x7c,**(undefined4 **)(param_1 + 0x80),param_1 + 0x7c,
                 *(undefined4 **)(param_1 + 0x80),param_2);
  }
  return;
}



// --- FUN_00504810 @ 00504810 (1267 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00504810(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = DAT_00d6fcd8;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee450;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d72004 == 0) {
    ExceptionList = &local_10;
    FUN_00506870();
  }
  piVar1 = (int *)FUN_00536500(0,1);
  piVar4 = *(int **)(param_1 + 0x9c);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar3 = piVar4[1] + -1;
      piVar4[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    *(int **)(param_1 + 0x9c) = piVar1;
    if (piVar1 != (int *)0x0) {
      LOCK();
      piVar1[1] = piVar1[1] + 1;
      UNLOCK();
    }
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 0x9c) + 0x50))(uVar2,0,0);
  piVar1 = (int *)FUN_005759e0(uVar2);
  piVar4 = *(int **)(param_1 + 0xa0);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar3 = piVar4[1] + -1;
      piVar4[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    *(int **)(param_1 + 0xa0) = piVar1;
    if (piVar1 != (int *)0x0) {
      LOCK();
      piVar1[1] = piVar1[1] + 1;
      UNLOCK();
    }
  }
  iVar3 = FUN_004d95b0(0x17c);
  local_8 = 0;
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_00474510();
  }
  piVar1 = *(int **)(param_1 + 0x94);
  local_8 = 0xffffffff;
  if (piVar1 != piVar4) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x94) = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  iVar3 = *(int *)(param_1 + 0x94);
  piVar4 = *(int **)(param_1 + 0x9c);
  piVar1 = *(int **)(iVar3 + 0x144);
  if (piVar1 != piVar4) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar5 = piVar1[1] + -1;
      piVar1[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(iVar3 + 0x144) = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x150) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x148) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x14c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x154) = 1;
  FUN_00474640();
  puVar6 = &DAT_00d38458;
  puVar10 = (undefined4 *)(*(int *)(param_1 + 0x94) + 0xe4);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar10 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar10 = puVar10 + 1;
  }
  iVar3 = *(int *)(param_1 + 0x94);
  *(undefined4 *)(iVar3 + 0x108) = DAT_00d6f920;
  *(undefined4 *)(iVar3 + 0x10c) = DAT_00d6f924;
  *(undefined4 *)(iVar3 + 0x110) = DAT_00d6f928;
  *(undefined1 *)(*(int *)(param_1 + 0x94) + 0x158) = 0;
  FUN_0046c2b0(1,0);
  FUN_0045b550(0,1);
  iVar3 = FUN_004d95b0(0x128);
  local_8 = 1;
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_004829c0();
  }
  piVar1 = *(int **)(param_1 + 0x8c);
  local_8 = 0xffffffff;
  if (piVar1 != piVar4) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x8c) = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  iVar3 = *(int *)(param_1 + 0x8c);
  *(undefined4 *)(iVar3 + 0x104) = _DAT_00c4d7f8;
  piVar4 = (int *)0x0;
  *(undefined4 *)(iVar3 + 0x100) = _DAT_00c49f78;
  local_8 = 2;
  iVar3 = FUN_00470ac0(0x200,0x200,&DAT_00d387f8,1,1);
  if (iVar3 != 0) {
    iVar5 = **(int **)(iVar3 + 0x5c) + *(int *)(iVar3 + 0x50);
    if (iVar5 != 0) {
      uVar9 = 0;
      do {
        uVar8 = 0;
        do {
          puVar6 = (undefined4 *)((((uVar9 << 9) >> 2) + uVar8) * 0x10 + iVar5);
          puVar6[2] = 0xffffffff;
          puVar6[3] = 0;
          if (uVar9 == 0) {
            if (uVar8 == 0) {
              *puVar6 = 0xcccfffff;
              puVar6[1] = 0xcccfcccf;
            }
            else if (uVar8 == 0x7f) {
              *puVar6 = 0xfcccffff;
              puVar6[1] = 0xfcccfccc;
            }
            else {
              *puVar6 = 0xccccffff;
LAB_00504bc7:
              puVar6[1] = 0xcccccccc;
            }
          }
          else if (uVar9 == 0x7f) {
            if (uVar8 == 0) {
              *puVar6 = 0xcccfcccf;
              puVar6[1] = 0xffffcccf;
            }
            else if (uVar8 == 0x7f) {
              *puVar6 = 0xfcccfccc;
              puVar6[1] = 0xfffffccc;
            }
            else {
              *puVar6 = 0xcccccccc;
              puVar6[1] = 0xffffcccc;
            }
          }
          else if (uVar8 == 0) {
            *puVar6 = 0xcccfcccf;
            puVar6[1] = 0xcccfcccf;
          }
          else {
            if (uVar8 != 0x7f) {
              *puVar6 = 0xcccccccc;
              goto LAB_00504bc7;
            }
            *puVar6 = 0xfcccfccc;
            puVar6[1] = 0xfcccfccc;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < 0x80);
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x80);
    }
    iVar5 = FUN_004d95b0(0x38);
    local_8._0_1_ = 3;
    if (iVar5 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_00460be0(iVar3);
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    piVar4 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      LOCK();
      piVar1[1] = piVar1[1] + 1;
      UNLOCK();
      piVar4 = piVar1;
    }
    *(ushort *)(piVar4 + 7) = *(ushort *)(piVar4 + 7) & 0xfff5 | 4;
    FUN_00506500(0);
  }
  if (DAT_00d72004 == 0) {
    FUN_00506870();
  }
  piVar7 = (int *)FUN_005366a0(1);
  piVar1 = *(int **)(param_1 + 0x98);
  if (piVar1 != piVar7) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x98) = piVar7;
    if (piVar7 != (int *)0x0) {
      LOCK();
      piVar7[1] = piVar7[1] + 1;
      UNLOCK();
    }
  }
  FUN_0045c070(piVar4);
  FUN_0045b550(0,1);
  FUN_0047beb0();
  iVar3 = FUN_0045b9f0();
  local_8 = 0xffffffff;
  if (piVar4 != (int *)0x0) {
    piVar1 = piVar4 + 1;
    LOCK();
    iVar5 = *piVar1;
    iVar3 = *piVar1;
    *piVar1 = iVar5 + -1;
    UNLOCK();
    if (iVar5 + -1 == 0) {
      iVar3 = (**(code **)(*piVar4 + 4))();
    }
  }
  ExceptionList = local_10;
  return iVar3;
}



// --- FUN_00504d10 @ 00504d10 (205 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00504d10(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  _DAT_00d3b3a4 = 0xffffffff;
  if (((char)param_2[0xd] == '\0') &&
     ((((iVar1 = param_2[0x27], iVar1 == 1 || (iVar1 == 2)) || (iVar1 == 4)) &&
      (((char)param_2[0x26] == '\x01' || (iVar1 == 4)))))) {
    (**(code **)(*param_2 + 0x154))(0);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x9c);
  if (DAT_00d72004 == 0) {
    FUN_00506870();
  }
  FUN_005377a0(uVar2,0,&DAT_00d383a4,&DAT_00d383a4,0);
  (**(code **)(**(int **)(param_1 + 0x98) + 0x88))(param_2);
  FUN_004fb9a0();
  iVar1 = param_2[0x27];
  if ((((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 4)) &&
     (((char)param_2[0x26] == '\0' || (iVar1 == 4)))) {
    uVar3 = 0;
    uVar2 = (**(code **)(*param_2 + 0x74))(0);
    FUN_004fb8a0(uVar2,uVar3);
  }
  return;
}



// --- FUN_00504de0 @ 00504de0 (140 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00504de0(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d6fa58);
    _DAT_00d6fa70 = GetCurrentThreadId();
    _DAT_00d6fa74 = _DAT_00d6fa74 + 1;
    for (piVar1 = DAT_00d6fa48; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x3b]) {
      (**(code **)(*piVar1 + 0x58))(param_1);
      (**(code **)(*piVar1 + 0x54))(1);
    }
    _DAT_00d6fa74 = _DAT_00d6fa74 + -1;
    if (_DAT_00d6fa74 == 0) {
      _DAT_00d6fa70 = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6fa58);
    return;
  }
  param_2 = CONCAT13((undefined1)param_1,(undefined3)param_2);
  FUN_00506bc0(iVar2,(int)&param_2 + 3);
  return;
}



