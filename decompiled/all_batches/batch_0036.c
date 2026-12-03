// === GrandFantasia.exe FULL DECOMPILE batch_0036.c (funcs 1401..1440 / 52225) ===

// --- FUN_00434060 @ 00434060 (1047 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00434060(float param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  ushort uVar14;
  undefined1 local_9c [16];
  float local_8c [4];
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
  float *local_1c;
  float local_18;
  float local_14;
  float local_10;
  char local_a;
  char local_9;
  byte local_8;
  char local_7;
  char local_6;
  char local_5;
  
  local_4c = 1.0;
  local_44 = 1.0;
  local_14 = DAT_00d6f924;
  local_18 = DAT_00d6f920;
  local_10 = DAT_00d6f928;
  local_20 = param_1;
  FUN_004552d0(0,0,0,0);
  fVar3 = _DAT_00c470bc;
  local_48 = 0.0;
  local_1c = (float *)((int)param_1 + 0x30);
  local_7 = '\0';
  fVar1 = *(float *)((int)param_1 + 0x4c);
  local_5 = '\0';
  local_6 = '\0';
  uVar10 = (uint)(ushort)((ushort)(_DAT_00c470bc < fVar1) << 8 |
                          (ushort)(NAN(_DAT_00c470bc) || NAN(fVar1)) << 10 |
                         (ushort)(_DAT_00c470bc == fVar1) << 0xe);
  if ((NAN(_DAT_00c470bc) || NAN(fVar1)) == (_DAT_00c470bc == fVar1)) {
LAB_004341e0:
    local_a = '\0';
  }
  else {
    fVar1 = *(float *)((int)param_1 + 0x40);
    uVar10 = (uint)(ushort)((ushort)(_DAT_00c470bc < fVar1) << 8 |
                            (ushort)(NAN(_DAT_00c470bc) || NAN(fVar1)) << 10 |
                           (ushort)(_DAT_00c470bc == fVar1) << 0xe);
    if ((NAN(_DAT_00c470bc) || NAN(fVar1)) == (_DAT_00c470bc == fVar1)) goto LAB_004341e0;
    fVar1 = *local_1c;
    uVar10 = (uint)(ushort)((ushort)(_DAT_00c470bc < fVar1) << 8 |
                            (ushort)(NAN(_DAT_00c470bc) || NAN(fVar1)) << 10 |
                           (ushort)(_DAT_00c470bc == fVar1) << 0xe);
    if ((NAN(_DAT_00c470bc) || NAN(fVar1)) == (_DAT_00c470bc == fVar1)) goto LAB_004341e0;
    *local_1c = DAT_00d6f920;
    *(float *)((int)param_1 + 0x34) = DAT_00d6f924;
    *(float *)((int)param_1 + 0x38) = DAT_00d6f928;
    *(undefined4 *)((int)param_1 + 0x3c) = DAT_00d38378;
    *(undefined4 *)((int)param_1 + 0x40) = DAT_00d3837c;
    *(undefined4 *)((int)param_1 + 0x44) = DAT_00d38380;
    uVar10 = DAT_00d38384;
    *(uint *)((int)param_1 + 0x48) = DAT_00d38384;
    *(undefined4 *)((int)param_1 + 0x4c) = 0x3f800000;
    local_a = '\x01';
  }
  local_9 = '\x01';
  local_8 = 0;
  fVar1 = local_30;
  fVar4 = local_28;
  fVar5 = local_2c;
  if (*(char *)((int)param_1 + 0xd) == '\0') {
LAB_004343ce:
    return uVar10 & 0xffffff00;
  }
  do {
    bVar6 = local_8;
    uVar7 = (uint)local_8;
    uVar8 = uVar7 * 0x68 + *(int *)((int)param_1 + 0x50);
    iVar12 = *(int *)((int)param_1 + 0x14) + uVar7 * 0x18;
    uVar10 = uVar8;
    if (*(int *)(*(int *)((int)param_1 + 0x14) + uVar7 * 0x18) != 0) {
      fVar2 = *(float *)(iVar12 + 8);
      uVar10 = (uint)(ushort)((ushort)(0.0 < fVar2) << 8 | (ushort)NAN(fVar2) << 10 |
                             (ushort)(fVar2 == 0.0) << 0xe);
      if (0.0 < fVar2 != NAN(fVar2)) {
        pfVar9 = (float *)(uVar8 + 4);
        if (local_a == '\0') {
          pfVar9 = (float *)(uVar8 + 0x24);
        }
        pfVar13 = local_8c;
        for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
          *pfVar13 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          pfVar13 = pfVar13 + 1;
        }
        if ((NAN(local_8c[0]) || NAN(fVar3)) == (local_8c[0] == fVar3)) {
          fVar2 = *(float *)(iVar12 + 8);
          local_7 = '\x01';
          local_18 = fVar2 * local_8c[0] + local_18;
          local_14 = local_14 + local_8c[1] * fVar2;
          local_10 = local_8c[2] * fVar2 + local_10;
        }
        else {
          local_4c = local_4c - *(float *)(iVar12 + 8);
        }
        if ((NAN(local_7c) || NAN(fVar3)) == (local_7c == fVar3)) {
          local_40 = local_8c[3];
          local_3c = local_7c;
          local_38 = local_78;
          local_34 = local_74;
          if (local_9 == '\0') {
            fVar1 = local_74 * local_24 + local_7c * fVar5 + local_78 * fVar4 + local_8c[3] * fVar1;
            if (fVar1 < (float)PTR_00c46888 != (NAN(fVar1) || NAN((float)PTR_00c46888))) {
              pfVar9 = (float *)FUN_00455350(local_9c);
              local_40 = *pfVar9;
              local_3c = pfVar9[1];
              local_38 = pfVar9[2];
              local_34 = pfVar9[3];
            }
          }
          else {
            local_9 = '\0';
          }
          pfVar9 = (float *)FUN_00455ce0(&local_5c,*(undefined4 *)(iVar12 + 8));
          local_40 = *pfVar9;
          local_30 = local_40 + local_30;
          local_3c = pfVar9[1];
          local_38 = pfVar9[2];
          local_34 = pfVar9[3];
          local_2c = local_2c + local_3c;
          local_5 = '\x01';
          local_28 = local_28 + local_38;
          local_24 = local_24 + local_34;
          bVar6 = local_8;
          fVar3 = _DAT_00c470bc;
          fVar1 = local_30;
          fVar4 = local_28;
          fVar5 = local_2c;
        }
        local_8 = bVar6;
        uVar10 = (uint)(ushort)((ushort)(local_70 < fVar3) << 8 |
                                (ushort)(NAN(local_70) || NAN(fVar3)) << 10 |
                               (ushort)(local_70 == fVar3) << 0xe);
        param_1 = local_20;
        if ((NAN(local_70) || NAN(fVar3)) == (local_70 == fVar3)) {
          local_6 = '\x01';
          local_48 = local_70 * *(float *)(iVar12 + 8) + local_48;
        }
        else {
          local_44 = local_44 - *(float *)(iVar12 + 8);
        }
      }
    }
    local_8 = local_8 + 1;
  } while (local_8 < *(byte *)((int)param_1 + 0xd));
  uVar10 = CONCAT31((int3)(uVar10 >> 8),local_7);
  if (((local_7 == '\0') && (local_5 == '\0')) && (local_6 == '\0')) goto LAB_004343ce;
  fVar1 = 1.0 / local_4c;
  local_6c = DAT_00d382b8;
  local_68 = DAT_00d382bc;
  local_64 = DAT_00d382c0;
  local_60 = DAT_00d6f864;
  local_5c = DAT_00d6f868;
  local_58 = DAT_00d6f86c;
  local_54 = DAT_00d6f870;
  local_20 = 1.0 / local_44;
  local_50 = _DAT_00c49838;
  if (local_7 != '\0') {
    local_6c = local_18 * fVar1;
    local_68 = local_14 * fVar1;
    local_64 = fVar1 * local_10;
    local_18 = local_6c;
    local_14 = local_68;
    local_10 = local_64;
  }
  if (local_5 != '\0') {
    FUN_00455870();
    local_60 = local_30;
    local_5c = local_2c;
    local_58 = local_28;
    local_54 = local_24;
  }
  if (local_6 != '\0') {
    local_50 = local_20 * local_48;
  }
  pfVar9 = (float *)FUN_00437f00(local_8c,&local_6c);
  fVar1 = _DAT_00c470bc;
  pfVar13 = local_1c;
  for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
    *pfVar13 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar13 = pfVar13 + 1;
  }
  fVar3 = local_1c[7];
  uVar14 = (ushort)(fVar1 < fVar3) << 8 | (ushort)(NAN(fVar1) || NAN(fVar3)) << 10 |
           (ushort)(fVar1 == fVar3) << 0xe;
  if ((NAN(fVar1) || NAN(fVar3)) != (fVar1 == fVar3)) {
    fVar3 = local_1c[4];
    uVar14 = (ushort)(fVar1 < fVar3) << 8 | (ushort)(NAN(fVar1) || NAN(fVar3)) << 10 |
             (ushort)(fVar1 == fVar3) << 0xe;
    if ((NAN(fVar1) || NAN(fVar3)) != (fVar1 == fVar3)) {
      fVar3 = *local_1c;
      uVar10 = (uint)(ushort)((ushort)(fVar1 < fVar3) << 8 |
                              (ushort)(NAN(fVar1) || NAN(fVar3)) << 10 |
                             (ushort)(fVar1 == fVar3) << 0xe);
      if ((NAN(fVar1) || NAN(fVar3)) != (fVar1 == fVar3)) {
        return uVar10;
      }
      goto LAB_00434461;
    }
  }
  uVar10 = (uint)uVar14;
LAB_00434461:
  for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
    *param_4 = *local_1c;
    local_1c = local_1c + 1;
    param_4 = param_4 + 1;
  }
  return CONCAT31((int3)(uVar10 >> 8),1);
}



// --- FUN_00434480 @ 00434480 (184 bytes) ---

char __fastcall FUN_00434480(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int local_c;
  
  bVar1 = *(byte *)(param_1 + 0xd);
  cVar2 = FUN_00439870();
  if (cVar2 != '\0') {
    uVar6 = (uint)*(byte *)(param_1 + 0xd);
    local_c = FUN_004d9620(uVar6 * 0x68);
    if (local_c == 0) {
      local_c = 0;
    }
    else {
      while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
        FUN_00423190();
      }
    }
    if (bVar1 != 0) {
      iVar3 = 0;
      uVar6 = (uint)bVar1;
      do {
        puVar5 = (undefined4 *)(*(int *)(param_1 + 0x50) + iVar3);
        puVar7 = (undefined4 *)(iVar3 + local_c);
        iVar3 = iVar3 + 0x68;
        uVar6 = uVar6 - 1;
        for (iVar4 = 0x1a; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
      } while (uVar6 != 0);
    }
    FUN_004d96c0(*(undefined4 *)(param_1 + 0x50),0x68);
    *(int *)(param_1 + 0x50) = local_c;
  }
  return cVar2;
}



// --- FUN_00434540 @ 00434540 (1088 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00434540(int param_1,uint param_2,float param_3,undefined4 param_4)

{
  int *piVar1;
  float fVar2;
  undefined4 uVar3;
  char cVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  undefined1 local_dc [12];
  undefined1 local_d0 [4];
  float local_cc;
  undefined1 local_bc [32];
  undefined1 local_9c [32];
  undefined1 local_7c [16];
  float local_6c [8];
  undefined1 local_4c [16];
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x14) + (param_2 & 0xff) * 0x18);
  pfVar8 = (float *)((param_2 & 0xff) * 0x68 + *(int *)(param_1 + 0x50));
  if ((piVar1 != (int *)0x0) && ((NAN(param_3) || NAN(*pfVar8)) == (param_3 == *pfVar8))) {
    local_28 = param_1;
    if ((*(char *)(param_1 + 0x54) != '\0') || (cVar4 = FUN_004183b0(), cVar4 != '\0')) {
      *(undefined1 *)(param_1 + 0x54) = 0;
      (**(code **)(*piVar1 + 0x48))(param_3,param_4,pfVar8 + 1);
      local_c = DAT_00d38380;
      local_8 = DAT_00d38384;
      local_14 = DAT_00d38378;
      local_10 = DAT_00d3837c;
      if ((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x40))) ==
          (_DAT_00c470bc == *(float *)(param_1 + 0x40))) {
        local_14 = *(float *)(param_1 + 0x3c);
        local_10 = *(float *)(param_1 + 0x40);
        local_c = *(float *)(param_1 + 0x44);
        local_8 = *(float *)(param_1 + 0x48);
      }
      local_3c = DAT_00d38378;
      local_38 = DAT_00d3837c;
      local_34 = DAT_00d38380;
      local_30 = DAT_00d38384;
      if ((NAN(_DAT_00c470bc) || NAN(pfVar8[5])) == (_DAT_00c470bc == pfVar8[5])) {
        pfVar5 = (float *)FUN_00455410(local_7c,pfVar8 + 4);
        local_3c = *pfVar5;
        local_38 = pfVar5[1];
        local_34 = pfVar5[2];
        local_30 = pfVar5[3];
      }
      FUN_00455380(&local_24,&local_3c);
      FUN_0041efb0(pfVar8 + 0x11);
    }
    if (*pfVar8 <= param_3) {
      FUN_00418360();
      (**(code **)(*piVar1 + 0x48))(param_3,param_4,local_6c);
      FUN_00418360();
      FUN_00437bd0(local_9c);
      pfVar6 = (float *)FUN_00437f00(local_bc,local_6c);
      fVar2 = _DAT_00c470bc;
      pfVar5 = pfVar8 + 9;
      pfVar9 = pfVar5;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pfVar9 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        pfVar9 = pfVar9 + 1;
      }
      if ((NAN(fVar2) || NAN(*pfVar5)) == (fVar2 == *pfVar5)) {
        pfVar5 = (float *)FUN_00462940(&local_38,pfVar5);
        pfVar8[9] = *pfVar5;
        pfVar8[10] = pfVar5[1];
        pfVar8[0xb] = pfVar5[2];
      }
    }
    else {
      (**(code **)(*piVar1 + 0x7c))(&local_2c,&param_2);
      FUN_00418360();
      uVar3 = param_4;
      (**(code **)(*piVar1 + 0x48))(param_2,param_4,local_9c);
      FUN_00418360();
      (**(code **)(*piVar1 + 0x48))(local_2c,uVar3,local_dc);
      FUN_00418360();
      (**(code **)(*piVar1 + 0x48))(param_3,uVar3,local_6c);
      FUN_00418360();
      FUN_00437bd0(local_bc);
      pfVar6 = (float *)FUN_00437f00(local_4c,local_9c);
      fVar2 = _DAT_00c470bc;
      pfVar5 = pfVar8 + 9;
      pfVar9 = pfVar5;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pfVar9 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        pfVar9 = pfVar9 + 1;
      }
      if ((NAN(fVar2) || NAN(*pfVar5)) == (fVar2 == *pfVar5)) {
        pfVar5 = (float *)FUN_00462940(&local_38,pfVar5);
        fVar2 = _DAT_00c470bc;
        pfVar8[9] = *pfVar5;
        pfVar8[10] = pfVar5[1];
        pfVar8[0xb] = pfVar5[2];
      }
      local_18 = DAT_00d38384;
      local_24 = DAT_00d38378;
      local_20 = DAT_00d3837c;
      local_1c = DAT_00d38380;
      if ((NAN(fVar2) || NAN(*(float *)(local_28 + 0x40))) == (fVar2 == *(float *)(local_28 + 0x40))
         ) {
        local_24 = *(float *)(local_28 + 0x3c);
        local_20 = *(float *)(local_28 + 0x40);
        local_1c = *(float *)(local_28 + 0x44);
        local_18 = *(float *)(local_28 + 0x48);
      }
      local_14 = DAT_00d38378;
      local_10 = DAT_00d3837c;
      local_c = DAT_00d38380;
      local_8 = DAT_00d38384;
      if ((NAN(fVar2) || NAN(local_cc)) == (fVar2 == local_cc)) {
        pfVar5 = (float *)FUN_00455410(&local_3c,local_d0);
        local_14 = *pfVar5;
        local_10 = pfVar5[1];
        local_c = pfVar5[2];
        local_8 = pfVar5[3];
      }
      FUN_00455380(local_7c,&local_14);
      FUN_0041efb0(pfVar8 + 0x11);
      FUN_00437bd0(local_bc);
      pfVar6 = (float *)FUN_00437f00(local_4c,local_6c);
      fVar2 = _DAT_00c470bc;
      pfVar5 = pfVar8 + 1;
      pfVar9 = pfVar5;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pfVar9 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        pfVar9 = pfVar9 + 1;
      }
      if ((NAN(fVar2) || NAN(*pfVar5)) == (fVar2 == *pfVar5)) {
        pfVar5 = (float *)FUN_00462940(&local_38,pfVar5);
        pfVar8[1] = *pfVar5;
        pfVar8[2] = pfVar5[1];
        pfVar8[3] = pfVar5[2];
      }
      pfVar5 = (float *)FUN_00437f00(local_4c,pfVar8 + 1);
      pfVar6 = pfVar8 + 9;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pfVar6 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar6 = pfVar6 + 1;
      }
    }
    *pfVar8 = param_3;
    pfVar5 = local_6c;
    for (iVar7 = 8; pfVar8 = pfVar8 + 1, iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar8 = *pfVar5;
      pfVar5 = pfVar5 + 1;
    }
    return;
  }
  pfVar8[9] = DAT_00d6f920;
  pfVar8[10] = DAT_00d6f924;
  pfVar8[0xb] = DAT_00d6f928;
  pfVar8[0xc] = DAT_00d38378;
  pfVar8[0xd] = DAT_00d3837c;
  pfVar8[0xe] = DAT_00d38380;
  pfVar8[0xf] = DAT_00d38384;
  pfVar8[0x10] = 1.0;
  *pfVar8 = param_3;
  return;
}



// --- FUN_00434980 @ 00434980 (160 bytes) ---

void __thiscall FUN_00434980(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  FUN_00439980(param_2,param_3);
  uVar4 = (uint)*(byte *)(param_1 + 0xd);
  iVar1 = FUN_004d9620(uVar4 * 0x68);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
      FUN_00423190();
    }
  }
  bVar2 = 0;
  *(int *)(param_2 + 0x50) = iVar1;
  if (*(char *)(param_1 + 0xd) != '\0') {
    do {
      uVar4 = (uint)bVar2;
      bVar2 = bVar2 + 1;
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x50) + uVar4 * 0x68);
      puVar5 = (undefined4 *)(*(int *)(param_2 + 0x50) + uVar4 * 0x68);
      for (iVar1 = 0x1a; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
    } while (bVar2 < *(byte *)(param_1 + 0xd));
  }
  puVar3 = (undefined4 *)(param_1 + 0x30);
  puVar5 = (undefined4 *)(param_2 + 0x30);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return;
}



// --- FUN_00434a20 @ 00434a20 (170 bytes) ---

void __thiscall FUN_00434a20(int param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  FUN_00439b00(param_2);
  uVar3 = (uint)*(byte *)(param_1 + 0xd);
  iVar1 = FUN_004d9620(uVar3 * 0x68);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
      FUN_00423190();
    }
  }
  bVar2 = 0;
  *(int *)(param_1 + 0x50) = iVar1;
  if (*(char *)(param_1 + 0xd) != '\0') {
    do {
      FUN_00438020(param_2);
      FUN_00438020(param_2);
      FUN_00463470(param_2);
      bVar2 = bVar2 + 1;
    } while (bVar2 < *(byte *)(param_1 + 0xd));
  }
  FUN_00438020(param_2);
  return;
}



// --- FUN_00434ad0 @ 00434ad0 (206 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00434ad0(uint param_1,float param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  float fVar2;
  uint in_EAX;
  uint uVar3;
  byte bVar4;
  uint local_8;
  
  uVar3 = in_EAX & 0xffffff00;
  if (*(char *)(param_1 + 0xe) != '\x01') {
    if (*(char *)(param_1 + 0xe) != '\0') {
      FUN_00439090();
      bVar4 = 0;
      local_8 = param_1 & 0xffffff00;
      if (*(char *)(param_1 + 0xd) != '\0') {
        do {
          iVar1 = *(int *)(param_1 + 0x14) + (uint)bVar4 * 0x18;
          if ((*(int *)(*(int *)(param_1 + 0x14) + (uint)bVar4 * 0x18) != 0) &&
             (fVar2 = *(float *)(iVar1 + 8), NAN(fVar2) == (fVar2 == 0.0))) {
            fVar2 = param_2;
            if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
              fVar2 = *(float *)(iVar1 + 0x14);
            }
            if ((NAN(_DAT_00c49a08) || NAN(fVar2)) == (_DAT_00c49a08 == fVar2)) {
              FUN_00434540(local_8,fVar2,param_3);
            }
          }
          bVar4 = bVar4 + 1;
          local_8 = CONCAT31(local_8._1_3_,bVar4);
        } while (bVar4 < *(byte *)(param_1 + 0xd));
      }
      uVar3 = FUN_00434060(param_2,param_3,param_4);
    }
    *(float *)(param_1 + 8) = param_2;
    return uVar3;
  }
  uVar3 = FUN_00433ed0(param_2,param_3,param_4);
  *(float *)(param_1 + 8) = param_2;
  return uVar3;
}



// --- FUN_00434ba0 @ 00434ba0 (72 bytes) ---

undefined4 FUN_00434ba0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x58);
  if (iVar1 != 0) {
    uVar2 = FUN_00433920();
    FUN_00434980(uVar2,param_1);
    return uVar2;
  }
  FUN_00434980(0,param_1);
  return 0;
}



// --- FUN_00434bf0 @ 00434bf0 (92 bytes) ---

void FUN_00434bf0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0043a000(param_1);
  param_1 = FUN_0045f240(DAT_00d6f834);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  FUN_00438170(iVar2);
  return;
}



// --- FUN_00434c50 @ 00434c50 (18 bytes) ---

void __thiscall FUN_00434c50(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x54);
  return;
}



// --- FUN_00434c70 @ 00434c70 (34 bytes) ---

void FUN_00434c70(int param_1)

{
  FUN_004383e0(param_1);
  if (*(uint *)(param_1 + 0x14) < 0xa010068) {
    FUN_00457120();
  }
  return;
}



// --- FUN_00434ca0 @ 00434ca0 (127 bytes) ---

void __thiscall FUN_00434ca0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  FUN_0043a370(param_2);
  if (*(uint *)(param_2 + 0x14) < 0xa010068) {
    uVar2 = FUN_00456430();
    iVar3 = FUN_004d95b0(0x18);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_00425000(uVar2);
    }
    piVar1 = *(int **)(param_1 + 0x34);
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
      *(int **)(param_1 + 0x34) = piVar4;
      if (piVar4 != (int *)0x0) {
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
    }
    (**(code **)(**(int **)(param_1 + 0x34) + 0x78))();
  }
  return;
}



// --- FUN_00434d20 @ 00434d20 (133 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00434d20(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  
  if ((*(byte *)(param_1 + 8) >> 5 & 1) == 0) {
    cVar3 = FUN_004375e0(param_2);
    if (cVar3 != '\0') {
      return;
    }
    cVar3 = FUN_00418060(param_2);
    if (cVar3 != '\0') {
      if (*(int **)(param_1 + 0x34) == (int *)0x0) {
        return;
      }
      cVar3 = (**(code **)(**(int **)(param_1 + 0x34) + 0x90))();
      if (cVar3 == '\0') {
        return;
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x28) = _DAT_00c495dc;
  }
  if ((*(int **)(param_1 + 0x34) != (int *)0x0) &&
     (cVar3 = (**(code **)(**(int **)(param_1 + 0x34) + 0x58))
                        (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&param_2),
     cVar3 != '\0')) {
    iVar2 = *(int *)(param_1 + 0x2c);
    piVar1 = (int *)(iVar2 + 0x58);
    *piVar1 = *piVar1 + 1;
    *(undefined4 *)(iVar2 + 0x54) = param_2;
  }
  return;
}



// --- FUN_00434db0 @ 00434db0 (18 bytes) ---

undefined4 * __fastcall FUN_00434db0(undefined4 *param_1)

{
  FUN_00438400();
  *param_1 = &PTR_FUN_00c49350;
  return param_1;
}



// --- FUN_00434de0 @ 00434de0 (78 bytes) ---

undefined4 * FUN_00434de0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x3c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00438400();
    *puVar1 = &PTR_FUN_00c49350;
    FUN_004383d0(puVar1,param_1);
    return puVar1;
  }
  FUN_004383d0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_00434e60 @ 00434e60 (79 bytes) ---

void FUN_00434e60(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_00438490(param_1);
  param_1 = FUN_0045f240(DAT_00d6f83c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00434eb0 @ 00434eb0 (33 bytes) ---

char * FUN_00434eb0(char *param_1,rsize_t param_2,char *param_3,rsize_t param_4)

{
  _strncpy_s(param_1,param_2,param_3,param_4);
  return param_1;
}



// --- FUN_00434ee0 @ 00434ee0 (29 bytes) ---

char * FUN_00434ee0(char *param_1,rsize_t param_2,char *param_3)

{
  _strcat_s(param_1,param_2,param_3);
  return param_1;
}



// --- FUN_00434f00 @ 00434f00 (146 bytes) ---

void __thiscall FUN_00434f00(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int local_8;
  
  iVar2 = *(int *)(param_1 + 0x24);
  *param_3 = iVar2;
  if (iVar2 == 0) {
    *param_2 = 0;
    return;
  }
  local_8 = param_1;
  iVar2 = FUN_004d9830(iVar2 * 4);
  piVar1 = param_2;
  *param_2 = iVar2;
  uVar3 = 0;
  if (*(uint *)(param_1 + 0x1c) != 0) {
    piVar4 = *(int **)(param_1 + 0x20);
    do {
      if (*piVar4 != 0) {
        param_2 = (int *)(*(int **)(param_1 + 0x20))[uVar3];
        goto LAB_00434f55;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x1c));
  }
  param_2 = (int *)0x0;
LAB_00434f55:
  if (param_2 != (int *)0x0) {
    iVar2 = 0;
    do {
      FUN_0055c370(&param_2,&param_3,&local_8);
      *(int **)(iVar2 + *piVar1) = param_3;
      iVar2 = iVar2 + 4;
    } while (param_2 != (int *)0x0);
  }
  return;
}



// --- FUN_00434fa0 @ 00434fa0 (47 bytes) ---

void __thiscall FUN_00434fa0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 1;
  iVar1 = (**(code **)(param_1 + 8))(param_1,param_2,param_3,&local_8,1);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar1;
  return;
}



// --- FUN_00434fd0 @ 00434fd0 (47 bytes) ---

void __thiscall FUN_00434fd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 1;
  iVar1 = (**(code **)(param_1 + 0xc))(param_1,param_2,param_3,&local_8,1);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar1;
  return;
}



// --- FUN_00435000 @ 00435000 (12 bytes) ---

uint __fastcall FUN_00435000(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if (uVar1 == 0) {
    return uVar1;
  }
  return (uint)*(ushort *)(uVar1 - 4);
}



// --- FUN_00435010 @ 00435010 (44 bytes) ---

void FUN_00435010(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 1;
  iVar1 = (**(code **)(param_1 + 8))(param_1,param_2,1,&local_8,1);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar1;
  return;
}



// --- FUN_00435040 @ 00435040 (44 bytes) ---

void FUN_00435040(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 4;
  iVar1 = (**(code **)(param_1 + 8))(param_1,param_2,4,&local_8,1);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar1;
  return;
}



// --- FUN_00435070 @ 00435070 (93 bytes) ---

int FUN_00435070(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = FUN_004d9620(-(uint)((int)((ulonglong)param_1 * 0x18 >> 0x20) != 0) |
                       (uint)((ulonglong)param_1 * 0x18));
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar3 = param_1 - 1;
    if (-1 < iVar3) {
      puVar2 = (undefined4 *)(iVar1 + 8);
      do {
        *puVar2 = 0;
        puVar2[-2] = 0;
        puVar2[1] = 0;
        puVar2[-1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0xfffffffe;
        puVar2 = puVar2 + 6;
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
      return iVar1;
    }
  }
  return iVar1;
}



// --- FUN_004350d0 @ 004350d0 (101 bytes) ---

void __thiscall FUN_004350d0(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 < (uint)param_1[2]) {
    param_2 = param_1[2];
  }
  if (param_2 != param_1[1]) {
    if (param_2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_004133b0(param_2);
      uVar3 = 0;
      if (param_1[2] != 0) {
        do {
          iVar1 = *param_1;
          *(undefined4 *)(iVar2 + uVar3 * 8) = *(undefined4 *)(iVar1 + uVar3 * 8);
          *(undefined4 *)(iVar2 + 4 + uVar3 * 8) = *(undefined4 *)(iVar1 + 4 + uVar3 * 8);
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)param_1[2]);
      }
    }
    FUN_004d96c0(*param_1,8);
    *param_1 = iVar2;
    param_1[1] = param_2;
  }
  return;
}



// --- FUN_00435140 @ 00435140 (146 bytes) ---

void __thiscall FUN_00435140(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (param_2 < (uint)param_1[2]) {
    param_2 = param_1[2];
  }
  if (param_2 != param_1[1]) {
    if (param_2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00435070(param_2);
      uVar4 = 0;
      if (param_1[2] != 0) {
        iVar3 = 0;
        do {
          iVar2 = *param_1 + iVar3;
          *(undefined4 *)(iVar1 + iVar3) = *(undefined4 *)(*param_1 + iVar3);
          iVar5 = iVar1 + iVar3;
          *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar2 + 4);
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar2 + 8);
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
          *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
          *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
          uVar4 = uVar4 + 1;
          iVar3 = iVar3 + 0x18;
        } while (uVar4 < (uint)param_1[2]);
      }
    }
    FUN_004d96c0(*param_1,0x18);
    *param_1 = iVar1;
    param_1[1] = param_2;
  }
  return;
}



// --- FUN_004351e0 @ 004351e0 (148 bytes) ---

int * FUN_004351e0(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  char *_Str;
  char *pcVar6;
  
  pcVar6 = (char *)*param_1;
  if (*pcVar6 == '\\') {
    _Str = pcVar6;
    if (pcVar6[1] == '\\') {
      _Str = pcVar6 + 1;
    }
    if (((int)_Str - (int)pcVar6 != 1) || (pcVar4 = _strrchr(_Str,0x5c), _Str == pcVar4)) {
      pcVar6 = _Str + 1;
    }
  }
  if (*param_1 != 0) {
    piVar5 = (int *)(*param_1 + -8);
    LOCK();
    *piVar5 = *piVar5 + 1;
    UNLOCK();
  }
  iVar3 = *param_1;
  piVar5 = (int *)FUN_00413170(pcVar6);
  if (iVar3 != 0) {
    uVar2 = *(undefined2 *)(iVar3 + -2);
    piVar5 = (int *)(iVar3 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      piVar5 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  return piVar5;
}



// --- FUN_00435280 @ 00435280 (96 bytes) ---

undefined4 * __fastcall FUN_00435280(int param_1)

{
  char cVar1;
  undefined1 local_108 [260];
  
  if (*(int *)(param_1 + 0x10) != 0) {
    cVar1 = FUN_004da0d0(*(int *)(param_1 + 0x10));
    if (cVar1 != '\0') {
      FUN_004d9ea0(local_108,0x104,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 8));
      FUN_00413170(local_108);
      return (undefined4 *)(param_1 + 0xc);
    }
  }
  return (undefined4 *)(param_1 + 0x10);
}



// --- FUN_004352e0 @ 004352e0 (186 bytes) ---

undefined4 * __thiscall FUN_004352e0(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 local_108 [260];
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x20) + (param_3 % *(uint *)(param_1 + 0x1c)) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_0043530c:
      uVar4 = FUN_00455150(0);
      *param_2 = uVar4;
      return param_2;
    }
    if (param_3 == puVar1[1]) {
      iVar2 = puVar1[2];
      if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) {
        cVar3 = FUN_004da0d0(*(int *)(iVar2 + 4));
        if (cVar3 != '\0') {
          FUN_004d9ea0(local_108,0x104,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(param_1 + 8));
          uVar4 = FUN_00455150(local_108);
          *param_2 = uVar4;
          return param_2;
        }
        if (*(int *)(iVar2 + 4) != 0) {
          piVar5 = (int *)(*(int *)(iVar2 + 4) + -8);
          LOCK();
          *piVar5 = *piVar5 + 1;
          UNLOCK();
        }
        *param_2 = *(undefined4 *)(iVar2 + 4);
        return param_2;
      }
      goto LAB_0043530c;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// --- FUN_004353a0 @ 004353a0 (124 bytes) ---

void FUN_004353a0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_8;
  
  iVar1 = param_1;
  local_8 = 4;
  iVar3 = (**(code **)(param_1 + 8))(param_1,&param_1,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (0 < param_1) {
    iVar3 = FUN_004d9830(param_1 + 1);
    piVar2 = param_2;
    *param_2 = iVar3;
    param_2 = (int *)0x1;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,iVar3,param_1,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    *(undefined1 *)(param_1 + *piVar2) = 0;
    return;
  }
  *param_2 = 0;
  return;
}



// --- FUN_00435420 @ 00435420 (134 bytes) ---

void FUN_00435420(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_408 [1024];
  undefined4 local_8;
  
  iVar1 = param_1;
  local_8 = 4;
  iVar2 = (**(code **)(param_1 + 8))(param_1,&param_1,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (0 < param_1) {
    local_8 = 1;
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,local_408,param_1,&local_8,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    local_408[param_1] = 0;
    FUN_00413170(local_408);
    return;
  }
  FUN_00413170(0);
  return;
}



// --- FUN_004354b0 @ 004354b0 (70 bytes) ---

int __thiscall FUN_004354b0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (param_1[2] == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_004350d0(iVar2);
  }
  iVar2 = *param_1;
  iVar1 = param_1[2];
  *(undefined4 *)(iVar2 + iVar1 * 8) = *param_2;
  *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = param_2[1];
  param_1[2] = param_1[2] + 1;
  return param_1[2] + -1;
}



// --- FUN_00435500 @ 00435500 (96 bytes) ---

int __thiscall FUN_00435500(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (param_1[2] == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_00435140(iVar2);
  }
  puVar1 = (undefined4 *)(*param_1 + param_1[2] * 0x18);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  puVar1[3] = param_2[3];
  puVar1[4] = param_2[4];
  puVar1[5] = param_2[5];
  param_1[2] = param_1[2] + 1;
  return param_1[2] + -1;
}



// --- FUN_00435560 @ 00435560 (110 bytes) ---

undefined4 * __thiscall
FUN_00435560(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  void *_Dst;
  
  *param_1 = param_2;
  if (*param_3 != 0) {
    piVar1 = (int *)(*param_3 + -8);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  param_1[1] = *param_3;
  param_1[2] = param_4;
  param_1[3] = &PTR_FUN_00c46f58;
  param_1[4] = 0x25;
  param_1[6] = 0;
  _Dst = (void *)FUN_004d9830(0x94);
  param_1[5] = _Dst;
  _memset(_Dst,0,param_1[4] * 4);
  param_1[3] = &PTR_FUN_00c74624;
  return param_1;
}



// --- FUN_004355d0 @ 004355d0 (50 bytes) ---

undefined4 * __thiscall FUN_004355d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = 0;
  param_1[1] = 0;
  FUN_00413100(param_2);
  FUN_00413100(param_3);
  return param_1;
}



// --- FUN_00435610 @ 00435610 (185 bytes) ---

undefined4 __thiscall
FUN_00435610(int param_1,uint param_2,undefined4 param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(*(int *)(param_1 + 0x20) + (param_2 % *(uint *)(param_1 + 0x1c)) * 4);
  if (piVar4 != (int *)0x0) {
    while (param_2 != piVar4[1]) {
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)0x0) {
        return 2;
      }
    }
    if (piVar4[2] != 0) {
      piVar2 = (int *)FUN_00413470(param_3,piVar4[2]);
      piVar1 = param_5;
      piVar4 = param_4;
      if (piVar2 == (int *)0x0) {
        return 3;
      }
      if (*piVar2 != 0) {
        return 4;
      }
      if ((*param_4 == 0) && (*param_5 == 0)) {
        return 6;
      }
      iVar3 = FUN_004d95b0(8);
      if (iVar3 == 0) {
        param_2 = 0;
      }
      else {
        param_2 = FUN_004355d0(piVar4,piVar1);
      }
      FUN_00413400(&param_2);
      return 0;
    }
  }
  return 2;
}



// --- FUN_004356d0 @ 004356d0 (126 bytes) ---

undefined4 __thiscall
FUN_004356d0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x30) + (param_2 % *(uint *)(param_1 + 0x2c)) * 4);
  if (piVar1 != (int *)0x0) {
    while (param_2 != piVar1[1]) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return 0xb;
      }
    }
    if (piVar1[2] != 0) {
      local_14 = param_5;
      local_1c = param_3;
      local_10 = param_6;
      local_18 = param_4;
      local_c = param_7;
      local_8 = param_8;
      FUN_00435500(&local_1c);
      return 0;
    }
  }
  return 0xb;
}



// --- FUN_00435760 @ 00435760 (236 bytes) ---

void FUN_00435760(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  piVar3 = param_4;
  piVar4 = param_3;
  if (((*param_3 == 3) && ((uint)param_4[2] < 0x3e9)) && (uVar1 = param_3[7], uVar1 != 0)) {
    FUN_00413400(&param_1);
    param_4 = (int *)0x0;
    uVar6 = param_1;
    if (uVar1 != 0) {
      do {
        uVar2 = *(undefined4 *)(piVar4[5] + (int)param_4 * 8);
        piVar4 = (int *)FUN_00413e90(uVar6,uVar2);
        if ((piVar4 == (int *)0x0) || (*piVar4 != 3)) {
          iVar5 = piVar3[1];
          if (piVar3[2] == iVar5) {
            if (iVar5 == 0) {
              iVar5 = 1;
            }
            else {
              iVar5 = iVar5 * 2;
            }
            FUN_00430840(iVar5);
          }
          *(undefined4 *)(*piVar3 + piVar3[2] * 4) = uVar2;
          piVar3[2] = piVar3[2] + 1;
        }
        else {
          FUN_00435760(uVar6,uVar2,piVar4,piVar3);
        }
        param_4 = (int *)((int)param_4 + 1);
        uVar6 = uVar2;
        piVar4 = param_3;
      } while (param_4 < uVar1);
    }
    iVar5 = piVar3[1];
    if (piVar3[2] == iVar5) {
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = iVar5 * 2;
      }
      FUN_00430840(iVar5);
    }
    *(undefined4 *)(*piVar3 + piVar3[2] * 4) = param_2;
    piVar3[2] = piVar3[2] + 1;
  }
  return;
}



// --- FUN_00435850 @ 00435850 (464 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00435850(int param_1)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  uint local_20;
  undefined4 *local_1c;
  int *local_18;
  uint local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  iVar9 = param_1 + 0x18;
  uVar6 = 0;
  local_10 = iVar9;
  if (*(uint *)(param_1 + 0x1c) != 0) {
    piVar8 = *(int **)(param_1 + 0x20);
    do {
      if (*piVar8 != 0) {
        puVar7 = (undefined4 *)(*(int **)(param_1 + 0x20))[uVar6];
        local_1c = puVar7;
        goto joined_r0x00435886;
      }
      uVar6 = uVar6 + 1;
      piVar8 = piVar8 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0x1c));
  }
  puVar7 = (undefined4 *)0x0;
  local_1c = puVar7;
joined_r0x00435886:
  do {
    if (local_1c == (undefined4 *)0x0) {
      return puVar7;
    }
    FUN_0055c370(&local_1c,&local_20,&local_c);
    uVar6 = 0;
    if (*(uint *)(local_c + 0x10) != 0) {
      piVar8 = *(int **)(local_c + 0x14);
      do {
        if (*piVar8 != 0) {
          puVar7 = (undefined4 *)(*(int **)(local_c + 0x14))[uVar6];
          puVar5 = puVar7;
          goto joined_r0x004358c9;
        }
        uVar6 = uVar6 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar6 < *(uint *)(local_c + 0x10));
    }
    puVar7 = (undefined4 *)0x0;
    puVar5 = puVar7;
joined_r0x004358c9:
  } while (puVar5 == (undefined4 *)0x0);
  puVar7 = (undefined4 *)*puVar5;
  local_20 = puVar5[1];
  local_18 = (int *)puVar5[2];
  local_8 = puVar7;
  if (puVar7 == (undefined4 *)0x0) {
    uVar6 = *(uint *)(local_c + 0x10);
    puVar7 = (undefined4 *)(local_20 / uVar6);
    uVar10 = local_20 % uVar6 + 1;
    if (uVar10 < uVar6) {
      puVar7 = (undefined4 *)(*(int *)(local_c + 0x14) + uVar10 * 4);
      do {
        local_8 = (undefined4 *)*puVar7;
        if ((undefined4 *)*puVar7 != (undefined4 *)0x0) goto LAB_00435927;
        uVar10 = uVar10 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar10 < uVar6);
    }
    local_8 = (undefined4 *)0x0;
  }
LAB_00435927:
  puVar5 = local_8;
  if (*local_18 == 3) {
    uVar6 = local_18[7];
    local_14 = 0;
    if (uVar6 != 0) {
LAB_0043594a:
      iVar3 = local_18[5];
      fVar2 = *(float *)(iVar3 + 4 + local_14 * 8);
      puVar1 = (uint *)(iVar3 + local_14 * 8);
      puVar7 = (undefined4 *)
               CONCAT22((short)((uint)iVar3 >> 0x10),
                        (ushort)(_DAT_00c49400 < fVar2) << 8 |
                        (ushort)(NAN(_DAT_00c49400) || NAN(fVar2)) << 10 |
                        (ushort)(_DAT_00c49400 == fVar2) << 0xe);
      if ((NAN(_DAT_00c49400) || NAN(fVar2)) != (_DAT_00c49400 == fVar2)) {
        uVar10 = local_20;
        if (local_14 + 1 < uVar6) {
          uVar10 = puVar1[2];
        }
        puVar7 = *(undefined4 **)(iVar9 + 8);
        for (puVar4 = (undefined4 *)puVar7[*puVar1 % *(uint *)(iVar9 + 4)];
            puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
          if (*puVar1 == puVar4[1]) {
            iVar3 = puVar4[2];
            if (iVar3 != 0) {
              puVar7 = (undefined4 *)(uVar10 / *(uint *)(iVar3 + 0x10));
              puVar4 = *(undefined4 **)
                        (*(int *)(iVar3 + 0x14) + (uVar10 % *(uint *)(iVar3 + 0x10)) * 4);
              goto joined_r0x004359aa;
            }
            break;
          }
        }
      }
      goto LAB_004359ec;
    }
  }
  goto joined_r0x004358c9;
joined_r0x004359aa:
  if (puVar4 == (undefined4 *)0x0) goto LAB_004359ec;
  if (uVar10 == puVar4[1]) {
    piVar8 = (int *)puVar4[2];
    if (((piVar8 != (int *)0x0) && (*piVar8 == 0)) && (piVar8[4] == 1)) {
      puVar7 = *(undefined4 **)piVar8[2];
      pcVar11 = (char *)*puVar7;
      if (pcVar11 != (char *)0x0) {
        iVar9 = 4;
        puVar7 = (undefined4 *)0x0;
        bVar13 = true;
        pcVar12 = "end";
        goto code_r0x004359e2;
      }
    }
    goto LAB_004359ec;
  }
  puVar4 = (undefined4 *)*puVar4;
  goto joined_r0x004359aa;
  while( true ) {
    iVar9 = iVar9 + -1;
    bVar13 = *pcVar11 == *pcVar12;
    pcVar11 = pcVar11 + 1;
    pcVar12 = pcVar12 + 1;
    if (!bVar13) break;
code_r0x004359e2:
    if (iVar9 == 0) break;
  }
  iVar9 = local_10;
  if (bVar13) {
    puVar1[1] = 0;
  }
LAB_004359ec:
  uVar6 = local_18[7];
  local_14 = local_14 + 1;
  if (uVar6 <= local_14) goto joined_r0x004358c9;
  goto LAB_0043594a;
}



// --- FUN_00435a20 @ 00435a20 (142 bytes) ---

undefined4 __thiscall FUN_00435a20(int param_1,uint *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  uVar3 = (uint)param_2;
  puVar4 = (uint *)FUN_004d95b0(0x14);
  if (puVar4 == (uint *)0x0) {
    param_2 = (uint *)0x0;
  }
  else {
    *puVar4 = (uint)param_2;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    FUN_00413100(param_3);
    param_2 = puVar4;
  }
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x30) + (uVar3 % *(uint *)(param_1 + 0x2c)) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_00435a99:
      FUN_00456e90(uVar3,param_2);
      return 0;
    }
    if (uVar3 == puVar1[1]) {
      iVar2 = puVar1[2];
      if (iVar2 != 0) {
        FUN_00414e70();
        FUN_004d9690(iVar2,0x14);
      }
      goto LAB_00435a99;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



