// === GrandFantasia.exe FULL DECOMPILE batch_0100.c (funcs 3961..4000 / 52225) ===

// --- FUN_004d23d0 @ 004d23d0 (94 bytes) ---

void __thiscall FUN_004d23d0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004d7170(param_2);
  param_2 = FUN_0045f240(DAT_00d704c4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  (**(code **)(**(int **)(param_1 + 0x18) + 0x24))(iVar2);
  return;
}



// --- FUN_004d2430 @ 004d2430 (9 bytes) ---

void FUN_004d2430(void)

{
  FUN_004d7fc0();
  return;
}



// --- FUN_004d2440 @ 004d2440 (9 bytes) ---

void FUN_004d2440(void)

{
  FUN_004d7e50();
  return;
}



// --- FUN_004d2450 @ 004d2450 (9 bytes) ---

void FUN_004d2450(void)

{
  FUN_004d07e0();
  return;
}



// --- FUN_004d2460 @ 004d2460 (75 bytes) ---

ushort __thiscall FUN_004d2460(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  uVar3 = FUN_004d7ea0(param_2);
  if ((char)uVar3 != '\0') {
    fVar1 = *(float *)(param_2 + 0x54);
    fVar2 = *(float *)(param_1 + 0x54);
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
      fVar1 = *(float *)(param_2 + 0x58);
      fVar2 = *(float *)(param_1 + 0x58);
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
        fVar1 = *(float *)(param_2 + 0x5c);
        fVar2 = *(float *)(param_1 + 0x5c);
        uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
          return CONCAT11((char)(uVar3 >> 8),1);
        }
      }
    }
  }
  return uVar3 & 0xff00;
}



// --- FUN_004d24c0 @ 004d24c0 (243 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004d24c0(int param_1,int param_2,float *param_3,undefined4 *param_4)

{
  float fVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  local_8 = _rand();
  local_10 = (float)local_8 * _DAT_00c4b1a4;
  local_8 = _rand();
  local_c = (float)local_8 * _DAT_00c4b1a4;
  local_8 = _rand();
  local_1c = ((float)local_8 * _DAT_00c4b1a4 - _DAT_00c468a4) * *(float *)(param_1 + 0x54);
  local_18 = (local_c - _DAT_00c468a4) * *(float *)(param_1 + 0x58);
  local_14 = (local_10 - _DAT_00c468a4) * *(float *)(param_1 + 0x5c);
  *param_3 = local_1c;
  param_3[1] = local_18;
  param_3[2] = local_14;
  fVar1 = *(float *)(param_2 + 0x30);
  pfVar2 = (float *)FUN_00462940(&local_1c,param_3);
  local_1c = *(float *)(param_2 + 0x24) + *pfVar2 * fVar1;
  local_18 = *(float *)(param_2 + 0x28) + pfVar2[1] * fVar1;
  local_14 = pfVar2[2] * fVar1 + *(float *)(param_2 + 0x2c);
  *param_3 = local_1c;
  param_3[1] = local_18;
  param_3[2] = local_14;
  puVar3 = (undefined4 *)FUN_00462940(&local_1c,param_4);
  *param_4 = *puVar3;
  param_4[1] = puVar3[1];
  param_4[2] = puVar3[2];
  return;
}



// --- FUN_004d25c0 @ 004d25c0 (89 bytes) ---

undefined4 * __thiscall FUN_004d25c0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x60);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004d7e00();
    puVar1[0x15] = 0;
    *puVar1 = &PTR_FUN_00c55d58;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
  }
  FUN_004d7e20(puVar1,param_2);
  puVar1[0x15] = *(undefined4 *)(param_1 + 0x54);
  puVar1[0x16] = *(undefined4 *)(param_1 + 0x58);
  puVar1[0x17] = *(undefined4 *)(param_1 + 0x5c);
  return puVar1;
}



// --- FUN_004d2660 @ 004d2660 (35 bytes) ---

undefined4 __thiscall FUN_004d2660(undefined4 param_1,byte param_2)

{
  FUN_004d6f30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x60);
  }
  return param_1;
}



// --- FUN_004d2690 @ 004d2690 (129 bytes) ---

void __thiscall FUN_004d2690(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_004d7e30(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x54,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x58,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x5c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004d2720 @ 004d2720 (129 bytes) ---

void __thiscall FUN_004d2720(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_004d7e70(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x54,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x58,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x5c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004d27b0 @ 004d27b0 (278 bytes) ---

void __thiscall FUN_004d27b0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004d8040(param_2);
  param_2 = FUN_0045f240(DAT_00d704cc);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Width",*(undefined4 *)(param_1 + 0x54));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Height",*(undefined4 *)(param_1 + 0x58));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Depth",*(undefined4 *)(param_1 + 0x5c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004d2910 @ 004d2910 (9 bytes) ---

void FUN_004d2910(void)

{
  FUN_004d6e60();
  return;
}



// --- FUN_004d2920 @ 004d2920 (43 bytes) ---

undefined2 __thiscall FUN_004d2920(int param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_004d6eb0(param_2);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  return CONCAT11((char)((ushort)*(short *)(param_2 + 0x18) >> 8),
                  *(short *)(param_2 + 0x18) == *(short *)(param_1 + 0x18));
}



// --- FUN_004d2960 @ 004d2960 (352 bytes) ---

void __thiscall FUN_004d2960(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  *(short *)(param_1 + 0x18) = param_2;
  FUN_004d96c0(*(undefined4 *)(param_1 + 0x1c),0x10);
  if (param_2 < 2) {
    param_2 = 1;
  }
  uVar7 = (uint)param_2;
  uVar3 = FUN_004d9620(-(uint)((int)((ulonglong)uVar7 * 0x10 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar7 * 0x10));
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  iVar4 = 0;
  if (3 < (int)uVar7) {
    iVar6 = 0;
    iVar8 = (uVar7 - 4 >> 2) + 1;
    iVar4 = iVar8 * 4;
    do {
      iVar1 = *(int *)(param_1 + 0x1c);
      *(undefined4 *)(iVar1 + iVar6) = DAT_00d6f920;
      *(undefined4 *)(iVar1 + 4 + iVar6) = DAT_00d6f924;
      *(undefined4 *)(iVar1 + 8 + iVar6) = DAT_00d6f928;
      *(undefined4 *)(iVar1 + 0xc + iVar6) = 0;
      iVar1 = *(int *)(param_1 + 0x1c);
      *(undefined4 *)(iVar1 + 0x10 + iVar6) = DAT_00d6f920;
      *(undefined4 *)(iVar1 + 0x14 + iVar6) = DAT_00d6f924;
      *(undefined4 *)(iVar1 + 0x18 + iVar6) = DAT_00d6f928;
      *(undefined4 *)(iVar1 + 0x1c + iVar6) = 0;
      iVar2 = *(int *)(param_1 + 0x1c);
      iVar1 = iVar6 + 0x30;
      *(undefined4 *)(iVar2 + -0x10 + iVar1) = DAT_00d6f920;
      iVar2 = iVar2 + -0x10 + iVar1;
      *(undefined4 *)(iVar2 + 4) = DAT_00d6f924;
      *(undefined4 *)(iVar2 + 8) = DAT_00d6f928;
      *(undefined4 *)(iVar2 + 0xc) = 0;
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x1c) + iVar1);
      *puVar5 = DAT_00d6f920;
      puVar5[1] = DAT_00d6f924;
      iVar6 = iVar6 + 0x40;
      iVar8 = iVar8 + -1;
      puVar5[2] = DAT_00d6f928;
      puVar5[3] = 0;
    } while (iVar8 != 0);
  }
  if (iVar4 < (int)uVar7) {
    iVar6 = iVar4 << 4;
    iVar4 = uVar7 - iVar4;
    do {
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x1c) + iVar6);
      *puVar5 = DAT_00d6f920;
      puVar5[1] = DAT_00d6f924;
      uVar3 = DAT_00d6f928;
      puVar5[3] = 0;
      iVar6 = iVar6 + 0x10;
      iVar4 = iVar4 + -1;
      puVar5[2] = uVar3;
    } while (iVar4 != 0);
  }
  return;
}



// --- FUN_004d2ac0 @ 004d2ac0 (57 bytes) ---

undefined4 * __thiscall FUN_004d2ac0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c55dc0;
  FUN_004d96c0(param_1[7],0x10);
  FUN_004d6f30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x20);
  }
  return param_1;
}



// --- FUN_004d2b00 @ 004d2b00 (41 bytes) ---

void __thiscall FUN_004d2b00(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x109) = 0;
  }
  if (param_2 != 0) {
    *(undefined1 *)(param_2 + 0x109) = 1;
  }
  FUN_004d6e50(param_2);
  return;
}



// --- FUN_004d2b30 @ 004d2b30 (473 bytes) ---

void __thiscall FUN_004d2b30(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  float local_10;
  int local_8;
  
  uVar2 = *(ushort *)(param_3 + 0x34);
  iVar3 = *(int *)(param_3 + 0xb4);
  if (*(short *)(param_1 + 0x18) == -1) {
    FUN_004d2960(*(ushort *)(param_3 + 0xc) / 0x14 + 1);
  }
  uVar9 = (uint)uVar2;
  iVar7 = uVar9 / 0x14 + 1;
  iVar11 = (int)*(short *)(param_1 + 0x18);
  if (iVar7 <= *(short *)(param_1 + 0x18)) {
    iVar11 = iVar7;
  }
  if (iVar11 < 2) {
    iVar11 = 1;
  }
  if (*(short *)(iVar3 + 0xba) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = **(int **)(iVar3 + 0xb4);
  }
  uVar4 = *(undefined4 *)(iVar7 + 0x20);
  uVar12 = (uint)*(ushort *)(param_1 + 0x1a);
  uVar5 = *(undefined4 *)(iVar7 + 0x24);
  uVar6 = *(undefined4 *)(iVar7 + 0x28);
  local_10 = *(float *)(iVar7 + 0x2c);
  if (uVar12 < uVar9) {
    do {
      if (uVar12 < *(ushort *)(iVar3 + 0xba)) {
        iVar7 = *(int *)(*(int *)(iVar3 + 0xb4) + uVar12 * 4);
      }
      else {
        iVar7 = 0;
      }
      FUN_00465fb0(iVar7 + 0x20);
      uVar12 = uVar12 + iVar11;
    } while ((int)uVar12 < (int)uVar9);
  }
  puVar8 = (undefined4 *)((uint)*(ushort *)(param_1 + 0x1a) * 0x10 + *(int *)(param_1 + 0x1c));
  *puVar8 = uVar4;
  puVar8[1] = uVar5;
  puVar8[2] = uVar6;
  *(float *)((uint)*(ushort *)(param_1 + 0x1a) * 0x10 + 0xc + *(int *)(param_1 + 0x1c)) = local_10;
  if (iVar11 < *(short *)(param_1 + 0x18)) {
    iVar10 = iVar11 << 4;
    iVar7 = iVar11;
    do {
      puVar8 = (undefined4 *)(*(int *)(param_1 + 0x1c) + iVar10);
      *puVar8 = DAT_00d6f920;
      puVar8[1] = DAT_00d6f924;
      puVar8[2] = DAT_00d6f928;
      *(undefined4 *)(iVar10 + 0xc + *(int *)(param_1 + 0x1c)) = 0;
      iVar7 = iVar7 + 1;
      iVar10 = iVar10 + 0x10;
    } while (iVar7 < *(short *)(param_1 + 0x18));
  }
  if (1 < iVar11) {
    local_8 = iVar11 + -1;
    iVar7 = 0x10;
    do {
      fVar1 = *(float *)(iVar7 + 0xc + *(int *)(param_1 + 0x1c));
      if (NAN(fVar1) == (fVar1 == 0.0)) {
        FUN_00465fb0(iVar7 + *(int *)(param_1 + 0x1c));
      }
      iVar7 = iVar7 + 0x10;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  if (NAN(local_10) != (local_10 == 0.0)) {
    local_10 = **(float **)(param_3 + 0x98) * **(float **)(param_3 + 0x94);
  }
  *(undefined4 *)(iVar3 + 0x20) = uVar4;
  *(undefined4 *)(iVar3 + 0x24) = uVar5;
  *(undefined4 *)(iVar3 + 0x28) = uVar6;
  *(float *)(iVar3 + 0x2c) = local_10;
  *(short *)(param_1 + 0x1a) = *(short *)(param_1 + 0x1a) + 1;
  if (iVar11 <= (int)(uint)*(ushort *)(param_1 + 0x1a)) {
    *(undefined2 *)(param_1 + 0x1a) = 0;
  }
  return;
}



// --- FUN_004d2d10 @ 004d2d10 (91 bytes) ---

undefined4 * __thiscall FUN_004d2d10(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004d6f00();
    *puVar1 = &PTR_FUN_00c55dc0;
    *(undefined2 *)(puVar1 + 6) = 0;
    *(undefined2 *)((int)puVar1 + 0x1a) = 0;
    puVar1[7] = 0;
  }
  FUN_004d6f80(puVar1,param_2);
  FUN_004d2960(*(undefined2 *)(param_1 + 0x18));
  return puVar1;
}



// --- FUN_004d2d70 @ 004d2d70 (124 bytes) ---

void __thiscall FUN_004d2d70(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  FUN_004d7040(param_2);
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 2;
  if (*(uint *)(iVar2 + 0x14) < 0xa010065) {
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_8,2,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    FUN_004d2960(local_8);
    return;
  }
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,(undefined2 *)(param_1 + 0x18),2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  FUN_004d2960(*(undefined2 *)(param_1 + 0x18));
  return;
}



// --- FUN_004d2df0 @ 004d2df0 (59 bytes) ---

void __thiscall FUN_004d2df0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_004d70e0(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x18,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_004d2e30 @ 004d2e30 (816 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004d2e30(int param_1,float param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  float local_8;
  
  uVar3 = *(ushort *)(param_3 + 0xd);
  if (uVar3 == 0) {
    param_3[5] = DAT_00d6f920;
    param_3[6] = DAT_00d6f924;
    iVar17 = DAT_00d6f928;
    param_3[8] = 0;
    param_3[7] = iVar17;
    *(undefined2 *)(param_1 + 0x1a) = 0;
    return;
  }
  puVar10 = (undefined4 *)(**(code **)(*param_3 + 8))();
  while( true ) {
    if (puVar10 == (undefined4 *)0x0) {
      if (*(short *)(param_1 + 0x18) == -1) {
        FUN_004d2960(*(ushort *)(param_3 + 3) / 0x32 + 1);
      }
      fVar2 = _DAT_00c468a4;
      uVar12 = (uint)uVar3;
      iVar17 = uVar12 / 0x32 + 1;
      iVar20 = (int)*(short *)(param_1 + 0x18);
      if (iVar17 <= *(short *)(param_1 + 0x18)) {
        iVar20 = iVar17;
      }
      if (iVar20 < 2) {
        iVar20 = 1;
      }
      pfVar15 = (float *)param_3[9];
      param_2 = *pfVar15;
      local_8 = pfVar15[1];
      fVar1 = pfVar15[2];
      uVar13 = (uint)*(ushort *)(param_1 + 0x1a);
      fVar5 = param_2;
      fVar9 = local_8;
      fVar8 = fVar1;
      if (uVar13 < uVar12) {
        pfVar18 = (float *)(param_3[0x25] + uVar13 * 4);
        pfVar15 = pfVar15 + uVar13 * 3;
        uVar14 = uVar13;
        do {
          fVar6 = *(float *)((param_3[0x26] - param_3[0x25]) + (int)pfVar18) * *pfVar18;
          if (*pfVar15 - fVar6 <= fVar5) {
            fVar5 = *pfVar15 - fVar6;
          }
          fVar7 = fVar6 + *pfVar15;
          if (fVar7 < param_2 == (NAN(fVar7) || NAN(param_2))) {
            param_2 = fVar7;
          }
          if (pfVar15[1] - fVar6 <= fVar9) {
            fVar9 = pfVar15[1] - fVar6;
          }
          fVar7 = pfVar15[1] + fVar6;
          if (fVar7 < local_8 == (NAN(fVar7) || NAN(local_8))) {
            local_8 = fVar7;
          }
          if (pfVar15[2] - fVar6 <= fVar1) {
            fVar1 = pfVar15[2] - fVar6;
          }
          fVar6 = fVar6 + pfVar15[2];
          if (fVar6 < fVar8 == (NAN(fVar6) || NAN(fVar8))) {
            fVar8 = fVar6;
          }
          pfVar15 = pfVar15 + iVar20 * 3;
          uVar14 = uVar14 + iVar20;
          pfVar18 = pfVar18 + iVar20;
        } while ((int)uVar14 < (int)uVar12);
      }
      pfVar15 = (float *)(uVar13 * 0x10 + *(int *)(param_1 + 0x1c));
      *pfVar15 = (param_2 + fVar5) * _DAT_00c468a4;
      pfVar15[1] = (local_8 + fVar9) * fVar2;
      pfVar15[2] = (fVar8 + fVar1) * fVar2;
      *(float *)((uint)*(ushort *)(param_1 + 0x1a) * 0x10 + 0xc + *(int *)(param_1 + 0x1c)) =
           SQRT((fVar8 - fVar1) * (fVar8 - fVar1) + (local_8 - fVar9) * (local_8 - fVar9) +
                (param_2 - fVar5) * (param_2 - fVar5)) * fVar2;
      if (iVar20 < *(short *)(param_1 + 0x18)) {
        iVar16 = iVar20 << 4;
        iVar17 = iVar20;
        do {
          piVar11 = (int *)(*(int *)(param_1 + 0x1c) + iVar16);
          *piVar11 = DAT_00d6f920;
          piVar11[1] = DAT_00d6f924;
          piVar11[2] = DAT_00d6f928;
          *(undefined4 *)(iVar16 + 0xc + *(int *)(param_1 + 0x1c)) = 0;
          iVar17 = iVar17 + 1;
          iVar16 = iVar16 + 0x10;
        } while (iVar17 < *(short *)(param_1 + 0x18));
      }
      piVar11 = (int *)((uint)*(ushort *)(param_1 + 0x1a) * 0x10 + *(int *)(param_1 + 0x1c));
      iVar17 = *piVar11;
      iVar16 = piVar11[1];
      iVar4 = piVar11[2];
      fVar2 = (float)piVar11[3];
      if (1 < iVar20) {
        param_2 = (float)(iVar20 + -1);
        iVar19 = 0x10;
        do {
          fVar1 = *(float *)(iVar19 + 0xc + *(int *)(param_1 + 0x1c));
          if (NAN(fVar1) == (fVar1 == 0.0)) {
            FUN_00465fb0(iVar19 + *(int *)(param_1 + 0x1c));
          }
          iVar19 = iVar19 + 0x10;
          param_2 = (float)((int)param_2 + -1);
        } while (param_2 != 0.0);
      }
      param_3[8] = (int)fVar2;
      param_3[5] = iVar17;
      param_3[6] = iVar16;
      param_3[7] = iVar4;
      if (NAN(fVar2) != (fVar2 == 0.0)) {
        param_3[8] = (int)(*(float *)param_3[0x25] * *(float *)param_3[0x26]);
      }
      *(short *)(param_1 + 0x1a) = *(short *)(param_1 + 0x1a) + 1;
      if (iVar20 <= (int)(uint)*(ushort *)(param_1 + 0x1a)) {
        *(undefined2 *)(param_1 + 0x1a) = 0;
      }
      return;
    }
    if (puVar10 == &DAT_00d70518) break;
    puVar10 = (undefined4 *)puVar10[1];
  }
  FUN_004d2b30(param_2,param_3);
  return;
}



// --- FUN_004d3160 @ 004d3160 (146 bytes) ---

void __thiscall FUN_004d3160(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004d7170(param_2);
  param_2 = FUN_0045f240(DAT_00d704d4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f330("Update Skip",*(undefined2 *)(param_1 + 0x18));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004d3260 @ 004d3260 (32 bytes) ---

void __thiscall FUN_004d3260(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_004d6e60(param_2);
  uVar1 = FUN_00456430();
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  return;
}



// --- FUN_004d3290 @ 004d3290 (817 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004d3290(int param_1,float param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort uVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  undefined1 local_11c [52];
  undefined4 local_e8 [13];
  undefined4 local_b4 [13];
  undefined1 local_80 [36];
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_34 [12];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_28 = DAT_00d6f920;
  local_1c = *(float *)(param_1 + 0x1c);
  local_24 = DAT_00d6f924;
  local_18 = *(float *)(param_1 + 0x20);
  local_20 = DAT_00d6f928;
  local_14 = *(float *)(param_1 + 0x24);
  if ((*(short *)(param_3 + 0x34) != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x18) + 100);
    puVar7 = local_e8;
    for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
    puVar7 = local_b4;
    for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_004697d0(local_11c);
    FUN_00469860(local_80,local_e8);
    local_28 = local_5c;
    local_24 = local_58;
    local_20 = local_54;
    pfVar3 = (float *)FUN_00462940(local_34,param_1 + 0x1c);
    local_1c = *pfVar3;
    local_18 = pfVar3[1];
    local_14 = pfVar3[2];
    FUN_0040b670();
  }
  uVar6 = 0;
  if (*(short *)(param_3 + 0x34) != 0) {
    fVar8 = (float10)local_14;
    do {
      pfVar3 = (float *)(*(int *)(param_3 + 0xa8) + (uint)uVar6 * 0x1c);
      if (pfVar3[5] < param_2) {
        pfVar1 = (float *)(*(int *)(param_3 + 0x24) + (uint)uVar6 * 0xc);
        iVar4 = *(int *)(param_1 + 0x30);
        fVar9 = (float10)*pfVar1 - (float10)local_28;
        fVar10 = (float10)pfVar1[1] - (float10)local_24;
        fVar11 = (float10)pfVar1[2] - (float10)local_20;
        fVar12 = SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11);
        if ((iVar4 == 0) ||
           (fVar12 < (float10)*(float *)(param_1 + 0x28) !=
            (fVar12 == (float10)*(float *)(param_1 + 0x28)))) {
          iVar2 = *(int *)(param_1 + 0x34);
          if (iVar2 == 0) {
            fVar13 = (float10)1 / fVar12;
            local_10 = (float)(fVar13 * fVar9);
            local_c = (float)(fVar10 * fVar13);
            local_8 = (float)(fVar11 * fVar13);
          }
          else if (iVar2 == 1) {
            fVar12 = (float10)local_18 * fVar10 + fVar8 * fVar11 + fVar9 * (float10)local_1c;
            fVar9 = fVar9 - (float10)local_1c * fVar12;
            local_10 = (float)fVar9;
            fVar10 = fVar10 - (float10)local_18 * fVar12;
            local_c = (float)fVar10;
            fVar11 = fVar11 - fVar12 * fVar8;
            local_8 = (float)fVar11;
            fVar12 = SQRT(fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10);
            if ((NAN((float10)0) || NAN(fVar12)) == ((float10)0 == fVar12)) {
              fVar10 = (float10)1 / fVar12;
              local_10 = (float)(fVar10 * fVar9);
              local_c = (float)((float10)local_c * fVar10);
              local_8 = (float)((float10)local_8 * fVar10);
            }
          }
          else if (iVar2 == 2) {
            fVar12 = fVar11 * fVar8 + (float10)local_18 * fVar10 + fVar9 * (float10)local_1c;
            if ((float10)0 <= fVar12) {
              local_10 = local_1c;
              local_c = local_18;
              local_8 = local_14;
            }
            else {
              fVar12 = -fVar12;
              local_10 = (float)-(float10)local_1c;
              local_c = (float)-(float10)local_18;
              local_8 = (float)-fVar8;
            }
          }
          fVar9 = (float10)1;
          if (iVar4 == 1) {
            fVar9 = ((float10)*(float *)(param_1 + 0x28) - fVar12) /
                    (float10)*(float *)(param_1 + 0x28);
          }
          else if (iVar4 == 2) {
            fVar10 = (float10)1.4426950408889634 *
                     ((float10)_DAT_00c468a0 / (float10)*(float *)(param_1 + 0x28)) * fVar12;
            fVar9 = ROUND(fVar10);
            fVar10 = (float10)f2xm1(fVar10 - fVar9);
            fVar9 = (float10)fscale((float10)1 + fVar10,fVar9);
          }
          fVar9 = fVar9 * (float10)*(float *)(param_1 + 0x2c) * (float10)(param_2 - pfVar3[5]);
          *pfVar3 = (float)((float10)*pfVar3 + (float10)local_10 * fVar9);
          pfVar3[1] = (float)((float10)local_c * fVar9 + (float10)pfVar3[1]);
          pfVar3[2] = (float)((float10)local_8 * fVar9 + (float10)pfVar3[2]);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(param_3 + 0x34));
  }
  return;
}



// --- FUN_004d35d0 @ 004d35d0 (157 bytes) ---

undefined4 * __thiscall FUN_004d35d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x38);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_004d6f00();
    *puVar2 = &PTR_FUN_00c55e28;
    puVar2[6] = 0;
    puVar2[7] = DAT_00d3833c;
    puVar2[8] = DAT_00d38340;
    uVar1 = DAT_00d38344;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[9] = uVar1;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
  }
  FUN_004d6f80(puVar2,param_2);
  puVar2[7] = *(undefined4 *)(param_1 + 0x1c);
  puVar2[8] = *(undefined4 *)(param_1 + 0x20);
  puVar2[9] = *(undefined4 *)(param_1 + 0x24);
  puVar2[10] = *(undefined4 *)(param_1 + 0x28);
  puVar2[0xb] = *(undefined4 *)(param_1 + 0x2c);
  puVar2[0xc] = *(undefined4 *)(param_1 + 0x30);
  puVar2[0xd] = *(undefined4 *)(param_1 + 0x34);
  return puVar2;
}



// --- FUN_004d3670 @ 004d3670 (114 bytes) ---

uint __thiscall FUN_004d3670(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  FUN_004d6fc0(param_2);
  iVar1 = *param_2;
  iVar5 = 0;
  puVar2 = *(undefined4 **)(*(int *)(iVar1 + 8) + (param_1 % *(uint *)(iVar1 + 4)) * 4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_004d36a6:
      uVar3 = *(uint *)(param_1 + 0x18);
      uVar4 = uVar3 / *(uint *)(iVar1 + 4);
      puVar2 = *(undefined4 **)(*(int *)(iVar1 + 8) + (uVar3 % *(uint *)(iVar1 + 4)) * 4);
      while( true ) {
        if (puVar2 == (undefined4 *)0x0) {
          *(uint *)(iVar5 + 0x18) = uVar3;
          return uVar4;
        }
        if (uVar3 == puVar2[1]) break;
        puVar2 = (undefined4 *)*puVar2;
      }
      *(undefined4 *)(iVar5 + 0x18) = puVar2[2];
      return uVar4;
    }
    if (param_1 == puVar2[1]) {
      iVar5 = puVar2[2];
      goto LAB_004d36a6;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



// --- FUN_004d36f0 @ 004d36f0 (194 bytes) ---

void __thiscall FUN_004d36f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar3 = param_2;
  local_8 = param_1;
  FUN_004d7040(param_2);
  FUN_00457120();
  FUN_004559e0(iVar3);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x28,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x2c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *(int *)(param_1 + 0x30) = local_8;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  *(int *)(param_1 + 0x34) = local_8;
  return;
}



// --- FUN_004d37c0 @ 004d37c0 (185 bytes) ---

void __thiscall FUN_004d37c0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_2;
  FUN_004d70e0(param_2);
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x18));
  FUN_00455a60(piVar2);
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x28,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x2c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x30,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x34,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004d3880 @ 004d3880 (143 bytes) ---

uint __thiscall FUN_004d3880(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar3 = FUN_004d6eb0(param_2);
  if ((char)uVar3 == '\0') goto LAB_004d3907;
  uVar3 = *(uint *)(param_1 + 0x18);
  if (uVar3 == 0) {
LAB_004d38a5:
    if (*(int *)(param_2 + 0x18) != 0) goto LAB_004d3907;
    if (uVar3 != 0) goto LAB_004d38af;
  }
  else {
    if (*(int *)(param_2 + 0x18) == 0) goto LAB_004d3907;
    if (uVar3 == 0) goto LAB_004d38a5;
LAB_004d38af:
    if (*(int *)(param_2 + 0x18) != 0) {
      uVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))(*(int *)(param_2 + 0x18));
      if ((char)uVar3 == '\0') goto LAB_004d3907;
    }
  }
  uVar3 = FUN_00418780(param_2 + 0x1c);
  if ((char)uVar3 == '\0') {
    fVar1 = *(float *)(param_2 + 0x28);
    fVar2 = *(float *)(param_1 + 0x28);
    uVar4 = (undefined2)(uVar3 >> 0x10);
    uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
    if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
      fVar1 = *(float *)(param_2 + 0x2c);
      fVar2 = *(float *)(param_1 + 0x2c);
      uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
      if ((((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) &&
          (*(int *)(param_1 + 0x30) == *(int *)(param_2 + 0x30))) &&
         (uVar3 = *(uint *)(param_1 + 0x34), uVar3 == *(uint *)(param_2 + 0x34))) {
        return CONCAT31((int3)(uVar3 >> 8),1);
      }
    }
  }
LAB_004d3907:
  return uVar3 & 0xffffff00;
}



// --- FUN_004d3910 @ 004d3910 (553 bytes) ---

void __thiscall FUN_004d3910(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  char *pcVar5;
  
  iVar3 = param_2;
  FUN_004d7170(param_2);
  param_2 = FUN_0045f240(DAT_00d704dc);
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  if (*(int *)(param_1 + 0x18) == 0) {
    puVar4 = &DAT_00c545b4;
  }
  else {
    puVar4 = *(undefined **)(*(int *)(param_1 + 0x18) + 8);
  }
  param_2 = FUN_0045f510("Bomb Object",puVar4);
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455270("Bomb Axis");
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Decay",*(undefined4 *)(param_1 + 0x28));
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("DeltaV",*(undefined4 *)(param_1 + 0x2c));
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 == 0) {
    pcVar5 = "NONE";
  }
  else if (iVar2 == 1) {
    pcVar5 = "LINEAR";
  }
  else if (iVar2 == 2) {
    pcVar5 = "EXPONENTIAL";
  }
  else {
    pcVar5 = "Unknown";
  }
  param_2 = FUN_0045f510("Decay Type",pcVar5);
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 == 0) {
    pcVar5 = "SPHERICAL";
  }
  else if (iVar2 == 1) {
    pcVar5 = "CYLINDRICAL";
  }
  else if (iVar2 == 2) {
    pcVar5 = "PLANAR";
  }
  else {
    pcVar5 = "Unknown";
  }
  param_2 = FUN_0045f510("Symmetry Type",pcVar5);
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004d3b80 @ 004d3b80 (32 bytes) ---

void __thiscall FUN_004d3b80(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_004d6e60(param_2);
  uVar1 = FUN_00456430();
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  return;
}



// --- FUN_004d3ba0 @ 004d3ba0 (92 bytes) ---

undefined4 __thiscall FUN_004d3ba0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_004d6eb0(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  if (*(char *)(param_2 + 0x18) != *(char *)(param_1 + 0x18)) {
    return 0;
  }
  piVar1 = *(int **)(param_2 + 0x1c);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      return 0;
    }
    if (piVar1 != (int *)0x0) goto LAB_004d3bdf;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    return 0;
  }
  if (piVar1 == (int *)0x0) {
    return 1;
  }
LAB_004d3bdf:
  if ((*(int *)(param_1 + 0x1c) != 0) &&
     (cVar2 = (**(code **)(*piVar1 + 0x20))(*(int *)(param_1 + 0x1c)), cVar2 == '\0')) {
    return 0;
  }
  return 1;
}



// --- `scalar_deleting_destructor' @ 004d3c10 (35 bytes) ---

/* Library Function - Single Match
    public: virtual void * __thiscall MemMapReadOnly::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void * __thiscall MemMapReadOnly::_scalar_deleting_destructor_(MemMapReadOnly *this,uint param_1)

{
  FUN_004d6f30();
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,0x20);
  }
  return this;
}



// --- FUN_004d3c40 @ 004d3c40 (287 bytes) ---

void __thiscall FUN_004d3c40(int param_1,float param_2,int *param_3)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  short sVar4;
  
  if ((*(char *)(param_1 + 0x18) == '\0') || (*(int *)(param_1 + 0x1c) == 0)) {
    sVar4 = (short)param_3[0xd];
    if (sVar4 != 0) {
      uVar3 = (uint)(ushort)(sVar4 - 1);
      do {
        iVar1 = param_3[0x2a] + (uVar3 & 0xffff) * 0x1c;
        fVar2 = (param_2 - *(float *)(iVar1 + 0x14)) + *(float *)(iVar1 + 0xc);
        *(float *)(iVar1 + 0xc) = fVar2;
        if (*(float *)(iVar1 + 0x10) < fVar2) {
          (**(code **)(*param_3 + 0x58))(uVar3);
        }
        sVar4 = sVar4 + -1;
        uVar3 = uVar3 + 0xffff;
      } while (sVar4 != 0);
    }
  }
  else {
    sVar4 = (short)param_3[0xd];
    if (sVar4 != 0) {
      uVar3 = (uint)(ushort)(sVar4 - 1);
      do {
        iVar1 = param_3[0x2a] + (uVar3 & 0xffff) * 0x1c;
        fVar2 = (param_2 - *(float *)(iVar1 + 0x14)) + *(float *)(iVar1 + 0xc);
        *(float *)(iVar1 + 0xc) = fVar2;
        if (*(float *)(iVar1 + 0x10) < fVar2) {
          (**(code **)(**(int **)(param_1 + 0x1c) + 0x5c))
                    (param_2,(*(float *)(iVar1 + 0x10) + param_2) - fVar2,uVar3,
                     *(undefined4 *)(param_1 + 0x10));
          (**(code **)(*param_3 + 0x58))(uVar3);
        }
        sVar4 = sVar4 + -1;
        uVar3 = uVar3 + 0xffff;
      } while (sVar4 != 0);
      return;
    }
  }
  return;
}



// --- FUN_004d3d60 @ 004d3d60 (77 bytes) ---

undefined4 * __thiscall FUN_004d3d60(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004d6f00();
    *puVar1 = &PTR__scalar_deleting_destructor__00c55f00;
    *(undefined1 *)(puVar1 + 6) = 0;
    puVar1[7] = 0;
  }
  FUN_004d6f80(puVar1,param_2);
  *(undefined1 *)(puVar1 + 6) = *(undefined1 *)(param_1 + 0x18);
  return puVar1;
}



// --- FUN_004d3db0 @ 004d3db0 (114 bytes) ---

void __thiscall FUN_004d3db0(uint param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  
  piVar2 = param_2;
  FUN_004d6fc0(param_2);
  param_2 = (int *)0x0;
  puVar1 = *(undefined4 **)(*(int *)(*piVar2 + 8) + (param_1 % *(uint *)(*piVar2 + 4)) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_004d3df3:
      iVar3 = (int)param_2;
      if (*(int *)(param_1 + 0x1c) != 0) {
        cVar4 = FUN_00412b10(*(int *)(param_1 + 0x1c),&param_2);
        if (cVar4 != '\0') {
          *(int **)(iVar3 + 0x1c) = param_2;
          return;
        }
        *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
      }
      return;
    }
    if (param_1 == puVar1[1]) {
      param_2 = (int *)puVar1[2];
      goto LAB_004d3df3;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// --- FUN_004d3e30 @ 004d3e30 (81 bytes) ---

void __thiscall FUN_004d3e30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar1 = param_2;
  local_8 = param_1;
  FUN_004d7040(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  local_8 = 1;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *(bool *)(param_1 + 0x18) = param_2._3_1_ != '\0';
  FUN_00457120();
  return;
}



// --- FUN_004d3e90 @ 004d3e90 (83 bytes) ---

void __thiscall FUN_004d3e90(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_8;
  
  piVar2 = param_2;
  local_8 = param_1;
  FUN_004d70e0(param_2);
  iVar1 = piVar2[99];
  param_2 = (int *)CONCAT13(*(undefined1 *)(param_1 + 0x18),param_2._0_3_);
  local_8 = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x1c));
  return;
}



// --- FUN_004d3ef0 @ 004d3ef0 (222 bytes) ---

void __thiscall FUN_004d3ef0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = param_2;
  FUN_004d7170(param_2);
  param_2 = FUN_0045f240(DAT_00d704e4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f280("Spawn on Death",*(undefined1 *)(param_1 + 0x18));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar3 = &DAT_00c545b4;
  }
  else {
    puVar3 = *(undefined **)(*(int *)(param_1 + 0x1c) + 8);
  }
  param_2 = FUN_0045f510("Spawn Modifier",puVar3);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004d4010 @ 004d4010 (18 bytes) ---

void __thiscall FUN_004d4010(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 100);
  return;
}



