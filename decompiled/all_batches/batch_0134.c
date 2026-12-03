// === GrandFantasia.exe FULL DECOMPILE batch_0134.c (funcs 5321..5360 / 52225) ===

// --- FUN_00539db0 @ 00539db0 (79 bytes) ---

int __thiscall FUN_00539db0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((uint)param_1[3] < (uint)(param_1[2] + param_2 * param_3)) {
    uVar3 = FUN_004013f0(param_1[3]);
    *(undefined4 *)(*param_1 + param_1[1] * 4) = uVar3;
    param_1[1] = param_1[1] + 1;
    param_1[2] = 0;
  }
  iVar1 = param_1[2];
  iVar2 = *(int *)(*param_1 + -4 + param_1[1] * 4);
  param_1[2] = iVar1 + param_2 * param_3;
  return iVar2 + iVar1;
}



// --- FUN_00539e00 @ 00539e00 (3 bytes) ---

undefined4 __fastcall FUN_00539e00(undefined4 param_1)

{
  return param_1;
}



// --- FUN_00539e10 @ 00539e10 (1 bytes) ---

void FUN_00539e10(void)

{
  return;
}



// --- FUN_00539e20 @ 00539e20 (8 bytes) ---

undefined4 FUN_00539e20(void)

{
  return 0x80004001;
}



// --- FUN_00539e30 @ 00539e30 (3 bytes) ---

undefined4 __fastcall FUN_00539e30(undefined4 param_1)

{
  return param_1;
}



// --- FUN_00539e40 @ 00539e40 (1 bytes) ---

void FUN_00539e40(void)

{
  return;
}



// --- FUN_00539e60 @ 00539e60 (117 bytes) ---

undefined4 FUN_00539e60(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == (int *)0x0) {
    return 0x80070057;
  }
  *param_2 = 0;
  iVar1 = FUN_00401370(0x10);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00539c10(param_1);
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)(piVar2,&DAT_00c75600,param_2);
      param_2 = (int *)*param_2;
      if (param_2 != (int *)0x0) {
        iVar1 = (**(code **)(*param_2 + 0xc))(param_2);
        if (iVar1 != 0) {
          return 0;
        }
      }
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  return 0x8007000e;
}



// --- FUN_00539ee0 @ 00539ee0 (118 bytes) ---

undefined4 FUN_00539ee0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  if (param_1 == 0) {
    return 0x8876086c;
  }
  iVar1 = FUN_00401370(0x20);
  if (iVar1 != 0) {
    iVar1 = FUN_005413c0();
    if (iVar1 != 0) {
      iVar2 = FUN_005413e1(param_1,0);
      if (iVar2 < 0) {
        FUN_0053e6d1();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      if (param_2 != (int *)0x0) {
        *param_2 = iVar1;
      }
      return 0;
    }
  }
  return 0x8007000e;
}



// --- FUN_00539f70 @ 00539f70 (141 bytes) ---

float10 FUN_00539f70(undefined4 *param_1)

{
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_34 = *param_1;
  local_30 = param_1[4];
  local_2c = param_1[8];
  local_28 = param_1[0xc];
  local_24 = param_1[1];
  local_20 = param_1[5];
  local_1c = param_1[9];
  local_18 = param_1[0xd];
  local_14 = param_1[2];
  local_10 = param_1[6];
  local_c = param_1[10];
  local_8 = param_1[0xe];
  FUN_00539440(&local_44,&local_34,&local_24,&local_14);
  return -((float10)(float)param_1[3] * (float10)local_44 +
          (float10)(float)param_1[7] * (float10)local_40 +
          (float10)(float)param_1[0xb] * (float10)local_3c +
          (float10)(float)param_1[0xf] * (float10)local_38);
}



// --- FUN_0053a000 @ 0053a000 (492 bytes) ---

void FUN_0053a000(float *param_1,float *param_2,float *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float local_84 [16];
  float local_44 [16];
  
  bVar1 = false;
  if (param_1 == param_2) {
    pfVar5 = param_2;
    pfVar4 = local_44;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar4 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar4 = pfVar4 + 1;
    }
    bVar1 = true;
  }
  bVar2 = false;
  if (param_1 == param_3) {
    pfVar5 = param_3;
    pfVar4 = local_84;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar4 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar4 = pfVar4 + 1;
    }
    bVar2 = true;
  }
  pfVar5 = local_44;
  if (!bVar1) {
    pfVar5 = param_2;
  }
  pfVar4 = local_84;
  if (!bVar2) {
    pfVar4 = param_3;
  }
  *param_1 = pfVar5[1] * pfVar4[4] + pfVar5[2] * pfVar4[8] + *pfVar4 * *pfVar5;
  param_1[1] = pfVar5[2] * pfVar4[9] + pfVar4[1] * *pfVar5 + pfVar5[1] * pfVar4[5];
  param_1[2] = pfVar5[1] * pfVar4[6] + pfVar5[2] * pfVar4[10] + pfVar4[2] * *pfVar5;
  param_1[3] = pfVar4[3] * *pfVar5 + pfVar4[0xb] * pfVar5[2] + pfVar5[1] * pfVar4[7];
  param_1[4] = pfVar4[8] * pfVar5[6] + pfVar5[5] * pfVar4[4] + *pfVar4 * pfVar5[4];
  param_1[5] = pfVar4[1] * pfVar5[4] + pfVar4[9] * pfVar5[6] + pfVar5[5] * pfVar4[5];
  param_1[6] = pfVar5[5] * pfVar4[6] + pfVar4[2] * pfVar5[4] + pfVar4[10] * pfVar5[6];
  param_1[7] = pfVar5[5] * pfVar4[7] + pfVar4[3] * pfVar5[4] + pfVar4[0xb] * pfVar5[6];
  param_1[8] = pfVar5[9] * pfVar4[4] + pfVar5[10] * pfVar4[8] + pfVar5[8] * *pfVar4;
  param_1[9] = pfVar5[8] * pfVar4[1] + pfVar5[10] * pfVar4[9] + pfVar5[9] * pfVar4[5];
  param_1[10] = pfVar5[9] * pfVar4[6] + pfVar5[8] * pfVar4[2] + pfVar5[10] * pfVar4[10];
  param_1[0xb] = pfVar4[3] * pfVar5[8] + pfVar4[0xb] * pfVar5[10] + pfVar4[7] * pfVar5[9];
  param_1[0xc] = pfVar5[0xe] * pfVar4[8] + pfVar5[0xc] * *pfVar4 + pfVar5[0xd] * pfVar4[4] +
                 pfVar4[0xc];
  param_1[0xd] = pfVar5[0xc] * pfVar4[1] + pfVar5[0xe] * pfVar4[9] + pfVar5[0xd] * pfVar4[5] +
                 pfVar4[0xd];
  param_1[0xe] = pfVar5[0xc] * pfVar4[2] + pfVar4[10] * pfVar5[0xe] + pfVar4[6] * pfVar5[0xd] +
                 pfVar4[0xe];
  param_1[0xf] = pfVar4[7] * pfVar5[0xd] + pfVar4[3] * pfVar5[0xc] + pfVar4[0xb] * pfVar5[0xe] +
                 pfVar4[0xf];
  return;
}



// --- FUN_0053a1f0 @ 0053a1f0 (608 bytes) ---

void FUN_0053a1f0(float *param_1,float *param_2,float *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float local_84 [16];
  float local_44 [16];
  
  bVar1 = false;
  if (param_1 == param_2) {
    pfVar5 = param_2;
    pfVar4 = local_44;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar4 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar4 = pfVar4 + 1;
    }
    bVar1 = true;
  }
  bVar2 = false;
  if (param_1 == param_3) {
    pfVar5 = param_3;
    pfVar4 = local_84;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar4 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar4 = pfVar4 + 1;
    }
    bVar2 = true;
  }
  pfVar5 = local_44;
  if (!bVar1) {
    pfVar5 = param_2;
  }
  pfVar4 = local_84;
  if (!bVar2) {
    pfVar4 = param_3;
  }
  *param_1 = pfVar4[4] * pfVar5[1] +
             pfVar5[2] * pfVar4[8] + pfVar5[3] * pfVar4[0xc] + *pfVar4 * *pfVar5;
  param_1[1] = *pfVar5 * pfVar4[1] +
               pfVar4[5] * pfVar5[1] + pfVar4[0xd] * pfVar5[3] + pfVar5[2] * pfVar4[9];
  param_1[2] = pfVar5[3] * pfVar4[0xe] +
               pfVar5[2] * pfVar4[10] + pfVar4[2] * *pfVar5 + pfVar4[6] * pfVar5[1];
  param_1[3] = *pfVar5 * pfVar4[3] +
               pfVar4[7] * pfVar5[1] + pfVar4[0xf] * pfVar5[3] + pfVar5[2] * pfVar4[0xb];
  param_1[4] = pfVar5[4] * *pfVar4 +
               pfVar4[4] * pfVar5[5] + pfVar4[8] * pfVar5[6] + pfVar4[0xc] * pfVar5[7];
  param_1[5] = pfVar4[5] * pfVar5[5] +
               pfVar4[0xd] * pfVar5[7] + pfVar5[4] * pfVar4[1] + pfVar4[9] * pfVar5[6];
  param_1[6] = pfVar4[10] * pfVar5[6] +
               pfVar4[2] * pfVar5[4] + pfVar4[6] * pfVar5[5] + pfVar4[0xe] * pfVar5[7];
  param_1[7] = pfVar4[7] * pfVar5[5] +
               pfVar4[0xf] * pfVar5[7] + pfVar5[4] * pfVar4[3] + pfVar4[0xb] * pfVar5[6];
  param_1[8] = pfVar5[8] * *pfVar4 +
               pfVar4[4] * pfVar5[9] + pfVar4[8] * pfVar5[10] + pfVar4[0xc] * pfVar5[0xb];
  param_1[9] = pfVar4[5] * pfVar5[9] +
               pfVar4[0xd] * pfVar5[0xb] + pfVar5[8] * pfVar4[1] + pfVar4[9] * pfVar5[10];
  param_1[10] = pfVar4[10] * pfVar5[10] +
                pfVar4[2] * pfVar5[8] + pfVar4[6] * pfVar5[9] + pfVar4[0xe] * pfVar5[0xb];
  param_1[0xb] = pfVar4[7] * pfVar5[9] +
                 pfVar4[0xf] * pfVar5[0xb] + pfVar5[8] * pfVar4[3] + pfVar4[0xb] * pfVar5[10];
  param_1[0xc] = pfVar5[0xc] * *pfVar4 +
                 pfVar4[8] * pfVar5[0xe] + pfVar4[4] * pfVar5[0xd] + pfVar4[0xc] * pfVar5[0xf];
  param_1[0xd] = pfVar4[5] * pfVar5[0xd] +
                 pfVar4[0xd] * pfVar5[0xf] + pfVar5[0xc] * pfVar4[1] + pfVar4[9] * pfVar5[0xe];
  param_1[0xe] = pfVar4[10] * pfVar5[0xe] +
                 pfVar5[0xc] * pfVar4[2] + pfVar4[6] * pfVar5[0xd] + pfVar4[0xe] * pfVar5[0xf];
  param_1[0xf] = pfVar4[7] * pfVar5[0xd] +
                 pfVar4[0xf] * pfVar5[0xf] + pfVar5[0xc] * pfVar4[3] + pfVar4[0xb] * pfVar5[0xe];
  return;
}



// --- FUN_0053a450 @ 0053a450 (76 bytes) ---

undefined4 FUN_0053a450(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0053a7c0(param_2,&DAT_00c89924);
  if (iVar1 == 0) {
    iVar1 = FUN_0053a7c0(param_2,&DAT_00c75600);
    if (iVar1 == 0) {
      return 0x80004002;
    }
  }
  (**(code **)(*param_1 + 4))(param_1);
  *param_3 = param_1;
  return 0;
}



// --- FUN_0053a4a0 @ 0053a4a0 (9 bytes) ---

void FUN_0053a4a0(void)

{
  FUN_00539e60();
  return;
}



// --- FUN_0053a4b0 @ 0053a4b0 (170 bytes) ---

undefined4
FUN_0053a4b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int *param_6,int *param_7,undefined4 *param_8,undefined4 *param_9,
            int param_10)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (DAT_00d72028 == (code *)0x0) {
    uVar2 = FUN_0057f500();
    return uVar2;
  }
  uVar2 = (*DAT_00d72028)(param_1,param_2,param_5,param_3,param_4,param_5,param_6,param_7,0,&param_7
                          ,&param_6);
  iVar1 = param_10;
  if (((param_10 != 0) && (param_7 != (int *)0x0)) &&
     (iVar3 = (**(code **)(*param_7 + 0xc))(param_7), iVar3 != 0)) {
    FUN_00539ee0(iVar3,iVar1);
  }
  if (param_8 == (undefined4 *)0x0) {
    if (param_7 != (int *)0x0) {
      (**(code **)(*param_7 + 8))(param_7);
    }
  }
  else {
    *param_8 = param_7;
  }
  if (param_9 == (undefined4 *)0x0) {
    if (param_6 != (int *)0x0) {
      (**(code **)(*param_6 + 8))(param_6);
      return uVar2;
    }
  }
  else {
    *param_9 = param_6;
  }
  return uVar2;
}



// --- FUN_0053a560 @ 0053a560 (494 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0053a560(int param_1,float *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  float10 fVar10;
  undefined4 local_44 [4];
  undefined1 local_34 [16];
  undefined1 local_24 [16];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar10 = (float10)FUN_00539f70(param_3);
  if ((NAN((float10)0) || NAN(fVar10)) != ((float10)0 == fVar10)) {
    return 0;
  }
  if (param_2 != (float *)0x0) {
    *param_2 = (float)fVar10;
  }
  uVar9 = 0;
  fVar1 = (float)((float10)1 / fVar10);
  pfVar8 = (float *)(param_1 + 0x20);
  do {
    if (uVar9 != 0) {
      iVar6 = 0;
      if ((int)uVar9 < 0) {
        iVar6 = -1;
      }
      local_44[iVar6 * 4] = *param_3;
      local_44[iVar6 * 4 + 1] = param_3[1];
      local_44[iVar6 * 4 + 2] = param_3[2];
      *(undefined4 *)(local_34 + iVar6 * 0x10 + -4) = param_3[3];
    }
    if (uVar9 != 1) {
      uVar7 = (uint)(0 < (int)uVar9);
      local_44[uVar7 * 4] = param_3[4];
      local_44[uVar7 * 4 + 1] = param_3[5];
      local_44[uVar7 * 4 + 2] = param_3[6];
      *(undefined4 *)(local_34 + uVar7 * 0x10 + -4) = param_3[7];
    }
    if (uVar9 != 2) {
      iVar6 = 2;
      if ((int)uVar9 < 2) {
        iVar6 = 1;
      }
      local_44[iVar6 * 4] = param_3[8];
      local_44[iVar6 * 4 + 1] = param_3[9];
      local_44[iVar6 * 4 + 2] = param_3[10];
      *(undefined4 *)(local_34 + iVar6 * 0x10 + -4) = param_3[0xb];
    }
    if (uVar9 != 3) {
      iVar6 = 3;
      if ((int)uVar9 < 3) {
        iVar6 = 2;
      }
      local_44[iVar6 * 4] = param_3[0xc];
      local_44[iVar6 * 4 + 1] = param_3[0xd];
      local_44[iVar6 * 4 + 2] = param_3[0xe];
      *(undefined4 *)(local_34 + iVar6 * 0x10 + -4) = param_3[0xf];
    }
    FUN_00539440(&local_14,local_44,local_34,local_24);
    fVar3 = _DAT_00c468a0;
    uVar7 = uVar9;
    if ((int)uVar9 < 0) {
      uVar7 = -uVar9;
    }
    fVar4 = 1.0;
    fVar2 = _DAT_00c468a0;
    fVar5 = fVar4;
    while( true ) {
      if ((uVar7 & 1) != 0) {
        fVar5 = fVar5 * fVar2;
      }
      uVar7 = uVar7 >> 1;
      if (uVar7 == 0) break;
      fVar2 = fVar2 * fVar2;
    }
    if ((int)uVar9 < 0) {
      fVar5 = 1.0 / fVar5;
    }
    pfVar8[-8] = fVar1 * fVar5 * local_14;
    uVar7 = uVar9;
    fVar2 = fVar3;
    fVar5 = fVar4;
    if ((int)uVar9 < 0) {
      uVar7 = -uVar9;
    }
    while( true ) {
      if ((uVar7 & 1) != 0) {
        fVar5 = fVar5 * fVar2;
      }
      if (uVar7 >> 1 == 0) break;
      uVar7 = uVar7 >> 1;
      fVar2 = fVar2 * fVar2;
    }
    if ((int)uVar9 < 0) {
      fVar5 = 1.0 / fVar5;
    }
    pfVar8[-4] = fVar5 * fVar1 * local_10;
    uVar7 = uVar9;
    fVar2 = fVar3;
    fVar5 = fVar4;
    if ((int)uVar9 < 0) {
      uVar7 = -uVar9;
    }
    while( true ) {
      if ((uVar7 & 1) != 0) {
        fVar5 = fVar5 * fVar2;
      }
      if (uVar7 >> 1 == 0) break;
      uVar7 = uVar7 >> 1;
      fVar2 = fVar2 * fVar2;
    }
    if ((int)uVar9 < 0) {
      fVar5 = 1.0 / fVar5;
    }
    *pfVar8 = fVar5 * fVar1 * local_c;
    uVar7 = uVar9;
    if ((int)uVar9 < 0) {
      uVar7 = -uVar9;
    }
    while( true ) {
      if ((uVar7 & 1) != 0) {
        fVar4 = fVar4 * fVar3;
      }
      if (uVar7 >> 1 == 0) break;
      fVar3 = fVar3 * fVar3;
      uVar7 = uVar7 >> 1;
    }
    if ((int)uVar9 < 0) {
      fVar4 = 1.0 / fVar4;
    }
    uVar9 = uVar9 + 1;
    pfVar8[4] = fVar1 * fVar4 * local_8;
    pfVar8 = pfVar8 + 1;
  } while ((int)uVar9 < 4);
  return param_1;
}



// --- FUN_0053a750 @ 0053a750 (53 bytes) ---

undefined4 FUN_0053a750(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *param_1 = &PTR_FUN_00c67d50;
    if (param_1[2] != 0) {
      FUN_00401430(param_1[2]);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1[1];
}



// --- FUN_0053a790 @ 0053a790 (30 bytes) ---

undefined4 __thiscall FUN_0053a790(undefined4 param_1,byte param_2)

{
  FUN_0053e6d1();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0053a7c0 @ 0053a7c0 (159 bytes) ---

bool FUN_0053a7c0(byte *param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0x10;
  do {
    if (*(int *)param_1 != *(int *)param_2) goto LAB_0053a7e8;
    uVar3 = uVar3 - 4;
    param_2 = param_2 + 4;
    param_1 = param_1 + 4;
  } while (3 < uVar3);
  if (uVar3 == 0) {
LAB_0053a850:
    bVar1 = false;
  }
  else {
LAB_0053a7e8:
    iVar2 = (uint)*param_1 - (uint)*param_2;
    if (iVar2 == 0) {
      if (uVar3 == 1) goto LAB_0053a850;
      iVar2 = (uint)param_1[1] - (uint)param_2[1];
      if (iVar2 == 0) {
        if (uVar3 == 2) goto LAB_0053a850;
        iVar2 = (uint)param_1[2] - (uint)param_2[2];
        if (iVar2 == 0) {
          if ((uVar3 == 3) || (iVar2 = (uint)param_1[3] - (uint)param_2[3], iVar2 == 0))
          goto LAB_0053a850;
        }
      }
    }
    bVar1 = true;
    if (iVar2 < 1) {
      return false;
    }
  }
  return !bVar1;
}



// --- FUN_0053a860 @ 0053a860 (106 bytes) ---

void __fastcall FUN_0053a860(undefined4 *param_1)

{
  int *piVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf6368;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c67d68;
  piVar1 = (int *)param_1[0x3c];
  local_8 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  FUN_004d98d0(param_1[0x3f]);
  local_8 = 0xffffffff;
  FUN_00468100();
  ExceptionList = local_10;
  return;
}



// --- FUN_0053a8d0 @ 0053a8d0 (68 bytes) ---

void __thiscall FUN_0053a8d0(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  *(uint *)(param_1 + 0xf4) = param_2;
  if (*(uint *)(param_1 + 0xf8) < param_2) {
    *(uint *)(param_1 + 0xf8) = param_2;
    FUN_004d98d0(*(undefined4 *)(param_1 + 0xfc));
    uVar1 = FUN_004d9870(param_2 * 0x34,0x10);
    *(undefined4 *)(param_1 + 0xfc) = uVar1;
  }
  return;
}



// --- FUN_0053a920 @ 0053a920 (60 bytes) ---

undefined4 * __thiscall FUN_0053a920(undefined4 *param_1,undefined4 param_2)

{
  FUN_00469570(param_2);
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  *param_1 = &PTR_FUN_00c67d68;
  return param_1;
}



// --- FUN_0053a960 @ 0053a960 (306 bytes) ---

void __thiscall FUN_0053a960(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_44 [13];
  undefined4 *local_10;
  uint local_c;
  int local_8;
  
  piVar1 = param_2;
  FUN_00464930(param_2);
  if ((DAT_00d72038 == '\0') || ((char)param_2[7] != '\0')) {
    puVar5 = (undefined4 *)(param_1 + 100);
    puVar4 = puVar5;
    puVar6 = local_44;
    for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    local_10 = puVar5;
    local_c = 0;
    if (*(int *)(param_1 + 0xf4) != 0) {
      local_8 = 0;
      do {
        puVar5 = (undefined4 *)(*(int *)(param_1 + 0xfc) + local_8);
        puVar4 = local_10;
        for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar4 = puVar4 + 1;
        }
        (**(code **)(*param_2 + 0x174))(param_1);
        local_8 = local_8 + 0x34;
        local_c = local_c + 1;
      } while (local_c < *(uint *)(param_1 + 0xf4));
    }
    puVar5 = local_44;
    for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *local_10 = *puVar5;
      puVar5 = puVar5 + 1;
      local_10 = local_10 + 1;
    }
  }
  else if (*(int *)(param_1 + 0xf0) != 0) {
    FUN_00542a40(0,*(uint *)(param_1 + 0xf4) | 0x40000000);
    FUN_00542a40(1,0x80000001);
    iVar2 = *(int *)(*(int *)(param_1 + 0xb8) + 0x40);
    iVar3 = 0;
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0x20) < 2) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(*(int *)(iVar2 + 0x28) + 4);
        if (iVar3 != 0) {
          param_2 = *(int **)(iVar3 + 8);
          *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_1 + 0xf0);
        }
      }
    }
    (**(code **)(*piVar1 + 0x174))(param_1);
    if (iVar3 != 0) {
      *(int **)(iVar3 + 8) = param_2;
    }
    FUN_00542a40(0,1);
    FUN_00542a40(1,1);
    return;
  }
  return;
}



// --- FUN_0053aaa0 @ 0053aaa0 (340 bytes) ---

void __fastcall FUN_0053aaa0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined4 *local_8;
  
  piVar1 = *(int **)(DAT_00d6fcd8 + 0xac);
  bVar6 = DAT_00d72158 == 0;
  if (*(uint *)(param_1 + 0x100) < *(uint *)(param_1 + 0xf4)) {
    piVar2 = *(int **)(param_1 + 0xf0);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(param_1 + 0xf0) = 0;
    }
    iVar3 = (**(code **)(*piVar1 + 0x68))
                      (piVar1,*(int *)(param_1 + 0xf4) * 0x30,8,0x2a0300,bVar6,
                       (undefined4 *)(param_1 + 0xf0),0);
    if (iVar3 < 0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xf4);
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0xf0) + 0x2c))
                    (*(int **)(param_1 + 0xf0),0,0,&local_8,0x2000);
  if (-1 < iVar3) {
    uVar5 = 0;
    if (*(int *)(param_1 + 0xf4) != 0) {
      iVar3 = 0;
      do {
        iVar4 = *(int *)(param_1 + 0xfc) + iVar3;
        *local_8 = *(undefined4 *)(*(int *)(param_1 + 0xfc) + iVar3);
        uVar5 = uVar5 + 1;
        iVar3 = iVar3 + 0x34;
        local_8[1] = *(undefined4 *)(iVar4 + 4);
        local_8[2] = *(undefined4 *)(iVar4 + 8);
        local_8[3] = *(undefined4 *)(iVar4 + 0x24);
        local_8[4] = *(undefined4 *)(iVar4 + 0xc);
        local_8[5] = *(undefined4 *)(iVar4 + 0x10);
        local_8[6] = *(undefined4 *)(iVar4 + 0x14);
        local_8[7] = *(undefined4 *)(iVar4 + 0x28);
        local_8[8] = *(undefined4 *)(iVar4 + 0x18);
        local_8[9] = *(undefined4 *)(iVar4 + 0x1c);
        local_8[10] = *(undefined4 *)(iVar4 + 0x20);
        local_8[0xb] = *(undefined4 *)(iVar4 + 0x2c);
        local_8 = local_8 + 0xc;
      } while (uVar5 < *(uint *)(param_1 + 0xf4));
    }
    (**(code **)(**(int **)(param_1 + 0xf0) + 0x30))(*(int **)(param_1 + 0xf0));
  }
  return;
}



// --- FUN_0053ac00 @ 0053ac00 (1280 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0053ac00(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  float local_1c;
  float local_10;
  
  iVar3 = *(int *)(param_1 + 0xb8);
  uVar4 = *(uint *)(param_1 + 0xf4);
  pfVar9 = (float *)(iVar3 + 0x14);
  if (uVar4 == 0) {
    *pfVar9 = DAT_00d6f920;
    *(undefined4 *)(iVar3 + 0x18) = DAT_00d6f924;
    uVar8 = DAT_00d6f928;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = uVar8;
    return;
  }
  iVar12 = *(int *)(param_1 + 0xfc);
  local_1c = *(float *)(iVar12 + 0x2c);
  fVar5 = *(float *)(iVar12 + 0x28);
  fVar6 = *(float *)(iVar12 + 0x24);
  uVar13 = 0;
  local_10 = local_1c;
  fVar2 = fVar5;
  fVar1 = fVar6;
  if (3 < (int)uVar4) {
    iVar11 = (uVar4 - 4 >> 2) + 1;
    pfVar10 = (float *)(iVar12 + 0x2c);
    uVar13 = iVar11 * 4;
    do {
      if (pfVar10[-2] < fVar6 != (NAN(pfVar10[-2]) || NAN(fVar6))) {
        fVar6 = pfVar10[-2];
      }
      if (pfVar10[-1] < fVar5 != (NAN(pfVar10[-1]) || NAN(fVar5))) {
        fVar5 = pfVar10[-1];
      }
      if (*pfVar10 < local_1c != (NAN(*pfVar10) || NAN(local_1c))) {
        local_1c = *pfVar10;
      }
      if (fVar1 < pfVar10[-2] != (NAN(fVar1) || NAN(pfVar10[-2]))) {
        fVar1 = pfVar10[-2];
      }
      if (fVar2 < pfVar10[-1]) {
        fVar2 = pfVar10[-1];
      }
      if (local_10 < *pfVar10) {
        local_10 = *pfVar10;
      }
      if (pfVar10[0xb] < fVar6 != (NAN(pfVar10[0xb]) || NAN(fVar6))) {
        fVar6 = pfVar10[0xb];
      }
      if (pfVar10[0xc] < fVar5 != (NAN(pfVar10[0xc]) || NAN(fVar5))) {
        fVar5 = pfVar10[0xc];
      }
      if (pfVar10[0xd] < local_1c != (NAN(pfVar10[0xd]) || NAN(local_1c))) {
        local_1c = pfVar10[0xd];
      }
      if (fVar1 < pfVar10[0xb] != (NAN(fVar1) || NAN(pfVar10[0xb]))) {
        fVar1 = pfVar10[0xb];
      }
      if (fVar2 < pfVar10[0xc]) {
        fVar2 = pfVar10[0xc];
      }
      if (local_10 < pfVar10[0xd]) {
        local_10 = pfVar10[0xd];
      }
      if (pfVar10[0x18] < fVar6 != (NAN(pfVar10[0x18]) || NAN(fVar6))) {
        fVar6 = pfVar10[0x18];
      }
      if (pfVar10[0x19] < fVar5 != (NAN(pfVar10[0x19]) || NAN(fVar5))) {
        fVar5 = pfVar10[0x19];
      }
      if (pfVar10[0x1a] < local_1c != (NAN(pfVar10[0x1a]) || NAN(local_1c))) {
        local_1c = pfVar10[0x1a];
      }
      if (fVar1 < pfVar10[0x18] != (NAN(fVar1) || NAN(pfVar10[0x18]))) {
        fVar1 = pfVar10[0x18];
      }
      if (fVar2 < pfVar10[0x19]) {
        fVar2 = pfVar10[0x19];
      }
      if (local_10 < pfVar10[0x1a]) {
        local_10 = pfVar10[0x1a];
      }
      if (pfVar10[0x25] < fVar6 != (NAN(pfVar10[0x25]) || NAN(fVar6))) {
        fVar6 = pfVar10[0x25];
      }
      if (pfVar10[0x26] < fVar5 != (NAN(pfVar10[0x26]) || NAN(fVar5))) {
        fVar5 = pfVar10[0x26];
      }
      if (pfVar10[0x27] < local_1c != (NAN(pfVar10[0x27]) || NAN(local_1c))) {
        local_1c = pfVar10[0x27];
      }
      if (fVar1 < pfVar10[0x25] != (NAN(fVar1) || NAN(pfVar10[0x25]))) {
        fVar1 = pfVar10[0x25];
      }
      if (fVar2 < pfVar10[0x26]) {
        fVar2 = pfVar10[0x26];
      }
      if (local_10 < pfVar10[0x27]) {
        local_10 = pfVar10[0x27];
      }
      pfVar10 = pfVar10 + 0x34;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  if (uVar13 < uVar4) {
    pfVar10 = (float *)(uVar13 * 0x34 + 0x2c + *(int *)(param_1 + 0xfc));
    iVar11 = uVar4 - uVar13;
    do {
      if (pfVar10[-2] < fVar6 != (NAN(pfVar10[-2]) || NAN(fVar6))) {
        fVar6 = pfVar10[-2];
      }
      if (pfVar10[-1] < fVar5 != (NAN(pfVar10[-1]) || NAN(fVar5))) {
        fVar5 = pfVar10[-1];
      }
      if (*pfVar10 < local_1c) {
        local_1c = *pfVar10;
      }
      if (fVar1 < pfVar10[-2]) {
        fVar1 = pfVar10[-2];
      }
      if (fVar2 < pfVar10[-1]) {
        fVar2 = pfVar10[-1];
      }
      if (local_10 < *pfVar10) {
        local_10 = *pfVar10;
      }
      pfVar10 = pfVar10 + 0xd;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  uVar13 = 0;
  fVar1 = (fVar1 + fVar6) * _DAT_00c468a4;
  fVar2 = (fVar2 + fVar5) * _DAT_00c468a4;
  fVar6 = (local_1c + local_10) * _DAT_00c468a4;
  fVar5 = 0.0;
  if (3 < (int)uVar4) {
    iVar11 = (uVar4 - 4 >> 2) + 1;
    pfVar10 = (float *)(iVar12 + 0x2c);
    uVar13 = iVar11 * 4;
    do {
      fVar7 = (*pfVar10 - fVar6) * (*pfVar10 - fVar6) +
              (pfVar10[-1] - fVar2) * (pfVar10[-1] - fVar2) +
              (pfVar10[-2] - fVar1) * (pfVar10[-2] - fVar1);
      if (fVar5 < fVar7) {
        fVar5 = fVar7;
      }
      fVar7 = (pfVar10[0xd] - fVar6) * (pfVar10[0xd] - fVar6) +
              (pfVar10[0xc] - fVar2) * (pfVar10[0xc] - fVar2) +
              (pfVar10[0xb] - fVar1) * (pfVar10[0xb] - fVar1);
      if (fVar5 < fVar7) {
        fVar5 = fVar7;
      }
      fVar7 = (pfVar10[0x1a] - fVar6) * (pfVar10[0x1a] - fVar6) +
              (pfVar10[0x19] - fVar2) * (pfVar10[0x19] - fVar2) +
              (pfVar10[0x18] - fVar1) * (pfVar10[0x18] - fVar1);
      if (fVar5 < fVar7) {
        fVar5 = fVar7;
      }
      fVar7 = (pfVar10[0x27] - fVar6) * (pfVar10[0x27] - fVar6) +
              (pfVar10[0x26] - fVar2) * (pfVar10[0x26] - fVar2) +
              (pfVar10[0x25] - fVar1) * (pfVar10[0x25] - fVar1);
      if (fVar5 < fVar7) {
        fVar5 = fVar7;
      }
      pfVar10 = pfVar10 + 0x34;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  if (uVar13 < uVar4) {
    iVar12 = uVar4 - uVar13;
    pfVar10 = (float *)(uVar13 * 0x34 + 0x2c + *(int *)(param_1 + 0xfc));
    do {
      fVar7 = (*pfVar10 - fVar6) * (*pfVar10 - fVar6) +
              (pfVar10[-1] - fVar2) * (pfVar10[-1] - fVar2) +
              (pfVar10[-2] - fVar1) * (pfVar10[-2] - fVar1);
      if (fVar5 < fVar7) {
        fVar5 = fVar7;
      }
      pfVar10 = pfVar10 + 0xd;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
  }
  *pfVar9 = fVar1;
  *(float *)(iVar3 + 0x18) = fVar2;
  *(float *)(iVar3 + 0x1c) = fVar6;
  *(float *)(iVar3 + 0x20) = SQRT(fVar5);
  FUN_004660c0(pfVar9,param_1 + 100);
  fVar1 = ABS(local_10 - fVar6);
  fVar6 = ABS(fVar6 - local_1c);
  if (fVar6 < fVar1 == (NAN(fVar6) || NAN(fVar1))) {
    fVar1 = fVar6;
  }
  fVar1 = fVar1 / SQRT(fVar5);
  if (_DAT_00c468a4 <= fVar1) {
    *(float *)(param_1 + 0xdc) = fVar1;
    return;
  }
  *(float *)(param_1 + 0xdc) = _DAT_00c468a4;
  return;
}



// --- FUN_0053b110 @ 0053b110 (27 bytes) ---

undefined4 __thiscall FUN_0053b110(int param_1,uint param_2)

{
  if (param_2 < *(uint *)(param_1 + 0x20)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x28) + param_2 * 4);
  }
  return 0;
}



// --- FUN_0053b130 @ 0053b130 (38 bytes) ---

undefined4 __thiscall FUN_0053b130(undefined4 param_1,byte param_2)

{
  FUN_0053a860();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x104);
  }
  return param_1;
}



// --- FUN_0053b160 @ 0053b160 (45 bytes) ---

void __thiscall FUN_0053b160(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = FUN_00554900();
    *(undefined4 *)(param_1 + 0x34) = uVar1;
  }
  FUN_00554780(param_2,param_3,param_4);
  return;
}



// --- FUN_0053b190 @ 0053b190 (549 bytes) ---

undefined1 __fastcall FUN_0053b190(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf63ad;
  local_10 = ExceptionList;
  if (*(char *)(param_1 + 0x10) == '\0') {
    ExceptionList = &local_10;
    cVar1 = thunk_FUN_00550af0();
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    FUN_00554af0();
    if ((*(uint *)(*(int *)(param_1 + 0x18) + 0x140) & 0x200000) != 0) {
      *(undefined4 *)(param_1 + 0xd0) = 0x16;
    }
    FUN_0045c950(param_1);
    uVar2 = FUN_0046e0d0(param_1,1);
    FUN_0046dde0(param_1);
    FUN_0045c950(uVar2);
    FUN_0046d000(uVar2);
    iVar3 = FUN_004d95b0(0x70);
    local_8 = 0;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00470430(1,1,&DAT_00d390f8,1,1);
    }
    local_8 = 0xffffffff;
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)FUN_0046fec0(0,0,0,0);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0x7e820000;
      }
      uVar2 = FUN_0046aa30(iVar3,&DAT_00d384b8,1);
      FUN_0045c950(uVar2);
      (**(code **)(**(int **)(param_1 + 0xdc) + 0x54))();
    }
    iVar3 = FUN_004d95b0(0x70);
    local_8 = 1;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00470430(1,1,&DAT_00d390f8,1,1);
    }
    local_8 = 0xffffffff;
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)FUN_0046fec0(0,0,0,0);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0x7e008200;
      }
      uVar2 = FUN_0046aa30(iVar3,&DAT_00d384b8,1);
      FUN_0045c950(uVar2);
      (**(code **)(**(int **)(param_1 + 0xe0) + 0x54))();
    }
    iVar3 = FUN_004d95b0(0x70);
    local_8 = 2;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00470430(1,1,&DAT_00d390f8,1,1);
    }
    local_8 = 0xffffffff;
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)FUN_0046fec0(0,0,0,0);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0x7e000082;
      }
      uVar2 = FUN_0046aa30(iVar3,&DAT_00d384b8,1);
      FUN_0045c950(uVar2);
      (**(code **)(**(int **)(param_1 + 0xe4) + 0x54))();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0053b3c0 @ 0053b3c0 (927 bytes) ---

void __thiscall
FUN_0053b3c0(int param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,int *param_6
            )

{
  int iVar1;
  undefined3 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int local_48 [4];
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int local_28;
  int *local_24;
  int *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bf63ef;
  local_10 = ExceptionList;
  local_1c = 2;
  local_18 = 1;
  if ((*(byte *)((int)param_6 + 0x1c) & 1) != 0) {
    local_1c = *(undefined4 *)
                (*(int *)(param_1 + 0x1c) + 0x20 + (*(uint *)((int)param_6 + 0x1c) >> 1 & 0xf) * 4);
    local_18 = *(undefined4 *)
                (*(int *)(param_1 + 0x1c) + 0x20 + (*(uint *)((int)param_6 + 0x1c) >> 5 & 0xf) * 4);
  }
  local_14 = 0;
  ExceptionList = &local_10;
  if ((*(uint *)(param_4 + 0x1c) >> 9 & 7) != 0) {
    do {
      local_20 = (int *)0x0;
      param_6 = (int *)0x0;
      local_24 = (int *)0x0;
      local_8._1_3_ = 0;
      uVar2 = local_8._1_3_;
      local_8._0_1_ = 2;
      local_8._1_3_ = 0;
      piVar6 = (int *)0x0;
      piVar7 = (int *)0x0;
      if (local_14 == 0) {
        if (param_3 != (int *)0x0) {
          param_6 = param_3;
          LOCK();
          param_3[1] = param_3[1] + 1;
          UNLOCK();
        }
        FUN_00551d30();
        piVar3 = (int *)FUN_00553670(&local_2c);
        piVar3 = (int *)*piVar3;
        if (piVar3 != (int *)0x0) {
          LOCK();
          piVar3[1] = piVar3[1] + 1;
          UNLOCK();
          piVar6 = piVar3;
          local_20 = piVar3;
        }
        local_8 = CONCAT31(local_8._1_3_,2);
        if (local_2c != (int *)0x0) {
          LOCK();
          iVar1 = local_2c[1] + -1;
          local_2c[1] = iVar1;
          UNLOCK();
          if (iVar1 == 0) {
            (**(code **)(*local_2c + 4))();
          }
        }
        FUN_00552100(*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x18),piVar6);
        FUN_00552100(*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x18),param_6);
        piVar3 = (int *)FUN_00553670(&local_30);
        piVar3 = (int *)*piVar3;
        piVar4 = local_30;
        if (piVar3 != (int *)0x0) {
          LOCK();
          piVar3[1] = piVar3[1] + 1;
          UNLOCK();
          piVar7 = piVar3;
          local_24 = piVar3;
        }
      }
      else {
        local_8._1_3_ = uVar2;
        FUN_0054db30(local_1c,local_18,0,0);
        piVar3 = (int *)FUN_00553670(&local_34);
        piVar3 = (int *)*piVar3;
        if (piVar3 != (int *)0x0) {
          LOCK();
          piVar3[1] = piVar3[1] + 1;
          UNLOCK();
          piVar6 = piVar3;
          local_20 = piVar3;
        }
        local_8 = CONCAT31(local_8._1_3_,2);
        if (local_34 != (int *)0x0) {
          LOCK();
          iVar1 = local_34[1] + -1;
          local_34[1] = iVar1;
          UNLOCK();
          if (iVar1 == 0) {
            (**(code **)(*local_34 + 4))();
          }
        }
        FUN_00552100(*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x18),piVar6);
        piVar3 = (int *)FUN_0054d170(param_2,param_5);
        if (piVar3 != (int *)0x0) {
          LOCK();
          piVar3[1] = piVar3[1] + 1;
          UNLOCK();
          param_6 = piVar3;
        }
        piVar3 = (int *)FUN_00553670(&local_38);
        piVar3 = (int *)*piVar3;
        piVar4 = local_38;
        if (piVar3 != (int *)0x0) {
          LOCK();
          piVar3[1] = piVar3[1] + 1;
          UNLOCK();
          piVar7 = piVar3;
          local_24 = piVar3;
        }
      }
      local_8 = CONCAT31(local_8._1_3_,2);
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar1 = piVar4[1] + -1;
        piVar4[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      FUN_00552100(*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x18),piVar7);
      local_48[3] = *(undefined4 *)(param_4 + 100 + (char)local_14 * 4);
      local_28 = *(int *)(param_1 + 0x3c);
      if (*(int *)(local_28 + 0x34) == 0) {
        uVar5 = FUN_00554900();
        *(undefined4 *)(local_28 + 0x34) = uVar5;
      }
      FUN_00554780(0x3c,local_48[3],0);
      local_48[0] = *(int *)(param_1 + 0xdc);
      local_48[1] = *(undefined4 *)(param_1 + 0xe0);
      local_48[2] = *(undefined4 *)(param_1 + 0xe4);
      piVar6[3] = local_48[local_14];
      FUN_005539a0(1,0x12,0);
      FUN_005539a0(2,2,0);
      FUN_005539a0(3,0,0);
      FUN_005539a0(1,0x18,0);
      FUN_005539a0(2,2,0);
      FUN_005539a0(3,1,0);
      FUN_005539a0(1,5,0);
      FUN_005539a0(2,3,0);
      FUN_005539a0(3,1,0);
      FUN_005539a0(4,4,0);
      FUN_005539a0(5,0,0);
      FUN_005539a0(6,1,0);
      FUN_0054d970(0);
      local_8._0_1_ = 1;
      LOCK();
      iVar1 = piVar7[1] + -1;
      piVar7[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar7 + 4))();
      }
      local_8 = (uint)local_8._1_3_ << 8;
      LOCK();
      iVar1 = param_6[1] + -1;
      param_6[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*param_6 + 4))();
      }
      local_8 = 0xffffffff;
      LOCK();
      iVar1 = piVar6[1] + -1;
      piVar6[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
      local_14 = local_14 + 1;
    } while (local_14 < (int)(*(uint *)(param_4 + 0x1c) >> 9 & 7));
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0053b760 @ 0053b760 (239 bytes) ---

void __thiscall
FUN_0053b760(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0054d170(0,0);
  iVar2 = FUN_0054d170(0,0);
  iVar1 = *(int *)(param_1 + 0x3c);
  if (*(int *)(iVar1 + 0x34) == 0) {
    uVar3 = FUN_00554900();
    *(undefined4 *)(iVar1 + 0x34) = uVar3;
  }
  FUN_00554780(0x3c,0x9bdb89,0);
  FUN_005539a0(1,0xb,0);
  FUN_005539a0(2,0,0);
  FUN_005539a0(3,2,0);
  FUN_005539a0(1,0x18,0);
  FUN_005539a0(2,3,0);
  FUN_005539a0(3,1,0);
  if (iVar2 != 0) {
    if (param_6 == 0) {
      FUN_005539a0(1,3,0);
      uVar3 = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_3 + 8);
      FUN_005539a0(1,5,0);
      uVar3 = 2;
    }
    FUN_005539a0(2,uVar3,0);
    FUN_005539a0(4,2,0);
  }
  return;
}



// --- FUN_0053b850 @ 0053b850 (4134 bytes) ---

undefined4 __thiscall
FUN_0053b850(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  byte bVar7;
  char cVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined *puVar16;
  undefined4 uVar17;
  ushort uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  byte bVar22;
  bool bVar23;
  int iVar24;
  bool bVar25;
  undefined4 uVar26;
  int local_80;
  int local_7c;
  uint local_6c;
  int local_64;
  int local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  int local_48;
  uint local_44;
  int local_3c;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_18;
  int local_10;
  uint local_c;
  
  if (param_2 == 0) {
    if (((param_4 == 0) || (cVar6 = FUN_00554b70(), cVar6 == '\0')) || (param_5 == 0)) {
      return 0xffffffff;
    }
  }
  else if (param_4 == 0) {
    return 0xffffffff;
  }
  FUN_0054dca0(param_6);
  iVar24 = *(int *)(param_5 + 0x28);
  local_60 = 0;
  local_64 = 0;
  local_7c = 0;
  local_10 = 0;
  local_54 = 0;
  local_80 = 0;
  if (param_4 == 0) {
    param_4 = *(int *)(*(int *)(param_2 + 0xb8) + 0x40);
  }
  if ((param_2 == 0) || ((*(ushort *)(*(int *)(param_2 + 0xb8) + 0x38) & 0xf000) == 0x4000)) {
    uVar19 = (uint)*(byte *)(param_4 + 7);
  }
  else {
    uVar19 = *(byte *)(*(int *)(param_2 + 0xb8) + 0x36) & 0x3f;
  }
  uVar18 = (ushort)uVar19;
  if (DAT_00d3b404 < uVar19) {
    uVar18 = (ushort)DAT_00d3b404;
  }
  *(undefined4 *)(param_1 + 0xb4) = 0;
  if (uVar18 == 0) {
LAB_0053b968:
    local_2c = 0;
  }
  else {
    piVar9 = *(int **)(iVar24 + 0x24);
    local_10 = *piVar9;
    local_60 = piVar9[5];
    local_80 = piVar9[1];
    local_54 = piVar9[2];
    local_64 = piVar9[4];
    local_7c = piVar9[3];
    *(uint *)(param_1 + 0xb4) = uVar18 - 1;
    if ((local_10 == 0) || (*(int *)(local_10 + 8) == 0)) goto LAB_0053b968;
    local_2c = 1;
  }
  if ((local_54 == 0) || (local_48 = 1, *(int *)(local_54 + 8) == 0)) {
    local_48 = 0;
  }
  if ((local_80 == 0) || (local_3c = 1, *(int *)(local_80 + 8) == 0)) {
    local_3c = 0;
  }
  if ((local_60 == 0) || (*(int *)(local_60 + 8) == 0)) {
    local_24 = 0;
  }
  else {
    local_24 = 1;
  }
  local_c = *(ushort *)(iVar24 + 0x1c) >> 4 & 0xff;
  if ((local_64 == 0) || (bVar3 = true, *(int *)(local_64 + 8) == 0)) {
    bVar3 = false;
  }
  if ((local_7c == 0) || (local_28 = 1, *(int *)(local_7c + 8) == 0)) {
    local_28 = 0;
  }
  iVar20 = *(ushort *)(iVar24 + 0x2a) - 9;
  if (iVar20 != 0) {
    piVar9 = (int *)(*(int *)(iVar24 + 0x24) + 0x24);
    do {
      if ((*piVar9 != 0) && (*(int *)(*piVar9 + 8) == 0)) {
        local_c = local_c - 1;
      }
      piVar9 = piVar9 + 1;
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
  }
  iVar10 = FUN_0054d030();
  uVar19 = FUN_0054d020();
  iVar11 = FUN_0054d050();
  iVar12 = FUN_0054d040();
  iVar13 = FUN_0054d060();
  iVar20 = FUN_0054d070();
  if (((iVar13 != 0) && (local_24 != 0)) &&
     (iVar14 = FUN_0054cfe0(0), *(int *)(iVar14 + 0x154) != 2)) {
    local_24 = 0;
  }
  iVar14 = *(int *)(param_5 + 8);
  bVar22 = *(byte *)(iVar24 + 0x1c) >> 1;
  bVar7 = bVar22 & 7;
  bVar25 = (bVar22 & 7) != 0;
  bVar22 = *(byte *)(iVar14 + 0x1c) & 1;
  param_6._3_1_ = *(byte *)(iVar14 + 0x1c) & 1;
  if (bVar22 != 0) {
    uVar15 = *(uint *)(iVar14 + 0x1c) >> 1 & 0xf;
    uVar21 = *(uint *)(iVar14 + 0x1c) >> 5 & 0xf;
    if (((((uVar15 != 6) && (uVar15 != 7)) && ((uVar15 != 8 && ((uVar15 != 9 && (uVar15 != 10))))))
        && (uVar21 != 6)) && ((((uVar21 != 7 && (uVar21 != 8)) && (uVar21 != 9)) && (uVar21 != 10)))
       ) {
      bVar22 = 0;
      param_6._3_1_ = 0;
    }
  }
  uVar15 = *(uint *)(iVar14 + 0x1c) >> 9;
  cVar6 = '\0';
  if (((bVar22 != 0) || (bVar4 = false, (uVar15 & 1) != 0)) &&
     ((bVar4 = bVar25, local_10 == 0 || (cVar6 = '\x01', bVar7 == 1)))) {
    cVar6 = '\0';
  }
  local_18 = iVar10 + uVar19 * 2 + local_3c;
  piVar9 = *(int **)(param_5 + 0x18);
  local_20 = local_48 + local_2c;
  local_6c = uVar19;
  local_58 = iVar10;
  bVar5 = bVar25;
  if (piVar9 == (int *)0x0) {
    local_44 = 0;
  }
  else {
    puVar16 = (undefined *)(**(code **)(*piVar9 + 8))();
    local_44 = ~-(uint)(puVar16 != &DAT_00d72044) & (uint)piVar9;
  }
  while ((bVar5 || (local_18 + local_20 != 0))) {
    uVar21 = local_20;
    if ((bVar5) && (((local_6c != 0 || (1 < local_18)) || (local_20 == 0)))) {
      uVar21 = local_20 + 1;
    }
    if (*(int *)(param_1 + 0x38) == 0) {
      if (uVar19 < 2) {
        uVar21 = uVar21 + local_18;
        goto LAB_0053bbc1;
      }
LAB_0053bba9:
      bVar23 = false;
      bVar2 = false;
      if (cVar6 == '\0') goto LAB_0053bbce;
      local_5c = 1;
LAB_0053bbd6:
      local_50 = 1;
      if (bVar4 == false) goto LAB_0053bbe0;
    }
    else {
      if (local_18 != 0) goto LAB_0053bba9;
LAB_0053bbc1:
      if (DAT_00d3b408 < uVar21) goto LAB_0053bba9;
      bVar23 = true;
      bVar2 = true;
LAB_0053bbce:
      local_5c = 0;
      if (!bVar23) goto LAB_0053bbd6;
LAB_0053bbe0:
      local_50 = 0;
    }
    if (local_18 == 0) {
      uVar26 = 3;
      uVar17 = 1;
    }
    else {
      uVar26 = 2;
      if (param_6._3_1_ == 0) {
        uVar17 = 2;
      }
      else {
        uVar17 = *(undefined4 *)
                  (*(int *)(param_1 + 0x1c) + 0x20 + (*(uint *)(iVar14 + 0x1c) >> 1 & 0xf) * 4);
      }
    }
    FUN_0054db30(uVar17,uVar26,local_5c,local_50);
    bVar23 = false;
    if (((local_6c != 0) && (*(int *)(param_1 + 0xb8) != 0)) && (*(int *)(param_1 + 0xbc) != 0)) {
      uVar17 = FUN_0054cf90(uVar19 - local_6c);
      FUN_0054d580(uVar17);
      local_6c = local_6c - 1;
      if ((*(int *)(param_1 + 0xb8) != 0) && (*(int *)(param_1 + 0xbc) != 0)) {
        FUN_0054d6e0(uVar17);
        FUN_005539a0(1,4,0);
        FUN_005539a0(4,3,0);
      }
      local_18 = local_18 - 2;
      bVar23 = true;
    }
    while (((local_3c != 0 && (*(int *)(param_1 + 0xb8) != 0)) && (*(int *)(param_1 + 0xbc) != 0)))
    {
      uVar21 = (uint)*(byte *)(local_80 + 4);
      if (*(uint *)(param_1 + 0xb4) < uVar21) {
        uVar21 = (uint)*(ushort *)(param_1 + 0xb4);
      }
      FUN_0054d170(local_80,uVar21);
      if (bVar23) {
        FUN_005539a0(1,7,0);
      }
      else {
        if ((bVar5) && (uVar19 + iVar10 + local_3c < 2)) {
          FUN_005539a0(1,4,0);
          FUN_005539a0(3,0,0);
          FUN_005539a0(4,3,0);
          FUN_005539a0(6,0,0);
          bVar5 = false;
        }
        bVar23 = true;
      }
      local_18 = local_18 - 1;
      local_3c = local_3c + -1;
    }
    while (((local_58 != 0 && (*(int *)(param_1 + 0xb8) != 0)) && (*(int *)(param_1 + 0xbc) != 0)))
    {
      uVar17 = FUN_0054cfa0(iVar10 - local_58);
      FUN_0054d580(uVar17);
      if (bVar23) {
        FUN_005539a0(1,7,0);
      }
      else {
        if ((bVar5) && (uVar19 + iVar10 + local_3c < 2)) {
          FUN_005539a0(1,4,0);
          FUN_005539a0(3,0,0);
          FUN_005539a0(4,3,0);
          FUN_005539a0(6,0,0);
          bVar5 = false;
        }
        bVar23 = true;
      }
      local_18 = local_18 - 1;
      local_58 = local_58 + -1;
    }
    if (bVar2) {
      if (local_2c != 0) {
        uVar21 = (uint)*(byte *)(local_10 + 4);
        if (*(uint *)(param_1 + 0xb4) < uVar21) {
          uVar21 = (uint)*(ushort *)(param_1 + 0xb4);
        }
        uVar17 = FUN_0054d170(local_10,uVar21);
        if (bVar23) {
          if ((bVar4 == false) || (bVar5)) {
            uVar17 = 4;
LAB_0053bf82:
            FUN_005539a0(1,uVar17,0);
            uVar17 = 2;
          }
          else {
            FUN_005539a0(1,4,0);
            uVar17 = 4;
          }
          FUN_005539a0(4,uVar17,0);
        }
        else {
          if (!bVar5) {
            uVar17 = 2;
            goto LAB_0053bf82;
          }
          if (local_44 == 0) {
LAB_0053bf40:
            FUN_005539a0(1,4,0);
            FUN_005539a0(3,0,0);
            FUN_005539a0(4,4,0);
            FUN_005539a0(6,0,0);
          }
          else {
            FUN_005525c0((short)*(char *)(local_44 + 0x74));
            if ((*(uint *)(local_44 + 0x1c) >> 9 & 7) != 0) {
              cVar8 = FUN_00551860(2,1);
              if (cVar8 == '\0') goto LAB_0053bf40;
              FUN_0053b3c0(local_10,uVar17,local_44,uVar21,iVar14);
              bVar5 = false;
              goto LAB_0053bf9a;
            }
            if (((*(uint *)(local_44 + 0x1c) >> 2 & 1) == 0) ||
               (cVar8 = FUN_00551860(2,local_48), cVar8 == '\0')) goto LAB_0053bf40;
            FUN_0053b760(local_10,local_54,uVar17,local_44,local_48);
            if (local_48 != 0) {
              local_20 = local_20 - 1;
              local_48 = 0;
              bVar5 = false;
              goto LAB_0053bf9a;
            }
          }
          bVar5 = false;
        }
LAB_0053bf9a:
        local_20 = local_20 - 1;
        bVar23 = true;
      }
      if (local_48 != 0) {
        uVar21 = (uint)*(byte *)(local_54 + 4);
        if (*(uint *)(param_1 + 0xb4) < uVar21) {
          uVar21 = (uint)*(ushort *)(param_1 + 0xb4);
        }
        FUN_0054d170(local_54,uVar21);
        if (!bVar23) {
          FUN_005539a0(3,0,0);
          FUN_005539a0(6,0,0);
          FUN_005539a0(4,5,0);
          bVar23 = true;
          bVar5 = false;
        }
        FUN_005539a0(1,5,0);
        local_20 = local_20 - 1;
      }
      if (bVar5) {
        FUN_0054d170(0,0);
        if ((bVar23) && (bVar7 == 2)) {
          FUN_005539a0(1,4,0);
          FUN_005539a0(4,4,0);
          bVar5 = false;
        }
        else {
          FUN_005539a0(1,2,0);
          FUN_005539a0(4,2,0);
          bVar5 = false;
        }
      }
    }
    else {
      FUN_0054d970(local_10);
    }
  }
  if (local_c == 0) goto LAB_0053c421;
  param_2 = 0;
  iVar10 = local_10;
  if (*(char *)(param_1 + 0xcc) == '\0') {
LAB_0053c16a:
    if ((((*(char *)(param_1 + 0xd4) != '\0') && (*(int *)(param_1 + 0x38) == 0)) &&
        (param_6._3_1_ != 0)) &&
       ((((uVar15 & 1) != 0 && (bVar25)) && (*(char *)(iVar14 + 0x20) == '\0')))) {
      if (local_c == 1) {
        iVar10 = 0x24;
        while ((*(int *)(param_1 + 0xb8) != 0 && (*(int *)(param_1 + 0xbc) != 0))) {
          iVar1 = *(int *)(iVar10 + *(int *)(iVar24 + 0x24));
          param_2 = param_2 + 1;
          iVar10 = iVar10 + 4;
          if ((iVar1 == 0) || (*(int *)(iVar1 + 8) == 0)) break;
          uVar19 = (uint)*(byte *)(iVar1 + 4);
          if (*(uint *)(param_1 + 0xb4) < uVar19) {
            uVar19 = (uint)*(ushort *)(param_1 + 0xb4);
          }
          FUN_0054d170(iVar1,uVar19);
          FUN_005539a0(1,4,0);
          FUN_005539a0(2,2,0);
          FUN_005539a0(3,0,0);
          if (local_44 != 0) {
            FUN_005525c0((short)*(char *)(local_44 + 0x74));
          }
          local_c = local_c - 1;
          if (local_c != 1) break;
        }
      }
      if (local_c == 0) goto LAB_0053c421;
      iVar10 = 0;
    }
  }
  else if (*(char *)(param_1 + 0xd4) != '\0') {
    if ((((*(int *)(param_1 + 0x38) == 0) && (param_6._3_1_ == 0)) && ((uVar15 & 1) == 0)) &&
       (!bVar25)) {
      iVar10 = 0x24;
      do {
        if ((*(int *)(param_1 + 0xb8) == 0) || (*(int *)(param_1 + 0xbc) == 0)) {
          if (local_c != 0) {
            iVar10 = 0;
            goto LAB_0053c27a;
          }
          break;
        }
        iVar1 = *(int *)(iVar10 + *(int *)(iVar24 + 0x24));
        param_2 = param_2 + 1;
        iVar10 = iVar10 + 4;
        if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
          uVar19 = (uint)*(byte *)(iVar1 + 4);
          if (*(uint *)(param_1 + 0xb4) < uVar19) {
            uVar19 = (uint)*(ushort *)(param_1 + 0xb4);
          }
          FUN_0054d170(iVar1,uVar19);
          FUN_005539a0(1,0xd,0);
          local_c = local_c - 1;
        }
      } while (local_c != 0);
      goto LAB_0053c421;
    }
    goto LAB_0053c16a;
  }
LAB_0053c27a:
  FUN_0054d970(iVar10);
  do {
    iVar10 = *(int *)(*(int *)(iVar24 + 0x24) + 0x24 + param_2 * 4);
    param_2 = param_2 + 1;
    if ((iVar10 != 0) && (*(int *)(iVar10 + 8) != 0)) {
      uVar19 = (uint)*(byte *)(iVar10 + 4);
      if (*(uint *)(param_1 + 0xb4) < uVar19) {
        uVar19 = (uint)*(ushort *)(param_1 + 0xb4);
      }
      FUN_0054db30(5,6,0,0);
      FUN_0054d170(iVar10,uVar19);
      if ((*(char *)(param_1 + 0xcc) == '\0') || (*(char *)(param_1 + 0xd4) == '\0')) {
        if (bVar25) goto LAB_0053c3ca;
        uVar26 = 2;
        uVar17 = 4;
LAB_0053c402:
        FUN_005539a0(uVar17,uVar26,0);
        local_c = local_c - 1;
      }
      else {
        if (bVar25) {
LAB_0053c3ca:
          FUN_005539a0(1,4,0);
          FUN_005539a0(4,4,0);
          FUN_005539a0(3,0,0);
          uVar26 = 0;
          uVar17 = 6;
          goto LAB_0053c402;
        }
        FUN_005539a0(1,4,0);
        FUN_005539a0(3,0x22,0);
        FUN_005539a0(4,2,0);
        uVar19 = local_c - 1;
        if (uVar19 == 0) break;
        iVar10 = param_2 * 4 + 0x24;
        local_c = uVar19;
        while ((*(int *)(param_1 + 0xb8) != 0 && (*(int *)(param_1 + 0xbc) != 0))) {
          iVar1 = *(int *)(iVar10 + *(int *)(iVar24 + 0x24));
          param_2 = param_2 + 1;
          iVar10 = iVar10 + 4;
          if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
            uVar15 = (uint)*(byte *)(iVar1 + 4);
            if (*(uint *)(param_1 + 0xb4) < uVar15) {
              uVar15 = (uint)*(ushort *)(param_1 + 0xb4);
            }
            FUN_0054d170(iVar1,uVar15);
            FUN_005539a0(1,0xd,0);
            FUN_005539a0(4,7,0);
            uVar19 = uVar19 - 1;
            local_c = uVar19;
          }
          if (uVar19 == 0) goto LAB_0053c421;
        }
        if (uVar19 == 0) break;
      }
      FUN_0054d970(0);
    }
  } while (local_c != 0);
LAB_0053c421:
  if ((iVar11 != 0) || (iVar12 != 0)) {
    if ((iVar12 != 0) || (cVar8 = FUN_0054cd80(1,3), cVar8 == '\0')) {
      FUN_0054d970(local_10);
    }
    param_2 = iVar12 + iVar11;
    param_4 = iVar11;
    local_2c = iVar12;
    if (param_2 != 0) {
      while( true ) {
        bVar25 = true;
        if (*(int *)(param_1 + 0x3c) == 0) {
          FUN_0054db30(1,3,cVar6,bVar4);
          bVar25 = false;
          if (local_2c != 0) {
            uVar17 = FUN_0054cfb0(iVar12 - local_2c);
            FUN_0054d580(uVar17);
            param_2 = param_2 + -1;
            local_2c = local_2c + -1;
            if ((*(int *)(param_1 + 0xb8) != 0) && (*(int *)(param_1 + 0xbc) != 0)) {
              FUN_0054d6e0(uVar17);
              FUN_005539a0(1,7,0);
            }
            bVar25 = true;
          }
        }
        while (((param_4 != 0 && (*(int *)(param_1 + 0xb8) != 0)) && (*(int *)(param_1 + 0xbc) != 0)
               )) {
          uVar17 = FUN_0054cfc0(iVar11 - param_4);
          FUN_0054d580(uVar17);
          if (bVar25) {
            FUN_005539a0(1,4,0);
          }
          else {
            bVar25 = true;
          }
          param_2 = param_2 + -1;
          param_4 = param_4 + -1;
        }
        if (param_2 == 0) break;
        FUN_0054d970(local_10);
      }
    }
  }
  if (iVar13 != 0) {
    if (*(int *)(param_1 + 0xd0) == 1) {
      local_24 = 0;
    }
    uVar19 = (uint)(iVar13 != 0) + local_28 + local_24;
    for (uVar15 = (cVar6 != '\0') + uVar19; (DAT_00d3b404 < uVar15 && (DAT_00d3b408 < uVar15));
        uVar15 = uVar15 - 1) {
      if (local_28 == 0) {
        if (local_24 != 0) {
          local_24 = local_24 + -1;
        }
      }
      else {
        local_28 = local_28 + -1;
      }
      uVar19 = uVar19 - 1;
    }
    if (((local_28 != 0) || (cVar8 = FUN_0054cd80(2,2), cVar8 == '\0')) ||
       ((*(uint *)(param_1 + 0xb8) < uVar19 || (*(uint *)(param_1 + 0xbc) < uVar19)))) {
      FUN_0054d970(local_10);
    }
    bVar25 = true;
    if (*(int *)(param_1 + 0x3c) == 0) {
      uVar17 = 2;
      if (param_6._3_1_ != 0) {
        uVar17 = *(undefined4 *)
                  (*(int *)(param_1 + 0x1c) + 0x20 + (*(uint *)(iVar14 + 0x1c) >> 1 & 0xf) * 4);
      }
      FUN_0054db30(uVar17,2,cVar6,bVar4);
      bVar25 = false;
    }
    if (((local_24 != 0) && (1 < *(uint *)(param_1 + 0xb8))) && (1 < *(uint *)(param_1 + 0xbc))) {
      uVar19 = (uint)*(byte *)(local_60 + 4);
      if (*(uint *)(param_1 + 0xb4) < uVar19) {
        uVar19 = (uint)*(ushort *)(param_1 + 0xb4);
      }
      FUN_0054d380(local_60,uVar19);
    }
    uVar17 = FUN_0054cfe0(0);
    FUN_0054d580(uVar17);
    if (bVar25) {
      if ((local_44 == 0) || ((*(uint *)(local_44 + 0x1c) >> 7 & 1) == 0)) {
        uVar17 = 7;
      }
      else {
        uVar17 = 4;
      }
      FUN_005539a0(1,uVar17,0);
    }
    if (local_28 != 0) {
      uVar19 = (uint)*(byte *)(local_7c + 4);
      if (*(uint *)(param_1 + 0xb4) < uVar19) {
        uVar19 = (uint)*(ushort *)(param_1 + 0xb4);
      }
      FUN_0054d170(local_7c,uVar19);
      FUN_005539a0(1,4,0);
    }
  }
  if (bVar3) {
    cVar8 = FUN_0054cd80(2,2);
    if (((cVar8 == '\0') || (*(int *)(param_1 + 0xb8) == 0)) || (*(int *)(param_1 + 0xbc) == 0)) {
      FUN_0054d970(local_10);
    }
    uVar17 = 7;
    if (*(int *)(param_1 + 0x3c) == 0) {
      uVar17 = 2;
      if (param_6._3_1_ != 0) {
        uVar17 = *(undefined4 *)
                  (*(int *)(param_1 + 0x1c) + 0x20 + (*(uint *)(iVar14 + 0x1c) >> 1 & 0xf) * 4);
      }
      FUN_0054db30(uVar17,2,cVar6,bVar4);
      uVar17 = 2;
    }
    uVar19 = (uint)*(byte *)(local_64 + 4);
    if (*(uint *)(param_1 + 0xb4) < uVar19) {
      uVar19 = (uint)*(ushort *)(param_1 + 0xb4);
    }
    FUN_0054d170(local_64,uVar19);
    FUN_005539a0(1,uVar17,0);
  }
  if (iVar20 != 0) {
    iVar24 = 0;
    if ((*(char *)(param_1 + 0xcc) == '\0') || (*(int *)(param_1 + 0x38) != 0)) {
      cVar8 = FUN_0054cd80(5,6);
      if (cVar8 == '\0') {
LAB_0053c7e6:
        FUN_0054d970(0);
      }
      for (; iVar20 != 0; iVar20 = iVar20 + -1) {
        if ((*(int *)(param_1 + 0xb8) == 0) || (*(int *)(param_1 + 0xbc) == 0)) {
          FUN_0054d970(0);
        }
        uVar17 = FUN_0054d000(iVar24);
        iVar24 = iVar24 + 1;
        if (*(int *)(param_1 + 0x3c) == 0) {
          FUN_0054db30(5,6,cVar6,bVar4);
        }
        FUN_0054d580(uVar17);
        FUN_005539a0(4,2,0);
        FUN_0054d970(0);
      }
    }
    else {
      do {
        if ((*(int *)(param_1 + 0xb8) == 0) || (*(int *)(param_1 + 0xbc) == 0)) {
          if (iVar20 != 0) goto LAB_0053c7e6;
          break;
        }
        uVar17 = FUN_0054d000(iVar24);
        iVar24 = iVar24 + 1;
        FUN_0054d580(uVar17);
        FUN_005539a0(1,0xd,0);
        iVar20 = iVar20 + -1;
      } while (iVar20 != 0);
    }
  }
  FUN_0054d970(local_10);
  FUN_0054dd30(*(undefined4 *)(param_5 + 0x10),iVar14,local_10,bVar7);
  return 0;
}



// --- FUN_0053c890 @ 0053c890 (56 bytes) ---

void __thiscall
FUN_0053c890(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  (**(code **)(*param_1 + 0x90))();
  FUN_0053b850(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// --- FUN_0053c8d0 @ 0053c8d0 (6373 bytes) ---

void FUN_0053c8d0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int local_28;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf66ed;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004c33f0(&DAT_00c71ba8);
  local_8 = 0;
  local_20 = FUN_00455150("(0.75f)");
  local_8._0_1_ = 1;
  local_1c = FUN_00455150("(0.166f)");
  local_8._0_1_ = 2;
  local_18 = FUN_00455150("(0.0f)");
  local_8._0_1_ = 3;
  if (param_2 == 0) {
    FUN_004c35e0(&DAT_00c71b7c);
    FUN_00413170("(0.5f)");
    pcVar7 = "(0.250f)";
  }
  else {
    if (param_2 != 1) goto LAB_0053c997;
    FUN_004c35e0(&DAT_00c71ba8);
    FUN_00413170("(0.75f)");
    pcVar7 = "(0.125f)";
  }
  FUN_00413170(pcVar7);
  FUN_00413170("(0.0f)");
LAB_0053c997:
  local_28 = FUN_004d95b0(0x44);
  local_8._0_1_ = 4;
  if (local_28 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = FUN_0049dd40();
  }
  local_8._0_1_ = 3;
  local_28 = FUN_00455150("Pixel");
  local_8._0_1_ = 5;
  FUN_004b8140(&local_28);
  iVar3 = local_28;
  local_8._0_1_ = 3;
  if (local_28 != 0) {
    uVar2 = *(undefined2 *)(local_28 + -2);
    piVar4 = (int *)(local_28 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  uVar5 = FUN_00535f80(&param_2,param_2);
  local_8._0_1_ = 6;
  FUN_004bba70(uVar5);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_004d95b0(0x2c);
  local_8._0_1_ = 7;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004bb8e0();
  }
  local_8._0_1_ = 3;
  param_2 = FUN_00455150("float2");
  local_8._0_1_ = 8;
  FUN_004b8140(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150(&DAT_00c6226c);
  local_8._0_1_ = 9;
  FUN_00421270(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150(&DAT_00c4f132);
  local_8._0_1_ = 10;
  FUN_004c4010(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004bbeb0(uVar5);
  param_2 = FUN_004d95b0(0x2c);
  local_8._0_1_ = 0xb;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004bb8e0();
  }
  local_8._0_1_ = 3;
  param_2 = FUN_00455150("float4");
  local_8._0_1_ = 0xc;
  FUN_004b8140(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("fxaaConsolePosPos");
  local_8._0_1_ = 0xd;
  FUN_00421270(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("(0.0f, 0.0f, 0.0f, 0.0f)");
  local_8._0_1_ = 0xe;
  FUN_004c4010(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004bbeb0(uVar5);
  param_2 = FUN_004d95b0(0x2c);
  local_8._0_1_ = 0xf;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004bb8e0();
  }
  local_8._0_1_ = 3;
  param_2 = FUN_00455150("sampler2D");
  local_8._0_1_ = 0x10;
  FUN_004b8140(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150(&DAT_00c62268);
  local_8._0_1_ = 0x11;
  FUN_00421270(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150(&DAT_00c4f132);
  local_8._0_1_ = 0x12;
  FUN_004c4010(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004bbeb0(uVar5);
  param_2 = FUN_004d95b0(0x2c);
  local_8._0_1_ = 0x13;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004bb8e0();
  }
  local_8._0_1_ = 3;
  param_2 = FUN_00455150("sampler2D");
  local_8._0_1_ = 0x14;
  FUN_004b8140(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("fxaaConsole360TexExpBiasNegOne");
  local_8._0_1_ = 0x15;
  FUN_00421270(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150(&DAT_00c4f132);
  local_8._0_1_ = 0x16;
  FUN_004c4010(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004bbeb0(uVar5);
  param_2 = FUN_004d95b0(0x2c);
  local_8._0_1_ = 0x17;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004bb8e0();
  }
  local_8._0_1_ = 3;
  param_2 = FUN_00455150("sampler2D");
  local_8._0_1_ = 0x18;
  FUN_004b8140(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("fxaaConsole360TexExpBiasNegTwo");
  local_8._0_1_ = 0x19;
  FUN_00421270(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150(&DAT_00c4f132);
  local_8._0_1_ = 0x1a;
  FUN_004c4010(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004bbeb0(uVar5);
  param_2 = FUN_004d95b0(0x2c);
  local_8._0_1_ = 0x1b;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004bb8e0();
  }
  local_8._0_1_ = 3;
  param_2 = FUN_00455150("float2");
  local_8._0_1_ = 0x1c;
  FUN_004b8140(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("fxaaQualityRcpFrame");
  local_8._0_1_ = 0x1d;
  FUN_00421270(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150(&DAT_00c4f132);
  local_8._0_1_ = 0x1e;
  FUN_004c4010(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004bbeb0(uVar5);
  param_2 = FUN_004d95b0(0x2c);
  local_8._0_1_ = 0x1f;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004bb8e0();
  }
  local_8._0_1_ = 3;
  param_2 = FUN_00455150("float4");
  local_8._0_1_ = 0x20;
  FUN_004b8140(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("fxaaConsoleRcpFrameOpt");
  local_8._0_1_ = 0x21;
  FUN_00421270(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("(0.0f, 0.0f, 0.0f, 0.0f)");
  local_8._0_1_ = 0x22;
  FUN_004c4010(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004bbeb0(uVar5);
  param_2 = FUN_004d95b0(0x2c);
  local_8._0_1_ = 0x23;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004bb8e0();
  }
  local_8._0_1_ = 3;
  param_2 = FUN_00455150("float4");
  local_8._0_1_ = 0x24;
  FUN_004b8140(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("fxaaConsoleRcpFrameOpt2");
  local_8._0_1_ = 0x25;
  FUN_00421270(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("(0.0f, 0.0f, 0.0f, 0.0f)");
  local_8._0_1_ = 0x26;
  FUN_004c4010(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004bbeb0(uVar5);
  param_2 = FUN_004d95b0(0x2c);
  local_8._0_1_ = 0x27;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004bb8e0();
  }
  local_8._0_1_ = 3;
  param_2 = FUN_00455150("float4");
  local_8._0_1_ = 0x28;
  FUN_004b8140(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("fxaaConsole360RcpFrameOpt2");
  local_8._0_1_ = 0x29;
  FUN_00421270(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("(0.0f, 0.0f, 0.0f, 0.0f)");
  local_8._0_1_ = 0x2a;
  FUN_004c4010(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004bbeb0(uVar5);
  param_2 = FUN_004d95b0(0x2c);
  local_8._0_1_ = 0x2b;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004bb8e0();
  }
  local_8._0_1_ = 3;
  param_2 = FUN_00455150("float");
  local_8._0_1_ = 0x2c;
  FUN_004b8140(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("fxaaQualitySubpix");
  local_8._0_1_ = 0x2d;
  FUN_00421270(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c4010(&local_20);
  FUN_004bbeb0(uVar5);
  param_2 = FUN_004d95b0(0x2c);
  local_8._0_1_ = 0x2e;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004bb8e0();
  }
  local_8._0_1_ = 3;
  param_2 = FUN_00455150("float");
  local_8._0_1_ = 0x2f;
  FUN_004b8140(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("fxaaQualityEdgeThreshold");
  local_8._0_1_ = 0x30;
  FUN_00421270(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c4010(&local_1c);
  FUN_004bbeb0(uVar5);
  param_2 = FUN_004d95b0(0x2c);
  local_8._0_1_ = 0x31;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004bb8e0();
  }
  local_8._0_1_ = 3;
  param_2 = FUN_00455150("float");
  local_8._0_1_ = 0x32;
  FUN_004b8140(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("fxaaQualityEdgeThresholdMin");
  local_8._0_1_ = 0x33;
  FUN_00421270(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c4010(&local_18);
  FUN_004bbeb0(uVar5);
  param_2 = FUN_004d95b0(0x2c);
  local_8._0_1_ = 0x34;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004bb8e0();
  }
  local_8._0_1_ = 3;
  param_2 = FUN_00455150("float");
  local_8._0_1_ = 0x35;
  FUN_004b8140(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("fxaaConsoleEdgeSharpness");
  local_8._0_1_ = 0x36;
  FUN_00421270(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("(0.0f)");
  local_8._0_1_ = 0x37;
  FUN_004c4010(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004bbeb0(uVar5);
  param_2 = FUN_004d95b0(0x2c);
  local_8._0_1_ = 0x38;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004bb8e0();
  }
  local_8._0_1_ = 3;
  param_2 = FUN_00455150("float");
  local_8._0_1_ = 0x39;
  FUN_004b8140(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("fxaaConsoleEdgeThreshold");
  local_8._0_1_ = 0x3a;
  FUN_00421270(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("(0.0f)");
  local_8._0_1_ = 0x3b;
  FUN_004c4010(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004bbeb0(uVar5);
  param_2 = FUN_004d95b0(0x2c);
  local_8._0_1_ = 0x3c;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004bb8e0();
  }
  local_8._0_1_ = 3;
  param_2 = FUN_00455150("float");
  local_8._0_1_ = 0x3d;
  FUN_004b8140(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("fxaaConsoleEdgeThresholdMin");
  local_8._0_1_ = 0x3e;
  FUN_00421270(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("(0.0f)");
  local_8._0_1_ = 0x3f;
  FUN_004c4010(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004bbeb0(uVar5);
  param_2 = FUN_004d95b0(0x2c);
  local_8._0_1_ = 0x40;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004bb8e0();
  }
  local_8._0_1_ = 3;
  param_2 = FUN_00455150("float4");
  local_8._0_1_ = 0x41;
  FUN_004b8140(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("fxaaConsole360ConstDir");
  local_8._0_1_ = 0x42;
  FUN_00421270(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("(0.0f,0.0f,0.0f,0.0f)");
  local_8._0_1_ = 0x43;
  FUN_004c4010(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004bbeb0(uVar5);
  param_2 = FUN_004d95b0(0x2c);
  local_8._0_1_ = 0x44;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004bb8e0();
  }
  local_8._0_1_ = 3;
  param_2 = FUN_00455150("float4");
  local_8._0_1_ = 0x45;
  FUN_004b8140(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("Output");
  local_8._0_1_ = 0x46;
  FUN_00421270(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004bc1e0(uVar5);
  param_2 = FUN_004d95b0(0x18);
  local_8._0_1_ = 0x47;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004c3c70();
  }
  local_8._0_1_ = 3;
  param_2 = FUN_00455150("hlsl/Cg");
  local_8._0_1_ = 0x48;
  FUN_004b8140(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("D3D10/DX9/Xenon/PS3");
  local_8._0_1_ = 0x49;
  FUN_004bba70(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  local_8._0_1_ = 0x4a;
  FUN_004bba80(&param_2);
  iVar3 = param_2;
  local_8._0_1_ = 3;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  uVar6 = FUN_004c37d0(&local_28,
                       "\t#define FXAA_PC 1 \n\t#define FXAA_HLSL_3 1 \n\t#define FXAA_QUALITY__PRESET "
                       ,local_24);
  local_8._0_1_ = 0x4b;
  uVar6 = FUN_004c37a0(&param_2,uVar6,
                       "\t\n\t#define FXAA_GREEN_AS_LUMA 1 \n\t/*============================================================================\t\n\t\t\n\t                             INTEGRATION KNOBS\t\n\t\t\n\t============================================================================*/\t\n\t//\t\n\t// FXAA_PS3 and FXAA_360 choose the console algorithm (FXAA3 CONSOLE).\t\n\t// FXAA_360_OPT is a prototype for the new optimized 360 version.\t\n\t//\t\n\t// 1 = Use API.\t\n\t// 0 = Don\'t use API.\t\n\t//\t\n\t/*--------------------------------------------------------------------------*/\t\n\t#ifndef FXAA_PS3\t\n\t    #define FXAA_PS3 0\t\n\t#endif\t\n\t/*--------------------------------------------------------------------------*/\t\n\t#ifndef FXAA_360\t\n\t    #define FXAA_360 0\t\n\t#endif\t\n\t/*--------------------------------------------------------------------------*/\t\n\t#ifndef FXAA_360_OPT\t\n\t    #define FXAA_360_OPT 0\t\n\t#endif\t\n\t/*==========================================================================*/\t\n\t#ifndef FXAA_PC\t\n\t    //\t\n\t    // FXAA Quality\t\n\t    // The high quality PC algorithm.\t\n\t    //\t\n\t    #define FXAA_PC 0\t\n\t#endif\t\n\t/*--------------------------------------------------------------------------*/\t\n\t#ifndef FXAA_PC_CONSOLE\t\n\t    //\t\n\t    // The console algorithm for PC is included\t\n\t    // for developers targeting really low spec machines.\t\n\t    // Likely better to just run FXAA_PC, and use a really low preset.\t\n\t    //\t\n\t    #define FXAA_PC_CONSOLE 0\t\n\t#endif\t\n\t/*--------------------------------------------------------------------------*/\t\n\t#ifndef FXAA_GLSL_120\t\n\t    #define FXAA_GLSL_120 0\t\n\t#endif\t\n\t/*--------------------------------------------------------------------------*/\t\n\t#ifndef FXAA_GLSL_130\t\n\t    #define FXAA_GLSL_130 0\t\n\t#endif\t\n\t/*--------------------------------------------------------------------------*/\t\n\t#ifndef FXAA_HLSL_3\t\n\t    #define FXAA_HLSL_3 0\t\n\t#endif\t\n\t/*--------------------------------------------------------------------------*/\t\n\t#ifndef FXAA_HLSL_4\t\n\t    #define FXAA_HLSL_4 0\t\n\t#endif\t\n\t/*----------------------------------------------------------..." /* TRUNCATED STRING LITERAL */
                      );
  local_8._0_1_ = 0x4c;
  FUN_004c3c50(uVar6);
  local_8._0_1_ = 0x4b;
  FUN_004c3490();
  local_8._0_1_ = 3;
  FUN_004c3490();
  uVar6 = local_14;
  FUN_004c3ac0(uVar5);
  FUN_004bb5c0(uVar6);
  iVar3 = local_18;
  local_8._0_1_ = 2;
  if (local_18 != 0) {
    uVar2 = *(undefined2 *)(local_18 + -2);
    piVar4 = (int *)(local_18 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar3 = local_1c;
  local_8._0_1_ = 1;
  if (local_1c != 0) {
    uVar2 = *(undefined2 *)(local_1c + -2);
    piVar4 = (int *)(local_1c + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar3 = local_20;
  local_8 = (uint)local_8._1_3_ << 8;
  if (local_20 != 0) {
    uVar2 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_8 = 0xffffffff;
  FUN_004c3490();
  ExceptionList = local_10;
  return;
}



// --- FUN_0053e1c0 @ 0053e1c0 (108 bytes) ---

undefined4 FUN_0053e1c0(void)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf6706;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_004d95b0(0x1c);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004bb550(1);
  }
  local_8 = 0xffffffff;
  FUN_0053c8d0(uVar2,0);
  FUN_0053c8d0(uVar2,1);
  ExceptionList = local_10;
  return uVar2;
}



// --- FUN_0053e22c @ 0053e22c (187 bytes) ---

void FUN_0053e22c(int param_1,int param_2,short *param_3,int param_4,int *param_5,int *param_6)

{
  short *psVar1;
  ushort uVar2;
  ushort uVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  psVar4 = param_3;
  psVar1 = param_3 + 5;
  if (*psVar1 == 0) {
    if (*(short *)(param_2 + 4) == 0) {
      uVar6 = (uint)(ushort)param_3[3];
      uVar2 = param_3[2];
    }
    else {
      if (*param_3 == 3) {
        uVar3 = param_3[2];
        uVar2 = param_3[3];
      }
      else {
        uVar3 = param_3[3];
        uVar2 = param_3[2];
      }
      uVar6 = (int)(uVar3 + 3) >> 2;
    }
    *param_5 = *param_5 + uVar6 * uVar2 * param_4;
    *param_6 = *param_6 + (uint)(ushort)param_3[3] * (uint)(ushort)param_3[2] * param_4;
  }
  else {
    piVar7 = (int *)(param_3 + 6);
    param_3 = (short *)0x0;
    if (*psVar1 != 0) {
      piVar7 = (int *)(*piVar7 + *(int *)(param_1 + 8) + 4);
      do {
        if (*piVar7 != 0) {
          iVar5 = *(int *)(param_1 + 8) + *piVar7;
          FUN_0053e22c(param_1,param_2,iVar5,(uint)*(ushort *)(iVar5 + 8) * param_4,param_5,param_6)
          ;
        }
        param_3 = (short *)((int)param_3 + 1);
        piVar7 = piVar7 + 2;
      } while (param_3 < (uint)(ushort)psVar4[5]);
    }
  }
  return;
}



// --- FUN_0053e2e7 @ 0053e2e7 (65 bytes) ---

undefined4 FUN_0053e2e7(uint param_1)

{
  char *in_EAX;
  undefined4 uVar1;
  int unaff_EBX;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = 0;
  bVar4 = param_1 == 0;
  if (param_1 != 0) {
    iVar2 = unaff_EBX - (int)in_EAX;
    do {
      if (in_EAX[iVar2] < *in_EAX) {
        return 0xffffffff;
      }
      if (*in_EAX < in_EAX[iVar2]) goto LAB_0053e316;
      uVar3 = uVar3 + 1;
      in_EAX = in_EAX + 1;
    } while (uVar3 < param_1);
    bVar4 = uVar3 == param_1;
  }
  if ((bVar4) && (*(char *)(uVar3 + unaff_EBX) != '\0')) {
LAB_0053e316:
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// --- FUN_0053e328 @ 0053e328 (113 bytes) ---

int __thiscall
FUN_0053e328(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,int param_4,
            undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int extraout_EDX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *param_1 = param_2;
  puVar4 = param_3;
  puVar5 = param_1 + 1;
  for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  piVar1 = param_1 + 0xd;
  piVar2 = param_1 + 0xb;
  param_1[7] = param_5;
  param_1[8] = param_6;
  param_1[6] = param_4;
  param_1[9] = 0;
  *piVar2 = 0;
  *piVar1 = 0;
  FUN_0053e22c(param_2,param_3,param_4,1,piVar2,piVar1);
  *(uint *)(extraout_EDX + 0x28) = (uint)*(ushort *)(param_4 + 8) * *piVar2;
  *(uint *)(extraout_EDX + 0x30) = (uint)*(ushort *)(param_4 + 8) * *piVar1;
  *(undefined4 *)(extraout_EDX + 0x38) = 0;
  *(undefined4 *)(extraout_EDX + 0x3c) = 0;
  *(undefined4 *)(extraout_EDX + 0x40) = 0;
  return extraout_EDX;
}



// --- FUN_0053e399 @ 0053e399 (133 bytes) ---

void __fastcall FUN_0053e399(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x38) == 0) {
    uVar2 = 0;
    if (*(int *)(param_1 + 0x3c) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 0x40));
    }
    if (*(short *)(*(int *)(param_1 + 0x18) + 8) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + uVar2 * 4);
        if (iVar1 != 0) {
          FUN_0053e399();
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar1);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(*(int *)(param_1 + 0x18) + 8));
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x3c));
  }
  if (*(short *)(*(int *)(param_1 + 0x18) + 10) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x38) + uVar2 * 4);
      if (iVar1 != 0) {
        FUN_0053e399();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(*(int *)(param_1 + 0x18) + 10));
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x38));
}



// --- FUN_0053e427 @ 0053e427 (108 bytes) ---

undefined4 __thiscall FUN_0053e427(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2;
  param_2 = 0;
  *(int *)(param_1 + 0x20) = iVar2;
  if (*(short *)(*(int *)(param_1 + 0x18) + 10) != 0) {
    do {
      FUN_0053e427(iVar2);
      iVar1 = *(int *)(*(int *)(param_1 + 0x38) + param_2 * 4);
      param_2 = param_2 + 1;
      iVar2 = iVar2 + ((-(uint)(*(short *)(iVar1 + 8) != 0) & 3) + 1) *
                      (uint)*(ushort *)(*(int *)(iVar1 + 0x18) + 8) * *(int *)(iVar1 + 0x2c) * 4;
    } while (param_2 < *(ushort *)(*(int *)(param_1 + 0x18) + 10));
  }
  return 0;
}



// --- FUN_0053e493 @ 0053e493 (163 bytes) ---

undefined4 __thiscall FUN_0053e493(int *param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  if (param_1[1] == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*param_1 + 8) + param_1[1];
  }
  *param_2 = iVar1;
  param_2[1] = (uint)*(ushort *)(param_1 + 2);
  param_2[2] = (uint)*(ushort *)((int)param_1 + 10);
  param_2[3] = (uint)*(ushort *)(param_1 + 3);
  param_2[4] = (uint)*(ushort *)param_1[6];
  param_2[5] = (uint)*(ushort *)(param_1[6] + 2);
  param_2[6] = (uint)*(ushort *)(param_1[6] + 4);
  param_2[7] = (uint)*(ushort *)(param_1[6] + 6);
  param_2[8] = (uint)*(ushort *)(param_1[6] + 8);
  param_2[9] = (uint)*(ushort *)(param_1[6] + 10);
  param_2[10] = param_2[8] * param_2[6] * param_2[7] * 4;
  if (param_1[5] == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*param_1 + 8) + param_1[5];
  }
  param_2[0xb] = iVar1;
  return 0;
}



