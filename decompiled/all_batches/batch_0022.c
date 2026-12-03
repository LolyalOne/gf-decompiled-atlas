// === GrandFantasia.exe FULL DECOMPILE batch_0022.c (funcs 841..880 / 52225) ===

// --- FUN_0041e640 @ 0041e640 (460 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0041e640(int param_1,float param_2,uint *param_3,int *param_4,float *param_5)

{
  int iVar1;
  float *pfVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 8);
  }
  fVar8 = (float10)0;
  fVar7 = (float10)param_2;
  if ((NAN(fVar7) || NAN(fVar8)) != (fVar7 == fVar8)) {
    *param_3 = 0;
    *param_4 = 1;
    *param_5 = (float)fVar8;
    return;
  }
  local_c = param_1;
  if (fVar7 < fVar8 != (NAN(fVar7) || NAN(fVar8))) {
    fVar7 = (float10)FUN_004de45a();
    fVar7 = fVar7 + (float10)1;
  }
  fVar8 = (float10)1;
  if ((NAN(fVar8) || NAN(fVar7)) != (fVar8 == fVar7)) {
    *param_3 = iVar1 - 2;
    *param_4 = iVar1 + -1;
    *param_5 = (float)fVar8;
    return;
  }
  if (fVar8 < fVar7 != (NAN(fVar8) || NAN(fVar7))) {
    fVar7 = (float10)FUN_004de45a();
  }
  fVar8 = (float10)0;
  fVar7 = fVar7 * (float10)*(float *)(param_1 + 0x4c);
  param_2 = (float)fVar8;
  uVar5 = 0;
  iVar4 = 1;
  local_10 = (float)fVar8;
  local_8 = 1;
  if (iVar1 != 1) {
    pfVar2 = *(float **)(local_c + 0x48);
    do {
      pfVar2 = pfVar2 + 1;
      if (fVar7 < (float10)*pfVar2 != (fVar7 == (float10)*pfVar2)) {
        iVar1 = *(int *)(local_c + 0x48);
        fVar7 = fVar7 - (float10)*(float *)(iVar1 + uVar5 * 4);
        iVar6 = 0;
        local_10 = (float)fVar7;
        fVar8 = fVar7 / ((float10)*(float *)(iVar1 + iVar4 * 4) -
                        (float10)*(float *)(iVar1 + uVar5 * 4));
        param_2 = (float)fVar8;
        local_8 = iVar4;
        goto LAB_0041e757;
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 1;
      local_8 = iVar4;
    } while (uVar5 < iVar1 - 1U);
  }
  iVar6 = 0;
LAB_0041e757:
  do {
    iVar1 = local_8;
    fVar8 = (float10)FUN_0041e110(uVar5,local_8,(float)fVar8);
    local_14 = (float)(fVar8 - (float10)local_10);
    fVar8 = ABS(fVar8 - (float10)local_10);
    if (fVar8 < (float10)_DAT_00c476dc != (fVar8 == (float10)_DAT_00c476dc)) {
      fVar8 = (float10)param_2;
      local_8 = iVar1;
      break;
    }
    iVar1 = *(int *)(local_c + 0x40);
    if (iVar1 == 0) {
      iVar4 = 0;
      iVar1 = 0;
      bVar3 = 0;
    }
    else {
      iVar4 = *(int *)(iVar1 + 0x10);
      bVar3 = *(byte *)(iVar1 + 0x14);
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    (*(code *)(&DAT_00d6f410)[iVar4])
              (param_2,bVar3 * uVar5 + iVar1,(uint)bVar3 * local_8 + iVar1,&local_20);
    iVar6 = iVar6 + 1;
    fVar8 = (float10)param_2 -
            (float10)local_14 /
            SQRT((float10)local_18 * (float10)local_18 +
                 (float10)local_1c * (float10)local_1c + (float10)local_20 * (float10)local_20);
    param_2 = (float)fVar8;
  } while (iVar6 < 0x20);
  *param_3 = uVar5;
  *param_4 = local_8;
  *param_5 = (float)fVar8;
  return;
}



// --- FUN_0041e810 @ 0041e810 (349 bytes) ---

void __thiscall FUN_0041e810(int param_1,float param_2,uint *param_3,int *param_4,float *param_5)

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
  
  if ((*(byte *)(param_1 + 0x34) >> 4 & 1) != 0) {
    FUN_0041e640(param_2,param_3,param_4,param_5);
    *(uint *)(param_1 + 0x38) = *param_3;
    return;
  }
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 == 0) {
    iVar7 = 0;
    pfVar8 = (float *)0x0;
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
  uVar5 = *(uint *)(param_1 + 0x38);
  bVar3 = true;
  local_8 = 0;
  if (uVar5 < iVar7 - 1U) {
    do {
      fVar1 = *(float *)(uVar6 * uVar5 + (int)pfVar8);
      if (((NAN(fVar1) || NAN(param_2)) != (fVar1 == param_2)) ||
         ((*(float *)(uVar6 * uVar5 + (int)pfVar8) < param_2 &&
          (fVar1 = *(float *)((uVar5 + 1) * uVar6 + (int)pfVar8),
          param_2 < fVar1 != (NAN(param_2) || NAN(fVar1)))))) {
        *(uint *)(param_1 + 0x38) = uVar5;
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



// --- FUN_0041e970 @ 0041e970 (219 bytes) ---

void __thiscall FUN_0041e970(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  
  FUN_0045e740(param_2);
  piVar3 = (int *)FUN_00456430();
  piVar1 = *(int **)(param_1 + 0x40);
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
    *(int **)(param_1 + 0x40) = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  piVar3 = (int *)FUN_00456430();
  piVar1 = *(int **)(param_1 + 0x44);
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
    *(int **)(param_1 + 0x44) = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  *(ushort *)(param_1 + 0x34) = *(ushort *)(param_1 + 0x34) | 1;
  if ((((byte)*(undefined2 *)(param_1 + 0x34) >> 4 & 1) != 0) &&
     ((*(byte *)(param_1 + 0x34) & 1) != 0)) {
    fVar4 = (float10)FUN_0041e5b0();
    *(float *)(param_1 + 0x4c) = (float)fVar4;
    *(ushort *)(param_1 + 0x34) = *(ushort *)(param_1 + 0x34) & 0xfffe;
  }
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 8) != 0) {
      fVar4 = (float10)(**(code **)(&DAT_00d6f530 + *(int *)(iVar2 + 0x10) * 4))
                                 (*(undefined4 *)(iVar2 + 0xc),*(int *)(iVar2 + 8));
      *(float *)(param_1 + 0x5c) = (float)fVar4;
    }
  }
  return;
}



// --- FUN_0041ea50 @ 0041ea50 (253 bytes) ---

void __thiscall FUN_0041ea50(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined4 local_3c [9];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = *(int *)(param_1 + 0x44);
  if (iVar4 != 0) {
    local_8 = *(undefined4 *)(iVar4 + 0x10);
    iVar1 = *(int *)(iVar4 + 0xc);
    uVar2 = *(undefined4 *)(iVar4 + 8);
    if ((iVar1 != 0) && (iVar4 = *(int *)(param_1 + 0x40), iVar4 != 0)) {
      local_c = CONCAT31(local_c._1_3_,*(undefined1 *)(iVar4 + 0x14));
      if ((*(int *)(iVar4 + 0xc) != 0) && (cVar3 = FUN_00418060(param_2), cVar3 == '\0')) {
        fVar7 = (float10)FUN_0040ae00(*(undefined4 *)(param_1 + 0x28),iVar1,local_8,uVar2,
                                      param_1 + 0x3c,local_c);
        FUN_0041e810((float)fVar7,&local_c,&local_8,&param_2);
        if ((*(byte *)(param_1 + 0x34) >> 5 & 1) != 0) {
          FUN_0041dbd0(local_c,local_8,param_2,local_3c);
          puVar5 = local_3c;
          puVar6 = (undefined4 *)(*(int *)(param_1 + 0x2c) + 0x30);
          for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
        }
        FUN_0041db70(&local_18,local_c,local_8,param_2);
        iVar4 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar4 + 0x54) = local_18;
        *(undefined4 *)(iVar4 + 0x58) = local_14;
        *(undefined4 *)(iVar4 + 0x5c) = local_10;
      }
    }
  }
  return;
}



// --- FUN_0041eb50 @ 0041eb50 (419 bytes) ---

void __thiscall FUN_0041eb50(int param_1,int param_2,undefined4 param_3)

{
  rsize_t _DstSize;
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *_Dst;
  float10 fVar4;
  
  FUN_0045ead0(param_2,param_3);
  *(undefined2 *)(param_2 + 0x34) = *(undefined2 *)(param_1 + 0x34);
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x40) + 0xc))(param_3);
    piVar1 = *(int **)(param_2 + 0x40);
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
      *(int **)(param_2 + 0x40) = piVar2;
      if (piVar2 != (int *)0x0) {
        LOCK();
        piVar2[1] = piVar2[1] + 1;
        UNLOCK();
      }
    }
  }
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x44) + 0xc))(param_3);
    piVar1 = *(int **)(param_2 + 0x44);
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
      *(int **)(param_2 + 0x44) = piVar2;
      if (piVar2 != (int *)0x0) {
        LOCK();
        piVar2[1] = piVar2[1] + 1;
        UNLOCK();
      }
    }
  }
  if ((*(byte *)(param_1 + 0x34) >> 2 & 1) == 0) {
    *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) & 0xfffb;
  }
  else {
    *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) | 4;
  }
  if ((*(byte *)(param_1 + 0x34) >> 3 & 1) == 0) {
    *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) & 0xfff7;
  }
  else {
    *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) | 8;
  }
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_1 + 0x60);
  if ((*(byte *)(param_1 + 0x34) >> 4 & 1) == 0) {
    *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) & 0xffef;
  }
  else {
    *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) | 0x10;
    if ((*(byte *)(param_2 + 0x34) & 1) != 0) {
      fVar4 = (float10)FUN_0041e5b0();
      *(float *)(param_2 + 0x4c) = (float)fVar4;
      *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) & 0xfffe;
    }
  }
  if ((*(byte *)(param_1 + 0x34) >> 5 & 1) == 0) {
    *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) & 0xffdf;
  }
  else {
    *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) | 0x20;
  }
  *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined2 *)(param_2 + 0x58) = *(undefined2 *)(param_1 + 0x58);
  if ((*(byte *)(param_1 + 0x34) >> 6 & 1) == 0) {
    *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) & 0xffbf;
  }
  else {
    *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) | 0x40;
  }
  if ((*(byte *)(param_1 + 0x34) >> 1 & 1) == 0) {
    *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) & 0xfffd;
  }
  else {
    *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) | 2;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    if (*(int *)(param_1 + 0x40) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)(param_1 + 0x40) + 8);
    }
    _DstSize = iVar3 * 4;
    _Dst = (void *)FUN_004d9830(_DstSize);
    *(void **)(param_2 + 0x48) = _Dst;
    _memcpy_s(_Dst,_DstSize,*(void **)(param_1 + 0x48),_DstSize);
  }
  *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  return;
}



// --- FUN_0041ed60 @ 0041ed60 (79 bytes) ---

void FUN_0041ed60(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0045ef10(param_1);
  param_1 = FUN_0045f240(DAT_00d6f6e0);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_0041edb0 @ 0041edb0 (116 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0041edb0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004d95b0(100);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0045e7e0();
    *puVar2 = &PTR_FUN_00c476e8;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0;
    puVar2[0xe] = 0;
    puVar2[0x17] = 0;
    puVar2[0xf] = 0;
    uVar1 = _DAT_00c468a0;
    puVar2[0x18] = 1;
    puVar2[0x13] = uVar1;
    *(undefined2 *)(puVar2 + 0x16) = 0;
    puVar2[0x12] = 0;
    *(undefined2 *)(puVar2 + 0xd) = 3;
  }
  FUN_0041eb50(puVar2,param_1);
  return puVar2;
}



// --- FUN_0041ee40 @ 0041ee40 (20 bytes) ---

int __thiscall FUN_0041ee40(int param_1,ushort param_2)

{
  return (uint)param_2 * 0x30 + *(int *)(param_1 + 0x34);
}



// --- FUN_0041ee60 @ 0041ee60 (20 bytes) ---

int __thiscall FUN_0041ee60(int param_1,ushort param_2)

{
  return (uint)param_2 * 0x30 + *(int *)(param_1 + 0x34);
}



// --- FUN_0041ee80 @ 0041ee80 (72 bytes) ---

void __thiscall FUN_0041ee80(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  
  uVar1 = 0;
  if (*(short *)(param_1 + 0x3c) != 0) {
    do {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x34) + (uint)uVar1 * 0x30) + 0x80))(param_2,param_3)
      ;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0x3c));
  }
  return;
}



// --- FUN_0041eed0 @ 0041eed0 (17 bytes) ---

void FUN_0041eed0(int *param_1)

{
  (**(code **)(*param_1 + 0x74))();
  return;
}



// --- FUN_0041eef0 @ 0041eef0 (9 bytes) ---

void FUN_0041eef0(void)

{
  FUN_004c53b0();
  return;
}



// --- FUN_0041ef00 @ 0041ef00 (9 bytes) ---

void FUN_0041ef00(void)

{
  FUN_00437420();
  return;
}



// --- FUN_0041ef10 @ 0041ef10 (156 bytes) ---

undefined4 __thiscall FUN_0041ef10(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  ushort uVar5;
  
  cVar4 = FUN_004c7de0(param_2);
  if ((cVar4 == '\0') || (*(short *)(param_2 + 0x3c) != *(short *)(param_1 + 0x3c))) {
    return 0;
  }
  uVar5 = 0;
  if (*(short *)(param_1 + 0x3c) != 0) {
    do {
      iVar3 = (uint)uVar5 * 4;
      piVar1 = (int *)(*(int *)(param_1 + 0x38) + iVar3);
      iVar2 = *piVar1;
      if (iVar2 == 0) {
LAB_0041ef67:
        if (*(int *)(iVar3 + *(int *)(param_2 + 0x38)) != 0) {
          return 0;
        }
        if (iVar2 != 0) goto LAB_0041ef77;
      }
      else {
        if (*(int *)(iVar3 + *(int *)(param_2 + 0x38)) == 0) {
          return 0;
        }
        if (iVar2 == 0) goto LAB_0041ef67;
LAB_0041ef77:
        cVar4 = (**(code **)(**(int **)(iVar3 + *(int *)(param_2 + 0x38)) + 0x20))(*piVar1);
        if (cVar4 == '\0') {
          return 0;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(param_1 + 0x3c));
  }
  return 1;
}



// --- FUN_0041efb0 @ 0041efb0 (167 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0041efb0(float *param_1,float *param_2)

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
  float fVar10;
  float fVar11;
  
  fVar10 = param_1[2] * _DAT_00c46894;
  fVar11 = param_1[3] * _DAT_00c46894;
  fVar8 = *param_1 * param_1[1] * _DAT_00c46894;
  fVar1 = *param_1;
  fVar2 = *param_1;
  fVar9 = param_1[1] * _DAT_00c46894 * param_1[1];
  fVar3 = param_1[1];
  fVar4 = param_1[1];
  fVar5 = param_1[2];
  fVar6 = param_1[2];
  fVar7 = param_1[3];
  *param_2 = 1.0 - (fVar11 * fVar7 + fVar10 * fVar5);
  param_2[3] = fVar10 * fVar3 + fVar2 * fVar11;
  param_2[6] = fVar11 * fVar4 - fVar1 * fVar10;
  param_2[1] = fVar10 * fVar3 - fVar2 * fVar11;
  param_2[4] = 1.0 - (fVar11 * fVar7 + fVar9);
  param_2[7] = fVar11 * fVar6 + fVar8;
  param_2[2] = fVar11 * fVar4 + fVar1 * fVar10;
  param_2[5] = fVar11 * fVar6 - fVar8;
  param_2[8] = 1.0 - (fVar9 + fVar10 * fVar5);
  return;
}



// --- FUN_0041f060 @ 0041f060 (79 bytes) ---

void __fastcall FUN_0041f060(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0xd];
  *param_1 = &PTR_FUN_00c47760;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_004d98b0(param_1[0xe]);
    FUN_0045e850();
    return;
  }
  if (puVar1[-1] != 0) {
    (**(code **)*puVar1)(3);
    FUN_004d98b0(param_1[0xe]);
    FUN_0045e850();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar1 + -1);
}



// --- FUN_0041f0d0 @ 0041f0d0 (303 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0041f0d0(int param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  uint local_8;
  
  local_c = _DAT_00c49838;
  local_28 = DAT_00d382b8;
  local_1c = DAT_00d6f864;
  local_10 = DAT_00d6f870;
  local_24 = DAT_00d382bc;
  local_20 = DAT_00d382c0;
  local_18 = DAT_00d6f868;
  local_14 = DAT_00d6f86c;
  local_8 = 0;
  if (*(short *)(param_1 + 0x3c) != 0) {
    do {
      uVar4 = local_8 & 0xffff;
      if (((*(int *)(*(int *)(param_1 + 0x38) + uVar4 * 4) != 0) &&
          (iVar1 = *(int *)(*(int *)(param_1 + 0x38) + uVar4 * 4),
          (*(byte *)(iVar1 + 0xac) >> 1 & 1) != 0)) &&
         (cVar3 = (**(code **)(*(int *)(uVar4 * 0x30 + *(int *)(param_1 + 0x34)) + 0x48))
                            (param_2,iVar1,&local_28), fVar2 = _DAT_00c470bc, cVar3 != '\0')) {
        if ((NAN(_DAT_00c470bc) || NAN(local_28)) == (_DAT_00c470bc == local_28)) {
          iVar1 = *(int *)(*(int *)(param_1 + 0x38) + uVar4 * 4);
          *(float *)(iVar1 + 0x54) = local_28;
          *(undefined4 *)(iVar1 + 0x58) = local_24;
          *(undefined4 *)(iVar1 + 0x5c) = local_20;
        }
        if ((NAN(fVar2) || NAN(local_18)) == (fVar2 == local_18)) {
          FUN_0041efb0(*(int *)(*(int *)(param_1 + 0x38) + uVar4 * 4) + 0x30);
          fVar2 = _DAT_00c470bc;
        }
        if ((NAN(local_c) || NAN(fVar2)) == (local_c == fVar2)) {
          *(float *)(*(int *)(*(int *)(param_1 + 0x38) + uVar4 * 4) + 0x60) = ABS(local_c);
        }
      }
      local_8 = local_8 + 1;
    } while ((ushort)local_8 < *(ushort *)(param_1 + 0x3c));
  }
  return;
}



// --- FUN_0041f200 @ 0041f200 (20 bytes) ---

undefined4 __thiscall FUN_0041f200(int param_1,ushort param_2)

{
  return *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x38) + (uint)param_2 * 4) + 8);
}



// --- FUN_0041f220 @ 0041f220 (118 bytes) ---

ushort __thiscall FUN_0041f220(int param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  if (param_2 == (byte *)0x0) {
    return DAT_00c495d8;
  }
  uVar2 = 0;
  if (*(ushort *)(param_1 + 0x3c) != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x38) + (uint)uVar2 * 4) != 0) {
        pbVar3 = *(byte **)(*(int *)(*(int *)(param_1 + 0x38) + (uint)uVar2 * 4) + 8);
        pbVar5 = param_2;
        do {
          bVar1 = *pbVar3;
          bVar6 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_0041f278:
            iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
            goto LAB_0041f27d;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar6 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_0041f278;
          pbVar3 = pbVar3 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        iVar4 = 0;
LAB_0041f27d:
        if (iVar4 == 0) {
          return uVar2;
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0x3c));
  }
  return DAT_00c495d8;
}



// --- FUN_0041f2a0 @ 0041f2a0 (200 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0041f2a0(int param_1)

{
  ushort uVar1;
  float local_c;
  float local_8;
  
  if ((*(byte *)(param_1 + 8) >> 5 & 1) == 0) {
    *(float *)(param_1 + 0x14) = _DAT_00c47758;
    uVar1 = 0;
    *(float *)(param_1 + 0x18) = _DAT_00c470bc;
    if (*(short *)(param_1 + 0x3c) != 0) {
      do {
        local_c = _DAT_00c470bc;
        local_8 = _DAT_00c47758;
        (**(code **)(*(int *)((uint)uVar1 * 0x30 + *(int *)(param_1 + 0x34)) + 0x7c))
                  (&local_8,&local_c);
        if (local_8 < *(float *)(param_1 + 0x14) !=
            (NAN(local_8) || NAN(*(float *)(param_1 + 0x14)))) {
          *(float *)(param_1 + 0x14) = local_8;
        }
        if (*(float *)(param_1 + 0x18) < local_c) {
          *(float *)(param_1 + 0x18) = local_c;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(ushort *)(param_1 + 0x3c));
    }
    if (((NAN(_DAT_00c47758) || NAN(*(float *)(param_1 + 0x14))) !=
         (_DAT_00c47758 == *(float *)(param_1 + 0x14))) &&
       ((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x18))) !=
        (_DAT_00c470bc == *(float *)(param_1 + 0x18)))) {
      FUN_00437490();
    }
  }
  return;
}



// --- FUN_0041f370 @ 0041f370 (256 bytes) ---

void __thiscall FUN_0041f370(int param_1,ushort param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  void *_Dst;
  uint uVar6;
  uint uVar7;
  
  *(ushort *)(param_1 + 0x3c) = param_2;
  if (param_2 != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x34);
    if (puVar2 != (undefined4 *)0x0) {
      if (puVar2[-1] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar2 + -1);
      }
      (**(code **)*puVar2)(3);
    }
    uVar7 = (uint)param_2;
    if (uVar7 == 0) {
      puVar3 = (uint *)FUN_00401370(4);
    }
    else {
      puVar3 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar7 * 0x30) | uVar7 * 0x30 + 4);
    }
    if (puVar3 == (uint *)0x0) {
      puVar4 = (uint *)0x0;
    }
    else {
      puVar4 = puVar3 + 1;
      *puVar3 = uVar7;
      uVar6 = uVar7;
      while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
        FUN_00431940();
      }
    }
    *(uint **)(param_1 + 0x34) = puVar4;
    if (param_2 != 0) {
      iVar5 = 0;
      uVar6 = uVar7;
      do {
        piVar1 = (int *)(*(int *)(param_1 + 0x34) + 4 + iVar5);
        LOCK();
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        iVar5 = iVar5 + 0x30;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    FUN_004d98b0(*(undefined4 *)(param_1 + 0x38));
    _Dst = (void *)FUN_004d9830(uVar7 * 4);
    *(void **)(param_1 + 0x38) = _Dst;
    _memset(_Dst,0,uVar7 * 4);
  }
  return;
}



// --- FUN_0041f480 @ 0041f480 (114 bytes) ---

int * __thiscall FUN_0041f480(int *param_1,byte param_2)

{
  int iVar1;
  
  if ((param_2 & 2) == 0) {
    FUN_00438ed0();
    if ((param_2 & 1) != 0) {
      FUN_004d9690(param_1,0x30);
    }
  }
  else {
    param_1 = param_1 + -1;
    iVar1 = *param_1;
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      FUN_00438ed0();
    }
    if ((param_2 & 1) != 0) {
      FUN_004d96c0(param_1,0x30);
      return param_1;
    }
  }
  return param_1;
}



// --- FUN_0041f500 @ 0041f500 (117 bytes) ---

undefined4 __thiscall FUN_0041f500(int param_1,ushort param_2)

{
  int iVar1;
  undefined4 uVar2;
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
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x38) + (uint)param_2 * 4);
  FUN_004556b0(iVar1 + 0x30);
  local_34 = *(undefined4 *)(iVar1 + 0x54);
  local_18 = *(undefined4 *)(iVar1 + 0x60);
  local_30 = *(undefined4 *)(iVar1 + 0x58);
  local_2c = *(undefined4 *)(iVar1 + 0x5c);
  local_28 = local_14;
  local_24 = local_10;
  local_20 = local_c;
  local_1c = local_8;
  iVar1 = FUN_004d95b0(0x3c);
  if (iVar1 != 0) {
    uVar2 = FUN_004188c0(&local_34);
    return uVar2;
  }
  return 0;
}



// --- FUN_0041f580 @ 0041f580 (93 bytes) ---

void __thiscall FUN_0041f580(int param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  
  FUN_00437410(param_2,param_3);
  FUN_0041f370(*(undefined2 *)(param_1 + 0x3c));
  uVar1 = 0;
  if (*(short *)(param_1 + 0x3c) != 0) {
    do {
      FUN_00431a40(*(int *)(param_2 + 0x34) + (uint)uVar1 * 0x30,param_3);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0x3c));
  }
  return;
}



// --- FUN_0041f5e0 @ 0041f5e0 (35 bytes) ---

undefined4 __thiscall FUN_0041f5e0(undefined4 param_1,byte param_2)

{
  FUN_0041f060();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x40);
  }
  return param_1;
}



// --- FUN_0041f640 @ 0041f640 (98 bytes) ---

undefined4 * FUN_0041f640(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00437430();
    *puVar1 = &PTR_FUN_00c47760;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    *(undefined2 *)(puVar1 + 0xf) = 0;
    FUN_0041f580(puVar1,param_1);
    return puVar1;
  }
  FUN_0041f580(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_0041f6b0 @ 0041f6b0 (193 bytes) ---

void __thiscall FUN_0041f6b0(uint param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  
  FUN_0045e710(param_2);
  iVar4 = 0;
  puVar1 = *(undefined4 **)(*(int *)(*param_2 + 8) + (param_1 % *(uint *)(*param_2 + 4)) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_0041f6f0:
      uVar3 = 0;
      if (*(short *)(param_1 + 0x3c) != 0) {
        do {
          uVar5 = (uint)uVar3;
          (**(code **)(*(int *)(uVar5 * 0x30 + *(int *)(param_1 + 0x34)) + 0x2c))(param_2);
          if (*(int *)(*(int *)(param_1 + 0x38) + uVar5 * 4) != 0) {
            uVar2 = *(uint *)(*(int *)(param_1 + 0x38) + uVar5 * 4);
            for (puVar1 = *(undefined4 **)
                           (*(int *)(*param_2 + 8) + (uVar2 % *(uint *)(*param_2 + 4)) * 4);
                puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
              if (uVar2 == puVar1[1]) {
                *(undefined4 *)(*(int *)(iVar4 + 0x38) + uVar5 * 4) = puVar1[2];
                break;
              }
            }
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(param_1 + 0x3c));
      }
      return;
    }
    if (param_1 == puVar1[1]) {
      iVar4 = puVar1[2];
      goto LAB_0041f6f0;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// --- FUN_0041f7c0 @ 0041f7c0 (114 bytes) ---

void __thiscall FUN_0041f7c0(int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort uVar6;
  int local_8;
  
  local_8 = param_1;
  FUN_004374b0(param_2);
  iVar2 = *(int *)(param_2 + 0x188);
  puVar1 = (ushort *)(param_1 + 0x3c);
  local_8 = 2;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,puVar1,2,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  FUN_0041f370(*puVar1);
  uVar6 = 0;
  if (*puVar1 != 0) {
    do {
      uVar4 = FUN_00457190();
      uVar5 = (uint)uVar6;
      uVar6 = uVar6 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x38) + uVar5 * 4) = uVar4;
    } while (uVar6 < *puVar1);
  }
  return;
}



// --- FUN_0041f840 @ 0041f840 (99 bytes) ---

void __thiscall FUN_0041f840(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  
  piVar2 = param_2;
  FUN_004c53c0(param_2);
  iVar1 = piVar2[99];
  param_2 = (int *)0x2;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x3c,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  uVar4 = 0;
  if (*(short *)(param_1 + 0x3c) != 0) {
    do {
      (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(*(int *)(param_1 + 0x38) + (uint)uVar4 * 4));
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0x3c));
  }
  return;
}



// --- FUN_0041f8b0 @ 0041f8b0 (286 bytes) ---

void __thiscall FUN_0041f8b0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_408 [1024];
  undefined4 local_8;
  
  iVar2 = param_2;
  FUN_00437520(param_2);
  param_2 = FUN_0045f240(DAT_00d6f6e8);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("m_usNumInterps",*(undefined2 *)(param_1 + 0x3c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = 0;
  if (*(short *)(param_1 + 0x3c) != 0) {
    do {
      uVar3 = param_2 & 0xffff;
      if (*(int *)(*(int *)(param_1 + 0x38) + uVar3 * 4) != 0) {
        FUN_00413c30(local_408,0x400,"Target%d",uVar3);
        local_8 = FUN_0045f4c0(local_408,*(undefined4 *)(*(int *)(param_1 + 0x38) + uVar3 * 4));
        uVar1 = *(ushort *)(iVar2 + 10);
        if (*(ushort *)(iVar2 + 8) <= uVar1) {
          FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
        }
        FUN_00865de0(uVar1,&local_8);
      }
      param_2 = param_2 + 1;
    } while ((ushort)param_2 < *(ushort *)(param_1 + 0x3c));
  }
  return;
}



// --- FUN_0041f9d0 @ 0041f9d0 (4 bytes) ---

int __fastcall FUN_0041f9d0(int param_1)

{
  return param_1 + 4;
}



// --- FUN_0041fa20 @ 0041fa20 (36 bytes) ---

void __thiscall FUN_0041fa20(float *param_1,float *param_2)

{
  *param_1 = *param_2 + *param_1;
  param_1[1] = param_2[1] + param_1[1];
  param_1[2] = param_2[2] + param_1[2];
  return;
}



// --- FUN_0041fa60 @ 0041fa60 (4 bytes) ---

undefined4 __fastcall FUN_0041fa60(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// --- FUN_0041fa70 @ 0041fa70 (81 bytes) ---

undefined4 __thiscall FUN_0041fa70(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  piVar1 = param_2;
  uVar2 = FUN_00459f10(param_2);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  uVar3 = *(uint *)(param_1 + 8);
  uVar4 = 0;
  if (uVar3 != 0) {
    param_2 = (int *)0x0;
    do {
      (**(code **)(*piVar1 + 0x20))(*(int *)(param_1 + 0x10) + (int)param_2 + 4);
      uVar3 = *(uint *)(param_1 + 8);
      param_2 = (int *)((int)param_2 + 0x10);
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}



// --- FUN_0041fad0 @ 0041fad0 (136 bytes) ---

void __thiscall FUN_0041fad0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  if (param_3 != 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      puVar1 = (undefined4 *)FUN_004d95b0(0x18);
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        FUN_00459f40();
        *puVar1 = &PTR_FUN_00c46f80;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        *(undefined1 *)(puVar1 + 5) = 0;
      }
      FUN_0045c950(puVar1);
    }
    FUN_00425ad0(param_2,param_3,param_4);
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00425ad0(0,0,0);
  }
  return;
}



// --- FUN_0041fb60 @ 0041fb60 (104 bytes) ---

int * __fastcall FUN_0041fb60(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int *piVar5;
  int *piVar6;
  
  piVar6 = (int *)FUN_004d96c0(*param_1,0xc);
  piVar5 = (int *)param_1[3];
  if (piVar5 != (int *)0x0) {
    piVar1 = piVar5 + 1;
    LOCK();
    iVar2 = *piVar1;
    piVar6 = (int *)*piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      piVar6 = (int *)(**(code **)(*piVar5 + 4))();
    }
  }
  iVar2 = param_1[1];
  if (iVar2 != 0) {
    uVar4 = *(undefined2 *)(iVar2 + -2);
    piVar6 = (int *)(iVar2 + -8);
    LOCK();
    iVar3 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar4);
      piVar6 = &DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return piVar6;
}



// --- FUN_0041fbd0 @ 0041fbd0 (147 bytes) ---

bool __thiscall FUN_0041fbd0(int *param_1,int *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0;
  if (param_3 != 0) {
    pfVar3 = (float *)*param_1;
    iVar5 = *param_2 - (int)pfVar3;
    do {
      fVar1 = *(float *)(iVar5 + 4 + (int)pfVar3);
      fVar2 = *(float *)(iVar5 + 8 + (int)pfVar3);
      if ((NAN(*(float *)(iVar5 + (int)pfVar3)) || NAN(*pfVar3)) ==
          (*(float *)(iVar5 + (int)pfVar3) == *pfVar3)) {
        return false;
      }
      if ((NAN(fVar1) || NAN(pfVar3[1])) == (fVar1 == pfVar3[1])) {
        return false;
      }
      if ((NAN(fVar2) || NAN(pfVar3[2])) == (fVar2 == pfVar3[2])) {
        return false;
      }
      uVar4 = uVar4 + 1;
      pfVar3 = pfVar3 + 3;
    } while (uVar4 < param_3);
  }
  return param_1[1] == param_2[1];
}



// --- FUN_0041fc70 @ 0041fc70 (236 bytes) ---

int __thiscall FUN_0041fc70(int param_1,byte param_2)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  DWORD DVar6;
  DWORD DVar7;
  DWORD DVar8;
  int iVar9;
  
  if ((param_2 & 2) != 0) {
    iVar2 = *(int *)(param_1 + -4);
    iVar5 = iVar2 * 0x10 + param_1;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      iVar9 = iVar5 + -0x10;
      FUN_004d96c0(*(undefined4 *)(iVar5 + -0x10),0xc);
      piVar3 = *(int **)(iVar5 + -4);
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar4 = piVar3[1] + -1;
        piVar3[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
      iVar4 = *(int *)(iVar5 + -0xc);
      iVar5 = iVar9;
      if (iVar4 != 0) {
        uVar1 = *(undefined2 *)(iVar4 + -2);
        piVar3 = (int *)(iVar4 + -8);
        LOCK();
        iVar9 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar9 == 2) {
          DVar7 = GetCurrentThreadId();
          do {
            DVar8 = 0;
            LOCK();
            DVar6 = DVar7;
            if (DAT_00d5a270 != 0) {
              DVar8 = DAT_00d5a270;
              DVar6 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar6;
            UNLOCK();
          } while (DVar8 != 0);
          FUN_00455030(iVar4,uVar1);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
    }
    if ((param_2 & 1) != 0) {
      FUN_004d96c0(param_1 + -4,0x10);
    }
    return param_1 + -4;
  }
  FUN_0041fb60();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_0041fd60 @ 0041fd60 (158 bytes) ---

undefined1 __thiscall FUN_0041fd60(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  cVar4 = FUN_00459f80(param_2);
  if (cVar4 == '\0') {
    return 0;
  }
  uVar1 = *(uint *)(param_2 + 8);
  uVar2 = *(uint *)(param_1 + 8);
  if (((uVar2 == uVar1) && (iVar3 = *(int *)(param_1 + 0xc), iVar3 == *(int *)(param_2 + 0xc))) &&
     (*(char *)(param_1 + 0x14) == *(char *)(param_2 + 0x14))) {
    uVar6 = 0;
    if (uVar2 != 0) {
      iVar7 = 0;
      do {
        if (uVar6 < uVar1) {
          iVar5 = *(int *)(param_2 + 0x10) + iVar7;
        }
        else {
          iVar5 = 0;
        }
        cVar4 = FUN_0041fbd0(iVar5,iVar3);
        if (cVar4 == '\0') {
          return 0;
        }
        uVar6 = uVar6 + 1;
        iVar7 = iVar7 + 0x10;
      } while (uVar6 < uVar2);
    }
    return 1;
  }
  return 0;
}



// --- FUN_0041fe10 @ 0041fe10 (183 bytes) ---

void __thiscall FUN_0041fe10(undefined4 *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = param_2;
  if (*(uint *)(param_2 + 0x14) < 0x14010001) {
    FUN_004579a0(param_1 + 1);
  }
  else {
    FUN_00457930(param_1 + 1);
  }
  if ((0xa010067 < *(uint *)(iVar1 + 0x14)) && (*(uint *)(iVar1 + 0x14) < 0x14010003)) {
    iVar5 = *(int *)(iVar1 + 0x188);
    param_2 = 4;
    iVar3 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 2,4,&param_2,1);
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar3;
  }
  uVar2 = param_3;
  uVar4 = FUN_004d9620(-(uint)((int)((ulonglong)param_3 * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)param_3 * 0xc));
  *param_1 = uVar4;
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar5 = (**(code **)(iVar1 + 8))(iVar1,uVar4,uVar2 * 0xc,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar5;
  return;
}



