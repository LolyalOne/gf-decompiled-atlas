// === GrandFantasia.exe FULL DECOMPILE batch_0026.c (funcs 1001..1040 / 52225) ===

// --- FUN_004247e0 @ 004247e0 (114 bytes) ---

undefined4 __fastcall FUN_004247e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar3 = (float10)FUN_00466150(*(undefined4 *)(param_1 + 0x44));
  local_8 = (float)fVar3;
  fVar3 = (float10)FUN_00466150(*(int *)(param_1 + 0x44) + 1);
  local_c = (float)fVar3;
  fVar3 = (float10)FUN_00466150(*(int *)(param_1 + 0x44) + 2);
  local_18 = local_8;
  local_14 = local_c;
  local_10 = (float)fVar3;
  iVar1 = FUN_004d95b0(0x20);
  if (iVar1 != 0) {
    uVar2 = FUN_0041b9d0(&local_18);
    return uVar2;
  }
  return 0;
}



// --- FUN_00424870 @ 00424870 (79 bytes) ---

void __fastcall FUN_00424870(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = param_1[0x12];
  *param_1 = &PTR_FUN_00c47e90;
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
  FUN_0043a500();
  return;
}



// --- FUN_004248c0 @ 004248c0 (146 bytes) ---

void __thiscall FUN_004248c0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  float10 fVar2;
  float10 fVar3;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_2 != (int *)0x0) {
    for (puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
        (puVar1 != (undefined4 *)0x0 && (puVar1 != &DAT_00d6f6c0)); puVar1 = (undefined4 *)puVar1[1]
        ) {
    }
  }
  fVar2 = (float10)FUN_00466150(*(undefined4 *)(param_1 + 0x44));
  fVar3 = (float10)FUN_00466150(*(int *)(param_1 + 0x44) + 1);
  local_8 = (float)fVar3;
  fVar3 = (float10)FUN_00466150(*(int *)(param_1 + 0x44) + 2);
  local_10 = local_8;
  local_c = (float)fVar3;
  local_14 = (float)fVar2;
  FUN_0041b830(&local_14);
  return;
}



// --- FUN_00424960 @ 00424960 (176 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00424960(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(byte *)(param_1 + 8) >> 5 & 1) == 0) {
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
      (cVar1 = (**(code **)(**(int **)(param_1 + 0x34) + 0x50))
                         (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&local_10)
      , cVar1 != '\0')) && (*(int *)(param_1 + 0x40) != 0)) {
    FUN_00466130(*(undefined4 *)(param_1 + 0x44),local_10);
    FUN_00466130(*(int *)(param_1 + 0x44) + 1,local_c);
    FUN_00466130(*(int *)(param_1 + 0x44) + 2,local_8);
  }
  return;
}



// --- FUN_00424a10 @ 00424a10 (80 bytes) ---

undefined4 * __thiscall FUN_00424a10(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x4c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0043a4e0();
    *puVar1 = &PTR_FUN_00c47e90;
    puVar1[0x11] = 0xffffffff;
    puVar1[0x12] = 0;
  }
  FUN_004d8d00(puVar1,param_2);
  puVar1[0x11] = *(undefined4 *)(param_1 + 0x44);
  return puVar1;
}



// --- FUN_00424aa0 @ 00424aa0 (59 bytes) ---

void __thiscall FUN_00424aa0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0043a3e0(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x44,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00424ae0 @ 00424ae0 (59 bytes) ---

void __thiscall FUN_00424ae0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0043a3b0(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x44,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00424b20 @ 00424b20 (35 bytes) ---

undefined4 __thiscall FUN_00424b20(undefined4 param_1,byte param_2)

{
  FUN_00424870();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x4c);
  }
  return param_1;
}



// --- FUN_00424b50 @ 00424b50 (123 bytes) ---

int __fastcall FUN_00424b50(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x48);
  if (iVar5 == 0) {
    FUN_00413170(0);
    pcVar2 = *(char **)(param_1 + 0x3c);
    if (pcVar2 != (char *)0x0) {
      pcVar3 = pcVar2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar4 = FUN_004d9830(pcVar3 + (0xf - (int)(pcVar2 + 1)));
      FUN_00413c30(uVar4,pcVar3 + (0xf - (int)(pcVar2 + 1)),"%s[%d]",pcVar2,
                   *(undefined4 *)(param_1 + 0x44));
      FUN_00413170(uVar4);
      FUN_004d98b0(uVar4);
    }
    iVar5 = *(int *)(param_1 + 0x48);
  }
  return iVar5;
}



// --- FUN_00424bd0 @ 00424bd0 (145 bytes) ---

void __thiscall FUN_00424bd0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0043a730(param_2);
  param_2 = FUN_0045f240(DAT_00d6f73c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f3d0("m_iFloatsExtraDataIndex",*(undefined4 *)(param_1 + 0x44));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00424c70 @ 00424c70 (17 bytes) ---

void FUN_00424c70(int *param_1)

{
  (**(code **)(*param_1 + 100))();
  return;
}



// --- FUN_00424c90 @ 00424c90 (41 bytes) ---

undefined4 __thiscall FUN_00424c90(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0043a420(param_2);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x44) >> 8),
                  *(int *)(param_1 + 0x44) == *(int *)(param_2 + 0x44));
}



// --- FUN_00424d10 @ 00424d10 (79 bytes) ---

void __fastcall FUN_00424d10(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = param_1[0x12];
  *param_1 = &PTR_FUN_00c47f58;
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
  FUN_0043a500();
  return;
}



// --- FUN_00424d60 @ 00424d60 (86 bytes) ---

void __thiscall FUN_00424d60(int param_1,int *param_2)

{
  undefined4 *puVar1;
  float10 fVar2;
  
  if (param_2 != (int *)0x0) {
    for (puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
        (puVar1 != (undefined4 *)0x0 && (puVar1 != &DAT_00d6f74c)); puVar1 = (undefined4 *)puVar1[1]
        ) {
    }
  }
  fVar2 = (float10)FUN_00466150(*(undefined4 *)(param_1 + 0x44));
  FUN_00425190((float)fVar2);
  return;
}



// --- FUN_00424dc0 @ 00424dc0 (125 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00424dc0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if ((*(byte *)(param_1 + 8) >> 5 & 1) == 0) {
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
      cVar1 != '\0')) && (*(int *)(param_1 + 0x40) != 0)) {
    FUN_00466130(*(undefined4 *)(param_1 + 0x44),param_2);
  }
  return;
}



// --- FUN_00424e40 @ 00424e40 (86 bytes) ---

undefined4 * __thiscall FUN_00424e40(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x4c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0043a4e0();
    *puVar1 = &PTR_FUN_00c47f58;
    puVar1[0x11] = 0xffffffff;
    uVar2 = FUN_00455150(0);
    puVar1[0x12] = uVar2;
  }
  FUN_004d8d00(puVar1,param_2);
  puVar1[0x11] = *(undefined4 *)(param_1 + 0x44);
  return puVar1;
}



// --- FUN_00424ee0 @ 00424ee0 (77 bytes) ---

void __thiscall FUN_00424ee0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2;
  FUN_0043a3e0(param_2);
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x44,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (*(uint *)(iVar2 + 0x14) < 0xa010068) {
    FUN_00457120();
  }
  return;
}



// --- FUN_00424f30 @ 00424f30 (35 bytes) ---

undefined4 __thiscall FUN_00424f30(undefined4 param_1,byte param_2)

{
  FUN_00424d10();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x4c);
  }
  return param_1;
}



// --- FUN_00424f60 @ 00424f60 (145 bytes) ---

void __thiscall FUN_00424f60(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0043a730(param_2);
  param_2 = FUN_0045f240(DAT_00d6f744);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f3d0("m_iFloatsExtraDataIndex",*(undefined4 *)(param_1 + 0x44));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00425000 @ 00425000 (60 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00425000(undefined4 *param_1,int param_2)

{
  FUN_00437970();
  *param_1 = &PTR_FUN_00c48000;
  param_1[3] = _DAT_00c4987c;
  param_1[4] = param_2;
  if (param_2 != 0) {
    LOCK();
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    UNLOCK();
  }
  param_1[5] = 0;
  return param_1;
}



// --- FUN_00425050 @ 00425050 (38 bytes) ---

undefined4 * __thiscall FUN_00425050(undefined4 *param_1,undefined4 param_2)

{
  FUN_00437970();
  param_1[3] = param_2;
  *param_1 = &PTR_FUN_00c48000;
  param_1[4] = 0;
  param_1[5] = 0;
  return param_1;
}



// --- FUN_004250b0 @ 004250b0 (217 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004250b0(int param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  
  piVar3 = *(int **)(param_1 + 0x10);
  if (piVar3 != (int *)0x0) {
    uVar4 = piVar3[2];
    if (uVar4 == 0) {
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar5 = piVar3[1] + -1;
        piVar3[1] = iVar5;
        UNLOCK();
        if (iVar5 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      *(undefined4 *)(param_1 + 0xc) = _DAT_00c4987c;
      return;
    }
    fVar1 = *(float *)(piVar3[3] + 4);
    if (uVar4 == 1) {
LAB_00425156:
      piVar3 = *(int **)(param_1 + 0x10);
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar5 = piVar3[1] + -1;
        piVar3[1] = iVar5;
        UNLOCK();
        if (iVar5 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      *(float *)(param_1 + 0xc) = fVar1;
      return;
    }
    if ((piVar3[4] == 1) || (piVar3[4] == 5)) {
      bVar6 = true;
      uVar7 = 1;
      do {
        if (uVar4 <= uVar7) {
          if (!bVar6) {
            return;
          }
          goto LAB_00425156;
        }
        fVar2 = *(float *)(*(byte *)(piVar3 + 5) * uVar7 + 4 + piVar3[3]);
        if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) {
          bVar6 = false;
        }
        uVar7 = uVar7 + 1;
      } while (bVar6);
    }
  }
  return;
}



// --- FUN_00425190 @ 00425190 (50 bytes) ---

void __thiscall FUN_00425190(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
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
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



// --- FUN_004251d0 @ 004251d0 (35 bytes) ---

void __thiscall FUN_004251d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00425930(param_2,param_3);
  }
  return;
}



// --- FUN_00425240 @ 00425240 (91 bytes) ---

undefined4 __thiscall FUN_00425240(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_004379d0(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  if ((NAN(*(float *)(param_2 + 0xc)) || NAN(*(float *)(param_1 + 0xc))) ==
      (*(float *)(param_2 + 0xc) == *(float *)(param_1 + 0xc))) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_2 + 0x10) == 0) {
      return 0;
    }
    if (piVar1 != (int *)0x0) goto LAB_00425284;
  }
  if (*(int *)(param_2 + 0x10) != 0) {
    return 0;
  }
  if (piVar1 == (int *)0x0) {
    return 1;
  }
LAB_00425284:
  cVar2 = (**(code **)(*piVar1 + 0x20))(*(undefined4 *)(param_2 + 0x10));
  if (cVar2 == '\0') {
    return 0;
  }
  return 1;
}



// --- FUN_004252a0 @ 004252a0 (71 bytes) ---

undefined4 __thiscall
FUN_004252a0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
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



// --- FUN_004252f0 @ 004252f0 (162 bytes) ---

int __thiscall FUN_004252f0(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = FUN_004382d0(param_2,param_3);
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00425b40(&param_3,param_2,param_3);
    piVar3 = param_3;
    piVar1 = *(int **)(iVar4 + 0x10);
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
      *(int **)(iVar4 + 0x10) = piVar3;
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



// --- FUN_004253a0 @ 004253a0 (159 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004253a0(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  float10 fVar2;
  
  if ((NAN(param_2) || NAN(*(float *)(param_1 + 8))) == (param_2 == *(float *)(param_1 + 8))) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 8) != 0) {
        fVar2 = (float10)FUN_0040ae00(param_2,*(undefined4 *)(iVar1 + 0xc),
                                      *(undefined4 *)(iVar1 + 0x10),*(int *)(iVar1 + 8),
                                      param_1 + 0x14,*(undefined1 *)(iVar1 + 0x14));
        *(float *)(param_1 + 0xc) = (float)fVar2;
      }
    }
    if ((NAN(_DAT_00c4987c) || NAN(*(float *)(param_1 + 0xc))) !=
        (_DAT_00c4987c == *(float *)(param_1 + 0xc))) {
      return 0;
    }
    *param_4 = *(undefined4 *)(param_1 + 0xc);
    *(float *)(param_1 + 8) = param_2;
  }
  else {
    *param_4 = *(undefined4 *)(param_1 + 0xc);
    if ((NAN(_DAT_00c4987c) || NAN(*(float *)(param_1 + 0xc))) !=
        (_DAT_00c4987c == *(float *)(param_1 + 0xc))) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00425440 @ 00425440 (115 bytes) ---

void __thiscall FUN_00425440(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  FUN_004379a0(param_2,param_3);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  piVar1 = *(int **)(param_2 + 0x10);
  if (piVar1 == *(int **)(param_1 + 0x10)) {
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    return;
  }
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  iVar2 = *(int *)(param_1 + 0x10);
  *(int *)(param_2 + 0x10) = iVar2;
  if (iVar2 != 0) {
    LOCK();
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    UNLOCK();
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    return;
  }
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  return;
}



// --- FUN_004254c0 @ 004254c0 (119 bytes) ---

int * __thiscall FUN_004254c0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar1 = param_2;
  FUN_004379b0(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  piVar4 = (int *)FUN_00457190();
  piVar2 = *(int **)(param_1 + 0x10);
  piVar5 = piVar4;
  if (piVar2 != piVar4) {
    if (piVar2 != (int *)0x0) {
      piVar5 = piVar2 + 1;
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar5 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x10) = piVar4;
    if (piVar4 != (int *)0x0) {
      piVar4 = piVar4 + 1;
      LOCK();
      piVar5 = (int *)*piVar4;
      *piVar4 = *piVar4 + 1;
      UNLOCK();
    }
  }
  return piVar5;
}



// --- FUN_00425540 @ 00425540 (74 bytes) ---

void __thiscall FUN_00425540(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_2;
  FUN_004379c0(param_2);
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x10));
  return;
}



// --- FUN_00425590 @ 00425590 (101 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00425590(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00437970();
    *puVar1 = &PTR_FUN_00c48000;
    puVar1[3] = _DAT_00c4987c;
    puVar1[4] = 0;
    puVar1[5] = 0;
    FUN_00425440(puVar1,param_1);
    return puVar1;
  }
  FUN_00425440(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_00425600 @ 00425600 (210 bytes) ---

void __thiscall FUN_00425600(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_00437b80(param_2);
  param_2 = FUN_0045f240(DAT_00d6f74c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fFloatValue",*(undefined4 *)(param_1 + 0xc));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_spFloatData",*(undefined4 *)(param_1 + 0x10));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004256e0 @ 004256e0 (49 bytes) ---

undefined4
FUN_004256e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x34);
  if (iVar1 != 0) {
    uVar2 = FUN_00432a80(param_2,param_4,param_5);
    return uVar2;
  }
  return 0;
}



// --- FUN_00425750 @ 00425750 (9 bytes) ---

void FUN_00425750(void)

{
  FUN_0043a3b0();
  return;
}



// --- FUN_00425760 @ 00425760 (9 bytes) ---

void FUN_00425760(void)

{
  FUN_0043a420();
  return;
}



// --- FUN_004257b0 @ 004257b0 (78 bytes) ---

undefined4 * FUN_004257b0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0043a4e0();
    *puVar1 = &PTR__scalar_deleting_destructor__00c480d0;
    FUN_004d8d00(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8d00(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_00425800 @ 00425800 (81 bytes) ---

void __thiscall FUN_00425800(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 != (int *)0x0) {
    for (puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
        (puVar1 != (undefined4 *)0x0 && (puVar1 != &DAT_00d6f74c)); puVar1 = (undefined4 *)puVar1[1]
        ) {
    }
  }
  FUN_00425190(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0xc));
  return;
}



// --- FUN_00425860 @ 00425860 (115 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00425860(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if ((*(byte *)(param_1 + 8) >> 5 & 1) == 0) {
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
      cVar1 != '\0')) && (*(int *)(param_1 + 0x40) != 0)) {
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0xc) = param_2;
  }
  return;
}



// --- FUN_004258e0 @ 004258e0 (79 bytes) ---

void FUN_004258e0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0043a730(param_1);
  param_1 = FUN_0045f240(DAT_00d6f754);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



