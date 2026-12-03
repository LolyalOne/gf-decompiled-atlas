// === GrandFantasia.exe FULL DECOMPILE batch_0042.c (funcs 1641..1680 / 52225) ===

// --- FUN_0043e620 @ 0043e620 (25 bytes) ---

bool __thiscall FUN_0043e620(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x24))(param_2);
  return cVar1 == '\0';
}



// --- FUN_0043e640 @ 0043e640 (31 bytes) ---

void FUN_0043e640(undefined4 param_1)

{
  FUN_00a77a20(param_1);
  FUN_00448850(param_1);
  return;
}



// --- FUN_0043e660 @ 0043e660 (31 bytes) ---

void FUN_0043e660(undefined4 param_1)

{
  FUN_0043b490(param_1);
  FUN_004488c0(param_1);
  return;
}



// --- FUN_0043e680 @ 0043e680 (115 bytes) ---

void __thiscall
FUN_0043e680(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  *param_1 = &PTR_FUN_00c49ef0;
  param_1[1] = *param_3;
  param_1[2] = param_3[1];
  param_1[3] = param_3[2];
  param_1[0xd] = *param_2;
  param_1[0xe] = param_2[1];
  param_1[0xf] = param_2[2];
  param_1[4] = *param_4;
  param_1[5] = param_4[1];
  param_1[6] = param_4[2];
  param_1[7] = *param_5;
  param_1[8] = param_5[1];
  param_1[9] = param_5[2];
  param_1[10] = *param_6;
  param_1[0xb] = param_6[1];
  param_1[0xc] = param_6[2];
  return;
}



// --- FUN_0043e700 @ 0043e700 (27 bytes) ---

void __thiscall FUN_0043e700(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 4);
  for (iVar1 = 0xf; param_2 = param_2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    puVar2 = puVar2 + 1;
  }
  return;
}



// --- FUN_0043e720 @ 0043e720 (221 bytes) ---

void __thiscall FUN_0043e720(int param_1,int param_2,int param_3)

{
  float fVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar2 = (float *)FUN_00462940(&local_10,param_2 + 4);
  fVar1 = *(float *)(param_3 + 0x30);
  local_10 = *(float *)(param_3 + 0x24) + *pfVar2 * fVar1;
  local_c = pfVar2[1] * fVar1 + *(float *)(param_3 + 0x28);
  local_8 = pfVar2[2] * fVar1 + *(float *)(param_3 + 0x2c);
  *(float *)(param_1 + 4) = local_10;
  *(float *)(param_1 + 8) = local_c;
  *(float *)(param_1 + 0xc) = local_8;
  puVar3 = (undefined4 *)FUN_00462940(&local_10,param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *puVar3;
  *(undefined4 *)(param_1 + 0x14) = puVar3[1];
  *(undefined4 *)(param_1 + 0x18) = puVar3[2];
  *(float *)(param_1 + 0x34) = *(float *)(param_2 + 0x34) * *(float *)(param_3 + 0x30);
  puVar3 = (undefined4 *)FUN_00462940(&local_10,param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = *puVar3;
  *(undefined4 *)(param_1 + 0x20) = puVar3[1];
  *(undefined4 *)(param_1 + 0x24) = puVar3[2];
  *(float *)(param_1 + 0x38) = *(float *)(param_2 + 0x38) * *(float *)(param_3 + 0x30);
  puVar3 = (undefined4 *)FUN_00462940(&local_10,param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x28) = *puVar3;
  *(undefined4 *)(param_1 + 0x2c) = puVar3[1];
  *(undefined4 *)(param_1 + 0x30) = puVar3[2];
  *(float *)(param_1 + 0x3c) = *(float *)(param_2 + 0x3c) * *(float *)(param_3 + 0x30);
  return;
}



// --- FUN_0043e800 @ 0043e800 (3684 bytes) ---

int FUN_0043e800(float param_1,int param_2,float *param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ushort uVar7;
  int iVar6;
  undefined2 uVar8;
  undefined2 extraout_var;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_88 = *param_5 - *param_3;
  local_84 = param_5[1] - param_3[1];
  local_80 = param_5[2] - param_3[2];
  local_94 = *(float *)(param_4 + 4) - *(float *)(param_2 + 4);
  local_90 = *(float *)(param_4 + 8) - *(float *)(param_2 + 8);
  local_8c = *(float *)(param_4 + 0xc) - *(float *)(param_2 + 0xc);
  fVar1 = local_88 * param_1 + local_94;
  fVar4 = local_84 * param_1 + local_90;
  local_68 = param_1 * local_80 + local_8c;
  local_34 = *(float *)(param_2 + 0x14) * *(float *)(param_4 + 0x14) +
             *(float *)(param_4 + 0x10) * *(float *)(param_2 + 0x10) +
             *(float *)(param_2 + 0x18) * *(float *)(param_4 + 0x18);
  local_30 = *(float *)(param_4 + 0x1c) * *(float *)(param_2 + 0x10) +
             *(float *)(param_4 + 0x20) * *(float *)(param_2 + 0x14) +
             *(float *)(param_4 + 0x24) * *(float *)(param_2 + 0x18);
  local_2c = *(float *)(param_4 + 0x28) * *(float *)(param_2 + 0x10) +
             *(float *)(param_4 + 0x2c) * *(float *)(param_2 + 0x14) +
             *(float *)(param_4 + 0x30) * *(float *)(param_2 + 0x18);
  local_7c = local_8c * *(float *)(param_2 + 0x18) +
             local_94 * *(float *)(param_2 + 0x10) + local_90 * *(float *)(param_2 + 0x14);
  local_10 = local_68 * *(float *)(param_2 + 0x18) +
             fVar1 * *(float *)(param_2 + 0x10) + fVar4 * *(float *)(param_2 + 0x14);
  local_58 = ABS(local_34);
  local_54 = ABS(local_30);
  local_50 = ABS(local_2c);
  fVar2 = local_50 * *(float *)(param_4 + 0x3c) +
          local_54 * *(float *)(param_4 + 0x38) + *(float *)(param_4 + 0x34) * local_58 +
          *(float *)(param_2 + 0x34);
  uVar7 = (ushort)((uint)local_94 >> 0x10);
  if (local_7c <= fVar2) {
    fVar2 = -fVar2;
    iVar6 = (uint)uVar7 << 0x10;
    if ((local_7c < fVar2) &&
       (iVar6 = CONCAT22(uVar7,(ushort)(fVar2 < local_10) << 8 |
                               (ushort)(NAN(fVar2) || NAN(local_10)) << 10 |
                               (ushort)(fVar2 == local_10) << 0xe),
       fVar2 >= local_10 && (fVar2 == local_10) == 0)) {
      return iVar6;
    }
  }
  else {
    iVar6 = CONCAT22(uVar7,(ushort)(fVar2 < local_10) << 8 |
                           (ushort)(NAN(fVar2) || NAN(local_10)) << 10 |
                           (ushort)(fVar2 == local_10) << 0xe);
    if (fVar2 < local_10 != (NAN(fVar2) || NAN(local_10))) {
      return iVar6;
    }
  }
  local_28 = *(float *)(param_4 + 0x10) * *(float *)(param_2 + 0x1c) +
             *(float *)(param_2 + 0x20) * *(float *)(param_4 + 0x14) +
             *(float *)(param_2 + 0x24) * *(float *)(param_4 + 0x18);
  local_24 = *(float *)(param_2 + 0x1c) * *(float *)(param_4 + 0x1c) +
             *(float *)(param_4 + 0x20) * *(float *)(param_2 + 0x20) +
             *(float *)(param_4 + 0x24) * *(float *)(param_2 + 0x24);
  local_20 = *(float *)(param_4 + 0x28) * *(float *)(param_2 + 0x1c) +
             *(float *)(param_4 + 0x2c) * *(float *)(param_2 + 0x20) +
             *(float *)(param_4 + 0x30) * *(float *)(param_2 + 0x24);
  local_78 = local_94 * *(float *)(param_2 + 0x1c) +
             *(float *)(param_2 + 0x20) * local_90 + *(float *)(param_2 + 0x24) * local_8c;
  local_c = fVar1 * *(float *)(param_2 + 0x1c) +
            *(float *)(param_2 + 0x20) * fVar4 + *(float *)(param_2 + 0x24) * local_68;
  local_4c = ABS(local_28);
  local_48 = ABS(local_24);
  local_44 = ABS(local_20);
  fVar2 = local_44 * *(float *)(param_4 + 0x3c) +
          local_48 * *(float *)(param_4 + 0x38) + *(float *)(param_4 + 0x34) * local_4c +
          *(float *)(param_2 + 0x38);
  uVar7 = (ushort)((uint)iVar6 >> 0x10);
  if (local_78 <= fVar2) {
    fVar2 = -fVar2;
    iVar6 = (uint)uVar7 << 0x10;
    if ((local_78 < fVar2) &&
       (iVar6 = CONCAT22(uVar7,(ushort)(fVar2 < local_c) << 8 |
                               (ushort)(NAN(fVar2) || NAN(local_c)) << 10 |
                               (ushort)(fVar2 == local_c) << 0xe),
       fVar2 >= local_c && (fVar2 == local_c) == 0)) {
      return iVar6;
    }
  }
  else {
    iVar6 = CONCAT22(uVar7,(ushort)(fVar2 < local_c) << 8 |
                           (ushort)(NAN(fVar2) || NAN(local_c)) << 10 |
                           (ushort)(fVar2 == local_c) << 0xe);
    if (fVar2 < local_c != (NAN(fVar2) || NAN(local_c))) {
      return iVar6;
    }
  }
  local_1c = *(float *)(param_2 + 0x28) * *(float *)(param_4 + 0x10) +
             *(float *)(param_2 + 0x2c) * *(float *)(param_4 + 0x14) +
             *(float *)(param_2 + 0x30) * *(float *)(param_4 + 0x18);
  local_18 = *(float *)(param_4 + 0x1c) * *(float *)(param_2 + 0x28) +
             *(float *)(param_4 + 0x20) * *(float *)(param_2 + 0x2c) +
             *(float *)(param_4 + 0x24) * *(float *)(param_2 + 0x30);
  local_14 = *(float *)(param_4 + 0x28) * *(float *)(param_2 + 0x28) +
             *(float *)(param_4 + 0x2c) * *(float *)(param_2 + 0x2c) +
             *(float *)(param_4 + 0x30) * *(float *)(param_2 + 0x30);
  local_74 = *(float *)(param_2 + 0x28) * local_94 +
             *(float *)(param_2 + 0x2c) * local_90 + *(float *)(param_2 + 0x30) * local_8c;
  local_8 = fVar1 * *(float *)(param_2 + 0x28) +
            *(float *)(param_2 + 0x2c) * fVar4 + *(float *)(param_2 + 0x30) * local_68;
  local_40 = ABS(local_1c);
  local_3c = ABS(local_18);
  local_38 = ABS(local_14);
  fVar2 = local_38 * *(float *)(param_4 + 0x3c) +
          local_3c * *(float *)(param_4 + 0x38) + *(float *)(param_4 + 0x34) * local_40 +
          *(float *)(param_2 + 0x3c);
  uVar7 = (ushort)((uint)iVar6 >> 0x10);
  if (local_74 <= fVar2) {
    fVar2 = -fVar2;
    iVar6 = (uint)uVar7 << 0x10;
    if ((local_74 < fVar2) &&
       (iVar6 = CONCAT22(uVar7,(ushort)(fVar2 < local_8) << 8 |
                               (ushort)(NAN(fVar2) || NAN(local_8)) << 10 |
                               (ushort)(fVar2 == local_8) << 0xe),
       fVar2 >= local_8 && (fVar2 == local_8) == 0)) {
      return iVar6;
    }
  }
  else {
    iVar6 = CONCAT22(uVar7,(ushort)(fVar2 < local_8) << 8 |
                           (ushort)(NAN(fVar2) || NAN(local_8)) << 10 |
                           (ushort)(fVar2 == local_8) << 0xe);
    if (fVar2 < local_8 != (NAN(fVar2) || NAN(local_8))) {
      return iVar6;
    }
  }
  fVar3 = local_90 * *(float *)(param_4 + 0x14) +
          local_8c * *(float *)(param_4 + 0x18) + local_94 * *(float *)(param_4 + 0x10);
  fVar2 = *(float *)(param_2 + 0x34) * local_58 +
          *(float *)(param_2 + 0x3c) * local_40 + *(float *)(param_2 + 0x38) * local_4c +
          *(float *)(param_4 + 0x34);
  uVar7 = (ushort)((uint)iVar6 >> 0x10);
  if (fVar3 <= fVar2) {
    fVar2 = -fVar2;
    iVar6 = (uint)uVar7 << 0x10;
    if (fVar3 < fVar2) {
      fVar3 = fVar4 * *(float *)(param_4 + 0x14) +
              local_68 * *(float *)(param_4 + 0x18) + fVar1 * *(float *)(param_4 + 0x10);
      iVar6 = CONCAT22(uVar7,(ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10
                             | (ushort)(fVar3 == fVar2) << 0xe);
      if (fVar3 < fVar2 != (NAN(fVar3) || NAN(fVar2))) {
        return iVar6;
      }
    }
  }
  else {
    fVar3 = fVar4 * *(float *)(param_4 + 0x14) +
            local_68 * *(float *)(param_4 + 0x18) + fVar1 * *(float *)(param_4 + 0x10);
    iVar6 = CONCAT22(uVar7,(ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                           (ushort)(fVar3 == fVar2) << 0xe);
    if (fVar3 >= fVar2 && (fVar3 == fVar2) == 0) {
      return iVar6;
    }
  }
  fVar3 = local_94 * *(float *)(param_4 + 0x1c) +
          *(float *)(param_4 + 0x20) * local_90 + *(float *)(param_4 + 0x24) * local_8c;
  fVar2 = *(float *)(param_2 + 0x34) * local_54 +
          *(float *)(param_2 + 0x3c) * local_3c + *(float *)(param_2 + 0x38) * local_48 +
          *(float *)(param_4 + 0x38);
  uVar7 = (ushort)((uint)iVar6 >> 0x10);
  if (fVar3 <= fVar2) {
    fVar2 = -fVar2;
    iVar6 = (uint)uVar7 << 0x10;
    if (fVar3 < fVar2) {
      fVar3 = fVar1 * *(float *)(param_4 + 0x1c) +
              *(float *)(param_4 + 0x20) * fVar4 + *(float *)(param_4 + 0x24) * local_68;
      iVar6 = CONCAT22(uVar7,(ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10
                             | (ushort)(fVar3 == fVar2) << 0xe);
      if (fVar3 < fVar2 != (NAN(fVar3) || NAN(fVar2))) {
        return iVar6;
      }
    }
  }
  else {
    fVar3 = fVar1 * *(float *)(param_4 + 0x1c) +
            *(float *)(param_4 + 0x20) * fVar4 + *(float *)(param_4 + 0x24) * local_68;
    iVar6 = CONCAT22(uVar7,(ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                           (ushort)(fVar3 == fVar2) << 0xe);
    if (fVar3 >= fVar2 && (fVar3 == fVar2) == 0) {
      return iVar6;
    }
  }
  fVar3 = local_94 * *(float *)(param_4 + 0x28) +
          local_90 * *(float *)(param_4 + 0x2c) + *(float *)(param_4 + 0x30) * local_8c;
  fVar2 = *(float *)(param_2 + 0x3c) * local_38 + *(float *)(param_2 + 0x38) * local_44 +
          *(float *)(param_2 + 0x34) * local_50 + *(float *)(param_4 + 0x3c);
  uVar7 = (ushort)((uint)iVar6 >> 0x10);
  if (fVar2 < fVar3 == (NAN(fVar2) || NAN(fVar3))) {
    fVar2 = -fVar2;
    iVar6 = (uint)uVar7 << 0x10;
    if (fVar3 < fVar2) {
      fVar1 = *(float *)(param_4 + 0x30) * local_68 + *(float *)(param_4 + 0x2c) * fVar4 +
              *(float *)(param_4 + 0x28) * fVar1;
      iVar6 = CONCAT22(uVar7,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 < fVar2 != (NAN(fVar1) || NAN(fVar2))) {
        return iVar6;
      }
    }
  }
  else {
    fVar1 = *(float *)(param_4 + 0x30) * local_68 + *(float *)(param_4 + 0x2c) * fVar4 +
            *(float *)(param_4 + 0x28) * fVar1;
    iVar6 = CONCAT22(uVar7,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 >= fVar2 && (fVar1 == fVar2) == 0) {
      return iVar6;
    }
  }
  fVar1 = local_74 * local_28 - local_78 * local_1c;
  fVar4 = local_54 * *(float *)(param_4 + 0x3c) + *(float *)(param_4 + 0x38) * local_50 +
          *(float *)(param_2 + 0x3c) * local_4c + *(float *)(param_2 + 0x38) * local_40;
  uVar7 = (ushort)((uint)iVar6 >> 0x10);
  if (fVar4 < fVar1 == (NAN(fVar4) || NAN(fVar1))) {
    fVar4 = -fVar4;
    iVar6 = (uint)uVar7 << 0x10;
    if (fVar1 < fVar4) {
      fVar1 = local_8 * local_28 - local_1c * local_c;
      iVar6 = CONCAT22(uVar7,(ushort)(fVar1 < fVar4) << 8 | (ushort)(NAN(fVar1) || NAN(fVar4)) << 10
                             | (ushort)(fVar1 == fVar4) << 0xe);
      if (fVar1 < fVar4 != (NAN(fVar1) || NAN(fVar4))) {
        return iVar6;
      }
    }
  }
  else {
    fVar1 = local_8 * local_28 - local_1c * local_c;
    iVar6 = CONCAT22(uVar7,(ushort)(fVar1 < fVar4) << 8 | (ushort)(NAN(fVar1) || NAN(fVar4)) << 10 |
                           (ushort)(fVar1 == fVar4) << 0xe);
    if (fVar1 >= fVar4 && (fVar1 == fVar4) == 0) {
      return iVar6;
    }
  }
  fVar4 = local_74 * local_24 - local_78 * local_18;
  fVar1 = *(float *)(param_2 + 0x3c) * local_48 + *(float *)(param_2 + 0x38) * local_3c +
          local_58 * *(float *)(param_4 + 0x3c) + *(float *)(param_4 + 0x34) * local_50;
  uVar7 = (ushort)((uint)iVar6 >> 0x10);
  if (fVar4 <= fVar1) {
    fVar1 = -fVar1;
    iVar6 = (uint)uVar7 << 0x10;
    if (fVar4 < fVar1) {
      fVar4 = local_24 * local_8 - local_18 * local_c;
      iVar6 = CONCAT22(uVar7,(ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10
                             | (ushort)(fVar4 == fVar1) << 0xe);
      if (fVar4 < fVar1 != (NAN(fVar4) || NAN(fVar1))) {
        return iVar6;
      }
    }
  }
  else {
    fVar4 = local_24 * local_8 - local_18 * local_c;
    iVar6 = CONCAT22(uVar7,(ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10 |
                           (ushort)(fVar4 == fVar1) << 0xe);
    if (fVar4 >= fVar1 && (fVar4 == fVar1) == 0) {
      return iVar6;
    }
  }
  fVar4 = local_20 * local_74 - local_78 * local_14;
  fVar1 = *(float *)(param_2 + 0x38) * local_38 + *(float *)(param_2 + 0x3c) * local_44 +
          *(float *)(param_4 + 0x38) * local_58 + *(float *)(param_4 + 0x34) * local_54;
  uVar7 = (ushort)((uint)iVar6 >> 0x10);
  if (fVar4 <= fVar1) {
    fVar1 = -fVar1;
    iVar6 = (uint)uVar7 << 0x10;
    if (fVar4 < fVar1) {
      fVar4 = local_8 * local_20 - local_14 * local_c;
      iVar6 = CONCAT22(uVar7,(ushort)(fVar1 < fVar4) << 8 | (ushort)(NAN(fVar1) || NAN(fVar4)) << 10
                             | (ushort)(fVar1 == fVar4) << 0xe);
      if (fVar1 >= fVar4 && (fVar1 == fVar4) == 0) {
        return iVar6;
      }
    }
  }
  else {
    fVar4 = local_8 * local_20 - local_14 * local_c;
    iVar6 = CONCAT22(uVar7,(ushort)(fVar1 < fVar4) << 8 | (ushort)(NAN(fVar1) || NAN(fVar4)) << 10 |
                           (ushort)(fVar1 == fVar4) << 0xe);
    if (fVar1 < fVar4 != (NAN(fVar1) || NAN(fVar4))) {
      return iVar6;
    }
  }
  fVar1 = local_1c * local_7c - local_74 * local_34;
  fVar4 = *(float *)(param_2 + 0x3c) * local_58 + *(float *)(param_2 + 0x34) * local_40 +
          local_48 * *(float *)(param_4 + 0x3c) + *(float *)(param_4 + 0x38) * local_44;
  uVar7 = (ushort)((uint)iVar6 >> 0x10);
  if (fVar1 <= fVar4) {
    fVar4 = -fVar4;
    iVar6 = (uint)uVar7 << 0x10;
    if (fVar1 < fVar4) {
      fVar1 = local_1c * local_10 - local_8 * local_34;
      iVar6 = CONCAT22(uVar7,(ushort)(fVar1 < fVar4) << 8 | (ushort)(NAN(fVar1) || NAN(fVar4)) << 10
                             | (ushort)(fVar1 == fVar4) << 0xe);
      if (fVar1 < fVar4 != (NAN(fVar1) || NAN(fVar4))) {
        return iVar6;
      }
    }
  }
  else {
    fVar1 = local_1c * local_10 - local_8 * local_34;
    iVar6 = CONCAT22(uVar7,(ushort)(fVar1 < fVar4) << 8 | (ushort)(NAN(fVar1) || NAN(fVar4)) << 10 |
                           (ushort)(fVar1 == fVar4) << 0xe);
    if (fVar1 >= fVar4 && (fVar1 == fVar4) == 0) {
      return iVar6;
    }
  }
  fVar1 = local_18 * local_7c - local_74 * local_30;
  fVar4 = *(float *)(param_2 + 0x3c) * local_54 + *(float *)(param_2 + 0x34) * local_3c +
          local_4c * *(float *)(param_4 + 0x3c) + *(float *)(param_4 + 0x34) * local_44;
  uVar7 = (ushort)((uint)iVar6 >> 0x10);
  if (fVar1 <= fVar4) {
    fVar4 = -fVar4;
    iVar6 = (uint)uVar7 << 0x10;
    if (fVar1 < fVar4) {
      fVar1 = local_18 * local_10 - local_8 * local_30;
      iVar6 = CONCAT22(uVar7,(ushort)(fVar1 < fVar4) << 8 | (ushort)(NAN(fVar1) || NAN(fVar4)) << 10
                             | (ushort)(fVar1 == fVar4) << 0xe);
      if (fVar1 < fVar4 != (NAN(fVar1) || NAN(fVar4))) {
        return iVar6;
      }
    }
  }
  else {
    fVar1 = local_18 * local_10 - local_8 * local_30;
    iVar6 = CONCAT22(uVar7,(ushort)(fVar1 < fVar4) << 8 | (ushort)(NAN(fVar1) || NAN(fVar4)) << 10 |
                           (ushort)(fVar1 == fVar4) << 0xe);
    if (fVar1 >= fVar4 && (fVar1 == fVar4) == 0) {
      return iVar6;
    }
  }
  fVar4 = local_14 * local_7c - local_74 * local_2c;
  fVar1 = *(float *)(param_2 + 0x3c) * local_50 + *(float *)(param_2 + 0x34) * local_38 +
          *(float *)(param_4 + 0x38) * local_4c + *(float *)(param_4 + 0x34) * local_48;
  uVar7 = (ushort)((uint)iVar6 >> 0x10);
  if (fVar1 < fVar4 == (NAN(fVar1) || NAN(fVar4))) {
    fVar1 = -fVar1;
    iVar6 = (uint)uVar7 << 0x10;
    if (fVar4 < fVar1) {
      fVar4 = local_14 * local_10 - local_8 * local_2c;
      iVar6 = CONCAT22(uVar7,(ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10
                             | (ushort)(fVar4 == fVar1) << 0xe);
      if (fVar4 < fVar1 != (NAN(fVar4) || NAN(fVar1))) {
        return iVar6;
      }
    }
  }
  else {
    fVar4 = local_14 * local_10 - local_8 * local_2c;
    iVar6 = CONCAT22(uVar7,(ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10 |
                           (ushort)(fVar4 == fVar1) << 0xe);
    if (fVar4 >= fVar1 && (fVar4 == fVar1) == 0) {
      return iVar6;
    }
  }
  fVar1 = local_78 * local_34 - local_28 * local_7c;
  fVar4 = local_3c * *(float *)(param_4 + 0x3c) + *(float *)(param_4 + 0x38) * local_38 +
          *(float *)(param_2 + 0x34) * local_4c + *(float *)(param_2 + 0x38) * local_58;
  uVar7 = (ushort)((uint)iVar6 >> 0x10);
  if (fVar4 < fVar1 == (NAN(fVar4) || NAN(fVar1))) {
    fVar4 = -fVar4;
    iVar6 = (uint)uVar7 << 0x10;
    if (fVar1 < fVar4) {
      fVar1 = local_c * local_34 - local_28 * local_10;
      iVar6 = CONCAT22(uVar7,(ushort)(fVar1 < fVar4) << 8 | (ushort)(NAN(fVar1) || NAN(fVar4)) << 10
                             | (ushort)(fVar1 == fVar4) << 0xe);
      if (fVar1 < fVar4 != (NAN(fVar1) || NAN(fVar4))) {
        return iVar6;
      }
    }
  }
  else {
    fVar1 = local_c * local_34 - local_28 * local_10;
    iVar6 = CONCAT22(uVar7,(ushort)(fVar1 < fVar4) << 8 | (ushort)(NAN(fVar1) || NAN(fVar4)) << 10 |
                           (ushort)(fVar1 == fVar4) << 0xe);
    if (fVar1 >= fVar4 && (fVar1 == fVar4) == 0) {
      return iVar6;
    }
  }
  fVar4 = local_78 * local_30 - local_24 * local_7c;
  fVar1 = *(float *)(param_2 + 0x34) * local_48 + *(float *)(param_2 + 0x38) * local_54 +
          local_40 * *(float *)(param_4 + 0x3c) + *(float *)(param_4 + 0x34) * local_38;
  uVar7 = (ushort)((uint)iVar6 >> 0x10);
  if (fVar1 < fVar4 == (NAN(fVar1) || NAN(fVar4))) {
    fVar1 = -fVar1;
    iVar6 = (uint)uVar7 << 0x10;
    if (fVar4 < fVar1) {
      fVar4 = local_c * local_30 - local_24 * local_10;
      iVar6 = CONCAT22(uVar7,(ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10
                             | (ushort)(fVar4 == fVar1) << 0xe);
      if (fVar4 < fVar1 != (NAN(fVar4) || NAN(fVar1))) {
        return iVar6;
      }
    }
  }
  else {
    fVar4 = local_c * local_30 - local_24 * local_10;
    iVar6 = CONCAT22(uVar7,(ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10 |
                           (ushort)(fVar4 == fVar1) << 0xe);
    if (fVar4 >= fVar1 && (fVar4 == fVar1) == 0) {
      return iVar6;
    }
  }
  fVar4 = local_78 * local_2c - local_20 * local_7c;
  fVar1 = *(float *)(param_4 + 0x38) * local_40 + *(float *)(param_4 + 0x34) * local_3c +
          *(float *)(param_2 + 0x34) * local_44 + *(float *)(param_2 + 0x38) * local_50;
  uVar8 = (undefined2)((uint)iVar6 >> 0x10);
  if (fVar1 < fVar4 == (NAN(fVar1) || NAN(fVar4))) {
    fVar1 = -fVar1;
    if (fVar4 < fVar1) {
      fVar4 = local_2c * local_c - local_20 * local_10;
      if (fVar4 < fVar1 != (NAN(fVar4) || NAN(fVar1))) {
        return CONCAT22(uVar8,(ushort)(fVar4 < fVar1) << 8 |
                              (ushort)(NAN(fVar4) || NAN(fVar1)) << 10 |
                              (ushort)(fVar4 == fVar1) << 0xe);
      }
    }
  }
  else {
    fVar4 = local_2c * local_c - local_20 * local_10;
    if (fVar4 >= fVar1 && (fVar4 == fVar1) == 0) {
      return CONCAT22(uVar8,(ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10
                            | (ushort)(fVar4 == fVar1) << 0xe);
    }
  }
  local_70 = local_94;
  local_6c = local_90;
  local_64 = local_88;
  local_60 = local_84;
  local_5c = local_80;
  FUN_0040b6c0(&local_10,&local_94);
  fVar1 = local_64 * *(float *)(param_2 + 0x1c) +
          *(float *)(param_2 + 0x24) * local_5c + *(float *)(param_2 + 0x20) * local_60;
  fVar3 = local_64 * *(float *)(param_2 + 0x28) +
          *(float *)(param_2 + 0x30) * local_5c + *(float *)(param_2 + 0x2c) * local_60;
  fVar2 = ABS(local_8 * *(float *)(param_2 + 0x18) +
              local_10 * *(float *)(param_2 + 0x10) + local_c * *(float *)(param_2 + 0x14));
  fVar4 = ABS(fVar3) * *(float *)(param_2 + 0x38) + ABS(fVar1) * *(float *)(param_2 + 0x3c) +
          ABS(fVar3 * local_24 - fVar1 * local_18) * *(float *)(param_4 + 0x38) +
          ABS(fVar3 * local_28 - fVar1 * local_1c) * *(float *)(param_4 + 0x34) +
          ABS(fVar3 * local_20 - fVar1 * local_14) * *(float *)(param_4 + 0x3c);
  if (fVar2 < fVar4 || (fVar2 == fVar4) != 0) {
    fVar5 = local_5c * *(float *)(param_2 + 0x18) +
            local_64 * *(float *)(param_2 + 0x10) + local_60 * *(float *)(param_2 + 0x14);
    fVar2 = ABS(local_10 * *(float *)(param_2 + 0x1c) +
                *(float *)(param_2 + 0x24) * local_8 + *(float *)(param_2 + 0x20) * local_c);
    fVar4 = ABS(fVar3) * *(float *)(param_2 + 0x34) + ABS(fVar5) * *(float *)(param_2 + 0x3c) +
            ABS(fVar5 * local_18 - fVar3 * local_30) * *(float *)(param_4 + 0x38) +
            ABS(fVar5 * local_1c - fVar3 * local_34) * *(float *)(param_4 + 0x34) +
            ABS(fVar5 * local_14 - fVar3 * local_2c) * *(float *)(param_4 + 0x3c);
    if (fVar2 >= fVar4 && (fVar2 == fVar4) == 0) {
      return CONCAT22(extraout_var,
                      (ushort)(fVar2 < fVar4) << 8 | (ushort)(NAN(fVar2) || NAN(fVar4)) << 10 |
                      (ushort)(fVar2 == fVar4) << 0xe);
    }
    fVar4 = ABS(*(float *)(param_2 + 0x28) * local_10 +
                *(float *)(param_2 + 0x30) * local_8 + *(float *)(param_2 + 0x2c) * local_c);
    fVar1 = ABS(fVar1) * *(float *)(param_2 + 0x34) + ABS(fVar5) * *(float *)(param_2 + 0x38) +
            ABS(fVar1 * local_30 - fVar5 * local_24) * *(float *)(param_4 + 0x38) +
            ABS(fVar1 * local_34 - fVar5 * local_28) * *(float *)(param_4 + 0x34) +
            ABS(fVar1 * local_2c - fVar5 * local_20) * *(float *)(param_4 + 0x3c);
    iVar6 = CONCAT22(extraout_var,
                     (ushort)(fVar1 < fVar4) << 8 | (ushort)(NAN(fVar1) || NAN(fVar4)) << 10 |
                     (ushort)(fVar1 == fVar4) << 0xe);
    if (fVar1 < fVar4 == (NAN(fVar1) || NAN(fVar4))) {
      fVar3 = *(float *)(param_4 + 0x24) * local_5c + *(float *)(param_4 + 0x20) * local_60 +
              *(float *)(param_4 + 0x1c) * local_64;
      fVar2 = local_64 * *(float *)(param_4 + 0x28) +
              *(float *)(param_4 + 0x30) * local_5c + *(float *)(param_4 + 0x2c) * local_60;
      fVar4 = ABS(local_c * *(float *)(param_4 + 0x14) +
                  local_8 * *(float *)(param_4 + 0x18) + local_10 * *(float *)(param_4 + 0x10));
      fVar1 = ABS(fVar3) * *(float *)(param_4 + 0x3c) + *(float *)(param_4 + 0x38) * ABS(fVar2) +
              ABS(fVar2 * local_24 - fVar3 * local_20) * *(float *)(param_2 + 0x38) +
              ABS(fVar2 * local_18 - fVar3 * local_14) * *(float *)(param_2 + 0x3c) +
              ABS(fVar2 * local_30 - fVar3 * local_2c) * *(float *)(param_2 + 0x34);
      if (fVar1 < fVar4 != (NAN(fVar1) || NAN(fVar4))) {
        return CONCAT22(extraout_var,
                        (ushort)(fVar1 < fVar4) << 8 | (ushort)(NAN(fVar1) || NAN(fVar4)) << 10 |
                        (ushort)(fVar1 == fVar4) << 0xe);
      }
      fVar5 = local_60 * *(float *)(param_4 + 0x14) +
              local_5c * *(float *)(param_4 + 0x18) + local_64 * *(float *)(param_4 + 0x10);
      fVar4 = ABS(*(float *)(param_4 + 0x1c) * local_10 +
                  *(float *)(param_4 + 0x24) * local_8 + *(float *)(param_4 + 0x20) * local_c);
      fVar1 = ABS(fVar5 * local_20 - fVar2 * local_28) * *(float *)(param_2 + 0x38) +
              ABS(fVar5 * local_14 - fVar2 * local_1c) * *(float *)(param_2 + 0x3c) +
              ABS(fVar5 * local_2c - fVar2 * local_34) * *(float *)(param_2 + 0x34) +
              ABS(fVar5) * *(float *)(param_4 + 0x3c) + *(float *)(param_4 + 0x34) * ABS(fVar2);
      if (fVar1 < fVar4 != (NAN(fVar1) || NAN(fVar4))) {
        return CONCAT22(extraout_var,
                        (ushort)(fVar1 < fVar4) << 8 | (ushort)(NAN(fVar1) || NAN(fVar4)) << 10 |
                        (ushort)(fVar1 == fVar4) << 0xe);
      }
      fVar4 = ABS(local_10 * *(float *)(param_4 + 0x28) +
                  *(float *)(param_4 + 0x30) * local_8 + *(float *)(param_4 + 0x2c) * local_c);
      fVar1 = ABS(fVar3 * local_28 - fVar5 * local_24) * *(float *)(param_2 + 0x38) +
              ABS(fVar3 * local_1c - fVar5 * local_18) * *(float *)(param_2 + 0x3c) +
              ABS(fVar3 * local_34 - fVar5 * local_30) * *(float *)(param_2 + 0x34) +
              *(float *)(param_4 + 0x34) * ABS(fVar3) + *(float *)(param_4 + 0x38) * ABS(fVar5);
      iVar6 = CONCAT22(extraout_var,
                       (ushort)(fVar1 < fVar4) << 8 | (ushort)(NAN(fVar1) || NAN(fVar4)) << 10 |
                       (ushort)(fVar1 == fVar4) << 0xe);
      if (fVar1 < fVar4 == (NAN(fVar1) || NAN(fVar4))) {
        return CONCAT31((int3)((uint)iVar6 >> 8),1);
      }
    }
    return iVar6;
  }
  return CONCAT22(extraout_var,
                  (ushort)(fVar2 < fVar4) << 8 | (ushort)(NAN(fVar2) || NAN(fVar4)) << 10 |
                  (ushort)(fVar2 == fVar4) << 0xe);
}



// --- FUN_0043f670 @ 0043f670 (238 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0043f670(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int local_3c;
  
  fVar1 = *(float *)(param_4 + 4) - *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_4 + 8) - *(float *)(param_2 + 8);
  fVar4 = *(float *)(param_4 + 0xc) - *(float *)(param_2 + 0xc);
  fVar2 = ABS(fVar1 * *(float *)(param_2 + 0x10) +
              *(float *)(param_2 + 0x14) * fVar3 + *(float *)(param_2 + 0x18) * fVar4);
  if ((fVar2 < *(float *)(param_2 + 0x34) != (fVar2 == *(float *)(param_2 + 0x34))) &&
     (fVar2 = ABS(*(float *)(param_2 + 0x1c) * fVar1 +
                  *(float *)(param_2 + 0x20) * fVar3 + *(float *)(param_2 + 0x24) * fVar4),
     fVar2 < *(float *)(param_2 + 0x38) != (fVar2 == *(float *)(param_2 + 0x38)))) {
    fVar1 = ABS(fVar4 * *(float *)(param_2 + 0x30) + *(float *)(param_2 + 0x2c) * fVar3 +
                *(float *)(param_2 + 0x28) * fVar1);
    if (fVar1 < *(float *)(param_2 + 0x3c) != (fVar1 == *(float *)(param_2 + 0x3c))) {
      return 1;
    }
  }
  FUN_0044c4d0(param_2,param_4,param_1,_DAT_00c47a2c,_DAT_00c476dc,0x20);
  FUN_00448980(param_3,param_5);
  if ((local_3c != 3) && (local_3c != 2)) {
    FUN_00448970();
    return 0;
  }
  FUN_00448970();
  return 1;
}



// --- FUN_0043f760 @ 0043f760 (4178 bytes) ---

uint FUN_0043f760(float param_1,int param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  float *pfVar14;
  ushort uVar15;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_28 = *param_7 - *param_3;
  local_24 = param_7[1] - param_3[1];
  local_20 = param_7[2] - param_3[2];
  local_64 = *param_5 - *param_4;
  local_60 = param_5[1] - param_4[1];
  local_5c = param_5[2] - param_4[2];
  local_58 = *param_6 - *param_4;
  local_54 = param_6[1] - param_4[1];
  local_50 = param_6[2] - param_4[2];
  fVar7 = local_50 * local_60 - local_54 * local_5c;
  fVar4 = local_5c * local_58 - local_50 * local_64;
  fVar8 = local_54 * local_64 - local_60 * local_58;
  local_34 = *param_4 - *(float *)(param_2 + 4);
  local_30 = param_4[1] - *(float *)(param_2 + 8);
  local_2c = param_4[2] - *(float *)(param_2 + 0xc);
  fVar10 = *(float *)(param_2 + 0x14) * fVar4 +
           *(float *)(param_2 + 0x18) * fVar8 + fVar7 * *(float *)(param_2 + 0x10);
  pfVar14 = (float *)(param_2 + 0x1c);
  pfVar1 = (float *)(param_2 + 0x28);
  fVar11 = *pfVar14 * fVar7 +
           *(float *)(param_2 + 0x20) * fVar4 + *(float *)(param_2 + 0x24) * fVar8;
  fVar9 = fVar7 * *pfVar1 + *(float *)(param_2 + 0x2c) * fVar4 + *(float *)(param_2 + 0x30) * fVar8;
  fVar2 = ABS(*(float *)(param_2 + 0x3c) * fVar9) +
          ABS(fVar11 * *(float *)(param_2 + 0x38)) + ABS(*(float *)(param_2 + 0x34) * fVar10);
  fVar3 = local_30 * fVar4 + local_2c * fVar8 + local_34 * fVar7;
  if (fVar3 <= fVar2) {
    fVar5 = -fVar2;
    if (fVar3 < fVar5) {
      fVar2 = (fVar4 * local_24 + fVar8 * local_20 + fVar7 * local_28) * param_1 + fVar3;
      goto LAB_0043f8bc;
    }
  }
  else {
    fVar5 = (fVar4 * local_24 + fVar8 * local_20 + fVar7 * local_28) * param_1 + fVar3;
LAB_0043f8bc:
    if (fVar2 < fVar5 != (NAN(fVar2) || NAN(fVar5))) {
      return (uint)(ushort)((ushort)(fVar2 < fVar5) << 8 | (ushort)(NAN(fVar2) || NAN(fVar5)) << 10
                           | (ushort)(fVar2 == fVar5) << 0xe);
    }
  }
  fVar8 = *(float *)(param_2 + 0x14) * local_30 +
          local_2c * *(float *)(param_2 + 0x18) + local_34 * *(float *)(param_2 + 0x10);
  local_8 = *(float *)(param_2 + 0x14) * local_60 +
            *(float *)(param_2 + 0x18) * local_5c + local_64 * *(float *)(param_2 + 0x10);
  local_14 = *(float *)(param_2 + 0x14) * local_54 +
             *(float *)(param_2 + 0x18) * local_50 + local_58 * *(float *)(param_2 + 0x10);
  fVar2 = *(float *)(param_2 + 0x14) * local_24 +
          *(float *)(param_2 + 0x18) * local_20 + local_28 * *(float *)(param_2 + 0x10);
  if (*(float *)(param_2 + 0x34) < fVar8 == (NAN(*(float *)(param_2 + 0x34)) || NAN(fVar8))) {
    fVar3 = -*(float *)(param_2 + 0x34);
    if (fVar8 < fVar3) {
      if (0.0 < local_8) {
        if (local_14 < local_8) {
          if (local_8 + fVar8 < fVar3) {
            fVar8 = fVar2 * param_1 + local_8 + fVar8;
            uVar13 = (uint)(ushort)((ushort)(fVar3 < fVar8) << 8 |
                                    (ushort)(NAN(fVar3) || NAN(fVar8)) << 10 |
                                   (ushort)(fVar3 == fVar8) << 0xe);
            goto LAB_0043f997;
          }
        }
        else if (local_14 + fVar8 < fVar3) {
          fVar8 = fVar2 * param_1 + local_14 + fVar8;
          uVar13 = (uint)(ushort)((ushort)(fVar3 < fVar8) << 8 |
                                  (ushort)(NAN(fVar3) || NAN(fVar8)) << 10 |
                                 (ushort)(fVar3 == fVar8) << 0xe);
          goto LAB_0043f997;
        }
      }
      else if (0.0 < local_14) {
        fVar8 = local_14 + fVar8;
        if (fVar8 < fVar3 != (NAN(fVar8) || NAN(fVar3))) {
          fVar8 = fVar2 * param_1 + fVar8;
          if (fVar8 < fVar3 != (NAN(fVar8) || NAN(fVar3))) {
            return (uint)(ushort)((ushort)(fVar8 < fVar3) << 8 |
                                  (ushort)(NAN(fVar8) || NAN(fVar3)) << 10 |
                                 (ushort)(fVar8 == fVar3) << 0xe);
          }
        }
      }
      else {
        fVar8 = fVar2 * param_1 + fVar8;
        if (fVar8 < fVar3 != (NAN(fVar8) || NAN(fVar3))) {
          return (uint)(ushort)((ushort)(fVar8 < fVar3) << 8 |
                                (ushort)(NAN(fVar8) || NAN(fVar3)) << 10 |
                               (ushort)(fVar8 == fVar3) << 0xe);
        }
      }
    }
  }
  else {
    if (0.0 < local_8 == NAN(local_8)) {
      if (local_14 < local_8 != (local_14 == local_8)) goto LAB_0043f9c0;
      fVar8 = local_8 + fVar8;
      if (*(float *)(param_2 + 0x34) < fVar8 == (NAN(*(float *)(param_2 + 0x34)) || NAN(fVar8)))
      goto LAB_0043fad9;
    }
    else if (NAN(local_14) || 0.0 < local_14 == (local_14 == 0.0)) {
LAB_0043f9c0:
      fVar8 = local_14 + fVar8;
      if (*(float *)(param_2 + 0x34) < fVar8 == (NAN(*(float *)(param_2 + 0x34)) || NAN(fVar8)))
      goto LAB_0043fad9;
    }
    fVar8 = fVar2 * param_1 + fVar8;
    fVar2 = *(float *)(param_2 + 0x34);
    uVar13 = (uint)(ushort)((ushort)(fVar8 < fVar2) << 8 | (ushort)(NAN(fVar8) || NAN(fVar2)) << 10
                           | (ushort)(fVar8 == fVar2) << 0xe);
LAB_0043f997:
    if ((uVar13 & 0x4100) == 0) {
      return uVar13;
    }
  }
LAB_0043fad9:
  fVar2 = local_34 * *pfVar14 +
          *(float *)(param_2 + 0x20) * local_30 + *(float *)(param_2 + 0x24) * local_2c;
  fVar8 = local_64 * *pfVar14 +
          *(float *)(param_2 + 0x20) * local_60 + *(float *)(param_2 + 0x24) * local_5c;
  local_c = local_58 * *pfVar14 +
            *(float *)(param_2 + 0x20) * local_54 + *(float *)(param_2 + 0x24) * local_50;
  fVar3 = *pfVar14 * local_28 +
          *(float *)(param_2 + 0x20) * local_24 + *(float *)(param_2 + 0x24) * local_20;
  if (*(float *)(param_2 + 0x38) < fVar2 == (NAN(*(float *)(param_2 + 0x38)) || NAN(fVar2))) {
    fVar4 = -*(float *)(param_2 + 0x38);
    if (fVar2 < fVar4) {
      if (fVar8 < 0.0 != (fVar8 == 0.0)) {
        if (0.0 < local_c) {
LAB_0043fcbb:
          if (fVar4 <= local_c + fVar2) goto LAB_0043fba3;
          fVar2 = fVar3 * param_1 + local_c + fVar2;
          uVar15 = (ushort)(fVar4 < fVar2) << 8 | (ushort)(NAN(fVar4) || NAN(fVar2)) << 10 |
                   (ushort)(fVar4 == fVar2) << 0xe;
        }
        else {
          fVar2 = fVar3 * param_1 + fVar2;
          uVar15 = (ushort)(fVar4 < fVar2) << 8 | (ushort)(NAN(fVar4) || NAN(fVar2)) << 10 |
                   (ushort)(fVar4 == fVar2) << 0xe;
        }
        goto LAB_0043fb6a;
      }
      if (fVar8 < local_c != (fVar8 == local_c)) goto LAB_0043fcbb;
      if (fVar8 + fVar2 < fVar4) {
        fVar2 = fVar3 * param_1 + fVar8 + fVar2;
        uVar15 = (ushort)(fVar4 < fVar2) << 8 | (ushort)(NAN(fVar4) || NAN(fVar2)) << 10 |
                 (ushort)(fVar4 == fVar2) << 0xe;
        goto LAB_0043fb6a;
      }
    }
  }
  else {
    if (0.0 < fVar8) {
      if (NAN(local_c) || 0.0 < local_c == (local_c == 0.0)) goto LAB_0043fb8f;
    }
    else if (local_c <= fVar8) {
LAB_0043fb8f:
      fVar2 = local_c + fVar2;
      if (*(float *)(param_2 + 0x38) < fVar2 == (NAN(*(float *)(param_2 + 0x38)) || NAN(fVar2)))
      goto LAB_0043fba3;
    }
    else {
      fVar2 = fVar8 + fVar2;
      if (*(float *)(param_2 + 0x38) < fVar2 == (NAN(*(float *)(param_2 + 0x38)) || NAN(fVar2)))
      goto LAB_0043fba3;
    }
    fVar2 = fVar3 * param_1 + fVar2;
    fVar3 = *(float *)(param_2 + 0x38);
    uVar15 = (ushort)(fVar2 < fVar3) << 8 | (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
             (ushort)(fVar2 == fVar3) << 0xe;
LAB_0043fb6a:
    if ((uVar15 & 0x4100) == 0) {
      return (uint)uVar15;
    }
  }
LAB_0043fba3:
  fVar2 = *pfVar1 * local_34 +
          *(float *)(param_2 + 0x2c) * local_30 + *(float *)(param_2 + 0x30) * local_2c;
  fVar3 = local_64 * *pfVar1 +
          *(float *)(param_2 + 0x2c) * local_60 + *(float *)(param_2 + 0x30) * local_5c;
  local_10 = local_58 * *pfVar1 +
             *(float *)(param_2 + 0x2c) * local_54 + *(float *)(param_2 + 0x30) * local_50;
  fVar4 = local_28 * *pfVar1 +
          *(float *)(param_2 + 0x2c) * local_24 + *(float *)(param_2 + 0x30) * local_20;
  if (*(float *)(param_2 + 0x3c) < fVar2 == (NAN(*(float *)(param_2 + 0x3c)) || NAN(fVar2))) {
    fVar7 = -*(float *)(param_2 + 0x3c);
    if (fVar2 < fVar7) {
      if (fVar3 < 0.0 == (fVar3 == 0.0)) {
        if (fVar3 < local_10 != (fVar3 == local_10)) goto LAB_0043fde2;
        fVar2 = fVar3 + fVar2;
        if (fVar2 < fVar7) goto LAB_0043fdb2;
      }
      else {
        if (0.0 < local_10) {
LAB_0043fde2:
          fVar2 = local_10 + fVar2;
          if (fVar7 <= fVar2) goto LAB_0043fdf3;
        }
LAB_0043fdb2:
        fVar2 = fVar4 * param_1 + fVar2;
        if (fVar7 >= fVar2 && (fVar7 == fVar2) == 0) {
          return (uint)(ushort)((ushort)(fVar7 < fVar2) << 8 |
                                (ushort)(NAN(fVar7) || NAN(fVar2)) << 10 |
                               (ushort)(fVar7 == fVar2) << 0xe);
        }
      }
    }
  }
  else if (fVar3 <= 0.0) {
    if (local_10 <= fVar3) goto LAB_0043fd04;
    fVar2 = fVar3 + fVar2;
    if (*(float *)(param_2 + 0x3c) < fVar2 != (NAN(*(float *)(param_2 + 0x3c)) || NAN(fVar2))) {
      fVar2 = fVar4 * param_1 + fVar2;
      fVar4 = *(float *)(param_2 + 0x3c);
      if (fVar2 >= fVar4 && (fVar2 == fVar4) == 0) {
        return (uint)(ushort)((ushort)(fVar2 < fVar4) << 8 |
                              (ushort)(NAN(fVar2) || NAN(fVar4)) << 10 |
                             (ushort)(fVar2 == fVar4) << 0xe);
      }
    }
  }
  else if (0.0 < local_10) {
    fVar2 = fVar4 * param_1 + fVar2;
    fVar4 = *(float *)(param_2 + 0x3c);
    if (fVar2 >= fVar4 && (fVar2 == fVar4) == 0) {
      return (uint)(ushort)((ushort)(fVar2 < fVar4) << 8 | (ushort)(NAN(fVar2) || NAN(fVar4)) << 10
                           | (ushort)(fVar2 == fVar4) << 0xe);
    }
  }
  else {
LAB_0043fd04:
    fVar2 = local_10 + fVar2;
    if (*(float *)(param_2 + 0x3c) < fVar2 != (NAN(*(float *)(param_2 + 0x3c)) || NAN(fVar2))) {
      fVar2 = fVar4 * param_1 + fVar2;
      fVar4 = *(float *)(param_2 + 0x3c);
      if (fVar2 >= fVar4 && (fVar2 == fVar4) == 0) {
        return (uint)(ushort)((ushort)(fVar2 < fVar4) << 8 |
                              (ushort)(NAN(fVar2) || NAN(fVar4)) << 10 |
                             (ushort)(fVar2 == fVar4) << 0xe);
      }
    }
  }
LAB_0043fdf3:
  fVar4 = *(float *)(param_2 + 0x14) * local_5c - *(float *)(param_2 + 0x18) * local_60;
  fVar5 = *(float *)(param_2 + 0x18) * local_64 - local_5c * *(float *)(param_2 + 0x10);
  fVar2 = local_60 * *(float *)(param_2 + 0x10) - *(float *)(param_2 + 0x14) * local_64;
  fVar7 = fVar5 * local_30 + fVar2 * local_2c + local_34 * fVar4;
  fVar2 = fVar5 * local_24 + fVar2 * local_20 + fVar4 * local_28;
  fVar4 = ABS(*(float *)(param_2 + 0x3c) * fVar8) + ABS(fVar3 * *(float *)(param_2 + 0x38));
  if (fVar4 < fVar7 == (NAN(fVar4) || NAN(fVar7))) {
    fVar4 = -fVar4;
    if (fVar7 < fVar4) {
      if (fVar10 < 0.0 == (fVar10 == 0.0)) {
        fVar5 = fVar10 + fVar7;
        if (fVar5 < fVar4 != (NAN(fVar5) || NAN(fVar4))) {
          fVar5 = fVar2 * param_1 + fVar5;
          if (fVar4 >= fVar5 && (fVar4 == fVar5) == 0) {
            return (uint)(ushort)((ushort)(fVar4 < fVar5) << 8 |
                                  (ushort)(NAN(fVar4) || NAN(fVar5)) << 10 |
                                 (ushort)(fVar4 == fVar5) << 0xe);
          }
        }
      }
      else {
        fVar5 = fVar2 * param_1 + fVar7;
        if (fVar5 < fVar4 != (NAN(fVar5) || NAN(fVar4))) {
          return (uint)(ushort)((ushort)(fVar5 < fVar4) << 8 |
                                (ushort)(NAN(fVar5) || NAN(fVar4)) << 10 |
                               (ushort)(fVar5 == fVar4) << 0xe);
        }
      }
    }
  }
  else if (fVar10 < 0.0) {
    if (fVar4 < fVar10 + fVar7) {
      fVar5 = fVar2 * param_1 + fVar10 + fVar7;
      if (fVar4 < fVar5 != (NAN(fVar4) || NAN(fVar5))) {
        return (uint)(ushort)((ushort)(fVar4 < fVar5) << 8 |
                              (ushort)(NAN(fVar4) || NAN(fVar5)) << 10 |
                             (ushort)(fVar4 == fVar5) << 0xe);
      }
    }
  }
  else {
    fVar5 = fVar2 * param_1 + fVar7;
    if (fVar5 >= fVar4 && (fVar5 == fVar4) == 0) {
      return (uint)(ushort)((ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10
                           | (ushort)(fVar5 == fVar4) << 0xe);
    }
  }
  fVar12 = *(float *)(param_2 + 0x14) * local_50 - *(float *)(param_2 + 0x18) * local_54;
  fVar5 = *(float *)(param_2 + 0x18) * local_58 - local_50 * *(float *)(param_2 + 0x10);
  fVar6 = local_54 * *(float *)(param_2 + 0x10) - *(float *)(param_2 + 0x14) * local_58;
  fVar4 = fVar5 * local_30 + fVar6 * local_2c + local_34 * fVar12;
  fVar5 = fVar5 * local_24 + fVar6 * local_20 + fVar12 * local_28;
  fVar12 = ABS(*(float *)(param_2 + 0x3c) * local_c) + ABS(local_10 * *(float *)(param_2 + 0x38));
  if (fVar12 < fVar4 == (NAN(fVar12) || NAN(fVar4))) {
    fVar12 = -fVar12;
    if (fVar4 < fVar12) {
      if (0.0 < -fVar10) {
        fVar6 = -fVar10 + fVar4;
        if (fVar6 < fVar12 != (NAN(fVar6) || NAN(fVar12))) {
          fVar6 = fVar5 * param_1 + fVar6;
          if (fVar6 < fVar12 != (NAN(fVar6) || NAN(fVar12))) {
            return (uint)(ushort)((ushort)(fVar6 < fVar12) << 8 |
                                  (ushort)(NAN(fVar6) || NAN(fVar12)) << 10 |
                                 (ushort)(fVar6 == fVar12) << 0xe);
          }
        }
      }
      else {
        fVar6 = fVar5 * param_1 + fVar4;
        if (fVar6 < fVar12 != (NAN(fVar6) || NAN(fVar12))) {
          return (uint)(ushort)((ushort)(fVar6 < fVar12) << 8 |
                                (ushort)(NAN(fVar6) || NAN(fVar12)) << 10 |
                               (ushort)(fVar6 == fVar12) << 0xe);
        }
      }
    }
  }
  else {
    fVar6 = -fVar10;
    if (NAN(fVar6) || 0.0 < fVar6 == (fVar6 == 0.0)) {
      if (fVar6 + fVar4 <= fVar12) goto LAB_00440085;
      fVar6 = fVar5 * param_1 + fVar6 + fVar4;
    }
    else {
      fVar6 = fVar5 * param_1 + fVar4;
    }
    if (fVar6 >= fVar12 && (fVar6 == fVar12) == 0) {
      return (uint)(ushort)((ushort)(fVar6 < fVar12) << 8 |
                            (ushort)(NAN(fVar6) || NAN(fVar12)) << 10 |
                           (ushort)(fVar6 == fVar12) << 0xe);
    }
  }
LAB_00440085:
  local_1c = local_c - fVar8;
  local_18 = local_10 - fVar3;
  fVar4 = fVar4 - fVar7;
  fVar7 = ABS(*(float *)(param_2 + 0x3c) * local_1c) + ABS(local_18 * *(float *)(param_2 + 0x38));
  if (fVar7 < fVar4 == (NAN(fVar7) || NAN(fVar4))) {
    fVar7 = -fVar7;
    if ((fVar4 < fVar7) && ((-fVar10 <= 0.0 || (fVar4 = -fVar10 + fVar4, fVar4 <= fVar7)))) {
      fVar4 = (fVar5 - fVar2) * param_1 + fVar4;
      if (fVar4 < fVar7 != (NAN(fVar4) || NAN(fVar7))) {
        return (uint)(ushort)((ushort)(fVar4 < fVar7) << 8 |
                              (ushort)(NAN(fVar4) || NAN(fVar7)) << 10 |
                             (ushort)(fVar4 == fVar7) << 0xe);
      }
    }
  }
  else {
    fVar10 = -fVar10;
    if ((!NAN(fVar10) && 0.0 < fVar10 != (fVar10 == 0.0)) ||
       (fVar4 = fVar10 + fVar4, fVar7 < fVar4 != (NAN(fVar7) || NAN(fVar4)))) {
      fVar4 = (fVar5 - fVar2) * param_1 + fVar4;
      if (fVar4 >= fVar7 && (fVar4 == fVar7) == 0) {
        return (uint)(ushort)((ushort)(fVar4 < fVar7) << 8 |
                              (ushort)(NAN(fVar4) || NAN(fVar7)) << 10 |
                             (ushort)(fVar4 == fVar7) << 0xe);
      }
    }
  }
  local_4c = local_64;
  local_48 = local_60;
  local_44 = local_5c;
  local_40 = local_58;
  local_3c = local_54;
  local_38 = local_50;
  pfVar14 = (float *)FUN_0040b6c0(&local_40,&local_64);
  local_4c = *pfVar14;
  local_48 = pfVar14[1];
  local_44 = pfVar14[2];
  fVar10 = local_30 * local_48 + local_2c * local_44 + local_34 * local_4c;
  fVar2 = local_48 * local_24 + local_44 * local_20 + local_4c * local_28;
  fVar3 = ABS(*(float *)(param_2 + 0x3c) * local_8) + ABS(*(float *)(param_2 + 0x34) * fVar3);
  if (fVar3 < fVar10 == (NAN(fVar3) || NAN(fVar10))) {
    fVar3 = -fVar3;
    if ((fVar10 < fVar3) &&
       ((fVar4 = fVar10, fVar11 < 0.0 != (fVar11 == 0.0) ||
        (fVar4 = fVar11 + fVar10, fVar11 + fVar10 < fVar3)))) {
      fVar4 = fVar2 * param_1 + fVar4;
      if (fVar3 >= fVar4 && (fVar3 == fVar4) == 0) {
        return (uint)(ushort)((ushort)(fVar3 < fVar4) << 8 |
                              (ushort)(NAN(fVar3) || NAN(fVar4)) << 10 |
                             (ushort)(fVar3 == fVar4) << 0xe);
      }
    }
  }
  else if (fVar11 < 0.0) {
    fVar4 = fVar11 + fVar10;
    if (fVar3 < fVar4 != (NAN(fVar3) || NAN(fVar4))) {
      fVar4 = fVar2 * param_1 + fVar4;
      if (fVar3 < fVar4 != (NAN(fVar3) || NAN(fVar4))) {
        return (uint)(ushort)((ushort)(fVar3 < fVar4) << 8 |
                              (ushort)(NAN(fVar3) || NAN(fVar4)) << 10 |
                             (ushort)(fVar3 == fVar4) << 0xe);
      }
    }
  }
  else {
    fVar4 = fVar2 * param_1 + fVar10;
    if (fVar3 < fVar4 != (NAN(fVar3) || NAN(fVar4))) {
      return (uint)(ushort)((ushort)(fVar3 < fVar4) << 8 | (ushort)(NAN(fVar3) || NAN(fVar4)) << 10
                           | (ushort)(fVar3 == fVar4) << 0xe);
    }
  }
  pfVar14 = (float *)FUN_0040b6c0(&local_40,&local_58);
  local_4c = *pfVar14;
  local_48 = pfVar14[1];
  local_44 = pfVar14[2];
  fVar4 = local_30 * local_48 + local_2c * local_44 + local_34 * local_4c;
  fVar3 = local_48 * local_24 + local_44 * local_20 + local_4c * local_28;
  fVar7 = ABS(*(float *)(param_2 + 0x3c) * local_14) + ABS(*(float *)(param_2 + 0x34) * local_10);
  if (fVar4 <= fVar7) {
    fVar7 = -fVar7;
    if (fVar4 < fVar7) {
      if (0.0 < -fVar11) {
        fVar5 = fVar4 + -fVar11;
        if (fVar5 < fVar7 == (NAN(fVar5) || NAN(fVar7))) goto LAB_0044039f;
        fVar5 = fVar3 * param_1 + fVar5;
      }
      else {
        fVar5 = fVar3 * param_1 + fVar4;
      }
      if (fVar5 < fVar7 != (NAN(fVar5) || NAN(fVar7))) {
        return (uint)(ushort)((ushort)(fVar5 < fVar7) << 8 |
                              (ushort)(NAN(fVar5) || NAN(fVar7)) << 10 |
                             (ushort)(fVar5 == fVar7) << 0xe);
      }
    }
  }
  else {
    fVar5 = -fVar11;
    if (NAN(fVar5) || 0.0 < fVar5 == (fVar5 == 0.0)) {
      if (fVar4 + fVar5 <= fVar7) goto LAB_0044039f;
      fVar5 = fVar3 * param_1 + fVar4 + fVar5;
    }
    else {
      fVar5 = fVar3 * param_1 + fVar4;
    }
    if (fVar5 >= fVar7 && (fVar5 == fVar7) == 0) {
      return (uint)(ushort)((ushort)(fVar5 < fVar7) << 8 | (ushort)(NAN(fVar5) || NAN(fVar7)) << 10
                           | (ushort)(fVar5 == fVar7) << 0xe);
    }
  }
LAB_0044039f:
  fVar7 = local_14 - local_8;
  fVar4 = fVar4 - fVar10;
  fVar3 = fVar3 - fVar2;
  fVar2 = ABS(*(float *)(param_2 + 0x3c) * fVar7) + ABS(*(float *)(param_2 + 0x34) * local_18);
  if (fVar4 <= fVar2) {
    fVar10 = -fVar2;
    if (fVar4 < fVar10) {
      if (-fVar11 < 0.0) {
        fVar2 = fVar3 * param_1 + fVar4;
        goto LAB_004403eb;
      }
      fVar4 = fVar4 + -fVar11;
      if (fVar4 < fVar10) {
        fVar4 = fVar3 * param_1 + fVar4;
        if (fVar4 < fVar10 != (NAN(fVar4) || NAN(fVar10))) {
          return (uint)(ushort)((ushort)(fVar4 < fVar10) << 8 |
                                (ushort)(NAN(fVar4) || NAN(fVar10)) << 10 |
                               (ushort)(fVar4 == fVar10) << 0xe);
        }
      }
    }
  }
  else if ((0.0 <= -fVar11) || (fVar4 = fVar4 + -fVar11, fVar2 < fVar4)) {
    fVar10 = fVar3 * param_1 + fVar4;
LAB_004403eb:
    if (fVar10 >= fVar2 && (fVar10 == fVar2) == 0) {
      return (uint)(ushort)((ushort)(fVar10 < fVar2) << 8 |
                            (ushort)(NAN(fVar10) || NAN(fVar2)) << 10 |
                           (ushort)(fVar10 == fVar2) << 0xe);
    }
  }
  pfVar14 = (float *)FUN_0040b6c0(&local_40,&local_64);
  local_4c = *pfVar14;
  local_48 = pfVar14[1];
  local_44 = pfVar14[2];
  fVar3 = local_30 * local_48 + local_2c * local_44 + local_34 * local_4c;
  fVar2 = local_48 * local_24 + local_44 * local_20 + local_4c * local_28;
  fVar8 = ABS(local_8 * *(float *)(param_2 + 0x38)) + ABS(*(float *)(param_2 + 0x34) * fVar8);
  if (fVar8 < fVar3 == (NAN(fVar8) || NAN(fVar3))) {
    fVar8 = -fVar8;
    if ((fVar3 < fVar8) &&
       ((fVar10 = fVar3, fVar9 < 0.0 != (fVar9 == 0.0) ||
        (fVar10 = fVar9 + fVar3, fVar9 + fVar3 < fVar8)))) {
      fVar10 = fVar2 * param_1 + fVar10;
      if (fVar8 >= fVar10 && (fVar8 == fVar10) == 0) {
        return (uint)(ushort)((ushort)(fVar8 < fVar10) << 8 |
                              (ushort)(NAN(fVar8) || NAN(fVar10)) << 10 |
                             (ushort)(fVar8 == fVar10) << 0xe);
      }
    }
  }
  else if (fVar9 < 0.0) {
    fVar10 = fVar9 + fVar3;
    if (fVar8 < fVar10 != (NAN(fVar8) || NAN(fVar10))) {
      fVar10 = fVar2 * param_1 + fVar10;
      if (fVar8 < fVar10 != (NAN(fVar8) || NAN(fVar10))) {
        return (uint)(ushort)((ushort)(fVar8 < fVar10) << 8 |
                              (ushort)(NAN(fVar8) || NAN(fVar10)) << 10 |
                             (ushort)(fVar8 == fVar10) << 0xe);
      }
    }
  }
  else {
    fVar10 = fVar2 * param_1 + fVar3;
    if (fVar8 < fVar10 != (NAN(fVar8) || NAN(fVar10))) {
      return (uint)(ushort)((ushort)(fVar8 < fVar10) << 8 |
                            (ushort)(NAN(fVar8) || NAN(fVar10)) << 10 |
                           (ushort)(fVar8 == fVar10) << 0xe);
    }
  }
  pfVar14 = (float *)FUN_0040b6c0(&local_40,&local_58);
  fVar10 = local_30 * pfVar14[1] + local_2c * pfVar14[2] + local_34 * *pfVar14;
  fVar8 = pfVar14[1] * local_24 + pfVar14[2] * local_20 + *pfVar14 * local_28;
  fVar11 = ABS(local_14 * *(float *)(param_2 + 0x38)) + ABS(*(float *)(param_2 + 0x34) * local_c);
  if (fVar11 < fVar10 == (NAN(fVar11) || NAN(fVar10))) {
    fVar11 = -fVar11;
    if (fVar10 < fVar11) {
      if (0.0 < -fVar9) {
        fVar4 = -fVar9 + fVar10;
        if (fVar4 < fVar11 != (NAN(fVar4) || NAN(fVar11))) {
          fVar4 = fVar8 * param_1 + fVar4;
          if (fVar4 < fVar11 != (NAN(fVar4) || NAN(fVar11))) {
            return (uint)(ushort)((ushort)(fVar4 < fVar11) << 8 |
                                  (ushort)(NAN(fVar4) || NAN(fVar11)) << 10 |
                                 (ushort)(fVar4 == fVar11) << 0xe);
          }
        }
      }
      else {
        fVar4 = fVar8 * param_1 + fVar10;
        if (fVar4 < fVar11 != (NAN(fVar4) || NAN(fVar11))) {
          return (uint)(ushort)((ushort)(fVar4 < fVar11) << 8 |
                                (ushort)(NAN(fVar4) || NAN(fVar11)) << 10 |
                               (ushort)(fVar4 == fVar11) << 0xe);
        }
      }
    }
  }
  else {
    fVar4 = -fVar9;
    if (NAN(fVar4) || 0.0 < fVar4 == (fVar4 == 0.0)) {
      if (fVar4 + fVar10 <= fVar11) goto LAB_004406e3;
      fVar4 = fVar8 * param_1 + fVar4 + fVar10;
    }
    else {
      fVar4 = fVar8 * param_1 + fVar10;
    }
    if (fVar4 >= fVar11 && (fVar4 == fVar11) == 0) {
      return (uint)(ushort)((ushort)(fVar4 < fVar11) << 8 |
                            (ushort)(NAN(fVar4) || NAN(fVar11)) << 10 |
                           (ushort)(fVar4 == fVar11) << 0xe);
    }
  }
LAB_004406e3:
  fVar10 = fVar10 - fVar3;
  fVar3 = ABS(fVar7 * *(float *)(param_2 + 0x38)) + ABS(*(float *)(param_2 + 0x34) * local_1c);
  if (fVar3 < fVar10 == (NAN(fVar3) || NAN(fVar10))) {
    fVar3 = -fVar3;
    if (fVar3 <= fVar10) {
      return CONCAT31((uint3)(fVar3 < fVar10),1);
    }
    fVar9 = -fVar9;
    if (fVar9 < 0.0 == (fVar9 == 0.0)) {
      fVar10 = fVar9 + fVar10;
      uVar15 = (ushort)(fVar3 < fVar10) << 8 | (ushort)(NAN(fVar3) || NAN(fVar10)) << 10 |
               (ushort)(fVar3 == fVar10) << 0xe;
      if (fVar3 < fVar10 != 0 || (fVar3 == fVar10) != 0) goto LAB_00440749;
    }
    fVar10 = (fVar8 - fVar2) * param_1 + fVar10;
    uVar13 = (uint)(ushort)((ushort)(fVar3 < fVar10) << 8 |
                            (ushort)(NAN(fVar3) || NAN(fVar10)) << 10 |
                           (ushort)(fVar3 == fVar10) << 0xe);
    if (fVar3 >= fVar10 && (fVar3 == fVar10) == 0) {
      return uVar13;
    }
  }
  else {
    if (-fVar9 < 0.0) {
      fVar10 = -fVar9 + fVar10;
      uVar15 = (ushort)(fVar3 < fVar10) << 8 | (ushort)(NAN(fVar3) || NAN(fVar10)) << 10 |
               (ushort)(fVar3 == fVar10) << 0xe;
      if (fVar3 < fVar10 == (NAN(fVar3) || NAN(fVar10))) {
LAB_00440749:
        uVar13 = (uint)uVar15;
        goto LAB_00440751;
      }
    }
    fVar10 = (fVar8 - fVar2) * param_1 + fVar10;
    uVar13 = (uint)(ushort)((ushort)(fVar3 < fVar10) << 8 |
                            (ushort)(NAN(fVar3) || NAN(fVar10)) << 10 |
                           (ushort)(fVar3 == fVar10) << 0xe);
    if (fVar3 < fVar10 != (NAN(fVar3) || NAN(fVar10))) {
      return uVar13;
    }
  }
LAB_00440751:
  return CONCAT31((int3)(uVar13 >> 8),1);
}



// --- FUN_004407c0 @ 004407c0 (207 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_004407c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 *param_7,char param_8,float *param_9,
            float *param_10)

{
  float fVar1;
  float fVar2;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  FUN_0044c7a0(param_2,param_4,param_1,_DAT_00c47a2c,_DAT_00c476dc,0x20);
  FUN_00448a10(param_3,param_5);
  *param_6 = local_44;
  if ((local_48 != 3) && (local_48 != 2)) {
    FUN_00448970();
    return 0;
  }
  *param_7 = local_40;
  param_7[1] = local_3c;
  param_7[2] = local_38;
  if (param_8 != '\0') {
    *param_9 = local_34;
    param_9[1] = local_30;
    param_9[2] = local_2c;
    fVar1 = param_9[1];
    fVar2 = param_9[2];
    *param_10 = -*param_9;
    param_10[1] = -fVar1;
    param_10[2] = -fVar2;
  }
  FUN_00448970();
  return 1;
}



// --- FUN_00440890 @ 00440890 (434 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * __thiscall
FUN_00440890(int param_1,float *param_2,int param_3,int param_4,int param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  
  *param_2 = DAT_00d6f920;
  param_2[1] = DAT_00d6f924;
  param_2[2] = DAT_00d6f928;
  fVar2 = _DAT_00c49f20;
  iVar4 = 0;
  if ((((NAN(DAT_00d6f920) || NAN(*param_6)) == (DAT_00d6f920 == *param_6)) ||
      ((NAN(DAT_00d6f924) || NAN(param_6[1])) == (DAT_00d6f924 == param_6[1]))) ||
     ((NAN(DAT_00d6f928) || NAN(param_6[2])) == (DAT_00d6f928 == param_6[2]))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((bVar3) ||
     (_DAT_00c49f20 <
      ABS(*param_6 * *(float *)(param_1 + 0x10) +
          *(float *)(param_1 + 0x14) * param_6[1] + *(float *)(param_1 + 0x18) * param_6[2]))) {
    if (param_3 == 1) {
      *param_2 = *param_2 + *(float *)(param_1 + 0x10);
      param_2[1] = *(float *)(param_1 + 0x14) + param_2[1];
      fVar1 = *(float *)(param_1 + 0x18) + param_2[2];
LAB_00440955:
      param_2[2] = fVar1;
      iVar4 = 1;
    }
    else if (param_3 == -1) {
      *param_2 = *param_2 - *(float *)(param_1 + 0x10);
      param_2[1] = param_2[1] - *(float *)(param_1 + 0x14);
      fVar1 = param_2[2] - *(float *)(param_1 + 0x18);
      goto LAB_00440955;
    }
    if (!bVar3) goto LAB_00440961;
LAB_00440981:
    if (param_4 == 1) {
      *param_2 = *param_2 + *(float *)(param_1 + 0x1c);
      param_2[1] = *(float *)(param_1 + 0x20) + param_2[1];
      fVar1 = *(float *)(param_1 + 0x24) + param_2[2];
LAB_004409bc:
      param_2[2] = fVar1;
      iVar4 = iVar4 + 1;
    }
    else if (param_4 == -1) {
      *param_2 = *param_2 - *(float *)(param_1 + 0x1c);
      param_2[1] = param_2[1] - *(float *)(param_1 + 0x20);
      fVar1 = param_2[2] - *(float *)(param_1 + 0x24);
      goto LAB_004409bc;
    }
    if (!bVar3) goto LAB_004409c6;
  }
  else {
LAB_00440961:
    if (fVar2 < ABS(*(float *)(param_1 + 0x1c) * *param_6 +
                    *(float *)(param_1 + 0x20) * param_6[1] +
                    *(float *)(param_1 + 0x24) * param_6[2])) goto LAB_00440981;
LAB_004409c6:
    if (ABS(*(float *)(param_1 + 0x28) * *param_6 +
            *(float *)(param_1 + 0x2c) * param_6[1] + *(float *)(param_1 + 0x30) * param_6[2]) <=
        fVar2) goto LAB_00440a2b;
  }
  if (param_5 == 1) {
    *param_2 = *param_2 + *(float *)(param_1 + 0x28);
    param_2[1] = *(float *)(param_1 + 0x2c) + param_2[1];
    fVar2 = *(float *)(param_1 + 0x30) + param_2[2];
  }
  else {
    if (param_5 != -1) goto LAB_00440a2b;
    *param_2 = *param_2 - *(float *)(param_1 + 0x28);
    param_2[1] = param_2[1] - *(float *)(param_1 + 0x2c);
    fVar2 = param_2[2] - *(float *)(param_1 + 0x30);
  }
  param_2[2] = fVar2;
  iVar4 = iVar4 + 1;
LAB_00440a2b:
  if (iVar4 != 1) {
    FUN_0040b670();
  }
  return param_2;
}



// --- FUN_00440a50 @ 00440a50 (207 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00440a50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 *param_7,char param_8,float *param_9,
            float *param_10)

{
  float fVar1;
  float fVar2;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  FUN_0044c4d0(param_2,param_4,param_1,_DAT_00c47a2c,_DAT_00c476dc,0x20);
  FUN_00448a10(param_3,param_5);
  *param_6 = local_44;
  if ((local_48 != 3) && (local_48 != 2)) {
    FUN_00448970();
    return 0;
  }
  *param_7 = local_40;
  param_7[1] = local_3c;
  param_7[2] = local_38;
  if (param_8 != '\0') {
    *param_9 = local_34;
    param_9[1] = local_30;
    param_9[2] = local_2c;
    fVar1 = param_9[1];
    fVar2 = param_9[2];
    *param_10 = -*param_9;
    param_10[1] = -fVar1;
    param_10[2] = -fVar2;
  }
  FUN_00448970();
  return 1;
}



// --- FUN_00440b20 @ 00440b20 (11040 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_00440b20(float param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6,float *param_7,float *param_8,float *param_9,char param_10,
            float *param_11,float *param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  undefined4 uVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  float local_14c [3];
  undefined1 local_140 [12];
  undefined1 local_134 [12];
  undefined1 local_128 [12];
  undefined1 local_11c [12];
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined1 local_100 [12];
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float *local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float *local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float *local_c;
  int local_8;
  
  pfVar16 = param_8;
  iVar9 = (int)param_2;
  local_24 = *param_7 - *param_3;
  local_c = (float *)((int)param_2 + 0x34);
  pfVar13 = (float *)((int)param_2 + 0x10);
  local_58 = (float *)((int)param_2 + 4);
  local_20 = param_7[1] - param_3[1];
  local_1c = param_7[2] - param_3[2];
  fVar1 = *param_5 - *param_4;
  fVar2 = param_5[1] - param_4[1];
  local_80 = param_5[2] - param_4[2];
  local_7c = *param_6 - *param_4;
  local_78 = param_6[1] - param_4[1];
  local_74 = param_6[2] - param_4[2];
  local_64 = local_74 * fVar2 - local_78 * local_80;
  local_60 = local_80 * local_7c - local_74 * fVar1;
  local_5c = local_78 * fVar1 - fVar2 * local_7c;
  local_a4 = *param_4 - *local_58;
  local_a0 = param_4[1] - *(float *)((int)param_2 + 8);
  local_9c = param_4[2] - *(float *)((int)param_2 + 0xc);
  *param_8 = 0.0;
  iVar17 = 0;
  iVar15 = 0;
  local_8 = 0;
  local_48 = *pfVar13 * local_64 +
             local_60 * *(float *)((int)param_2 + 0x14) + local_5c * *(float *)((int)param_2 + 0x18)
  ;
  local_44 = *(float *)((int)param_2 + 0x1c) * local_64 +
             *(float *)((int)param_2 + 0x20) * local_60 + *(float *)((int)param_2 + 0x24) * local_5c
  ;
  local_40 = *(float *)((int)param_2 + 0x28) * local_64 +
             *(float *)((int)param_2 + 0x2c) * local_60 + *(float *)((int)param_2 + 0x30) * local_5c
  ;
  fVar4 = ABS(local_44) * *(float *)((int)param_2 + 0x38) +
          ABS(local_40) * *(float *)((int)param_2 + 0x3c) + ABS(local_48) * *local_c;
  fVar3 = local_a0 * local_60 + local_9c * local_5c + local_a4 * local_64;
  if (fVar3 <= fVar4) {
    fVar5 = -fVar4;
    if (fVar3 < fVar5) {
      fVar6 = local_5c * local_1c + local_60 * local_20 + local_64 * local_24;
      fVar7 = fVar6 * param_1 + fVar3;
      if (fVar7 < fVar5 != (NAN(fVar7) || NAN(fVar5))) {
        return 0;
      }
      fVar3 = (_DAT_00c468a0 / fVar6) * (fVar4 + fVar3);
      if (0.0 < fVar3 != NAN(fVar3)) {
        *param_8 = fVar3;
        iVar15 = 1;
        iVar17 = -1;
      }
    }
  }
  else {
    fVar5 = local_5c * local_1c + local_60 * local_20 + local_64 * local_24;
    if (fVar4 < fVar5 * param_1 + fVar3) {
      return 0;
    }
    fVar5 = (fVar4 - fVar3) / fVar5;
    if (0.0 < fVar5 != NAN(fVar5)) {
      iVar15 = 1;
      *param_8 = fVar5;
      iVar17 = 1;
    }
  }
  local_ac = &local_f0;
  pfVar14 = (float *)((int)param_2 + 0x18);
  local_a8 = (float)((int)&local_30 - (int)local_c);
  param_8 = (float *)0x2;
  param_2 = local_c;
  local_88 = fVar1;
  local_84 = fVar2;
  local_54 = local_7c;
  local_50 = local_78;
  local_4c = local_74;
  local_3c = fVar1;
  local_38 = fVar2;
  local_34 = local_80;
  local_18 = local_a4;
  local_14 = local_a0;
  local_10 = local_9c;
  do {
    pfVar10 = local_ac;
    fVar5 = local_18 * pfVar14[-2] + local_14 * pfVar14[-1] + local_10 * *pfVar14;
    *(float *)((int)local_a8 + (int)param_2) = fVar5;
    fVar3 = fVar1 * pfVar14[-2] + fVar2 * pfVar14[-1] + local_34 * *pfVar14;
    local_ac[-1] = fVar3;
    fVar4 = local_54 * pfVar14[-2] + local_50 * pfVar14[-1] + local_4c * *pfVar14;
    *pfVar10 = fVar4;
    fVar6 = local_24 * pfVar14[-2] + local_1c * *pfVar14 + local_20 * pfVar14[-1];
    if (*param_2 < fVar5 == (NAN(*param_2) || NAN(fVar5))) {
      fVar7 = -*param_2;
      if (fVar5 < fVar7) {
        if (0.0 < fVar3) {
          if (fVar4 < fVar3) {
            fVar3 = fVar3 + fVar5;
            if (fVar3 < fVar7) {
              fVar4 = fVar6 * param_1 + fVar3;
              if (fVar4 < fVar7 != (NAN(fVar4) || NAN(fVar7))) {
                return 0;
              }
              fVar3 = (*param_2 + fVar3) * (_DAT_00c468a0 / fVar6);
              if (*pfVar16 < fVar3 != (NAN(*pfVar16) || NAN(fVar3))) {
                *pfVar16 = fVar3;
                local_8 = 1;
                iVar17 = -1;
                iVar15 = (int)param_8;
              }
            }
          }
          else {
            fVar5 = fVar5 + fVar4;
            if (fVar5 < fVar7 != (NAN(fVar5) || NAN(fVar7))) {
              fVar3 = fVar6 * param_1 + fVar5;
              if (fVar3 < fVar7 != (NAN(fVar3) || NAN(fVar7))) {
                return 0;
              }
              fVar5 = fVar5 + *param_2;
              goto LAB_00441050;
            }
          }
        }
        else if (0.0 < fVar4) {
          fVar4 = fVar4 + fVar5;
          if (fVar4 < fVar7) {
            fVar3 = fVar6 * param_1 + fVar4;
            if (fVar3 < fVar7 != (NAN(fVar3) || NAN(fVar7))) {
              return 0;
            }
            fVar5 = *param_2 + fVar4;
LAB_00441050:
            fVar5 = fVar5 * (_DAT_00c468a0 / fVar6);
            if (*pfVar16 < fVar5 != (NAN(*pfVar16) || NAN(fVar5))) {
              *pfVar16 = fVar5;
              local_8 = 2;
              iVar17 = -1;
              iVar15 = (int)param_8;
            }
          }
        }
        else {
          fVar3 = fVar6 * param_1 + fVar5;
          if (fVar3 < fVar7 != (NAN(fVar3) || NAN(fVar7))) {
            return 0;
          }
          fVar3 = (fVar5 + *param_2) * (_DAT_00c468a0 / fVar6);
          if (*pfVar16 < fVar3 != (NAN(*pfVar16) || NAN(fVar3))) {
            *pfVar16 = fVar3;
            local_8 = 0;
            iVar17 = -1;
            iVar15 = (int)param_8;
          }
        }
      }
    }
    else if (0.0 < fVar3 == NAN(fVar3)) {
      if (fVar4 < fVar3 == (fVar4 == fVar3)) {
        fVar3 = fVar3 + fVar5;
        if (*param_2 < fVar3 != (NAN(*param_2) || NAN(fVar3))) {
          if (*param_2 < fVar6 * param_1 + fVar3) {
            return 0;
          }
          fVar6 = (*param_2 - fVar3) / fVar6;
          if (*pfVar16 < fVar6) {
            *pfVar16 = fVar6;
            iVar17 = 1;
            local_8 = 1;
            iVar15 = (int)param_8;
          }
        }
      }
      else {
        fVar5 = fVar5 + fVar4;
        if (*param_2 < fVar5) {
          if (*param_2 < fVar6 * param_1 + fVar5) {
            return 0;
          }
          fVar5 = *param_2 - fVar5;
          goto LAB_00440ed5;
        }
      }
    }
    else if (0.0 < fVar4 == (fVar4 == 0.0)) {
      fVar4 = fVar4 + fVar5;
      if (*param_2 < fVar4 != (NAN(*param_2) || NAN(fVar4))) {
        if (*param_2 < fVar6 * param_1 + fVar4) {
          return 0;
        }
        fVar5 = *param_2 - fVar4;
LAB_00440ed5:
        if (*pfVar16 < fVar5 / fVar6) {
          *pfVar16 = fVar5 / fVar6;
          local_8 = 2;
          iVar17 = 1;
          iVar15 = (int)param_8;
        }
      }
    }
    else {
      if (*param_2 < fVar6 * param_1 + fVar5) {
        return 0;
      }
      fVar6 = (*param_2 - fVar5) / fVar6;
      if (*pfVar16 < fVar6) {
        *pfVar16 = fVar6;
        local_8 = 0;
        iVar17 = 1;
        iVar15 = (int)param_8;
      }
    }
    local_ac = local_ac + 3;
    param_2 = param_2 + 1;
    pfVar14 = pfVar14 + 3;
    iVar11 = (int)param_8 + -1;
    param_8 = (float *)((int)param_8 + 1);
  } while (iVar11 < 3);
  local_b8 = local_34 * *(float *)(iVar9 + 0x14) - fVar2 * *(float *)(iVar9 + 0x18);
  local_b4 = fVar1 * *(float *)(iVar9 + 0x18) - local_34 * *pfVar13;
  local_b0 = *pfVar13 * fVar2 - fVar1 * *(float *)(iVar9 + 0x14);
  fVar2 = local_b4 * local_14 + local_b0 * local_10 + local_b8 * local_18;
  fVar1 = local_b0 * local_1c + local_b4 * local_20 + local_b8 * local_24;
  local_10c = ABS(local_e8);
  fVar3 = local_10c * local_c[2] + ABS(local_dc) * local_c[1];
  param_2 = (float *)iVar17;
  if (fVar3 < fVar2 == (NAN(fVar3) || NAN(fVar2))) {
    fVar4 = -fVar3;
    if (fVar2 < fVar4) {
      if (local_48 < 0.0 == (local_48 == 0.0)) {
        fVar5 = local_48 + fVar2;
        if (fVar5 < fVar4 != (NAN(fVar5) || NAN(fVar4))) {
          fVar6 = fVar1 * param_1 + fVar5;
          if (fVar6 < fVar4 != (NAN(fVar6) || NAN(fVar4))) {
            return 0;
          }
          fVar3 = (_DAT_00c468a0 / fVar1) * (fVar5 + fVar3);
          if (*pfVar16 < fVar3) {
            *pfVar16 = fVar3;
            iVar15 = 5;
            local_8 = 1;
            param_2 = (float *)0xffffffff;
          }
        }
      }
      else {
        fVar5 = fVar1 * param_1 + fVar2;
        if (fVar5 < fVar4 != (NAN(fVar5) || NAN(fVar4))) {
          return 0;
        }
        fVar3 = (_DAT_00c468a0 / fVar1) * (fVar3 + fVar2);
        if (*pfVar16 < fVar3) {
          *pfVar16 = fVar3;
          iVar15 = 5;
          local_8 = 0;
          param_2 = (float *)0xffffffff;
        }
      }
    }
  }
  else if (0.0 <= local_48) {
    if (fVar3 < fVar1 * param_1 + fVar2) {
      return 0;
    }
    fVar3 = (fVar3 - fVar2) / fVar1;
    if (*pfVar16 < fVar3) {
      *pfVar16 = fVar3;
      iVar15 = 5;
      local_8 = 0;
      param_2 = (float *)0x1;
    }
  }
  else {
    fVar4 = local_48 + fVar2;
    if (fVar3 < fVar4) {
      if (fVar3 < fVar1 * param_1 + fVar4) {
        return 0;
      }
      fVar3 = (fVar3 - fVar4) / fVar1;
      if (*pfVar16 < fVar3) {
        *pfVar16 = fVar3;
        iVar15 = 5;
        local_8 = 1;
        param_2 = (float *)0x1;
      }
    }
  }
  local_d0 = local_4c * *(float *)(iVar9 + 0x14) - local_50 * *(float *)(iVar9 + 0x18);
  local_cc = local_54 * *(float *)(iVar9 + 0x18) - local_4c * *pfVar13;
  local_c8 = local_50 * *pfVar13 - local_54 * *(float *)(iVar9 + 0x14);
  fVar4 = local_cc * local_14 + local_c8 * local_10 + local_d0 * local_18;
  fVar3 = local_c8 * local_1c + local_cc * local_20 + local_d0 * local_24;
  local_108 = ABS(local_e4);
  fVar5 = local_108 * local_c[2] + ABS(local_d8) * local_c[1];
  if (fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4))) {
    fVar6 = -fVar5;
    if (fVar4 < fVar6) {
      if (-local_48 <= 0.0) {
        fVar7 = fVar3 * param_1 + fVar4;
        if (fVar7 < fVar6 != (NAN(fVar7) || NAN(fVar6))) {
          return 0;
        }
        fVar5 = (_DAT_00c468a0 / fVar3) * (fVar4 + fVar5);
        if (*pfVar16 < fVar5 != (NAN(*pfVar16) || NAN(fVar5))) {
          *pfVar16 = fVar5;
          iVar15 = 6;
          local_8 = 0;
          param_2 = (float *)0xffffffff;
        }
      }
      else {
        fVar7 = -local_48 + fVar4;
        if (fVar7 < fVar6 != (NAN(fVar7) || NAN(fVar6))) {
          fVar8 = fVar3 * param_1 + fVar7;
          if (fVar8 < fVar6 != (NAN(fVar8) || NAN(fVar6))) {
            return 0;
          }
          fVar5 = (_DAT_00c468a0 / fVar3) * (fVar7 + fVar5);
          if (*pfVar16 < fVar5) {
            *pfVar16 = fVar5;
            iVar15 = 6;
            local_8 = 1;
            param_2 = (float *)0xffffffff;
          }
        }
      }
    }
  }
  else {
    fVar6 = -local_48;
    if (0.0 < fVar6 == (fVar6 == 0.0)) {
      fVar6 = fVar6 + fVar4;
      if (fVar5 < fVar6) {
        if (fVar5 < fVar3 * param_1 + fVar6) {
          return 0;
        }
        fVar5 = (fVar5 - fVar6) / fVar3;
        if (*pfVar16 < fVar5) {
          *pfVar16 = fVar5;
          iVar15 = 6;
          local_8 = 1;
          param_2 = (float *)0x1;
        }
      }
    }
    else {
      if (fVar5 < fVar3 * param_1 + fVar4) {
        return 0;
      }
      fVar5 = (fVar5 - fVar4) / fVar3;
      if (*pfVar16 < fVar5) {
        *pfVar16 = fVar5;
        iVar15 = 6;
        local_8 = 0;
        param_2 = (float *)0x1;
      }
    }
  }
  local_e0 = local_e4 - local_e8;
  local_d4 = local_d8 - local_dc;
  fVar4 = fVar4 - fVar2;
  fVar3 = fVar3 - fVar1;
  local_ac = (float *)ABS(local_d4);
  local_110 = ABS(local_e0);
  fVar1 = local_110 * local_c[2] + local_c[1] * (float)local_ac;
  if (fVar1 < fVar4 == (NAN(fVar1) || NAN(fVar4))) {
    fVar2 = -fVar1;
    if (fVar4 < fVar2) {
      if (0.0 < -local_48) {
        fVar4 = -local_48 + fVar4;
        if (fVar4 < fVar2) {
          fVar5 = fVar3 * param_1 + fVar4;
          if (fVar5 < fVar2 != (NAN(fVar5) || NAN(fVar2))) {
            return 0;
          }
          fVar1 = (fVar1 + fVar4) * (_DAT_00c468a0 / fVar3);
          if (*pfVar16 < fVar1 != (NAN(*pfVar16) || NAN(fVar1))) {
            *pfVar16 = fVar1;
            iVar15 = 7;
            local_8 = 1;
            param_2 = (float *)0xffffffff;
          }
        }
      }
      else {
        fVar5 = fVar3 * param_1 + fVar4;
        if (fVar5 < fVar2 != (NAN(fVar5) || NAN(fVar2))) {
          return 0;
        }
        fVar1 = (fVar1 + fVar4) * (_DAT_00c468a0 / fVar3);
        if (*pfVar16 < fVar1 != (NAN(*pfVar16) || NAN(fVar1))) {
          *pfVar16 = fVar1;
          iVar15 = 7;
          local_8 = 0;
          param_2 = (float *)0xffffffff;
        }
      }
    }
  }
  else {
    fVar2 = -local_48;
    if (0.0 < fVar2 == (fVar2 == 0.0)) {
      fVar2 = fVar2 + fVar4;
      if (fVar1 < fVar2 != (NAN(fVar1) || NAN(fVar2))) {
        if (fVar1 < fVar3 * param_1 + fVar2) {
          return 0;
        }
        fVar3 = (fVar1 - fVar2) / fVar3;
        if (*pfVar16 < fVar3 != (NAN(*pfVar16) || NAN(fVar3))) {
          *pfVar16 = fVar3;
          iVar15 = 7;
          local_8 = 1;
          param_2 = (float *)0x1;
        }
      }
    }
    else {
      if (fVar1 < fVar3 * param_1 + fVar4) {
        return 0;
      }
      fVar3 = (fVar1 - fVar4) / fVar3;
      if (*pfVar16 < fVar3 != (NAN(*pfVar16) || NAN(fVar3))) {
        *pfVar16 = fVar3;
        iVar15 = 7;
        local_8 = 0;
        param_2 = (float *)0x1;
      }
    }
  }
  local_94 = local_34 * *(float *)(iVar9 + 0x20) - *(float *)(iVar9 + 0x24) * local_38;
  local_90 = *(float *)(iVar9 + 0x24) * local_3c - *(float *)(iVar9 + 0x1c) * local_34;
  local_8c = *(float *)(iVar9 + 0x1c) * local_38 - *(float *)(iVar9 + 0x20) * local_3c;
  fVar1 = local_90 * local_14 + local_94 * local_18 + local_8c * local_10;
  fVar3 = local_8c * local_1c + local_90 * local_20 + local_94 * local_24;
  local_104 = ABS(local_f4);
  fVar2 = ABS(local_dc) * *local_c + local_104 * local_c[2];
  if (fVar2 < fVar1 == (NAN(fVar2) || NAN(fVar1))) {
    fVar4 = -fVar2;
    if (fVar1 < fVar4) {
      if (local_44 < 0.0 == (local_44 == 0.0)) {
        fVar5 = local_44 + fVar1;
        if (fVar5 < fVar4 != (NAN(fVar5) || NAN(fVar4))) {
          fVar6 = fVar3 * param_1 + fVar5;
          if (fVar6 < fVar4 != (NAN(fVar6) || NAN(fVar4))) {
            return 0;
          }
          fVar2 = (_DAT_00c468a0 / fVar3) * (fVar2 + fVar5);
          if (*pfVar16 < fVar2 != (NAN(*pfVar16) || NAN(fVar2))) {
            *pfVar16 = fVar2;
            iVar15 = 8;
            local_8 = 1;
            param_2 = (float *)0xffffffff;
          }
        }
      }
      else {
        fVar5 = fVar3 * param_1 + fVar1;
        if (fVar5 < fVar4 != (NAN(fVar5) || NAN(fVar4))) {
          return 0;
        }
        fVar2 = (_DAT_00c468a0 / fVar3) * (fVar1 + fVar2);
        if (*pfVar16 < fVar2 != (NAN(*pfVar16) || NAN(fVar2))) {
          *pfVar16 = fVar2;
          iVar15 = 8;
          local_8 = 0;
          param_2 = (float *)0xffffffff;
        }
      }
    }
  }
  else if (0.0 <= local_44) {
    if (fVar2 < fVar3 * param_1 + fVar1) {
      return 0;
    }
    fVar2 = (fVar2 - fVar1) / fVar3;
    if (*pfVar16 < fVar2) {
      *pfVar16 = fVar2;
      iVar15 = 8;
      local_8 = 0;
      param_2 = (float *)0x1;
    }
  }
  else {
    fVar4 = local_44 + fVar1;
    if (fVar2 < fVar4) {
      if (fVar2 < fVar3 * param_1 + fVar4) {
        return 0;
      }
      fVar2 = (fVar2 - fVar4) / fVar3;
      if (*pfVar16 < fVar2) {
        *pfVar16 = fVar2;
        iVar15 = 8;
        local_8 = 1;
        param_2 = (float *)0x1;
      }
    }
  }
  local_30 = local_4c * *(float *)(iVar9 + 0x20) - local_50 * *(float *)(iVar9 + 0x24);
  local_2c = *(float *)(iVar9 + 0x24) * local_54 - local_4c * *(float *)(iVar9 + 0x1c);
  local_28 = local_50 * *(float *)(iVar9 + 0x1c) - local_54 * *(float *)(iVar9 + 0x20);
  fVar2 = local_30 * local_18 + local_2c * local_14 + local_28 * local_10;
  fVar5 = local_28 * local_1c + local_2c * local_20 + local_30 * local_24;
  local_a8 = ABS(local_f0);
  fVar4 = *local_c * ABS(local_d8) + local_c[2] * local_a8;
  if (fVar4 < fVar2 == (NAN(fVar4) || NAN(fVar2))) {
    fVar6 = -fVar4;
    if (fVar2 < fVar6) {
      if (-local_44 <= 0.0) {
        fVar7 = fVar5 * param_1 + fVar2;
        if (fVar7 < fVar6 != (NAN(fVar7) || NAN(fVar6))) {
          return 0;
        }
        fVar4 = (_DAT_00c468a0 / fVar5) * (fVar2 + fVar4);
        if (*pfVar16 < fVar4 != (NAN(*pfVar16) || NAN(fVar4))) {
          *pfVar16 = fVar4;
          iVar15 = 9;
          local_8 = 0;
          param_2 = (float *)0xffffffff;
        }
      }
      else {
        fVar7 = -local_44 + fVar2;
        if (fVar7 < fVar6 != (NAN(fVar7) || NAN(fVar6))) {
          fVar8 = fVar5 * param_1 + fVar7;
          if (fVar8 < fVar6 != (NAN(fVar8) || NAN(fVar6))) {
            return 0;
          }
          fVar4 = (_DAT_00c468a0 / fVar5) * (fVar7 + fVar4);
          if (*pfVar16 < fVar4) {
            *pfVar16 = fVar4;
            iVar15 = 9;
            local_8 = 1;
            param_2 = (float *)0xffffffff;
          }
        }
      }
    }
  }
  else {
    fVar6 = -local_44;
    if (0.0 < fVar6 == (fVar6 == 0.0)) {
      fVar6 = fVar6 + fVar2;
      if (fVar4 < fVar6) {
        if (fVar4 < fVar5 * param_1 + fVar6) {
          return 0;
        }
        fVar4 = (fVar4 - fVar6) / fVar5;
        if (*pfVar16 < fVar4) {
          *pfVar16 = fVar4;
          iVar15 = 9;
          local_8 = 1;
          param_2 = (float *)0x1;
        }
      }
    }
    else {
      if (fVar4 < fVar5 * param_1 + fVar2) {
        return 0;
      }
      fVar4 = (fVar4 - fVar2) / fVar5;
      if (*pfVar16 < fVar4) {
        *pfVar16 = fVar4;
        iVar15 = 9;
        local_8 = 0;
        param_2 = (float *)0x1;
      }
    }
  }
  local_ec = local_f0 - local_f4;
  fVar2 = fVar2 - fVar1;
  fVar5 = fVar5 - fVar3;
  local_98 = ABS(local_ec);
  fVar1 = *local_c * (float)local_ac + local_c[2] * local_98;
  if (fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2))) {
    fVar3 = -fVar1;
    if (fVar2 < fVar3) {
      if (0.0 < -local_44) {
        fVar2 = -local_44 + fVar2;
        if (fVar2 < fVar3) {
          fVar4 = fVar5 * param_1 + fVar2;
          if (fVar4 < fVar3 != (NAN(fVar4) || NAN(fVar3))) {
            return 0;
          }
          fVar1 = (_DAT_00c468a0 / fVar5) * (fVar1 + fVar2);
          if (*pfVar16 < fVar1) {
            *pfVar16 = fVar1;
            iVar15 = 10;
            local_8 = 1;
            param_2 = (float *)0xffffffff;
          }
        }
      }
      else {
        fVar4 = fVar5 * param_1 + fVar2;
        if (fVar4 < fVar3 != (NAN(fVar4) || NAN(fVar3))) {
          return 0;
        }
        fVar1 = (_DAT_00c468a0 / fVar5) * (fVar1 + fVar2);
        if (*pfVar16 < fVar1) {
          *pfVar16 = fVar1;
          iVar15 = 10;
          local_8 = 0;
          param_2 = (float *)0xffffffff;
        }
      }
    }
  }
  else {
    fVar3 = -local_44;
    if (0.0 < fVar3 == (fVar3 == 0.0)) {
      fVar3 = fVar3 + fVar2;
      if (fVar1 < fVar3 != (NAN(fVar1) || NAN(fVar3))) {
        if (fVar1 < fVar5 * param_1 + fVar3) {
          return 0;
        }
        fVar5 = (fVar1 - fVar3) / fVar5;
        if (*pfVar16 < fVar5) {
          *pfVar16 = fVar5;
          iVar15 = 10;
          local_8 = 1;
          param_2 = (float *)0x1;
        }
      }
    }
    else {
      if (fVar1 < fVar5 * param_1 + fVar2) {
        return 0;
      }
      fVar5 = (fVar1 - fVar2) / fVar5;
      if (*pfVar16 < fVar5) {
        *pfVar16 = fVar5;
        iVar15 = 10;
        local_8 = 0;
        param_2 = (float *)0x1;
      }
    }
  }
  local_c4 = local_34 * *(float *)(iVar9 + 0x2c) - local_38 * *(float *)(iVar9 + 0x30);
  local_c0 = local_3c * *(float *)(iVar9 + 0x30) - local_34 * *(float *)(iVar9 + 0x28);
  local_bc = local_38 * *(float *)(iVar9 + 0x28) - local_3c * *(float *)(iVar9 + 0x2c);
  fVar1 = local_c4 * local_18 + local_10 * local_bc + local_c0 * local_14;
  fVar3 = local_bc * local_1c + local_c0 * local_20 + local_c4 * local_24;
  fVar2 = local_10c * *local_c + local_c[1] * local_104;
  if (fVar2 < fVar1 == (NAN(fVar2) || NAN(fVar1))) {
    fVar4 = -fVar2;
    if (fVar1 < fVar4) {
      if (local_40 < 0.0 == (local_40 == 0.0)) {
        fVar5 = local_40 + fVar1;
        if (fVar5 < fVar4 != (NAN(fVar5) || NAN(fVar4))) {
          fVar6 = fVar3 * param_1 + fVar5;
          if (fVar6 < fVar4 != (NAN(fVar6) || NAN(fVar4))) {
            return 0;
          }
          fVar2 = (_DAT_00c468a0 / fVar3) * (fVar2 + fVar5);
          if (*pfVar16 < fVar2 != (NAN(*pfVar16) || NAN(fVar2))) {
            *pfVar16 = fVar2;
            iVar15 = 0xb;
            local_8 = 1;
            param_2 = (float *)0xffffffff;
          }
        }
      }
      else {
        fVar5 = fVar3 * param_1 + fVar1;
        if (fVar5 < fVar4 != (NAN(fVar5) || NAN(fVar4))) {
          return 0;
        }
        fVar2 = (_DAT_00c468a0 / fVar3) * (fVar1 + fVar2);
        if (*pfVar16 < fVar2 != (NAN(*pfVar16) || NAN(fVar2))) {
          *pfVar16 = fVar2;
          iVar15 = 0xb;
          local_8 = 0;
          param_2 = (float *)0xffffffff;
        }
      }
    }
  }
  else if (local_40 < 0.0) {
    fVar4 = local_40 + fVar1;
    if (fVar2 < fVar4) {
      if (fVar2 < fVar3 * param_1 + fVar4) {
        return 0;
      }
      fVar2 = (fVar2 - fVar4) / fVar3;
      if (*pfVar16 < fVar2 != (NAN(*pfVar16) || NAN(fVar2))) {
        *pfVar16 = fVar2;
        iVar15 = 0xb;
        local_8 = 1;
        param_2 = (float *)0x1;
      }
    }
  }
  else {
    if (fVar2 < fVar3 * param_1 + fVar1) {
      return 0;
    }
    fVar2 = (fVar2 - fVar1) / fVar3;
    if (*pfVar16 < fVar2) {
      *pfVar16 = fVar2;
      iVar15 = 0xb;
      local_8 = 0;
      param_2 = (float *)0x1;
    }
  }
  local_3c = local_4c * *(float *)(iVar9 + 0x2c) - local_50 * *(float *)(iVar9 + 0x30);
  local_38 = *(float *)(iVar9 + 0x30) * local_54 - local_4c * *(float *)(iVar9 + 0x28);
  local_34 = local_50 * *(float *)(iVar9 + 0x28) - *(float *)(iVar9 + 0x2c) * local_54;
  fVar2 = local_3c * local_18 + local_10 * local_34 + local_38 * local_14;
  fVar4 = local_34 * local_1c + local_38 * local_20 + local_3c * local_24;
  fVar5 = local_108 * *local_c + local_c[1] * local_a8;
  if (fVar5 < fVar2 == (NAN(fVar5) || NAN(fVar2))) {
    fVar6 = -fVar5;
    if (fVar2 < fVar6) {
      if (0.0 < -local_40) {
        fVar7 = -local_40 + fVar2;
        if (fVar7 < fVar6 != (NAN(fVar7) || NAN(fVar6))) {
          fVar8 = fVar4 * param_1 + fVar7;
          if (fVar8 < fVar6 != (NAN(fVar8) || NAN(fVar6))) {
            return 0;
          }
          fVar5 = (_DAT_00c468a0 / fVar4) * (fVar5 + fVar7);
          if (*pfVar16 < fVar5 != (NAN(*pfVar16) || NAN(fVar5))) {
            *pfVar16 = fVar5;
            iVar15 = 0xc;
            local_8 = 1;
            param_2 = (float *)0xffffffff;
          }
        }
      }
      else {
        fVar7 = fVar4 * param_1 + fVar2;
        if (fVar7 < fVar6 != (NAN(fVar7) || NAN(fVar6))) {
          return 0;
        }
        fVar5 = (_DAT_00c468a0 / fVar4) * (fVar5 + fVar2);
        if (*pfVar16 < fVar5) {
          *pfVar16 = fVar5;
          iVar15 = 0xc;
          local_8 = 0;
          param_2 = (float *)0xffffffff;
        }
      }
    }
  }
  else {
    fVar6 = -local_40;
    if (0.0 < fVar6 == (fVar6 == 0.0)) {
      fVar6 = fVar2 + fVar6;
      if (fVar5 < fVar6) {
        if (fVar5 < fVar4 * param_1 + fVar6) {
          return 0;
        }
        fVar5 = (fVar5 - fVar6) / fVar4;
        if (*pfVar16 < fVar5) {
          *pfVar16 = fVar5;
          iVar15 = 0xc;
          local_8 = 1;
          param_2 = (float *)0x1;
        }
      }
    }
    else {
      if (fVar5 < fVar4 * param_1 + fVar2) {
        return 0;
      }
      fVar5 = (fVar5 - fVar2) / fVar4;
      if (*pfVar16 < fVar5) {
        *pfVar16 = fVar5;
        iVar15 = 0xc;
        local_8 = 0;
        param_2 = (float *)0x1;
      }
    }
  }
  fVar5 = 0.0;
  fVar2 = fVar2 - fVar1;
  fVar4 = fVar4 - fVar3;
  fVar1 = *local_c * local_110 + local_c[1] * local_98;
  if (fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2))) {
    fVar3 = -fVar1;
    if (fVar2 < fVar3) {
      fVar6 = -local_40;
      if (fVar6 < 0.0 == (fVar6 == 0.0)) {
        fVar6 = fVar6 + fVar2;
        if (fVar6 < fVar3 != (NAN(fVar6) || NAN(fVar3))) {
          fVar2 = fVar4 * param_1 + fVar6;
          if (fVar2 < fVar3 != (NAN(fVar2) || NAN(fVar3))) {
            return 0;
          }
          fVar1 = (fVar6 + fVar1) * (_DAT_00c468a0 / fVar4);
          if (*pfVar16 < fVar1 != (NAN(*pfVar16) || NAN(fVar1))) {
            *pfVar16 = fVar1;
            iVar15 = 0xd;
            local_8 = 1;
            param_2 = (float *)0xffffffff;
          }
        }
      }
      else {
        fVar6 = fVar4 * param_1 + fVar2;
        if (fVar6 < fVar3 != (NAN(fVar6) || NAN(fVar3))) {
          return 0;
        }
        fVar1 = (fVar2 + fVar1) * (_DAT_00c468a0 / fVar4);
        if (*pfVar16 < fVar1 != (NAN(*pfVar16) || NAN(fVar1))) {
          *pfVar16 = fVar1;
          iVar15 = 0xd;
          local_8 = 0;
          param_2 = (float *)0xffffffff;
        }
      }
    }
  }
  else if (-local_40 < 0.0) {
    fVar2 = -local_40 + fVar2;
    if (fVar1 < fVar2) {
      if (fVar1 < fVar4 * param_1 + fVar2) {
        return 0;
      }
      fVar4 = (fVar1 - fVar2) / fVar4;
      if (*pfVar16 < fVar4 != (NAN(*pfVar16) || NAN(fVar4))) {
        *pfVar16 = fVar4;
        iVar15 = 0xd;
        local_8 = 1;
        param_2 = (float *)0x1;
      }
    }
  }
  else {
    if (fVar1 < fVar4 * param_1 + fVar2) {
      return 0;
    }
    fVar4 = (fVar1 - fVar2) / fVar4;
    if (*pfVar16 < fVar4 != (NAN(*pfVar16) || NAN(fVar4))) {
      *pfVar16 = fVar4;
      iVar15 = 0xd;
      local_8 = 0;
      param_2 = (float *)0x1;
    }
  }
  switch(iVar15) {
  case 0:
    pfVar13 = &local_d0;
    pfVar16 = &local_94;
    pfVar14 = local_58;
    FUN_0040bd50(&local_b8,param_5);
    uVar12 = FUN_0040bd50(pfVar16,param_6);
    FUN_0040b640(&local_c4,_DAT_00d38338,uVar12,pfVar13,pfVar14);
    pfVar13 = (float *)FUN_0040bd50(pfVar13,pfVar14);
    local_30 = *pfVar13 * _DAT_00c468a4;
    local_2c = pfVar13[1] * _DAT_00c468a4;
    local_28 = _DAT_00c468a4 * pfVar13[2];
    *param_9 = local_30;
    param_9[1] = local_2c;
    param_9[2] = local_28;
    break;
  case 1:
    if (local_48 <= 0.0) {
      fVar1 = fVar5;
      if (local_48 < 0.0 != NAN(local_48)) {
        fVar1 = (float)-(int)param_2 * *local_c;
      }
    }
    else {
      fVar1 = (float)(int)param_2 * *local_c;
    }
    if (local_44 <= 0.0) {
      fVar2 = fVar5;
      if (local_44 < 0.0 != NAN(local_44)) {
        fVar2 = (float)-(int)param_2 * local_c[1];
      }
    }
    else {
      fVar2 = (float)(int)param_2 * local_c[1];
    }
    if (local_40 <= 0.0) {
      if (local_40 < 0.0 != NAN(local_40)) {
        fVar5 = (float)-(int)param_2 * local_c[2];
      }
    }
    else {
      fVar5 = (float)(int)param_2 * local_c[2];
    }
    goto LAB_00443580;
  case 2:
  case 3:
  case 4:
    fVar1 = *pfVar16;
    if (local_8 == 0) {
      pfVar14 = (float *)FUN_0040b640(&local_30,fVar1,param_7);
      pfVar13 = &local_3c;
    }
    else {
      if (local_8 == 1) {
        pfVar14 = &local_88;
        pfVar13 = &local_54;
        uVar12 = FUN_0040b640(&local_a4,fVar1,param_7,pfVar13,pfVar14);
        pfVar16 = &local_48;
      }
      else {
        pfVar14 = &local_7c;
        pfVar13 = &local_24;
        uVar12 = FUN_0040b640(&local_18,fVar1,param_7,pfVar13,pfVar14);
        pfVar16 = local_14c;
      }
      FUN_0040bd50(pfVar16,uVar12);
    }
    pfVar13 = (float *)FUN_0040bd50(pfVar13,pfVar14);
    *param_9 = *pfVar13;
    param_9[1] = pfVar13[1];
    param_9[2] = pfVar13[2];
    break;
  case 5:
    if (local_dc <= 0.0) {
      if (local_dc < 0.0 == NAN(local_dc)) {
        local_14 = 0.0;
      }
      else {
        local_14 = (float)(int)param_2 * local_c[1];
      }
    }
    else {
      local_14 = (float)-(int)param_2 * local_c[1];
    }
    if (local_e8 <= 0.0) {
      local_10 = fVar5;
      if (local_e8 < 0.0 != NAN(local_e8)) {
        param_2 = (float *)-(int)param_2;
        goto LAB_0044255d;
      }
    }
    else {
LAB_0044255d:
      local_10 = (float)(int)param_2 * local_c[2];
    }
    local_28 = *pfVar16;
    local_30 = local_24 * local_28;
    local_2c = local_20 * local_28;
    local_28 = local_28 * local_1c;
    FUN_0041fa20(&local_30);
    pfVar14 = (float *)FUN_0040b6c0(local_11c,&local_88);
    local_88 = *pfVar14;
    local_84 = pfVar14[1];
    local_80 = pfVar14[2];
    fVar1 = ((local_88 * local_b8 + local_84 * local_b4 + local_80 * local_b0) -
            (local_94 * local_b8 + local_90 * local_b4 + local_8c * local_b0) * local_14) -
            (local_c4 * local_b8 + local_c0 * local_b4 + local_bc * local_b0) * local_10;
    if (local_8 != 0) {
      fVar1 = fVar1 - (local_b4 * local_60 + local_b0 * local_5c + local_b8 * local_64);
    }
    fVar1 = fVar1 / (local_b4 * local_b4 + local_b0 * local_b0 + local_b8 * local_b8);
    *param_9 = *pfVar16 * *param_3 +
               fVar1 * *pfVar13 +
               *(float *)(iVar9 + 0x1c) * local_14 + *(float *)(iVar9 + 0x28) * local_10 + *local_58
    ;
    param_9[1] = *pfVar16 * param_3[1] +
                 *(float *)(iVar9 + 0x14) * fVar1 +
                 *(float *)(iVar9 + 0x20) * local_14 + *(float *)(iVar9 + 0x2c) * local_10 +
                 local_58[1];
    param_9[2] = *pfVar16 * param_3[2] +
                 fVar1 * *(float *)(iVar9 + 0x18) +
                 local_10 * *(float *)(iVar9 + 0x30) + *(float *)(iVar9 + 0x24) * local_14 +
                 local_58[2];
    break;
  case 6:
    if (local_d8 <= 0.0) {
      if (local_d8 < 0.0 == NAN(local_d8)) {
        local_14 = 0.0;
      }
      else {
        local_14 = (float)(int)param_2 * local_c[1];
      }
    }
    else {
      local_14 = (float)-(int)param_2 * local_c[1];
    }
    if (local_e4 <= 0.0) {
      local_10 = fVar5;
      if (local_e4 < 0.0 != NAN(local_e4)) {
        param_2 = (float *)-(int)param_2;
        goto LAB_00442732;
      }
    }
    else {
LAB_00442732:
      local_10 = (float)(int)param_2 * local_c[2];
    }
    local_8c = *pfVar16;
    local_94 = local_24 * local_8c;
    local_90 = local_20 * local_8c;
    local_8c = local_8c * local_1c;
    FUN_0041fa20(&local_94);
    pfVar14 = (float *)FUN_0040b6c0(local_11c,&local_7c);
    local_7c = *pfVar14;
    local_78 = pfVar14[1];
    local_74 = pfVar14[2];
    fVar1 = ((local_78 * local_cc + local_74 * local_c8 + local_7c * local_d0) -
            (local_30 * local_d0 + local_2c * local_cc + local_28 * local_c8) * local_14) -
            (local_3c * local_d0 + local_38 * local_cc + local_34 * local_c8) * local_10;
    if (local_8 != 0) {
      fVar1 = local_cc * local_60 + local_c8 * local_5c + local_d0 * local_64 + fVar1;
    }
    fVar1 = fVar1 / (local_d0 * local_d0 + local_cc * local_cc + local_c8 * local_c8);
    *param_9 = *pfVar16 * *param_3 +
               fVar1 * *pfVar13 +
               *(float *)(iVar9 + 0x1c) * local_14 + *(float *)(iVar9 + 0x28) * local_10 + *local_58
    ;
    param_9[1] = *pfVar16 * param_3[1] +
                 *(float *)(iVar9 + 0x14) * fVar1 +
                 *(float *)(iVar9 + 0x20) * local_14 + *(float *)(iVar9 + 0x2c) * local_10 +
                 local_58[1];
    param_9[2] = *pfVar16 * param_3[2] +
                 fVar1 * *(float *)(iVar9 + 0x18) +
                 local_14 * *(float *)(iVar9 + 0x24) + *(float *)(iVar9 + 0x30) * local_10 +
                 local_58[2];
    break;
  case 7:
    pfVar14 = (float *)FUN_0040b610(local_11c,&local_88);
    local_70 = *pfVar14;
    local_6c = pfVar14[1];
    local_68 = pfVar14[2];
    pfVar14 = (float *)FUN_0040b6c0(local_140,&local_70);
    local_48 = *pfVar14;
    local_44 = pfVar14[1];
    local_40 = pfVar14[2];
    pfVar14 = (float *)FUN_0040b6c0(local_128,&local_70);
    local_3c = *pfVar14;
    local_38 = pfVar14[1];
    local_34 = pfVar14[2];
    pfVar14 = (float *)FUN_0040b6c0(local_134,&local_70);
    local_10 = 0.0;
    local_54 = *pfVar14;
    local_50 = pfVar14[1];
    local_4c = pfVar14[2];
    if (local_d4 <= 0.0) {
      if (local_d4 < 0.0 == NAN(local_d4)) {
        local_14 = 0.0;
      }
      else {
        local_14 = (float)(int)param_2 * local_c[1];
      }
    }
    else {
      local_14 = (float)-(int)param_2 * local_c[1];
    }
    if (local_e0 <= 0.0) {
      if (local_e0 < 0.0 != NAN(local_e0)) {
        local_10 = (float)-(int)param_2 * local_c[2];
      }
    }
    else {
      local_10 = (float)(int)param_2 * local_c[2];
    }
    local_28 = *pfVar16;
    local_30 = local_24 * local_28;
    local_2c = local_20 * local_28;
    local_28 = local_28 * local_1c;
    FUN_0041fa20(&local_30);
    pfVar14 = (float *)FUN_0040b6c0(local_100,&local_70);
    local_6c = pfVar14[1];
    local_70 = *pfVar14;
    local_68 = pfVar14[2];
    fVar1 = ((local_70 * local_48 + local_68 * local_40 + local_6c * local_44) -
            (local_34 * local_40 + local_38 * local_44 + local_3c * local_48) * local_14) -
            (local_4c * local_40 + local_50 * local_44 + local_54 * local_48) * local_10;
    if (local_8 != 0) {
      fVar1 = local_48 * local_64 + local_44 * local_60 + local_40 * local_5c + fVar1;
    }
    fVar1 = fVar1 / (local_40 * local_40 + local_44 * local_44 + local_48 * local_48);
    *param_9 = fVar1 * *pfVar13 +
               *pfVar16 * *param_3 +
               *(float *)(iVar9 + 0x1c) * local_14 + *(float *)(iVar9 + 0x28) * local_10 + *local_58
    ;
    param_9[1] = *pfVar16 * param_3[1] +
                 *(float *)(iVar9 + 0x14) * fVar1 +
                 *(float *)(iVar9 + 0x20) * local_14 + *(float *)(iVar9 + 0x2c) * local_10 +
                 local_58[1];
    param_9[2] = *pfVar16 * param_3[2] +
                 fVar1 * *(float *)(iVar9 + 0x18) +
                 local_10 * *(float *)(iVar9 + 0x30) + *(float *)(iVar9 + 0x24) * local_14 +
                 local_58[2];
    break;
  case 8:
    if (local_dc <= 0.0) {
      if (local_dc < 0.0 == NAN(local_dc)) {
        local_18 = 0.0;
      }
      else {
        local_18 = (float)-(int)param_2 * *local_c;
      }
    }
    else {
      local_18 = (float)(int)param_2 * *local_c;
    }
    if (local_f4 <= 0.0) {
      local_10 = fVar5;
      if (local_f4 < 0.0 != NAN(local_f4)) goto LAB_00442b51;
    }
    else {
      param_2 = (float *)-(int)param_2;
LAB_00442b51:
      local_10 = (float)(int)param_2 * local_c[2];
    }
    local_28 = *pfVar16;
    local_30 = local_24 * local_28;
    local_2c = local_20 * local_28;
    local_28 = local_28 * local_1c;
    FUN_0041fa20(&local_30);
    pfVar14 = (float *)FUN_0040b6c0(local_100,&local_88);
    local_88 = *pfVar14;
    local_84 = pfVar14[1];
    local_80 = pfVar14[2];
    fVar1 = ((local_88 * local_94 + local_84 * local_90 + local_80 * local_8c) -
            (local_b8 * local_94 + local_b4 * local_90 + local_b0 * local_8c) * local_18) -
            (local_c4 * local_94 + local_c0 * local_90 + local_bc * local_8c) * local_10;
    if (local_8 != 0) {
      fVar1 = fVar1 - (local_90 * local_60 + local_8c * local_5c + local_94 * local_64);
    }
    fVar1 = fVar1 / (local_94 * local_94 + local_90 * local_90 + local_8c * local_8c);
    fVar2 = *(float *)(iVar9 + 0x1c) * fVar1 + *(float *)(iVar9 + 0x28) * local_10;
    fVar3 = *pfVar13 * local_18;
    goto LAB_00442c6c;
  case 9:
    if (local_d8 <= 0.0) {
      if (local_d8 < 0.0 == NAN(local_d8)) {
        local_18 = 0.0;
      }
      else {
        local_18 = (float)-(int)param_2 * *local_c;
      }
    }
    else {
      local_18 = (float)(int)param_2 * *local_c;
    }
    if (local_f0 <= 0.0) {
      local_10 = fVar5;
      if (local_f0 < 0.0 != NAN(local_f0)) goto LAB_00442d2e;
    }
    else {
      param_2 = (float *)-(int)param_2;
LAB_00442d2e:
      local_10 = (float)(int)param_2 * local_c[2];
    }
    local_8c = *pfVar16;
    local_94 = local_24 * local_8c;
    local_90 = local_20 * local_8c;
    local_8c = local_8c * local_1c;
    FUN_0041fa20(&local_94);
    pfVar14 = (float *)FUN_0040b6c0(local_100,&local_7c);
    local_7c = *pfVar14;
    local_78 = pfVar14[1];
    local_74 = pfVar14[2];
    fVar1 = ((local_78 * local_2c + local_74 * local_28 + local_7c * local_30) -
            (local_d0 * local_30 + local_cc * local_2c + local_c8 * local_28) * local_18) -
            (local_3c * local_30 + local_38 * local_2c + local_34 * local_28) * local_10;
    if (local_8 != 0) {
      fVar1 = local_30 * local_64 + local_2c * local_60 + local_28 * local_5c + fVar1;
    }
    fVar1 = fVar1 / (local_30 * local_30 + local_2c * local_2c + local_28 * local_28);
    fVar2 = *(float *)(iVar9 + 0x1c) * fVar1 + *(float *)(iVar9 + 0x28) * local_10;
    fVar3 = local_18 * *pfVar13;
LAB_00442c6c:
    *param_9 = *pfVar16 * *param_3 + fVar3 + fVar2 + *local_58;
    param_9[1] = *pfVar16 * param_3[1] +
                 *(float *)(iVar9 + 0x14) * local_18 +
                 *(float *)(iVar9 + 0x20) * fVar1 + *(float *)(iVar9 + 0x2c) * local_10 +
                 local_58[1];
    param_9[2] = *pfVar16 * param_3[2] +
                 local_18 * *(float *)(iVar9 + 0x18) +
                 *(float *)(iVar9 + 0x30) * local_10 + *(float *)(iVar9 + 0x24) * fVar1 +
                 local_58[2];
    break;
  case 10:
    pfVar14 = (float *)FUN_0040b610(local_100,&local_88);
    local_70 = *pfVar14;
    local_6c = pfVar14[1];
    local_68 = pfVar14[2];
    pfVar14 = (float *)FUN_0040b6c0(local_134,&local_70);
    local_48 = *pfVar14;
    local_44 = pfVar14[1];
    local_40 = pfVar14[2];
    pfVar14 = (float *)FUN_0040b6c0(local_128,&local_70);
    local_3c = *pfVar14;
    local_38 = pfVar14[1];
    local_34 = pfVar14[2];
    pfVar14 = (float *)FUN_0040b6c0(local_140,&local_70);
    local_10 = 0.0;
    local_54 = *pfVar14;
    local_50 = pfVar14[1];
    local_4c = pfVar14[2];
    if (local_d4 <= 0.0) {
      if (local_d4 < 0.0 == NAN(local_d4)) {
        local_18 = 0.0;
      }
      else {
        local_18 = (float)-(int)param_2 * *local_c;
      }
    }
    else {
      local_18 = (float)(int)param_2 * *local_c;
    }
    if (local_ec <= 0.0) {
      if (local_ec < 0.0 != NAN(local_ec)) {
        local_10 = (float)(int)param_2 * local_c[2];
      }
    }
    else {
      local_10 = (float)-(int)param_2 * local_c[2];
    }
    local_28 = *pfVar16;
    local_30 = local_24 * local_28;
    local_2c = local_20 * local_28;
    local_28 = local_28 * local_1c;
    FUN_0041fa20(&local_30);
    pfVar14 = (float *)FUN_0040b6c0(local_11c,&local_70);
    local_6c = pfVar14[1];
    local_70 = *pfVar14;
    local_68 = pfVar14[2];
    fVar1 = ((local_70 * local_3c + local_68 * local_34 + local_6c * local_38) -
            (local_40 * local_34 + local_44 * local_38 + local_48 * local_3c) * local_18) -
            (local_4c * local_34 + local_50 * local_38 + local_54 * local_3c) * local_10;
    if (local_8 != 0) {
      fVar1 = local_3c * local_64 + local_38 * local_60 + local_34 * local_5c + fVar1;
    }
    fVar1 = fVar1 / (local_34 * local_34 + local_38 * local_38 + local_3c * local_3c);
    *param_9 = *pfVar16 * *param_3 +
               *pfVar13 * local_18 +
               *(float *)(iVar9 + 0x1c) * fVar1 + *(float *)(iVar9 + 0x28) * local_10 + *local_58;
    param_9[1] = *pfVar16 * param_3[1] +
                 *(float *)(iVar9 + 0x14) * local_18 +
                 *(float *)(iVar9 + 0x20) * fVar1 + *(float *)(iVar9 + 0x2c) * local_10 +
                 local_58[1];
    param_9[2] = *pfVar16 * param_3[2] +
                 fVar1 * *(float *)(iVar9 + 0x24) + *(float *)(iVar9 + 0x30) * local_10 +
                 *(float *)(iVar9 + 0x18) * local_18 + local_58[2];
    break;
  case 0xb:
    if (local_e8 <= 0.0) {
      if (local_e8 < 0.0 == NAN(local_e8)) {
        local_18 = 0.0;
      }
      else {
        local_18 = (float)(int)param_2 * *local_c;
      }
    }
    else {
      local_18 = (float)-(int)param_2 * *local_c;
    }
    if (local_f4 <= 0.0) {
      local_14 = fVar5;
      if (local_f4 < 0.0 != NAN(local_f4)) {
        param_2 = (float *)-(int)param_2;
        goto LAB_004430fd;
      }
    }
    else {
LAB_004430fd:
      local_14 = (float)(int)param_2 * local_c[1];
    }
    local_28 = *pfVar16;
    local_30 = local_24 * local_28;
    local_2c = local_20 * local_28;
    local_28 = local_28 * local_1c;
    FUN_0041fa20(&local_30);
    pfVar14 = (float *)FUN_0040b6c0(local_100,&local_88);
    local_88 = *pfVar14;
    local_84 = pfVar14[1];
    local_80 = pfVar14[2];
    fVar5 = ((local_84 * local_c0 + local_80 * local_bc + local_88 * local_c4) -
            (local_b8 * local_c4 + local_b4 * local_c0 + local_b0 * local_bc) * local_18) -
            (local_c4 * local_94 + local_c0 * local_90 + local_bc * local_8c) * local_14;
    if (local_8 != 0) {
      fVar5 = fVar5 - (local_c4 * local_64 + local_c0 * local_60 + local_bc * local_5c);
    }
    fVar5 = fVar5 / (local_c4 * local_c4 + local_c0 * local_c0 + local_bc * local_bc);
    fVar3 = *pfVar16 * *param_3 +
            *(float *)(iVar9 + 0x1c) * local_14 + *(float *)(iVar9 + 0x28) * fVar5;
    fVar4 = local_18 * *pfVar13;
    fVar1 = local_18;
    fVar2 = local_14;
    goto LAB_00443599;
  case 0xc:
    if (local_e4 <= 0.0) {
      if (local_e4 < 0.0 == NAN(local_e4)) {
        local_18 = 0.0;
      }
      else {
        local_18 = (float)(int)param_2 * *local_c;
      }
    }
    else {
      local_18 = (float)-(int)param_2 * *local_c;
    }
    if (local_f0 <= 0.0) {
      local_14 = fVar5;
      if (local_f0 < 0.0 != NAN(local_f0)) {
        param_2 = (float *)-(int)param_2;
        goto LAB_00443288;
      }
    }
    else {
LAB_00443288:
      local_14 = (float)(int)param_2 * local_c[1];
    }
    local_8c = *pfVar16;
    local_94 = local_24 * local_8c;
    local_90 = local_20 * local_8c;
    local_8c = local_8c * local_1c;
    FUN_0041fa20(&local_94);
    pfVar14 = (float *)FUN_0040b6c0(local_100,&local_7c);
    local_7c = *pfVar14;
    local_78 = pfVar14[1];
    local_74 = pfVar14[2];
    fVar5 = ((local_78 * local_38 + local_74 * local_34 + local_7c * local_3c) -
            (local_d0 * local_3c + local_cc * local_38 + local_c8 * local_34) * local_18) -
            (local_3c * local_30 + local_38 * local_2c + local_34 * local_28) * local_14;
    if (local_8 != 0) {
      fVar5 = fVar5 + local_3c * local_64 + local_38 * local_60 + local_34 * local_5c;
    }
    fVar5 = fVar5 / (local_3c * local_3c + local_38 * local_38 + local_34 * local_34);
    fVar4 = *(float *)(iVar9 + 0x1c) * local_14 + *(float *)(iVar9 + 0x28) * fVar5;
    fVar3 = *pfVar13 * local_18;
    fVar2 = local_14;
    fVar1 = local_18;
    goto LAB_00443590;
  case 0xd:
    pfVar14 = (float *)FUN_0040b610(local_100,&local_88);
    local_70 = *pfVar14;
    local_6c = pfVar14[1];
    local_68 = pfVar14[2];
    pfVar14 = (float *)FUN_0040b6c0(local_134,&local_70);
    local_48 = *pfVar14;
    local_44 = pfVar14[1];
    local_40 = pfVar14[2];
    pfVar14 = (float *)FUN_0040b6c0(local_128,&local_70);
    local_3c = *pfVar14;
    local_38 = pfVar14[1];
    local_34 = pfVar14[2];
    pfVar14 = (float *)FUN_0040b6c0(local_140,&local_70);
    local_14 = 0.0;
    local_54 = *pfVar14;
    local_50 = pfVar14[1];
    local_4c = pfVar14[2];
    if (local_e0 <= 0.0) {
      if (local_e0 < 0.0 == NAN(local_e0)) {
        local_18 = 0.0;
      }
      else {
        local_18 = (float)(int)param_2 * *local_c;
      }
    }
    else {
      local_18 = (float)-(int)param_2 * *local_c;
    }
    if (local_ec <= 0.0) {
      if (local_ec < 0.0 != NAN(local_ec)) {
        local_14 = (float)-(int)param_2 * local_c[1];
      }
    }
    else {
      local_14 = (float)(int)param_2 * local_c[1];
    }
    local_28 = *pfVar16;
    local_30 = local_24 * local_28;
    local_2c = local_20 * local_28;
    local_28 = local_28 * local_1c;
    FUN_0041fa20(&local_30);
    pfVar14 = (float *)FUN_0040b6c0(local_11c,&local_70);
    local_6c = pfVar14[1];
    local_70 = *pfVar14;
    local_68 = pfVar14[2];
    fVar3 = local_4c * local_4c + local_50 * local_50 + local_54 * local_54;
    fVar5 = ((local_70 * local_54 + local_68 * local_4c + local_6c * local_50) -
            (local_40 * local_4c + local_44 * local_50 + local_48 * local_54) * local_18) -
            (local_4c * local_34 + local_50 * local_38 + local_54 * local_3c) * local_14;
    fVar1 = local_18;
    fVar2 = local_14;
    if (local_8 == 0) {
      fVar5 = fVar5 / fVar3;
    }
    else {
      fVar5 = (fVar5 + local_54 * local_64 + local_50 * local_60 + local_4c * local_5c) / fVar3;
    }
LAB_00443580:
    fVar4 = *(float *)(iVar9 + 0x1c) * fVar2 + *(float *)(iVar9 + 0x28) * fVar5;
    fVar3 = fVar1 * *pfVar13;
LAB_00443590:
    fVar3 = fVar3 + fVar4;
    fVar4 = *pfVar16 * *param_3;
LAB_00443599:
    *param_9 = fVar4 + fVar3 + *local_58;
    param_9[1] = *pfVar16 * param_3[1] +
                 *(float *)(iVar9 + 0x14) * fVar1 +
                 *(float *)(iVar9 + 0x20) * fVar2 + *(float *)(iVar9 + 0x2c) * fVar5 + local_58[1];
    param_9[2] = *pfVar16 * param_3[2] +
                 fVar5 * *(float *)(iVar9 + 0x30) + *(float *)(iVar9 + 0x24) * fVar2 +
                 *(float *)(iVar9 + 0x18) * fVar1 + local_58[2];
  }
  if (param_10 != '\0') {
    *param_12 = local_64;
    param_12[1] = local_60;
    param_12[2] = local_5c;
    FUN_0040b670();
    fVar1 = param_12[1];
    fVar2 = param_12[2];
    *param_11 = -*param_12;
    param_11[1] = -fVar1;
    param_11[2] = -fVar2;
  }
  return 1;
}



// --- FUN_00443680 @ 00443680 (88 bytes) ---

undefined4 * FUN_00443680(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_004d95b0(0x40);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)
             FUN_0043e680(&DAT_00d38360,&DAT_00d6f920,&DAT_00d3833c,&DAT_00d38348,&DAT_00d38354);
    (**(code **)*puVar2)(param_1);
    return puVar2;
  }
  (*(code *)*puRam00000000)(param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004436e0 @ 004436e0 (36 bytes) ---

undefined4 * __thiscall FUN_004436e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c49de4;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x40);
  }
  return param_1;
}



// --- FUN_00443750 @ 00443750 (359 bytes) ---

undefined4 FUN_00443750(float param_1,int param_2,float *param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 in_EAX;
  float10 fVar6;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  iVar5 = param_4;
  fVar1 = *(float *)(param_4 + 4) - *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_4 + 8) - *(float *)(param_2 + 8);
  fVar4 = *(float *)(param_4 + 0xc) - *(float *)(param_2 + 0xc);
  fVar2 = ABS(*(float *)(param_2 + 0x10) * fVar1 +
              *(float *)(param_2 + 0x18) * fVar4 + *(float *)(param_2 + 0x14) * fVar3);
  if ((fVar2 < *(float *)(param_2 + 0x34) != (fVar2 == *(float *)(param_2 + 0x34))) &&
     (fVar2 = ABS(*(float *)(param_2 + 0x1c) * fVar1 +
                  *(float *)(param_2 + 0x24) * fVar4 + *(float *)(param_2 + 0x20) * fVar3),
     fVar2 < *(float *)(param_2 + 0x38) != (fVar2 == *(float *)(param_2 + 0x38)))) {
    fVar2 = ABS(fVar4 * *(float *)(param_2 + 0x30) + *(float *)(param_2 + 0x2c) * fVar3 +
                *(float *)(param_2 + 0x28) * fVar1);
    fVar1 = *(float *)(param_2 + 0x3c);
    if (fVar2 < fVar1 != (fVar2 == fVar1)) {
      return CONCAT31((int3)(CONCAT22((short)((uint)in_EAX >> 0x10),
                                      (ushort)(fVar2 < fVar1) << 8 |
                                      (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                                      (ushort)(fVar2 == fVar1) << 0xe) >> 8),1);
    }
  }
  local_24 = *param_5 - *param_3;
  local_20 = param_5[1] - param_3[1];
  local_1c = param_5[2] - param_3[2];
  if ((((NAN(DAT_00d6f920) || NAN(local_24)) == (DAT_00d6f920 == local_24)) ||
      ((NAN(DAT_00d6f924) || NAN(local_20)) == (DAT_00d6f924 == local_20))) ||
     ((NAN(DAT_00d6f928) || NAN(local_1c)) == (DAT_00d6f928 == local_1c))) {
    local_30 = *(undefined4 *)(param_4 + 4);
    local_2c = *(undefined4 *)(param_4 + 8);
    local_24 = local_24 * param_1;
    local_28 = *(undefined4 *)(param_4 + 0xc);
    local_20 = local_20 * param_1;
    local_1c = local_1c * param_1;
    local_18 = local_24;
    local_14 = local_20;
    local_10 = local_1c;
    fVar6 = (float10)FUN_0044d6a0(&local_30,param_2 + 4,local_c,local_8,&param_4,&param_2);
  }
  else {
    fVar6 = (float10)FUN_0044ccd0((undefined4 *)(param_4 + 4),param_2 + 4,local_8,&param_4,&param_2)
    ;
  }
  if ((float10)*(float *)(iVar5 + 0x10) * (float10)*(float *)(iVar5 + 0x10) < fVar6) {
    return 0;
  }
  return 1;
}



// --- FUN_004438c0 @ 004438c0 (922 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004438c0(undefined4 param_1,int param_2,float *param_3,int param_4,float *param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  char cVar13;
  undefined1 local_3c [4];
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_00446640(0x3f800000,&DAT_00d6f920);
  local_2c = _DAT_00c48178;
  local_38 = *param_7;
  local_34 = param_7[1];
  local_30 = param_7[2];
  cVar13 = FUN_00443750(param_1,param_2,param_3,local_3c,&DAT_00d6f920);
  if (cVar13 == '\0') {
    fVar1 = *param_6;
    local_28 = *param_3 * fVar1 + *(float *)(param_2 + 4);
    fVar8 = *(float *)(param_2 + 8) + param_3[1] * fVar1;
    local_20 = *(float *)(param_2 + 0xc) + param_3[2] * fVar1;
    fVar4 = *param_7 - local_28;
    fVar5 = param_7[1] - fVar8;
    fVar3 = param_7[2] - local_20;
    fVar1 = *(float *)(param_2 + 0x10) * fVar4 +
            *(float *)(param_2 + 0x14) * fVar5 + *(float *)(param_2 + 0x18) * fVar3;
    fVar2 = fVar4 * *(float *)(param_2 + 0x1c) +
            *(float *)(param_2 + 0x20) * fVar5 + *(float *)(param_2 + 0x24) * fVar3;
    fVar3 = *(float *)(param_2 + 0x30) * fVar3 + *(float *)(param_2 + 0x2c) * fVar5 +
            *(float *)(param_2 + 0x28) * fVar4;
    fVar4 = *(float *)(param_2 + 0x34) * _DAT_00c49f24;
    if (fVar4 < fVar1 == (NAN(fVar4) || NAN(fVar1))) {
      if (fVar1 < -fVar4) {
        fVar1 = -*(float *)(param_2 + 0x34);
      }
    }
    else {
      fVar1 = *(float *)(param_2 + 0x34);
    }
    fVar4 = *(float *)(param_2 + 0x38) * _DAT_00c49f24;
    if (fVar4 < fVar2 == (NAN(fVar4) || NAN(fVar2))) {
      if (fVar2 < -fVar4) {
        fVar2 = -*(float *)(param_2 + 0x38);
      }
    }
    else {
      fVar2 = *(float *)(param_2 + 0x38);
    }
    fVar4 = *(float *)(param_2 + 0x3c) * _DAT_00c49f24;
    if (fVar3 <= fVar4) {
      if (fVar3 < -fVar4) {
        fVar3 = -*(float *)(param_2 + 0x3c);
      }
    }
    else {
      fVar3 = *(float *)(param_2 + 0x3c);
    }
    fVar4 = *(float *)(param_2 + 0x2c);
    fVar5 = *(float *)(param_2 + 0x30);
    fVar6 = *(float *)(param_2 + 0x20);
    fVar7 = *(float *)(param_2 + 0x24);
    local_1c = *(float *)(param_2 + 0x10) * fVar1;
    local_18 = *(float *)(param_2 + 0x14) * fVar1;
    local_28 = local_1c + local_28;
    local_20 = *(float *)(param_2 + 0x18) * fVar1 + local_20;
    local_10 = local_28 + *(float *)(param_2 + 0x1c) * fVar2 + *(float *)(param_2 + 0x28) * fVar3;
    *param_7 = local_10;
    local_c = fVar4 * fVar3 + fVar6 * fVar2 + local_18 + fVar8;
    param_7[1] = local_c;
    local_8 = fVar5 * fVar3 + local_20 + fVar7 * fVar2;
    param_7[2] = local_8;
  }
  cVar13 = FUN_00443750(param_1,param_4,param_5,local_3c,&DAT_00d6f920);
  if (cVar13 == '\0') {
    fVar1 = *param_6;
    fVar6 = *param_5 * fVar1 + *(float *)(param_4 + 4);
    fVar7 = *(float *)(param_4 + 8) + param_5[1] * fVar1;
    fVar4 = *(float *)(param_4 + 0xc) + param_5[2] * fVar1;
    fVar5 = *param_7 - fVar6;
    fVar8 = param_7[1] - fVar7;
    fVar3 = param_7[2] - fVar4;
    fVar1 = fVar5 * *(float *)(param_4 + 0x10) +
            *(float *)(param_4 + 0x14) * fVar8 + *(float *)(param_4 + 0x18) * fVar3;
    fVar2 = *(float *)(param_4 + 0x1c) * fVar5 +
            *(float *)(param_4 + 0x20) * fVar8 + *(float *)(param_4 + 0x24) * fVar3;
    fVar3 = *(float *)(param_4 + 0x30) * fVar3 + *(float *)(param_4 + 0x2c) * fVar8 +
            *(float *)(param_4 + 0x28) * fVar5;
    fVar8 = *(float *)(param_4 + 0x34) * _DAT_00c49f24;
    if (fVar1 <= fVar8) {
      if (fVar1 < -fVar8) {
        fVar1 = -*(float *)(param_4 + 0x34);
      }
    }
    else {
      fVar1 = *(float *)(param_4 + 0x34);
    }
    fVar8 = *(float *)(param_4 + 0x38) * _DAT_00c49f24;
    if (fVar8 < fVar2 == (NAN(fVar8) || NAN(fVar2))) {
      if (fVar2 < -fVar8) {
        fVar2 = -*(float *)(param_4 + 0x38);
      }
    }
    else {
      fVar2 = *(float *)(param_4 + 0x38);
    }
    fVar8 = *(float *)(param_4 + 0x3c) * _DAT_00c49f24;
    if (fVar3 <= fVar8) {
      if (fVar3 < -fVar8) {
        fVar3 = -*(float *)(param_4 + 0x3c);
      }
    }
    else {
      fVar3 = *(float *)(param_4 + 0x3c);
    }
    fVar8 = *(float *)(param_4 + 0x2c);
    fVar5 = *(float *)(param_4 + 0x30);
    fVar9 = *(float *)(param_4 + 0x20);
    fVar10 = *(float *)(param_4 + 0x24);
    fVar11 = *(float *)(param_4 + 0x14);
    fVar12 = *(float *)(param_4 + 0x18);
    *param_7 = *(float *)(param_4 + 0x10) * fVar1 + fVar6 + *(float *)(param_4 + 0x1c) * fVar2 +
               fVar3 * *(float *)(param_4 + 0x28);
    param_7[1] = fVar8 * fVar3 + fVar9 * fVar2 + fVar11 * fVar1 + fVar7;
    param_7[2] = fVar12 * fVar1 + fVar4 + fVar10 * fVar2 + fVar5 * fVar3;
  }
  return;
}



// --- FUN_00443c90 @ 00443c90 (4484 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00443c90(float param_1,int param_2,float *param_3,uint param_4,float *param_5,float *param_6,
            undefined4 param_7,char param_8,float *param_9,undefined4 *param_10)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined4 uVar10;
  undefined4 *puVar11;
  ushort uVar14;
  undefined1 local_9c [12];
  float *local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float *local_2c;
  float *local_28;
  float *local_24;
  float *local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar9 = param_4;
  local_68 = *param_5 - *param_3;
  pfVar1 = (float *)(param_2 + 0x10);
  local_20 = (float *)(param_4 + 0x10);
  local_28 = (float *)(param_4 + 0x1c);
  local_64 = param_5[1] - param_3[1];
  local_2c = (float *)(param_2 + 4);
  local_60 = param_5[2] - param_3[2];
  local_90 = (float *)(param_4 + 4);
  local_5c = *local_90 - *local_2c;
  local_58 = *(float *)(param_4 + 8) - *(float *)(param_2 + 8);
  local_54 = *(float *)(param_4 + 0xc) - *(float *)(param_2 + 0xc);
  param_4 = 0;
  fVar2 = local_68 * param_1 + local_5c;
  fVar5 = local_64 * param_1 + local_58;
  fVar4 = param_1 * local_60 + local_54;
  *param_6 = 0.0;
  local_50 = *(float *)(iVar9 + 0x14) * *(float *)(param_2 + 0x14) +
             *local_20 * *pfVar1 + *(float *)(iVar9 + 0x18) * *(float *)(param_2 + 0x18);
  local_24 = (float *)(iVar9 + 0x28);
  local_4c = *local_28 * *pfVar1 +
             *(float *)(iVar9 + 0x24) * *(float *)(param_2 + 0x18) +
             *(float *)(iVar9 + 0x20) * *(float *)(param_2 + 0x14);
  local_48 = *pfVar1 * *local_24 +
             *(float *)(iVar9 + 0x30) * *(float *)(param_2 + 0x18) +
             *(float *)(iVar9 + 0x2c) * *(float *)(param_2 + 0x14);
  local_1c = *pfVar1 * local_5c +
             local_58 * *(float *)(param_2 + 0x14) + local_54 * *(float *)(param_2 + 0x18);
  local_10 = fVar5 * *(float *)(param_2 + 0x14) +
             *pfVar1 * fVar2 + fVar4 * *(float *)(param_2 + 0x18);
  local_8c = ABS(local_50);
  local_88 = ABS(local_4c);
  local_84 = ABS(local_48);
  fVar3 = local_84 * *(float *)(iVar9 + 0x3c) +
          *(float *)(iVar9 + 0x38) * local_88 + *(float *)(iVar9 + 0x34) * local_8c +
          *(float *)(param_2 + 0x34);
  uVar12 = (undefined2)((uint)local_24 >> 0x10);
  if (local_1c <= fVar3) {
    fVar6 = -fVar3;
    if (local_1c < fVar6) {
      if (local_10 < fVar6 != (NAN(local_10) || NAN(fVar6))) {
        return CONCAT22(uVar12,(ushort)(local_10 < fVar6) << 8 |
                               (ushort)(NAN(local_10) || NAN(fVar6)) << 10 |
                               (ushort)(local_10 == fVar6) << 0xe);
      }
      fVar3 = -(((fVar3 + local_1c) * param_1) / (local_10 - local_1c));
      if (_DAT_00c49f20 < fVar3 != (NAN(_DAT_00c49f20) || NAN(fVar3))) {
        *param_6 = fVar3;
        param_4 = 1;
      }
    }
  }
  else {
    if (local_10 >= fVar3 && (local_10 == fVar3) == 0) {
      return CONCAT22(uVar12,(ushort)(local_10 < fVar3) << 8 |
                             (ushort)(NAN(local_10) || NAN(fVar3)) << 10 |
                             (ushort)(local_10 == fVar3) << 0xe);
    }
    fVar3 = ((fVar3 - local_1c) * param_1) / (local_10 - local_1c);
    if (_DAT_00c49f20 < fVar3 != (NAN(_DAT_00c49f20) || NAN(fVar3))) {
      *param_6 = fVar3;
      param_4 = 1;
    }
  }
  pfVar1 = (float *)(param_2 + 0x1c);
  local_44 = *local_20 * *pfVar1 +
             *(float *)(param_2 + 0x24) * *(float *)(iVar9 + 0x18) +
             *(float *)(param_2 + 0x20) * *(float *)(iVar9 + 0x14);
  local_40 = *local_28 * *pfVar1 +
             *(float *)(iVar9 + 0x20) * *(float *)(param_2 + 0x20) +
             *(float *)(iVar9 + 0x24) * *(float *)(param_2 + 0x24);
  local_3c = *local_24 * *pfVar1 +
             *(float *)(iVar9 + 0x2c) * *(float *)(param_2 + 0x20) +
             *(float *)(iVar9 + 0x30) * *(float *)(param_2 + 0x24);
  local_18 = local_5c * *pfVar1 +
             *(float *)(param_2 + 0x20) * local_58 + *(float *)(param_2 + 0x24) * local_54;
  local_c = fVar2 * *pfVar1 +
            *(float *)(param_2 + 0x20) * fVar5 + *(float *)(param_2 + 0x24) * fVar4;
  local_80 = ABS(local_44);
  local_7c = ABS(local_40);
  local_78 = ABS(local_3c);
  fVar3 = local_78 * *(float *)(iVar9 + 0x3c) +
          local_7c * *(float *)(iVar9 + 0x38) + *(float *)(iVar9 + 0x34) * local_80 +
          *(float *)(param_2 + 0x38);
  uVar13 = (undefined2)((uint)pfVar1 >> 0x10);
  if (local_18 <= fVar3) {
    fVar6 = -fVar3;
    if (local_18 < fVar6) {
      if (fVar6 >= local_c && (fVar6 == local_c) == 0) {
        return CONCAT22(uVar13,(ushort)(fVar6 < local_c) << 8 |
                               (ushort)(NAN(fVar6) || NAN(local_c)) << 10 |
                               (ushort)(fVar6 == local_c) << 0xe);
      }
      fVar3 = -(((local_18 + fVar3) * param_1) / (local_c - local_18));
      if (*param_6 + _DAT_00c49f20 < fVar3 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar3))) {
        *param_6 = fVar3;
        param_4 = 2;
      }
    }
  }
  else {
    if (local_c >= fVar3 && (local_c == fVar3) == 0) {
      return CONCAT22(uVar13,(ushort)(local_c < fVar3) << 8 |
                             (ushort)(NAN(local_c) || NAN(fVar3)) << 10 |
                             (ushort)(local_c == fVar3) << 0xe);
    }
    fVar3 = ((fVar3 - local_18) * param_1) / (local_c - local_18);
    if (*param_6 + _DAT_00c49f20 < fVar3 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar3))) {
      *param_6 = fVar3;
      param_4 = 2;
    }
  }
  pfVar1 = (float *)(param_2 + 0x28);
  local_38 = *pfVar1 * *local_20 +
             *(float *)(param_2 + 0x30) * *(float *)(iVar9 + 0x18) +
             *(float *)(param_2 + 0x2c) * *(float *)(iVar9 + 0x14);
  local_34 = *local_28 * *pfVar1 +
             *(float *)(iVar9 + 0x20) * *(float *)(param_2 + 0x2c) +
             *(float *)(iVar9 + 0x24) * *(float *)(param_2 + 0x30);
  local_30 = *local_24 * *pfVar1 +
             *(float *)(iVar9 + 0x2c) * *(float *)(param_2 + 0x2c) +
             *(float *)(iVar9 + 0x30) * *(float *)(param_2 + 0x30);
  local_14 = *pfVar1 * local_5c +
             *(float *)(param_2 + 0x30) * local_54 + *(float *)(param_2 + 0x2c) * local_58;
  local_8 = *pfVar1 * fVar2 +
            *(float *)(param_2 + 0x2c) * fVar5 + *(float *)(param_2 + 0x30) * fVar4;
  local_74 = ABS(local_38);
  local_70 = ABS(local_34);
  local_6c = ABS(local_30);
  fVar3 = local_6c * *(float *)(iVar9 + 0x3c) +
          local_70 * *(float *)(iVar9 + 0x38) + *(float *)(iVar9 + 0x34) * local_74 +
          *(float *)(param_2 + 0x3c);
  if (fVar3 < local_14 == (NAN(fVar3) || NAN(local_14))) {
    fVar6 = -fVar3;
    if (local_14 < fVar6) {
      uVar14 = (ushort)(local_8 < fVar6) << 8 | (ushort)(NAN(local_8) || NAN(fVar6)) << 10 |
               (ushort)(local_8 == fVar6) << 0xe;
      if (local_8 < fVar6 != (NAN(local_8) || NAN(fVar6))) goto LAB_00444115;
      fVar3 = -(((local_14 + fVar3) * param_1) / (local_8 - local_14));
      if (*param_6 + _DAT_00c49f20 < fVar3 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar3))) {
        *param_6 = fVar3;
        param_4 = 3;
      }
    }
  }
  else {
    uVar14 = (ushort)(local_8 < fVar3) << 8 | (ushort)(NAN(local_8) || NAN(fVar3)) << 10 |
             (ushort)(local_8 == fVar3) << 0xe;
    if (local_8 >= fVar3 && (local_8 == fVar3) == 0) {
LAB_00444115:
      return CONCAT22((short)((uint)pfVar1 >> 0x10),uVar14);
    }
    fVar3 = ((fVar3 - local_14) * param_1) / (local_8 - local_14);
    if (*param_6 + _DAT_00c49f20 < fVar3 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar3))) {
      *param_6 = fVar3;
      param_4 = 3;
    }
  }
  fVar6 = local_54 * *(float *)(iVar9 + 0x18) +
          local_58 * *(float *)(iVar9 + 0x14) + *local_20 * local_5c;
  fVar3 = fVar4 * *(float *)(iVar9 + 0x18) + fVar5 * *(float *)(iVar9 + 0x14) + *local_20 * fVar2;
  fVar8 = local_8c * *(float *)(param_2 + 0x34) +
          local_74 * *(float *)(param_2 + 0x3c) + *(float *)(param_2 + 0x38) * local_80 +
          *(float *)(iVar9 + 0x34);
  uVar13 = (undefined2)((uint)local_20 >> 0x10);
  if (fVar8 < fVar6 == (NAN(fVar8) || NAN(fVar6))) {
    fVar7 = -fVar8;
    if (fVar6 < fVar7) {
      if (fVar7 >= fVar3 && (fVar7 == fVar3) == 0) {
        return CONCAT22(uVar13,(ushort)(fVar7 < fVar3) << 8 |
                               (ushort)(NAN(fVar7) || NAN(fVar3)) << 10 |
                               (ushort)(fVar7 == fVar3) << 0xe);
      }
      fVar3 = -(((fVar6 + fVar8) * param_1) / (fVar3 - fVar6));
      if (*param_6 + _DAT_00c49f20 < fVar3 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar3))) {
        *param_6 = fVar3;
        param_4 = 4;
      }
    }
  }
  else {
    if (fVar8 < fVar3 != (NAN(fVar8) || NAN(fVar3))) {
      return CONCAT22(uVar13,(ushort)(fVar8 < fVar3) << 8 | (ushort)(NAN(fVar8) || NAN(fVar3)) << 10
                             | (ushort)(fVar8 == fVar3) << 0xe);
    }
    fVar3 = ((fVar8 - fVar6) * param_1) / (fVar3 - fVar6);
    if (*param_6 + _DAT_00c49f20 < fVar3 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar3))) {
      param_4 = 4;
      *param_6 = fVar3;
    }
  }
  fVar6 = local_5c * *local_28 +
          *(float *)(iVar9 + 0x20) * local_58 + *(float *)(iVar9 + 0x24) * local_54;
  fVar3 = fVar2 * *local_28 + *(float *)(iVar9 + 0x20) * fVar5 + *(float *)(iVar9 + 0x24) * fVar4;
  fVar8 = local_88 * *(float *)(param_2 + 0x34) +
          local_70 * *(float *)(param_2 + 0x3c) + *(float *)(param_2 + 0x38) * local_7c +
          *(float *)(iVar9 + 0x38);
  uVar13 = (undefined2)((uint)local_28 >> 0x10);
  if (fVar8 < fVar6 == (NAN(fVar8) || NAN(fVar6))) {
    fVar7 = -fVar8;
    if (fVar6 < fVar7) {
      if (fVar7 >= fVar3 && (fVar7 == fVar3) == 0) {
        return CONCAT22(uVar13,(ushort)(fVar7 < fVar3) << 8 |
                               (ushort)(NAN(fVar7) || NAN(fVar3)) << 10 |
                               (ushort)(fVar7 == fVar3) << 0xe);
      }
      fVar3 = -(((fVar6 + fVar8) * param_1) / (fVar3 - fVar6));
      if (*param_6 + _DAT_00c49f20 < fVar3 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar3))) {
        *param_6 = fVar3;
        param_4 = 5;
      }
    }
  }
  else {
    if (fVar8 < fVar3 != (NAN(fVar8) || NAN(fVar3))) {
      return CONCAT22(uVar13,(ushort)(fVar8 < fVar3) << 8 | (ushort)(NAN(fVar8) || NAN(fVar3)) << 10
                             | (ushort)(fVar8 == fVar3) << 0xe);
    }
    fVar3 = ((fVar8 - fVar6) * param_1) / (fVar3 - fVar6);
    if (*param_6 + _DAT_00c49f20 < fVar3 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar3))) {
      *param_6 = fVar3;
      param_4 = 5;
    }
  }
  fVar3 = *local_24 * local_5c +
          *(float *)(iVar9 + 0x2c) * local_58 + *(float *)(iVar9 + 0x30) * local_54;
  fVar2 = fVar2 * *local_24 + *(float *)(iVar9 + 0x30) * fVar4 + *(float *)(iVar9 + 0x2c) * fVar5;
  fVar5 = local_84 * *(float *)(param_2 + 0x34) +
          local_6c * *(float *)(param_2 + 0x3c) + *(float *)(param_2 + 0x38) * local_78 +
          *(float *)(iVar9 + 0x3c);
  if (fVar5 < fVar3 == (NAN(fVar5) || NAN(fVar3))) {
    fVar4 = -fVar5;
    if (fVar3 < fVar4) {
      uVar14 = (ushort)(fVar4 < fVar2) << 8 | (ushort)(NAN(fVar4) || NAN(fVar2)) << 10 |
               (ushort)(fVar4 == fVar2) << 0xe;
      if (fVar4 >= fVar2 && (fVar4 == fVar2) == 0) goto LAB_00444430;
      fVar2 = -(((fVar5 + fVar3) * param_1) / (fVar2 - fVar3));
      if (*param_6 + _DAT_00c49f20 < fVar2 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar2))) {
        *param_6 = fVar2;
        param_4 = 6;
      }
    }
  }
  else {
    uVar14 = (ushort)(fVar5 < fVar2) << 8 | (ushort)(NAN(fVar5) || NAN(fVar2)) << 10 |
             (ushort)(fVar5 == fVar2) << 0xe;
    if (fVar5 < fVar2 != (NAN(fVar5) || NAN(fVar2))) {
LAB_00444430:
      return CONCAT22(uVar12,uVar14);
    }
    fVar2 = ((fVar5 - fVar3) * param_1) / (fVar2 - fVar3);
    if (*param_6 + _DAT_00c49f20 < fVar2 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar2))) {
      param_4 = 6;
      *param_6 = fVar2;
    }
  }
  fVar5 = local_14 * local_44 - local_18 * local_38;
  fVar2 = local_80 * *(float *)(param_2 + 0x3c) + *(float *)(param_2 + 0x38) * local_74 +
          local_88 * *(float *)(iVar9 + 0x3c) + *(float *)(iVar9 + 0x38) * local_84;
  if (fVar5 <= fVar2) {
    fVar4 = -fVar2;
    if (fVar5 < fVar4) {
      fVar3 = local_8 * local_44 - local_38 * local_c;
      uVar14 = (ushort)(fVar4 < fVar3) << 8 | (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
               (ushort)(fVar4 == fVar3) << 0xe;
      if (fVar4 >= fVar3 && (fVar4 == fVar3) == 0) goto LAB_00444534;
      fVar2 = -(((fVar5 + fVar2) * param_1) / (fVar3 - fVar5));
      if (*param_6 + _DAT_00c49f20 < fVar2 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar2))) {
        *param_6 = fVar2;
        param_4 = 7;
      }
    }
  }
  else {
    fVar4 = local_8 * local_44 - local_38 * local_c;
    uVar14 = (ushort)(fVar4 < fVar2) << 8 | (ushort)(NAN(fVar4) || NAN(fVar2)) << 10 |
             (ushort)(fVar4 == fVar2) << 0xe;
    if (fVar4 >= fVar2 && (fVar4 == fVar2) == 0) {
LAB_00444534:
      return CONCAT22(uVar12,uVar14);
    }
    fVar2 = ((fVar2 - fVar5) * param_1) / (fVar4 - fVar5);
    if (*param_6 + _DAT_00c49f20 < fVar2 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar2))) {
      *param_6 = fVar2;
      param_4 = 7;
    }
  }
  fVar2 = local_14 * local_40 - local_18 * local_34;
  fVar5 = local_7c * *(float *)(param_2 + 0x3c) + *(float *)(param_2 + 0x38) * local_70 +
          local_8c * *(float *)(iVar9 + 0x3c) + *(float *)(iVar9 + 0x34) * local_84;
  if (fVar5 < fVar2 == (NAN(fVar5) || NAN(fVar2))) {
    fVar4 = -fVar5;
    if (fVar2 < fVar4) {
      fVar3 = local_8 * local_40 - local_34 * local_c;
      if (fVar4 >= fVar3 && (fVar4 == fVar3) == 0) {
        return CONCAT22(uVar12,(ushort)(fVar4 < fVar3) << 8 |
                               (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                               (ushort)(fVar4 == fVar3) << 0xe);
      }
      fVar2 = -(((fVar5 + fVar2) * param_1) / (fVar3 - fVar2));
      if (*param_6 + _DAT_00c49f20 < fVar2 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar2))) {
        *param_6 = fVar2;
        param_4 = 8;
      }
    }
  }
  else {
    fVar4 = local_8 * local_40 - local_34 * local_c;
    if (fVar5 < fVar4 != (NAN(fVar5) || NAN(fVar4))) {
      return CONCAT22(uVar12,(ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10
                             | (ushort)(fVar5 == fVar4) << 0xe);
    }
    fVar2 = ((fVar5 - fVar2) * param_1) / (fVar4 - fVar2);
    if (*param_6 + _DAT_00c49f20 < fVar2 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar2))) {
      *param_6 = fVar2;
      param_4 = 8;
    }
  }
  fVar2 = local_14 * local_3c - local_18 * local_30;
  fVar5 = local_78 * *(float *)(param_2 + 0x3c) + *(float *)(param_2 + 0x38) * local_6c +
          *(float *)(iVar9 + 0x34) * local_88 + *(float *)(iVar9 + 0x38) * local_8c;
  if (fVar5 < fVar2 == (NAN(fVar5) || NAN(fVar2))) {
    fVar4 = -fVar5;
    if (fVar2 < fVar4) {
      fVar3 = local_8 * local_3c - local_30 * local_c;
      if (fVar4 >= fVar3 && (fVar4 == fVar3) == 0) {
        return CONCAT22(uVar12,(ushort)(fVar4 < fVar3) << 8 |
                               (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                               (ushort)(fVar4 == fVar3) << 0xe);
      }
      fVar2 = -(((fVar5 + fVar2) * param_1) / (fVar3 - fVar2));
      if (*param_6 + _DAT_00c49f20 < fVar2 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar2))) {
        *param_6 = fVar2;
        param_4 = 9;
      }
    }
  }
  else {
    fVar4 = local_8 * local_3c - local_30 * local_c;
    if (fVar5 < fVar4 != (NAN(fVar5) || NAN(fVar4))) {
      return CONCAT22(uVar12,(ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10
                             | (ushort)(fVar5 == fVar4) << 0xe);
    }
    fVar2 = ((fVar5 - fVar2) * param_1) / (fVar4 - fVar2);
    if (*param_6 + _DAT_00c49f20 < fVar2 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar2))) {
      *param_6 = fVar2;
      param_4 = 9;
    }
  }
  fVar5 = local_1c * local_38 - local_14 * local_50;
  fVar2 = local_8c * *(float *)(param_2 + 0x3c) + local_74 * *(float *)(param_2 + 0x34) +
          local_7c * *(float *)(iVar9 + 0x3c) + *(float *)(iVar9 + 0x38) * local_78;
  if (fVar2 < fVar5 == (NAN(fVar2) || NAN(fVar5))) {
    fVar4 = -fVar2;
    if (fVar5 < fVar4) {
      fVar3 = local_38 * local_10 - local_8 * local_50;
      uVar14 = (ushort)(fVar4 < fVar3) << 8 | (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
               (ushort)(fVar4 == fVar3) << 0xe;
      if (fVar4 >= fVar3 && (fVar4 == fVar3) == 0) goto LAB_0044486d;
      fVar2 = -(((fVar5 + fVar2) * param_1) / (fVar3 - fVar5));
      if (*param_6 + _DAT_00c49f20 < fVar2 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar2))) {
        *param_6 = fVar2;
        param_4 = 10;
      }
    }
  }
  else {
    fVar4 = local_38 * local_10 - local_8 * local_50;
    uVar14 = (ushort)(fVar2 < fVar4) << 8 | (ushort)(NAN(fVar2) || NAN(fVar4)) << 10 |
             (ushort)(fVar2 == fVar4) << 0xe;
    if (fVar2 < fVar4 != (NAN(fVar2) || NAN(fVar4))) goto LAB_00444802;
    fVar2 = ((fVar2 - fVar5) * param_1) / (fVar4 - fVar5);
    if (*param_6 + _DAT_00c49f20 < fVar2 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar2))) {
      *param_6 = fVar2;
      param_4 = 10;
    }
  }
  fVar2 = local_34 * local_1c - local_14 * local_4c;
  fVar5 = local_88 * *(float *)(param_2 + 0x3c) + local_70 * *(float *)(param_2 + 0x34) +
          local_80 * *(float *)(iVar9 + 0x3c) + *(float *)(iVar9 + 0x34) * local_78;
  if (fVar5 < fVar2 == (NAN(fVar5) || NAN(fVar2))) {
    fVar4 = -fVar5;
    if (fVar2 < fVar4) {
      fVar3 = local_34 * local_10 - local_8 * local_4c;
      uVar14 = (ushort)(fVar4 < fVar3) << 8 | (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
               (ushort)(fVar4 == fVar3) << 0xe;
      if (fVar4 >= fVar3 && (fVar4 == fVar3) == 0) {
LAB_0044486d:
        return CONCAT22(uVar12,uVar14);
      }
      fVar2 = -(((fVar2 + fVar5) * param_1) / (fVar3 - fVar2));
      if (*param_6 + _DAT_00c49f20 < fVar2 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar2))) {
        *param_6 = fVar2;
        param_4 = 0xb;
      }
    }
  }
  else {
    fVar4 = local_34 * local_10 - local_8 * local_4c;
    uVar14 = (ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10 |
             (ushort)(fVar5 == fVar4) << 0xe;
    if (fVar5 < fVar4 != (NAN(fVar5) || NAN(fVar4))) {
LAB_00444802:
      return CONCAT22(uVar12,uVar14);
    }
    fVar2 = ((fVar5 - fVar2) * param_1) / (fVar4 - fVar2);
    if (*param_6 + _DAT_00c49f20 < fVar2 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar2))) {
      *param_6 = fVar2;
      param_4 = 0xb;
    }
  }
  fVar2 = local_30 * local_1c - local_14 * local_48;
  fVar5 = *(float *)(iVar9 + 0x34) * local_7c + *(float *)(iVar9 + 0x38) * local_80 +
          local_84 * *(float *)(param_2 + 0x3c) + local_6c * *(float *)(param_2 + 0x34);
  if (fVar5 < fVar2 == (NAN(fVar5) || NAN(fVar2))) {
    fVar4 = -fVar5;
    if (fVar2 < fVar4) {
      fVar3 = local_30 * local_10 - local_8 * local_48;
      uVar14 = (ushort)(fVar3 < fVar4) << 8 | (ushort)(NAN(fVar3) || NAN(fVar4)) << 10 |
               (ushort)(fVar3 == fVar4) << 0xe;
      if (fVar3 < fVar4 != (NAN(fVar3) || NAN(fVar4))) goto LAB_00444a09;
      fVar2 = -(((fVar2 + fVar5) * param_1) / (fVar3 - fVar2));
      if (*param_6 + _DAT_00c49f20 < fVar2 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar2))) {
        *param_6 = fVar2;
        param_4 = 0xc;
      }
    }
  }
  else {
    fVar4 = local_30 * local_10 - local_8 * local_48;
    uVar14 = (ushort)(fVar4 < fVar5) << 8 | (ushort)(NAN(fVar4) || NAN(fVar5)) << 10 |
             (ushort)(fVar4 == fVar5) << 0xe;
    if (fVar4 >= fVar5 && (fVar4 == fVar5) == 0) {
LAB_00444a09:
      return CONCAT22(uVar12,uVar14);
    }
    fVar2 = ((fVar5 - fVar2) * param_1) / (fVar4 - fVar2);
    if (*param_6 + _DAT_00c49f20 < fVar2 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar2))) {
      param_4 = 0xc;
      *param_6 = fVar2;
    }
  }
  fVar2 = local_18 * local_50 - local_44 * local_1c;
  fVar5 = local_80 * *(float *)(param_2 + 0x34) + *(float *)(param_2 + 0x38) * local_8c +
          local_70 * *(float *)(iVar9 + 0x3c) + *(float *)(iVar9 + 0x38) * local_6c;
  if (fVar5 < fVar2 == (NAN(fVar5) || NAN(fVar2))) {
    fVar4 = -fVar5;
    if (fVar2 < fVar4) {
      fVar3 = local_c * local_50 - local_44 * local_10;
      if (fVar4 >= fVar3 && (fVar4 == fVar3) == 0) {
        return CONCAT22(uVar12,(ushort)(fVar4 < fVar3) << 8 |
                               (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                               (ushort)(fVar4 == fVar3) << 0xe);
      }
      fVar2 = -(((fVar5 + fVar2) * param_1) / (fVar3 - fVar2));
      if (*param_6 + _DAT_00c49f20 < fVar2 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar2))) {
        *param_6 = fVar2;
        param_4 = 0xd;
      }
    }
  }
  else {
    fVar4 = local_c * local_50 - local_44 * local_10;
    if (fVar5 < fVar4 != (NAN(fVar5) || NAN(fVar4))) {
      return CONCAT22(uVar12,(ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10
                             | (ushort)(fVar5 == fVar4) << 0xe);
    }
    fVar2 = ((fVar5 - fVar2) * param_1) / (fVar4 - fVar2);
    if (*param_6 + _DAT_00c49f20 < fVar2 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar2))) {
      *param_6 = fVar2;
      param_4 = 0xd;
    }
  }
  fVar2 = local_18 * local_4c - local_40 * local_1c;
  fVar5 = local_7c * *(float *)(param_2 + 0x34) + *(float *)(param_2 + 0x38) * local_88 +
          local_74 * *(float *)(iVar9 + 0x3c) + *(float *)(iVar9 + 0x34) * local_6c;
  if (fVar5 < fVar2 == (NAN(fVar5) || NAN(fVar2))) {
    fVar4 = -fVar5;
    if (fVar2 < fVar4) {
      fVar3 = local_c * local_4c - local_40 * local_10;
      if (fVar4 >= fVar3 && (fVar4 == fVar3) == 0) {
        return CONCAT22(uVar12,(ushort)(fVar4 < fVar3) << 8 |
                               (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                               (ushort)(fVar4 == fVar3) << 0xe);
      }
      fVar2 = -(((fVar5 + fVar2) * param_1) / (fVar3 - fVar2));
      if (*param_6 + _DAT_00c49f20 < fVar2 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar2))) {
        *param_6 = fVar2;
        param_4 = 0xe;
      }
    }
  }
  else {
    fVar4 = local_c * local_4c - local_40 * local_10;
    if (fVar5 < fVar4 != (NAN(fVar5) || NAN(fVar4))) {
      return CONCAT22(uVar12,(ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10
                             | (ushort)(fVar5 == fVar4) << 0xe);
    }
    fVar2 = ((fVar5 - fVar2) * param_1) / (fVar4 - fVar2);
    if (*param_6 + _DAT_00c49f20 < fVar2 != (NAN(*param_6 + _DAT_00c49f20) || NAN(fVar2))) {
      *param_6 = fVar2;
      param_4 = 0xe;
    }
  }
  fVar2 = local_18 * local_48 - local_3c * local_1c;
  fVar5 = *(float *)(iVar9 + 0x34) * local_70 + *(float *)(iVar9 + 0x38) * local_74 +
          local_78 * *(float *)(param_2 + 0x34) + *(float *)(param_2 + 0x38) * local_84;
  if (fVar5 < fVar2 == (NAN(fVar5) || NAN(fVar2))) {
    fVar4 = -fVar5;
    uVar10 = CONCAT22(uVar12,(ushort)(fVar4 < fVar2) << 8 | (ushort)(NAN(fVar4) || NAN(fVar2)) << 10
                             | (ushort)(fVar4 == fVar2) << 0xe);
    if (fVar4 < fVar2 == 0 && (fVar4 == fVar2) == 0) {
      fVar3 = local_c * local_48 - local_3c * local_10;
      uVar14 = (ushort)(fVar4 < fVar3) << 8 | (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
               (ushort)(fVar4 == fVar3) << 0xe;
      if (fVar4 >= fVar3 && (fVar4 == fVar3) == 0) goto LAB_00444cc8;
      fVar2 = -(((fVar5 + fVar2) * param_1) / (fVar3 - fVar2));
      fVar5 = *param_6 + _DAT_00c49f20;
      uVar10 = CONCAT22(uVar12,(ushort)(fVar5 < fVar2) << 8 |
                               (ushort)(NAN(fVar5) || NAN(fVar2)) << 10 |
                               (ushort)(fVar5 == fVar2) << 0xe);
      if (fVar5 < fVar2 != (NAN(fVar5) || NAN(fVar2))) {
        *param_6 = fVar2;
        param_4 = 0xf;
        goto LAB_00444d6d;
      }
    }
  }
  else {
    fVar4 = local_c * local_48 - local_3c * local_10;
    uVar14 = (ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10 |
             (ushort)(fVar5 == fVar4) << 0xe;
    if (fVar5 < fVar4 != (NAN(fVar5) || NAN(fVar4))) {
LAB_00444cc8:
      return CONCAT22(uVar12,uVar14);
    }
    fVar2 = ((fVar5 - fVar2) * param_1) / (fVar4 - fVar2);
    fVar5 = *param_6 + _DAT_00c49f20;
    uVar10 = CONCAT22(uVar12,(ushort)(fVar5 < fVar2) << 8 | (ushort)(NAN(fVar5) || NAN(fVar2)) << 10
                             | (ushort)(fVar5 == fVar2) << 0xe);
    if (fVar5 < fVar2 != (NAN(fVar5) || NAN(fVar2))) {
      *param_6 = fVar2;
      param_4 = 0xf;
      goto LAB_00444d6d;
    }
  }
  if (0xf < param_4) {
    if (param_8 != '\0') {
      fVar2 = *param_9 * *param_9 + param_9[1] * param_9[1] + param_9[2] * param_9[2];
      if (_DAT_00c49f20 < ABS(fVar2 - _DAT_00c4688c) !=
          (NAN(_DAT_00c49f20) || NAN(ABS(fVar2 - _DAT_00c4688c)))) {
        if (_DAT_00c49f20 < fVar2 == (NAN(_DAT_00c49f20) || NAN(fVar2))) {
          *param_9 = DAT_00d3833c;
          param_9[1] = DAT_00d38340;
          param_9[2] = DAT_00d38344;
        }
        else {
          FUN_0040b670();
        }
      }
      puVar11 = (undefined4 *)FUN_0041c020(local_9c);
      *param_10 = *puVar11;
      param_10[1] = puVar11[1];
      uVar10 = puVar11[2];
      param_10[2] = uVar10;
    }
    return CONCAT31((int3)((uint)uVar10 >> 8),1);
  }
LAB_00444d6d:
                    /* WARNING: Could not recover jumptable at 0x00444d70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar10 = (*(code *)(&PTR_LAB_0044650c)[param_4])();
  return uVar10;
}



// --- FUN_00446550 @ 00446550 (106 bytes) ---

void FUN_00446550(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar4 = param_1;
  pcVar1 = param_1 + 1;
  pcVar5 = param_1;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  param_1 = (char *)FUN_004d9830(pcVar5 + (10 - (int)pcVar1));
  FUN_00413c30(param_1,pcVar5 + (10 - (int)pcVar1),"%s = BOX_BV",pcVar4);
  uVar3 = *(ushort *)(param_2 + 10);
  if (*(ushort *)(param_2 + 8) <= uVar3) {
    FUN_0045f970((uint)*(ushort *)(param_2 + 0xe) + (uint)uVar3);
  }
  FUN_00865de0(uVar3,&param_1);
  return;
}



// --- FUN_004465c0 @ 004465c0 (58 bytes) ---

undefined4 __thiscall FUN_004465c0(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_2 + 0xc))();
  if (iVar2 == 0) {
    cVar1 = FUN_0044d980(param_1 + 4);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// --- FUN_00446600 @ 00446600 (31 bytes) ---

void FUN_00446600(undefined4 param_1)

{
  FUN_00a77a20(param_1);
  FUN_00468ab0(param_1);
  return;
}



// --- FUN_00446620 @ 00446620 (31 bytes) ---

void FUN_00446620(undefined4 param_1)

{
  FUN_0043b490(param_1);
  FUN_00468af0(param_1);
  return;
}



// --- FUN_00446640 @ 00446640 (41 bytes) ---

void __thiscall FUN_00446640(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_00c49f34;
  param_1[1] = *param_3;
  param_1[2] = param_3[1];
  uVar1 = param_3[2];
  param_1[4] = param_2;
  param_1[3] = uVar1;
  return;
}



// --- FUN_00446670 @ 00446670 (39 bytes) ---

void __thiscall FUN_00446670(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  return;
}



// --- FUN_004466a0 @ 004466a0 (107 bytes) ---

void __thiscall FUN_004466a0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  undefined1 local_10 [12];
  
  pfVar6 = (float *)FUN_00462940(local_10,param_2 + 4);
  fVar1 = *(float *)(param_3 + 0x30);
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  fVar4 = *(float *)(param_3 + 0x28);
  fVar5 = *(float *)(param_3 + 0x2c);
  *(float *)(param_1 + 4) = *(float *)(param_3 + 0x24) + fVar1 * *pfVar6;
  *(float *)(param_1 + 8) = fVar2 * fVar1 + fVar4;
  *(float *)(param_1 + 0xc) = fVar3 * fVar1 + fVar5;
  *(float *)(param_1 + 0x10) = *(float *)(param_2 + 0x10) * *(float *)(param_3 + 0x30);
  return;
}



// --- FUN_00446710 @ 00446710 (251 bytes) ---

undefined4 FUN_00446710(float param_1,int param_2,float *param_3,int param_4,float *param_5)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar2 = *param_5 - *param_3;
  fVar8 = param_5[1] - param_3[1];
  fVar9 = param_5[2] - param_3[2];
  fVar5 = fVar2 * fVar2 + fVar9 * fVar9 + fVar8 * fVar8;
  fVar4 = *(float *)(param_4 + 4) - *(float *)(param_2 + 4);
  fVar7 = *(float *)(param_4 + 8) - *(float *)(param_2 + 8);
  fVar6 = *(float *)(param_4 + 0xc) - *(float *)(param_2 + 0xc);
  fVar3 = fVar4 * fVar4 + fVar7 * fVar7 + fVar6 * fVar6;
  fVar10 = *(float *)(param_2 + 0x10) + *(float *)(param_4 + 0x10);
  fVar10 = fVar10 * fVar10;
  if ((fVar5 <= 0.0) || (fVar2 = fVar7 * fVar8 + fVar6 * fVar9 + fVar4 * fVar2, 0.0 < fVar2)) {
    bVar1 = fVar10 < fVar3;
  }
  else {
    fVar4 = -(fVar5 * param_1);
    if (fVar4 < fVar2 == (fVar4 == fVar2)) {
      fVar3 = param_1 * (fVar2 + fVar2 + fVar5 * param_1) + fVar3;
      if (fVar3 < fVar10 != (fVar3 == fVar10)) {
        return 1;
      }
      return 0;
    }
    bVar1 = fVar5 * fVar10 < fVar3 * fVar5 - fVar2 * fVar2;
  }
  if (!bVar1) {
    return 1;
  }
  return 0;
}



// --- FUN_00446810 @ 00446810 (1128 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_00446810(float param_1,int param_2,float *param_3,int param_4,float *param_5,float *param_6,
            float *param_7,char param_8,float *param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar2 = *param_5 - *param_3;
  fVar4 = param_5[1] - param_3[1];
  fVar3 = param_5[2] - param_3[2];
  fVar5 = fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3;
  local_14 = *(float *)(param_4 + 4) - *(float *)(param_2 + 4);
  local_10 = *(float *)(param_4 + 8) - *(float *)(param_2 + 8);
  local_c = *(float *)(param_4 + 0xc) - *(float *)(param_2 + 0xc);
  fVar8 = local_14 * local_14 + local_10 * local_10 + local_c * local_c;
  local_8 = *(float *)(param_2 + 0x10) + *(float *)(param_4 + 0x10);
  fVar1 = local_8 * local_8;
  if ((fVar5 <= 0.0) || (fVar6 = local_14 * fVar2 + local_10 * fVar4 + local_c * fVar3, 0.0 < fVar6)
     ) {
    if (fVar1 < fVar8) {
      return 0;
    }
    *param_6 = 0.0;
    fVar1 = *param_5 * *param_5 + param_5[1] * param_5[1] + param_5[2] * param_5[2];
    fVar2 = param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1];
    if (fVar2 < fVar1 == (NAN(fVar2) || NAN(fVar1))) {
      local_2c = *(float *)(param_2 + 4) - *(float *)(param_4 + 4);
      local_28 = *(float *)(param_2 + 8) - *(float *)(param_4 + 8);
      local_24 = *(float *)(param_2 + 0xc) - *(float *)(param_4 + 0xc);
      *param_10 = local_2c;
      param_10[1] = local_28;
      param_10[2] = local_24;
      FUN_0040b670();
      fVar1 = *(float *)(param_4 + 0x10);
      fVar2 = param_10[1];
      fVar3 = param_10[2];
      fVar4 = *(float *)(param_4 + 8);
      fVar5 = *(float *)(param_4 + 0xc);
      *param_7 = fVar1 * *param_10 + *(float *)(param_4 + 4);
      param_7[1] = fVar2 * fVar1 + fVar4;
      param_7[2] = fVar3 * fVar1 + fVar5;
      local_2c = *param_10;
      local_28 = param_10[1];
      fVar1 = param_10[2];
      param_10 = param_9;
    }
    else {
      local_2c = *(float *)(param_4 + 4) - *(float *)(param_2 + 4);
      local_28 = *(float *)(param_4 + 8) - *(float *)(param_2 + 8);
      local_24 = *(float *)(param_4 + 0xc) - *(float *)(param_2 + 0xc);
      *param_9 = local_2c;
      param_9[1] = local_28;
      param_9[2] = local_24;
      FUN_0040b670();
      fVar1 = *(float *)(param_2 + 0x10);
      fVar2 = param_9[1];
      fVar3 = param_9[2];
      fVar4 = *(float *)(param_2 + 8);
      fVar5 = *(float *)(param_2 + 0xc);
      *param_7 = *(float *)(param_2 + 4) + *param_9 * fVar1;
      param_7[1] = fVar2 * fVar1 + fVar4;
      param_7[2] = fVar3 * fVar1 + fVar5;
      local_2c = *param_9;
      local_28 = param_9[1];
      fVar1 = param_9[2];
    }
    local_28 = -local_28;
    local_2c = -local_2c;
    *param_10 = local_2c;
    param_10[1] = local_28;
    param_10[2] = -fVar1;
    return 1;
  }
  fVar7 = -(fVar5 * param_1);
  if ((fVar7 < fVar6 == (fVar7 == fVar6)) &&
     (fVar1 + _DAT_00c49edc < (fVar6 + fVar6 + fVar5 * param_1) * param_1 + fVar8)) {
    return 0;
  }
  fVar7 = fVar6 * fVar6 - (fVar8 - fVar1) * fVar5;
  if (0.0 < fVar7 == (fVar7 == 0.0)) {
    return 0;
  }
  if (0.0 < fVar8 - fVar1) {
    fVar1 = -((SQRT(fVar7) + fVar6) / fVar5);
    *param_6 = fVar1;
    if (fVar1 < 0.0 == NAN(fVar1)) {
      if (param_1 < fVar1 != (NAN(param_1) || NAN(fVar1))) {
        *param_6 = param_1;
      }
    }
    else {
      *param_6 = 0.0;
    }
    fVar1 = *param_6;
    local_2c = fVar1 * fVar2 + local_14;
    local_28 = fVar4 * fVar1 + local_10;
    local_24 = fVar1 * fVar3 + local_c;
    fVar8 = *(float *)(param_2 + 0x10) / local_8;
    fVar1 = *param_6;
    fVar2 = param_3[1];
    fVar3 = param_3[2];
    fVar4 = *(float *)(param_2 + 8);
    fVar5 = *(float *)(param_2 + 0xc);
    local_20 = *(float *)(param_2 + 4) + fVar1 * *param_3 + local_2c * fVar8;
    *param_7 = local_20;
    local_1c = fVar1 * fVar2 + fVar4 + local_28 * fVar8;
    param_7[1] = local_1c;
    local_18 = fVar5 + fVar3 * fVar1 + fVar8 * local_24;
    param_7[2] = local_18;
    if (param_8 == '\0') {
      return 1;
    }
    *param_9 = local_2c;
    param_9[1] = local_28;
    param_9[2] = local_24;
    FUN_0040b670();
  }
  else {
    *param_6 = 0.0;
    local_18 = _DAT_00c468a4;
    fVar1 = *(float *)(param_2 + 8);
    fVar2 = *(float *)(param_4 + 8);
    fVar3 = *(float *)(param_2 + 0xc);
    fVar4 = *(float *)(param_4 + 0xc);
    local_20 = (*(float *)(param_2 + 4) + *(float *)(param_4 + 4)) * _DAT_00c468a4;
    *param_7 = local_20;
    local_1c = (fVar1 + fVar2) * local_18;
    param_7[1] = local_1c;
    local_18 = (fVar3 + fVar4) * local_18;
    param_7[2] = local_18;
    if (param_8 == '\0') {
      return 1;
    }
    if (_DAT_00c49f20 < fVar8 == (NAN(_DAT_00c49f20) || NAN(fVar8))) {
      *param_9 = DAT_00d3833c;
      param_9[1] = DAT_00d38340;
      param_9[2] = DAT_00d38344;
    }
    else {
      *param_9 = local_14;
      param_9[1] = local_10;
      param_9[2] = local_c;
      FUN_0040b670();
    }
  }
  pfVar9 = (float *)FUN_0041c020(&local_2c);
  *param_10 = *pfVar9;
  param_10[1] = pfVar9[1];
  param_10[2] = pfVar9[2];
  return 1;
}



// --- FUN_00446c80 @ 00446c80 (94 bytes) ---

undefined4 * FUN_00446c80(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = &PTR_FUN_00c49f34;
    puVar2[1] = DAT_00d6f920;
    puVar2[2] = DAT_00d6f924;
    uVar1 = DAT_00d6f928;
    puVar2[4] = 0x3f800000;
    puVar2[3] = uVar1;
    (**(code **)*puVar2)(param_1);
    return puVar2;
  }
  (*(code *)*puRam00000000)(param_1);
  return (undefined4 *)0x0;
}



// --- FUN_00446ce0 @ 00446ce0 (36 bytes) ---

undefined4 * __thiscall FUN_00446ce0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c49de4;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_00446d50 @ 00446d50 (340 bytes) ---

undefined4
FUN_00446d50(float param_1,int param_2,float *param_3,float *param_4,float *param_5,float *param_6,
            float *param_7)

{
  int iVar1;
  float10 fVar2;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = param_2;
  local_4c = *param_4;
  local_48 = param_4[1];
  local_44 = param_4[2];
  local_40 = *param_5 - *param_4;
  local_3c = param_5[1] - param_4[1];
  local_38 = param_5[2] - param_4[2];
  local_34 = *param_6 - *param_4;
  local_30 = param_6[1] - param_4[1];
  local_2c = param_6[2] - param_4[2];
  local_1c = *param_3 - *param_7;
  local_18 = param_3[1] - param_7[1];
  local_14 = param_3[2] - param_7[2];
  if ((((NAN(DAT_00d6f920) || NAN(local_1c)) == (DAT_00d6f920 == local_1c)) ||
      ((NAN(DAT_00d6f924) || NAN(local_18)) == (DAT_00d6f924 == local_18))) ||
     ((NAN(DAT_00d6f928) || NAN(local_14)) == (DAT_00d6f928 == local_14))) {
    local_28 = *(undefined4 *)(param_2 + 4);
    local_1c = local_1c * param_1;
    local_24 = *(undefined4 *)(param_2 + 8);
    local_20 = *(undefined4 *)(param_2 + 0xc);
    local_18 = local_18 * param_1;
    local_14 = local_14 * param_1;
    local_10 = local_1c;
    local_c = local_18;
    local_8 = local_14;
    fVar2 = (float10)FUN_0044ae30(&local_28,&local_4c,&param_5,&param_4,&param_2);
  }
  else {
    local_10 = local_34;
    local_c = local_30;
    local_8 = local_2c;
    fVar2 = (float10)FUN_0044d9d0(param_2 + 4,&local_4c,&param_4,&param_2);
  }
  if (fVar2 <= (float10)*(float *)(iVar1 + 0x10) * (float10)*(float *)(iVar1 + 0x10)) {
    return 1;
  }
  return 0;
}



// --- FUN_00446eb0 @ 00446eb0 (1179 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_00446eb0(float param_1,int param_2,float *param_3,float *param_4,float *param_5,float *param_6,
            float *param_7,float *param_8,float *param_9,char param_10,float *param_11,
            float *param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float10 fVar8;
  int local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_70 = *(float *)(param_2 + 4);
  local_34 = *(float *)(param_2 + 0x10) * *(float *)(param_2 + 0x10);
  local_6c = *(float *)(param_2 + 8);
  local_68 = *(float *)(param_2 + 0xc);
  local_58 = *param_4;
  local_4c = *param_5 - *param_4;
  local_54 = param_4[1];
  local_48 = param_5[1] - param_4[1];
  local_50 = param_4[2];
  local_44 = param_5[2] - param_4[2];
  local_40 = *param_6 - *param_4;
  local_3c = param_6[1] - param_4[1];
  local_38 = param_6[2] - param_4[2];
  local_10 = local_40;
  local_c = local_3c;
  local_8 = local_38;
  fVar8 = (float10)FUN_0044d9d0(&local_70,&local_58,&local_30,&local_2c);
  if (fVar8 - (float10)local_34 <= (float10)0) {
    *param_8 = (float)(float10)0;
    local_10 = local_58 + local_4c * local_30 + local_40 * local_2c;
    *param_9 = local_10;
    local_c = local_48 * local_30 + local_54 + local_3c * local_2c;
    param_9[1] = local_c;
    local_8 = local_38 * local_2c + local_50 + local_44 * local_30;
    param_9[2] = local_8;
    if (param_10 != '\0') {
      pfVar7 = (float *)FUN_0044c480(&local_1c);
      *param_12 = *pfVar7;
      param_12[1] = pfVar7[1];
      param_12[2] = pfVar7[2];
      fVar1 = param_12[1];
      fVar2 = param_12[2];
      *param_11 = -*param_12;
      param_11[1] = -fVar1;
      param_11[2] = -fVar2;
      return 1;
    }
  }
  else {
    local_64 = *param_3 - *param_7;
    local_60 = param_3[1] - param_7[1];
    local_5c = param_3[2] - param_7[2];
    fVar1 = (local_5c * local_5c + local_60 * local_60 + local_64 * local_64) * param_1;
    if (fVar1 < _DAT_00c49edc != (fVar1 == _DAT_00c49edc)) {
      return 0;
    }
    local_10 = -(local_48 * local_38 - local_44 * local_3c);
    local_c = -(local_44 * local_40 - local_38 * local_4c);
    local_8 = -(local_3c * local_4c - local_48 * local_40);
    fVar4 = local_10 * local_70 + local_6c * local_c + local_68 * local_8;
    fVar3 = local_c * param_4[1] + param_4[2] * local_8 + local_10 * *param_4;
    fVar2 = (fVar4 - fVar3) * (fVar4 - fVar3);
    fVar1 = (local_8 * local_8 + local_c * local_c + local_10 * local_10) * local_34;
    local_28 = local_64;
    local_24 = local_60;
    local_20 = local_5c;
    fVar6 = local_8;
    if (fVar1 < fVar2 != (NAN(fVar1) || NAN(fVar2))) {
      FUN_0040b670();
      fVar5 = local_c;
      fVar2 = local_10;
      fVar1 = local_24 * local_c + local_20 * local_8 + local_10 * local_28;
      if (fVar3 < fVar4 == (NAN(fVar3) || NAN(fVar4))) {
        if (fVar1 < (float)PTR_00c46888 != (fVar1 == (float)PTR_00c46888)) {
          return 0;
        }
        fVar1 = *(float *)(param_2 + 0x10);
        local_1c = fVar1 * local_10 + local_70;
        local_18 = local_c * fVar1 + local_6c;
        fVar6 = local_8 * fVar1 + local_68;
      }
      else {
        if (fVar1 >= (float)PTR_00c46888) {
          return 0;
        }
        fVar1 = *(float *)(param_2 + 0x10);
        local_1c = local_70 - local_10 * fVar1;
        local_18 = local_6c - local_c * fVar1;
        fVar6 = local_68 - local_8 * fVar1;
      }
      fVar1 = local_10 * *param_4;
      local_c = local_18;
      local_10 = local_1c;
      fVar1 = fVar5 * param_4[1] + param_4[2] * local_8 + fVar1 + _DAT_00c47a2c;
      local_14 = fVar6;
      if ((fVar1 < local_1c * fVar2 + local_18 * fVar5 + fVar6 * local_8) &&
         (local_14 = local_20 * param_1,
         fVar1 < (local_28 * param_1 + local_1c) * fVar2 +
                 (local_20 * param_1 + fVar6) * local_8 + (local_24 * param_1 + local_18) * fVar5))
      {
        return 0;
      }
    }
    local_8 = fVar6;
    FUN_0044de90(param_2,param_4,param_5,param_6,param_1,_DAT_00c47a2c,_DAT_00c476dc,0x20);
    FUN_00448a10(param_3,param_7);
    *param_8 = local_c0;
    if ((local_c4 != 3) && (local_c4 != 2)) {
      FUN_00448970();
      return 0;
    }
    *param_9 = local_bc;
    param_9[1] = local_b8;
    param_9[2] = local_b4;
    if (param_10 != '\0') {
      *param_11 = local_b0;
      param_11[1] = local_ac;
      param_11[2] = local_a8;
      local_1c = -*param_11;
      local_18 = -param_11[1];
      local_14 = -param_11[2];
      *param_12 = local_1c;
      param_12[1] = local_18;
      param_12[2] = local_14;
    }
    FUN_00448970();
  }
  return 1;
}



// --- FUN_00447390 @ 00447390 (196 bytes) ---

undefined4 * FUN_00447390(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  iVar3 = param_1;
  FUN_004559e0(param_1);
  FUN_004559e0(iVar3);
  FUN_004559e0(iVar3);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_1 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,local_c,4,&param_1,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_1 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,local_10,4,&param_1,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_1 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_1,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  puVar4 = (undefined4 *)FUN_004d95b0(0x14);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = &PTR_FUN_00c49f34;
    puVar4[1] = local_1c;
    puVar4[2] = local_18;
    puVar4[4] = local_8;
    puVar4[3] = local_14;
    return puVar4;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00447460 @ 00447460 (292 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00447460(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  
  pcVar6 = param_1;
  pcVar1 = param_1 + 1;
  pcVar5 = param_1;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  param_1 = (char *)FUN_004d9830();
  FUN_00413c30(param_1,pcVar5 + (0xd - (int)pcVar1),"%s = SPHERE_BV",pcVar6);
  iVar4 = param_2;
  uVar3 = *(ushort *)(param_2 + 10);
  if (*(ushort *)(param_2 + 8) <= uVar3) {
    FUN_0045f970();
  }
  FUN_00865de0(uVar3,&param_1);
  param_1 = (char *)FUN_00455270();
  uVar3 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar3) {
    FUN_0045f970();
  }
  FUN_00865de0(uVar3,&param_1);
  pcVar1 = pcVar6 + 1;
  do {
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  uVar7 = FUN_004d9830();
  param_1 = (char *)uVar7;
  param_2 = FUN_004dcc30();
  FUN_00413c30(uVar7,pcVar6 + (0x1e - (int)pcVar1),"     radius = %g",
               (double)((float)param_2 * _DAT_00c48178));
  uVar3 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar3) {
    FUN_0045f970();
  }
  FUN_00865de0(uVar3,&param_1);
  return;
}



// --- FUN_00447590 @ 00447590 (55 bytes) ---

void __fastcall FUN_00447590(int param_1)

{
  switch(*(undefined4 *)(param_1 + 0x28)) {
  case 0:
    *(undefined4 *)(param_1 + 0x28) = 1;
    return;
  case 1:
    *(undefined4 *)(param_1 + 0x28) = 2;
    return;
  case 2:
    *(undefined4 *)(param_1 + 0x28) = 4;
    return;
  default:
    *(undefined4 *)(param_1 + 0x28) = 0;
    return;
  case 4:
    *(undefined4 *)(param_1 + 0x28) = 8;
    return;
  }
}



// --- FUN_004475e0 @ 004475e0 (9 bytes) ---

void FUN_004475e0(void)

{
  FUN_00468bc0();
  return;
}



// --- FUN_004475f0 @ 004475f0 (21 bytes) ---

bool FUN_004475f0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00468be0(param_1);
  return cVar1 != '\0';
}



// --- FUN_00447620 @ 00447620 (119 bytes) ---

undefined4 * __fastcall FUN_00447620(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_00468cd0(0);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  *param_1 = &PTR_FUN_00c49f98;
  param_1[3] = DAT_00d6f920;
  param_1[4] = DAT_00d6f924;
  param_1[5] = DAT_00d6f928;
  param_1[6] = DAT_00d6f920;
  param_1[7] = DAT_00d6f924;
  uVar1 = DAT_00d6f928;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined2 *)(param_1 + 0x13) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)((int)param_1 + 0x4e) = 0;
  param_1[8] = uVar1;
  param_1[9] = 2;
  return param_1;
}



// --- FUN_004476a0 @ 004476a0 (96 bytes) ---

void __fastcall FUN_004476a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c49f98;
  FUN_004d96c0(param_1[0x10],0xc);
  FUN_004d96c0(param_1[0x11],0xc);
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 8))(1);
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))(1);
  }
  if ((undefined4 *)param_1[0xd] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xd])(1);
  }
  param_1[0xd] = 0;
  FUN_00468b90();
  return;
}



// --- FUN_00447700 @ 00447700 (99 bytes) ---

void __thiscall FUN_00447700(int param_1,int *param_2)

{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 8))(1);
  }
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 8))(1);
  }
  *(int **)(param_1 + 0x2c) = param_2;
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  else {
    piVar1 = (int *)(**(code **)(*param_2 + 0x18))();
    *(int **)(param_1 + 0x30) = piVar1;
    if (*(int *)(param_1 + 8) != 0) {
      (**(code **)(*piVar1 + 0x14))(*(undefined4 *)(param_1 + 0x2c),*(int *)(param_1 + 8) + 100);
      return;
    }
  }
  return;
}



// --- FUN_00447770 @ 00447770 (60 bytes) ---

void __thiscall FUN_00447770(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x48))(*param_2);
  param_1[9] = param_2[1];
  if (param_2[2] != 0) {
    uVar1 = FUN_0043b430(param_2[3]);
    FUN_00447700(uVar1);
  }
  return;
}



