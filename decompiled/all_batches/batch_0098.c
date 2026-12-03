// === GrandFantasia.exe FULL DECOMPILE batch_0098.c (funcs 3881..3920 / 52225) ===

// --- FUN_004cee30 @ 004cee30 (42 bytes) ---

undefined * FUN_004cee30(short param_1)

{
  if (param_1 == 0) {
    return PTR_s_BirthRate_00d39974;
  }
  return (undefined *)(~-(uint)(param_1 != 1) & (uint)PTR_s_EmitterActive_00d39978);
}



// --- FUN_004cee60 @ 004cee60 (69 bytes) ---

undefined2 FUN_004cee60(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = FUN_004d9bc0(param_1,PTR_s_BirthRate_00d39974);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_004d9bc0(param_1,PTR_s_EmitterActive_00d39978);
  uVar1 = 1;
  if (iVar2 != 0) {
    uVar1 = DAT_00c495d8;
  }
  return uVar1;
}



// --- FUN_004ceeb0 @ 004ceeb0 (82 bytes) ---

undefined4 FUN_004ceeb0(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_004d95b0(0x18);
    if (iVar1 != 0) {
      uVar2 = FUN_00425050(0);
      return uVar2;
    }
  }
  else if (param_1 == 1) {
    iVar1 = FUN_004d95b0(0x18);
    if (iVar1 != 0) {
      uVar2 = FUN_0042fbe0(0);
      return uVar2;
    }
  }
  return 0;
}



// --- FUN_004cef10 @ 004cef10 (104 bytes) ---

undefined4
FUN_004cef10(short param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_004d95b0(0x34);
    if (iVar1 != 0) {
      uVar2 = FUN_00432a80(param_2,param_4,param_5);
      return uVar2;
    }
  }
  else if (param_1 == 1) {
    iVar1 = FUN_004d95b0(0x34);
    if (iVar1 != 0) {
      uVar2 = FUN_004334a0(param_2,param_4,param_5);
      return uVar2;
    }
  }
  return 0;
}



// --- FUN_004cef80 @ 004cef80 (41 bytes) ---

float10 __thiscall FUN_004cef80(int param_1,byte param_2)

{
  if ((*(char *)(param_1 + 0xe) == '\x01') && (param_2 == *(byte *)(param_1 + 0xf))) {
    return (float10)*(float *)(param_1 + 0x20);
  }
  return (float10)*(float *)(*(int *)(param_1 + 0x14) + 0x14 + (uint)param_2 * 0x18);
}



// --- FUN_004cefb0 @ 004cefb0 (65 bytes) ---

void __thiscall FUN_004cefb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004376b0(param_2,param_3);
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0x80))(param_2,param_3);
  }
  return;
}



// --- FUN_004cf000 @ 004cf000 (113 bytes) ---

void __fastcall FUN_004cf000(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float local_c;
  float local_8;
  
  if ((*(byte *)(param_1 + 8) >> 5 & 1) == 0) {
    pfVar1 = (float *)(param_1 + 0x18);
    pfVar2 = (float *)(param_1 + 0x14);
    (**(code **)(**(int **)(param_1 + 0x34) + 0x7c))(pfVar2,pfVar1);
    (**(code **)(**(int **)(param_1 + 0x44) + 0x7c))(&local_8,&local_c);
    if (local_8 < *pfVar2 != (NAN(local_8) || NAN(*pfVar2))) {
      *pfVar2 = local_8;
    }
    if (*pfVar1 < local_c) {
      *pfVar1 = local_c;
      return;
    }
  }
  return;
}



// --- FUN_004cf080 @ 004cf080 (38 bytes) ---

undefined4 __thiscall FUN_004cf080(int param_1,short param_2)

{
  if (param_2 == 0) {
    return *(undefined4 *)(param_1 + 0x34);
  }
  if (param_2 == 1) {
    return *(undefined4 *)(param_1 + 0x44);
  }
  return 0;
}



// --- FUN_004cf0b0 @ 004cf0b0 (97 bytes) ---

int * __thiscall FUN_004cf0b0(int param_1,int *param_2,ushort param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)(uint)param_3;
  if (param_3 == 0) {
    piVar2 = *(int **)(param_1 + 0x34);
    if (piVar2 != param_2) {
      if (piVar2 != (int *)0x0) {
        piVar3 = piVar2 + 1;
        LOCK();
        iVar1 = *piVar3;
        *piVar3 = iVar1 + -1;
        UNLOCK();
        if (iVar1 + -1 == 0) {
          piVar3 = (int *)(**(code **)(*piVar2 + 4))();
        }
      }
      *(int **)(param_1 + 0x34) = param_2;
      if (param_2 != (int *)0x0) {
        param_2 = param_2 + 1;
        LOCK();
        piVar3 = (int *)*param_2;
        *param_2 = *param_2 + 1;
        UNLOCK();
      }
    }
  }
  else if (param_3 == 1) {
    piVar3 = (int *)FUN_0045c950(param_2);
    return piVar3;
  }
  return piVar3;
}



// --- FUN_004cf120 @ 004cf120 (94 bytes) ---

int * __thiscall FUN_004cf120(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)FUN_004d8d00(param_2,param_3);
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x44) + 0xc))(param_3);
    piVar2 = *(int **)(param_2 + 0x44);
    piVar3 = piVar4;
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        piVar3 = piVar2 + 1;
        LOCK();
        iVar1 = *piVar3;
        *piVar3 = iVar1 + -1;
        UNLOCK();
        if (iVar1 + -1 == 0) {
          piVar3 = (int *)(**(code **)(*piVar2 + 4))();
        }
      }
      *(int **)(param_2 + 0x44) = piVar4;
      if (piVar4 != (int *)0x0) {
        piVar4 = piVar4 + 1;
        LOCK();
        piVar3 = (int *)*piVar4;
        *piVar4 = *piVar4 + 1;
        UNLOCK();
      }
    }
  }
  return piVar3;
}



// --- FUN_004cf180 @ 004cf180 (37 bytes) ---

void __thiscall FUN_004cf180(int param_1,undefined4 param_2)

{
  FUN_004d8d30(param_2);
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))(param_2);
  }
  return;
}



// --- FUN_004cf1b0 @ 004cf1b0 (25 bytes) ---

void FUN_004cf1b0(undefined4 param_1)

{
  FUN_0043a3e0(param_1);
  FUN_00457120();
  return;
}



// --- FUN_004cf1d0 @ 004cf1d0 (49 bytes) ---

undefined1 __thiscall FUN_004cf1d0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00423010(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0x18))(param_2);
  }
  return 1;
}



// --- FUN_004cf210 @ 004cf210 (35 bytes) ---

void __thiscall FUN_004cf210(int param_1,int *param_2)

{
  FUN_0043a3b0(param_2);
  (**(code **)(*param_2 + 0x30))(*(undefined4 *)(param_1 + 0x44));
  return;
}



// --- FUN_004cf240 @ 004cf240 (77 bytes) ---

undefined4 __thiscall FUN_004cf240(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_004d8b30(param_2);
  if (cVar2 != '\0') {
    piVar1 = *(int **)(param_2 + 0x44);
    if (piVar1 == (int *)0x0) {
      if (*(int *)(param_1 + 0x44) == 0) {
        return 1;
      }
    }
    else if ((*(int *)(param_1 + 0x44) != 0) &&
            ((piVar1 == (int *)0x0 ||
             (cVar2 = (**(code **)(*piVar1 + 0x20))(*(undefined4 *)(param_1 + 0x44)), cVar2 != '\0')
             ))) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_004cf290 @ 004cf290 (98 bytes) ---

void __thiscall FUN_004cf290(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 < (uint)param_1[2]) {
    param_2 = param_1[2];
  }
  if (param_2 != param_1[1]) {
    if (param_2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_004d9830(param_2 * 4);
      uVar3 = 0;
      if (param_1[2] != 0) {
        do {
          iVar1 = uVar3 * 4;
          uVar3 = uVar3 + 1;
          *(undefined4 *)(iVar2 + -4 + uVar3 * 4) = *(undefined4 *)(*param_1 + iVar1);
        } while (uVar3 < (uint)param_1[2]);
      }
    }
    FUN_004d98b0(*param_1);
    *param_1 = iVar2;
    param_1[1] = param_2;
  }
  return;
}



// --- FUN_004cf300 @ 004cf300 (136 bytes) ---

void __thiscall FUN_004cf300(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  
  if (param_4 != 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      puVar1 = (undefined4 *)FUN_004d95b0(0x18);
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        FUN_00459f40();
        *puVar1 = &PTR_FUN_00c48e38;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        *(undefined1 *)(puVar1 + 5) = 0;
      }
      FUN_0045c950(puVar1);
    }
    FUN_004301a0(param_2,param_4,param_3);
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004301a0(0,0,0);
  }
  return;
}



// --- FUN_004cf390 @ 004cf390 (154 bytes) ---

uint __fastcall FUN_004cf390(int param_1)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6f74c) {
        bVar2 = 1;
        goto LAB_004cf3b8;
      }
    }
    bVar2 = 0;
LAB_004cf3b8:
    if ((-(uint)bVar2 & (uint)piVar1) != 0) {
      return -(uint)bVar2 & (uint)piVar1;
    }
  }
  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6f81c) {
        bVar2 = 1;
        goto LAB_004cf3e4;
      }
    }
    bVar2 = 0;
LAB_004cf3e4:
    uVar4 = -(uint)bVar2 & (uint)piVar1;
    if ((uVar4 != 0) && (bVar2 = FUN_004388e0(), bVar2 != DAT_00c49a04)) {
      if ((*(char *)(uVar4 + 0xe) == '\x01') && (bVar2 == *(byte *)(uVar4 + 0xf))) {
        return *(uint *)(uVar4 + 0x18);
      }
      return *(uint *)(*(int *)(uVar4 + 0x14) + (uint)bVar2 * 0x18);
    }
  }
  return 0;
}



// --- FUN_004cf430 @ 004cf430 (154 bytes) ---

uint __fastcall FUN_004cf430(int param_1)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6f7ec) {
        bVar2 = 1;
        goto LAB_004cf458;
      }
    }
    bVar2 = 0;
LAB_004cf458:
    if ((-(uint)bVar2 & (uint)piVar1) != 0) {
      return -(uint)bVar2 & (uint)piVar1;
    }
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6f82c) {
        bVar2 = 1;
        goto LAB_004cf484;
      }
    }
    bVar2 = 0;
LAB_004cf484:
    uVar4 = -(uint)bVar2 & (uint)piVar1;
    if ((uVar4 != 0) && (bVar2 = FUN_004388e0(), bVar2 != DAT_00c49a04)) {
      if ((*(char *)(uVar4 + 0xe) == '\x01') && (bVar2 == *(byte *)(uVar4 + 0xf))) {
        return *(uint *)(uVar4 + 0x18);
      }
      return *(uint *)(*(int *)(uVar4 + 0x14) + (uint)bVar2 * 0x18);
    }
  }
  return 0;
}



// --- FUN_004cf4d0 @ 004cf4d0 (70 bytes) ---

uint __fastcall FUN_004cf4d0(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00437610();
  if (((char)piVar1 != '\0') && (piVar1 = (int *)FUN_004c9410(param_1 + 0x3c), piVar1 != (int *)0x0)
     ) {
    for (piVar1 = (int *)(**(code **)(*piVar1 + 8))(); piVar1 != (int *)0x0;
        piVar1 = (int *)piVar1[1]) {
      if (piVar1 == &DAT_00d70548) {
        return 0xd70501;
      }
    }
  }
  return (uint)piVar1 & 0xffffff00;
}



// --- FUN_004cf520 @ 004cf520 (157 bytes) ---

undefined4 FUN_004cf520(int *param_1,short param_2)

{
  char cVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    if (param_1 != (int *)0x0) {
      for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)puVar2[1]) {
        if (puVar2 == &DAT_00d6f74c) {
          return 1;
        }
      }
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))();
      if (puVar2 != (undefined4 *)0x0) {
        do {
          if (puVar2 == &DAT_00d6f81c) {
            return 1;
          }
          puVar2 = (undefined4 *)puVar2[1];
        } while (puVar2 != (undefined4 *)0x0);
        return 0;
      }
    }
  }
  else if (param_2 == 1) {
    if (param_1 != (int *)0x0) {
      for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)puVar2[1]) {
        if (puVar2 == &DAT_00d6f7ec) {
          return 1;
        }
      }
    }
    cVar1 = FUN_00535e20(&DAT_00d6f82c,param_1);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// --- FUN_004cf5c0 @ 004cf5c0 (310 bytes) ---

int * __thiscall FUN_004cf5c0(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  FUN_0043a370(param_2);
  if (*(uint *)(param_2 + 0x14) < 0xa010068) {
    piVar2 = (int *)FUN_00456430();
    piVar4 = piVar2;
    if (piVar2 != (int *)0x0) {
      LOCK();
      piVar2[1] = piVar2[1] + 1;
      UNLOCK();
      iVar3 = FUN_004d95b0(0x18);
      if (iVar3 == 0) {
        param_2 = 0;
      }
      else {
        param_2 = FUN_00425000(0);
      }
      FUN_0041fad0(piVar2[3],piVar2[2],piVar2[4]);
      piVar2[2] = 0;
      piVar2[3] = 0;
      piVar2[4] = 0;
      *(undefined1 *)(piVar2 + 5) = 0;
      (**(code **)(*param_1 + 0x80))(param_2,0);
      iVar3 = FUN_004d95b0(0x18);
      if (iVar3 == 0) {
        param_2 = 0;
      }
      else {
        param_2 = FUN_0042fb90(0);
      }
      FUN_004cf300(piVar2[7],piVar2[8],piVar2[6]);
      piVar2[6] = 0;
      piVar2[7] = 0;
      *(undefined1 *)(piVar2 + 9) = 0;
      (**(code **)(*param_1 + 0x80))(param_2,1);
      piVar4 = piVar2 + 1;
      LOCK();
      iVar3 = *piVar4;
      *piVar4 = iVar3 + -1;
      UNLOCK();
      if (iVar3 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
        return piVar4;
      }
    }
  }
  else {
    piVar5 = (int *)FUN_00456430();
    piVar2 = (int *)param_1[0x11];
    piVar4 = piVar5;
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        piVar1 = piVar2 + 1;
        LOCK();
        iVar3 = *piVar1;
        piVar4 = (int *)*piVar1;
        *piVar1 = iVar3 + -1;
        UNLOCK();
        if (iVar3 + -1 == 0) {
          piVar4 = (int *)(**(code **)(*piVar2 + 4))();
        }
      }
      param_1[0x11] = (int)piVar5;
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
    }
  }
  return piVar4;
}



// --- FUN_004cf710 @ 004cf710 (75 bytes) ---

int __thiscall FUN_004cf710(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  FUN_004d98b0(*(undefined4 *)(param_1 + 0x54));
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_004d8c00();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x60);
  }
  return param_1;
}



// --- FUN_004cf760 @ 004cf760 (389 bytes) ---

void __thiscall
FUN_004cf760(int param_1,undefined4 param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7)

{
  float fVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  
  if (0.0 < param_7) {
    if (param_5 < param_6 == (NAN(param_5) || NAN(param_6))) {
      return;
    }
    if (param_3 <= param_5) {
      return;
    }
    if (param_4 < param_6 != (NAN(param_4) || NAN(param_6))) {
      if (param_3 < param_6 != (param_3 == param_6)) {
        param_6 = param_3;
      }
      param_6 = param_6 - param_5;
      if (param_4 < param_5) {
        param_4 = 0.0;
      }
      else {
        param_4 = param_4 - param_5;
      }
      *(undefined4 *)(param_1 + 0x5c) = 0;
      param_5._0_2_ = (short)(int)ROUND(param_4 * param_7);
      sVar2 = param_5._0_2_;
      uVar5 = (int)ROUND(param_4 * param_7) & 0xffff;
      param_5._0_2_ = (short)(int)ROUND(param_6 * param_7);
      uVar4 = param_5._0_2_ - sVar2;
      fVar1 = 1.0 / param_7;
      if (uVar4 != 0) {
        param_7 = (float)(uint)uVar4;
        do {
          iVar3 = *(int *)(param_1 + 0x58);
          uVar5 = uVar5 + 1;
          if (*(int *)(param_1 + 0x5c) == iVar3) {
            if (iVar3 == 0) {
              iVar3 = 1;
            }
            else {
              iVar3 = iVar3 * 2;
            }
            FUN_004cf290(iVar3);
          }
          *(float *)(*(int *)(param_1 + 0x54) + *(int *)(param_1 + 0x5c) * 4) =
               param_6 - (float)(uVar5 & 0xffff) * fVar1;
          *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
          param_7 = (float)((int)param_7 - 1);
        } while (param_7 != 0.0);
      }
      (**(code **)(**(int **)(param_1 + 0x40) + 0x5c))
                (param_2,(uint)uVar4,*(undefined4 *)(param_1 + 0x54));
      return;
    }
  }
  return;
}



// --- FUN_004cf8f0 @ 004cf8f0 (88 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_004cf8f0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x60);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_004d8be0();
    uVar1 = _DAT_00c470bc;
    *puVar2 = &PTR_FUN_00c559b8;
    puVar2[0x11] = 0;
    puVar2[0x13] = uVar1;
    *(undefined1 *)(puVar2 + 0x14) = 0;
    puVar2[0x15] = 0;
    puVar2[0x16] = 0;
    puVar2[0x17] = 0;
  }
  FUN_004cf120(puVar2,param_1);
  return puVar2;
}



// --- FUN_004cf9a0 @ 004cf9a0 (1729 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004cf9a0(int param_1,float param_2)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  char cVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  float *pfVar12;
  uint uVar13;
  float fVar14;
  bool bVar15;
  float10 fVar16;
  float local_3c [3];
  int *local_30;
  float local_2c;
  float local_28;
  int *local_24;
  float local_20;
  float local_1c;
  float *local_18;
  uint local_14;
  float local_10;
  float local_c;
  byte local_5;
  
  if (param_2 < *(float *)(param_1 + 0x20) != (NAN(param_2) || NAN(*(float *)(param_1 + 0x20)))) {
    *(float *)(param_1 + 0x4c) = _DAT_00c470bc;
  }
  if ((*(int *)(param_1 + 0x2c) != 0) && (*(int *)(param_1 + 0x40) != 0)) {
    if ((*(byte *)(param_1 + 8) >> 5 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x28) = _DAT_00c495dc;
    }
    local_10 = (float)param_1;
    cVar4 = FUN_00418060(param_2);
    if (((cVar4 == '\0') && (*(int *)(param_1 + 0x44) != 0)) && (*(int *)(param_1 + 0x34) != 0)) {
      param_2 = _DAT_00c470bc;
      cVar4 = FUN_00535e20(&DAT_00d6f82c,*(int *)(param_1 + 0x44));
      if (cVar4 != '\0') {
        FUN_00439090();
        cVar4 = FUN_004388e0();
        local_3c[0] = (float)CONCAT31(local_3c[0]._1_3_,cVar4);
        if (cVar4 != DAT_00c49a04) {
          fVar16 = (float10)FUN_004cef80(local_3c[0]);
          param_2 = (float)fVar16;
        }
      }
      piVar6 = (int *)FUN_004cf430();
      fVar14 = param_2;
      bVar15 = NAN(param_2);
      bVar2 = _DAT_00c470bc == param_2;
      param_2 = (float)CONCAT13(1,param_2._0_3_);
      if ((NAN(_DAT_00c470bc) || bVar15) != bVar2) {
        param_2 = (float)((uint)fVar14 & 0xffffff);
      }
      local_3c[2] = _DAT_00c470bc;
      local_30 = piVar6;
      cVar4 = FUN_00535e20(&DAT_00d6f81c,*(undefined4 *)(param_1 + 0x34));
      if (cVar4 != '\0') {
        FUN_00439090();
        cVar4 = FUN_004388e0();
        local_3c[0] = (float)CONCAT31(local_3c[0]._1_3_,cVar4);
        if (cVar4 != DAT_00c49a04) {
          fVar16 = (float10)FUN_004cef80(local_3c[0]);
          local_3c[2] = (float)fVar16;
        }
      }
      piVar7 = (int *)FUN_004cf390();
      if ((piVar6 != (int *)0x0) && (piVar7 != (int *)0x0)) {
        local_c = *(float *)(param_1 + 0x28);
        if ((param_2._3_1_ != '\0') ||
           ((NAN(local_3c[2]) || NAN(_DAT_00c470bc)) == (local_3c[2] == _DAT_00c470bc))) {
          local_c = local_3c[2];
        }
        local_24 = piVar7;
        if (((*(byte *)(param_1 + 8) >> 5 & 1) != 0) && (*(int **)(param_1 + 0x48) != piVar7)) {
          *(float *)(param_1 + 0x4c) = local_c;
          (**(code **)(*piVar6 + 0x5c))(local_c,*(undefined4 *)(param_1 + 0x2c),param_1 + 0x50);
          *(int **)(param_1 + 0x48) = piVar7;
          return;
        }
        *(int **)(param_1 + 0x48) = piVar7;
        local_18 = (float *)FUN_004252a0(&param_2,local_3c,&local_14);
        uVar3 = (uint)param_2;
        if ((param_2 != 0.0) || (cVar4 = (**(code **)(*local_30 + 0xac))(0), cVar4 != '\0')) {
          cVar4 = (**(code **)(*local_30 + 0xac))(0);
          if (cVar4 == '\0') {
            local_3c[1] = 0.0;
            uVar5 = FUN_0040d280(local_c,local_18,local_3c[0],uVar3,local_3c + 1,local_14);
            if ((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x4c))) !=
                (_DAT_00c470bc == *(float *)(param_1 + 0x4c))) {
              *(float *)(param_1 + 0x4c) = local_c;
              *(undefined1 *)(param_1 + 0x50) = uVar5;
              return;
            }
            local_3c[2] = *(float *)(param_1 + 0x4c);
            cVar4 = *(char *)(param_1 + 0x50);
            *(undefined1 *)(param_1 + 0x50) = uVar5;
            *(float *)(param_1 + 0x4c) = local_c;
            do {
              fVar14 = local_10;
              uVar10 = (uint)param_2;
              param_2 = (float)((uint)param_2 & 0xffffff);
              bVar15 = local_c < local_3c[2];
              if (bVar15) {
                param_2._0_3_ = (undefined3)uVar10;
                param_2 = (float)CONCAT13(1,param_2._0_3_);
              }
              if (cVar4 == '\0') {
                uVar10 = 0;
                if (uVar3 != 0) {
                  pfVar8 = local_18;
                  do {
                    if ((local_3c[2] < *pfVar8 != (NAN(local_3c[2]) || NAN(*pfVar8))) &&
                       (((bVar15 || (*pfVar8 <= local_c)) && (*(char *)(pfVar8 + 1) != '\0'))))
                    break;
                    uVar10 = uVar10 + 1;
                    pfVar8 = (float *)((int)pfVar8 + (local_14 & 0xff));
                  } while (uVar10 < uVar3);
                }
                if (uVar10 == uVar3) {
                  if (!bVar15) {
                    return;
                  }
                  uVar10 = 0;
                  if (uVar3 != 0) {
                    pfVar8 = local_18;
                    do {
                      if ((*pfVar8 < local_c) && (*(char *)(pfVar8 + 1) != '\0')) break;
                      uVar10 = uVar10 + 1;
                      pfVar8 = (float *)((int)pfVar8 + (local_14 & 0xff));
                    } while (uVar10 < uVar3);
                  }
                  if (uVar10 == uVar3) {
                    return;
                  }
                }
              }
              else {
                uVar10 = uVar3;
                if (uVar3 != 0) {
                  pfVar8 = (float *)((uVar3 - 1) * (local_14 & 0xff) + (int)local_18);
                  do {
                    if ((*pfVar8 <= local_3c[2]) && (*(char *)(pfVar8 + 1) == '\0')) break;
                    uVar10 = uVar10 - 1;
                    pfVar8 = (float *)((int)pfVar8 - (local_14 & 0xff));
                  } while (uVar10 != 0);
                }
              }
              uVar9 = uVar10;
              if (uVar10 < uVar3) {
                pcVar11 = (char *)((local_14 & 0xff) * uVar10 + 4 + (int)local_18);
                do {
                  if (*pcVar11 == '\0') break;
                  uVar9 = uVar9 + 1;
                  pcVar11 = pcVar11 + (local_14 & 0xff);
                } while (uVar9 < uVar3);
              }
              if (uVar9 == uVar3) {
                uVar9 = uVar9 - 1;
              }
              uVar13 = local_14 & 0xff;
              pfVar8 = (float *)(uVar13 * uVar10 + (int)local_18);
              pfVar12 = (float *)(uVar13 * uVar9 + (int)local_18);
              local_30 = (int *)local_3c[2];
              if (param_2._3_1_ == '\0') {
                if (local_c <= *pfVar12) {
                  local_2c = *pfVar8;
                  local_1c = *pfVar12;
                  fVar14 = local_c;
                  goto LAB_004cff9e;
                }
                local_20 = *pfVar12;
                local_2c = *pfVar8;
                local_1c = *pfVar12;
                (**(code **)(*local_24 + 0x58))
                          (local_2c + (local_1c - local_2c) * _DAT_00c468a4,
                           *(undefined4 *)((int)local_10 + 0x2c),&local_28);
                fVar14 = local_10;
              }
              else if (local_3c[2] < *pfVar12 == (NAN(local_3c[2]) || NAN(*pfVar12))) {
                local_30 = (int *)*local_18;
                local_2c = *pfVar8;
                local_1c = local_c;
                if (*pfVar12 < local_c) {
                  local_1c = *pfVar12;
                }
                fVar14 = local_2c + (local_1c - local_2c) * _DAT_00c468a4;
LAB_004cff9e:
                local_20 = local_c;
                (**(code **)(*local_24 + 0x58))
                          (fVar14,*(undefined4 *)((int)local_10 + 0x2c),&local_28);
                fVar14 = local_10;
              }
              else {
                local_20 = *(float *)((uVar3 - 1) * uVar13 + (int)local_18);
                local_2c = *pfVar8;
                local_1c = *pfVar12;
                (**(code **)(*local_24 + 0x58))
                          (local_2c + (local_1c - local_2c) * _DAT_00c468a4,
                           *(undefined4 *)((int)local_10 + 0x2c),&local_28);
              }
              fVar1 = *(float *)(*(int *)((int)fVar14 + 0x2c) + 0x104);
              if (param_2._3_1_ != '\0') {
                fVar1 = (*(float *)((int)fVar14 + 0x18) - *(float *)((int)fVar14 + 0x14)) + fVar1;
              }
              FUN_004cf760((fVar1 + local_c) - local_3c[2],local_20,local_30,local_2c,local_1c,
                           local_28);
              if (local_c <= *pfVar12) {
                return;
              }
              local_3c[2] = local_20;
              cVar4 = FUN_0040d280(local_20,local_18,local_3c[0],uVar3,local_3c + 1,local_14);
            } while( true );
          }
          (**(code **)(*local_30 + 0x5c))(0,*(undefined4 *)(param_1 + 0x2c),(int)&param_2 + 3);
          if (param_2._3_1_ != '\0') {
            local_10 = *(float *)(param_1 + 0x4c);
            local_30 = *(int **)(*(int *)(param_1 + 0x2c) + 0x104);
            *(float *)(param_1 + 0x4c) = local_c;
            cVar4 = (**(code **)(*piVar7 + 0xac))(0);
            if (cVar4 == '\0') {
              pfVar8 = (float *)FUN_004252a0(local_3c,local_3c + 2,&local_5);
              local_3c[2] = *pfVar8;
              local_28 = *(float *)(((int)local_3c[0] + -1) * (uint)local_5 + (int)pfVar8);
              local_2c = 0.0;
              if (local_c < local_10) {
                local_3c[0] = local_28 - local_10;
                (**(code **)(*piVar7 + 0x58))
                          (local_3c[0] * _DAT_00c468a4 + local_10,*(undefined4 *)(param_1 + 0x2c),
                           &local_18);
                local_2c = local_3c[0];
                FUN_004cf760(local_3c[0] + (float)local_30,local_28,local_10,local_3c[2],local_28,
                             local_18);
                local_10 = *pfVar8;
              }
              local_3c[0] = local_c - local_10;
              (**(code **)(*piVar7 + 0x58))
                        (local_3c[0] * _DAT_00c468a4 + local_10,*(undefined4 *)(param_1 + 0x2c),
                         &local_18);
              FUN_004cf760(local_3c[0] + local_2c + (float)local_30,local_c,local_10,local_3c[2],
                           local_c,local_18);
              return;
            }
            local_3c[2] = local_c - local_10;
            if (local_c < local_10) {
              local_10 = 0.0;
              local_3c[2] = local_c;
            }
            cVar4 = (**(code **)(*piVar7 + 0x58))(0,*(undefined4 *)(param_1 + 0x2c),&local_18);
            if (cVar4 != '\0') {
              FUN_004cf760(local_3c[2] + (float)local_30,local_c,local_10,0,local_c,local_18);
              return;
            }
          }
        }
      }
      return;
    }
  }
  return;
}



// --- FUN_004d0070 @ 004d0070 (98 bytes) ---

void __thiscall FUN_004d0070(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004d8dd0(param_2);
  param_2 = FUN_0045f240(DAT_00d70494);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0x24))(iVar2);
  }
  return;
}



// --- FUN_004d00e0 @ 004d00e0 (72 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_004d00e0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_004d6f00();
  uVar1 = _DAT_00c55ac4;
  *param_1 = &PTR_FUN_00c55a68;
  param_1[6] = 0;
  param_1[7] = DAT_00d3833c;
  param_1[8] = DAT_00d38340;
  uVar2 = DAT_00d38344;
  param_1[10] = uVar1;
  uVar1 = _DAT_00c55a64;
  param_1[9] = uVar2;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar1;
  return param_1;
}



// --- FUN_004d0160 @ 004d0160 (35 bytes) ---

undefined4 __thiscall FUN_004d0160(undefined4 param_1,byte param_2)

{
  FUN_004d6f30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x34);
  }
  return param_1;
}



// --- FUN_004d0190 @ 004d0190 (555 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004d0190(int param_1,float param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  ushort uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined1 local_100 [52];
  undefined4 local_cc [13];
  undefined4 local_98 [13];
  undefined1 local_64 [12];
  undefined1 local_58 [36];
  float local_34;
  float local_30;
  float local_2c;
  float local_24;
  float local_20;
  float local_1c;
  float local_10;
  float local_c;
  float local_8;
  
  if (((0.0 < *(float *)(param_1 + 0x28) != NAN(*(float *)(param_1 + 0x28))) &&
      (*(short *)(param_3 + 0x34) != 0)) && (*(int *)(param_1 + 0x18) != 0)) {
    puVar11 = (undefined4 *)(*(int *)(param_1 + 0x18) + 100);
    puVar12 = local_98;
    for (iVar9 = 0xd; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar12 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
    }
    puVar11 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
    puVar12 = local_cc;
    for (iVar9 = 0xd; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar12 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
    }
    FUN_004697d0(local_100);
    FUN_00469860(local_58,local_98);
    local_24 = local_34;
    local_20 = local_30;
    local_1c = local_2c;
    pfVar8 = (float *)FUN_00462940(local_64,param_1 + 0x1c);
    local_10 = *pfVar8;
    local_c = pfVar8[1];
    local_8 = pfVar8[2];
    FUN_0040b670();
    uVar10 = 0;
    fVar7 = local_10 * local_10 + local_c * local_c + local_8 * local_8;
    fVar2 = *(float *)(param_1 + 0x30);
    fVar3 = *(float *)(param_1 + 0x2c);
    if (*(short *)(param_3 + 0x34) != 0) {
      do {
        pfVar8 = (float *)(*(int *)(param_3 + 0x24) + (uint)uVar10 * 0xc);
        pfVar1 = (float *)(*(int *)(param_3 + 0xa8) + (uint)uVar10 * 0x1c);
        fVar5 = SQRT((pfVar8[2] - local_1c) * (pfVar8[2] - local_1c) +
                     (pfVar8[1] - local_20) * (pfVar8[1] - local_20) +
                     (*pfVar8 - local_24) * (*pfVar8 - local_24));
        fVar4 = *(float *)(param_1 + 0x28);
        fVar6 = (param_2 - pfVar1[5]) * _DAT_00c55ac8;
        if (*(float *)(param_1 + 0x2c) < fVar5 == (NAN(*(float *)(param_1 + 0x2c)) || NAN(fVar5))) {
LAB_004d0313:
          fVar5 = *pfVar1 * local_10 + pfVar1[1] * local_c + pfVar1[2] * local_8;
          if (fVar6 * fVar4 <= 1.0) {
            fVar4 = -(fVar4 * (fVar5 / fVar7) * fVar6);
            *pfVar1 = *pfVar1 + fVar4 * local_10;
            pfVar1[1] = local_c * fVar4 + pfVar1[1];
            pfVar1[2] = local_8 * fVar4 + pfVar1[2];
          }
          else {
            fVar4 = -(fVar5 / fVar7);
            *pfVar1 = *pfVar1 + fVar4 * local_10;
            pfVar1[1] = local_c * fVar4 + pfVar1[1];
            pfVar1[2] = local_8 * fVar4 + pfVar1[2];
          }
        }
        else if (*(float *)(param_1 + 0x30) < fVar5 == (*(float *)(param_1 + 0x30) == fVar5)) {
          fVar4 = (1.0 - (fVar5 - *(float *)(param_1 + 0x2c)) / (fVar2 - fVar3)) * fVar4;
          goto LAB_004d0313;
        }
        uVar10 = uVar10 + 1;
        if (*(ushort *)(param_3 + 0x34) <= uVar10) {
          return;
        }
      } while( true );
    }
  }
  return;
}



// --- FUN_004d03c0 @ 004d03c0 (90 bytes) ---

int __thiscall FUN_004d03c0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d95b0(0x34);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004d00e0();
  }
  FUN_004d6f80(iVar1,param_2);
  *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  return iVar1;
}



// --- FUN_004d0420 @ 004d0420 (145 bytes) ---

void __thiscall FUN_004d0420(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_004d7040(param_2);
  FUN_00457120();
  FUN_004559e0(iVar3);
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



// --- FUN_004d04c0 @ 004d04c0 (151 bytes) ---

void __thiscall FUN_004d04c0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_2;
  FUN_004d70e0(param_2);
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x18));
  FUN_00455a60(piVar2);
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x28,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x2c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x30,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004d0560 @ 004d0560 (140 bytes) ---

uint __thiscall FUN_004d0560(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar3 = FUN_004d6eb0(param_2);
  if ((char)uVar3 == '\0') goto LAB_004d05e4;
  uVar3 = *(uint *)(param_1 + 0x18);
  if (uVar3 == 0) {
LAB_004d0585:
    if (*(int *)(param_2 + 0x18) != 0) goto LAB_004d05e4;
    if (uVar3 != 0) goto LAB_004d058f;
  }
  else {
    if (*(int *)(param_2 + 0x18) == 0) goto LAB_004d05e4;
    if (uVar3 == 0) goto LAB_004d0585;
LAB_004d058f:
    if (*(int *)(param_2 + 0x18) != 0) {
      uVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))(*(int *)(param_2 + 0x18));
      if ((char)uVar3 == '\0') goto LAB_004d05e4;
    }
  }
  uVar3 = FUN_00418780(param_1 + 0x1c);
  if ((char)uVar3 == '\0') {
    fVar1 = *(float *)(param_1 + 0x28);
    fVar2 = *(float *)(param_2 + 0x28);
    uVar4 = (undefined2)(uVar3 >> 0x10);
    uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
    if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
      fVar1 = *(float *)(param_1 + 0x2c);
      fVar2 = *(float *)(param_2 + 0x2c);
      uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
      if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
        fVar1 = *(float *)(param_1 + 0x30);
        fVar2 = *(float *)(param_2 + 0x30);
        uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
          return CONCAT31((int3)(uVar3 >> 8),1);
        }
      }
    }
  }
LAB_004d05e4:
  return uVar3 & 0xffffff00;
}



// --- FUN_004d05f0 @ 004d05f0 (412 bytes) ---

void __thiscall FUN_004d05f0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = param_2;
  FUN_004d7170(param_2);
  param_2 = FUN_0045f240(DAT_00d7049c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  if (*(int *)(param_1 + 0x18) == 0) {
    puVar3 = &DAT_00c545b4;
  }
  else {
    puVar3 = *(undefined **)(*(int *)(param_1 + 0x18) + 8);
  }
  param_2 = FUN_0045f510("Drag Object",puVar3);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455270("Drag Axis");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Percentage",*(undefined4 *)(param_1 + 0x28));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Range",*(undefined4 *)(param_1 + 0x2c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("RangeFalloff",*(undefined4 *)(param_1 + 0x30));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004d07e0 @ 004d07e0 (9 bytes) ---

void FUN_004d07e0(void)

{
  FUN_004c6750();
  return;
}



// --- FUN_004d0800 @ 004d0800 (35 bytes) ---

undefined4 __thiscall FUN_004d0800(undefined4 param_1,byte param_2)

{
  FUN_004d6f30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x40);
  }
  return param_1;
}



// --- FUN_004d0830 @ 004d0830 (127 bytes) ---

void __thiscall FUN_004d0830(int param_1,float param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  ushort uVar3;
  
  uVar3 = 0;
  if (*(short *)(param_3 + 0x34) != 0) {
    do {
      pfVar1 = (float *)(*(int *)(param_3 + 0xa8) + (uint)uVar3 * 0x1c);
      fVar2 = (param_2 - pfVar1[5]) * *(float *)(param_1 + 0x1c);
      if (fVar2 < 1.0 == NAN(fVar2)) {
        *pfVar1 = DAT_00d6f920;
        pfVar1[1] = DAT_00d6f924;
        pfVar1[2] = DAT_00d6f928;
      }
      else {
        fVar2 = 1.0 - fVar2;
        *pfVar1 = *pfVar1 * fVar2;
        pfVar1[1] = fVar2 * pfVar1[1];
        pfVar1[2] = fVar2 * pfVar1[2];
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_3 + 0x34));
  }
  return;
}



// --- FUN_004d08b0 @ 004d08b0 (326 bytes) ---

void __thiscall FUN_004d08b0(int param_1,float param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  ushort uVar7;
  undefined4 *puVar8;
  undefined1 local_e0 [52];
  undefined4 local_ac [13];
  undefined4 local_78 [13];
  undefined1 local_44 [36];
  float local_20;
  float local_1c;
  float local_18;
  
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x18) + 100);
  puVar8 = local_ac;
  for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
  puVar8 = local_78;
  for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_004697d0(local_e0);
  FUN_00469860(local_44,local_ac);
  uVar7 = 0;
  if (*(short *)(param_3 + 0x34) != 0) {
    do {
      pfVar1 = (float *)(*(int *)(param_3 + 0xa8) + (uint)uVar7 * 0x1c);
      fVar4 = (param_2 - pfVar1[5]) * *(float *)(param_1 + 0x1c);
      if ((NAN(fVar4) == (fVar4 == 0.0)) &&
         (pfVar2 = (float *)(*(int *)(param_3 + 0x24) + (uint)uVar7 * 0xc),
         fVar3 = (pfVar2[2] - local_18) * (pfVar2[2] - local_18) +
                 (pfVar2[1] - local_1c) * (pfVar2[1] - local_1c) +
                 (*pfVar2 - local_20) * (*pfVar2 - local_20),
         fVar3 < *(float *)(param_1 + 0x2c) != (fVar3 == *(float *)(param_1 + 0x2c)))) {
        if (1.0 <= fVar4) {
          *pfVar1 = DAT_00d6f920;
          pfVar1[1] = DAT_00d6f924;
          pfVar1[2] = DAT_00d6f928;
        }
        else {
          fVar4 = 1.0 - fVar4;
          *pfVar1 = *pfVar1 * fVar4;
          pfVar1[1] = pfVar1[1] * fVar4;
          pfVar1[2] = fVar4 * pfVar1[2];
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(param_3 + 0x34));
  }
  return;
}



// --- FUN_004d0a00 @ 004d0a00 (116 bytes) ---

undefined4 * __thiscall FUN_004d0a00(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004d7280();
    *puVar1 = &PTR_FUN_00c55b08;
    *(undefined1 *)(puVar1 + 0xc) = 0;
    puVar1[0xd] = DAT_00d6f920;
    puVar1[0xe] = DAT_00d6f924;
    puVar1[0xf] = DAT_00d6f928;
  }
  FUN_004d72b0(puVar1,param_2);
  *(undefined1 *)(puVar1 + 0xc) = *(undefined1 *)(param_1 + 0x30);
  puVar1[0xd] = *(undefined4 *)(param_1 + 0x34);
  puVar1[0xe] = *(undefined4 *)(param_1 + 0x38);
  puVar1[0xf] = *(undefined4 *)(param_1 + 0x3c);
  return puVar1;
}



