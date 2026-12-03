// === GrandFantasia.exe FULL DECOMPILE batch_0279.c (funcs 11121..11160 / 52225) ===

// --- FUN_00674c70 @ 00674c70 (58 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00674c70(int param_1)

{
  int iVar1;
  char cVar2;
  
  if (((*(int *)(param_1 + 4) != 0) && (iVar1 = *(int *)(param_1 + 0x38), iVar1 != 0)) &&
     (cVar2 = FUN_009ed5e0(iVar1,_DAT_00c8bdf0), cVar2 != '\0')) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    (*DAT_00d765e0)(iVar1);
  }
  return;
}



// --- FUN_00674cb0 @ 00674cb0 (73 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00674cb0(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x3c) != 0)) {
    uVar1 = _DAT_00c8bde8;
    if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
      uVar1 = _DAT_00c4a120;
    }
    cVar2 = FUN_009ed5e0(*(int *)(param_1 + 0x3c),uVar1);
    if (cVar2 != '\0') {
      (*DAT_00d765e0)(*(undefined4 *)(param_1 + 0x3c));
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
  }
  return;
}



// --- FUN_00674d00 @ 00674d00 (154 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00674d00(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  if ((((param_2 != *(int *)(param_1 + 0x28)) && (param_2 != *(int *)(param_1 + 0x2c))) &&
      (param_2 != *(int *)(param_1 + 0x34))) &&
     ((param_2 != *(int *)(param_1 + 0x38) && (param_2 != *(int *)(param_1 + 0x3c))))) {
    iVar2 = FUN_009ef0a0(param_2);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x48) == 0)) {
      cVar1 = FUN_009eef80(param_2,5,1,0x3f800000,0,DAT_00c49404,0);
      if (cVar1 != '\0') {
        *(int *)(param_1 + 0x3c) = param_2;
        if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
          *(float *)(iVar2 + 0x5c) = *(float *)(iVar2 + 0x5c) + _DAT_00c8d77c;
        }
        return 1;
      }
    }
    return 0;
  }
  return 0;
}



// --- FUN_00674da0 @ 00674da0 (58 bytes) ---

void __fastcall FUN_00674da0(int param_1)

{
  float fVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar2 = FUN_009ef0a0(*(undefined4 *)(param_1 + 0x3c));
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x28) != 0)) &&
       (fVar1 = (*(float *)(iVar2 + 0x34) - *(float *)(iVar2 + 0x30)) / *(float *)(iVar2 + 0x2c),
       fVar1 < *(float *)(iVar2 + 0x38) != (NAN(fVar1) || NAN(*(float *)(iVar2 + 0x38))))) {
      FUN_00674cb0();
      return;
    }
  }
  return;
}



// --- FUN_00674de0 @ 00674de0 (62 bytes) ---

void __fastcall FUN_00674de0(int param_1)

{
  float fVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x34) != 0)) {
    iVar2 = FUN_009ef0a0(*(int *)(param_1 + 0x34));
    if ((iVar2 != 0) &&
       ((*(int *)(iVar2 + 0x28) != 0 &&
        (fVar1 = (*(float *)(iVar2 + 0x34) - *(float *)(iVar2 + 0x30)) / *(float *)(iVar2 + 0x2c),
        fVar1 < *(float *)(iVar2 + 0x38) != (NAN(fVar1) || NAN(*(float *)(iVar2 + 0x38))))))) {
      FUN_00674c30();
      return;
    }
  }
  return;
}



// --- FUN_00674e20 @ 00674e20 (62 bytes) ---

void __fastcall FUN_00674e20(int param_1)

{
  float fVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x38) != 0)) {
    iVar2 = FUN_009ef0a0(*(int *)(param_1 + 0x38));
    if ((iVar2 != 0) &&
       ((*(int *)(iVar2 + 0x28) != 0 &&
        (fVar1 = (*(float *)(iVar2 + 0x34) - *(float *)(iVar2 + 0x30)) / *(float *)(iVar2 + 0x2c),
        fVar1 < *(float *)(iVar2 + 0x38) != (NAN(fVar1) || NAN(*(float *)(iVar2 + 0x38))))))) {
      FUN_00674c70();
      return;
    }
  }
  return;
}



// --- FUN_00674e60 @ 00674e60 (67 bytes) ---

void __fastcall FUN_00674e60(int param_1)

{
  float fVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x28) != 0)) {
    iVar2 = FUN_009ef0a0(*(int *)(param_1 + 0x28));
    if ((iVar2 != 0) &&
       ((*(int *)(iVar2 + 0x28) != 0 &&
        (fVar1 = (*(float *)(iVar2 + 0x34) - *(float *)(iVar2 + 0x30)) / *(float *)(iVar2 + 0x2c),
        fVar1 < *(float *)(iVar2 + 0x38) != (NAN(fVar1) || NAN(*(float *)(iVar2 + 0x38))))))) {
      (*DAT_00d765e0)(*(undefined4 *)(param_1 + 0x28));
    }
  }
  return;
}



// --- FUN_00674eb0 @ 00674eb0 (190 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00674eb0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 4) == 0) || (iVar2 = FUN_009ef0a0(param_2), iVar2 == 0)) {
LAB_00674f5e:
    *(undefined4 *)(param_1 + 0x30) = 0;
    return 1;
  }
  if (*(int *)(iVar2 + 0x48) == 0) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      cVar1 = FUN_009ed5e0(*(int *)(param_1 + 0x2c),_DAT_00c4a120);
      if (cVar1 == '\0') {
        return 0;
      }
      (*DAT_00d765e0)(*(undefined4 *)(param_1 + 0x2c));
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    cVar1 = FUN_00674a90(param_2);
    if ((cVar1 == '\0') &&
       (cVar1 = FUN_009eef80(param_2,4,1,_DAT_00c46894,0,DAT_00c49404,0), cVar1 != '\0')) {
      *(undefined4 *)(param_1 + 0x2c) = param_2;
      *(float *)(iVar2 + 0x2c) =
           *(float *)(param_1 + 0x1c) / (*(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x20));
      goto LAB_00674f5e;
    }
  }
  return 0;
}



// --- FUN_00674f70 @ 00674f70 (46 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00674f70(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_009ef0a0(param_2);
    if (iVar1 != 0) {
      return ((float10)*(float *)(iVar1 + 0x34) - (float10)*(float *)(iVar1 + 0x30)) /
             (float10)*(float *)(iVar1 + 0x2c);
    }
  }
  return (float10)_DAT_00c4822c;
}



// --- FUN_00674fa0 @ 00674fa0 (43 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_00674fa0(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_009ef0a0(*(undefined4 *)(param_1 + 0x34));
    if (iVar1 != 0) {
      fVar2 = (float10)FUN_00427430();
      return fVar2;
    }
  }
  return (float10)_DAT_00c4822c;
}



// --- FUN_00674fd0 @ 00674fd0 (44 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00674fd0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_009ef0a0(param_1);
  if (iVar1 != 0) {
    fVar2 = (float10)FUN_00427430(param_2);
    return fVar2;
  }
  return (float10)_DAT_00c4822c;
}



// --- FUN_00675000 @ 00675000 (35 bytes) ---

uint __thiscall FUN_00675000(int param_1,undefined4 param_2)

{
  uint in_EAX;
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_009ef0a0(param_2);
    return (uint)(iVar1 != 0);
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00675030 @ 00675030 (43 bytes) ---

bool __thiscall FUN_00675030(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_009ef0a0(param_2);
    if (iVar1 != 0) {
      return *(int *)(iVar1 + 0x48) == 0;
    }
  }
  return false;
}



// --- FUN_00675060 @ 00675060 (43 bytes) ---

bool __thiscall FUN_00675060(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_009ef0a0(param_2);
    if (iVar1 != 0) {
      return *(int *)(iVar1 + 0x28) == 0;
    }
  }
  return false;
}



// --- FUN_00675090 @ 00675090 (189 bytes) ---

void __thiscall FUN_00675090(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 4);
  if (piVar5 != param_2) {
    if (piVar5 != (int *)0x0) {
      LOCK();
      iVar2 = piVar5[1] + -1;
      piVar5[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    *(int **)(param_1 + 4) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    *(int *)(*(int *)(param_1 + 4) + 0x18) = param_1;
    piVar5 = *(int **)(*(int *)(param_1 + 4) + 0xc);
    if (piVar5 != (int *)0x0) {
      for (puVar4 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        if (puVar4 == &DAT_00d6f9ac) {
          bVar3 = 1;
          goto LAB_00675100;
        }
      }
      bVar3 = 0;
LAB_00675100:
      piVar5 = (int *)(-(uint)bVar3 & (uint)piVar5);
    }
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(param_1 + 8) = piVar5;
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
    }
    FUN_009eef20(1);
  }
  return;
}



// --- FUN_00675150 @ 00675150 (176 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00675150(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return 0;
  }
  if ((((param_2 != *(int *)(param_1 + 0x28)) && (param_2 != *(int *)(param_1 + 0x2c))) &&
      (param_2 != *(int *)(param_1 + 0x34))) &&
     ((param_2 != *(int *)(param_1 + 0x38) && (param_2 != *(int *)(param_1 + 0x3c))))) {
    iVar5 = FUN_00413660(param_2);
    uVar3 = _DAT_00c470bc;
    if ((iVar5 == 0) || (*(int *)(iVar5 + 0x48) != 0)) {
      return 0;
    }
    if (param_2 == *(int *)(iVar1 + 0x40)) {
      if (*(int *)(iVar5 + 0x28) == 0) {
        fVar2 = (*(float *)(iVar5 + 0x34) - *(float *)(iVar5 + 0x30)) / *(float *)(iVar5 + 0x2c);
        if (fVar2 < *(float *)(iVar5 + 0x38) != (NAN(fVar2) || NAN(*(float *)(iVar5 + 0x38)))) {
          *(undefined1 *)(iVar1 + 0x28) = 1;
          *(undefined4 *)(iVar5 + 0x5c) = uVar3;
        }
      }
      else if (DAT_00c46ec8 != *(int *)(iVar1 + 0x48)) {
        return 1;
      }
    }
    if (param_2 != *(int *)(*(int *)(param_1 + 4) + 0x1c)) {
      cVar4 = FUN_009eef20(param_2);
      if (cVar4 != '\0') {
        *(int *)(param_1 + 0x28) = param_2;
      }
    }
  }
  return 1;
}



// --- FUN_00675200 @ 00675200 (184 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00675200(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  if ((((param_2 == *(int *)(param_1 + 0x28)) || (param_2 == *(int *)(param_1 + 0x2c))) ||
      (param_2 == *(int *)(param_1 + 0x34))) ||
     ((param_2 == *(int *)(param_1 + 0x38) || (param_2 == *(int *)(param_1 + 0x3c))))) {
    return 0;
  }
  iVar2 = FUN_009ef0a0(param_2);
  if (iVar2 != 0) {
    FUN_00674c30();
    if (*(int *)(iVar2 + 0x48) != 0) {
      if (2 < param_2 - 0x32aU) {
        return 0;
      }
      FUN_00428ef0(_DAT_00d7136c + _DAT_00c91a20,1);
    }
    cVar1 = FUN_009eef80(param_2,3,1,_DAT_00c46894,0,DAT_00c49404,0);
    if (cVar1 != '\0') {
      *(int *)(param_1 + 0x34) = param_2;
      return 1;
    }
  }
  return 0;
}



// --- FUN_006752c0 @ 006752c0 (147 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006752c0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  if ((((param_2 != *(int *)(param_1 + 0x28)) && (param_2 != *(int *)(param_1 + 0x2c))) &&
      (param_2 != *(int *)(param_1 + 0x34))) &&
     ((param_2 != *(int *)(param_1 + 0x38) && (param_2 != *(int *)(param_1 + 0x3c))))) {
    iVar2 = FUN_009ef0a0(param_2);
    if (iVar2 != 0) {
      FUN_00674c70();
      if (*(int *)(iVar2 + 0x48) == 0) {
        cVar1 = FUN_009eef80(param_2,2,1,_DAT_00c46894,0,DAT_00c49404,0);
        if (cVar1 != '\0') {
          *(int *)(param_1 + 0x38) = param_2;
          return 1;
        }
      }
    }
    return 0;
  }
  return 0;
}



// --- FUN_00675360 @ 00675360 (177 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00675360(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x30) = 0;
  if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
    if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x2c) != 0)) {
      cVar2 = FUN_009ed5e0(*(int *)(param_1 + 0x2c),_DAT_00c4a120);
      if (cVar2 == '\0') {
        return;
      }
      (*DAT_00d765e0)(*(undefined4 *)(param_1 + 0x2c));
    }
    (*DAT_00d765d8)();
    *(undefined4 *)(param_1 + 0x10) = DAT_00d6f920;
    *(undefined4 *)(param_1 + 0x14) = DAT_00d6f924;
    uVar1 = DAT_00d6f928;
    *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfe;
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    iVar3 = FUN_0062ec60();
    if (iVar3 == param_1) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      return;
    }
  }
  return;
}



// --- FUN_00675420 @ 00675420 (212 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00675420(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  
  if (((*(int *)(param_1 + 4) != 0) && (iVar1 = *(int *)(param_1 + 0x34), iVar1 != 0)) &&
     (cVar3 = FUN_009ed5e0(iVar1,_DAT_00c8bde8), cVar3 != '\0')) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    (*DAT_00d765e0)(iVar1);
  }
  if (((*(int *)(param_1 + 4) != 0) && (iVar1 = *(int *)(param_1 + 0x38), iVar1 != 0)) &&
     (cVar3 = FUN_009ed5e0(iVar1,_DAT_00c8bdf0), cVar3 != '\0')) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    (*DAT_00d765e0)(iVar1);
  }
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x3c) != 0)) {
    uVar2 = _DAT_00c8bde8;
    if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
      uVar2 = _DAT_00c4a120;
    }
    cVar3 = FUN_009ed5e0(*(int *)(param_1 + 0x3c),uVar2);
    if (cVar3 != '\0') {
      (*DAT_00d765e0)(*(undefined4 *)(param_1 + 0x3c));
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
  }
  FUN_00675360();
  FUN_009eef20(DAT_00c46ec8);
  FUN_00416e00(_DAT_00d7136c);
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}



// --- FUN_00675500 @ 00675500 (276 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00675500(int *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  float10 fVar8;
  float10 fVar9;
  float local_10;
  float local_c;
  float local_8;
  
  if (((*(byte *)(param_1 + 0x10) & 1) != 0) &&
     (((param_1[0xc] == 0 || (cVar7 = FUN_00674eb0(param_1[0xc]), cVar7 != '\0')) &&
      (0.0 < (float)param_1[7] != NAN((float)param_1[7]))))) {
    fVar8 = (float10)(**(code **)(*param_1 + 0x24))(param_2);
    param_1[0x13] = (int)(float)fVar8;
    fVar4 = (float10)0;
    if ((NAN(fVar4) || NAN(fVar8)) != (fVar4 == fVar8)) {
      param_1[0x13] = _DAT_00d3b278;
    }
    iVar3 = param_1[2];
    local_10 = *(float *)(iVar3 + 0x54);
    fVar5 = (float)param_1[4] - local_10;
    local_c = *(float *)(iVar3 + 0x58);
    local_8 = *(float *)(iVar3 + 0x5c);
    fVar6 = (float)param_1[5] - local_c;
    fVar1 = (float)param_1[0x13];
    fVar2 = (float)param_1[7];
    fVar8 = (float10)FUN_0040b670();
    fVar9 = (float10)(fVar1 * fVar2);
    if (fVar9 < fVar8) {
      local_10 = (float)((float10)fVar5 * fVar9 + (float10)local_10);
      local_c = (float)((float10)fVar6 * fVar9 + (float10)local_c);
      local_8 = (float)(fVar9 * (float10)(float)fVar4 + (float10)local_8);
      (*DAT_00d765d0)(&local_10,0);
    }
    else {
      (*DAT_00d765d0)(param_1 + 4);
      cVar7 = (*DAT_00d765d4)();
      if (cVar7 == '\0') {
        FUN_00675360();
        return;
      }
    }
  }
  return;
}



// --- FUN_00675620 @ 00675620 (56 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00675620(int *param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0x20))();
  fVar2 = (fVar1 + (float10)_DAT_00d71370) - (float10)(float)param_1[0x12];
  if ((float10)0 < fVar2 != (NAN((float10)0) || NAN(fVar2))) {
    param_1[0x12] = (int)(float)(fVar1 + (float10)_DAT_00d71370);
    FUN_00675500((float)fVar2);
    return;
  }
  return;
}



// --- FUN_00675660 @ 00675660 (91 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00675660(int param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 4) != 0) && (iVar2 = FUN_00413660(param_2), iVar2 != 0)) {
    *(undefined4 *)(iVar2 + 0x2c) = 0x3f800000;
    fVar1 = *(float *)(iVar2 + 0x34) - *(float *)(iVar2 + 0x30);
    if (param_3 < fVar1 != (NAN(param_3) || NAN(fVar1))) {
      *(float *)(iVar2 + 0x2c) = (fVar1 + _DAT_00c4a120) / param_3;
      return;
    }
    FUN_009edd80(param_2,param_3);
  }
  return;
}



// --- FUN_006756c0 @ 006756c0 (106 bytes) ---

void __thiscall FUN_006756c0(int param_1,float param_2)

{
  int iVar1;
  
  if (((NAN(param_2) || NAN(*(float *)(param_1 + 0x1c))) == (param_2 == *(float *)(param_1 + 0x1c)))
     && (*(float *)(param_1 + 0x1c) = param_2, (*(byte *)(param_1 + 0x40) & 1) != 0)) {
    if (NAN(param_2) != (param_2 == 0.0)) {
      FUN_00675360();
      (*DAT_00d765d4)();
      return;
    }
    if ((*(int *)(param_1 + 0x2c) != 0) &&
       (iVar1 = FUN_009ef0a0(*(int *)(param_1 + 0x2c)), iVar1 != 0)) {
      *(float *)(iVar1 + 0x2c) =
           *(float *)(param_1 + 0x1c) / (*(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x20));
      return;
    }
  }
  return;
}



// --- FUN_00675730 @ 00675730 (294 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00675730(int param_1,float param_2)

{
  if (*(int *)(param_1 + 4) != 0) {
    param_2 = param_2 - _DAT_00c8bdf0;
    FUN_00675660(0x3fd,param_2);
    FUN_00675660(0x3fe,param_2);
    FUN_00675660(0x3ff,param_2);
    FUN_00675660(0x6b9,param_2);
    FUN_00675660(0x461,param_2);
    FUN_00675660(0x462,param_2);
    FUN_00675660(0x463,param_2);
    FUN_00675660(0x5f1,param_2);
    FUN_00675660(0x5f2,param_2);
    FUN_00675660(0x71d,param_2);
    FUN_00675660(0x4c5,param_2);
    FUN_00675660(0x655,param_2);
    FUN_00675660(0x849,param_2);
    FUN_00675660(0x84a,param_2);
  }
  return;
}



// --- FUN_00675860 @ 00675860 (161 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00675860(int param_1,float param_2)

{
  if (*(int *)(param_1 + 4) != 0) {
    param_2 = param_2 - _DAT_00c8bdf0;
    FUN_00675660(0x529,param_2);
    FUN_00675660(0x52a,param_2);
    FUN_00675660(0x58d,param_2);
    FUN_00675660(0x58e,param_2);
    FUN_00675660(0x781,param_2);
    FUN_00675660(0x782,param_2);
    FUN_00675660(0x8ad,param_2);
  }
  return;
}



// --- FUN_00675990 @ 00675990 (191 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00675990(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  
  if (((*(int *)(param_1 + 4) != 0) && (iVar1 = *(int *)(param_1 + 0x34), iVar1 != 0)) &&
     (cVar3 = FUN_009ed5e0(iVar1,_DAT_00c8bde8), cVar3 != '\0')) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    (*DAT_00d765e0)(iVar1);
  }
  if (((*(int *)(param_1 + 4) != 0) && (iVar1 = *(int *)(param_1 + 0x38), iVar1 != 0)) &&
     (cVar3 = FUN_009ed5e0(iVar1,_DAT_00c8bdf0), cVar3 != '\0')) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    (*DAT_00d765e0)(iVar1);
  }
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x3c) != 0)) {
    uVar2 = _DAT_00c8bde8;
    if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
      uVar2 = _DAT_00c4a120;
    }
    cVar3 = FUN_009ed5e0(*(int *)(param_1 + 0x3c),uVar2);
    if (cVar3 != '\0') {
      (*DAT_00d765e0)(*(undefined4 *)(param_1 + 0x3c));
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
  }
  FUN_00675360();
  if (*(int *)(param_1 + 4) != 0) {
    FUN_009ed6e0();
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}



// --- FUN_00675a50 @ 00675a50 (207 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00675a50(int *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar1 = *param_2 - *(float *)(param_1[2] + 0x54);
  fVar2 = param_2[1] - *(float *)(param_1[2] + 0x58);
  if ((NAN(fVar1) == (fVar1 == 0.0)) || (NAN(fVar2) == (fVar2 == 0.0))) {
    param_1[4] = (int)*param_2;
    param_1[5] = (int)param_2[1];
    param_1[6] = (int)param_2[2];
    if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
      fVar4 = (float10)(**(code **)(*param_1 + 0x20))();
      param_1[0x12] = (int)(float)(fVar4 + (float10)_DAT_00d71370);
    }
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 1;
    if ((param_1[0xb] != param_3) && (cVar3 = FUN_00674eb0(param_3), cVar3 == '\0')) {
      param_1[0xc] = param_3;
    }
    fVar4 = (float10)(**(code **)(*param_1 + 0x20))();
    fVar5 = (fVar4 + (float10)_DAT_00d71370) - (float10)(float)param_1[0x12];
    if ((float10)0 < fVar5 != (NAN((float10)0) || NAN(fVar5))) {
      param_1[0x12] = (int)(float)(fVar4 + (float10)_DAT_00d71370);
      FUN_00675500((float)fVar5);
      return;
    }
  }
  else if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
    FUN_00675360();
    return;
  }
  return;
}



// --- FUN_00675b20 @ 00675b20 (114 bytes) ---

int __thiscall FUN_00675b20(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  if ((*(int *)(param_1 + 4) != 0) && (iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xfc), iVar1 != 0))
  {
    FUN_006bbf60(&local_c,&param_2);
    iVar2 = *(int *)(iVar1 + 4);
    if ((local_c == 0) || (local_c != iVar1)) {
      FUN_004dd294();
    }
    if (local_8 != iVar2) {
      if (local_c == 0) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
      return local_8 + 0x10;
    }
  }
  return 0;
}



// --- FUN_00675bb0 @ 00675bb0 (10 bytes) ---

float10 FUN_00675bb0(float param_1)

{
  return (float10)param_1;
}



// --- FUN_00675bc0 @ 00675bc0 (123 bytes) ---

void __thiscall FUN_00675bc0(int param_1,float param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 local_28 [9];
  
  if ((*(byte *)(param_1 + 0x40) & 2) == 0) {
    iVar1 = __isnan((double)param_2);
    if ((iVar1 == 0) && (iVar1 = FUN_004f6309((double)param_2), iVar1 != 0)) {
      fVar4 = (float10)FUN_004de45a();
    }
    else {
      fVar4 = (float10)0;
    }
    FUN_00462520((float)fVar4);
    puVar2 = local_28;
    puVar3 = (undefined4 *)(*(int *)(param_1 + 8) + 0x30);
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    *(float *)(param_1 + 0x44) = (float)fVar4;
    return;
  }
  return;
}



// --- FUN_00675c40 @ 00675c40 (30 bytes) ---

undefined4 __thiscall FUN_00675c40(undefined4 param_1,byte param_2)

{
  FUN_00674bb0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00675c70 @ 00675c70 (35 bytes) ---

void __thiscall FUN_00675c70(int param_1,char param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if (param_2 != '\0') {
      *(ushort *)(iVar1 + 0x1c) = *(ushort *)(iVar1 + 0x1c) | 1;
      return;
    }
    *(ushort *)(iVar1 + 0x1c) = *(ushort *)(iVar1 + 0x1c) & 0xfffe;
  }
  return;
}



// --- FUN_00675ca0 @ 00675ca0 (52 bytes) ---

void __thiscall FUN_00675ca0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x24) = *param_2;
    *(undefined4 *)(iVar1 + 0x28) = param_2[1];
    *(undefined4 *)(iVar1 + 0x2c) = param_2[2];
    (**(code **)(**(int **)(param_1 + 4) + 0x4c))(0);
  }
  return;
}



// --- FUN_00675ce0 @ 00675ce0 (34 bytes) ---

void FUN_00675ce0(undefined4 param_1)

{
  if (DAT_00d6fcd8 != (int *)0x0) {
    (**(code **)(*DAT_00d6fcd8 + 0xf0))(param_1);
  }
  return;
}



// --- FUN_00675d10 @ 00675d10 (42 bytes) ---

void __thiscall FUN_00675d10(int param_1,float param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if (0.0 <= param_2) {
      *(float *)(iVar1 + 0x20) = param_2;
      return;
    }
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  return;
}



// --- FUN_00675d40 @ 00675d40 (16 bytes) ---

void __fastcall FUN_00675d40(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



// --- FUN_00675d50 @ 00675d50 (224 bytes) ---

void __thiscall FUN_00675d50(int *param_1,float param_2,undefined4 *param_3,int param_4)

{
  ushort *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = DAT_00d6fff0;
  if ((param_1[1] == 0) && (piVar2 = (int *)param_1[1], piVar2 != DAT_00d6fff0)) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    param_1[1] = (int)piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  if (param_1[1] != 0) {
    if (param_2 < 0.0) {
      param_2 = 0.0;
    }
    *(float *)(param_1[1] + 0x20) = param_2;
    *param_1 = param_4;
    iVar3 = param_1[1];
    if (param_4 == 0) {
      *(ushort *)(iVar3 + 0x1c) = *(ushort *)(iVar3 + 0x1c) & 0xfffb | 2;
    }
    else {
      *(ushort *)(iVar3 + 0x1c) = *(ushort *)(iVar3 + 0x1c) & 0xfff9;
    }
    iVar3 = param_1[1];
    *(undefined4 *)(iVar3 + 0x24) = *param_3;
    *(undefined4 *)(iVar3 + 0x28) = param_3[1];
    *(undefined4 *)(iVar3 + 0x2c) = param_3[2];
    if (DAT_00d3d85c != '\0') {
      puVar1 = (ushort *)(param_1[1] + 0x1c);
      *puVar1 = *puVar1 | 1;
      (**(code **)(*(int *)param_1[1] + 0x4c))(0);
      return;
    }
    puVar1 = (ushort *)(param_1[1] + 0x1c);
    *puVar1 = *puVar1 & 0xfffe;
    (**(code **)(*(int *)param_1[1] + 0x4c))(0);
  }
  return;
}



// --- FUN_00675e30 @ 00675e30 (51 bytes) ---

void __fastcall FUN_00675e30(int param_1)

{
  ushort *puVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 4) != 0) {
    puVar1 = (ushort *)(*(int *)(param_1 + 4) + 0x1c);
    *puVar1 = *puVar1 & 0xfffe;
  }
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar3 = piVar2[1] + -1;
    piVar2[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}



// --- FUN_00675e70 @ 00675e70 (132 bytes) ---

void __fastcall FUN_00675e70(int param_1)

{
  ushort *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfd1db;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) != 0) {
    puVar1 = (ushort *)(*(int *)(param_1 + 4) + 0x1c);
    ExceptionList = &local_10;
    *puVar1 = *puVar1 & 0xfffe;
  }
  piVar2 = *(int **)(param_1 + 4);
  iVar4 = param_1;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar3 = piVar2[1] + -1;
    piVar2[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  piVar2 = *(int **)(param_1 + 4);
  local_8 = 0xffffffff;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar3 = piVar2[1] + -1;
    piVar2[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 4))(iVar4);
    }
  }
  ExceptionList = local_10;
  return;
}



