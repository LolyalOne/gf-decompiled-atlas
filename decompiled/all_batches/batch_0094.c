// === GrandFantasia.exe FULL DECOMPILE batch_0094.c (funcs 3721..3760 / 52225) ===

// --- FUN_004c7f90 @ 004c7f90 (26 bytes) ---

void FUN_004c7f90(float param_1,float param_2)

{
  if (param_1 < param_2 != (NAN(param_1) || NAN(param_2))) {
    return;
  }
  return;
}



// --- FUN_004c7fc0 @ 004c7fc0 (247 bytes) ---

void __thiscall FUN_004c7fc0(int param_1,float param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  ushort uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float *pfVar10;
  undefined1 local_e0 [52];
  undefined4 local_ac [13];
  undefined4 local_78 [13];
  undefined1 local_44 [36];
  float local_20;
  float local_1c;
  float local_18;
  
  puVar8 = (undefined4 *)(*(int *)(param_1 + 0x18) + 100);
  puVar9 = local_ac;
  for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  puVar8 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
  puVar9 = local_78;
  for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  FUN_004697d0(local_e0);
  FUN_00469860(local_44,local_ac);
  fVar2 = *(float *)(param_1 + 0x1c);
  pfVar10 = *(float **)(param_3 + 0x24);
  uVar7 = 0;
  if (*(short *)(param_3 + 0x34) != 0) {
    do {
      pfVar1 = (float *)(*(int *)(param_3 + 0xa8) + (uint)uVar7 * 0x1c);
      fVar5 = param_2 - pfVar1[5];
      if (NAN(fVar5) == (fVar5 == 0.0)) {
        fVar3 = pfVar10[1];
        fVar4 = pfVar10[2];
        fVar5 = fVar5 * fVar2;
        *pfVar1 = *pfVar1 + (*pfVar10 - local_20) * fVar5;
        pfVar1[1] = (fVar3 - local_1c) * fVar5 + pfVar1[1];
        pfVar1[2] = fVar5 * (fVar4 - local_18) + pfVar1[2];
        pfVar10 = pfVar10 + 3;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(param_3 + 0x34));
  }
  return;
}



// --- FUN_004c80c0 @ 004c80c0 (83 bytes) ---

undefined4 * FUN_004c80c0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x34);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d7280();
    puVar1[0xc] = 0;
    *puVar1 = &PTR_FUN_00c548d0;
    FUN_004d72b0(puVar1,param_1);
    return puVar1;
  }
  FUN_004d72b0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004c8120 @ 004c8120 (621 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004c8120(int param_1,float param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  undefined1 local_124 [52];
  undefined4 local_f0 [13];
  undefined4 local_bc [13];
  undefined1 local_88 [36];
  float local_64;
  float local_60;
  float local_5c;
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
  uint local_8;
  
  if (((NAN(*(float *)(param_1 + 0x1c)) != (*(float *)(param_1 + 0x1c) == 0.0)) ||
      (*(short *)(param_3 + 0x34) == 0)) || (*(int *)(param_1 + 0x18) == 0)) {
    return;
  }
  if (*(char *)(param_1 + 0x24) == '\0') {
    if (NAN(*(float *)(param_1 + 0x20)) != (*(float *)(param_1 + 0x20) == 0.0)) {
      FUN_004c7fc0(param_2,param_3);
      return;
    }
    if (NAN(*(float *)(param_1 + 0x30)) != (*(float *)(param_1 + 0x30) == 0.0)) {
      FUN_004c7fc0(param_2,param_3);
      return;
    }
  }
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x18) + 100);
  puVar7 = local_bc;
  for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
  puVar7 = local_f0;
  for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_004697d0(local_124);
  FUN_00469860(local_88,local_bc);
  local_48 = *(float *)(param_1 + 0x20) * _DAT_00c468a4;
  local_4c = local_5c;
  local_54 = local_64;
  local_50 = local_60;
  local_8 = 0;
  if (*(short *)(param_3 + 0x34) != 0) {
    do {
      pfVar1 = (float *)(*(int *)(param_3 + 0xa8) + (local_8 & 0xffff) * 0x1c);
      fVar4 = param_2 - pfVar1[5];
      if (NAN(fVar4) == (fVar4 == 0.0)) {
        pfVar2 = (float *)(*(int *)(param_3 + 0x24) + (local_8 & 0xffff) * 0xc);
        local_38 = *pfVar2;
        local_20 = local_38 - local_54;
        local_34 = pfVar2[1];
        local_30 = pfVar2[2];
        local_1c = local_34 - local_50;
        local_18 = local_30 - local_4c;
        fVar3 = local_20 * local_20 + local_1c * local_1c + local_18 * local_18;
        if ((*(char *)(param_1 + 0x24) == '\0') ||
           (fVar3 < *(float *)(param_1 + 0x2c) != (fVar3 == *(float *)(param_1 + 0x2c)))) {
          if ((NAN(*(float *)(param_1 + 0x20)) == (*(float *)(param_1 + 0x20) == 0.0)) &&
             (NAN(fVar3) == (fVar3 == 0.0))) {
            fVar3 = *(float *)(param_1 + 0x1c);
            fVar8 = (float10)FUN_004df860();
            fVar8 = (float10)FUN_0047d660(0x3f800000,
                                          (float)(fVar8 * (float10)*(float *)(param_1 + 0x30)));
            fVar8 = (float10)(fVar4 * fVar3) / fVar8;
            local_44 = (float)((float10)local_20 * fVar8);
            local_40 = (float)((float10)local_1c * fVar8);
            local_3c = (float)(fVar8 * (float10)local_18);
            local_14 = local_44;
            local_10 = local_40;
            local_c = local_3c;
          }
          else {
            fVar4 = fVar4 * *(float *)(param_1 + 0x1c);
            local_2c = local_20 * fVar4;
            local_28 = local_1c * fVar4;
            local_24 = fVar4 * local_18;
            local_14 = local_2c;
            local_10 = local_28;
            local_c = local_24;
          }
          *pfVar1 = *pfVar1 + local_14;
          pfVar1[1] = pfVar1[1] + local_10;
          pfVar1[2] = pfVar1[2] + local_c;
        }
      }
      local_8 = local_8 + 1;
    } while ((ushort)local_8 < *(ushort *)(param_3 + 0x34));
  }
  return;
}



// --- FUN_004c8390 @ 004c8390 (59 bytes) ---

void __thiscall FUN_004c8390(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_004d73c0(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x30,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_004c83d0 @ 004c83d0 (148 bytes) ---

void __thiscall FUN_004c83d0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004d7540(param_2);
  param_2 = FUN_0045f240(DAT_00d703c4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("RadialType",*(undefined4 *)(param_1 + 0x30));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004c84a0 @ 004c84a0 (9 bytes) ---

void FUN_004c84a0(void)

{
  FUN_004d7040();
  return;
}



// --- FUN_004c84b0 @ 004c84b0 (9 bytes) ---

void FUN_004c84b0(void)

{
  FUN_004d70e0();
  return;
}



// --- FUN_004c84c0 @ 004c84c0 (9 bytes) ---

void FUN_004c84c0(void)

{
  FUN_004d6eb0();
  return;
}



// --- FUN_004c84e0 @ 004c84e0 (35 bytes) ---

undefined4 __thiscall FUN_004c84e0(undefined4 param_1,byte param_2)

{
  FUN_004d6f30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_004c8510 @ 004c8510 (117 bytes) ---

void FUN_004c8510(float param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  ushort uVar7;
  
  (**(code **)(*param_2 + 0x60))();
  iVar5 = param_2[0x2a];
  uVar7 = 0;
  if ((short)param_2[0xd] != 0) {
    do {
      pfVar1 = (float *)(iVar5 + (uint)uVar7 * 0x1c);
      pfVar2 = (float *)(param_2[9] + (uint)uVar7 * 0xc);
      fVar6 = param_1 - pfVar1[5];
      uVar7 = uVar7 + 1;
      fVar3 = pfVar1[1];
      fVar4 = pfVar1[2];
      *pfVar2 = *pfVar1 * fVar6 + *pfVar2;
      pfVar2[1] = fVar3 * fVar6 + pfVar2[1];
      pfVar2[2] = fVar4 * fVar6 + pfVar2[2];
      pfVar1[5] = param_1;
    } while (uVar7 < *(ushort *)(param_2 + 0xd));
  }
  return;
}



// --- FUN_004c8590 @ 004c8590 (78 bytes) ---

undefined4 * FUN_004c8590(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d6f00();
    *puVar1 = &PTR_FUN_00c54938;
    FUN_004d6f80(puVar1,param_1);
    return puVar1;
  }
  FUN_004d6f80(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004c85e0 @ 004c85e0 (79 bytes) ---

void FUN_004c85e0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d7170(param_1);
  param_1 = FUN_0045f240(DAT_00d703cc);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004c8630 @ 004c8630 (32 bytes) ---

void __thiscall FUN_004c8630(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_004d7800(param_2);
  uVar1 = FUN_00456430();
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  return;
}



// --- FUN_004c8650 @ 004c8650 (9 bytes) ---

void FUN_004c8650(void)

{
  FUN_004d7870();
  return;
}



// --- FUN_004c8660 @ 004c8660 (1019 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_004c8660(uint param_1,float param_2,float *param_3,int param_4,uint param_5)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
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
  
  pfVar1 = (float *)(*(int *)(param_4 + 0x24) + (param_5 & 0xffff) * 0xc);
  pfVar2 = (float *)(*(int *)(param_4 + 0xa8) + (param_5 & 0xffff) * 0x1c);
  bVar5 = 0;
  fVar7 = ((float10)*pfVar1 * (float10)*(float *)(param_1 + 0x58) +
          (float10)*(float *)(param_1 + 0x5c) * (float10)pfVar1[1] +
          (float10)*(float *)(param_1 + 0x60) * (float10)pfVar1[2]) -
          (float10)*(float *)(param_1 + 100);
  local_8 = (float)fVar7;
  fVar8 = (float10)_DAT_00c54994;
  if ((fVar8 <= fVar7) || (-fVar7 < fVar8 == (NAN(-fVar7) || NAN(fVar8)))) {
    fVar9 = (float10)*param_3 - (float10)param_2;
    fVar12 = (float10)pfVar2[2] * fVar9 * (float10)*(float *)(param_1 + 0x60) +
             (float10)*(float *)(param_1 + 0x5c) * (float10)pfVar2[1] * fVar9 +
             (float10)*(float *)(param_1 + 0x58) * fVar9 * (float10)*pfVar2;
    fVar10 = fVar12 + fVar7;
    fVar11 = ABS(fVar10);
    fVar13 = (float10)0;
    if (fVar11 < fVar8 != (NAN(fVar11) || NAN(fVar8))) {
      fVar10 = fVar13;
    }
    if (fVar10 * fVar7 < fVar13 != (NAN(fVar10 * fVar7) || NAN(fVar13))) {
      fVar8 = -((fVar9 / fVar12) * fVar7);
      local_c = (float)fVar8;
      fVar13 = (float10)*pfVar1 + fVar8 * (float10)*pfVar2;
      local_18 = (float)fVar13;
      fVar10 = (float10)pfVar2[1] * fVar8 + (float10)pfVar1[1];
      local_14 = (float)fVar10;
      fVar8 = (float10)pfVar2[2] * fVar8 + (float10)pfVar1[2];
      local_10 = (float)fVar8;
      if ((_DAT_00d703d8 & 1) == 0) {
        _DAT_00d703d8 = _DAT_00d703d8 | 1;
        fVar9 = (float10)FUN_004df860();
        _DAT_00d703d4 = (float)fVar9;
        fVar8 = (float10)local_10;
        fVar10 = (float10)local_14;
        fVar13 = (float10)local_18;
        fVar7 = (float10)local_8;
      }
      else {
        fVar9 = (float10)_DAT_00d703d4;
      }
      fVar11 = (((float10)*(float *)(param_1 + 0x58) * fVar13 +
                (float10)*(float *)(param_1 + 0x5c) * fVar10 +
                (float10)*(float *)(param_1 + 0x60) * fVar8) - (float10)*(float *)(param_1 + 100)) *
               fVar7;
      if (fVar11 < (float10)0 != (NAN(fVar11) || NAN((float10)0))) {
        fVar11 = ABS(fVar13);
        if (fVar11 < ABS(fVar10)) {
          fVar11 = ABS(fVar10);
        }
        if (fVar11 < ABS(fVar8)) {
          fVar11 = ABS(fVar8);
        }
        fVar9 = fVar9 * fVar11;
        fVar11 = (float10)*(float *)(param_1 + 0x58) * fVar9;
        fVar12 = (float10)*(float *)(param_1 + 0x5c) * fVar9;
        fVar9 = (float10)*(float *)(param_1 + 0x60) * fVar9;
        if ((float10)0 <= fVar7) {
          fVar13 = fVar11 + fVar13;
          local_18 = (float)fVar13;
          fVar10 = fVar12 + fVar10;
          local_14 = (float)fVar10;
          fVar8 = fVar9 + fVar8;
          local_10 = (float)fVar8;
        }
        else {
          fVar13 = fVar13 - fVar11;
          local_18 = (float)fVar13;
          fVar10 = fVar10 - fVar12;
          local_14 = (float)fVar10;
          fVar8 = fVar8 - fVar9;
          local_10 = (float)fVar8;
        }
      }
      local_24 = (float)(fVar13 - (float10)*(float *)(param_1 + 0x68));
      local_20 = (float)(fVar10 - (float10)*(float *)(param_1 + 0x6c));
      local_1c = (float)(fVar8 - (float10)*(float *)(param_1 + 0x70));
      FUN_00462940(&local_3c,param_1 + 0x38);
      FUN_00462940(&local_30,param_1 + 0x44);
      fVar3 = local_34 * local_1c + local_38 * local_20 + local_24 * local_3c;
      fVar4 = local_28 * local_1c + local_2c * local_20 + local_30 * local_24;
      fVar3 = local_3c * fVar3 * local_3c * fVar3 +
              fVar3 * local_34 * fVar3 * local_34 + local_38 * fVar3 * local_38 * fVar3;
      if ((fVar3 < *(float *)(param_1 + 0x50) != (NAN(fVar3) || NAN(*(float *)(param_1 + 0x50)))) &&
         (fVar3 = local_30 * fVar4 * local_30 * fVar4 +
                  local_2c * fVar4 * local_2c * fVar4 + local_28 * fVar4 * local_28 * fVar4,
         fVar3 < *(float *)(param_1 + 0x54) != (NAN(fVar3) || NAN(*(float *)(param_1 + 0x54))))) {
        bVar5 = 1;
        *param_3 = local_c + param_2;
        *(float *)(param_1 + 0x14) = local_18;
        *(float *)(param_1 + 0x20) = local_c + param_2;
        *(float *)(param_1 + 0x18) = local_14;
        *(float *)(param_1 + 0x1c) = local_10;
      }
    }
  }
  else {
    local_18 = *pfVar1 - *(float *)(param_1 + 0x68);
    local_14 = pfVar1[1] - *(float *)(param_1 + 0x6c);
    local_10 = pfVar1[2] - *(float *)(param_1 + 0x70);
    FUN_00462940(&local_30,param_1 + 0x38);
    FUN_00462940(&local_24,param_1 + 0x44);
    fVar3 = local_28 * local_10 + local_2c * local_14 + local_18 * local_30;
    fVar4 = local_1c * local_10 + local_20 * local_14 + local_24 * local_18;
    fVar3 = local_30 * fVar3 * local_30 * fVar3 +
            fVar3 * local_28 * fVar3 * local_28 + local_2c * fVar3 * local_2c * fVar3;
    if ((fVar3 < *(float *)(param_1 + 0x50) != (NAN(fVar3) || NAN(*(float *)(param_1 + 0x50)))) &&
       (fVar3 = local_24 * fVar4 * local_24 * fVar4 +
                local_20 * fVar4 * local_20 * fVar4 + local_1c * fVar4 * local_1c * fVar4,
       fVar3 < *(float *)(param_1 + 0x54) != (NAN(fVar3) || NAN(*(float *)(param_1 + 0x54))))) {
      *param_3 = param_2;
      *(float *)(param_1 + 0x20) = param_2;
      *(float *)(param_1 + 0x14) = *pfVar1;
      *(float *)(param_1 + 0x18) = pfVar1[1];
      *(float *)(param_1 + 0x1c) = pfVar1[2];
      return param_1;
    }
  }
  uVar6 = FUN_004d76f0(param_2,param_3,param_4,param_5);
  if (uVar6 == 0) {
    uVar6 = -(uint)bVar5 & param_1;
  }
  return uVar6;
}



// --- FUN_004c8a60 @ 004c8a60 (215 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004c8a60(int param_1,float param_2,int param_3,uint param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  pfVar1 = (float *)(*(int *)(param_3 + 0xa8) + (param_4 & 0xffff) * 0x1c);
  fVar2 = *pfVar1 * *(float *)(param_1 + 0x58) +
          *(float *)(param_1 + 0x60) * pfVar1[2] + *(float *)(param_1 + 0x5c) * pfVar1[1];
  fVar3 = *(float *)(param_1 + 0x58) * fVar2;
  fVar4 = *(float *)(param_1 + 0x5c) * fVar2;
  fVar5 = *(float *)(param_1 + 0x60) * fVar2;
  if (((NAN(param_2) || NAN(*(float *)(param_1 + 0x20))) != (param_2 == *(float *)(param_1 + 0x20)))
     && (fVar2 < _DAT_00c54994)) {
    *pfVar1 = *pfVar1 - fVar3;
    pfVar1[1] = pfVar1[1] - fVar4;
    pfVar1[2] = pfVar1[2] - fVar5;
    FUN_004d7720(param_2,param_3,param_4);
    return;
  }
  fVar4 = fVar4 * _DAT_00c46894;
  fVar5 = _DAT_00c46894 * fVar5;
  fVar3 = *pfVar1 - fVar3 * _DAT_00c46894;
  *pfVar1 = fVar3;
  fVar4 = pfVar1[1] - fVar4;
  pfVar1[1] = fVar4;
  fVar5 = pfVar1[2] - fVar5;
  pfVar1[2] = fVar5;
  fVar2 = *(float *)(param_1 + 8);
  *pfVar1 = fVar3 * fVar2;
  pfVar1[1] = fVar4 * fVar2;
  pfVar1[2] = fVar2 * fVar5;
  FUN_004d7720(param_2,param_3,param_4);
  return;
}



// --- FUN_004c8b40 @ 004c8b40 (564 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004c8b40(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 local_f8 [52];
  undefined4 local_c4 [13];
  undefined4 local_90 [13];
  undefined4 local_5c [9];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined1 local_24 [12];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar4 = (float *)FUN_00468a40(&DAT_00d6f920,0);
  if (((((NAN(*pfVar4) || NAN(*(float *)(param_1 + 0x58))) ==
         (*pfVar4 == *(float *)(param_1 + 0x58))) ||
       ((NAN(pfVar4[1]) || NAN(*(float *)(param_1 + 0x5c))) ==
        (pfVar4[1] == *(float *)(param_1 + 0x5c)))) ||
      ((NAN(pfVar4[2]) || NAN(*(float *)(param_1 + 0x60))) ==
       (pfVar4[2] == *(float *)(param_1 + 0x60)))) ||
     ((NAN(pfVar4[3]) || NAN(*(float *)(param_1 + 100))) == (pfVar4[3] == *(float *)(param_1 + 100))
     )) {
    if (*(int *)(param_1 + 0x2c) == 0) goto LAB_004c8d5f;
    cVar3 = FUN_00469a40(*(int *)(param_1 + 0x2c) + 100);
    if (cVar3 == '\0') {
      cVar3 = FUN_00469a40(*(int *)(*(int *)(param_1 + 0x24) + 0x10) + 100);
      if (cVar3 == '\0') goto LAB_004c8d5f;
    }
  }
  *(undefined4 *)(param_1 + 0x68) = DAT_00d6f920;
  *(undefined4 *)(param_1 + 0x6c) = DAT_00d6f924;
  *(undefined4 *)(param_1 + 0x70) = DAT_00d6f928;
  puVar5 = &DAT_00d38458;
  puVar7 = (undefined4 *)(param_1 + 0x74);
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  local_10 = *(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x3c) -
             *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x40);
  local_c = *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x40) -
            *(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x38);
  local_8 = *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x48) -
            *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x3c);
  FUN_0040b670();
  local_18 = *(float *)(param_1 + 0x30);
  local_14 = *(float *)(param_1 + 0x34);
  fVar1 = local_18;
  fVar2 = local_14;
  if (*(int *)(param_1 + 0x2c) != 0) {
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x2c) + 100);
    puVar7 = local_90;
    for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar5 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x10) + 100);
    puVar7 = local_c4;
    for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_004697d0(local_f8);
    FUN_00469860(local_5c,local_90);
    *(undefined4 *)(param_1 + 0x68) = local_38;
    *(undefined4 *)(param_1 + 0x6c) = local_34;
    *(undefined4 *)(param_1 + 0x70) = local_30;
    puVar5 = local_5c;
    puVar7 = (undefined4 *)(param_1 + 0x74);
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    pfVar4 = (float *)FUN_00462940(local_24,&local_10);
    local_10 = *pfVar4;
    local_c = pfVar4[1];
    local_8 = pfVar4[2];
    FUN_0040b670();
    puVar5 = local_90;
    puVar7 = (undefined4 *)(param_1 + 0x98);
    for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    fVar1 = local_18 * local_2c;
    fVar2 = local_2c * local_14;
    puVar5 = local_c4;
    puVar7 = (undefined4 *)(param_1 + 0xcc);
    for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
  }
  fVar2 = _DAT_00c468a4 * fVar2;
  *(float *)(param_1 + 0x50) = fVar1 * _DAT_00c468a4 * fVar1 * _DAT_00c468a4;
  *(float *)(param_1 + 0x54) = fVar2 * fVar2;
  puVar5 = (undefined4 *)FUN_00468a70(&local_10,param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x58) = *puVar5;
  *(undefined4 *)(param_1 + 0x5c) = puVar5[1];
  *(undefined4 *)(param_1 + 0x60) = puVar5[2];
  *(undefined4 *)(param_1 + 100) = puVar5[3];
LAB_004c8d5f:
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x50))();
  }
  return;
}



// --- FUN_004c8d80 @ 004c8d80 (114 bytes) ---

void __thiscall FUN_004c8d80(uint param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  
  piVar2 = param_2;
  FUN_004d79f0(param_2);
  param_2 = (int *)0x0;
  puVar1 = *(undefined4 **)(*(int *)(*piVar2 + 8) + (param_1 % *(uint *)(*piVar2 + 4)) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_004c8dc3:
      iVar3 = (int)param_2;
      if (*(int *)(param_1 + 0x2c) != 0) {
        cVar4 = FUN_00412b10(*(int *)(param_1 + 0x2c),&param_2);
        if (cVar4 != '\0') {
          *(int **)(iVar3 + 0x2c) = param_2;
          return;
        }
        *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      }
      return;
    }
    if (param_1 == puVar1[1]) {
      param_2 = (int *)puVar1[2];
      goto LAB_004c8dc3;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// --- FUN_004c8e00 @ 004c8e00 (120 bytes) ---

void __thiscall FUN_004c8e00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2;
  FUN_004d7aa0(param_2);
  FUN_00457120();
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x30,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x34,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  FUN_004559e0(iVar2);
  FUN_004559e0(iVar2);
  return;
}



// --- FUN_004c8e80 @ 004c8e80 (126 bytes) ---

void __thiscall FUN_004c8e80(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_2;
  FUN_004d7b50(param_2);
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x2c));
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x30,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x34,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  FUN_00455a60(piVar2);
  FUN_00455a60(piVar2);
  return;
}



// --- FUN_004c8f00 @ 004c8f00 (143 bytes) ---

undefined4 __thiscall FUN_004c8f00(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_004d78b0(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 0) {
LAB_004c8f25:
    if (*(int *)(param_2 + 0x2c) != 0) {
      return 0;
    }
    if (iVar1 == 0) goto LAB_004c8f45;
  }
  else {
    if (*(int *)(param_2 + 0x2c) == 0) {
      return 0;
    }
    if (iVar1 == 0) goto LAB_004c8f25;
  }
  if ((*(int *)(param_2 + 0x2c) != 0) &&
     (cVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x20))(*(int *)(param_2 + 0x2c)),
     cVar2 == '\0')) {
    return 0;
  }
LAB_004c8f45:
  if (((((NAN(*(float *)(param_2 + 0x30)) || NAN(*(float *)(param_1 + 0x30))) !=
         (*(float *)(param_2 + 0x30) == *(float *)(param_1 + 0x30))) &&
       ((NAN(*(float *)(param_2 + 0x34)) || NAN(*(float *)(param_1 + 0x34))) !=
        (*(float *)(param_2 + 0x34) == *(float *)(param_1 + 0x34)))) &&
      (cVar2 = FUN_00418780(param_2 + 0x38), cVar2 == '\0')) &&
     (cVar2 = FUN_00418780(param_2 + 0x44), cVar2 == '\0')) {
    return 1;
  }
  return 0;
}



// --- FUN_004c8f90 @ 004c8f90 (201 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_004c8f90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 *param_9,undefined4 *param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  FUN_004d7980(param_2,param_3,param_4,param_5);
  param_1[0xc] = param_7;
  param_1[0xb] = param_6;
  param_1[0xd] = param_8;
  uVar2 = _DAT_00c468a4;
  *param_1 = &PTR_FUN_00c549a0;
  param_1[0xe] = *param_9;
  param_1[0xf] = param_9[1];
  param_1[0x10] = param_9[2];
  param_1[0x11] = *param_10;
  param_1[0x12] = param_10[1];
  uVar1 = param_10[2];
  param_1[0x14] = uVar2;
  param_1[0x15] = uVar2;
  param_1[0x13] = uVar1;
  FUN_00468a40(&DAT_00d6f920,0);
  param_1[0x1a] = DAT_00d6f920;
  param_1[0x1b] = DAT_00d6f924;
  param_1[0x1c] = DAT_00d6f928;
  puVar4 = &DAT_00d38458;
  puVar5 = param_1 + 0x1d;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_004697a0();
  FUN_004697a0();
  return param_1;
}



// --- FUN_004c9070 @ 004c9070 (66 bytes) ---

int __thiscall FUN_004c9070(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x100);
  }
  return param_1;
}



// --- FUN_004c90c0 @ 004c90c0 (142 bytes) ---

int __thiscall FUN_004c90c0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d95b0(0x100);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004c8f90(0x3f800000,0,0,0,0,0x3f800000,0x3f800000,&DAT_00d3833c,&DAT_00d38348);
  }
  FUN_004d7790(iVar1,param_2);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  return iVar1;
}



// --- FUN_004c9190 @ 004c9190 (405 bytes) ---

void __thiscall FUN_004c9190(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = param_2;
  FUN_004d7c50(param_2);
  param_2 = FUN_0045f240(DAT_00d703dc);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  if (*(int *)(param_1 + 0x2c) == 0) {
    puVar3 = &DAT_00c545b4;
  }
  else {
    puVar3 = *(undefined **)(*(int *)(param_1 + 0x2c) + 8);
  }
  param_2 = FUN_0045f510("Collider Object",puVar3);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Width",*(undefined4 *)(param_1 + 0x30));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Height",*(undefined4 *)(param_1 + 0x34));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455270("X-Axis");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455270("Y-Axis");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004c9360 @ 004c9360 (9 bytes) ---

void FUN_004c9360(void)

{
  FUN_004d8f50();
  return;
}



// --- FUN_004c9380 @ 004c9380 (18 bytes) ---

void __thiscall FUN_004c9380(int param_1,undefined1 *param_2)

{
  *param_2 = *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x14);
  return;
}



// --- FUN_004c93a0 @ 004c93a0 (28 bytes) ---

void __thiscall FUN_004c93a0(int param_1,undefined4 param_2)

{
  if ((char)(*(int **)(param_1 + 0x40))[5] != (char)param_2) {
    (**(code **)(**(int **)(param_1 + 0x40) + 0x54))(param_2);
  }
  return;
}



// --- FUN_004c93c0 @ 004c93c0 (78 bytes) ---

undefined4 * FUN_004c93c0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d8e70();
    *puVar1 = &PTR__scalar_deleting_destructor__00c54a08;
    FUN_004d8f30(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8f30(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004c9410 @ 004c9410 (46 bytes) ---

int __thiscall FUN_004c9410(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0xf8);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    iVar2 = puVar1[2];
    puVar1 = (undefined4 *)*puVar1;
  } while ((iVar2 == 0) || (*(int *)(iVar2 + 8) != *param_2));
  return iVar2;
}



// --- FUN_004c9440 @ 004c9440 (48 bytes) ---

bool __thiscall FUN_004c9440(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004d8ca0(param_2);
  if (cVar1 == '\0') {
    return false;
  }
  iVar2 = FUN_004c9410(param_1 + 0x3c);
  return iVar2 != 0;
}



// --- FUN_004c9470 @ 004c9470 (79 bytes) ---

void FUN_004c9470(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d90b0(param_1);
  param_1 = FUN_0045f240(DAT_00d703e4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004c94c0 @ 004c94c0 (36 bytes) ---

void __thiscall FUN_004c94c0(int param_1,undefined4 param_2)

{
  FUN_004d7040(param_2);
  *(undefined4 *)(param_1 + 0xc) = 0x1964;
  FUN_004571e0();
  return;
}



// --- FUN_004c94f0 @ 004c94f0 (68 bytes) ---

void __thiscall FUN_004c94f0(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  
  FUN_004d6fc0(param_2);
  uVar2 = 0;
  if (*(short *)(param_1 + 0x22) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + uVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x2c))(param_2);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0x22));
  }
  return;
}



// --- FUN_004c9540 @ 004c9540 (73 bytes) ---

undefined1 __thiscall FUN_004c9540(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  
  cVar2 = FUN_004d6e80(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  uVar3 = 0;
  if (*(short *)(param_1 + 0x22) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x18))(param_2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0x22));
  }
  return 1;
}



// --- FUN_004c9590 @ 004c9590 (169 bytes) ---

int * __thiscall FUN_004c9590(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  ushort uVar5;
  
  if (*(short *)(param_1 + 10) == 0) {
    *param_2 = 0;
    return param_2;
  }
  uVar5 = *(short *)(param_1 + 10) - 1;
  *(ushort *)(param_1 + 10) = uVar5;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + (uint)uVar5 * 4);
  if (piVar2 != (int *)0x0) {
    LOCK();
    piVar2[1] = piVar2[1] + 1;
    UNLOCK();
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 10) * 4);
  piVar3 = (int *)*piVar1;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    *piVar1 = 0;
  }
  if (piVar2 != (int *)0x0) {
    *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
  }
  *param_2 = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    piVar1 = piVar2 + 1;
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = iVar4 + -1;
    UNLOCK();
    if (iVar4 + -1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  return param_2;
}



// --- FUN_004c9640 @ 004c9640 (291 bytes) ---

void FUN_004c9640(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int local_3c [9];
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int *local_8;
  
  local_10 = *(int *)(param_2 + 0xa0);
  local_14 = *(int *)(param_2 + 0xa4);
  local_c = 0;
  if (*(short *)(param_2 + 0x34) != 0) {
    do {
      uVar4 = local_c & 0xffff;
      local_18 = *(int *)(param_2 + 0xa8) + uVar4 * 0x1c;
      if (uVar4 < *(ushort *)(*(int *)(param_2 + 0xb4) + 0xba)) {
        local_8 = *(int **)(*(int *)(*(int *)(param_2 + 0xb4) + 0xb4) + uVar4 * 4);
      }
      else {
        local_8 = (int *)0x0;
      }
      iVar3 = uVar4 * 0xc;
      iVar2 = *(int *)(param_2 + 0x24) + iVar3;
      local_8[0x15] = *(int *)(*(int *)(param_2 + 0x24) + iVar3);
      local_8[0x16] = *(int *)(iVar2 + 4);
      local_8[0x17] = *(int *)(iVar2 + 8);
      if ((local_10 != 0) && (local_14 != 0)) {
        FUN_00462570(*(undefined4 *)(local_10 + uVar4 * 4),*(undefined4 *)(iVar3 + local_14),
                     *(undefined4 *)(iVar3 + 4 + local_14),*(undefined4 *)(iVar3 + 8 + local_14));
        piVar5 = local_3c;
        piVar6 = local_8 + 0xc;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar6 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar6 = piVar6 + 1;
        }
      }
      pcVar1 = *(code **)(*local_8 + 100);
      local_8[0x18] =
           (int)ABS(*(float *)(*(int *)(param_2 + 0x98) + uVar4 * 4) *
                    *(float *)(*(int *)(param_2 + 0x94) + uVar4 * 4));
      (*pcVar1)(*(undefined4 *)(local_18 + 0xc),1);
      local_c = local_c + 1;
    } while ((ushort)local_c < *(ushort *)(param_2 + 0x34));
  }
  return;
}



// --- FUN_004c9770 @ 004c9770 (102 bytes) ---

void __thiscall FUN_004c9770(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  piVar2 = param_2;
  local_8 = param_1;
  FUN_004d70e0(param_2);
  param_2 = (int *)(uint)*(ushort *)(param_1 + 0x22);
  iVar1 = piVar2[99];
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&param_2,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  uVar4 = 0;
  if (param_2 != (int *)0x0) {
    do {
      (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(*(int *)(param_1 + 0x1c) + uVar4 * 4));
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}



// --- FUN_004c97e0 @ 004c97e0 (125 bytes) ---

undefined4 __thiscall FUN_004c97e0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  cVar2 = FUN_004d6eb0(param_2);
  if ((cVar2 == '\0') || (*(short *)(param_1 + 0x22) != *(short *)(param_2 + 0x22))) {
    return 0;
  }
  uVar4 = 0;
  if (*(short *)(param_1 + 0x22) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + uVar4 * 4);
      if (uVar4 < *(ushort *)(param_2 + 0x22)) {
        iVar3 = *(int *)(*(int *)(param_2 + 0x1c) + uVar4 * 4);
      }
      else {
        iVar3 = 0;
      }
      if (piVar1 == (int *)0x0) {
        if (iVar3 != 0) {
          return 0;
        }
      }
      else if ((iVar3 == 0) || (cVar2 = (**(code **)(*piVar1 + 0x20))(iVar3), cVar2 == '\0')) {
        return 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0x22));
  }
  return 1;
}



