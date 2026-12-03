// === GrandFantasia.exe FULL DECOMPILE batch_0059.c (funcs 2321..2360 / 52225) ===

// --- FUN_004692e0 @ 004692e0 (13 bytes) ---

void FUN_004692e0(undefined *param_1)

{
  PTR_FUN_00d38488 = param_1;
  return;
}



// --- FUN_004692f0 @ 004692f0 (99 bytes) ---

void __fastcall FUN_004692f0(undefined4 param_1)

{
  if (DAT_00d6fac4 == '\0') {
    FUN_00468f70(param_1);
  }
  FUN_004692e0(FUN_00469110);
  FUN_004692d0(FUN_00469200);
  if ((0 < DAT_00d6fac0) && (DAT_00d6fac0 < 7)) {
    FUN_004692e0(FUN_00468e70);
    FUN_004692d0(FUN_00468df0);
  }
  return;
}



// --- FUN_00469390 @ 00469390 (9 bytes) ---

void FUN_00469390(void)

{
  FUN_00468110();
  return;
}



// --- FUN_004693a0 @ 004693a0 (9 bytes) ---

void FUN_004693a0(void)

{
  FUN_004802c0();
  return;
}



// --- FUN_004693c0 @ 004693c0 (35 bytes) ---

void __thiscall FUN_004693c0(undefined4 param_1,int *param_2)

{
  FUN_00464930(param_2);
  (**(code **)(*param_2 + 0x178))(param_1);
  return;
}



// --- FUN_004693f0 @ 004693f0 (81 bytes) ---

undefined4 * FUN_004693f0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0xf0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004680e0();
    *puVar1 = &PTR_FUN_00c4b468;
    FUN_004852f0(puVar1,param_1);
    return puVar1;
  }
  FUN_004852f0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_00469450 @ 00469450 (91 bytes) ---

void __thiscall FUN_00469450(int param_1,uint param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  ushort local_c [2];
  ushort local_8 [2];
  
  iVar1 = (*(int **)(param_1 + 0xb8))[9];
  (**(code **)(**(int **)(param_1 + 0xb8) + 0x5c))(param_2,&param_2,local_8,local_c);
  *param_3 = iVar1 + (param_2 & 0xffff) * 0xc;
  *param_4 = iVar1 + (uint)local_8[0] * 0xc;
  *param_5 = iVar1 + (uint)local_c[0] * 0xc;
  return;
}



// --- FUN_004694b0 @ 004694b0 (79 bytes) ---

void FUN_004694b0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_00468180(param_1);
  param_1 = FUN_0045f240(DAT_00d6facc);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00469500 @ 00469500 (91 bytes) ---

undefined4 * __thiscall
FUN_00469500(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0xac);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0046ea20(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  }
  FUN_004680c0(uVar2);
  *param_1 = &PTR_FUN_00c4b510;
  return param_1;
}



// --- FUN_00469560 @ 00469560 (5 bytes) ---

void __fastcall FUN_00469560(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c4b1f0;
  FUN_004652f0();
  return;
}



// --- FUN_00469570 @ 00469570 (28 bytes) ---

undefined4 * __thiscall FUN_00469570(undefined4 *param_1,undefined4 param_2)

{
  FUN_004680c0(param_2);
  *param_1 = &PTR_FUN_00c4b510;
  return param_1;
}



// --- FUN_00469590 @ 00469590 (18 bytes) ---

undefined4 * __fastcall FUN_00469590(undefined4 *param_1)

{
  FUN_004680e0();
  *param_1 = &PTR_FUN_00c4b510;
  return param_1;
}



// --- FUN_004695b0 @ 004695b0 (9 bytes) ---

void FUN_004695b0(void)

{
  FUN_004852f0();
  return;
}



// --- FUN_004695f0 @ 004695f0 (9 bytes) ---

void FUN_004695f0(void)

{
  FUN_00485330();
  return;
}



// --- FUN_00469600 @ 00469600 (9 bytes) ---

void FUN_00469600(void)

{
  FUN_00468120();
  return;
}



// --- FUN_00469610 @ 00469610 (9 bytes) ---

void FUN_00469610(void)

{
  FUN_00468130();
  return;
}



// --- FUN_00469630 @ 00469630 (38 bytes) ---

undefined4 __thiscall FUN_00469630(undefined4 param_1,byte param_2)

{
  FUN_00468100();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xf0);
  }
  return param_1;
}



// --- FUN_00469660 @ 00469660 (83 bytes) ---

void __thiscall FUN_00469660(int param_1,ushort param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xb8) + 0x24);
  iVar2 = *(int *)(*(int *)(param_1 + 0xb8) + 0x9c);
  uVar3 = (uint)param_2;
  *param_3 = iVar1 + (uint)*(ushort *)(iVar2 + uVar3 * 6) * 0xc;
  *param_4 = iVar1 + (uint)*(ushort *)(iVar2 + 2 + uVar3 * 6) * 0xc;
  *param_5 = iVar1 + (uint)*(ushort *)(iVar2 + 2 + (uVar3 * 3 + 1) * 2) * 0xc;
  return;
}



// --- FUN_004696c0 @ 004696c0 (35 bytes) ---

void __thiscall FUN_004696c0(undefined4 param_1,int *param_2)

{
  FUN_00464930(param_2);
  (**(code **)(*param_2 + 0x174))(param_1);
  return;
}



// --- FUN_004696f0 @ 004696f0 (81 bytes) ---

undefined4 * FUN_004696f0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0xf0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004680e0();
    *puVar1 = &PTR_FUN_00c4b510;
    FUN_004852f0(puVar1,param_1);
    return puVar1;
  }
  FUN_004852f0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_00469750 @ 00469750 (79 bytes) ---

void FUN_00469750(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_00468180(param_1);
  param_1 = FUN_0045f240(DAT_00d6fad4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004697a0 @ 004697a0 (41 bytes) ---

void __fastcall FUN_004697a0(int param_1)

{
  undefined4 uVar1;
  
  FUN_00462430();
  *(undefined4 *)(param_1 + 0x24) = DAT_00d6f920;
  *(undefined4 *)(param_1 + 0x28) = DAT_00d6f924;
  uVar1 = DAT_00d6f928;
  *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  return;
}



// --- FUN_004697d0 @ 004697d0 (136 bytes) ---

void FUN_004697d0(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 local_50 [36];
  undefined1 local_2c [12];
  float local_20;
  float local_1c;
  float local_18;
  int local_8;
  
  puVar4 = (undefined4 *)FUN_00462b00(local_50);
  puVar7 = param_1;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  param_1[0xc] = 1.0 / *(float *)(local_8 + 0x30);
  local_20 = -*(float *)(local_8 + 0x24);
  local_1c = -*(float *)(local_8 + 0x28);
  local_18 = -*(float *)(local_8 + 0x2c);
  pfVar5 = (float *)FUN_00462940(local_2c,&local_20);
  fVar1 = (float)param_1[0xc];
  fVar2 = pfVar5[1];
  fVar3 = pfVar5[2];
  param_1[9] = fVar1 * *pfVar5;
  param_1[10] = fVar2 * fVar1;
  param_1[0xb] = fVar1 * fVar3;
  return;
}



// --- FUN_00469860 @ 00469860 (471 bytes) ---

float * __thiscall FUN_00469860(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 local_38 [36];
  undefined1 local_14 [12];
  float *local_8;
  
  if (DAT_00d7e5bc != 0) {
    fVar1 = *param_3;
    fVar2 = param_3[3];
    fVar3 = param_3[6];
    fVar13 = *param_1;
    fVar12 = (float)*(undefined8 *)(param_1 + 1);
    fVar14 = (float)((ulonglong)*(undefined8 *)(param_1 + 1) >> 0x20);
    fVar15 = (float)*(undefined8 *)(param_3 + 1);
    fVar16 = (float)((ulonglong)*(undefined8 *)(param_3 + 1) >> 0x20);
    fVar17 = (float)*(undefined8 *)(param_3 + 4);
    fVar18 = (float)((ulonglong)*(undefined8 *)(param_3 + 4) >> 0x20);
    fVar19 = (float)*(undefined8 *)(param_3 + 7);
    fVar20 = (float)((ulonglong)*(undefined8 *)(param_3 + 7) >> 0x20);
    *param_2 = fVar13 * fVar1 + fVar12 * fVar2 + fVar14 * fVar3;
    *(ulonglong *)(param_2 + 1) =
         CONCAT44(fVar13 * fVar16 + fVar12 * fVar18 + fVar14 * fVar20,
                  fVar13 * fVar15 + fVar12 * fVar17 + fVar14 * fVar19);
    fVar13 = param_1[3];
    fVar12 = (float)*(undefined8 *)(param_1 + 4);
    fVar14 = (float)((ulonglong)*(undefined8 *)(param_1 + 4) >> 0x20);
    param_2[3] = fVar13 * fVar1 + fVar12 * fVar2 + fVar14 * fVar3;
    *(ulonglong *)(param_2 + 4) =
         CONCAT44(fVar13 * fVar16 + fVar12 * fVar18 + fVar14 * fVar20,
                  fVar13 * fVar15 + fVar12 * fVar17 + fVar14 * fVar19);
    fVar13 = param_1[6];
    fVar12 = (float)*(undefined8 *)(param_1 + 7);
    fVar14 = (float)((ulonglong)*(undefined8 *)(param_1 + 7) >> 0x20);
    param_2[6] = fVar13 * fVar1 + fVar12 * fVar2 + fVar14 * fVar3;
    *(ulonglong *)(param_2 + 7) =
         CONCAT44(fVar13 * fVar16 + fVar12 * fVar18 + fVar14 * fVar20,
                  fVar13 * fVar15 + fVar12 * fVar17 + fVar14 * fVar19);
    uVar4 = *(undefined8 *)(param_1 + 3);
    uVar5 = *(undefined8 *)(param_1 + 6);
    uVar6 = *(undefined8 *)(param_1 + 4);
    uVar7 = *(undefined8 *)(param_1 + 7);
    fVar1 = param_1[0xc];
    uVar8 = *(undefined8 *)(param_1 + 10);
    fVar2 = param_3[9];
    fVar13 = (float)*(undefined8 *)(param_3 + 10);
    fVar12 = (float)((ulonglong)*(undefined8 *)(param_3 + 10) >> 0x20);
    fVar3 = param_3[0xc];
    param_2[9] = (fVar2 * (float)*(undefined8 *)param_1 +
                  fVar13 * (float)*(undefined8 *)(param_1 + 1) +
                 fVar12 * (float)*(undefined8 *)(param_1 + 2)) * fVar1 + param_1[9];
    *(ulonglong *)(param_2 + 10) =
         CONCAT44((fVar2 * (float)uVar5 + fVar13 * (float)uVar7 +
                  fVar12 * (float)((ulonglong)uVar7 >> 0x20)) * fVar1 +
                  (float)((ulonglong)uVar8 >> 0x20),
                  (fVar2 * (float)uVar4 + fVar13 * (float)uVar6 +
                  fVar12 * (float)((ulonglong)uVar6 >> 0x20)) * fVar1 + (float)uVar8);
    param_2[0xc] = fVar1 * fVar3;
    return param_2;
  }
  param_2[0xc] = param_3[0xc] * param_1[0xc];
  local_8 = param_1;
  pfVar9 = (float *)FUN_004627f0(local_38,param_3);
  pfVar11 = param_2;
  for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar11 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar11 = pfVar11 + 1;
  }
  pfVar9 = (float *)FUN_00462940(local_14,param_3 + 9);
  fVar1 = param_1[0xc];
  fVar2 = pfVar9[1];
  fVar3 = pfVar9[2];
  fVar13 = param_1[10];
  fVar12 = param_1[0xb];
  param_2[9] = param_1[9] + *pfVar9 * fVar1;
  param_2[10] = fVar2 * fVar1 + fVar13;
  param_2[0xb] = fVar3 * fVar1 + fVar12;
  return param_2;
}



// --- FUN_00469a40 @ 00469a40 (68 bytes) ---

undefined4 __thiscall FUN_00469a40(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00462630(param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_00418780(param_2 + 0x24);
    if ((cVar1 == '\0') &&
       ((NAN(*(float *)(param_2 + 0x30)) || NAN(*(float *)(param_1 + 0x30))) !=
        (*(float *)(param_2 + 0x30) == *(float *)(param_1 + 0x30)))) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00469a90 @ 00469a90 (68 bytes) ---

void __thiscall FUN_00469a90(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_00463470(param_2);
  FUN_004559e0(iVar1);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x30,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00469ae0 @ 00469ae0 (68 bytes) ---

void __thiscall FUN_00469ae0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_004634d0(param_2);
  FUN_00455a60(iVar1);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x30,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00469b30 @ 00469b30 (71 bytes) ---

int * __thiscall FUN_00469b30(int *param_1,int param_2)

{
  int iVar1;
  
  *param_1 = param_2;
  if (param_2 != 0) {
    iVar1 = FUN_004d9830(param_2);
    param_1[1] = iVar1;
    param_1[2] = iVar1;
    param_1[3] = 0;
    return param_1;
  }
  param_1[1] = 0;
  param_1[2] = param_1[1];
  param_1[3] = 0;
  return param_1;
}



// --- FUN_00469b80 @ 00469b80 (11 bytes) ---

void __fastcall FUN_00469b80(int param_1)

{
  FUN_004d98b0(*(undefined4 *)(param_1 + 4));
  return;
}



// --- FUN_00469b90 @ 00469b90 (22 bytes) ---

void FUN_00469b90(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_00d38600;
  puVar3 = &DAT_00d6fb40;
  for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}



// --- FUN_00469bb0 @ 00469bb0 (13 bytes) ---

void FUN_00469bb0(undefined *param_1)

{
  PTR_FUN_00d384a8 = param_1;
  return;
}



// --- FUN_00469bc0 @ 00469bc0 (9 bytes) ---

void FUN_00469bc0(void)

{
  FUN_0045a9a0();
  return;
}



// --- FUN_00469bd0 @ 00469bd0 (9 bytes) ---

void FUN_00469bd0(void)

{
  FUN_0045b050();
  return;
}



// --- FUN_00469be0 @ 00469be0 (9 bytes) ---

void FUN_00469be0(void)

{
  FUN_0045b200();
  return;
}



// --- FUN_00469bf0 @ 00469bf0 (151 bytes) ---

uint __thiscall FUN_00469bf0(byte *param_1,uint param_2)

{
  undefined2 uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  byte bVar7;
  
  bVar7 = 0;
  uVar4 = 0;
  pbVar5 = param_1 + 0x1c;
  while (*(int *)(pbVar5 + -8) != param_2) {
    uVar4 = uVar4 + 1;
    bVar7 = bVar7 + *pbVar5;
    pbVar5 = pbVar5 + 0xc;
    if (3 < uVar4) {
      return 0;
    }
  }
  iVar6 = 0;
  bVar3 = param_1[uVar4 * 0xc + 0x1c] - 1;
  bVar2 = bVar3;
  if (param_1[uVar4 * 0xc + 0x1c] == 0) {
    return 0;
  }
  for (; bVar3 != 0; bVar3 = bVar3 - 1) {
    iVar6 = iVar6 + (1 << (bVar2 & 0x1f));
    bVar2 = bVar2 - 1;
  }
  uVar4 = iVar6 + 1 << (bVar7 & 0x1f);
  if ((*param_1 & 1) == 0) {
    param_2._3_1_ = (undefined1)(uVar4 >> 0x18);
    param_2._2_1_ = (undefined1)(uVar4 >> 0x10);
    param_2._1_1_ = (undefined1)(uVar4 >> 8);
    uVar1 = CONCAT11((char)uVar4,param_2._1_1_);
    param_2 = CONCAT22(uVar1,CONCAT11(param_2._2_1_,param_2._3_1_));
    return param_2 >> (0x20 - param_1[1] & 0x1f);
  }
  return uVar4;
}



// --- FUN_00469c90 @ 00469c90 (69 bytes) ---

uint __thiscall FUN_00469c90(byte *param_1,int param_2)

{
  uint in_EAX;
  uint uVar1;
  uint3 uVar2;
  byte *pbVar3;
  uint uVar4;
  
  uVar1 = in_EAX & 0xffffff00;
  uVar4 = 0;
  pbVar3 = param_1 + 0x1c;
  do {
    if (*(int *)(pbVar3 + -8) == param_2) {
      if ((*param_1 & 1) != 0) {
        return uVar1;
      }
      return (uint)param_1[1] - (uint)(byte)(param_1[uVar4 * 0xc + 0x1c] + (char)uVar1);
    }
    uVar2 = (uint3)(uVar1 >> 8);
    uVar1 = CONCAT31(uVar2,(char)uVar1 + *pbVar3);
    uVar4 = uVar4 + 1;
    pbVar3 = pbVar3 + 0xc;
  } while (uVar4 < 4);
  return (uint)uVar2 << 8;
}



// --- FUN_00469ce0 @ 00469ce0 (31 bytes) ---

int __thiscall FUN_00469ce0(int param_1,int param_2,int param_3)

{
  return *(int *)(*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x60) * 4) * param_3 +
         *(int *)(*(int *)(param_1 + 0x5c) + param_2 * 4) + *(int *)(param_1 + 0x50);
}



// --- FUN_00469d00 @ 00469d00 (52 bytes) ---

void FUN_00469d00(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    piVar1 = *(int **)((int)&DAT_00d6fb14 + uVar3);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      *(undefined4 *)((int)&DAT_00d6fb14 + uVar3) = 0;
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x2c);
  return;
}



// --- FUN_00469d40 @ 00469d40 (73 bytes) ---

void FUN_00469d40(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar4 = &DAT_00d6fb40;
  for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  uVar3 = 0;
  do {
    piVar1 = *(int **)((int)&DAT_00d6fb14 + uVar3);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      *(undefined4 *)((int)&DAT_00d6fb14 + uVar3) = 0;
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x2c);
  return;
}



// --- FUN_00469d90 @ 00469d90 (721 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00469d90(float *param_1,float *param_2,int param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  void *_Dst;
  ushort in_FPUControlWord;
  uint local_24 [2];
  undefined8 local_1c;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_14 = FUN_00470ac0(0x20,0x20,param_3,1,param_4);
  if (local_14 == 0) {
    return 0;
  }
  bVar1 = FUN_00469c90(0);
  local_10 = in_FPUControlWord | 0xc00;
  local_1c = (longlong)ROUND(*param_1 * _DAT_00c4b5b8);
  uVar2 = (int)local_1c << (bVar1 & 0x1f);
  local_24[0] = FUN_00469bf0(0);
  local_24[0] = local_24[0] & uVar2;
  bVar1 = FUN_00469c90(1);
  local_10 = in_FPUControlWord | 0xc00;
  local_1c = (longlong)ROUND(param_1[1] * _DAT_00c4b5b8);
  uVar3 = (int)local_1c << (bVar1 & 0x1f);
  uVar2 = FUN_00469bf0(1);
  local_24[0] = local_24[0] | uVar2 & uVar3;
  bVar1 = FUN_00469c90(2);
  local_10 = in_FPUControlWord | 0xc00;
  local_1c = (longlong)ROUND(param_1[2] * _DAT_00c4b5b8);
  uVar3 = (int)local_1c << (bVar1 & 0x1f);
  uVar2 = FUN_00469bf0(2);
  local_24[0] = local_24[0] | uVar2 & uVar3;
  bVar1 = FUN_00469c90(3);
  local_10 = in_FPUControlWord | 0xc00;
  local_1c = (longlong)ROUND(param_1[3] * _DAT_00c4b5b8);
  uVar3 = (int)local_1c << (bVar1 & 0x1f);
  uVar2 = FUN_00469bf0(3);
  local_24[0] = local_24[0] | uVar2 & uVar3;
  bVar1 = FUN_00469c90(0);
  local_10 = in_FPUControlWord | 0xc00;
  local_1c = (longlong)ROUND(*param_2 * _DAT_00c4b5b8);
  uVar2 = (int)local_1c << (bVar1 & 0x1f);
  local_24[1] = FUN_00469bf0(0);
  local_24[1] = local_24[1] & uVar2;
  bVar1 = FUN_00469c90(1);
  local_10 = in_FPUControlWord | 0xc00;
  local_1c = (longlong)ROUND(param_2[1] * _DAT_00c4b5b8);
  uVar3 = (int)local_1c << (bVar1 & 0x1f);
  uVar2 = FUN_00469bf0(1);
  local_24[1] = local_24[1] | uVar2 & uVar3;
  bVar1 = FUN_00469c90(2);
  local_10 = in_FPUControlWord | 0xc00;
  local_1c = (longlong)ROUND(param_2[2] * _DAT_00c4b5b8);
  uVar3 = (int)local_1c << (bVar1 & 0x1f);
  uVar2 = FUN_00469bf0(2);
  local_24[1] = local_24[1] | uVar2 & uVar3;
  bVar1 = FUN_00469c90(3);
  local_10 = in_FPUControlWord | 0xc00;
  local_1c = (longlong)ROUND(param_2[3] * _DAT_00c4b5b8);
  uVar3 = (int)local_1c << (bVar1 & 0x1f);
  uVar2 = FUN_00469bf0(3);
  local_24[1] = local_24[1] | uVar2 & uVar3;
  local_10 = 0;
  if (param_4 != 0) {
    do {
      _Dst = (void *)((*(int **)(local_14 + 0x5c))[*(int *)(local_14 + 0x60)] * local_10 +
                      **(int **)(local_14 + 0x5c) + *(int *)(local_14 + 0x50));
      local_8 = (uint)(*(byte *)(param_3 + 1) >> 3);
      local_c = 0;
      do {
        local_1c = CONCAT44(local_c >> 4,(int)local_1c);
        uVar3 = 0;
        uVar2 = local_c >> 4;
        while( true ) {
          _memcpy_s(_Dst,local_8,local_24 + (uVar2 != uVar3 >> 4),local_8);
          _Dst = (void *)((int)_Dst + local_8);
          uVar3 = uVar3 + 1;
          if (0x1f < uVar3) break;
          uVar2 = local_1c._4_4_;
        }
        local_c = local_c + 1;
      } while (local_c < 0x20);
      local_10 = local_10 + 1;
    } while (local_10 < param_4);
  }
  return local_14;
}



