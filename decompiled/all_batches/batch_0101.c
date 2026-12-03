// === GrandFantasia.exe FULL DECOMPILE batch_0101.c (funcs 4001..4040 / 52225) ===

// --- FUN_004d4030 @ 004d4030 (57 bytes) ---

void __thiscall FUN_004d4030(int param_1,float param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((0.0 <= param_2) && (uVar1 = 0x3f800000, 1.0 < param_2 == NAN(param_2))) {
    *(float *)(*(int *)(param_1 + 0x40) + 100) = param_2;
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 100) = uVar1;
  return;
}



// --- FUN_004d4070 @ 004d4070 (78 bytes) ---

undefined4 * FUN_004d4070(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d9100();
    *puVar1 = &PTR__scalar_deleting_destructor__00c55f80;
    FUN_004d8f30(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8f30(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004d40c0 @ 004d40c0 (79 bytes) ---

void FUN_004d40c0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d92f0(param_1);
  param_1 = FUN_0045f240(DAT_00d704ec);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004d4110 @ 004d4110 (129 bytes) ---

void __thiscall FUN_004d4110(int param_1,float *param_2)

{
  float *pfVar1;
  
  *(float *)(param_1 + 0x40) = *param_2;
  *(float *)(param_1 + 0x44) = param_2[1];
  *(float *)(param_1 + 0x48) = param_2[2];
  pfVar1 = (float *)(param_1 + 0x4c);
  *pfVar1 = *param_2;
  *(float *)(param_1 + 0x50) = param_2[1];
  *(float *)(param_1 + 0x54) = param_2[2];
  FUN_0040b670();
  if ((((NAN(DAT_00d6f920) || NAN(*pfVar1)) != (DAT_00d6f920 == *pfVar1)) &&
      ((NAN(DAT_00d6f924) || NAN(*(float *)(param_1 + 0x50))) !=
       (DAT_00d6f924 == *(float *)(param_1 + 0x50)))) &&
     ((NAN(DAT_00d6f928) || NAN(*(float *)(param_1 + 0x54))) !=
      (DAT_00d6f928 == *(float *)(param_1 + 0x54)))) {
    *pfVar1 = DAT_00d3833c;
    *(undefined4 *)(param_1 + 0x50) = DAT_00d38340;
    *(undefined4 *)(param_1 + 0x54) = DAT_00d38344;
  }
  return;
}



// --- FUN_004d41b0 @ 004d41b0 (35 bytes) ---

undefined4 __thiscall FUN_004d41b0(undefined4 param_1,byte param_2)

{
  FUN_004d6f30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x68);
  }
  return param_1;
}



// --- FUN_004d41e0 @ 004d41e0 (106 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_004d41e0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_004d7280();
  *param_1 = &PTR_FUN_00c56038;
  local_10 = -DAT_00d3833c;
  local_c = -DAT_00d38340;
  local_8 = -DAT_00d38344;
  FUN_004d4110(&local_10);
  uVar1 = _DAT_00c49e5c;
  param_1[0xc] = DAT_00d3997c;
  param_1[0xd] = DAT_00d39980;
  uVar2 = DAT_00d39984;
  param_1[0xf] = uVar1;
  param_1[0xe] = uVar2;
  return param_1;
}



// --- FUN_004d4250 @ 004d4250 (453 bytes) ---

void __thiscall FUN_004d4250(int param_1,float param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  ushort uVar9;
  undefined4 *puVar10;
  undefined1 local_f8 [52];
  undefined4 local_c4 [13];
  undefined4 local_90 [13];
  undefined1 local_5c [12];
  undefined1 local_50 [36];
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  if (NAN(*(float *)(param_1 + 0x1c)) == (*(float *)(param_1 + 0x1c) == 0.0)) {
    puVar8 = (undefined4 *)(*(int *)(param_1 + 0x18) + 100);
    puVar10 = local_c4;
    for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    puVar8 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
    puVar10 = local_90;
    for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    FUN_004697d0(local_f8);
    FUN_00469860(local_50,local_c4);
    *(float *)(param_1 + 0x3c) = param_2;
    *(float *)(param_1 + 0x30) = local_2c;
    *(float *)(param_1 + 0x34) = local_28;
    local_1c = local_2c;
    local_18 = local_28;
    local_14 = local_24;
    *(float *)(param_1 + 0x38) = local_24;
    if (*(char *)(param_1 + 0x60) == '\0') {
      local_10 = *(float *)(param_1 + 0x4c);
      fVar6 = *(float *)(param_1 + 0x50);
      fVar7 = *(float *)(param_1 + 0x54);
    }
    else {
      pfVar4 = (float *)FUN_00462940(local_5c,param_1 + 0x4c);
      local_10 = *pfVar4;
      fVar6 = pfVar4[1];
      fVar7 = pfVar4[2];
    }
    fVar2 = *(float *)(param_1 + 0x1c);
    local_10 = local_10 * fVar2;
    uVar9 = 0;
    fVar6 = fVar6 * fVar2;
    fVar7 = fVar7 * fVar2;
    if (*(short *)(param_3 + 0x34) != 0) {
      do {
        pfVar4 = (float *)(*(int *)(param_3 + 0xa8) + (uint)uVar9 * 0x1c);
        fVar2 = param_2 - pfVar4[5];
        if (((NAN(fVar2) == (fVar2 == 0.0)) &&
            (pfVar1 = (float *)(*(int *)(param_3 + 0x24) + (uint)uVar9 * 0xc),
            fVar3 = (pfVar1[2] - local_14) * (pfVar1[2] - local_14) +
                    (pfVar1[1] - local_18) * (pfVar1[1] - local_18) +
                    (*pfVar1 - local_1c) * (*pfVar1 - local_1c),
            fVar3 < *(float *)(param_1 + 0x2c) != (fVar3 == *(float *)(param_1 + 0x2c)))) &&
           (fVar3 = (*pfVar4 - local_10) * local_10 +
                    (pfVar4[1] - fVar6) * fVar6 + (pfVar4[2] - fVar7) * fVar7,
           fVar3 < (float)PTR_00c46888 != (NAN(fVar3) || NAN((float)PTR_00c46888)))) {
          fVar3 = *(float *)(param_1 + 0x58);
          *pfVar4 = fVar3 * local_10 * fVar2 + *pfVar4;
          pfVar4[1] = fVar3 * fVar6 * fVar2 + pfVar4[1];
          pfVar4[2] = fVar7 * fVar3 * fVar2 + pfVar4[2];
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(param_3 + 0x34));
    }
  }
  return;
}



// --- FUN_004d4420 @ 004d4420 (385 bytes) ---

void __thiscall FUN_004d4420(int param_1,float param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  ushort uVar6;
  float fVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 local_ec [52];
  undefined4 local_b8 [13];
  undefined4 local_84 [13];
  undefined1 local_50 [12];
  undefined1 local_44 [36];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_10;
  
  if (NAN(*(float *)(param_1 + 0x1c)) == (*(float *)(param_1 + 0x1c) == 0.0)) {
    puVar8 = (undefined4 *)(*(int *)(param_1 + 0x18) + 100);
    puVar9 = local_b8;
    for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    puVar8 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
    puVar9 = local_84;
    for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    FUN_004697d0(local_ec);
    FUN_00469860(local_44,local_b8);
    *(float *)(param_1 + 0x3c) = param_2;
    *(undefined4 *)(param_1 + 0x30) = local_20;
    *(undefined4 *)(param_1 + 0x34) = local_1c;
    *(undefined4 *)(param_1 + 0x38) = local_18;
    if (*(char *)(param_1 + 0x60) == '\0') {
      local_10 = *(float *)(param_1 + 0x4c);
      fVar5 = *(float *)(param_1 + 0x50);
      fVar7 = *(float *)(param_1 + 0x54);
    }
    else {
      pfVar3 = (float *)FUN_00462940(local_50,param_1 + 0x4c);
      local_10 = *pfVar3;
      fVar5 = pfVar3[1];
      fVar7 = pfVar3[2];
    }
    fVar1 = *(float *)(param_1 + 0x1c);
    local_10 = local_10 * fVar1;
    uVar6 = 0;
    fVar5 = fVar5 * fVar1;
    fVar7 = fVar7 * fVar1;
    if (*(short *)(param_3 + 0x34) != 0) {
      do {
        pfVar3 = (float *)(*(int *)(param_3 + 0xa8) + (uint)uVar6 * 0x1c);
        fVar1 = param_2 - pfVar3[5];
        if ((NAN(fVar1) == (fVar1 == 0.0)) &&
           (fVar2 = (*pfVar3 - local_10) * local_10 +
                    (pfVar3[1] - fVar5) * fVar5 + (pfVar3[2] - fVar7) * fVar7,
           fVar2 < 0.0 != NAN(fVar2))) {
          fVar2 = *(float *)(param_1 + 0x58);
          *pfVar3 = fVar2 * local_10 * fVar1 + *pfVar3;
          pfVar3[1] = fVar2 * fVar5 * fVar1 + pfVar3[1];
          pfVar3[2] = fVar7 * fVar2 * fVar1 + pfVar3[2];
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(param_3 + 0x34));
      return;
    }
  }
  return;
}



// --- FUN_004d45d0 @ 004d45d0 (1080 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004d45d0(int param_1,float param_2,int param_3)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float *pfVar12;
  undefined4 uVar13;
  float fVar14;
  undefined1 local_138 [52];
  undefined4 local_104 [13];
  undefined4 local_d0 [13];
  undefined1 local_9c [36];
  float local_78;
  float local_74;
  float local_70;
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
  uint local_3c;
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
  
  if ((*(short *)(param_3 + 0x34) != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    if ((NAN(*(float *)(param_1 + 0x20)) != (*(float *)(param_1 + 0x20) == 0.0)) &&
       ((NAN(*(float *)(param_1 + 0x5c)) != (*(float *)(param_1 + 0x5c) == 0.0) &&
        (*(char *)(param_1 + 0x62) == '\0')))) {
      if (*(char *)(param_1 + 0x24) == '\0') {
        FUN_004d4420(param_2,param_3);
        return;
      }
      FUN_004d4250(param_2,param_3);
      return;
    }
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x18) + 100);
    puVar6 = local_d0;
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
    puVar6 = local_104;
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_004697d0(local_138);
    FUN_00469860(local_9c,local_d0);
    local_34 = local_78;
    local_30 = local_74;
    local_2c = local_70;
    if (*(char *)(param_1 + 0x60) == '\0') {
      local_10 = *(float *)(param_1 + 0x4c);
      local_c = *(float *)(param_1 + 0x50);
      local_8 = *(float *)(param_1 + 0x54);
    }
    else {
      pfVar2 = (float *)FUN_00462940(&local_54,param_1 + 0x4c);
      local_10 = *pfVar2;
      local_c = pfVar2[1];
      local_8 = pfVar2[2];
    }
    local_28 = DAT_00d6f920;
    local_24 = DAT_00d6f924;
    local_20 = DAT_00d6f928;
    cVar1 = FUN_00418780(&DAT_00d3997c);
    if (((cVar1 != '\0') &&
        ((NAN(_DAT_00c49e5c) || NAN(*(float *)(param_1 + 0x3c))) ==
         (_DAT_00c49e5c == *(float *)(param_1 + 0x3c)))) &&
       ((NAN(param_2) || NAN(*(float *)(param_1 + 0x3c))) == (param_2 == *(float *)(param_1 + 0x3c))
       )) {
      fVar14 = param_2 - *(float *)(param_1 + 0x3c);
      pfVar2 = &local_54;
      pfVar12 = &local_60;
      uVar13 = *(undefined4 *)(param_1 + 0x5c);
      FUN_0040b610(&local_48,(float *)(param_1 + 0x30));
      FUN_0040bd80(pfVar12,uVar13);
      pfVar2 = (float *)FUN_0041bff0(pfVar2,fVar14);
      local_28 = *pfVar2;
      local_24 = pfVar2[1];
      local_20 = pfVar2[2];
    }
    *(float *)(param_1 + 0x3c) = param_2;
    fVar14 = *(float *)(param_1 + 0x1c);
    *(float *)(param_1 + 0x30) = local_78;
    *(float *)(param_1 + 0x34) = local_30;
    *(float *)(param_1 + 0x38) = local_2c;
    local_48 = local_10 * fVar14 + local_28;
    local_44 = local_24 + local_c * fVar14;
    local_40 = local_20 + local_8 * fVar14;
    fVar14 = local_48 * local_48 + local_40 * local_40 + local_44 * local_44;
    if ((NAN(fVar14) || NAN((float)PTR_00c46888)) == (fVar14 == (float)PTR_00c46888)) {
      local_28 = local_48;
      local_24 = local_44;
      local_20 = local_40;
      fVar7 = (float10)FUN_0040b670();
      local_64 = (float)fVar7;
      if (*(char *)(param_1 + 0x62) == '\0') {
        fVar7 = (float10)0;
      }
      else {
        fVar7 = (float10)fcos((float10)*(float *)(param_1 + 100) * (float10)_DAT_00c56030);
      }
      local_38 = (float)fVar7;
      local_3c = 0;
      if (*(short *)(param_3 + 0x34) != 0) {
        do {
          uVar4 = local_3c & 0xffff;
          pfVar2 = (float *)(*(int *)(param_3 + 0xa8) + uVar4 * 0x1c);
          fVar7 = (float10)param_2 - (float10)pfVar2[5];
          fVar14 = (float)fVar7;
          if ((NAN((float10)0) || NAN(fVar7)) == ((float10)0 == fVar7)) {
            local_60 = *(float *)(*(int *)(param_3 + 0x24) + uVar4 * 0xc);
            iVar3 = *(int *)(param_3 + 0x24) + uVar4 * 0xc;
            local_5c = *(float *)(iVar3 + 4);
            local_54 = local_60 - local_34;
            local_58 = *(float *)(iVar3 + 8);
            local_50 = local_5c - local_30;
            local_4c = local_58 - local_2c;
            local_68 = local_4c * local_4c + local_50 * local_50 + local_54 * local_54;
            if ((*(char *)(param_1 + 0x24) == '\0') ||
               (local_68 < *(float *)(param_1 + 0x2c) != (local_68 == *(float *)(param_1 + 0x2c))))
            {
              local_1c = local_28;
              local_18 = local_24;
              local_14 = local_20;
              if (*(char *)(param_1 + 0x62) == '\0') {
                fVar8 = (float10)local_20;
                fVar9 = (float10)local_24;
                fVar10 = (float10)local_28;
              }
              else {
                local_1c = local_54;
                local_18 = local_50;
                local_14 = local_4c;
                FUN_0040b670();
                fVar7 = (float10)local_48 * (float10)local_1c +
                        (float10)local_44 * (float10)local_18 +
                        (float10)local_40 * (float10)local_14;
                if (fVar7 < (float10)local_38 != (NAN(fVar7) || NAN((float10)local_38)))
                goto LAB_004d49ec;
                fVar8 = (float10)local_64;
                fVar10 = (float10)local_1c * fVar8;
                local_1c = (float)fVar10;
                fVar9 = (float10)local_18 * fVar8;
                local_18 = (float)fVar9;
                fVar8 = (float10)local_14 * fVar8;
                local_14 = (float)fVar8;
                fVar7 = (float10)fVar14;
              }
              local_10 = *pfVar2;
              local_c = pfVar2[1];
              local_8 = pfVar2[2];
              fVar11 = ((float10)local_10 - fVar10) * fVar10 +
                       ((float10)local_8 - fVar8) * fVar8 + ((float10)local_c - fVar9) * fVar9;
              if (fVar11 < (float10)(float)PTR_00c46888 !=
                  (NAN(fVar11) || NAN((float10)(float)PTR_00c46888))) {
                if ((*(char *)(param_1 + 0x24) != '\0') &&
                   (NAN(*(float *)(param_1 + 0x20)) == (*(float *)(param_1 + 0x20) == 0.0))) {
                  fVar7 = (float10)FUN_004df860();
                  fVar7 = fVar7 * (float10)fVar14;
                  fVar10 = (float10)local_1c;
                  fVar8 = (float10)local_14;
                  fVar9 = (float10)local_18;
                }
                fVar11 = (float10)*(float *)(param_1 + 0x58);
                local_10 = (float)(fVar11 * fVar10 * fVar7 + (float10)local_10);
                *pfVar2 = local_10;
                local_c = (float)(fVar9 * fVar11 * fVar7 + (float10)local_c);
                pfVar2[1] = local_c;
                local_8 = (float)(fVar11 * fVar8 * fVar7 + (float10)local_8);
                pfVar2[2] = local_8;
              }
            }
          }
LAB_004d49ec:
          local_3c = local_3c + 1;
        } while ((ushort)local_3c < *(ushort *)(param_3 + 0x34));
      }
    }
  }
  return;
}



// --- FUN_004d4a10 @ 004d4a10 (65 bytes) ---

undefined4 __thiscall FUN_004d4a10(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x68);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004d41e0();
  }
  FUN_004d72b0(uVar2,param_2);
  FUN_004d4110(param_1 + 0x40);
  return uVar2;
}



// --- FUN_004d4a60 @ 004d4a60 (286 bytes) ---

void __thiscall FUN_004d4a60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar3 = param_2;
  local_8 = param_1;
  FUN_004d73c0(param_2);
  FUN_004559e0(iVar3);
  FUN_004d4110(param_1 + 0x40);
  iVar1 = *(int *)(iVar3 + 0x188);
  local_8 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x58,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  local_8 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x5c,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  local_8 = 1;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *(bool *)(param_1 + 0x60) = param_2._3_1_ != '\0';
  iVar1 = *(int *)(iVar3 + 0x188);
  local_8 = 1;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *(bool *)(param_1 + 0x61) = param_2._3_1_ != '\0';
  iVar1 = *(int *)(iVar3 + 0x188);
  local_8 = 1;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *(bool *)(param_1 + 0x62) = param_2._3_1_ != '\0';
  iVar1 = *(int *)(iVar3 + 0x188);
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 100,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004d4b80 @ 004d4b80 (264 bytes) ---

void __thiscall FUN_004d4b80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar3 = param_2;
  local_8 = param_1;
  FUN_004d7480(param_2);
  FUN_00455a60(iVar3);
  iVar1 = *(int *)(iVar3 + 0x18c);
  local_8 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x58,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  local_8 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x5c,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = CONCAT13(*(undefined1 *)(param_1 + 0x60),(undefined3)param_2);
  local_8 = 1;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = CONCAT13(*(undefined1 *)(param_1 + 0x61),(undefined3)param_2);
  local_8 = 1;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = CONCAT13(*(undefined1 *)(param_1 + 0x62),(undefined3)param_2);
  local_8 = 1;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 100,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004d4c90 @ 004d4c90 (49 bytes) ---

bool __thiscall FUN_004d4c90(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_004d72f0(param_2);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_00418780(param_1 + 0x40);
  return cVar1 == '\0';
}



// --- FUN_004d4cd0 @ 004d4cd0 (583 bytes) ---

void __thiscall FUN_004d4cd0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004d7540(param_2);
  param_2 = FUN_0045f240(DAT_00d704f4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455270("Direction");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455270("Unit Direction");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("AirFriction",*(undefined4 *)(param_1 + 0x58));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Inherit Velocity",*(undefined4 *)(param_1 + 0x5c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f280("Inherit Rotation",*(undefined1 *)(param_1 + 0x60));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f280("Component Only",*(undefined1 *)(param_1 + 0x61));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f280("Enable Spread",*(undefined1 *)(param_1 + 0x62));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Spread",*(undefined4 *)(param_1 + 100));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004d4f60 @ 004d4f60 (18 bytes) ---

void __thiscall FUN_004d4f60(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x5c);
  return;
}



// --- FUN_004d4f80 @ 004d4f80 (57 bytes) ---

void __thiscall FUN_004d4f80(int param_1,float param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((0.0 <= param_2) && (uVar1 = 0x3f800000, 1.0 < param_2 == NAN(param_2))) {
    *(float *)(*(int *)(param_1 + 0x40) + 0x5c) = param_2;
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x5c) = uVar1;
  return;
}



// --- FUN_004d4fc0 @ 004d4fc0 (78 bytes) ---

undefined4 * FUN_004d4fc0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d9100();
    *puVar1 = &PTR__scalar_deleting_destructor__00c56100;
    FUN_004d8f30(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8f30(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004d5010 @ 004d5010 (78 bytes) ---

uint __thiscall FUN_004d5010(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004d8ca0(param_2);
  if (((char)piVar1 != '\0') && (piVar1 = (int *)FUN_004c9410(param_1 + 0x3c), piVar1 != (int *)0x0)
     ) {
    for (piVar1 = (int *)(**(code **)(*piVar1 + 8))(); piVar1 != (int *)0x0;
        piVar1 = (int *)piVar1[1]) {
      if (piVar1 == &DAT_00d704f4) {
        return 0xd70401;
      }
    }
  }
  return (uint)piVar1 & 0xffffff00;
}



// --- FUN_004d5060 @ 004d5060 (79 bytes) ---

void FUN_004d5060(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d92f0(param_1);
  param_1 = FUN_0045f240(DAT_00d704fc);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004d50f0 @ 004d50f0 (18 bytes) ---

void __thiscall FUN_004d50f0(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x58);
  return;
}



// --- FUN_004d5110 @ 004d5110 (57 bytes) ---

void __thiscall FUN_004d5110(int param_1,float param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((0.0 <= param_2) && (uVar1 = 0x3f800000, 1.0 < param_2 == NAN(param_2))) {
    *(float *)(*(int *)(param_1 + 0x40) + 0x58) = param_2;
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x58) = uVar1;
  return;
}



// --- FUN_004d5150 @ 004d5150 (78 bytes) ---

undefined4 * FUN_004d5150(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d9100();
    *puVar1 = &PTR__scalar_deleting_destructor__00c561b0;
    FUN_004d8f30(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8f30(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004d51a0 @ 004d51a0 (79 bytes) ---

void FUN_004d51a0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d92f0(param_1);
  param_1 = FUN_0045f240(DAT_00d70504);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004d51f0 @ 004d51f0 (9 bytes) ---

void FUN_004d51f0(void)

{
  FUN_00464ab0();
  return;
}



// --- FUN_004d5200 @ 004d5200 (36 bytes) ---

void __thiscall FUN_004d5200(int *param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 0x78))();
  FUN_0045b940(param_2,param_3);
  return;
}



// --- FUN_004d5230 @ 004d5230 (91 bytes) ---

void __fastcall FUN_004d5230(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_0046ba30();
  cVar1 = *(char *)(param_1 + 0xf0);
  puVar3 = (undefined4 *)(param_1 + 100);
  puVar4 = (undefined4 *)(param_1 + 0x10c);
  for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x88) = DAT_00d6f920;
    *(undefined4 *)(param_1 + 0x8c) = DAT_00d6f924;
    *(undefined4 *)(param_1 + 0x90) = DAT_00d6f928;
    puVar3 = &DAT_00d38458;
    puVar4 = (undefined4 *)(param_1 + 100);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}



// --- FUN_004d5290 @ 004d5290 (47 bytes) ---

undefined4 * __thiscall FUN_004d5290(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c56264;
  FUN_00578f70();
  *param_1 = &PTR_FUN_00c4bb3c;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_004d52c0 @ 004d52c0 (137 bytes) ---

void __thiscall FUN_004d52c0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  
  if ((((DAT_00d7050c != '\0') && (DAT_00d6fa34 != (int *)0x0)) &&
      ((char)DAT_00d6fa34[0x27] != '\0')) &&
     ((0.0 < *(float *)(param_1[0x2e] + 0x20) != NAN(*(float *)(param_1[0x2e] + 0x20)) &&
      (piVar2 = (int *)FUN_004c4a40(), piVar2 != (int *)0x0)))) {
    FUN_004c4650(param_1,param_2);
    cVar1 = (**(code **)(*DAT_00d6fa34 + 0x48))(piVar2,DAT_00d39988);
    if (cVar1 != '\0') {
      return;
    }
    (**(code **)(*piVar2 + 0x50))();
  }
  (**(code **)(*param_1 + 0x9c))(param_2);
  return;
}



// --- FUN_004d5350 @ 004d5350 (60 bytes) ---

void __thiscall FUN_004d5350(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 0xf8);
  uVar3 = *(undefined4 *)(param_1 + 0xb8);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
    (**(code **)(*(int *)*puVar1 + 0x4c))(uVar3,param_2);
  }
  return;
}



// --- FUN_004d5390 @ 004d5390 (45 bytes) ---

void __thiscall FUN_004d5390(int *param_1,undefined4 param_2)

{
  if ((*(byte *)(param_1 + 0x2b) >> 2 & 1) != 0) {
    (**(code **)(*param_1 + 0x78))();
  }
  FUN_0045b980(param_2);
  return;
}



// --- FUN_004d53c0 @ 004d53c0 (211 bytes) ---

void __fastcall FUN_004d53c0(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_004643b0();
  if (*(char *)(param_1 + 0xf0) != '\0') {
    if (*(char *)(param_1 + 0x109) == '\0') {
      FUN_004660c0(*(int *)(param_1 + 0xb8) + 0x14,param_1 + 0x10c);
    }
    else {
      iVar2 = *(int *)(param_1 + 0xb8);
      fVar1 = *(float *)(param_1 + 0x94);
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar2 + 0x14);
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar2 + 0x18);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar2 + 0x1c);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x20);
      *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) * fVar1;
      *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) * fVar1;
      *(float *)(param_1 + 0x28) = fVar1 * *(float *)(param_1 + 0x28);
      *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x94);
    }
  }
  if (NAN(*(float *)(param_1 + 0x2c)) != (*(float *)(param_1 + 0x2c) == 0.0)) {
    *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
    if (*(int *)(param_1 + 0x1c) == 0) {
      puVar3 = (undefined4 *)(param_1 + 0x88);
    }
    else {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x1c) + 0x88);
    }
    *(undefined4 *)(param_1 + 0x20) = *puVar3;
    *(undefined4 *)(param_1 + 0x24) = puVar3[1];
    *(undefined4 *)(param_1 + 0x28) = puVar3[2];
  }
  return;
}



// --- FUN_004d54a0 @ 004d54a0 (89 bytes) ---

void __thiscall FUN_004d54a0(int param_1,char *param_2,undefined4 param_3,char *param_4)

{
  *param_2 = '\x01';
  *param_4 = '\0';
  if (*param_2 == '\0') {
    *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) & 0xfffd;
  }
  else {
    *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 2;
  }
  *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 0xc;
  if (*param_4 != '\0') {
    *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 0x10;
    return;
  }
  *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) & 0xffef;
  return;
}



// --- FUN_004d5500 @ 004d5500 (64 bytes) ---

undefined1 __thiscall FUN_004d5500(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  
  cVar3 = FUN_004802c0(param_2);
  if (cVar3 != '\0') {
    puVar2 = *(undefined4 **)(param_1 + 0xf8);
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = puVar2 + 2;
      puVar2 = (undefined4 *)*puVar2;
      (**(code **)(*(int *)*puVar1 + 0x18))(param_2);
    }
    return 1;
  }
  return 0;
}



// --- FUN_004d5540 @ 004d5540 (126 bytes) ---

int * __thiscall FUN_004d5540(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(**(code **)(*param_1 + 4))();
  piVar1 = (int *)piVar3[2];
  if (piVar1 != (int *)*param_3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar2 = *param_3;
    piVar3[2] = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  *piVar3 = param_2;
  piVar3[1] = *(int *)(param_2 + 4);
  if (*(int **)(param_2 + 4) != (int *)0x0) {
    **(int **)(param_2 + 4) = (int)piVar3;
    *(int **)(param_2 + 4) = piVar3;
    param_1[3] = param_1[3] + 1;
    return piVar3;
  }
  param_1[1] = (int)piVar3;
  *(int **)(param_2 + 4) = piVar3;
  param_1[3] = param_1[3] + 1;
  return piVar3;
}



// --- FUN_004d55d0 @ 004d55d0 (67 bytes) ---

int __thiscall FUN_004d55d0(int param_1,byte param_2)

{
  *(undefined4 *)(param_1 + 0xf4) = &PTR_FUN_00c56264;
  FUN_00578f70();
  *(undefined4 *)(param_1 + 0xf4) = &PTR_FUN_00c4bb3c;
  FUN_004652f0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x144);
  }
  return param_1;
}



// --- FUN_004d5620 @ 004d5620 (91 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_004d5620(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_004852d0();
  uVar1 = _DAT_00c470bc;
  *param_1 = &PTR_FUN_00c56270;
  *(undefined1 *)(param_1 + 0x3c) = 1;
  param_1[0x40] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x3d] = &PTR_FUN_00c56264;
  param_1[0x41] = uVar1;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)((int)param_1 + 0x109) = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined1 *)((int)param_1 + 0x141) = 0;
  return param_1;
}



// --- FUN_004d5680 @ 004d5680 (153 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004d5680(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  piVar2 = *(int **)(param_1 + 0xb8);
  (**(code **)(*piVar2 + 0x48))(0);
  uVar4 = _DAT_00c470bc;
  *(undefined2 *)(piVar2 + 0x2c) = 0;
  *(undefined2 *)((int)piVar2 + 0xb2) = 0;
  *(undefined4 *)(param_1 + 0x104) = uVar4;
  puVar5 = *(undefined4 **)(param_1 + 0xf8);
  while (puVar5 != (undefined4 *)0x0) {
    puVar1 = puVar5 + 2;
    puVar5 = (undefined4 *)*puVar5;
    (**(code **)(*(int *)*puVar1 + 0x50))();
  }
  piVar2 = *(int **)(param_1 + 0xc);
  do {
    if (piVar2 == (int *)0x0) {
      return;
    }
    for (puVar5 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00d70550) {
        bVar3 = 1;
        goto LAB_004d56f7;
      }
    }
    bVar3 = 0;
LAB_004d56f7:
    if ((int *)(-(uint)bVar3 & (uint)piVar2) != (int *)0x0) {
      (**(code **)(*(int *)(-(uint)bVar3 & (uint)piVar2) + 0xa4))();
    }
    piVar2 = (int *)piVar2[0xc];
  } while( true );
}



// --- FUN_004d5720 @ 004d5720 (248 bytes) ---

void __thiscall FUN_004d5720(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = param_2;
  piVar4 = *(int **)(param_1 + 0xf8);
  if (piVar4 == (int *)0x0) {
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
    FUN_00a1d7c0(&param_2);
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar2 = piVar3[1] + -1;
      piVar3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 4))();
        (**(code **)(*piVar3 + 0x58))(param_1);
        return;
      }
    }
  }
  else {
    do {
      if ((uint)param_2[3] < *(uint *)(piVar4[2] + 0xc)) {
        piVar1 = param_2 + 1;
        LOCK();
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        FUN_004d5540(piVar4,&param_2);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = iVar2 + -1;
        UNLOCK();
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar3 + 4))();
          (**(code **)(*piVar3 + 0x58))(param_1);
          return;
        }
        goto LAB_004d57c4;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
    piVar4 = param_2 + 1;
    LOCK();
    *piVar4 = *piVar4 + 1;
    UNLOCK();
    FUN_00a1e520(&param_2);
    LOCK();
    iVar2 = *piVar4;
    *piVar4 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
LAB_004d57c4:
  (**(code **)(*piVar3 + 0x58))(param_1);
  return;
}



// --- FUN_004d5820 @ 004d5820 (285 bytes) ---

int * __thiscall FUN_004d5820(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *local_8;
  
  local_8 = param_1;
  FUN_004852f0(param_2,param_3);
  *(char *)(param_2 + 0xf0) = (char)param_1[0x3c];
  puVar2 = (undefined4 *)param_1[0x3e];
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
    piVar5 = (int *)(**(code **)(*(int *)*puVar1 + 0xc))(param_3);
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
    local_8 = piVar5;
    FUN_00a1e520(&local_8);
    if (piVar5 != (int *)0x0) {
      LOCK();
      iVar4 = piVar5[1] + -1;
      piVar5[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
  }
  *(int *)(param_2 + 0x104) = param_1[0x41];
  *(undefined1 *)(param_2 + 0x109) = *(undefined1 *)((int)param_1 + 0x109);
  *(char *)(param_2 + 0x140) = (char)param_1[0x50];
  *(undefined1 *)(param_2 + 0x141) = *(undefined1 *)((int)param_1 + 0x141);
  *(undefined1 *)(param_2 + 0x142) = *(undefined1 *)((int)param_1 + 0x142);
  piVar6 = (int *)(**(code **)(*(int *)param_1[0x2e] + 0xc))(param_3);
  piVar3 = *(int **)(param_2 + 0xb8);
  piVar5 = piVar6;
  if (piVar3 != piVar6) {
    if (piVar3 != (int *)0x0) {
      piVar5 = piVar3 + 1;
      LOCK();
      iVar4 = *piVar5;
      *piVar5 = iVar4 + -1;
      UNLOCK();
      if (iVar4 + -1 == 0) {
        piVar5 = (int *)(**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_2 + 0xb8) = piVar6;
    if (piVar6 != (int *)0x0) {
      piVar6 = piVar6 + 1;
      LOCK();
      piVar5 = (int *)*piVar6;
      *piVar6 = *piVar6 + 1;
      UNLOCK();
    }
  }
  return piVar5;
}



// --- FUN_004d5940 @ 004d5940 (105 bytes) ---

void __thiscall FUN_004d5940(uint param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_00465650(param_2);
  for (puVar2 = *(undefined4 **)(*(int *)(*param_2 + 8) + (param_1 % *(uint *)(*param_2 + 4)) * 4);
      (puVar2 != (undefined4 *)0x0 && (param_1 != puVar2[1])); puVar2 = (undefined4 *)*puVar2) {
  }
  puVar2 = *(undefined4 **)(param_1 + 0xf8);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
    (**(code **)(*(int *)*puVar1 + 0x2c))(param_2);
  }
  (**(code **)(**(int **)(param_1 + 0xb8) + 0x2c))(param_2);
  return;
}



