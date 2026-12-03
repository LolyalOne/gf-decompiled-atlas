// === GrandFantasia.exe FULL DECOMPILE batch_0104.c (funcs 4121..4160 / 52225) ===

// --- FUN_004d7fc0 @ 004d7fc0 (114 bytes) ---

void __thiscall FUN_004d7fc0(uint param_1,int *param_2)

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
LAB_004d8003:
      iVar3 = (int)param_2;
      if (*(int *)(param_1 + 0x50) != 0) {
        cVar4 = FUN_00412b10(*(int *)(param_1 + 0x50),&param_2);
        if (cVar4 != '\0') {
          *(int **)(iVar3 + 0x50) = param_2;
          return;
        }
        *(undefined4 *)(iVar3 + 0x50) = *(undefined4 *)(param_1 + 0x50);
      }
      return;
    }
    if (param_1 == puVar1[1]) {
      param_2 = (int *)puVar1[2];
      goto LAB_004d8003;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// --- FUN_004d8040 @ 004d8040 (152 bytes) ---

void __thiscall FUN_004d8040(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004d8800(param_2);
  param_2 = FUN_0045f240(DAT_00d70540);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  if (*(int *)(param_1 + 0x50) != 0) {
    param_2 = FUN_0045f510("Emitter Object",*(undefined4 *)(*(int *)(param_1 + 0x50) + 8));
    uVar1 = *(ushort *)(iVar2 + 10);
    if (*(ushort *)(iVar2 + 8) <= uVar1) {
      FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
    }
    FUN_00865de0(uVar1,&param_2);
  }
  return;
}



// --- FUN_004d80e0 @ 004d80e0 (86 bytes) ---

undefined4 * __fastcall FUN_004d80e0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_004d6f00();
  param_1[6] = 0;
  *param_1 = &PTR_FUN_00c56688;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = DAT_00d383a4;
  param_1[0xd] = DAT_00d383a8;
  param_1[0xe] = DAT_00d383ac;
  uVar1 = DAT_00d383b0;
  param_1[0x10] = 0x3f800000;
  param_1[0xf] = uVar1;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return param_1;
}



// --- FUN_004d8140 @ 004d8140 (110 bytes) ---

void __thiscall FUN_004d8140(int param_1,int param_2,undefined4 param_3)

{
  FUN_004d6f80(param_2,param_3);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x44);
  return;
}



// --- FUN_004d81c0 @ 004d81c0 (35 bytes) ---

undefined4 __thiscall FUN_004d81c0(undefined4 param_1,byte param_2)

{
  FUN_004d6f30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x50);
  }
  return param_1;
}



// --- FUN_004d81f0 @ 004d81f0 (546 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004d81f0(int *param_1,float param_2,ushort param_3,int param_4)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  ushort uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  uint local_10;
  int local_c;
  float local_8;
  
  piVar2 = *(int **)(param_1[4] + 0xb8);
  iVar3 = piVar2[9];
  iVar4 = piVar2[0xb];
  local_c = piVar2[0x25];
  iVar5 = piVar2[0x26];
  local_10 = 0;
  if (param_3 != 0) {
    do {
      uVar10 = local_10;
      local_8 = *(float *)(param_4 + (local_10 & 0xffff) * 4);
      local_14 = (float)_rand();
      fVar6 = ((float)(int)local_14 * _DAT_00c4b1a4 - _DAT_00c468a4) * (float)param_1[0x13] +
              (float)param_1[0x12];
      if (fVar6 < local_8 == (NAN(fVar6) || NAN(local_8))) {
        uVar7 = (**(code **)(*piVar2 + 0x5c))();
        if (uVar7 == DAT_00c55b74) {
          return;
        }
        uVar10 = (uint)uVar7;
        pfVar1 = (float *)(piVar2[0x2a] + uVar10 * 0x1c);
        local_14 = (float)_rand();
        local_28 = ((float)(int)local_14 * _DAT_00c4b1a4 - _DAT_00c468a4) * (float)param_1[7] +
                   (float)param_1[6];
        local_14 = (float)_rand();
        local_18 = ((float)(int)local_14 * _DAT_00c5452c - _DAT_00c4688c) * (float)param_1[9] +
                   (float)param_1[8];
        iVar8 = _rand();
        local_14 = ((float)iVar8 * _DAT_00c5452c - _DAT_00c4688c) * (float)param_1[0xb] +
                   (float)param_1[10];
        FUN_004f9910(local_18,&local_20,&local_2c);
        FUN_004f9910(local_14,&local_24,&local_1c);
        *pfVar1 = local_1c * local_20 * local_28;
        pfVar1[1] = local_20 * local_24 * local_28;
        pfVar1[2] = local_28 * local_2c;
        pfVar1[3] = local_8;
        *(undefined2 *)(pfVar1 + 6) = 0;
        pfVar1[4] = fVar6;
        (**(code **)(*param_1 + 0x60))(iVar3 + uVar10 * 0xc,pfVar1);
        if (iVar4 != 0) {
          piVar9 = (int *)(uVar10 * 0x10 + iVar4);
          *piVar9 = param_1[0xc];
          piVar9[1] = param_1[0xd];
          piVar9[2] = param_1[0xe];
          piVar9[3] = param_1[0xf];
        }
        if (local_c != 0) {
          iVar8 = _rand();
          *(float *)(local_c + uVar10 * 4) =
               ((float)iVar8 * _DAT_00c5452c - _DAT_00c4688c) * (float)param_1[0x11] +
               (float)param_1[0x10];
        }
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + uVar10 * 4) = 0x3f800000;
        }
        pfVar1[5] = param_2 - pfVar1[3];
        FUN_004d5350(uVar7);
        uVar10 = local_10;
      }
      local_10 = uVar10 + 1;
    } while ((ushort)local_10 < param_3);
  }
  return;
}



// --- FUN_004d8420 @ 004d8420 (397 bytes) ---

void __thiscall FUN_004d8420(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_004d7040(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x18,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x1c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x20,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x24,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x28,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x2c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  FUN_00455ae0(iVar3);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x40,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (0xa030001 < *(uint *)(iVar3 + 0x14)) {
    iVar1 = *(int *)(iVar3 + 0x188);
    param_2 = 4;
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x44,4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  }
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x48,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x4c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004d85b0 @ 004d85b0 (382 bytes) ---

void __thiscall FUN_004d85b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_004d70e0(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x18,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x1c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x20,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x24,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x28,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x2c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  FUN_00455b80(iVar3);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x40,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x44,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x48,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x4c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004d8730 @ 004d8730 (194 bytes) ---

uint __thiscall FUN_004d8730(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar3 = FUN_004d6eb0(param_2);
  if ((char)uVar3 != '\0') {
    fVar1 = *(float *)(param_1 + 0x18);
    fVar2 = *(float *)(param_2 + 0x18);
    uVar4 = (undefined2)(uVar3 >> 0x10);
    uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
    if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
      fVar1 = *(float *)(param_1 + 0x1c);
      fVar2 = *(float *)(param_2 + 0x1c);
      uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
      if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
        fVar1 = *(float *)(param_1 + 0x20);
        fVar2 = *(float *)(param_2 + 0x20);
        uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
          fVar1 = *(float *)(param_1 + 0x24);
          fVar2 = *(float *)(param_2 + 0x24);
          uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                                 (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                 (ushort)(fVar1 == fVar2) << 0xe);
          if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
            fVar1 = *(float *)(param_1 + 0x28);
            fVar2 = *(float *)(param_2 + 0x28);
            uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                                   (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                   (ushort)(fVar1 == fVar2) << 0xe);
            if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
              fVar1 = *(float *)(param_1 + 0x2c);
              fVar2 = *(float *)(param_2 + 0x2c);
              uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                                     (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                     (ushort)(fVar1 == fVar2) << 0xe);
              if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
                uVar3 = FUN_0042bc10(param_1 + 0x30);
                if ((char)uVar3 == '\0') {
                  fVar1 = *(float *)(param_1 + 0x40);
                  fVar2 = *(float *)(param_2 + 0x40);
                  uVar4 = (undefined2)(uVar3 >> 0x10);
                  uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                                         (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                         (ushort)(fVar1 == fVar2) << 0xe);
                  if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
                    fVar1 = *(float *)(param_1 + 0x44);
                    fVar2 = *(float *)(param_2 + 0x44);
                    uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                                           (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                           (ushort)(fVar1 == fVar2) << 0xe);
                    if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
                      fVar1 = *(float *)(param_1 + 0x48);
                      fVar2 = *(float *)(param_2 + 0x48);
                      uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                                             (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                             (ushort)(fVar1 == fVar2) << 0xe);
                      if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
                        fVar1 = *(float *)(param_1 + 0x4c);
                        fVar2 = *(float *)(param_2 + 0x4c);
                        uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                               (ushort)(fVar1 == fVar2) << 0xe);
                        if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
                          return CONCAT31((int3)(uVar3 >> 8),1);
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
  return uVar3 & 0xffffff00;
}



// --- FUN_004d8800 @ 004d8800 (791 bytes) ---

void __thiscall FUN_004d8800(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004d7170(param_2);
  param_2 = FUN_0045f240(DAT_00d70548);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Speed",*(undefined4 *)(param_1 + 0x18));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Speed Variation",*(undefined4 *)(param_1 + 0x1c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Declination",*(undefined4 *)(param_1 + 0x20));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Declination Variation",*(undefined4 *)(param_1 + 0x24));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Planar Angle",*(undefined4 *)(param_1 + 0x28));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Planar Angle Variation",*(undefined4 *)(param_1 + 0x2c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455c80("Initial Color");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Initial Radius",*(undefined4 *)(param_1 + 0x40));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Radius Variation",*(undefined4 *)(param_1 + 0x44));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Life Span",*(undefined4 *)(param_1 + 0x48));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Life Span Variation",*(undefined4 *)(param_1 + 0x4c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004d8b30 @ 004d8b30 (92 bytes) ---

bool __thiscall FUN_004d8b30(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_00437870(param_2);
  if (cVar2 == '\0') {
    return false;
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == 0) {
LAB_004d8b5d:
    if (*(int *)(param_2 + 0x40) != 0) {
      return false;
    }
    if (iVar1 == 0) goto LAB_004d8b7d;
  }
  else {
    if (*(int *)(param_2 + 0x40) == 0) {
      return false;
    }
    if (iVar1 == 0) goto LAB_004d8b5d;
  }
  if ((*(int *)(param_2 + 0x40) != 0) &&
     (cVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x20))(*(int *)(param_2 + 0x40)),
     cVar2 == '\0')) {
    return false;
  }
LAB_004d8b7d:
  return *(int *)(param_1 + 0x3c) == *(int *)(param_2 + 0x3c);
}



// --- FUN_004d8b90 @ 004d8b90 (51 bytes) ---

void __fastcall FUN_004d8b90(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x2c) + 0xf8);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      return;
    }
    iVar2 = puVar1[2];
    puVar1 = (undefined4 *)*puVar1;
  } while ((iVar2 == 0) || (*(int *)(iVar2 + 8) != *(int *)(param_1 + 0x3c)));
  *(int *)(param_1 + 0x40) = iVar2;
  return;
}



// --- FUN_004d8be0 @ 004d8be0 (26 bytes) ---

undefined4 * __fastcall FUN_004d8be0(undefined4 *param_1)

{
  FUN_00437620();
  *param_1 = &PTR__scalar_deleting_destructor__00c56798;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return param_1;
}



// --- FUN_004d8c00 @ 004d8c00 (105 bytes) ---

void __fastcall FUN_004d8c00(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = param_1[0xf];
  *param_1 = &PTR__scalar_deleting_destructor__00c56798;
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  piVar1 = (int *)param_1[0xd];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar4 = piVar1[1] + -1;
    piVar1[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_0045e850();
  return;
}



// --- FUN_004d8c70 @ 004d8c70 (40 bytes) ---

void __thiscall FUN_004d8c70(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_0045ea30(param_2);
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_004d8b90();
  }
  return;
}



// --- FUN_004d8ca0 @ 004d8ca0 (86 bytes) ---

undefined4 __thiscall FUN_004d8ca0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_2 != (int *)0x0) {
    for (puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[1]) {
      if (puVar1 == &DAT_00d70510) {
        if (*(int *)(param_1 + 0x3c) == 0) {
          return 0;
        }
        if (*(int *)(param_1 + 0x2c) == 0) {
          return 0;
        }
        iVar2 = FUN_004c9410(param_1 + 0x3c);
        if (iVar2 == 0) {
          return 0;
        }
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_004d8d00 @ 004d8d00 (38 bytes) ---

void __thiscall FUN_004d8d00(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00437710(param_2,param_3);
  FUN_00413100(param_1 + 0x3c);
  return;
}



// --- FUN_004d8d30 @ 004d8d30 (105 bytes) ---

void __thiscall FUN_004d8d30(uint param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_2;
  FUN_00437770(param_2);
  param_2 = (int *)0x0;
  puVar1 = *(undefined4 **)(*(int *)(*piVar2 + 8) + (param_1 % *(uint *)(*piVar2 + 4)) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_004d8d73:
      iVar3 = (int)param_2;
      if ((*(int *)(param_1 + 0x2c) != 0) && (*(int *)((int)param_2 + 0x2c) != 0)) {
        FUN_00412b10(*(undefined4 *)(param_1 + 0x40),&param_2);
        *(int **)(iVar3 + 0x40) = param_2;
      }
      return;
    }
    if (param_1 == puVar1[1]) {
      param_2 = (int *)puVar1[2];
      goto LAB_004d8d73;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// --- FUN_004d8da0 @ 004d8da0 (33 bytes) ---

void __thiscall FUN_004d8da0(int param_1,undefined4 param_2)

{
  FUN_00a77a20(param_2);
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_004d8b90();
  }
  return;
}



// --- FUN_004d8dd0 @ 004d8dd0 (145 bytes) ---

void __thiscall FUN_004d8dd0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_00437900(param_2);
  param_2 = FUN_0045f240(DAT_00d70550);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f510("Modifier Name",*(undefined4 *)(param_1 + 0x3c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004d8e70 @ 004d8e70 (18 bytes) ---

undefined4 * __fastcall FUN_004d8e70(undefined4 *param_1)

{
  FUN_004d8be0();
  *param_1 = &PTR__scalar_deleting_destructor__00c56868;
  return param_1;
}



// --- FUN_004d8e90 @ 004d8e90 (57 bytes) ---

undefined4 __fastcall FUN_004d8e90(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *local_8;
  
  local_8 = param_1;
  (**(code **)(*param_1 + 0xa8))(&local_8);
  iVar1 = FUN_004d95b0(0x18);
  if (iVar1 != 0) {
    uVar2 = FUN_0042fbe0(local_8);
    return uVar2;
  }
  return 0;
}



// --- FUN_004d8ed0 @ 004d8ed0 (49 bytes) ---

undefined4
FUN_004d8ed0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x34);
  if (iVar1 != 0) {
    uVar2 = FUN_004334a0(param_2,param_4,param_5);
    return uVar2;
  }
  return 0;
}



// --- FUN_004d8f10 @ 004d8f10 (17 bytes) ---

void FUN_004d8f10(int *param_1)

{
  (**(code **)(*param_1 + 0x60))();
  return;
}



// --- FUN_004d8f30 @ 004d8f30 (9 bytes) ---

void FUN_004d8f30(void)

{
  FUN_004d8d00();
  return;
}



// --- FUN_004d8f50 @ 004d8f50 (117 bytes) ---

int * __thiscall FUN_004d8f50(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  piVar2 = (int *)FUN_0043a370(param_2);
  if (*(uint *)(param_2 + 0x14) < 0xa010068) {
    uVar3 = FUN_00456430();
    iVar4 = FUN_004d95b0(0x20);
    if (iVar4 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_0042f7d0(uVar3);
    }
    piVar1 = *(int **)(param_1 + 0x34);
    piVar2 = piVar5;
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        piVar2 = piVar1 + 1;
        LOCK();
        iVar4 = *piVar2;
        *piVar2 = iVar4 + -1;
        UNLOCK();
        if (iVar4 + -1 == 0) {
          piVar2 = (int *)(**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(param_1 + 0x34) = piVar5;
      if (piVar5 != (int *)0x0) {
        piVar5 = piVar5 + 1;
        LOCK();
        piVar2 = (int *)*piVar5;
        *piVar5 = *piVar5 + 1;
        UNLOCK();
      }
    }
  }
  return piVar2;
}



// --- FUN_004d8fd0 @ 004d8fd0 (90 bytes) ---

void __thiscall FUN_004d8fd0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 != (int *)0x0) {
    for (puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
        (puVar1 != (undefined4 *)0x0 && (puVar1 != &DAT_00d6f7ec)); puVar1 = (undefined4 *)puVar1[1]
        ) {
    }
  }
  (**(code **)(*param_1 + 0xa8))(&param_2);
  FUN_0042fa80(param_2);
  return;
}



// --- FUN_004d9030 @ 004d9030 (118 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004d9030(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  if ((*(byte *)(param_1 + 2) >> 5 & 1) == 0) {
    cVar1 = FUN_00418060(param_2);
    if (cVar1 != '\0') {
      if ((int *)param_1[0xd] == (int *)0x0) {
        return;
      }
      cVar1 = (**(code **)(*(int *)param_1[0xd] + 0x90))();
      if (cVar1 == '\0') {
        return;
      }
    }
  }
  else {
    param_1[10] = _DAT_00c495dc;
  }
  if (((int *)param_1[0xd] != (int *)0x0) &&
     (cVar1 = (**(code **)(*(int *)param_1[0xd] + 0x5c))(param_1[10],param_1[0xb],&param_2),
     cVar1 != '\0')) {
    (**(code **)(*param_1 + 0xac))(param_2);
  }
  return;
}



// --- FUN_004d90b0 @ 004d90b0 (79 bytes) ---

void FUN_004d90b0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d8dd0(param_1);
  param_1 = FUN_0045f240(DAT_00d70558);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004d9100 @ 004d9100 (18 bytes) ---

undefined4 * __fastcall FUN_004d9100(undefined4 *param_1)

{
  FUN_004d8be0();
  *param_1 = &PTR__scalar_deleting_destructor__00c56930;
  return param_1;
}



// --- FUN_004d9120 @ 004d9120 (60 bytes) ---

undefined4 __fastcall FUN_004d9120(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *local_8;
  
  local_8 = param_1;
  (**(code **)(*param_1 + 0xa8))(&local_8);
  iVar1 = FUN_004d95b0(0x18);
  if (iVar1 != 0) {
    uVar2 = FUN_00425050(local_8);
    return uVar2;
  }
  return 0;
}



// --- FUN_004d9160 @ 004d9160 (9 bytes) ---

void FUN_004d9160(void)

{
  FUN_00423010();
  return;
}



// --- FUN_004d9170 @ 004d9170 (9 bytes) ---

void FUN_004d9170(void)

{
  FUN_004d8b30();
  return;
}



// --- FUN_004d9190 @ 004d9190 (117 bytes) ---

int * __thiscall FUN_004d9190(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  piVar2 = (int *)FUN_0043a370(param_2);
  if (*(uint *)(param_2 + 0x14) < 0xa010068) {
    uVar3 = FUN_00456430();
    iVar4 = FUN_004d95b0(0x18);
    if (iVar4 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_00425000(uVar3);
    }
    piVar1 = *(int **)(param_1 + 0x34);
    piVar2 = piVar5;
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        piVar2 = piVar1 + 1;
        LOCK();
        iVar4 = *piVar2;
        *piVar2 = iVar4 + -1;
        UNLOCK();
        if (iVar4 + -1 == 0) {
          piVar2 = (int *)(**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(param_1 + 0x34) = piVar5;
      if (piVar5 != (int *)0x0) {
        piVar5 = piVar5 + 1;
        LOCK();
        piVar2 = (int *)*piVar5;
        *piVar5 = *piVar5 + 1;
        UNLOCK();
      }
    }
  }
  return piVar2;
}



// --- FUN_004d9210 @ 004d9210 (93 bytes) ---

void __thiscall FUN_004d9210(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 != (int *)0x0) {
    for (puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
        (puVar1 != (undefined4 *)0x0 && (puVar1 != &DAT_00d6f74c)); puVar1 = (undefined4 *)puVar1[1]
        ) {
    }
  }
  (**(code **)(*param_1 + 0xa8))(&param_2);
  FUN_00425190(param_2);
  return;
}



// --- FUN_004d9270 @ 004d9270 (121 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004d9270(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  if ((*(byte *)(param_1 + 2) >> 5 & 1) == 0) {
    cVar1 = FUN_00418060(param_2);
    if (cVar1 != '\0') {
      if ((int *)param_1[0xd] == (int *)0x0) {
        return;
      }
      cVar1 = (**(code **)(*(int *)param_1[0xd] + 0x90))();
      if (cVar1 == '\0') {
        return;
      }
    }
  }
  else {
    param_1[10] = _DAT_00c495dc;
  }
  if (((int *)param_1[0xd] != (int *)0x0) &&
     (cVar1 = (**(code **)(*(int *)param_1[0xd] + 0x58))(param_1[10],param_1[0xb],&param_2),
     cVar1 != '\0')) {
    (**(code **)(*param_1 + 0xac))(param_2);
  }
  return;
}



// --- FUN_004d92f0 @ 004d92f0 (79 bytes) ---

void FUN_004d92f0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d8dd0(param_1);
  param_1 = FUN_0045f240(DAT_00d70560);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004d9340 @ 004d9340 (50 bytes) ---

void __fastcall FUN_004d9340(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = DAT_00d6f920;
  param_1[1] = DAT_00d6f924;
  uVar1 = DAT_00d6f928;
  param_1[3] = 0;
  param_1[2] = uVar1;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  return;
}



// --- FUN_004d9380 @ 004d9380 (223 bytes) ---

void __thiscall FUN_004d9380(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2;
  FUN_004559e0(param_2);
  if (*(uint *)(iVar1 + 0x14) < 0xa030005) {
    FUN_004559e0(iVar1);
  }
  iVar3 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  iVar3 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  iVar3 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,param_1 + 0x14,4,&param_2,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  iVar3 = *(int *)(iVar1 + 0x188);
  param_2 = 2;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,param_1 + 0x18,2,&param_2,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 2;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x1a,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004d9460 @ 004d9460 (200 bytes) ---

void __thiscall FUN_004d9460(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_00455a60(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x14,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x18,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 2;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x1a,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



