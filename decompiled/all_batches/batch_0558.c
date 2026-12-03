// === GrandFantasia.exe FULL DECOMPILE batch_0558.c (funcs 22281..22320 / 52225) ===

// --- FUN_00a17db0 @ 00a17db0 (91 bytes) ---

undefined4 * __thiscall FUN_00a17db0(undefined4 *param_1,byte param_2)

{
  if ((param_2 & 2) != 0) {
    _eh_vector_destructor_iterator_(param_1,0x14,param_1[-1],(_func_void_void_ptr *)&LAB_00a15b10);
    if ((param_2 & 1) != 0) {
      FUN_004d96c0(param_1 + -1,0x14);
    }
    return param_1 + -1;
  }
  *param_1 = &PTR_FUN_00cb49e0;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_00a17e10 @ 00a17e10 (88 bytes) ---

undefined4 __thiscall FUN_00a17e10(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_2 < *(ushort *)(param_1 + 10)) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
    uVar3 = param_2 & 0xffff;
    param_2 = param_2 & 0xffff;
    if ((int)param_2 < (int)(*(ushort *)(param_1 + 10) - 1)) {
      do {
        puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
        *puVar1 = puVar1[1];
        uVar3 = uVar3 + 1;
        param_2 = uVar3 & 0xffff;
      } while ((int)param_2 < (int)(*(ushort *)(param_1 + 10) - 1));
    }
    *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + -1;
    return uVar2;
  }
  return 0;
}



// --- FUN_00a17e70 @ 00a17e70 (175 bytes) ---

float * FUN_00a17e70(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = *param_2 - *param_3;
  *param_1 = fVar3;
  fVar5 = param_2[1] - param_3[1];
  param_1[1] = fVar5;
  fVar6 = param_2[2] - param_3[2];
  param_1[2] = fVar6;
  fVar4 = fVar6 * param_4[2] + fVar3 * *param_4 + param_4[1] * fVar5;
  if (fVar4 <= 0.0) {
    return param_1;
  }
  fVar1 = *param_4 * *param_4 + param_4[1] * param_4[1] + param_4[2] * param_4[2];
  if ((!NAN(fVar1) && !NAN(fVar4)) && fVar1 < fVar4 != (fVar1 == fVar4)) {
    *param_1 = fVar3 - *param_4;
    param_1[1] = fVar5 - param_4[1];
    param_1[2] = fVar6 - param_4[2];
    return param_1;
  }
  fVar4 = fVar4 / fVar1;
  fVar1 = param_4[1];
  fVar2 = param_4[2];
  *param_1 = fVar3 - *param_4 * fVar4;
  param_1[1] = fVar5 - fVar1 * fVar4;
  param_1[2] = fVar6 - fVar4 * fVar2;
  return param_1;
}



// --- FUN_00a17f20 @ 00a17f20 (939 bytes) ---

undefined4 FUN_00a17f20(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  ushort *puVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint local_14;
  
  _memset((void *)(param_3 + param_1 * 0xc),0,param_1 * 0x18);
  local_14 = param_5 / 3;
  if (local_14 != 0) {
    puVar28 = (ushort *)(param_6 + 4);
    do {
      uVar29 = (uint)puVar28[-2];
      iVar25 = uVar29 * 0xc;
      uVar1 = *(undefined4 *)(iVar25 + param_2);
      uVar2 = *(undefined4 *)(iVar25 + 4 + param_2);
      uVar3 = *(undefined4 *)(iVar25 + 8 + param_2);
      uVar30 = (uint)puVar28[-1];
      iVar26 = uVar30 * 0xc;
      uVar4 = *(undefined4 *)(iVar26 + param_2);
      uVar5 = *(undefined4 *)(iVar26 + 4 + param_2);
      uVar6 = *(undefined4 *)(iVar26 + 8 + param_2);
      uVar31 = (uint)*puVar28;
      iVar27 = uVar31 * 0xc;
      uVar7 = *(undefined4 *)(iVar27 + param_2);
      uVar8 = *(undefined4 *)(iVar27 + 4 + param_2);
      uVar9 = *(undefined4 *)(iVar27 + 8 + param_2);
      uVar10 = *(undefined4 *)(iVar25 + param_3);
      uVar11 = *(undefined4 *)(iVar25 + 4 + param_3);
      uVar12 = *(undefined4 *)(iVar25 + 8 + param_3);
      uVar13 = *(undefined4 *)(iVar26 + param_3);
      uVar14 = *(undefined4 *)(iVar26 + 4 + param_3);
      uVar15 = *(undefined4 *)(iVar26 + 8 + param_3);
      uVar16 = *(undefined4 *)(iVar27 + param_3);
      uVar17 = *(undefined4 *)(iVar27 + 4 + param_3);
      uVar18 = *(undefined4 *)(iVar27 + 8 + param_3);
      uVar19 = *(undefined4 *)(param_4 + uVar29 * 8);
      uVar20 = *(undefined4 *)(param_4 + 4 + uVar29 * 8);
      uVar21 = *(undefined4 *)(param_4 + uVar30 * 8);
      uVar22 = *(undefined4 *)(param_4 + 4 + uVar30 * 8);
      uVar23 = *(undefined4 *)(param_4 + uVar31 * 8);
      uVar24 = *(undefined4 *)(param_4 + 4 + uVar31 * 8);
      FUN_00a15c80(param_3,uVar29,param_1,*(undefined4 *)(iVar25 + param_2),
                   *(undefined4 *)(iVar25 + 4 + param_2),*(undefined4 *)(iVar25 + 8 + param_2),
                   *(undefined4 *)(iVar26 + param_2),*(undefined4 *)(iVar26 + 4 + param_2),
                   *(undefined4 *)(iVar26 + 8 + param_2),*(undefined4 *)(iVar27 + param_2),
                   *(undefined4 *)(iVar27 + 4 + param_2),*(undefined4 *)(iVar27 + 8 + param_2),
                   *(undefined4 *)(iVar25 + param_3),*(undefined4 *)(iVar25 + 4 + param_3),
                   *(undefined4 *)(iVar25 + 8 + param_3),*(undefined4 *)(iVar26 + param_3),
                   *(undefined4 *)(iVar26 + 4 + param_3),*(undefined4 *)(iVar26 + 8 + param_3),
                   *(undefined4 *)(iVar27 + param_3),*(undefined4 *)(iVar27 + 4 + param_3),
                   *(undefined4 *)(iVar27 + 8 + param_3),*(undefined4 *)(param_4 + uVar29 * 8),
                   *(undefined4 *)(param_4 + 4 + uVar29 * 8),*(undefined4 *)(param_4 + uVar30 * 8),
                   *(undefined4 *)(param_4 + 4 + uVar30 * 8),*(undefined4 *)(param_4 + uVar31 * 8),
                   *(undefined4 *)(param_4 + 4 + uVar31 * 8));
      FUN_00a15c80(param_3,uVar30,param_1,uVar4,uVar5,uVar6,uVar1,uVar2,uVar3,uVar7,uVar8,uVar9,
                   uVar13,uVar14,uVar15,uVar10,uVar11,uVar12,uVar16,uVar17,uVar18,uVar21,uVar22,
                   uVar19,uVar20,uVar23,uVar24);
      FUN_00a15c80(param_3,uVar31,param_1,uVar7,uVar8,uVar9,uVar4,uVar5,uVar6,uVar1,uVar2,uVar3,
                   uVar16,uVar17,uVar18,uVar13,uVar14,uVar15,uVar10,uVar11,uVar12,uVar23,uVar24,
                   uVar21,uVar22,uVar19,uVar20);
      puVar28 = puVar28 + 3;
      local_14 = local_14 - 1;
    } while (local_14 != 0);
  }
  FUN_00467580(param_3,param_1 * 3,0xc);
  return 1;
}



// --- FUN_00a182d0 @ 00a182d0 (1052 bytes) ---

undefined4
FUN_00a182d0(int param_1,int param_2,int param_3,int param_4,uint param_5,ushort *param_6,
            int param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  ushort *puVar28;
  uint uVar29;
  ushort uVar30;
  uint uVar31;
  uint uVar32;
  ushort uVar33;
  uint uVar34;
  uint local_24;
  ushort local_18;
  uint local_14;
  ushort *local_10;
  
  _memset((void *)(param_3 + param_1 * 0xc),0,param_1 * 0x18);
  local_24 = param_5 & 0xffff;
  local_18 = 0;
  if (local_24 != 0) {
    local_10 = param_6;
    do {
      local_14 = 0;
      if (*local_10 != 2) {
        uVar31 = (uint)local_18;
        puVar28 = (ushort *)(param_7 + 2 + uVar31 * 2);
        do {
          if ((uVar31 & 1) == 0) {
            uVar30 = puVar28[-1];
            uVar33 = *puVar28;
          }
          else {
            uVar30 = *puVar28;
            uVar33 = puVar28[-1];
          }
          uVar29 = (uint)uVar30;
          iVar25 = uVar29 * 0xc;
          uVar1 = *(undefined4 *)(iVar25 + param_2);
          uVar2 = *(undefined4 *)(iVar25 + 4 + param_2);
          uVar3 = *(undefined4 *)(iVar25 + 8 + param_2);
          uVar32 = (uint)uVar33;
          iVar26 = uVar32 * 0xc;
          uVar4 = *(undefined4 *)(iVar26 + param_2);
          uVar5 = *(undefined4 *)(iVar26 + 4 + param_2);
          uVar6 = *(undefined4 *)(iVar26 + 8 + param_2);
          uVar34 = (uint)puVar28[1];
          iVar27 = uVar34 * 0xc;
          uVar7 = *(undefined4 *)(iVar27 + param_2);
          uVar8 = *(undefined4 *)(iVar27 + 4 + param_2);
          uVar9 = *(undefined4 *)(iVar27 + 8 + param_2);
          uVar10 = *(undefined4 *)(iVar25 + param_3);
          uVar11 = *(undefined4 *)(iVar25 + 4 + param_3);
          uVar12 = *(undefined4 *)(iVar25 + 8 + param_3);
          uVar13 = *(undefined4 *)(iVar26 + param_3);
          uVar14 = *(undefined4 *)(iVar26 + 4 + param_3);
          uVar15 = *(undefined4 *)(iVar26 + 8 + param_3);
          uVar16 = *(undefined4 *)(iVar27 + param_3);
          uVar17 = *(undefined4 *)(iVar27 + 4 + param_3);
          uVar18 = *(undefined4 *)(iVar27 + 8 + param_3);
          uVar19 = *(undefined4 *)(param_4 + uVar29 * 8);
          uVar20 = *(undefined4 *)(param_4 + 4 + uVar29 * 8);
          uVar21 = *(undefined4 *)(param_4 + uVar32 * 8);
          uVar22 = *(undefined4 *)(param_4 + 4 + uVar32 * 8);
          uVar23 = *(undefined4 *)(param_4 + uVar34 * 8);
          uVar24 = *(undefined4 *)(param_4 + 4 + uVar34 * 8);
          FUN_00a15c80(param_3,uVar29,param_1,*(undefined4 *)(iVar25 + param_2),
                       *(undefined4 *)(iVar25 + 4 + param_2),*(undefined4 *)(iVar25 + 8 + param_2),
                       *(undefined4 *)(iVar26 + param_2),*(undefined4 *)(iVar26 + 4 + param_2),
                       *(undefined4 *)(iVar26 + 8 + param_2),*(undefined4 *)(iVar27 + param_2),
                       *(undefined4 *)(iVar27 + 4 + param_2),*(undefined4 *)(iVar27 + 8 + param_2),
                       *(undefined4 *)(iVar25 + param_3),*(undefined4 *)(iVar25 + 4 + param_3),
                       *(undefined4 *)(iVar25 + 8 + param_3),*(undefined4 *)(iVar26 + param_3),
                       *(undefined4 *)(iVar26 + 4 + param_3),*(undefined4 *)(iVar26 + 8 + param_3),
                       *(undefined4 *)(iVar27 + param_3),*(undefined4 *)(iVar27 + 4 + param_3),
                       *(undefined4 *)(iVar27 + 8 + param_3),*(undefined4 *)(param_4 + uVar29 * 8),
                       *(undefined4 *)(param_4 + 4 + uVar29 * 8),
                       *(undefined4 *)(param_4 + uVar32 * 8),
                       *(undefined4 *)(param_4 + 4 + uVar32 * 8),
                       *(undefined4 *)(param_4 + uVar34 * 8),
                       *(undefined4 *)(param_4 + 4 + uVar34 * 8));
          FUN_00a15c80(param_3,uVar32,param_1,uVar4,uVar5,uVar6,uVar1,uVar2,uVar3,uVar7,uVar8,uVar9,
                       uVar13,uVar14,uVar15,uVar10,uVar11,uVar12,uVar16,uVar17,uVar18,uVar21,uVar22,
                       uVar19,uVar20,uVar23,uVar24);
          FUN_00a15c80(param_3,uVar34,param_1,uVar7,uVar8,uVar9,uVar4,uVar5,uVar6,uVar1,uVar2,uVar3,
                       uVar16,uVar17,uVar18,uVar13,uVar14,uVar15,uVar10,uVar11,uVar12,uVar23,uVar24,
                       uVar21,uVar22,uVar19,uVar20);
          local_14 = local_14 + 1;
          uVar31 = uVar31 + 1;
          puVar28 = puVar28 + 1;
        } while (local_14 < *local_10 - 2);
      }
      local_18 = local_18 + *local_10;
      local_10 = local_10 + 1;
      local_24 = local_24 - 1;
    } while (local_24 != 0);
  }
  FUN_00467580(param_3,param_1 * 3,0xc);
  return 1;
}



// --- FUN_00a186f0 @ 00a186f0 (122 bytes) ---

void __thiscall FUN_00a186f0(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  uVar3 = *(ushort *)(param_1 + 10) + 1;
  uVar2 = (ushort)param_2;
  if ((param_2 & 0xffff) <= uVar3) {
    uVar2 = (ushort)uVar3;
  }
  if (*(ushort *)(param_1 + 8) <= uVar2) {
    FUN_0045f970((uint)*(ushort *)(param_1 + 0xe) + (uint)uVar2);
  }
  uVar2 = *(ushort *)(param_1 + 10);
  if ((ushort)param_2 < uVar2) {
    iVar5 = (uint)uVar2 * 4;
    uVar3 = uVar2 - param_2 & 0xffff;
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + -4 + iVar5);
      puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5);
      iVar5 = iVar5 + -4;
      uVar3 = uVar3 - 1;
      *puVar4 = *puVar1;
    } while (uVar3 != 0);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4) = *param_3;
  *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + 1;
  return;
}



// --- FUN_00a18770 @ 00a18770 (97 bytes) ---

void FUN_00a18770(int param_1,undefined4 param_2)

{
  ushort uVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (((param_1 != 0) && (cVar2 = FUN_00a169f0(param_1), cVar2 != '\0')) &&
     ((*(byte *)(param_1 + 0xad) & 1) != 0)) {
    uVar1 = *(ushort *)(param_1 + 0xba);
    uVar4 = 0;
    if (uVar1 != 0) {
      do {
        if (uVar4 < *(ushort *)(param_1 + 0xba)) {
          uVar3 = *(undefined4 *)(*(int *)(param_1 + 0xb4) + uVar4 * 4);
        }
        else {
          uVar3 = 0;
        }
        FUN_00a18770(uVar3,param_2);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
    }
  }
  return;
}



// --- FUN_00a187e0 @ 00a187e0 (97 bytes) ---

void FUN_00a187e0(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((param_1 != 0) && (FUN_00a17800(param_1), (*(byte *)(param_1 + 0xad) & 1) != 0)) {
    uVar1 = *(ushort *)(param_1 + 0xba);
    uVar3 = 0;
    if (uVar1 != 0) {
      do {
        if (uVar3 < *(ushort *)(param_1 + 0xba)) {
          uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xb4) + uVar3 * 4);
        }
        else {
          uVar2 = 0;
        }
        FUN_00a187e0(uVar2,param_2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
  }
  return;
}



// --- FUN_00a18860 @ 00a18860 (103 bytes) ---

undefined4 * __fastcall FUN_00a18860(undefined4 *param_1)

{
  FUN_00a12320();
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *param_1 = &PTR_FUN_00cb4a48;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  return param_1;
}



// --- FUN_00a188d0 @ 00a188d0 (654 bytes) ---

void __fastcall FUN_00a188d0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x50);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x54);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x58);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x5c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x60);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x68);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x6c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x70);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x74);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x78);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x7c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x80);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x84);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x88);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x8c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x90);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x94);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  return;
}



// --- FUN_00a18b60 @ 00a18b60 (1065 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00a18b60(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  LPCSTR lpText;
  undefined4 uVar6;
  undefined4 uVar7;
  LPCSTR lpCaption;
  int *local_8;
  
  piVar1 = DAT_00d6fcd8;
  if ((*(int *)(param_1 + 0x48) != 0) && (DAT_00d6fcd8 != (int *)0x0)) {
    piVar4 = (int *)FUN_00a11b00(&local_8);
    iVar5 = *piVar4;
    if (local_8 != (int *)0x0) {
      LOCK();
      iVar2 = local_8[1] + -1;
      local_8[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*local_8 + 4))();
      }
    }
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      piVar1 = DAT_00d7c4e4;
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25fc);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        lpCaption = (LPCSTR)(iVar5 + 4);
      }
      else {
        lpCaption = *(LPCSTR *)(iVar5 + 4);
      }
      iVar5 = (**(code **)(*piVar1 + 0x38))(0x28a8);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        lpText = (LPCSTR)(iVar5 + 4);
      }
      else {
        lpText = *(LPCSTR *)(iVar5 + 4);
      }
      MessageBoxA((HWND)0x0,lpText,lpCaption,0);
      FUN_00a188d0();
      return;
    }
    if ((*(char *)(param_1 + 0x44) == DAT_00d7931c) && ((char)piVar1[0x26] != '\0')) {
      uVar6 = (**(code **)(*piVar1 + 0x78))();
      FUN_004fb9a0();
      cVar3 = FUN_004fb8a0(*(undefined4 *)(param_1 + 8),0);
      if (cVar3 != '\0') {
        FUN_004fb860(0);
        FUN_0047d4c0(piVar1);
        FUN_004fb9a0();
      }
      cVar3 = FUN_004fb8a0(*(undefined4 *)(param_1 + 0xc),0);
      if (cVar3 != '\0') {
        FUN_0047d4c0(piVar1);
        FUN_004fb9a0();
      }
      cVar3 = FUN_004fb8a0(*(undefined4 *)(param_1 + 8),0);
      if (cVar3 != '\0') {
        FUN_0047d4c0(piVar1);
        FUN_004fb9a0();
      }
      if (*(char *)(param_1 + 0x4c) != '\0') {
        cVar3 = FUN_004fb8a0(*(undefined4 *)(param_1 + 0xc),0);
        if (cVar3 != '\0') {
          FUN_0047d4c0(piVar1);
          FUN_004fb9a0();
        }
        cVar3 = FUN_004fb8a0(*(undefined4 *)(param_1 + 8),0);
        if (cVar3 != '\0') {
          FUN_0047d4c0(piVar1);
          FUN_004fb9a0();
        }
        cVar3 = FUN_004fb8a0(*(undefined4 *)(param_1 + 0xc),0);
        if (cVar3 != '\0') {
          FUN_0047d4c0(piVar1);
          FUN_004fb9a0();
        }
        cVar3 = FUN_004fb8a0(*(undefined4 *)(param_1 + 8),0);
        if (cVar3 != '\0') {
          FUN_0047d4c0(piVar1);
          FUN_004fb9a0();
        }
        cVar3 = FUN_004fb8a0(*(undefined4 *)(param_1 + 0xc),0);
        if (cVar3 != '\0') {
          FUN_0047d4c0(piVar1);
          FUN_004fb9a0();
        }
        cVar3 = FUN_004fb8a0(*(undefined4 *)(param_1 + 8),0);
        if (cVar3 != '\0') {
          FUN_0047d4c0(piVar1);
          FUN_004fb9a0();
        }
      }
      FUN_004fb8a0(uVar6,0);
      FUN_004fb860(0);
      FUN_0047d4c0(piVar1);
      if (*(int *)(param_1 + 0x48) == 2) {
        FUN_004fb9a0();
        if (*(float *)(param_1 + 100) < _DAT_00d7136c) {
          local_8 = *(int **)(param_1 + 0x68);
          iVar5 = *local_8;
          uVar7 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x50))(0);
          (**(code **)(iVar5 + 100))(uVar7);
          cVar3 = FUN_004fb8a0(*(undefined4 *)(param_1 + 0x68),0);
          if (cVar3 != '\0') {
            FUN_004fb860(0);
            FUN_0047d4c0(piVar1);
            FUN_004fb9a0();
          }
          local_8 = *(int **)(param_1 + 0x68);
          iVar5 = *local_8;
          uVar7 = (**(code **)(**(int **)(param_1 + 0x70) + 0x50))(0);
          (**(code **)(iVar5 + 100))(uVar7);
          cVar3 = FUN_004fb8a0(*(undefined4 *)(param_1 + 0x68),0);
          if (cVar3 != '\0') {
            FUN_004fb860(0);
            FUN_0047d4c0(piVar1);
            FUN_004fb9a0();
          }
          local_8 = *(int **)(param_1 + 0x68);
          iVar5 = *local_8;
          uVar7 = (**(code **)(**(int **)(param_1 + 0x74) + 0x50))(0);
          (**(code **)(iVar5 + 100))(uVar7);
          cVar3 = FUN_004fb8a0(*(undefined4 *)(param_1 + 0x68),0);
          if (cVar3 != '\0') {
            FUN_004fb860(0);
            FUN_0047d4c0(piVar1);
            FUN_004fb9a0();
          }
          local_8 = *(int **)(param_1 + 0x68);
          iVar5 = *local_8;
          uVar7 = (**(code **)(**(int **)(param_1 + 0x78) + 0x50))(0);
          (**(code **)(iVar5 + 100))(uVar7);
          cVar3 = FUN_004fb8a0(*(undefined4 *)(param_1 + 0x68),0);
          if (cVar3 != '\0') {
            FUN_004fb860(0);
            FUN_0047d4c0(piVar1);
            FUN_004fb9a0();
          }
          *(float *)(param_1 + 100) = _DAT_00d7136c + _DAT_00c4688c;
        }
        local_8 = *(int **)(param_1 + 0x68);
        iVar5 = *local_8;
        uVar7 = (**(code **)(**(int **)(param_1 + 0x7c) + 0x50))(0);
        (**(code **)(iVar5 + 100))(uVar7);
        cVar3 = FUN_004fb8a0(*(undefined4 *)(param_1 + 0x68),0);
        if (cVar3 != '\0') {
          FUN_0047d4c0(piVar1);
          FUN_004fb9a0();
        }
        piVar1 = *(int **)(param_1 + 0x80);
        local_8 = (int *)(**(code **)(**(int **)(param_1 + 0x7c) + 0x50))();
        iVar5 = *local_8;
        uVar7 = (**(code **)(*piVar1 + 0x50))(0,0,0);
        (**(code **)(iVar5 + 0x48))(uVar7);
        FUN_004fb8a0(uVar6,0);
      }
    }
  }
  return;
}



// --- FUN_00a18f90 @ 00a18f90 (606 bytes) ---

void __fastcall FUN_00a18f90(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1ee25;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cb4a48;
  local_8 = 0x11;
  FUN_00a188d0();
  piVar1 = (int *)param_1[0x25];
  local_8._0_1_ = 0x10;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x24];
  local_8._0_1_ = 0xf;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x23];
  local_8._0_1_ = 0xe;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x22];
  local_8._0_1_ = 0xd;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x21];
  local_8._0_1_ = 0xc;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x20];
  local_8._0_1_ = 0xb;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x1f];
  local_8._0_1_ = 10;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x1e];
  local_8._0_1_ = 9;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x1d];
  local_8._0_1_ = 8;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x1c];
  local_8._0_1_ = 7;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x1b];
  local_8._0_1_ = 6;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x1a];
  local_8._0_1_ = 5;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x18];
  local_8._0_1_ = 4;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x17];
  local_8._0_1_ = 3;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x16];
  local_8._0_1_ = 2;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x15];
  local_8._0_1_ = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x14];
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8 = 0xffffffff;
  FUN_00a121f0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00a191f0 @ 00a191f0 (2225 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a191f0(int param_1,char *param_2,char **param_3)

{
  char *pcVar1;
  void *pvVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  char *pcStack_50;
  uint local_28;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  pvVar2 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ee97;
  local_10 = ExceptionList;
  if ((char)param_3 == '\x01') {
    ExceptionList = &local_10;
    *(undefined1 *)(param_1 + 0x4c) = 0;
  }
  else {
    ExceptionList = &local_10;
    if ((char)param_3 == '\x02') {
      ExceptionList = &local_10;
      *(undefined1 *)(param_1 + 0x4c) = 1;
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  pcVar1 = DAT_00d6fcd8;
  if (param_2 == (char *)0x0) goto LAB_00a19a7c;
  if (DAT_00d6fcd8 == (char *)0x0) {
    ExceptionList = pvVar2;
    return;
  }
  pcStack_50 = param_2;
  FUN_00409840();
  pcStack_50 = "BloomOffset";
  local_8 = 0;
  param_3 = (char **)FUN_00455150();
  local_8._0_1_ = 1;
  FUN_004b87f0(&param_3);
  local_8 = (uint)local_8._1_3_ << 8;
  pcStack_50 = (char *)0xa19290;
  FUN_00401710();
  piVar7 = (int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x10) == 0) {
    pcStack_50 = (char *)0x100;
    pcStack_50 = (char *)FUN_00575b10(0x80,0x80);
    piVar4 = (int *)FUN_0045c950();
    if (*piVar4 != 0) {
      pcStack_50 = (char *)0x0;
      uVar5 = (**(code **)(*(int *)*piVar7 + 0x50))();
      pcStack_50 = (char *)FUN_005759e0(uVar5);
      FUN_0045c950();
    }
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    pcStack_50 = (char *)0x100;
    pcStack_50 = (char *)FUN_00575b10(0x80,0x80);
    piVar4 = (int *)FUN_0045c950();
    if (*piVar4 != 0) {
      pcStack_50 = (char *)0x0;
      uVar5 = (**(code **)(**(int **)(param_1 + 0x14) + 0x50))();
      pcStack_50 = (char *)FUN_005759e0(uVar5);
      FUN_0045c950();
    }
  }
  param_3 = &pcStack_50;
  pcStack_50 = (char *)0x0;
  if (DAT_00d79320 != 0) {
    LOCK();
    *(int *)(DAT_00d79320 + 4) = *(int *)(DAT_00d79320 + 4) + 1;
    UNLOCK();
  }
  pcStack_50 = (char *)FUN_00a11c30(&param_3,"BloomBrightness");
  local_8._0_1_ = 2;
  FUN_0047b4c0();
  piVar4 = (int *)param_3;
  local_8._0_1_ = 0;
  if (param_3 != (char **)0x0) {
    LOCK();
    iVar6 = ((int *)param_3)[1] + -1;
    ((int *)param_3)[1] = iVar6;
    UNLOCK();
    if (iVar6 == 0) {
      pcStack_50 = (char *)0xa193b6;
      (**(code **)(*piVar4 + 4))();
    }
  }
  param_3 = &pcStack_50;
  pcStack_50 = (char *)0x0;
  if (*piVar7 != 0) {
    piVar4 = (int *)(*piVar7 + 4);
    LOCK();
    *piVar4 = *piVar4 + 1;
    UNLOCK();
  }
  pcStack_50 = (char *)FUN_00a11c30(&param_3,"BloomBlurX");
  local_8._0_1_ = 3;
  FUN_0047b4c0();
  piVar4 = (int *)param_3;
  local_8._0_1_ = 0;
  if (param_3 != (char **)0x0) {
    LOCK();
    iVar6 = ((int *)param_3)[1] + -1;
    ((int *)param_3)[1] = iVar6;
    UNLOCK();
    if (iVar6 == 0) {
      pcStack_50 = (char *)0xa19426;
      (**(code **)(*piVar4 + 4))();
    }
  }
  param_3 = &pcStack_50;
  pcStack_50 = (char *)0x0;
  if (*(int *)(param_1 + 0x14) != 0) {
    piVar4 = (int *)(*(int *)(param_1 + 0x14) + 4);
    LOCK();
    *piVar4 = *piVar4 + 1;
    UNLOCK();
  }
  pcStack_50 = (char *)FUN_00a11c30(&param_3,"BloomBlurY");
  local_8._0_1_ = 4;
  FUN_0047b4c0();
  piVar4 = (int *)param_3;
  local_8._0_1_ = 0;
  if (param_3 != (char **)0x0) {
    LOCK();
    iVar6 = ((int *)param_3)[1] + -1;
    ((int *)param_3)[1] = iVar6;
    UNLOCK();
    if (iVar6 == 0) {
      pcStack_50 = (char *)0xa19497;
      (**(code **)(*piVar4 + 4))();
    }
  }
  pcStack_50 = (char *)0x5;
  iVar6 = FUN_00535f10(0);
  if (iVar6 == 0) {
    param_3 = &pcStack_50;
    pcStack_50 = (char *)0x0;
    if (*piVar7 != 0) {
      piVar7 = (int *)(*piVar7 + 4);
      LOCK();
      *piVar7 = *piVar7 + 1;
      UNLOCK();
    }
    if (DAT_00d79320 != 0) {
      LOCK();
      *(int *)(DAT_00d79320 + 4) = *(int *)(DAT_00d79320 + 4) + 1;
      UNLOCK();
    }
    pcStack_50 = (char *)FUN_00a11c30(&param_3,"BloomToneFix");
    local_8._0_1_ = 5;
    FUN_0047b4c0();
    piVar7 = (int *)param_3;
    local_8._0_1_ = 0;
    if (param_3 != (char **)0x0) {
      LOCK();
      iVar6 = ((int *)param_3)[1] + -1;
      ((int *)param_3)[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        pcStack_50 = (char *)0xa1953a;
        (**(code **)(*piVar7 + 4))();
      }
    }
    if (((((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
         (*(int *)(param_1 + 0x50) != 0)) &&
        ((*(int *)(param_1 + 0x54) != 0 && (*(int *)(param_1 + 0x58) != 0)))) &&
       (*(int *)(param_1 + 0x5c) != 0)) {
      *(undefined4 *)(param_1 + 0x48) = 1;
    }
  }
  else {
    pcStack_50 = "BloomAvg";
    cVar3 = FUN_005ebf40();
    if (cVar3 == '\0') {
      pcStack_50 = "BloomMax";
      cVar3 = FUN_005ebf40();
      if (cVar3 == '\0') goto LAB_00a19a30;
    }
    if (*(int *)(param_1 + 0x68) == 0) {
      pcStack_50 = pcVar1;
      pcStack_50 = (char *)FUN_005758d0();
      FUN_0045c950();
    }
    if (*(int *)(param_1 + 0x6c) == 0) {
      pcStack_50 = (char *)0x100;
      pcStack_50 = (char *)FUN_00575b10(0x40,0x40);
      FUN_0045c950();
    }
    if (*(int *)(param_1 + 0x70) == 0) {
      pcStack_50 = (char *)0x100;
      pcStack_50 = (char *)FUN_00575b10(0x10,0x10);
      FUN_0045c950();
    }
    if (*(int *)(param_1 + 0x74) == 0) {
      pcStack_50 = (char *)0x100;
      pcStack_50 = (char *)FUN_00575b10(4,4);
      FUN_0045c950();
    }
    if (*(int *)(param_1 + 0x78) == 0) {
      pcStack_50 = (char *)0x100;
      pcStack_50 = (char *)FUN_00575b10(1,1);
      FUN_0045c950();
    }
    if (*(int *)(param_1 + 0x7c) == 0) {
      pcStack_50 = (char *)0x100;
      pcStack_50 = (char *)FUN_00575b10(1,1);
      FUN_0045c950();
    }
    if (*(int *)(param_1 + 0x80) == 0) {
      pcStack_50 = (char *)0x100;
      pcStack_50 = (char *)FUN_00575b10(1,1);
      FUN_0045c950();
    }
    pcStack_50 = *(char **)(param_1 + 0x7c);
    param_3 = &pcStack_50;
    if (pcStack_50 != (char *)0x0) {
      LOCK();
      *(int *)(pcStack_50 + 4) = *(int *)(pcStack_50 + 4) + 1;
      UNLOCK();
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      piVar7 = (int *)(*(int *)(param_1 + 0x10) + 4);
      LOCK();
      *piVar7 = *piVar7 + 1;
      UNLOCK();
    }
    if (DAT_00d79320 != 0) {
      LOCK();
      *(int *)(DAT_00d79320 + 4) = *(int *)(DAT_00d79320 + 4) + 1;
      UNLOCK();
    }
    pcStack_50 = (char *)FUN_00a11c30(&param_3,"BloomSumLuma");
    local_8._0_1_ = 6;
    FUN_0047b4c0();
    piVar7 = (int *)param_3;
    local_8._0_1_ = 0;
    if (param_3 != (char **)0x0) {
      LOCK();
      iVar6 = ((int *)param_3)[1] + -1;
      ((int *)param_3)[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        pcStack_50 = (char *)0xa1974f;
        (**(code **)(*piVar7 + 4))();
      }
    }
    param_3 = &pcStack_50;
    pcStack_50 = (char *)0x0;
    if (*(int *)(param_1 + 0x6c) != 0) {
      piVar7 = (int *)(*(int *)(param_1 + 0x6c) + 4);
      LOCK();
      *piVar7 = *piVar7 + 1;
      UNLOCK();
    }
    pcStack_50 = (char *)FUN_00a11c30(&param_3,"BloomLogLuma");
    local_8._0_1_ = 7;
    FUN_0047b4c0();
    piVar7 = (int *)param_3;
    local_8._0_1_ = 0;
    if (param_3 != (char **)0x0) {
      LOCK();
      iVar6 = ((int *)param_3)[1] + -1;
      ((int *)param_3)[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        pcStack_50 = (char *)0xa197c3;
        (**(code **)(*piVar7 + 4))();
      }
    }
    param_3 = &pcStack_50;
    pcStack_50 = (char *)0x0;
    if (*(int *)(param_1 + 0x70) != 0) {
      piVar7 = (int *)(*(int *)(param_1 + 0x70) + 4);
      LOCK();
      *piVar7 = *piVar7 + 1;
      UNLOCK();
    }
    pcStack_50 = (char *)FUN_00a11c30(&param_3,"BloomExpLuma");
    local_8._0_1_ = 8;
    FUN_0047b4c0();
    piVar7 = (int *)param_3;
    local_8._0_1_ = 0;
    if (param_3 != (char **)0x0) {
      LOCK();
      iVar6 = ((int *)param_3)[1] + -1;
      ((int *)param_3)[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        pcStack_50 = (char *)0xa19837;
        (**(code **)(*piVar7 + 4))();
      }
    }
    param_3 = &pcStack_50;
    pcStack_50 = (char *)0x0;
    if (*(int *)(param_1 + 0x74) != 0) {
      piVar7 = (int *)(*(int *)(param_1 + 0x74) + 4);
      LOCK();
      *piVar7 = *piVar7 + 1;
      UNLOCK();
    }
    pcStack_50 = (char *)FUN_00a11c30(&param_3,"BloomAvgLuma");
    local_8._0_1_ = 9;
    FUN_0047b4c0();
    piVar7 = (int *)param_3;
    local_8._0_1_ = 0;
    if (param_3 != (char **)0x0) {
      LOCK();
      iVar6 = ((int *)param_3)[1] + -1;
      ((int *)param_3)[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        pcStack_50 = (char *)0xa198ab;
        (**(code **)(*piVar7 + 4))();
      }
    }
    param_3 = &pcStack_50;
    pcStack_50 = (char *)0x0;
    if (*(int *)(param_1 + 0x80) != 0) {
      piVar7 = (int *)(*(int *)(param_1 + 0x80) + 4);
      LOCK();
      *piVar7 = *piVar7 + 1;
      UNLOCK();
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      piVar7 = (int *)(*(int *)(param_1 + 0x78) + 4);
      LOCK();
      *piVar7 = *piVar7 + 1;
      UNLOCK();
    }
    pcStack_50 = (char *)FUN_00a11c30(&param_3,"BloomAptLuma");
    local_8._0_1_ = 10;
    FUN_0047b4c0();
    piVar7 = (int *)param_3;
    local_8._0_1_ = 0;
    if (param_3 != (char **)0x0) {
      LOCK();
      iVar6 = ((int *)param_3)[1] + -1;
      ((int *)param_3)[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        pcStack_50 = (char *)0xa19933;
        (**(code **)(*piVar7 + 4))();
      }
    }
    pcStack_50 = "BloomAvg";
    cVar3 = FUN_005ebf40();
    param_3 = &pcStack_50;
    if (cVar3 == '\0') {
      FUN_006fb950();
      FUN_006fb950();
      FUN_006fb950(&DAT_00d79320);
      pcStack_50 = (char *)FUN_00a11c30(&param_3,"BloomToneMax");
      local_8._0_1_ = 0xc;
    }
    else {
      param_3 = &pcStack_50;
      FUN_006fb950();
      FUN_006fb950();
      FUN_006fb950(&DAT_00d79320);
      pcStack_50 = (char *)FUN_00a11c30(&param_3,"BloomToneAvg");
      local_8._0_1_ = 0xb;
    }
    FUN_0047b4c0();
    local_8._0_1_ = 0;
    pcStack_50 = (char *)0xa199dd;
    FUN_005380d0();
    if ((((((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
          (*(int *)(param_1 + 0x50) != 0)) &&
         (((*(int *)(param_1 + 0x54) != 0 && (*(int *)(param_1 + 0x58) != 0)) &&
          ((*(int *)(param_1 + 0x5c) != 0 &&
           ((*(int *)(param_1 + 0x84) != 0 && (*(int *)(param_1 + 0x88) != 0)))))))) &&
        (*(int *)(param_1 + 0x8c) != 0)) &&
       ((*(int *)(param_1 + 0x90) != 0 && (*(int *)(param_1 + 0x94) != 0)))) {
      *(undefined4 *)(param_1 + 0x48) = 2;
    }
  }
LAB_00a19a30:
  if (*(int *)(param_1 + 0x48) == 0) {
    pcStack_50 = "Bloom failed!";
    DAT_00d715ac = "error.log";
    FUN_004fe9a0();
  }
  local_8 = 0xffffffff;
  if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
LAB_00a19a7c:
  local_8 = 0xffffffff;
  if (*(int *)(param_1 + 0x48) == 0) {
    pcStack_50 = (char *)0xa19a89;
    FUN_00a188d0();
  }
  *(undefined1 *)(param_1 + 0x44) = DAT_00d7931c;
  ExceptionList = local_10;
  return;
}



// --- FUN_00a19ab0 @ 00a19ab0 (30 bytes) ---

undefined4 __thiscall FUN_00a19ab0(undefined4 param_1,byte param_2)

{
  FUN_00a18f90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a19ae0 @ 00a19ae0 (29 bytes) ---

void FUN_00a19ae0(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0x31);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0x31);
  }
  return;
}



// --- FUN_00a19b00 @ 00a19b00 (28 bytes) ---

void FUN_00a19b00(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x31);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x31);
  }
  return;
}



// --- FUN_00a19b20 @ 00a19b20 (87 bytes) ---

void __thiscall FUN_00a19b20(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  *param_2 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x31) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_2;
  }
  *(int *)(iVar1 + 4) = param_2[1];
  if (param_2 == *(int **)(*(int *)(param_1 + 4) + 4)) {
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_2[1];
  if (param_2 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00a19b80 @ 00a19b80 (99 bytes) ---

void __fastcall FUN_00a19b80(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 0x31) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x31) != '\0') {
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x31);
      while ((cVar1 == '\0' && (param_1[1] == *(int *)(iVar2 + 8)))) {
        param_1[1] = iVar2;
        iVar2 = *(int *)(iVar2 + 4);
        cVar1 = *(char *)(iVar2 + 0x31);
      }
      param_1[1] = iVar2;
      return;
    }
    cVar1 = *(char *)(*piVar3 + 0x31);
    piVar4 = (int *)*piVar3;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar4 + 0x31);
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
    }
    param_1[1] = (int)piVar3;
    return;
  }
  FUN_004dd294();
  return;
}



// --- FUN_00a19bf0 @ 00a19bf0 (137 bytes) ---

void __fastcall FUN_00a19bf0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  piVar2 = (int *)param_1[1];
  if (*(char *)((int)piVar2 + 0x31) == '\0') {
    iVar3 = *piVar2;
    if (*(char *)(iVar3 + 0x31) == '\0') {
      cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x31);
      iVar4 = *(int *)(iVar3 + 8);
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x31);
        iVar3 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      param_1[1] = iVar3;
      return;
    }
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x31);
    while ((cVar1 == '\0' && (param_1[1] == *piVar2))) {
      param_1[1] = (int)piVar2;
      piVar2 = (int *)piVar2[1];
      cVar1 = *(char *)((int)piVar2 + 0x31);
    }
    if (*(char *)(param_1[1] + 0x31) != '\0') {
      FUN_004dd294();
      return;
    }
    param_1[1] = (int)piVar2;
  }
  else {
    iVar3 = piVar2[2];
    param_1[1] = iVar3;
    if (*(char *)(iVar3 + 0x31) != '\0') {
      FUN_004dd294();
      return;
    }
  }
  return;
}



// --- FUN_00a19c80 @ 00a19c80 (80 bytes) ---

undefined4 * __thiscall
FUN_00a19c80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  FUN_0045f7b0(param_2,param_3,param_4,param_5,0);
  param_1[4] = param_6;
  *param_1 = &PTR_FUN_00c4aa58;
  param_1[5] = param_7;
  param_1[6] = param_8;
  param_1[7] = param_9;
  param_1[8] = param_10;
  param_1[9] = param_11;
  return param_1;
}



// --- FUN_00a19cd0 @ 00a19cd0 (50 bytes) ---

undefined4 * __thiscall
FUN_00a19cd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FUN_0045f7b0(param_2,param_3,param_4,param_5,0);
  param_1[4] = param_6;
  *param_1 = &PTR_FUN_00c4aa78;
  return param_1;
}



// --- FUN_00a19d10 @ 00a19d10 (83 bytes) ---

void __thiscall FUN_00a19d10(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  *(int *)(param_2 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x31) == '\0') {
    *(int *)(*piVar1 + 4) = param_2;
  }
  piVar1[1] = *(int *)(param_2 + 4);
  if (param_2 == *(int *)(*(int *)(param_1 + 4) + 4)) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2 = *(int **)(param_2 + 4);
  if (param_2 == *piVar2) {
    *piVar2 = (int)piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2[2] = (int)piVar1;
  *piVar1 = param_2;
  *(int **)(param_2 + 4) = piVar1;
  return;
}



// --- FUN_00a19d70 @ 00a19d70 (63 bytes) ---

void __thiscall FUN_00a19d70(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x24) + 0x14);
  if (param_2 != puVar1) {
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    param_2 = puVar2;
    FUN_00865de0(5,&param_2);
  }
  FUN_0045f6d0(puVar2);
  return;
}



// --- FUN_00a19db0 @ 00a19db0 (63 bytes) ---

void __thiscall FUN_00a19db0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x24) + 0x1c);
  if (param_2 != puVar1) {
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    param_2 = puVar2;
    FUN_00865de0(7,&param_2);
  }
  FUN_0045f6d0(puVar2);
  return;
}



// --- FUN_00a19df0 @ 00a19df0 (60 bytes) ---

void __thiscall FUN_00a19df0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x24) + 0x18);
  if (param_2 != puVar1) {
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    FUN_00865de0(6,&param_2);
  }
  FUN_0045f6d0(puVar2);
  return;
}



// --- FUN_00a19e30 @ 00a19e30 (55 bytes) ---

void FUN_00a19e30(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x34);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 0xc) = 1;
  *(undefined1 *)((int)puVar1 + 0x31) = 0;
  return;
}



// --- FUN_00a19e70 @ 00a19e70 (112 bytes) ---

void __fastcall FUN_00a19e70(int param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1eeb8;
  local_10 = ExceptionList;
  piVar1 = *(int **)(param_1 + 0x20);
  local_8 = 0;
  ExceptionList = &local_10;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    ExceptionList = &local_10;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_00a19ef0 @ 00a19ef0 (106 bytes) ---

undefined4 FUN_00a19ef0(int param_1,int param_2)

{
  int iVar1;
  
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar1 = param_2 + 4;
  }
  else {
    iVar1 = *(int *)(param_2 + 4);
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),iVar1,*(undefined4 *)(param_2 + 0x14));
  if (-1 < iVar1) {
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      iVar1 = param_1 + 4;
    }
    else {
      iVar1 = *(int *)(param_1 + 4);
    }
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),iVar1,*(undefined4 *)(param_1 + 0x14));
    if ((iVar1 < 0) || (*(uint *)(param_2 + 0x1c) <= *(uint *)(param_1 + 0x1c))) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00a19f60 @ 00a19f60 (23 bytes) ---

void FUN_00a19f60(undefined4 param_1,undefined4 param_2)

{
  FUN_00a19ef0(param_1,param_2);
  return;
}



// --- FUN_00a19f80 @ 00a19f80 (249 bytes) ---

undefined4 * __thiscall FUN_00a19f80(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *local_10;
  
  local_10 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_10[1] + 0x31) == '\0') {
    uVar1 = *(uint *)(param_2 + 0x14);
    uVar2 = *(uint *)(param_2 + 0x18);
    puVar7 = (undefined4 *)local_10[1];
    do {
      if (uVar2 < 0x10) {
        iVar6 = param_2 + 4;
      }
      else {
        iVar6 = *(int *)(param_2 + 4);
      }
      uVar8 = puVar7[8];
      uVar4 = uVar1;
      if (uVar8 < uVar1) {
        uVar4 = uVar8;
      }
      piVar9 = puVar7 + 4;
      piVar3 = piVar9;
      if (0xf < (uint)puVar7[9]) {
        piVar3 = (int *)*piVar9;
      }
      uVar4 = FUN_004fe2e0(piVar3,iVar6,uVar4);
      if (uVar4 == 0) {
        if (uVar1 <= uVar8) {
          uVar4 = (uint)(uVar8 != uVar1);
          goto LAB_00a1a002;
        }
LAB_00a1a05c:
        puVar5 = (undefined4 *)puVar7[2];
      }
      else {
LAB_00a1a002:
        if ((int)uVar4 < 0) goto LAB_00a1a05c;
        if (0xf < (uint)puVar7[9]) {
          piVar9 = (int *)*piVar9;
        }
        uVar8 = *(uint *)(param_2 + 0x14);
        if (uVar1 < *(uint *)(param_2 + 0x14)) {
          uVar8 = uVar1;
        }
        uVar4 = puVar7[8];
        if (uVar8 < (uint)puVar7[8]) {
          uVar4 = uVar8;
        }
        puVar5 = (undefined4 *)(param_2 + 4);
        if (0xf < uVar2) {
          puVar5 = (undefined4 *)*puVar5;
        }
        uVar4 = FUN_004fe2e0(puVar5,piVar9,uVar4);
        if (uVar4 == 0) {
          if ((uint)puVar7[8] <= uVar8) {
            uVar4 = (uint)(uVar8 != puVar7[8]);
            goto LAB_00a1a04f;
          }
        }
        else {
LAB_00a1a04f:
          if ((-1 < (int)uVar4) && ((uint)puVar7[10] < *(uint *)(param_2 + 0x1c)))
          goto LAB_00a1a05c;
        }
        puVar5 = (undefined4 *)*puVar7;
        local_10 = puVar7;
      }
      puVar7 = puVar5;
    } while (*(char *)((int)puVar5 + 0x31) == '\0');
  }
  return local_10;
}



// --- FUN_00a1a080 @ 00a1a080 (602 bytes) ---

void FUN_00a1a080(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 ******local_2c [5];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1eee8;
  local_10 = ExceptionList;
  if (param_1 == 0) {
    return;
  }
  ExceptionList = &local_10;
  piVar4 = (int *)FUN_0045b650(8);
  if (piVar4 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined4 *)0x0;
      puVar5 = (undefined4 *)puVar5[1]) {
    if (puVar5 == &DAT_00d6f9bc) {
      bVar2 = 1;
      goto LAB_00a1a0e4;
    }
  }
  bVar2 = 0;
LAB_00a1a0e4:
  uVar6 = -(uint)bVar2 & (uint)piVar4;
  if (uVar6 == 0) {
    ExceptionList = local_10;
    return;
  }
  if ((*(ushort *)(uVar6 + 0x1c) & 0xff0) != 0) {
    ExceptionList = local_10;
    return;
  }
  if ((**(int **)(uVar6 + 0x24) != 0) &&
     (piVar4 = *(int **)(**(int **)(uVar6 + 0x24) + 8), piVar4 != (int *)0x0)) {
    for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00d6fb84) {
        bVar2 = 1;
        goto LAB_00a1a134;
      }
    }
    bVar2 = 0;
LAB_00a1a134:
    if ((-(uint)bVar2 & (uint)piVar4) != 0) goto LAB_00a1a181;
  }
  if (**(int **)(uVar6 + 0x24) == 0) {
    ExceptionList = local_10;
    return;
  }
  piVar4 = *(int **)(**(int **)(uVar6 + 0x24) + 8);
  if (piVar4 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  for (puVar7 = (undefined *)(**(code **)(*piVar4 + 8))(); puVar7 != (undefined *)0x0;
      puVar7 = *(undefined **)(puVar7 + 4)) {
    if (puVar7 == &DAT_00d725e8) {
      bVar2 = 1;
      goto LAB_00a1a175;
    }
  }
  bVar2 = 0;
LAB_00a1a175:
  if ((-(uint)bVar2 & (uint)piVar4) == 0) {
    ExceptionList = local_10;
    return;
  }
LAB_00a1a181:
  iVar1 = param_3;
  if (param_3 != 0) {
    cVar3 = FUN_00535c80(param_3);
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return;
    }
    FUN_00409840(*(undefined4 *)(uVar6 + 8));
    local_8 = 0;
    iVar8 = FUN_00409840(iVar1);
    uVar10 = *(undefined4 *)(iVar8 + 0x14);
    local_8._0_1_ = 1;
    uVar9 = FUN_0070b5e0(iVar1,0);
    FUN_00409310(uVar9,uVar10);
    local_8._0_1_ = 0;
    FUN_006703d0();
    if (local_18 < 0x10) {
      local_2c[0] = local_2c;
    }
    FUN_004128c0(local_2c[0]);
    local_8._0_1_ = 2;
    FUN_004b8140(&param_3);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  iVar1 = *(int *)(*(int *)(uVar6 + 0x24) + 0x14);
  if ((iVar1 != 0) && (piVar4 = *(int **)(iVar1 + 8), piVar4 != (int *)0x0)) {
    LOCK();
    iVar8 = piVar4[1] + -1;
    piVar4[1] = iVar8;
    UNLOCK();
    if (iVar8 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  iVar1 = *(int *)(*(int *)(uVar6 + 0x24) + 0x18);
  if ((iVar1 != 0) && (piVar4 = *(int **)(iVar1 + 8), piVar4 != (int *)0x0)) {
    LOCK();
    iVar8 = piVar4[1] + -1;
    piVar4[1] = iVar8;
    UNLOCK();
    if (iVar8 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  iVar1 = *(int *)(*(int *)(uVar6 + 0x24) + 0x1c);
  if ((iVar1 != 0) && (piVar4 = *(int **)(iVar1 + 8), piVar4 != (int *)0x0)) {
    LOCK();
    iVar8 = piVar4[1] + -1;
    piVar4[1] = iVar8;
    UNLOCK();
    if (iVar8 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  FUN_0045b550(0,1);
  FUN_0045b9f0();
  FUN_0045bbf0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00a1a2e0 @ 00a1a2e0 (442 bytes) ---

void __thiscall FUN_00a1a2e0(int param_1,int *param_2,float *param_3)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pfVar3 = param_3;
  piVar2 = DAT_00d6fcd8;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1eefa;
  local_10 = ExceptionList;
  if ((DAT_00d6fcd8 != (int *)0x0) &&
     ((((NAN(*param_3) || NAN(*(float *)(param_1 + 0x70))) ==
        (*param_3 == *(float *)(param_1 + 0x70)) ||
       ((NAN(param_3[1]) || NAN(*(float *)(param_1 + 0x74))) ==
        (param_3[1] == *(float *)(param_1 + 0x74)))) ||
      ((NAN(param_3[2]) || NAN(*(float *)(param_1 + 0x78))) ==
       (param_3[2] == *(float *)(param_1 + 0x78)))))) {
    ExceptionList = &local_10;
    *(float *)(param_1 + 0x70) = *param_3;
    *(float *)(param_1 + 0x74) = param_3[1];
    *(float *)(param_1 + 0x78) = param_3[2];
    param_3 = (float *)FUN_00455150("IPLightColor");
    local_8 = 0;
    FUN_004b87f0(&param_3,0xc,pfVar3);
    local_8 = 0xffffffff;
    FUN_00401710();
    iVar5 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x5c),"IPLightPoint",0xc);
    if (iVar5 != 0) {
      cVar4 = FUN_00a119c0(*(undefined4 *)(param_1 + 4),"IPLightPoint");
      if (cVar4 == '\0') {
        ExceptionList = local_10;
        return;
      }
      FUN_005000d0("IPLightPoint");
    }
    if (*param_2 == 0) {
      local_18 = 2;
      local_1c = 2;
      local_14 = 0;
      uVar6 = FUN_00575b10(0x100,0x100,piVar2,&local_1c,0x100);
      FUN_0045c950(uVar6);
      if (*param_2 == 0) {
        ExceptionList = local_10;
        return;
      }
    }
    iVar5 = (**(code **)(*piVar2 + 0x78))();
    if (iVar5 != 0) {
      FUN_004fb9a0();
    }
    param_3 = *(float **)(param_1 + 8);
    iVar1 = (int)*param_3;
    uVar6 = (**(code **)(*(int *)*param_2 + 0x50))(0);
    (**(code **)(iVar1 + 100))(uVar6);
    cVar4 = FUN_0061a740();
    if (cVar4 != '\0') {
      cVar4 = FUN_004fb8a0(*(undefined4 *)(param_1 + 8),0);
      if (cVar4 != '\0') {
        FUN_004fb860(0);
        FUN_0047d4c0(piVar2);
        FUN_004fb9a0();
      }
      FUN_0061a780();
    }
    if (iVar5 != 0) {
      FUN_004fb8a0(iVar5,0);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a1a4a0 @ 00a1a4a0 (242 bytes) ---

void FUN_00a1a4a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (param_1 != 0) {
    uVar1 = *(ushort *)(param_1 + 0xba);
    uVar5 = 0;
    if (uVar1 != 0) {
      do {
        if ((uVar5 < *(ushort *)(param_1 + 0xba)) &&
           (piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + uVar5 * 4), piVar2 != (int *)0x0)) {
          for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar4 != (undefined4 *)0x0;
              puVar4 = (undefined4 *)puVar4[1]) {
            if (puVar4 == &DAT_00d6f9ac) {
              bVar3 = 1;
              goto LAB_00a1a505;
            }
          }
          bVar3 = 0;
LAB_00a1a505:
          if ((-(uint)bVar3 & (uint)piVar2) == 0) goto LAB_00a1a524;
          FUN_00a1a4a0(-(uint)bVar3 & (uint)piVar2,param_2,param_3);
        }
        else {
LAB_00a1a524:
          if ((uVar5 < *(ushort *)(param_1 + 0xba)) &&
             (piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + uVar5 * 4), piVar2 != (int *)0x0)) {
            for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar4 != (undefined4 *)0x0;
                puVar4 = (undefined4 *)puVar4[1]) {
              if (puVar4 == &DAT_00d6faa0) {
                bVar3 = 1;
                goto LAB_00a1a560;
              }
            }
            bVar3 = 0;
LAB_00a1a560:
            if ((-(uint)bVar3 & (uint)piVar2) != 0) {
              FUN_00a1a080(-(uint)bVar3 & (uint)piVar2,param_2,param_3);
            }
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
  }
  return;
}



// --- FUN_00a1a5a0 @ 00a1a5a0 (144 bytes) ---

void __fastcall FUN_00a1a5a0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1ef22;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cb4b50;
  piVar1 = (int *)param_1[1];
  local_8 = 2;
  local_14 = param_1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[1] = 0;
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[2] = 0;
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00a1bac0(local_1c,param_1 + 0x19,*(undefined4 *)param_1[0x1a],param_1 + 0x19,
               (undefined4 *)param_1[0x1a]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x1a]);
}



// --- FUN_00a1a680 @ 00a1a680 (335 bytes) ---

undefined4 * __fastcall FUN_00a1a680(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_2c;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ef52;
  local_10 = ExceptionList;
  local_2c = 0xa1a6a8;
  ExceptionList = &local_10;
  FUN_00a12320();
  *param_1 = &PTR_FUN_00cb4b50;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x18] = 0xf;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  local_2c = 0xa1a6d1;
  iVar2 = FUN_00a19e30();
  param_1[0x1a] = iVar2;
  *(undefined1 *)(iVar2 + 0x31) = 1;
  *(undefined4 *)(param_1[0x1a] + 4) = param_1[0x1a];
  *(undefined4 *)param_1[0x1a] = param_1[0x1a];
  *(undefined4 *)(param_1[0x1a] + 8) = param_1[0x1a];
  param_1[0x1b] = 0;
  local_14 = &local_2c;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  local_2c = 0;
  local_8._0_1_ = 2;
  piVar3 = (int *)FUN_00a11c30(&local_14,0);
  piVar1 = (int *)param_1[1];
  local_8._0_1_ = 3;
  if (piVar1 != (int *)*piVar3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        local_2c = 0xa1a744;
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar2 = *piVar3;
    param_1[1] = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  piVar1 = local_14;
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_14 != (int *)0x0) {
    LOCK();
    iVar2 = local_14[1] + -1;
    local_14[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      local_2c = 0xa1a779;
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_2c = DAT_00d6fcd8;
  piVar3 = (int *)FUN_005758d0();
  piVar1 = (int *)param_1[2];
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        local_2c = 0xa1a7a9;
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[2] = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a1a7d0 @ 00a1a7d0 (1029 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall
FUN_00a1a7d0(int param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,int param_6)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int *extraout_EDX;
  int *extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int iVar7;
  int **ppiVar8;
  undefined1 local_68 [4];
  undefined4 local_64;
  uint local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c [4];
  int local_38;
  int local_34;
  int *local_30;
  undefined4 local_2c;
  int local_28;
  int *local_24;
  float *local_20;
  int local_1c;
  undefined1 local_18 [4];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ef95;
  local_10 = ExceptionList;
  local_2c = 0;
  if ((param_5 == (int *)0x0) || (param_4 == 0)) {
    *param_3 = 0;
    return CONCAT44(param_2,param_3);
  }
  ExceptionList = &local_10;
  local_1c = param_1;
  if (*(char *)(param_1 + 0x44) != DAT_00d75730) {
    ExceptionList = &local_10;
    *(char *)(param_1 + 0x44) = DAT_00d75730;
    FUN_00a1ba90();
  }
  local_30 = (int *)**(int **)(param_1 + 0x68);
  iVar7 = param_1 + 100;
  local_38 = iVar7;
  local_34 = iVar7;
  while( true ) {
    piVar5 = local_30;
    iVar1 = local_34;
    local_24 = *(int **)(param_1 + 0x68);
    if ((local_34 == 0) || (local_34 != iVar7)) {
      FUN_004dd294();
    }
    if (piVar5 == local_24) break;
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (piVar5 == *(int **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    if ((piVar5[0xb] == 0) || (*(uint *)(piVar5[0xb] + 4) < 2)) {
      FUN_00a19b80();
      FUN_00a1b700(local_18,iVar1,piVar5);
    }
    else {
      FUN_00a19b80();
    }
  }
  local_28 = param_4;
  local_24 = param_5;
  FUN_00a1b6b0(&local_28);
  local_8 = 1;
  piVar5 = (int *)FUN_00a1b5d0(local_18,local_68);
  iVar1 = *piVar5;
  local_30 = (int *)piVar5[1];
  local_8 = local_8 & 0xffffff00;
  if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_64);
  }
  piVar5 = *(int **)(param_1 + 0x68);
  local_24 = piVar5;
  if ((iVar1 == 0) || (iVar1 != iVar7)) {
    FUN_004dd294();
    piVar5 = extraout_EDX;
  }
  iVar7 = local_1c;
  piVar3 = DAT_00d6fcd8;
  if (local_30 != local_24) {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (local_30 == *(int **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    iVar7 = local_30[0xb];
    *param_3 = iVar7;
    if (iVar7 != 0) {
      piVar5 = (int *)(iVar7 + 4);
      LOCK();
      local_30 = (int *)*piVar5;
      *piVar5 = *piVar5 + 1;
      UNLOCK();
    }
    ExceptionList = local_10;
    return CONCAT44(local_30,param_3);
  }
  if (((DAT_00d6fcd8 != (int *)0x0) && (*(int *)(local_1c + 4) != 0)) &&
     (*(int *)(local_1c + 8) != 0)) {
    local_24 = (int *)(local_1c + 0x48);
    cVar4 = FUN_00617a50(local_24,param_4);
    if (cVar4 != '\0') {
      cVar4 = FUN_00a119c0(*(undefined4 *)(iVar7 + 4),param_4);
      piVar5 = extraout_EDX_00;
      if (cVar4 == '\0') goto LAB_00a1a98c;
      FUN_005000d0(param_4);
    }
    local_44 = 2;
    local_48 = 2;
    local_40 = 0;
    piVar5 = (int *)(**(code **)(*param_5 + 0x48))();
    local_30 = (int *)(**(code **)(*param_5 + 0x4c))();
    uVar6 = FUN_00575b10(piVar5,local_30,piVar3,&local_48,0x100);
    FUN_00464770(uVar6);
    local_8 = 2;
    if (local_14 == (int *)0x0) {
      *param_3 = 0;
    }
    else {
      local_20 = (float *)0x0;
      FUN_004128c0("IPPixelOffset");
      local_8._0_1_ = 3;
      FUN_004b87a0(&local_24,local_3c,&local_20);
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_00401710();
      if (local_20 != (float *)0x0) {
        fVar2 = (float)(int)piVar5;
        if ((int)piVar5 < 0) {
          fVar2 = fVar2 + _DAT_00c48174;
        }
        *local_20 = 1.0 / fVar2;
        fVar2 = (float)(int)local_30;
        if ((int)local_30 < 0) {
          fVar2 = fVar2 + _DAT_00c48174;
        }
        local_20[1] = 1.0 / fVar2;
        local_24 = piVar5;
      }
      uVar6 = FUN_0045b650(8);
      iVar7 = FUN_004130b0(&DAT_00d6f9bc,uVar6);
      if (iVar7 != 0) {
        FUN_0047b5a0(param_5);
        if (param_6 != 0) {
          iVar7 = FUN_00550fe0(0);
          if (iVar7 != 0) {
            FUN_00425ea0(param_6);
          }
        }
      }
      iVar7 = (**(code **)(*piVar3 + 0x78))();
      if (iVar7 != 0) {
        FUN_004fb9a0();
      }
      iVar1 = **(int **)(local_1c + 8);
      uVar6 = (**(code **)(*local_14 + 0x50))(0);
      (**(code **)(iVar1 + 100))(uVar6);
      cVar4 = FUN_0061a740();
      if (cVar4 != '\0') {
        cVar4 = FUN_004fb8a0(*(undefined4 *)(local_1c + 8),0);
        if (cVar4 != '\0') {
          FUN_004fb860(0);
          FUN_0047d4c0(piVar3);
          FUN_004fb9a0();
        }
        FUN_0061a780();
      }
      if (iVar7 != 0) {
        FUN_004fb8a0(iVar7,0);
      }
      local_30 = param_5;
      local_34 = param_4;
      FUN_00a1b6b0(&local_34);
      ppiVar8 = &local_14;
      local_8 = CONCAT31(local_8._1_3_,4);
      FUN_00a1c140(local_68);
      FUN_0047b4c0(ppiVar8);
      FUN_006703d0();
      FUN_006fb950(&local_14);
    }
    local_2c = 1;
    local_8 = local_8 & 0xffffff00;
    FUN_005380d0();
    ExceptionList = local_10;
    return CONCAT44(extraout_EDX_01,param_3);
  }
LAB_00a1a98c:
  *param_3 = 0;
  ExceptionList = local_10;
  return CONCAT44(piVar5,param_3);
}



// --- FUN_00a1abe0 @ 00a1abe0 (698 bytes) ---

void FUN_00a1abe0(int param_1,int param_2,char param_3,char param_4)

{
  int iVar1;
  ushort uVar2;
  byte bVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *local_1c [2];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1efaf;
  local_10 = ExceptionList;
  if ((param_1 != 0) && (param_2 != 0)) {
    ExceptionList = &local_10;
    if ((param_4 != '\0') &&
       (ExceptionList = &local_10, piVar4 = (int *)FUN_0045b650(0), piVar4 != (int *)0x0)) {
      for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == &DAT_00d70050) {
          bVar3 = 1;
          goto LAB_00a1ac54;
        }
      }
      bVar3 = 0;
LAB_00a1ac54:
      if (((-(uint)bVar3 & (uint)piVar4) != 0) &&
         ((*(byte *)((-(uint)bVar3 & (uint)piVar4) + 0x1c) & 1) != 0)) {
        ExceptionList = local_10;
        return;
      }
    }
    if ((param_3 != '\0') && (piVar4 = (int *)FUN_0045b650(3), piVar4 != (int *)0x0)) {
      for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == &DAT_00d6fa20) {
          bVar3 = 1;
          goto LAB_00a1aca4;
        }
      }
      bVar3 = 0;
LAB_00a1aca4:
      if ((-(uint)bVar3 & (uint)piVar4) != 0) {
        FUN_0060d7b0(-(uint)bVar3 & (uint)piVar4);
      }
    }
    piVar4 = (int *)FUN_0045b650(8);
    if (piVar4 != (int *)0x0) {
      for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == &DAT_00d6f9bc) {
          bVar3 = 1;
          goto LAB_00a1ace8;
        }
      }
      bVar3 = 0;
LAB_00a1ace8:
      uVar6 = -(uint)bVar3 & (uint)piVar4;
      if (uVar6 != 0) {
        if ((**(int **)(uVar6 + 0x24) != 0) &&
           (piVar4 = *(int **)(**(int **)(uVar6 + 0x24) + 8), piVar4 != (int *)0x0)) {
          for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined4 *)0x0;
              puVar5 = (undefined4 *)puVar5[1]) {
            if (puVar5 == &DAT_00d6fb84) {
              bVar3 = 1;
              goto LAB_00a1ad30;
            }
          }
          bVar3 = 0;
LAB_00a1ad30:
          if ((-(uint)bVar3 & (uint)piVar4) != 0) {
            FUN_00a1a7d0(&local_14,param_2,-(uint)bVar3 & (uint)piVar4,0);
            local_8 = 0;
            if (local_14 == (int *)0x0) {
              DAT_00d715ac = "error.log";
              FUN_004fe9a0(&stack0x00000013,"Shader: ProcessTexture [%s] failed!",param_2);
            }
            else {
              FUN_0047b5a0(local_14);
            }
            local_8 = 0xffffffff;
            if (local_14 != (int *)0x0) {
              LOCK();
              iVar8 = local_14[1] + -1;
              local_14[1] = iVar8;
              UNLOCK();
              if (iVar8 == 0) {
                (**(code **)(*local_14 + 4))();
              }
            }
          }
        }
        uVar2 = *(ushort *)(uVar6 + 0x1c) >> 4;
        uVar7 = uVar2 & 0xff;
        if ((uVar2 & 0xff) != 0) {
          iVar8 = 0x24;
          do {
            iVar1 = *(int *)(iVar8 + *(int *)(uVar6 + 0x24));
            if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 8), iVar1 != 0)) {
              FUN_00a1a7d0(local_1c,param_2,iVar1,0);
              local_8 = 1;
              if (local_1c[0] == (int *)0x0) {
                DAT_00d715ac = "error.log";
                FUN_004fe9a0(&stack0x00000013,"Shader: ProcessTexture [%s] failed!",param_2);
              }
              else {
                FUN_00425ea0(local_1c[0]);
              }
              local_8 = 0xffffffff;
              if (local_1c[0] != (int *)0x0) {
                LOCK();
                iVar1 = local_1c[0][1] + -1;
                local_1c[0][1] = iVar1;
                UNLOCK();
                if (iVar1 == 0) {
                  (**(code **)(*local_1c[0] + 4))();
                }
              }
            }
            iVar8 = iVar8 + 4;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        FUN_0045b550(0,1);
        FUN_0045b9f0();
        FUN_0045bbf0();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a1aea0 @ 00a1aea0 (1304 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a1aea0(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  undefined4 ******ppppppuVar8;
  int iVar9;
  undefined4 *****local_3c [4];
  undefined4 local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f02d;
  local_10 = ExceptionList;
  if (param_1 == 0) {
    return;
  }
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_0045b650(8);
  if (piVar3 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar4 != (undefined4 *)0x0;
      puVar4 = (undefined4 *)puVar4[1]) {
    if (puVar4 == &DAT_00d6f9bc) {
      bVar1 = 1;
      goto LAB_00a1af04;
    }
  }
  bVar1 = 0;
LAB_00a1af04:
  uVar5 = -(uint)bVar1 & (uint)piVar3;
  if (uVar5 == 0) {
    ExceptionList = local_10;
    return;
  }
  if ((*(ushort *)(uVar5 + 0x1c) & 0xff0) != 0) {
    ExceptionList = local_10;
    return;
  }
  local_18 = uVar5;
  if ((**(int **)(uVar5 + 0x24) == 0) ||
     (piVar3 = *(int **)(**(int **)(uVar5 + 0x24) + 8), piVar3 == (int *)0x0)) {
LAB_00a1af5e:
    if (**(int **)(uVar5 + 0x24) == 0) {
      ExceptionList = local_10;
      return;
    }
    piVar3 = *(int **)(**(int **)(uVar5 + 0x24) + 8);
    if (piVar3 == (int *)0x0) {
      ExceptionList = local_10;
      return;
    }
    for (puVar7 = (undefined *)(**(code **)(*piVar3 + 8))(); puVar7 != (undefined *)0x0;
        puVar7 = *(undefined **)(puVar7 + 4)) {
      if (puVar7 == &DAT_00d725e8) {
        bVar1 = 1;
        goto LAB_00a1af93;
      }
    }
    bVar1 = 0;
LAB_00a1af93:
    uVar6 = -(uint)bVar1 & (uint)piVar3;
    if (uVar6 == 0) {
      ExceptionList = local_10;
      return;
    }
  }
  else {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6fb84) {
        bVar1 = 1;
        goto LAB_00a1af54;
      }
    }
    bVar1 = 0;
LAB_00a1af54:
    uVar6 = -(uint)bVar1 & (uint)piVar3;
    if (uVar6 == 0) goto LAB_00a1af5e;
  }
  iVar9 = param_3;
  if (param_3 != 0) {
    piVar3 = (int *)(local_18 + 8);
    local_28 = 0xf;
    local_2c = 0;
    local_3c[0] = (undefined4 *****)((uint)local_3c[0] & 0xffffff00);
    local_8 = 0;
    cVar2 = FUN_00535c80(param_3);
    if (cVar2 != '\0') {
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
    if (*piVar3 != 0) {
      FUN_005000d0(*piVar3);
    }
    FUN_005efb80(iVar9);
    ppppppuVar8 = (undefined4 ******)local_3c[0];
    if (local_28 < 0x10) {
      ppppppuVar8 = local_3c;
    }
    FUN_004128c0(ppppppuVar8);
    local_8._0_1_ = 1;
    FUN_004b8140(&param_3);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  switch(param_2) {
  case 0:
    FUN_00a1a7d0(&local_1c,"IPHeight",uVar6,0);
    local_8 = 2;
    if (local_1c == 0) {
      DAT_00d715ac = "error.log";
      FUN_004fe9a0((int)&param_3 + 3,"Shader: ProcessTexture [%s] failed!","IPHeight");
    }
    else if (*(int *)(*(int *)(local_18 + 0x24) + 0x14) == 0) {
      local_20 = FUN_004d95b0(0x28);
      local_8._0_1_ = 3;
      if (local_20 == 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = FUN_00a19c80(local_1c,0,3,1,0x3f800000,0,_DAT_00c468a4,0,0,_DAT_00c468a4);
      }
      local_8 = CONCAT31(local_8._1_3_,2);
      if (iVar9 != 0) {
        FUN_00a19d70(iVar9);
      }
    }
    else {
LAB_00a1b09e:
      FUN_00425ea0(local_1c);
    }
    break;
  case 1:
    FUN_00a1a7d0(&local_1c,"IPComputeNormals",uVar6,0);
    local_8 = 4;
    if (local_1c == 0) {
      DAT_00d715ac = "error.log";
      FUN_004fe9a0((int)&param_2 + 3,"Shader: ProcessTexture [%s] failed!","IPComputeNormals");
    }
    else {
      if (*(int *)(*(int *)(local_18 + 0x24) + 0x18) != 0) goto LAB_00a1b09e;
      local_20 = FUN_004d95b0(0x10);
      local_8._0_1_ = 5;
      if (local_20 == 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = FUN_0045f7b0(local_1c,0,3,1,0);
      }
      local_8 = CONCAT31(local_8._1_3_,4);
      if (iVar9 != 0) {
        FUN_00a19df0(iVar9);
      }
    }
    break;
  case 2:
    FUN_00a1a7d0(&local_1c,"IPComputeNormals",uVar6,0);
    local_8 = 6;
    if (local_1c == 0) {
      DAT_00d715ac = "error.log";
      FUN_004fe9a0(&local_11,"Shader: ProcessTexture [%s] failed!","IPComputeNormals");
    }
    else if (*(int *)(*(int *)(local_18 + 0x24) + 0x18) == 0) {
      local_24 = FUN_004d95b0(0x10);
      local_8._0_1_ = 7;
      if (local_24 == 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = FUN_0045f7b0(local_1c,0,3,1,0);
      }
      local_8 = CONCAT31(local_8._1_3_,6);
      if (iVar9 != 0) {
        FUN_00a19df0(iVar9);
      }
    }
    else {
      FUN_00425ea0(local_1c);
    }
    local_8 = 0xffffffff;
    FUN_005380d0();
    FUN_00a1a7d0(&local_1c,"IPHeight",uVar6,0);
    local_8 = 8;
    if (local_1c == 0) {
      DAT_00d715ac = "error.log";
      FUN_004fe9a0(&local_12,"Shader: ProcessTexture [%s] failed!","IPHeight");
    }
    else if (*(int *)(*(int *)(local_18 + 0x24) + 0x1c) == 0) {
      local_24 = FUN_004d95b0(0x14);
      local_8._0_1_ = 9;
      if (local_24 == 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = FUN_00a19cd0(local_1c,0,3,1,_DAT_00c55ac4);
      }
      local_8 = CONCAT31(local_8._1_3_,8);
      if (iVar9 != 0) {
        FUN_00a19db0(iVar9);
      }
    }
    else {
      FUN_00425ea0(local_1c);
    }
    break;
  case 3:
    FUN_00a1a7d0(&local_20,"IPComputeNormals",uVar6,0);
    local_8 = 10;
    if (local_20 == 0) {
      DAT_00d715ac = "error.log";
      FUN_004fe9a0(&local_13,"Shader: ProcessTexture [%s] failed!","IPComputeNormals");
    }
    else {
      FUN_0047b5a0(local_20);
    }
    break;
  default:
    goto switchD_00a1b064_default;
  }
  local_8 = 0xffffffff;
  FUN_005380d0();
switchD_00a1b064_default:
  FUN_0045b550(0,1);
  FUN_0045b9f0();
  FUN_0045bbf0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00a1b3d0 @ 00a1b3d0 (246 bytes) ---

void FUN_00a1b3d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = *(ushort *)(param_1 + 0xba);
    uVar5 = 0;
    if (uVar1 != 0) {
      do {
        if ((uVar5 < *(ushort *)(param_1 + 0xba)) &&
           (piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + uVar5 * 4), piVar2 != (int *)0x0)) {
          for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar4 != (undefined4 *)0x0;
              puVar4 = (undefined4 *)puVar4[1]) {
            if (puVar4 == &DAT_00d6f9ac) {
              bVar3 = 1;
              goto LAB_00a1b438;
            }
          }
          bVar3 = 0;
LAB_00a1b438:
          if ((-(uint)bVar3 & (uint)piVar2) == 0) goto LAB_00a1b45b;
          FUN_00a1b3d0(-(uint)bVar3 & (uint)piVar2,param_2,param_3,param_4);
        }
        else {
LAB_00a1b45b:
          if ((uVar5 < *(ushort *)(param_1 + 0xba)) &&
             (piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + uVar5 * 4), piVar2 != (int *)0x0)) {
            for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar4 != (undefined4 *)0x0;
                puVar4 = (undefined4 *)puVar4[1]) {
              if (puVar4 == &DAT_00d6faa0) {
                bVar3 = 1;
                goto LAB_00a1b490;
              }
            }
            bVar3 = 0;
LAB_00a1b490:
            if ((-(uint)bVar3 & (uint)piVar2) != 0) {
              FUN_00a1abe0(-(uint)bVar3 & (uint)piVar2,param_2,param_3,param_4);
            }
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
  }
  return;
}



// --- FUN_00a1b4d0 @ 00a1b4d0 (242 bytes) ---

void FUN_00a1b4d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (param_1 != 0) {
    uVar1 = *(ushort *)(param_1 + 0xba);
    uVar5 = 0;
    if (uVar1 != 0) {
      do {
        if ((uVar5 < *(ushort *)(param_1 + 0xba)) &&
           (piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + uVar5 * 4), piVar2 != (int *)0x0)) {
          for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar4 != (undefined4 *)0x0;
              puVar4 = (undefined4 *)puVar4[1]) {
            if (puVar4 == &DAT_00d6f9ac) {
              bVar3 = 1;
              goto LAB_00a1b535;
            }
          }
          bVar3 = 0;
LAB_00a1b535:
          if ((-(uint)bVar3 & (uint)piVar2) == 0) goto LAB_00a1b554;
          FUN_00a1b4d0(-(uint)bVar3 & (uint)piVar2,param_2,param_3);
        }
        else {
LAB_00a1b554:
          if ((uVar5 < *(ushort *)(param_1 + 0xba)) &&
             (piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + uVar5 * 4), piVar2 != (int *)0x0)) {
            for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar4 != (undefined4 *)0x0;
                puVar4 = (undefined4 *)puVar4[1]) {
              if (puVar4 == &DAT_00d6faa0) {
                bVar3 = 1;
                goto LAB_00a1b590;
              }
            }
            bVar3 = 0;
LAB_00a1b590:
            if ((-(uint)bVar3 & (uint)piVar2) != 0) {
              FUN_00a1aea0(-(uint)bVar3 & (uint)piVar2,param_2,param_3);
            }
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
  }
  return;
}



