// === GrandFantasia.exe FULL DECOMPILE batch_0561.c (funcs 22401..22440 / 52225) ===

// --- FUN_00a1fad0 @ 00a1fad0 (208 bytes) ---

void __thiscall FUN_00a1fad0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  piVar2 = param_2;
  local_8 = param_1;
  FUN_0045be80(param_2);
  iVar1 = piVar2[99];
  param_2 = (int *)0x2;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xb0,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  local_8 = 0;
  param_2 = (int *)0x2;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&local_8,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x2;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xb2,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  uVar4 = 0;
  if (*(short *)(param_1 + 0xb2) != 0) {
    param_2 = (int *)0x0;
    do {
      FUN_00455a60(piVar2);
      param_2 = (int *)((int)param_2 + 0xc);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0xb2));
  }
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0xb8));
  return;
}



// --- FUN_00a1fba0 @ 00a1fba0 (174 bytes) ---

uint __thiscall FUN_00a1fba0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  uint uVar4;
  undefined2 uVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  
  uVar4 = FUN_0045bfa0(param_2);
  if ((char)uVar4 != '\0') {
    uVar3 = *(ushort *)(param_1 + 0xb2);
    uVar4 = (uint)uVar3;
    if (uVar3 == *(ushort *)(param_2 + 0xb2)) {
      uVar9 = 0;
      if (uVar3 != 0) {
        uVar4 = *(uint *)(param_2 + 0xb4);
        pfVar6 = *(float **)(param_1 + 0xb4);
        pfVar7 = (float *)(uVar4 + 8);
        iVar8 = uVar4 - (int)pfVar6;
        do {
          fVar1 = *(float *)(iVar8 + (int)pfVar6);
          fVar2 = *pfVar6;
          uVar5 = (undefined2)(uVar4 >> 0x10);
          if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) {
            return CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 |
                                  (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                  (ushort)(fVar1 == fVar2) << 0xe);
          }
          fVar1 = pfVar7[-1];
          fVar2 = pfVar6[1];
          if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) {
            return CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 |
                                  (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                  (ushort)(fVar1 == fVar2) << 0xe);
          }
          fVar1 = *pfVar7;
          fVar2 = pfVar6[2];
          uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 |
                                 (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                 (ushort)(fVar1 == fVar2) << 0xe);
          if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) {
            return uVar4;
          }
          uVar9 = uVar9 + 1;
          pfVar7 = pfVar7 + 3;
          pfVar6 = pfVar6 + 3;
        } while (uVar9 < uVar3);
      }
      return CONCAT31((int3)(uVar4 >> 8),~*(byte *)(param_2 + 0xb0) ^ *(byte *)(param_1 + 0xb0)) &
             0xffffff01;
    }
  }
  return uVar4 & 0xffffff00;
}



// --- FUN_00a1fd90 @ 00a1fd90 (36 bytes) ---

ushort __thiscall FUN_00a1fd90(int param_1,float param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)(param_2 < 0.0) << 8 | (ushort)NAN(param_2) << 10 |
          (ushort)(param_2 == 0.0) << 0xe;
  if (param_2 < 0.0 != (param_2 == 0.0)) {
    return uVar1;
  }
  *(float *)(param_1 + 0xc) = param_2;
  return CONCAT11((char)(uVar1 >> 8),1);
}



// --- FUN_00a1fdc0 @ 00a1fdc0 (55 bytes) ---

uint __thiscall FUN_00a1fdc0(int param_1,int *param_2)

{
  float10 fVar1;
  uint uVar2;
  undefined2 extraout_var;
  float10 fVar3;
  
  uVar2 = FUN_00459f80(param_2);
  if ((char)uVar2 != '\0') {
    fVar3 = (float10)(**(code **)(*param_2 + 0x78))();
    fVar1 = (float10)*(float *)(param_1 + 0xc);
    uVar2 = CONCAT22(extraout_var,
                     (ushort)(fVar3 < fVar1) << 8 | (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
                     (ushort)(fVar3 == fVar1) << 0xe);
    if ((NAN(fVar3) || NAN(fVar1)) != (fVar3 == fVar1)) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_00a1fe10 @ 00a1fe10 (68 bytes) ---

void __fastcall FUN_00a1fe10(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 4);
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = puVar2 + 2;
      puVar2 = (undefined4 *)*puVar2;
      (**(code **)(*(int *)*puVar1 + 0xac))();
    }
    FUN_00578f70();
  }
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00a1fe51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x10) + 0xac))();
  return;
}



// --- FUN_00a1fe60 @ 00a1fe60 (50 bytes) ---

void __thiscall FUN_00a1fe60(int *param_1,undefined4 param_2,char param_3)

{
  if (((int *)param_1[4] != (int *)0x0) && (param_3 != '\0')) {
    (**(code **)(*(int *)param_1[4] + 0x9c))();
    (**(code **)(*param_1 + 0x70))(param_2);
  }
  return;
}



// --- FUN_00a1ff00 @ 00a1ff00 (50 bytes) ---

void __thiscall FUN_00a1ff00(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 4);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
    (**(code **)(*(int *)*puVar1 + 0x110))(param_2);
  }
  return;
}



// --- FUN_00a1ff40 @ 00a1ff40 (39 bytes) ---

int __thiscall FUN_00a1ff40(int param_1,int *param_2)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 4);
    *param_2 = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      *param_2 = *piVar1;
      return piVar1[2];
    }
  }
  return 0;
}



// --- FUN_00a1ff70 @ 00a1ff70 (35 bytes) ---

undefined4 __thiscall FUN_00a1ff70(int param_1,int *param_2)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    piVar1 = (int *)*param_2;
    if (piVar1 != (int *)0x0) {
      *param_2 = *piVar1;
      return piVar1[2];
    }
  }
  return 0;
}



// --- FUN_00a1ffa0 @ 00a1ffa0 (96 bytes) ---

void __fastcall FUN_00a1ffa0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00cb4f50;
  FUN_00a1fe10();
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[4] = 0;
  }
  if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[5])(1);
  }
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
  FUN_00456260();
  return;
}



// --- FUN_00a20010 @ 00a20010 (70 bytes) ---

void __thiscall FUN_00a20010(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)(param_1 + 0x14);
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 4))();
  puVar2[2] = param_2;
  *puVar2 = 0;
  puVar2[1] = piVar1[2];
  if ((undefined4 *)piVar1[2] != (undefined4 *)0x0) {
    *(undefined4 *)piVar1[2] = puVar2;
    piVar1[3] = piVar1[3] + 1;
    piVar1[2] = (int)puVar2;
    return;
  }
  piVar1[3] = piVar1[3] + 1;
  piVar1[1] = (int)puVar2;
  piVar1[2] = (int)puVar2;
  return;
}



// --- FUN_00a20060 @ 00a20060 (117 bytes) ---

void __thiscall FUN_00a20060(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  iVar3 = param_2;
  local_8 = param_1;
  FUN_0045a1c0(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  (**(code **)(*param_1 + 0x74))(local_8);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 1;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 2,1,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00a200e0 @ 00a200e0 (95 bytes) ---

void __thiscall FUN_00a200e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_00a77a20(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 8,1,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00a20140 @ 00a20140 (83 bytes) ---

undefined4 * __fastcall FUN_00a20140(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_00459f40();
  *param_1 = &PTR_FUN_00cb4f50;
  param_1[4] = 0;
  puVar1 = (undefined4 *)FUN_004d95b0(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = &PTR_FUN_00c732b4;
    param_1[3] = 0x3f800000;
    param_1[5] = puVar1;
    *(undefined1 *)(param_1 + 2) = 0;
    return param_1;
  }
  param_1[5] = 0;
  param_1[3] = 0x3f800000;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}



// --- FUN_00a201a0 @ 00a201a0 (35 bytes) ---

undefined4 __thiscall FUN_00a201a0(undefined4 param_1,byte param_2)

{
  FUN_00a1ffa0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_00a201d0 @ 00a201d0 (28 bytes) ---

void FUN_00a201d0(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    FUN_0046c940(&param_1);
  }
  return;
}



// --- FUN_00a20260 @ 00a20260 (34 bytes) ---

undefined4 FUN_00a20260(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x144);
  if (iVar1 != 0) {
    uVar2 = FUN_00a22270();
    return uVar2;
  }
  return 0;
}



// --- FUN_00a202f0 @ 00a202f0 (219 bytes) ---

int * FUN_00a202f0(int *param_1)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  undefined1 local_c [8];
  
  piVar3 = (int *)FUN_00a1ff40(local_c);
  do {
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    if ((param_1 != piVar3) && (cVar2 = (**(code **)(*piVar3 + 0x90))(), cVar2 != '\0')) {
      iVar4 = (**(code **)(*piVar3 + 0x88))();
      iVar5 = (**(code **)(*param_1 + 0x88))();
      if ((iVar4 == iVar5) && (iVar4 = (**(code **)(*piVar3 + 0xa4))(), iVar4 != 0)) {
        pbVar6 = (byte *)(**(code **)(*piVar3 + 0xa4))();
        pbVar7 = (byte *)(**(code **)(*param_1 + 0xa4))();
        do {
          bVar1 = *pbVar7;
          bVar8 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) {
LAB_00a20394:
            iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_00a20399;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar8 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) goto LAB_00a20394;
          pbVar7 = pbVar7 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
        iVar4 = 0;
LAB_00a20399:
        if (iVar4 == 0) {
          return piVar3;
        }
      }
    }
    piVar3 = (int *)FUN_00a1ff70(local_c);
  } while( true );
}



// --- FUN_00a203d0 @ 00a203d0 (75 bytes) ---

undefined4 FUN_00a203d0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 local_8 [4];
  
  iVar2 = FUN_00a1ff40(local_8);
  while( true ) {
    if (iVar2 == 0) {
      return 1;
    }
    if ((param_1 != iVar2) && (cVar1 = FUN_00a21e80(iVar2), cVar1 != '\0')) break;
    iVar2 = FUN_00a1ff70(local_8);
  }
  return 0;
}



// --- FUN_00a20420 @ 00a20420 (24 bytes) ---

bool FUN_00a20420(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00a1fd90(param_1);
  return cVar1 != '\0';
}



// --- FUN_00a20450 @ 00a20450 (6 bytes) ---

undefined4 FUN_00a20450(void)

{
  return DAT_00d79374;
}



// --- FUN_00a20460 @ 00a20460 (21 bytes) ---

bool FUN_00a20460(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00a1fdc0(param_1);
  return cVar1 != '\0';
}



// --- FUN_00a20480 @ 00a20480 (99 bytes) ---

void __fastcall FUN_00a20480(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 4);
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = puVar2 + 2;
      puVar2 = (undefined4 *)*puVar2;
      (**(code **)(*(int *)*puVar1 + 0xac))();
    }
    FUN_00578f70();
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xac))();
  }
  alcMakeContextCurrent(0);
  alcDestroyContext(*(undefined4 *)(param_1 + 0x24));
  alcCloseDevice(*(undefined4 *)(param_1 + 0x20));
  return;
}



// --- FUN_00a204f0 @ 00a204f0 (120 bytes) ---

undefined4 * __fastcall FUN_00a204f0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_00a20140();
  param_1[3] = 0x3f800000;
  *param_1 = &PTR_FUN_00cb5110;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  iVar2 = FUN_004d95b0(0xd8);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00a226e0();
  }
  piVar1 = (int *)param_1[4];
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
    param_1[4] = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  return param_1;
}



// --- FUN_00a20580 @ 00a20580 (117 bytes) ---

void __thiscall FUN_00a20580(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  iVar3 = param_2;
  local_8 = param_1;
  FUN_0045a1c0(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  (**(code **)(*param_1 + 0x74))(local_8);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 1;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 6,1,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00a20600 @ 00a20600 (95 bytes) ---

void __thiscall FUN_00a20600(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_00a77a20(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x18,1,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00a20660 @ 00a20660 (48 bytes) ---

undefined4 * __thiscall FUN_00a20660(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cb5110;
  FUN_00a20480();
  FUN_00a1ffa0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x28);
  }
  return param_1;
}



// --- FUN_00a20690 @ 00a20690 (90 bytes) ---

void __fastcall FUN_00a20690(int *param_1)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = param_1 + 0x4a;
  cVar2 = alIsSource(param_1[0x4a]);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*param_1 + 0x98))();
    if (cVar2 == '\0') {
      alSourceStop(*piVar1);
    }
    else {
      alSourcePause(*piVar1);
    }
    alDeleteSources(1,piVar1);
    *piVar1 = 0;
  }
  return;
}



// --- FUN_00a206f0 @ 00a206f0 (48 bytes) ---

void __thiscall FUN_00a206f0(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x98))();
  if (cVar1 != '\0') {
    FUN_00a23180(0);
    return;
  }
  FUN_00a23180(param_2);
  return;
}



// --- FUN_00a20720 @ 00a20720 (69 bytes) ---

void __thiscall FUN_00a20720(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x88))();
  if (iVar1 != 1) {
    FUN_00a23140(0);
    return;
  }
  FUN_00a23140(param_2);
  if ((char)param_2 != '\0') {
    (**(code **)(*param_1 + 0x8c))(0);
  }
  return;
}



// --- FUN_00a20770 @ 00a20770 (68 bytes) ---

void __thiscall FUN_00a20770(int *param_1,int param_2)

{
  int iVar1;
  
  FUN_00a230a0(param_2);
  iVar1 = (**(code **)(*param_1 + 0xf8))();
  if (iVar1 == 1) {
    alSourcei(param_1[0x4a],0x1007,param_2 == 0);
  }
  return;
}



// --- FUN_00a207c0 @ 00a207c0 (141 bytes) ---

undefined4 __thiscall
FUN_00a207c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00a22c20(param_2,param_3,param_4);
  if ((*(int *)(param_1 + 0x128) != 0) && (*(int *)(param_1 + 0xbc) == 0)) {
    alSourcef(*(int *)(param_1 + 0x128),0x1022,param_4);
    alSourcef(*(undefined4 *)(param_1 + 0x128),0x1001,param_2);
    alSourcef(*(undefined4 *)(param_1 + 0x128),0x1002,param_3);
    return 1;
  }
  return 0;
}



// --- FUN_00a20850 @ 00a20850 (144 bytes) ---

void __thiscall
FUN_00a20850(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(int *)(param_1 + 0x128) != 0) && (*(int *)(param_1 + 0xbc) == 0)) {
    alGetSourcef(*(int *)(param_1 + 0x128),0x1022,&local_10);
    alGetSourcef(*(undefined4 *)(param_1 + 0x128),0x1002,&local_c);
    alGetSourcef(*(undefined4 *)(param_1 + 0x128),0x1001,&local_8);
    *param_2 = local_8;
    *param_3 = local_c;
    *param_4 = local_10;
    return;
  }
  FUN_00a22c50(param_2,param_3,param_4);
  return;
}



// --- FUN_00a208e0 @ 00a208e0 (110 bytes) ---

undefined4 __thiscall FUN_00a208e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00a22c80(param_2,param_3);
  if ((*(int *)(param_1 + 0x128) != 0) && (*(int *)(param_1 + 0xbc) == 0)) {
    alSourcef(*(int *)(param_1 + 0x128),0x1020,param_2);
    alSourcef(*(undefined4 *)(param_1 + 0x128),0x1023,param_3);
    return 1;
  }
  return 0;
}



// --- FUN_00a20950 @ 00a20950 (114 bytes) ---

void __thiscall FUN_00a20950(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(int *)(param_1 + 0x128) != 0) && (*(int *)(param_1 + 0xbc) == 0)) {
    alGetSourcef(*(int *)(param_1 + 0x128),0x1020,&local_8);
    alGetSourcef(*(undefined4 *)(param_1 + 0x128),0x1023,&local_c);
    *param_2 = local_8;
    *param_3 = local_c;
    return;
  }
  FUN_00a22ca0(param_2,param_3);
  return;
}



// --- FUN_00a209d0 @ 00a209d0 (106 bytes) ---

float10 __fastcall FUN_00a209d0(int *param_1)

{
  char cVar1;
  float10 fVar2;
  int *local_8;
  
  local_8 = param_1;
  if (param_1[0x4a] == 0) {
    fVar2 = (float10)FUN_00a22ce0();
    return fVar2;
  }
  cVar1 = (**(code **)(*param_1 + 0x98))();
  if (cVar1 != '\0') {
    alGetSourcef(param_1[0x4a],0x100a,&local_8);
    return (float10)(float)local_8;
  }
  alGetSourcef(param_1[0x4a],0x100a,&local_8);
  return (float10)(float)local_8;
}



// --- FUN_00a20a40 @ 00a20a40 (46 bytes) ---

undefined4 __fastcall FUN_00a20a40(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x140))();
  if ((cVar1 != '\0') && (param_1[0x4a] != 0)) {
    (**(code **)(*param_1 + 0x144))();
    return 1;
  }
  return 0;
}



// --- FUN_00a20a70 @ 00a20a70 (78 bytes) ---

void __fastcall FUN_00a20a70(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x140))();
  if ((cVar1 != '\0') && (param_1[0x4a] != 0)) {
    cVar1 = (**(code **)(*param_1 + 0x98))();
    if (cVar1 != '\0') {
      alSourceRewind(param_1[0x4a]);
      return;
    }
    alSourceRewind(param_1[0x4a]);
  }
  return;
}



// --- FUN_00a20ac0 @ 00a20ac0 (155 bytes) ---

undefined4 __fastcall FUN_00a20ac0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *local_8;
  
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x140))();
  if (cVar1 == '\0') {
switchD_00a20b39_default:
    return 6;
  }
  if ((param_1[0x4a] != 0) && (param_1[0x50] != 0)) {
    cVar1 = (**(code **)(*param_1 + 0x98))();
    if (cVar1 == '\0') {
      iVar2 = param_1[0x4a];
    }
    else {
      iVar2 = param_1[0x4a];
    }
    alGetSourcei(iVar2,0x1010,&local_8);
    switch(local_8) {
    case (int *)0x1011:
    case (int *)0x1012:
      return 1;
    case (int *)0x1013:
      return 2;
    case (int *)0x1014:
      break;
    default:
      goto switchD_00a20b39_default;
    }
  }
  return 0;
}



// --- FUN_00a20b70 @ 00a20b70 (130 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00a20b70(int *param_1,float param_2)

{
  char cVar1;
  
  FUN_00a22cf0(param_2);
  cVar1 = (**(code **)(*param_1 + 0x140))();
  if ((cVar1 != '\0') && (param_1[0x4a] != 0)) {
    cVar1 = (**(code **)(*param_1 + 0x98))();
    if (cVar1 != '\0') {
      alSourcef(param_1[0x4a],0x1024,param_2 * _DAT_00c5fb14);
      return 1;
    }
    alSourcef(param_1[0x4a],0x1024,param_2 * _DAT_00c5fb14);
    return 1;
  }
  return 0;
}



