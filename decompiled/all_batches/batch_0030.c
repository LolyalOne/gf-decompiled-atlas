// === GrandFantasia.exe FULL DECOMPILE batch_0030.c (funcs 1161..1200 / 52225) ===

// --- FUN_0042be40 @ 0042be40 (162 bytes) ---

int __thiscall FUN_0042be40(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = FUN_004382d0(param_2,param_3);
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0042c760(&param_3,param_2,param_3);
    piVar3 = param_3;
    piVar1 = *(int **)(iVar4 + 0x1c);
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
      *(int **)(iVar4 + 0x1c) = piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    *(undefined4 *)(iVar4 + 0x20) = 0;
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



// --- FUN_0042bef0 @ 0042bef0 (333 bytes) ---

undefined4 __thiscall FUN_0042bef0(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_18 [16];
  undefined4 local_8;
  
  if ((NAN(param_2) || NAN(*(float *)(param_1 + 8))) == (param_2 == *(float *)(param_1 + 8))) {
    iVar1 = *(int *)(param_1 + 0x1c);
    if (iVar1 != 0) {
      local_8 = CONCAT31(local_8._1_3_,*(undefined1 *)(iVar1 + 0x14));
      if (*(int *)(iVar1 + 8) != 0) {
        puVar2 = (undefined4 *)
                 FUN_0040d640(local_18,param_2,*(undefined4 *)(iVar1 + 0xc),
                              *(undefined4 *)(iVar1 + 0x10),*(int *)(iVar1 + 8),param_1 + 0x20,
                              local_8);
        *(undefined4 *)(param_1 + 0xc) = *puVar2;
        *(undefined4 *)(param_1 + 0x10) = puVar2[1];
        *(undefined4 *)(param_1 + 0x14) = puVar2[2];
        *(undefined4 *)(param_1 + 0x18) = puVar2[3];
      }
    }
    if (((((NAN(DAT_00d382d0) || NAN(*(float *)(param_1 + 0xc))) !=
           (DAT_00d382d0 == *(float *)(param_1 + 0xc))) &&
         ((NAN(DAT_00d382d4) || NAN(*(float *)(param_1 + 0x10))) !=
          (DAT_00d382d4 == *(float *)(param_1 + 0x10)))) &&
        ((NAN(DAT_00d382d8) || NAN(*(float *)(param_1 + 0x14))) !=
         (DAT_00d382d8 == *(float *)(param_1 + 0x14)))) &&
       ((NAN(DAT_00d382dc) || NAN(*(float *)(param_1 + 0x18))) !=
        (DAT_00d382dc == *(float *)(param_1 + 0x18)))) {
      return 0;
    }
    *param_4 = *(undefined4 *)(param_1 + 0xc);
    param_4[1] = *(undefined4 *)(param_1 + 0x10);
    param_4[2] = *(undefined4 *)(param_1 + 0x14);
    param_4[3] = *(undefined4 *)(param_1 + 0x18);
    *(float *)(param_1 + 8) = param_2;
  }
  else {
    *param_4 = *(undefined4 *)(param_1 + 0xc);
    param_4[1] = *(undefined4 *)(param_1 + 0x10);
    param_4[2] = *(undefined4 *)(param_1 + 0x14);
    param_4[3] = *(undefined4 *)(param_1 + 0x18);
    if ((((NAN(DAT_00d382d0) || NAN(*(float *)(param_1 + 0xc))) !=
          (DAT_00d382d0 == *(float *)(param_1 + 0xc))) &&
        ((NAN(DAT_00d382d4) || NAN(*(float *)(param_1 + 0x10))) !=
         (DAT_00d382d4 == *(float *)(param_1 + 0x10)))) &&
       (((NAN(DAT_00d382d8) || NAN(*(float *)(param_1 + 0x14))) !=
         (DAT_00d382d8 == *(float *)(param_1 + 0x14)) &&
        ((NAN(DAT_00d382dc) || NAN(*(float *)(param_1 + 0x18))) !=
         (DAT_00d382dc == *(float *)(param_1 + 0x18)))))) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_0042c0a0 @ 0042c0a0 (94 bytes) ---

undefined4 __thiscall FUN_0042c0a0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_004379d0(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  cVar2 = FUN_0042bc10(param_2 + 0xc);
  if (cVar2 != '\0') {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_2 + 0x1c) == 0) {
      return 0;
    }
    if (piVar1 != (int *)0x0) goto LAB_0042c0e7;
  }
  if (*(int *)(param_2 + 0x1c) != 0) {
    return 0;
  }
  if (piVar1 == (int *)0x0) {
    return 1;
  }
LAB_0042c0e7:
  cVar2 = (**(code **)(*piVar1 + 0x20))(*(undefined4 *)(param_2 + 0x1c));
  if (cVar2 == '\0') {
    return 0;
  }
  return 1;
}



// --- FUN_0042c100 @ 0042c100 (126 bytes) ---

undefined4 * FUN_0042c100(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00437970();
    *puVar1 = &PTR_FUN_00c483c8;
    puVar1[3] = DAT_00d382d0;
    puVar1[4] = DAT_00d382d4;
    puVar1[5] = DAT_00d382d8;
    puVar1[6] = DAT_00d382dc;
    puVar1[7] = 0;
    puVar1[8] = 0;
    FUN_0041b0b0(puVar1,param_1);
    return puVar1;
  }
  FUN_0041b0b0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_0042c180 @ 0042c180 (203 bytes) ---

void __thiscall FUN_0042c180(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_00437b80(param_2);
  param_2 = FUN_0045f240(DAT_00d6f77c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455c80("m_kColorValue");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_spColorData",*(undefined4 *)(param_1 + 0x1c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0042c250 @ 0042c250 (49 bytes) ---

undefined4
FUN_0042c250(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x44);
  if (iVar1 != 0) {
    uVar2 = FUN_00432ef0(param_2,param_4,param_5);
    return uVar2;
  }
  return 0;
}



// --- FUN_0042c290 @ 0042c290 (17 bytes) ---

void FUN_0042c290(int *param_1)

{
  (**(code **)(*param_1 + 0x70))();
  return;
}



// --- FUN_0042c2e0 @ 0042c2e0 (9 bytes) ---

void FUN_0042c2e0(void)

{
  FUN_0043a380();
  return;
}



// --- FUN_0042c300 @ 0042c300 (77 bytes) ---

undefined4 __fastcall FUN_0042c300(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_004d95b0(0x24);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x40);
    local_14 = *(undefined4 *)(iVar1 + 0xc);
    local_10 = *(undefined4 *)(iVar1 + 0x10);
    local_c = *(undefined4 *)(iVar1 + 0x14);
    local_8 = *(undefined4 *)(iVar1 + 0x18);
    uVar2 = FUN_0042bce0(&local_14);
    return uVar2;
  }
  return 0;
}



// --- FUN_0042c350 @ 0042c350 (78 bytes) ---

undefined4 * FUN_0042c350(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0043a4e0();
    *puVar1 = &PTR__scalar_deleting_destructor__00c48498;
    FUN_004d8d00(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8d00(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_0042c3a0 @ 0042c3a0 (34 bytes) ---

void FUN_0042c3a0(int param_1)

{
  FUN_0043a3e0(param_1);
  if (*(uint *)(param_1 + 0x14) < 0xa010068) {
    FUN_00457120();
  }
  return;
}



// --- FUN_0042c3d0 @ 0042c3d0 (127 bytes) ---

void __thiscall FUN_0042c3d0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  FUN_0043a370(param_2);
  if (*(uint *)(param_2 + 0x14) < 0xa010068) {
    uVar2 = FUN_00456430();
    iVar3 = FUN_004d95b0(0x24);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0042bc70(uVar2);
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
  }
  return;
}



// --- FUN_0042c450 @ 0042c450 (106 bytes) ---

void __thiscall FUN_0042c450(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))();
        (puVar2 != (undefined4 *)0x0 && (puVar2 != &DAT_00d6f77c)); puVar2 = (undefined4 *)puVar2[1]
        ) {
    }
  }
  iVar1 = *(int *)(param_1 + 0x40);
  local_14 = *(undefined4 *)(iVar1 + 0xc);
  local_10 = *(undefined4 *)(iVar1 + 0x10);
  local_c = *(undefined4 *)(iVar1 + 0x14);
  local_8 = *(undefined4 *)(iVar1 + 0x18);
  FUN_0042bb00(&local_14);
  return;
}



// --- FUN_0042c4c0 @ 0042c4c0 (137 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0042c4c0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_14;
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
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    cVar1 = (**(code **)(**(int **)(param_1 + 0x34) + 0x4c))
                      (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&local_14);
    if ((cVar1 != '\0') && (*(int *)(param_1 + 0x40) != 0)) {
      FUN_004669e0(&local_14);
    }
  }
  return;
}



// --- FUN_0042c550 @ 0042c550 (79 bytes) ---

void FUN_0042c550(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0043a730(param_1);
  param_1 = FUN_0045f240(DAT_00d6f784);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_0042c5a0 @ 0042c5a0 (64 bytes) ---

void __thiscall FUN_0042c5a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(param_1 + 0xc);
  FUN_00412030(3,*(undefined4 *)(param_1 + 0x10),&local_8,param_1 + 8,param_2,param_3);
  *(undefined4 *)(param_1 + 0xc) = local_8;
  return;
}



// --- FUN_0042c630 @ 0042c630 (124 bytes) ---

undefined4 __thiscall FUN_0042c630(int param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  cVar2 = FUN_00459f80(param_2);
  if ((((cVar2 != '\0') && (*(int *)(param_1 + 8) == *(int *)(param_2 + 8))) &&
      (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) &&
     (*(char *)(param_1 + 0x14) == *(char *)(param_2 + 0x14))) {
    pcVar1 = *(code **)(&DAT_00d6f320 + *(int *)(param_1 + 0x10) * 4);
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
    return 1;
  }
  return 0;
}



// --- FUN_0042c6b0 @ 0042c6b0 (66 bytes) ---

undefined4 * __thiscall FUN_0042c6b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c48540;
  if (param_1[3] != 0) {
    (**(code **)(&DAT_00d6f0e0 + param_1[4] * 4))(param_1[3]);
  }
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_0042c700 @ 0042c700 (94 bytes) ---

void __thiscall FUN_0042c700(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(&DAT_00d6f0e0 + *(int *)(param_1 + 0x10) * 4))(*(int *)(param_1 + 0xc));
  }
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = (&DAT_00d6ef62)[param_4];
    *(int *)(param_1 + 0xc) = param_2;
    *(undefined1 *)(param_1 + 0x14) = uVar1;
    *(int *)(param_1 + 8) = param_3;
    *(int *)(param_1 + 0x10) = param_4;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}



// --- FUN_0042c760 @ 0042c760 (161 bytes) ---

int * __thiscall FUN_0042c760(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *local_8;
  
  local_8 = param_1;
  piVar3 = (int *)FUN_0045a120(&local_8);
  piVar2 = param_2;
  iVar1 = *piVar3;
  *param_2 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  if (local_8 != (int *)0x0) {
    LOCK();
    iVar1 = local_8[1] + -1;
    local_8[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  if (param_1[2] != 0) {
    local_8 = (int *)0x0;
    param_2 = (int *)0x0;
    FUN_00411d30(3,param_1[4],param_1[3],param_1[2],param_3,param_4,&local_8,&param_2);
    FUN_0042c700(local_8,param_2,param_1[4]);
  }
  return piVar2;
}



// --- FUN_0042c810 @ 0042c810 (139 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void FUN_0042c810(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_c [2];
  
  iVar2 = param_1;
  FUN_0045a1c0(param_1);
  iVar1 = *(int *)(iVar2 + 0x188);
  local_c[1] = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&param_1,4,local_c + 1,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (param_1 != 0) {
    iVar1 = *(int *)(iVar2 + 0x188);
    local_c[1] = 4;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,local_c,4,local_c + 1,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    uVar4 = (**(code **)(&DAT_00d6f5f0 + local_c[0] * 4))(iVar2,param_1);
    FUN_0042c700(uVar4,param_1,local_c[0]);
  }
  return;
}



// --- FUN_0042c8a0 @ 0042c8a0 (125 bytes) ---

void __thiscall FUN_0042c8a0(int param_1,int param_2)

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
    (**(code **)(&DAT_00d6f290 + *(int *)(param_1 + 0x10) * 4))
              (iVar2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8));
  }
  return;
}



// --- FUN_0042c920 @ 0042c920 (145 bytes) ---

void __thiscall FUN_0042c920(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0045a280(param_2);
  param_2 = FUN_0045f240(DAT_00d6f78c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiNumKeys",*(undefined4 *)(param_1 + 8));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0042c9c0 @ 0042c9c0 (55 bytes) ---

undefined4 FUN_0042c9c0(short param_1)

{
  if (param_1 == 0) {
    return 3;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      return 0;
    }
    return 1;
  }
  return 4;
}



// --- FUN_0042ca00 @ 0042ca00 (37 bytes) ---

undefined4 FUN_0042ca00(short param_1)

{
  if (((param_1 != 0) && (param_1 != 1)) && (param_1 != 2)) {
    return 0;
  }
  return 3;
}



// --- FUN_0042ca30 @ 0042ca30 (52 bytes) ---

undefined4 __thiscall FUN_0042ca30(int param_1,short param_2)

{
  if (param_2 == 0) {
    return *(undefined4 *)(param_1 + 0x3c);
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return 0xffff;
    }
    return *(undefined4 *)(param_1 + 0x44);
  }
  return *(undefined4 *)(param_1 + 0x40);
}



// --- FUN_0042ca70 @ 0042ca70 (52 bytes) ---

void __thiscall FUN_0042ca70(int param_1,undefined4 param_2,short param_3)

{
  if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x3c) = param_2;
  }
  else {
    if (param_3 == 1) {
      *(undefined4 *)(param_1 + 0x40) = param_2;
      return;
    }
    if (param_3 == 2) {
      *(undefined4 *)(param_1 + 0x44) = param_2;
      return;
    }
  }
  return;
}



// --- FUN_0042cab0 @ 0042cab0 (62 bytes) ---

void __thiscall FUN_0042cab0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0043aa70(param_2,param_3);
  puVar2 = (undefined4 *)(param_1 + 0x1c);
  puVar3 = (undefined4 *)(param_2 + 0x1c);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x44);
  return;
}



// --- FUN_0042caf0 @ 0042caf0 (21 bytes) ---

bool FUN_0042caf0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0043a8e0(param_1);
  return cVar1 != '\0';
}



// --- FUN_0042cb20 @ 0042cb20 (122 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_0042cb20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FUN_0043a9b0(param_2,param_6);
  *param_1 = &PTR_FUN_00c48590;
  param_1[7] = DAT_00d382b8;
  param_1[8] = DAT_00d382bc;
  param_1[9] = DAT_00d382c0;
  param_1[10] = DAT_00d6f864;
  param_1[0xb] = DAT_00d6f868;
  param_1[0xc] = DAT_00d6f86c;
  param_1[0xd] = DAT_00d6f870;
  param_1[0xe] = _DAT_00c49838;
  param_1[0xf] = param_3;
  param_1[0x10] = param_4;
  param_1[0x11] = param_5;
  return param_1;
}



// --- FUN_0042cba0 @ 0042cba0 (35 bytes) ---

undefined4 __thiscall FUN_0042cba0(undefined4 param_1,byte param_2)

{
  FUN_0043aa20();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x48);
  }
  return param_1;
}



// --- FUN_0042cbd0 @ 0042cbd0 (140 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_0042cbd0(int *param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  
  uVar1 = param_2 & 0xffff;
  if (uVar1 == 0) {
    uVar1 = (**(code **)(*param_1 + 0x98))(param_2);
    if (uVar1 == 0) {
      bVar2 = (byte)((ushort)((ushort)(NAN(_DAT_00c470bc) || NAN((float)param_1[7])) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_00c470bc == (float)param_1[7]) << 0xe) >> 8);
LAB_0042cc44:
      if ((POPCOUNT(bVar2) & 1U) == 0) {
        return 1;
      }
      return 0;
    }
  }
  else if (uVar1 == 1) {
    uVar1 = (**(code **)(*param_1 + 0x98))(param_2);
    if (uVar1 == 0) {
      bVar2 = (byte)((ushort)((ushort)(NAN(_DAT_00c470bc) || NAN((float)param_1[0xb])) << 10) >> 8)
              | (byte)((ushort)((ushort)(_DAT_00c470bc == (float)param_1[0xb]) << 0xe) >> 8);
      goto LAB_0042cc44;
    }
  }
  else {
    uVar1 = uVar1 - 2;
    if (uVar1 == 0) {
      uVar1 = (**(code **)(*param_1 + 0x98))(param_2);
      if (uVar1 == 0) {
        bVar2 = (byte)((ushort)((ushort)(NAN(_DAT_00c470bc) || NAN((float)param_1[0xe])) << 10) >> 8
                      ) | (byte)((ushort)((ushort)(_DAT_00c470bc == (float)param_1[0xe]) << 0xe) >>
                                8);
        goto LAB_0042cc44;
      }
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_0042cc60 @ 0042cc60 (115 bytes) ---

int __thiscall FUN_0042cc60(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_004d95b0(0x48);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0042cb20(0,0xffff,0xffff,0xffff,0);
  }
  FUN_0043aa70(iVar1,param_2);
  puVar3 = (undefined4 *)(param_1 + 0x1c);
  puVar4 = (undefined4 *)(iVar1 + 0x1c);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(param_1 + 0x44);
  return iVar1;
}



// --- FUN_0042cd10 @ 0042cd10 (76 bytes) ---

uint __thiscall FUN_0042cd10(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0043a920(param_2);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_004183e0(param_2 + 0x1c);
    if (((((char)uVar1 != '\0') && (*(int *)(param_2 + 0x3c) == *(int *)(param_1 + 0x3c))) &&
        (*(int *)(param_2 + 0x40) == *(int *)(param_1 + 0x40))) &&
       (uVar1 = *(uint *)(param_2 + 0x44), uVar1 == *(uint *)(param_1 + 0x44))) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_0042cd60 @ 0042cd60 (419 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_0042cd60(int param_1,float param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  byte bVar7;
  ushort uVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  fVar2 = _DAT_00c470bc;
  if ((NAN(param_2) || NAN(*(float *)(param_1 + 8))) != (param_2 == *(float *)(param_1 + 8))) {
    pfVar5 = (float *)(param_1 + 0x1c);
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_4 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      param_4 = param_4 + 1;
    }
    fVar1 = *(float *)(param_1 + 0x38);
    bVar7 = fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8);
    if ((NAN(fVar2) || NAN(fVar1)) == (fVar2 == fVar1)) {
LAB_0042cdbb:
      return CONCAT31((uint3)bVar7,1);
    }
    fVar1 = *(float *)(param_1 + 0x2c);
    bVar7 = fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8);
    if ((NAN(fVar2) || NAN(fVar1)) == (fVar2 == fVar1)) goto LAB_0042cdbb;
    fVar1 = *(float *)(param_1 + 0x1c);
    uVar3 = (uint)(ushort)((ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                          (ushort)(fVar2 == fVar1) << 0xe);
    if ((NAN(fVar2) || NAN(fVar1)) != (fVar2 == fVar1)) {
      return uVar3;
    }
    goto LAB_0042cef8;
  }
  local_8 = (param_2 - *(float *)(param_1 + 0xc)) /
            (*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0xc));
  if (*(int *)(param_1 + 0x3c) != 0xffff) {
    FUN_0042ee80(local_8,&local_28,3,*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x3c));
    local_14 = local_28;
    *(undefined4 *)(param_1 + 0x1c) = local_28;
    local_10 = local_24;
    *(undefined4 *)(param_1 + 0x20) = local_24;
    local_c = local_20;
    *(undefined4 *)(param_1 + 0x24) = local_20;
  }
  if (*(int *)(param_1 + 0x40) != 0xffff) {
    FUN_0042ee80(local_8,&local_28,4,*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x40));
    FUN_004552d0(local_28,local_24,local_20,local_1c);
    FUN_00455d60();
    *(undefined4 *)(param_1 + 0x28) = local_18;
    *(undefined4 *)(param_1 + 0x2c) = local_14;
    *(undefined4 *)(param_1 + 0x30) = local_10;
    *(undefined4 *)(param_1 + 0x34) = local_c;
  }
  if (*(int *)(param_1 + 0x44) != 0xffff) {
    FUN_0042ee80(local_8,&local_28,1,*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x38) = local_28;
  }
  fVar2 = _DAT_00c470bc;
  pfVar5 = (float *)(param_1 + 0x1c);
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *param_4 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    param_4 = param_4 + 1;
  }
  fVar1 = *(float *)(param_1 + 0x38);
  uVar6 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
          (ushort)(fVar2 == fVar1) << 0xe;
  if ((NAN(fVar2) || NAN(fVar1)) == (fVar2 == fVar1)) {
LAB_0042cef0:
    uVar3 = (uint)uVar6;
  }
  else {
    fVar1 = *(float *)(param_1 + 0x2c);
    uVar6 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
            (ushort)(fVar2 == fVar1) << 0xe;
    if ((NAN(fVar2) || NAN(fVar1)) == (fVar2 == fVar1)) goto LAB_0042cef0;
    fVar1 = *(float *)(param_1 + 0x1c);
    uVar3 = (uint)(ushort)((ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                          (ushort)(fVar2 == fVar1) << 0xe);
    if ((NAN(fVar2) || NAN(fVar1)) != (fVar2 == fVar1)) {
      return uVar3;
    }
  }
  *(float *)(param_1 + 8) = param_2;
LAB_0042cef8:
  return CONCAT31((int3)(uVar3 >> 8),1);
}



// --- FUN_0042cf10 @ 0042cf10 (138 bytes) ---

void __thiscall FUN_0042cf10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_0043ab10(param_2);
  FUN_00438020(iVar3);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x3c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x40,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x44,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_0042cfa0 @ 0042cfa0 (138 bytes) ---

void __thiscall FUN_0042cfa0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_0043abf0(param_2);
  FUN_00438120(iVar3);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x3c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x40,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x44,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_0042d030 @ 0042d030 (278 bytes) ---

void __thiscall FUN_0042d030(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0043acd0(param_2);
  param_2 = FUN_0045f240(DAT_00d6f794);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  FUN_00438170(iVar2);
  param_2 = FUN_0045f420("m_kTransCPHandle",*(undefined4 *)(param_1 + 0x3c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_kRotCPHandle",*(undefined4 *)(param_1 + 0x40));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_kScaleCPHandle",*(undefined4 *)(param_1 + 0x44));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0042d150 @ 0042d150 (22 bytes) ---

undefined4 __thiscall FUN_0042d150(int param_1,short param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0xffff;
  if (param_2 == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x28);
  }
  return uVar1;
}



// --- FUN_0042d170 @ 0042d170 (20 bytes) ---

void __thiscall FUN_0042d170(int param_1,undefined4 param_2,short param_3)

{
  if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x28) = param_2;
  }
  return;
}



