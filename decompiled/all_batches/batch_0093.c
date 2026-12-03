// === GrandFantasia.exe FULL DECOMPILE batch_0093.c (funcs 3681..3720 / 52225) ===

// --- FUN_004c5f10 @ 004c5f10 (230 bytes) ---

void __fastcall FUN_004c5f10(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_d4 [52];
  undefined4 local_a0 [13];
  undefined4 local_6c [13];
  undefined1 local_38 [36];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  cVar1 = FUN_00469a40(*(int *)(param_1 + 0x2c) + 100);
  if ((cVar1 != '\0') ||
     (cVar1 = FUN_00469a40(*(int *)(*(int *)(param_1 + 0x24) + 0x10) + 100), cVar1 != '\0')) {
    if (*(int *)(param_1 + 0x2c) == 0) {
      FUN_004697a0();
    }
    else {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x2c) + 100);
      puVar4 = local_6c;
      for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    puVar3 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x10) + 100);
    puVar4 = local_a0;
    for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_004697d0(local_d4);
    FUN_00469860(local_38,local_6c);
    local_8 = *(float *)(param_1 + 0x30) * local_8;
    *(undefined4 *)(param_1 + 0x3c) = local_14;
    *(undefined4 *)(param_1 + 0x40) = local_10;
    *(float *)(param_1 + 0x34) = local_8;
    *(undefined4 *)(param_1 + 0x44) = local_c;
    *(float *)(param_1 + 0x38) = local_8 * local_8;
    puVar3 = local_a0;
    puVar4 = (undefined4 *)(param_1 + 0x7c);
    for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = local_6c;
    puVar4 = (undefined4 *)(param_1 + 0x48);
    for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x50))();
  }
  return;
}



// --- FUN_004c6000 @ 004c6000 (66 bytes) ---

void __thiscall FUN_004c6000(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_004d7aa0(param_2);
  FUN_00457120();
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x30,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_004c6050 @ 004c6050 (72 bytes) ---

void __thiscall FUN_004c6050(int param_1,int *param_2)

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
  return;
}



// --- FUN_004c60a0 @ 004c60a0 (206 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_004c60a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,float param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_004d7980(param_2,param_3,param_4,param_5);
  param_1[0xc] = 0x3f800000;
  param_1[0xe] = 0x3f800000;
  param_1[0xb] = param_6;
  *param_1 = &PTR_FUN_00c54548;
  param_1[0xf] = DAT_00d6f920;
  param_1[0x10] = DAT_00d6f924;
  param_1[0x11] = DAT_00d6f928;
  if (0.0 <= param_7) {
    param_1[0xc] = param_7;
  }
  uVar1 = _DAT_00c470bc;
  param_1[0x28] = _DAT_00c470bc;
  param_1[0x1b] = uVar1;
  param_1[0x29] = uVar1;
  param_1[0x1c] = uVar1;
  param_1[0x2a] = uVar1;
  param_1[0x1d] = uVar1;
  puVar3 = &DAT_00d6f9fc;
  puVar4 = param_1 + 0x1f;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1[0x2b] = uVar1;
  param_1[0x1e] = uVar1;
  puVar3 = param_1 + 0x1f;
  puVar4 = param_1 + 0x12;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return param_1;
}



// --- FUN_004c6180 @ 004c6180 (66 bytes) ---

int __thiscall FUN_004c6180(int param_1,byte param_2)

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
    FUN_004d9690(param_1,0xb0);
  }
  return param_1;
}



// --- FUN_004c61d0 @ 004c61d0 (81 bytes) ---

int __thiscall FUN_004c61d0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d95b0(0xb0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004c60a0(0x3f800000,0,0,0,0,0x3f800000);
  }
  FUN_004d7790(iVar1,param_2);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  return iVar1;
}



// --- FUN_004c6260 @ 004c6260 (224 bytes) ---

void __thiscall FUN_004c6260(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = param_2;
  FUN_004d7c50(param_2);
  param_2 = FUN_0045f240(DAT_00d70394);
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
  param_2 = FUN_0045f470("Radius",*(undefined4 *)(param_1 + 0x30));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004c6340 @ 004c6340 (49 bytes) ---

ushort __thiscall FUN_004c6340(int param_1,int param_2)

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
      return CONCAT11((char)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xff00;
}



// --- FUN_004c6380 @ 004c6380 (25 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004c6380(void)

{
  int iVar1;
  
  iVar1 = _rand();
  return (float10)iVar1 * (float10)_DAT_00c4b1a4;
}



// --- FUN_004c63a0 @ 004c63a0 (82 bytes) ---

void __thiscall FUN_004c63a0(int param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined1 local_14 [12];
  float local_8;
  
  local_8 = *(float *)(param_1 + 0x30);
  pfVar3 = (float *)FUN_00462940(local_14,param_3);
  fVar1 = pfVar3[1];
  fVar2 = pfVar3[2];
  *param_2 = *(float *)(param_1 + 0x24) + *pfVar3 * local_8;
  param_2[1] = *(float *)(param_1 + 0x28) + fVar1 * local_8;
  param_2[2] = fVar2 * local_8 + *(float *)(param_1 + 0x2c);
  return;
}



// --- FUN_004c6410 @ 004c6410 (275 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004c6410(int param_1,int param_2,float *param_3,undefined4 *param_4)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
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
  
  local_8 = (float)_rand();
  local_18 = (float)(int)local_8 * _DAT_00c4b1a4 * *(float *)(param_1 + 0x54);
  local_8 = (float)_rand();
  local_c = (float)(int)local_8 * _DAT_00c54628;
  iVar2 = _rand();
  local_8 = (float)iVar2 * _DAT_00c54628;
  FUN_004f9910(local_c,&local_1c,&local_14);
  FUN_004f9910(local_8,&local_10,&local_20);
  *param_3 = local_14 * local_10 * local_18;
  param_3[1] = local_10 * local_1c * local_18;
  param_3[2] = local_18 * local_20;
  fVar1 = *(float *)(param_2 + 0x30);
  pfVar3 = (float *)FUN_00462940(&local_2c,param_3);
  local_2c = *(float *)(param_2 + 0x24) + *pfVar3 * fVar1;
  local_28 = *(float *)(param_2 + 0x28) + pfVar3[1] * fVar1;
  local_24 = pfVar3[2] * fVar1 + *(float *)(param_2 + 0x2c);
  *param_3 = local_2c;
  param_3[1] = local_28;
  param_3[2] = local_24;
  puVar4 = (undefined4 *)FUN_00462940(&local_2c,param_4);
  *param_4 = *puVar4;
  param_4[1] = puVar4[1];
  param_4[2] = puVar4[2];
  return;
}



// --- FUN_004c6530 @ 004c6530 (71 bytes) ---

undefined4 * __thiscall FUN_004c6530(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x58);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004d7e00();
    puVar1[0x15] = 0;
    *puVar1 = &PTR_FUN_00c545c0;
  }
  FUN_004d7e20(puVar1,param_2);
  puVar1[0x15] = *(undefined4 *)(param_1 + 0x54);
  return puVar1;
}



// --- FUN_004c65b0 @ 004c65b0 (35 bytes) ---

undefined4 __thiscall FUN_004c65b0(undefined4 param_1,byte param_2)

{
  FUN_004d6f30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x58);
  }
  return param_1;
}



// --- FUN_004c65e0 @ 004c65e0 (59 bytes) ---

void __thiscall FUN_004c65e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_004d7e30(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x54,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_004c6620 @ 004c6620 (59 bytes) ---

void __thiscall FUN_004c6620(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_004d7e70(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x54,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_004c6660 @ 004c6660 (148 bytes) ---

void __thiscall FUN_004c6660(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004d8040(param_2);
  param_2 = FUN_0045f240(DAT_00d7039c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Radius",*(undefined4 *)(param_1 + 0x54));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004c6750 @ 004c6750 (9 bytes) ---

void FUN_004c6750(void)

{
  FUN_004d6e80();
  return;
}



// --- FUN_004c6760 @ 004c6760 (131 bytes) ---

ushort __thiscall FUN_004c6760(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  uVar3 = FUN_004d6eb0(param_2);
  if (((char)uVar3 != '\0') &&
     (uVar3 = *(ushort *)(param_2 + 0x18), uVar3 == *(ushort *)(param_1 + 0x18))) {
    fVar1 = *(float *)(param_1 + 0x1c);
    fVar2 = *(float *)(param_2 + 0x1c);
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if (((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) &&
       ((*(short *)(param_2 + 0x20) == *(short *)(param_1 + 0x20) &&
        (*(short *)(param_2 + 0x22) == *(short *)(param_1 + 0x22))))) {
      fVar1 = *(float *)(param_1 + 0x24);
      fVar2 = *(float *)(param_2 + 0x24);
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
        fVar1 = *(float *)(param_1 + 0x28);
        fVar2 = *(float *)(param_2 + 0x28);
        uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
          fVar1 = *(float *)(param_1 + 0x2c);
          fVar2 = *(float *)(param_2 + 0x2c);
          uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                  (ushort)(fVar1 == fVar2) << 0xe;
          if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
            fVar1 = *(float *)(param_1 + 0x30);
            fVar2 = *(float *)(param_2 + 0x30);
            uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                    (ushort)(fVar1 == fVar2) << 0xe;
            if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
              return CONCAT11((char)(uVar3 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar3 & 0xff00;
}



// --- FUN_004c6800 @ 004c6800 (150 bytes) ---

undefined4 * __thiscall FUN_004c6800(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x34);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004d6f00();
    puVar1[7] = 0x3f800000;
    *puVar1 = &PTR_FUN_00c54638;
    puVar1[9] = 0;
    *(undefined2 *)(puVar1 + 6) = 1;
    puVar1[10] = 0;
    *(undefined2 *)(puVar1 + 8) = 1;
    puVar1[0xb] = 0;
    *(undefined2 *)((int)puVar1 + 0x22) = 1;
    puVar1[0xc] = 0;
  }
  FUN_004d6f80(puVar1,param_2);
  *(undefined2 *)(puVar1 + 6) = *(undefined2 *)(param_1 + 0x18);
  puVar1[7] = *(undefined4 *)(param_1 + 0x1c);
  *(undefined2 *)(puVar1 + 8) = *(undefined2 *)(param_1 + 0x20);
  *(undefined2 *)((int)puVar1 + 0x22) = *(undefined2 *)(param_1 + 0x22);
  puVar1[9] = *(undefined4 *)(param_1 + 0x24);
  puVar1[10] = *(undefined4 *)(param_1 + 0x28);
  puVar1[0xb] = *(undefined4 *)(param_1 + 0x2c);
  puVar1[0xc] = *(undefined4 *)(param_1 + 0x30);
  return puVar1;
}



// --- FUN_004c68a0 @ 004c68a0 (249 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_004c68a0(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  float10 fVar4;
  short local_c;
  
  if ((*(ushort *)(*(int *)(*(int *)(param_5 + 0xb8) + 0xa8) + 0x18 + (param_4 & 0xffff) * 0x1c) <
       *(ushort *)(param_1 + 6)) &&
     (iVar1 = _rand(), (float)iVar1 * _DAT_00c4b1a4 <= (float)param_1[7])) {
    iVar1 = _rand();
    uVar3 = *(ushort *)(param_1 + 8);
    local_c = (short)(int)ROUND((float)iVar1 * _DAT_00c4b1a4 *
                                (float)(int)((uint)*(ushort *)((int)param_1 + 0x22) - (uint)uVar3));
    fVar4 = (float10)FUN_004de45a();
    if ((float10)_DAT_00c468a4 < fVar4) {
      local_c = local_c + 1;
    }
    uVar3 = uVar3 + local_c;
    uVar2 = (uint)uVar3;
    if (uVar3 == 0) {
      uVar2 = 1;
    }
    do {
      (**(code **)(*param_1 + 0x60))(param_2,param_3,param_4,param_5);
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}



// --- FUN_004c69a0 @ 004c69a0 (1658 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004c69a0(int param_1,float param_2,float param_3,ushort param_4,int param_5)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  float fVar14;
  undefined1 local_200 [36];
  undefined1 local_1dc [36];
  undefined1 local_1b8 [36];
  undefined4 local_194 [4];
  undefined1 local_184 [36];
  undefined1 local_160 [16];
  undefined1 local_150 [36];
  undefined4 local_12c [4];
  undefined1 local_11c [72];
  undefined4 local_d4 [9];
  float *local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  float local_a0;
  int local_9c;
  int local_98;
  int local_94;
  float local_90;
  int local_8c;
  undefined4 *local_88;
  int local_84;
  float local_80;
  int local_7c;
  float local_78;
  int local_74;
  float local_70;
  int local_6c;
  float local_68;
  int local_64;
  uint local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar10 = *(int *)(param_5 + 0xb8);
  local_9c = *(int *)(iVar10 + 0x2c);
  local_ac = *(int *)(iVar10 + 0x94);
  local_a4 = *(int *)(iVar10 + 0x98);
  local_98 = *(int *)(iVar10 + 0xa0);
  local_b0 = (float *)(*(int *)(iVar10 + 0xa8) + (uint)param_4 * 0x1c);
  iVar7 = *(int *)(iVar10 + 0x24);
  local_a8 = *(int *)(iVar10 + 0xa4);
  local_58 = *(int *)(iVar10 + 0xac);
  local_5c = (uint)param_4 * 0xc;
  local_20 = *(undefined4 *)(local_5c + iVar7);
  local_1c = *(undefined4 *)(local_5c + 4 + iVar7);
  local_18 = *(undefined4 *)(local_5c + 8 + iVar7);
  local_10 = *local_b0;
  local_c = local_b0[1];
  local_8 = local_b0[2];
  local_14 = param_1;
  if (param_5 != *(int *)(param_1 + 0x10)) {
    puVar5 = (undefined4 *)(param_5 + 100);
    puVar9 = local_12c;
    for (iVar10 = 0xd; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    }
    puVar5 = (undefined4 *)FUN_004c63a0(&local_2c,&local_20);
    local_20 = *puVar5;
    local_1c = puVar5[1];
    local_18 = puVar5[2];
    pfVar6 = (float *)FUN_00462940(&local_2c,&local_10);
    local_10 = *pfVar6;
    local_c = pfVar6[1];
    local_8 = pfVar6[2];
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
    puVar9 = local_194;
    for (iVar10 = 0xd; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    }
    FUN_004697d0(local_160);
    puVar5 = (undefined4 *)FUN_004c63a0(&local_2c,&local_20);
    local_20 = *puVar5;
    local_1c = puVar5[1];
    local_18 = puVar5[2];
    pfVar6 = (float *)FUN_00462940(&local_2c,&local_10);
    local_10 = *pfVar6;
    local_c = pfVar6[1];
    local_8 = pfVar6[2];
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x10) + 0xb8);
  uVar4 = (**(code **)(*piVar1 + 0x5c))();
  local_60 = (uint)uVar4;
  if (uVar4 != DAT_00c55b74) {
    local_90 = param_2 - param_3;
    uVar12 = (uint)uVar4;
    local_88 = (undefined4 *)(piVar1[0x2a] + uVar12 * 0x1c);
    local_64 = piVar1[9];
    local_6c = piVar1[0xb];
    local_74 = piVar1[0x25];
    local_7c = piVar1[0x26];
    local_84 = piVar1[0x28];
    local_94 = piVar1[0x29];
    local_8c = piVar1[0x2b];
    fVar2 = SQRT(local_10 * local_10 + local_c * local_c + local_8 * local_8);
    iVar7 = _rand();
    iVar10 = local_14;
    local_80 = ((float)iVar7 * _DAT_00c4b1a4 * *(float *)(local_14 + 0x24) + _DAT_00c4688c) * fVar2;
    iVar7 = _rand();
    local_30 = (float)iVar7 * _DAT_00c4b1a4 * *(float *)(iVar10 + 0x28) * _DAT_00c5462c;
    iVar10 = _rand();
    fVar14 = (float)iVar10 * _DAT_00c54628;
    FUN_004f9910(local_30,&local_68,&local_78);
    FUN_004f9910(fVar14,&local_70,&local_a0);
    fVar3 = local_10;
    local_3c = local_a0 * local_68;
    local_38 = local_68 * local_70;
    local_34 = local_78;
    local_30 = local_c;
    local_48 = -local_10;
    local_44 = -local_c;
    local_40 = 0;
    local_54 = 0;
    local_50 = 0.0;
    local_2c = 0;
    local_28 = 0;
    local_4c = local_c;
    local_24 = local_10;
    FUN_004627a0(&local_2c,&local_54,&local_48);
    fVar14 = local_38;
    puVar5 = &DAT_00d38458;
    puVar9 = local_d4;
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    }
    fVar14 = (local_34 * local_10 - local_3c * local_8) * -fVar3 +
             (fVar14 * local_8 - local_34 * local_c) * local_30 +
             (local_3c * local_c - local_10 * fVar14) * 0.0;
    if (_DAT_00c56438 < fVar14 == (NAN(_DAT_00c56438) || NAN(fVar14))) {
      if (-fVar14 <= _DAT_00c56438) {
        if (local_8 < 0.0 != NAN(local_8)) {
          local_2c = 0;
          local_28 = 0;
          local_24 = _DAT_00c468a0;
          local_50 = _DAT_00c468a0;
          local_48 = _DAT_00c468a0;
          local_54 = 0;
          local_4c = 0.0;
          local_44 = 0.0;
          local_40 = 0;
          puVar5 = (undefined4 *)FUN_004627a0(&local_48,&local_54,&local_2c);
          puVar9 = local_d4;
          for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar9 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar9 = puVar9 + 1;
          }
        }
      }
      else {
        puVar13 = local_11c;
        fVar14 = 1.0 / fVar2;
        uVar8 = FUN_004628e0(local_150,(fVar2 - local_8) / (fVar3 * fVar3 + local_30 * local_30));
        uVar8 = FUN_00462730(local_184,uVar8);
        FUN_004627f0(local_1b8,uVar8);
        uVar8 = FUN_004628e0(puVar13,fVar14);
        puVar5 = (undefined4 *)FUN_00462730(local_200,uVar8);
        puVar9 = local_d4;
        for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar9 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        }
      }
    }
    else {
      puVar13 = local_200;
      fVar14 = 1.0 / fVar2;
      uVar8 = FUN_004628e0(local_1b8,(fVar2 - local_8) / (fVar3 * fVar3 + local_30 * local_30));
      uVar8 = FUN_004626c0(local_184,uVar8);
      FUN_004627f0(local_150,uVar8);
      uVar8 = FUN_004628e0(puVar13,fVar14);
      puVar5 = (undefined4 *)FUN_004626c0(local_11c,uVar8);
      puVar9 = local_d4;
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar9 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar9 = puVar9 + 1;
      }
    }
    FUN_004628e0(local_1dc,local_80);
    puVar9 = (undefined4 *)FUN_00462940(&local_2c,&local_3c);
    puVar5 = local_88;
    *local_88 = *puVar9;
    local_88[1] = puVar9[1];
    uVar8 = puVar9[2];
    local_88[3] = local_90;
    local_88[2] = uVar8;
    iVar10 = _rand();
    puVar5[4] = ((float)iVar10 * _DAT_00c4b1a4 - _DAT_00c468a4) * *(float *)(local_14 + 0x30) +
                *(float *)(local_14 + 0x2c);
    *(short *)(puVar5 + 6) = *(short *)(local_b0 + 6) + 1;
    iVar10 = uVar12 * 0xc;
    *(undefined4 *)(iVar10 + local_64) = local_20;
    *(undefined4 *)(iVar10 + 4 + local_64) = local_1c;
    *(undefined4 *)(iVar10 + 8 + local_64) = local_18;
    if ((local_9c != 0) && (local_6c != 0)) {
      puVar9 = (undefined4 *)((uint)param_4 * 0x10 + local_9c);
      puVar11 = (undefined4 *)(uVar12 * 0x10 + local_6c);
      *puVar11 = *puVar9;
      puVar11[1] = puVar9[1];
      puVar11[2] = puVar9[2];
      puVar11[3] = puVar9[3];
    }
    if ((local_ac != 0) && (local_74 != 0)) {
      *(undefined4 *)(local_74 + uVar12 * 4) = *(undefined4 *)(local_ac + (uint)param_4 * 4);
    }
    if ((local_a4 != 0) && (local_7c != 0)) {
      *(undefined4 *)(local_7c + uVar12 * 4) = *(undefined4 *)(local_a4 + (uint)param_4 * 4);
    }
    if ((local_98 != 0) && (local_84 != 0)) {
      *(undefined4 *)(local_84 + uVar12 * 4) = *(undefined4 *)(local_98 + (uint)param_4 * 4);
      *(undefined4 *)(local_8c + uVar12 * 4) = *(undefined4 *)(local_58 + (uint)param_4 * 4);
    }
    if ((local_a8 != 0) && (local_94 != 0)) {
      puVar9 = (undefined4 *)(local_a8 + local_5c);
      puVar11 = (undefined4 *)(iVar10 + local_94);
      *puVar11 = *puVar9;
      puVar11[1] = puVar9[1];
      puVar11[2] = puVar9[2];
    }
    puVar5[5] = param_2 - (float)puVar5[3];
    FUN_004d5350(local_60);
  }
  return;
}



// --- FUN_004c7020 @ 004c7020 (302 bytes) ---

void __thiscall FUN_004c7020(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_004d7040(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x18,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x1c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x20,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x22,2,&param_2,1);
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
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x30,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004c7150 @ 004c7150 (302 bytes) ---

void __thiscall FUN_004c7150(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_004d70e0(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x18,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x1c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x20,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x22,2,&param_2,1);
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
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x30,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004c7280 @ 004c7280 (597 bytes) ---

void __thiscall FUN_004c7280(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004d7170(param_2);
  param_2 = FUN_0045f240(DAT_00d703a4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("Num Spawn Generations",*(undefined2 *)(param_1 + 0x18));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Percentage Spawned",*(undefined4 *)(param_1 + 0x1c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("Min Num to Spawn",*(undefined2 *)(param_1 + 0x20));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("Max Num to Spawn",*(undefined2 *)(param_1 + 0x22));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Spawn Speed Chaos",*(undefined4 *)(param_1 + 0x24));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Spawn Dir Chaos",*(undefined4 *)(param_1 + 0x28));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Life Span",*(undefined4 *)(param_1 + 0x2c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Life Span Variation",*(undefined4 *)(param_1 + 0x30));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004c74e0 @ 004c74e0 (84 bytes) ---

void __thiscall FUN_004c74e0(int param_1,int param_2,undefined4 param_3)

{
  FUN_004d6f80(param_2,param_3);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined1 *)(param_2 + 0x35) = *(undefined1 *)(param_1 + 0x35);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined1 *)(param_2 + 0x34) = *(undefined1 *)(param_1 + 0x34);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  return;
}



// --- FUN_004c75b0 @ 004c75b0 (35 bytes) ---

undefined4 __thiscall FUN_004c75b0(undefined4 param_1,byte param_2)

{
  FUN_004d6f30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x38);
  }
  return param_1;
}



// --- FUN_004c75e0 @ 004c75e0 (223 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c75e0(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  
  fVar7 = _DAT_00c5479c;
  fVar6 = _DAT_00c54738;
  iVar2 = *(int *)(param_2 + 0xa0);
  if (iVar2 != 0) {
    iVar3 = *(int *)(param_2 + 0xac);
    uVar8 = 0;
    if (*(short *)(param_2 + 0x34) != 0) {
      do {
        iVar1 = (uint)uVar8 * 4;
        uVar5 = _DAT_00d703ac & 1;
        fVar4 = (param_1 - *(float *)(*(int *)(param_2 + 0xa8) + 0x14 + (uint)uVar8 * 0x1c)) *
                *(float *)(iVar1 + iVar3) + *(float *)(iVar1 + iVar2);
        *(float *)(iVar1 + iVar2) = fVar4;
        if (uVar5 == 0) {
          _DAT_00d703ac = _DAT_00d703ac | 1;
          _DAT_00d703b0 = fVar7;
        }
        if (fVar4 <= _DAT_00d703b0) {
          if (fVar6 < fVar4) {
            do {
              *(float *)(iVar1 + iVar2) = *(float *)(iVar1 + iVar2) - fVar6;
            } while (fVar6 < *(float *)(iVar1 + iVar2) !=
                     (NAN(fVar6) || NAN(*(float *)(iVar1 + iVar2))));
          }
        }
        else {
          *(undefined4 *)(iVar1 + iVar2) = 0;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(param_2 + 0x34));
    }
  }
  return;
}



// --- FUN_004c76c0 @ 004c76c0 (309 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004c76c0(int param_1,int param_2,uint param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(param_2 + 0xa4) != 0) {
    pfVar1 = (float *)(*(int *)(param_2 + 0xa4) + (param_3 & 0xffff) * 0xc);
    if (*(char *)(param_1 + 0x34) == '\0') {
      *pfVar1 = *(float *)(param_1 + 0x28);
      pfVar1[1] = *(float *)(param_1 + 0x2c);
      pfVar1[2] = *(float *)(param_1 + 0x30);
    }
    else {
      iVar3 = _rand();
      fVar5 = (float10)fcos((float10)iVar3 * (float10)_DAT_00c547a0);
      local_c = (float)SQRT((float10)1 - fVar5 * fVar5);
      iVar3 = _rand();
      FUN_004f9910((float)iVar3 * _DAT_00c54628,&local_10,&local_8);
      *pfVar1 = local_8 * local_c;
      pfVar1[1] = local_c * local_10;
      pfVar1[2] = (float)fVar5;
    }
  }
  if (*(int *)(param_2 + 0xa0) != 0) {
    iVar4 = _rand();
    iVar3 = (param_3 & 0xffff) * 4;
    *(float *)(iVar3 + *(int *)(param_2 + 0xa0)) =
         ((float)iVar4 * _DAT_00c5452c - _DAT_00c4688c) * *(float *)(param_1 + 0x24) +
         *(float *)(param_1 + 0x20);
    iVar4 = _rand();
    fVar2 = ((float)iVar4 * _DAT_00c5452c - _DAT_00c4688c) * *(float *)(param_1 + 0x1c) +
            *(float *)(param_1 + 0x18);
    if (*(char *)(param_1 + 0x35) != '\0') {
      iVar4 = _rand();
      if ((float)iVar4 * _DAT_00c4b1a4 <= _DAT_00c468a4) {
        fVar2 = -fVar2;
      }
    }
    *(float *)(iVar3 + *(int *)(param_2 + 0xac)) = fVar2;
  }
  return;
}



// --- FUN_004c7800 @ 004c7800 (126 bytes) ---

undefined4 * FUN_004c7800(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x38);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d6f00();
    puVar1[6] = 0;
    *puVar1 = &PTR_FUN_00c54740;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = DAT_00d3833c;
    puVar1[0xb] = DAT_00d38340;
    puVar1[0xc] = DAT_00d38344;
    *(undefined1 *)(puVar1 + 0xd) = 1;
    *(undefined1 *)((int)puVar1 + 0x35) = 0;
    FUN_004c74e0(puVar1,param_1);
    return puVar1;
  }
  FUN_004c74e0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004c7880 @ 004c7880 (284 bytes) ---

void __thiscall FUN_004c7880(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  char local_5;
  
  iVar2 = param_2;
  FUN_004d7040(param_2);
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x18,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (0x14000001 < *(uint *)(iVar2 + 0x14)) {
    iVar1 = *(int *)(iVar2 + 0x188);
    local_c = 4;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x1c,4,&local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    iVar1 = *(int *)(iVar2 + 0x188);
    local_c = 4;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x20,4,&local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    iVar1 = *(int *)(iVar2 + 0x188);
    local_c = 4;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x24,4,&local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    iVar1 = *(int *)(iVar2 + 0x188);
    local_c = 1;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    *(bool *)(param_1 + 0x35) = param_2._3_1_ != '\0';
  }
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 1;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_5,1,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  *(bool *)(param_1 + 0x34) = local_5 != '\0';
  FUN_004559e0(iVar2);
  return;
}



// --- FUN_004c79a0 @ 004c79a0 (85 bytes) ---

void __thiscall FUN_004c79a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  
  FUN_00a77a20(param_2);
  if (*(uint *)(param_2 + 0x14) < 0x14000002) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xb8);
    iVar2 = *(int *)(iVar1 + 0xac);
    if (iVar2 != 0) {
      uVar3 = 0;
      if (*(short *)(iVar1 + 0x34) != 0) {
        do {
          uVar4 = (uint)uVar3;
          uVar3 = uVar3 + 1;
          *(undefined4 *)(iVar2 + uVar4 * 4) = *(undefined4 *)(param_1 + 0x18);
        } while (uVar3 < *(ushort *)(*(int *)(*(int *)(param_1 + 0x10) + 0xb8) + 0x34));
      }
    }
  }
  return;
}



// --- FUN_004c7a00 @ 004c7a00 (258 bytes) ---

void __thiscall FUN_004c7a00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  FUN_004d70e0(param_2);
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x18,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x1c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x20,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x24,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = CONCAT13(*(undefined1 *)(param_1 + 0x35),(undefined3)param_2);
  local_8 = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = CONCAT13(*(undefined1 *)(param_1 + 0x34),(undefined3)param_2);
  local_8 = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  FUN_00455a60(iVar2);
  return;
}



// --- FUN_004c7b10 @ 004c7b10 (120 bytes) ---

undefined2 __thiscall FUN_004c7b10(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_004d6eb0(param_2);
  if (cVar1 != '\0') {
    if ((NAN(*(float *)(param_1 + 0x18)) || NAN(*(float *)(param_2 + 0x18))) !=
        (*(float *)(param_1 + 0x18) == *(float *)(param_2 + 0x18))) {
      if (((NAN(*(float *)(param_1 + 0x1c)) || NAN(*(float *)(param_2 + 0x1c))) !=
           (*(float *)(param_1 + 0x1c) == *(float *)(param_2 + 0x1c))) &&
         (*(char *)(param_2 + 0x35) == *(char *)(param_1 + 0x35))) {
        if ((NAN(*(float *)(param_1 + 0x20)) || NAN(*(float *)(param_2 + 0x20))) !=
            (*(float *)(param_1 + 0x20) == *(float *)(param_2 + 0x20))) {
          if (((NAN(*(float *)(param_1 + 0x24)) || NAN(*(float *)(param_2 + 0x24))) !=
               (*(float *)(param_1 + 0x24) == *(float *)(param_2 + 0x24))) &&
             (*(char *)(param_2 + 0x34) == *(char *)(param_1 + 0x34))) {
            cVar1 = FUN_00418780(param_1 + 0x28);
            if (cVar1 == '\0') {
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}



// --- FUN_004c7b90 @ 004c7b90 (527 bytes) ---

void __thiscall FUN_004c7b90(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004d7170(param_2);
  param_2 = FUN_0045f240(DAT_00d703b4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Initial Rotation Speed",*(undefined4 *)(param_1 + 0x18));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Initial Rotation Speed Variation",*(undefined4 *)(param_1 + 0x1c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f280("Random Rot Speed Sign",*(undefined1 *)(param_1 + 0x35));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Initial Rotation Angle",*(undefined4 *)(param_1 + 0x20));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Initial Rotation Angle Variation",*(undefined4 *)(param_1 + 0x24));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f280("Random Initial Axis",*(undefined1 *)(param_1 + 0x34));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455270("Initial Axis");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004c7dd0 @ 004c7dd0 (9 bytes) ---

void FUN_004c7dd0(void)

{
  FUN_0045ebb0();
  return;
}



// --- FUN_004c7de0 @ 004c7de0 (9 bytes) ---

void FUN_004c7de0(void)

{
  FUN_0045e450();
  return;
}



// --- FUN_004c7e00 @ 004c7e00 (87 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_004c7e00(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x38);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0045e7e0();
    puVar1[0xd] = _DAT_00c470bc;
    *puVar1 = &PTR_FUN_00c54860;
    FUN_0045ead0(puVar1,param_1);
    return puVar1;
  }
  FUN_0045ead0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004c7e60 @ 004c7e60 (90 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004c7e60(int param_1,undefined4 param_2)

{
  char cVar1;
  
  *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xfff9;
  if (*(int *)(param_1 + 0x2c) != 0) {
    cVar1 = FUN_00418060(param_2);
    if (cVar1 == '\0') {
      if ((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x34))) !=
          (_DAT_00c470bc == *(float *)(param_1 + 0x34))) {
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x28);
      }
      if (*(float *)(param_1 + 0x28) < *(float *)(param_1 + 0x34) !=
          (NAN(*(float *)(param_1 + 0x28)) || NAN(*(float *)(param_1 + 0x34)))) {
        *(undefined1 *)(*(int *)(param_1 + 0x2c) + 0x108) = 1;
      }
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x28);
    }
  }
  return;
}



// --- FUN_004c7ef0 @ 004c7ef0 (79 bytes) ---

void FUN_004c7ef0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0045ef10(param_1);
  param_1 = FUN_0045f240(DAT_00d703bc);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004c7f70 @ 004c7f70 (21 bytes) ---

bool FUN_004c7f70(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_004d72f0(param_1);
  return cVar1 != '\0';
}



