// === GrandFantasia.exe FULL DECOMPILE batch_0024.c (funcs 921..960 / 52225) ===

// --- FUN_00421db0 @ 00421db0 (74 bytes) ---

void __thiscall FUN_00421db0(int param_1,int *param_2)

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
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x38));
  return;
}



// --- FUN_00421e00 @ 00421e00 (79 bytes) ---

void FUN_00421e00(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0045ef10(param_1);
  param_1 = FUN_0045f240(DAT_00d6f708);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00421e50 @ 00421e50 (9 bytes) ---

void FUN_00421e50(void)

{
  FUN_004383e0();
  return;
}



// --- FUN_00421e60 @ 00421e60 (21 bytes) ---

bool FUN_00421e60(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00423010(param_1);
  return cVar1 != '\0';
}



// --- FUN_00421e80 @ 00421e80 (9 bytes) ---

void FUN_00421e80(void)

{
  FUN_004383f0();
  return;
}



// --- FUN_00421e90 @ 00421e90 (21 bytes) ---

bool FUN_00421e90(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00437320(param_1);
  return cVar1 != '\0';
}



// --- FUN_00421eb0 @ 00421eb0 (25 bytes) ---

void __thiscall FUN_00421eb0(int param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0xe4);
  }
  return;
}



// --- FUN_00421ee0 @ 00421ee0 (164 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00421ee0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  char cVar4;
  undefined4 *puVar5;
  
  if ((*(byte *)(param_1 + 8) >> 5 & 1) == 0) {
    cVar4 = FUN_00418060(param_2);
    if (cVar4 != '\0') {
      if (*(int **)(param_1 + 0x34) == (int *)0x0) {
        return;
      }
      cVar4 = (**(code **)(**(int **)(param_1 + 0x34) + 0x90))();
      if (cVar4 == '\0') {
        return;
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x28) = _DAT_00c495dc;
  }
  if (((*(int **)(param_1 + 0x34) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x34) + 0x58))
                         (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&param_2),
      cVar4 != '\0')) && (piVar2 = *(int **)(param_1 + 0x2c), piVar2 != (int *)0x0)) {
    for (puVar5 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00d6fa2c) {
        bVar3 = 1;
        goto LAB_00421f65;
      }
    }
    bVar3 = 0;
LAB_00421f65:
    piVar1 = (int *)((-(uint)bVar3 & (uint)piVar2) + 0xbc);
    *piVar1 = *piVar1 + 1;
    *(undefined4 *)((-(uint)bVar3 & (uint)piVar2) + 0xe4) = param_2;
  }
  return;
}



// --- FUN_00421f90 @ 00421f90 (69 bytes) ---

undefined4 * __thiscall FUN_00421f90(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c47ab0;
  piVar1 = (int *)param_1[0xd];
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
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x3c);
  }
  return param_1;
}



// --- FUN_00421fe0 @ 00421fe0 (78 bytes) ---

undefined4 * FUN_00421fe0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x3c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00438400();
    *puVar1 = &PTR_FUN_00c47ab0;
    FUN_004383d0(puVar1,param_1);
    return puVar1;
  }
  FUN_004383d0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_00422060 @ 00422060 (79 bytes) ---

void FUN_00422060(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_00438490(param_1);
  param_1 = FUN_0045f240(DAT_00d6f710);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004220b0 @ 004220b0 (43 bytes) ---

void __thiscall FUN_004220b0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0xe8) = *param_2;
  *(undefined4 *)(param_1 + 0xec) = param_2[1];
  uVar1 = param_2[2];
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
  *(undefined4 *)(param_1 + 0xf0) = uVar1;
  return;
}



// --- FUN_004220e0 @ 004220e0 (43 bytes) ---

void __thiscall FUN_004220e0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0xf4) = *param_2;
  *(undefined4 *)(param_1 + 0xf8) = param_2[1];
  uVar1 = param_2[2];
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
  *(undefined4 *)(param_1 + 0xfc) = uVar1;
  return;
}



// --- FUN_00422110 @ 00422110 (43 bytes) ---

void __thiscall FUN_00422110(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x100) = *param_2;
  *(undefined4 *)(param_1 + 0x104) = param_2[1];
  uVar1 = param_2[2];
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
  *(undefined4 *)(param_1 + 0x108) = uVar1;
  return;
}



// --- FUN_00422140 @ 00422140 (92 bytes) ---

void __thiscall FUN_00422140(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    if ((*(byte *)(param_1 + 0x3c) & 1) == 0) {
      uVar3 = *(undefined4 *)(iVar1 + 0xf4);
      uVar4 = *(undefined4 *)(iVar1 + 0xf8);
      uVar2 = *(undefined4 *)(iVar1 + 0xfc);
    }
    else {
      uVar3 = *(undefined4 *)(iVar1 + 0xe8);
      uVar4 = *(undefined4 *)(iVar1 + 0xec);
      uVar2 = *(undefined4 *)(iVar1 + 0xf0);
    }
    *param_2 = uVar3;
    param_2[1] = uVar4;
    param_2[2] = uVar2;
  }
  return;
}



// --- FUN_004221c0 @ 004221c0 (42 bytes) ---

byte __thiscall FUN_004221c0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00437320(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  return (~*(byte *)(param_2 + 0x3c) ^ *(byte *)(param_1 + 0x3c)) & 1;
}



// --- FUN_00422200 @ 00422200 (47 bytes) ---

uint FUN_00422200(int *param_1)

{
  undefined4 *in_EAX;
  
  if (param_1 != (int *)0x0) {
    for (in_EAX = (undefined4 *)(**(code **)(*param_1 + 8))(); in_EAX != (undefined4 *)0x0;
        in_EAX = (undefined4 *)in_EAX[1]) {
      if (in_EAX == &DAT_00d6fa2c) {
        return 0xd6fa01;
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}



// --- FUN_00422230 @ 00422230 (386 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00422230(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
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
  if ((*(int **)(param_1 + 0x34) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 0x34) + 0x50))
                        (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&local_1c),
     cVar1 != '\0')) {
    local_10 = local_1c;
    local_c = local_18;
    local_8 = local_14;
    if (0.0 <= local_1c) {
      if (1.0 < local_1c != NAN(local_1c)) {
        local_10 = 1.0;
      }
    }
    else {
      local_10 = 0.0;
    }
    if (0.0 <= local_18) {
      if (1.0 < local_18) {
        local_c = 1.0;
      }
    }
    else {
      local_c = 0.0;
    }
    if (0.0 <= local_14) {
      if (1.0 < local_14) {
        local_8 = 1.0;
      }
    }
    else {
      local_8 = 0.0;
    }
    if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
      for (puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x2c) + 8))();
          (puVar2 != (undefined4 *)0x0 && (puVar2 != &DAT_00d6fa2c));
          puVar2 = (undefined4 *)puVar2[1]) {
      }
      if ((*(byte *)(param_1 + 0x3c) & 1) != 0) {
        FUN_004220b0(&local_10);
        FUN_004220e0(&DAT_00d6f92c);
        FUN_00422110(&DAT_00d6f92c);
        return;
      }
      FUN_004220b0(&DAT_00d6f92c);
      FUN_004220e0(&local_10);
      FUN_00422110(&local_10);
    }
  }
  return;
}



// --- FUN_004223c0 @ 004223c0 (174 bytes) ---

void __thiscall FUN_004223c0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  FUN_0043a370(param_2);
  if (*(uint *)(param_2 + 0x14) < 0xa010068) {
    piVar2 = (int *)FUN_00456430();
    if (piVar2 != (int *)0x0) {
      LOCK();
      piVar2[1] = piVar2[1] + 1;
      UNLOCK();
    }
    iVar3 = FUN_004d95b0(0x20);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0041b970(piVar2);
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
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
  }
  return;
}



// --- FUN_00422470 @ 00422470 (59 bytes) ---

void __thiscall FUN_00422470(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_004383f0(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x3c,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_004224b0 @ 004224b0 (69 bytes) ---

undefined4 * __thiscall FUN_004224b0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c47b68;
  piVar1 = (int *)param_1[0xd];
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
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x40);
  }
  return param_1;
}



// --- FUN_00422500 @ 00422500 (74 bytes) ---

undefined4 * __thiscall FUN_00422500(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0043a290();
    *puVar1 = &PTR_FUN_00c47b68;
    *(undefined2 *)(puVar1 + 0xf) = 0;
  }
  FUN_004383d0(puVar1,param_2);
  *(undefined2 *)(puVar1 + 0xf) = *(undefined2 *)(param_1 + 0x3c);
  return puVar1;
}



// --- FUN_00422580 @ 00422580 (79 bytes) ---

void FUN_00422580(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0043a320(param_1);
  param_1 = FUN_0045f240(DAT_00d6f718);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004225d0 @ 004225d0 (56 bytes) ---

undefined4 * __fastcall FUN_004225d0(undefined4 *param_1)

{
  FUN_00459f40();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *param_1 = &PTR_FUN_00c47c10;
  return param_1;
}



// --- FUN_00422610 @ 00422610 (182 bytes) ---

void __thiscall FUN_00422610(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_8;
  
  if (*(int *)(param_1 + 8) != 0) {
    local_8 = *(undefined4 *)(param_1 + 0xc);
    FUN_00412030(2,*(undefined4 *)(param_1 + 0x10),&local_8,param_1 + 8,param_2,param_3);
    *(undefined4 *)(param_1 + 0xc) = local_8;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    local_8 = *(undefined4 *)(param_1 + 0x1c);
    FUN_00412030(1,*(undefined4 *)(param_1 + 0x20),&local_8,param_1 + 0x18,param_2,param_3);
    *(undefined4 *)(param_1 + 0x1c) = local_8;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    local_8 = *(undefined4 *)(param_1 + 0x2c);
    FUN_00412030(0,*(undefined4 *)(param_1 + 0x30),&local_8,param_1 + 0x28,param_2,param_3);
    *(undefined4 *)(param_1 + 0x2c) = local_8;
  }
  return;
}



// --- FUN_00422730 @ 00422730 (63 bytes) ---

void __thiscall FUN_00422730(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_2 != 0) && (param_3 != 0)) {
    *(int *)(param_1 + 0x18) = param_3;
    *(int *)(param_1 + 0x1c) = param_2;
    *(int *)(param_1 + 0x20) = param_4;
    *(undefined *)(param_1 + 0x24) = (&DAT_00d6ef56)[param_4];
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}



// --- FUN_00422770 @ 00422770 (63 bytes) ---

void __thiscall FUN_00422770(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_2 != 0) && (param_3 != 0)) {
    *(int *)(param_1 + 0x28) = param_3;
    *(int *)(param_1 + 0x2c) = param_2;
    *(int *)(param_1 + 0x30) = param_4;
    *(undefined *)(param_1 + 0x34) = (&DAT_00d6ef50)[param_4];
    return;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}



// --- FUN_004227b0 @ 004227b0 (292 bytes) ---

undefined4 __thiscall FUN_004227b0(int param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  cVar2 = FUN_00459f80(param_2);
  if ((((((cVar2 != '\0') && (*(int *)(param_1 + 8) == *(int *)(param_2 + 8))) &&
        (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) &&
       ((*(int *)(param_1 + 0x18) == *(int *)(param_2 + 0x18) &&
        (*(int *)(param_1 + 0x20) == *(int *)(param_2 + 0x20))))) &&
      ((*(int *)(param_1 + 0x28) == *(int *)(param_2 + 0x28) &&
       ((*(int *)(param_1 + 0x30) == *(int *)(param_2 + 0x30) &&
        (*(char *)(param_1 + 0x14) == *(char *)(param_2 + 0x14))))))) &&
     ((*(char *)(param_1 + 0x24) == *(char *)(param_2 + 0x24) &&
      (*(char *)(param_1 + 0x34) == *(char *)(param_2 + 0x34))))) {
    pcVar1 = *(code **)(&DAT_00d6f308 + *(int *)(param_1 + 0x10) * 4);
    uVar4 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar3 = *(byte *)(param_1 + 0x14) * uVar4;
        cVar2 = (*pcVar1)(*(int *)(param_1 + 0xc) + iVar3,*(int *)(param_2 + 0xc) + iVar3);
        if (cVar2 == '\0') {
          return 0;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 8));
    }
    pcVar1 = *(code **)(&DAT_00d6f2f0 + *(int *)(param_1 + 0x20) * 4);
    uVar4 = 0;
    if (*(int *)(param_1 + 0x18) != 0) {
      do {
        iVar3 = *(byte *)(param_1 + 0x24) * uVar4;
        cVar2 = (*pcVar1)(*(int *)(param_1 + 0x1c) + iVar3,*(int *)(param_2 + 0x1c) + iVar3);
        if (cVar2 == '\0') {
          return 0;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0x18));
    }
    pcVar1 = *(code **)(&DAT_00d6f2d8 + *(int *)(param_1 + 0x30) * 4);
    uVar4 = 0;
    if (*(int *)(param_1 + 0x28) != 0) {
      do {
        iVar3 = *(byte *)(param_1 + 0x34) * uVar4;
        cVar2 = (*pcVar1)(*(int *)(param_1 + 0x2c) + iVar3,*(int *)(param_2 + 0x2c) + iVar3);
        if (cVar2 == '\0') {
          return 0;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0x28));
    }
    return 1;
  }
  return 0;
}



// --- FUN_004228e0 @ 004228e0 (101 bytes) ---

void __fastcall FUN_004228e0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[3];
  *param_1 = &PTR_FUN_00c47c10;
  if (iVar1 != 0) {
    if (param_1[4] == 4) {
      FUN_0040d9c0();
    }
    (**(code **)(&DAT_00d6f0c8 + param_1[4] * 4))(iVar1);
  }
  if (param_1[7] != 0) {
    (**(code **)(&DAT_00d6f0b0 + param_1[8] * 4))(param_1[7]);
  }
  if (param_1[0xb] != 0) {
    (**(code **)(&DAT_00d6f098 + param_1[0xc] * 4))(param_1[0xb]);
  }
  FUN_00456260();
  return;
}



// --- FUN_00422950 @ 00422950 (107 bytes) ---

void __thiscall FUN_00422950(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x10) == 4) {
      FUN_0040d9c0();
    }
    (**(code **)(&DAT_00d6f0c8 + *(int *)(param_1 + 0x10) * 4))(iVar1);
  }
  if ((param_2 != 0) && (param_3 != 0)) {
    *(int *)(param_1 + 8) = param_3;
    *(int *)(param_1 + 0xc) = param_2;
    *(int *)(param_1 + 0x10) = param_4;
    *(undefined *)(param_1 + 0x14) = (&DAT_00d6ef5c)[param_4];
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}



// --- FUN_004229c0 @ 004229c0 (91 bytes) ---

void __thiscall FUN_004229c0(int param_1,int param_2,int param_3,int param_4)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)(&DAT_00d6f0b0 + *(int *)(param_1 + 0x20) * 4))(*(int *)(param_1 + 0x1c));
  }
  if ((param_2 != 0) && (param_3 != 0)) {
    *(int *)(param_1 + 0x18) = param_3;
    *(int *)(param_1 + 0x1c) = param_2;
    *(int *)(param_1 + 0x20) = param_4;
    *(undefined *)(param_1 + 0x24) = (&DAT_00d6ef56)[param_4];
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}



// --- FUN_00422a20 @ 00422a20 (91 bytes) ---

void __thiscall FUN_00422a20(int param_1,int param_2,int param_3,int param_4)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    (**(code **)(&DAT_00d6f098 + *(int *)(param_1 + 0x30) * 4))(*(int *)(param_1 + 0x2c));
  }
  if ((param_2 != 0) && (param_3 != 0)) {
    *(int *)(param_1 + 0x28) = param_3;
    *(int *)(param_1 + 0x2c) = param_2;
    *(int *)(param_1 + 0x30) = param_4;
    *(undefined *)(param_1 + 0x34) = (&DAT_00d6ef50)[param_4];
    return;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}



// --- FUN_00422a80 @ 00422a80 (301 bytes) ---

int * __thiscall FUN_00422a80(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = (int *)FUN_0045a120(&local_10);
  iVar1 = *piVar2;
  *param_2 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  if (local_10 != (int *)0x0) {
    LOCK();
    iVar1 = local_10[1] + -1;
    local_10[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*local_10 + 4))();
    }
  }
  local_c = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00411d30(2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 8),param_3,param_4,&local_c,&local_8);
    FUN_00422950(local_c,local_8,*(undefined4 *)(param_1 + 0x10));
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00411d30(1,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c),
                 *(int *)(param_1 + 0x18),param_3,param_4,&local_c,&local_8);
    FUN_004229c0(local_c,local_8,*(undefined4 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_00411d30(0,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x2c),
                 *(int *)(param_1 + 0x28),param_3,param_4,&local_c,&local_8);
    FUN_00422a20(local_c,local_8,*(undefined4 *)(param_1 + 0x30));
  }
  return param_2;
}



// --- FUN_00422bb0 @ 00422bb0 (454 bytes) ---

void FUN_00422bb0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_c;
  int local_8;
  
  iVar2 = param_1;
  FUN_0045a1c0(param_1);
  iVar1 = *(int *)(iVar2 + 0x188);
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&param_1,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (param_1 != 0) {
    iVar1 = *(int *)(iVar2 + 0x188);
    local_8 = 4;
    iVar4 = (**(code **)(iVar1 + 8))(iVar1,&local_c,4,&local_8,1);
    iVar3 = local_c;
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
    local_c = CONCAT31(local_c._1_3_,(&DAT_00d6ef5c)[local_c]);
    local_8 = (**(code **)(&DAT_00d6f5d8 + iVar3 * 4))(iVar2,param_1);
    (**(code **)(&DAT_00d6efa8 + iVar3 * 4))(local_8,param_1,local_c);
    FUN_00422950(local_8,param_1,iVar3);
  }
  iVar1 = *(int *)(iVar2 + 0x188);
  local_c = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&param_1,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (param_1 != 0) {
    iVar1 = *(int *)(iVar2 + 0x188);
    local_c = 4;
    iVar4 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&local_c,1);
    iVar3 = local_8;
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
    local_c = CONCAT31(local_c._1_3_,(&DAT_00d6ef56)[local_8]);
    local_8 = (**(code **)(&DAT_00d6f5c0 + local_8 * 4))(iVar2,param_1);
    (**(code **)(&DAT_00d6ef90 + iVar3 * 4))(local_8,param_1,local_c);
    FUN_004229c0(local_8,param_1,iVar3);
  }
  iVar1 = *(int *)(iVar2 + 0x188);
  local_c = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&param_1,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (param_1 != 0) {
    iVar1 = *(int *)(iVar2 + 0x188);
    local_c = 4;
    iVar4 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&local_c,1);
    iVar3 = local_8;
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
    local_c = CONCAT31(local_c._1_3_,(&DAT_00d6ef50)[local_8]);
    uVar5 = (**(code **)(&DAT_00d6f5a8 + local_8 * 4))(iVar2,param_1);
    (**(code **)(&DAT_00d6ef78 + iVar3 * 4))(uVar5,param_1,local_c);
    FUN_00422a20(uVar5,param_1,iVar3);
  }
  return;
}



// --- FUN_00422d80 @ 00422d80 (327 bytes) ---

void __thiscall FUN_00422d80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2;
  FUN_00a77a20(param_2);
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = *(int *)(iVar2 + 0x18c);
    param_2 = 4;
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x10,4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    (**(code **)(&DAT_00d6f278 + *(int *)(param_1 + 0x10) * 4))
              (iVar2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8));
  }
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x18,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar1 = *(int *)(iVar2 + 0x18c);
    param_2 = 4;
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x20,4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    (**(code **)(&DAT_00d6f260 + *(int *)(param_1 + 0x20) * 4))
              (iVar2,*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x18));
  }
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x28,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar1 = *(int *)(iVar2 + 0x18c);
    param_2 = 4;
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x30,4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    (**(code **)(&DAT_00d6f248 + *(int *)(param_1 + 0x30) * 4))
              (iVar2,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x28));
  }
  return;
}



// --- FUN_00422ed0 @ 00422ed0 (35 bytes) ---

undefined4 __thiscall FUN_00422ed0(undefined4 param_1,byte param_2)

{
  FUN_004228e0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x38);
  }
  return param_1;
}



// --- FUN_00422f00 @ 00422f00 (269 bytes) ---

void __thiscall FUN_00422f00(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0045a280(param_2);
  param_2 = FUN_0045f240(DAT_00d6f720);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiNumRotKeys",*(undefined4 *)(param_1 + 8));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiNumPosKeys",*(undefined4 *)(param_1 + 0x18));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiNumScaleKeys",*(undefined4 *)(param_1 + 0x28));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00423010 @ 00423010 (9 bytes) ---

void FUN_00423010(void)

{
  FUN_00437800();
  return;
}



// --- FUN_00423020 @ 00423020 (21 bytes) ---

bool FUN_00423020(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00437870(param_1);
  return cVar1 != '\0';
}



// --- FUN_00423040 @ 00423040 (46 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00423040(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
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



