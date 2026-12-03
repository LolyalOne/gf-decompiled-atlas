// === GrandFantasia.exe FULL DECOMPILE batch_0031.c (funcs 1201..1240 / 52225) ===

// --- FUN_0042d190 @ 0042d190 (50 bytes) ---

void __thiscall FUN_0042d190(int param_1,int param_2,undefined4 param_3)

{
  FUN_0043aa70(param_2,param_3);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  return;
}



// --- FUN_0042d1e0 @ 0042d1e0 (40 bytes) ---

undefined4 * __thiscall
FUN_0042d1e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0043a9b0(param_2,param_4);
  *param_1 = &PTR_FUN_00c48680;
  param_1[10] = param_3;
  return param_1;
}



// --- FUN_0042d210 @ 0042d210 (168 bytes) ---

undefined4 __thiscall FUN_0042d210(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((NAN(param_2) || NAN(*(float *)(param_1 + 8))) != (param_2 == *(float *)(param_1 + 8))) {
    *param_4 = *(undefined4 *)(param_1 + 0x1c);
    param_4[1] = *(undefined4 *)(param_1 + 0x20);
    param_4[2] = *(undefined4 *)(param_1 + 0x24);
    return 1;
  }
  if (*(int *)(param_1 + 0x28) != 0xffff) {
    FUN_0042ee80((param_2 - *(float *)(param_1 + 0xc)) /
                 (*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0xc)),&local_1c,3,
                 *(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x1c) = local_1c;
    *(undefined4 *)(param_1 + 0x20) = local_18;
    *(undefined4 *)(param_1 + 0x24) = local_14;
  }
  *param_4 = *(undefined4 *)(param_1 + 0x1c);
  param_4[1] = *(undefined4 *)(param_1 + 0x20);
  param_4[2] = *(undefined4 *)(param_1 + 0x24);
  *(float *)(param_1 + 8) = param_2;
  return 1;
}



// --- FUN_0042d2c0 @ 0042d2c0 (95 bytes) ---

undefined4 * __thiscall FUN_0042d2c0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x2c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0043a9b0(0,0);
    *puVar1 = &PTR_FUN_00c48680;
    puVar1[10] = 0xffff;
  }
  FUN_0043aa70(puVar1,param_2);
  puVar1[7] = *(undefined4 *)(param_1 + 0x1c);
  puVar1[8] = *(undefined4 *)(param_1 + 0x20);
  puVar1[9] = *(undefined4 *)(param_1 + 0x24);
  puVar1[10] = *(undefined4 *)(param_1 + 0x28);
  return puVar1;
}



// --- FUN_0042d360 @ 0042d360 (68 bytes) ---

void __thiscall FUN_0042d360(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0043ab10(param_2);
  FUN_004559e0(iVar1);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x28,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_0042d3b0 @ 0042d3b0 (68 bytes) ---

void __thiscall FUN_0042d3b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0043abf0(param_2);
  FUN_00455a60(iVar1);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x28,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_0042d400 @ 0042d400 (59 bytes) ---

bool __thiscall FUN_0042d400(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_0043a920(param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_00418780(param_2 + 0x1c);
    if (cVar1 == '\0') {
      return *(int *)(param_2 + 0x28) == *(int *)(param_1 + 0x28);
    }
  }
  return false;
}



// --- FUN_0042d440 @ 0042d440 (145 bytes) ---

void __thiscall FUN_0042d440(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0043acd0(param_2);
  param_2 = FUN_0045f240(DAT_00d6f79c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_kPoint3CPHandle",*(undefined4 *)(param_1 + 0x28));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0042d4e0 @ 0042d4e0 (40 bytes) ---

undefined4 * __thiscall
FUN_0042d4e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0043a9b0(param_2,param_4);
  *param_1 = &PTR_FUN_00c48750;
  param_1[8] = param_3;
  return param_1;
}



// --- FUN_0042d510 @ 0042d510 (16 bytes) ---

bool FUN_0042d510(short param_1)

{
  return param_1 == 0;
}



// --- FUN_0042d520 @ 0042d520 (22 bytes) ---

undefined4 __thiscall FUN_0042d520(int param_1,short param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0xffff;
  if (param_2 == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x20);
  }
  return uVar1;
}



// --- FUN_0042d540 @ 0042d540 (20 bytes) ---

void __thiscall FUN_0042d540(int param_1,undefined4 param_2,short param_3)

{
  if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x20) = param_2;
  }
  return;
}



// --- FUN_0042d560 @ 0042d560 (38 bytes) ---

void __thiscall FUN_0042d560(int param_1,int param_2,undefined4 param_3)

{
  FUN_0043aa70(param_2,param_3);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  return;
}



// --- FUN_0042d5d0 @ 0042d5d0 (56 bytes) ---

uint __thiscall FUN_0042d5d0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  
  uVar3 = FUN_0043a920(param_2);
  if ((char)uVar3 != '\0') {
    fVar1 = *(float *)(param_2 + 0x1c);
    fVar2 = *(float *)(param_1 + 0x1c);
    uVar3 = CONCAT22((short)(uVar3 >> 0x10),
                     (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                     (ushort)(fVar1 == fVar2) << 0xe);
    if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
      return CONCAT31((int3)((uint)*(int *)(param_2 + 0x20) >> 8),
                      *(int *)(param_2 + 0x20) == *(int *)(param_1 + 0x20));
    }
  }
  return uVar3 & 0xffffff00;
}



// --- FUN_0042d620 @ 0042d620 (35 bytes) ---

undefined4 __thiscall FUN_0042d620(undefined4 param_1,byte param_2)

{
  FUN_0043aa20();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x24);
  }
  return param_1;
}



// --- FUN_0042d650 @ 0042d650 (101 bytes) ---

undefined4 __thiscall FUN_0042d650(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  if ((NAN(param_2) || NAN(*(float *)(param_1 + 8))) != (param_2 == *(float *)(param_1 + 8))) {
    *param_4 = *(undefined4 *)(param_1 + 0x1c);
    return 1;
  }
  if (*(int *)(param_1 + 0x20) != 0xffff) {
    FUN_0042ee80((param_2 - *(float *)(param_1 + 0xc)) /
                 (*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0xc)),param_1 + 0x1c,1,
                 *(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x20));
  }
  *param_4 = *(undefined4 *)(param_1 + 0x1c);
  *(float *)(param_1 + 8) = param_2;
  return 1;
}



// --- FUN_0042d6c0 @ 0042d6c0 (83 bytes) ---

undefined4 * __thiscall FUN_0042d6c0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x24);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0043a9b0(0,0);
    *puVar1 = &PTR_FUN_00c48750;
    puVar1[8] = 0xffff;
  }
  FUN_0043aa70(puVar1,param_2);
  puVar1[7] = *(undefined4 *)(param_1 + 0x1c);
  puVar1[8] = *(undefined4 *)(param_1 + 0x20);
  return puVar1;
}



// --- FUN_0042d720 @ 0042d720 (95 bytes) ---

void __thiscall FUN_0042d720(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_0043ab10(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x1c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x20,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_0042d780 @ 0042d780 (95 bytes) ---

void __thiscall FUN_0042d780(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_0043abf0(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x1c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x20,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_0042d7e0 @ 0042d7e0 (210 bytes) ---

void __thiscall FUN_0042d7e0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0043acd0(param_2);
  param_2 = FUN_0045f240(DAT_00d6f7a4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fFloatValue",*(undefined4 *)(param_1 + 0x1c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_kFloatCPHandle",*(undefined4 *)(param_1 + 0x20));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0042d8c0 @ 0042d8c0 (66 bytes) ---

ushort __thiscall FUN_0042d8c0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  uint uVar4;
  float *pfVar5;
  
  uVar3 = FUN_0042cd10(param_2);
  if ((char)uVar3 != '\0') {
    uVar4 = 0;
    pfVar5 = (float *)(param_2 + 0x48);
    while( true ) {
      fVar1 = *pfVar5;
      fVar2 = *(float *)((param_1 - param_2) + (int)pfVar5);
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) break;
      uVar4 = uVar4 + 1;
      pfVar5 = pfVar5 + 1;
      if (5 < uVar4) {
        return CONCAT11((char)(uVar3 >> 8),1);
      }
    }
  }
  return uVar3 & 0xff00;
}



// --- FUN_0042d920 @ 0042d920 (35 bytes) ---

undefined4 __thiscall FUN_0042d920(undefined4 param_1,byte param_2)

{
  FUN_0043aa20();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x60);
  }
  return param_1;
}



// --- FUN_0042d950 @ 0042d950 (139 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0042d950(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x60);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0042cb20(0,0xffff,0xffff,0xffff,0);
    uVar1 = _DAT_00c4881c;
    *puVar2 = &PTR_FUN_00c48820;
    puVar2[0x12] = uVar1;
    puVar2[0x13] = uVar1;
    puVar2[0x14] = uVar1;
    puVar2[0x15] = uVar1;
    puVar2[0x16] = uVar1;
    puVar2[0x17] = uVar1;
  }
  FUN_0042cab0(puVar2,param_2);
  puVar2[0x12] = *(undefined4 *)(param_1 + 0x48);
  puVar2[0x13] = *(undefined4 *)(param_1 + 0x4c);
  puVar2[0x14] = *(undefined4 *)(param_1 + 0x50);
  puVar2[0x15] = *(undefined4 *)(param_1 + 0x54);
  puVar2[0x16] = *(undefined4 *)(param_1 + 0x58);
  puVar2[0x17] = *(undefined4 *)(param_1 + 0x5c);
  return puVar2;
}



// --- FUN_0042da40 @ 0042da40 (467 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_0042da40(int param_1,float param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  byte bVar7;
  ushort uVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  fVar2 = _DAT_00c470bc;
  if ((NAN(param_2) || NAN(*(float *)(param_1 + 8))) != (param_2 == *(float *)(param_1 + 8))) {
    pfVar5 = (float *)(param_1 + 0x1c);
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_4 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      param_4 = param_4 + 1;
    }
    fVar1 = *(float *)(param_1 + 0x38);
    bVar7 = fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8);
    if ((NAN(fVar2) || NAN(fVar1)) == (fVar2 == fVar1)) {
LAB_0042da9b:
      return CONCAT31((uint3)bVar7,1);
    }
    fVar1 = *(float *)(param_1 + 0x2c);
    bVar7 = fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8);
    if ((NAN(fVar2) || NAN(fVar1)) == (fVar2 == fVar1)) goto LAB_0042da9b;
    fVar1 = *(float *)(param_1 + 0x1c);
    uVar3 = (uint)(ushort)((ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                          (ushort)(fVar2 == fVar1) << 0xe);
    if ((NAN(fVar2) || NAN(fVar1)) != (fVar2 == fVar1)) {
      return uVar3;
    }
    goto LAB_0042dc08;
  }
  local_8 = (param_2 - *(float *)(param_1 + 0xc)) /
            (*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0xc));
  if (*(int *)(param_1 + 0x3c) != 0xffff) {
    FUN_0042efe0(local_8,&local_28,3,*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x3c),
                 *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
    local_14 = local_28;
    *(undefined4 *)(param_1 + 0x1c) = local_28;
    local_10 = local_24;
    *(undefined4 *)(param_1 + 0x20) = local_24;
    local_c = local_20;
    *(undefined4 *)(param_1 + 0x24) = local_20;
  }
  if (*(int *)(param_1 + 0x40) != 0xffff) {
    FUN_0042efe0(local_8,&local_28,4,*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x40),
                 *(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
    FUN_004552d0(local_28,local_24,local_20,local_1c);
    FUN_00455d60();
    *(undefined4 *)(param_1 + 0x28) = local_18;
    *(undefined4 *)(param_1 + 0x2c) = local_14;
    *(undefined4 *)(param_1 + 0x30) = local_10;
    *(undefined4 *)(param_1 + 0x34) = local_c;
  }
  if (*(int *)(param_1 + 0x44) != 0xffff) {
    FUN_0042efe0(local_8,&local_28,1,*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x44),
                 *(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c));
    *(undefined4 *)(param_1 + 0x38) = local_28;
  }
  fVar2 = _DAT_00c470bc;
  pfVar5 = (float *)(param_1 + 0x1c);
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *param_4 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    param_4 = param_4 + 1;
  }
  fVar1 = *(float *)(param_1 + 0x38);
  uVar6 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
          (ushort)(fVar2 == fVar1) << 0xe;
  if ((NAN(fVar2) || NAN(fVar1)) == (fVar2 == fVar1)) {
LAB_0042dc00:
    uVar3 = (uint)uVar6;
  }
  else {
    fVar1 = *(float *)(param_1 + 0x2c);
    uVar6 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
            (ushort)(fVar2 == fVar1) << 0xe;
    if ((NAN(fVar2) || NAN(fVar1)) == (fVar2 == fVar1)) goto LAB_0042dc00;
    fVar1 = *(float *)(param_1 + 0x1c);
    uVar3 = (uint)(ushort)((ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                          (ushort)(fVar2 == fVar1) << 0xe);
    if ((NAN(fVar2) || NAN(fVar1)) != (fVar2 == fVar1)) {
      return uVar3;
    }
  }
  *(float *)(param_1 + 8) = param_2;
LAB_0042dc08:
  return CONCAT31((int3)(uVar3 >> 8),1);
}



// --- FUN_0042dc20 @ 0042dc20 (59 bytes) ---

void __thiscall FUN_0042dc20(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0042cf10(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x48,0x18,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_0042dc60 @ 0042dc60 (59 bytes) ---

void __thiscall FUN_0042dc60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0042cfa0(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x48,0x18,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_0042dca0 @ 0042dca0 (79 bytes) ---

void FUN_0042dca0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0042d030(param_1);
  param_1 = FUN_0045f240(DAT_00d6f7ac);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_0042dcf0 @ 0042dcf0 (9 bytes) ---

void FUN_0042dcf0(void)

{
  FUN_00432600();
  return;
}



// --- FUN_0042dd00 @ 0042dd00 (66 bytes) ---

ushort __thiscall FUN_0042dd00(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  uint uVar4;
  float *pfVar5;
  
  uVar3 = FUN_0042d400(param_2);
  if ((char)uVar3 != '\0') {
    uVar4 = 0;
    pfVar5 = (float *)(param_2 + 0x2c);
    while( true ) {
      fVar1 = *pfVar5;
      fVar2 = *(float *)((param_1 - param_2) + (int)pfVar5);
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) break;
      uVar4 = uVar4 + 1;
      pfVar5 = pfVar5 + 1;
      if (1 < uVar4) {
        return CONCAT11((char)(uVar3 >> 8),1);
      }
    }
  }
  return uVar3 & 0xff00;
}



// --- FUN_0042dd60 @ 0042dd60 (35 bytes) ---

undefined4 __thiscall FUN_0042dd60(undefined4 param_1,byte param_2)

{
  FUN_0043aa20();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x34);
  }
  return param_1;
}



// --- FUN_0042dd90 @ 0042dd90 (184 bytes) ---

undefined4 __thiscall FUN_0042dd90(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if ((NAN(param_2) || NAN(*(float *)(param_1 + 8))) != (param_2 == *(float *)(param_1 + 8))) {
    *param_4 = *(undefined4 *)(param_1 + 0x1c);
    param_4[1] = *(undefined4 *)(param_1 + 0x20);
    param_4[2] = *(undefined4 *)(param_1 + 0x24);
    return 1;
  }
  if (*(int *)(param_1 + 0x28) != 0xffff) {
    FUN_0042efe0((param_2 - *(float *)(param_1 + 0xc)) /
                 (*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0xc)),&local_20,3,
                 *(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x28),
                 *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x1c) = local_20;
    *(undefined4 *)(param_1 + 0x20) = local_1c;
    *(undefined4 *)(param_1 + 0x24) = local_18;
  }
  *param_4 = *(undefined4 *)(param_1 + 0x1c);
  param_4[1] = *(undefined4 *)(param_1 + 0x20);
  param_4[2] = *(undefined4 *)(param_1 + 0x24);
  *(float *)(param_1 + 8) = param_2;
  return 1;
}



// --- FUN_0042de50 @ 0042de50 (93 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0042de50(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x34);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0042d1e0(0,0xffff,0);
    uVar1 = _DAT_00c488d8;
    *puVar2 = &PTR_FUN_00c488e0;
    puVar2[0xb] = uVar1;
    puVar2[0xc] = uVar1;
  }
  FUN_0042d190(puVar2,param_2);
  puVar2[0xb] = *(undefined4 *)(param_1 + 0x2c);
  puVar2[0xc] = *(undefined4 *)(param_1 + 0x30);
  return puVar2;
}



// --- FUN_0042def0 @ 0042def0 (59 bytes) ---

void __thiscall FUN_0042def0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0042d360(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x2c,8,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_0042df30 @ 0042df30 (59 bytes) ---

void __thiscall FUN_0042df30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0042d3b0(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x2c,8,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_0042df70 @ 0042df70 (79 bytes) ---

void FUN_0042df70(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0042d440(param_1);
  param_1 = FUN_0045f240(DAT_00d6f7b4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_0042dfc0 @ 0042dfc0 (21 bytes) ---

bool FUN_0042dfc0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0042caf0(param_1);
  return cVar1 != '\0';
}



// --- FUN_0042dfe0 @ 0042dfe0 (66 bytes) ---

ushort __thiscall FUN_0042dfe0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  uint uVar4;
  float *pfVar5;
  
  uVar3 = FUN_0042d5d0(param_2);
  if ((char)uVar3 != '\0') {
    uVar4 = 0;
    pfVar5 = (float *)(param_2 + 0x24);
    while( true ) {
      fVar1 = *pfVar5;
      fVar2 = *(float *)((param_1 - param_2) + (int)pfVar5);
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) break;
      uVar4 = uVar4 + 1;
      pfVar5 = pfVar5 + 1;
      if (1 < uVar4) {
        return CONCAT11((char)(uVar3 >> 8),1);
      }
    }
  }
  return uVar3 & 0xff00;
}



// --- FUN_0042e040 @ 0042e040 (35 bytes) ---

undefined4 __thiscall FUN_0042e040(undefined4 param_1,byte param_2)

{
  FUN_0043aa20();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x2c);
  }
  return param_1;
}



// --- FUN_0042e070 @ 0042e070 (117 bytes) ---

undefined4 __thiscall FUN_0042e070(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  if ((NAN(param_2) || NAN(*(float *)(param_1 + 8))) != (param_2 == *(float *)(param_1 + 8))) {
    *param_4 = *(undefined4 *)(param_1 + 0x1c);
    return 1;
  }
  if (*(int *)(param_1 + 0x20) != 0xffff) {
    FUN_0042efe0((param_2 - *(float *)(param_1 + 0xc)) /
                 (*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0xc)),param_1 + 0x1c,1,
                 *(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x20),
                 *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
  }
  *param_4 = *(undefined4 *)(param_1 + 0x1c);
  *(float *)(param_1 + 8) = param_2;
  return 1;
}



// --- FUN_0042e0f0 @ 0042e0f0 (93 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0042e0f0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x2c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0042d4e0(0,0xffff,0);
    uVar1 = _DAT_00c48998;
    *puVar2 = &PTR_FUN_00c489a0;
    puVar2[9] = uVar1;
    puVar2[10] = uVar1;
  }
  FUN_0042d560(puVar2,param_2);
  puVar2[9] = *(undefined4 *)(param_1 + 0x24);
  puVar2[10] = *(undefined4 *)(param_1 + 0x28);
  return puVar2;
}



