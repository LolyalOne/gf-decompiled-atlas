// === GrandFantasia.exe FULL DECOMPILE batch_0027.c (funcs 1041..1080 / 52225) ===

// --- FUN_00425930 @ 00425930 (64 bytes) ---

void __thiscall FUN_00425930(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(param_1 + 0xc);
  FUN_00412030(0,*(undefined4 *)(param_1 + 0x10),&local_8,param_1 + 8,param_2,param_3);
  *(undefined4 *)(param_1 + 0xc) = local_8;
  return;
}



// --- FUN_00425970 @ 00425970 (9 bytes) ---

void FUN_00425970(void)

{
  FUN_00a77a20();
  return;
}



// --- FUN_00425980 @ 00425980 (9 bytes) ---

void FUN_00425980(void)

{
  FUN_00459f10();
  return;
}



// --- FUN_00425990 @ 00425990 (40 bytes) ---

void __fastcall FUN_00425990(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c46f80;
  if (param_1[3] != 0) {
    (**(code **)(&DAT_00d6f098 + param_1[4] * 4))(param_1[3]);
  }
  FUN_00456260();
  return;
}



// --- FUN_004259c0 @ 004259c0 (70 bytes) ---

void __thiscall FUN_004259c0(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  
  if (((param_2 != 0) && (param_3 != 0)) && (param_4 != 0)) {
    uVar1 = (&DAT_00d6ef50)[param_4];
    *(int *)(param_1 + 0xc) = param_2;
    *(int *)(param_1 + 8) = param_3;
    *(int *)(param_1 + 0x10) = param_4;
    *(undefined1 *)(param_1 + 0x14) = uVar1;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}



// --- FUN_00425a50 @ 00425a50 (124 bytes) ---

undefined4 __thiscall FUN_00425a50(int param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  cVar2 = FUN_00459f80(param_2);
  if ((((cVar2 != '\0') && (*(int *)(param_1 + 8) == *(int *)(param_2 + 8))) &&
      (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) &&
     (*(char *)(param_1 + 0x14) == *(char *)(param_2 + 0x14))) {
    pcVar1 = *(code **)(&DAT_00d6f2d8 + *(int *)(param_1 + 0x10) * 4);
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



// --- FUN_00425ad0 @ 00425ad0 (98 bytes) ---

void __thiscall FUN_00425ad0(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(&DAT_00d6f098 + *(int *)(param_1 + 0x10) * 4))(*(int *)(param_1 + 0xc));
  }
  if (((param_2 != 0) && (param_3 != 0)) && (param_4 != 0)) {
    uVar1 = (&DAT_00d6ef50)[param_4];
    *(int *)(param_1 + 0xc) = param_2;
    *(undefined1 *)(param_1 + 0x14) = uVar1;
    *(int *)(param_1 + 8) = param_3;
    *(int *)(param_1 + 0x10) = param_4;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_00425b40 @ 00425b40 (161 bytes) ---

int * __thiscall FUN_00425b40(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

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
    FUN_00411d30(0,param_1[4],param_1[3],param_1[2],param_3,param_4,&local_8,&param_2);
    FUN_00425ad0(local_8,param_2,param_1[4]);
  }
  return piVar2;
}



// --- FUN_00425bf0 @ 00425bf0 (169 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_00425bf0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_c [2];
  
  iVar2 = param_2;
  FUN_0045a1c0(param_2);
  iVar1 = *(int *)(iVar2 + 0x188);
  local_c[1] = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&param_2,4,local_c + 1,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (param_2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x188);
    local_c[1] = 4;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,local_c,4,local_c + 1,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    *(undefined *)(param_1 + 0x14) = (&DAT_00d6ef50)[local_c[0]];
    uVar4 = (**(code **)(&DAT_00d6f5a8 + local_c[0] * 4))(iVar2,param_2);
    (**(code **)(&DAT_00d6ef78 + local_c[0] * 4))(uVar4,param_2,*(undefined1 *)(param_1 + 0x14));
    FUN_00425ad0(uVar4,param_2,local_c[0]);
  }
  return;
}



// --- FUN_00425ca0 @ 00425ca0 (125 bytes) ---

void __thiscall FUN_00425ca0(int param_1,int param_2)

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
    (**(code **)(&DAT_00d6f248 + *(int *)(param_1 + 0x10) * 4))
              (iVar2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8));
  }
  return;
}



// --- FUN_00425d20 @ 00425d20 (145 bytes) ---

void __thiscall FUN_00425d20(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0045a280(param_2);
  param_2 = FUN_0045f240(DAT_00d6f75c);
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



// --- FUN_00425dc0 @ 00425dc0 (31 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00425dc0(int param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = (float)*(int *)(param_1 + 0x4c);
  if (*(int *)(param_1 + 0x4c) < 0) {
    fVar1 = fVar1 + _DAT_00c48174;
  }
  *param_2 = fVar1;
  return;
}



// --- FUN_00425de0 @ 00425de0 (41 bytes) ---

undefined4 __thiscall FUN_00425de0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00437320(param_2);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x50) >> 8),
                  *(int *)(param_1 + 0x50) == *(int *)(param_2 + 0x50));
}



// --- FUN_00425e10 @ 00425e10 (57 bytes) ---

void FUN_00425e10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_004d95b0(0x34);
  if (iVar1 != 0) {
    iVar1 = FUN_00432a80(param_2,param_4,param_5);
    *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 2;
    return;
  }
  bRam0000000c = bRam0000000c | 2;
  return;
}



// --- FUN_00425e50 @ 00425e50 (73 bytes) ---

undefined1 __thiscall FUN_00425e50(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  
  cVar3 = FUN_00423010(param_2);
  if (cVar3 == '\0') {
    return 0;
  }
  uVar1 = *(ushort *)(param_1 + 0x46);
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x40) + uVar4 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x18))(param_2);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  return 1;
}



// --- FUN_00425ea0 @ 00425ea0 (65 bytes) ---

void __thiscall FUN_00425ea0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 8);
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
    *(int **)(param_1 + 8) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00425ef0 @ 00425ef0 (315 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00425ef0(int param_1,undefined4 param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint local_10;
  float local_8;
  
  if ((*(byte *)(param_1 + 8) >> 5 & 1) == 0) {
    cVar2 = FUN_004375e0(param_2);
    if (cVar2 != '\0') {
      return;
    }
    cVar2 = FUN_00418060(param_2);
    if (cVar2 != '\0') {
      if (*(int **)(param_1 + 0x34) == (int *)0x0) {
        return;
      }
      cVar2 = (**(code **)(**(int **)(param_1 + 0x34) + 0x90))();
      if (cVar2 == '\0') {
        return;
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x28) = _DAT_00c495dc;
  }
  if ((*(int **)(param_1 + 0x34) != (int *)0x0) &&
     (cVar2 = (**(code **)(**(int **)(param_1 + 0x34) + 0x58))
                        (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&local_8),
     cVar2 != '\0')) {
    local_10 = (uint)(longlong)ROUND(local_8 + _DAT_00c48178);
    *(uint *)(param_1 + 0x4c) = local_10;
    if (*(ushort *)(param_1 + 0x46) <= local_10) {
      *(uint *)(param_1 + 0x4c) = *(ushort *)(param_1 + 0x46) - 1;
    }
    iVar3 = *(int *)(param_1 + 0x2c);
    if (iVar3 != 0) {
      uVar1 = *(uint *)(param_1 + 0x50);
      if ((uVar1 < *(ushort *)(iVar3 + 0x2a)) && (*(int *)(*(int *)(iVar3 + 0x24) + uVar1 * 4) != 0)
         ) {
        FUN_00425ea0(*(undefined4 *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x4c) * 4));
        return;
      }
      uVar1 = uVar1 - 0x400;
      if (((*(int *)(iVar3 + 0x34) != 0) && (uVar1 < *(ushort *)(*(int *)(iVar3 + 0x34) + 10))) &&
         (iVar3 = FUN_00550fe0(uVar1), iVar3 != 0)) {
        uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x4c) * 4);
        FUN_00550fe0(uVar1);
        FUN_00425ea0(uVar4);
      }
    }
  }
  return;
}



// --- FUN_00426030 @ 00426030 (492 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00426030(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  iVar5 = (int)param_1;
  FUN_004383e0(param_1);
  iVar9 = *(int *)(iVar5 + 0x188);
  param_1 = (undefined4 *)0x4;
  iVar4 = (**(code **)(iVar9 + 8))(iVar9,local_8 + 0x50,4,&param_1,1);
  *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + iVar4;
  if (0xa010067 < *(uint *)(iVar5 + 0x14)) {
    FUN_004571e0();
    return;
  }
  iVar9 = *(int *)(iVar5 + 0x188);
  param_1 = (undefined4 *)0x4;
  iVar4 = (**(code **)(iVar9 + 8))(iVar9,&local_c,4,&param_1,1);
  *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + iVar4;
  iVar9 = *(int *)(iVar5 + 0x188);
  param_1 = (undefined4 *)0x4;
  iVar5 = (**(code **)(iVar9 + 8))(iVar9,&local_14,4,&param_1,1);
  *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + iVar5;
  uVar6 = FUN_004571e0();
  puVar7 = (undefined4 *)FUN_004d95b0(0x18);
  if (puVar7 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
  }
  else {
    FUN_00459f40();
    *puVar7 = &PTR_FUN_00c46f80;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[4] = 0;
    *(undefined1 *)(puVar7 + 5) = 0;
    param_1 = puVar7;
  }
  if (uVar6 != 0) {
    uVar1 = uVar6 + 1;
    uVar11 = -(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 8);
    puVar8 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar11) | uVar11 + 4);
    if (puVar8 == (uint *)0x0) {
      puVar8 = (uint *)0x0;
    }
    else {
      *puVar8 = uVar1;
      puVar8 = puVar8 + 1;
    }
    uVar11 = 0;
    local_10 = local_c;
    if (uVar6 != 0) {
      do {
        puVar8[uVar11 * 2] = (uint)local_10;
        fVar3 = (float)(int)uVar11;
        if ((int)uVar11 < 0) {
          fVar3 = fVar3 + _DAT_00c48174;
        }
        puVar8[uVar11 * 2 + 1] = (uint)fVar3;
        uVar11 = uVar11 + 1;
        local_10 = local_10 + local_14;
      } while (uVar11 < uVar6);
    }
    puVar8[uVar6 * 2] = (uint)local_10;
    fVar3 = (float)(int)(uVar6 - 1);
    if ((int)(uVar6 - 1) < 0) {
      fVar3 = fVar3 + _DAT_00c48174;
    }
    puVar8[uVar6 * 2 + 1] = (uint)fVar3;
    FUN_00425ad0(puVar8,uVar1,5);
    *(float *)(local_8 + 0x14) = local_c;
    *(float *)(local_8 + 0x18) = local_10;
  }
  iVar9 = FUN_004d95b0(0x18);
  if (iVar9 == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)FUN_00425000(param_1);
  }
  piVar2 = *(int **)(local_8 + 0x34);
  if (piVar2 != piVar10) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar9 = piVar2[1] + -1;
      piVar2[1] = iVar9;
      UNLOCK();
      if (iVar9 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(local_8 + 0x34) = piVar10;
    if (piVar10 != (int *)0x0) {
      LOCK();
      piVar10[1] = piVar10[1] + 1;
      UNLOCK();
    }
  }
  (**(code **)(**(int **)(local_8 + 0x34) + 0x78))();
  return;
}



// --- FUN_00426220 @ 00426220 (136 bytes) ---

void __thiscall FUN_00426220(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  piVar2 = param_2;
  local_8 = param_1;
  FUN_004383f0(param_2);
  iVar1 = piVar2[99];
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x50,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  param_2 = (int *)(uint)*(ushort *)(param_1 + 0x46);
  iVar1 = piVar2[99];
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&param_2,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  uVar4 = 0;
  if (param_2 != (int *)0x0) {
    do {
      (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(*(int *)(param_1 + 0x40) + uVar4 * 4));
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}



// --- FUN_004262b0 @ 004262b0 (78 bytes) ---

void __fastcall FUN_004262b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c48180;
  FUN_004d98b0(param_1[0x15]);
  param_1[0x15] = 0;
  param_1[0xf] = &PTR_FUN_00c4a824;
  FUN_004c0ed0(param_1[0x10]);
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
  return;
}



// --- FUN_00426310 @ 00426310 (45 bytes) ---

int __fastcall FUN_00426310(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x54);
  if (iVar2 == 0) {
    uVar1 = FUN_004d9830(0xf);
    *(undefined4 *)(param_1 + 0x54) = uVar1;
    FUN_00413c30(uVar1,0xf,&DAT_00c48228,*(undefined4 *)(param_1 + 0x50));
    iVar2 = *(int *)(param_1 + 0x54);
  }
  return iVar2;
}



// --- FUN_00426340 @ 00426340 (35 bytes) ---

undefined4 __thiscall FUN_00426340(undefined4 param_1,byte param_2)

{
  FUN_004262b0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x58);
  }
  return param_1;
}



// --- FUN_00426370 @ 00426370 (126 bytes) ---

int __thiscall FUN_00426370(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)param_3;
  if ((uint)*(ushort *)(param_1 + 0x46) <= param_3) {
    FUN_004143a0((int)param_3 + 1);
  }
  param_3 = param_2;
  if (param_2 != (int *)0x0) {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  if (*(ushort *)(param_1 + 0x44) <= (ushort)uVar3) {
    FUN_004143a0((uint)*(ushort *)(param_1 + 0x4a) + (uVar3 & 0xffff));
  }
  iVar4 = FUN_004129e0(uVar3 & 0xffff,&param_3);
  if (param_2 != (int *)0x0) {
    piVar1 = param_2 + 1;
    LOCK();
    iVar2 = *piVar1;
    iVar4 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      iVar4 = (**(code **)(*param_2 + 4))();
    }
  }
  return iVar4;
}



// --- FUN_004263f0 @ 004263f0 (78 bytes) ---

void __thiscall FUN_004263f0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  FUN_004383d0(param_2,param_3);
  *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_1 + 0x50);
  uVar2 = 0;
  if (*(short *)(param_1 + 0x46) != 0) {
    if (*(short *)(param_1 + 0x46) == 0) {
      uVar1 = 0;
      goto LAB_00426423;
    }
    do {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x40) + uVar2 * 4);
LAB_00426423:
      FUN_00426370(uVar1,uVar2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0x46));
  }
  return;
}



// --- FUN_00426440 @ 00426440 (136 bytes) ---

void __thiscall FUN_00426440(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *local_8;
  
  FUN_0043a370(param_2);
  if (*(int *)(param_1 + 0x2c) != 0) {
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
  }
  return;
}



// --- FUN_004264d0 @ 004264d0 (78 bytes) ---

undefined4 * __fastcall FUN_004264d0(undefined4 *param_1)

{
  FUN_00438400();
  *param_1 = &PTR_FUN_00c48180;
  param_1[0xf] = &PTR_FUN_00c4a824;
  param_1[0x10] = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x4a) = 1;
  FUN_004143a0(1);
  param_1[0xf] = &PTR_FUN_00c4a824;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  return param_1;
}



// --- FUN_00426520 @ 00426520 (72 bytes) ---

undefined4 FUN_00426520(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x58);
  if (iVar1 != 0) {
    uVar2 = FUN_004264d0();
    FUN_004263f0(uVar2,param_1);
    return uVar2;
  }
  FUN_004263f0(0,param_1);
  return 0;
}



// --- FUN_00426590 @ 00426590 (39 bytes) ---

uint __thiscall FUN_00426590(uint param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x6c);
  while( true ) {
    if (uVar1 == 0) {
      return 1;
    }
    if (uVar1 == param_1) break;
    uVar1 = *(uint *)(uVar1 + 0x6c);
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_004265c0 @ 004265c0 (30 bytes) ---

undefined4 __thiscall FUN_004265c0(int param_1,int param_2)

{
  if ((param_2 != 2) && (param_2 != 0)) {
    return 0;
  }
  *(int *)(param_1 + 0x28) = param_2;
  return 1;
}



// --- FUN_004265e0 @ 004265e0 (50 bytes) ---

uint __thiscall FUN_004265e0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(ushort *)(param_1 + 0x3c) != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x38) + (uVar1 & 0xffff) * 4) == param_2) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while ((ushort)uVar1 < *(ushort *)(param_1 + 0x3c));
  }
  return CONCAT22((short)(uVar1 >> 0x10),DAT_00c495d8);
}



// --- FUN_00426620 @ 00426620 (69 bytes) ---

uint __thiscall FUN_00426620(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(ushort *)(param_1 + 0x3c) != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x38) + (uVar1 & 0xffff) * 4) == 0) {
        *(int *)(*(int *)(param_1 + 0x38) + (uVar1 & 0xffff) * 4) = param_2;
        *(ushort *)(param_2 + 0xac) = *(ushort *)(param_2 + 0xac) | 0x80;
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while ((ushort)uVar1 < *(ushort *)(param_1 + 0x3c));
  }
  return CONCAT22((short)(uVar1 >> 0x10),DAT_00c495d8);
}



// --- FUN_00426670 @ 00426670 (110 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00426670(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  
  if ((param_2 != (int *)0x0) && (iVar1 = *(int *)(param_1 + 0x24), iVar1 != 0)) {
    uVar2 = *(uint *)(iVar1 + 0xc);
    iVar1 = *(int *)(iVar1 + 0x10);
    uVar5 = 0;
    if (uVar2 != 0) {
      iVar4 = iVar1 + 4;
      do {
        cVar3 = (**(code **)(*param_2 + 8))(iVar4);
        if (cVar3 != '\0') {
          return (float10)*(float *)(iVar1 + uVar5 * 8);
        }
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 8;
      } while (uVar5 < uVar2);
    }
    return (float10)_DAT_00c470bc;
  }
  return (float10)_DAT_00c470bc;
}



// --- FUN_004266f0 @ 004266f0 (287 bytes) ---

void __fastcall FUN_004266f0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_8;
  
  uVar4 = *(uint *)(param_1 + 0x10);
  local_8 = 0;
  if (uVar4 != 0) {
    iVar3 = *(int *)(param_1 + 0x18);
    do {
      iVar5 = local_8 * 0x10;
      local_18 = uVar4;
      if (local_8 != 0) {
        iVar6 = 0;
        local_10 = 0;
        local_14 = local_8;
        do {
          if (*(uint *)(iVar5 + 8 + iVar3) < *(uint *)(local_10 + 8 + iVar3)) {
            iVar3 = *(int *)(param_1 + 0x18);
            uVar2 = *(undefined4 *)(iVar3 + iVar5);
            *(undefined4 *)(iVar3 + iVar5) = *(undefined4 *)(local_10 + iVar3);
            *(undefined4 *)(local_10 + iVar3) = uVar2;
            uVar2 = *(undefined4 *)(iVar3 + 4 + iVar5);
            *(undefined4 *)(iVar3 + 4 + iVar5) = *(undefined4 *)(local_10 + 4 + iVar3);
            *(undefined4 *)(local_10 + 4 + iVar3) = uVar2;
            uVar2 = *(undefined4 *)(iVar3 + 8 + iVar5);
            *(undefined4 *)(iVar3 + 8 + iVar5) = *(undefined4 *)(local_10 + 8 + iVar3);
            *(undefined4 *)(local_10 + 8 + iVar3) = uVar2;
            uVar2 = *(undefined4 *)(iVar3 + 0xc + iVar5);
            puVar1 = (undefined4 *)(local_10 + 0xc + iVar3);
            *(undefined4 *)(iVar3 + 0xc + iVar5) = *puVar1;
            *puVar1 = uVar2;
            iVar3 = *(int *)(param_1 + 0x1c);
            puVar1 = (undefined4 *)(iVar3 + local_8 * 0x14);
            uVar2 = *puVar1;
            *puVar1 = *(undefined4 *)(iVar6 + iVar3);
            *(undefined4 *)(iVar6 + iVar3) = uVar2;
            uVar2 = puVar1[1];
            puVar1[1] = *(undefined4 *)(iVar6 + 4 + iVar3);
            *(undefined4 *)(iVar6 + 4 + iVar3) = uVar2;
            uVar2 = puVar1[2];
            puVar1[2] = *(undefined4 *)(iVar6 + 8 + iVar3);
            *(undefined4 *)(iVar6 + 8 + iVar3) = uVar2;
            uVar2 = puVar1[3];
            puVar1[3] = *(undefined4 *)(iVar6 + 0xc + iVar3);
            *(undefined4 *)(iVar6 + 0xc + iVar3) = uVar2;
            uVar2 = puVar1[4];
            puVar1[4] = *(undefined4 *)(iVar6 + 0x10 + iVar3);
            *(undefined4 *)(iVar6 + 0x10 + iVar3) = uVar2;
            iVar3 = *(int *)(param_1 + 0x18);
            local_18 = local_8;
          }
          local_10 = local_10 + 0x10;
          iVar6 = iVar6 + 0x14;
          local_14 = local_14 - 1;
        } while (local_14 != 0);
      }
      uVar4 = *(uint *)(param_1 + 0x10);
      local_8 = local_18 + 1;
    } while (local_8 < uVar4);
  }
  return;
}



// --- FUN_00426810 @ 00426810 (101 bytes) ---

void __fastcall FUN_00426810(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x18);
      piVar2 = *(int **)(iVar1 + 4 + iVar4);
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar3 = piVar2[1] + -1;
        piVar2[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
        *(undefined4 *)(iVar1 + 4 + iVar4) = 0;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x18) + 8 + iVar4) = 0;
      local_8 = local_8 + 1;
      iVar4 = iVar4 + 0x10;
    } while (local_8 < *(uint *)(param_1 + 0x10));
  }
  return;
}



// --- FUN_00426880 @ 00426880 (113 bytes) ---

void __thiscall FUN_00426880(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  uint local_8;
  
  iVar4 = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined1 *)(param_1 + 0xc) = (undefined1)param_2;
    return;
  }
  do {
    iVar1 = *(int *)(*(int *)(param_1 + 0x18) + iVar4);
    iVar5 = *(int *)(param_1 + 0x18) + iVar4;
    if ((iVar1 != 0) && (piVar2 = *(int **)(iVar5 + 8), piVar2 != (int *)0x0)) {
      uVar3 = (**(code **)(*piVar2 + 0x94))(iVar1,0,param_2,0x3f800000);
      *(undefined1 *)(iVar5 + 0xc) = uVar3;
    }
    local_8 = local_8 + 1;
    iVar4 = iVar4 + 0x10;
  } while (local_8 < *(uint *)(param_1 + 0x10));
  *(undefined1 *)(param_1 + 0xc) = (undefined1)param_2;
  return;
}



// --- FUN_00426900 @ 00426900 (111 bytes) ---

void __fastcall FUN_00426900(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *local_8;
  
  uVar2 = 0;
  if (param_1[4] != 0) {
    iVar3 = 0;
    local_8 = param_1;
    do {
      iVar1 = param_1[6] + iVar3;
      if (((*(int *)(iVar1 + 8) != 0) && (*(char *)(iVar1 + 0xc) != DAT_00c49a04)) &&
         ((**(code **)(**(int **)(iVar1 + 8) + 0x98))(&local_8,*(char *)(iVar1 + 0xc)),
         local_8 != (int *)0x0)) {
        LOCK();
        iVar1 = local_8[1] + -1;
        local_8[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*local_8 + 4))();
        }
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x10;
    } while (uVar2 < (uint)param_1[4]);
  }
  *(undefined1 *)(param_1 + 3) = 0x7f;
  return;
}



// --- FUN_00426970 @ 00426970 (225 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00426970(int param_1,float param_2,char param_3)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar2 = (float10)*(float *)(param_1 + 0x3c);
  fVar1 = (float10)0;
  if ((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x38))) ==
      (_DAT_00c470bc == *(float *)(param_1 + 0x38))) {
    fVar3 = (float10)param_2 - (float10)*(float *)(param_1 + 0x38);
  }
  else {
    fVar3 = (float10)param_2;
    fVar2 = fVar1;
  }
  fVar2 = fVar3 * (float10)*(float *)(param_1 + 0x2c) + fVar2;
  fVar3 = fVar2;
  if (*(int *)(param_1 + 0x28) == 0) {
    fVar4 = (float10)*(float *)(param_1 + 0x34) - (float10)*(float *)(param_1 + 0x30);
    if ((NAN(fVar4) || NAN(fVar1)) == (fVar4 == fVar1)) {
      if ((NAN((float10)*(float *)(param_1 + 0x34)) || NAN(fVar2)) ==
          ((float10)*(float *)(param_1 + 0x34) == fVar2)) {
        fVar3 = (float10)FUN_004de45a();
        fVar3 = fVar3 + (float10)*(float *)(param_1 + 0x30);
        fVar2 = (float10)(float)fVar2;
        fVar4 = (float10)(float)fVar4;
      }
      if (fVar3 < (float10)*(float *)(param_1 + 0x30) !=
          (NAN(fVar3) || NAN((float10)*(float *)(param_1 + 0x30)))) {
        fVar3 = fVar3 + fVar4;
      }
    }
    else {
      fVar3 = (float10)*(float *)(param_1 + 0x30);
    }
  }
  if ((float10)*(float *)(param_1 + 0x34) < fVar3 ==
      (NAN((float10)*(float *)(param_1 + 0x34)) || NAN(fVar3))) {
    if (fVar3 < (float10)*(float *)(param_1 + 0x30)) {
      fVar3 = (float10)*(float *)(param_1 + 0x30);
    }
  }
  else {
    fVar3 = (float10)*(float *)(param_1 + 0x34);
  }
  if (param_3 == '\0') {
    return;
  }
  *(float *)(param_1 + 0x3c) = (float)fVar2;
  *(float *)(param_1 + 0x38) = param_2;
  *(float *)(param_1 + 0x40) = (float)fVar3;
  return;
}



// --- FUN_00426a60 @ 00426a60 (414 bytes) ---

uint __thiscall FUN_00426a60(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  bool bVar15;
  undefined4 *local_c;
  uint local_8;
  
  uVar9 = *(uint *)(param_1 + 0x24);
  if ((uVar9 == 0) || (iVar7 = *(int *)(param_2 + 0x24), iVar7 == 0)) {
    return uVar9 & 0xffffff00;
  }
  uVar2 = *(uint *)(uVar9 + 0xc);
  uVar3 = *(uint *)(iVar7 + 0xc);
  iVar4 = *(int *)(uVar9 + 0x10);
  bVar6 = false;
  local_8 = 0;
  if (uVar3 != 0) {
    puVar10 = (undefined4 *)(*(int *)(iVar7 + 0x10) + 4);
    local_c = puVar10;
    do {
      pbVar5 = (byte *)*local_c;
      iVar7 = _strncmp((char *)pbVar5,"morph:",6);
      if (iVar7 == 0) {
        uVar12 = 0;
        bVar6 = true;
        uVar9 = 0;
        if (uVar2 != 0) {
          puVar14 = (undefined4 *)(iVar4 + 4);
          do {
            pbVar11 = (byte *)*puVar14;
            pbVar8 = pbVar5;
            do {
              bVar1 = *pbVar8;
              bVar15 = bVar1 < *pbVar11;
              if (bVar1 != *pbVar11) {
LAB_00426b05:
                uVar9 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
                goto LAB_00426b0a;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar8[1];
              bVar15 = bVar1 < pbVar11[1];
              if (bVar1 != pbVar11[1]) goto LAB_00426b05;
              pbVar8 = pbVar8 + 2;
              pbVar11 = pbVar11 + 2;
            } while (bVar1 != 0);
            uVar9 = 0;
LAB_00426b0a:
            if (uVar9 == 0) goto LAB_00426b29;
            uVar12 = uVar12 + 1;
            puVar14 = puVar14 + 2;
            if (uVar2 <= uVar12) {
              return uVar9 & 0xffffff00;
            }
          } while( true );
        }
        goto LAB_00426be0;
      }
LAB_00426b29:
      local_c = local_c + 2;
      uVar9 = local_8 + 1;
      local_8 = uVar9;
    } while (uVar9 < uVar3);
    if (bVar6) {
      bVar6 = false;
      local_8 = 0;
      if (uVar2 != 0) {
        puVar14 = (undefined4 *)(iVar4 + 4);
        do {
          pbVar5 = (byte *)*puVar14;
          iVar7 = _strncmp((char *)pbVar5,"morph:",6);
          if (iVar7 == 0) {
            bVar6 = true;
            uVar9 = 0;
            puVar13 = puVar10;
            do {
              pbVar11 = (byte *)*puVar13;
              pbVar8 = pbVar5;
              do {
                bVar1 = *pbVar8;
                bVar15 = bVar1 < *pbVar11;
                if (bVar1 != *pbVar11) {
LAB_00426ba4:
                  uVar12 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
                  goto LAB_00426ba9;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar8[1];
                bVar15 = bVar1 < pbVar11[1];
                if (bVar1 != pbVar11[1]) goto LAB_00426ba4;
                pbVar8 = pbVar8 + 2;
                pbVar11 = pbVar11 + 2;
              } while (bVar1 != 0);
              uVar12 = 0;
LAB_00426ba9:
              if (uVar12 == 0) break;
              uVar9 = uVar9 + 1;
              puVar13 = puVar13 + 2;
              if (uVar3 <= uVar9) {
                return uVar12 & 0xffffff00;
              }
            } while( true );
          }
          uVar9 = local_8 + 1;
          puVar14 = puVar14 + 2;
          local_8 = uVar9;
        } while (uVar9 < uVar2);
        if (bVar6) {
          return CONCAT31((int3)(uVar9 >> 8),1);
        }
      }
    }
  }
LAB_00426be0:
  return uVar9 & 0xffffff00;
}



// --- FUN_00426c00 @ 00426c00 (132 bytes) ---

int * __thiscall FUN_00426c00(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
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
    *param_1 = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)param_2[1]) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar2 = param_2[1];
    param_1[1] = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  param_1[2] = param_2[2];
  *(char *)(param_1 + 3) = (char)param_2[3];
  return param_1;
}



// --- FUN_00426c90 @ 00426c90 (110 bytes) ---

undefined4 __thiscall FUN_00426c90(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  
  iVar1 = *param_2;
  if ((int *)*param_1 == (int *)0x0) {
    if (iVar1 != 0) {
      return 0;
    }
  }
  else {
    if (iVar1 == 0) {
      return 0;
    }
    if ((iVar1 != 0) && (cVar3 = (**(code **)(*(int *)*param_1 + 0x20))(iVar1), cVar3 == '\0')) {
      return 0;
    }
  }
  piVar2 = (int *)param_1[1];
  if (piVar2 != (int *)0x0) {
    if (param_2[1] == 0) {
      return 0;
    }
    if (piVar2 != (int *)0x0) goto LAB_00426ce3;
  }
  if (param_2[1] != 0) {
    return 0;
  }
  if (piVar2 == (int *)0x0) {
    return 1;
  }
LAB_00426ce3:
  if ((param_2[1] != 0) && (cVar3 = (**(code **)(*piVar2 + 0x20))(param_2[1]), cVar3 == '\0')) {
    return 0;
  }
  return 1;
}



