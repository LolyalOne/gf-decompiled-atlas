// === GrandFantasia.exe FULL DECOMPILE batch_0102.c (funcs 4041..4080 / 52225) ===

// --- FUN_004d59d0 @ 004d59d0 (123 bytes) ---

void __thiscall FUN_004d59d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar1 = param_2;
  local_8 = param_1;
  FUN_00468110(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  local_8 = 1;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *(byte *)(param_1 + 0xf0) = param_2._3_1_ & 1;
  *(byte *)(param_1 + 0x141) = param_2._3_1_ >> 2 & 1;
  *(byte *)(param_1 + 0x140) = param_2._3_1_ >> 1 & 1;
  *(byte *)(param_1 + 0x142) = param_2._3_1_ >> 3 & 1;
  FUN_004571e0();
  return;
}



// --- FUN_004d5a50 @ 004d5a50 (59 bytes) ---

void FUN_004d5a50(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00485330(param_1);
  for (iVar1 = FUN_00456460(); iVar1 != 0; iVar1 = iVar1 + -1) {
    uVar2 = FUN_00456430();
    FUN_004d5720(uVar2);
  }
  return;
}



// --- FUN_004d5a90 @ 004d5a90 (196 bytes) ---

void __thiscall FUN_004d5a90(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar4 = param_2;
  FUN_00468120(param_2);
  piVar5 = param_2;
  param_2 = (int *)((uint)param_2 & 0xffffff);
  if (*(char *)(param_1 + 0xf0) != '\0') {
    param_2 = (int *)CONCAT13(1,(int3)piVar5);
  }
  if (*(char *)(param_1 + 0x140) != '\0') {
    param_2 = (int *)((uint)param_2 | 0x2000000);
  }
  if (*(char *)(param_1 + 0x141) != '\0') {
    param_2 = (int *)((uint)param_2 | 0x4000000);
  }
  if (*(char *)(param_1 + 0x142) != '\0') {
    param_2 = (int *)((uint)param_2 | 0x8000000);
  }
  iVar2 = piVar4[99];
  local_8 = 1;
  iVar6 = (**(code **)(iVar2 + 0xc))(iVar2,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar6;
  local_c = *(undefined4 *)(param_1 + 0x100);
  iVar2 = piVar4[99];
  local_8 = 4;
  iVar6 = (**(code **)(iVar2 + 0xc))(iVar2,&local_c,4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar6;
  puVar3 = *(undefined4 **)(param_1 + 0xf8);
  while (puVar3 != (undefined4 *)0x0) {
    puVar1 = puVar3 + 2;
    puVar3 = (undefined4 *)*puVar3;
    (**(code **)(*piVar4 + 0x30))(*puVar1);
  }
  return;
}



// --- FUN_004d5b60 @ 004d5b60 (167 bytes) ---

undefined4 __thiscall FUN_004d5b60(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  
  cVar3 = FUN_00468130(param_2);
  if ((((cVar3 != '\0') && (*(char *)(param_1 + 0xf0) == *(char *)(param_2 + 0xf0))) &&
      (*(char *)(param_1 + 0x140) == *(char *)(param_2 + 0x140))) &&
     (((*(char *)(param_1 + 0x141) == *(char *)(param_2 + 0x141) &&
       (*(char *)(param_1 + 0x142) == *(char *)(param_2 + 0x142))) &&
      (*(char *)(param_1 + 0x109) == *(char *)(param_2 + 0x109))))) {
    puVar1 = *(undefined4 **)(param_1 + 0xf8);
    do {
      if (puVar1 == (undefined4 *)0x0) {
        return 1;
      }
      piVar2 = (int *)puVar1[2];
      puVar1 = (undefined4 *)*puVar1;
      uVar4 = FUN_004c9410(piVar2 + 2);
      cVar3 = (**(code **)(*piVar2 + 0x20))(uVar4);
    } while (cVar3 != '\0');
    return 0;
  }
  return 0;
}



// --- FUN_004d5c10 @ 004d5c10 (153 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_004d5c10(int param_1,float param_2)

{
  int *piVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar6;
  undefined4 *puVar5;
  
  piVar3 = *(int **)(param_1 + 0xb8);
  (**(code **)(*piVar3 + 0x60))();
  if ((*(char *)(param_1 + 0x108) != '\0') ||
     (uVar6 = extraout_var,
     param_2 < *(float *)(param_1 + 0x104) != (NAN(param_2) || NAN(*(float *)(param_1 + 0x104))))) {
    FUN_004d5680();
    *(undefined1 *)(param_1 + 0x108) = 0;
    uVar6 = extraout_var_00;
  }
  fVar2 = *(float *)(param_1 + 0x104);
  puVar5 = (undefined4 *)
           CONCAT22(uVar6,(ushort)(_DAT_00c470bc < fVar2) << 8 |
                          (ushort)(NAN(_DAT_00c470bc) || NAN(fVar2)) << 10 |
                          (ushort)(_DAT_00c470bc == fVar2) << 0xe);
  if ((NAN(_DAT_00c470bc) || NAN(fVar2)) != (_DAT_00c470bc == fVar2)) {
    *(float *)(param_1 + 0x104) = param_2;
  }
  puVar4 = *(undefined4 **)(param_1 + 0xf8);
  while (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 2;
    puVar5 = puVar4 + 2;
    puVar4 = (undefined4 *)*puVar4;
    if ((char)((int *)*piVar1)[5] != '\0') {
      puVar5 = (undefined4 *)(**(code **)(*(int *)*piVar1 + 0x48))(param_2,piVar3);
    }
  }
  *(ushort *)(piVar3 + 0xe) = *(ushort *)(piVar3 + 0xe) | 7;
  *(float *)(param_1 + 0x104) = param_2;
  return puVar5;
}



// --- FUN_004d5cb0 @ 004d5cb0 (75 bytes) ---

undefined4 FUN_004d5cb0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x144);
  if (iVar1 != 0) {
    uVar2 = FUN_004d5620();
    FUN_004d5820(uVar2,param_1);
    return uVar2;
  }
  FUN_004d5820(0,param_1);
  return 0;
}



// --- FUN_004d5d00 @ 004d5d00 (315 bytes) ---

void __thiscall FUN_004d5d00(int param_1,int param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = param_2;
  FUN_00485520(param_2);
  param_2 = FUN_0045f240(DAT_00d70510);
  uVar2 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar2) {
    FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar2);
  }
  FUN_00865de0(uVar2,&param_2);
  param_2 = FUN_0045f280("World Space",*(undefined1 *)(param_1 + 0xf0));
  uVar2 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar2) {
    FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar2);
  }
  FUN_00865de0(uVar2,&param_2);
  param_2 = FUN_0045f280("LowDetail",*(undefined1 *)(param_1 + 0x140));
  uVar2 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar2) {
    FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar2);
  }
  FUN_00865de0(uVar2,&param_2);
  param_2 = FUN_0045f280("Octagon",*(undefined1 *)(param_1 + 0x141));
  uVar2 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar2) {
    FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar2);
  }
  FUN_00865de0(uVar2,&param_2);
  puVar3 = *(undefined4 **)(param_1 + 0xf8);
  while (puVar3 != (undefined4 *)0x0) {
    puVar1 = puVar3 + 2;
    puVar3 = (undefined4 *)*puVar3;
    (**(code **)(*(int *)*puVar1 + 0x24))(iVar4);
  }
  return;
}



// --- FUN_004d5e40 @ 004d5e40 (115 bytes) ---

void __thiscall FUN_004d5e40(int param_1,int *param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar2 = (ushort)param_2;
  uVar3 = (ushort)param_2;
  if ((ushort)param_2 < *(ushort *)(param_1 + 0x34)) {
    do {
      (**(code **)(**(int **)(param_1 + 0xb4) + 0x90))(&param_2,uVar3);
      if (param_2 != (int *)0x0) {
        LOCK();
        iVar1 = param_2[1] + -1;
        param_2[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*param_2 + 4))();
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0x34));
  }
  if (*(ushort *)(param_1 + 0xc) < uVar2) {
    *(ushort *)(param_1 + 0x34) = *(ushort *)(param_1 + 0xc);
    return;
  }
  *(ushort *)(param_1 + 0x34) = uVar2;
  return;
}



// --- FUN_004d5ec0 @ 004d5ec0 (36 bytes) ---

void __thiscall FUN_004d5ec0(int param_1,undefined4 param_2)

{
  FUN_0045a0e0(param_2);
  (**(code **)(**(int **)(param_1 + 0xb4) + 0x2c))(param_2);
  return;
}



// --- FUN_004d5ef0 @ 004d5ef0 (48 bytes) ---

undefined1 __thiscall FUN_004d5ef0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_0046e2d0(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  (**(code **)(**(int **)(param_1 + 0xb4) + 0x18))(param_2);
  return 1;
}



// --- FUN_004d5f20 @ 004d5f20 (57 bytes) ---

bool __thiscall FUN_004d5f20(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_004d1000(param_2);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0xb4) + 0x20))(*(undefined4 *)(param_2 + 0xb4));
  return cVar1 != '\0';
}



// --- FUN_004d5f60 @ 004d5f60 (158 bytes) ---

void __fastcall FUN_004d5f60(undefined4 *param_1)

{
  int *piVar1;
  short sVar2;
  undefined4 *puVar3;
  int iVar4;
  ushort uVar5;
  
  sVar2 = *(short *)((int)param_1 + 0xca);
  *param_1 = &PTR_FUN_00c56330;
  while (sVar2 != 0) {
    if (*(short *)((int)param_1 + 0xca) != 0) {
      uVar5 = *(short *)((int)param_1 + 0xca) - 1;
      *(ushort *)((int)param_1 + 0xca) = uVar5;
      piVar1 = (int *)(param_1[0x31] + (uint)uVar5 * 4);
      puVar3 = (undefined4 *)*piVar1;
      *piVar1 = 0;
      if ((puVar3 != (undefined4 *)0x0) &&
         (*(short *)(param_1 + 0x33) = *(short *)(param_1 + 0x33) + -1, puVar3 != (undefined4 *)0x0)
         ) {
        (**(code **)*puVar3)(1);
      }
    }
    sVar2 = *(short *)((int)param_1 + 0xca);
  }
  param_1[0x30] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[0x31]);
  piVar1 = (int *)param_1[0x2d];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar4 = piVar1[1] + -1;
    piVar1[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_004d0ef0();
  return;
}



// --- FUN_004d6080 @ 004d6080 (149 bytes) ---

int * __thiscall FUN_004d6080(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  FUN_004d11b0(param_2,param_3);
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0xb4) + 0xc))(param_3);
  piVar3 = *(int **)(param_2 + 0xb4);
  if (piVar3 == piVar4) {
    bVar2 = *(byte *)(param_1 + 0xb8);
    *(byte *)(param_2 + 0xb8) = bVar2;
    return (int *)(uint)bVar2;
  }
  piVar5 = piVar4;
  if (piVar3 != (int *)0x0) {
    piVar5 = piVar3 + 1;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      piVar5 = (int *)(**(code **)(*piVar3 + 4))();
    }
  }
  *(int **)(param_2 + 0xb4) = piVar4;
  if (piVar4 != (int *)0x0) {
    piVar4 = piVar4 + 1;
    LOCK();
    piVar3 = (int *)*piVar4;
    *piVar4 = *piVar4 + 1;
    UNLOCK();
    *(undefined1 *)(param_2 + 0xb8) = *(undefined1 *)(param_1 + 0xb8);
    return piVar3;
  }
  *(undefined1 *)(param_2 + 0xb8) = *(undefined1 *)(param_1 + 0xb8);
  return piVar5;
}



// --- FUN_004d6120 @ 004d6120 (86 bytes) ---

int * __thiscall FUN_004d6120(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_0046e2c0(param_2);
  piVar3 = (int *)FUN_00456430();
  piVar2 = *(int **)(param_1 + 0xb4);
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
    *(int **)(param_1 + 0xb4) = piVar3;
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



// --- FUN_004d6180 @ 004d6180 (287 bytes) ---

void __thiscall FUN_004d6180(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint local_10;
  uint local_c;
  uint local_8;
  
  piVar2 = param_2;
  FUN_004d1750(param_2);
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xbc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)CONCAT13(*(undefined1 *)(param_1 + 0xb8),param_2._0_3_);
  local_8 = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  local_8 = (uint)*(ushort *)(param_1 + 0xca);
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  param_2 = (int *)0x0;
  if (*(short *)(param_1 + 0xca) != 0) {
    do {
      iVar1 = piVar2[99];
      local_8 = 4;
      if (*(int *)(*(int *)(param_1 + 0xc4) + (int)param_2 * 4) == 0) {
        local_10 = 0;
        puVar4 = &local_10;
      }
      else {
        local_c = (uint)*(ushort *)(*(int *)(*(int *)(param_1 + 0xc4) + (int)param_2 * 4) + 8);
        puVar4 = &local_c;
      }
      iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,puVar4,4,&local_8,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < (uint)*(ushort *)(param_1 + 0xca));
  }
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0xb4));
  return;
}



// --- FUN_004d62b0 @ 004d62b0 (38 bytes) ---

undefined4 __thiscall FUN_004d62b0(undefined4 param_1,byte param_2)

{
  FUN_004d5f60();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xd0);
  }
  return param_1;
}



// --- FUN_004d62e0 @ 004d62e0 (75 bytes) ---

undefined4 * __fastcall FUN_004d62e0(undefined4 *param_1)

{
  FUN_004d0ec0();
  *param_1 = &PTR_FUN_00c56330;
  param_1[0x2d] = 0;
  param_1[0x30] = &PTR_FUN_00c7301c;
  param_1[0x31] = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  *(undefined2 *)((int)param_1 + 0xca) = 0;
  *(undefined2 *)(param_1 + 0x33) = 0;
  *(undefined2 *)((int)param_1 + 0xce) = 1;
  FUN_0045f970(0);
  param_1[0x30] = &PTR_FUN_00c72a14;
  return param_1;
}



// --- FUN_004d6330 @ 004d6330 (75 bytes) ---

undefined4 FUN_004d6330(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0xd0);
  if (iVar1 != 0) {
    uVar2 = FUN_004d62e0();
    FUN_004d6080(uVar2,param_1);
    return uVar2;
  }
  FUN_004d6080(0,param_1);
  return 0;
}



// --- FUN_004d63a0 @ 004d63a0 (87 bytes) ---

void __thiscall FUN_004d63a0(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  
  if (((param_2 < *(ushort *)(param_1 + 0xca)) &&
      (*(int *)(*(int *)(param_1 + 0xc4) + param_2 * 4) != 0)) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + param_2 * 4),
     *(ushort *)(iVar1 + 10) < *(ushort *)(iVar1 + 8))) {
    FUN_0045dfb0(&param_3);
  }
  if (param_3 != (int *)0x0) {
    LOCK();
    iVar1 = param_3[1] + -1;
    param_3[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  return;
}



// --- FUN_004d6400 @ 004d6400 (406 bytes) ---

void __thiscall FUN_004d6400(int param_1,int *param_2)

{
  undefined2 uVar1;
  int iVar2;
  short sVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *local_10;
  int *local_c;
  int *local_8;
  
  sVar3 = *(short *)(param_1 + 0x34) + -1;
  uVar6 = (uint)param_2 & 0xffff;
  uVar1 = *(undefined2 *)(*(int *)(param_1 + 0xa8) + 0x18 + uVar6 * 0x1c);
  FUN_004d1140(param_2);
  local_8 = (int *)0x0;
  if ((short)param_2 == sVar3) {
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0xb4) + 0x90))(&local_c,sVar3);
    piVar4 = (int *)*piVar4;
    piVar5 = local_8;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
      piVar5 = piVar4;
    }
    if (local_c != (int *)0x0) {
      LOCK();
      iVar2 = local_c[1] + -1;
      local_c[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*local_c + 4))();
      }
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x90))(&param_2,sVar3);
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xb4) + 0x90))(&local_10,uVar6);
    piVar5 = (int *)*piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
      local_8 = piVar5;
    }
    if (local_10 != (int *)0x0) {
      LOCK();
      iVar2 = local_10[1] + -1;
      local_10[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*local_10 + 4))();
      }
    }
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x94))(&local_c,uVar6,param_2);
    if (local_c != (int *)0x0) {
      LOCK();
      iVar2 = local_c[1] + -1;
      local_c[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*local_c + 4))();
      }
    }
    piVar5 = local_8;
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar2 = param_2[1] + -1;
      param_2[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*param_2 + 4))();
      }
      param_2 = (int *)0x0;
      piVar5 = local_8;
    }
  }
  if (piVar5 != (int *)0x0) {
    LOCK();
    piVar5[1] = piVar5[1] + 1;
    UNLOCK();
  }
  FUN_004d63a0(uVar1,piVar5);
  if (piVar5 != (int *)0x0) {
    LOCK();
    iVar2 = piVar5[1] + -1;
    piVar5[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  return;
}



// --- FUN_004d65a0 @ 004d65a0 (79 bytes) ---

void FUN_004d65a0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d1860(param_1);
  param_1 = FUN_0045f240(DAT_00d70518);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004d65f0 @ 004d65f0 (250 bytes) ---

void __thiscall FUN_004d65f0(undefined4 *param_1,uint param_2)

{
  int *piVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *local_8;
  
  uVar5 = (uint)*(ushort *)((int)param_1 + 0xca);
  local_8 = param_1;
  if (param_2 < uVar5) {
    if (param_2 < uVar5) {
      do {
        if (*(short *)((int)param_1 + 0xca) != 0) {
          uVar2 = *(short *)((int)param_1 + 0xca) - 1;
          *(ushort *)((int)param_1 + 0xca) = uVar2;
          piVar1 = (int *)(param_1[0x31] + (uint)uVar2 * 4);
          puVar4 = (undefined4 *)*piVar1;
          *piVar1 = 0;
          if ((puVar4 != (undefined4 *)0x0) &&
             (*(short *)(param_1 + 0x33) = *(short *)(param_1 + 0x33) + -1,
             puVar4 != (undefined4 *)0x0)) {
            (**(code **)*puVar4)(1);
          }
        }
      } while (param_2 < *(ushort *)((int)param_1 + 0xca));
      return;
    }
  }
  else if (uVar5 < param_2) {
    FUN_0045f970(param_2);
    for (; uVar5 < param_2; uVar5 = uVar5 + 1) {
      puVar3 = (undefined4 *)FUN_004d95b0(0x10);
      puVar4 = (undefined4 *)0x0;
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = 0;
        *(undefined2 *)(puVar3 + 2) = 0;
        *(undefined2 *)((int)puVar3 + 10) = 0;
        *(undefined2 *)(puVar3 + 3) = 0;
        *puVar3 = &PTR_FUN_00c4a824;
        *(undefined2 *)((int)puVar3 + 0xe) = 1;
        FUN_004143a0(0);
        *puVar3 = &PTR_FUN_00c4a824;
        puVar4 = puVar3;
      }
      local_8 = puVar4;
      FUN_004143a0(param_1[0x2f]);
      FUN_00865de0(uVar5,&local_8);
    }
  }
  return;
}



// --- FUN_004d66f0 @ 004d66f0 (393 bytes) ---

void __thiscall FUN_004d66f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  iVar2 = param_2;
  FUN_004d15c0(param_2);
  if (0xa010000 < *(uint *)(iVar2 + 0x14)) {
    iVar1 = *(int *)(iVar2 + 0x188);
    local_14 = (undefined4 *)0x4;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0xbc,4,&local_14,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    iVar1 = *(int *)(iVar2 + 0x188);
    local_14 = (undefined4 *)0x1;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_14,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    *(bool *)(param_1 + 0xb8) = param_2._3_1_ != '\0';
    iVar1 = *(int *)(iVar2 + 0x188);
    local_14 = (undefined4 *)&DAT_00000004;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_c,4,&local_14,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    FUN_0045f970(local_c);
    local_8 = 0;
    if (local_c != 0) {
      do {
        iVar1 = *(int *)(iVar2 + 0x188);
        local_14 = (undefined4 *)&DAT_00000004;
        iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_10,4,&local_14,1);
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
        if (local_10 != 0) {
          puVar4 = (undefined4 *)FUN_004d95b0(0x10);
          if (puVar4 == (undefined4 *)0x0) {
            puVar4 = (undefined4 *)0x0;
          }
          else {
            *puVar4 = &PTR_FUN_00c4a824;
            puVar4[1] = 0;
            *(undefined2 *)(puVar4 + 2) = 0;
            *(undefined2 *)((int)puVar4 + 10) = 0;
            *(undefined2 *)(puVar4 + 3) = 0;
            *(undefined2 *)((int)puVar4 + 0xe) = 1;
            FUN_004143a0(0);
            *puVar4 = &PTR_FUN_00c4a824;
          }
          local_14 = puVar4;
          FUN_004143a0(local_10);
          FUN_00865de0(local_8,&local_14);
        }
        local_8 = local_8 + 1;
      } while (local_8 < local_c);
    }
    FUN_00457120();
    return;
  }
  *(uint *)(param_1 + 0xbc) = (uint)*(ushort *)(param_1 + 0xc);
  FUN_004d65f0(1);
  FUN_00457120();
  return;
}



// --- FUN_004d6880 @ 004d6880 (9 bytes) ---

void FUN_004d6880(void)

{
  FUN_004d51f0();
  return;
}



// --- FUN_004d6890 @ 004d6890 (32 bytes) ---

void __thiscall FUN_004d6890(int param_1,undefined4 param_2)

{
  FUN_004d5390(param_2);
  *(undefined4 *)(param_1 + 0x144) = param_2;
  return;
}



// --- FUN_004d68b0 @ 004d68b0 (9 bytes) ---

void FUN_004d68b0(void)

{
  FUN_004d59d0();
  return;
}



// --- FUN_004d68c0 @ 004d68c0 (9 bytes) ---

void FUN_004d68c0(void)

{
  FUN_004d5a50();
  return;
}



// --- FUN_004d68d0 @ 004d68d0 (9 bytes) ---

void FUN_004d68d0(void)

{
  FUN_004d5500();
  return;
}



// --- FUN_004d68e0 @ 004d68e0 (9 bytes) ---

void FUN_004d68e0(void)

{
  FUN_004d5a90();
  return;
}



// --- FUN_004d68f0 @ 004d68f0 (9 bytes) ---

void FUN_004d68f0(void)

{
  FUN_004d5b60();
  return;
}



// --- FUN_004d6900 @ 004d6900 (114 bytes) ---

void __thiscall FUN_004d6900(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 local_8;
  
  uVar1 = *(ushort *)(param_1 + 0xca);
  local_8 = 0;
  if (uVar1 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0xc4) + local_8 * 4);
      if (iVar3 != 0) {
        uVar2 = *(ushort *)(iVar3 + 10);
        uVar5 = 0;
        if (uVar2 != 0) {
          do {
            piVar4 = *(int **)(*(int *)(iVar3 + 4) + uVar5 * 4);
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 0x84))(param_2);
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar2);
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < uVar1);
  }
  return;
}



// --- FUN_004d6990 @ 004d6990 (200 bytes) ---

void __thiscall FUN_004d6990(int *param_1,int param_2,char param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if (param_3 == '\0') {
    (**(code **)(*param_1 + 0x78))();
  }
  else {
    puVar3 = (undefined4 *)param_1[0x27];
    while (puVar3 != (undefined4 *)0x0) {
      piVar1 = (int *)puVar3[2];
      puVar3 = (undefined4 *)*puVar3;
      if ((piVar1 != (int *)0x0) && (piVar1[3] != 0)) {
        (**(code **)(*piVar1 + 0x4c))(param_2);
      }
    }
    piVar2 = (int *)0x0;
    for (piVar1 = (int *)param_1[3]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xc]) {
      for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[1]) {
        piVar4 = piVar1;
        if (puVar3 == &DAT_00d70384) goto LAB_004d6a05;
      }
      (**(code **)(*piVar1 + 0x50))(param_2);
      piVar4 = piVar2;
LAB_004d6a05:
      piVar2 = piVar4;
    }
    (**(code **)(*param_1 + 0x78))();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x50))(param_2);
    }
  }
  (**(code **)(*param_1 + 0x7c))();
  param_1[0x51] = param_2;
  *(char *)(param_1 + 0x52) = param_3;
  return;
}



// --- FUN_004d6a60 @ 004d6a60 (46 bytes) ---

void __thiscall FUN_004d6a60(int param_1,undefined4 param_2)

{
  FUN_00464b20(param_2);
  (**(code **)(**(int **)(*(int *)(param_1 + 0xb8) + 0xb4) + 0x70))(*(undefined4 *)(param_1 + 0xb0))
  ;
  return;
}



// --- FUN_004d6a90 @ 004d6a90 (46 bytes) ---

void __thiscall FUN_004d6a90(int param_1,undefined4 param_2)

{
  FUN_00485380(param_2);
  (**(code **)(**(int **)(*(int *)(param_1 + 0xb8) + 0xb4) + 0x74))(*(undefined4 *)(param_1 + 0xb4))
  ;
  return;
}



// --- FUN_004d6ac0 @ 004d6ac0 (26 bytes) ---

void __fastcall FUN_004d6ac0(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x004d6ad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(param_1 + 0xb8) + 0xb4) + 0x80))();
  return;
}



// --- FUN_004d6ae0 @ 004d6ae0 (71 bytes) ---

void __thiscall FUN_004d6ae0(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  ushort *puVar1;
  int iVar2;
  
  FUN_004d54a0(param_2,1,param_4);
  iVar2 = *(int *)(param_1 + 0xb8);
  (**(code **)(**(int **)(iVar2 + 0xb4) + 0x60))(param_2,1,param_4);
  *param_4 = 0;
  puVar1 = (ushort *)(*(int *)(iVar2 + 0xb4) + 0xac);
  *puVar1 = *puVar1 & 0xffef;
  return;
}



// --- FUN_004d6b30 @ 004d6b30 (98 bytes) ---

void __fastcall FUN_004d6b30(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_004d5230();
  iVar1 = *(int *)(param_1 + 0xb8);
  puVar3 = (undefined4 *)(param_1 + 100);
  puVar4 = (undefined4 *)(*(int *)(iVar1 + 0xb4) + 0x30);
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = *(int *)(iVar1 + 0xb4);
  *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(param_1 + 0x90);
  UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(iVar1 + 0xb4) + 0x78);
  (*(int **)(iVar1 + 0xb4))[0x18] = (int)ABS(*(float *)(param_1 + 0x94));
                    /* WARNING: Could not recover jumptable at 0x004d6b90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// --- FUN_004d6ba0 @ 004d6ba0 (51 bytes) ---

void __fastcall FUN_004d6ba0(int param_1)

{
  int iVar1;
  
  FUN_004d53c0();
  iVar1 = *(int *)(*(int *)(param_1 + 0xb8) + 0xb4);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar1 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar1 + 0x28);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x2c);
  return;
}



// --- FUN_004d6be0 @ 004d6be0 (102 bytes) ---

undefined4 * __thiscall FUN_004d6be0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x14c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004d5620();
    puVar1[0x51] = 0;
    *puVar1 = &PTR_FUN_00c56398;
    *(undefined1 *)(puVar1 + 0x52) = 1;
  }
  FUN_004d5820(puVar1,param_2);
  puVar1[0x51] = *(undefined4 *)(param_1 + 0x144);
  *(undefined1 *)(puVar1 + 0x52) = *(undefined1 *)(param_1 + 0x148);
  return puVar1;
}



// --- FUN_004d6c90 @ 004d6c90 (67 bytes) ---

int __thiscall FUN_004d6c90(int param_1,byte param_2)

{
  *(undefined4 *)(param_1 + 0xf4) = &PTR_FUN_00c56264;
  FUN_00578f70();
  *(undefined4 *)(param_1 + 0xf4) = &PTR_FUN_00c4bb3c;
  FUN_004652f0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14c);
  }
  return param_1;
}



