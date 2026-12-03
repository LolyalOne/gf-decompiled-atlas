// === GrandFantasia.exe FULL DECOMPILE batch_0041.c (funcs 1601..1640 / 52225) ===

// --- FUN_0043c6c0 @ 0043c6c0 (768 bytes) ---

undefined2
FUN_0043c6c0(float param_1,int param_2,float *param_3,float *param_4,float *param_5,float *param_6,
            float *param_7,float *param_8,float *param_9,char param_10,float *param_11,
            float *param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float *pfVar7;
  undefined1 *puVar8;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  fVar1 = (*(float *)(param_2 + 4) * *param_4 +
          param_4[1] * *(float *)(param_2 + 8) + param_4[2] * *(float *)(param_2 + 0xc)) -
          *(float *)(param_2 + 0x10);
  if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
    *param_8 = 0.0;
    *param_9 = *param_4;
    param_9[1] = param_4[1];
    param_9[2] = param_4[2];
    if (param_10 != '\0') {
      *param_12 = *(float *)(param_2 + 4);
      param_12[1] = *(float *)(param_2 + 8);
      param_12[2] = *(float *)(param_2 + 0xc);
      fVar1 = param_12[1];
      fVar2 = param_12[2];
      *param_11 = -*param_12;
      param_11[1] = -fVar1;
      param_11[2] = -fVar2;
    }
    return 1;
  }
  fVar2 = (*(float *)(param_2 + 4) * *param_5 +
          param_5[1] * *(float *)(param_2 + 8) + param_5[2] * *(float *)(param_2 + 0xc)) -
          *(float *)(param_2 + 0x10);
  if (0.0 <= fVar2) {
    *param_8 = 0.0;
    *param_9 = *param_5;
    param_9[1] = param_5[1];
    param_9[2] = param_5[2];
    if (param_10 != '\0') {
      *param_12 = *(float *)(param_2 + 4);
      param_12[1] = *(float *)(param_2 + 8);
      param_12[2] = *(float *)(param_2 + 0xc);
      fVar1 = param_12[1];
      fVar2 = param_12[2];
      *param_11 = -*param_12;
      param_11[1] = -fVar1;
      param_11[2] = -fVar2;
    }
    return 1;
  }
  fVar3 = (*param_6 * *(float *)(param_2 + 4) +
          param_6[1] * *(float *)(param_2 + 8) + param_6[2] * *(float *)(param_2 + 0xc)) -
          *(float *)(param_2 + 0x10);
  if (0.0 <= fVar3) {
    *param_8 = 0.0;
    *param_9 = *param_6;
    param_9[1] = param_6[1];
    param_9[2] = param_6[2];
    if (param_10 == '\0') {
      return 1;
    }
    *param_12 = *(float *)(param_2 + 4);
    param_12[1] = *(float *)(param_2 + 8);
    param_12[2] = *(float *)(param_2 + 0xc);
    fVar1 = param_12[1];
    fVar2 = param_12[2];
    *param_11 = -*param_12;
    param_11[1] = -fVar1;
    param_11[2] = -fVar2;
    return 1;
  }
  fVar4 = (param_7[1] - param_3[1]) * *(float *)(param_2 + 8) +
          (param_7[2] - param_3[2]) * *(float *)(param_2 + 0xc) +
          *(float *)(param_2 + 4) * (*param_7 - *param_3);
  if ((fVar4 < 0.0 != (fVar4 == 0.0)) ||
     (((fVar5 = -(fVar4 * param_1), fVar5 < fVar1 == (fVar5 == fVar1) &&
       (fVar5 < fVar2 == (fVar5 == fVar2))) && (fVar5 < fVar3 == (fVar5 == fVar3))))) {
    return 0;
  }
  if (fVar1 < fVar2) {
    if (fVar3 < fVar2 != (fVar3 == fVar2)) {
      *param_8 = -(fVar2 / fVar4);
      uVar6 = FUN_0040b640(local_1c,param_1,param_7);
      puVar8 = local_10;
      goto LAB_0043c969;
    }
  }
  else if (fVar3 < fVar1 != (fVar3 == fVar1)) {
    *param_8 = -(fVar1 / fVar4);
    uVar6 = FUN_0040b640(local_10,param_1,param_7);
    puVar8 = local_1c;
    goto LAB_0043c969;
  }
  *param_8 = -(fVar3 / fVar4);
  uVar6 = FUN_0040b640(local_1c,param_1,param_7);
  puVar8 = local_10;
LAB_0043c969:
  pfVar7 = (float *)FUN_0040bd50(puVar8,uVar6);
  *param_9 = *pfVar7;
  param_9[1] = pfVar7[1];
  param_9[2] = pfVar7[2];
  if (param_10 != '\0') {
    *param_12 = *(float *)(param_2 + 4);
    param_12[1] = *(float *)(param_2 + 8);
    param_12[2] = *(float *)(param_2 + 0xc);
    pfVar7 = (float *)FUN_0041c020(local_1c);
    *param_11 = *pfVar7;
    param_11[1] = pfVar7[1];
    param_11[2] = pfVar7[2];
  }
  return 1;
}



// --- FUN_0043c9c0 @ 0043c9c0 (36 bytes) ---

undefined4 * __thiscall FUN_0043c9c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c49de4;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x20);
  }
  return param_1;
}



// --- FUN_0043c9f0 @ 0043c9f0 (116 bytes) ---

undefined4 * __thiscall FUN_0043c9f0(undefined4 *param_1,float *param_2,float *param_3)

{
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  *param_1 = &PTR_FUN_00c49e18;
  FUN_00468a10();
  param_1[5] = *param_2;
  param_1[6] = param_2[1];
  param_1[7] = param_2[2];
  FUN_00468a10();
  local_14 = *param_3;
  local_10 = param_3[1];
  local_c = param_3[2];
  local_8 = *param_2 * *param_3 + param_2[1] * param_3[1] + param_2[2] * param_3[2];
  FUN_0043b530(&local_14);
  return param_1;
}



// --- FUN_0043caf0 @ 0043caf0 (73 bytes) ---

undefined4 * FUN_0043caf0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_004d95b0(0x20);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_0043c9f0(&DAT_00d6f920,&DAT_00d38348);
    (**(code **)*puVar2)(param_1);
    return puVar2;
  }
  (*(code *)*puRam00000000)(param_1);
  return (undefined4 *)0x0;
}



// --- FUN_0043cb40 @ 0043cb40 (106 bytes) ---

void FUN_0043cb40(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar4 = param_1;
  pcVar1 = param_1 + 1;
  pcVar5 = param_1;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  param_1 = (char *)FUN_004d9830(pcVar5 + (0x10 - (int)pcVar1));
  FUN_00413c30(param_1,pcVar5 + (0x10 - (int)pcVar1),"%s = HALFSPACE_BV",pcVar4);
  uVar3 = *(ushort *)(param_2 + 10);
  if (*(ushort *)(param_2 + 8) <= uVar3) {
    FUN_0045f970((uint)*(ushort *)(param_2 + 0xe) + (uint)uVar3);
  }
  FUN_00865de0(uVar3,&param_1);
  return;
}



// --- FUN_0043cbb0 @ 0043cbb0 (84 bytes) ---

void __fastcall FUN_0043cbb0(int param_1)

{
  int *piVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(short *)(param_1 + 0xe) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 8) + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0xe));
  }
  uVar2 = 0;
  if (*(short *)(param_1 + 0xe) != 0) {
    do {
      uVar3 = (uint)uVar2;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(*(int *)(param_1 + 8) + uVar3 * 4) = 0;
    } while (uVar2 < *(ushort *)(param_1 + 0xe));
  }
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  return;
}



// --- FUN_0043cc10 @ 0043cc10 (111 bytes) ---

uint __thiscall FUN_0043cc10(int param_1,int *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (**(code **)(*param_2 + 0xc))();
  if (uVar2 == 4) {
    uVar1 = *(ushort *)(param_1 + 0xe);
    uVar2 = (uint)uVar1;
    if (uVar1 == *(ushort *)((int)param_2 + 0xe)) {
      uVar3 = 0;
      if (uVar1 != 0) {
        do {
          uVar2 = (**(code **)(**(int **)(uVar3 * 4 + *(int *)(param_1 + 8)) + 0x28))
                            (*(undefined4 *)(param_2[2] + uVar3 * 4));
          if ((char)uVar2 != '\0') {
            return uVar2 & 0xffffff00;
          }
          uVar2 = (uint)*(ushort *)(param_1 + 0xe);
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar2);
      }
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_0043cc80 @ 0043cc80 (61 bytes) ---

void __thiscall FUN_0043cc80(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(short *)(param_1 + 0xe) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 8) + uVar1 * 4) + 0x14))
                (*(undefined4 *)(*(int *)(param_2 + 8) + uVar1 * 4),param_3);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0xe));
  }
  return;
}



// --- FUN_0043ccc0 @ 0043ccc0 (83 bytes) ---

undefined4
FUN_0043ccc0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(short *)(param_2 + 0xe) != 0) {
    do {
      cVar1 = FUN_0043b240(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + uVar2 * 4),param_3,
                           param_4,param_5);
      if (cVar1 != '\0') {
        *(uint *)(param_2 + 0x14) = uVar2;
        return 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_2 + 0xe));
  }
  return 0;
}



// --- FUN_0043cd20 @ 0043cd20 (134 bytes) ---

uint FUN_0043cd20(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 local_8;
  
  uVar3 = 0;
  local_8 = 0;
  if (*(short *)(param_2 + 0xe) != 0) {
    do {
      uVar1 = *(undefined4 *)(*(int *)(param_2 + 8) + local_8 * 4);
      uVar3 = 0;
      if (*(short *)(param_4 + 0xe) != 0) {
        do {
          cVar2 = FUN_0043b240(param_1,uVar1,param_3,
                               *(undefined4 *)(*(int *)(param_4 + 8) + uVar3 * 4),param_5);
          if (cVar2 != '\0') {
            *(uint *)(param_2 + 0x14) = local_8;
            *(uint *)(param_4 + 0x14) = uVar3;
            return CONCAT31((int3)(local_8 >> 8),1);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(param_4 + 0xe));
      }
      uVar3 = local_8 + 1;
      local_8 = uVar3;
    } while (uVar3 < *(ushort *)(param_2 + 0xe));
  }
  return uVar3 & 0xffffff00;
}



// --- FUN_0043cdb0 @ 0043cdb0 (91 bytes) ---

undefined4
FUN_0043cdb0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(short *)(param_2 + 0xe) != 0) {
    do {
      cVar1 = FUN_0043b390(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + uVar2 * 4),param_3,
                           param_4,param_5,param_6,param_7);
      if (cVar1 != '\0') {
        *(uint *)(param_2 + 0x14) = uVar2;
        return 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_2 + 0xe));
  }
  return 0;
}



// --- FUN_0043ce10 @ 0043ce10 (137 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_0043ce10(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,float *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  float local_c;
  undefined1 local_5;
  
  local_c = _DAT_00c49e5c;
  uVar3 = 0;
  local_5 = 0;
  uVar2 = 0;
  if (*(short *)(param_2 + 0xe) != 0) {
    do {
      cVar1 = FUN_0043b2d0(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + uVar3 * 4),param_3,
                           param_4,param_5,param_6,param_7,param_8,param_9,param_10);
      if ((cVar1 != '\0') && (*param_6 < local_c)) {
        *(uint *)(param_2 + 0x14) = uVar3;
        local_c = *param_6;
        local_5 = 1;
      }
      uVar3 = uVar3 + 1;
      uVar2 = local_5;
    } while (uVar3 < *(ushort *)(param_2 + 0xe));
  }
  return uVar2;
}



// --- FUN_0043cea0 @ 0043cea0 (204 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0043cea0(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            float *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  float local_10;
  uint local_c;
  undefined1 local_5;
  
  local_10 = _DAT_00c49e5c;
  local_5 = 0;
  local_c = 0;
  if (*(short *)(param_2 + 0xe) == 0) {
    return 0;
  }
  do {
    uVar1 = *(undefined4 *)(*(int *)(param_2 + 8) + local_c * 4);
    uVar3 = 0;
    if (*(short *)(param_4 + 0xe) != 0) {
      do {
        cVar2 = FUN_0043b2d0(param_1,uVar1,param_3,
                             *(undefined4 *)(*(int *)(param_4 + 8) + uVar3 * 4),param_5,param_6,
                             param_7,param_8,param_9,param_10);
        if ((cVar2 != '\0') && (*param_6 < local_10)) {
          *(uint *)(param_2 + 0x14) = local_c;
          *(uint *)(param_4 + 0x14) = uVar3;
          local_10 = *param_6;
          local_5 = 1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(param_4 + 0xe));
    }
    local_c = local_c + 1;
  } while (local_c < *(ushort *)(param_2 + 0xe));
  return CONCAT31((int3)(local_c >> 8),local_5);
}



// --- FUN_0043cf70 @ 0043cf70 (145 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_0043cf70(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,float *param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  float local_c;
  undefined1 local_5;
  
  local_c = _DAT_00c49e5c;
  uVar3 = 0;
  local_5 = 0;
  uVar2 = 0;
  if (*(short *)(param_2 + 0xe) != 0) {
    do {
      cVar1 = FUN_0043b3d0(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + uVar3 * 4),param_3,
                           param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
                           param_12);
      if ((cVar1 != '\0') && (*param_8 < local_c)) {
        *(uint *)(param_2 + 0x14) = uVar3;
        local_c = *param_8;
        local_5 = 1;
      }
      uVar3 = uVar3 + 1;
      uVar2 = local_5;
    } while (uVar3 < *(ushort *)(param_2 + 0xe));
  }
  return uVar2;
}



// --- FUN_0043d020 @ 0043d020 (125 bytes) ---

void FUN_0043d020(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  piVar2 = param_1;
  iVar3 = (**(code **)(*param_1 + 0xc))();
  if (iVar3 == 4) {
    FUN_0043cbb0();
    FUN_0045f970(*(undefined2 *)((int)piVar2 + 0xe));
    uVar4 = 0;
    if (*(short *)((int)piVar2 + 0xe) != 0) {
      do {
        piVar1 = *(int **)(piVar2[2] + uVar4 * 4);
        param_1 = (int *)(**(code **)(*piVar1 + 0x18))();
        (**(code **)(*param_1 + 0x20))(piVar1);
        FUN_00865de0(uVar4,&param_1);
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)((int)piVar2 + 0xe));
    }
  }
  return;
}



// --- FUN_0043d0a0 @ 0043d0a0 (108 bytes) ---

void __thiscall FUN_0043d0a0(uint param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_8;
  
  iVar3 = param_2;
  local_8 = param_1;
  FUN_0043b490(param_2);
  local_8 = (uint)*(ushort *)(param_1 + 0xe);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar4 = (**(code **)(iVar1 + 0xc))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
  uVar5 = 0;
  if (*(short *)(param_1 + 0xe) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 8) + uVar5 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(iVar3);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(param_1 + 0xe));
  }
  return;
}



// --- FUN_0043d110 @ 0043d110 (125 bytes) ---

uint __thiscall FUN_0043d110(int param_1,int *param_2)

{
  ushort uVar1;
  ushort uVar2;
  
  if (*param_2 == 0) {
    return 0xffffffff;
  }
  uVar1 = *(ushort *)(param_1 + 10);
  uVar2 = 0;
  if (uVar1 != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 4) + (uint)uVar2 * 4) == 0) {
        *(int *)(*(int *)(param_1 + 4) + (uint)uVar2 * 4) = *param_2;
        *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
        return (uint)uVar2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 10));
  }
  if (*(ushort *)(param_1 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(param_1 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0((uint)uVar1,param_2);
  return (uint)uVar1;
}



// --- FUN_0043d190 @ 0043d190 (66 bytes) ---

undefined4 * __thiscall FUN_0043d190(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c49e60;
  FUN_0043cbb0();
  param_1[1] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[2]);
  *param_1 = &PTR_FUN_00c49de4;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_0043d1e0 @ 0043d1e0 (138 bytes) ---

undefined4 * __thiscall FUN_0043d1e0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_00c49e60;
  uVar3 = 0;
  param_1[1] = &PTR_FUN_00c7301c;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 1;
  FUN_0045f970(0);
  iVar2 = param_2;
  param_1[1] = &PTR_FUN_00c72a14;
  FUN_0045f970(*(undefined2 *)(param_2 + 0xe));
  if (*(short *)(iVar2 + 0xe) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(iVar2 + 8) + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        param_2 = (**(code **)(*piVar1 + 0x1c))();
        FUN_00865de0(uVar3,&param_2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(iVar2 + 0xe));
  }
  return param_1;
}



// --- FUN_0043d270 @ 0043d270 (177 bytes) ---

undefined4 * __fastcall FUN_0043d270(int param_1)

{
  uint uVar1;
  undefined4 local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)FUN_004d95b0(0x18);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00c49e60;
    local_8[1] = &PTR_FUN_00c7301c;
    local_8[2] = 0;
    *(undefined2 *)(local_8 + 3) = 0;
    *(undefined2 *)((int)local_8 + 0xe) = 0;
    *(undefined2 *)(local_8 + 4) = 0;
    *(undefined2 *)((int)local_8 + 0x12) = 1;
    FUN_0045f970(2);
    local_8[1] = &PTR_FUN_00c72a14;
    local_8[5] = 0;
  }
  FUN_0045f970(*(undefined2 *)(param_1 + 0xe));
  uVar1 = 0;
  if (*(short *)(param_1 + 0xe) != 0) {
    do {
      local_c = (**(code **)(**(int **)(*(int *)(param_1 + 8) + uVar1 * 4) + 0x18))();
      FUN_00865de0(uVar1,&local_c);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0xe));
  }
  return local_8;
}



// --- FUN_0043d350 @ 0043d350 (117 bytes) ---

undefined4 * FUN_0043d350(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00c49e60;
    puVar1[1] = &PTR_FUN_00c7301c;
    puVar1[2] = 0;
    *(undefined2 *)(puVar1 + 3) = 0;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    *(undefined2 *)(puVar1 + 4) = 0;
    *(undefined2 *)((int)puVar1 + 0x12) = 1;
    FUN_0045f970(2);
    puVar1[1] = &PTR_FUN_00c72a14;
    puVar1[5] = 0;
    (**(code **)*puVar1)(param_1);
    return puVar1;
  }
  (*(code *)*puRam00000000)(param_1);
  return (undefined4 *)0x0;
}



// --- FUN_0043d3d0 @ 0043d3d0 (148 bytes) ---

void __thiscall FUN_0043d3d0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int local_c;
  uint local_8;
  
  iVar2 = param_2;
  FUN_00a77a20(param_2);
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  param_2 = 0;
  if (local_8 != 0) {
    do {
      local_c = FUN_0043b430(iVar2);
      if (local_c != 0) {
        uVar4 = 0;
        if (*(ushort *)(param_1 + 0xe) != 0) {
          piVar5 = *(int **)(param_1 + 8);
          do {
            if (local_c == *piVar5) goto LAB_0043d44d;
            uVar4 = uVar4 + 1;
            piVar5 = piVar5 + 1;
          } while (uVar4 < *(ushort *)(param_1 + 0xe));
        }
        FUN_0043d110(&local_c);
      }
LAB_0043d44d:
      param_2 = param_2 + 1;
    } while (param_2 < local_8);
  }
  return;
}



// --- FUN_0043d470 @ 0043d470 (191 bytes) ---

void __thiscall FUN_0043d470(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  
  pcVar4 = param_2;
  pcVar1 = param_2 + 1;
  pcVar6 = param_2;
  do {
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  param_2 = (char *)FUN_004d9830(pcVar6 + (0xc - (int)pcVar1));
  FUN_00413c30(param_2,pcVar6 + (0xc - (int)pcVar1),"%s = UNION_BV",pcVar4);
  iVar5 = param_3;
  uVar3 = *(ushort *)(param_3 + 10);
  if (*(ushort *)(param_3 + 8) <= uVar3) {
    FUN_0045f970((uint)*(ushort *)(param_3 + 0xe) + (uint)uVar3);
  }
  FUN_00865de0(uVar3,&param_2);
  uVar9 = 0;
  if (*(short *)(param_1 + 0xe) != 0) {
    do {
      uVar7 = FUN_004d9830(0xd);
      FUN_00413c30(uVar7,0xd,"   child %i",uVar9);
      if (uVar9 < *(ushort *)(param_1 + 0xe)) {
        piVar8 = *(int **)(*(int *)(param_1 + 8) + uVar9 * 4);
      }
      else {
        piVar8 = (int *)0x0;
      }
      (**(code **)(*piVar8 + 0x2c))(uVar7,iVar5);
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ushort *)(param_1 + 0xe));
  }
  return;
}



// --- FUN_0043d530 @ 0043d530 (59 bytes) ---

undefined4 __thiscall FUN_0043d530(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_2 + 0xc))();
  if (iVar2 == 2) {
    cVar1 = FUN_00448930(param_1 + 0x20);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// --- FUN_0043d570 @ 0043d570 (129 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0043d570(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 4) - *(float *)(param_1 + 0x10) * fVar1;
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 8) - *(float *)(param_1 + 0x14) * fVar1;
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0xc) - *(float *)(param_1 + 0x18) * fVar1;
  fVar2 = _DAT_00c46894;
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x10) * fVar1 * _DAT_00c46894;
  *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x14) * fVar1 * fVar2;
  *(float *)(param_1 + 0x34) = fVar2 * *(float *)(param_1 + 0x18) * fVar1;
  return;
}



// --- FUN_0043d600 @ 0043d600 (63 bytes) ---

void __thiscall FUN_0043d600(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  FUN_0043d570();
  return;
}



// --- FUN_0043d640 @ 0043d640 (155 bytes) ---

void __thiscall FUN_0043d640(int param_1,int param_2,int param_3)

{
  float fVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar2 = (float *)FUN_00462940(&local_10,param_2 + 4);
  fVar1 = *(float *)(param_3 + 0x30);
  local_10 = *(float *)(param_3 + 0x24) + *pfVar2 * fVar1;
  local_c = pfVar2[1] * fVar1 + *(float *)(param_3 + 0x28);
  local_8 = pfVar2[2] * fVar1 + *(float *)(param_3 + 0x2c);
  *(float *)(param_1 + 4) = local_10;
  *(float *)(param_1 + 8) = local_c;
  *(float *)(param_1 + 0xc) = local_8;
  puVar3 = (undefined4 *)FUN_00462940(&local_10,param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *puVar3;
  *(undefined4 *)(param_1 + 0x14) = puVar3[1];
  *(undefined4 *)(param_1 + 0x18) = puVar3[2];
  *(float *)(param_1 + 0x1c) = *(float *)(param_2 + 0x1c) * *(float *)(param_3 + 0x30);
  *(float *)(param_1 + 0x38) = *(float *)(param_2 + 0x38) * *(float *)(param_3 + 0x30);
  FUN_0043d570();
  return;
}



// --- FUN_0043d6e0 @ 0043d6e0 (207 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0043d6e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 *param_7,char param_8,float *param_9,
            float *param_10)

{
  float fVar1;
  float fVar2;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  FUN_00448be0(param_2,param_4,param_1,_DAT_00c47a2c,_DAT_00c476dc,0x20);
  FUN_00448a10(param_3,param_5);
  *param_6 = local_3c;
  if ((local_40 != 3) && (local_40 != 2)) {
    FUN_00448970();
    return 0;
  }
  *param_7 = local_38;
  param_7[1] = local_34;
  param_7[2] = local_30;
  if (param_8 != '\0') {
    *param_9 = local_2c;
    param_9[1] = local_28;
    param_9[2] = local_24;
    fVar1 = param_9[1];
    fVar2 = param_9[2];
    *param_10 = -*param_9;
    param_10[1] = -fVar1;
    param_10[2] = -fVar2;
  }
  FUN_00448970();
  return 1;
}



// --- FUN_0043d7b0 @ 0043d7b0 (207 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0043d7b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 *param_7,char param_8,float *param_9,
            float *param_10)

{
  float fVar1;
  float fVar2;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  
  FUN_00448ef0(param_2,param_4,param_1,_DAT_00c47a2c,_DAT_00c476dc,0x20);
  FUN_00448a10(param_3,param_5);
  *param_6 = local_40;
  if ((local_44 != 3) && (local_44 != 2)) {
    FUN_00448970();
    return 0;
  }
  *param_7 = local_3c;
  param_7[1] = local_38;
  param_7[2] = local_34;
  if (param_8 != '\0') {
    *param_9 = local_30;
    param_9[1] = local_2c;
    param_9[2] = local_28;
    fVar1 = param_9[1];
    fVar2 = param_9[2];
    *param_10 = -*param_9;
    param_10[1] = -fVar1;
    param_10[2] = -fVar2;
  }
  FUN_00448970();
  return 1;
}



// --- FUN_0043d880 @ 0043d880 (36 bytes) ---

undefined4 * __thiscall FUN_0043d880(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c49de4;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x3c);
  }
  return param_1;
}



// --- FUN_0043d8b0 @ 0043d8b0 (231 bytes) ---

undefined4 FUN_0043d8b0(float param_1,int param_2,float *param_3,int param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar2 = param_4;
  iVar1 = param_2;
  local_1c = *param_5 - *param_3;
  local_18 = param_5[1] - param_3[1];
  local_14 = param_5[2] - param_3[2];
  if ((((NAN(DAT_00d6f920) || NAN(local_1c)) == (DAT_00d6f920 == local_1c)) ||
      ((NAN(DAT_00d6f924) || NAN(local_18)) == (DAT_00d6f924 == local_18))) ||
     ((NAN(DAT_00d6f928) || NAN(local_14)) == (DAT_00d6f928 == local_14))) {
    local_28 = *(undefined4 *)(param_4 + 4);
    local_1c = local_1c * param_1;
    local_24 = *(undefined4 *)(param_4 + 8);
    local_20 = *(undefined4 *)(param_4 + 0xc);
    local_18 = local_18 * param_1;
    local_14 = local_14 * param_1;
    local_10 = local_1c;
    local_c = local_18;
    local_8 = local_14;
    fVar3 = (float10)FUN_004492e0(&local_28,param_2 + 0x20,&param_2,&param_4);
  }
  else {
    fVar3 = (float10)FUN_00449220(param_4 + 4,param_2 + 0x20,&param_2);
  }
  fVar4 = (float10)*(float *)(iVar1 + 0x38) + (float10)*(float *)(iVar2 + 0x10);
  if (fVar3 <= fVar4 * fVar4) {
    return 1;
  }
  return 0;
}



// --- FUN_0043d9a0 @ 0043d9a0 (257 bytes) ---

undefined4 FUN_0043d9a0(float param_1,int param_2,float *param_3,int param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar2 = param_4;
  iVar1 = param_2;
  local_1c = *param_5 - *param_3;
  local_18 = param_5[1] - param_3[1];
  local_14 = param_5[2] - param_3[2];
  if ((((NAN(DAT_00d6f920) || NAN(local_1c)) == (DAT_00d6f920 == local_1c)) ||
      ((NAN(DAT_00d6f924) || NAN(local_18)) == (DAT_00d6f924 == local_18))) ||
     ((NAN(DAT_00d6f928) || NAN(local_14)) == (DAT_00d6f928 == local_14))) {
    local_34 = *(undefined4 *)(param_4 + 0x20);
    local_1c = local_1c * param_1;
    local_30 = *(undefined4 *)(param_4 + 0x24);
    local_2c = *(undefined4 *)(param_4 + 0x28);
    local_28 = *(undefined4 *)(param_4 + 0x2c);
    local_18 = local_18 * param_1;
    local_24 = *(undefined4 *)(param_4 + 0x30);
    local_14 = local_14 * param_1;
    local_20 = *(undefined4 *)(param_4 + 0x34);
    local_10 = local_1c;
    local_c = local_18;
    local_8 = local_14;
    fVar3 = (float10)FUN_00449940(param_2 + 0x20,&local_34,&param_4,&param_5,&param_2);
  }
  else {
    fVar3 = (float10)FUN_004492e0(param_2 + 0x20,param_4 + 0x20,&param_4,&param_2);
  }
  fVar4 = (float10)*(float *)(iVar1 + 0x38) + (float10)*(float *)(iVar2 + 0x38);
  if (fVar3 <= fVar4 * fVar4) {
    return 1;
  }
  return 0;
}



// --- FUN_0043dab0 @ 0043dab0 (879 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0043dab0(float param_1,int param_2,float *param_3,float *param_4,float *param_5,float *param_6,
            float *param_7)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined2 extraout_var;
  undefined4 uVar6;
  float10 fVar7;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar5 = param_4;
  local_4c = *param_4;
  local_48 = param_4[1];
  local_40 = *param_5 - *param_4;
  local_44 = param_4[2];
  local_3c = param_5[1] - param_4[1];
  local_38 = param_5[2] - param_4[2];
  local_34 = *param_6 - *param_4;
  local_30 = param_6[1] - param_4[1];
  local_2c = param_6[2] - param_4[2];
  local_10 = *param_3 - *param_7;
  local_c = param_3[1] - param_7[1];
  local_8 = param_3[2] - param_7[2];
  local_1c = -(local_2c * local_3c - local_30 * local_38);
  local_18 = -(local_38 * local_34 - local_2c * local_40);
  local_14 = -(local_30 * local_40 - local_3c * local_34);
  param_6 = (float *)(*(float *)(param_2 + 4) * local_1c +
                     *(float *)(param_2 + 8) * local_18 + *(float *)(param_2 + 0xc) * local_14);
  if (*(float *)(param_2 + 0x38) < *(float *)(param_2 + 0x1c) ==
      (NAN(*(float *)(param_2 + 0x38)) || NAN(*(float *)(param_2 + 0x1c)))) {
    fVar1 = *(float *)(param_2 + 0x38);
  }
  else {
    fVar1 = *(float *)(param_2 + 0x1c);
  }
  param_5 = (float *)(local_14 * param_4[2] + param_4[1] * local_18 + *param_4 * local_1c);
  fVar4 = ((float)param_6 - (float)param_5) * ((float)param_6 - (float)param_5);
  fVar3 = fVar1 * (local_14 * local_14 + local_18 * local_18 + local_1c * local_1c) * fVar1;
  param_4 = (float *)fVar1;
  fVar1 = local_14;
  if (fVar3 < fVar4 != (NAN(fVar3) || NAN(fVar4))) {
    FUN_0040b670();
    fVar4 = local_18;
    fVar3 = local_1c;
    fVar1 = local_8 * local_14 + local_18 * local_c + local_1c * local_10;
    bVar2 = fVar1 < (float)PTR_00c46888;
    uVar6 = CONCAT22(extraout_var,
                     (ushort)bVar2 << 8 | (ushort)(NAN(fVar1) || NAN((float)PTR_00c46888)) << 10 |
                     (ushort)(fVar1 == (float)PTR_00c46888) << 0xe);
    if ((float)param_5 < (float)param_6 == (NAN((float)param_5) || NAN((float)param_6))) {
      if (bVar2 != (fVar1 == (float)PTR_00c46888)) {
        return uVar6;
      }
      local_28 = *(float *)(param_2 + 4) + local_1c * (float)param_4;
      local_24 = *(float *)(param_2 + 8) + local_18 * (float)param_4;
      local_20 = (float)param_4 * local_14 + *(float *)(param_2 + 0xc);
    }
    else {
      if (!bVar2) {
        return uVar6;
      }
      local_28 = *(float *)(param_2 + 4) - local_1c * (float)param_4;
      local_24 = *(float *)(param_2 + 8) - local_18 * (float)param_4;
      local_20 = *(float *)(param_2 + 0xc) - (float)param_4 * local_14;
    }
    fVar1 = *pfVar5 * local_1c;
    local_18 = local_24;
    local_1c = local_28;
    param_4 = (float *)(local_14 * pfVar5[2] + pfVar5[1] * fVar4 + fVar1 + _DAT_00c47a2c);
    fVar1 = local_20;
    if ((float)param_4 < local_28 * fVar3 + local_20 * local_14 + local_24 * fVar4) {
      fVar3 = (local_8 * param_1 + local_20) * local_14 + (local_c * param_1 + local_24) * fVar4 +
              (local_10 * param_1 + local_28) * fVar3;
      fVar1 = local_20;
      if (fVar3 >= (float)param_4 && (fVar3 == (float)param_4) == 0) {
        return CONCAT22((short)((uint)local_28 >> 0x10),
                        (ushort)(fVar3 < (float)param_4) << 8 |
                        (ushort)(NAN(fVar3) || NAN((float)param_4)) << 10 |
                        (ushort)(fVar3 == (float)param_4) << 0xe);
      }
    }
  }
  local_14 = fVar1;
  if ((((NAN(DAT_00d6f920) || NAN(local_10)) == (DAT_00d6f920 == local_10)) ||
      ((NAN(DAT_00d6f924) || NAN(local_c)) == (DAT_00d6f924 == local_c))) ||
     ((NAN(DAT_00d6f928) || NAN(local_8)) == (DAT_00d6f928 == local_8))) {
    local_70 = *(undefined4 *)(param_2 + 0x20);
    local_58 = local_10 * param_1;
    local_6c = *(undefined4 *)(param_2 + 0x24);
    local_68 = *(undefined4 *)(param_2 + 0x28);
    local_64 = *(undefined4 *)(param_2 + 0x2c);
    local_54 = local_c * param_1;
    local_60 = *(undefined4 *)(param_2 + 0x30);
    local_5c = *(undefined4 *)(param_2 + 0x34);
    local_50 = param_1 * local_8;
    local_28 = local_58;
    local_24 = local_54;
    local_20 = local_50;
    fVar7 = (float10)FUN_0044be80(&local_4c,&local_70,&param_5,&param_4,&param_3,&param_6);
  }
  else {
    fVar7 = (float10)FUN_0044ae30(param_2 + 0x20,&local_4c,&param_6,&param_5,&param_4);
  }
  if (fVar7 <= (float10)*(float *)(param_2 + 0x38) * (float10)*(float *)(param_2 + 0x38)) {
    return 1;
  }
  return 0;
}



// --- FUN_0043de20 @ 0043de20 (1246 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0043de20(float param_1,int param_2,float *param_3,float *param_4,float *param_5,float *param_6,
            float *param_7,float *param_8,float *param_9,char param_10,float *param_11,
            float *param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float10 fVar6;
  int local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined1 local_8c [12];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined1 local_34 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_80 = *(undefined4 *)(param_2 + 0x20);
  local_38 = *(float *)(param_2 + 0x38) * *(float *)(param_2 + 0x38);
  local_7c = *(undefined4 *)(param_2 + 0x24);
  local_78 = *(undefined4 *)(param_2 + 0x28);
  local_74 = *(undefined4 *)(param_2 + 0x2c);
  local_50 = *param_5 - *param_4;
  local_5c = *param_4;
  local_70 = *(undefined4 *)(param_2 + 0x30);
  local_4c = param_5[1] - param_4[1];
  local_58 = param_4[1];
  local_48 = param_5[2] - param_4[2];
  local_6c = *(undefined4 *)(param_2 + 0x34);
  local_54 = param_4[2];
  local_44 = *param_6 - *param_4;
  local_40 = param_6[1] - param_4[1];
  local_3c = param_6[2] - param_4[2];
  local_10 = local_44;
  local_c = local_40;
  local_8 = local_3c;
  fVar6 = (float10)FUN_0044ae30(&local_80,&local_5c,local_34,&local_30,&local_2c);
  if (fVar6 - (float10)local_38 <= (float10)0) {
    *param_8 = (float)(float10)0;
    local_10 = local_5c + local_50 * local_30 + local_44 * local_2c;
    *param_9 = local_10;
    local_c = local_4c * local_30 + local_58 + local_40 * local_2c;
    param_9[1] = local_c;
    local_8 = local_3c * local_2c + local_54 + local_48 * local_30;
    param_9[2] = local_8;
    if (param_10 != '\0') {
      pfVar5 = (float *)FUN_0044c480(&local_10);
      *param_12 = *pfVar5;
      param_12[1] = pfVar5[1];
      param_12[2] = pfVar5[2];
      fVar1 = param_12[1];
      fVar2 = param_12[2];
      *param_11 = -*param_12;
      param_11[1] = -fVar1;
      param_11[2] = -fVar2;
      return 1;
    }
  }
  else {
    local_68 = *param_3 - *param_7;
    local_64 = param_3[1] - param_7[1];
    local_60 = param_3[2] - param_7[2];
    fVar1 = (local_60 * local_60 + local_64 * local_64 + local_68 * local_68) * param_1;
    if (fVar1 < _DAT_00c49edc != (fVar1 == _DAT_00c49edc)) {
      return 0;
    }
    local_28 = -(local_4c * local_3c - local_48 * local_40);
    local_24 = -(local_48 * local_44 - local_3c * local_50);
    local_20 = -(local_40 * local_50 - local_4c * local_44);
    fVar1 = local_28 * *(float *)(param_2 + 4) +
            *(float *)(param_2 + 8) * local_24 + *(float *)(param_2 + 0xc) * local_20;
    if (*(float *)(param_2 + 0x38) < *(float *)(param_2 + 0x1c) ==
        (NAN(*(float *)(param_2 + 0x38)) || NAN(*(float *)(param_2 + 0x1c)))) {
      fVar2 = *(float *)(param_2 + 0x38);
    }
    else {
      fVar2 = *(float *)(param_2 + 0x1c);
    }
    fVar3 = local_24 * param_4[1] + param_4[2] * local_20 + local_28 * *param_4;
    local_1c = local_68;
    local_18 = local_64;
    local_14 = local_60;
    if (fVar2 * (local_20 * local_20 + local_24 * local_24 + local_28 * local_28) * fVar2 <
        (fVar1 - fVar3) * (fVar1 - fVar3)) {
      FUN_0040b670();
      fVar4 = local_1c * local_28 + local_18 * local_24 + local_14 * local_20;
      if (fVar3 < fVar1 == (NAN(fVar3) || NAN(fVar1))) {
        if (fVar4 < (float)PTR_00c46888 != (fVar4 == (float)PTR_00c46888)) {
          return 0;
        }
        local_10 = local_28 * fVar2;
        local_c = local_24 * fVar2;
        local_8 = fVar2 * local_20;
        pfVar5 = (float *)FUN_0040bd50(local_8c,&local_10);
      }
      else {
        if (fVar4 >= (float)PTR_00c46888) {
          return 0;
        }
        local_10 = local_28 * fVar2;
        local_c = local_24 * fVar2;
        local_8 = fVar2 * local_20;
        pfVar5 = (float *)FUN_0040b610(local_8c,&local_10);
      }
      local_10 = *pfVar5;
      local_c = pfVar5[1];
      local_8 = pfVar5[2];
      fVar1 = local_24 * param_4[1] + local_28 * *param_4 + param_4[2] * local_20 + _DAT_00c47a2c;
      if ((fVar1 < local_10 * local_28 + local_c * local_24 + local_8 * local_20) &&
         (fVar2 = (local_14 * param_1 + local_8) * local_20 +
                  (local_18 * param_1 + local_c) * local_24 +
                  (local_1c * param_1 + local_10) * local_28, local_20 = local_14 * param_1,
         fVar1 < fVar2 != (NAN(fVar1) || NAN(fVar2)))) {
        return 0;
      }
    }
    FUN_0044c380(param_2,param_4,param_5,param_6,param_1,_DAT_00c47a2c,_DAT_00c476dc,0x20);
    FUN_00448a10(param_3,param_7);
    *param_8 = local_dc;
    if ((local_e0 != 3) && (local_e0 != 2)) {
      FUN_00448970();
      return 0;
    }
    *param_9 = local_d8;
    param_9[1] = local_d4;
    param_9[2] = local_d0;
    if (param_10 != '\0') {
      *param_11 = local_cc;
      param_11[1] = local_c8;
      param_11[2] = local_c4;
      local_10 = -*param_11;
      local_c = -param_11[1];
      local_8 = -param_11[2];
      *param_12 = local_10;
      param_12[1] = local_c;
      param_12[2] = local_8;
    }
    FUN_00448970();
  }
  return 1;
}



// --- FUN_0043e300 @ 0043e300 (129 bytes) ---

undefined4 * FUN_0043e300(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x3c);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = &PTR_FUN_00c49eac;
    puVar2[1] = DAT_00d6f920;
    puVar2[2] = DAT_00d6f924;
    puVar2[3] = DAT_00d6f928;
    puVar2[4] = DAT_00d3833c;
    puVar2[5] = DAT_00d38340;
    uVar1 = DAT_00d38344;
    puVar2[7] = 0x3f800000;
    puVar2[0xe] = 0x3f800000;
    puVar2[6] = uVar1;
    FUN_0043d570();
    (**(code **)*puVar2)(param_1);
    return puVar2;
  }
  (*(code *)*puRam00000000)(param_1);
  return (undefined4 *)0x0;
}



// --- FUN_0043e390 @ 0043e390 (120 bytes) ---

void __thiscall FUN_0043e390(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_00a77a20(param_2);
  FUN_004559e0(iVar3);
  FUN_004559e0(iVar3);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x1c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x38,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  FUN_0043d570();
  return;
}



// --- FUN_0043e410 @ 0043e410 (113 bytes) ---

void __thiscall FUN_0043e410(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_0043b490(param_2);
  FUN_00455a60(iVar3);
  FUN_00455a60(iVar3);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x1c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x38,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_0043e490 @ 0043e490 (77 bytes) ---

undefined4 * __thiscall FUN_0043e490(undefined4 *param_1,int param_2)

{
  *param_1 = &PTR_FUN_00c49eac;
  param_1[1] = *(undefined4 *)(param_2 + 4);
  param_1[2] = *(undefined4 *)(param_2 + 8);
  param_1[3] = *(undefined4 *)(param_2 + 0xc);
  param_1[4] = *(undefined4 *)(param_2 + 0x10);
  param_1[5] = *(undefined4 *)(param_2 + 0x14);
  param_1[6] = *(undefined4 *)(param_2 + 0x18);
  param_1[7] = *(undefined4 *)(param_2 + 0x1c);
  param_1[0xe] = *(undefined4 *)(param_2 + 0x38);
  FUN_0043d570();
  return param_1;
}



// --- FUN_0043e570 @ 0043e570 (106 bytes) ---

void FUN_0043e570(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar4 = param_1;
  pcVar1 = param_1 + 1;
  pcVar5 = param_1;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  param_1 = (char *)FUN_004d9830(pcVar5 + (0xe - (int)pcVar1));
  FUN_00413c30(param_1,pcVar5 + (0xe - (int)pcVar1),"%s = CAPSULE_BV",pcVar4);
  uVar3 = *(ushort *)(param_2 + 10);
  if (*(ushort *)(param_2 + 8) <= uVar3) {
    FUN_0045f970((uint)*(ushort *)(param_2 + 0xe) + (uint)uVar3);
  }
  FUN_00865de0(uVar3,&param_1);
  return;
}



// --- FUN_0043e5e0 @ 0043e5e0 (59 bytes) ---

undefined4 __thiscall FUN_0043e5e0(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_2 + 0xc))();
  if (iVar2 == 1) {
    cVar1 = FUN_004487a0(param_1 + 4);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



