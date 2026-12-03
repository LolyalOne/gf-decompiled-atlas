// === GrandFantasia.exe FULL DECOMPILE batch_0095.c (funcs 3761..3800 / 52225) ===

// --- FUN_004c9860 @ 004c9860 (132 bytes) ---

int * __thiscall FUN_004c9860(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  
  piVar5 = param_2;
  if ((param_2 < (int *)(uint)*(ushort *)(param_1 + 0xca)) &&
     (piVar5 = (int *)(*(int *)(param_1 + 0xc4) + (int)param_2 * 4),
     *(int *)(*(int *)(param_1 + 0xc4) + (int)param_2 * 4) != 0)) {
    iVar3 = *piVar5;
    uVar6 = 0;
    if (*(short *)(iVar3 + 8) != 0) {
      do {
        piVar4 = (int *)FUN_0045a220();
        if (piVar4 != (int *)0x0) {
          LOCK();
          piVar4[1] = piVar4[1] + 1;
          UNLOCK();
        }
        param_2 = piVar4;
        piVar5 = (int *)FUN_004129e0(uVar6,&param_2);
        if (piVar4 != (int *)0x0) {
          piVar1 = piVar4 + 1;
          LOCK();
          iVar2 = *piVar1;
          piVar5 = (int *)*piVar1;
          *piVar1 = iVar2 + -1;
          UNLOCK();
          if (iVar2 + -1 == 0) {
            piVar5 = (int *)(**(code **)(*piVar4 + 4))();
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar3 + 8));
    }
  }
  return piVar5;
}



// --- FUN_004c98f0 @ 004c98f0 (402 bytes) ---

void __thiscall FUN_004c98f0(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  int *piVar4;
  int *piVar5;
  
  piVar1 = param_2;
  uVar3 = *(ushort *)(param_2[0x2a] + 0x18 + ((uint)param_3 & 0xffff) * 0x1c);
  if (*(ushort *)(param_1 + 0x22) <= uVar3) {
    uVar3 = *(ushort *)(param_1 + 0x22) - 1;
  }
  if ((uint)uVar3 < (uint)*(ushort *)((int)param_2 + 0xca)) {
    if (*(int *)(param_2[0x31] + (uint)uVar3 * 4) == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      FUN_004c9590(&param_2);
      piVar5 = param_2;
      if (param_2 != (int *)0x0) goto LAB_004c999c;
    }
  }
  else {
    piVar5 = (int *)0x0;
  }
  piVar4 = (int *)FUN_0045a220();
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      LOCK();
      iVar2 = piVar5[1] + -1;
      piVar5[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    piVar5 = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
LAB_004c999c:
  *(ushort *)(piVar5 + 0x2b) = *(ushort *)(piVar5 + 0x2b) | 1;
  FUN_0045e950(piVar5,0);
  (**(code **)(*(int *)piVar1[0x2d] + 0x94))(&param_3,(uint)param_3 & 0xffff,piVar5);
  if (param_3 != (int *)0x0) {
    LOCK();
    iVar2 = param_3[1] + -1;
    param_3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x10) + 0xb0);
  if (piVar1 != (int *)0x0) {
    LOCK();
    piVar1[1] = piVar1[1] + 1;
    UNLOCK();
  }
  (**(code **)(*piVar5 + 0x70))(piVar1);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x10) + 0xb4);
  if (piVar1 != (int *)0x0) {
    LOCK();
    piVar1[1] = piVar1[1] + 1;
    UNLOCK();
  }
  (**(code **)(*piVar5 + 0x74))(piVar1);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  LOCK();
  iVar2 = piVar5[1] + -1;
  piVar5[1] = iVar2;
  UNLOCK();
  if (iVar2 == 0) {
    (**(code **)(*piVar5 + 4))();
  }
  return;
}



// --- FUN_004c9a90 @ 004c9a90 (131 bytes) ---

void FUN_004c9a90(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *local_8;
  
  FUN_004d6e60(param_1);
  uVar2 = FUN_00456460();
  FUN_004143a0(uVar2);
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      piVar3 = (int *)FUN_00456430();
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
      local_8 = piVar3;
      FUN_004129e0(uVar4,&local_8);
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar1 = piVar3[1] + -1;
        piVar3[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  return;
}



// --- FUN_004c9b20 @ 004c9b20 (129 bytes) ---

void __thiscall FUN_004c9b20(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_00a77a20(param_2);
  if (*(int *)(param_1 + 0x10) != 0) {
    if (*(uint *)(param_2 + 0x14) < 0xa010001) {
      FUN_004d65f0(*(undefined2 *)(param_1 + 0x22));
      return;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xb8);
    if ((*(char *)(iVar1 + 0xb8) != '\0') && (uVar3 = 0, *(short *)(iVar1 + 0xca) != 0)) {
      do {
        if ((uVar3 < *(ushort *)(param_1 + 0x20)) &&
           (iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + uVar3 * 4), iVar2 != 0)) {
          FUN_004c9860(uVar3,iVar2);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(iVar1 + 0xca));
    }
  }
  return;
}



// --- FUN_004c9bb0 @ 004c9bb0 (257 bytes) ---

int * __thiscall FUN_004c9bb0(int param_1,int *param_2,uint param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = param_4;
  if (param_3 < *(ushort *)(param_1 + 0x22)) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x1c) + param_3 * 4);
    if (piVar2 != (int *)0x0) {
      LOCK();
      piVar2[1] = piVar2[1] + 1;
      UNLOCK();
    }
    if (param_4 != (int *)0x0) {
      LOCK();
      param_4[1] = param_4[1] + 1;
      UNLOCK();
    }
    FUN_004129e0(param_3,&param_4);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *param_2 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      piVar1 = piVar2 + 1;
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = iVar3 + -1;
      UNLOCK();
      if (iVar3 + -1 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    return param_2;
  }
  if (param_4 != (int *)0x0) {
    LOCK();
    param_4[1] = param_4[1] + 1;
    UNLOCK();
  }
  if (*(ushort *)(param_1 + 0x20) <= (ushort)param_3) {
    FUN_004143a0((uint)*(ushort *)(param_1 + 0x26) + (param_3 & 0xffff));
  }
  FUN_004129e0(param_3 & 0xffff,&param_4);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *param_2 = 0;
  return param_2;
}



// --- FUN_004c9cc0 @ 004c9cc0 (108 bytes) ---

int __thiscall FUN_004c9cc0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  piVar3 = param_3;
  iVar4 = FUN_004d6f80(param_2,param_3);
  uVar6 = 0;
  if (*(short *)(param_1 + 0x22) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x1c) + uVar6 * 4);
      if (piVar2 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar2 + 0xc))(piVar3);
        iVar4 = FUN_004c9bb0(&param_3,uVar6,uVar5);
        if (param_3 != (int *)0x0) {
          piVar2 = param_3 + 1;
          LOCK();
          iVar1 = *piVar2;
          iVar4 = *piVar2;
          *piVar2 = iVar1 + -1;
          UNLOCK();
          if (iVar1 + -1 == 0) {
            iVar4 = (**(code **)(*param_3 + 4))();
          }
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(param_1 + 0x22));
  }
  return iVar4;
}



// --- FUN_004c9d30 @ 004c9d30 (79 bytes) ---

void FUN_004c9d30(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d7170(param_1);
  param_1 = FUN_0045f240(DAT_00d703ec);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004c9d90 @ 004c9d90 (56 bytes) ---

int __thiscall FUN_004c9d90(int param_1,byte param_2)

{
  *(undefined ***)(param_1 + 0x18) = &PTR_FUN_00c4a824;
  FUN_004c0ed0(*(undefined4 *)(param_1 + 0x1c));
  FUN_004d6f30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x28);
  }
  return param_1;
}



// --- FUN_004c9dd0 @ 004c9dd0 (113 bytes) ---

undefined4 * FUN_004c9dd0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004d6f00();
    *puVar1 = &PTR_FUN_00c54ab8;
    puVar1[6] = &PTR_FUN_00c4a824;
    puVar1[7] = 0;
    *(undefined2 *)(puVar1 + 8) = 0;
    *(undefined2 *)((int)puVar1 + 0x22) = 0;
    *(undefined2 *)(puVar1 + 9) = 0;
    *(undefined2 *)((int)puVar1 + 0x26) = 1;
    FUN_004143a0(0);
    puVar1[6] = &PTR_FUN_00c4a824;
  }
  FUN_004c9cc0(puVar1,param_1);
  return puVar1;
}



// --- FUN_004c9eb0 @ 004c9eb0 (53 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004c9eb0(float param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(float)(0x5f3759df - ((int)param_1 >> 1));
  return fVar1 * ((float10)_DAT_00c4b1e8 - (float10)_DAT_00c468a4 * (float10)param_1 * fVar1 * fVar1
                 ) * (float10)param_1;
}



// --- FUN_004c9ef0 @ 004c9ef0 (454 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004c9ef0(int param_1,int param_2,undefined4 *param_3,float *param_4)

{
  float fVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_ec [52];
  undefined4 local_b8 [13];
  undefined4 local_84 [13];
  undefined1 local_50 [52];
  float local_1c;
  float local_18;
  float local_14;
  undefined1 local_10 [12];
  
  if (param_2 != 0) {
    puVar2 = (undefined4 *)(param_2 + 100);
    puVar5 = local_84;
    for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
    puVar5 = local_b8;
    for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_004697d0(local_ec);
    FUN_00469860(local_50,local_84);
    puVar2 = (undefined4 *)FUN_004c63a0(&local_1c,param_3);
    *param_3 = *puVar2;
    param_3[1] = puVar2[1];
    param_3[2] = puVar2[2];
    iVar4 = *(int *)(param_1 + 0x70);
    if (iVar4 == 0) {
      pfVar3 = (float *)FUN_00462940(local_10,param_4);
      *param_4 = *pfVar3;
      param_4[1] = pfVar3[1];
      param_4[2] = pfVar3[2];
    }
    else {
      if (iVar4 == 1) {
        iVar4 = _rand();
        *param_4 = (float)iVar4 * _DAT_00c5452c - _DAT_00c4688c;
        iVar4 = _rand();
        param_4[1] = (float)iVar4 * _DAT_00c5452c - _DAT_00c4688c;
        iVar4 = _rand();
        param_4[2] = (float)iVar4 * _DAT_00c5452c - _DAT_00c4688c;
        FUN_0040b670();
        iVar4 = _rand();
        fVar1 = ((float)iVar4 * _DAT_00c4b1a4 - _DAT_00c468a4) * *(float *)(param_1 + 0x1c) +
                *(float *)(param_1 + 0x18);
        *param_4 = *param_4 * fVar1;
        param_4[1] = param_4[1] * fVar1;
        param_4[2] = fVar1 * param_4[2];
        return;
      }
      if (iVar4 == 2) {
        FUN_00462940(&local_1c,param_1 + 0x78);
        iVar4 = _rand();
        fVar1 = ((float)iVar4 * _DAT_00c4b1a4 - _DAT_00c468a4) * *(float *)(param_1 + 0x1c) +
                *(float *)(param_1 + 0x18);
        FUN_0040b670();
        *param_4 = local_1c * fVar1;
        param_4[1] = local_18 * fVar1;
        param_4[2] = fVar1 * local_14;
        return;
      }
    }
  }
  return;
}



// --- FUN_004ca0c0 @ 004ca0c0 (39 bytes) ---

void __fastcall FUN_004ca0c0(undefined4 *param_1)

{
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c54b14;
  param_1[2] = 0;
  return;
}



// --- FUN_004ca0f0 @ 004ca0f0 (256 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004ca0f0(int param_1,int param_2,undefined4 *param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int local_10;
  
  iVar7 = _rand();
  iVar1 = *(int *)(param_2 + 0xb8);
  iVar2 = *(int *)(iVar1 + 0x24);
  iVar3 = *(int *)(iVar1 + 0x28);
  local_10 = (int)(longlong)
                  ROUND((float)iVar7 * _DAT_00c4b1a4 * (float)(int)(*(ushort *)(iVar1 + 0xc) - 1));
  if (iVar2 == 0) {
    return 0;
  }
  local_10 = local_10 * 0xc;
  *param_3 = *(undefined4 *)(local_10 + iVar2);
  param_3[1] = *(undefined4 *)(local_10 + 4 + iVar2);
  param_3[2] = *(undefined4 *)(local_10 + 8 + iVar2);
  fVar4 = *(float *)(local_10 + 4 + iVar3);
  fVar5 = *(float *)(local_10 + 8 + iVar3);
  if ((*(int *)(param_1 + 0x70) == 0) && (*(int *)(*(int *)(param_2 + 0xb8) + 0x28) != 0)) {
    fVar6 = SQRT(*param_4 * *param_4 + param_4[1] * param_4[1] + param_4[2] * param_4[2]);
    *param_4 = *(float *)(local_10 + iVar3) * fVar6;
    param_4[1] = fVar4 * fVar6;
    param_4[2] = fVar6 * fVar5;
  }
  FUN_004c9ef0(param_2,param_3,param_4);
  return 1;
}



// --- FUN_004ca1f0 @ 004ca1f0 (825 bytes) ---

/* WARNING: Removing unreachable block (ram,0x004ca271) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004ca1f0(int *param_1,float *param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined2 in_FPUControlWord;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined8 local_20;
  int local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  ushort local_8 [2];
  
  if (param_1 != (int *)0x0) {
    for (puVar5 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00d6faa0) {
        uVar8 = (uint)*(ushort *)(param_1[0x2e] + 0x96);
        iVar6 = _rand();
        local_20 = (longlong)ROUND((float)uVar8 * (float)iVar6 * _DAT_00c4b1a4);
        uVar7 = (uint)(float)local_20;
        if ((float)local_20 == (float)uVar8) {
          uVar7 = uVar8 - 1;
        }
        local_c = 0;
        goto LAB_004ca2b0;
      }
    }
    for (puVar5 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00d6ffc8) {
        iVar6 = _rand();
        local_c = CONCAT22(in_FPUControlWord,(undefined2)local_c);
        local_20._0_4_ =
             (float)(longlong)
                    ROUND((float)iVar6 * _DAT_00c4b1a4 *
                          (float)(int)(*(ushort *)(param_1[0x2e] + 0xc) - 1));
        local_14 = (uint)(float)local_20 & 0xffff;
        local_10 = (int)(float)local_20 + 1U & 0xffff;
        goto LAB_004ca375;
      }
    }
  }
  return 0;
  while( true ) {
    uVar7 = uVar7 + 1;
    if (uVar8 <= uVar7) {
      uVar7 = 0;
    }
    local_c = local_c + 1;
    if (5 < local_c) break;
LAB_004ca2b0:
    (**(code **)(*(int *)param_1[0x2e] + 0x5c))(uVar7,&local_14,&local_10,local_8);
    if ((((ushort)local_14 != (ushort)local_10) && ((ushort)local_14 != local_8[0])) &&
       ((ushort)local_10 != local_8[0])) break;
  }
  iVar6 = _rand();
  if (iVar6 % 3 == 1) {
    local_14 = local_10 & 0xffff;
    local_10 = (uint)local_8[0];
  }
  else if (iVar6 % 3 == 2) {
    local_10 = (uint)local_8[0];
  }
LAB_004ca375:
  fVar4 = _DAT_00c468a4;
  iVar6 = *(int *)(param_1[0x2e] + 0x24);
  iVar1 = *(int *)(param_1[0x2e] + 0x28);
  if (iVar6 == 0) {
    return 0;
  }
  iVar2 = (local_14 & 0xffff) * 0xc;
  local_30 = *(float *)(iVar2 + iVar6);
  local_2c = *(float *)(iVar2 + 4 + iVar6);
  local_28 = *(float *)(iVar2 + 8 + iVar6);
  iVar3 = (local_10 & 0xffff) * 0xc;
  local_24 = *(float *)(iVar3 + iVar6);
  local_20._0_4_ = *(float *)(iVar3 + 4 + iVar6);
  local_20._4_4_ = *(float *)(iVar3 + 8 + iVar6);
  local_3c = (local_24 + local_30) * _DAT_00c468a4;
  *param_2 = local_3c;
  local_38 = (local_2c + (float)local_20) * fVar4;
  param_2[1] = local_38;
  local_34 = (local_28 + local_20._4_4_) * fVar4;
  param_2[2] = local_34;
  if ((*(int *)(local_18 + 0x70) == 0) && (iVar1 != 0)) {
    local_3c = (*(float *)(iVar3 + iVar1) + *(float *)(iVar2 + iVar1)) * fVar4;
    local_38 = (*(float *)(iVar2 + 4 + iVar1) + *(float *)(iVar3 + 4 + iVar1)) * fVar4;
    local_34 = (*(float *)(iVar2 + 8 + iVar1) + *(float *)(iVar3 + 8 + iVar1)) * fVar4;
    FUN_004ba750(&local_3c);
    fVar4 = SQRT(*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]);
    *param_3 = local_3c * fVar4;
    param_3[1] = local_38 * fVar4;
    param_3[2] = fVar4 * local_34;
  }
  if (*(int *)(local_18 + 0x74) == 4) {
    iVar6 = _rand();
    fVar4 = (float)iVar6 * _DAT_00c4b1a4;
    *param_2 = (local_24 - local_30) * fVar4 + local_30;
    param_2[1] = ((float)local_20 - local_2c) * fVar4 + local_2c;
    param_2[2] = local_28 + (local_20._4_4_ - local_28) * fVar4;
  }
  FUN_004c9ef0(param_1,param_2,param_3);
  return 1;
}



// --- FUN_004ca540 @ 004ca540 (182 bytes) ---

undefined4 FUN_004ca540(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6faa0) {
        iVar1 = param_1[0x2f];
        if (iVar1 != 0) {
          iVar4 = *(int *)(iVar1 + 0xc);
          if (iVar4 != 0) {
LAB_004ca5d6:
            FUN_0045c950(iVar4);
            return 1;
          }
          if (*(int *)(iVar1 + 8) != 0) {
            uVar5 = *(uint *)(*(int *)(iVar1 + 8) + 0x44);
            if (uVar5 < 4) {
              uVar5 = 4;
            }
            iVar4 = FUN_004d95b0(0x10);
            if (iVar4 == 0) {
              iVar4 = 0;
            }
            else {
              iVar4 = FUN_004789b0();
            }
            cVar2 = FUN_0047b070(param_1[0x2e],*(undefined4 *)(iVar1 + 8),uVar5,4,0);
            if (cVar2 != '\0') goto LAB_004ca5d6;
          }
        }
        return 0;
      }
    }
  }
  return 0;
}



// --- FUN_004ca600 @ 004ca600 (812 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ca600(float *param_1,float *param_2,uint param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  ushort uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  undefined4 *puVar11;
  float *pfVar12;
  undefined1 *puVar13;
  undefined1 local_178 [52];
  undefined1 local_144 [52];
  undefined1 local_110 [52];
  undefined4 local_dc [13];
  float local_a8;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78 [4];
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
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
  
  iVar4 = param_5;
  iVar8 = *(int *)(param_4 + 8);
  FUN_004697d0(local_110);
  puVar6 = (undefined4 *)FUN_00469860(local_78,local_110);
  puVar11 = local_dc;
  for (iVar10 = 0xd; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar11 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar11 = puVar11 + 1;
  }
  local_44 = *(int *)(iVar8 + 0x40);
  local_1c = DAT_00d6f920;
  local_10 = DAT_00d6f920;
  local_14 = DAT_00d6f928;
  local_8 = DAT_00d6f928;
  iVar8 = *(int *)(*(int *)(param_3 + 0xb8) + 0x28);
  local_18 = DAT_00d6f924;
  local_c = DAT_00d6f924;
  iVar10 = *(int *)(*(int *)(param_3 + 0xb8) + 0x24);
  iVar2 = (uint)*(ushort *)(*(int *)(param_5 + 0xc) + param_6 * 2) * 0xc;
  local_40 = *(float *)(iVar2 + iVar10);
  local_3c = *(float *)(iVar2 + 4 + iVar10);
  local_38 = *(float *)(iVar2 + 8 + iVar10);
  if (iVar8 == 0) {
    local_34 = 0x3f800000;
    local_28 = 1.0;
    local_30 = 0;
    local_24 = 0.0;
    local_2c = 0.0;
    local_20 = 0.0;
  }
  else {
    local_28 = *(float *)(iVar2 + iVar8);
    local_24 = *(float *)(iVar2 + 4 + iVar8);
    local_20 = *(float *)(iVar2 + 8 + iVar8);
  }
  uVar7 = (uint)*(ushort *)(param_5 + 0x24);
  param_3 = 0;
  if (uVar7 != 0) {
    param_5 = param_6 << 4;
    do {
      if (*(int *)(iVar4 + 0x10) == 0) {
        uVar5 = *(ushort *)(*(int *)(iVar4 + 4) + param_3 * 2);
      }
      else {
        uVar5 = *(ushort *)
                 (*(int *)(iVar4 + 4) +
                 (uint)*(byte *)(uVar7 * param_6 + *(int *)(iVar4 + 0x10) + param_3) * 2);
      }
      iVar8 = (uint)uVar5 * 0x4c + local_44;
      puVar13 = local_144;
      FUN_00469860(local_178,*(int *)(*(int *)(param_4 + 0x14) + (uint)uVar5 * 4) + 100);
      pfVar9 = (float *)FUN_00469860(puVar13,iVar8);
      pfVar12 = local_78;
      for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pfVar12 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        pfVar12 = pfVar12 + 1;
      }
      FUN_004628e0(&local_9c,local_48);
      fVar1 = *(float *)(param_5 + *(int *)(iVar4 + 8));
      local_2c = local_7c * local_38 + local_80 * local_3c + local_84 * local_40 + local_4c;
      local_a8 = local_78[2] * local_20 + local_78[1] * local_24 + local_78[0] * local_28;
      param_5 = param_5 + 4;
      uVar7 = (uint)*(ushort *)(iVar4 + 0x24);
      param_3 = param_3 + 1;
      local_1c = (local_94 * local_38 + local_98 * local_3c + local_9c * local_40 + local_54) *
                 fVar1 + local_1c;
      local_18 = (local_90 * local_40 + local_8c * local_3c + local_88 * local_38 + local_50) *
                 fVar1 + local_18;
      local_14 = local_14 + local_2c * fVar1;
      local_10 = local_a8 * fVar1 + local_10;
      local_c = local_c + (local_78[3] * local_28 + local_68 * local_24 + local_64 * local_20) *
                          fVar1;
      local_8 = local_8 + (local_28 * local_60 + local_58 * local_20 + local_5c * local_24) * fVar1;
    } while (param_3 < uVar7);
  }
  fVar1 = 0.0;
  fVar3 = SQRT(local_10 * local_10 + local_c * local_c + local_8 * local_8);
  if (_DAT_00c46890 < fVar3 == (NAN(_DAT_00c46890) || NAN(fVar3))) {
    local_10 = 0.0;
    local_c = 0.0;
  }
  else {
    fVar1 = 1.0 / fVar3;
    local_10 = local_10 * fVar1;
    local_c = local_c * fVar1;
    fVar1 = local_8 * fVar1;
  }
  *param_1 = local_1c;
  param_1[1] = local_18;
  param_1[2] = local_14;
  *param_2 = local_10;
  param_2[1] = local_c;
  param_2[2] = fVar1;
  return;
}



// --- FUN_004ca930 @ 004ca930 (74 bytes) ---

undefined4 * __thiscall FUN_004ca930(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xc);
  }
  return param_1;
}



// --- FUN_004ca980 @ 004ca980 (126 bytes) ---

void __thiscall FUN_004ca980(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  FUN_004d8420(param_2);
  FUN_004571e0();
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  *(int *)(param_1 + 0x70) = local_8;
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  *(int *)(param_1 + 0x74) = local_8;
  FUN_004559e0(iVar2);
  return;
}



// --- FUN_004caa00 @ 004caa00 (182 bytes) ---

void __thiscall FUN_004caa00(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  piVar2 = param_2;
  local_8 = param_1;
  FUN_004d85b0(param_2);
  param_2 = (int *)(uint)*(ushort *)(param_1 + 0x5a);
  iVar1 = piVar2[99];
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&param_2,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  uVar4 = 0;
  if (param_2 != (int *)0x0) {
    do {
      (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(*(int *)(param_1 + 0x54) + uVar4 * 4));
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  iVar1 = piVar2[99];
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x70,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x74,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  FUN_00455a60(piVar2);
  return;
}



// --- FUN_004caac0 @ 004caac0 (147 bytes) ---

bool __thiscall FUN_004caac0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  
  cVar3 = FUN_004d8730(param_2);
  if ((cVar3 == '\0') ||
     (uVar4 = (uint)*(ushort *)(param_1 + 0x5a), uVar4 != *(ushort *)(param_2 + 0x5a))) {
    return false;
  }
  uVar5 = 0;
  if (uVar4 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x54) + uVar5 * 4);
      iVar2 = *(int *)(*(int *)(param_2 + 0x54) + uVar5 * 4);
      if (piVar1 == (int *)0x0) {
        if (iVar2 != 0) {
          return false;
        }
      }
      else {
        if (iVar2 == 0) {
          return false;
        }
        cVar3 = (**(code **)(*piVar1 + 0x20))(iVar2);
        if (cVar3 == '\0') {
          return false;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar4);
  }
  if ((*(int *)(param_1 + 0x70) == *(int *)(param_2 + 0x70)) &&
     (*(int *)(param_1 + 0x74) == *(int *)(param_2 + 0x74))) {
    cVar3 = FUN_00418780(param_2 + 0x78);
    return cVar3 == '\0';
  }
  return false;
}



// --- FUN_004cab60 @ 004cab60 (986 bytes) ---

/* WARNING: Removing unreachable block (ram,0x004cabe4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004cab60(int *param_1,float *param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 *puVar12;
  int iVar13;
  float fVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  uint local_28;
  float local_24;
  undefined8 local_20;
  int local_18;
  ushort local_14 [2];
  ushort local_10 [2];
  ushort local_c [2];
  int local_8;
  
  if (param_1 != (int *)0x0) {
    for (puVar12 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar12 != (undefined4 *)0x0;
        puVar12 = (undefined4 *)puVar12[1]) {
      if (puVar12 == &DAT_00d6faa0) {
        uVar17 = (uint)*(ushort *)(param_1[0x2e] + 0x96);
        local_28 = uVar17;
        iVar13 = _rand();
        local_20 = (longlong)ROUND((float)uVar17 * (float)iVar13 * _DAT_00c4b1a4);
        uVar16 = (uint)(float)local_20;
        if ((float)local_20 == (float)uVar17) {
          uVar16 = uVar17 - 1;
        }
        local_8 = 0;
        goto LAB_004cac20;
      }
    }
    for (puVar12 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar12 != (undefined4 *)0x0;
        puVar12 = (undefined4 *)puVar12[1]) {
      if (puVar12 == &DAT_00d6ffc8) {
        uVar15 = FUN_004ca1f0(param_1,param_2,param_3);
        return uVar15;
      }
    }
  }
  return 0;
  while( true ) {
    uVar16 = uVar16 + 1;
    if (local_28 <= uVar16) {
      uVar16 = 0;
    }
    local_8 = local_8 + 1;
    if (5 < local_8) break;
LAB_004cac20:
    (**(code **)(*(int *)param_1[0x2e] + 0x5c))(uVar16,local_c,local_10,local_14);
    fVar5 = _DAT_00c48c30;
    if (((local_c[0] != local_10[0]) && (local_c[0] != local_14[0])) && (local_10[0] != local_14[0])
       ) break;
  }
  iVar13 = *(int *)(param_1[0x2e] + 0x24);
  iVar1 = *(int *)(param_1[0x2e] + 0x28);
  if (iVar13 == 0) {
    return 0;
  }
  iVar2 = (uint)local_c[0] * 0xc;
  local_24 = *(float *)(iVar2 + iVar13);
  local_20._0_4_ = *(float *)(iVar2 + 4 + iVar13);
  local_20._4_4_ = *(float *)(iVar2 + 8 + iVar13);
  iVar3 = (uint)local_10[0] * 0xc;
  local_34 = *(float *)(iVar3 + iVar13);
  local_30 = *(float *)(iVar3 + 4 + iVar13);
  local_2c = *(float *)(iVar3 + 8 + iVar13);
  iVar4 = (uint)local_14[0] * 0xc;
  local_40 = *(float *)(iVar4 + iVar13);
  local_3c = *(float *)(iVar4 + 4 + iVar13);
  local_38 = *(float *)(iVar4 + 8 + iVar13);
  local_4c = (local_34 + local_24 + local_40) * _DAT_00c48c30;
  *param_2 = local_4c;
  local_48 = (local_3c + local_30 + (float)local_20) * fVar5;
  param_2[1] = local_48;
  local_44 = (local_38 + local_2c + local_20._4_4_) * fVar5;
  param_2[2] = local_44;
  if ((*(int *)(local_18 + 0x70) == 0) && (iVar1 != 0)) {
    local_4c = (*(float *)(iVar3 + iVar1) + *(float *)(iVar2 + iVar1) + *(float *)(iVar4 + iVar1)) *
               fVar5;
    local_48 = (*(float *)(iVar4 + 4 + iVar1) +
               *(float *)(iVar2 + 4 + iVar1) + *(float *)(iVar3 + 4 + iVar1)) * fVar5;
    local_44 = (*(float *)(iVar4 + 8 + iVar1) +
               *(float *)(iVar2 + 8 + iVar1) + *(float *)(iVar3 + 8 + iVar1)) * fVar5;
    FUN_004ba750(&local_4c);
    fVar5 = SQRT(*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]);
    *param_3 = local_4c * fVar5;
    param_3[1] = local_48 * fVar5;
    param_3[2] = fVar5 * local_44;
  }
  if (*(int *)(local_18 + 0x74) == 3) {
    fVar9 = local_34 - local_24;
    fVar7 = local_30 - (float)local_20;
    fVar5 = local_2c - local_20._4_4_;
    fVar10 = local_40 - local_24;
    fVar8 = local_3c - (float)local_20;
    fVar6 = local_38 - local_20._4_4_;
    iVar13 = _rand();
    fVar11 = (float)iVar13 * _DAT_00c4b1a4;
    fVar14 = (float)(0x5f3759df - ((int)fVar11 >> 1));
    fVar11 = fVar14 * (_DAT_00c4b1e8 - _DAT_00c468a4 * fVar11 * fVar14 * fVar14) * fVar11;
    iVar13 = _rand();
    fVar14 = (float)iVar13 * _DAT_00c4b1a4;
    *param_2 = (fVar10 * fVar14 - fVar9) * fVar11 + local_24 + fVar9;
    param_2[1] = fVar7 + (fVar8 * fVar14 - fVar7) * fVar11 + (float)local_20;
    param_2[2] = fVar5 + fVar11 * (fVar6 * fVar14 - fVar5) + local_20._4_4_;
  }
  FUN_004c9ef0(param_1,param_2,param_3);
  return 1;
}



// --- FUN_004caf40 @ 004caf40 (371 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_004caf40(int param_1,int param_2,int *param_3,float *param_4,float *param_5)

{
  ushort uVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined8 local_c;
  
  if (param_3 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*param_3 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6faa0) {
        if (*(int *)(param_2 + 8) == 0) {
          return 0;
        }
        uVar1 = *(ushort *)(*(int *)(param_2 + 8) + 8);
        local_c = (ulonglong)CONCAT24(uVar1,(float)local_c);
        iVar4 = _rand();
        iVar5 = uVar1 - 1;
        local_c = (ulonglong)ROUND((float)iVar4 * (float)(int)local_c._4_4_ * _DAT_00c4b1a4);
        iVar4 = (int)(float)local_c;
        if (iVar5 <= (int)(float)local_c) {
          iVar4 = iVar5;
        }
        iVar5 = iVar4 * 0x2c + *(int *)(*(int *)(param_2 + 8) + 0xc);
        iVar4 = _rand();
        if (param_3[0x2f] != 0) {
          local_c = (ulonglong)
                    ROUND((float)iVar4 * _DAT_00c4b1a4 * (float)(int)(*(ushort *)(iVar5 + 0x1c) - 1)
                         );
          FUN_004ca600(&local_10,&local_1c,param_3,param_3[0x2f],iVar5,(float)local_c);
          *param_4 = local_10;
          param_4[1] = (float)local_c;
          param_4[2] = local_c._4_4_;
          if ((*(int *)(param_1 + 0x70) == 0) && (*(int *)(param_3[0x2e] + 0x28) != 0)) {
            fVar2 = SQRT(*param_5 * *param_5 + param_5[1] * param_5[1] + param_5[2] * param_5[2]);
            local_10 = local_1c * fVar2;
            *param_5 = local_10;
            param_5[1] = local_18 * fVar2;
            local_c = CONCAT44(fVar2 * local_14,local_18 * fVar2);
            param_5[2] = fVar2 * local_14;
          }
          FUN_004c9ef0(param_3,param_4,param_5);
          return 1;
        }
        return 0;
      }
    }
  }
  return 0;
}



// --- FUN_004cb0c0 @ 004cb0c0 (842 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004cb0c0(int param_1,int *param_2,float *param_3,float *param_4)

{
  undefined2 *puVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  float fVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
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
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined8 local_10;
  int local_8;
  
  if (param_2 != (int *)0x0) {
    for (puVar8 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar8 != (undefined4 *)0x0;
        puVar8 = (undefined4 *)puVar8[1]) {
      if (puVar8 == &DAT_00d6faa0) {
        if (*(int *)(param_1 + 8) == 0) {
          return 0;
        }
        uVar2 = *(ushort *)(*(int *)(param_1 + 8) + 8);
        local_10 = (ulonglong)CONCAT24(uVar2,(float)local_10);
        iVar9 = _rand();
        iVar12 = uVar2 - 1;
        local_10 = (ulonglong)ROUND((float)iVar9 * (float)(int)local_10._4_4_ * _DAT_00c4b1a4);
        iVar9 = (int)(float)local_10;
        if (iVar12 <= (int)(float)local_10) {
          iVar9 = iVar12;
        }
        iVar12 = iVar9 * 0x2c + *(int *)(*(int *)(param_1 + 8) + 0xc);
        if (*(short *)(iVar12 + 0x1e) != 0) {
          iVar9 = _rand();
          iVar11 = *(ushort *)(iVar12 + 0x1e) - 1;
          local_10 = (ulonglong)
                     ROUND((float)iVar9 * _DAT_00c4b1a4 * (float)*(ushort *)(iVar12 + 0x1e));
          iVar9 = (int)(float)local_10;
          if (iVar11 <= (int)(float)local_10) {
            iVar9 = iVar11;
          }
          iVar11 = param_2[0x2f];
          if (iVar11 != 0) {
            if (*(short *)(iVar12 + 0x22) == 0) {
              puVar1 = (undefined2 *)(*(int *)(iVar12 + 0x14) + iVar9 * 6);
              uVar3 = *puVar1;
              uVar4 = puVar1[1];
              uVar5 = puVar1[2];
            }
            else {
              iVar6 = *(int *)(iVar12 + 0x14);
              uVar3 = *(undefined2 *)(iVar6 + iVar9 * 2);
              local_10 = (ulonglong)CONCAT24(uVar3,(float)local_10);
              uVar4 = *(undefined2 *)(iVar6 + 2 + iVar9 * 2);
              uVar5 = *(undefined2 *)(iVar6 + 4 + iVar9 * 2);
            }
            FUN_004ca600(&local_14,&local_44,param_2,iVar11,iVar12,uVar3);
            FUN_004ca600(&local_2c,&local_50,param_2,iVar11,iVar12,uVar4);
            FUN_004ca600(&local_38,&local_5c,param_2,iVar11,iVar12,uVar5);
            fVar7 = _DAT_00c48c30;
            local_20 = (local_2c + local_14 + local_38) * _DAT_00c48c30;
            *param_3 = local_20;
            local_1c = (local_34 + local_28 + (float)local_10) * fVar7;
            param_3[1] = local_1c;
            local_18 = (local_30 + local_24 + local_10._4_4_) * fVar7;
            param_3[2] = local_18;
            if (*(int *)(local_8 + 0x70) == 0) {
              local_20 = (local_50 + local_44 + local_5c) * fVar7;
              local_1c = (local_58 + local_40 + local_4c) * fVar7;
              local_18 = (local_54 + local_3c + local_48) * fVar7;
              FUN_004ba750(&local_20);
              local_3c = SQRT(*param_4 * *param_4 + param_4[1] * param_4[1] +
                              param_4[2] * param_4[2]);
              local_44 = local_20 * local_3c;
              *param_4 = local_44;
              local_40 = local_1c * local_3c;
              param_4[1] = local_40;
              local_3c = local_3c * local_18;
              param_4[2] = local_3c;
            }
            if (*(int *)(local_8 + 0x74) == 3) {
              local_20 = local_2c - local_14;
              local_1c = local_28 - (float)local_10;
              local_18 = local_24 - local_10._4_4_;
              local_44 = local_38 - local_14;
              local_40 = local_34 - (float)local_10;
              local_3c = local_30 - local_10._4_4_;
              fVar13 = (float10)FUN_004c6380();
              fVar13 = (float10)FUN_004c9eb0((float)fVar13);
              fVar14 = (float10)FUN_004c6380();
              fVar13 = (float10)(float)fVar13;
              local_44 = (float)(((float10)local_44 * fVar14 - (float10)local_20) * fVar13 +
                                 (float10)local_14 + (float10)local_20);
              *param_3 = local_44;
              local_40 = (float)((float10)local_1c +
                                ((float10)local_40 * fVar14 - (float10)local_1c) * fVar13 +
                                (float10)(float)local_10);
              param_3[1] = local_40;
              local_3c = (float)((float10)local_18 +
                                fVar13 * ((float10)local_3c * fVar14 - (float10)local_18) +
                                (float10)local_10._4_4_);
              param_3[2] = local_3c;
            }
            FUN_004c9ef0(param_2,param_3,param_4);
            return 1;
          }
          return 0;
        }
        uVar10 = FUN_004caf40(param_1,param_2,param_3,param_4);
        return uVar10;
      }
    }
  }
  return 0;
}



// --- FUN_004cb410 @ 004cb410 (707 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004cb410(int param_1,int *param_2,float *param_3,float *param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  float fVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  undefined2 uVar11;
  float10 fVar12;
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
  undefined8 local_10;
  int local_8;
  
  if (param_2 != (int *)0x0) {
    for (puVar5 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00d6faa0) {
        if (*(int *)(param_1 + 8) == 0) {
          return 0;
        }
        uVar1 = *(ushort *)(*(int *)(param_1 + 8) + 8);
        local_10 = (ulonglong)CONCAT24(uVar1,(float)local_10);
        iVar6 = _rand();
        iVar10 = uVar1 - 1;
        local_10 = (ulonglong)ROUND((float)iVar6 * (float)(int)local_10._4_4_ * _DAT_00c4b1a4);
        iVar6 = (int)(float)local_10;
        if (iVar10 <= (int)(float)local_10) {
          iVar6 = iVar10;
        }
        iVar10 = iVar6 * 0x2c + *(int *)(*(int *)(param_1 + 8) + 0xc);
        if (*(short *)(iVar10 + 0x1e) == 0) {
          uVar7 = FUN_004caf40(param_1,param_2,param_3,param_4);
          return uVar7;
        }
        iVar6 = _rand();
        iVar8 = *(ushort *)(iVar10 + 0x1e) - 1;
        local_10._0_4_ =
             (float)(longlong)
                    ROUND((float)iVar6 * _DAT_00c4b1a4 * (float)*(ushort *)(iVar10 + 0x1e));
        iVar6 = (int)(float)local_10;
        if (iVar8 <= (int)(float)local_10) {
          iVar6 = iVar8;
        }
        local_10._4_4_ = (float)param_2[0x2f];
        if (local_10._4_4_ == 0.0) {
          return 0;
        }
        iVar8 = *(int *)(iVar10 + 0x14);
        if (*(short *)(iVar10 + 0x22) == 0) {
          uVar9 = *(undefined2 *)(iVar8 + iVar6 * 6);
          uVar11 = *(undefined2 *)(iVar8 + 2 + iVar6 * 6);
          uVar2 = *(undefined2 *)(iVar8 + 4 + iVar6 * 6);
        }
        else {
          uVar9 = *(undefined2 *)(iVar8 + iVar6 * 2);
          uVar11 = *(undefined2 *)(iVar8 + 2 + iVar6 * 2);
          uVar2 = *(undefined2 *)(iVar8 + 4 + iVar6 * 2);
        }
        iVar6 = _rand();
        uVar4 = uVar11;
        if ((iVar6 % 3 == 1) || (uVar4 = uVar9, iVar6 % 3 == 2)) {
          uVar9 = uVar4;
          uVar11 = uVar2;
        }
        FUN_004ca600(&local_20,&local_38,param_2,local_10._4_4_,iVar10,uVar9);
        FUN_004ca600(&local_2c,&local_44,param_2,local_10._4_4_,iVar10,uVar11);
        fVar3 = _DAT_00c468a4;
        local_14 = (local_2c + local_20) * _DAT_00c468a4;
        *param_3 = local_14;
        local_10._0_4_ = (local_1c + local_28) * fVar3;
        param_3[1] = (float)local_10;
        local_10._4_4_ = (local_18 + local_24) * fVar3;
        param_3[2] = local_10._4_4_;
        if (*(int *)(local_8 + 0x70) == 0) {
          local_14 = (local_44 + local_38) * fVar3;
          local_10._0_4_ = (local_34 + local_40) * fVar3;
          local_10._4_4_ = (local_30 + local_3c) * fVar3;
          FUN_004ba750(&local_14);
          local_30 = SQRT(*param_4 * *param_4 + param_4[1] * param_4[1] + param_4[2] * param_4[2]);
          local_38 = local_14 * local_30;
          *param_4 = local_38;
          local_34 = (float)local_10 * local_30;
          param_4[1] = local_34;
          local_30 = local_30 * local_10._4_4_;
          param_4[2] = local_30;
        }
        if (*(int *)(local_8 + 0x74) == 4) {
          local_38 = local_2c - local_20;
          local_34 = local_28 - local_1c;
          local_30 = local_24 - local_18;
          fVar12 = (float10)FUN_004c6380();
          local_38 = (float)((float10)local_38 * fVar12 + (float10)local_20);
          *param_3 = local_38;
          local_34 = (float)((float10)local_34 * fVar12 + (float10)local_1c);
          param_3[1] = local_34;
          local_30 = (float)((float10)local_30 * fVar12 + (float10)local_18);
          param_3[2] = local_30;
        }
        FUN_004c9ef0(param_2,param_3,param_4);
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_004cb6e0 @ 004cb6e0 (355 bytes) ---

/* WARNING: Removing unreachable block (ram,0x004cb70d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004cb6e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_10;
  
  uVar4 = (uint)*(ushort *)(param_1 + 0x5c);
  if (uVar4 != 0) {
    iVar2 = _rand();
    local_10 = (uint)(longlong)ROUND((float)uVar4 * (float)iVar2 * _DAT_00c4b1a4);
    if (local_10 == uVar4) {
      local_10 = uVar4 - 1;
    }
    if ((local_10 < *(ushort *)(param_1 + 0x5c)) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0x54) + local_10 * 4), iVar2 != 0)) {
      iVar1 = *(int *)(iVar2 + 0xbc);
      if (local_10 < *(ushort *)(param_1 + 0x6c)) {
        iVar3 = *(int *)(*(int *)(param_1 + 100) + local_10 * 4);
      }
      else {
        iVar3 = 0;
      }
      if (((iVar1 != 0) && (iVar3 != 0)) && (*(int *)(iVar3 + 8) == 0)) {
        FUN_004ca540(iVar2);
      }
      switch(*(undefined4 *)(param_1 + 0x74)) {
      case 1:
      case 3:
        if (iVar1 != 0) {
          FUN_004cb0c0(iVar3,iVar2,param_2,param_3);
          return;
        }
        FUN_004cab60(iVar2,param_2,param_3);
        return;
      case 2:
      case 4:
        if (iVar1 != 0) {
          FUN_004cb410(iVar3,iVar2,param_2,param_3);
          return;
        }
        FUN_004ca1f0(iVar2,param_2,param_3);
        return;
      default:
        if (iVar1 != 0) {
          FUN_004caf40(iVar3,iVar2,param_2,param_3);
          return;
        }
        FUN_004ca0f0(iVar2,param_2,param_3);
      }
    }
  }
  return;
}



// --- FUN_004cb860 @ 004cb860 (922 bytes) ---

void __thiscall FUN_004cb860(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  char *pcVar5;
  
  iVar2 = param_2;
  FUN_004d8800(param_2);
  param_2 = FUN_0045f240(DAT_00d703f4);
  uVar4 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar4) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar4);
  }
  FUN_00865de0(uVar4,&param_2);
  uVar3 = 0;
  if (*(short *)(param_1 + 0x5c) != 0) {
    if (*(short *)(param_1 + 0x5c) == 0) goto LAB_004cb909;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x54) + uVar3 * 4);
      if (iVar1 != 0) {
        param_2 = FUN_0045f510("Emitter Object",*(undefined4 *)(iVar1 + 8));
        uVar4 = *(ushort *)(iVar2 + 10);
        if (*(ushort *)(iVar2 + 8) <= uVar4) {
          FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar4);
        }
        FUN_00865de0(uVar4,&param_2);
      }
LAB_004cb909:
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0x5c));
  }
  switch(*(undefined4 *)(param_1 + 0x74)) {
  case 0:
    param_2 = FUN_0045f510("m_eEmissionType","NI_EMIT_FROM_VERTICES");
    uVar4 = *(ushort *)(iVar2 + 10);
    if (*(ushort *)(iVar2 + 8) <= uVar4) {
      FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar4);
    }
    break;
  case 1:
    param_2 = FUN_0045f510("m_eEmissionType","NI_EMIT_FROM_FACE_CENTER");
    uVar4 = *(ushort *)(iVar2 + 10);
    if (*(ushort *)(iVar2 + 8) <= uVar4) {
      FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar4);
    }
    break;
  case 2:
    pcVar5 = "NI_EMIT_FROM_EDGE_CENTER";
    goto LAB_004cba21;
  case 3:
    param_2 = FUN_0045f510("m_eEmissionType","NI_EMIT_FROM_FACE_SURFACE");
    uVar4 = *(ushort *)(iVar2 + 10);
    if (*(ushort *)(iVar2 + 8) <= uVar4) {
      FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar4);
    }
    break;
  case 4:
    param_2 = FUN_0045f510("m_eEmissionType","NI_EMIT_FROM_EDGE_SURFACE");
    uVar4 = *(ushort *)(iVar2 + 10);
    if (*(ushort *)(iVar2 + 8) <= uVar4) {
      FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar4);
    }
    break;
  default:
    pcVar5 = "UNKNOWN!!!";
LAB_004cba21:
    param_2 = FUN_0045f510("m_eEmissionType",pcVar5);
    uVar4 = *(ushort *)(iVar2 + 10);
    if (*(ushort *)(iVar2 + 8) <= uVar4) {
      FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar4);
    }
  }
  FUN_00865de0(uVar4,&param_2);
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 == 0) {
    pcVar5 = "NI_VELOCITY_USE_NORMALS";
  }
  else {
    if (iVar1 == 1) {
      param_2 = FUN_0045f510("m_eInitVelocityType","NI_VELOCITY_USE_RANDOM");
      uVar4 = *(ushort *)(iVar2 + 10);
      if (*(ushort *)(iVar2 + 8) <= uVar4) {
        FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar4);
      }
      goto LAB_004cbb24;
    }
    if (iVar1 == 2) {
      param_2 = FUN_0045f510("m_eInitVelocityType","NI_VELOCITY_USE_DIRECTION");
      uVar4 = *(ushort *)(iVar2 + 10);
      if (*(ushort *)(iVar2 + 8) <= uVar4) {
        FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar4);
      }
      goto LAB_004cbb24;
    }
    pcVar5 = "UNKNOWN!!!";
  }
  param_2 = FUN_0045f510("m_eInitVelocityType",pcVar5);
  uVar4 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar4) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar4);
  }
LAB_004cbb24:
  FUN_00865de0(uVar4,&param_2);
  param_2 = FUN_0045f470("m_kEmissionAxis.x",*(undefined4 *)(param_1 + 0x78));
  uVar4 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar4) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar4);
  }
  FUN_00865de0(uVar4,&param_2);
  param_2 = FUN_0045f470("m_kEmissionAxis.y",*(undefined4 *)(param_1 + 0x7c));
  uVar4 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar4) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar4);
  }
  FUN_00865de0(uVar4,&param_2);
  param_2 = FUN_0045f470("m_kEmissionAxis.z",*(undefined4 *)(param_1 + 0x80));
  uVar4 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar4) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar4);
  }
  FUN_00865de0(uVar4,&param_2);
  return;
}



// --- FUN_004cbc20 @ 004cbc20 (75 bytes) ---

int __thiscall FUN_004cbc20(int param_1,byte param_2)

{
  *(undefined ***)(param_1 + 0x60) = &PTR_FUN_00c4a824;
  FUN_004c0ed0(*(undefined4 *)(param_1 + 100));
  *(undefined ***)(param_1 + 0x50) = &PTR_FUN_00c4a824;
  FUN_004c0ed0(*(undefined4 *)(param_1 + 0x54));
  FUN_004d6f30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x84);
  }
  return param_1;
}



// --- FUN_004cbc70 @ 004cbc70 (148 bytes) ---

undefined4 * __fastcall FUN_004cbc70(undefined4 *param_1)

{
  FUN_004d80e0();
  *param_1 = &PTR_FUN_00c54c60;
  param_1[0x14] = &PTR_FUN_00c4a824;
  param_1[0x15] = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined2 *)((int)param_1 + 0x5a) = 0;
  *(undefined2 *)(param_1 + 0x17) = 0;
  *(undefined2 *)((int)param_1 + 0x5e) = 2;
  FUN_004143a0(1);
  param_1[0x14] = &PTR_FUN_00c4a824;
  param_1[0x18] = &PTR_FUN_00c4a824;
  param_1[0x19] = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined2 *)((int)param_1 + 0x6a) = 0;
  *(undefined2 *)(param_1 + 0x1b) = 0;
  *(undefined2 *)((int)param_1 + 0x6e) = 1;
  FUN_004143a0(0);
  param_1[0x18] = &PTR_FUN_00c4a824;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = DAT_00d3833c;
  param_1[0x1f] = DAT_00d38340;
  param_1[0x20] = DAT_00d38344;
  return param_1;
}



// --- FUN_004cbd10 @ 004cbd10 (281 bytes) ---

void FUN_004cbd10(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar3 = param_1;
  if (param_1 == (int *)0x0) {
    return;
  }
  piVar5 = param_1 + 1;
  LOCK();
  *piVar5 = *piVar5 + 1;
  UNLOCK();
  FUN_0056a9a0(&param_1);
  LOCK();
  iVar2 = *piVar5;
  *piVar5 = iVar2 + -1;
  UNLOCK();
  if (iVar2 + -1 == 0) {
    (**(code **)(*piVar3 + 4))();
  }
  if (piVar3[0x2f] == 0) {
    piVar5 = (int *)FUN_004d95b0(0xc);
    if (piVar5 != (int *)0x0) {
      *piVar5 = (int)NiRefObject::vftable;
      piVar5[1] = 0;
      LOCK();
      DAT_00d6f980 = DAT_00d6f980 + 1;
      UNLOCK();
      *piVar5 = (int)&PTR_FUN_00c54b14;
      piVar5[2] = 0;
      goto LAB_004cbdd7;
    }
  }
  else {
    iVar2 = *(int *)(piVar3[0x2f] + 0xc);
    iVar4 = FUN_004d95b0(0xc);
    if (iVar2 != 0) {
      if (iVar4 == 0) {
        piVar5 = (int *)0x0;
        FUN_0045c950(iVar2);
      }
      else {
        piVar5 = (int *)FUN_004ca0c0();
        FUN_0045c950(iVar2);
      }
      goto LAB_004cbdd7;
    }
    if (iVar4 != 0) {
      piVar5 = (int *)FUN_004ca0c0();
      goto LAB_004cbdd7;
    }
  }
  piVar5 = (int *)0x0;
LAB_004cbdd7:
  if (piVar5 != (int *)0x0) {
    LOCK();
    piVar5[1] = piVar5[1] + 1;
    UNLOCK();
  }
  param_1 = piVar5;
  FUN_0056a9a0(&param_1);
  if (piVar5 != (int *)0x0) {
    LOCK();
    iVar2 = piVar5[1] + -1;
    piVar5[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  if (piVar3[0x2e] != 0) {
    pbVar1 = (byte *)(piVar3[0x2e] + 0x3a);
    *pbVar1 = *pbVar1 | 0x33;
  }
  return;
}



// --- FUN_004cbe30 @ 004cbe30 (106 bytes) ---

int __thiscall FUN_004cbe30(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d95b0(0x84);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004cbc70();
  }
  FUN_004d8140(iVar1,param_2);
  FUN_004143a0(*(undefined2 *)(param_1 + 0x5a));
  *(undefined4 *)(iVar1 + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(iVar1 + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(iVar1 + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(iVar1 + 0x80) = *(undefined4 *)(param_1 + 0x80);
  return iVar1;
}



// --- FUN_004cbea0 @ 004cbea0 (150 bytes) ---

void __thiscall FUN_004cbea0(uint param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_004d6fc0(param_2);
  for (puVar1 = *(undefined4 **)(*(int *)(*param_2 + 8) + (param_1 % *(uint *)(*param_2 + 4)) * 4);
      (puVar1 != (undefined4 *)0x0 && (param_1 != puVar1[1])); puVar1 = (undefined4 *)*puVar1) {
  }
  uVar2 = 0;
  if (*(short *)(param_1 + 0x5c) != 0) {
    if (*(short *)(param_1 + 0x5c) == 0) goto LAB_004cbf1c;
    do {
      uVar3 = *(uint *)(*(int *)(param_1 + 0x54) + uVar2 * 4);
      if (uVar3 != 0) {
        for (puVar1 = *(undefined4 **)
                       (*(int *)(*param_2 + 8) + (uVar3 % *(uint *)(*param_2 + 4)) * 4);
            puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
          if (uVar3 == puVar1[1]) {
            uVar3 = puVar1[2];
            break;
          }
        }
        FUN_004cbd10(uVar3);
      }
LAB_004cbf1c:
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0x5c));
  }
  return;
}



// --- FUN_004cbf60 @ 004cbf60 (72 bytes) ---

void FUN_004cbf60(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_004d2910(param_1);
  iVar1 = FUN_00456460();
  if (iVar1 != 0) {
    FUN_004143a0(iVar1);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      uVar2 = FUN_00456430();
      FUN_004cbd10(uVar2);
    }
  }
  return;
}



// --- FUN_004cbff0 @ 004cbff0 (78 bytes) ---

undefined4 * FUN_004cbff0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d9100();
    *puVar1 = &PTR__scalar_deleting_destructor__00c54cc8;
    FUN_004d8f30(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8f30(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004cc040 @ 004cc040 (78 bytes) ---

uint __thiscall FUN_004cc040(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004d8ca0(param_2);
  if (((char)piVar1 != '\0') && (piVar1 = (int *)FUN_004c9410(param_1 + 0x3c), piVar1 != (int *)0x0)
     ) {
    for (piVar1 = (int *)(**(code **)(*piVar1 + 8))(); piVar1 != (int *)0x0;
        piVar1 = (int *)piVar1[1]) {
      if (piVar1 == &DAT_00d703b4) {
        return 0xd70301;
      }
    }
  }
  return (uint)piVar1 & 0xffffff00;
}



// --- FUN_004cc090 @ 004cc090 (79 bytes) ---

void FUN_004cc090(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d92f0(param_1);
  param_1 = FUN_0045f240(DAT_00d703fc);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- `scalar_deleting_destructor' @ 004cc120 (35 bytes) ---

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
  FUN_004d8c00();
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,0x44);
  }
  return this;
}



// --- FUN_004cc150 @ 004cc150 (16 bytes) ---

void __thiscall FUN_004cc150(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x18) = param_2;
  return;
}



// --- FUN_004cc160 @ 004cc160 (78 bytes) ---

undefined4 * FUN_004cc160(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d9100();
    *puVar1 = &PTR__scalar_deleting_destructor__00c54d78;
    FUN_004d8f30(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8f30(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004cc1b0 @ 004cc1b0 (79 bytes) ---

void FUN_004cc1b0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d92f0(param_1);
  param_1 = FUN_0045f240(DAT_00d70404);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004cc240 @ 004cc240 (18 bytes) ---

void __thiscall FUN_004cc240(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x24);
  return;
}



