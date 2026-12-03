// === GrandFantasia.exe FULL DECOMPILE batch_0560.c (funcs 22361..22400 / 52225) ===

// --- FUN_00a1d6a0 @ 00a1d6a0 (32 bytes) ---

void FUN_00a1d6a0(undefined4 param_1)

{
  FUN_0045d320(param_1);
  FUN_00457120();
  FUN_004571e0();
  return;
}



// --- FUN_00a1d6c0 @ 00a1d6c0 (86 bytes) ---

undefined1 __thiscall FUN_00a1d6c0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  
  cVar3 = FUN_0045d350(param_2);
  if (cVar3 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0xe0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe0) + 0x18))(param_2);
  }
  puVar2 = *(undefined4 **)(param_1 + 0xe8);
  while (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x18))(param_2);
    }
  }
  return 1;
}



// --- FUN_00a1d720 @ 00a1d720 (151 bytes) ---

undefined4 __thiscall FUN_00a1d720(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char cVar6;
  
  cVar6 = FUN_0045db80(param_2);
  if (cVar6 != '\0') {
    iVar3 = *(int *)(param_2 + 0xe0);
    if (*(int **)(param_1 + 0xe0) == (int *)0x0) {
      if (iVar3 != 0) {
        return 0;
      }
    }
    else {
      if (iVar3 == 0) {
        return 0;
      }
      cVar6 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x20))(iVar3);
      if (cVar6 == '\0') {
        return 0;
      }
    }
    if (*(int *)(param_1 + 0xf0) == *(int *)(param_2 + 0xf0)) {
      if (*(int *)(param_1 + 0xf0) == 0) {
        return 1;
      }
      puVar4 = *(undefined4 **)(param_1 + 0xe8);
      puVar5 = *(undefined4 **)(param_2 + 0xe8);
      do {
        while( true ) {
          if (puVar4 == (undefined4 *)0x0) {
            return 1;
          }
          piVar1 = puVar4 + 2;
          puVar4 = (undefined4 *)*puVar4;
          piVar2 = puVar5 + 2;
          puVar5 = (undefined4 *)*puVar5;
          iVar3 = *piVar2;
          if ((int *)*piVar1 == (int *)0x0) break;
          if (iVar3 == 0) {
            return 0;
          }
          cVar6 = (**(code **)(*(int *)*piVar1 + 0x20))(iVar3);
          if (cVar6 == '\0') {
            return 0;
          }
        }
      } while (iVar3 == 0);
    }
  }
  return 0;
}



// --- FUN_00a1d7c0 @ 00a1d7c0 (124 bytes) ---

void __thiscall FUN_00a1d7c0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(**(code **)(*param_1 + 4))();
  piVar1 = (int *)piVar3[2];
  if (piVar1 != (int *)*param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar2 = *param_2;
    piVar3[2] = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  piVar3[1] = 0;
  *piVar3 = param_1[1];
  if (param_1[1] != 0) {
    *(int **)(param_1[1] + 4) = piVar3;
    param_1[3] = param_1[3] + 1;
    param_1[1] = (int)piVar3;
    return;
  }
  param_1[3] = param_1[3] + 1;
  param_1[2] = (int)piVar3;
  param_1[1] = (int)piVar3;
  return;
}



// --- FUN_00a1d840 @ 00a1d840 (120 bytes) ---

void __fastcall FUN_00a1d840(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR__scalar_deleting_destructor__00cb4c20;
  FUN_00578f70();
  FUN_00a1dd60();
  piVar1 = (int *)param_1[0x3d];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  param_1[0x39] = &PTR_FUN_00c56264;
  FUN_00578f70();
  param_1[0x39] = &PTR_FUN_00c4bb3c;
  piVar1 = (int *)param_1[0x38];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_0045dcd0();
  return;
}



// --- FUN_00a1d8d0 @ 00a1d8d0 (87 bytes) ---

void __thiscall FUN_00a1d8d0(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0xe8);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      *param_2 = 0;
      return;
    }
    iVar2 = puVar1[2];
    puVar1 = (undefined4 *)*puVar1;
  } while ((iVar2 == 0) || (cVar3 = FUN_00a1e260(param_3), cVar3 == '\0'));
  *param_2 = iVar2;
  LOCK();
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  UNLOCK();
  return;
}



// --- FUN_00a1d930 @ 00a1d930 (187 bytes) ---

void __thiscall FUN_00a1d930(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  FUN_0045dec0(param_2);
  piVar2 = (int *)FUN_00456430();
  piVar4 = *(int **)(param_1 + 0xe0);
  if (piVar4 != piVar2) {
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar3 = piVar4[1] + -1;
      piVar4[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    *(int **)(param_1 + 0xe0) = piVar2;
    if (piVar2 != (int *)0x0) {
      LOCK();
      piVar2[1] = piVar2[1] + 1;
      UNLOCK();
    }
  }
  iVar3 = FUN_00456460();
  while (iVar3 != 0) {
    iVar3 = iVar3 + -1;
    piVar4 = (int *)FUN_00456430();
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
    param_2 = piVar4;
    FUN_00a1d7c0(&param_2);
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar1 = piVar4[1] + -1;
      piVar4[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
  }
  return;
}



// --- FUN_00a1da00 @ 00a1da00 (180 bytes) ---

void __thiscall FUN_00a1da00(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_8;
  
  piVar4 = param_2;
  local_8 = param_1;
  FUN_0045dab0(param_2);
  (**(code **)(*piVar4 + 0x30))(*(undefined4 *)(param_1 + 0xe0));
  param_2 = *(int **)(param_1 + 0xf0);
  iVar2 = piVar4[99];
  local_8 = 4;
  iVar5 = (**(code **)(iVar2 + 0xc))(iVar2,&param_2,4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar5;
  if (0 < (int)param_2) {
    puVar6 = (undefined4 *)FUN_004d9830((int)param_2 * 4);
    puVar3 = *(undefined4 **)(param_1 + 0xe8);
    puVar7 = puVar6;
    while (iVar2 = (int)param_2, puVar3 != (undefined4 *)0x0) {
      puVar1 = puVar3 + 2;
      puVar3 = (undefined4 *)*puVar3;
      *puVar7 = *puVar1;
      puVar7 = puVar7 + 1;
    }
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      (**(code **)(*piVar4 + 0x30))(puVar6[iVar2]);
    }
    FUN_004d98b0(puVar6);
  }
  return;
}



// --- `scalar_deleting_destructor' @ 00a1db10 (38 bytes) ---

/* Library Function - Single Match
    public: virtual void * __thiscall OBJImpl::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2017 Release */

void * __thiscall OBJImpl::_scalar_deleting_destructor_(OBJImpl *this,uint param_1)

{
  FUN_00a1d840();
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,0x1a0);
  }
  return this;
}



// --- FUN_00a1db40 @ 00a1db40 (265 bytes) ---

void __thiscall FUN_00a1db40(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int *local_c;
  int local_8;
  
  local_8 = *(int *)(param_2 + 0x14);
  piVar5 = *(int **)(param_1 + 0xf4);
  piVar1 = (int *)(param_1 + 0xf4);
  if ((piVar5 == (int *)0x0) || (cVar4 = FUN_00a1e260(local_8 + 0x88), cVar4 == '\0')) {
    FUN_00a1d8d0(&local_c,local_8 + 0x88);
    piVar5 = local_c;
  }
  else {
    LOCK();
    piVar5[1] = piVar5[1] + 1;
    UNLOCK();
  }
  if (piVar5 == (int *)0x0) {
    if (*(int *)(param_1 + 0xe0) == 0) {
      if (*piVar1 != 0) {
        FUN_0045b6a0(param_2);
      }
      return;
    }
    FUN_0045c950(0);
    FUN_0045b6a0(param_2);
    return;
  }
  LOCK();
  iVar3 = piVar5[1] + -1;
  piVar5[1] = iVar3;
  UNLOCK();
  if (iVar3 == 0) {
    (**(code **)(*piVar5 + 4))();
  }
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *piVar1 = (int)piVar5;
    LOCK();
    piVar5[1] = piVar5[1] + 1;
    UNLOCK();
  }
  (**(code **)(*(int *)(param_1 + 0xf8) + 0xc))(local_8,piVar5,*(undefined4 *)(param_2 + 0xc));
  return;
}



// --- FUN_00a1dd30 @ 00a1dd30 (41 bytes) ---

void FUN_00a1dd30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00560b30();
  FUN_005719e0(param_1,param_2,param_3);
  return;
}



// --- FUN_00a1dd60 @ 00a1dd60 (63 bytes) ---

void __fastcall FUN_00a1dd60(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cb4ce4;
  param_1[0x26] = &PTR_FUN_00c71cb4;
  FUN_00560b30();
  param_1[0x26] = &PTR_FUN_00c46f58;
  FUN_00560b30();
  FUN_004d98b0(param_1[0x28]);
  FUN_00456260();
  return;
}



// --- FUN_00a1dda0 @ 00a1dda0 (94 bytes) ---

void __thiscall FUN_00a1dda0(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xa0) + (param_2 % *(uint *)(param_1 + 0x9c)) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      FUN_00456e90(param_2,0);
      piVar2 = *(int **)(param_1 + 0xc);
      if (piVar2[1] == piVar2[2]) {
        FUN_0046d480(piVar2[3] + piVar2[2]);
      }
      *(uint *)(*piVar2 + piVar2[1] * 4) = param_2;
      piVar2[1] = piVar2[1] + 1;
      return;
    }
    if (param_2 == puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return;
}



// --- FUN_00a1de00 @ 00a1de00 (102 bytes) ---

undefined4 * __fastcall FUN_00a1de00(undefined4 *param_1)

{
  void *_Dst;
  
  FUN_00571940(0,1,0);
  *param_1 = &PTR_FUN_00cb4ce4;
  param_1[0x26] = &PTR_FUN_00c46f58;
  param_1[0x27] = 0x25;
  param_1[0x29] = 0;
  _Dst = (void *)FUN_004d9830(0x94);
  param_1[0x28] = _Dst;
  _memset(_Dst,0,param_1[0x27] * 4);
  param_1[0x26] = &PTR_FUN_00c71cb4;
  return param_1;
}



// --- FUN_00a1de70 @ 00a1de70 (92 bytes) ---

undefined4 * __thiscall FUN_00a1de70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cb4ce4;
  param_1[0x26] = &PTR_FUN_00c71cb4;
  FUN_00560b30();
  param_1[0x26] = &PTR_FUN_00c46f58;
  FUN_00560b30();
  FUN_004d98b0(param_1[0x28]);
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xa8);
  }
  return param_1;
}



// --- FUN_00a1dee0 @ 00a1dee0 (44 bytes) ---

undefined4 * __thiscall FUN_00a1dee0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cb4d00;
  FUN_0045dcd0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xf0);
  }
  return param_1;
}



// --- FUN_00a1df50 @ 00a1df50 (120 bytes) ---

void __thiscall FUN_00a1df50(int param_1,ushort param_2,char *param_3)

{
  if (param_2 < *(ushort *)(param_1 + 10)) {
    if (*param_3 == '\0') {
      if (*(char *)((uint)param_2 + *(int *)(param_1 + 4)) != '\0') {
        *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
      }
    }
    else if (*(char *)((uint)param_2 + *(int *)(param_1 + 4)) == '\0') {
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
      *(char *)((uint)param_2 + *(int *)(param_1 + 4)) = *param_3;
      return;
    }
  }
  else {
    *(ushort *)(param_1 + 10) = param_2 + 1;
    if (*param_3 != '\0') {
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
      *(char *)((uint)param_2 + *(int *)(param_1 + 4)) = *param_3;
      return;
    }
  }
  *(char *)((uint)param_2 + *(int *)(param_1 + 4)) = *param_3;
  return;
}



// --- FUN_00a1dfd0 @ 00a1dfd0 (137 bytes) ---

void __fastcall FUN_00a1dfd0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 local_14 [12];
  uint local_8;
  
  FUN_0046ba30();
  uVar2 = (uint)*(ushort *)(param_1 + 0xfa);
  uVar4 = 0;
  local_8 = uVar2;
  if (uVar2 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0xf4) + uVar4 * 4);
      if (iVar1 != 0) {
        puVar3 = (undefined4 *)FUN_00462940(local_14,iVar1);
        *(undefined4 *)(iVar1 + 0x10) = *puVar3;
        *(undefined4 *)(iVar1 + 0x14) = puVar3[1];
        *(undefined4 *)(iVar1 + 0x18) = puVar3[2];
        *(float *)(iVar1 + 0x1c) =
             *(float *)(iVar1 + 0x10) * *(float *)(param_1 + 0x88) +
             *(float *)(param_1 + 0x94) * *(float *)(iVar1 + 0xc) +
             *(float *)(param_1 + 0x8c) * *(float *)(iVar1 + 0x14) +
             *(float *)(param_1 + 0x90) * *(float *)(iVar1 + 0x18);
        uVar2 = local_8;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  return;
}



// --- FUN_00a1e060 @ 00a1e060 (510 bytes) ---

void __thiscall FUN_00a1e060(int param_1,undefined4 param_2,float *param_3,char param_4)

{
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_a8 [36];
  undefined1 local_84 [36];
  undefined1 local_60 [12];
  undefined1 local_54 [36];
  undefined1 local_30 [12];
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  uint local_8;
  
  uVar6 = (uint)*(ushort *)(param_1 + 0xfa);
  local_c = (uint)*(ushort *)(param_1 + 0xba);
  local_8 = uVar6;
  if (param_4 == '\0') {
    FUN_00462a00(local_54);
    uVar7 = 0;
    if (uVar6 != 0) {
      do {
        pfVar4 = *(float **)(*(int *)(param_1 + 0xf4) + uVar7 * 4);
        if (pfVar4 != (float *)0x0) {
          pfVar5 = (float *)FUN_004629a0(local_30,pfVar4,local_54);
          *pfVar4 = *pfVar5;
          pfVar4[1] = pfVar5[1];
          pfVar4[2] = pfVar5[2];
          pfVar4[3] = *pfVar4 * *param_3 + pfVar4[1] * param_3[1] + pfVar4[2] * param_3[2] +
                      pfVar4[3];
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < local_8);
    }
    uVar6 = local_c;
    uVar7 = 0;
    if (local_c != 0) {
      do {
        piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + uVar7 * 4);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x50))(param_2,param_3,1);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar6);
    }
  }
  else {
    uVar3 = FUN_004627f0(local_a8,param_1 + 0x30);
    FUN_00462b60(local_84,uVar3);
    pfVar4 = (float *)FUN_00462940(local_60,(float *)(param_1 + 0x54));
    local_24 = (*param_3 + *pfVar4) - *(float *)(param_1 + 0x54);
    local_20 = (pfVar4[1] + param_3[1]) - *(float *)(param_1 + 0x58);
    local_1c = (pfVar4[2] + param_3[2]) - *(float *)(param_1 + 0x5c);
    fVar1 = *(float *)(param_1 + 0x60);
    pfVar4 = (float *)FUN_004629a0(local_30,&local_24,param_1 + 0x30);
    fVar1 = 1.0 / fVar1;
    local_14 = pfVar4[1] * fVar1;
    local_10 = pfVar4[2] * fVar1;
    local_18 = *pfVar4 * fVar1;
    FUN_00462a00(local_54);
    uVar6 = 0;
    if (local_8 != 0) {
      do {
        pfVar4 = *(float **)(*(int *)(param_1 + 0xf4) + uVar6 * 4);
        if (pfVar4 != (float *)0x0) {
          pfVar5 = (float *)FUN_004629a0(local_30,pfVar4,local_54);
          *pfVar4 = *pfVar5;
          pfVar4[1] = pfVar5[1];
          pfVar4[2] = pfVar5[2];
          pfVar4[3] = local_18 * *pfVar4 + pfVar4[1] * local_14 + pfVar4[2] * local_10 + pfVar4[3];
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < local_8);
    }
    uVar6 = local_c;
    uVar7 = 0;
    if (local_c != 0) {
      do {
        piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + uVar7 * 4);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x50))(local_84,&local_18,1);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar6);
      return;
    }
  }
  return;
}



// --- FUN_00a1e260 @ 00a1e260 (98 bytes) ---

undefined4 __thiscall FUN_00a1e260(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(ushort *)(param_1 + 0xfa) != 0) {
    piVar3 = *(int **)(param_1 + 0xf4);
    do {
      iVar1 = *piVar3;
      if ((iVar1 != 0) &&
         (fVar2 = (*param_2 * *(float *)(iVar1 + 0x10) +
                  *(float *)(iVar1 + 0x14) * param_2[1] + *(float *)(iVar1 + 0x18) * param_2[2]) -
                  *(float *)(iVar1 + 0x1c), fVar2 < 0.0 != NAN(fVar2))) {
        return 0;
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0xfa));
  }
  return 1;
}



// --- FUN_00a1e2d0 @ 00a1e2d0 (145 bytes) ---

undefined1 __thiscall FUN_00a1e2d0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  
  cVar3 = FUN_0045d350(param_2);
  if (cVar3 == '\0') {
    return 0;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x104);
  while (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x18))(param_2);
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 0x124);
  while (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x18))(param_2);
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 0x134);
  while (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x18))(param_2);
    }
  }
  return 1;
}



// --- FUN_00a1e370 @ 00a1e370 (417 bytes) ---

undefined1 __thiscall FUN_00a1e370(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  
  cVar5 = FUN_0045db80(param_2);
  if (cVar5 == '\0') {
    return 0;
  }
  uVar6 = (uint)*(ushort *)(param_1 + 0xfa);
  if (uVar6 == *(ushort *)(param_2 + 0xfa)) {
    if ((uVar6 != 0) && (uVar7 = 0, uVar6 != 0)) {
      piVar8 = *(int **)(param_1 + 0xf4);
      do {
        if ((*piVar8 != 0) && (cVar5 = FUN_0042bc10(*piVar8), cVar5 != '\0')) {
          return 0;
        }
        uVar7 = uVar7 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar7 < uVar6);
    }
    if (*(int *)(param_1 + 0x10c) == *(int *)(param_2 + 0x10c)) {
      if (*(int *)(param_1 + 0x10c) == 0) {
LAB_00a1e439:
        if (*(int *)(param_1 + 300) == *(int *)(param_2 + 300)) {
          if (*(int *)(param_1 + 300) == 0) {
LAB_00a1e492:
            if (*(int *)(param_1 + 0x13c) == *(int *)(param_2 + 0x13c)) {
              if (*(int *)(param_1 + 0x13c) == 0) {
                return 1;
              }
              puVar2 = *(undefined4 **)(param_1 + 0x134);
              puVar3 = *(undefined4 **)(param_2 + 0x134);
              do {
                while( true ) {
                  if (puVar2 == (undefined4 *)0x0) {
                    return 1;
                  }
                  piVar8 = puVar2 + 2;
                  puVar2 = (undefined4 *)*puVar2;
                  piVar1 = puVar3 + 2;
                  puVar3 = (undefined4 *)*puVar3;
                  iVar4 = *piVar1;
                  if ((int *)*piVar8 == (int *)0x0) break;
                  if (iVar4 == 0) {
                    return 0;
                  }
                  cVar5 = (**(code **)(*(int *)*piVar8 + 0x20))(iVar4);
                  if (cVar5 == '\0') {
                    return 0;
                  }
                }
              } while (iVar4 == 0);
            }
          }
          else {
            puVar2 = *(undefined4 **)(param_1 + 0x124);
            puVar3 = *(undefined4 **)(param_2 + 0x124);
            do {
              while( true ) {
                if (puVar2 == (undefined4 *)0x0) goto LAB_00a1e492;
                piVar8 = puVar2 + 2;
                puVar2 = (undefined4 *)*puVar2;
                piVar1 = puVar3 + 2;
                puVar3 = (undefined4 *)*puVar3;
                iVar4 = *piVar1;
                if ((int *)*piVar8 == (int *)0x0) break;
                if (iVar4 == 0) {
                  return 0;
                }
                cVar5 = (**(code **)(*(int *)*piVar8 + 0x20))(iVar4);
                if (cVar5 == '\0') {
                  return 0;
                }
              }
            } while (iVar4 == 0);
          }
        }
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + 0x104);
        puVar3 = *(undefined4 **)(param_2 + 0x104);
        do {
          while( true ) {
            if (puVar2 == (undefined4 *)0x0) goto LAB_00a1e439;
            piVar8 = puVar2 + 2;
            puVar2 = (undefined4 *)*puVar2;
            piVar1 = puVar3 + 2;
            puVar3 = (undefined4 *)*puVar3;
            iVar4 = *piVar1;
            if ((int *)*piVar8 == (int *)0x0) break;
            if (iVar4 == 0) {
              return 0;
            }
            cVar5 = (**(code **)(*(int *)*piVar8 + 0x20))(iVar4);
            if (cVar5 == '\0') {
              return 0;
            }
          }
        } while (iVar4 == 0);
      }
    }
  }
  return 0;
}



// --- FUN_00a1e520 @ 00a1e520 (123 bytes) ---

void __thiscall FUN_00a1e520(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
  piVar1 = (int *)puVar3[2];
  if (piVar1 != (int *)*param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar2 = *param_2;
    puVar3[2] = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  *puVar3 = 0;
  puVar3[1] = param_1[2];
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[2] = puVar3;
    param_1[3] = param_1[3] + 1;
    param_1[2] = (int)puVar3;
    return;
  }
  param_1[3] = param_1[3] + 1;
  param_1[1] = (int)puVar3;
  param_1[2] = (int)puVar3;
  return;
}



// --- FUN_00a1e5a0 @ 00a1e5a0 (192 bytes) ---

void __thiscall FUN_00a1e5a0(int param_1,ushort param_2)

{
  int iVar1;
  ushort uVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (param_2 != *(ushort *)(param_1 + 8)) {
    uVar2 = param_2;
    if (param_2 < *(ushort *)(param_1 + 10)) {
      do {
        pcVar3 = (char *)((uint)uVar2 + *(int *)(param_1 + 4));
        if (*pcVar3 != '\0') {
          *pcVar3 = '\0';
          *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(param_1 + 10));
      *(ushort *)(param_1 + 10) = param_2;
    }
    iVar1 = *(int *)(param_1 + 4);
    *(ushort *)(param_1 + 8) = param_2;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      uVar4 = FUN_004d9830(param_2);
      *(undefined4 *)(param_1 + 4) = uVar4;
      uVar2 = 0;
      if (*(short *)(param_1 + 10) != 0) {
        do {
          uVar5 = (uint)uVar2;
          uVar2 = uVar2 + 1;
          *(undefined1 *)(uVar5 + *(int *)(param_1 + 4)) = *(undefined1 *)(uVar5 + iVar1);
        } while (uVar2 < *(ushort *)(param_1 + 10));
      }
      uVar2 = *(ushort *)(param_1 + 10);
      if (uVar2 < *(ushort *)(param_1 + 8)) {
        do {
          uVar5 = (uint)uVar2;
          uVar2 = uVar2 + 1;
          *(undefined1 *)(uVar5 + *(int *)(param_1 + 4)) = 0;
        } while (uVar2 < *(ushort *)(param_1 + 8));
        FUN_004d98b0(iVar1);
        return;
      }
    }
    FUN_004d98b0(iVar1);
  }
  return;
}



// --- FUN_00a1e660 @ 00a1e660 (357 bytes) ---

void __fastcall FUN_00a1e660(undefined4 *param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  uVar2 = *(ushort *)((int)param_1 + 0xfa);
  uVar6 = 0;
  *param_1 = &PTR_FUN_00cb4da8;
  if (uVar2 != 0) {
    do {
      iVar3 = *(int *)(param_1[0x3d] + uVar6 * 4);
      if (iVar3 != 0) {
        FUN_004d9690(iVar3,0x20);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar2);
  }
  piVar1 = param_1 + 0x4c;
  *piVar1 = (int)&PTR_FUN_00c56264;
  puVar5 = (undefined4 *)param_1[0x4d];
  while (puVar5 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar5;
    (**(code **)(*piVar1 + 8))(puVar5);
    puVar5 = puVar4;
  }
  param_1[0x4f] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  *piVar1 = (int)&PTR_FUN_00c4bb3c;
  piVar1 = param_1 + 0x48;
  *piVar1 = (int)&PTR_FUN_00c56264;
  puVar5 = (undefined4 *)param_1[0x49];
  while (puVar5 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar5;
    (**(code **)(*piVar1 + 8))(puVar5);
    puVar5 = puVar4;
  }
  param_1[0x4b] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  *piVar1 = (int)&PTR_FUN_00c4bb3c;
  param_1[0x44] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[0x45]);
  piVar1 = param_1 + 0x40;
  *piVar1 = (int)&PTR_FUN_00c56264;
  puVar5 = (undefined4 *)param_1[0x41];
  while (puVar5 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar5;
    (**(code **)(*piVar1 + 8))(puVar5);
    puVar5 = puVar4;
  }
  param_1[0x43] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  *piVar1 = (int)&PTR_FUN_00c4bb3c;
  param_1[0x3c] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[0x3d]);
  piVar1 = param_1 + 0x38;
  *piVar1 = (int)&PTR_FUN_00c56264;
  puVar5 = (undefined4 *)param_1[0x39];
  while (puVar5 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar5;
    (**(code **)(*piVar1 + 8))(puVar5);
    puVar5 = puVar4;
  }
  param_1[0x3b] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *piVar1 = (int)&PTR_FUN_00c4bb3c;
  FUN_0045dcd0();
  return;
}



// --- FUN_00a1e7e0 @ 00a1e7e0 (193 bytes) ---

void FUN_00a1e7e0(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  iVar1 = param_1;
  FUN_0045d320(param_1);
  iVar3 = *(int *)(iVar1 + 0x188);
  param_1 = 0;
  local_8 = 4;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,&param_1,4,&local_8,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  if (param_1 != 0) {
    FUN_0045f970(param_1);
    uVar4 = 0;
    if (param_1 != 0) {
      do {
        iVar3 = FUN_004d95b0(0x20);
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          FUN_00468a10();
          FUN_00468a10();
        }
        local_8 = iVar3;
        FUN_00468ab0(iVar1);
        FUN_00865de0(uVar4,&local_8);
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_1);
    }
  }
  FUN_004571e0();
  FUN_004571e0();
  FUN_004571e0();
  return;
}



// --- FUN_00a1e8b0 @ 00a1e8b0 (333 bytes) ---

void FUN_00a1e8b0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_10 [2];
  int local_8;
  
  FUN_0045dec0(param_1);
  iVar2 = FUN_00456460();
  param_1 = (int *)FUN_00456460();
  local_8 = FUN_00456460();
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    piVar3 = (int *)FUN_00456430();
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
    local_10[0] = piVar3;
    FUN_00a1e520(local_10);
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar1 = piVar3[1] + -1;
      piVar3[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
  }
  while (param_1 != (int *)0x0) {
    param_1 = (int *)((int)param_1 + -1);
    piVar3 = (int *)FUN_00456430();
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
    local_10[0] = piVar3;
    FUN_00a1e520(local_10);
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar2 = piVar3[1] + -1;
      piVar3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
  }
  param_1 = (int *)0x0;
  while (local_8 != 0) {
    local_8 = local_8 + -1;
    piVar3 = (int *)FUN_00456430();
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
    param_1 = piVar3;
    FUN_00a1e520(&param_1);
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar2 = piVar3[1] + -1;
      piVar3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
  }
  return;
}



// --- FUN_00a1ea10 @ 00a1ea10 (418 bytes) ---

void __thiscall FUN_00a1ea10(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  piVar3 = param_2;
  FUN_0045dab0(param_2);
  local_c = (uint)*(ushort *)(param_1 + 0xfa);
  local_8 = 0;
  if (local_c != 0) {
    piVar4 = *(int **)(param_1 + 0xf4);
    uVar6 = local_c;
    do {
      if (*piVar4 != 0) {
        local_8 = local_8 + 1;
      }
      piVar4 = piVar4 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  iVar1 = piVar3[99];
  local_10 = 4;
  iVar5 = (**(code **)(iVar1 + 0xc))(iVar1,&local_8,4,&local_10,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar5;
  if ((local_8 != 0) && (uVar6 = 0, local_c != 0)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0xf4) + uVar6 * 4) != 0) {
        FUN_00468af0(piVar3);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < local_c);
  }
  param_2 = *(int **)(param_1 + 0x10c);
  iVar1 = piVar3[99];
  local_10 = 4;
  iVar5 = (**(code **)(iVar1 + 0xc))(iVar1,&param_2,4,&local_10,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar5;
  if (param_2 != (int *)0x0) {
    puVar2 = *(undefined4 **)(param_1 + 0x104);
    while (puVar2 != (undefined4 *)0x0) {
      piVar4 = puVar2 + 2;
      puVar2 = (undefined4 *)*puVar2;
      if (*piVar4 != 0) {
        (**(code **)(*piVar3 + 0x30))(*piVar4);
      }
    }
  }
  param_2 = *(int **)(param_1 + 300);
  iVar1 = piVar3[99];
  local_10 = 4;
  iVar5 = (**(code **)(iVar1 + 0xc))(iVar1,&param_2,4,&local_10,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar5;
  if (param_2 != (int *)0x0) {
    puVar2 = *(undefined4 **)(param_1 + 0x124);
    while (puVar2 != (undefined4 *)0x0) {
      piVar4 = puVar2 + 2;
      puVar2 = (undefined4 *)*puVar2;
      if (*piVar4 != 0) {
        (**(code **)(*piVar3 + 0x30))(*piVar4);
      }
    }
  }
  param_2 = *(int **)(param_1 + 0x13c);
  iVar1 = piVar3[99];
  local_10 = 4;
  iVar5 = (**(code **)(iVar1 + 0xc))(iVar1,&param_2,4,&local_10,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar5;
  if (param_2 != (int *)0x0) {
    puVar2 = *(undefined4 **)(param_1 + 0x134);
    while (puVar2 != (undefined4 *)0x0) {
      piVar4 = puVar2 + 2;
      puVar2 = (undefined4 *)*puVar2;
      if (*piVar4 != 0) {
        (**(code **)(*piVar3 + 0x30))(*piVar4);
      }
    }
  }
  return;
}



// --- FUN_00a1ebc0 @ 00a1ebc0 (38 bytes) ---

undefined4 __thiscall FUN_00a1ebc0(undefined4 param_1,byte param_2)

{
  FUN_00a1e660();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x148);
  }
  return param_1;
}



// --- FUN_00a1ebf0 @ 00a1ebf0 (310 bytes) ---

void __thiscall FUN_00a1ebf0(int param_1,undefined4 param_2)

{
  int *piVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  byte local_5;
  
  if (*(char *)(param_1 + 0x144) == '\0') {
    puVar3 = *(undefined4 **)(param_1 + 0x104);
    *(undefined1 *)(param_1 + 0x144) = 1;
    uVar2 = 0;
    while (puVar3 != (undefined4 *)0x0) {
      iVar5 = puVar3[2];
      puVar3 = (undefined4 *)*puVar3;
      if (iVar5 != 0) {
        local_5 = *(byte *)(iVar5 + 0xb0) & 1;
        if (*(ushort *)(param_1 + 0x118) <= uVar2) {
          FUN_00a1e5a0((uint)*(ushort *)(param_1 + 0x11e) + (uint)uVar2);
        }
        FUN_00a1df50(uVar2,&local_5);
        *(ushort *)(iVar5 + 0xb0) = *(ushort *)(iVar5 + 0xb0) & 0xfffe;
        uVar2 = uVar2 + 1;
      }
    }
    puVar3 = *(undefined4 **)(param_1 + 0x124);
    while (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 2;
      puVar3 = (undefined4 *)*puVar3;
      if (*piVar1 != 0) {
        FUN_0045b6a0(param_2);
      }
    }
    puVar3 = *(undefined4 **)(param_1 + 0x134);
    while (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 2;
      puVar3 = (undefined4 *)*puVar3;
      if (*piVar1 != 0) {
        FUN_0045b6a0(param_2);
      }
    }
    puVar3 = *(undefined4 **)(param_1 + 0x104);
    iVar5 = 0;
    while (puVar3 != (undefined4 *)0x0) {
      iVar4 = puVar3[2];
      puVar3 = (undefined4 *)*puVar3;
      if (iVar4 != 0) {
        if (*(char *)(iVar5 + *(int *)(param_1 + 0x114)) == '\0') {
          *(ushort *)(iVar4 + 0xb0) = *(ushort *)(iVar4 + 0xb0) & 0xfffe;
        }
        else {
          *(ushort *)(iVar4 + 0xb0) = *(ushort *)(iVar4 + 0xb0) | 1;
        }
        iVar5 = iVar5 + 1;
      }
    }
    *(undefined1 *)(param_1 + 0x144) = 0;
  }
  return;
}



// --- FUN_00a1ed30 @ 00a1ed30 (426 bytes) ---

int * __fastcall FUN_00a1ed30(int param_1)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  int *piVar5;
  undefined *puVar6;
  float *pfVar7;
  float *pfVar8;
  undefined1 local_20 [12];
  int *local_14;
  int *local_10;
  float *local_c;
  int local_8;
  
  piVar5 = *(int **)(param_1 + 0xec);
  local_8 = param_1;
  piVar3 = piVar5;
  do {
    if (piVar3 == (int *)0x0) {
      return piVar5;
    }
    piVar5 = *(int **)(param_1 + 0xe4);
    iVar2 = *piVar5;
    *(int *)(param_1 + 0xe4) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0xe8) = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 4) = 0;
    }
    piVar3 = (int *)piVar5[2];
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
    local_14 = piVar3;
    piVar5 = (int *)(**(code **)(*(int *)(param_1 + 0xe0) + 8))(piVar5);
    *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + -1;
    if (piVar3 != (int *)0x0) {
      for (puVar6 = (undefined *)(**(code **)(*piVar3 + 8))(); puVar6 != (undefined *)0x0;
          puVar6 = *(undefined **)(puVar6 + 4)) {
        if (puVar6 == &DAT_00d7935c) {
          bVar4 = 1;
          goto LAB_00a1edb8;
        }
      }
      bVar4 = 0;
LAB_00a1edb8:
      piVar5 = (int *)(-(uint)bVar4 & (uint)piVar3);
      local_10 = piVar5;
      if (piVar5 == (int *)0x0) {
        piVar5 = piVar3 + 1;
        LOCK();
        iVar2 = *piVar5;
        *piVar5 = iVar2 + -1;
        UNLOCK();
        if (iVar2 + -1 == 0) {
          piVar5 = (int *)(**(code **)(*piVar3 + 4))();
        }
      }
      else {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
        pfVar7 = (float *)FUN_004d95b0(0x20);
        if (pfVar7 == (float *)0x0) {
          pfVar7 = (float *)0x0;
        }
        else {
          FUN_00468a10();
          FUN_00468a10();
        }
        local_c = pfVar7;
        pfVar8 = (float *)FUN_00462940(local_20,piVar5 + 0x38);
        *pfVar7 = *pfVar8;
        pfVar7[1] = pfVar8[1];
        pfVar7[2] = pfVar8[2];
        pfVar7[3] = *pfVar7 * (float)piVar5[0x15] +
                    (float)piVar5[0x18] * (float)piVar5[0x3b] +
                    (float)piVar5[0x16] * pfVar7[1] + (float)piVar5[0x17] * pfVar7[2];
        uVar1 = *(ushort *)(local_8 + 0xfa);
        if (*(ushort *)(local_8 + 0xf8) <= uVar1) {
          FUN_0045f970((uint)*(ushort *)(local_8 + 0xfe) + (uint)uVar1);
        }
        FUN_00865de0(uVar1,&local_c);
        LOCK();
        iVar2 = local_10[1] + -1;
        local_10[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*local_10 + 4))();
        }
        piVar3 = local_14 + 1;
        LOCK();
        iVar2 = *piVar3;
        piVar5 = (int *)*piVar3;
        *piVar3 = iVar2 + -1;
        UNLOCK();
        param_1 = local_8;
        if (iVar2 + -1 == 0) {
          piVar5 = (int *)(**(code **)(*local_14 + 4))();
          param_1 = local_8;
        }
      }
    }
    piVar3 = *(int **)(param_1 + 0xec);
  } while( true );
}



// --- FUN_00a1eee0 @ 00a1eee0 (244 bytes) ---

undefined4 * __fastcall FUN_00a1eee0(undefined4 *param_1)

{
  FUN_0045e360(0);
  *param_1 = &PTR_FUN_00cb4da8;
  param_1[0x3b] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x38] = &PTR_FUN_00c56264;
  param_1[0x3c] = &PTR_FUN_00c7301c;
  param_1[0x3d] = 0;
  *(undefined2 *)(param_1 + 0x3e) = 0;
  *(undefined2 *)((int)param_1 + 0xfa) = 0;
  *(undefined2 *)(param_1 + 0x3f) = 0;
  *(undefined2 *)((int)param_1 + 0xfe) = 1;
  FUN_0045f970(0);
  param_1[0x3c] = &PTR_FUN_00c7301c;
  param_1[0x43] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x40] = &PTR_FUN_00cb4d9c;
  param_1[0x44] = &PTR_FUN_00c7301c;
  param_1[0x45] = 0;
  *(undefined2 *)(param_1 + 0x46) = 0;
  *(undefined2 *)((int)param_1 + 0x11a) = 0;
  *(undefined2 *)(param_1 + 0x47) = 0;
  *(undefined2 *)((int)param_1 + 0x11e) = 1;
  FUN_00a1e5a0(1);
  param_1[0x44] = &PTR_FUN_00c7301c;
  param_1[0x4b] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x48] = &PTR_FUN_00cb4d9c;
  param_1[0x4f] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4c] = &PTR_FUN_00c56264;
  param_1[0x50] = 0;
  *(undefined1 *)(param_1 + 0x51) = 0;
  return param_1;
}



// --- FUN_00a1f020 @ 00a1f020 (35 bytes) ---

void __thiscall FUN_00a1f020(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_0045bda0(param_2);
  uVar1 = FUN_00456430();
  *(undefined4 *)(param_1 + 0xb8) = uVar1;
  return;
}



// --- FUN_00a1f050 @ 00a1f050 (9 bytes) ---

void FUN_00a1f050(void)

{
  FUN_0045b6e0();
  return;
}



// --- FUN_00a1f070 @ 00a1f070 (77 bytes) ---

undefined4 * __thiscall FUN_00a1f070(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cb4e58;
  FUN_004d96c0(param_1[0x2d],0xc);
  FUN_004d96c0(param_1[0x33],0xc);
  FUN_0045b890();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xd0);
  }
  return param_1;
}



// --- FUN_00a1f0c0 @ 00a1f0c0 (1444 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __thiscall FUN_00a1f0c0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  undefined1 *puVar9;
  float fVar10;
  undefined1 local_cc [36];
  undefined1 local_a8 [36];
  undefined1 local_84 [12];
  float local_78 [6];
  char local_60;
  int local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  int local_40;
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
  char local_5;
  
  uVar6 = (uint)*(ushort *)(param_1 + 0xb2);
  if (uVar6 < 3) {
    return 0;
  }
  pfVar4 = *(float **)(param_1 + 0xcc);
  iVar5 = *(int *)(param_2 + 0x14);
  local_24 = *(float *)(iVar5 + 0x88) - *pfVar4;
  local_20 = *(float *)(iVar5 + 0x8c) - pfVar4[1];
  local_1c = *(float *)(iVar5 + 0x90) - pfVar4[2];
  local_30 = pfVar4[3] - *pfVar4;
  local_2c = pfVar4[4] - pfVar4[1];
  local_28 = pfVar4[5] - pfVar4[2];
  local_3c = pfVar4[6] - *pfVar4;
  local_38 = pfVar4[7] - pfVar4[1];
  local_34 = pfVar4[8] - pfVar4[2];
  local_5c = param_1;
  pfVar4 = (float *)FUN_0041c040(&local_4c,&local_3c);
  fVar10 = local_24 * *pfVar4 + pfVar4[2] * local_1c + pfVar4[1] * local_20;
  if (fVar10 < (float)PTR_00c46888 != (NAN(fVar10) || NAN((float)PTR_00c46888))) {
    return 0;
  }
  puVar9 = local_a8;
  fVar10 = 1.0 / *(float *)(iVar5 + 0x94);
  FUN_00462b00(local_cc);
  FUN_004628e0(puVar9,fVar10);
  local_24 = *(float *)(iVar5 + 0x88);
  local_20 = *(float *)(iVar5 + 0x8c);
  local_18 = _DAT_00cb4e50;
  local_1c = *(float *)(iVar5 + 0x90);
  local_14 = _DAT_00c470bc;
  local_10 = _DAT_00c470bc;
  local_c = _DAT_00cb4e50;
  pfVar4 = (float *)(param_2 + 0x18);
  pfVar7 = local_78;
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar7 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar7 = pfVar7 + 1;
  }
  fVar10 = _DAT_00cb4e50;
  fVar1 = _DAT_00cb4e50;
  if (local_60 == '\0') {
    iVar5 = 0;
    iVar8 = 0;
    local_5 = '\0';
    fVar2 = _DAT_00c470bc;
    if (uVar6 != 0) {
      local_40 = 0;
      do {
        pfVar4 = (float *)(*(int *)(local_5c + 0xcc) + local_40);
        local_48 = pfVar4[1] - local_20;
        local_44 = pfVar4[2] - local_1c;
        local_4c = *pfVar4 - local_24;
        pfVar4 = (float *)FUN_00462940(local_84,&local_4c);
        local_58 = *pfVar4;
        local_54 = pfVar4[1];
        local_50 = pfVar4[2];
        if (local_58 <= _DAT_00c48f54) {
          if (iVar8 == 0) {
            local_30 = *pfVar4;
            local_2c = pfVar4[1];
            local_28 = pfVar4[2];
            iVar8 = -1;
          }
          if (0 < iVar5) {
            local_5 = '\x01';
          }
          iVar5 = -1;
        }
        else {
          if (iVar8 == 0) {
            local_30 = *pfVar4;
            local_2c = pfVar4[1];
            local_28 = pfVar4[2];
            iVar8 = 1;
          }
          fVar1 = local_50 * (1.0 / local_58);
          fVar10 = local_54 * (1.0 / local_58);
          if (fVar1 < local_18) {
            local_18 = fVar1;
          }
          if (local_14 < fVar1 != (NAN(local_14) || NAN(fVar1))) {
            local_14 = fVar1;
          }
          if (fVar10 < local_c) {
            local_c = fVar10;
          }
          if (local_10 < fVar10 != (NAN(local_10) || NAN(fVar10))) {
            local_10 = fVar10;
          }
          if (iVar5 < 0) {
            local_5 = '\x01';
          }
          iVar5 = 1;
        }
        if (local_5 != '\0') {
          fVar1 = (_DAT_00c48f54 - local_3c) / (local_58 - local_3c);
          fVar10 = ((local_50 - local_34) * fVar1 + local_34) * _DAT_00cb4ee0;
          fVar1 = ((local_54 - local_38) * fVar1 + local_38) * _DAT_00cb4ee0;
          if (fVar10 < local_18 != (NAN(fVar10) || NAN(local_18))) {
            local_18 = fVar10;
          }
          if (local_14 < fVar10 != (NAN(local_14) || NAN(fVar10))) {
            local_14 = fVar10;
          }
          if (fVar1 < local_c) {
            local_c = fVar1;
          }
          if (local_10 < fVar1 == (NAN(local_10) || NAN(fVar1))) {
            local_5 = '\0';
          }
          else {
            local_5 = '\0';
            local_10 = fVar1;
          }
        }
        local_3c = *pfVar4;
        local_38 = pfVar4[1];
        local_40 = local_40 + 0xc;
        uVar6 = uVar6 - 1;
        local_34 = pfVar4[2];
        fVar10 = local_c;
        fVar1 = local_18;
        fVar2 = local_10;
      } while (uVar6 != 0);
    }
    if (iVar5 * iVar8 < 0) {
      local_44 = local_28 - local_34;
      fVar3 = (_DAT_00c48f54 - local_3c) / (local_30 - local_3c);
      fVar10 = (local_44 * fVar3 + local_34) * _DAT_00cb4ee0;
      fVar2 = ((local_2c - local_38) * fVar3 + local_38) * _DAT_00cb4ee0;
      if (fVar10 < fVar1 != (NAN(fVar10) || NAN(fVar1))) {
        fVar1 = fVar10;
      }
      if (local_14 < fVar10 != (NAN(local_14) || NAN(fVar10))) {
        local_14 = fVar10;
      }
      fVar10 = local_c;
      if (fVar2 < local_c) {
        fVar10 = fVar2;
      }
      fVar3 = local_10;
      if (local_10 < fVar2 == (NAN(local_10) || NAN(fVar2))) goto LAB_00a1f572;
    }
    fVar3 = fVar2;
  }
  else {
    fVar3 = _DAT_00c470bc;
    if (uVar6 != 0) {
      iVar5 = 0;
      do {
        pfVar4 = (float *)(*(int *)(local_5c + 0xcc) + iVar5);
        local_48 = *(float *)(*(int *)(local_5c + 0xcc) + 4 + iVar5) - local_20;
        local_44 = pfVar4[2] - local_1c;
        local_4c = *pfVar4 - local_24;
        pfVar4 = (float *)FUN_00462940(local_84,&local_4c);
        local_58 = *pfVar4;
        local_54 = pfVar4[1];
        local_50 = pfVar4[2];
        if (local_50 < local_18 != (NAN(local_50) || NAN(local_18))) {
          local_18 = local_50;
        }
        if (local_14 < local_50 != (NAN(local_14) || NAN(local_50))) {
          local_14 = local_50;
        }
        if (local_54 < local_c != (NAN(local_54) || NAN(local_c))) {
          local_c = local_54;
        }
        if (local_10 < local_54 != (NAN(local_10) || NAN(local_54))) {
          local_10 = local_54;
        }
        iVar5 = iVar5 + 0xc;
        uVar6 = uVar6 - 1;
        fVar10 = local_c;
        fVar1 = local_18;
        fVar3 = local_10;
      } while (uVar6 != 0);
    }
  }
LAB_00a1f572:
  if (local_78[0] < local_14) {
    if (local_78[1] < fVar1 != (local_78[1] == fVar1)) {
      return 0;
    }
    if ((local_78[3] < fVar3) && (local_78[2] < fVar10 == (local_78[2] == fVar10))) {
      if (local_78[0] < fVar1 != (NAN(local_78[0]) || NAN(fVar1))) {
        local_78[0] = fVar1;
      }
      if (local_14 < local_78[1] != (NAN(local_14) || NAN(local_78[1]))) {
        local_78[1] = local_14;
      }
      if (local_78[3] < fVar10 != (NAN(local_78[3]) || NAN(fVar10))) {
        local_78[3] = fVar10;
      }
      if (local_78[2] <= fVar3) {
        FUN_00571820(local_78);
        return 1;
      }
      local_78[2] = fVar3;
      FUN_00571820(local_78);
      return 1;
    }
  }
  return 0;
}



// --- FUN_00a1f670 @ 00a1f670 (127 bytes) ---

void __thiscall FUN_00a1f670(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_20 [7];
  
  if ((((byte)*(ushort *)(param_1 + 0xb0) >> 1 & 1) == 0) && ((*(byte *)(param_1 + 0xb0) & 1) != 0))
  {
    iVar1 = *(int *)(param_1 + 0xb8);
    *(ushort *)(param_1 + 0xb0) = *(ushort *)(param_1 + 0xb0) | 2;
    puVar4 = (undefined4 *)(param_2 + 0x18);
    puVar5 = local_20;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    if (iVar1 != 0) {
      cVar2 = FUN_00a1f0c0(param_2);
      if (cVar2 != '\0') {
        FUN_0045b6a0(param_2);
        FUN_00571820(local_20);
      }
    }
    *(ushort *)(param_1 + 0xb0) = *(ushort *)(param_1 + 0xb0) & 0xfffd;
  }
  return;
}



// --- FUN_00a1f6f0 @ 00a1f6f0 (163 bytes) ---

void __fastcall FUN_00a1f6f0(int param_1)

{
  int iVar1;
  float *pfVar2;
  ushort uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 local_40 [36];
  undefined1 local_1c [12];
  float local_10;
  float local_c;
  float local_8;
  
  FUN_0046ba30();
  uVar3 = 0;
  if (*(short *)(param_1 + 0xb2) != 0) {
    do {
      uVar4 = (uint)uVar3;
      iVar1 = *(int *)(param_1 + 0xb4) + uVar4 * 0xc;
      puVar5 = local_1c;
      FUN_004628e0(local_40,*(undefined4 *)(param_1 + 0x94));
      pfVar2 = (float *)FUN_00462940(puVar5,iVar1);
      uVar3 = uVar3 + 1;
      local_10 = *pfVar2 + *(float *)(param_1 + 0x88);
      local_c = pfVar2[1] + *(float *)(param_1 + 0x8c);
      local_8 = pfVar2[2] + *(float *)(param_1 + 0x90);
      pfVar2 = (float *)(*(int *)(param_1 + 0xcc) + uVar4 * 0xc);
      *pfVar2 = local_10;
      pfVar2[1] = local_c;
      pfVar2[2] = local_8;
    } while (uVar3 < *(ushort *)(param_1 + 0xb2));
  }
  return;
}



// --- FUN_00a1f7a0 @ 00a1f7a0 (429 bytes) ---

void __thiscall FUN_00a1f7a0(int param_1,undefined4 param_2,float *param_3,char param_4)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  uint uVar4;
  ushort uVar5;
  undefined1 local_7c [36];
  undefined1 local_58 [36];
  undefined1 local_34 [12];
  undefined1 local_28 [12];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_4 == '\0') {
    if ((*(int *)(param_1 + 0xb4) != 0) && (uVar5 = 0, *(short *)(param_1 + 0xb2) != 0)) {
      do {
        uVar4 = (uint)uVar5;
        pfVar3 = (float *)FUN_00462940(local_34,*(int *)(param_1 + 0xb4) + uVar4 * 0xc);
        uVar5 = uVar5 + 1;
        local_1c = *param_3 + *pfVar3;
        local_18 = pfVar3[1] + param_3[1];
        local_14 = pfVar3[2] + param_3[2];
        pfVar3 = (float *)(*(int *)(param_1 + 0xb4) + uVar4 * 0xc);
        *pfVar3 = local_1c;
        pfVar3[1] = local_18;
        pfVar3[2] = local_14;
      } while (uVar5 < *(ushort *)(param_1 + 0xb2));
    }
  }
  else {
    uVar2 = FUN_004627f0(local_7c,param_1 + 0x30);
    FUN_00462b60(local_58,uVar2);
    pfVar3 = (float *)FUN_00462940(local_28,(float *)(param_1 + 0x54));
    local_1c = (*param_3 + *pfVar3) - *(float *)(param_1 + 0x54);
    local_18 = (pfVar3[1] + param_3[1]) - *(float *)(param_1 + 0x58);
    local_14 = (pfVar3[2] + param_3[2]) - *(float *)(param_1 + 0x5c);
    fVar1 = *(float *)(param_1 + 0x60);
    pfVar3 = (float *)FUN_004629a0(local_34,&local_1c,param_1 + 0x30);
    fVar1 = 1.0 / fVar1;
    local_10 = *pfVar3 * fVar1;
    local_c = pfVar3[1] * fVar1;
    local_8 = fVar1 * pfVar3[2];
    if ((*(int *)(param_1 + 0xb4) != 0) && (uVar5 = 0, *(short *)(param_1 + 0xb2) != 0)) {
      do {
        uVar4 = (uint)uVar5;
        pfVar3 = (float *)FUN_00462940(local_34,*(int *)(param_1 + 0xb4) + uVar4 * 0xc);
        uVar5 = uVar5 + 1;
        local_1c = *pfVar3 + local_10;
        local_18 = pfVar3[1] + local_c;
        local_14 = pfVar3[2] + local_8;
        pfVar3 = (float *)(*(int *)(param_1 + 0xb4) + uVar4 * 0xc);
        *pfVar3 = local_1c;
        pfVar3[1] = local_18;
        pfVar3[2] = local_14;
      } while (uVar5 < *(ushort *)(param_1 + 0xb2));
    }
  }
  FUN_00465b70(*(undefined2 *)(param_1 + 0xb2),*(undefined4 *)(param_1 + 0xb4));
  return;
}



// --- FUN_00a1f9b0 @ 00a1f9b0 (279 bytes) ---

void __thiscall FUN_00a1f9b0(int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int local_c;
  undefined1 local_8 [4];
  
  FUN_0045bd00(param_2);
  iVar2 = *(int *)(param_2 + 0x188);
  local_c = 2;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0xb0,2,&local_c,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(param_2 + 0x188);
  local_c = 2;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,local_8,2,&local_c,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(param_2 + 0x188);
  puVar1 = (ushort *)(param_1 + 0xb2);
  local_c = 2;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,puVar1,2,&local_c,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  uVar4 = FUN_004d9620((uint)*puVar1 * 0xc);
  *(undefined4 *)(param_1 + 0xb4) = uVar4;
  uVar4 = FUN_004d9620((uint)*puVar1 * 0xc);
  uVar5 = 0;
  *(undefined4 *)(param_1 + 0xcc) = uVar4;
  if (*puVar1 != 0) {
    local_c = 0;
    do {
      FUN_004559e0(param_2);
      local_c = local_c + 0xc;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *puVar1);
  }
  FUN_00465b70(*puVar1,*(undefined4 *)(param_1 + 0xb4));
  FUN_00457120();
  return;
}



