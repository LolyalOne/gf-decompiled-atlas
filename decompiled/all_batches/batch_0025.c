// === GrandFantasia.exe FULL DECOMPILE batch_0025.c (funcs 961..1000 / 52225) ===

// --- FUN_00423070 @ 00423070 (110 bytes) ---

undefined4 __fastcall FUN_00423070(int param_1)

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
  
  iVar1 = *(int *)(param_1 + 0x2c);
  FUN_004556b0(iVar1 + 0x30);
  local_18 = *(undefined4 *)(iVar1 + 0x60);
  local_34 = *(undefined4 *)(iVar1 + 0x54);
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



// --- FUN_004230e0 @ 004230e0 (34 bytes) ---

void FUN_004230e0(int param_1)

{
  FUN_004377a0(param_1);
  if (*(uint *)(param_1 + 0x14) < 0xa010068) {
    FUN_00457120();
  }
  return;
}



// --- FUN_00423110 @ 00423110 (127 bytes) ---

void __thiscall FUN_00423110(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  FUN_0041eef0(param_2);
  if (*(uint *)(param_2 + 0x14) < 0xa010068) {
    uVar2 = FUN_00456430();
    iVar3 = FUN_004d95b0(0x3c);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_00418830(uVar2);
    }
    piVar1 = *(int **)(param_1 + 0x34);
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar3 = piVar1[1] + -1;
        piVar1[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(param_1 + 0x34) = piVar4;
      if (piVar4 != (int *)0x0) {
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
    }
    (**(code **)(**(int **)(param_1 + 0x34) + 0x78))();
  }
  return;
}



// --- FUN_00423190 @ 00423190 (192 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00423190(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  param_1[1] = DAT_00d382b8;
  param_1[2] = DAT_00d382bc;
  param_1[3] = DAT_00d382c0;
  param_1[4] = DAT_00d6f864;
  param_1[5] = DAT_00d6f868;
  param_1[6] = DAT_00d6f86c;
  param_1[7] = DAT_00d6f870;
  param_1[8] = _DAT_00c49838;
  param_1[9] = DAT_00d382b8;
  param_1[10] = DAT_00d382bc;
  param_1[0xb] = DAT_00d382c0;
  param_1[0xc] = DAT_00d6f864;
  param_1[0xd] = DAT_00d6f868;
  param_1[0xe] = DAT_00d6f86c;
  param_1[0xf] = DAT_00d6f870;
  param_1[0x10] = _DAT_00c49838;
  uVar1 = _DAT_00c470bc;
  *param_1 = _DAT_00c470bc;
  param_1[1] = uVar1;
  param_1[5] = uVar1;
  param_1[8] = uVar1;
  param_1[9] = uVar1;
  param_1[0xd] = uVar1;
  param_1[0x10] = uVar1;
  puVar3 = &DAT_00d38458;
  puVar4 = param_1 + 0x11;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}



// --- FUN_00423250 @ 00423250 (211 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_00423250(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  FUN_00439760(param_2,param_3,param_4);
  *param_1 = &PTR_FUN_00c47c90;
  param_1[0xc] = DAT_00d382b8;
  param_1[0xd] = DAT_00d382bc;
  param_1[0xe] = DAT_00d382c0;
  param_1[0xf] = DAT_00d6f864;
  param_1[0x10] = DAT_00d6f868;
  param_1[0x11] = DAT_00d6f86c;
  param_1[0x12] = DAT_00d6f870;
  param_1[0x13] = _DAT_00c49838;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  if (*(byte *)((int)param_1 + 0xd) != 0) {
    uVar2 = (uint)*(byte *)((int)param_1 + 0xd);
    iVar1 = FUN_004d9620(uVar2 * 0x68);
    if (iVar1 != 0) {
      while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
        FUN_00423190();
      }
      param_1[0x14] = iVar1;
      return param_1;
    }
    param_1[0x14] = 0;
  }
  return param_1;
}



// --- FUN_00423340 @ 00423340 (35 bytes) ---

undefined4 __thiscall FUN_00423340(undefined4 param_1,byte param_2)

{
  FUN_00433900();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x58);
  }
  return param_1;
}



// --- FUN_00423370 @ 00423370 (164 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00423370(int param_1,float *param_2)

{
  if ((NAN(_DAT_00c470bc) || NAN(param_2[4])) == (_DAT_00c470bc == param_2[4])) {
    *(float *)(param_1 + 0x18) = param_2[3];
    *(float *)(param_1 + 0x1c) = param_2[4];
    *(float *)(param_1 + 0x20) = param_2[5];
    *(float *)(param_1 + 0x24) = param_2[6];
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_00422950(0,0,0);
    }
  }
  if (((NAN(_DAT_00c470bc) || NAN(param_2[7])) == (_DAT_00c470bc == param_2[7])) &&
     (*(float *)(param_1 + 0x28) = param_2[7], *(int *)(param_1 + 0x2c) != 0)) {
    FUN_00422a20(0,0,0);
  }
  if ((NAN(_DAT_00c470bc) || NAN(*param_2)) == (_DAT_00c470bc == *param_2)) {
    *(float *)(param_1 + 0xc) = *param_2;
    *(float *)(param_1 + 0x10) = param_2[1];
    *(float *)(param_1 + 0x14) = param_2[2];
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_004229c0(0,0,0);
    }
  }
  return;
}



// --- FUN_00423420 @ 00423420 (18 bytes) ---

undefined4 * __fastcall FUN_00423420(undefined4 *param_1)

{
  FUN_00437620();
  *param_1 = &PTR_FUN_00c47d38;
  return param_1;
}



// --- FUN_00423450 @ 00423450 (146 bytes) ---

void __thiscall FUN_00423450(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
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
  
  if (param_2 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))();
        (puVar2 != (undefined4 *)0x0 && (puVar2 != &DAT_00d6f680)); puVar2 = (undefined4 *)puVar2[1]
        ) {
    }
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  FUN_004556b0(iVar1 + 0x30);
  local_18 = *(undefined4 *)(iVar1 + 0x60);
  local_34 = *(undefined4 *)(iVar1 + 0x54);
  local_30 = *(undefined4 *)(iVar1 + 0x58);
  local_2c = *(undefined4 *)(iVar1 + 0x5c);
  local_28 = local_14;
  local_24 = local_10;
  local_1c = local_8;
  local_20 = local_c;
  FUN_00423370(&local_34);
  return;
}



// --- FUN_004234f0 @ 004234f0 (95 bytes) ---

undefined4
FUN_004234f0(undefined4 param_1,undefined4 param_2,char param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == '\0') {
    iVar1 = FUN_004d95b0(0x30);
    if (iVar1 != 0) {
      uVar2 = FUN_00431910(param_2,param_4,param_5);
      return uVar2;
    }
  }
  else {
    iVar1 = FUN_004d95b0(0x58);
    if (iVar1 != 0) {
      uVar2 = FUN_00423250(param_2,param_4,param_5);
      return uVar2;
    }
  }
  return 0;
}



// --- FUN_00423550 @ 00423550 (283 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00423550(int param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  char cVar3;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if ((*(byte *)(param_1 + 8) >> 5 & 1) == 0) {
    cVar3 = FUN_00418060(param_2);
    if (cVar3 != '\0') {
      if (*(int **)(param_1 + 0x34) == (int *)0x0) {
        return;
      }
      cVar3 = (**(code **)(**(int **)(param_1 + 0x34) + 0x90))();
      if (cVar3 == '\0') {
        return;
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x28) = _DAT_00c495dc;
  }
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    local_8 = _DAT_00c49838;
    local_24 = DAT_00d382b8;
    local_1c = DAT_00d382c0;
    local_14 = DAT_00d6f868;
    local_20 = DAT_00d382bc;
    local_c = DAT_00d6f870;
    local_18 = DAT_00d6f864;
    local_10 = DAT_00d6f86c;
    cVar3 = (**(code **)(**(int **)(param_1 + 0x34) + 0x48))
                      (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&local_24);
    fVar2 = _DAT_00c470bc;
    if (cVar3 != '\0') {
      iVar1 = *(int *)(param_1 + 0x2c);
      if ((NAN(_DAT_00c470bc) || NAN(local_24)) == (_DAT_00c470bc == local_24)) {
        *(float *)(iVar1 + 0x54) = local_24;
        *(undefined4 *)(iVar1 + 0x58) = local_20;
        *(undefined4 *)(iVar1 + 0x5c) = local_1c;
      }
      if ((NAN(fVar2) || NAN(local_14)) == (fVar2 == local_14)) {
        FUN_0041efb0(iVar1 + 0x30);
        fVar2 = _DAT_00c470bc;
      }
      if ((NAN(local_8) || NAN(fVar2)) == (local_8 == fVar2)) {
        *(float *)(iVar1 + 0x60) = ABS(local_8);
        return;
      }
    }
  }
  return;
}



// --- FUN_00423670 @ 00423670 (78 bytes) ---

undefined4 * FUN_00423670(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x3c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00437620();
    *puVar1 = &PTR_FUN_00c47d38;
    FUN_00437710(puVar1,param_1);
    return puVar1;
  }
  FUN_00437710(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004236f0 @ 004236f0 (79 bytes) ---

void FUN_004236f0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_00437900(param_1);
  param_1 = FUN_0045f240(DAT_00d6f728);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00423740 @ 00423740 (76 bytes) ---

void __thiscall FUN_00423740(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1[0xe] + 8) != 0) {
    do {
      piVar1 = (int *)(**(code **)(*param_1 + 0x7c))(uVar2);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x80))(param_2,param_3);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1[0xe] + 8));
  }
  return;
}



// --- FUN_00423790 @ 00423790 (114 bytes) ---

undefined1 __thiscall FUN_00423790(int *param_1,undefined4 param_2)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  
  cVar1 = FUN_00437420(param_2);
  if (cVar1 != '\0') {
    if ((int *)param_1[0xe] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xe] + 0x18))(param_2);
    }
    iVar5 = 0;
    sVar2 = (**(code **)(*param_1 + 0x70))();
    if (sVar2 != 0) {
      do {
        piVar4 = (int *)(**(code **)(*param_1 + 0x7c))(iVar5);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x18))(param_2);
        }
        iVar5 = iVar5 + 1;
        uVar3 = (**(code **)(*param_1 + 0x70))();
      } while ((ushort)iVar5 < uVar3);
    }
    return 1;
  }
  return 0;
}



// --- FUN_00423810 @ 00423810 (49 bytes) ---

undefined4 __thiscall FUN_00423810(int param_1,ushort param_2)

{
  undefined4 *puVar1;
  
  if ((uint)param_2 < *(uint *)(*(int *)(param_1 + 0x38) + 8)) {
    puVar1 = (undefined4 *)FUN_0041f9d0();
    return *puVar1;
  }
  puVar1 = (undefined4 *)FUN_0041f9d0();
  return *puVar1;
}



// --- FUN_00423850 @ 00423850 (17 bytes) ---

undefined4 __thiscall FUN_00423850(int param_1,ushort param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x3c) + (uint)param_2 * 8);
}



// --- FUN_00423870 @ 00423870 (71 bytes) ---

uint __thiscall FUN_00423870(int param_1,int *param_2,ushort param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = (uint)param_3;
  piVar2 = (int *)(*(int *)(param_1 + 0x3c) + uVar5 * 8);
  piVar4 = (int *)*piVar2;
  if (piVar4 != param_2) {
    if (piVar4 != (int *)0x0) {
      puVar1 = (uint *)(piVar4 + 1);
      LOCK();
      uVar3 = *puVar1;
      uVar5 = *puVar1;
      *puVar1 = uVar3 - 1;
      UNLOCK();
      if (uVar3 - 1 == 0) {
        uVar5 = (**(code **)(*piVar4 + 4))();
      }
    }
    *piVar2 = (int)param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return uVar5;
}



// --- FUN_004238c0 @ 004238c0 (69 bytes) ---

undefined4 __thiscall FUN_004238c0(int param_1,ushort param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x3c) + 4 + (uint)param_2 * 8);
  }
  iVar1 = FUN_004d95b0(0x18,uVar2);
  if (iVar1 != 0) {
    uVar2 = FUN_00425050(uVar2);
    return uVar2;
  }
  return 0;
}



// --- FUN_00423920 @ 00423920 (175 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00423920(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  float local_c;
  float local_8;
  
  if ((*(byte *)(param_1 + 2) >> 5 & 1) == 0) {
    if (param_1[0xe] == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(param_1[0xe] + 8);
    }
    param_1[5] = (int)_DAT_00c47ddc;
    uVar3 = 0;
    param_1[6] = (int)_DAT_00c470bc;
    if (uVar2 != 0) {
      do {
        piVar1 = (int *)(**(code **)(*param_1 + 0x7c))(uVar3);
        if (piVar1 != (int *)0x0) {
          local_c = _DAT_00c470bc;
          local_8 = _DAT_00c47ddc;
          (**(code **)(*piVar1 + 0x7c))(&local_8,&local_c);
          if (local_8 < (float)param_1[5] != (NAN(local_8) || NAN((float)param_1[5]))) {
            param_1[5] = (int)local_8;
          }
          if ((float)param_1[6] < local_c) {
            param_1[6] = (int)local_c;
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
  }
  return;
}



// --- FUN_004239d0 @ 004239d0 (175 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004239d0(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    if ((*(byte *)(param_1 + 8) >> 5 & 1) == 0) {
      cVar1 = FUN_00418060(param_2);
      if ((cVar1 == '\0') || (*(char *)(param_1 + 0x42) != '\0')) {
        *(undefined1 *)(param_1 + 0x40) = 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x40) = 1;
      *(undefined4 *)(param_1 + 0x28) = _DAT_00c495dc;
    }
    if ((((*(char *)(param_1 + 0x40) != '\0') && (DAT_00d6f731 != '\0')) &&
        (DAT_00d6fa34 != (int *)0x0)) &&
       ((((char)DAT_00d6fa34[0x27] != '\0' &&
         (*(int *)(*(int *)(*(int *)(param_1 + 0x2c) + 0xb8) + 4) == 1)) &&
        (piVar2 = (int *)FUN_004127c0(), piVar2 != (int *)0x0)))) {
      FUN_004123f0(param_1);
      cVar1 = (**(code **)(*DAT_00d6fa34 + 0x48))(piVar2,DAT_00d382ac);
      if (cVar1 == '\0') {
        (**(code **)(*piVar2 + 0x50))();
      }
    }
  }
  return;
}



// --- FUN_00423a80 @ 00423a80 (307 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00423a80(int *param_1)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  void *_Dst;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_8;
  
  _Dst = (void *)(**(code **)(*param_1 + 0xa0))();
  uVar2 = *(uint *)(param_1[0xe] + 8);
  uVar4 = (uint)*(ushort *)(*(int *)(param_1[0xb] + 0xb8) + 0xc);
  uVar7 = 0;
  if (uVar2 != 0) {
    do {
      piVar5 = (int *)(**(code **)(*param_1 + 0x7c))(uVar7);
      local_8 = 0;
      if (param_1[0xf] != 0) {
        local_8 = *(undefined4 *)(param_1[0xf] + 4 + uVar7 * 8);
      }
      if ((uVar7 == 0) && (*(char *)(param_1[0xe] + 0x14) != '\0')) {
        if (*(char *)((int)param_1 + 0x41) == '\0') {
          local_8 = 0x3f800000;
        }
        else {
          local_8 = 0;
        }
LAB_00423b18:
        if (param_1[0xf] != 0) {
          *(undefined4 *)(param_1[0xf] + 4 + uVar7 * 8) = local_8;
        }
      }
      else if ((piVar5 != (int *)0x0) &&
              (cVar3 = (**(code **)(*piVar5 + 0x58))(param_1[10],param_1[0xb],&local_8),
              cVar3 != '\0')) goto LAB_00423b18;
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar2);
  }
  if (*(char *)((int)param_1 + 0x41) == '\0') {
    _memset(_Dst,0,uVar4 * 0xc);
  }
  uVar7 = 0;
  if (uVar2 != 0) {
    iVar6 = 0;
    do {
      if ((param_1[0xf] != 0) &&
         ((fVar1 = *(float *)(param_1[0xf] + 4 + uVar7 * 8),
          _DAT_00c47a2c < fVar1 != (_DAT_00c47a2c == fVar1) || (fVar1 <= _DAT_00c47de0)))) {
        FUN_00464030(_Dst,fVar1,*(undefined4 *)(*(int *)(param_1[0xe] + 0x10) + iVar6),uVar4);
      }
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 0x10;
    } while (uVar7 < uVar2);
  }
  return;
}



// --- FUN_00423bc0 @ 00423bc0 (94 bytes) ---

void __thiscall FUN_00423bc0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 != (int *)0x0) {
    for (puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[1]) {
      if (puVar1 == &DAT_00d6fa50) {
        FUN_0045ea30(param_2);
        if (param_1[0xe] == 0) {
          return;
        }
        (**(code **)(*param_1 + 0xa4))();
        *(undefined1 *)((int)param_1 + 0x43) = 1;
        return;
      }
    }
  }
  FUN_0045ea30(0);
  return;
}



// --- FUN_00423c30 @ 00423c30 (69 bytes) ---

void __fastcall FUN_00423c30(int param_1)

{
  int *piVar1;
  
  if ((*(int *)(param_1 + 0x2c) != 0) && (*(char *)(param_1 + 0x40) != '\0')) {
    FUN_00423a80(*(undefined4 *)(param_1 + 0x28));
    piVar1 = *(int **)(*(int *)(param_1 + 0x2c) + 0xb8);
    *(ushort *)(piVar1 + 0xe) = *(ushort *)(piVar1 + 0xe) | 1;
    if (((*(byte *)(param_1 + 0x34) & 1) != 0) && (piVar1[10] != 0)) {
      (**(code **)(*piVar1 + 0x50))();
    }
    *(undefined1 *)(param_1 + 0x40) = 0;
  }
  return;
}



// --- FUN_00423c80 @ 00423c80 (199 bytes) ---

void __fastcall FUN_00423c80(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_28 [16];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar5 = *(int *)(param_1 + 0x38);
  uVar1 = *(uint *)(iVar5 + 8);
  if (uVar1 == 0) {
    local_c = 0;
    local_18 = DAT_00d6f920;
    local_14 = DAT_00d6f924;
    local_10 = DAT_00d6f928;
  }
  else {
    if (uVar1 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = *(undefined4 **)(iVar5 + 0x10);
    }
    local_8 = param_1;
    FUN_00465b70(*(undefined4 *)(iVar5 + 0xc),*puVar3);
    uVar4 = 1;
    if (1 < uVar1) {
      iVar5 = 0x10;
      do {
        iVar2 = *(int *)(local_8 + 0x38);
        if (uVar4 < *(uint *)(iVar2 + 8)) {
          puVar3 = (undefined4 *)(*(int *)(iVar2 + 0x10) + iVar5);
        }
        else {
          puVar3 = (undefined4 *)0x0;
        }
        FUN_00465b70(*(undefined4 *)(iVar2 + 0xc),*puVar3);
        FUN_00465fb0(local_28);
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0x10;
        param_1 = local_8;
      } while (uVar4 < uVar1);
    }
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x2c) + 0xb8);
  *(undefined4 *)(iVar5 + 0x14) = local_18;
  *(undefined4 *)(iVar5 + 0x18) = local_14;
  *(undefined4 *)(iVar5 + 0x1c) = local_10;
  *(undefined4 *)(iVar5 + 0x20) = local_c;
  return;
}



// --- FUN_00423d50 @ 00423d50 (77 bytes) ---

void __thiscall FUN_00423d50(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_0045e710(param_2);
  uVar4 = 0;
  iVar2 = FUN_00575af0();
  if (iVar2 != 0) {
    uVar5 = 0;
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x3c) + uVar5 * 8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x2c))(param_2);
      }
      uVar4 = uVar4 + 1;
      uVar5 = uVar4 & 0xffff;
      uVar3 = FUN_00575af0();
    } while (uVar5 < uVar3);
  }
  return;
}



// --- FUN_00423da0 @ 00423da0 (429 bytes) ---

void __thiscall FUN_00423da0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int local_18;
  int *local_14;
  int *local_10;
  uint *local_c;
  uint local_8;
  
  iVar1 = param_2;
  FUN_004374b0(param_2);
  iVar3 = *(int *)(iVar1 + 0x188);
  local_c = (uint *)0x2;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,param_1 + 0x34,2,&local_c,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  FUN_00457120();
  iVar3 = *(int *)(iVar1 + 0x188);
  local_c = (uint *)0x1;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,(int)&param_2 + 3,1,&local_c,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  *(bool *)(param_1 + 0x42) = param_2._3_1_ != '\0';
  if (0xa010067 < *(uint *)(iVar1 + 0x14)) {
    if (*(uint *)(iVar1 + 0x14) < 0x14010003) {
      FUN_004571e0();
      return;
    }
    iVar3 = *(int *)(iVar1 + 0x188);
    local_c = (uint *)0x4;
    iVar2 = (**(code **)(iVar3 + 8))(iVar3,&local_8,4,&local_c,1);
    uVar5 = local_8;
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
    uVar4 = -(uint)((int)((ulonglong)local_8 * 8 >> 0x20) != 0) | (uint)((ulonglong)local_8 * 8);
    local_c = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
    if (local_c == (uint *)0x0) {
      local_c = (uint *)0x0;
    }
    else {
      *local_c = uVar5;
      local_c = local_c + 1;
      FUN_00401060(local_c,8,uVar5,&LAB_00423910);
    }
    uVar5 = 0;
    *(uint **)(param_1 + 0x3c) = local_c;
    local_c = (uint *)0x0;
    if (local_8 != 0) {
      do {
        local_14 = (int *)FUN_00457190();
        local_18 = uVar5 * 8;
        piVar6 = (int *)(*(int *)(param_1 + 0x3c) + local_18);
        local_10 = (int *)*piVar6;
        if (local_10 != local_14) {
          if (local_10 != (int *)0x0) {
            LOCK();
            iVar3 = local_10[1] + -1;
            local_10[1] = iVar3;
            UNLOCK();
            if (iVar3 == 0) {
              (**(code **)(*local_10 + 4))();
            }
          }
          *piVar6 = (int)local_14;
          if (local_14 != (int *)0x0) {
            LOCK();
            local_14[1] = local_14[1] + 1;
            UNLOCK();
          }
        }
        iVar2 = *(int *)(iVar1 + 0x188);
        iVar3 = local_18 + 4;
        local_18 = 4;
        iVar3 = (**(code **)(iVar2 + 8))(iVar2,iVar3 + *(int *)(param_1 + 0x3c),4,&local_18,1);
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
        local_c = (uint *)((int)local_c + 1);
        uVar5 = (uint)local_c & 0xffff;
      } while (uVar5 < local_8);
    }
  }
  return;
}



// --- FUN_00423f50 @ 00423f50 (262 bytes) ---

void __thiscall FUN_00423f50(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  piVar2 = param_2;
  FUN_004c53c0(param_2);
  iVar1 = piVar2[99];
  local_8 = 2;
  iVar4 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x34,2,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x38));
  iVar1 = piVar2[99];
  param_2 = (int *)CONCAT13(*(undefined1 *)(param_1 + 0x42),param_2._0_3_);
  local_8 = 1;
  iVar4 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
  if (*(int *)(param_1 + 0x38) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(uint *)(*(int *)(param_1 + 0x38) + 8);
  }
  iVar1 = piVar2[99];
  local_8 = 4;
  iVar4 = (**(code **)(iVar1 + 0xc))(iVar1,&local_c,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
  local_8 = 0;
  if (local_c != 0) {
    do {
      uVar3 = local_8;
      (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(*(int *)(param_1 + 0x3c) + local_8 * 8));
      iVar1 = piVar2[99];
      local_10 = 4;
      iVar4 = (**(code **)(iVar1 + 0xc))
                        (iVar1,*(int *)(param_1 + 0x3c) + 4 + uVar3 * 8,4,&local_10,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
      local_8 = local_8 + 1;
    } while (local_8 < local_c);
  }
  return;
}



// --- FUN_00424060 @ 00424060 (198 bytes) ---

undefined4 __thiscall FUN_00424060(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint local_8;
  
  cVar6 = FUN_004c7de0(param_2);
  if ((cVar6 == '\0') ||
     (cVar6 = (**(code **)(**(int **)(param_1 + 0x38) + 0x20))(*(undefined4 *)(param_2 + 0x38)),
     cVar6 == '\0')) {
    return 0;
  }
  local_8 = 0;
  iVar7 = FUN_00575af0();
  if (iVar7 == 0) {
    return 1;
  }
  do {
    iVar7 = *(int *)(param_2 + 0x3c);
    iVar5 = local_8 * 8;
    piVar3 = *(int **)(iVar7 + iVar5);
    if (piVar3 == (int *)0x0) {
      if (*(int *)(iVar5 + *(int *)(param_1 + 0x3c)) != 0) {
        return 0;
      }
    }
    else {
      iVar4 = *(int *)(iVar5 + *(int *)(param_1 + 0x3c));
      if (iVar4 == 0) {
        return 0;
      }
      cVar6 = (**(code **)(*piVar3 + 0x20))(iVar4);
      if (cVar6 == '\0') {
        return 0;
      }
    }
    fVar1 = *(float *)(*(int *)(param_1 + 0x3c) + 4 + iVar5);
    fVar2 = *(float *)(iVar7 + iVar5 + 4);
    if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) {
      return 0;
    }
    local_8 = local_8 + 1;
    uVar8 = FUN_00575af0();
  } while (local_8 < uVar8);
  return 1;
}



// --- FUN_00424140 @ 00424140 (122 bytes) ---

ushort FUN_00424140(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  ushort uVar4;
  
  if (param_1 == 0) {
    return DAT_00c495d8;
  }
  uVar4 = 0;
  iVar1 = FUN_00575af0();
  if (iVar1 != 0) {
    do {
      puVar2 = (undefined4 *)FUN_0041f9d0();
      iVar1 = FUN_004d9bc0(*puVar2,param_1);
      if (iVar1 == 0) {
        return uVar4;
      }
      uVar4 = uVar4 + 1;
      uVar3 = FUN_00575af0();
    } while (uVar4 < uVar3);
  }
  return DAT_00c495d8;
}



// --- FUN_004241c0 @ 004241c0 (99 bytes) ---

void __thiscall FUN_004241c0(int param_1,int *param_2,ushort param_3)

{
  undefined4 *puVar1;
  undefined4 local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    local_8 = *(undefined4 *)(*(int *)(param_1 + 0x3c) + 4 + (uint)param_3 * 8);
  }
  if (param_2 != (int *)0x0) {
    for (puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
        (puVar1 != (undefined4 *)0x0 && (puVar1 != &DAT_00d6f74c)); puVar1 = (undefined4 *)puVar1[1]
        ) {
    }
  }
  FUN_00425190(local_8);
  return;
}



// --- FUN_00424230 @ 00424230 (168 bytes) ---

void __fastcall FUN_00424230(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  *param_1 = &PTR__scalar_deleting_destructor__00c47de8;
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0xe] = 0;
  }
  iVar3 = param_1[0xf];
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + -4);
    iVar5 = iVar3 + iVar2 * 8;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      piVar1 = *(int **)(iVar5 + -8);
      iVar5 = iVar5 + -8;
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar4 = piVar1[1] + -1;
        piVar1[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
    }
    FUN_004d96c0(iVar3 + -4,8);
  }
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_0045e850();
  return;
}



// --- FUN_00424340 @ 00424340 (190 bytes) ---

void __fastcall FUN_00424340(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    iVar8 = iVar1 + iVar2 * 8;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      piVar3 = *(int **)(iVar8 + -8);
      iVar8 = iVar8 + -8;
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar5 = piVar3[1] + -1;
        piVar3[1] = iVar5;
        UNLOCK();
        if (iVar5 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
    }
    FUN_004d96c0(iVar1 + -4,8);
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if ((*(int *)(param_1 + 0x38) != 0) &&
     (uVar4 = *(uint *)(*(int *)(param_1 + 0x38) + 8), uVar4 != 0)) {
    uVar7 = -(uint)((int)((ulonglong)uVar4 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar4 * 8);
    puVar6 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar7) | uVar7 + 4);
    if (puVar6 != (uint *)0x0) {
      *puVar6 = uVar4;
      FUN_00401060(puVar6 + 1,8,uVar4,&LAB_00423910);
      *(uint **)(param_1 + 0x3c) = puVar6 + 1;
      return;
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}



// --- `scalar_deleting_destructor' @ 00424400 (35 bytes) ---

/* Library Function - Single Match
    public: virtual void * __thiscall std::basic_stringbuf<char,struct std::char_traits<char>,class
   std::allocator<char> >::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2019 Release */

void * __thiscall
std::basic_stringbuf<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
_scalar_deleting_destructor_
          (basic_stringbuf<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          uint param_1)

{
  FUN_00424230();
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,0x44);
  }
  return this;
}



// --- FUN_00424480 @ 00424480 (325 bytes) ---

void __thiscall FUN_00424480(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  FUN_004c53b0(param_2);
  piVar2 = (int *)FUN_00456430();
  piVar1 = (int *)param_1[0xe];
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
    param_1[0xe] = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      LOCK();
      piVar2[1] = piVar2[1] + 1;
      UNLOCK();
    }
  }
  if (param_1[0xb] != 0) {
    (**(code **)(*param_1 + 0xa4))();
    *(undefined1 *)((int)param_1 + 0x43) = 1;
  }
  if (*(uint *)(param_2 + 0x14) < 0x14010003) {
    FUN_00424340();
    uVar7 = 0;
    iVar3 = FUN_00575af0();
    if (iVar3 != 0) {
      iVar3 = 0;
      do {
        if (uVar7 < *(uint *)(param_1[0xe] + 8)) {
          iVar4 = *(int *)(param_1[0xe] + 0x10) + iVar3;
        }
        else {
          iVar4 = 0;
        }
        *(undefined4 *)(param_1[0xf] + 4 + uVar7 * 8) = *(undefined4 *)(iVar4 + 8);
        uVar7 = uVar7 + 1;
        iVar3 = iVar3 + 0x10;
        uVar5 = FUN_00575af0();
      } while (uVar7 < uVar5);
    }
  }
  if ((*(uint *)(param_2 + 0x14) < 0xa010068) && (param_1[0xe] != 0)) {
    uVar7 = *(uint *)(param_1[0xe] + 8);
    uVar5 = 0;
    if (uVar7 != 0) {
      do {
        uVar6 = FUN_0041fa60();
        (**(code **)(*param_1 + 0x80))(uVar6,uVar5);
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar7);
      return;
    }
  }
  else if ((*(uint *)(param_2 + 0x14) < 0x14010003) &&
          ((uVar7 = FUN_00456460(), uVar7 != 0 && (uVar5 = 0, uVar7 != 0)))) {
    do {
      uVar6 = FUN_00456430();
      (**(code **)(*param_1 + 0x80))(uVar6,uVar5);
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar7);
  }
  return;
}



// --- FUN_004245d0 @ 004245d0 (90 bytes) ---

void __thiscall FUN_004245d0(int *param_1,int *param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0xe];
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
    param_1[0xe] = (int)param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  FUN_00424340();
  if (param_3 != '\0') {
    (**(code **)(*param_1 + 0xa4))();
  }
  return;
}



// --- FUN_00424630 @ 00424630 (247 bytes) ---

void __thiscall FUN_00424630(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint local_c;
  
  FUN_00437410(param_2,param_3);
  *(undefined2 *)(param_2 + 0x34) = *(undefined2 *)(param_1 + 0x34);
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_004245d0(*(int *)(param_1 + 0x38),*(int *)(param_2 + 0x2c) != 0);
  }
  if (DAT_00d6f730 != '\0') {
    *(undefined1 *)(param_1 + 0x42) = 1;
    *(undefined1 *)(param_2 + 0x42) = 1;
  }
  local_c = 0;
  iVar5 = FUN_00575af0();
  if (iVar5 != 0) {
    uVar8 = 0;
    do {
      iVar5 = uVar8 * 8;
      iVar1 = *(int *)(param_1 + 0x3c);
      if (*(int *)(iVar1 + iVar5) != 0) {
        piVar6 = (int *)FUN_0045a090(param_3);
        iVar2 = *(int *)(param_2 + 0x3c);
        piVar3 = *(int **)(iVar2 + iVar5);
        if (piVar3 != piVar6) {
          if (piVar3 != (int *)0x0) {
            LOCK();
            iVar4 = piVar3[1] + -1;
            piVar3[1] = iVar4;
            UNLOCK();
            if (iVar4 == 0) {
              (**(code **)(*piVar3 + 4))();
            }
          }
          *(int **)(iVar2 + iVar5) = piVar6;
          if (piVar6 != (int *)0x0) {
            LOCK();
            piVar6[1] = piVar6[1] + 1;
            UNLOCK();
          }
        }
      }
      *(undefined4 *)(iVar5 + 4 + *(int *)(param_2 + 0x3c)) = *(undefined4 *)(iVar1 + iVar5 + 4);
      local_c = local_c + 1;
      uVar8 = local_c & 0xffff;
      uVar7 = FUN_00575af0();
    } while (uVar8 < uVar7);
  }
  return;
}



// --- FUN_00424730 @ 00424730 (86 bytes) ---

undefined4 * FUN_00424730(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00437430();
    *puVar1 = &PTR__scalar_deleting_destructor__00c47de8;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    *(undefined2 *)(puVar1 + 0xd) = 0;
    *(undefined1 *)(puVar1 + 0x10) = 0;
    *(undefined1 *)((int)puVar1 + 0x41) = 0;
    *(undefined1 *)((int)puVar1 + 0x42) = 0;
    *(undefined1 *)((int)puVar1 + 0x43) = 0;
  }
  FUN_00424630(puVar1,param_1);
  return puVar1;
}



// --- FUN_00424790 @ 00424790 (49 bytes) ---

undefined4
FUN_00424790(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x40);
  if (iVar1 != 0) {
    uVar2 = FUN_00432540(param_2,param_4,param_5);
    return uVar2;
  }
  return 0;
}



// --- FUN_004247d0 @ 004247d0 (9 bytes) ---

void FUN_004247d0(void)

{
  FUN_0043a370();
  return;
}



