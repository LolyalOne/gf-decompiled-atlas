// === GrandFantasia.exe FULL DECOMPILE batch_0021.c (funcs 801..840 / 52225) ===

// --- FUN_0041c0d0 @ 0041c0d0 (147 bytes) ---

void __fastcall FUN_0041c0d0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c47628;
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[6] = 0;
  }
  piVar1 = (int *)param_1[7];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[7] = 0;
  }
  FUN_004d98b0(param_1[8]);
  piVar1 = (int *)param_1[7];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[6];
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
  return;
}



// --- FUN_0041c180 @ 0041c180 (52 bytes) ---

undefined4 __thiscall FUN_0041c180(int param_1,short param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x18) != 0) {
      return *(undefined4 *)(*(int *)(param_1 + 0x18) + 8);
    }
  }
  else if ((param_2 == 1) && (*(int *)(param_1 + 0x1c) != 0)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8);
  }
  return 0;
}



// --- FUN_0041c1c0 @ 0041c1c0 (52 bytes) ---

undefined4 __thiscall FUN_0041c1c0(int param_1,short param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x18) != 0) {
      return *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x10);
    }
  }
  else if ((param_2 == 1) && (*(int *)(param_1 + 0x1c) != 0)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10);
  }
  return 0;
}



// --- FUN_0041c200 @ 0041c200 (52 bytes) ---

undefined4 __thiscall FUN_0041c200(int param_1,short param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x18) != 0) {
      return *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc);
    }
  }
  else if ((param_2 == 1) && (*(int *)(param_1 + 0x1c) != 0)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc);
  }
  return 0;
}



// --- FUN_0041c240 @ 0041c240 (52 bytes) ---

undefined1 __thiscall FUN_0041c240(int param_1,short param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x18) != 0) {
      return *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x14);
    }
  }
  else if ((param_2 == 1) && (*(int *)(param_1 + 0x1c) != 0)) {
    return *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x14);
  }
  return 0;
}



// --- FUN_0041c280 @ 0041c280 (177 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0041c280(int *param_1,float *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  
  *param_2 = _DAT_00c47620;
  iVar1 = *param_1;
  *param_3 = _DAT_00c470bc;
  iVar1 = (**(code **)(iVar1 + 0x98))(1);
  if (iVar1 != 0) {
    pfVar2 = (float *)FUN_00437a20(0,1);
    uVar4 = 1;
    iVar1 = (**(code **)(*param_1 + 0x98))(1,1);
    pfVar3 = (float *)FUN_00437a20(iVar1 + -1,uVar4);
    if ((pfVar2 != (float *)0x0) && (pfVar3 != (float *)0x0)) {
      if (*pfVar2 < *param_2) {
        *param_2 = *pfVar2;
      }
      if (*param_3 < *pfVar3 != (NAN(*param_3) || NAN(*pfVar3))) {
        *param_3 = *pfVar3;
      }
    }
  }
  if (((NAN(_DAT_00c47620) || NAN(*param_2)) != (_DAT_00c47620 == *param_2)) &&
     ((NAN(_DAT_00c470bc) || NAN(*param_3)) != (_DAT_00c470bc == *param_3))) {
    *param_2 = 0.0;
    *param_3 = 0.0;
  }
  return;
}



// --- FUN_0041c340 @ 0041c340 (35 bytes) ---

void __thiscall FUN_0041c340(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00425930(param_2,param_3);
  }
  return;
}



// --- FUN_0041c370 @ 0041c370 (52 bytes) ---

void __thiscall FUN_0041c370(int param_1,undefined4 param_2)

{
  FUN_0045a0e0(param_2);
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x2c))(param_2);
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x2c))(param_2);
  }
  return;
}



// --- FUN_0041c3b0 @ 0041c3b0 (64 bytes) ---

undefined1 __thiscall FUN_0041c3b0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_0047d650(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x18))(param_2);
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))(param_2);
  }
  return 1;
}



// --- FUN_0041c3f0 @ 0041c3f0 (62 bytes) ---

undefined4 __thiscall
FUN_0041c3f0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    *param_2 = *(undefined4 *)(iVar1 + 8);
    *param_3 = *(undefined4 *)(iVar1 + 0x10);
    *param_4 = *(undefined1 *)(iVar1 + 0x14);
    return *(undefined4 *)(iVar1 + 0xc);
  }
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  return 0;
}



// --- FUN_0041c430 @ 0041c430 (35 bytes) ---

undefined4 __thiscall FUN_0041c430(undefined4 param_1,byte param_2)

{
  FUN_0041c0d0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x5c);
  }
  return param_1;
}



// --- FUN_0041c460 @ 0041c460 (81 bytes) ---

undefined4 __thiscall
FUN_0041c460(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  
  iVar1 = *(int *)(param_1 + 0x18);
  iVar3 = 0;
  if (iVar1 == 0) {
    iVar2 = 0;
    bVar4 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x10);
    bVar4 = *(byte *)(iVar1 + 0x14);
    iVar3 = *(int *)(iVar1 + 0xc);
  }
  (*(code *)(&DAT_00d6f4a0)[iVar2])
            (param_5,(uint)bVar4 * param_3 + iVar3,(uint)bVar4 * param_4 + iVar3,param_2);
  return param_2;
}



// --- FUN_0041c4c0 @ 0041c4c0 (1343 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0041c4c0(int param_1,float param_2,float param_3,float param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  float10 fVar11;
  float10 fVar12;
  undefined1 local_d0 [72];
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  int local_70;
  int local_6c;
  float local_68;
  uint local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50 [4];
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
  float local_8;
  
  fVar1 = param_4;
  iVar8 = *(int *)(param_1 + 0x18);
  pfVar4 = (float *)&DAT_00d38458;
  pfVar10 = local_50;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar10 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar10 = pfVar10 + 1;
  }
  if (iVar8 == 0) goto LAB_0041c9e9;
  local_64 = *(uint *)(iVar8 + 8);
  local_54 = *(undefined4 *)(iVar8 + 0x10);
  bVar6 = *(byte *)(iVar8 + 0x14);
  iVar8 = *(int *)(iVar8 + 0xc);
  if (local_64 < 2) goto LAB_0041c9e9;
  if ((*(byte *)(param_1 + 0xc) >> 2 & 1) == 0) {
    FUN_0040ba30(param_4,(uint)bVar6 * (int)param_2 + iVar8,(uint)bVar6 * (int)param_3 + iVar8,
                 local_54,&local_2c,&local_20,&local_60,&local_8);
    local_50[0] = local_2c;
    local_50[3] = local_28;
    local_38 = local_24;
    FUN_0041c040(&local_14,&local_2c);
    local_50[1] = local_14;
    local_40 = local_10;
    local_34 = local_c;
    local_88 = local_c * local_28 - local_10 * local_24;
    local_84 = local_24 * local_14 - local_c * local_2c;
    local_50[2] = local_88;
    local_3c = local_84;
    local_30 = local_10 * local_2c - local_28 * local_14;
  }
  else {
    uVar9 = (uint)bVar6;
    local_70 = uVar9 * (int)param_3 + iVar8;
    local_6c = uVar9 * (int)param_2 + iVar8;
    FUN_0040ba30(param_4,local_6c,local_70,local_54,&local_2c,&local_20,&local_60,&local_8);
    if (NAN(*(float *)(param_1 + 0x2c)) == (*(float *)(param_1 + 0x2c) == 0.0)) {
      if (param_4 < 1.0 - *(float *)(param_1 + 0x2c)) {
        if (param_4 < *(float *)(param_1 + 0x2c) != (param_4 == *(float *)(param_1 + 0x2c))) {
          if (((*(byte *)(param_1 + 0xc) >> 1 & 1) == 0) && (param_2 == 0.0)) {
            param_4 = (float)(local_64 - 1);
          }
          else {
            param_4 = param_2;
          }
          if (param_4 != 0.0) {
            param_3 = (*(float *)(param_1 + 0x2c) - fVar1) /
                      (*(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x2c));
            param_2 = 1.0 - param_3;
            FUN_0040ba30(*(undefined4 *)(param_1 + 0x2c),local_6c,local_70,local_54,&local_88,
                         &local_20,&local_60,&local_8);
            fVar1 = 1.0 - *(float *)(param_1 + 0x2c);
            uVar5 = (int)param_4 - 1;
            goto LAB_0041c619;
          }
        }
      }
      else {
        if (((*(byte *)(param_1 + 0xc) >> 1 & 1) == 0) && (param_3 == (float)(local_64 - 1))) {
          param_4 = 0.0;
        }
        else {
          param_4 = param_3;
        }
        if ((uint)param_4 < local_64 - 1) {
          param_2 = ((1.0 - fVar1) + *(float *)(param_1 + 0x2c)) /
                    (*(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x2c));
          param_3 = 1.0 - param_2;
          FUN_0040ba30(1.0 - *(float *)(param_1 + 0x2c),local_6c,local_70,local_54,&local_88,
                       &local_20,&local_60,&local_8);
          fVar1 = *(float *)(param_1 + 0x2c);
          uVar5 = (uint)param_4;
          param_4 = (float)((int)param_4 + 1);
LAB_0041c619:
          FUN_0040ba30(fVar1,uVar9 * uVar5 + iVar8,(int)param_4 * uVar9 + iVar8,local_54,&local_88,
                       &local_7c,&local_60,&local_68);
          local_20 = local_20 * param_2 + local_7c * param_3;
          local_1c = local_1c * param_2 + local_78 * param_3;
          local_18 = local_74 * param_3 + local_18 * param_2;
          local_14 = local_20;
          local_10 = local_1c;
          local_c = local_18;
          FUN_0040b670();
          local_8 = param_2 * local_8 + local_68 * param_3;
          pfVar4 = (float *)FUN_0040b6c0(&local_14,&local_20);
          local_60 = *pfVar4;
          local_5c = pfVar4[1];
          local_58 = pfVar4[2];
        }
      }
    }
    local_50[0] = local_2c;
    local_50[3] = local_28;
    local_38 = local_24;
    local_50[1] = -local_20;
    local_40 = -local_1c;
    local_34 = -local_18;
    local_14 = -local_60;
    local_10 = -local_5c;
    local_c = -local_58;
    local_50[2] = -local_60;
    local_3c = -local_5c;
    local_30 = -local_58;
  }
  bVar6 = (byte)*(undefined2 *)(param_1 + 0xc);
  if ((bVar6 >> 6 & 1) != 0) {
    local_50[0] = -local_2c;
    local_50[3] = -local_28;
    local_38 = -local_24;
    local_50[1] = -local_50[1];
    local_40 = -local_40;
    local_34 = -local_34;
  }
  fVar3 = local_38;
  fVar2 = local_50[3];
  fVar1 = local_50[0];
  if (*(short *)(param_1 + 0x30) == 1) {
    local_50[0] = -local_50[1];
    local_50[3] = -local_40;
    local_38 = -local_34;
    local_50[1] = fVar1;
    local_40 = fVar2;
    local_34 = fVar3;
  }
  else if (*(short *)(param_1 + 0x30) == 2) {
    local_50[0] = -local_50[2];
    local_50[3] = -local_3c;
    local_38 = -local_30;
    local_50[2] = fVar1;
    local_3c = fVar2;
    local_30 = fVar3;
  }
  if ((bVar6 >> 3 & 1) != 0) {
    if ((_DAT_00d6f6cc & 1) == 0) {
      _DAT_00d6f6cc = _DAT_00d6f6cc | 1;
      _DAT_00d6f6c8 = _DAT_00c476d8;
    }
    fVar11 = (float10)*(int *)(param_1 + 0x38) * (float10)*(float *)(param_1 + 0x28);
    fVar12 = (float10)local_8;
    if (fVar12 < (float10)*(float *)(param_1 + 0x34) !=
        (NAN(fVar12) || NAN((float10)*(float *)(param_1 + 0x34)))) {
      fVar12 = (float10)fpatan(fVar12 / (float10)*(float *)(param_1 + 0x34),(float10)1);
      fVar11 = fVar12 * fVar11 * (float10)_DAT_00d6f6c8;
    }
    FUN_00462570((float)fVar11,local_2c,local_28,local_24);
    pfVar4 = (float *)FUN_004627f0(local_d0,local_50);
    pfVar10 = local_50;
    for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar10 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar10 = pfVar10 + 1;
    }
  }
LAB_0041c9e9:
  pfVar4 = local_50;
  for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *param_5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    param_5 = param_5 + 1;
  }
  return;
}



// --- FUN_0041ca00 @ 0041ca00 (153 bytes) ---

float10 __thiscall FUN_0041ca00(int param_1,int param_2,int param_3,float param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
  local_8 = 0.0;
  iVar4 = 0;
  local_c = param_1;
  do {
    iVar5 = *(int *)(local_c + 0x18);
    iVar1 = 0;
    if (iVar5 == 0) {
      iVar2 = 0;
      bVar3 = 0;
    }
    else {
      iVar2 = *(int *)(iVar5 + 0x10);
      bVar3 = *(byte *)(iVar5 + 0x14);
      iVar1 = *(int *)(iVar5 + 0xc);
    }
    (*(code *)(&DAT_00d6f410)[iVar2])
              (*(float *)((int)&DAT_00d38270 + iVar4) * param_4,(uint)bVar3 * param_2 + iVar1,
               (uint)bVar3 * param_3 + iVar1,&local_18);
    iVar5 = iVar4 + 4;
    fVar6 = SQRT((float10)local_14 * (float10)local_14 +
                 (float10)local_10 * (float10)local_10 + (float10)local_18 * (float10)local_18) *
            (float10)*(float *)((int)&DAT_00d3825c + iVar4) + (float10)local_8;
    local_8 = (float)fVar6;
    iVar4 = iVar5;
  } while (iVar5 < 0x14);
  return fVar6 * (float10)param_4;
}



// --- FUN_0041cab0 @ 0041cab0 (162 bytes) ---

int __thiscall FUN_0041cab0(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = FUN_004382d0(param_2,param_3);
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00425b40(&param_3,param_2,param_3);
    piVar3 = param_3;
    piVar1 = *(int **)(iVar4 + 0x1c);
    if (piVar1 != param_3) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(iVar4 + 0x1c) = piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    *(undefined4 *)(iVar4 + 0x14) = 0;
    if (param_3 != (int *)0x0) {
      LOCK();
      iVar2 = param_3[1] + -1;
      param_3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*param_3 + 4))();
      }
    }
  }
  return iVar4;
}



// --- FUN_0041cb60 @ 0041cb60 (223 bytes) ---

void __thiscall FUN_0041cb60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar3 = param_2;
  local_8 = param_1;
  FUN_004379b0(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0xc,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *(int *)(param_1 + 0x38) = local_8;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x28,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x2c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 2;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x30,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  FUN_00457120();
  FUN_00457120();
  return;
}



// --- FUN_0041cc40 @ 0041cc40 (226 bytes) ---

void __thiscall FUN_0041cc40(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_2;
  FUN_004379c0(param_2);
  iVar1 = piVar2[99];
  param_2 = (int *)0x2;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xc,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x38,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x28,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x2c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x2;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x30,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x18));
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x1c));
  return;
}



// --- FUN_0041cd30 @ 0041cd30 (533 bytes) ---

uint __thiscall FUN_0041cd30(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  undefined3 uVar8;
  undefined2 uVar9;
  byte bVar10;
  byte *pbVar11;
  byte bVar12;
  byte *pbVar13;
  int iVar14;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar5 = param_2;
  local_8 = param_1;
  uVar7 = FUN_004379d0(param_2);
  if ((char)uVar7 == '\0') goto LAB_0041cd4a;
  piVar3 = *(int **)(param_1 + 0x18);
  if (piVar3 == (int *)0x0) {
LAB_0041cd65:
    if (*(int *)(iVar5 + 0x18) != 0) goto LAB_0041cd4a;
    if (piVar3 != (int *)0x0) goto LAB_0041cd6f;
  }
  else {
    if (*(int *)(iVar5 + 0x18) == 0) goto LAB_0041cd4a;
    if (piVar3 == (int *)0x0) goto LAB_0041cd65;
LAB_0041cd6f:
    uVar7 = (**(code **)(*piVar3 + 0x20))(*(undefined4 *)(iVar5 + 0x18));
    if ((char)uVar7 == '\0') goto LAB_0041cd4a;
  }
  piVar3 = *(int **)(param_1 + 0x1c);
  if (piVar3 == (int *)0x0) {
LAB_0041cd8f:
    if (*(int *)(iVar5 + 0x1c) != 0) goto LAB_0041cd4a;
    if (piVar3 != (int *)0x0) goto LAB_0041cd99;
  }
  else {
    if (*(int *)(iVar5 + 0x1c) == 0) goto LAB_0041cd4a;
    if (piVar3 == (int *)0x0) goto LAB_0041cd8f;
LAB_0041cd99:
    uVar7 = (**(code **)(*piVar3 + 0x20))(*(undefined4 *)(iVar5 + 0x1c));
    if ((char)uVar7 == '\0') {
LAB_0041cd4a:
      return uVar7 & 0xffffff00;
    }
  }
  pbVar13 = *(byte **)(param_1 + 0x20);
  if (pbVar13 == (byte *)0x0) {
LAB_0041cdbe:
    if (*(int *)(iVar5 + 0x20) != 0) goto LAB_0041cf3a;
    if (pbVar13 != (byte *)0x0) goto LAB_0041cdd0;
  }
  else {
    if (*(int *)(iVar5 + 0x20) == 0) goto LAB_0041cf3a;
    if (pbVar13 == (byte *)0x0) goto LAB_0041cdbe;
LAB_0041cdd0:
    FUN_0041c3f0(&local_c,local_10,(int)&param_2 + 3);
    pbVar11 = *(byte **)(iVar5 + 0x20);
    for (uVar7 = local_c * 4; 3 < uVar7; uVar7 = uVar7 - 4) {
      if (*(int *)pbVar13 != *(int *)pbVar11) goto LAB_0041ce0c;
      pbVar11 = pbVar11 + 4;
      pbVar13 = pbVar13 + 4;
    }
    if (uVar7 == 0) {
LAB_0041ce6f:
      uVar7 = 0;
    }
    else {
LAB_0041ce0c:
      iVar14 = (uint)*pbVar13 - (uint)*pbVar11;
      param_1 = local_8;
      if (iVar14 == 0) {
        if (uVar7 == 1) goto LAB_0041ce6f;
        iVar14 = (uint)pbVar13[1] - (uint)pbVar11[1];
        if (iVar14 == 0) {
          if (uVar7 == 2) goto LAB_0041ce6f;
          iVar14 = (uint)pbVar13[2] - (uint)pbVar11[2];
          if (iVar14 == 0) {
            if ((uVar7 == 3) || (iVar14 = (uint)pbVar13[3] - (uint)pbVar11[3], iVar14 == 0))
            goto LAB_0041ce6f;
          }
        }
      }
      uVar7 = 1;
      if (iVar14 < 1) {
        uVar7 = 0xffffffff;
      }
    }
    if (uVar7 != 0) goto LAB_0041cf3a;
  }
  fVar1 = *(float *)(iVar5 + 0x24);
  fVar2 = *(float *)(param_1 + 0x24);
  uVar7 = CONCAT22((short)(uVar7 >> 0x10),
                   (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                   (ushort)(fVar1 == fVar2) << 0xe);
  if (((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) &&
     (((*(byte *)(param_1 + 0xc) ^ *(byte *)(iVar5 + 0xc)) & 1) == 0)) {
    bVar10 = (byte)*(undefined2 *)(iVar5 + 0xc);
    bVar12 = (byte)*(undefined2 *)(param_1 + 0xc);
    bVar6 = (bVar10 ^ bVar12) >> 1;
    uVar7 = CONCAT31((int3)(uVar7 >> 8),bVar6);
    if (((bVar6 & 1) == 0) &&
       (uVar4 = *(uint *)(local_8 + 0x38), uVar7 = uVar4, uVar4 == *(uint *)(iVar5 + 0x38))) {
      uVar8 = (undefined3)(uVar4 >> 8);
      bVar6 = (bVar10 ^ bVar12) >> 2;
      uVar7 = CONCAT31(uVar8,bVar6);
      if (((((bVar6 & 1) == 0) &&
           (bVar6 = (bVar10 ^ bVar12) >> 3, uVar7 = CONCAT31(uVar8,bVar6), (bVar6 & 1) == 0)) &&
          (bVar6 = (bVar10 ^ bVar12) >> 4, uVar7 = CONCAT31(uVar8,bVar6), (bVar6 & 1) == 0)) &&
         (bVar6 = (bVar10 ^ bVar12) >> 5, uVar7 = CONCAT31(uVar8,bVar6), (bVar6 & 1) == 0)) {
        fVar1 = *(float *)(iVar5 + 0x28);
        fVar2 = *(float *)(local_8 + 0x28);
        uVar9 = (undefined2)(uVar4 >> 0x10);
        uVar7 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
          fVar1 = *(float *)(iVar5 + 0x2c);
          fVar2 = *(float *)(local_8 + 0x2c);
          uVar7 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                                 (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                 (ushort)(fVar1 == fVar2) << 0xe);
          if ((((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) &&
              (uVar7 = CONCAT22(uVar9,*(short *)(local_8 + 0x30)),
              *(short *)(local_8 + 0x30) == *(short *)(iVar5 + 0x30))) &&
             (((bVar10 ^ bVar12) >> 6 & 1) == 0)) {
            return CONCAT31((int3)(uVar7 >> 8),1);
          }
        }
      }
    }
  }
LAB_0041cf3a:
  return uVar7 & 0xffffff00;
}



// --- FUN_0041cf50 @ 0041cf50 (140 bytes) ---

float10 __fastcall FUN_0041cf50(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  if (*(float *)(param_1 + 0x24) < 0.0) {
    if (*(int *)(param_1 + 0x18) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)(param_1 + 0x18) + 8);
    }
    FUN_004d98b0(*(undefined4 *)(param_1 + 0x20));
    puVar2 = (undefined4 *)FUN_004d9830(iVar3 * 4);
    *(undefined4 **)(param_1 + 0x20) = puVar2;
    *puVar2 = 0;
    uVar4 = 0;
    if (iVar3 != 1) {
      do {
        uVar1 = uVar4 + 1;
        fVar5 = (float10)FUN_0041ca00(uVar4,uVar1,0x3f800000);
        *(float *)(*(int *)(param_1 + 0x20) + 4 + uVar4 * 4) =
             (float)(fVar5 + (float10)*(float *)(*(int *)(param_1 + 0x20) + uVar4 * 4));
        uVar4 = uVar1;
      } while (uVar1 < iVar3 - 1U);
    }
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x20) + -4 + iVar3 * 4);
  }
  return (float10)*(float *)(param_1 + 0x24);
}



// --- FUN_0041cfe0 @ 0041cfe0 (25 bytes) ---

void __fastcall FUN_0041cfe0(int param_1)

{
  float10 fVar1;
  
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    fVar1 = (float10)FUN_0041cf50();
    *(float *)(param_1 + 0x24) = (float)fVar1;
    *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xfffe;
  }
  return;
}



// --- FUN_0041d000 @ 0041d000 (462 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0041d000(int param_1,float param_2,uint *param_3,int *param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  float local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(*(int *)(param_1 + 0x18) + 8);
  }
  iVar7 = local_8;
  fVar9 = (float10)0;
  fVar8 = (float10)param_2;
  if ((NAN(fVar8) || NAN(fVar9)) != (fVar8 == fVar9)) {
    *param_3 = 0;
    *param_4 = 1;
    *param_5 = (float)fVar9;
    return;
  }
  local_10 = param_1;
  if (fVar8 < fVar9 != (NAN(fVar8) || NAN(fVar9))) {
    fVar8 = (float10)FUN_004de45a();
    fVar8 = fVar8 + (float10)1;
  }
  fVar9 = (float10)1;
  if ((NAN(fVar9) || NAN(fVar8)) != (fVar9 == fVar8)) {
    *param_3 = iVar7 - 2;
    *param_4 = iVar7 + -1;
    *param_5 = (float)fVar9;
    return;
  }
  if (fVar9 < fVar8 != (NAN(fVar9) || NAN(fVar8))) {
    fVar8 = (float10)FUN_004de45a();
  }
  fVar9 = (float10)0;
  fVar8 = fVar8 * (float10)*(float *)(param_1 + 0x24);
  uVar6 = 0;
  local_c = (float)fVar9;
  param_2 = (float)fVar9;
  iVar7 = 1;
  if (local_8 != 1) {
    pfVar3 = *(float **)(param_1 + 0x20);
    do {
      pfVar3 = pfVar3 + 1;
      if (fVar8 <= (float10)*pfVar3) {
        iVar1 = *(int *)(param_1 + 0x20);
        fVar8 = fVar8 - (float10)*(float *)(iVar1 + uVar6 * 4);
        local_8 = 0;
        local_c = (float)fVar8;
        fVar9 = fVar8 / ((float10)*(float *)(iVar1 + iVar7 * 4) -
                        (float10)*(float *)(iVar1 + uVar6 * 4));
        param_2 = (float)fVar9;
        goto LAB_0041d11f;
      }
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 1;
    } while (uVar6 < local_8 - 1U);
  }
  local_8 = 0;
LAB_0041d11f:
  do {
    fVar9 = (float10)FUN_0041ca00(uVar6,iVar7,(float)fVar9);
    local_14 = (float)(fVar9 - (float10)local_c);
    fVar9 = ABS(fVar9 - (float10)local_c);
    if (fVar9 < (float10)_DAT_00c476dc != (fVar9 == (float10)_DAT_00c476dc)) {
      fVar9 = (float10)param_2;
      break;
    }
    iVar1 = *(int *)(param_1 + 0x18);
    iVar2 = 0;
    if (iVar1 == 0) {
      iVar4 = 0;
      bVar5 = 0;
    }
    else {
      iVar4 = *(int *)(iVar1 + 0x10);
      bVar5 = *(byte *)(iVar1 + 0x14);
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    (*(code *)(&DAT_00d6f410)[iVar4])
              (param_2,bVar5 * uVar6 + iVar2,(uint)bVar5 * iVar7 + iVar2,&local_20);
    local_8 = local_8 + 1;
    fVar9 = (float10)param_2 -
            (float10)local_14 /
            SQRT((float10)local_18 * (float10)local_18 +
                 (float10)local_1c * (float10)local_1c + (float10)local_20 * (float10)local_20);
    param_2 = (float)fVar9;
    param_1 = local_10;
  } while (local_8 < 0x20);
  *param_3 = uVar6;
  *param_4 = iVar7;
  *param_5 = (float)fVar9;
  return;
}



// --- FUN_0041d1d0 @ 0041d1d0 (349 bytes) ---

void __thiscall FUN_0041d1d0(int param_1,float param_2,uint *param_3,int *param_4,float *param_5)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  int local_8;
  
  if ((*(byte *)(param_1 + 0xc) >> 4 & 1) != 0) {
    FUN_0041d000(param_2,param_3,param_4,param_5);
    *(uint *)(param_1 + 0x10) = *param_3;
    return;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  pfVar8 = (float *)0x0;
  if (iVar2 == 0) {
    iVar7 = 0;
    bVar4 = 0;
  }
  else {
    iVar7 = *(int *)(iVar2 + 8);
    bVar4 = *(byte *)(iVar2 + 0x14);
    pfVar8 = *(float **)(iVar2 + 0xc);
  }
  if (param_2 < *pfVar8 != (param_2 == *pfVar8)) {
    *param_3 = 0;
    *param_4 = 1;
    *param_5 = 0.0;
    return;
  }
  uVar6 = (uint)bVar4;
  if (*(float *)((iVar7 + -1) * uVar6 + (int)pfVar8) <= param_2) {
    *param_3 = iVar7 - 2;
    *param_4 = iVar7 + -1;
    *param_5 = 1.0;
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x10);
  bVar3 = true;
  local_8 = 0;
  if (uVar5 < iVar7 - 1U) {
    do {
      fVar1 = *(float *)(uVar6 * uVar5 + (int)pfVar8);
      if (((NAN(fVar1) || NAN(param_2)) != (fVar1 == param_2)) ||
         ((*(float *)(uVar6 * uVar5 + (int)pfVar8) < param_2 &&
          (fVar1 = *(float *)((uVar5 + 1) * uVar6 + (int)pfVar8),
          param_2 < fVar1 != (NAN(param_2) || NAN(fVar1)))))) {
        *(uint *)(param_1 + 0x10) = uVar5;
        local_8 = uVar5 + 1;
        break;
      }
      if ((uVar5 == iVar7 - 2U) && (bVar3)) {
        uVar5 = 0;
        bVar3 = false;
      }
      else {
        uVar5 = uVar5 + 1;
      }
    } while (uVar5 < iVar7 - 1U);
  }
  *param_5 = (param_2 - *(float *)(uVar6 * uVar5 + (int)pfVar8)) /
             (*(float *)(uVar6 * local_8 + (int)pfVar8) - *(float *)(uVar6 * uVar5 + (int)pfVar8));
  *param_3 = uVar5;
  *param_4 = local_8;
  return;
}



// --- FUN_0041d330 @ 0041d330 (219 bytes) ---

void __thiscall FUN_0041d330(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  
  FUN_004379c0(param_2);
  piVar3 = (int *)FUN_00456430();
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x18) = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  piVar3 = (int *)FUN_00456430();
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x1c) = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) | 1;
  if ((((byte)*(undefined2 *)(param_1 + 0xc) >> 4 & 1) != 0) &&
     ((*(byte *)(param_1 + 0xc) & 1) != 0)) {
    fVar4 = (float10)FUN_0041cf50();
    *(float *)(param_1 + 0x24) = (float)fVar4;
    *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xfffe;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 8) != 0) {
      fVar4 = (float10)(**(code **)(&DAT_00d6f530 + *(int *)(iVar2 + 0x10) * 4))
                                 (*(undefined4 *)(iVar2 + 0xc),*(int *)(iVar2 + 8));
      *(float *)(param_1 + 0x34) = (float)fVar4;
    }
  }
  return;
}



// --- FUN_0041d410 @ 0041d410 (184 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0041d410(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  FUN_00437970();
  *param_1 = &PTR_FUN_00c47628;
  param_1[6] = param_2;
  if (param_2 != 0) {
    LOCK();
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    UNLOCK();
  }
  param_1[7] = param_3;
  if (param_3 != 0) {
    LOCK();
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    UNLOCK();
  }
  param_1[0xf] = DAT_00d6f87c;
  param_1[0x10] = DAT_00d6f880;
  param_1[0x11] = DAT_00d6f884;
  param_1[0x12] = DAT_00d6f888;
  param_1[0x13] = DAT_00d382c4;
  param_1[0x14] = DAT_00d382c8;
  uVar1 = DAT_00d382cc;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0x15] = uVar1;
  param_1[0xd] = 0;
  param_1[4] = 0;
  uVar1 = _DAT_00c468a0;
  param_1[5] = 0;
  param_1[9] = uVar1;
  param_1[0xe] = 1;
  uVar1 = _DAT_00c470bc;
  *(undefined2 *)(param_1 + 0xc) = 0;
  param_1[0x16] = uVar1;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 3) = 3;
  return param_1;
}



// --- FUN_0041d4d0 @ 0041d4d0 (430 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0041d4d0(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined1 local_40 [36];
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = _DAT_00c470bc;
  if ((NAN(param_2) || NAN(*(float *)(param_1 + 8))) == (param_2 == *(float *)(param_1 + 8))) {
    iVar1 = *(int *)(param_1 + 0x1c);
    if (iVar1 != 0) {
      local_8 = CONCAT31(local_8._1_3_,*(undefined1 *)(iVar1 + 0x14));
      if (((*(int *)(iVar1 + 0xc) != 0) && (*(int *)(param_1 + 0x18) != 0)) &&
         (*(int *)(*(int *)(param_1 + 0x18) + 0xc) != 0)) {
        fVar4 = (float10)FUN_0040ae00(param_2,*(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10),
                                      *(undefined4 *)(iVar1 + 8),param_1 + 0x14,local_8);
        FUN_0041d1d0((float)fVar4,&local_10,&local_c,&local_8);
        if ((*(byte *)(param_1 + 0xc) >> 5 & 1) != 0) {
          FUN_0041c4c0(local_10,local_c,local_8,local_40);
          FUN_004556b0(local_40);
        }
        puVar3 = (undefined4 *)FUN_0041c460(local_1c,local_10,local_c,local_8);
        *(undefined4 *)(param_1 + 0x4c) = *puVar3;
        *(undefined4 *)(param_1 + 0x50) = puVar3[1];
        *(undefined4 *)(param_1 + 0x54) = puVar3[2];
        *param_4 = *(undefined4 *)(param_1 + 0x4c);
        param_4[1] = *(undefined4 *)(param_1 + 0x50);
        param_4[2] = *(undefined4 *)(param_1 + 0x54);
        if ((*(byte *)(param_1 + 0xc) >> 5 & 1) != 0) {
          param_4[3] = *(undefined4 *)(param_1 + 0x3c);
          param_4[4] = *(undefined4 *)(param_1 + 0x40);
          param_4[5] = *(undefined4 *)(param_1 + 0x44);
          param_4[6] = *(undefined4 *)(param_1 + 0x48);
        }
        *(float *)(param_1 + 0x58) = param_2;
        return 1;
      }
    }
    return 0;
  }
  if ((((NAN(DAT_00d382c4) || NAN(*(float *)(param_1 + 0x4c))) !=
        (DAT_00d382c4 == *(float *)(param_1 + 0x4c))) &&
      ((NAN(DAT_00d382c8) || NAN(*(float *)(param_1 + 0x50))) !=
       (DAT_00d382c8 == *(float *)(param_1 + 0x50)))) &&
     ((NAN(DAT_00d382cc) || NAN(*(float *)(param_1 + 0x54))) !=
      (DAT_00d382cc == *(float *)(param_1 + 0x54)))) {
    *param_4 = _DAT_00c470bc;
    param_4[4] = uVar2;
    param_4[7] = uVar2;
    return 0;
  }
  *param_4 = *(undefined4 *)(param_1 + 0x4c);
  param_4[1] = *(undefined4 *)(param_1 + 0x50);
  param_4[2] = *(undefined4 *)(param_1 + 0x54);
  if ((*(byte *)(param_1 + 0xc) >> 5 & 1) != 0) {
    param_4[3] = *(undefined4 *)(param_1 + 0x3c);
    param_4[4] = *(undefined4 *)(param_1 + 0x40);
    param_4[5] = *(undefined4 *)(param_1 + 0x44);
    param_4[6] = *(undefined4 *)(param_1 + 0x48);
  }
  return 1;
}



// --- FUN_0041d680 @ 0041d680 (419 bytes) ---

void __thiscall FUN_0041d680(int param_1,int param_2,undefined4 param_3)

{
  rsize_t _DstSize;
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *_Dst;
  float10 fVar4;
  
  FUN_004379a0(param_2,param_3);
  *(undefined2 *)(param_2 + 0xc) = *(undefined2 *)(param_1 + 0xc);
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xc))(param_3);
    piVar1 = *(int **)(param_2 + 0x18);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar3 = piVar1[1] + -1;
        piVar1[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(param_2 + 0x18) = piVar2;
      if (piVar2 != (int *)0x0) {
        LOCK();
        piVar2[1] = piVar2[1] + 1;
        UNLOCK();
      }
    }
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x1c) + 0xc))(param_3);
    piVar1 = *(int **)(param_2 + 0x1c);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar3 = piVar1[1] + -1;
        piVar1[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(param_2 + 0x1c) = piVar2;
      if (piVar2 != (int *)0x0) {
        LOCK();
        piVar2[1] = piVar2[1] + 1;
        UNLOCK();
      }
    }
  }
  if ((*(byte *)(param_1 + 0xc) >> 2 & 1) == 0) {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xfffb;
  }
  else {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 4;
  }
  if ((*(byte *)(param_1 + 0xc) >> 3 & 1) == 0) {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xfff7;
  }
  else {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 8;
  }
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  if ((*(byte *)(param_1 + 0xc) >> 4 & 1) == 0) {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xffef;
  }
  else {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 0x10;
    if ((*(byte *)(param_2 + 0xc) & 1) != 0) {
      fVar4 = (float10)FUN_0041cf50();
      *(float *)(param_2 + 0x24) = (float)fVar4;
      *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xfffe;
    }
  }
  if ((*(byte *)(param_1 + 0xc) >> 5 & 1) == 0) {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xffdf;
  }
  else {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 0x20;
  }
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined2 *)(param_2 + 0x30) = *(undefined2 *)(param_1 + 0x30);
  if ((*(byte *)(param_1 + 0xc) >> 6 & 1) == 0) {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xffbf;
  }
  else {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 0x40;
  }
  if ((*(byte *)(param_1 + 0xc) >> 1 & 1) == 0) {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xfffd;
  }
  else {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 2;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(int *)(param_1 + 0x18) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)(param_1 + 0x18) + 8);
    }
    _DstSize = iVar3 * 4;
    _Dst = (void *)FUN_004d9830(_DstSize);
    *(void **)(param_2 + 0x20) = _Dst;
    _memcpy_s(_Dst,_DstSize,*(void **)(param_1 + 0x20),_DstSize);
  }
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}



// --- FUN_0041d8e0 @ 0041d8e0 (79 bytes) ---

void FUN_0041d8e0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_00437b80(param_1);
  param_1 = FUN_0045f240(DAT_00d6f6d0);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_0041d930 @ 0041d930 (189 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0041d930(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x5c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00437970();
    *puVar2 = &PTR_FUN_00c47628;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[0xf] = DAT_00d6f87c;
    puVar2[0x10] = DAT_00d6f880;
    puVar2[0x11] = DAT_00d6f884;
    puVar2[0x12] = DAT_00d6f888;
    puVar2[0x13] = DAT_00d382c4;
    puVar2[0x14] = DAT_00d382c8;
    uVar1 = DAT_00d382cc;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0x15] = uVar1;
    puVar2[0xd] = 0;
    puVar2[4] = 0;
    uVar1 = _DAT_00c468a0;
    puVar2[5] = 0;
    puVar2[9] = uVar1;
    puVar2[0xe] = 1;
    uVar1 = _DAT_00c470bc;
    *(undefined2 *)(puVar2 + 0xc) = 0;
    puVar2[0x16] = uVar1;
    puVar2[8] = 0;
    *(undefined2 *)(puVar2 + 3) = 3;
  }
  FUN_0041d680(puVar2,param_1);
  return puVar2;
}



// --- FUN_0041d9f0 @ 0041d9f0 (52 bytes) ---

void __thiscall FUN_0041d9f0(int param_1,undefined4 param_2)

{
  FUN_0045e710(param_2);
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 0x2c))(param_2);
  }
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))(param_2);
  }
  return;
}



// --- FUN_0041da30 @ 0041da30 (64 bytes) ---

undefined1 __thiscall FUN_0041da30(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_0045e7a0(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 0x18))(param_2);
  }
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0x18))(param_2);
  }
  return 1;
}



// --- FUN_0041da70 @ 0041da70 (80 bytes) ---

void __thiscall
FUN_0041da70(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined1 *param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    *param_3 = *(undefined4 *)(iVar1 + 8);
    *param_4 = *(undefined4 *)(iVar1 + 0x10);
    *param_5 = *(undefined1 *)(iVar1 + 0x14);
    *param_2 = *(undefined4 *)(iVar1 + 0xc);
    return;
  }
  *param_3 = 0;
  *param_4 = 0;
  *param_2 = 0;
  *param_5 = 0;
  return;
}



// --- FUN_0041dac0 @ 0041dac0 (147 bytes) ---

void __fastcall FUN_0041dac0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c476e8;
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x10] = 0;
  }
  piVar1 = (int *)param_1[0x11];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x11] = 0;
  }
  FUN_004d98b0(param_1[0x12]);
  piVar1 = (int *)param_1[0x11];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_0045e850();
  return;
}



// --- FUN_0041db70 @ 0041db70 (81 bytes) ---

undefined4 __thiscall
FUN_0041db70(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == 0) {
    iVar2 = 0;
    iVar1 = 0;
    bVar3 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x10);
    bVar3 = *(byte *)(iVar1 + 0x14);
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  (*(code *)(&DAT_00d6f4a0)[iVar2])
            (param_5,(uint)bVar3 * param_3 + iVar1,(uint)bVar3 * param_4 + iVar1,param_2);
  return param_2;
}



// --- FUN_0041dbd0 @ 0041dbd0 (1343 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0041dbd0(int param_1,float param_2,float param_3,float param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  float10 fVar11;
  float10 fVar12;
  undefined1 local_d0 [72];
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  int local_70;
  int local_6c;
  float local_68;
  uint local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50 [4];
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
  float local_8;
  
  fVar1 = param_4;
  iVar8 = *(int *)(param_1 + 0x40);
  pfVar4 = (float *)&DAT_00d38458;
  pfVar10 = local_50;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar10 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar10 = pfVar10 + 1;
  }
  if (iVar8 == 0) goto LAB_0041e0f9;
  local_64 = *(uint *)(iVar8 + 8);
  local_54 = *(undefined4 *)(iVar8 + 0x10);
  bVar6 = *(byte *)(iVar8 + 0x14);
  iVar8 = *(int *)(iVar8 + 0xc);
  if (local_64 < 2) goto LAB_0041e0f9;
  if ((*(byte *)(param_1 + 0x34) >> 2 & 1) == 0) {
    FUN_0040ba30(param_4,(uint)bVar6 * (int)param_2 + iVar8,(uint)bVar6 * (int)param_3 + iVar8,
                 local_54,&local_2c,&local_20,&local_60,&local_8);
    local_50[0] = local_2c;
    local_50[3] = local_28;
    local_38 = local_24;
    FUN_0041c040(&local_14,&local_2c);
    local_50[1] = local_14;
    local_40 = local_10;
    local_34 = local_c;
    local_88 = local_c * local_28 - local_10 * local_24;
    local_84 = local_24 * local_14 - local_c * local_2c;
    local_50[2] = local_88;
    local_3c = local_84;
    local_30 = local_10 * local_2c - local_28 * local_14;
  }
  else {
    uVar9 = (uint)bVar6;
    local_70 = uVar9 * (int)param_3 + iVar8;
    local_6c = uVar9 * (int)param_2 + iVar8;
    FUN_0040ba30(param_4,local_6c,local_70,local_54,&local_2c,&local_20,&local_60,&local_8);
    if (NAN(*(float *)(param_1 + 0x54)) == (*(float *)(param_1 + 0x54) == 0.0)) {
      if (param_4 < 1.0 - *(float *)(param_1 + 0x54)) {
        if (param_4 < *(float *)(param_1 + 0x54) != (param_4 == *(float *)(param_1 + 0x54))) {
          if (((*(byte *)(param_1 + 0x34) >> 1 & 1) == 0) && (param_2 == 0.0)) {
            param_4 = (float)(local_64 - 1);
          }
          else {
            param_4 = param_2;
          }
          if (param_4 != 0.0) {
            param_3 = (*(float *)(param_1 + 0x54) - fVar1) /
                      (*(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x54));
            param_2 = 1.0 - param_3;
            FUN_0040ba30(*(undefined4 *)(param_1 + 0x54),local_6c,local_70,local_54,&local_88,
                         &local_20,&local_60,&local_8);
            fVar1 = 1.0 - *(float *)(param_1 + 0x54);
            uVar5 = (int)param_4 - 1;
            goto LAB_0041dd29;
          }
        }
      }
      else {
        if (((*(byte *)(param_1 + 0x34) >> 1 & 1) == 0) && (param_3 == (float)(local_64 - 1))) {
          param_4 = 0.0;
        }
        else {
          param_4 = param_3;
        }
        if ((uint)param_4 < local_64 - 1) {
          param_2 = ((1.0 - fVar1) + *(float *)(param_1 + 0x54)) /
                    (*(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x54));
          param_3 = 1.0 - param_2;
          FUN_0040ba30(1.0 - *(float *)(param_1 + 0x54),local_6c,local_70,local_54,&local_88,
                       &local_20,&local_60,&local_8);
          fVar1 = *(float *)(param_1 + 0x54);
          uVar5 = (uint)param_4;
          param_4 = (float)((int)param_4 + 1);
LAB_0041dd29:
          FUN_0040ba30(fVar1,uVar9 * uVar5 + iVar8,(int)param_4 * uVar9 + iVar8,local_54,&local_88,
                       &local_7c,&local_60,&local_68);
          local_20 = local_20 * param_2 + local_7c * param_3;
          local_1c = local_1c * param_2 + local_78 * param_3;
          local_18 = local_74 * param_3 + local_18 * param_2;
          local_14 = local_20;
          local_10 = local_1c;
          local_c = local_18;
          FUN_0040b670();
          local_8 = param_2 * local_8 + local_68 * param_3;
          pfVar4 = (float *)FUN_0040b6c0(&local_14,&local_20);
          local_60 = *pfVar4;
          local_5c = pfVar4[1];
          local_58 = pfVar4[2];
        }
      }
    }
    local_50[0] = local_2c;
    local_50[3] = local_28;
    local_38 = local_24;
    local_50[1] = -local_20;
    local_40 = -local_1c;
    local_34 = -local_18;
    local_14 = -local_60;
    local_10 = -local_5c;
    local_c = -local_58;
    local_50[2] = -local_60;
    local_3c = -local_5c;
    local_30 = -local_58;
  }
  bVar6 = (byte)*(undefined2 *)(param_1 + 0x34);
  if ((bVar6 >> 6 & 1) != 0) {
    local_50[0] = -local_2c;
    local_50[3] = -local_28;
    local_38 = -local_24;
    local_50[1] = -local_50[1];
    local_40 = -local_40;
    local_34 = -local_34;
  }
  fVar3 = local_38;
  fVar2 = local_50[3];
  fVar1 = local_50[0];
  if (*(short *)(param_1 + 0x58) == 1) {
    local_50[0] = -local_50[1];
    local_50[3] = -local_40;
    local_38 = -local_34;
    local_50[1] = fVar1;
    local_40 = fVar2;
    local_34 = fVar3;
  }
  else if (*(short *)(param_1 + 0x58) == 2) {
    local_50[0] = -local_50[2];
    local_50[3] = -local_3c;
    local_38 = -local_30;
    local_50[2] = fVar1;
    local_3c = fVar2;
    local_30 = fVar3;
  }
  if ((bVar6 >> 3 & 1) != 0) {
    if ((_DAT_00d6f6dc & 1) == 0) {
      _DAT_00d6f6dc = _DAT_00d6f6dc | 1;
      _DAT_00d6f6d8 = _DAT_00c476d8;
    }
    fVar11 = (float10)*(int *)(param_1 + 0x60) * (float10)*(float *)(param_1 + 0x50);
    fVar12 = (float10)local_8;
    if (fVar12 < (float10)*(float *)(param_1 + 0x5c) !=
        (NAN(fVar12) || NAN((float10)*(float *)(param_1 + 0x5c)))) {
      fVar12 = (float10)fpatan(fVar12 / (float10)*(float *)(param_1 + 0x5c),(float10)1);
      fVar11 = fVar12 * fVar11 * (float10)_DAT_00d6f6d8;
    }
    FUN_00462570((float)fVar11,local_2c,local_28,local_24);
    pfVar4 = (float *)FUN_004627f0(local_d0,local_50);
    pfVar10 = local_50;
    for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar10 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar10 = pfVar10 + 1;
    }
  }
LAB_0041e0f9:
  pfVar4 = local_50;
  for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *param_5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    param_5 = param_5 + 1;
  }
  return;
}



// --- FUN_0041e110 @ 0041e110 (153 bytes) ---

float10 __thiscall FUN_0041e110(int param_1,int param_2,int param_3,float param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
  local_8 = 0.0;
  iVar3 = 0;
  local_c = param_1;
  do {
    iVar4 = *(int *)(local_c + 0x40);
    if (iVar4 == 0) {
      iVar1 = 0;
      iVar4 = 0;
      bVar2 = 0;
    }
    else {
      iVar1 = *(int *)(iVar4 + 0x10);
      bVar2 = *(byte *)(iVar4 + 0x14);
      iVar4 = *(int *)(iVar4 + 0xc);
    }
    (*(code *)(&DAT_00d6f410)[iVar1])
              (*(float *)((int)&DAT_00d38298 + iVar3) * param_4,(uint)bVar2 * param_2 + iVar4,
               (uint)bVar2 * param_3 + iVar4,&local_18);
    iVar4 = iVar3 + 4;
    fVar5 = SQRT((float10)local_14 * (float10)local_14 +
                 (float10)local_10 * (float10)local_10 + (float10)local_18 * (float10)local_18) *
            (float10)*(float *)((int)&DAT_00d38284 + iVar3) + (float10)local_8;
    local_8 = (float)fVar5;
    iVar3 = iVar4;
  } while (iVar4 < 0x14);
  return fVar5 * (float10)param_4;
}



// --- FUN_0041e1c0 @ 0041e1c0 (223 bytes) ---

void __thiscall FUN_0041e1c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar3 = param_2;
  local_8 = param_1;
  FUN_0045ebb0(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x34,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *(int *)(param_1 + 0x60) = local_8;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x50,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x54,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 2;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x58,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  FUN_00457120();
  FUN_00457120();
  return;
}



// --- FUN_0041e2a0 @ 0041e2a0 (226 bytes) ---

void __thiscall FUN_0041e2a0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_2;
  FUN_0045ecb0(param_2);
  iVar1 = piVar2[99];
  param_2 = (int *)0x2;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x34,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x60,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x50,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x54,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x2;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x58,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x40));
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x44));
  return;
}



// --- FUN_0041e390 @ 0041e390 (489 bytes) ---

uint __thiscall FUN_0041e390(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  undefined3 uVar6;
  undefined2 uVar7;
  byte bVar8;
  byte *pbVar9;
  byte bVar10;
  byte *pbVar11;
  int iVar12;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int local_c;
  undefined1 local_5;
  
  uVar5 = FUN_0045e450(param_2);
  if ((((char)uVar5 == '\0') ||
      (uVar5 = (**(code **)(**(int **)(param_1 + 0x40) + 0x20))(*(undefined4 *)(param_2 + 0x40)),
      (char)uVar5 == '\0')) ||
     (uVar5 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))(*(undefined4 *)(param_2 + 0x44)),
     (char)uVar5 == '\0')) {
    return uVar5 & 0xffffff00;
  }
  pbVar11 = *(byte **)(param_1 + 0x48);
  if (pbVar11 == (byte *)0x0) {
LAB_0041e3eb:
    if (*(int *)(param_2 + 0x48) != 0) goto LAB_0041e56e;
    if (pbVar11 != (byte *)0x0) goto LAB_0041e3fd;
  }
  else {
    if (*(int *)(param_2 + 0x48) == 0) goto LAB_0041e56e;
    if (pbVar11 == (byte *)0x0) goto LAB_0041e3eb;
LAB_0041e3fd:
    FUN_0041da70(local_14,&local_c,local_10,&local_5);
    pbVar9 = *(byte **)(param_2 + 0x48);
    for (uVar5 = local_c * 4; 3 < uVar5; uVar5 = uVar5 - 4) {
      if (*(int *)pbVar11 != *(int *)pbVar9) goto LAB_0041e43d;
      pbVar9 = pbVar9 + 4;
      pbVar11 = pbVar11 + 4;
    }
    if (uVar5 == 0) {
LAB_0041e4a0:
      uVar5 = 0;
    }
    else {
LAB_0041e43d:
      iVar12 = (uint)*pbVar11 - (uint)*pbVar9;
      if (iVar12 == 0) {
        if (uVar5 == 1) goto LAB_0041e4a0;
        iVar12 = (uint)pbVar11[1] - (uint)pbVar9[1];
        if (iVar12 == 0) {
          if (uVar5 == 2) goto LAB_0041e4a0;
          iVar12 = (uint)pbVar11[2] - (uint)pbVar9[2];
          if (iVar12 == 0) {
            if ((uVar5 == 3) || (iVar12 = (uint)pbVar11[3] - (uint)pbVar9[3], iVar12 == 0))
            goto LAB_0041e4a0;
          }
        }
      }
      uVar5 = 1;
      if (iVar12 < 1) {
        uVar5 = 0xffffffff;
      }
    }
    if (uVar5 != 0) goto LAB_0041e56e;
  }
  fVar1 = *(float *)(param_2 + 0x4c);
  fVar2 = *(float *)(param_1 + 0x4c);
  uVar5 = CONCAT22((short)(uVar5 >> 0x10),
                   (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                   (ushort)(fVar1 == fVar2) << 0xe);
  if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
    uVar6 = (undefined3)(uVar5 >> 8);
    bVar4 = *(byte *)(param_1 + 0x34) ^ *(byte *)(param_2 + 0x34);
    uVar5 = CONCAT31(uVar6,bVar4);
    if ((bVar4 & 1) == 0) {
      bVar8 = (byte)*(undefined2 *)(param_2 + 0x34);
      bVar10 = (byte)*(undefined2 *)(param_1 + 0x34);
      bVar4 = (bVar8 ^ bVar10) >> 1;
      uVar5 = CONCAT31(uVar6,bVar4);
      if (((bVar4 & 1) == 0) &&
         (uVar3 = *(uint *)(param_1 + 0x60), uVar5 = uVar3, uVar3 == *(uint *)(param_2 + 0x60))) {
        uVar6 = (undefined3)(uVar3 >> 8);
        bVar4 = (bVar8 ^ bVar10) >> 2;
        uVar5 = CONCAT31(uVar6,bVar4);
        if (((bVar4 & 1) == 0) &&
           (((bVar4 = (bVar8 ^ bVar10) >> 3, uVar5 = CONCAT31(uVar6,bVar4), (bVar4 & 1) == 0 &&
             (bVar4 = (bVar8 ^ bVar10) >> 4, uVar5 = CONCAT31(uVar6,bVar4), (bVar4 & 1) == 0)) &&
            (bVar4 = (bVar8 ^ bVar10) >> 5, uVar5 = CONCAT31(uVar6,bVar4), (bVar4 & 1) == 0)))) {
          fVar1 = *(float *)(param_2 + 0x50);
          fVar2 = *(float *)(param_1 + 0x50);
          uVar7 = (undefined2)(uVar3 >> 0x10);
          uVar5 = CONCAT22(uVar7,(ushort)(fVar1 < fVar2) << 8 |
                                 (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                 (ushort)(fVar1 == fVar2) << 0xe);
          if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
            fVar1 = *(float *)(param_2 + 0x54);
            fVar2 = *(float *)(param_1 + 0x54);
            uVar5 = CONCAT22(uVar7,(ushort)(fVar1 < fVar2) << 8 |
                                   (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                   (ushort)(fVar1 == fVar2) << 0xe);
            if ((((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) &&
                (uVar5 = CONCAT22(uVar7,*(short *)(param_1 + 0x58)),
                *(short *)(param_1 + 0x58) == *(short *)(param_2 + 0x58))) &&
               (((bVar8 ^ bVar10) >> 6 & 1) == 0)) {
              return CONCAT31((int3)(uVar5 >> 8),1);
            }
          }
        }
      }
    }
  }
LAB_0041e56e:
  return uVar5 & 0xffffff00;
}



// --- FUN_0041e580 @ 0041e580 (35 bytes) ---

undefined4 __thiscall FUN_0041e580(undefined4 param_1,byte param_2)

{
  FUN_0041dac0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,100);
  }
  return param_1;
}



// --- FUN_0041e5b0 @ 0041e5b0 (140 bytes) ---

float10 __fastcall FUN_0041e5b0(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  if (*(float *)(param_1 + 0x4c) < 0.0) {
    if (*(int *)(param_1 + 0x40) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)(param_1 + 0x40) + 8);
    }
    FUN_004d98b0(*(undefined4 *)(param_1 + 0x48));
    puVar2 = (undefined4 *)FUN_004d9830(iVar3 * 4);
    *(undefined4 **)(param_1 + 0x48) = puVar2;
    *puVar2 = 0;
    uVar4 = 0;
    if (iVar3 != 1) {
      do {
        uVar1 = uVar4 + 1;
        fVar5 = (float10)FUN_0041e110(uVar4,uVar1,0x3f800000);
        *(float *)(*(int *)(param_1 + 0x48) + 4 + uVar4 * 4) =
             (float)(fVar5 + (float10)*(float *)(*(int *)(param_1 + 0x48) + uVar4 * 4));
        uVar4 = uVar1;
      } while (uVar1 < iVar3 - 1U);
    }
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(*(int *)(param_1 + 0x48) + -4 + iVar3 * 4);
  }
  return (float10)*(float *)(param_1 + 0x4c);
}



