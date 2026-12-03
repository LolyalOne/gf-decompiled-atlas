// === GrandFantasia.exe FULL DECOMPILE batch_0014.c (funcs 521..560 / 52225) ===

// --- FUN_004112b0 @ 004112b0 (156 bytes) ---

uint * FUN_004112b0(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)param_2;
  uVar2 = -(uint)((int)(ZEXT48(param_2) * 0x14 >> 0x20) != 0) | (uint)(ZEXT48(param_2) * 0x14);
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  if (puVar1 == (uint *)0x0) {
    param_2 = (uint *)0x0;
  }
  else {
    *puVar1 = (uint)param_2;
    for (iVar4 = (int)param_2 - 1; param_2 = puVar1 + 1, -1 < iVar4; iVar4 = iVar4 + -1) {
      FUN_004552d0(0,0,0,0);
    }
  }
  if (uVar3 != 0) {
    do {
      FUN_0040c710(param_1);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return param_2;
}



// --- FUN_00411350 @ 00411350 (362 bytes) ---

undefined4 FUN_00411350(uint param_1,undefined4 *param_2,uint *param_3)

{
  uint *puVar1;
  void *_Src;
  uint uVar2;
  longlong lVar3;
  rsize_t _DstSize;
  char cVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint *local_10;
  uint local_c;
  uint local_8;
  
  _Src = (void *)*param_2;
  cVar4 = FUN_00411cd0(param_1,_Src,*param_3,&local_8,0x14);
  if (cVar4 != '\0') {
    uVar2 = *param_3;
    uVar7 = uVar2 + 1;
    lVar3 = (ulonglong)uVar7 * 0x14;
    uVar6 = -(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3;
    puVar5 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar6) | uVar6 + 4);
    if (puVar5 == (uint *)0x0) {
      puVar5 = (uint *)0x0;
    }
    else {
      *puVar5 = uVar7;
      puVar5 = puVar5 + 1;
      for (local_c = uVar2; local_10 = puVar5, -1 < (int)local_c; local_c = local_c - 1) {
        FUN_004552d0(0,0,0,0);
        puVar5 = local_10;
      }
    }
    _memcpy_s(puVar5,(*param_3 + 1) * 0x14,_Src,local_8 * 0x14);
    if (local_8 < *param_3) {
      _DstSize = (*param_3 - local_8) * 0x14;
      _memcpy_s(puVar5 + local_8 * 5 + 5,_DstSize,(void *)(local_8 * 0x14 + (int)_Src),_DstSize);
    }
    FUN_0040c990(&local_20,param_1,_Src,5,*param_3,0x14);
    puVar1 = puVar5 + local_8 * 5;
    *puVar1 = param_1;
    puVar1[1] = local_20;
    puVar1[2] = local_1c;
    puVar1[3] = local_18;
    puVar1[4] = local_14;
    *param_3 = *param_3 + 1;
    if (_Src != (void *)0x0) {
      FUN_004d96c0((int)_Src + -4,0x14);
    }
    *param_2 = puVar5;
    FUN_0040ca60(puVar5,*param_3,0x14);
    return 1;
  }
  return 0;
}



// --- FUN_004114c0 @ 004114c0 (136 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004114c0(void)

{
  if (DAT_00d6ef44 != '\0') {
    return 0;
  }
  _DAT_00d6f55c = 0;
  _DAT_00d6f43c = 0;
  _DAT_00d6f3ac = 0;
  DAT_00d6ef44 = 1;
  _DAT_00d6f5ec = FUN_004112b0;
  _DAT_00d6f28c = FUN_0040ebc0;
  _DAT_00d6f1fc = FUN_0040e1e0;
  _DAT_00d6f16c = FUN_0040eaf0;
  _DAT_00d6f0dc = FUN_0040ebf0;
  DAT_00d6ef61 = 0x14;
  _DAT_00d6f4cc = FUN_00411270;
  _DAT_00d6f31c = FUN_0040e210;
  _DAT_00d6efbc = FUN_0040eae0;
  _DAT_00d6f04c = FUN_00411350;
  return 1;
}



// --- FUN_00411900 @ 00411900 (115 bytes) ---

void FUN_00411900(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = DAT_00d6f664;
  if (DAT_00d6f664 != (int *)0x0) {
    do {
      iVar1 = piVar3[-1];
      piVar2 = (int *)*piVar3;
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        FUN_00401750();
      }
      FUN_004d96c0(piVar3 + -1,0x1c);
      piVar3 = piVar2;
    } while (piVar2 != (int *)0x0);
    DAT_00d6f664 = piVar2;
    DAT_00d6f668 = (int)piVar2;
    return;
  }
  DAT_00d6f664 = (int *)0x0;
  DAT_00d6f668 = 0;
  return;
}



// --- FUN_00411c30 @ 00411c30 (31 bytes) ---

undefined4 FUN_00411c30(float *param_1,float *param_2)

{
  if ((NAN(*param_2) || NAN(*param_1)) != (*param_2 == *param_1)) {
    return 1;
  }
  return 0;
}



// --- FUN_00411c50 @ 00411c50 (123 bytes) ---

void __thiscall
FUN_00411c50(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  
  FUN_0040d9c0();
  *(undefined4 *)(param_1 + 0x14) = param_3;
  piVar1 = (int *)(param_1 + 0x20);
  *piVar1 = param_4;
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x34) = param_5;
  *(undefined4 *)(param_1 + 0x18) = param_6;
  *(undefined4 *)(param_1 + 0x1c) = param_9;
  *(undefined4 *)(param_1 + 0x24) = param_7;
  *(undefined4 *)(param_1 + 0x28) = param_10;
  *(undefined4 *)(param_1 + 0x38) = param_8;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  puVar2 = (undefined1 *)(param_1 + 0x2c);
  iVar3 = 3;
  do {
    if (piVar1[-3] == 0) {
      *puVar2 = 0;
    }
    else {
      *puVar2 = (&DAT_00d6ef50)[*piVar1];
    }
    piVar1 = piVar1 + 1;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// --- FUN_00411cd0 @ 00411cd0 (89 bytes) ---

undefined4 FUN_00411cd0(float param_1,int param_2,uint param_3,uint *param_4,byte param_5)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  
  *param_4 = 0;
  if (param_3 != 0) {
    do {
      iVar2 = (uint)param_5 * *param_4;
      if (param_1 <= *(float *)(iVar2 + param_2)) {
        fVar1 = *(float *)(iVar2 + param_2);
        if (param_1 < fVar1 != (NAN(param_1) || NAN(fVar1))) {
          return 1;
        }
        return 0;
      }
      uVar3 = *param_4 + 1;
      *param_4 = uVar3;
    } while (uVar3 < param_3);
  }
  return 1;
}



// --- FUN_00411d30 @ 00411d30 (761 bytes) ---

void FUN_00411d30(int param_1,float param_2,float *param_3,uint param_4,float param_5,float param_6,
                 int *param_7,int *param_8)

{
  int iVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  undefined4 *puVar13;
  float *pfVar14;
  float local_38 [6];
  float local_20 [3];
  code *local_14;
  float *local_10;
  float *local_c;
  float *local_8;
  
  piVar6 = param_8;
  uVar12 = param_4;
  pfVar11 = param_3;
  if (param_2 == 5.60519e-45) {
    uVar12 = 0;
    do {
      param_2 = local_38[uVar12 + 6];
      uVar7 = uVar12 & 0xff;
      fVar3 = pfVar11[uVar7 + 8];
      fVar4 = pfVar11[uVar7 + 5];
      fVar5 = pfVar11[uVar7 + 0xc];
      local_38[uVar12 + 3] = fVar3;
      FUN_00411d30(0,fVar3,fVar5,fVar4,param_5,param_6,&param_2,local_38 + uVar12);
      local_38[uVar12 + 6] = param_2;
      uVar12 = uVar12 + 1;
    } while (uVar12 < 3);
    puVar8 = (undefined4 *)FUN_004d9620(0x4c);
    if (puVar8 == (undefined4 *)0x0) {
      puVar13 = (undefined4 *)0x0;
    }
    else {
      puVar13 = puVar8 + 1;
      *puVar8 = 1;
      FUN_004552d0(0,0,0,0);
      puVar8[6] = 0;
      puVar8[7] = 0;
      puVar8[8] = 0;
      puVar8[0xd] = 0;
      puVar8[0xe] = 0;
      puVar8[0xf] = 0;
      puVar8[9] = 0;
      puVar8[10] = 0;
      puVar8[0xb] = 0;
      puVar8[0x10] = 0;
      puVar8[0x11] = 0;
      puVar8[0x12] = 0;
      *(undefined1 *)(puVar8 + 0xc) = 0;
      *(undefined1 *)((int)puVar8 + 0x31) = 0;
      *(undefined1 *)((int)puVar8 + 0x32) = 0;
    }
    *param_7 = (int)puVar13;
    *param_8 = 1;
    FUN_00411c50(local_20[0],local_38[0],local_38[3],local_20[1],local_38[1],local_38[4],local_20[2]
                 ,local_38[2],local_38[5]);
    return;
  }
  iVar1 = (int)param_2 + param_1 * 6;
  *param_8 = 0;
  bVar2 = (&DAT_00d6ef50)[iVar1];
  uVar7 = 0;
  if (3 < (int)param_4) {
    uVar9 = (uint)bVar2;
    pfVar11 = (float *)((int)param_3 + uVar9 * 3);
    local_8 = param_3;
    local_10 = (float *)((int)param_3 + uVar9 * 2);
    local_c = (float *)(uVar9 + (int)param_3);
    do {
      if (param_5 <= *local_8) {
        if (param_6 < *local_8 != (NAN(param_6) || NAN(*local_8))) goto LAB_00411f74;
        *param_8 = *param_8 + 1;
      }
      if (param_5 <= *local_c) {
        if (param_6 < *local_c != (NAN(param_6) || NAN(*local_c))) goto LAB_00411f74;
        *param_8 = *param_8 + 1;
      }
      if (param_5 <= *local_10) {
        if (param_6 < *local_10 != (NAN(param_6) || NAN(*local_10))) goto LAB_00411f74;
        *param_8 = *param_8 + 1;
      }
      if (param_5 <= *pfVar11) {
        if (param_6 < *pfVar11 != (NAN(param_6) || NAN(*pfVar11))) goto LAB_00411f74;
        *param_8 = *param_8 + 1;
      }
      local_8 = local_8 + uVar9;
      local_c = local_c + uVar9;
      local_10 = local_10 + uVar9;
      uVar7 = uVar7 + 4;
      pfVar11 = pfVar11 + uVar9;
    } while (uVar7 < param_4 - 3);
  }
  if (uVar7 < param_4) {
    pfVar11 = (float *)(bVar2 * uVar7 + (int)param_3);
    do {
      if (param_5 <= *pfVar11) {
        if (param_6 < *pfVar11 != (NAN(param_6) || NAN(*pfVar11))) break;
        *param_8 = *param_8 + 1;
      }
      uVar7 = uVar7 + 1;
      pfVar11 = (float *)((int)pfVar11 + (uint)bVar2);
    } while (uVar7 < param_4);
  }
LAB_00411f74:
  if (*param_8 == 0) {
    *param_7 = 0;
  }
  else {
    local_14 = (code *)iVar1;
    param_2._3_1_ = bVar2;
    iVar10 = (**(code **)(&DAT_00d6f128 + iVar1 * 4))(*param_8);
    *param_7 = iVar10;
    local_14 = *(code **)(&DAT_00d6f1b8 + iVar1 * 4);
    local_10 = (float *)0x0;
    *piVar6 = 0;
    if (uVar12 != 0) {
      uVar7 = (uint)param_2._3_1_;
      pfVar11 = param_3;
      fVar3 = param_5;
      param_2 = (float)uVar7;
      do {
        if (fVar3 <= *pfVar11) {
          if (param_6 < *pfVar11 != (NAN(param_6) || NAN(*pfVar11))) {
            return;
          }
          pfVar14 = (float *)(*piVar6 * uVar7 + *param_7);
          (*local_14)(pfVar14,pfVar11);
          *pfVar14 = *pfVar11 - param_5;
          *piVar6 = *piVar6 + 1;
          uVar7 = (uint)param_2;
          uVar12 = param_4;
          fVar3 = param_5;
        }
        local_10 = (float *)((int)local_10 + 1);
        pfVar11 = (float *)((int)pfVar11 + uVar7);
      } while (local_10 < uVar12);
      return;
    }
  }
  return;
}



// --- FUN_00412030 @ 00412030 (231 bytes) ---

void FUN_00412030(int param_1,int param_2,int *param_3,int *param_4,float param_5,undefined4 param_6
                 )

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint local_c;
  undefined4 local_8;
  
  piVar5 = param_4;
  piVar4 = param_3;
  if (param_2 == 4) {
    iVar1 = *param_3;
    local_c = 0;
    do {
      uVar6 = local_c & 0xff;
      param_2 = *(int *)(iVar1 + 0x14 + uVar6 * 4);
      local_8 = *(undefined4 *)(iVar1 + 0x30 + uVar6 * 4);
      iVar2 = *(int *)(iVar1 + 0x20 + uVar6 * 4);
      if (param_2 != 0) {
        FUN_00412030(0,iVar2,&local_8,&param_2,param_5,param_6);
      }
      *(undefined4 *)(iVar1 + 0x30 + uVar6 * 4) = local_8;
      *(int *)(iVar1 + 0x14 + uVar6 * 4) = param_2;
      *(int *)(iVar1 + 0x20 + uVar6 * 4) = iVar2;
      *(undefined4 *)(iVar1 + 0x3c + uVar6 * 4) = 0;
      local_c = local_c + 1;
      *(undefined *)(uVar6 + 0x2c + iVar1) = (&DAT_00d6ef50)[iVar2];
    } while (local_c < 3);
    return;
  }
  pcVar3 = *(code **)(&DAT_00d6f008 + (param_2 + param_1 * 6) * 4);
  if ((*param_4 == 1) &&
     ((NAN(param_5) || NAN(*(float *)*param_3)) != (param_5 == *(float *)*param_3))) {
    return;
  }
  (*pcVar3)(param_5,param_3,param_4);
  (*pcVar3)(param_6,piVar4,piVar5);
  return;
}



// --- FUN_00412120 @ 00412120 (46 bytes) ---

void __thiscall FUN_00412120(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00412150 @ 00412150 (47 bytes) ---

void FUN_00412150(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x18c);
  param_1 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_2,4,&param_1,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00412180 @ 00412180 (24 bytes) ---

float10 FUN_00412180(float param_1,float param_2,float param_3)

{
  return (float10)param_1 * (float10)param_3 + ((float10)1 - (float10)param_1) * (float10)param_2;
}



// --- FUN_004121a0 @ 004121a0 (72 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004121a0(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar3 = (float10)param_4 - (float10)param_2;
  fVar1 = (float10)param_3;
  fVar2 = (float10)param_1;
  return (float10)param_2 +
         (((fVar3 * (float10)_DAT_00c46898 - (fVar1 * (float10)_DAT_00c46894 + (float10)param_5)) +
          ((fVar1 + (float10)param_5) - fVar3 * (float10)_DAT_00c46894) * fVar2) * fVar2 + fVar1) *
         fVar2;
}



// --- FUN_004121f0 @ 004121f0 (131 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004121f0(float param_1,float param_2,float *param_3,float param_4,float param_5,
                 float *param_6,float param_7,undefined4 param_8,float *param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = 1.0 / (param_5 - param_2);
  fVar2 = fVar3 * (param_7 - param_2);
  fVar1 = ((((_DAT_00c46898 * (param_4 - param_1) - *param_3 * _DAT_00c46894) - *param_6) *
            _DAT_00c46894 +
           ((*param_6 - (param_4 - param_1) * _DAT_00c46894) + *param_3) * fVar2 * _DAT_00c46898) *
           fVar2 + *param_3) * fVar3;
  *param_9 = fVar1;
  *param_10 = fVar1 * (param_5 - param_7);
  *param_9 = (param_7 - param_2) * *param_9;
  *param_3 = fVar2 * *param_3;
  *param_6 = (param_5 - param_7) * *param_6 * fVar3;
  return;
}



// --- FUN_00412280 @ 00412280 (21 bytes) ---

void __fastcall FUN_00412280(LPCRITICAL_SECTION param_1)

{
  LONG *pLVar1;
  
  pLVar1 = &param_1[1].LockCount;
  *pLVar1 = *pLVar1 + -1;
  if (*pLVar1 == 0) {
    param_1[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  }
  LeaveCriticalSection(param_1);
  return;
}



// --- FUN_004122a0 @ 004122a0 (35 bytes) ---

undefined4 __thiscall FUN_004122a0(undefined4 param_1,byte param_2)

{
  FUN_00412320();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xc);
  }
  return param_1;
}



// --- FUN_00412300 @ 00412300 (32 bytes) ---

void __fastcall FUN_00412300(int *param_1)

{
  if (1 < *(uint *)(param_1[4] + 4)) {
    (**(code **)(*(int *)param_1[3] + 100))();
  }
                    /* WARNING: Could not recover jumptable at 0x0041231e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x50))();
  return;
}



// --- FUN_00412320 @ 00412320 (61 bytes) ---

void __fastcall FUN_00412320(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[-1] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(puVar1 + -1);
    }
    (**(code **)*puVar1)(3);
  }
  iVar2 = param_1[2];
  if (iVar2 != 0) {
    FUN_00412320();
    FUN_004d9690(iVar2,0xc);
  }
  return;
}



// --- FUN_00412360 @ 00412360 (41 bytes) ---

undefined4 * __thiscall FUN_00412360(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c46e00;
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xc);
  }
  return param_1;
}



// --- FUN_004123a0 @ 004123a0 (69 bytes) ---

void __fastcall FUN_004123a0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *param_1 = &PTR_FUN_00c46e00;
  FUN_00456260();
  return;
}



// --- FUN_004123f0 @ 004123f0 (117 bytes) ---

void __thiscall FUN_004123f0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0xc) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  piVar1 = (int *)param_2[0xb];
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x10) = piVar1;
    if (piVar1 != (int *)0x0) {
      LOCK();
      piVar1[1] = piVar1[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00412470 @ 00412470 (128 bytes) ---

uint * FUN_00412470(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  if (param_1 == 0) {
    puVar1 = (uint *)FUN_00401370(4);
  }
  else {
    uVar2 = -(uint)((int)((ulonglong)param_1 * 0x14 >> 0x20) != 0) |
            (uint)((ulonglong)param_1 * 0x14);
    puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  }
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_1;
    puVar3 = puVar1 + 1;
    for (iVar4 = param_1 - 1; -1 < iVar4; iVar4 = iVar4 + -1) {
      FUN_00459f40();
      puVar3[2] = 0;
      *puVar3 = (uint)&PTR_FUN_00c46e58;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3 = puVar3 + 5;
    }
    return puVar1 + 1;
  }
  return (uint *)0x0;
}



// --- FUN_004124f0 @ 004124f0 (160 bytes) ---

int * __thiscall FUN_004124f0(int *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  if ((param_2 & 2) != 0) {
    piVar1 = param_1 + -1;
    iVar2 = *piVar1;
    piVar5 = param_1 + iVar2 * 5;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      piVar3 = (int *)piVar5[-1];
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar4 = piVar3[1] + -1;
        piVar3[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
      piVar3 = (int *)piVar5[-2];
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar4 = piVar3[1] + -1;
        piVar3[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
      piVar5[-5] = (int)&PTR_FUN_00c46e00;
      FUN_00456260();
      piVar5 = piVar5 + -5;
    }
    if ((param_2 & 1) != 0) {
      FUN_004d96c0(piVar1,0x14);
    }
    return piVar1;
  }
  FUN_004123a0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_00412590 @ 00412590 (172 bytes) ---

void __thiscall FUN_00412590(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  int *local_8;
  
  local_8 = (int *)FUN_004d95b0(0xc);
  if (local_8 == (int *)0x0) {
    local_8 = (int *)0x0;
  }
  else {
    local_8[1] = param_2;
    local_8[2] = 0;
    if (param_2 == 0) {
      *local_8 = 0;
    }
    else {
      iVar1 = FUN_00412470(param_2);
      *local_8 = iVar1;
    }
  }
  uVar3 = 0;
  if (param_2 != 0) {
    local_c = 0;
    do {
      if (uVar3 < (uint)local_8[1]) {
        iVar1 = *local_8 + local_c;
      }
      else {
        iVar1 = 0;
      }
      iVar2 = param_1[1];
      if (param_1[2] == iVar2) {
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        else {
          iVar2 = iVar2 * 2;
        }
        FUN_00430840(iVar2);
      }
      local_c = local_c + 0x14;
      *(int *)(*param_1 + param_1[2] * 4) = iVar1;
      param_1[2] = param_1[2] + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  local_8[2] = param_1[3];
  param_1[3] = (int)local_8;
  return;
}



// --- FUN_00412680 @ 00412680 (85 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00412680(undefined4 param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d6f644);
  _DAT_00d6f65c = GetCurrentThreadId();
  _DAT_00d6f660 = _DAT_00d6f660 + 1;
  FUN_00553590(&param_1);
  _DAT_00d6f660 = _DAT_00d6f660 + -1;
  if (_DAT_00d6f660 == 0) {
    _DAT_00d6f65c = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6f644);
  return;
}



// --- FUN_004126e0 @ 004126e0 (82 bytes) ---

undefined4 __fastcall FUN_004126e0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_00412680(param_1);
  return 1;
}



// --- FUN_004127c0 @ 004127c0 (116 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004127c0(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d6f644);
  _DAT_00d6f65c = GetCurrentThreadId();
  piVar5 = DAT_00d6f638;
  _DAT_00d6f660 = _DAT_00d6f660 + 1;
  piVar1 = DAT_00d6f638 + 2;
  if (*piVar1 == 0) {
    piVar2 = DAT_00d6f638 + 4;
    FUN_00412590(DAT_00d6f638[4]);
    *piVar2 = *piVar2 * 2;
  }
  puVar3 = (undefined4 *)*piVar5;
  uVar4 = *puVar3;
  *piVar1 = *piVar1 + -1;
  *puVar3 = puVar3[*piVar1];
  _DAT_00d6f660 = _DAT_00d6f660 + -1;
  if (_DAT_00d6f660 == 0) {
    _DAT_00d6f65c = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6f644);
  return uVar4;
}



// --- FUN_00412840 @ 00412840 (22 bytes) ---

void FUN_00412840(float param_1)

{
  FUN_004de1a0((double)param_1);
  return;
}



// --- FUN_00412860 @ 00412860 (29 bytes) ---

char * FUN_00412860(char *param_1,rsize_t param_2,char *param_3)

{
  _strcpy_s(param_1,param_2,param_3);
  return param_1;
}



// --- FUN_00412880 @ 00412880 (42 bytes) ---

uint __thiscall FUN_00412880(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (param_1[2] != 0) {
    piVar2 = (int *)*param_1;
    do {
      if (*piVar2 == *param_2) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar1 < (uint)param_1[2]);
  }
  return 0xffffffff;
}



// --- FUN_004128c0 @ 004128c0 (27 bytes) ---

undefined4 * __thiscall FUN_004128c0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00455150(param_2);
  *param_1 = uVar1;
  return param_1;
}



// --- FUN_004128e0 @ 004128e0 (48 bytes) ---

uint FUN_004128e0(char *param_1,uint param_2)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = 0;
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    uVar3 = (int)cVar2 + uVar3 * 0x21;
    cVar2 = *pcVar1;
  }
  return uVar3 % param_2;
}



// --- FUN_00412910 @ 00412910 (48 bytes) ---

int __fastcall FUN_00412910(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *piVar1;
  param_1[1] = iVar2;
  if (iVar2 == 0) {
    param_1[2] = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 4) = 0;
  }
  iVar2 = piVar1[2];
  (**(code **)(*param_1 + 8))(piVar1);
  param_1[3] = param_1[3] + -1;
  return iVar2;
}



// --- FUN_00412940 @ 00412940 (22 bytes) ---

undefined4 FUN_00412940(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    return *param_1;
  }
  return 0;
}



// --- FUN_00412960 @ 00412960 (57 bytes) ---

float10 __fastcall FUN_00412960(int *param_1)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)param_1[1];
  iVar3 = *piVar2;
  param_1[1] = iVar3;
  if (iVar3 == 0) {
    param_1[2] = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 4) = 0;
  }
  fVar1 = (float)piVar2[2];
  (**(code **)(*param_1 + 8))(piVar2);
  param_1[3] = param_1[3] + -1;
  return (float10)fVar1;
}



// --- FUN_004129a0 @ 004129a0 (61 bytes) ---

void __fastcall FUN_004129a0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  
  iVar1 = param_1[2];
  puVar2 = *(undefined4 **)(iVar1 + 4);
  param_1[2] = (int)puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    (**(code **)(*param_1 + 8))(iVar1);
    param_1[3] = param_1[3] + -1;
    return;
  }
  pcVar3 = *(code **)(*param_1 + 8);
  param_1[1] = 0;
  (*pcVar3)(iVar1);
  param_1[3] = param_1[3] + -1;
  return;
}



// --- FUN_004129e0 @ 004129e0 (156 bytes) ---

void __thiscall FUN_004129e0(int param_1,ushort param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 < *(ushort *)(param_1 + 10)) {
    if (*param_3 == 0) {
      if (*(int *)(*(int *)(param_1 + 4) + (uint)param_2 * 4) != 0) {
        *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
      }
    }
    else if (*(int *)(*(int *)(param_1 + 4) + (uint)param_2 * 4) == 0) {
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
    }
  }
  else {
    *(ushort *)(param_1 + 10) = param_2 + 1;
    if (*param_3 != 0) {
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
    }
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + (uint)param_2 * 4);
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)*param_3) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    iVar3 = *param_3;
    *piVar1 = iVar3;
    if (iVar3 != 0) {
      LOCK();
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00412a80 @ 00412a80 (34 bytes) ---

void __fastcall FUN_00412a80(int *param_1)

{
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*param_1)(1);
  }
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  return;
}



// --- FUN_00412ab0 @ 00412ab0 (56 bytes) ---

void FUN_00412ab0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_004293b0(param_2,param_3,*param_4,param_5,param_6,param_7,param_8);
  return;
}



// --- FUN_00412af0 @ 00412af0 (22 bytes) ---

void FUN_00412af0(int param_1,undefined4 param_2,undefined1 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined1 *)(param_1 + 8) = param_3;
  return;
}



