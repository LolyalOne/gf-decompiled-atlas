// === GrandFantasia.exe FULL DECOMPILE batch_0563.c (funcs 22481..22520 / 52225) ===

// --- FUN_00a226e0 @ 00a226e0 (221 bytes) ---

undefined4 * __fastcall FUN_00a226e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_34 [9];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00a243f0();
  param_1[0x2c] = 0x3f800000;
  *param_1 = &PTR_FUN_00cb5378;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  local_10 = 0;
  local_c = 0;
  param_1[0x2f] = 0;
  local_8 = 0;
  param_1[0x30] = 0x3f800000;
  param_1[0x15] = 0;
  param_1[0x31] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  FUN_00462450(0x3f800000,0x3f800000,0x3f800000);
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  puVar2 = local_34;
  puVar3 = param_1 + 0xc;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x32] = 0;
  return param_1;
}



// --- FUN_00a227d0 @ 00a227d0 (36 bytes) ---

void __thiscall FUN_00a227d0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = *(undefined4 *)(param_1 + 0xcc);
  uVar1 = *(undefined4 *)(param_1 + 0xd4);
  param_2[1] = *(undefined4 *)(param_1 + 0xd0);
  param_2[2] = uVar1;
  return;
}



// --- FUN_00a22800 @ 00a22800 (282 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00a22800(int *param_1)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_1c = param_1[0x22];
  local_18 = param_1[0x23];
  local_14 = param_1[0x24];
  FUN_00462940(&local_28,param_1 + 0x2c);
  FUN_00462940(&local_34,param_1 + 0x2f);
  (**(code **)(*param_1 + 0xb0))(&local_10);
  piVar1 = (int *)FUN_00a20450();
  fVar3 = (float10)(**(code **)(*piVar1 + 0x78))();
  fVar3 = (float10)1 / (fVar3 * (float10)_DAT_00c5fb14);
  local_10 = (float)((float10)local_10 * fVar3);
  local_c = (float)((float10)local_c * fVar3);
  local_8 = (float)(fVar3 * (float10)local_8);
  FUN_00a20450();
  iVar2 = alGetError();
  if (iVar2 == 0) {
    alListener3f(0x1004,local_1c,local_18,local_14);
    iVar2 = alGetError();
    if (iVar2 == 0) {
      local_4c = local_28;
      local_48 = local_24;
      local_44 = local_20;
      local_40 = local_34;
      local_3c = local_30;
      local_38 = local_2c;
      alListenerfv(0x100f,&local_4c);
      iVar2 = alGetError();
      if (iVar2 == 0) {
        alListenerfv(0x1006,&local_10);
        alGetError();
      }
    }
  }
  return;
}



// --- FUN_00a22920 @ 00a22920 (64 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00a22920(int param_1)

{
  float *pfVar1;
  int iVar2;
  
  FUN_00a20450();
  pfVar1 = (float *)(param_1 + 8);
  alGetListener3f(0x1004,param_1,param_1 + 4,pfVar1);
  iVar2 = alGetError();
  if (iVar2 == 0) {
    *pfVar1 = *pfVar1 * _DAT_00c468a0;
  }
  return param_1;
}



// --- FUN_00a22960 @ 00a22960 (92 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_00a22960(float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  
  FUN_00a20450();
  pfVar1 = param_1 + 2;
  pfVar2 = param_1 + 1;
  alGetListener3f(0x1006,param_1,pfVar2,pfVar1);
  iVar3 = alGetError();
  if (iVar3 == 0) {
    piVar4 = (int *)FUN_00a20450();
    fVar5 = (float10)(**(code **)(*piVar4 + 0x78))();
    fVar5 = fVar5 * (float10)_DAT_00c5fb14;
    *param_1 = (float)((float10)*param_1 * fVar5);
    *pfVar2 = (float)((float10)*pfVar2 * fVar5);
    *pfVar1 = (float)(fVar5 * (float10)*pfVar1);
  }
  return param_1;
}



// --- FUN_00a229c0 @ 00a229c0 (44 bytes) ---

undefined4 * __thiscall FUN_00a229c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cb5378;
  FUN_00a244e0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xd8);
  }
  return param_1;
}



// --- FUN_00a229f0 @ 00a229f0 (244 bytes) ---

undefined4 __fastcall FUN_00a229f0(int *param_1)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  undefined1 local_c [4];
  undefined4 local_8;
  
  if (((param_1[0x2d] == 0) || (cVar2 = (**(code **)(*param_1 + 0x140))(), cVar2 != '\0')) ||
     ((param_1[0x2d] == 0 && (param_1[0x2f] == 0)))) {
    return 0;
  }
  local_8 = FUN_00a20450();
  cVar2 = (**(code **)(*param_1 + 0x90))();
  if (((cVar2 == '\0') || (cVar2 = (**(code **)(*param_1 + 0x98))(), cVar2 != '\0')) ||
     (piVar3 = (int *)FUN_00a1ff40(local_c), piVar3 == (int *)0x0)) {
    return 1;
  }
  do {
    if ((param_1 != piVar3) && (pbVar6 = (byte *)piVar3[0x2e], pbVar6 != (byte *)0x0)) {
      pbVar4 = (byte *)param_1[0x2e];
      do {
        bVar1 = *pbVar4;
        bVar7 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_00a22aa4:
          iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00a22aa9;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar7 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_00a22aa4;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_00a22aa9:
      if (iVar5 == 0) {
        (**(code **)(*piVar3 + 0x98))();
        return 1;
      }
    }
    piVar3 = (int *)FUN_00a1ff70(local_c);
    if (piVar3 == (int *)0x0) {
      return 1;
    }
  } while( true );
}



// --- FUN_00a22af0 @ 00a22af0 (35 bytes) ---

undefined1 __fastcall FUN_00a22af0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x140))();
  if (cVar1 == '\0') {
    return 0;
  }
  (**(code **)(*param_1 + 0x144))();
  return 1;
}



// --- FUN_00a22b20 @ 00a22b20 (56 bytes) ---

undefined4 __thiscall FUN_00a22b20(int *param_1,int param_2,int param_3,int param_4)

{
  float10 extraout_ST0;
  
  (**(code **)(*param_1 + 0xd4))();
  param_1[0x43] = (int)(float)extraout_ST0;
  param_1[0x44] = param_2;
  param_1[0x45] = param_3;
  param_1[0x46] = param_4;
  return 1;
}



// --- FUN_00a22b60 @ 00a22b60 (182 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a22b60(int *param_1,float param_2)

{
  FUN_0045b550(param_2,1);
  if (((NAN(_DAT_00c468a0) || NAN((float)param_1[0x45])) == (_DAT_00c468a0 == (float)param_1[0x45]))
     && ((float)param_1[0x45] <= param_2)) {
    if ((float)param_1[0x46] + (float)param_1[0x45] < param_2) {
      (**(code **)(*param_1 + 0xd0))(param_1[0x44]);
      param_1[0x45] = (int)_DAT_00c468a0;
      param_1[0x46] = 0;
      return;
    }
    (**(code **)(*param_1 + 0xd0))
              (((float)param_1[0x44] - (float)param_1[0x43]) *
               ((param_2 - (float)param_1[0x45]) / (float)param_1[0x46]) + (float)param_1[0x43]);
    return;
  }
  return;
}



// --- FUN_00a22c20 @ 00a22c20 (48 bytes) ---

undefined4 __thiscall FUN_00a22c20(int *param_1,int param_2,int param_3,int param_4)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*param_1 + 0x148);
  param_1[0x31] = param_2;
  param_1[0x32] = param_3;
  param_1[0x33] = param_4;
  (*pcVar1)(1);
  return 1;
}



// --- FUN_00a22c50 @ 00a22c50 (40 bytes) ---

void __thiscall
FUN_00a22c50(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_2 = *(undefined4 *)(param_1 + 0xc4);
  *param_3 = *(undefined4 *)(param_1 + 0xc4);
  *param_4 = *(undefined4 *)(param_1 + 0xcc);
  return;
}



// --- FUN_00a22c80 @ 00a22c80 (27 bytes) ---

undefined1 __thiscall FUN_00a22c80(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xe8) = param_2;
  *(undefined4 *)(param_1 + 0xec) = param_3;
  return 1;
}



// --- FUN_00a22ca0 @ 00a22ca0 (29 bytes) ---

void __thiscall FUN_00a22ca0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 0xe8);
  *param_3 = *(undefined4 *)(param_1 + 0xec);
  return;
}



// --- FUN_00a22cc0 @ 00a22cc0 (18 bytes) ---

undefined1 __thiscall FUN_00a22cc0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xf0) = param_2;
  return 1;
}



// --- FUN_00a22ce0 @ 00a22ce0 (7 bytes) ---

float10 __fastcall FUN_00a22ce0(int param_1)

{
  return (float10)*(float *)(param_1 + 0xf0);
}



// --- FUN_00a22cf0 @ 00a22cf0 (18 bytes) ---

undefined1 __thiscall FUN_00a22cf0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xf8) = param_2;
  return 1;
}



// --- FUN_00a22d10 @ 00a22d10 (7 bytes) ---

float10 __fastcall FUN_00a22d10(int param_1)

{
  return (float10)*(float *)(param_1 + 0xf8);
}



// --- FUN_00a22d20 @ 00a22d20 (18 bytes) ---

undefined4 __thiscall FUN_00a22d20(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xfc) = param_2;
  return 1;
}



// --- FUN_00a22d40 @ 00a22d40 (7 bytes) ---

undefined4 __fastcall FUN_00a22d40(int param_1)

{
  return *(undefined4 *)(param_1 + 0xfc);
}



// --- FUN_00a22d50 @ 00a22d50 (18 bytes) ---

undefined1 __thiscall FUN_00a22d50(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x100) = param_2;
  return 1;
}



// --- FUN_00a22d80 @ 00a22d80 (18 bytes) ---

undefined1 __thiscall FUN_00a22d80(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x104) = param_2;
  return 1;
}



// --- FUN_00a22da0 @ 00a22da0 (7 bytes) ---

float10 __fastcall FUN_00a22da0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x104);
}



// --- FUN_00a22db0 @ 00a22db0 (18 bytes) ---

undefined1 __thiscall FUN_00a22db0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x108) = param_2;
  return 1;
}



// --- FUN_00a22de0 @ 00a22de0 (36 bytes) ---

void __thiscall FUN_00a22de0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x11c) = *param_2;
  *(undefined4 *)(param_1 + 0x120) = param_2[1];
  *(undefined4 *)(param_1 + 0x124) = param_2[2];
  return;
}



// --- FUN_00a22e10 @ 00a22e10 (496 bytes) ---

void __thiscall FUN_00a22e10(int *param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  float10 fVar6;
  int *local_8;
  
  piVar3 = param_2;
  local_8 = param_1;
  FUN_0045c3d0(param_2,param_3);
  pcVar1 = *(code **)(*piVar3 + 0x9c);
  piVar3[0x2f] = param_1[0x2f];
  (*pcVar1)(param_1[0x2d]);
  iVar2 = *piVar3;
  uVar5 = (**(code **)(*param_1 + 0x98))();
  (**(code **)(iVar2 + 0x94))(uVar5);
  iVar2 = *piVar3;
  uVar5 = (**(code **)(*param_1 + 0x90))();
  (**(code **)(iVar2 + 0x8c))(uVar5);
  iVar2 = *piVar3;
  uVar5 = (**(code **)(*param_1 + 0x140))();
  (**(code **)(iVar2 + 0x13c))(uVar5);
  piVar3[0x34] = param_1[0x34];
  piVar3[0x35] = param_1[0x35];
  piVar3[0x36] = param_1[0x36];
  piVar3[0x37] = param_1[0x37];
  piVar3[0x38] = param_1[0x38];
  piVar3[0x39] = param_1[0x39];
  cVar4 = (**(code **)(*param_1 + 0x14c))();
  if (cVar4 != '\0') {
    (**(code **)(*param_1 + 0xb4))(&param_2,&param_3,&local_8);
    (**(code **)(*piVar3 + 0xb0))(param_2,param_3,local_8);
  }
  (**(code **)(*param_1 + 0xcc))(&param_2,&param_3);
  (**(code **)(*piVar3 + 200))(param_2,param_3);
  iVar2 = *piVar3;
  fVar6 = (float10)(**(code **)(*param_1 + 0xd4))();
  (**(code **)(iVar2 + 0xd0))((float)fVar6);
  piVar3[0x30] = param_1[0x30];
  piVar3[0x3d] = param_1[0x3d];
  piVar3[0x3e] = param_1[0x3e];
  piVar3[0x3f] = param_1[0x3f];
  pcVar1 = *(code **)(*piVar3 + 0x134);
  piVar3[0x40] = param_1[0x40];
  piVar3[0x41] = param_1[0x41];
  piVar3[0x42] = param_1[0x42];
  piVar3[0x43] = param_1[0x43];
  piVar3[0x44] = param_1[0x44];
  piVar3[0x45] = param_1[0x45];
  piVar3[0x46] = param_1[0x46];
  (*pcVar1)(param_1 + 0x47);
  return;
}



// --- FUN_00a23020 @ 00a23020 (36 bytes) ---

void __thiscall FUN_00a23020(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xd0) = *param_2;
  *(undefined4 *)(param_1 + 0xd4) = param_2[1];
  *(undefined4 *)(param_1 + 0xd8) = param_2[2];
  return;
}



// --- FUN_00a23060 @ 00a23060 (36 bytes) ---

void __thiscall FUN_00a23060(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xdc) = *param_2;
  *(undefined4 *)(param_1 + 0xe0) = param_2[1];
  *(undefined4 *)(param_1 + 0xe4) = param_2[2];
  return;
}



// --- FUN_00a230a0 @ 00a230a0 (16 bytes) ---

void __thiscall FUN_00a230a0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc0) = param_2;
  return;
}



// --- FUN_00a230c0 @ 00a230c0 (34 bytes) ---

void __thiscall FUN_00a230c0(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(ushort *)(param_1 + 0xb0) = *(ushort *)(param_1 + 0xb0) | 2;
    return;
  }
  *(ushort *)(param_1 + 0xb0) = *(ushort *)(param_1 + 0xb0) & 0xfffd;
  return;
}



// --- FUN_00a23100 @ 00a23100 (34 bytes) ---

void __thiscall FUN_00a23100(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(ushort *)(param_1 + 0xb0) = *(ushort *)(param_1 + 0xb0) | 1;
    return;
  }
  *(ushort *)(param_1 + 0xb0) = *(ushort *)(param_1 + 0xb0) & 0xfffe;
  return;
}



// --- FUN_00a23140 @ 00a23140 (34 bytes) ---

void __thiscall FUN_00a23140(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(ushort *)(param_1 + 0xb0) = *(ushort *)(param_1 + 0xb0) | 4;
    return;
  }
  *(ushort *)(param_1 + 0xb0) = *(ushort *)(param_1 + 0xb0) & 0xfffb;
  return;
}



// --- FUN_00a23170 @ 00a23170 (14 bytes) ---

byte __fastcall FUN_00a23170(int param_1)

{
  return *(byte *)(param_1 + 0xb0) >> 2 & 1;
}



// --- FUN_00a23180 @ 00a23180 (34 bytes) ---

void __thiscall FUN_00a23180(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(ushort *)(param_1 + 0xb0) = *(ushort *)(param_1 + 0xb0) | 8;
    return;
  }
  *(ushort *)(param_1 + 0xb0) = *(ushort *)(param_1 + 0xb0) & 0xfff7;
  return;
}



// --- FUN_00a231d0 @ 00a231d0 (40 bytes) ---

undefined4 FUN_00a231d0(float param_1,float param_2,float param_3)

{
  if (ABS(param_1 - param_2) <= ABS(param_3)) {
    return 1;
  }
  return 0;
}



// --- FUN_00a23200 @ 00a23200 (62 bytes) ---

void __fastcall FUN_00a23200(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_00cb5430;
  FUN_004d98b0(param_1[0x2d]);
  FUN_004d98b0(param_1[0x2e]);
  piVar1 = (int *)FUN_00a20450();
  (**(code **)(*piVar1 + 0x8c))(param_1);
  FUN_0045b890();
  return;
}



// --- FUN_00a23250 @ 00a23250 (332 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00a23250(int *param_1)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  pcVar1 = *(code **)(*param_1 + 0x94);
  param_1[0x2f] = 0;
  (*pcVar1)(0);
  param_1[0x31] = 0;
  param_1[0x2d] = 0;
  param_1[0x32] = 0;
  param_1[0x2e] = 0;
  param_1[0x33] = 0;
  param_1[0x30] = 1;
  fVar3 = DAT_00d38344;
  fVar2 = -DAT_00d38340;
  param_1[0x34] = (int)-DAT_00d3833c;
  param_1[0x35] = (int)fVar2;
  param_1[0x36] = (int)-fVar3;
  param_1[0x37] = DAT_00d38348;
  param_1[0x38] = DAT_00d3834c;
  param_1[0x39] = DAT_00d38350;
  param_1[0x47] = DAT_00d6f920;
  param_1[0x48] = DAT_00d6f924;
  iVar4 = DAT_00d6f928;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x49] = iVar4;
  pcVar1 = *(code **)(*param_1 + 0x8c);
  param_1[0x3c] = 0;
  param_1[0x3e] = 0;
  param_1[0x40] = 0;
  param_1[0x3d] = 0;
  param_1[0x41] = 0;
  param_1[0x3f] = 0;
  param_1[0x42] = 0;
  (*pcVar1)(0);
  (**(code **)(*param_1 + 0x13c))(0);
  (**(code **)(*param_1 + 0x148))(0);
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = _DAT_00c468a0;
  param_1[0x46] = 0;
  return;
}



// --- FUN_00a233a0 @ 00a233a0 (353 bytes) ---

void __thiscall FUN_00a233a0(int *param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  char *pcVar5;
  char *_Dst;
  byte *pbVar6;
  bool bVar7;
  char local_50c [256];
  char local_40c [515];
  char local_209 [257];
  char local_108 [260];
  
  pbVar3 = (byte *)param_1[0x2d];
  pbVar6 = param_2;
  if (pbVar3 != (byte *)0x0) {
    do {
      bVar1 = *pbVar3;
      bVar7 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_00a233e0:
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_00a233e5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar7 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_00a233e0;
      pbVar3 = pbVar3 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_00a233e5:
    if (iVar4 == 0) {
      return;
    }
    (**(code **)(*param_1 + 0xac))();
  }
  (**(code **)(*param_1 + 0x13c))(0);
  FUN_004d98b0(param_1[0x2d]);
  FUN_004d98b0(param_1[0x2e]);
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  pbVar3 = param_2;
  do {
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  } while (bVar1 != 0);
  pcVar5 = (char *)FUN_004d9830(pbVar3 + (1 - (int)(param_2 + 1)));
  param_1[0x2d] = (int)pcVar5;
  _strcpy_s(pcVar5,(rsize_t)(pbVar3 + (1 - (int)(param_2 + 1))),(char *)param_2);
  FUN_004d98f0(param_1[0x2d]);
  _strcpy_s(local_50c,0x100,"");
  _strcpy_s(local_40c,3,"");
  _strcpy_s(local_209,0x100,"");
  FUN_004d9b10(local_108,0x104);
  pcVar5 = local_108;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  _Dst = (char *)FUN_004d9830(pcVar5 + (1 - (int)(local_108 + 1)));
  param_1[0x2e] = (int)_Dst;
  _strcpy_s(_Dst,(rsize_t)(pcVar5 + (1 - (int)(local_108 + 1))),local_108);
  return;
}



// --- FUN_00a23510 @ 00a23510 (67 bytes) ---

undefined4 * __thiscall FUN_00a23510(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  
  FUN_0045c0c0();
  *param_1 = &PTR_FUN_00cb5430;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  FUN_00a23250();
  param_1[0x2f] = param_2;
  piVar1 = (int *)FUN_00a20450();
  (**(code **)(*piVar1 + 0x88))(param_1);
  return param_1;
}



// --- FUN_00a23560 @ 00a23560 (91 bytes) ---

undefined4 * __thiscall FUN_00a23560(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_00cb5430;
  FUN_004d98b0(param_1[0x2d]);
  FUN_004d98b0(param_1[0x2e]);
  piVar1 = (int *)FUN_00a20450();
  (**(code **)(*piVar1 + 0x8c))(param_1);
  FUN_0045b890();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x128);
  }
  return param_1;
}



