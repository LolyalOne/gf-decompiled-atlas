// === GrandFantasia.exe FULL DECOMPILE batch_0551.c (funcs 22001..22040 / 52225) ===

// --- FUN_00a001f0 @ 00a001f0 (346 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __thiscall
FUN_00a001f0(undefined1 *param_1,undefined1 param_2,undefined1 param_3,int param_4,int param_5)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1d6b7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = param_2;
  param_1[1] = param_3;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  local_8 = 4;
  uStack_7 = 0;
  FUN_00a1d0a0(0,8);
  *(undefined4 *)(param_1 + 0x68) = DAT_00d6f920;
  *(undefined4 *)(param_1 + 0x6c) = DAT_00d6f924;
  uVar4 = DAT_00d6f928;
  *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x78) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x70) = uVar4;
  uVar4 = _DAT_00c468a4;
  param_1[0x85] = 0;
  *(undefined4 *)(param_1 + 0x8c) = uVar4;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  local_8 = 6;
  iVar5 = FUN_004d95b0(0xe0);
  local_8 = 7;
  if (iVar5 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_0045e360(0);
  }
  piVar1 = *(int **)(param_1 + 0x90);
  _local_8 = CONCAT31(uStack_7,6);
  if (piVar1 != piVar6) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar5 = piVar1[1] + -1;
      piVar1[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x90) = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  fVar2 = (float)param_4;
  *(undefined4 *)(param_1 + 0x7c) = 0x1010101;
  *(undefined4 *)(param_1 + 0x80) = 0x1010101;
  param_1[0x84] = 1;
  if (param_4 < 0) {
    fVar2 = fVar2 + _DAT_00c48174;
  }
  *(float *)(param_1 + 0x24) = fVar2;
  fVar3 = (float)param_5;
  if (param_5 < 0) {
    fVar3 = fVar3 + _DAT_00c48174;
  }
  *(float *)(param_1 + 0x28) = fVar3;
  *(float *)(param_1 + 0x88) = fVar2 / fVar3;
  FUN_009ffb60();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a00350 @ 00a00350 (67 bytes) ---

void __thiscall
FUN_00a00350(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  FUN_009ffaf0(param_2,param_3);
  if (((byte)param_2 < *(byte *)(param_1 + 1)) &&
     (*(undefined4 *)((param_2 & 0xff) * 0x20 + 0x14 + *(int *)(param_1 + 0xc)) = param_4,
     (byte)param_2 < *(byte *)(param_1 + 1))) {
    *(undefined4 *)((param_2 & 0xff) * 0x20 + *(int *)(param_1 + 0xc)) = param_5;
  }
  return;
}



// --- FUN_00a003a0 @ 00a003a0 (65 bytes) ---

void __thiscall FUN_00a003a0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x18);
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
    *(int **)(param_1 + 0x18) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00a003f0 @ 00a003f0 (191 bytes) ---

char * FUN_00a003f0(undefined4 param_1,char param_2)

{
  char *pcVar1;
  
  pcVar1 = "";
  switch(param_1) {
  case 0:
    break;
  case 1:
    if (param_2 == '\0') {
      return "ENHIDE.NIF";
    }
    return "ENHIDE_SMALL.NIF";
  case 2:
    if (param_2 == '\0') {
      return "NOFOG.NIF";
    }
    return "NOFOG_SMALL.NIF";
  case 3:
    if (param_2 == '\0') {
      return "BLOCK.NIF";
    }
    return "BLOCK_SMALL.NIF";
  case 4:
    if (param_2 == '\0') {
      return "FLOOR.NIF";
    }
    return "FLOOR_SMALL.NIF";
  case 5:
    if (param_2 == '\0') {
      return "NOALPHANOBLOCK.NIF";
    }
    return "NOALPHANOBLOCK_SMALL.NIF";
  case 6:
    pcVar1 = "NOALPHANOBLOCK3_SMALL.NIF";
    if (param_2 == '\0') {
      pcVar1 = "NOALPHANOBLOCK3.NIF";
    }
  default:
    return pcVar1;
  }
  if (param_2 == '\0') {
    return "NOBLOCK.NIF";
  }
  return "NOBLOCK_SMALL.NIF";
}



// --- FUN_00a004d0 @ 00a004d0 (133 bytes) ---

undefined4 FUN_00a004d0(float *param_1,float *param_2)

{
  if ((((param_2[1] < *param_1 == (NAN(param_2[1]) || NAN(*param_1))) && (*param_2 <= param_1[1]))
      && (param_2[3] < param_1[2] == (NAN(param_2[3]) || NAN(param_1[2])))) &&
     (param_2[2] <= param_1[3])) {
    if (((*param_1 <= *param_2) && (param_2[1] < param_1[1] != (NAN(param_2[1]) || NAN(param_1[1])))
        ) && ((param_1[2] <= param_2[2] &&
              (param_2[3] < param_1[3] != (NAN(param_2[3]) || NAN(param_1[3])))))) {
      return 2;
    }
    return 1;
  }
  return 0;
}



// --- FUN_00a00560 @ 00a00560 (200 bytes) ---

undefined4 FUN_00a00560(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2 + *param_3;
  fVar2 = param_2[1] + *param_3;
  if (fVar1 < *param_1 != (NAN(fVar1) || NAN(*param_1))) {
    return 0;
  }
  if (param_1[1] < *param_2 - *param_3) {
    return 0;
  }
  if (fVar2 < param_1[2] != (NAN(fVar2) || NAN(param_1[2]))) {
    return 0;
  }
  if (param_2[1] - *param_3 <= param_1[3]) {
    if ((((*param_1 <= *param_2 - *param_3) &&
         (fVar1 < param_1[1] != (NAN(fVar1) || NAN(param_1[1])))) &&
        (param_1[2] <= param_2[1] - *param_3)) &&
       (fVar2 < param_1[3] != (NAN(fVar2) || NAN(param_1[3])))) {
      return 2;
    }
    return 1;
  }
  return 0;
}



// --- FUN_00a00640 @ 00a00640 (48 bytes) ---

void FUN_00a00640(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x14);
  iVar2 = 4;
  do {
    if (*piVar1 != 0) {
      FUN_00a00640(*piVar1);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// --- FUN_00a00670 @ 00a00670 (52 bytes) ---

void FUN_00a00670(int param_1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 1) = 1;
  piVar1 = (int *)(param_1 + 0x14);
  iVar2 = 4;
  do {
    if (*piVar1 != 0) {
      FUN_00a00670(*piVar1);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// --- FUN_00a006b0 @ 00a006b0 (20 bytes) ---

void __thiscall FUN_00a006b0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x81) = param_2;
  *(undefined1 *)(param_1 + 0x7d) = 1;
  return;
}



// --- FUN_00a006d0 @ 00a006d0 (53 bytes) ---

uint __thiscall
FUN_00a006d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar1 = FUN_00a059c0(param_2,param_3,param_4,param_5,param_6);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00a00710 @ 00a00710 (49 bytes) ---

uint __thiscall
FUN_00a00710(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar1 = FUN_00a05a10(param_2,param_3,param_4,param_5);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00a00750 @ 00a00750 (49 bytes) ---

uint __thiscall
FUN_00a00750(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar1 = FUN_00a05a50(param_2,param_3,param_4,param_5);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00a00790 @ 00a00790 (53 bytes) ---

uint __thiscall
FUN_00a00790(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar1 = FUN_00a05a90(param_2,param_3,param_4,param_5,param_6);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00a007d0 @ 00a007d0 (23 bytes) ---

void __thiscall FUN_00a007d0(int param_1,undefined1 param_2)

{
  if (*(int *)(param_1 + 0x58) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x58) + 0xf4) = param_2;
  }
  return;
}



// --- FUN_00a00810 @ 00a00810 (22 bytes) ---

undefined4 __fastcall FUN_00a00810(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar1 = FUN_00a05d70();
    return uVar1;
  }
  return 0;
}



// --- FUN_00a00830 @ 00a00830 (20 bytes) ---

void __fastcall FUN_00a00830(int param_1)

{
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_00a05960();
    return;
  }
  return;
}



// --- FUN_00a00870 @ 00a00870 (300 bytes) ---

void __thiscall FUN_00a00870(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d6e2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  if (param_1[0x1a] == 0) {
    ExceptionList = &local_10;
    local_14 = (int *)FUN_004d95b0(0xe0);
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_0045e360(0);
    }
    piVar1 = (int *)param_1[0x1a];
    local_8 = 0xffffffff;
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
      param_1[0x1a] = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
  }
  if (param_1[0x1c] != 0) {
    (**(code **)(*(int *)param_1[0x1a] + 0x8c))(&local_14,param_1[0x1c]);
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar2 = local_14[1] + -1;
      local_14[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
  }
  piVar3 = (int *)param_1[0x1c];
  if (piVar3 != param_2) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar2 = piVar3[1] + -1;
      piVar3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    param_1[0x1c] = (int)param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  if (param_1[0x1c] != 0) {
    (**(code **)(*(int *)param_1[0x1a] + 0x88))(param_1[0x1c],1);
  }
  FUN_0045b550(0,1);
  *(undefined1 *)((int)param_1 + 0x7d) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00a009a0 @ 00a009a0 (78 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a009a0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xe8) = *param_2;
    *(undefined4 *)(iVar1 + 0xec) = param_2[1];
    uVar2 = param_2[2];
    *(int *)(iVar1 + 0xbc) = *(int *)(iVar1 + 0xbc) + 1;
    *(undefined4 *)(iVar1 + 0xf0) = uVar2;
    FUN_0045b550(_DAT_00d71370,1);
    *(undefined1 *)(param_1 + 0x7d) = 1;
  }
  return;
}



// --- FUN_00a009f0 @ 00a009f0 (144 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a009f0(int param_1,float param_2)

{
  if ((((NAN(param_2) != (param_2 == 0.0)) ||
       (param_2 - _DAT_00d791dc < _DAT_00c5fb00 ==
        (NAN(param_2 - _DAT_00d791dc) || NAN(_DAT_00c5fb00)))) &&
      (_DAT_00d791dc = param_2, *(int *)(param_1 + 0x4c) != 0)) &&
     ((*(int *)(param_1 + 0x58) != 0 && (*(int *)(param_1 + 0x24) != 0)))) {
    if ((*(short *)(param_1 + 0xba) != 0) && (**(int **)(param_1 + 0xb4) != 0)) {
      FUN_0045b590(param_2);
    }
    if ((*(short *)(param_1 + 0x14a) != 0) && (**(int **)(param_1 + 0x144) != 0)) {
      FUN_0045b590(param_2);
      return;
    }
  }
  return;
}



// --- FUN_00a00a80 @ 00a00a80 (116 bytes) ---

int * __thiscall FUN_00a00a80(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (param_3 < 4) {
    if (*(char *)(param_1 + 0x7c) != '\0') {
      FUN_00a06da0(param_2,param_3);
      return param_2;
    }
  }
  else {
    param_1 = (param_3 + -4) * 0x10 + param_1;
    if (*(short *)(param_1 + 0x9a) != 0) {
      iVar1 = **(int **)(param_1 + 0x94);
      *param_2 = iVar1;
      if (iVar1 == 0) {
        return param_2;
      }
      LOCK();
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      UNLOCK();
      return param_2;
    }
  }
  *param_2 = 0;
  return param_2;
}



// --- FUN_00a00b00 @ 00a00b00 (87 bytes) ---

void __thiscall FUN_00a00b00(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if ((param_3 < 4) || (param_1 = (param_3 + -4) * 0x10 + param_1, *(short *)(param_1 + 0x12a) == 0)
     ) {
    *param_2 = 0;
  }
  else {
    iVar1 = **(int **)(param_1 + 0x124);
    *param_2 = iVar1;
    if (iVar1 != 0) {
      LOCK();
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      UNLOCK();
      return;
    }
  }
  return;
}



// --- FUN_00a00b60 @ 00a00b60 (41 bytes) ---

void FUN_00a00b60(int param_1,char param_2)

{
  if (param_1 != 0) {
    if (param_2 != '\0') {
      *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 1;
      return;
    }
    *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) & 0xfffe;
  }
  return;
}



// --- FUN_00a00b90 @ 00a00b90 (294 bytes) ---

void FUN_00a00b90(int param_1,int param_2)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  CHAR local_408 [1023];
  undefined1 local_9;
  uint local_8;
  
  if (param_1 != 0) {
    param_2 = param_2 + 1;
    local_8 = 0;
    if (*(short *)(param_1 + 0xbc) != 0) {
      do {
        if ((local_8 < *(ushort *)(param_1 + 0xba)) &&
           (piVar1 = *(int **)(*(int *)(param_1 + 0xb4) + local_8 * 4), piVar1 != (int *)0x0)) {
          local_9 = 0;
          iVar4 = param_2;
          if (0 < param_2) {
            do {
              OutputDebugStringA("=");
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          OutputDebugStringA(">");
          puVar2 = &DAT_00c53e20;
          if ((*(byte *)(piVar1 + 0x2b) & 1) == 0) {
            puVar2 = &DAT_00c53e18;
          }
          FUN_009dd700(local_408,0x3ff,"%hd, [%s], C[%.0f,%.0f,%.0f], R[%.0f], [%s]\n",param_2,
                       piVar1[2],(double)(float)piVar1[8],(double)(float)piVar1[9],
                       (double)(float)piVar1[10],(double)(float)piVar1[0xb],puVar2);
          OutputDebugStringA(local_408);
          for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar3 != (undefined4 *)0x0;
              puVar3 = (undefined4 *)puVar3[1]) {
            if (puVar3 == &DAT_00d6f9ac) {
              FUN_00a00b90();
              break;
            }
          }
        }
        local_8 = local_8 + 1;
      } while (local_8 < *(ushort *)(param_1 + 0xbc));
    }
  }
  return;
}



// --- FUN_00a00cf0 @ 00a00cf0 (1170 bytes) ---

int * __thiscall FUN_00a00cf0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d720;
  local_10 = ExceptionList;
  puVar6 = (undefined4 *)(param_2 + 0xa0);
  piVar7 = (int *)(param_1 + 0x7c);
  local_18 = param_2 - param_1;
  local_14 = (int *)0x8;
  ExceptionList = &local_10;
  local_20 = piVar7;
  local_1c = param_1;
  do {
    piVar4 = (int *)*piVar7;
    if (piVar4 != (int *)piVar7[-0x12]) {
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar8 = piVar4[1] + -1;
        piVar4[1] = iVar8;
        UNLOCK();
        if (iVar8 == 0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      iVar8 = piVar7[-0x12];
      *piVar7 = iVar8;
      if (iVar8 != 0) {
        LOCK();
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        UNLOCK();
      }
    }
    if (*piVar7 == 0) {
      local_2c = (int *)FUN_004d95b0(0xe0);
      local_8 = 0;
      if (local_2c == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_0045e360(0);
      }
      piVar9 = (int *)*piVar7;
      local_8 = 0xffffffff;
      if (piVar9 != piVar4) {
        if (piVar9 != (int *)0x0) {
          LOCK();
          iVar8 = piVar9[1] + -1;
          piVar9[1] = iVar8;
          UNLOCK();
          if (iVar8 == 0) {
            (**(code **)(*piVar9 + 4))();
          }
        }
        *piVar7 = (int)piVar4;
        if (piVar4 != (int *)0x0) {
          LOCK();
          piVar4[1] = piVar4[1] + 1;
          UNLOCK();
        }
      }
    }
    if (param_2 != 0) {
      (**(code **)(**(int **)(local_18 + (int)piVar7) + 0x88))(*piVar7,0);
    }
    piVar4 = (int *)piVar7[9];
    if (piVar4 != (int *)piVar7[-9]) {
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar8 = piVar4[1] + -1;
        piVar4[1] = iVar8;
        UNLOCK();
        if (iVar8 == 0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      iVar8 = piVar7[-9];
      piVar7[9] = iVar8;
      if (iVar8 != 0) {
        LOCK();
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        UNLOCK();
      }
    }
    if (piVar7[9] == 0) {
      local_2c = (int *)FUN_004d95b0(0xe0);
      local_8 = 1;
      if (local_2c == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_0045e360(0);
      }
      piVar9 = (int *)piVar7[9];
      local_8 = 0xffffffff;
      if (piVar9 != piVar4) {
        if (piVar9 != (int *)0x0) {
          LOCK();
          iVar8 = piVar9[1] + -1;
          piVar9[1] = iVar8;
          UNLOCK();
          if (iVar8 == 0) {
            (**(code **)(*piVar9 + 4))();
          }
        }
        piVar7[9] = (int)piVar4;
        if (piVar4 != (int *)0x0) {
          LOCK();
          piVar4[1] = piVar4[1] + 1;
          UNLOCK();
        }
      }
    }
    if (param_2 != 0) {
      (**(code **)(*(int *)*puVar6 + 0x88))(piVar7[9],0);
    }
    piVar7 = piVar7 + 1;
    puVar6 = puVar6 + 1;
    local_14 = (int *)((int)local_14 + -1);
  } while (local_14 != (int *)0x0);
  piVar7 = (int *)(local_1c + 0x14);
  iVar8 = 4;
  local_14 = (int *)0x0;
  do {
    if (*piVar7 != 0) {
      FUN_00a00cf0(local_1c);
    }
    piVar7 = piVar7 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  local_14 = (int *)(param_2 + 0xa0);
  local_1c = 8;
  piVar7 = local_20;
  do {
    iVar8 = local_18;
    piVar4 = (int *)*piVar7;
    if ((short)piVar4[0x2f] == 0) {
      if ((param_2 != 0) &&
         ((**(code **)(**(int **)((int)piVar7 + local_18) + 0x8c))(&local_20,piVar4),
         local_20 != (int *)0x0)) {
        LOCK();
        iVar8 = local_20[1] + -1;
        local_20[1] = iVar8;
        UNLOCK();
        if (iVar8 == 0) {
          (**(code **)(*local_20 + 4))();
        }
      }
      piVar4 = (int *)*piVar7;
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar8 = piVar4[1] + -1;
        piVar4[1] = iVar8;
        UNLOCK();
        if (iVar8 == 0) {
          (**(code **)(*piVar4 + 4))();
        }
        *piVar7 = 0;
      }
    }
    else if ((short)piVar4[0x2f] == 1) {
      if (param_2 != 0) {
        if (*(short *)((int)piVar4 + 0xba) == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = *(int **)piVar4[0x2d];
        }
        if (piVar4 != (int *)0x0) {
          LOCK();
          piVar4[1] = piVar4[1] + 1;
          UNLOCK();
        }
        local_8 = 2;
        (**(code **)(**(int **)((int)piVar7 + local_18) + 0x8c))(&local_24,*piVar7);
        if (local_24 != (int *)0x0) {
          LOCK();
          iVar3 = local_24[1] + -1;
          local_24[1] = iVar3;
          UNLOCK();
          if (iVar3 == 0) {
            (**(code **)(*local_24 + 4))();
          }
        }
        (**(code **)(**(int **)((int)piVar7 + iVar8) + 0x88))(piVar4,0);
        piVar9 = (int *)*piVar7;
        if (piVar9 != (int *)0x0) {
          LOCK();
          iVar8 = piVar9[1] + -1;
          piVar9[1] = iVar8;
          UNLOCK();
          if (iVar8 == 0) {
            (**(code **)(*piVar9 + 4))();
          }
          *piVar7 = 0;
        }
        local_8 = 0xffffffff;
        if (piVar4 != (int *)0x0) {
          LOCK();
          iVar8 = piVar4[1] + -1;
          piVar4[1] = iVar8;
          UNLOCK();
          if (iVar8 == 0) {
            pcVar5 = *(code **)(*piVar4 + 4);
            goto LAB_00a0101d;
          }
        }
      }
    }
    else {
      pcVar5 = *(code **)(*piVar4 + 0x7c);
LAB_00a0101d:
      (*pcVar5)();
    }
    piVar4 = (int *)piVar7[9];
    if ((short)piVar4[0x2f] == 0) {
      if (((param_2 != 0) && ((int *)*local_14 != (int *)0x0)) &&
         ((**(code **)(*(int *)*local_14 + 0x8c))(&local_28,piVar4), piVar4 = local_28,
         local_28 != (int *)0x0)) {
        piVar4 = local_28 + 1;
        LOCK();
        iVar8 = *piVar4;
        *piVar4 = iVar8 + -1;
        UNLOCK();
        if (iVar8 + -1 == 0) {
          piVar4 = (int *)(**(code **)(*local_28 + 4))();
        }
      }
      piVar9 = (int *)piVar7[9];
      if (piVar9 != (int *)0x0) {
        piVar4 = piVar9 + 1;
        LOCK();
        iVar8 = *piVar4;
        *piVar4 = iVar8 + -1;
        UNLOCK();
        if (iVar8 + -1 == 0) {
          piVar4 = (int *)(**(code **)(*piVar9 + 4))();
        }
        piVar7[9] = 0;
      }
    }
    else if ((short)piVar4[0x2f] == 1) {
      if (param_2 != 0) {
        if (*(short *)((int)piVar4 + 0xba) == 0) {
          piVar9 = (int *)0x0;
        }
        else {
          piVar9 = *(int **)piVar4[0x2d];
        }
        if (piVar9 != (int *)0x0) {
          LOCK();
          piVar9[1] = piVar9[1] + 1;
          UNLOCK();
        }
        local_8 = 3;
        (**(code **)(*(int *)*local_14 + 0x8c))(&local_2c,piVar7[9]);
        if (local_2c != (int *)0x0) {
          LOCK();
          iVar8 = local_2c[1] + -1;
          local_2c[1] = iVar8;
          UNLOCK();
          if (iVar8 == 0) {
            (**(code **)(*local_2c + 4))();
          }
        }
        piVar4 = (int *)(**(code **)(*(int *)*local_14 + 0x88))(piVar9,0);
        piVar2 = (int *)piVar7[9];
        if (piVar2 != (int *)0x0) {
          piVar1 = piVar2 + 1;
          LOCK();
          iVar8 = *piVar1;
          piVar4 = (int *)*piVar1;
          *piVar1 = iVar8 + -1;
          UNLOCK();
          if (iVar8 + -1 == 0) {
            piVar4 = (int *)(**(code **)(*piVar2 + 4))();
          }
          piVar7[9] = 0;
        }
        local_8 = 0xffffffff;
        if (piVar9 != (int *)0x0) {
          LOCK();
          iVar8 = piVar9[1] + -1;
          piVar9[1] = iVar8;
          UNLOCK();
          if (iVar8 == 0) {
            piVar4 = (int *)(**(code **)(*piVar9 + 4))();
          }
        }
      }
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar4 + 0x7c))();
    }
    local_14 = local_14 + 1;
    piVar7 = piVar7 + 1;
    local_1c = local_1c + -1;
    if (local_1c == 0) {
      ExceptionList = local_10;
      return piVar4;
    }
  } while( true );
}



// --- FUN_00a01190 @ 00a01190 (402 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a01190(int param_1,int *param_2,float param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  void **ppvVar5;
  int *piVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1d73a;
  local_10 = ExceptionList;
  local_8 = 0;
  if ((*(byte *)(param_2 + 0x2b) & 1) == 0) {
    uVar7 = 0;
    ExceptionList = &local_10;
    ppvVar5 = &local_10;
    if ((short)param_2[0x2f] != 0) {
      do {
        if (uVar7 < *(ushort *)((int)param_2 + 0xba)) {
          piVar6 = *(int **)(param_2[0x2d] + uVar7 * 4);
          if (piVar6 != (int *)0x0) {
            LOCK();
            piVar6[1] = piVar6[1] + 1;
            UNLOCK();
          }
        }
        else {
          piVar6 = (int *)0x0;
        }
        if (piVar6 != (int *)0x0) {
          fVar1 = (float)piVar6[0xb];
          fVar3 = (float)piVar6[8] - *(float *)(param_1 + 0x28);
          fVar4 = (float)piVar6[9] - *(float *)(param_1 + 0x2c);
          fVar3 = fVar3 * fVar3 + fVar4 * fVar4 + 0.0;
          fVar4 = (param_3 + fVar1) * (param_3 + fVar1);
          if (fVar3 < fVar4 == (NAN(fVar3) || NAN(fVar4))) {
            *(ushort *)(piVar6 + 0x2b) = *(ushort *)(piVar6 + 0x2b) | 1;
            *(ushort *)(piVar6 + 0x2b) = *(ushort *)(piVar6 + 0x2b) & 0xfffd;
          }
          else {
            *(ushort *)(piVar6 + 0x2b) = *(ushort *)(piVar6 + 0x2b) & 0xfffe;
            *(ushort *)(piVar6 + 0x2b) = *(ushort *)(piVar6 + 0x2b) | 2;
          }
          if (fVar1 < _DAT_00c4a120 != (fVar1 == _DAT_00c4a120)) {
            *(ushort *)(piVar6 + 0x2b) = *(ushort *)(piVar6 + 0x2b) & 0xfffe;
            *(ushort *)(piVar6 + 0x2b) = *(ushort *)(piVar6 + 0x2b) | 2;
          }
          local_8 = local_8 & 0xffffff00;
          LOCK();
          iVar2 = piVar6[1] + -1;
          piVar6[1] = iVar2;
          UNLOCK();
          if (iVar2 == 0) {
            (**(code **)(*piVar6 + 4))();
          }
        }
        uVar7 = uVar7 + 1;
        ppvVar5 = (void **)ExceptionList;
      } while (uVar7 < *(ushort *)(param_2 + 0x2f));
    }
    ExceptionList = ppvVar5;
    local_8 = 0xffffffff;
    LOCK();
    iVar2 = param_2[1] + -1;
    param_2[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  else {
    local_8 = 0xffffffff;
    LOCK();
    iVar2 = param_2[1] + -1;
    ExceptionList = &local_10;
    param_2[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_2 + 4))();
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a01330 @ 00a01330 (584 bytes) ---

int FUN_00a01330(int *param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1d75c;
  local_10 = ExceptionList;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  ExceptionList = &local_10;
  iVar2 = FUN_00a00560(param_2);
  if (iVar2 == 0) {
    *(ushort *)(param_1 + 0x2b) = *(ushort *)(param_1 + 0x2b) | 1;
    *(ushort *)(param_1 + 0x2b) = *(ushort *)(param_1 + 0x2b) & 0xfffd;
    local_8 = 0xffffffff;
    LOCK();
    iVar2 = param_1[1] + -1;
    param_1[1] = iVar2;
    UNLOCK();
    iVar5 = 0;
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*param_1 + 4))();
      ExceptionList = local_10;
      return iVar2;
    }
  }
  else {
    *(ushort *)(param_1 + 0x2b) = *(ushort *)(param_1 + 0x2b) & 0xfffe;
    *(ushort *)(param_1 + 0x2b) = *(ushort *)(param_1 + 0x2b) | 2;
    local_14 = 0;
    if ((short)param_1[0x2f] != 0) {
LAB_00a013d9:
      if (local_14 < *(ushort *)((int)param_1 + 0xba)) {
        piVar6 = *(int **)(param_1[0x2d] + local_14 * 4);
      }
      else {
        piVar6 = (int *)0x0;
      }
      if (piVar6 != (int *)0x0) {
        LOCK();
        piVar6[1] = piVar6[1] + 1;
        UNLOCK();
      }
      local_8._0_1_ = 1;
      if (piVar6 != (int *)0x0) {
        for (puVar3 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)puVar3[1]) {
          if (puVar3 == &DAT_00d6f9ac) {
            puVar3 = (undefined4 *)(**(code **)(*piVar6 + 8))();
            goto joined_r0x00a01471;
          }
        }
        iVar2 = FUN_00a00560(param_2);
        if (iVar2 == 0) {
          *(ushort *)(piVar6 + 0x2b) = *(ushort *)(piVar6 + 0x2b) | 1;
          *(ushort *)(piVar6 + 0x2b) = *(ushort *)(piVar6 + 0x2b) & 0xfffd;
        }
        else {
          *(ushort *)(piVar6 + 0x2b) = *(ushort *)(piVar6 + 0x2b) & 0xfffe;
          *(ushort *)(piVar6 + 0x2b) = *(ushort *)(piVar6 + 0x2b) | 2;
        }
        local_8._0_1_ = 0;
        LOCK();
        iVar2 = piVar6[1] + -1;
        piVar6[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar6 + 4))();
        }
      }
      goto LAB_00a01501;
    }
LAB_00a01516:
    local_8 = 0xffffffff;
    piVar6 = param_1 + 1;
    LOCK();
    iVar2 = *piVar6;
    iVar5 = *piVar6;
    *piVar6 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      iVar5 = (**(code **)(*param_1 + 4))();
    }
  }
  ExceptionList = local_10;
  return iVar5;
joined_r0x00a01471:
  if (puVar3 == (undefined4 *)0x0) goto LAB_00a01485;
  if (puVar3 == &DAT_00d6f9ac) {
    bVar1 = 1;
    goto LAB_00a01487;
  }
  puVar3 = (undefined4 *)puVar3[1];
  goto joined_r0x00a01471;
LAB_00a01485:
  bVar1 = 0;
LAB_00a01487:
  piVar4 = (int *)(-(uint)bVar1 & (uint)piVar6);
  if (piVar4 != (int *)0x0) {
    LOCK();
    piVar4[1] = piVar4[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 2;
  if (piVar4 != (int *)0x0) {
    LOCK();
    piVar4[1] = piVar4[1] + 1;
    UNLOCK();
  }
  FUN_00a01330();
  local_8._0_1_ = 1;
  if (piVar4 != (int *)0x0) {
    LOCK();
    iVar2 = piVar4[1] + -1;
    piVar4[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  local_8._0_1_ = 0;
  LOCK();
  iVar2 = piVar6[1] + -1;
  piVar6[1] = iVar2;
  UNLOCK();
  if (iVar2 == 0) {
    (**(code **)(*piVar6 + 4))();
  }
LAB_00a01501:
  local_14 = local_14 + 1;
  if (*(ushort *)(param_1 + 0x2f) <= local_14) goto LAB_00a01516;
  goto LAB_00a013d9;
}



// --- FUN_00a01580 @ 00a01580 (793 bytes) ---

void FUN_00a01580(int *param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  byte bVar8;
  void **ppvVar9;
  char cVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int *piVar13;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1d76e;
  local_10 = ExceptionList;
  local_8 = 0;
  local_14 = 0;
  ExceptionList = &local_10;
  ppvVar9 = &local_10;
  if (*(short *)((int)param_1 + 0xba) == 0) {
LAB_00a0186c:
    ExceptionList = ppvVar9;
    local_8 = 0xffffffff;
    LOCK();
    iVar7 = param_1[1] + -1;
    param_1[1] = iVar7;
    UNLOCK();
    if (iVar7 == 0) {
      (**(code **)(*param_1 + 4))();
    }
    ExceptionList = local_10;
    return;
  }
LAB_00a015b8:
  piVar3 = *(int **)(param_1[0x2d] + local_14 * 4);
  if (piVar3 != (int *)0x0) {
    for (puVar11 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar11 != (undefined4 *)0x0;
        puVar11 = (undefined4 *)puVar11[1]) {
      if (puVar11 == &DAT_00d6f9ac) {
        cVar10 = FUN_0046d9f0("noblock");
        if (cVar10 == '\0') {
          cVar10 = FUN_0046d9f0("enhide");
          if (cVar10 == '\0') {
            cVar10 = FUN_0046d9f0("nofog");
            if (cVar10 == '\0') {
              cVar10 = FUN_0046d9f0("block");
              if (cVar10 == '\0') {
                cVar10 = FUN_0046d9f0("floor");
                if (cVar10 == '\0') {
                  cVar10 = FUN_0046d9f0("noalphanoblock");
                  if (cVar10 == '\0') {
                    cVar10 = FUN_0046d9f0("noalphanoblock3");
                    if (cVar10 == '\0') {
                      cVar10 = FUN_0046d9f0("special");
                      if (cVar10 == '\0') break;
                      piVar13 = (int *)param_2[7];
                    }
                    else {
                      piVar13 = (int *)param_2[6];
                    }
                  }
                  else {
                    piVar13 = (int *)param_2[5];
                  }
                }
                else {
                  piVar13 = (int *)param_2[4];
                }
              }
              else {
                piVar13 = (int *)param_2[3];
              }
            }
            else {
              piVar13 = (int *)param_2[2];
            }
          }
          else {
            piVar13 = (int *)param_2[1];
          }
        }
        else {
          piVar13 = (int *)*param_2;
        }
        puVar11 = (undefined4 *)(**(code **)(*piVar3 + 8))();
        if (puVar11 == (undefined4 *)0x0) goto LAB_00a01726;
        goto LAB_00a016d0;
      }
    }
  }
  goto LAB_00a01852;
  while (puVar11 = (undefined4 *)puVar11[1], puVar11 != (undefined4 *)0x0) {
LAB_00a016d0:
    if (puVar11 == &DAT_00d6ffd0) {
      puVar11 = (undefined4 *)(**(code **)(*piVar3 + 8))();
      if (puVar11 == (undefined4 *)0x0) goto LAB_00a01702;
      goto LAB_00a016f0;
    }
  }
  goto LAB_00a01726;
  while (puVar11 = (undefined4 *)puVar11[1], puVar11 != (undefined4 *)0x0) {
LAB_00a016f0:
    if (puVar11 == &DAT_00d6ffd0) {
      bVar8 = 1;
      goto LAB_00a01704;
    }
  }
LAB_00a01702:
  bVar8 = 0;
LAB_00a01704:
  if (DAT_00d791d8 == 0) {
    FUN_00a052e0();
  }
  FUN_00a0c230(-(uint)bVar8 & (uint)piVar3);
LAB_00a01726:
  fVar4 = (float)piVar13[0x23];
  fVar5 = (float)piVar13[0x22];
  fVar6 = (float)piVar13[0x24];
  FUN_00462570(*(undefined4 *)(param_3 + 0x10),0,0,0x3f800000);
  piVar3[0x18] = (int)ABS(*(float *)(param_3 + 0x14));
  fVar1 = *(float *)(param_3 + 8);
  fVar2 = *(float *)(param_3 + 0xc);
  piVar3[0x15] = (int)(*(float *)(param_3 + 4) - fVar5);
  piVar3[0x16] = (int)(fVar1 - fVar4);
  piVar3[0x17] = (int)(fVar2 - fVar6);
  (**(code **)(*piVar13 + 0x88))(piVar3,1);
  FUN_0045b550(0,1);
  if (DAT_00d791e0 == 0) {
    for (puVar11 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar11 != (undefined4 *)0x0;
        puVar11 = (undefined4 *)puVar11[1]) {
      if (puVar11 == &DAT_00d6f9ac) {
        puVar11 = (undefined4 *)(**(code **)(*piVar3 + 8))();
        goto joined_r0x00a017f6;
      }
    }
  }
LAB_00a01852:
  local_14 = local_14 + 1;
  ppvVar9 = (void **)ExceptionList;
  if (*(ushort *)((int)param_1 + 0xba) <= local_14) goto LAB_00a0186c;
  goto LAB_00a015b8;
joined_r0x00a017f6:
  if (puVar11 == (undefined4 *)0x0) goto LAB_00a01806;
  if (puVar11 == &DAT_00d6f9ac) {
    bVar8 = 1;
    goto LAB_00a01808;
  }
  puVar11 = (undefined4 *)puVar11[1];
  goto joined_r0x00a017f6;
LAB_00a01806:
  bVar8 = 0;
LAB_00a01808:
  if (*(short *)((-(uint)bVar8 & (uint)piVar3) + 0xba) == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = **(undefined4 **)((-(uint)bVar8 & (uint)piVar3) + 0xb4);
  }
  if (DAT_00d791d8 == 0) {
    FUN_00a052e0();
  }
  FUN_0045c950(uVar12);
  DAT_00d791e0 = 1;
  goto LAB_00a01852;
}



// --- FUN_00a018a0 @ 00a018a0 (359 bytes) ---

void __thiscall FUN_00a018a0(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  void **ppvVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d780;
  local_10 = ExceptionList;
  local_14 = param_1;
  if (param_2 == 0xe) {
    if (param_1[0x1d] != 0) {
      ExceptionList = &local_10;
      FUN_00676d30(param_1[0x1d],0);
      ExceptionList = local_10;
      return;
    }
  }
  else if ((int)param_2 < 4) {
    if ((char)param_1[0x1f] != '\0') {
      if (param_2 != 0) {
        ExceptionList = &local_10;
        FUN_00a06cd0(param_2,param_3);
        ExceptionList = local_10;
        return;
      }
      ExceptionList = &local_10;
      FUN_00a06c80(0,param_3);
      ExceptionList = local_10;
      return;
    }
  }
  else {
    iVar3 = param_2 + -4;
    iVar4 = iVar3 * 0x10;
    uVar6 = 0;
    ExceptionList = &local_10;
    ppvVar2 = &local_10;
    if (*(short *)(iVar4 + 0x9a + (int)param_1) != 0) {
      do {
        ExceptionList = ppvVar2;
        iVar1 = *(int *)(param_1[iVar3 * 4 + 0x25] + uVar6 * 4);
        if (iVar1 != 0) {
          FUN_00676d30(iVar1,0);
        }
        uVar6 = uVar6 + 1;
        ppvVar2 = (void **)ExceptionList;
      } while (uVar6 < *(ushort *)((int)param_1 + iVar4 + 0x9a));
    }
    param_2 = 0;
    if (*(short *)((int)param_1 + iVar4 + 0x12a) != 0) {
      do {
        iVar1 = *(int *)(param_1[iVar3 * 4 + 0x49] + param_2 * 4);
        if (iVar1 != 0) {
          puVar5 = (undefined4 *)FUN_00602e40(&local_14);
          local_8 = 0;
          (**(code **)(*(int *)(param_3 + 0xc) + 0xc))(*puVar5,iVar1,0);
          local_8 = 0xffffffff;
          if (local_14 != (int *)0x0) {
            LOCK();
            iVar1 = local_14[1] + -1;
            local_14[1] = iVar1;
            UNLOCK();
            if (iVar1 == 0) {
              (**(code **)(*local_14 + 4))();
            }
          }
        }
        param_2 = param_2 + 1;
      } while (param_2 < *(ushort *)((int)param_1 + iVar4 + 0x12a));
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a01a10 @ 00a01a10 (285 bytes) ---

void FUN_00a01a10(int *param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_2 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6fa50) {
        puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
        goto joined_r0x00a01a71;
      }
    }
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
    if (puVar3 != (undefined4 *)0x0) {
      while (puVar3 != &DAT_00d6f9ac) {
        puVar3 = (undefined4 *)puVar3[1];
        if (puVar3 == (undefined4 *)0x0) {
          return;
        }
      }
      for (puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[1]) {
        if (puVar3 == &DAT_00d6f9ac) {
          bVar2 = 1;
          goto LAB_00a01ad8;
        }
      }
      bVar2 = 0;
LAB_00a01ad8:
      uVar4 = -(uint)bVar2 & (uint)param_2;
      uVar5 = 0;
      if (*(short *)(uVar4 + 0xbc) != 0) {
        do {
          if ((uVar5 < *(ushort *)(uVar4 + 0xba)) &&
             (iVar1 = *(int *)(*(int *)(uVar4 + 0xb4) + uVar5 * 4), iVar1 != 0)) {
            FUN_00a01a10(param_1,iVar1);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(uVar4 + 0xbc));
      }
    }
  }
  return;
joined_r0x00a01a71:
  if (puVar3 == (undefined4 *)0x0) {
    bVar2 = 0;
LAB_00a01a83:
    if (param_1[1] == param_1[2]) {
      FUN_0046d480(param_1[3] + param_1[2]);
    }
    *(uint *)(*param_1 + param_1[1] * 4) = -(uint)bVar2 & (uint)param_2;
    param_1[1] = param_1[1] + 1;
    return;
  }
  if (puVar3 == &DAT_00d6fa50) {
    bVar2 = 1;
    goto LAB_00a01a83;
  }
  puVar3 = (undefined4 *)puVar3[1];
  goto joined_r0x00a01a71;
}



// --- FUN_00a01b30 @ 00a01b30 (269 bytes) ---

void FUN_00a01b30(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if ((param_1 != (int *)0x0) &&
     (puVar3 = (undefined4 *)(**(code **)(*param_1 + 8))(), puVar3 != (undefined4 *)0x0)) {
    while (puVar3 != &DAT_00d6f9ac) {
      puVar3 = (undefined4 *)puVar3[1];
      if (puVar3 == (undefined4 *)0x0) {
        return;
      }
    }
    for (puVar3 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6ffd0) {
        iVar1 = param_1[0x40];
        if (iVar1 == 0) {
          return;
        }
        cVar2 = FUN_00535e20(&DAT_00d6ff74,iVar1);
        if (cVar2 == '\0') {
          return;
        }
        if (*(int *)(iVar1 + 0x20) != 2) {
          return;
        }
        FUN_00670010(0,param_2,*(undefined4 *)(*(int *)(iVar1 + 0x24) + 4));
        FUN_00670010(1,*(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x10),param_2);
        FUN_0045b550(0,1);
        return;
      }
    }
    uVar5 = 0;
    if (*(short *)((int)param_1 + 0xba) != 0) {
      if (*(short *)((int)param_1 + 0xba) != 0) goto LAB_00a01c10;
      uVar4 = 0;
      while( true ) {
        FUN_00a01b30(uVar4,param_2);
        uVar5 = uVar5 + 1;
        if (*(ushort *)((int)param_1 + 0xba) <= uVar5) break;
LAB_00a01c10:
        uVar4 = *(undefined4 *)(param_1[0x2d] + uVar5 * 4);
      }
    }
  }
  return;
}



// --- FUN_00a01c40 @ 00a01c40 (685 bytes) ---

void FUN_00a01c40(uint param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d792;
  local_10 = ExceptionList;
  local_38 = 0;
  local_34 = 0;
  local_24 = 0;
  local_3c = 0;
  local_30 = 0;
  local_20 = 0;
  local_40 = 0;
  local_2c = 0;
  local_1c = 0;
  local_44 = 0;
  local_28 = 0;
  local_18 = 0;
  ExceptionList = &local_10;
  FUN_00a06b50(param_1);
  *(undefined4 *)(param_1 + 0x148) = 0;
  FUN_00a018a0(9,param_1);
  FUN_00a018a0(10,param_1);
  FUN_00a018a0(5,param_1);
  piVar1 = (int *)(param_1 + 0x148);
  param_1 = 0;
  if (*piVar1 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(*(int *)(iVar3 + 0x144) + param_1 * 4) + 0xb8);
      if (piVar1 != (int *)0x0) {
        LOCK();
        piVar1[1] = piVar1[1] + 1;
        UNLOCK();
      }
      local_8 = 0;
      if (piVar1 != (int *)0x0) {
        for (puVar4 = (undefined4 *)(**(code **)(*piVar1 + 8))();
            (puVar4 != (undefined4 *)0x0 && (puVar4 != &DAT_00d702f8));
            puVar4 = (undefined4 *)puVar4[1]) {
        }
        LOCK();
        piVar1[1] = piVar1[1] + 1;
        UNLOCK();
      }
      uVar7 = (uint)*(ushort *)(piVar1 + 3);
      uVar5 = (uint)*(ushort *)(piVar1 + 0x25);
      if (uVar5 < 0x1f41) {
        if (uVar5 < 0x1389) {
          if (uVar5 < 0x7d1) {
            if (500 < uVar5) {
              local_44 = local_44 + 1;
              local_28 = local_28 + uVar5;
              local_18 = local_18 + uVar7;
            }
          }
          else {
            local_40 = local_40 + 1;
            local_2c = local_2c + uVar5;
            local_1c = local_1c + uVar7;
          }
        }
        else {
          local_3c = local_3c + 1;
          local_30 = local_30 + uVar5;
          local_20 = local_20 + uVar7;
        }
      }
      else {
        local_38 = local_38 + 1;
        local_34 = local_34 + uVar5;
        local_24 = local_24 + uVar7;
      }
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      local_8 = 0xffffffff;
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      param_1 = param_1 + 1;
    } while (param_1 < *(uint *)(iVar3 + 0x148));
  }
  DAT_00d715b0 = "GameTemp.log";
  uVar6 = FUN_004fea80("%6d %6d %6d ",local_38,local_34,local_24);
  FUN_004fe9f0(uVar6);
  DAT_00d715b0 = "GameTemp.log";
  uVar6 = FUN_004fea80("%6d %6d %6d ",local_3c,local_30,local_20);
  FUN_004fe9f0(uVar6);
  DAT_00d715b0 = "GameTemp.log";
  uVar6 = FUN_004fea80("%6d %6d %6d ",local_40,local_2c,local_1c);
  FUN_004fe9f0(uVar6);
  DAT_00d715b0 = "GameTemp.log";
  uVar6 = FUN_004fea80("%6d %6d %6d ",local_44,local_28,local_18);
  FUN_004fe9f0(uVar6);
  DAT_00d715b0 = "GameTemp.log";
  uVar6 = FUN_004fea80("%6d %6d ",local_28 + local_2c + local_30 + local_34,
                       local_18 + local_1c + local_20 + local_24);
  FUN_004fe9f0(uVar6);
  *(undefined4 *)(iVar3 + 0x148) = 0;
  FUN_00a018a0(6,iVar3);
  DAT_00d715b0 = "GameTemp.log";
  uVar6 = FUN_004fea80(&DAT_00cb4328,*(undefined4 *)(iVar3 + 0x148));
  FUN_004fe9f0(uVar6);
  ExceptionList = local_10;
  return;
}



// --- FUN_00a01f00 @ 00a01f00 (228 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a01f00(int param_1,int param_2)

{
  ushort *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  for (uVar4 = *(uint *)(param_1 + 0x40);
      (uVar4 < 7 && (uVar4 < (uint)(*(int *)(param_1 + 0x44) + *(int *)(param_1 + 0x40))));
      uVar4 = uVar4 + 1) {
    iVar3 = *(int *)(param_2 + 0x7c + uVar4 * 4);
    if (iVar3 != 0) {
      puVar1 = (ushort *)(iVar3 + 0xac);
      *puVar1 = *puVar1 & 0xfffe;
      if (uVar4 == 2) {
        puVar1 = (ushort *)(*(int *)(param_2 + 0x84) + 0xac);
        *puVar1 = *puVar1 | 2;
      }
      iVar3 = *(int *)(param_2 + 0x7c + uVar4 * 4);
      if (iVar3 != 0) {
        piVar2 = (int *)(iVar3 + 4);
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
      }
      FUN_00a01190();
    }
  }
  piVar2 = (int *)(param_2 + 0x14);
  iVar3 = 4;
  do {
    if (*piVar2 != 0) {
      FUN_00a01f00();
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// --- FUN_00a01ff0 @ 00a01ff0 (164 bytes) ---

void __thiscall FUN_00a01ff0(int param_1,int param_2)

{
  ushort *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    uVar3 = 0;
    do {
      iVar4 = *(int *)(param_2 + 0xa0 + uVar3 * 4);
      if (iVar4 != 0) {
        puVar1 = (ushort *)(iVar4 + 0xac);
        *puVar1 = *puVar1 & 0xfffe;
        if (uVar3 == 2) {
          puVar1 = (ushort *)(*(int *)(param_2 + 0xa8) + 0xac);
          *puVar1 = *puVar1 | 2;
        }
        iVar4 = *(int *)(param_2 + 0xa0 + uVar3 * 4);
        if (iVar4 != 0) {
          piVar2 = (int *)(iVar4 + 4);
          LOCK();
          *piVar2 = *piVar2 + 1;
          UNLOCK();
        }
        FUN_00a01190();
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 7);
    piVar2 = (int *)(param_2 + 0x14);
    iVar4 = 4;
    do {
      if (*piVar2 != 0) {
        FUN_00a01ff0();
      }
      piVar2 = piVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}



// --- FUN_00a020a0 @ 00a020a0 (220 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a020a0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *local_34;
  float *pfStack_30;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d7a4;
  local_10 = ExceptionList;
  pfStack_30 = (float *)param_2;
  local_34 = (int *)&param_2;
  ExceptionList = &local_10;
  FUN_00a00a80();
  local_8 = 0;
  if (param_2 != (int *)0x0) {
    local_18 = *(float *)(param_1 + 100);
    if (piVar2 == (int *)0x5) {
      local_18 = *(float *)(param_1 + 0x60);
    }
    else if (piVar2 == (int *)0xa) {
      local_18 = *(float *)(param_1 + 0x5c) * _DAT_00c9c690;
    }
    pfStack_30 = &local_24;
    local_24 = *(float *)(param_1 + 0x28) - local_18;
    local_14 = (undefined1 *)&local_34;
    local_20 = *(float *)(param_1 + 0x28) + local_18;
    local_1c = *(float *)(param_1 + 0x2c) - local_18;
    local_18 = local_18 + *(float *)(param_1 + 0x2c);
    local_34 = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
    FUN_00a01330();
    local_8 = 0xffffffff;
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar1 = param_2[1] + -1;
      param_2[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        pfStack_30 = (float *)0xa0216a;
        (**(code **)(*param_2 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a02180 @ 00a02180 (174 bytes) ---

void __thiscall FUN_00a02180(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *local_38;
  float *pfStack_34;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d7b6;
  local_10 = ExceptionList;
  pfStack_34 = (float *)param_2;
  local_38 = (int *)&param_2;
  ExceptionList = &local_10;
  FUN_00a00b00();
  piVar3 = param_2;
  local_8 = 0;
  if (param_2 != (int *)0x0) {
    pfStack_34 = &local_24;
    local_24 = *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x60);
    local_14 = (undefined1 *)&local_38;
    piVar1 = param_2 + 1;
    local_20 = *(float *)(param_1 + 0x60) + *(float *)(param_1 + 0x28);
    local_1c = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x60);
    local_18 = *(float *)(param_1 + 0x60) + *(float *)(param_1 + 0x2c);
    local_38 = param_2;
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    FUN_00a01330();
    local_8 = 0xffffffff;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      pfStack_34 = (float *)0xa0221b;
      (**(code **)(*piVar3 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a02230 @ 00a02230 (578 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a02230(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  uint uVar6;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d7c8;
  local_10 = ExceptionList;
  if (((*(int *)(param_1 + 0x4c) == 0) || (*(int *)(param_1 + 0x58) == 0)) ||
     (*(int *)(param_1 + 0x24) == 0)) {
    return;
  }
  ExceptionList = &local_10;
  local_14 = param_1;
  if (DAT_00d791d8 == 0) {
    ExceptionList = &local_10;
    FUN_00a052e0();
  }
  FUN_00a0be60(param_2);
  if (*(char *)(param_1 + 0x7f) != '\0') {
    FUN_00a00670(*(undefined4 *)(param_1 + 0x4c));
    *(undefined1 *)(param_1 + 0x7f) = 0;
  }
  if (*(char *)(param_1 + 0x7d) != '\0') {
    FUN_00a06f50(*(undefined4 *)(param_1 + 0x70));
    FUN_00a05ba0(*(undefined1 *)(param_1 + 0x81));
    *(undefined1 *)(param_1 + 0x7d) = 0;
  }
  FUN_00a009f0(param_2);
  if ((NAN(param_2) == (param_2 == 0.0)) &&
     (param_2 - _DAT_00d791e4 < _DAT_00c4a120 !=
      (NAN(param_2 - _DAT_00d791e4) || NAN(_DAT_00c4a120)))) {
    ExceptionList = local_10;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x78);
  _DAT_00d791e4 = param_2;
  if (((iVar1 != 0) && (*(char *)(iVar1 + 0x8e) != '\0')) &&
     ((*(char *)(iVar1 + 0x8d) != '\0' && (*(int *)(iVar1 + 0xa4) != 0)))) {
    puVar5 = (undefined4 *)FUN_00a06da0(&local_14,0);
    local_8 = 0;
    FUN_00a00100(*puVar5);
    local_8 = 0xffffffff;
    FUN_005380d0();
  }
  fVar2 = param_2;
  if (*(char *)(param_1 + 0x7e) != '\0') {
    FUN_00a05980(*(undefined4 *)(param_1 + 0x5c));
    fVar2 = 0.0;
    *(undefined1 *)(param_1 + 0x7e) = 0;
  }
  FUN_00a097e0(fVar2);
  *(undefined1 *)(param_1 + 0x7c) = 1;
  fVar2 = *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x34);
  fVar3 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x38);
  fVar4 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x3c);
  if (NAN(param_2) == (param_2 == 0.0)) {
    if (fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 <= _DAT_00c940a4) {
      ExceptionList = local_10;
      return;
    }
    *(undefined4 *)(param_1 + 0x44) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 8;
  }
  if (*(char *)(param_1 + 0x86) == '\0') {
    FUN_00a01f00(*(undefined4 *)(param_1 + 0x4c),param_1 + 0x1c0);
    FUN_00a01ff0(*(undefined4 *)(param_1 + 0x4c),param_1 + 0x1d0);
  }
  else {
    uVar6 = 4;
    do {
      FUN_00a02180(uVar6);
      FUN_00a020a0(uVar6);
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0xb);
  }
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44);
  if (6 < *(int *)(param_1 + 0x40)) {
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x30);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a02480 @ 00a02480 (640 bytes) ---

void FUN_00a02480(int *param_1)

{
  int *piVar1;
  int iVar2;
  DWORD DVar3;
  int iVar4;
  int *piVar5;
  DWORD DVar6;
  DWORD DVar7;
  uint uVar8;
  uint uVar9;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d7e2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d791d8 == 0) {
    ExceptionList = &local_10;
    FUN_00a052e0();
  }
  iVar2 = DAT_00d791d8;
  if (param_1[10] == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1[0xb] - param_1[10] >> 2;
  }
  uVar9 = iVar4 - 1;
  if (-1 < (int)uVar9) {
    while( true ) {
      if ((param_1[10] == 0) || ((uint)(param_1[0xb] - param_1[10] >> 2) <= uVar9)) {
        FUN_004dd294();
      }
      piVar1 = *(int **)(param_1[10] + uVar9 * 4);
      if (piVar1 != (int *)0x0) break;
      uVar9 = uVar9 - 1;
      if ((int)uVar9 < 0) {
        ExceptionList = local_10;
        return;
      }
    }
    FUN_00a0c390();
    local_8 = 0;
    if (param_1 != (int *)0x0) {
      iVar4 = FUN_00455150();
      local_8._0_1_ = 1;
      (**(code **)(*param_1 + 0x5c))();
      local_8 = (uint)local_8._1_3_ << 8;
      if (iVar4 != 0) {
        piVar5 = (int *)(iVar4 + -8);
        LOCK();
        iVar4 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar4 == 2) {
          DVar6 = GetCurrentThreadId();
          do {
            DVar7 = 0;
            LOCK();
            DVar3 = DVar6;
            if (DAT_00d5a270 != 0) {
              DVar7 = DAT_00d5a270;
              DVar3 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar3;
            UNLOCK();
          } while (DVar7 != 0);
          FUN_00455030();
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (param_1 != (int *)0x0) {
        LOCK();
        param_1[1] = param_1[1] + 1;
        UNLOCK();
      }
      FUN_00a01580();
    }
    if (*(char *)(iVar2 + 100) == '\0') {
      if (param_1 == (int *)0x0) {
        FUN_004fe930(0,"error.log","..\\HighLand.cpp");
      }
      if ((param_1[10] != 0) && (uVar8 = param_1[0xb] - param_1[10] >> 2, uVar8 != 0)) {
        if (uVar8 <= uVar8 - 1) {
          FUN_004dd294();
        }
        iVar2 = param_1[10];
        if ((iVar2 == 0) || ((uint)(param_1[0xb] - iVar2 >> 2) <= uVar9)) {
          FUN_004dd294();
        }
        *(undefined4 *)(param_1[10] + uVar9 * 4) = *(undefined4 *)(iVar2 + (uVar8 - 1) * 4);
      }
      if ((param_1[10] != 0) && (param_1[0xb] - param_1[10] >> 2 != 0)) {
        param_1[0xb] = param_1[0xb] + -4;
      }
      iVar2 = *piVar1;
      if (iVar2 != 0) {
        piVar1 = (int *)(iVar2 + -8);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          FUN_00401000();
          FUN_00455030();
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    local_8 = 0xffffffff;
    if (param_1 != (int *)0x0) {
      LOCK();
      iVar2 = param_1[1] + -1;
      param_1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*param_1 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a02730 @ 00a02730 (468 bytes) ---

int * __thiscall FUN_00a02730(int *param_1,uint param_2)

{
  int *piVar1;
  byte bVar2;
  void **ppvVar3;
  ushort uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d7f4;
  local_10 = ExceptionList;
  uVar4 = 0;
  ExceptionList = &local_10;
  ppvVar3 = &local_10;
  if (*(short *)((int)param_1 + 0x1ba) != 0) {
    do {
      ExceptionList = ppvVar3;
      uVar9 = (uint)uVar4;
      uVar4 = uVar4 + 1;
      *(undefined4 *)(param_1[0x6d] + uVar9 * 4) = 0;
      ppvVar3 = (void **)ExceptionList;
    } while (uVar4 < *(ushort *)((int)param_1 + 0x1ba));
  }
  *(undefined2 *)((int)param_1 + 0x1ba) = 0;
  *(undefined2 *)(param_1 + 0x6f) = 0;
  if ((int)param_2 < 4) {
    if ((char)param_1[0x1f] != '\0') {
      local_14 = param_1;
      puVar5 = (uint *)FUN_00a06da0(&local_14,param_2);
      piVar1 = (int *)*puVar5;
      local_8 = 0;
      if (piVar1 == (int *)0x0) {
        param_2 = 0;
      }
      else {
        for (puVar6 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00d6f9a4) {
            bVar2 = 1;
            goto LAB_00a027c6;
          }
        }
        bVar2 = 0;
LAB_00a027c6:
        param_2 = -(uint)bVar2 & (uint)piVar1;
      }
      uVar4 = *(ushort *)((int)param_1 + 0x1ba);
      if (*(ushort *)(param_1 + 0x6e) <= uVar4) {
        FUN_00602e90((uint)*(ushort *)((int)param_1 + 0x1be) + (uint)uVar4);
      }
      FUN_005ef4d0(uVar4,&param_2);
      local_8 = 0xffffffff;
      if (local_14 != (int *)0x0) {
        LOCK();
        iVar7 = local_14[1] + -1;
        local_14[1] = iVar7;
        UNLOCK();
        if (iVar7 == 0) {
          (**(code **)(*local_14 + 4))();
        }
      }
    }
  }
  else {
    iVar7 = param_2 + -4;
    iVar8 = iVar7 * 0x10;
    param_2 = 0;
    if (*(short *)(iVar8 + 0x9a + (int)param_1) != 0) {
      do {
        local_14 = *(int **)(param_1[iVar7 * 4 + 0x25] + param_2 * 4);
        if (local_14 != (int *)0x0) {
          uVar4 = *(ushort *)((int)param_1 + 0x1ba);
          if (*(ushort *)(param_1 + 0x6e) <= uVar4) {
            FUN_00602e90((uint)*(ushort *)((int)param_1 + 0x1be) + (uint)uVar4);
          }
          FUN_005ef4d0(uVar4,&local_14);
        }
        param_2 = param_2 + 1;
      } while (param_2 < *(ushort *)((int)param_1 + iVar8 + 0x9a));
    }
    param_2 = 0;
    if (*(short *)((int)param_1 + iVar8 + 0x12a) != 0) {
      do {
        local_14 = *(int **)(param_1[iVar7 * 4 + 0x49] + param_2 * 4);
        if (local_14 != (int *)0x0) {
          uVar4 = *(ushort *)((int)param_1 + 0x1ba);
          if (*(ushort *)(param_1 + 0x6e) <= uVar4) {
            FUN_00602e90((uint)*(ushort *)((int)param_1 + 0x1be) + (uint)uVar4);
          }
          FUN_005ef4d0(uVar4,&local_14);
        }
        param_2 = param_2 + 1;
      } while (param_2 < *(ushort *)((int)param_1 + iVar8 + 0x12a));
    }
  }
  ExceptionList = local_10;
  return param_1 + 0x6c;
}



// --- FUN_00a02910 @ 00a02910 (463 bytes) ---

void FUN_00a02910(int param_1)

{
  int *piVar1;
  rsize_t _DstSize;
  undefined2 uVar2;
  void *pvVar3;
  void *_Src;
  DWORD DVar4;
  DWORD DVar5;
  DWORD DVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  
  uVar10 = 0;
  while( true ) {
    pvVar3 = *(void **)(param_1 + 0x28);
    if ((pvVar3 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0x2c) - (int)pvVar3 >> 2) <= uVar10))
    {
      _Src = *(void **)(param_1 + 0x2c);
      if (_Src < pvVar3) {
        FUN_004dd294();
      }
      pvVar3 = *(void **)(param_1 + 0x28);
      if (*(void **)(param_1 + 0x2c) < pvVar3) {
        FUN_004dd294();
      }
      if (pvVar3 != _Src) {
        iVar7 = *(int *)(param_1 + 0x2c) - (int)_Src >> 2;
        _DstSize = iVar7 * 4;
        if (0 < iVar7) {
          _memmove_s(pvVar3,_DstSize,_Src,_DstSize);
        }
        *(void **)(param_1 + 0x2c) = (void *)(_DstSize + (int)pvVar3);
      }
      piVar9 = (int *)(param_1 + 0x34);
      iVar7 = 9;
      do {
        iVar8 = iVar7;
        piVar1 = (int *)piVar9[9];
        if (piVar1 != (int *)0x0) {
          LOCK();
          iVar7 = piVar1[1] + -1;
          piVar1[1] = iVar7;
          UNLOCK();
          if (iVar7 == 0) {
            (**(code **)(*piVar1 + 4))();
          }
          piVar9[9] = 0;
        }
        piVar1 = (int *)*piVar9;
        if (piVar1 != (int *)0x0) {
          LOCK();
          iVar7 = piVar1[1] + -1;
          piVar1[1] = iVar7;
          UNLOCK();
          if (iVar7 == 0) {
            (**(code **)(*piVar1 + 4))();
          }
          *piVar9 = 0;
        }
        piVar1 = (int *)piVar9[0x12];
        if (piVar1 != (int *)0x0) {
          LOCK();
          iVar7 = piVar1[1] + -1;
          piVar1[1] = iVar7;
          UNLOCK();
          if (iVar7 == 0) {
            (**(code **)(*piVar1 + 4))();
          }
          piVar9[0x12] = 0;
        }
        piVar1 = (int *)piVar9[0x1b];
        if (piVar1 != (int *)0x0) {
          LOCK();
          iVar7 = piVar1[1] + -1;
          piVar1[1] = iVar7;
          UNLOCK();
          if (iVar7 == 0) {
            (**(code **)(*piVar1 + 4))();
          }
          piVar9[0x1b] = 0;
        }
        piVar9 = piVar9 + 1;
        iVar7 = iVar8 + -1;
      } while (iVar7 != 0);
      iVar8 = iVar8 + 2;
      piVar9 = (int *)(param_1 + 0x20);
      do {
        if (*piVar9 != 0) {
          FUN_00a02910(*piVar9);
          iVar7 = *piVar9;
          if (iVar7 != 0) {
            FUN_00a05500();
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(iVar7);
          }
          *piVar9 = 0;
        }
        iVar8 = iVar8 + -1;
        piVar9 = piVar9 + -1;
      } while (-1 < iVar8);
      return;
    }
    if ((pvVar3 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0x2c) - (int)pvVar3 >> 2) <= uVar10))
    {
      FUN_004dd294();
    }
    piVar9 = *(int **)(*(int *)(param_1 + 0x28) + uVar10 * 4);
    if (piVar9 != (int *)0x0) break;
    uVar10 = uVar10 + 1;
  }
  iVar7 = *piVar9;
  if (iVar7 != 0) {
    uVar2 = *(undefined2 *)(iVar7 + -2);
    piVar1 = (int *)(iVar7 + -8);
    LOCK();
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 == 2) {
      DVar5 = GetCurrentThreadId();
      do {
        DVar6 = 0;
        LOCK();
        DVar4 = DVar5;
        if (DAT_00d5a270 != 0) {
          DVar6 = DAT_00d5a270;
          DVar4 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar4;
        UNLOCK();
      } while (DVar6 != 0);
      FUN_00455030(iVar7,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar9);
}



// --- FUN_00a02af0 @ 00a02af0 (559 bytes) ---

undefined4 __thiscall FUN_00a02af0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d822;
  local_10 = ExceptionList;
  if ((*(int *)(param_2 + 0x28) != 0) &&
     (*(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28) >> 2 != 0)) {
    piVar5 = (int *)(param_2 + 0x34);
    ExceptionList = &local_10;
    if (*(int *)(param_2 + 0x34) == 0) {
      iVar4 = 9;
      ExceptionList = &local_10;
      do {
        iVar2 = FUN_004d95b0(0xe0);
        piVar6 = (int *)0x0;
        local_8 = 0;
        if (iVar2 != 0) {
          piVar6 = (int *)FUN_0045e360(0);
        }
        piVar3 = (int *)*piVar5;
        local_8 = 0xffffffff;
        if (piVar3 != piVar6) {
          if (piVar3 != (int *)0x0) {
            LOCK();
            iVar2 = piVar3[1] + -1;
            piVar3[1] = iVar2;
            UNLOCK();
            if (iVar2 == 0) {
              (**(code **)(*piVar3 + 4))();
            }
          }
          *piVar5 = (int)piVar6;
          if (piVar6 != (int *)0x0) {
            LOCK();
            piVar6[1] = piVar6[1] + 1;
            UNLOCK();
          }
        }
        piVar5 = piVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    piVar5 = (int *)(param_2 + 0x58);
    if (*piVar5 == 0) {
      local_14 = 9;
      piVar6 = piVar5;
      do {
        iVar4 = FUN_004d95b0(0xe0);
        local_8 = 1;
        if (iVar4 == 0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)FUN_0045e360(0);
        }
        piVar1 = (int *)*piVar6;
        local_8 = 0xffffffff;
        if (piVar1 != piVar3) {
          if (piVar1 != (int *)0x0) {
            LOCK();
            iVar4 = piVar1[1] + -1;
            piVar1[1] = iVar4;
            UNLOCK();
            if (iVar4 == 0) {
              (**(code **)(*piVar1 + 4))();
            }
          }
          *piVar6 = (int)piVar3;
          if (piVar3 != (int *)0x0) {
            LOCK();
            piVar3[1] = piVar3[1] + 1;
            UNLOCK();
          }
        }
        piVar6 = piVar6 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    iVar4 = FUN_009ecf00(3);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    if (DAT_00d791d8 == 0) {
      FUN_00a052e0();
    }
    FUN_00a0c360(iVar4);
    FUN_00a02480(param_2,param_3,1);
    uVar7 = 0;
    do {
      if (((((uVar7 == 1) || (uVar7 == 2)) || (uVar7 == 5)) || (uVar7 == 6)) &&
         (*(int *)(param_1 + 0x70) != 0)) {
        if (piVar5[-9] != 0) {
          FUN_0046c5a0(piVar5[-9]);
          FUN_0045bbf0();
        }
        if (*piVar5 != 0) {
          FUN_0046c5a0(*piVar5);
          FUN_0045bbf0();
        }
      }
      if ((int *)piVar5[-9] != (int *)0x0) {
        (**(code **)(*(int *)piVar5[-9] + 0x4c))();
        FUN_0045b9f0();
        FUN_0045bbf0();
      }
      if ((int *)*piVar5 != (int *)0x0) {
        (**(code **)(*(int *)*piVar5 + 0x4c))();
        FUN_0045b9f0();
        FUN_0045bbf0();
      }
      uVar7 = uVar7 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar7 < 9);
    ExceptionList = local_10;
    return 1;
  }
  return 0;
}



