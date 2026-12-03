// === GrandFantasia.exe FULL DECOMPILE batch_0016.c (funcs 601..640 / 52225) ===

// --- FUN_00413990 @ 00413990 (105 bytes) ---

int FUN_00413990(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0045ad70(&DAT_00d6f7fc);
  if (iVar1 == 0) {
    if ((param_1 != 0) && ((*(byte *)(param_1 + 0xad) & 1) != 0)) {
      uVar2 = 0;
      if (*(short *)(param_1 + 0xba) != 0) {
        if (*(short *)(param_1 + 0xba) == 0) goto LAB_004139e2;
        do {
          iVar1 = *(int *)(*(int *)(param_1 + 0xb4) + uVar2 * 4);
          if ((iVar1 != 0) && (iVar1 = FUN_00413990(iVar1), iVar1 != 0)) {
            return iVar1;
          }
LAB_004139e2:
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(ushort *)(param_1 + 0xba));
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_00413a00 @ 00413a00 (110 bytes) ---

void __thiscall FUN_00413a00(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = (int)param_4;
  if (param_2 != 2) {
    iVar2 = 0;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x9c);
  while (param_4 = puVar3, param_4 != (undefined4 *)0x0) {
    if (param_4 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar1 = param_4 + 2;
      puVar3 = (undefined4 *)*param_4;
    }
    if (((puVar1[1] == param_2) && ((puVar1[2] == param_3 || (param_3 == -1)))) &&
       ((iVar2 == 0 || (puVar1[3] == iVar2)))) {
      FUN_00413310(&param_4);
    }
  }
  return;
}



// --- FUN_00413a70 @ 00413a70 (235 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_00413a70(int param_1,uint param_2,float param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x80) + (param_2 % *(uint *)(param_1 + 0x7c)) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (param_2 == puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  iVar5 = puVar1[2];
  if (iVar5 == 0) {
    return 0;
  }
  if (*(int *)(iVar5 + 0x48) == 3) {
    return 0;
  }
  if (*(int *)(iVar5 + 0x48) == 2) {
    return 0;
  }
  if ((NAN(_DAT_00c46ecc) || NAN(*(float *)(param_1 + 0x20))) ==
      (_DAT_00c46ecc == *(float *)(param_1 + 0x20))) {
    FUN_00428ef0(*(undefined4 *)(param_1 + 0x20),0);
  }
  if (*(int *)(iVar5 + 0x48) == 0) {
    return 0;
  }
  if (NAN(param_3) != (param_3 == 0.0)) {
    iVar5 = FUN_00412880(&param_2);
    if (iVar5 != -1) {
      *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
      *(undefined4 *)(*(int *)(param_1 + 0xa8) + iVar5 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0xa8) + *(int *)(param_1 + 0xb0) * 4);
    }
    FUN_00412f50(param_2);
  }
  uVar4 = FUN_00427740(param_3,0);
  bVar2 = NAN(_DAT_00c46ecc);
  bVar3 = _DAT_00c46ecc == *(float *)(param_1 + 0x20);
  *(undefined1 *)(param_1 + 0x28) = 1;
  param_2._3_1_ = uVar4;
  if ((bVar2 || NAN(*(float *)(param_1 + 0x20))) == bVar3) {
    FUN_00428ef0(*(undefined4 *)(param_1 + 0x20),0);
  }
  return param_2._3_1_;
}



// --- FUN_00413b60 @ 00413b60 (204 bytes) ---

void __thiscall FUN_00413b60(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  piVar2 = param_2;
  piVar4 = *(int **)(*(int *)(param_1 + 0x80) + ((uint)param_2 % *(uint *)(param_1 + 0x7c)) * 4);
  if (piVar4 != (int *)0x0) {
    while (param_2 != (int *)piVar4[1]) {
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)0x0) {
        return;
      }
    }
    iVar1 = piVar4[2];
    if (iVar1 != 0) {
      FUN_00413a70(param_2,0);
      uVar3 = 0;
      if (*(uint *)(param_1 + 0xb0) != 0) {
        piVar4 = *(int **)(param_1 + 0xa8);
        do {
          if ((int *)*piVar4 == piVar2) goto LAB_00413bd6;
          uVar3 = uVar3 + 1;
          piVar4 = piVar4 + 1;
        } while (uVar3 < *(uint *)(param_1 + 0xb0));
      }
      uVar3 = 0xffffffff;
LAB_00413bd6:
      if ((((piVar2 == *(int **)(param_1 + 0x40)) || (piVar2 == *(int **)(param_1 + 0x48))) ||
          (piVar2 == *(int **)(param_1 + 0x1c))) || (-1 < (int)uVar3)) {
        FUN_004135d0();
      }
      FUN_0042ae30(&param_2,iVar1);
      if (param_2 != (int *)0x0) {
        LOCK();
        iVar1 = param_2[1] + -1;
        param_2[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*param_2 + 4))();
        }
      }
      FUN_00545560(piVar2);
    }
  }
  return;
}



// --- FUN_00413c30 @ 00413c30 (42 bytes) ---

int FUN_00413c30(char *param_1,size_t param_2,char *param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  *param_1 = '\0';
  iVar1 = __vsnprintf_s(param_1,param_2,0xffffffff,param_3,&stack0x00000010);
  return iVar1;
}



// --- FUN_00413c60 @ 00413c60 (252 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00413c60(undefined4 param_1,undefined4 param_2,int *param_3,float param_4,float *param_5)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 local_8;
  
  uVar5 = 0;
  if (((*param_3 == 0) && (param_3[4] != 0)) && (**(int **)param_3[2] != 0)) {
    iVar4 = FUN_00413660();
    fVar1 = *(float *)(iVar4 + 0x34);
    fVar3 = fVar1 - *(float *)(iVar4 + 0x30);
    *param_5 = param_4;
    if (fVar1 < param_4) {
      if (*(int *)(iVar4 + 0x28) == 2) {
        return 0;
      }
      fVar6 = (float10)FUN_004de2c0((double)(param_4 / fVar3));
      param_4 = (float)((float10)param_4 - fVar6 * (float10)fVar3);
    }
    fVar6 = (float10)_DAT_00c46ed8;
    param_1 = _DAT_00c46ed8;
    local_8 = 0;
    if (param_3[4] != 0) {
      do {
        uVar2 = *(undefined4 *)(param_3[2] + uVar5 * 4);
        fVar7 = (float10)FUN_00427430();
        fVar7 = fVar7 - (float10)param_4;
        if (fVar7 < (float10)0) {
          fVar7 = fVar7 + (float10)fVar3;
        }
        fVar6 = (float10)param_1;
        if (fVar7 < fVar6) {
          param_1 = (float)fVar7;
          fVar6 = fVar7;
          local_8 = uVar2;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)param_3[4]);
    }
    *param_5 = (float)(fVar6 + (float10)*param_5);
    return local_8;
  }
  return 0;
}



// --- FUN_00413d60 @ 00413d60 (115 bytes) ---

void __fastcall FUN_00413d60(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0xb0) != 0) {
    do {
      uVar1 = *(uint *)(*(int *)(param_1 + 0xa8) + uVar4 * 4);
      for (puVar2 = *(undefined4 **)
                     (*(int *)(param_1 + 0x80) + (uVar1 % *(uint *)(param_1 + 0x7c)) * 4);
          puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
        if (uVar1 == puVar2[1]) {
          iVar3 = puVar2[2];
          goto LAB_00413d9d;
        }
      }
      iVar3 = 0;
LAB_00413d9d:
      if (*(int *)(iVar3 + 0x48) == 0) {
        *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
        *(undefined4 *)(*(int *)(param_1 + 0xa8) + uVar4 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0xa8) + *(int *)(param_1 + 0xb0) * 4);
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + 1;
      }
    } while (uVar4 < *(uint *)(param_1 + 0xb0));
  }
  return;
}



// --- FUN_00413de0 @ 00413de0 (103 bytes) ---

undefined4 * __thiscall FUN_00413de0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  param_1[3] = 1;
  param_1[4] = 1;
  iVar1 = FUN_004d95b0(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004137a0(param_2);
  }
  *param_1 = uVar2;
  iVar1 = FUN_004d95b0(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004137f0(param_2);
  }
  param_1[1] = uVar2;
  param_1[2] = DAT_00d6f98c;
  *(undefined1 *)(param_1 + 5) = DAT_00d38408;
  return param_1;
}



// --- FUN_00413e50 @ 00413e50 (50 bytes) ---

undefined4 __thiscall FUN_00413e50(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x20) + (param_2 % *(uint *)(param_1 + 0x1c)) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (param_2 == puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1[2];
}



// --- FUN_00413e90 @ 00413e90 (71 bytes) ---

undefined4 __thiscall FUN_00413e90(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x20) + (param_2 % *(uint *)(param_1 + 0x1c)) * 4);
  if (piVar2 != (int *)0x0) {
    while (param_2 != piVar2[1]) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return 0;
      }
    }
    if (piVar2[2] != 0) {
      uVar1 = FUN_00413470(param_3,piVar2[2]);
      return uVar1;
    }
  }
  return 0;
}



// --- FUN_00413ee0 @ 00413ee0 (87 bytes) ---

undefined4 __thiscall FUN_00413ee0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x20) + (param_2 % *(uint *)(param_1 + 0x1c)) * 4);
  if (piVar2 != (int *)0x0) {
    while (param_2 != piVar2[1]) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return 2;
      }
    }
    if (piVar2[2] != 0) {
      iVar1 = FUN_00413470(param_3,piVar2[2]);
      *(bool *)param_4 = iVar1 != 0;
      return 0;
    }
  }
  return 2;
}



// --- FUN_00413f40 @ 00413f40 (35 bytes) ---

undefined4 __thiscall FUN_00413f40(undefined4 param_1,byte param_2)

{
  FUN_00413530();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00413f70 @ 00413f70 (34 bytes) ---

undefined4 __thiscall FUN_00413f70(int param_1,int *param_2)

{
  if (*param_2 == *(int *)(param_1 + 0xc)) {
    FUN_00413100(param_2);
    return 1;
  }
  return 0;
}



// --- FUN_00413fa0 @ 00413fa0 (119 bytes) ---

undefined4 * __thiscall
FUN_00413fa0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c46f3c;
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = 0;
  piVar1 = (int *)param_1[4];
  if (piVar1 != param_4) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[4] = param_4;
    if (param_4 != (int *)0x0) {
      LOCK();
      param_4[1] = param_4[1] + 1;
      UNLOCK();
    }
  }
  return param_1;
}



// --- FUN_00414020 @ 00414020 (88 bytes) ---

void __fastcall FUN_00414020(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c46f3c;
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
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_00414080 @ 00414080 (35 bytes) ---

undefined4 __thiscall FUN_00414080(undefined4 param_1,byte param_2)

{
  FUN_00414020();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_004140b0 @ 004140b0 (35 bytes) ---

undefined4 __thiscall FUN_004140b0(undefined4 param_1,byte param_2)

{
  FUN_00413700();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x2c);
  }
  return param_1;
}



// --- FUN_004140e0 @ 004140e0 (285 bytes) ---

void __fastcall FUN_004140e0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c46f44;
  FUN_004d98b0(param_1[0x2a]);
  param_1[0x26] = &PTR_FUN_00c46ef0;
  FUN_00578f70();
  param_1[0x26] = &PTR_FUN_00c4bb3c;
  param_1[0x22] = &PTR_FUN_00c4a824;
  FUN_004c0ed0(param_1[0x23]);
  param_1[0x1e] = &PTR_FUN_00c74624;
  FUN_00560b30();
  param_1[0x1e] = &PTR_FUN_00c46f58;
  FUN_00560b30();
  FUN_004d98b0(param_1[0x20]);
  param_1[0x19] = &PTR_FUN_00c46f30;
  FUN_00578f70();
  param_1[0x19] = &PTR_FUN_00c4bb3c;
  param_1[0x15] = &PTR_FUN_00c732b4;
  FUN_00578f70();
  param_1[0x15] = &PTR_FUN_00c4bb3c;
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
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
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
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
  return;
}



// --- FUN_00414200 @ 00414200 (252 bytes) ---

void __thiscall FUN_00414200(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  uint local_c;
  
  bVar3 = false;
  if (param_2 != 2) {
    param_4 = (int *)0x0;
  }
  local_c = 0;
  piVar4 = param_4;
  if (*(short *)(param_1 + 0x92) == 0) {
    return;
  }
  do {
    iVar1 = *(int *)(*(int *)(param_1 + 0x8c) + local_c * 4);
    if (((iVar1 == 0) || (*(int *)(iVar1 + 8) != param_2)) || (*(int *)(iVar1 + 0xc) != param_3)) {
LAB_0041426d:
      bVar2 = false;
    }
    else {
      piVar4 = *(int **)(iVar1 + 0x10);
      bVar3 = true;
      if (piVar4 != (int *)0x0) {
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
      if (piVar4 != param_4) goto LAB_0041426d;
      bVar2 = true;
    }
    if ((bVar3) && (bVar3 = false, piVar4 != (int *)0x0)) {
      LOCK();
      iVar1 = piVar4[1] + -1;
      piVar4[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    if (bVar2) {
      FUN_00413a00(param_2,param_3,param_4);
      FUN_0042ad70(&param_4,local_c);
      if (param_4 == (int *)0x0) {
        return;
      }
      LOCK();
      iVar1 = param_4[1] + -1;
      param_4[1] = iVar1;
      UNLOCK();
      if (iVar1 != 0) {
        return;
      }
      (**(code **)(*param_4 + 4))();
      return;
    }
    local_c = local_c + 1;
    if (*(ushort *)(param_1 + 0x92) <= local_c) {
      return;
    }
  } while( true );
}



// --- FUN_00414300 @ 00414300 (150 bytes) ---

char FUN_00414300(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  char cVar5;
  int local_8;
  
  FUN_00413b60(param_1);
  local_8 = FUN_00455150(0);
  cVar5 = FUN_0042b570(param_2,&local_8,1);
  iVar4 = local_8;
  if (local_8 != 0) {
    uVar3 = *(undefined2 *)(local_8 + -2);
    piVar1 = (int *)(local_8 + -8);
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
  if (cVar5 != '\0') {
    FUN_00456e90(param_1,param_2);
  }
  return cVar5;
}



// --- FUN_004143a0 @ 004143a0 (324 bytes) ---

void __thiscall FUN_004143a0(int param_1,ushort param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  ushort uVar8;
  
  if (param_2 != *(ushort *)(param_1 + 8)) {
    uVar8 = param_2;
    if (param_2 < *(ushort *)(param_1 + 10)) {
      do {
        piVar1 = (int *)(*(int *)(param_1 + 4) + (uint)uVar8 * 4);
        if (*(int *)(*(int *)(param_1 + 4) + (uint)uVar8 * 4) != 0) {
          piVar2 = (int *)*piVar1;
          if (piVar2 != (int *)0x0) {
            LOCK();
            iVar4 = piVar2[1] + -1;
            piVar2[1] = iVar4;
            UNLOCK();
            if (iVar4 == 0) {
              (**(code **)(*piVar2 + 4))();
            }
            *piVar1 = 0;
          }
          *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(param_1 + 10));
      *(ushort *)(param_1 + 10) = param_2;
    }
    iVar4 = *(int *)(param_1 + 4);
    *(ushort *)(param_1 + 8) = param_2;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      uVar7 = FUN_0054d8e0(param_2);
      *(undefined4 *)(param_1 + 4) = uVar7;
      uVar8 = 0;
      if (*(short *)(param_1 + 10) != 0) {
        do {
          iVar3 = *(int *)(param_1 + 4);
          iVar6 = (uint)uVar8 * 4;
          piVar1 = *(int **)(iVar3 + iVar6);
          if (piVar1 != *(int **)(iVar6 + iVar4)) {
            if (piVar1 != (int *)0x0) {
              LOCK();
              iVar5 = piVar1[1] + -1;
              piVar1[1] = iVar5;
              UNLOCK();
              if (iVar5 == 0) {
                (**(code **)(*piVar1 + 4))();
              }
            }
            iVar5 = *(int *)(iVar6 + iVar4);
            *(int *)(iVar3 + iVar6) = iVar5;
            if (iVar5 != 0) {
              LOCK();
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
              UNLOCK();
            }
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(param_1 + 10));
      }
      uVar8 = *(ushort *)(param_1 + 10);
      if (uVar8 < *(ushort *)(param_1 + 8)) {
        do {
          piVar1 = (int *)(*(int *)(param_1 + 4) + (uint)uVar8 * 4);
          piVar2 = (int *)*piVar1;
          if (piVar2 != (int *)0x0) {
            LOCK();
            iVar3 = piVar2[1] + -1;
            piVar2[1] = iVar3;
            UNLOCK();
            if (iVar3 == 0) {
              (**(code **)(*piVar2 + 4))();
            }
            *piVar1 = 0;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(param_1 + 8));
      }
    }
    FUN_004c0ed0(iVar4);
  }
  return;
}



// --- FUN_004144f0 @ 004144f0 (48 bytes) ---

undefined4 * __thiscall FUN_004144f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4a824;
  FUN_004c0ed0(param_1[1]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00414600 @ 00414600 (47 bytes) ---

void __thiscall FUN_00414600(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = param_3;
  *param_1 = param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 6;
  return;
}



// --- FUN_00414630 @ 00414630 (299 bytes) ---

undefined4 * __thiscall FUN_00414630(undefined4 *param_1,int param_2,undefined1 param_3)

{
  void *_Dst;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c46f44;
  param_1[2] = param_2;
  if (param_2 != 0) {
    LOCK();
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    UNLOCK();
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0x18] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x15] = &PTR_FUN_00c753b4;
  param_1[0x1c] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x19] = &PTR_FUN_00c46f30;
  *(undefined1 *)((int)param_1 + 0x75) = param_3;
  param_1[0x1e] = &PTR_FUN_00c46f58;
  param_1[0x1f] = 0x25;
  param_1[0x21] = 0;
  _Dst = (void *)FUN_004d9830(0x94);
  param_1[0x20] = _Dst;
  _memset(_Dst,0,param_1[0x1f] * 4);
  param_1[0x1e] = &PTR_FUN_00c74624;
  param_1[0x22] = &PTR_FUN_00c4a824;
  param_1[0x23] = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)((int)param_1 + 0x92) = 0;
  *(undefined2 *)(param_1 + 0x25) = 0;
  *(undefined2 *)((int)param_1 + 0x96) = 1;
  FUN_004143a0(0);
  param_1[0x22] = &PTR_FUN_00c4fe90;
  param_1[0x29] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x26] = &PTR_FUN_00c46ef0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  FUN_004135d0();
  FUN_004143a0(3);
  *(undefined2 *)((int)param_1 + 0x96) = 3;
  return param_1;
}



// --- FUN_00414760 @ 00414760 (38 bytes) ---

undefined4 __thiscall FUN_00414760(undefined4 param_1,byte param_2)

{
  FUN_004140e0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xb4);
  }
  return param_1;
}



// --- FUN_00414790 @ 00414790 (225 bytes) ---

undefined1 __thiscall FUN_00414790(int param_1,uint param_2,int *param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  int *local_8;
  
  uVar2 = param_2;
  if (*(int *)(param_1 + 0x10) == 0) {
    return 0;
  }
  piVar5 = *(int **)(*(int *)(*(int *)(param_1 + 8) + 0x20) +
                    (param_2 % *(uint *)(*(int *)(param_1 + 8) + 0x1c)) * 4);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  while (param_2 != piVar5[1]) {
    piVar5 = (int *)*piVar5;
    if (piVar5 == (int *)0x0) {
      return 0;
    }
  }
  iVar1 = piVar5[2];
  if (iVar1 != 0) {
    FUN_004352e0(&param_2,param_2);
    piVar5 = param_3;
    if (((param_4 == '\0') || (cVar3 = (**(code **)(*param_3 + 0xc))(param_2), cVar3 != '\0')) &&
       (FUN_00427250(&local_8,piVar5,*(undefined4 *)(iVar1 + 8)), local_8 != (int *)0x0)) {
      uVar4 = FUN_00414300(uVar2,local_8);
      if (local_8 != (int *)0x0) {
        LOCK();
        iVar1 = local_8[1] + -1;
        local_8[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*local_8 + 4))();
        }
      }
      FUN_00401710();
      return uVar4;
    }
    FUN_00401710();
    return 0;
  }
  return 0;
}



// --- FUN_00414880 @ 00414880 (644 bytes) ---

int __thiscall FUN_00414880(int param_1,int *param_2)

{
  uint uVar1;
  bool bVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  int *local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  bVar2 = false;
  local_8 = param_1;
  if (param_2 == (int *)0x0) {
    iVar5 = FUN_004d95b0(0x18);
    if (iVar5 == 0) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)FUN_00413de0(0x25);
    }
    bVar2 = true;
  }
  param_2[2] = 1;
  local_c = (int *)FUN_00459ed0(param_2);
  if (bVar2) {
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_2)(1);
    }
    if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_2[1])(1);
    }
    FUN_004d9690(param_2,0x18);
  }
  piVar6 = (int *)FUN_00413920(local_c);
  iVar5 = FUN_004d95b0(0xb4);
  if (iVar5 == 0) {
    param_2 = (int *)0x0;
  }
  else {
    param_2 = (int *)FUN_00414630(*(undefined4 *)(param_1 + 8),*(undefined1 *)(param_1 + 0x75));
  }
  piVar3 = local_c;
  piVar7 = *(int **)((int)param_2 + 0xc);
  if (piVar7 != local_c) {
    if (piVar7 != (int *)0x0) {
      LOCK();
      iVar5 = piVar7[1] + -1;
      piVar7[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar7 + 4))();
      }
    }
    *(int **)((int)param_2 + 0xc) = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  piVar7 = *(int **)((int)param_2 + 0x10);
  if (piVar7 != piVar6) {
    if (piVar7 != (int *)0x0) {
      LOCK();
      iVar5 = piVar7[1] + -1;
      piVar7[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar7 + 4))();
      }
    }
    *(int **)((int)param_2 + 0x10) = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  piVar7 = (int *)FUN_00413990(*(undefined4 *)((int)param_2 + 0xc));
  piVar6 = *(int **)((int)param_2 + 0x14);
  if (piVar6 != piVar7) {
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    *(int **)((int)param_2 + 0x14) = piVar7;
    if (piVar7 != (int *)0x0) {
      LOCK();
      piVar7[1] = piVar7[1] + 1;
      UNLOCK();
    }
  }
  *(undefined4 *)((int)param_2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  uVar8 = 0;
  if (*(uint *)(param_1 + 0x7c) != 0) {
    piVar6 = *(int **)(param_1 + 0x80);
    do {
      if (*piVar6 != 0) {
        piVar6 = (int *)(*(int **)(param_1 + 0x80))[uVar8];
        goto LAB_00414a0a;
      }
      uVar8 = uVar8 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0x7c));
  }
  piVar6 = (int *)0x0;
LAB_00414a0a:
  if (piVar6 != (int *)0x0) {
    local_14 = (int *)((int)param_2 + 0x78);
    do {
      local_c = (int *)piVar6[2];
      uVar8 = piVar6[1];
      piVar6 = (int *)*piVar6;
      if (piVar6 == (int *)0x0) {
        uVar1 = *(uint *)(param_1 + 0x7c);
        uVar11 = uVar8 % uVar1 + 1;
        if (uVar11 < uVar1) {
          puVar9 = (undefined4 *)(*(int *)(param_1 + 0x80) + uVar11 * 4);
          do {
            piVar6 = (int *)*puVar9;
            if (piVar6 != (int *)0x0) goto LAB_00414a5a;
            uVar11 = uVar11 + 1;
            puVar9 = puVar9 + 1;
          } while (uVar11 < uVar1);
        }
        piVar6 = (int *)0x0;
      }
LAB_00414a5a:
      iVar5 = *(int *)((int)param_2 + 0x10);
      cVar4 = FUN_00564240(local_c[2],&local_10);
      if (cVar4 == '\0') {
        uVar10 = 0;
      }
      else {
        uVar10 = *(undefined4 *)(*(int *)(iVar5 + 0x38) + local_10 * 4);
      }
      FUN_00456e90(uVar8,uVar10);
      param_1 = local_8;
    } while (piVar6 != (int *)0x0);
  }
  uVar8 = 0;
  if (*(short *)(param_1 + 0x92) != 0) {
    do {
      piVar6 = *(int **)(*(int *)(param_1 + 0x8c) + uVar8 * 4);
      if (piVar6 != (int *)0x0) {
        piVar7 = piVar6 + 1;
        LOCK();
        *piVar7 = *piVar7 + 1;
        UNLOCK();
        local_14 = piVar6;
        FUN_0056a9a0(&local_14);
        LOCK();
        iVar5 = *piVar7;
        *piVar7 = iVar5 + -1;
        UNLOCK();
        param_1 = local_8;
        if (iVar5 + -1 == 0) {
          (**(code **)(*piVar6 + 4))();
          param_1 = local_8;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(ushort *)(param_1 + 0x92));
  }
  return (int)param_2;
}



// --- FUN_00414b10 @ 00414b10 (155 bytes) ---

undefined4 __thiscall FUN_00414b10(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  uVar2 = param_3;
  iVar1 = (int)param_2;
  if (param_2 == (int *)0x2) {
    iVar5 = param_4;
    if (param_4 == 0) {
      return 0;
    }
  }
  else {
    iVar5 = 0;
  }
  FUN_00414200(param_2,param_3,iVar5);
  iVar3 = FUN_004d95b0(0x14);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_00413fa0(iVar1,uVar2,iVar5);
  }
  if (piVar4 != (int *)0x0) {
    LOCK();
    piVar4[1] = piVar4[1] + 1;
    UNLOCK();
  }
  param_2 = piVar4;
  FUN_0056a9a0(&param_2);
  if (piVar4 != (int *)0x0) {
    LOCK();
    iVar1 = piVar4[1] + -1;
    piVar4[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  *(undefined1 *)(param_1 + 0x28) = 1;
  return 1;
}



// --- FUN_00414c10 @ 00414c10 (61 bytes) ---

undefined4 * __thiscall FUN_00414c10(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *param_1 = &PTR_FUN_00c4a824;
  *(undefined2 *)((int)param_1 + 0xe) = param_3;
  FUN_004143a0(param_2);
  *param_1 = &PTR_FUN_00c4a824;
  return param_1;
}



// --- FUN_00414c50 @ 00414c50 (337 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00414c50(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c46f50;
  if (*param_2 != 0) {
    piVar4 = (int *)(*param_2 + -8);
    LOCK();
    *piVar4 = *piVar4 + 1;
    UNLOCK();
  }
  param_1[2] = *param_2;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &PTR_FUN_00c46f58;
  param_1[7] = 0x25;
  param_1[9] = 0;
  pvVar2 = (void *)FUN_004d9830(0x94);
  param_1[8] = pvVar2;
  _memset(pvVar2,0,param_1[7] * 4);
  param_1[6] = &PTR_FUN_00c74624;
  param_1[10] = &PTR_FUN_00c46f58;
  param_1[0xb] = 0x25;
  param_1[0xd] = 0;
  pvVar2 = (void *)FUN_004d9830(0x94);
  param_1[0xc] = pvVar2;
  _memset(pvVar2,0,param_1[0xb] * 4);
  param_1[10] = &PTR_FUN_00c74624;
  puVar3 = (undefined4 *)FUN_004d95b0(0x24);
  uVar1 = _DAT_00c46f4c;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 1;
    puVar3[1] = uVar1;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 6;
  }
  param_1[0xe] = puVar3;
  puVar3[8] = 4;
  puVar3 = (undefined4 *)FUN_004d95b0(0x24);
  uVar1 = _DAT_00c46f4c;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 2;
    puVar3[1] = uVar1;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 6;
    param_1[0xf] = puVar3;
    puVar3[8] = 5;
    return param_1;
  }
  param_1[0xf] = 0;
  uRam00000020 = 5;
  return param_1;
}



// --- FUN_00414db0 @ 00414db0 (53 bytes) ---

undefined4 * __thiscall FUN_00414db0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c46f58;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00414df0 @ 00414df0 (124 bytes) ---

void __fastcall FUN_00414df0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = param_1[1];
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
  iVar4 = *param_1;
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
  return;
}



// --- FUN_00414e70 @ 00414e70 (79 bytes) ---

void __fastcall FUN_00414e70(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  FUN_004d96c0(*(undefined4 *)(param_1 + 8),0x18);
  iVar4 = *(int *)(param_1 + 4);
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
  return;
}



// --- FUN_00414ec0 @ 00414ec0 (69 bytes) ---

void __fastcall FUN_00414ec0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    return;
  }
  do {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + uVar2 * 4);
    if (iVar1 != 0) {
      FUN_00414df0();
      FUN_004d9690(iVar1,8);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < *(uint *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_00414f20 @ 00414f20 (373 bytes) ---

undefined1 __thiscall FUN_00414f20(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  DWORD DVar5;
  char cVar6;
  int iVar7;
  byte *pbVar8;
  DWORD DVar9;
  DWORD DVar10;
  byte *pbVar11;
  uint uVar12;
  bool bVar13;
  byte local_124 [260];
  undefined4 local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  byte *local_c;
  char local_6;
  undefined1 local_5;
  
  local_6 = '\0';
  local_20 = param_1;
  if (param_2 == (undefined4 *)0x0) {
    iVar7 = FUN_004d95b0(0x40c);
    if (iVar7 == 0) {
      param_2 = (undefined4 *)0x0;
    }
    else {
      param_2 = (undefined4 *)FUN_004599e0();
    }
    local_6 = '\x01';
  }
  local_5 = 1;
  FUN_00434f00(&local_1c,&local_14);
  local_124[0] = 0;
  local_10 = 0;
  if (local_14 != 0) {
    do {
      uVar12 = local_10;
      uVar3 = *(undefined4 *)(local_1c + local_10 * 4);
      FUN_004352e0(&local_c,uVar3);
      uVar4 = local_18;
      local_18 = local_18 & 0xffffff00;
      pbVar8 = local_124;
      pbVar11 = local_c;
      do {
        bVar1 = *pbVar8;
        bVar13 = bVar1 < *pbVar11;
        if (bVar1 != *pbVar11) {
LAB_00414fd5:
          iVar7 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
          goto LAB_00414fda;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar13 = bVar1 < pbVar11[1];
        if (bVar1 != pbVar11[1]) goto LAB_00414fd5;
        pbVar8 = pbVar8 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar1 != 0);
      iVar7 = 0;
LAB_00414fda:
      if (iVar7 != 0) {
        local_18 = CONCAT31(SUB43(uVar4,1),1);
        _strcpy_s((char *)local_124,0x104,(char *)local_c);
      }
      cVar6 = FUN_00414790(uVar3,param_2,local_18);
      pbVar8 = local_c;
      if (cVar6 == '\0') {
        local_5 = 0;
      }
      if (local_c != (byte *)0x0) {
        uVar2 = *(undefined2 *)(local_c + -2);
        pbVar11 = local_c + -8;
        LOCK();
        iVar7 = *(int *)pbVar11;
        *(int *)pbVar11 = *(int *)pbVar11 + -1;
        UNLOCK();
        if (iVar7 == 2) {
          DVar9 = GetCurrentThreadId();
          do {
            DVar10 = 0;
            LOCK();
            DVar5 = DVar9;
            if (DAT_00d5a270 != 0) {
              DVar10 = DAT_00d5a270;
              DVar5 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar5;
            UNLOCK();
          } while (DVar10 != 0);
          FUN_00455030(pbVar8,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
          uVar12 = local_10;
        }
      }
      local_10 = uVar12 + 1;
    } while (local_10 < local_14);
  }
  FUN_004d98b0(local_1c);
  if ((local_6 != '\0') && (param_2 != (undefined4 *)0x0)) {
    (**(code **)*param_2)(1);
  }
  return local_5;
}



// --- FUN_004150a0 @ 004150a0 (718 bytes) ---

undefined4 __thiscall FUN_004150a0(int param_1,int *param_2)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  DWORD DVar4;
  int iVar5;
  int iVar6;
  DWORD DVar7;
  DWORD DVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  int local_38;
  ushort local_34;
  ushort local_32;
  ushort local_2e;
  int *local_2c;
  int *local_28;
  uint local_24;
  int *local_20;
  int *local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if ((param_2 != (int *)0x0) && (iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x14), iVar5 != 0)) {
    local_c = param_1;
    local_10 = FUN_00455150(iVar5);
    iVar5 = (**(code **)(*param_2 + 0x5c))(&local_10);
    FUN_00401710();
    if (iVar5 != 0) {
      FUN_004135d0();
      iVar6 = FUN_004d95b0(0x6c);
      if (iVar6 == 0) {
        local_10 = 0;
      }
      else {
        local_10 = FUN_0042b480(iVar5,*(undefined1 *)(param_1 + 0x75));
      }
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_00414c10(0,1);
        iVar5 = *(int *)(param_1 + 0x10);
        local_24 = 0;
        if (*(short *)(iVar5 + 0x3e) != 0) {
          do {
            piVar11 = *(int **)(*(int *)(iVar5 + 0x38) + local_24 * 4);
            local_1c = piVar11;
            if (piVar11 != (int *)0x0) {
              LOCK();
              piVar11[1] = piVar11[1] + 1;
              UNLOCK();
              uVar10 = piVar11[4];
              local_18 = uVar10;
              FUN_005519b0();
              if (local_34 < uVar10) {
                FUN_004143a0(uVar10);
              }
              if (uVar10 != 0) {
                local_8 = 0;
                local_14 = uVar10;
                do {
                  piVar2 = *(int **)(local_8 + 4 + piVar11[6]);
                  if (piVar2 != (int *)0x0) {
                    LOCK();
                    piVar2[1] = piVar2[1] + 1;
                    UNLOCK();
                  }
                  local_28 = piVar2;
                  if (local_34 <= local_32) {
                    FUN_004143a0((uint)local_2e + (uint)local_32);
                  }
                  FUN_004129e0(local_32,&local_28);
                  if (piVar2 != (int *)0x0) {
                    LOCK();
                    iVar5 = piVar2[1] + -1;
                    piVar2[1] = iVar5;
                    UNLOCK();
                    if (iVar5 == 0) {
                      (**(code **)(*piVar2 + 4))();
                    }
                  }
                  local_8 = local_8 + 0x10;
                  local_14 = local_14 - 1;
                } while (local_14 != 0);
                local_14 = 0;
              }
              FUN_0042ae30(&local_2c,piVar11);
              if (local_2c != (int *)0x0) {
                LOCK();
                iVar5 = local_2c[1] + -1;
                local_2c[1] = iVar5;
                UNLOCK();
                if (iVar5 == 0) {
                  (**(code **)(*local_2c + 4))();
                }
              }
              if (local_18 != 0) {
                local_8 = 0;
                uVar10 = 0;
                do {
                  iVar6 = piVar11[6];
                  piVar11 = *(int **)(local_38 + uVar10 * 4);
                  piVar2 = *(int **)(local_8 + 4 + iVar6);
                  iVar5 = local_8 + 4;
                  if (piVar2 != piVar11) {
                    if (piVar2 != (int *)0x0) {
                      LOCK();
                      iVar3 = piVar2[1] + -1;
                      piVar2[1] = iVar3;
                      UNLOCK();
                      if (iVar3 == 0) {
                        (**(code **)(*piVar2 + 4))();
                      }
                    }
                    *(int **)(iVar5 + iVar6) = piVar11;
                    if (piVar11 != (int *)0x0) {
                      LOCK();
                      piVar11[1] = piVar11[1] + 1;
                      UNLOCK();
                    }
                  }
                  local_8 = local_8 + 0x10;
                  uVar10 = uVar10 + 1;
                  piVar11 = local_1c;
                } while (uVar10 < local_18);
              }
              local_20 = (int *)FUN_00455150(0);
              FUN_0042b570(piVar11,&local_20,1);
              local_28 = local_20;
              if (local_20 != (int *)0x0) {
                uVar1 = *(undefined2 *)((int)local_20 + -2);
                piVar2 = local_20 + -2;
                LOCK();
                iVar5 = *piVar2;
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (iVar5 == 2) {
                  DVar7 = GetCurrentThreadId();
                  do {
                    DVar8 = 0;
                    LOCK();
                    DVar4 = DVar7;
                    if (DAT_00d5a270 != 0) {
                      DVar8 = DAT_00d5a270;
                      DVar4 = DAT_00d5a270;
                    }
                    DAT_00d5a270 = DVar4;
                    UNLOCK();
                  } while (DVar8 != 0);
                  FUN_00455030(local_28,uVar1);
                  LOCK();
                  DAT_00d5a270 = 0;
                  UNLOCK();
                }
              }
              LOCK();
              iVar5 = piVar11[1] + -1;
              piVar11[1] = iVar5;
              UNLOCK();
              param_1 = local_c;
              if (iVar5 == 0) {
                (**(code **)(*piVar11 + 4))();
                param_1 = local_c;
              }
            }
            iVar5 = *(int *)(param_1 + 0x10);
            local_24 = local_24 + 1;
          } while (local_24 < *(ushort *)(iVar5 + 0x3e));
        }
        FUN_004c0ed0(local_38);
      }
      FUN_0045c950(param_2);
      FUN_0045c950(local_10);
      uVar9 = FUN_00413990(*(undefined4 *)(param_1 + 0xc));
      FUN_0045c950(uVar9);
      return 1;
    }
  }
  return 0;
}



// --- FUN_00415370 @ 00415370 (45 bytes) ---

void __fastcall FUN_00415370(undefined4 *param_1)

{
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c46f6c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}



// --- FUN_004153a0 @ 004153a0 (35 bytes) ---

void __fastcall FUN_004153a0(undefined4 *param_1)

{
  FUN_004c0ed0(param_1[7]);
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_004153d0 @ 004153d0 (60 bytes) ---

undefined4 * __thiscall FUN_004153d0(undefined4 *param_1,byte param_2)

{
  FUN_004c0ed0(param_1[7]);
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x28);
  }
  return param_1;
}



// --- FUN_00415410 @ 00415410 (420 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_00415410(int param_1,uint param_2,uint param_3,float param_4,float *param_5,float *param_6)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  for (puVar4 = *(undefined4 **)
                 (*(int *)(param_1 + 0x80) + (param_2 % *(uint *)(param_1 + 0x7c)) * 4);
      puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
    if (param_2 == puVar4[1]) {
      local_8 = puVar4[2];
      goto LAB_00415442;
    }
  }
  local_8 = 0;
LAB_00415442:
  puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x80) + (param_3 % *(uint *)(param_1 + 0x7c)) * 4);
  do {
    if (puVar4 == (undefined4 *)0x0) {
      local_c = 0;
LAB_0041546e:
      iVar2 = FUN_00413e90(param_2,param_3);
      if ((NAN(param_4) || NAN(_DAT_00c49400)) == (param_4 == _DAT_00c49400)) {
        param_4 = param_4 + *param_5;
      }
      else {
        param_4 = *(float *)(local_8 + 0x34);
        if (param_4 < *param_5 != (NAN(param_4) || NAN(*param_5))) {
          param_4 = *param_5;
        }
      }
      local_30 = 0;
      LOCK();
      DAT_00d6f980 = DAT_00d6f980 + 1;
      UNLOCK();
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_34 = &PTR_FUN_00c46f6c;
      FUN_00415700(param_2,param_3,iVar2,*param_5,param_4,&local_34);
      puVar3 = (undefined4 *)FUN_004d95b0(0x2c);
      puVar4 = (undefined4 *)0x0;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = NiRefObject::vftable;
        puVar3[1] = 0;
        LOCK();
        DAT_00d6f980 = DAT_00d6f980 + 1;
        UNLOCK();
        *puVar3 = &PTR_FUN_00c46f08;
        puVar3[6] = 0;
        puVar3[7] = 0;
        puVar4 = puVar3;
      }
      FUN_00413100(local_8 + 8);
      puVar4[2] = *param_6;
      puVar4[5] = *param_5;
      fVar1 = *param_6;
      *param_6 = fVar1 + local_28;
      puVar4[3] = (fVar1 + local_28) - *(float *)(iVar2 + 4);
      puVar4[4] = *param_6;
      puVar4[9] = param_2;
      puVar4[8] = iVar2;
      puVar4[10] = param_3;
      FUN_00413100(local_c + 8);
      *param_5 = local_2c;
      FUN_004c0ed0(local_18);
      LOCK();
      DAT_00d6f980 = DAT_00d6f980 + -1;
      UNLOCK();
      return puVar4;
    }
    if (param_3 == puVar4[1]) {
      local_c = puVar4[2];
      goto LAB_0041546e;
    }
    puVar4 = (undefined4 *)*puVar4;
  } while( true );
}



