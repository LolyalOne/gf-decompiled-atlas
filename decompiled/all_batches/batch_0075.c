// === GrandFantasia.exe FULL DECOMPILE batch_0075.c (funcs 2961..3000 / 52225) ===

// --- FUN_00481890 @ 00481890 (133 bytes) ---

void __thiscall FUN_00481890(int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)param_2[4];
  *(float *)(param_1 + 0x100) = fVar1;
  fVar2 = (float)param_2[5] / *(float *)(param_1 + 0x110);
  if (fVar1 < fVar2) {
    *(float *)(param_1 + 0x100) = fVar2;
  }
  if (*(float *)(param_1 + 0x100) < *(float *)(param_1 + 0x10c)) {
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0x10c);
  }
  *(undefined4 *)(param_1 + 0xf0) = *param_2;
  *(undefined4 *)(param_1 + 0xf4) = param_2[1];
  *(undefined4 *)(param_1 + 0xf8) = param_2[2];
  *(undefined4 *)(param_1 + 0xfc) = param_2[3];
  *(undefined4 *)(param_1 + 0x104) = param_2[5];
  *(undefined1 *)(param_1 + 0x108) = *(undefined1 *)(param_2 + 6);
  return;
}



// --- FUN_00481920 @ 00481920 (127 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00481920(int param_1,float param_2,char param_3)

{
  float fVar1;
  float fVar2;
  
  if (param_3 != '\0') {
    fVar1 = ((*(float *)(param_1 + 0xf4) - *(float *)(param_1 + 0xf0)) / param_2) * _DAT_00c468a4;
    fVar2 = (*(float *)(param_1 + 0xf8) + *(float *)(param_1 + 0xfc)) * _DAT_00c468a4;
    *(float *)(param_1 + 0xf8) = fVar2 + fVar1;
    *(float *)(param_1 + 0xfc) = fVar2 - fVar1;
    return;
  }
  fVar1 = (*(float *)(param_1 + 0xf8) - *(float *)(param_1 + 0xfc)) * param_2 * _DAT_00c468a4;
  fVar2 = (*(float *)(param_1 + 0xf4) + *(float *)(param_1 + 0xf0)) * _DAT_00c468a4;
  *(float *)(param_1 + 0xf4) = fVar2 + fVar1;
  *(float *)(param_1 + 0xf0) = fVar2 - fVar1;
  return;
}



// --- FUN_004819a0 @ 004819a0 (265 bytes) ---

ushort __thiscall FUN_004819a0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  uVar3 = FUN_0045bfa0(param_2);
  if ((char)uVar3 != '\0') {
    fVar1 = *(float *)(param_2 + 0xf0);
    fVar2 = *(float *)(param_1 + 0xf0);
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
      fVar1 = *(float *)(param_2 + 0xf4);
      fVar2 = *(float *)(param_1 + 0xf4);
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
        fVar1 = *(float *)(param_2 + 0xf8);
        fVar2 = *(float *)(param_1 + 0xf8);
        uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
          fVar1 = *(float *)(param_2 + 0xfc);
          fVar2 = *(float *)(param_1 + 0xfc);
          uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                  (ushort)(fVar1 == fVar2) << 0xe;
          if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
            fVar1 = *(float *)(param_2 + 0x100);
            fVar2 = *(float *)(param_1 + 0x100);
            uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                    (ushort)(fVar1 == fVar2) << 0xe;
            if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
              fVar1 = *(float *)(param_2 + 0x104);
              fVar2 = *(float *)(param_1 + 0x104);
              uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                      (ushort)(fVar1 == fVar2) << 0xe;
              if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
                fVar1 = *(float *)(param_2 + 0x114);
                fVar2 = *(float *)(param_1 + 0x114);
                uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                        (ushort)(fVar1 == fVar2) << 0xe;
                if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
                  fVar1 = *(float *)(param_2 + 0x118);
                  fVar2 = *(float *)(param_1 + 0x118);
                  uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                          (ushort)(fVar1 == fVar2) << 0xe;
                  if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
                    fVar1 = *(float *)(param_2 + 0x11c);
                    fVar2 = *(float *)(param_1 + 0x11c);
                    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                            | (ushort)(fVar1 == fVar2) << 0xe;
                    if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
                      fVar1 = *(float *)(param_2 + 0x120);
                      fVar2 = *(float *)(param_1 + 0x120);
                      uVar3 = (ushort)(fVar1 < fVar2) << 8 |
                              (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe;
                      if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
                        fVar1 = *(float *)(param_2 + 0x124);
                        fVar2 = *(float *)(param_1 + 0x124);
                        uVar3 = (ushort)(fVar1 < fVar2) << 8 |
                                (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                (ushort)(fVar1 == fVar2) << 0xe;
                        if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
                          return CONCAT11((char)(uVar3 >> 8),1);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar3 & 0xff00;
}



// --- FUN_00481ac0 @ 00481ac0 (44 bytes) ---

undefined4 * __thiscall FUN_00481ac0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4d750;
  FUN_0045b890();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x128);
  }
  return param_1;
}



// --- FUN_00481af0 @ 00481af0 (310 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00481af0(int *param_1,float *param_2)

{
  code *pcVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_7c [36];
  int local_58 [9];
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
  
  local_10 = (float)param_1[0x22] - *param_2;
  local_c = (float)param_1[0x23] - param_2[1];
  local_8 = (float)param_1[0x24] - param_2[2];
  fVar2 = local_c * local_c + local_8 * local_8 + local_10 * local_10;
  if (fVar2 < _DAT_00c4d7d8 == (NAN(fVar2) || NAN(_DAT_00c4d7d8))) {
    FUN_0040b670();
    FUN_0041c040(&local_1c,&local_10);
    fVar2 = local_1c * local_1c + local_14 * local_14 + local_18 * local_18;
    if (fVar2 < _DAT_00c468a4 == (NAN(fVar2) || NAN(_DAT_00c468a4))) {
      FUN_0041c040(&local_28,&local_1c);
      fVar2 = local_28 * local_28 + local_20 * local_20 + local_24 * local_24;
      if (fVar2 < _DAT_00c468a4 == (NAN(fVar2) || NAN(_DAT_00c468a4))) {
        local_34 = -local_10;
        local_30 = -local_c;
        local_2c = -local_8;
        FUN_004627a0(&local_34,&local_28,&local_1c);
        if (param_1[7] != 0) {
          piVar3 = (int *)FUN_00462b60(local_7c,local_58);
          piVar5 = local_58;
          for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar5 = *piVar3;
            piVar3 = piVar3 + 1;
            piVar5 = piVar5 + 1;
          }
        }
        pcVar1 = *(code **)(*param_1 + 0x78);
        piVar3 = local_58;
        piVar5 = param_1 + 0xc;
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar5 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar5 = piVar5 + 1;
        }
        (*pcVar1)();
        (**(code **)(*param_1 + 0x7c))();
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00481c30 @ 00481c30 (328 bytes) ---

void __thiscall FUN_00481c30(int param_1,float param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (*(char *)(param_1 + 0x108) != '\0') {
    fVar1 = *(float *)(param_1 + 0x70);
    fVar2 = *(float *)(param_1 + 0x7c);
    *param_5 = *(float *)(param_1 + 100);
    param_5[1] = fVar1;
    param_5[2] = fVar2;
    FUN_0040b670();
    fVar1 = *(float *)(param_1 + 0x74);
    fVar2 = *(float *)(param_1 + 0x80);
    fVar3 = *(float *)(param_1 + 0x78);
    fVar4 = *(float *)(param_1 + 0x84);
    fVar5 = *(float *)(param_1 + 0x8c);
    fVar6 = *(float *)(param_1 + 0x90);
    *param_4 = *(float *)(param_1 + 0x88) + *(float *)(param_1 + 0x6c) * param_2 +
               *(float *)(param_1 + 0x68) * param_3;
    param_4[1] = fVar5 + fVar3 * param_2 + fVar1 * param_3;
    param_4[2] = param_3 * fVar2 + param_2 * fVar4 + fVar6;
    return;
  }
  fVar1 = *(float *)(param_1 + 0x74);
  fVar2 = *(float *)(param_1 + 0x80);
  fVar3 = *(float *)(param_1 + 0x78);
  fVar4 = *(float *)(param_1 + 0x84);
  fVar5 = *(float *)(param_1 + 0x70);
  fVar6 = *(float *)(param_1 + 0x7c);
  *param_5 = *(float *)(param_1 + 100) + *(float *)(param_1 + 0x6c) * param_2 +
             *(float *)(param_1 + 0x68) * param_3;
  param_5[1] = fVar5 + fVar3 * param_2 + fVar1 * param_3;
  param_5[2] = param_3 * fVar2 + param_2 * fVar4 + fVar6;
  FUN_0040b670();
  *param_4 = *(float *)(param_1 + 0x88);
  param_4[1] = *(float *)(param_1 + 0x8c);
  param_4[2] = *(float *)(param_1 + 0x90);
  return;
}



// --- FUN_00481d80 @ 00481d80 (351 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00481d80(int param_1,float *param_2,float *param_3,float *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  ushort uVar5;
  
  fVar1 = _DAT_00c49e5c;
  if (param_5 <= 0.0) {
    param_5 = 0.0;
  }
  fVar2 = *(float *)(param_1 + 0xe8) * param_2[2] +
          *(float *)(param_1 + 0xe0) * *param_2 + *(float *)(param_1 + 0xe4) * param_2[1] +
          *(float *)(param_1 + 0xec);
  if (param_5 < fVar2) {
    fVar2 = 1.0 / fVar2;
    *param_3 = *(float *)(param_1 + 0xb8) * param_2[2] +
               *(float *)(param_1 + 0xb0) * *param_2 + *(float *)(param_1 + 0xb4) * param_2[1] +
               *(float *)(param_1 + 0xbc);
    *param_4 = *(float *)(param_1 + 200) * param_2[2] +
               *(float *)(param_1 + 0xc0) * *param_2 + *(float *)(param_1 + 0xc4) * param_2[1] +
               *(float *)(param_1 + 0xcc);
    *param_3 = *param_3 * fVar2;
    *param_4 = fVar2 * *param_4;
    fVar1 = _DAT_00c468a4;
    *param_3 = (*(float *)(param_1 + 0x118) - *(float *)(param_1 + 0x114)) * *param_3 *
               _DAT_00c468a4;
    *param_4 = (*(float *)(param_1 + 0x11c) - *(float *)(param_1 + 0x120)) * *param_4 * fVar1;
    *param_3 = (*(float *)(param_1 + 0x118) + *(float *)(param_1 + 0x114)) * fVar1 + *param_3;
    fVar3 = (*(float *)(param_1 + 0x120) + *(float *)(param_1 + 0x11c)) * fVar1 + *param_4;
    *param_4 = fVar3;
    fVar1 = *(float *)(param_1 + 0x114);
    fVar2 = *param_3;
    uVar4 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                          (ushort)(fVar1 == fVar2) << 0xe);
    if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
      fVar1 = *(float *)(param_1 + 0x118);
      fVar2 = *param_3;
      uVar4 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                            | (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 >= fVar2) {
        fVar1 = *(float *)(param_1 + 0x120);
        uVar4 = (uint)(ushort)((ushort)(fVar3 < fVar1) << 8 |
                               (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
                              (ushort)(fVar3 == fVar1) << 0xe);
        if (fVar3 >= fVar1) {
          fVar1 = *(float *)(param_1 + 0x11c);
          uVar5 = (ushort)(fVar3 < fVar1) << 8 | (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
                  (ushort)(fVar3 == fVar1) << 0xe;
          uVar4 = (uint)uVar5;
          if (fVar3 < fVar1 != (fVar3 == fVar1)) {
            return CONCAT31((uint3)(byte)(uVar5 >> 8),1);
          }
        }
      }
    }
    return uVar4;
  }
  *param_3 = _DAT_00c49e5c;
  *param_4 = fVar1;
  return (uint)param_3 & 0xffffff00;
}



// --- FUN_00481ee0 @ 00481ee0 (30 bytes) ---

void __fastcall FUN_00481ee0(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x90);
  return;
}



// --- FUN_00481f00 @ 00481f00 (737 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00481f00(int param_1)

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
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  fVar1 = *(float *)(param_1 + 100);
  fVar2 = *(float *)(param_1 + 0x70);
  fVar10 = *(float *)(param_1 + 0x88);
  fVar3 = *(float *)(param_1 + 0x7c);
  fVar11 = *(float *)(param_1 + 0x8c);
  fVar4 = *(float *)(param_1 + 0x68);
  fVar12 = *(float *)(param_1 + 0x90);
  fVar5 = *(float *)(param_1 + 0x74);
  fVar6 = *(float *)(param_1 + 0x80);
  fVar7 = *(float *)(param_1 + 0x6c);
  fVar8 = *(float *)(param_1 + 0x78);
  fVar9 = *(float *)(param_1 + 0x84);
  fVar15 = -(fVar11 * fVar8 + fVar10 * fVar7 + fVar12 * fVar9);
  fVar14 = -(fVar11 * fVar5 + fVar12 * fVar6 + fVar4 * fVar10);
  fVar13 = -(fVar10 * fVar1 + fVar11 * fVar2 + fVar12 * fVar3);
  fVar10 = *(float *)(param_1 + 0xf0) + *(float *)(param_1 + 0xf4);
  fVar11 = *(float *)(param_1 + 0xf8) + *(float *)(param_1 + 0xfc);
  fVar16 = 1.0 / (*(float *)(param_1 + 0xf4) - *(float *)(param_1 + 0xf0));
  fVar17 = 1.0 / (*(float *)(param_1 + 0xf8) - *(float *)(param_1 + 0xfc));
  fVar12 = 1.0 / (*(float *)(param_1 + 0x104) - *(float *)(param_1 + 0x100));
  if (*(char *)(param_1 + 0x108) != '\0') {
    fVar19 = fVar16 * _DAT_00c46894;
    fVar18 = _DAT_00c46894 * fVar17;
    *(float *)(param_1 + 0xb0) = fVar7 * fVar19;
    *(float *)(param_1 + 0xb4) = fVar8 * fVar19;
    *(float *)(param_1 + 0xb8) = fVar9 * fVar19;
    *(float *)(param_1 + 0xbc) = fVar19 * fVar15 + fVar16 * fVar10;
    *(float *)(param_1 + 0xc0) = fVar4 * fVar18;
    *(float *)(param_1 + 0xc4) = fVar5 * fVar18;
    *(float *)(param_1 + 200) = fVar6 * fVar18;
    *(float *)(param_1 + 0xcc) = fVar18 * fVar14 + fVar17 * fVar11;
    *(float *)(param_1 + 0xd0) = fVar1 * fVar12;
    *(float *)(param_1 + 0xd4) = fVar2 * fVar12;
    *(float *)(param_1 + 0xd8) = fVar3 * fVar12;
    *(float *)(param_1 + 0xdc) = fVar12 * fVar13 + -(*(float *)(param_1 + 0x100) * fVar12);
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0xe4) = 0;
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0xec) = 0x3f800000;
    return;
  }
  fVar18 = fVar16 + fVar16;
  fVar10 = -(fVar16 * fVar10);
  fVar16 = fVar17 + fVar17;
  fVar11 = -(fVar17 * fVar11);
  fVar12 = fVar12 * *(float *)(param_1 + 0x104);
  *(float *)(param_1 + 0xb0) = fVar18 * fVar7 + fVar10 * fVar1;
  *(float *)(param_1 + 0xb4) = fVar18 * fVar8 + fVar10 * fVar2;
  *(float *)(param_1 + 0xb8) = fVar18 * fVar9 + fVar10 * fVar3;
  *(float *)(param_1 + 0xbc) = fVar18 * fVar15 + fVar10 * fVar13;
  *(float *)(param_1 + 0xc0) = fVar16 * fVar4 + fVar11 * fVar1;
  *(float *)(param_1 + 0xc4) = fVar16 * fVar5 + fVar11 * fVar2;
  *(float *)(param_1 + 200) = fVar16 * fVar6 + fVar11 * fVar3;
  *(float *)(param_1 + 0xcc) = fVar16 * fVar14 + fVar11 * fVar13;
  *(float *)(param_1 + 0xd0) = fVar12 * fVar1;
  *(float *)(param_1 + 0xd4) = fVar12 * fVar2;
  *(float *)(param_1 + 0xd8) = fVar12 * fVar3;
  *(float *)(param_1 + 0xdc) = fVar12 * fVar13 + -(*(float *)(param_1 + 0x100) * fVar12);
  *(float *)(param_1 + 0xe0) = fVar1;
  *(float *)(param_1 + 0xe4) = fVar2;
  *(float *)(param_1 + 0xe8) = fVar3;
  *(float *)(param_1 + 0xec) = fVar13;
  return;
}



// --- FUN_004821f0 @ 004821f0 (196 bytes) ---

void __thiscall FUN_004821f0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0045c3d0(param_2,param_3);
  _memcpy_s((void *)(param_2 + 0xb0),0x40,(void *)(param_1 + 0xb0),0x40);
  *(undefined4 *)(param_2 + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(param_2 + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(param_2 + 0x90) = *(undefined4 *)(param_1 + 0x90);
  puVar2 = (undefined4 *)(param_1 + 0xf0);
  puVar3 = (undefined4 *)(param_2 + 0xf0);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_2 + 0x114) = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(param_2 + 0x118) = *(undefined4 *)(param_1 + 0x118);
  *(undefined4 *)(param_2 + 0x11c) = *(undefined4 *)(param_1 + 0x11c);
  *(undefined4 *)(param_2 + 0x120) = *(undefined4 *)(param_1 + 0x120);
  *(undefined4 *)(param_2 + 0x124) = *(undefined4 *)(param_1 + 0x124);
  *(undefined4 *)(param_2 + 0x10c) = *(undefined4 *)(param_1 + 0x10c);
  *(undefined4 *)(param_2 + 0x110) = *(undefined4 *)(param_1 + 0x110);
  return;
}



// --- FUN_004822c0 @ 004822c0 (250 bytes) ---

undefined4 __thiscall
FUN_004822c0(int param_1,undefined4 param_2,float param_3,undefined4 param_4,undefined4 param_5,
            float param_6)

{
  char cVar1;
  
  if ((((DAT_00d6fcd8 != 0) &&
       (cVar1 = FUN_0046ce20(param_2,param_3,&param_6,&param_3,param_6), cVar1 != '\0')) &&
      (param_6 <= *(float *)(param_1 + 0x118))) &&
     (((param_6 < *(float *)(param_1 + 0x114) == (NAN(param_6) || NAN(*(float *)(param_1 + 0x114)))
       && (param_3 <= *(float *)(param_1 + 0x11c))) &&
      (param_3 < *(float *)(param_1 + 0x120) == (NAN(param_3) || NAN(*(float *)(param_1 + 0x120)))))
     )) {
    FUN_00481c30((*(float *)(param_1 + 0xf4) - *(float *)(param_1 + 0xf0)) *
                 ((param_6 - *(float *)(param_1 + 0x114)) /
                 (*(float *)(param_1 + 0x118) - *(float *)(param_1 + 0x114))) +
                 *(float *)(param_1 + 0xf0),
                 (*(float *)(param_1 + 0xf8) - *(float *)(param_1 + 0xfc)) *
                 ((param_3 - *(float *)(param_1 + 0x120)) /
                 (*(float *)(param_1 + 0x11c) - *(float *)(param_1 + 0x120))) +
                 *(float *)(param_1 + 0xfc),param_4,param_5);
    return 1;
  }
  return 0;
}



// --- FUN_004823c0 @ 004823c0 (16 bytes) ---

void FUN_004823c0(void)

{
  FUN_0046ba30();
  FUN_00481f00();
  return;
}



// --- FUN_004823d0 @ 004823d0 (572 bytes) ---

void __thiscall FUN_004823d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  
  iVar1 = param_2;
  FUN_0045bd00(param_2);
  iVar3 = *(int *)(iVar1 + 0x188);
  local_c = 2;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,local_8,2,&local_c,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  local_10 = *(int *)(iVar1 + 0x188);
  local_c = 4;
  iVar3 = (**(code **)(local_10 + 8))(local_10,param_1 + 0xf0,4,&local_c,1);
  *(int *)(local_10 + 4) = *(int *)(local_10 + 4) + iVar3;
  local_c = *(int *)(iVar1 + 0x188);
  local_10 = 4;
  iVar3 = (**(code **)(local_c + 8))(local_c,param_1 + 0xf4,4,&local_10,1);
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar3;
  local_c = *(int *)(iVar1 + 0x188);
  local_10 = 4;
  iVar3 = (**(code **)(local_c + 8))(local_c,param_1 + 0xf8,4,&local_10,1);
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar3;
  local_c = *(int *)(iVar1 + 0x188);
  local_10 = 4;
  iVar3 = (**(code **)(local_c + 8))(local_c,param_1 + 0xfc,4,&local_10,1);
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar3;
  local_c = *(int *)(iVar1 + 0x188);
  local_10 = 4;
  iVar3 = (**(code **)(local_c + 8))(local_c,param_1 + 0x100,4,&local_10,1);
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar3;
  local_c = *(int *)(iVar1 + 0x188);
  local_10 = 4;
  iVar3 = (**(code **)(local_c + 8))(local_c,param_1 + 0x104,4,&local_10,1);
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar3;
  local_c = *(int *)(iVar1 + 0x188);
  local_10 = 1;
  iVar3 = (**(code **)(local_c + 8))(local_c,(int)&param_2 + 3,1,&local_10,1);
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar3;
  *(bool *)(param_1 + 0x108) = param_2._3_1_ != '\0';
  local_c = *(int *)(iVar1 + 0x188);
  local_10 = 4;
  iVar3 = (**(code **)(local_c + 8))(local_c,param_1 + 0x114,4,&local_10,1);
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar3;
  local_c = *(int *)(iVar1 + 0x188);
  local_10 = 4;
  iVar3 = (**(code **)(local_c + 8))(local_c,param_1 + 0x118,4,&local_10,1);
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar3;
  local_c = *(int *)(iVar1 + 0x188);
  local_10 = 4;
  iVar3 = (**(code **)(local_c + 8))(local_c,param_1 + 0x11c,4,&local_10,1);
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar3;
  local_c = *(int *)(iVar1 + 0x188);
  local_10 = 4;
  iVar3 = (**(code **)(local_c + 8))(local_c,param_1 + 0x120,4,&local_10,1);
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar3;
  local_c = *(int *)(iVar1 + 0x188);
  local_10 = 4;
  iVar3 = (**(code **)(local_c + 8))(local_c,param_1 + 0x124,4,&local_10,1);
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar3;
  FUN_00457120();
  FUN_004571e0();
  FUN_004571e0();
  return;
}



// --- FUN_00482610 @ 00482610 (203 bytes) ---

void FUN_00482610(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  FUN_0045bda0(param_1);
  piVar3 = (int *)FUN_00456430();
  if (piVar3 != (int *)0x0) {
    LOCK();
    piVar3[1] = piVar3[1] + 1;
    UNLOCK();
  }
  for (iVar4 = FUN_00456460(); iVar4 != 0; iVar4 = iVar4 + -1) {
    piVar5 = (int *)FUN_00456430();
    if (piVar5 != (int *)0x0) {
      piVar1 = piVar5 + 1;
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
  }
  for (iVar4 = FUN_00456460(); iVar4 != 0; iVar4 = iVar4 + -1) {
    piVar5 = (int *)FUN_00456430();
    if (piVar5 != (int *)0x0) {
      piVar1 = piVar5 + 1;
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
  }
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  return;
}



// --- FUN_004826e0 @ 004826e0 (633 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_004826e0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_14 [4];
  
  piVar1 = param_2;
  FUN_0045be80(param_2);
  iVar3 = piVar1[99];
  local_14[1] = 0;
  local_14[2] = 2;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,local_14 + 1,2,local_14 + 2,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  local_14[0] = piVar1[99];
  local_14[2] = 4;
  iVar3 = (**(code **)(local_14[0] + 0xc))(local_14[0],param_1 + 0xf0,4,local_14 + 2,1);
  *(int *)(local_14[0] + 4) = *(int *)(local_14[0] + 4) + iVar3;
  local_14[2] = piVar1[99];
  local_14[0] = 4;
  iVar3 = (**(code **)(local_14[2] + 0xc))(local_14[2],param_1 + 0xf4,4,local_14,1);
  *(int *)(local_14[2] + 4) = *(int *)(local_14[2] + 4) + iVar3;
  local_14[2] = piVar1[99];
  local_14[0] = 4;
  iVar3 = (**(code **)(local_14[2] + 0xc))(local_14[2],param_1 + 0xf8,4,local_14,1);
  *(int *)(local_14[2] + 4) = *(int *)(local_14[2] + 4) + iVar3;
  local_14[2] = piVar1[99];
  local_14[0] = 4;
  iVar3 = (**(code **)(local_14[2] + 0xc))(local_14[2],param_1 + 0xfc,4,local_14,1);
  *(int *)(local_14[2] + 4) = *(int *)(local_14[2] + 4) + iVar3;
  local_14[2] = piVar1[99];
  local_14[0] = 4;
  iVar3 = (**(code **)(local_14[2] + 0xc))(local_14[2],param_1 + 0x100,4,local_14,1);
  *(int *)(local_14[2] + 4) = *(int *)(local_14[2] + 4) + iVar3;
  local_14[2] = piVar1[99];
  local_14[0] = 4;
  iVar3 = (**(code **)(local_14[2] + 0xc))(local_14[2],param_1 + 0x104,4,local_14,1);
  *(int *)(local_14[2] + 4) = *(int *)(local_14[2] + 4) + iVar3;
  local_14[2] = piVar1[99];
  param_2 = (int *)CONCAT13(*(undefined1 *)(param_1 + 0x108),param_2._0_3_);
  local_14[0] = 1;
  iVar3 = (**(code **)(local_14[2] + 0xc))(local_14[2],(int)&param_2 + 3,1,local_14,1);
  *(int *)(local_14[2] + 4) = *(int *)(local_14[2] + 4) + iVar3;
  local_14[2] = piVar1[99];
  local_14[0] = 4;
  iVar3 = (**(code **)(local_14[2] + 0xc))(local_14[2],param_1 + 0x114,4,local_14,1);
  *(int *)(local_14[2] + 4) = *(int *)(local_14[2] + 4) + iVar3;
  local_14[2] = piVar1[99];
  local_14[0] = 4;
  iVar3 = (**(code **)(local_14[2] + 0xc))(local_14[2],param_1 + 0x118,4,local_14,1);
  *(int *)(local_14[2] + 4) = *(int *)(local_14[2] + 4) + iVar3;
  local_14[2] = piVar1[99];
  local_14[0] = 4;
  iVar3 = (**(code **)(local_14[2] + 0xc))(local_14[2],param_1 + 0x11c,4,local_14,1);
  *(int *)(local_14[2] + 4) = *(int *)(local_14[2] + 4) + iVar3;
  local_14[2] = piVar1[99];
  local_14[0] = 4;
  iVar3 = (**(code **)(local_14[2] + 0xc))(local_14[2],param_1 + 0x120,4,local_14,1);
  *(int *)(local_14[2] + 4) = *(int *)(local_14[2] + 4) + iVar3;
  local_14[2] = piVar1[99];
  local_14[0] = 4;
  iVar3 = (**(code **)(local_14[2] + 0xc))(local_14[2],param_1 + 0x124,4,local_14,1);
  *(int *)(local_14[2] + 4) = *(int *)(local_14[2] + 4) + iVar3;
  (**(code **)(*piVar1 + 0x30))(0);
  iVar3 = piVar1[99];
  local_14[3] = 0;
  local_14[0] = 4;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,local_14 + 3,4,local_14,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  iVar3 = piVar1[99];
  local_14[0] = 4;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,local_14 + 3,4,local_14,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  return;
}



// --- FUN_00482960 @ 00482960 (95 bytes) ---

undefined4 __thiscall FUN_00482960(float *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_004d9830();
  FUN_00413c30(uVar3,pcVar2 + (0x40 - (int)(param_2 + 1)),"%s = (L=%g,R=%g,T=%g,B=%g)",param_2,
               (double)*param_1,(double)param_1[1],(double)param_1[2],(double)param_1[3]);
  return uVar3;
}



// --- FUN_004829c0 @ 004829c0 (215 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_004829c0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0045c0c0();
  *param_1 = &PTR_FUN_00c4d750;
  FUN_004b7f80(0);
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  param_1[0x40] = 0x3f800000;
  param_1[0x41] = _DAT_00c46894;
  uVar1 = _DAT_00c468a4;
  param_1[0x3e] = _DAT_00c468a4;
  uVar2 = _DAT_00c4a2a8;
  param_1[0x3f] = _DAT_00c4a2a8;
  param_1[0x3c] = uVar2;
  param_1[0x3d] = uVar1;
  param_1[0x43] = _DAT_00c4a120;
  param_1[0x44] = _DAT_00c4d7f8;
  param_1[0x47] = 0x3f800000;
  param_1[0x46] = 0x3f800000;
  param_1[0x49] = 0x3f800000;
  param_1[0x48] = 0;
  param_1[0x45] = 0;
  FUN_0046ba30();
  FUN_00481f00();
  param_1[8] = param_1[0x22];
  param_1[9] = param_1[0x23];
  param_1[10] = param_1[0x24];
  return param_1;
}



// --- FUN_00482aa0 @ 00482aa0 (75 bytes) ---

undefined4 FUN_00482aa0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x128);
  if (iVar1 != 0) {
    uVar2 = FUN_004829c0();
    FUN_004821f0(uVar2,param_1);
    return uVar2;
  }
  FUN_004821f0(0,param_1);
  return 0;
}



// --- FUN_00482b10 @ 00482b10 (580 bytes) ---

void __thiscall FUN_00482b10(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0045c450(param_2);
  param_2 = FUN_0045f240(DAT_00d70010);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_004b7fd0("m_kViewFrustum");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00482960("m_kPort");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455270("m_kWorldDir");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455270("m_kWorldUp");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455270("m_kWorldRight");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fMinNearPlaneDist",*(undefined4 *)(param_1 + 0x10c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fMaxFarNearRatio",*(undefined4 *)(param_1 + 0x110));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00482d60 @ 00482d60 (34 bytes) ---

void FUN_00482d60(undefined4 param_1)

{
  FUN_0045d320(param_1);
  FUN_00468ab0(param_1);
  return;
}



// --- FUN_00482d90 @ 00482d90 (34 bytes) ---

void FUN_00482d90(undefined4 param_1)

{
  FUN_0045dab0(param_1);
  FUN_00468af0(param_1);
  return;
}



// --- FUN_00482dc0 @ 00482dc0 (77 bytes) ---

undefined4 __thiscall FUN_00482dc0(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = (*param_2 * *param_1 + param_2[1] * param_1[1] + param_2[2] * param_1[2]) - param_1[3];
  if (fVar1 < 0.0) {
    return 2;
  }
  if (0.0 < fVar1 != NAN(fVar1)) {
    return 1;
  }
  return 0;
}



// --- FUN_00482e10 @ 00482e10 (111 bytes) ---

void __fastcall FUN_00482e10(int param_1)

{
  float local_10;
  float local_c;
  float local_8;
  
  FUN_00462940(&local_10,param_1 + 0xe0);
  *(float *)(param_1 + 0xf0) = local_10;
  *(float *)(param_1 + 0xf4) = local_c;
  *(float *)(param_1 + 0xf8) = local_8;
  *(float *)(param_1 + 0xfc) =
       *(float *)(param_1 + 0x88) * local_10 +
       *(float *)(param_1 + 0x90) * local_8 +
       *(float *)(param_1 + 0x8c) * local_c +
       *(float *)(param_1 + 0xec) * *(float *)(param_1 + 0x94);
  return;
}



// --- FUN_00482e80 @ 00482e80 (16 bytes) ---

void FUN_00482e80(void)

{
  FUN_0046ba30();
  FUN_00482e10();
  return;
}



// --- FUN_00482e90 @ 00482e90 (463 bytes) ---

void __thiscall FUN_00482e90(int param_1,undefined4 param_2,float *param_3,char param_4)

{
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  undefined1 local_a0 [36];
  undefined1 local_7c [12];
  undefined1 local_70 [36];
  undefined1 local_4c [36];
  undefined1 local_28 [12];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_4 == '\0') {
    FUN_00462a00(local_4c);
    pfVar4 = (float *)(param_1 + 0xe0);
    pfVar5 = (float *)FUN_004629a0(local_28,pfVar4,local_4c);
    *pfVar4 = *pfVar5;
    *(float *)(param_1 + 0xe4) = pfVar5[1];
    *(float *)(param_1 + 0xe8) = pfVar5[2];
    uVar6 = 0;
    *(float *)(param_1 + 0xec) =
         *param_3 * *pfVar4 +
         *(float *)(param_1 + 0xe4) * param_3[1] + *(float *)(param_1 + 0xe8) * param_3[2] +
         *(float *)(param_1 + 0xec);
    if (*(short *)(param_1 + 0xba) != 0) {
      do {
        piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + uVar6 * 4);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x50))(param_2,param_3,1);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(param_1 + 0xba));
    }
  }
  else {
    uVar3 = FUN_004627f0(local_a0,param_1 + 0x30);
    FUN_00462b60(local_70,uVar3);
    pfVar4 = (float *)FUN_00462940(local_7c,(float *)(param_1 + 0x54));
    local_1c = (*param_3 + *pfVar4) - *(float *)(param_1 + 0x54);
    local_18 = (pfVar4[1] + param_3[1]) - *(float *)(param_1 + 0x58);
    local_14 = (pfVar4[2] + param_3[2]) - *(float *)(param_1 + 0x5c);
    fVar1 = *(float *)(param_1 + 0x60);
    pfVar4 = (float *)FUN_004629a0(local_28,&local_1c,param_1 + 0x30);
    fVar1 = 1.0 / fVar1;
    local_c = pfVar4[1] * fVar1;
    local_8 = pfVar4[2] * fVar1;
    local_10 = *pfVar4 * fVar1;
    FUN_00462a00(local_4c);
    pfVar4 = (float *)(param_1 + 0xe0);
    pfVar5 = (float *)FUN_004629a0(local_28,pfVar4,local_4c);
    *pfVar4 = *pfVar5;
    *(float *)(param_1 + 0xe4) = pfVar5[1];
    *(float *)(param_1 + 0xe8) = pfVar5[2];
    uVar6 = 0;
    *(float *)(param_1 + 0xec) =
         *pfVar4 * local_10 +
         *(float *)(param_1 + 0xe4) * local_c + *(float *)(param_1 + 0xe8) * local_8 +
         *(float *)(param_1 + 0xec);
    if (*(short *)(param_1 + 0xba) != 0) {
      do {
        piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + uVar6 * 4);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x50))(local_70,&local_10,1);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(param_1 + 0xba));
      return;
    }
  }
  return;
}



// --- FUN_00483070 @ 00483070 (206 bytes) ---

void __thiscall FUN_00483070(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = *(int *)(param_2 + 0x14);
  fVar3 = (*(float *)(iVar4 + 0x88) * *(float *)(param_1 + 0xf0) +
          *(float *)(iVar4 + 0x8c) * *(float *)(param_1 + 0xf4) +
          *(float *)(iVar4 + 0x90) * *(float *)(param_1 + 0xf8)) - *(float *)(param_1 + 0xfc);
  if (0.0 <= fVar3) {
    if (0.0 < fVar3 == NAN(fVar3)) {
      local_10 = *(undefined4 *)(iVar4 + 100);
      local_c = *(undefined4 *)(iVar4 + 0x70);
      local_8 = *(undefined4 *)(iVar4 + 0x7c);
      iVar4 = FUN_00482dc0(&local_10);
    }
    else {
      iVar4 = 1;
    }
  }
  else {
    iVar4 = 2;
  }
  iVar1 = **(int **)(param_1 + 0xb4);
  iVar2 = (*(int **)(param_1 + 0xb4))[1];
  if (iVar4 == 2) {
    if (iVar2 != 0) {
      FUN_0045b6a0(param_2);
    }
    if (iVar1 != 0) {
      FUN_0045b6a0(param_2);
      return;
    }
  }
  else {
    if (iVar1 != 0) {
      FUN_0045b6a0(param_2);
    }
    if (iVar2 != 0) {
      FUN_0045b6a0(param_2);
    }
  }
  return;
}



// --- FUN_00483140 @ 00483140 (55 bytes) ---

bool FUN_00483140(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_0045db80(param_1);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_0042bc10(param_1 + 0xe0);
  return cVar1 == '\0';
}



// --- FUN_00483190 @ 00483190 (38 bytes) ---

undefined4 __thiscall FUN_00483190(undefined4 param_1,byte param_2)

{
  FUN_0045dcd0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x100);
  }
  return param_1;
}



// --- FUN_004831c0 @ 004831c0 (154 bytes) ---

undefined4 * __thiscall FUN_004831c0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x100);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0045e360(0);
    *puVar1 = &PTR_FUN_00c4d858;
    FUN_00468a10();
    FUN_00468a10();
    FUN_004143a0(2);
    *(undefined2 *)((int)puVar1 + 0xbe) = 0;
  }
  FUN_0045dda0(puVar1,param_2);
  puVar1[0x38] = *(undefined4 *)(param_1 + 0xe0);
  puVar1[0x39] = *(undefined4 *)(param_1 + 0xe4);
  puVar1[0x3a] = *(undefined4 *)(param_1 + 0xe8);
  puVar1[0x3b] = *(undefined4 *)(param_1 + 0xec);
  return puVar1;
}



// --- FUN_004832c0 @ 004832c0 (205 bytes) ---

void FUN_004832c0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0045e230(param_1);
  param_1 = FUN_0045f240(DAT_00d70018);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  param_1 = FUN_00468b30("m_kModelPlane");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  param_1 = FUN_00468b30("m_kWorldPlane");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004833a0 @ 004833a0 (70 bytes) ---

undefined4 * __thiscall FUN_004833a0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00462290();
    *puVar1 = &PTR_FUN_00c4d908;
    *(undefined1 *)(puVar1 + 3) = 0;
  }
  FUN_00462310(puVar1,param_2);
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 0xc);
  return puVar1;
}



// --- FUN_00483420 @ 00483420 (41 bytes) ---

undefined4 * __thiscall FUN_00483420(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4d908;
  FUN_004622c0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00483450 @ 00483450 (72 bytes) ---

void __thiscall FUN_00483450(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar1 = param_2;
  local_8 = param_1;
  FUN_00462220(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  local_8 = 1;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *(bool *)(param_1 + 0xc) = param_2._3_1_ != '\0';
  return;
}



// --- FUN_004834a0 @ 004834a0 (68 bytes) ---

void __thiscall FUN_004834a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar1 = param_2;
  local_8 = param_1;
  FUN_004621f0(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = CONCAT13(*(undefined1 *)(param_1 + 0xc),(undefined3)param_2);
  local_8 = 1;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_004834f0 @ 004834f0 (58 bytes) ---

bool __thiscall FUN_004834f0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
    if (puVar1 == &DAT_00d70020) {
      return *(char *)(param_1 + 0xc) == (char)param_2[3];
    }
  }
  return false;
}



// --- FUN_00483530 @ 00483530 (146 bytes) ---

void __thiscall FUN_00483530(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004623a0(param_2);
  param_2 = FUN_0045f240(DAT_00d70020);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f280("m_bValue",*(undefined1 *)(param_1 + 0xc));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00483620 @ 00483620 (62 bytes) ---

undefined4 * __thiscall FUN_00483620(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4d968;
  FUN_004d98b0(param_1[3]);
  param_1[3] = 0;
  FUN_004622c0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_00483660 @ 00483660 (125 bytes) ---

undefined4 * __thiscall FUN_00483660(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *_Dst;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00462290();
    *puVar1 = &PTR_FUN_00c4d968;
    puVar1[4] = 0;
    puVar1[3] = 0;
  }
  FUN_00462310(puVar1,param_2);
  if (*(int *)(param_1 + 0x10) != 0) {
    _Dst = (void *)FUN_004d9830(*(int *)(param_1 + 0x10));
    puVar1[3] = _Dst;
    _memcpy_s(_Dst,*(rsize_t *)(param_1 + 0x10),*(void **)(param_1 + 0xc),
              *(rsize_t *)(param_1 + 0x10));
    puVar1[4] = *(undefined4 *)(param_1 + 0x10);
    return puVar1;
  }
  puVar1[4] = 0;
  puVar1[3] = 0;
  return puVar1;
}



// --- FUN_004836e0 @ 004836e0 (117 bytes) ---

void __thiscall FUN_004836e0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  FUN_00462220(param_2);
  iVar2 = *(int *)(iVar2 + 0x188);
  piVar1 = (int *)(param_1 + 0x10);
  local_8 = 4;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,piVar1,4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  if (*piVar1 != 0) {
    uVar4 = FUN_004d9830(*piVar1);
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    iVar2 = *(int *)(param_2 + 0x188);
    param_2 = 1;
    iVar3 = (**(code **)(iVar2 + 8))(iVar2,uVar4,*piVar1,&param_2,1);
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  }
  return;
}



// --- FUN_00483760 @ 00483760 (109 bytes) ---

void __thiscall FUN_00483760(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  FUN_004621f0(param_2);
  iVar2 = *(int *)(iVar2 + 0x18c);
  local_8 = 4;
  iVar1 = (**(code **)(iVar2 + 0xc))(iVar2,(int *)(param_1 + 0x10),4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar1;
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != 0) {
    iVar1 = *(int *)(param_2 + 0x18c);
    param_2 = 1;
    iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,*(undefined4 *)(param_1 + 0xc),iVar2,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  }
  return;
}



