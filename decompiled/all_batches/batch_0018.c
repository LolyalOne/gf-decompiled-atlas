// === GrandFantasia.exe FULL DECOMPILE batch_0018.c (funcs 681..720 / 52225) ===

// --- FUN_004181b0 @ 004181b0 (78 bytes) ---

undefined4 * FUN_004181b0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x3c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00437330();
    *puVar1 = &PTR_FUN_00c47010;
    FUN_004383d0(puVar1,param_1);
    return puVar1;
  }
  FUN_004383d0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_00418230 @ 00418230 (57 bytes) ---

ushort __thiscall FUN_00418230(int param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 10);
  if (*(ushort *)(param_1 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(param_1 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,param_2);
  return uVar1;
}



// --- FUN_00418270 @ 00418270 (79 bytes) ---

void FUN_00418270(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004373c0(param_1);
  param_1 = FUN_0045f240(DAT_00d6f678);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004182d0 @ 004182d0 (52 bytes) ---

byte FUN_004182d0(short param_1)

{
  if (param_1 == 0) {
    return 1;
  }
  if (param_1 == 1) {
    return 2;
  }
  return -(param_1 != 2) & 6;
}



// --- FUN_00418310 @ 00418310 (71 bytes) ---

undefined4 __thiscall FUN_00418310(float *param_1,float *param_2)

{
  if (((((NAN(*param_2) || NAN(*param_1)) != (*param_2 == *param_1)) &&
       ((NAN(param_2[1]) || NAN(param_1[1])) != (param_2[1] == param_1[1]))) &&
      ((NAN(param_2[2]) || NAN(param_1[2])) != (param_2[2] == param_1[2]))) &&
     ((NAN(param_2[3]) || NAN(param_1[3])) != (param_2[3] == param_1[3]))) {
    return 0;
  }
  return 1;
}



// --- FUN_00418360 @ 00418360 (74 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00418360(undefined4 *param_1)

{
  *param_1 = DAT_00d382b8;
  param_1[1] = DAT_00d382bc;
  param_1[2] = DAT_00d382c0;
  param_1[3] = DAT_00d6f864;
  param_1[4] = DAT_00d6f868;
  param_1[5] = DAT_00d6f86c;
  param_1[6] = DAT_00d6f870;
  param_1[7] = _DAT_00c49838;
  return;
}



// --- FUN_004183b0 @ 004183b0 (46 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004183b0(float *param_1)

{
  if ((((NAN(_DAT_00c470bc) || NAN(param_1[7])) != (_DAT_00c470bc == param_1[7])) &&
      ((NAN(_DAT_00c470bc) || NAN(param_1[4])) != (_DAT_00c470bc == param_1[4]))) &&
     ((NAN(_DAT_00c470bc) || NAN(*param_1)) != (_DAT_00c470bc == *param_1))) {
    return 1;
  }
  return 0;
}



// --- FUN_004183e0 @ 004183e0 (95 bytes) ---

undefined4 __thiscall FUN_004183e0(float *param_1,float *param_2)

{
  char cVar1;
  
  if ((((NAN(*param_2) || NAN(*param_1)) != (*param_2 == *param_1)) &&
      ((NAN(param_2[1]) || NAN(param_1[1])) != (param_2[1] == param_1[1]))) &&
     ((NAN(param_2[2]) || NAN(param_1[2])) != (param_2[2] == param_1[2]))) {
    cVar1 = FUN_0044d980(param_2 + 3);
    if ((cVar1 != '\0') && ((NAN(param_2[7]) || NAN(param_1[7])) != (param_2[7] == param_1[7]))) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_00418440 @ 00418440 (72 bytes) ---

undefined4 __thiscall FUN_00418440(int param_1,short param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      return *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x18);
    }
  }
  else if (param_2 == 1) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      return *(undefined4 *)(*(int *)(param_1 + 0x2c) + 8);
    }
  }
  else if ((param_2 == 2) && (*(int *)(param_1 + 0x2c) != 0)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x28);
  }
  return 0;
}



// --- FUN_00418490 @ 00418490 (72 bytes) ---

undefined4 __thiscall FUN_00418490(int param_1,short param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      return *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x20);
    }
  }
  else if (param_2 == 1) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      return *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x10);
    }
  }
  else if ((param_2 == 2) && (*(int *)(param_1 + 0x2c) != 0)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x30);
  }
  return 0;
}



// --- FUN_004184e0 @ 004184e0 (72 bytes) ---

undefined4 __thiscall FUN_004184e0(int param_1,short param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      return *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x1c);
    }
  }
  else if (param_2 == 1) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      return *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0xc);
    }
  }
  else if ((param_2 == 2) && (*(int *)(param_1 + 0x2c) != 0)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x2c);
  }
  return 0;
}



// --- FUN_00418530 @ 00418530 (72 bytes) ---

undefined1 __thiscall FUN_00418530(int param_1,short param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      return *(undefined1 *)(*(int *)(param_1 + 0x2c) + 0x24);
    }
  }
  else if (param_2 == 1) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      return *(undefined1 *)(*(int *)(param_1 + 0x2c) + 0x14);
    }
  }
  else if ((param_2 == 2) && (*(int *)(param_1 + 0x2c) != 0)) {
    return *(undefined1 *)(*(int *)(param_1 + 0x2c) + 0x34);
  }
  return 0;
}



// --- FUN_00418580 @ 00418580 (35 bytes) ---

void __thiscall FUN_00418580(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_00422610(param_2,param_3);
  }
  return;
}



// --- FUN_004185b0 @ 004185b0 (157 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_004185b0(int *param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  
  uVar1 = param_2 & 0xffff;
  if (uVar1 == 0) {
    if (param_1[0xb] != 0) {
      uVar1 = (**(code **)(*param_1 + 0x98))(param_2);
      if (uVar1 != 0) goto LAB_00418625;
    }
    bVar2 = (byte)((ushort)((ushort)(NAN(_DAT_00c470bc) || NAN((float)param_1[3])) << 10) >> 8) |
            (byte)((ushort)((ushort)(_DAT_00c470bc == (float)param_1[3]) << 0xe) >> 8);
  }
  else if (uVar1 == 1) {
    if (param_1[0xb] != 0) {
      uVar1 = (**(code **)(*param_1 + 0x98))(param_2);
      if (uVar1 != 0) goto LAB_00418625;
    }
    bVar2 = (byte)((ushort)((ushort)(NAN(_DAT_00c470bc) || NAN((float)param_1[7])) << 10) >> 8) |
            (byte)((ushort)((ushort)(_DAT_00c470bc == (float)param_1[7]) << 0xe) >> 8);
  }
  else {
    uVar1 = uVar1 - 2;
    if (uVar1 != 0) {
LAB_00418625:
      return uVar1 & 0xffffff00;
    }
    if (param_1[0xb] != 0) {
      uVar1 = (**(code **)(*param_1 + 0x98))(param_2);
      if (uVar1 != 0) goto LAB_00418625;
    }
    bVar2 = (byte)((ushort)((ushort)(NAN(_DAT_00c470bc) || NAN((float)param_1[10])) << 10) >> 8) |
            (byte)((ushort)((ushort)(_DAT_00c470bc == (float)param_1[10]) << 0xe) >> 8);
  }
  if ((POPCOUNT(bVar2) & 1U) == 0) {
    return 1;
  }
  return 0;
}



// --- FUN_00418650 @ 00418650 (89 bytes) ---

int * __thiscall FUN_00418650(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_004379b0(param_2);
  FUN_00438020(param_2);
  piVar3 = (int *)FUN_00457190();
  piVar2 = *(int **)(param_1 + 0x2c);
  piVar4 = piVar3;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      piVar4 = piVar2 + 1;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x2c) = piVar3;
    if (piVar3 != (int *)0x0) {
      piVar3 = piVar3 + 1;
      LOCK();
      piVar4 = (int *)*piVar3;
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
  }
  return piVar4;
}



// --- FUN_004186b0 @ 004186b0 (49 bytes) ---

undefined1 __thiscall FUN_004186b0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_0047d650(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x18))(param_2);
  }
  return 1;
}



// --- FUN_004186f0 @ 004186f0 (44 bytes) ---

void __thiscall FUN_004186f0(int param_1,int *param_2)

{
  FUN_004379c0(param_2);
  FUN_00438120(param_2);
  (**(code **)(*param_2 + 0x30))(*(undefined4 *)(param_1 + 0x2c));
  return;
}



// --- FUN_00418720 @ 00418720 (94 bytes) ---

undefined4 __thiscall FUN_00418720(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_004379d0(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  cVar2 = FUN_004183e0(param_2 + 0xc);
  if (cVar2 == '\0') {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_2 + 0x2c) == 0) {
      return 0;
    }
    if (piVar1 != (int *)0x0) goto LAB_00418767;
  }
  if (*(int *)(param_2 + 0x2c) != 0) {
    return 0;
  }
  if (piVar1 == (int *)0x0) {
    return 1;
  }
LAB_00418767:
  cVar2 = (**(code **)(*piVar1 + 0x20))(*(undefined4 *)(param_2 + 0x2c));
  if (cVar2 == '\0') {
    return 0;
  }
  return 1;
}



// --- FUN_00418780 @ 00418780 (76 bytes) ---

undefined4 __thiscall FUN_00418780(float *param_1,float *param_2)

{
  if ((((NAN(*param_2) || NAN(*param_1)) != (*param_2 == *param_1)) &&
      ((NAN(param_2[1]) || NAN(param_1[1])) != (param_2[1] == param_1[1]))) &&
     ((NAN(param_2[2]) || NAN(param_1[2])) != (param_2[2] == param_1[2]))) {
    return 0;
  }
  return 1;
}



// --- FUN_004187d0 @ 004187d0 (86 bytes) ---

void __thiscall FUN_004187d0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x2c) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}



// --- FUN_00418830 @ 00418830 (126 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __thiscall FUN_00418830(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  FUN_00437970();
  *param_1 = &PTR_FUN_00c470c0;
  param_1[3] = DAT_00d382b8;
  param_1[4] = DAT_00d382bc;
  param_1[5] = DAT_00d382c0;
  param_1[6] = DAT_00d6f864;
  param_1[7] = DAT_00d6f868;
  iVar2 = DAT_00d6f86c;
  param_1[8] = DAT_00d6f86c;
  param_1[9] = DAT_00d6f870;
  param_1[10] = _DAT_00c49838;
  param_1[0xb] = param_2;
  if (param_2 != 0) {
    piVar1 = (int *)(param_2 + 4);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return CONCAT44(iVar2,param_1);
}



// --- FUN_004188c0 @ 004188c0 (55 bytes) ---

undefined4 * __thiscall FUN_004188c0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00437970();
  *param_1 = &PTR_FUN_00c470c0;
  puVar2 = param_1 + 3;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return param_1;
}



// --- FUN_00418900 @ 00418900 (413 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00418900(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  bool bVar7;
  float *pfVar8;
  int local_10;
  float *local_c;
  
  iVar4 = *(int *)(param_1 + 0x2c);
  *param_2 = _DAT_00c470b8;
  *param_3 = _DAT_00c470bc;
  bVar7 = false;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x18);
    bVar3 = *(byte *)(iVar4 + 0x24);
    pfVar8 = *(float **)(iVar4 + 0x1c);
    if (iVar5 != 0) {
      fVar1 = *pfVar8;
      if (fVar1 < *param_2 != (NAN(fVar1) || NAN(*param_2))) {
        *param_2 = fVar1;
      }
      fVar1 = *(float *)((iVar5 + -1) * (uint)bVar3 + (int)pfVar8);
      if (*param_3 < fVar1) {
        *param_3 = fVar1;
      }
      bVar7 = true;
    }
    if (iVar4 != 0) {
      iVar5 = *(int *)(iVar4 + 8);
      bVar3 = *(byte *)(iVar4 + 0x14);
      pfVar8 = *(float **)(iVar4 + 0xc);
      if (iVar5 != 0) {
        if (*(int *)(iVar4 + 0x10) == 4) {
          local_c = pfVar8 + 0xb;
          pfVar8 = pfVar8 + 0xc;
          local_10 = 3;
          do {
            fVar1 = pfVar8[-7];
            if (fVar1 != 0.0) {
              pfVar6 = (float *)*pfVar8;
              bVar3 = *(byte *)local_c;
              fVar2 = *pfVar6;
              if (fVar2 < *param_2 != (NAN(fVar2) || NAN(*param_2))) {
                *param_2 = fVar2;
              }
              fVar1 = *(float *)(((int)fVar1 + -1) * (uint)bVar3 + (int)pfVar6);
              if (*param_3 < fVar1) {
                *param_3 = fVar1;
              }
              bVar7 = true;
            }
            local_c = (float *)((int)local_c + 1);
            pfVar8 = pfVar8 + 1;
            local_10 = local_10 + -1;
          } while (local_10 != 0);
        }
        else {
          fVar1 = *pfVar8;
          if (fVar1 < *param_2 != (NAN(fVar1) || NAN(*param_2))) {
            *param_2 = fVar1;
          }
          fVar1 = *(float *)((iVar5 + -1) * (uint)bVar3 + (int)pfVar8);
          if (*param_3 < fVar1) {
            *param_3 = fVar1;
          }
          bVar7 = true;
        }
      }
      if (iVar4 != 0) {
        iVar5 = *(int *)(iVar4 + 0x28);
        bVar3 = *(byte *)(iVar4 + 0x34);
        pfVar8 = *(float **)(iVar4 + 0x2c);
        if (iVar5 != 0) {
          fVar1 = *pfVar8;
          if (fVar1 < *param_2 != (NAN(fVar1) || NAN(*param_2))) {
            *param_2 = fVar1;
          }
          fVar1 = *(float *)((iVar5 + -1) * (uint)bVar3 + (int)pfVar8);
          if (fVar1 <= *param_3) {
            return;
          }
          *param_3 = fVar1;
          return;
        }
      }
    }
  }
  if (bVar7) {
    return;
  }
  *param_2 = 0.0;
  *param_3 = 0.0;
  return;
}



// --- FUN_00418aa0 @ 00418aa0 (120 bytes) ---

int __thiscall FUN_00418aa0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_004382d0(param_2,param_3);
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_00422a80(&param_3,param_2,param_3);
    FUN_004187d0(param_3);
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 0;
    if (param_3 != (int *)0x0) {
      LOCK();
      iVar1 = param_3[1] + -1;
      param_3[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*param_3 + 4))();
      }
    }
  }
  return iVar2;
}



// --- FUN_00418b20 @ 00418b20 (390 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00418b20(int param_1,float param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  byte bVar8;
  ushort uVar7;
  float10 fVar9;
  undefined1 local_18 [4];
  undefined1 local_14 [12];
  undefined4 local_8;
  
  fVar2 = _DAT_00c470bc;
  if ((NAN(param_2) || NAN(*(float *)(param_1 + 8))) != (param_2 == *(float *)(param_1 + 8))) {
    pfVar6 = (float *)(param_1 + 0xc);
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *param_4 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      param_4 = param_4 + 1;
    }
    fVar1 = *(float *)(param_1 + 0x28);
    bVar8 = fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8);
    if ((NAN(fVar2) || NAN(fVar1)) == (fVar2 == fVar1)) {
LAB_00418b7b:
      return CONCAT31((uint3)bVar8,1);
    }
    fVar1 = *(float *)(param_1 + 0x1c);
    bVar8 = fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8);
    if ((NAN(fVar2) || NAN(fVar1)) == (fVar2 == fVar1)) goto LAB_00418b7b;
    fVar1 = *(float *)(param_1 + 0xc);
    uVar3 = (uint)(ushort)((ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                          (ushort)(fVar2 == fVar1) << 0xe);
    if ((NAN(fVar2) || NAN(fVar1)) != (fVar2 == fVar1)) {
      return uVar3;
    }
    goto LAB_00418c9b;
  }
  iVar5 = *(int *)(param_1 + 0x2c);
  if (iVar5 != 0) {
    local_8 = CONCAT31(local_8._1_3_,*(undefined1 *)(iVar5 + 0x24));
    if (*(int *)(iVar5 + 0x18) != 0) {
      puVar4 = (undefined4 *)
               FUN_0040b730(local_14,param_2,*(undefined4 *)(iVar5 + 0x1c),
                            *(undefined4 *)(iVar5 + 0x20),*(int *)(iVar5 + 0x18),param_1 + 0x30,
                            local_8);
      *(undefined4 *)(param_1 + 0xc) = *puVar4;
      *(undefined4 *)(param_1 + 0x10) = puVar4[1];
      *(undefined4 *)(param_1 + 0x14) = puVar4[2];
    }
  }
  iVar5 = *(int *)(param_1 + 0x2c);
  if (iVar5 != 0) {
    local_8 = CONCAT31(local_8._1_3_,*(undefined1 *)(iVar5 + 0x14));
    if (*(int *)(iVar5 + 8) != 0) {
      puVar4 = (undefined4 *)
               FUN_0040c760(local_18,param_2,*(undefined4 *)(iVar5 + 0xc),
                            *(undefined4 *)(iVar5 + 0x10),*(int *)(iVar5 + 8),param_1 + 0x34,local_8
                           );
      *(undefined4 *)(param_1 + 0x18) = *puVar4;
      *(undefined4 *)(param_1 + 0x1c) = puVar4[1];
      *(undefined4 *)(param_1 + 0x20) = puVar4[2];
      *(undefined4 *)(param_1 + 0x24) = puVar4[3];
    }
  }
  iVar5 = *(int *)(param_1 + 0x2c);
  if (iVar5 != 0) {
    local_8 = CONCAT31(local_8._1_3_,*(undefined1 *)(iVar5 + 0x34));
    if (*(int *)(iVar5 + 0x28) != 0) {
      fVar9 = (float10)FUN_0040ae00(param_2,*(undefined4 *)(iVar5 + 0x2c),
                                    *(undefined4 *)(iVar5 + 0x30),*(int *)(iVar5 + 0x28),
                                    param_1 + 0x38,local_8);
      *(float *)(param_1 + 0x28) = (float)fVar9;
    }
  }
  fVar2 = _DAT_00c470bc;
  pfVar6 = (float *)(param_1 + 0xc);
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *param_4 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    param_4 = param_4 + 1;
  }
  fVar1 = *(float *)(param_1 + 0x28);
  uVar7 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
          (ushort)(fVar2 == fVar1) << 0xe;
  if ((NAN(fVar2) || NAN(fVar1)) == (fVar2 == fVar1)) {
LAB_00418c96:
    uVar3 = (uint)uVar7;
  }
  else {
    fVar1 = *(float *)(param_1 + 0x1c);
    uVar7 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
            (ushort)(fVar2 == fVar1) << 0xe;
    if ((NAN(fVar2) || NAN(fVar1)) == (fVar2 == fVar1)) goto LAB_00418c96;
    fVar1 = *(float *)(param_1 + 0xc);
    uVar3 = (uint)(ushort)((ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                          (ushort)(fVar2 == fVar1) << 0xe);
    if ((NAN(fVar2) || NAN(fVar1)) != (fVar2 == fVar1)) {
      return uVar3;
    }
  }
  *(float *)(param_1 + 8) = param_2;
LAB_00418c9b:
  return CONCAT31((int3)(uVar3 >> 8),1);
}



// --- FUN_00418cb0 @ 00418cb0 (858 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00418cb0(int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  float *pfVar11;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  char local_5;
  
  iVar7 = *(int *)(param_1 + 0x2c);
  local_c = param_1;
  if (iVar7 == 0) {
    return;
  }
  local_24 = _DAT_00c49838;
  local_40[0] = DAT_00d382b8;
  local_40[3] = DAT_00d6f864;
  local_40[1] = DAT_00d382bc;
  local_28 = DAT_00d6f870;
  local_40[2] = DAT_00d382c0;
  iVar6 = *(int *)(iVar7 + 0x1c);
  local_30 = DAT_00d6f868;
  local_2c = DAT_00d6f86c;
  if (*(int *)(iVar7 + 0x18) == 0) {
    FUN_004229c0(0,0,0);
    if ((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0xc))) ==
        (_DAT_00c470bc == *(float *)(param_1 + 0xc))) {
      local_40[0] = *(float *)(param_1 + 0xc);
      local_40[1] = *(float *)(param_1 + 0x10);
      local_40[2] = *(float *)(param_1 + 0x14);
    }
  }
  else {
    local_1c = *(float *)(iVar6 + 4);
    local_18 = *(float *)(iVar6 + 8);
    local_14 = *(float *)(iVar6 + 0xc);
    if (*(int *)(iVar7 + 0x18) == 1) {
LAB_00418e41:
      param_1 = local_c;
      FUN_004229c0(0,0,0);
      local_40[1] = local_18;
      local_40[2] = local_14;
      local_40[0] = local_1c;
    }
    else {
      if ((*(int *)(iVar7 + 0x20) == 1) || (*(int *)(iVar7 + 0x20) == 5)) {
        local_5 = '\x01';
        uVar10 = 1;
        do {
          if (*(uint *)(iVar7 + 0x18) <= uVar10) {
            if (local_5 != '\0') goto LAB_00418e41;
            break;
          }
          cVar5 = FUN_00418780(&local_1c);
          if (cVar5 != '\0') {
            local_5 = '\0';
          }
          uVar10 = uVar10 + 1;
        } while (local_5 != '\0');
      }
      param_1 = local_c;
      if ((NAN(_DAT_00c470bc) || NAN(*(float *)(local_c + 0xc))) !=
          (_DAT_00c470bc == *(float *)(local_c + 0xc))) goto LAB_00418dd3;
      local_40[1] = *(float *)(local_c + 0x10);
      local_40[2] = *(float *)(local_c + 0x14);
      local_40[0] = *(float *)(local_c + 0xc);
    }
  }
LAB_00418dd3:
  iVar7 = *(int *)(param_1 + 0x2c);
  iVar6 = *(int *)(iVar7 + 0x10);
  iVar2 = *(int *)(iVar7 + 0xc);
  if (*(int *)(iVar7 + 8) == 0) {
    FUN_00422950(0,0,0);
LAB_00418deb:
    if ((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x1c))) ==
        (_DAT_00c470bc == *(float *)(param_1 + 0x1c))) {
      local_40[3] = *(float *)(param_1 + 0x18);
      local_28 = *(float *)(param_1 + 0x24);
      local_2c = *(float *)(param_1 + 0x20);
      local_30 = *(float *)(param_1 + 0x1c);
    }
  }
  else {
    local_20 = *(float *)(iVar2 + 4);
    local_1c = *(float *)(iVar2 + 8);
    local_18 = *(float *)(iVar2 + 0xc);
    local_14 = *(float *)(iVar2 + 0x10);
    if ((*(int *)(iVar7 + 8) != 1) || (iVar6 == 4)) {
      if ((iVar6 == 1) || (iVar6 == 5)) {
        local_5 = '\x01';
        uVar10 = 1;
        do {
          if (*(uint *)(iVar7 + 8) <= uVar10) {
            if (local_5 != '\0') goto LAB_00418f10;
            break;
          }
          iVar6 = *(byte *)(iVar7 + 0x14) * uVar10;
          fVar1 = *(float *)(iVar6 + 4 + iVar2);
          iVar6 = iVar6 + 4 + iVar2;
          if (((((NAN(local_20) || NAN(fVar1)) == (local_20 == fVar1)) ||
               ((NAN(local_1c) || NAN(*(float *)(iVar6 + 4))) == (local_1c == *(float *)(iVar6 + 4))
               )) || ((NAN(local_18) || NAN(*(float *)(iVar6 + 8))) ==
                      (local_18 == *(float *)(iVar6 + 8)))) ||
             ((NAN(local_14) || NAN(*(float *)(iVar6 + 0xc))) ==
              (local_14 == *(float *)(iVar6 + 0xc)))) {
            local_5 = '\0';
          }
          uVar10 = uVar10 + 1;
        } while (local_5 != '\0');
      }
      goto LAB_00418deb;
    }
LAB_00418f10:
    FUN_00422950(0,0,0);
    local_40[3] = local_20;
    local_30 = local_1c;
    local_2c = local_18;
    local_28 = local_14;
  }
  iVar6 = local_c;
  iVar7 = *(int *)(param_1 + 0x2c);
  uVar10 = *(uint *)(iVar7 + 0x28);
  if (uVar10 == 0) {
    FUN_00422a20(0,0,0);
LAB_00418f80:
    if ((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x28))) !=
        (_DAT_00c470bc == *(float *)(param_1 + 0x28))) goto LAB_00418f96;
    local_24 = *(float *)(param_1 + 0x28);
  }
  else {
    local_10 = *(float *)(*(int *)(iVar7 + 0x2c) + 4);
    if (uVar10 != 1) {
      if ((*(int *)(iVar7 + 0x30) == 1) || (*(int *)(iVar7 + 0x30) == 5)) {
        bVar4 = true;
        uVar8 = 1;
        do {
          param_1 = local_c;
          if (uVar10 <= uVar8) {
            if (bVar4) {
              FUN_00422a20(0,0,0);
              param_1 = iVar6;
              local_24 = local_10;
              goto LAB_00418f93;
            }
            break;
          }
          fVar1 = *(float *)(*(byte *)(iVar7 + 0x34) * uVar8 + 4 + *(int *)(iVar7 + 0x2c));
          if ((NAN(local_10) || NAN(fVar1)) == (local_10 == fVar1)) {
            bVar4 = false;
          }
          uVar8 = uVar8 + 1;
        } while (bVar4);
      }
      goto LAB_00418f80;
    }
    FUN_00422a20(0,0,0);
    local_24 = local_10;
  }
LAB_00418f93:
LAB_00418f96:
  piVar3 = *(int **)(param_1 + 0x2c);
  if (((piVar3[6] == 0) && (piVar3[2] == 0)) && ((piVar3[10] == 0 && (piVar3 != (int *)0x0)))) {
    LOCK();
    iVar7 = piVar3[1] + -1;
    piVar3[1] = iVar7;
    UNLOCK();
    if (iVar7 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  pfVar9 = local_40;
  pfVar11 = (float *)(param_1 + 0xc);
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar11 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar11 = pfVar11 + 1;
  }
  return;
}



// --- FUN_00419010 @ 00419010 (115 bytes) ---

void __thiscall FUN_00419010(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_004379a0(param_2,param_3);
  puVar3 = (undefined4 *)(param_1 + 0xc);
  puVar4 = (undefined4 *)(param_2 + 0xc);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  piVar1 = *(int **)(param_2 + 0x2c);
  if (piVar1 != *(int **)(param_1 + 0x2c)) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar2 = *(int *)(param_1 + 0x2c);
    *(int *)(param_2 + 0x2c) = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  return;
}



// --- FUN_00419110 @ 00419110 (63 bytes) ---

int __thiscall FUN_00419110(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_00437990();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x3c);
  }
  return param_1;
}



// --- FUN_00419150 @ 00419150 (145 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00419150(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x3c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00437970();
    *puVar1 = &PTR_FUN_00c470c0;
    puVar1[3] = DAT_00d382b8;
    puVar1[4] = DAT_00d382bc;
    puVar1[5] = DAT_00d382c0;
    puVar1[6] = DAT_00d6f864;
    puVar1[7] = DAT_00d6f868;
    puVar1[8] = DAT_00d6f86c;
    puVar1[9] = DAT_00d6f870;
    puVar1[10] = _DAT_00c49838;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
  }
  FUN_00419010(puVar1,param_1);
  return puVar1;
}



// --- FUN_004191f0 @ 004191f0 (107 bytes) ---

void __thiscall FUN_004191f0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_00437b80(param_2);
  param_2 = FUN_0045f240(DAT_00d6f680);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  FUN_00438170(iVar2);
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x24))(iVar2);
  }
  return;
}



// --- FUN_00419260 @ 00419260 (28 bytes) ---

void __thiscall FUN_00419260(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x2c) != param_2) {
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  FUN_0045ea30(param_2);
  return;
}



// --- FUN_00419280 @ 00419280 (68 bytes) ---

uint __thiscall FUN_00419280(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00437320(param_2);
  if (((((char)uVar1 != '\0') &&
       (uVar1 = *(uint *)(param_2 + 0x3c), uVar1 == *(uint *)(param_1 + 0x3c))) &&
      (*(char *)(param_2 + 0x44) == *(char *)(param_1 + 0x44))) &&
     ((*(int *)(param_2 + 0x48) == *(int *)(param_1 + 0x48) &&
      (uVar1 = *(uint *)(param_2 + 0x4c), uVar1 == *(uint *)(param_1 + 0x4c))))) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_004192d0 @ 004192d0 (63 bytes) ---

undefined4 __thiscall FUN_004192d0(float *param_1,float *param_2)

{
  if (((NAN(*param_2) || NAN(*param_1)) != (*param_2 == *param_1)) &&
     ((NAN(param_2[1]) || NAN(param_1[1])) != (param_2[1] == param_1[1]))) {
    return 0;
  }
  return 1;
}



// --- FUN_00419310 @ 00419310 (77 bytes) ---

void __thiscall FUN_00419310(float *param_1,float *param_2)

{
  if (((*(char *)(param_1 + 7) == '\0') &&
      ((NAN(*param_2) || NAN(*param_1)) != (*param_2 == *param_1))) &&
     ((NAN(param_2[1]) || NAN(param_1[1])) != (param_2[1] == param_1[1]))) {
    *(undefined1 *)(param_1 + 7) = 0;
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    return;
  }
  *(undefined1 *)(param_1 + 7) = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  return;
}



// --- FUN_00419360 @ 00419360 (49 bytes) ---

void __thiscall FUN_00419360(int param_1,float param_2)

{
  if ((*(char *)(param_1 + 0x1c) == '\0') &&
     ((NAN(param_2) || NAN(*(float *)(param_1 + 8))) != (param_2 == *(float *)(param_1 + 8)))) {
    *(float *)(param_1 + 8) = param_2;
    *(undefined1 *)(param_1 + 0x1c) = 0;
    return;
  }
  *(float *)(param_1 + 8) = param_2;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  return;
}



// --- FUN_004193a0 @ 004193a0 (80 bytes) ---

void __thiscall FUN_004193a0(int param_1,float *param_2)

{
  if (((*(char *)(param_1 + 0x1c) == '\0') &&
      ((NAN(*param_2) || NAN(*(float *)(param_1 + 0xc))) != (*param_2 == *(float *)(param_1 + 0xc)))
      ) && ((NAN(param_2[1]) || NAN(*(float *)(param_1 + 0x10))) !=
            (param_2[1] == *(float *)(param_1 + 0x10)))) {
    *(undefined1 *)(param_1 + 0x1c) = 0;
    *(float *)(param_1 + 0xc) = *param_2;
    *(float *)(param_1 + 0x10) = param_2[1];
    return;
  }
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(float *)(param_1 + 0xc) = *param_2;
  *(float *)(param_1 + 0x10) = param_2[1];
  return;
}



// --- FUN_004193f0 @ 004193f0 (13 bytes) ---

uint __fastcall FUN_004193f0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x34);
  if (uVar1 == 0) {
    return uVar1;
  }
  return (uint)*(ushort *)(uVar1 + 10);
}



// --- FUN_00419400 @ 00419400 (86 bytes) ---

bool __fastcall FUN_00419400(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    return true;
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 0) {
    return false;
  }
  uVar2 = *(uint *)(param_1 + 0x48);
  if (*(char *)(param_1 + 0x44) == '\0') {
    iVar1 = *(int *)(*(int *)(iVar1 + 0x24) + uVar2 * 4);
    *(int *)(param_1 + 0x40) = iVar1;
    return iVar1 != 0;
  }
  iVar1 = *(int *)(iVar1 + 0x34);
  if ((iVar1 != 0) && (uVar2 < *(ushort *)(iVar1 + 10))) {
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + uVar2 * 4);
    *(int *)(param_1 + 0x40) = iVar1;
    return iVar1 != 0;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  return false;
}



// --- FUN_00419470 @ 00419470 (47 bytes) ---

uint FUN_00419470(int *param_1)

{
  undefined4 *in_EAX;
  
  if (param_1 != (int *)0x0) {
    for (in_EAX = (undefined4 *)(**(code **)(*param_1 + 8))(); in_EAX != (undefined4 *)0x0;
        in_EAX = (undefined4 *)in_EAX[1]) {
      if (in_EAX == &DAT_00d6f9bc) {
        return 0xd6f901;
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}



// --- FUN_004194a0 @ 004194a0 (414 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004194a0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(byte *)(param_1 + 8) >> 5 & 1) == 0) {
    cVar1 = FUN_004375e0(param_2);
    if (cVar1 != '\0') {
      return;
    }
    cVar1 = FUN_00418060(param_2);
    if (cVar1 != '\0') {
      if (*(int **)(param_1 + 0x34) == (int *)0x0) {
        return;
      }
      cVar1 = (**(code **)(**(int **)(param_1 + 0x34) + 0x90))();
      if (cVar1 == '\0') {
        return;
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x28) = _DAT_00c495dc;
  }
  if (((*(int **)(param_1 + 0x34) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(param_1 + 0x34) + 0x58))
                         (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&param_2),
      cVar1 != '\0')) && (cVar1 = FUN_00419400(), cVar1 != '\0')) {
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x40) + 0xc);
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = FUN_004d95b0(0x48);
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        local_14 = _DAT_00c468a4;
        local_10 = _DAT_00c468a4;
        local_1c = 0x3f800000;
        local_18 = 0x3f800000;
        local_24 = 0;
        local_20 = 0;
        puVar3 = (undefined4 *)FUN_00462060(&local_24,0,&local_1c,&local_14,2);
      }
      *(undefined4 **)(*(int *)(param_1 + 0x40) + 0xc) = puVar3;
    }
    switch(*(undefined4 *)(param_1 + 0x4c)) {
    case 0:
      local_8 = puVar3[1];
      local_c = param_2;
      FUN_00419310(&local_c);
      return;
    case 1:
      local_c = *puVar3;
      local_8 = param_2;
      FUN_00419310(&local_c);
      return;
    case 2:
      FUN_00419360(param_2);
      return;
    case 3:
      local_8 = puVar3[4];
      local_c = param_2;
      FUN_004193a0(&local_c);
      return;
    case 4:
      local_c = puVar3[3];
      local_8 = param_2;
      FUN_004193a0(&local_c);
    }
  }
  return;
}



