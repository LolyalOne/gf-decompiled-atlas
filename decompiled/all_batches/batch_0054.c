// === GrandFantasia.exe FULL DECOMPILE batch_0054.c (funcs 2121..2160 / 52225) ===

// --- FUN_00461e00 @ 00461e00 (72 bytes) ---

undefined4 FUN_00461e00(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x38);
  if (iVar1 != 0) {
    uVar2 = FUN_004608b0();
    FUN_00461500(uVar2,param_1);
    return uVar2;
  }
  FUN_00461500(0,param_1);
  return 0;
}



// --- FUN_00461e50 @ 00461e50 (106 bytes) ---

undefined4 __thiscall FUN_00461e50(float *param_1,float *param_2)

{
  char cVar1;
  
  if ((((NAN(param_2[2]) || NAN(param_1[2])) != (param_2[2] == param_1[2])) &&
      ((NAN(*param_2) || NAN(*param_1)) != (*param_2 == *param_1))) &&
     ((NAN(param_2[1]) || NAN(param_1[1])) != (param_2[1] == param_1[1]))) {
    cVar1 = FUN_004192d0(param_2 + 3);
    if ((cVar1 == '\0') && (param_1[0x11] == param_2[0x11])) {
      cVar1 = FUN_004192d0(param_2 + 5);
      if (cVar1 == '\0') {
        return 0;
      }
    }
  }
  return 1;
}



// --- FUN_00461ec0 @ 00461ec0 (406 bytes) ---

void __fastcall FUN_00461ec0(float *param_1)

{
  float fVar1;
  float fVar2;
  float local_c;
  float local_8;
  
  FUN_004f9910(param_1[2],&local_8,&local_c);
  fVar1 = param_1[0x11];
  if (fVar1 == 0.0) {
    param_1[8] = param_1[3] * local_c;
    param_1[0xb] = param_1[3] * local_8;
    param_1[0xe] = 0.0;
    param_1[9] = -(param_1[4] * local_8);
    param_1[0xc] = param_1[4] * local_c;
    param_1[0xf] = 0.0;
    fVar2 = (*param_1 - param_1[5]) * local_8 + (param_1[1] - param_1[6]) * local_c + param_1[6];
    fVar1 = -((param_1[1] - param_1[6]) * local_8) + (*param_1 - param_1[5]) * local_c;
  }
  else {
    if (fVar1 != 1.4013e-45) {
      if (fVar1 == 2.8026e-45) {
        param_1[8] = param_1[3] * local_c;
        param_1[0xb] = -(param_1[3] * local_8);
        param_1[0xe] = 0.0;
        param_1[9] = -(param_1[4] * local_8);
        param_1[0xc] = -(param_1[4] * local_c);
        param_1[0xf] = 0.0;
        fVar1 = 1.0 - (param_1[1] + param_1[6]);
        param_1[10] = (*param_1 - param_1[5]) * local_c + fVar1 * local_8 + param_1[5];
        param_1[0xd] = fVar1 * local_c + (param_1[5] - *param_1) * local_8 + param_1[6];
        param_1[0x10] = 1.0;
        *(undefined1 *)(param_1 + 7) = 0;
        return;
      }
      goto LAB_0046204e;
    }
    param_1[8] = param_1[3] * local_c;
    param_1[0xb] = -(param_1[4] * local_8);
    param_1[0xe] = 0.0;
    param_1[9] = param_1[3] * local_8;
    param_1[0xc] = param_1[4] * local_c;
    param_1[0xf] = 0.0;
    fVar2 = ((param_1[1] - param_1[6]) * local_c - (-param_1[5] - *param_1) * local_8) * param_1[4]
            + param_1[6];
    fVar1 = ((-param_1[5] - *param_1) * local_c + (param_1[1] - param_1[6]) * local_8) * param_1[3];
  }
  param_1[10] = fVar1 + param_1[5];
  param_1[0xd] = fVar2;
  param_1[0x10] = 1.0;
LAB_0046204e:
  *(undefined1 *)(param_1 + 7) = 0;
  return;
}



// --- FUN_00462060 @ 00462060 (73 bytes) ---

undefined4 * __thiscall
FUN_00462060(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  *param_1 = *param_2;
  uVar1 = param_2[1];
  param_1[2] = param_3;
  param_1[1] = uVar1;
  param_1[3] = *param_4;
  param_1[4] = param_4[1];
  param_1[5] = *param_5;
  param_1[6] = param_5[1];
  param_1[0x11] = param_6;
  FUN_00461ec0();
  return param_1;
}



// --- FUN_004620b0 @ 004620b0 (126 bytes) ---

void __thiscall FUN_004620b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  FUN_0046cca0(param_2);
  FUN_0046cca0(iVar2);
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  *(int *)(param_1 + 0x44) = local_8;
  FUN_0046cca0(iVar2);
  *(undefined1 *)(param_1 + 0x1c) = 1;
  return;
}



// --- FUN_00462130 @ 00462130 (113 bytes) ---

void __thiscall FUN_00462130(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2;
  FUN_0046cd00(param_2);
  FUN_0046cd00(iVar2);
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x44,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  FUN_0046cd00(iVar2);
  return;
}



// --- FUN_004621b0 @ 004621b0 (50 bytes) ---

bool __thiscall FUN_004621b0(int param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = FUN_00459f10(param_2);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = (**(code **)(*param_2 + 0x20))(param_1 + 8);
  return cVar1 != '\0';
}



// --- FUN_004621f0 @ 004621f0 (33 bytes) ---

void __thiscall FUN_004621f0(int param_1,undefined4 param_2)

{
  FUN_00a77a20(param_2);
  FUN_004569c0(param_1 + 8);
  return;
}



// --- FUN_00462220 @ 00462220 (53 bytes) ---

void __thiscall FUN_00462220(int param_1,int param_2)

{
  FUN_0045a1c0(param_2);
  if (*(uint *)(param_2 + 0x14) < 0x14010001) {
    FUN_004579a0(param_1 + 8);
    return;
  }
  FUN_00457930(param_1 + 8);
  return;
}



// --- FUN_00462260 @ 00462260 (41 bytes) ---

undefined4 __thiscall FUN_00462260(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00459f80(param_2);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 8) >> 8),
                  *(int *)(param_1 + 8) == *(int *)(param_2 + 8));
}



// --- FUN_00462290 @ 00462290 (25 bytes) ---

undefined4 * __fastcall FUN_00462290(undefined4 *param_1)

{
  FUN_00459f40();
  *param_1 = &PTR_FUN_00c4ada8;
  param_1[2] = 0;
  return param_1;
}



// --- FUN_004622c0 @ 004622c0 (79 bytes) ---

void __fastcall FUN_004622c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = param_1[2];
  *param_1 = &PTR_FUN_00c4ada8;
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
  FUN_00456260();
  return;
}



// --- FUN_00462310 @ 00462310 (38 bytes) ---

void __thiscall FUN_00462310(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0045a100(param_2,param_3);
  FUN_00413100(param_1 + 8);
  return;
}



// --- FUN_00462370 @ 00462370 (35 bytes) ---

undefined4 __thiscall FUN_00462370(undefined4 param_1,byte param_2)

{
  FUN_004622c0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xc);
  }
  return param_1;
}



// --- FUN_004623a0 @ 004623a0 (142 bytes) ---

void __thiscall FUN_004623a0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int local_8;
  
  local_8 = param_1;
  local_8 = FUN_0045f240(DAT_00d6f9f4);
  iVar2 = param_2;
  uVar1 = *(ushort *)(param_2 + 10);
  if (*(ushort *)(param_2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(param_2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&local_8);
  param_2 = FUN_0045f510("m_pcName",*(undefined4 *)(param_1 + 8));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00462430 @ 00462430 (31 bytes) ---

void __fastcall FUN_00462430(undefined4 *param_1)

{
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[4] = 0x3f800000;
  param_1[8] = 0x3f800000;
  return;
}



// --- FUN_00462450 @ 00462450 (44 bytes) ---

void __thiscall
FUN_00462450(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = param_3;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = param_4;
  return;
}



// --- FUN_00462480 @ 00462480 (79 bytes) ---

void __thiscall FUN_00462480(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *local_8;
  
  local_8 = param_1;
  FUN_004f9910(param_2,&local_8,&param_2);
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = param_2;
  param_1[5] = local_8;
  param_1[6] = 0;
  param_1[7] = -(float)local_8;
  param_1[8] = param_2;
  return;
}



// --- FUN_004624d0 @ 004624d0 (79 bytes) ---

void __thiscall FUN_004624d0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *local_8;
  
  local_8 = param_1;
  FUN_004f9910(param_2,&local_8,&param_2);
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = -(float)local_8;
  param_1[3] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[6] = local_8;
  param_1[8] = param_2;
  return;
}



// --- FUN_00462520 @ 00462520 (79 bytes) ---

void __thiscall FUN_00462520(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *local_8;
  
  local_8 = param_1;
  FUN_004f9910(param_2,&local_8,&param_2);
  *param_1 = param_2;
  param_1[1] = local_8;
  param_1[2] = 0;
  param_1[3] = -(float)local_8;
  param_1[4] = param_2;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0x3f800000;
  return;
}



// --- FUN_00462570 @ 00462570 (185 bytes) ---

void __thiscall FUN_00462570(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *local_8;
  
  local_8 = param_1;
  FUN_004f9910(param_2,&param_2,&local_8);
  fVar1 = 1.0 - (float)local_8;
  fVar4 = fVar1 * param_3 * param_4;
  fVar3 = fVar1 * param_3 * param_5;
  fVar2 = fVar1 * param_4 * param_5;
  *param_1 = param_3 * param_3 * fVar1 + (float)local_8;
  param_1[1] = param_2 * param_5 + fVar4;
  param_1[2] = fVar3 - param_2 * param_4;
  param_1[3] = fVar4 - param_2 * param_5;
  param_1[4] = param_4 * param_4 * fVar1 + (float)local_8;
  param_1[5] = param_2 * param_3 + fVar2;
  param_1[6] = param_2 * param_4 + fVar3;
  param_1[7] = fVar2 - param_2 * param_3;
  param_1[8] = (float)local_8 + param_5 * param_5 * fVar1;
  return;
}



// --- FUN_00462630 @ 00462630 (136 bytes) ---

undefined4 __thiscall FUN_00462630(float *param_1,float *param_2)

{
  if (((((((NAN(*param_2) || NAN(*param_1)) != (*param_2 == *param_1)) &&
         ((NAN(param_2[1]) || NAN(param_1[1])) != (param_2[1] == param_1[1]))) &&
        ((NAN(param_2[2]) || NAN(param_1[2])) != (param_2[2] == param_1[2]))) &&
       (((NAN(param_2[3]) || NAN(param_1[3])) != (param_2[3] == param_1[3]) &&
        ((NAN(param_2[4]) || NAN(param_1[4])) != (param_2[4] == param_1[4]))))) &&
      (((NAN(param_2[5]) || NAN(param_1[5])) != (param_2[5] == param_1[5]) &&
       (((NAN(param_2[6]) || NAN(param_1[6])) != (param_2[6] == param_1[6]) &&
        ((NAN(param_2[7]) || NAN(param_1[7])) != (param_2[7] == param_1[7]))))))) &&
     ((NAN(param_2[8]) || NAN(param_1[8])) != (param_2[8] == param_1[8]))) {
    return 1;
  }
  return 0;
}



// --- FUN_004626c0 @ 004626c0 (106 bytes) ---

void __thiscall FUN_004626c0(float *param_1,float *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  
  pfVar2 = param_2;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar2 = *param_1;
    param_1 = param_1 + 1;
    pfVar2 = pfVar2 + 1;
  }
  *param_2 = *param_2 + *param_3;
  param_2[1] = param_3[1] + param_2[1];
  param_2[2] = param_3[2] + param_2[2];
  param_2[3] = param_3[3] + param_2[3];
  param_2[4] = param_3[4] + param_2[4];
  param_2[5] = param_3[5] + param_2[5];
  param_2[6] = param_3[6] + param_2[6];
  param_2[7] = param_3[7] + param_2[7];
  param_2[8] = param_3[8] + param_2[8];
  return;
}



// --- FUN_00462730 @ 00462730 (106 bytes) ---

void __thiscall FUN_00462730(float *param_1,float *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  
  pfVar2 = param_2;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar2 = *param_1;
    param_1 = param_1 + 1;
    pfVar2 = pfVar2 + 1;
  }
  *param_2 = *param_2 - *param_3;
  param_2[1] = param_2[1] - param_3[1];
  param_2[2] = param_2[2] - param_3[2];
  param_2[3] = param_2[3] - param_3[3];
  param_2[4] = param_2[4] - param_3[4];
  param_2[5] = param_2[5] - param_3[5];
  param_2[6] = param_2[6] - param_3[6];
  param_2[7] = param_2[7] - param_3[7];
  param_2[8] = param_2[8] - param_3[8];
  return;
}



// --- FUN_004627a0 @ 004627a0 (68 bytes) ---

void __thiscall
FUN_004627a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_1 = *param_2;
  param_1[3] = param_2[1];
  param_1[6] = param_2[2];
  param_1[1] = *param_3;
  param_1[4] = param_3[1];
  param_1[7] = param_3[2];
  param_1[2] = *param_4;
  param_1[5] = param_4[1];
  param_1[8] = param_4[2];
  return;
}



// --- FUN_004627f0 @ 004627f0 (231 bytes) ---

void __thiscall FUN_004627f0(float *param_1,float *param_2,float *param_3)

{
  *param_2 = param_1[2] * param_3[6] + *param_3 * *param_1 + param_3[3] * param_1[1];
  param_2[3] = param_1[3] * *param_3 + param_1[5] * param_3[6] + param_3[3] * param_1[4];
  param_2[6] = param_1[6] * *param_3 + param_1[8] * param_3[6] + param_3[3] * param_1[7];
  param_2[1] = param_3[1] * *param_1 + param_3[7] * param_1[2] + param_3[4] * param_1[1];
  param_2[4] = param_3[1] * param_1[3] + param_3[4] * param_1[4] + param_3[7] * param_1[5];
  param_2[7] = param_1[6] * param_3[1] + param_3[4] * param_1[7] + param_3[7] * param_1[8];
  param_2[2] = param_3[5] * param_1[1] + param_1[2] * param_3[8] + param_3[2] * *param_1;
  param_2[5] = param_1[3] * param_3[2] + param_1[4] * param_3[5] + param_1[5] * param_3[8];
  param_2[8] = param_1[6] * param_3[2] + param_1[7] * param_3[5] + param_1[8] * param_3[8];
  return;
}



// --- FUN_004628e0 @ 004628e0 (83 bytes) ---

void __thiscall FUN_004628e0(float *param_1,float *param_2,float param_3)

{
  *param_2 = *param_1 * param_3;
  param_2[1] = param_1[1] * param_3;
  param_2[2] = param_1[2] * param_3;
  param_2[3] = param_1[3] * param_3;
  param_2[4] = param_1[4] * param_3;
  param_2[5] = param_1[5] * param_3;
  param_2[6] = param_1[6] * param_3;
  param_2[7] = param_1[7] * param_3;
  param_2[8] = param_3 * param_1[8];
  return;
}



// --- FUN_00462940 @ 00462940 (83 bytes) ---

void __thiscall FUN_00462940(float *param_1,float *param_2,float *param_3)

{
  *param_2 = *param_3 * *param_1 + param_1[2] * param_3[2] + param_1[1] * param_3[1];
  param_2[1] = param_1[5] * param_3[2] + param_1[3] * *param_3 + param_1[4] * param_3[1];
  param_2[2] = param_1[8] * param_3[2] + param_1[6] * *param_3 + param_1[7] * param_3[1];
  return;
}



// --- FUN_004629a0 @ 004629a0 (84 bytes) ---

void FUN_004629a0(float *param_1,float *param_2,float *param_3)

{
  *param_1 = *param_2 * *param_3 + param_3[6] * param_2[2] + param_3[3] * param_2[1];
  param_1[1] = param_3[7] * param_2[2] + param_3[1] * *param_2 + param_3[4] * param_2[1];
  param_1[2] = param_3[8] * param_2[2] + param_3[2] * *param_2 + param_3[5] * param_2[1];
  return;
}



// --- FUN_00462a00 @ 00462a00 (252 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00462a00(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  
  *param_2 = param_1[4] * param_1[8] - param_1[7] * param_1[5];
  param_2[1] = param_1[7] * param_1[2] - param_1[8] * param_1[1];
  param_2[2] = param_1[5] * param_1[1] - param_1[4] * param_1[2];
  param_2[3] = param_1[5] * param_1[6] - param_1[8] * param_1[3];
  param_2[4] = *param_1 * param_1[8] - param_1[6] * param_1[2];
  param_2[5] = param_1[3] * param_1[2] - param_1[5] * *param_1;
  param_2[6] = param_1[7] * param_1[3] - param_1[4] * param_1[6];
  param_2[7] = param_1[6] * param_1[1] - param_1[7] * *param_1;
  param_2[8] = param_1[4] * *param_1 - param_1[3] * param_1[1];
  fVar1 = param_2[3] * param_1[1] + *param_2 * *param_1 + param_2[6] * param_1[2];
  fVar2 = ABS(fVar1);
  if (fVar2 < _DAT_00c46890 != (fVar2 == _DAT_00c46890)) {
    return (uint)(ushort)((ushort)(fVar2 < _DAT_00c46890) << 8 |
                          (ushort)(NAN(fVar2) || NAN(_DAT_00c46890)) << 10 |
                         (ushort)(fVar2 == _DAT_00c46890) << 0xe);
  }
  fVar1 = 1.0 / fVar1;
  iVar5 = 3;
  pfVar3 = param_2 + 2;
  do {
    pfVar4 = pfVar3 + 3;
    iVar5 = iVar5 + -1;
    pfVar3[-2] = pfVar3[-2] * fVar1;
    pfVar3[-1] = pfVar3[-1] * fVar1;
    *pfVar3 = *pfVar3 * fVar1;
    pfVar3 = pfVar4;
  } while (iVar5 != 0);
  return CONCAT31((int3)((uint)pfVar4 >> 8),1);
}



// --- FUN_00462b00 @ 00462b00 (81 bytes) ---

void __thiscall FUN_00462b00(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  uVar4 = param_1[4];
  uVar5 = param_1[5];
  uVar6 = param_1[6];
  uVar7 = param_1[7];
  uVar8 = param_1[8];
  *param_2 = *param_1;
  param_2[3] = uVar1;
  param_2[6] = uVar2;
  param_2[1] = uVar3;
  param_2[4] = uVar4;
  param_2[7] = uVar5;
  param_2[2] = uVar6;
  param_2[5] = uVar7;
  param_2[8] = uVar8;
  return;
}



// --- FUN_00462b60 @ 00462b60 (231 bytes) ---

void __thiscall FUN_00462b60(float *param_1,float *param_2,float *param_3)

{
  *param_2 = param_1[6] * param_3[6] + *param_3 * *param_1 + param_3[3] * param_1[3];
  param_2[3] = param_1[1] * *param_3 + param_1[7] * param_3[6] + param_3[3] * param_1[4];
  param_2[6] = param_1[2] * *param_3 + param_1[8] * param_3[6] + param_3[3] * param_1[5];
  param_2[1] = param_3[1] * *param_1 + param_3[7] * param_1[6] + param_3[4] * param_1[3];
  param_2[4] = param_3[1] * param_1[1] + param_3[4] * param_1[4] + param_3[7] * param_1[7];
  param_2[7] = param_3[1] * param_1[2] + param_3[4] * param_1[5] + param_3[7] * param_1[8];
  param_2[2] = param_3[5] * param_1[3] + param_1[6] * param_3[8] + param_3[2] * *param_1;
  param_2[5] = param_1[1] * param_3[2] + param_1[4] * param_3[5] + param_1[7] * param_3[8];
  param_2[8] = param_1[2] * param_3[2] + param_1[5] * param_3[5] + param_1[8] * param_3[8];
  return;
}



// --- FUN_00462c50 @ 00462c50 (211 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00462c50(undefined4 *param_1,undefined4 *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = (float)param_1[1];
  fVar2 = (float)param_1[2];
  fVar3 = (float)param_1[4];
  fVar4 = (float)param_1[5];
  fVar5 = (float)param_1[8];
  *param_2 = *param_1;
  if (_DAT_00c4a228 <= ABS(fVar2)) {
    fVar7 = SQRT(fVar1 * fVar1 + fVar2 * fVar2);
    *param_3 = fVar7;
    fVar7 = 1.0 / fVar7;
    fVar1 = fVar7 * fVar1;
    fVar7 = fVar7 * fVar2;
    fVar2 = fVar4 * fVar1 + fVar4 * fVar1 + (fVar5 - fVar3) * fVar7;
    fVar6 = fVar2 * fVar7;
    param_2[1] = fVar6 + fVar3;
    param_2[2] = fVar5 - fVar6;
    param_3[1] = fVar4 - fVar2 * fVar1;
    *param_1 = 0x3f800000;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[6] = 0;
    param_1[4] = fVar1;
    param_1[5] = fVar7;
    param_1[7] = fVar7;
    param_1[8] = -fVar1;
    return 1;
  }
  param_2[1] = fVar3;
  param_2[2] = fVar5;
  *param_3 = fVar1;
  param_3[1] = fVar4;
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[4] = 0x3f800000;
  param_1[8] = 0x3f800000;
  return 0;
}



// --- FUN_00462d30 @ 00462d30 (1074 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short __thiscall FUN_00462d30(float *param_1,float *param_2,float *param_3)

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
  int iVar10;
  
  iVar10 = 0;
  fVar5 = _DAT_00c46894;
  while( true ) {
    fVar1 = ABS(*param_2) + ABS(param_2[1]);
    if ((NAN(ABS(*param_3) + fVar1) || NAN(fVar1)) != (ABS(*param_3) + fVar1 == fVar1)) {
      *param_3 = 0.0;
      fVar5 = ABS(param_2[2]) + ABS(param_2[1]);
      fVar1 = ABS(param_3[1]) + fVar5;
      if ((NAN(fVar1) || NAN(fVar5)) != (fVar1 == fVar5)) {
        param_3[1] = 0.0;
        return CONCAT11(fVar1 < fVar5 |
                        (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar5)) << 10) >> 8) |
                        (byte)((ushort)((ushort)(fVar1 == fVar5) << 0xe) >> 8),1);
      }
      fVar5 = param_2[1] - param_2[2];
      fVar1 = SQRT(fVar5 * fVar5 + param_3[1] * param_3[1] * _DAT_00c4ae10);
      fVar8 = ((param_2[2] + param_2[1]) - fVar1) * _DAT_00c468a4;
      fVar1 = (fVar1 + param_2[2] + param_2[1]) * _DAT_00c468a4;
      if (fVar5 < 0.0) {
        fVar2 = param_2[2] - fVar8;
        fVar4 = param_3[1];
      }
      else {
        fVar2 = param_3[1];
        fVar4 = param_2[1] - fVar8;
      }
      fVar3 = 1.0 / SQRT(fVar2 * fVar2 + fVar4 * fVar4);
      fVar2 = fVar3 * fVar2;
      fVar4 = fVar4 * fVar3;
      fVar3 = param_1[2];
      param_1[2] = fVar3 * fVar2 + param_1[1] * fVar4;
      param_1[1] = param_1[1] * fVar2 - fVar3 * fVar4;
      fVar3 = param_1[5];
      param_1[5] = fVar3 * fVar2 + param_1[4] * fVar4;
      param_1[4] = param_1[4] * fVar2 - fVar3 * fVar4;
      fVar3 = param_1[8];
      param_1[8] = fVar4 * param_1[7] + fVar3 * fVar2;
      param_1[7] = fVar2 * param_1[7] - fVar3 * fVar4;
      param_2[1] = fVar8;
      param_2[2] = fVar1;
      param_3[1] = 0.0;
      return CONCAT11(fVar5 < 0.0 | (byte)((ushort)((ushort)NAN(fVar5) << 10) >> 8) |
                      (byte)((ushort)((ushort)(fVar5 == 0.0) << 0xe) >> 8),1);
    }
    fVar1 = ABS(param_2[2]) + ABS(param_2[1]);
    if ((NAN(ABS(param_3[1]) + fVar1) || NAN(fVar1)) != (ABS(param_3[1]) + fVar1 == fVar1)) break;
    fVar2 = (param_2[1] - *param_2) / (*param_3 * fVar5);
    fVar8 = SQRT(fVar2 * fVar2 + 1.0);
    fVar1 = param_3[1];
    if (0.0 < fVar2 == (fVar2 == 0.0)) {
      fVar8 = *param_3 / (fVar2 - fVar8);
    }
    else {
      fVar8 = *param_3 / (fVar8 + fVar2);
    }
    fVar8 = fVar8 + (param_2[2] - *param_2);
    if (ABS(fVar8) < ABS(fVar1) == (ABS(fVar8) == ABS(fVar1))) {
      fVar1 = fVar1 / fVar8;
      fVar8 = 1.0 / SQRT(fVar1 * fVar1 + 1.0);
      fVar1 = fVar1 * fVar8;
    }
    else {
      fVar8 = fVar8 / fVar1;
      fVar1 = 1.0 / SQRT(fVar8 * fVar8 + 1.0);
      fVar8 = fVar8 * fVar1;
    }
    fVar2 = param_1[2];
    param_1[2] = fVar2 * fVar8 + param_1[1] * fVar1;
    param_1[1] = param_1[1] * fVar8 - fVar2 * fVar1;
    fVar2 = param_1[5];
    param_1[5] = fVar2 * fVar8 + param_1[4] * fVar1;
    param_1[4] = param_1[4] * fVar8 - fVar2 * fVar1;
    fVar2 = param_1[8];
    param_1[8] = fVar1 * param_1[7] + fVar2 * fVar8;
    param_1[7] = fVar8 * param_1[7] - fVar2 * fVar1;
    fVar5 = (param_2[1] - param_2[2]) * fVar1 + param_3[1] * fVar8 * fVar5;
    fVar2 = *param_3;
    fVar4 = *param_3 * fVar1;
    fVar3 = fVar5 * fVar8 - param_3[1];
    fVar5 = fVar5 * fVar1;
    fVar9 = ABS(fVar4);
    fVar1 = ABS(fVar3);
    if (fVar1 < fVar9 == (fVar1 == fVar9)) {
      fVar4 = fVar4 / fVar3;
      fVar7 = SQRT(fVar4 * fVar4 + 1.0);
      param_3[1] = fVar3 * fVar7;
      fVar7 = 1.0 / fVar7;
      fVar4 = fVar4 * fVar7;
    }
    else {
      fVar3 = fVar3 / fVar4;
      fVar7 = SQRT(fVar3 * fVar3 + 1.0);
      param_3[1] = fVar4 * fVar7;
      fVar4 = 1.0 / fVar7;
      fVar7 = fVar3 * fVar4;
    }
    fVar3 = param_1[1];
    iVar10 = iVar10 + 1;
    param_1[1] = fVar3 * fVar7 + *param_1 * fVar4;
    *param_1 = *param_1 * fVar7 - fVar3 * fVar4;
    fVar3 = param_1[4];
    param_1[4] = fVar4 * param_1[3] + fVar3 * fVar7;
    param_1[3] = fVar7 * param_1[3] - fVar3 * fVar4;
    fVar3 = param_1[7];
    param_1[7] = fVar3 * fVar7 + param_1[6] * fVar4;
    param_1[6] = param_1[6] * fVar7 - fVar3 * fVar4;
    fVar3 = param_2[1] - fVar5;
    param_2[2] = param_2[2] + fVar5;
    fVar5 = _DAT_00c46894;
    fVar6 = (*param_2 - fVar3) * fVar4 + fVar2 * fVar8 * fVar7 * _DAT_00c46894;
    *param_3 = fVar6 * fVar7 - fVar2 * fVar8;
    fVar6 = fVar6 * fVar4;
    param_2[1] = fVar3 + fVar6;
    *param_2 = *param_2 - fVar6;
    if (0x1f < iVar10) {
      return (ushort)(byte)(fVar1 < fVar9 |
                            (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar9)) << 10) >> 8) |
                           (byte)((ushort)((ushort)(fVar1 == fVar9) << 0xe) >> 8)) << 8;
    }
  }
  param_3[1] = 0.0;
  fVar5 = ABS(param_2[1]) + ABS(*param_2);
  fVar1 = ABS(*param_3) + fVar5;
  if ((NAN(fVar1) || NAN(fVar5)) != (fVar1 == fVar5)) {
    *param_3 = 0.0;
    return CONCAT11(fVar1 < fVar5 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar5)) << 10) >> 8)
                    | (byte)((ushort)((ushort)(fVar1 == fVar5) << 0xe) >> 8),1);
  }
  fVar5 = *param_2 - param_2[1];
  fVar1 = SQRT(fVar5 * fVar5 + *param_3 * *param_3 * _DAT_00c4ae10);
  fVar8 = ((*param_2 + param_2[1]) - fVar1) * _DAT_00c468a4;
  fVar1 = (fVar1 + *param_2 + param_2[1]) * _DAT_00c468a4;
  if (fVar5 < 0.0) {
    fVar2 = param_2[1] - fVar8;
    fVar4 = *param_3;
  }
  else {
    fVar2 = *param_3;
    fVar4 = *param_2 - fVar8;
  }
  fVar3 = 1.0 / SQRT(fVar2 * fVar2 + fVar4 * fVar4);
  fVar2 = fVar3 * fVar2;
  fVar4 = fVar4 * fVar3;
  fVar3 = param_1[1];
  param_1[1] = fVar3 * fVar2 + *param_1 * fVar4;
  *param_1 = *param_1 * fVar2 - fVar3 * fVar4;
  fVar3 = param_1[4];
  param_1[4] = fVar4 * param_1[3] + fVar3 * fVar2;
  param_1[3] = fVar2 * param_1[3] - fVar3 * fVar4;
  fVar3 = param_1[7];
  param_1[7] = fVar3 * fVar2 + param_1[6] * fVar4;
  param_1[6] = param_1[6] * fVar2 - fVar3 * fVar4;
  *param_2 = fVar8;
  param_2[1] = fVar1;
  *param_3 = 0.0;
  return CONCAT11(fVar5 < 0.0 | (byte)((ushort)((ushort)NAN(fVar5) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar5 == 0.0) << 0xe) >> 8),1);
}



// --- FUN_00463170 @ 00463170 (260 bytes) ---

void __thiscall
FUN_00463170(undefined4 *param_1,undefined4 param_2,float param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_98 [36];
  undefined4 local_74;
  float local_70;
  undefined4 local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  FUN_004f9910(param_2,&local_8,&param_2);
  local_50 = 0x3f800000;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = param_2;
  local_3c = local_8;
  local_38 = 0;
  local_34 = -local_8;
  local_30 = param_2;
  FUN_004f9910(param_3,&param_3,&param_2);
  local_2c = param_2;
  local_28 = 0;
  local_24 = -param_3;
  local_20 = 0;
  local_1c = 0x3f800000;
  local_18 = 0;
  local_10 = 0;
  local_14 = param_3;
  local_c = param_2;
  FUN_004f9910(param_4,&param_3,&param_2);
  local_74 = param_2;
  local_70 = param_3;
  local_6c = 0;
  local_68 = -param_3;
  local_64 = param_2;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0x3f800000;
  uVar1 = FUN_004627f0(local_98,&local_74);
  puVar2 = (undefined4 *)FUN_004627f0(&local_2c,uVar1);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}



// --- FUN_00463280 @ 00463280 (260 bytes) ---

void __thiscall
FUN_00463280(undefined4 *param_1,undefined4 param_2,float param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_98 [36];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  FUN_004f9910(param_4,&local_8,&param_4);
  local_74 = 0x3f800000;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = param_4;
  local_60 = local_8;
  local_5c = 0;
  local_58 = -local_8;
  local_54 = param_4;
  FUN_004f9910(param_3,&param_3,&param_4);
  local_2c = param_4;
  local_28 = 0;
  local_24 = -param_3;
  local_20 = 0;
  local_1c = 0x3f800000;
  local_18 = 0;
  local_10 = 0;
  local_14 = param_3;
  local_c = param_4;
  FUN_004f9910(param_2,&param_3,&param_4);
  local_50 = param_4;
  local_4c = param_3;
  local_48 = 0;
  local_44 = -param_3;
  local_40 = param_4;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0x3f800000;
  uVar1 = FUN_004627f0(local_98,&local_74);
  puVar2 = (undefined4 *)FUN_004627f0(&local_2c,uVar1);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}



// --- FUN_00463390 @ 00463390 (62 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00463390(float *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  fVar1 = _DAT_00c4a228;
  iVar3 = 3;
  do {
    iVar2 = 3;
    do {
      if ((ABS(*param_1) < fVar1 != (ABS(*param_1) == fVar1)) &&
         (NAN(*param_1) == (*param_1 == 0.0))) {
        *param_1 = 0.0;
      }
      param_1 = param_1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// --- FUN_004633d0 @ 004633d0 (148 bytes) ---

void __thiscall FUN_004633d0(float *param_1,undefined4 param_2,float *param_3)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  float local_30 [4];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [8];
  
  pfVar3 = local_30;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar3 = *param_1;
    param_1 = param_1 + 1;
    pfVar3 = pfVar3 + 1;
  }
  cVar1 = FUN_00462c50(param_2,local_c);
  FUN_00462d30(param_2,local_c);
  *param_3 = local_30[0];
  param_3[1] = local_30[3];
  param_3[2] = local_18;
  param_3[3] = local_30[1];
  param_3[4] = local_20;
  param_3[5] = local_14;
  if (cVar1 != '\0') {
    param_3[6] = -local_30[2];
    param_3[7] = -local_1c;
    param_3[8] = -local_10;
    return;
  }
  param_3[6] = local_30[2];
  param_3[7] = local_1c;
  param_3[8] = local_10;
  return;
}



// --- FUN_00463470 @ 00463470 (85 bytes) ---

void __thiscall FUN_00463470(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  local_8 = 3;
  do {
    iVar3 = 3;
    do {
      iVar1 = *(int *)(param_2 + 0x188);
      local_c = 4;
      iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1,4,&local_c,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
      param_1 = param_1 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



// --- FUN_004634d0 @ 004634d0 (92 bytes) ---

void __thiscall FUN_004634d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  FUN_00463390();
  local_8 = 3;
  do {
    iVar3 = 3;
    do {
      iVar1 = *(int *)(param_2 + 0x18c);
      local_c = 4;
      iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1,4,&local_c,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
      param_1 = param_1 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



