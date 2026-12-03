// === GrandFantasia.exe FULL DECOMPILE batch_0072.c (funcs 2841..2880 / 52225) ===

// --- FUN_0047dba0 @ 0047dba0 (44 bytes) ---

void __thiscall FUN_0047dba0(int param_1,int param_2)

{
  if (NAN(*(float *)(param_1 + 0x14)) != (*(float *)(param_1 + 0x14) == 0.0)) {
    FUN_0047d980();
    return;
  }
  FUN_004660c0(param_1 + 8,param_2 + 100);
  return;
}



// --- FUN_0047dbd0 @ 0047dbd0 (308 bytes) ---

void __thiscall FUN_0047dbd0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_c;
  int local_8;
  
  local_8 = param_1;
  local_c = FUN_0045f240();
  iVar2 = param_2;
  uVar1 = *(ushort *)(param_2 + 10);
  if (*(ushort *)(param_2 + 8) <= uVar1) {
    FUN_0045f970();
  }
  FUN_00865de0(uVar1,&local_c);
  param_2 = FUN_0046beb0();
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970();
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0046beb0();
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970();
  }
  FUN_00865de0(uVar1,&param_2);
  uVar3 = 0;
  if (*(int *)(param_1 + 0x28) != 0) {
    do {
      param_2 = FUN_004d9830();
      FUN_00413c30(param_2,0x80,"Proportion[%d] = %g",uVar3,
                   (double)*(float *)(*(int *)(param_1 + 0x2c) + uVar3 * 4));
      uVar1 = *(ushort *)(iVar2 + 10);
      if (*(ushort *)(iVar2 + 8) <= uVar1) {
        FUN_0045f970();
      }
      FUN_00865de0(uVar1,&param_2);
      uVar3 = uVar3 + 1;
      param_1 = local_8;
    } while (uVar3 < *(uint *)(local_8 + 0x28));
  }
  return;
}



// --- FUN_0047dd10 @ 0047dd10 (9 bytes) ---

void FUN_0047dd10(void)

{
  FUN_00469bc0();
  return;
}



// --- FUN_0047dd20 @ 0047dd20 (21 bytes) ---

bool FUN_0047dd20(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0046cc00(param_1);
  return cVar1 != '\0';
}



// --- FUN_0047dd40 @ 0047dd40 (9 bytes) ---

void FUN_0047dd40(void)

{
  FUN_0046cc10();
  return;
}



// --- FUN_0047dd50 @ 0047dd50 (21 bytes) ---

bool FUN_0047dd50(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00469be0(param_1);
  return cVar1 != '\0';
}



// --- FUN_0047dd70 @ 0047dd70 (18 bytes) ---

undefined4 * __fastcall FUN_0047dd70(undefined4 *param_1)

{
  FUN_0045ab60();
  *param_1 = &PTR_FUN_00c4d000;
  return param_1;
}



// --- FUN_0047dda0 @ 0047dda0 (11 bytes) ---

void __fastcall FUN_0047dda0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c4d000;
  FUN_0045aba0();
  return;
}



// --- FUN_0047ddb0 @ 0047ddb0 (78 bytes) ---

undefined4 * FUN_0047ddb0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0045ab60();
    *puVar1 = &PTR_FUN_00c4d000;
    FUN_0046cbf0(puVar1,param_1);
    return puVar1;
  }
  FUN_0046cbf0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_0047de30 @ 0047de30 (41 bytes) ---

undefined4 * __thiscall FUN_0047de30(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4d000;
  FUN_0045aba0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x1c);
  }
  return param_1;
}



// --- FUN_0047de60 @ 0047de60 (92 bytes) ---

int * FUN_0047de60(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)FUN_004d95b0(0x1c);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *piVar3 = (int)&PTR_FUN_00c4d000;
  }
  piVar2 = DAT_00d6ff70;
  piVar4 = DAT_00d6ff70;
  if (DAT_00d6ff70 != piVar3) {
    if (DAT_00d6ff70 != (int *)0x0) {
      piVar4 = DAT_00d6ff70 + 1;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    DAT_00d6ff70 = piVar3;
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



// --- FUN_0047dec0 @ 0047dec0 (41 bytes) ---

void FUN_0047dec0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6ff70;
  if (DAT_00d6ff70 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6ff70[1] + -1;
    DAT_00d6ff70[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d6ff70 = (int *)0x0;
  }
  return;
}



// --- FUN_0047def0 @ 0047def0 (79 bytes) ---

void FUN_0047def0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0046cc50(param_1);
  param_1 = FUN_0045f240(DAT_00d6ff68);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_0047df40 @ 0047df40 (100 bytes) ---

undefined4 __thiscall FUN_0047df40(int param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  
  uVar2 = *(uint *)(param_1 + 0x20);
  if (uVar2 != *(uint *)(param_2 + 0x20)) {
    return 0;
  }
  uVar4 = 0;
  if (uVar2 != 0) {
    pfVar3 = *(float **)(param_1 + 0x24);
    pfVar6 = (float *)(*(int *)(param_2 + 0x24) + 4);
    iVar5 = *(int *)(param_2 + 0x24) - (int)pfVar3;
    do {
      fVar1 = *(float *)(iVar5 + (int)pfVar3);
      if ((NAN(*pfVar3) || NAN(fVar1)) == (*pfVar3 == fVar1)) {
        return 0;
      }
      if ((NAN(pfVar3[1]) || NAN(*pfVar6)) == (pfVar3[1] == *pfVar6)) {
        return 0;
      }
      uVar4 = uVar4 + 1;
      pfVar6 = pfVar6 + 4;
      pfVar3 = pfVar3 + 4;
    } while (uVar4 < uVar2);
  }
  return 1;
}



// --- FUN_0047dfc0 @ 0047dfc0 (55 bytes) ---

undefined4 * __thiscall FUN_0047dfc0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4d058;
  FUN_004d98b0(param_1[9]);
  FUN_004baf30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x28);
  }
  return param_1;
}



// --- FUN_0047e000 @ 0047e000 (160 bytes) ---

void __thiscall FUN_0047e000(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 local_28 [12];
  float local_1c;
  float local_18;
  float local_14;
  
  local_14 = *(float *)(param_2 + 0x94);
  local_1c = local_14 * *(float *)(param_1 + 8);
  local_18 = *(float *)(param_1 + 0xc) * local_14;
  local_14 = local_14 * *(float *)(param_1 + 0x10);
  pfVar5 = (float *)FUN_00462940(local_28,&local_1c);
  fVar1 = *(float *)(param_2 + 0x8c);
  fVar2 = pfVar5[1];
  fVar3 = *(float *)(param_2 + 0x90);
  fVar4 = pfVar5[2];
  *(float *)(param_1 + 0x14) = *(float *)(param_2 + 0x88) + *pfVar5;
  uVar8 = 0;
  *(float *)(param_1 + 0x18) = fVar1 + fVar2;
  *(float *)(param_1 + 0x1c) = fVar3 + fVar4;
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar6 = 0;
    do {
      uVar8 = uVar8 + 1;
      *(float *)(*(int *)(param_1 + 0x24) + iVar6 + 8) =
           *(float *)(param_2 + 0x94) * *(float *)(*(int *)(param_1 + 0x24) + iVar6);
      pfVar5 = (float *)(*(int *)(param_1 + 0x24) + 4 + iVar6);
      iVar7 = *(int *)(param_1 + 0x24) + iVar6;
      iVar6 = iVar6 + 0x10;
      *(float *)(iVar7 + 0xc) = *pfVar5 * *(float *)(param_2 + 0x94);
    } while (uVar8 < *(uint *)(param_1 + 0x20));
  }
  return;
}



// --- FUN_0047e0a0 @ 0047e0a0 (119 bytes) ---

void __thiscall FUN_0047e0a0(int param_1,int param_2)

{
  void *_Dst;
  int iVar1;
  
  if (param_2 != *(int *)(param_1 + 0x20)) {
    if (param_2 == 0) {
      FUN_004d98b0(*(undefined4 *)(param_1 + 0x24));
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      return;
    }
    _Dst = (void *)FUN_004d9830(param_2 << 4);
    if (*(void **)(param_1 + 0x24) != (void *)0x0) {
      iVar1 = *(int *)(param_1 + 0x20);
      if (param_2 <= *(int *)(param_1 + 0x20)) {
        iVar1 = param_2;
      }
      _memcpy_s(_Dst,iVar1 << 4,*(void **)(param_1 + 0x24),iVar1 << 4);
    }
    FUN_004d98b0(*(undefined4 *)(param_1 + 0x24));
    *(void **)(param_1 + 0x24) = _Dst;
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}



// --- FUN_0047e120 @ 0047e120 (126 bytes) ---

uint __thiscall FUN_0047e120(int param_1,int param_2)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  
  uVar3 = 0;
  fVar1 = ABS((*(float *)(param_2 + 0x7c) *
               (*(float *)(param_1 + 0x1c) - *(float *)(param_2 + 0x90)) +
               *(float *)(param_2 + 0x70) *
               (*(float *)(param_1 + 0x18) - *(float *)(param_2 + 0x8c)) +
              *(float *)(param_2 + 100) * (*(float *)(param_1 + 0x14) - *(float *)(param_2 + 0x88)))
              * *(float *)(param_2 + 0x124));
  if (*(uint *)(param_1 + 0x20) != 0) {
    pfVar2 = (float *)(*(int *)(param_1 + 0x24) + 0xc);
    do {
      if (pfVar2[-1] <= fVar1) {
        if (fVar1 < *pfVar2 != (NAN(fVar1) || NAN(*pfVar2))) {
          return uVar3;
        }
      }
      uVar3 = uVar3 + 1;
      pfVar2 = pfVar2 + 4;
    } while (uVar3 < *(uint *)(param_1 + 0x20));
  }
  return 0xffffffff;
}



// --- FUN_0047e1a0 @ 0047e1a0 (441 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_0047e1a0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int local_8;
  
  if (param_2 < 1) {
    param_2 = 0;
  }
  iVar3 = *(int *)(param_1 + 0x20) + -1;
  if (iVar3 <= param_2) {
    param_2 = iVar3;
  }
  iVar3 = -1;
  if (-1 < param_2) {
    local_8 = param_2 + 1;
    fVar1 = _DAT_00c470bc;
    do {
      iVar4 = 0;
      fVar2 = _DAT_00c4d050;
      if (3 < *(int *)(param_1 + 0x20)) {
        pfVar5 = (float *)(*(int *)(param_1 + 0x24) + 0x20);
        param_2 = 0x20;
        iVar7 = -*(int *)(param_1 + 0x24);
        do {
          if ((fVar1 < pfVar5[-8] != (NAN(fVar1) || NAN(pfVar5[-8]))) && (pfVar5[-8] <= fVar2)) {
            fVar1 = *(float *)((int)pfVar5 + *(int *)(param_1 + 0x24) + iVar7 + -0x20);
            fVar2 = *(float *)((int)pfVar5 + *(int *)(param_1 + 0x24) + iVar7 + -0x20);
            iVar3 = iVar4;
          }
          if ((fVar1 < pfVar5[-4] != (NAN(fVar1) || NAN(pfVar5[-4]))) && (pfVar5[-4] <= fVar2)) {
            fVar1 = *(float *)((int)pfVar5 + *(int *)(param_1 + 0x24) + iVar7 + -0x10);
            fVar2 = *(float *)((int)pfVar5 + *(int *)(param_1 + 0x24) + iVar7 + -0x10);
            iVar3 = iVar4 + 1;
          }
          if ((fVar1 < *pfVar5 != (NAN(fVar1) || NAN(*pfVar5))) && (*pfVar5 <= fVar2)) {
            fVar1 = *(float *)(*(int *)(param_1 + 0x24) + param_2);
            fVar2 = *(float *)(*(int *)(param_1 + 0x24) + param_2);
            iVar3 = iVar4 + 2;
          }
          if ((fVar1 < pfVar5[4] != (NAN(fVar1) || NAN(pfVar5[4]))) && (pfVar5[4] <= fVar2)) {
            fVar1 = *(float *)((int)pfVar5 + *(int *)(param_1 + 0x24) + iVar7 + 0x10);
            fVar2 = *(float *)((int)pfVar5 + *(int *)(param_1 + 0x24) + iVar7 + 0x10);
            iVar3 = iVar4 + 3;
          }
          param_2 = param_2 + 0x40;
          iVar4 = iVar4 + 4;
          pfVar5 = pfVar5 + 0x10;
        } while (iVar4 < *(int *)(param_1 + 0x20) + -3);
      }
      if (iVar4 < *(int *)(param_1 + 0x20)) {
        iVar7 = *(int *)(param_1 + 0x24);
        iVar6 = iVar4 << 4;
        do {
          if ((fVar1 < *(float *)(iVar6 + iVar7) != (NAN(fVar1) || NAN(*(float *)(iVar6 + iVar7))))
             && (*(float *)(iVar6 + iVar7) <= fVar2)) {
            fVar1 = *(float *)(iVar7 + iVar6);
            fVar2 = *(float *)(iVar7 + iVar6);
            iVar3 = iVar4;
          }
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 0x10;
        } while (iVar4 < *(int *)(param_1 + 0x20));
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return iVar3;
}



// --- FUN_0047e360 @ 0047e360 (87 bytes) ---

void __thiscall FUN_0047e360(int param_1,int param_2)

{
  rsize_t _DstSize;
  
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  FUN_0047e0a0(*(undefined4 *)(param_1 + 0x20));
  _DstSize = *(int *)(param_1 + 0x20) << 4;
  _memcpy_s(*(void **)(param_2 + 0x24),_DstSize,*(void **)(param_1 + 0x24),_DstSize);
  return;
}



// --- FUN_0047e4a0 @ 0047e4a0 (118 bytes) ---

undefined4 * FUN_0047e4a0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004baf10();
    *puVar1 = &PTR_FUN_00c4d058;
    puVar1[2] = DAT_00d6f920;
    puVar1[3] = DAT_00d6f924;
    puVar1[4] = DAT_00d6f928;
    puVar1[8] = 0;
    puVar1[9] = 0;
    FUN_0047e360(puVar1,param_1);
    return puVar1;
  }
  FUN_0047e360(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_0047e520 @ 0047e520 (198 bytes) ---

void __thiscall FUN_0047e520(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  FUN_00575640(param_2);
  FUN_004559e0(param_2);
  iVar3 = *(int *)(param_2 + 0x188);
  local_c = 4;
  iVar1 = (**(code **)(iVar3 + 8))(iVar3,&local_8,4,&local_c,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar1;
  FUN_0047e0a0(local_8);
  iVar3 = 0;
  local_c = 0;
  if (local_8 != 0) {
    do {
      iVar1 = *(int *)(param_2 + 0x188);
      local_10 = 4;
      iVar2 = (**(code **)(iVar1 + 8))(iVar1,*(int *)(param_1 + 0x24) + iVar3,4,&local_10,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
      iVar1 = *(int *)(param_2 + 0x188);
      local_10 = 4;
      iVar2 = (**(code **)(iVar1 + 8))(iVar1,*(int *)(param_1 + 0x24) + 4 + iVar3,4,&local_10,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
      local_c = local_c + 1;
      iVar3 = iVar3 + 0x10;
    } while (local_c < local_8);
  }
  return;
}



// --- FUN_0047e5f0 @ 0047e5f0 (187 bytes) ---

void __thiscall FUN_0047e5f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  uint local_8;
  
  FUN_00425970(param_2);
  FUN_00455a60(param_2);
  iVar3 = *(int *)(param_2 + 0x18c);
  local_8 = 4;
  iVar1 = (**(code **)(iVar3 + 0xc))(iVar3,param_1 + 0x20,4,&local_8,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar1;
  iVar3 = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    do {
      iVar1 = *(int *)(param_2 + 0x18c);
      local_c = 4;
      iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,*(int *)(param_1 + 0x24) + iVar3,4,&local_c,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
      iVar1 = *(int *)(param_2 + 0x18c);
      local_c = 4;
      iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,iVar3 + 4 + *(int *)(param_1 + 0x24),4,&local_c,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
      local_8 = local_8 + 1;
      iVar3 = iVar3 + 0x10;
    } while (local_8 < *(uint *)(param_1 + 0x20));
  }
  return;
}



// --- FUN_0047e6b0 @ 0047e6b0 (329 bytes) ---

void __thiscall FUN_0047e6b0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_c;
  int local_8;
  
  local_8 = param_1;
  local_c = FUN_0045f240();
  iVar2 = param_2;
  uVar1 = *(ushort *)(param_2 + 10);
  if (*(ushort *)(param_2 + 8) <= uVar1) {
    FUN_0045f970();
  }
  FUN_00865de0(uVar1,&local_c);
  param_2 = FUN_00455270();
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970();
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455270();
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970();
  }
  FUN_00865de0(uVar1,&param_2);
  uVar3 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    param_2 = 0;
    do {
      local_c = FUN_004d9830();
      FUN_00413c30(local_c,0x80,"range[%d] = %g   %g",uVar3,
                   (double)*(float *)(*(int *)(param_1 + 0x24) + param_2),
                   (double)*(float *)(*(int *)(param_1 + 0x24) + 4 + param_2));
      uVar1 = *(ushort *)(iVar2 + 10);
      if (*(ushort *)(iVar2 + 8) <= uVar1) {
        FUN_0045f970();
      }
      FUN_00865de0(uVar1,&local_c);
      param_2 = param_2 + 0x10;
      uVar3 = uVar3 + 1;
      param_1 = local_8;
    } while (uVar3 < *(uint *)(local_8 + 0x20));
  }
  return;
}



// --- FUN_0047e800 @ 0047e800 (47 bytes) ---

undefined4 * __fastcall FUN_0047e800(undefined4 *param_1)

{
  FUN_00463c70();
  param_1[0x44] = 0;
  *param_1 = &PTR_FUN_00c4d0e0;
  *(undefined1 *)((int)param_1 + 0xb1) = 2;
  param_1[0x45] = 0x3f800000;
  param_1[0x46] = 0;
  return param_1;
}



// --- FUN_0047e830 @ 0047e830 (62 bytes) ---

void __thiscall FUN_0047e830(int param_1,int param_2,undefined4 param_3)

{
  FUN_00463bb0(param_2,param_3);
  *(undefined4 *)(param_2 + 0x110) = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 *)(param_2 + 0x114) = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(param_2 + 0x118) = *(undefined4 *)(param_1 + 0x118);
  return;
}



// --- FUN_0047e8c0 @ 0047e8c0 (9 bytes) ---

void FUN_0047e8c0(void)

{
  FUN_00463c40();
  return;
}



// --- FUN_0047e8d0 @ 0047e8d0 (93 bytes) ---

ushort __thiscall FUN_0047e8d0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  uVar3 = FUN_00463e30(param_2);
  if ((char)uVar3 != '\0') {
    fVar1 = *(float *)(param_2 + 0x110);
    fVar2 = *(float *)(param_1 + 0x110);
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
      fVar1 = *(float *)(param_2 + 0x114);
      fVar2 = *(float *)(param_1 + 0x114);
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
        fVar1 = *(float *)(param_2 + 0x118);
        fVar2 = *(float *)(param_1 + 0x118);
        uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
          return CONCAT11((char)(uVar3 >> 8),1);
        }
      }
    }
  }
  return uVar3 & 0xff00;
}



// --- FUN_0047e940 @ 0047e940 (17 bytes) ---

void __fastcall FUN_0047e940(int param_1)

{
  FUN_0046ba30();
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
  return;
}



// --- FUN_0047e960 @ 0047e960 (128 bytes) ---

undefined4 * __thiscall FUN_0047e960(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x11c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00463c70();
    puVar1[0x44] = 0;
    *puVar1 = &PTR_FUN_00c4d0e0;
    *(undefined1 *)((int)puVar1 + 0xb1) = 2;
    puVar1[0x45] = 0x3f800000;
    puVar1[0x46] = 0;
  }
  FUN_00463bb0(puVar1,param_2);
  puVar1[0x44] = *(undefined4 *)(param_1 + 0x110);
  puVar1[0x45] = *(undefined4 *)(param_1 + 0x114);
  puVar1[0x46] = *(undefined4 *)(param_1 + 0x118);
  return puVar1;
}



// --- FUN_0047e9e0 @ 0047e9e0 (138 bytes) ---

void __thiscall FUN_0047e9e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_00463d50(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x110,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x114,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x118,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_0047ea70 @ 0047ea70 (138 bytes) ---

void __thiscall FUN_0047ea70(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_00463dc0(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x110,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x114,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x118,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_0047eb00 @ 0047eb00 (287 bytes) ---

void __thiscall FUN_0047eb00(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_00463eb0(param_2);
  param_2 = FUN_0045f240(DAT_00d6ff7c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fAtten0",*(undefined4 *)(param_1 + 0x110));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fAtten1",*(undefined4 *)(param_1 + 0x114));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fAtten2",*(undefined4 *)(param_1 + 0x118));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0047ec20 @ 0047ec20 (69 bytes) ---

void __thiscall FUN_0047ec20(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_3 = param_3 * (param_4 + 3U & 0xfffffffc);
  iVar1 = FUN_004d9830(param_3 + 4 + param_2 * 0xc);
  *(int *)(param_1 + 0x58) = iVar1;
  iVar1 = iVar1 + param_3;
  *(int *)(param_1 + 0x5c) = iVar1;
  iVar1 = iVar1 + param_2 * 4;
  *(int *)(param_1 + 0x60) = iVar1;
  *(int *)(param_1 + 100) = iVar1 + param_2 * 4;
  return;
}



// --- FUN_0047ec70 @ 0047ec70 (37 bytes) ---

void __fastcall FUN_0047ec70(int param_1)

{
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_004d98b0(*(int *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}



// --- FUN_0047eca0 @ 0047eca0 (22 bytes) ---

undefined4 __fastcall FUN_0047eca0(int param_1)

{
  if ((*(int *)(param_1 + 4) != 2) && (*(int *)(param_1 + 4) != 3)) {
    return 0;
  }
  return 1;
}



// --- FUN_0047ecc0 @ 0047ecc0 (50 bytes) ---

uint __thiscall FUN_0047ecc0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 0x14);
  do {
    if (*piVar2 == param_2) {
      return CONCAT31((int3)(uVar1 * 3 >> 8),*(undefined1 *)(param_1 + 0x1c + uVar1 * 0xc));
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 3;
  } while (uVar1 < 4);
  return uVar1 & 0xffffff00;
}



// --- FUN_0047ed00 @ 0047ed00 (86 bytes) ---

int * __thiscall FUN_0047ed00(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_00a77a20(param_2);
  piVar3 = (int *)FUN_00456430();
  piVar2 = *(int **)(param_1 + 0x88);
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
    *(int **)(param_1 + 0x88) = piVar3;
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



// --- FUN_0047ed60 @ 0047ed60 (52 bytes) ---

undefined1 __thiscall FUN_0047ed60(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00459f10(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x88) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x88) + 0x18))(param_2);
  }
  return 1;
}



// --- FUN_0047eda0 @ 0047eda0 (41 bytes) ---

undefined4 * __thiscall FUN_0047eda0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4d190;
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x58);
  }
  return param_1;
}



