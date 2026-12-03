// === GrandFantasia.exe FULL DECOMPILE batch_0310.c (funcs 12361..12400 / 52225) ===

// --- FUN_006c13c0 @ 006c13c0 (101 bytes) ---

undefined4 __thiscall FUN_006c13c0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  *(undefined1 *)(param_2 + 0x7c) = 0;
  cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x4c))(0,1);
  if (cVar1 != '\0') {
    FUN_0062ec60();
    FUN_00674c30();
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 4) + 4))();
  if (iVar2 == 0xf) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    FUN_0068ac90();
  }
  return 1;
}



// --- FUN_006c1460 @ 006c1460 (117 bytes) ---

void __thiscall FUN_006c1460(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_2 + 0x84);
  uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x14);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70(uVar2,uVar1,2);
  uVar2 = FUN_0062ed40();
  FUN_00603a70(uVar2);
  uVar2 = FUN_0062ed40();
  FUN_0063cf90(uVar2);
  return;
}



// --- FUN_006c14e0 @ 006c14e0 (168 bytes) ---

bool __thiscall FUN_006c14e0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  char local_5;
  
  iVar6 = FUN_00604210();
  fVar1 = *(float *)(iVar6 + 0x80);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  pfVar7 = (float *)FUN_0062ed40();
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 0xc);
  fVar4 = pfVar7[1];
  fVar5 = pfVar7[2];
  *param_2 = *pfVar7 + *(float *)(param_1 + 4) * fVar1;
  param_2[1] = fVar4 + fVar2 * fVar1;
  param_2[2] = fVar3 * fVar1 + fVar5;
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  FUN_00600d60(pfVar7,param_2,&local_5);
  return local_5 == '\0';
}



// --- FUN_006c16a0 @ 006c16a0 (90 bytes) ---

bool FUN_006c16a0(undefined4 param_1)

{
  undefined4 uVar1;
  char local_5;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  uVar1 = FUN_0062ed40();
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  FUN_00600d50(uVar1,param_1,&local_5,0);
  return local_5 == '\0';
}



// --- FUN_006c1700 @ 006c1700 (97 bytes) ---

void __fastcall FUN_006c1700(int param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70(7,3);
  fVar2 = (float10)FUN_0062eae0();
  FUN_00603a70(param_1 + 4,(float)fVar2);
  uVar1 = FUN_0062ed40();
  FUN_0063cf90(uVar1);
  return;
}



// --- FUN_006c1770 @ 006c1770 (364 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006c1770(int param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined2 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  float10 fVar8;
  unkbyte10 Var9;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  fVar8 = (float10)FUN_0062eae0();
  fVar2 = (float)(fVar8 + (float10)*(float *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  Var9 = FUN_004de45a();
  fVar8 = (float10)fcos(Var9);
  *(float *)(param_1 + 4) = (float)fVar8;
  fVar8 = (float10)fsin(Var9);
  *(float *)(param_1 + 8) = (float)fVar8;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_0040b670();
  iVar1 = param_1 + 0x1c;
  cVar5 = FUN_006c14e0(iVar1);
  if (cVar5 != '\0') {
    return 0;
  }
  uVar4 = *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x14);
  param_2[0x18] = *(int *)(param_1 + 0x10);
  FUN_0068d7c0(fVar2);
  fVar3 = *(float *)(*(int *)(param_1 + 0x10) + 8);
  iVar6 = FUN_00604210();
  fVar3 = *(float *)(iVar6 + 0x80) * fVar3;
  if (NAN(fVar3) != (fVar3 == 0.0)) {
    return 0;
  }
  if ((*(byte *)(DAT_00d75948 + 0x28) & 2) == 0) {
    *(byte *)(DAT_00d75940 + 0x78) = *(byte *)(DAT_00d75940 + 0x78) | 2;
  }
  FUN_006756c0(fVar3);
  if ((*(byte *)((int)param_2 + 0x3e) & 1) != 0) {
    FUN_00674c30();
  }
  (**(code **)(*param_2 + 0x14))();
  (**(code **)(*(int *)(param_1 + 0x10) + 0x10))(iVar1);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70(iVar1,fVar2,uVar4,1);
  uVar7 = FUN_0062ed40();
  FUN_0063cf90(uVar7);
  *(float *)(param_1 + 0x18) = _DAT_00d71370 + _DAT_00c8d77c;
  return 1;
}



// --- FUN_006c18e0 @ 006c18e0 (299 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006c18e0(int param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  unkbyte10 Var8;
  float10 fVar9;
  
  *(int *)(param_1 + 0x10) = param_2[0x18];
  fVar7 = (float10)FUN_0068d7f0(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  Var8 = FUN_004de45a();
  fVar9 = (float10)fcos(Var8);
  *(float *)(param_1 + 4) = (float)fVar9;
  fVar9 = (float10)fsin(Var8);
  *(float *)(param_1 + 8) = (float)fVar9;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_0040b670();
  iVar1 = param_1 + 0x1c;
  cVar4 = FUN_006c14e0(iVar1);
  if (cVar4 == '\0') {
    uVar3 = *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x14);
    FUN_0068d7c0((float)fVar7);
    fVar2 = *(float *)(*(int *)(param_1 + 0x10) + 8);
    iVar5 = FUN_00604210();
    fVar2 = *(float *)(iVar5 + 0x80) * fVar2;
    if (NAN(fVar2) == (fVar2 == 0.0)) {
      FUN_006756c0(fVar2);
      (**(code **)(*param_2 + 0x14))();
      (**(code **)(*(int *)(param_1 + 0x10) + 0x10))(iVar1);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70(iVar1,(float)fVar7,uVar3,3);
      uVar6 = FUN_0062ed40();
      FUN_0063cf90(uVar6);
      *(float *)(param_1 + 0x18) = _DAT_00d71370 + _DAT_00c8d77c;
      return 1;
    }
  }
  return 0;
}



// --- FUN_006c1a10 @ 006c1a10 (9 bytes) ---

void FUN_006c1a10(void)

{
  FUN_006c18e0();
  return;
}



// --- FUN_006c1a20 @ 006c1a20 (257 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006c1a20(int param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  
  iVar1 = param_1 + 4;
  cVar3 = FUN_006c16a0(iVar1,_DAT_00c49e5c);
  if (cVar3 != '\0') {
    return 0;
  }
  fVar6 = (float10)FUN_0068d8d0(iVar1);
  iVar4 = FUN_006c3150(7);
  param_2[0x18] = iVar4;
  FUN_0068d7c0((float)fVar6);
  fVar2 = *(float *)(param_2[0x18] + 8);
  iVar4 = FUN_00604210();
  fVar2 = *(float *)(iVar4 + 0x80) * fVar2;
  if (NAN(fVar2) != (fVar2 == 0.0)) {
    return 0;
  }
  FUN_006756c0(fVar2);
  if ((*(byte *)((int)param_2 + 0x3e) & 1) != 0) {
    FUN_00674c30();
  }
  (**(code **)(*param_2 + 0x14))();
  (**(code **)(param_2[0x18] + 0x10))(iVar1);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70(iVar1,(float)fVar6,7,1);
  uVar5 = FUN_0062ed40();
  FUN_0063cf90(uVar5);
  *(float *)(param_1 + 0x10) = _DAT_00d71370 + _DAT_00c8d77c;
  return 1;
}



// --- FUN_006c1b30 @ 006c1b30 (141 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006c1b73) */

bool __thiscall FUN_006c1b30(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x20);
  if (((puVar2 != (undefined4 *)0x0) && (*(int *)(param_1 + 0x24) - (int)puVar2 >> 2 != 0)) &&
     (*(char *)(param_1 + 0x2c) == '\0')) {
    if (*(undefined4 **)(param_1 + 0x24) < puVar2) {
      FUN_004dd294();
    }
    while( true ) {
      puVar1 = *(undefined4 **)(param_1 + 0x24);
      if (puVar1 < *(undefined4 **)(param_1 + 0x20)) {
        FUN_004dd294();
      }
      if (puVar2 == puVar1) break;
      if (*(undefined4 **)(param_1 + 0x24) <= puVar2) {
        FUN_004dd294();
      }
      (**(code **)(*(int *)*puVar2 + 4))(param_2);
      *(undefined1 *)(param_1 + 0x2c) = 1;
      if (*(undefined4 **)(param_1 + 0x24) <= puVar2) {
        FUN_004dd294();
      }
      puVar2 = puVar2 + 1;
    }
  }
  return *(int *)(param_2 + 0x74) != 0;
}



// --- FUN_006c1bc0 @ 006c1bc0 (71 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006c1bc0(int param_1,undefined4 param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x18);
  if (1 < DAT_00d7bda4) {
    fVar1 = fVar1 + _DAT_00c8d77c;
  }
  if (_DAT_00d71370 < fVar1 != (NAN(_DAT_00d71370) || NAN(fVar1))) {
    return 1;
  }
  *(float *)(param_1 + 0x18) = _DAT_00c8d77c + _DAT_00d71370;
  FUN_006c18e0(param_2);
  return 1;
}



// --- FUN_006c1c10 @ 006c1c10 (197 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006c1c73) */

void __fastcall FUN_006c1c10(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bffc43;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c923c4;
  piVar2 = (int *)param_1[8];
  local_8 = 1;
  if ((piVar2 != (int *)0x0) && (param_1[9] - (int)piVar2 >> 2 != 0)) {
    if ((int *)param_1[9] < piVar2) {
      FUN_004dd294();
    }
    while( true ) {
      piVar1 = (int *)param_1[9];
      if (piVar1 < (int *)param_1[8]) {
        FUN_004dd294();
      }
      if (piVar2 == piVar1) break;
      if ((int *)param_1[9] <= piVar2) {
        FUN_004dd294();
      }
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
      }
      if ((int *)param_1[9] <= piVar2) {
        FUN_004dd294();
      }
      piVar2 = piVar2 + 1;
    }
  }
  if (param_1[8] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[8]);
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = &PTR__scalar_deleting_destructor__00c92334;
  ExceptionList = local_10;
  return;
}



// --- FUN_006c1ce0 @ 006c1ce0 (101 bytes) ---

undefined4 __fastcall FUN_006c1ce0(int param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603010(*(undefined4 *)(param_1 + 8));
  if (iVar1 != 0) {
    local_14 = *(undefined4 *)(param_1 + 0xc);
    local_10 = *(undefined2 *)(param_1 + 0x10);
    local_18 = 0;
    local_e = 0;
    local_c = 0;
    local_8 = 0;
    FUN_0067a380(&local_18,1,0);
  }
  return 1;
}



// --- FUN_006c1d50 @ 006c1d50 (73 bytes) ---

undefined4 __fastcall FUN_006c1d50(int param_1)

{
  int iVar1;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603010(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 != 0) {
    FUN_0067be60(*(undefined2 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                 *(undefined4 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x14));
  }
  return 1;
}



// --- FUN_006c1da0 @ 006c1da0 (394 bytes) ---

void __fastcall FUN_006c1da0(int param_1)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_10;
  undefined1 local_c [4];
  uint local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar4 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 8));
  if (piVar4 != (int *)0x0) {
    FUN_0067b880(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(undefined4 *)(param_1 + 0xc),
                 *(undefined2 *)(param_1 + 0x10));
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    bVar2 = (**(code **)(**(int **)(param_1 + 4) + 4))();
    if ((bVar2 & 7) == 7) {
      FUN_00669230(((*(byte *)(param_1 + 0x10) & 0x40) != 0) + '\x01');
    }
  }
  iVar5 = FUN_0062ec60();
  if ((*(byte *)(iVar5 + 0x40) & 1) == 0) {
    iVar5 = (**(code **)(**(int **)(param_1 + 4) + 4))();
    if (iVar5 == 0xf) {
      cVar3 = (**(code **)(*(int *)(DAT_00d75948 + 0x18) + 0x38))();
      if (cVar3 != '\0') goto LAB_006c1e89;
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar5 = FUN_00603010(*(undefined4 *)(param_1 + 8));
    if (iVar5 != 0) {
      uVar6 = FUN_0062ed40();
      FUN_0062ec60(uVar6);
      FUN_005f9600(uVar6);
    }
  }
LAB_006c1e89:
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x1c) + 0xa4) = 0;
  iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  uVar1 = *(uint *)(iVar5 + 0x94);
  local_10 = *(undefined4 *)(param_1 + 8);
  if (uVar1 < *(uint *)(iVar5 + 0x90)) {
    FUN_004dd294();
  }
  local_8 = *(uint *)(iVar5 + 0x90);
  if (*(uint *)(iVar5 + 0x94) < local_8) {
    FUN_004dd294();
  }
  FUN_00605470(local_c,iVar5 + 0x8c,local_8,iVar5 + 0x8c,uVar1);
  FUN_00ba9d20(&local_10);
  if (piVar4 != (int *)0x0) {
    iVar5 = (**(code **)(*piVar4 + 4))();
    if (iVar5 == 0xf) {
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x1c) + 0xa4) = 1;
    }
  }
  FUN_0068e500(*(byte *)(param_1 + 0x10) >> 6 & 1);
  return;
}



// --- FUN_006c1f30 @ 006c1f30 (171 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006c1f74) */

void __thiscall FUN_006c1f30(undefined4 *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 *local_8;
  
  puVar2 = (undefined4 *)param_1[8];
  if (((puVar2 != (undefined4 *)0x0) && (param_1[9] - (int)puVar2 >> 2 != 0)) &&
     (*(char *)(param_1 + 0xb) == '\0')) {
    if ((undefined4 *)param_1[9] < puVar2) {
      local_8 = param_1;
      FUN_004dd294();
    }
    while( true ) {
      local_8 = (undefined4 *)param_1[9];
      if (local_8 < (undefined4 *)param_1[8]) {
        FUN_004dd294();
      }
      if (puVar2 == local_8) break;
      if ((undefined4 *)param_1[9] <= puVar2) {
        FUN_004dd294();
      }
      (**(code **)(*(int *)*puVar2 + 4))(param_2);
      *(undefined1 *)(param_1 + 0xb) = 1;
      if ((undefined4 *)param_1[9] <= puVar2) {
        FUN_004dd294();
      }
      puVar2 = puVar2 + 1;
    }
  }
  if ((param_1[8] == 0) || ((int)(param_1[9] - param_1[8]) >> 2 == 0)) {
    local_8 = (undefined4 *)(uint)*(ushort *)(param_1 + 2);
    puVar1 = (undefined1 *)FUN_006903c0(&local_8);
    *puVar1 = 1;
  }
  return;
}



// --- FUN_006c2010 @ 006c2010 (5 bytes) ---

undefined1 FUN_006c2010(void)

{
  return 1;
}



// --- FUN_006c2030 @ 006c2030 (36 bytes) ---

undefined4 * __thiscall FUN_006c2030(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR__scalar_deleting_destructor__00c92334;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x20);
  }
  return param_1;
}



// --- FUN_006c2060 @ 006c2060 (36 bytes) ---

undefined4 * __thiscall FUN_006c2060(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR__scalar_deleting_destructor__00c92334;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x28);
  }
  return param_1;
}



// --- FUN_006c2090 @ 006c2090 (102 bytes) ---

void __thiscall
FUN_006c2090(int param_1,int param_2,int param_3,undefined1 param_4,undefined4 param_5,
            undefined4 param_6)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  
  *(int *)(param_1 + 0x40) = param_3 * 2;
  uVar2 = param_3 * 2 * param_2 * 2;
  *(undefined1 *)(param_1 + 0x48) = param_4;
  *(undefined4 *)(param_1 + 0x80) = param_5;
  *(int *)(param_1 + 0x3c) = param_2 * 2;
  *(undefined4 *)(param_1 + 0x84) = param_6;
  if (*(uint *)(param_1 + 0x38) < uVar2) {
    *(uint *)(param_1 + 0x38) = uVar2;
    FUN_00401430(*(undefined4 *)(param_1 + 0x44));
    lVar1 = (ulonglong)*(uint *)(param_1 + 0x38) * 2;
    uVar3 = FUN_004013f0(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    *(undefined4 *)(param_1 + 0x44) = uVar3;
  }
  return;
}



// --- FUN_006c2100 @ 006c2100 (14 bytes) ---

bool FUN_006c2100(int param_1)

{
  return 0 < param_1;
}



// --- FUN_006c2110 @ 006c2110 (420 bytes) ---

undefined4 __thiscall FUN_006c2110(int *param_1,int param_2,float *param_3,int param_4)

{
  float fVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint local_8;
  
  fVar1 = *param_3 - (float)param_1[0x20];
  if ((((0.0 <= fVar1) && ((float)param_1[0xf] < fVar1 == ((float)param_1[0xf] == fVar1))) &&
      (fVar1 = param_3[1] - (float)param_1[0x21], fVar1 < 0.0 == NAN(fVar1))) &&
     ((float)param_1[0x10] < fVar1 == ((float)param_1[0x10] == fVar1))) {
    uVar6 = (**(code **)(*param_1 + 8))(&local_8,*param_3,param_3[1]);
    if ((local_8 < (uint)param_1[0xe]) && (*(short *)(param_1[0x11] + local_8 * 2) != -1)) {
      cVar4 = (**(code **)(*param_1 + 4))(uVar6);
      if ((cVar4 == '\0') || (param_2 == 0)) {
        iVar10 = param_1[0x11];
        iVar9 = local_8 * 2;
        if (*(short *)(iVar10 + local_8 * 2) != 0) {
          return 0;
        }
        iVar7 = FUN_004dcc30();
        *(short *)(iVar10 + iVar9) = (short)iVar7;
        piVar8 = (int *)FUN_00401370(0x18);
        *piVar8 = param_2;
        piVar8[1] = local_8;
        piVar8[2] = (int)*param_3;
        piVar8[3] = (int)param_3[1];
        if (param_2 == 0) {
          sVar5 = 0;
        }
        else {
          iVar9 = FUN_004dcc30();
          iVar10 = FUN_004dcc30();
          uVar3 = (ushort)(iVar9 - iVar10 >> 0x1f);
          iVar11 = FUN_004dcc30();
          iVar12 = FUN_004dcc30();
          uVar2 = (ushort)(iVar11 - iVar12 >> 0x1f);
          sVar5 = (((ushort)(iVar9 - iVar10) ^ uVar3) - uVar3) +
                  (((ushort)(iVar11 - iVar12) ^ uVar2) - uVar2) + *(short *)(param_2 + 0x14);
        }
        *(short *)(piVar8 + 5) = sVar5;
        piVar8[4] = param_4;
        FUN_006c2d40(piVar8,(float)iVar7);
        return 1;
      }
      *(undefined2 *)(param_1[0x11] + local_8 * 2) = 0xffff;
    }
    return 0;
  }
  return 0;
}



// --- FUN_006c22c0 @ 006c22c0 (227 bytes) ---

void __fastcall FUN_006c22c0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  int local_c;
  undefined1 local_5;
  
  local_18 = *(undefined4 *)(param_1 + 0x78);
  iVar4 = *(int *)(param_1 + 0xc);
  local_14 = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  while (0 < iVar4) {
    local_c = iVar4 + -1;
    iVar4 = 0;
    if (0 < local_c) {
      do {
        local_24 = *(undefined4 *)(*(int *)(param_1 + 8) + iVar4 * 8);
        local_20 = *(undefined4 *)(*(int *)(param_1 + 8) + iVar4 * 8 + 4);
        if (DAT_00d75748 == 0) {
          FUN_005ef200();
        }
        cVar2 = FUN_00600d50(&local_18,&local_24,&local_5,*(undefined1 *)(param_1 + 0x48));
      } while ((cVar2 != '\0') && (iVar4 = iVar4 + 1, iVar4 < local_c));
    }
    local_18 = *(undefined4 *)(*(int *)(param_1 + 8) + iVar4 * 8);
    local_14 = *(undefined4 *)(*(int *)(param_1 + 8) + iVar4 * 8 + 4);
    iVar3 = *(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x1c) == iVar3) {
      if (iVar3 == 0) {
        iVar3 = 0x10;
      }
      else {
        iVar3 = iVar3 * 2;
      }
      FUN_006c2de0(iVar3);
    }
    iVar3 = *(int *)(param_1 + 0x1c);
    *(int *)(param_1 + 0x1c) = iVar3 + 1;
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(iVar1 + iVar3 * 8) = local_18;
    *(undefined4 *)(iVar1 + iVar3 * 8 + 4) = local_14;
  }
  return;
}



// --- FUN_006c23b0 @ 006c23b0 (235 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006c23b0(int param_1,int *param_2,float param_3,float param_4)

{
  char cVar1;
  int iVar2;
  undefined4 local_10;
  
  local_10 = (int)(longlong)ROUND(param_4);
  iVar2 = local_10 - *(int *)(param_1 + 0x84);
  local_10 = (int)(longlong)ROUND(param_3);
  *param_2 = (iVar2 * *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x80)) + local_10;
  if (*(char *)(param_1 + 0x48) == '\0') {
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    cVar1 = FUN_00600cf0(_DAT_00c468a4 * param_3,param_4 * _DAT_00c468a4);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  else {
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    cVar1 = FUN_00600d10(_DAT_00c468a4 * param_3,param_4 * _DAT_00c468a4);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// --- FUN_006c24a0 @ 006c24a0 (630 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006c26ba) */

int __thiscall FUN_006c24a0(int param_1,int param_2,float param_3)

{
  uint uVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (param_2 == 0) {
    return 0;
  }
  do {
    iVar4 = 0;
    fVar3 = ABS(*(float *)(param_2 + 8) - *(float *)(param_1 + 0x68));
    if ((fVar3 < param_3 != (NAN(fVar3) || NAN(param_3))) &&
       (fVar3 = ABS(*(float *)(param_2 + 0xc) - *(float *)(param_1 + 0x6c)),
       fVar3 < param_3 != (NAN(fVar3) || NAN(param_3)))) {
      return param_2;
    }
    uVar1 = *(uint *)(param_2 + 0x10);
    if ((uVar1 & 1) != 0) {
      local_c = *(float *)(param_2 + 8) - param_3;
      local_8 = *(float *)(param_2 + 0xc) - param_3;
      iVar4 = FUN_006c2110(param_2,&local_c,0x2f);
    }
    if ((uVar1 & 2) != 0) {
      local_14 = *(undefined4 *)(param_2 + 8);
      local_10 = *(float *)(param_2 + 0xc) - param_3;
      iVar5 = FUN_006c2110(param_2,&local_14,7);
      iVar4 = iVar4 + iVar5;
    }
    if ((uVar1 & 4) != 0) {
      local_1c = *(float *)(param_2 + 8) + param_3;
      local_18 = *(float *)(param_2 + 0xc) - param_3;
      iVar5 = FUN_006c2110(param_2,&local_1c,0x97);
      iVar4 = iVar4 + iVar5;
    }
    if ((uVar1 & 8) != 0) {
      local_24 = *(float *)(param_2 + 8) - param_3;
      local_20 = *(undefined4 *)(param_2 + 0xc);
      iVar5 = FUN_006c2110(param_2,&local_24,0x29);
      iVar4 = iVar4 + iVar5;
    }
    if ((uVar1 & 0x10) != 0) {
      local_2c = param_3 + *(float *)(param_2 + 8);
      local_28 = *(undefined4 *)(param_2 + 0xc);
      iVar5 = FUN_006c2110(param_2,&local_2c,0x94);
      iVar4 = iVar4 + iVar5;
    }
    if ((uVar1 & 0x20) != 0) {
      local_34 = *(float *)(param_2 + 8) - param_3;
      local_30 = param_3 + *(float *)(param_2 + 0xc);
      iVar5 = FUN_006c2110(param_2,&local_34,0xe9);
      iVar4 = iVar4 + iVar5;
    }
    if ((uVar1 & 0x40) != 0) {
      local_3c = *(undefined4 *)(param_2 + 8);
      local_38 = param_3 + *(float *)(param_2 + 0xc);
      iVar5 = FUN_006c2110(param_2,&local_3c,0xe0);
      iVar4 = iVar4 + iVar5;
    }
    if ((char)uVar1 < '\0') {
      local_44 = *(float *)(param_2 + 8) + param_3;
      local_40 = param_3 + *(float *)(param_2 + 0xc);
      iVar5 = FUN_006c2110(param_2,&local_44,0xf4);
      iVar4 = iVar4 + iVar5;
    }
    if (iVar4 == 0) {
      *(undefined2 *)(*(int *)(param_1 + 0x44) + *(int *)(param_2 + 4) * 2) = 0xffff;
      for (piVar2 = *(int **)(param_1 + 0x4c); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[3]) {
        if (*piVar2 == param_2) {
          if (*(int **)(param_1 + 0x4c) == piVar2) {
            iVar4 = piVar2[3];
            *(int *)(param_1 + 0x4c) = iVar4;
            if (iVar4 == 0) {
              *(undefined4 *)(param_1 + 0x50) = 0;
            }
            else {
              *(undefined4 *)(iVar4 + 8) = 0;
            }
            iVar4 = *(int *)(param_1 + 100);
            if (*(int *)(param_1 + 0x60) == iVar4) {
              if (iVar4 == 0) {
                iVar4 = 0x10;
              }
              else {
                iVar4 = iVar4 * 2;
              }
              FUN_005e8c60(iVar4);
            }
            iVar4 = *(int *)(param_1 + 0x60);
            *(int *)(param_1 + 0x60) = iVar4 + 1;
            *(int *)(*(int *)(param_1 + 0x5c) + iVar4 * 4) = *piVar2;
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(piVar2);
          }
          break;
        }
      }
    }
    *(undefined4 *)(param_1 + 0x54) = 0;
    piVar2 = *(int **)(param_1 + 0x4c);
    *(int **)(param_1 + 0x54) = piVar2;
    if (piVar2 == (int *)0x0) {
      param_2 = 0;
    }
    else {
      param_2 = *piVar2;
    }
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    if (((*(char *)(param_1 + 0x48) == '\0') && (2000 < *(uint *)(param_1 + 0x34))) ||
       (300000 < *(uint *)(param_1 + 0x34))) {
      FUN_006c2f30();
      return 0;
    }
    if (param_2 == 0) {
      return 0;
    }
  } while( true );
}



// --- FUN_006c2720 @ 006c2720 (189 bytes) ---

undefined4 * __fastcall FUN_006c2720(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffc71;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c932a4;
  param_1[1] = &PTR_FUN_00c8d7e4;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_006c2de0(0);
  local_8 = 0;
  param_1[5] = &PTR_FUN_00c8d7e4;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_006c2de0(0);
  local_8._0_1_ = 1;
  param_1[9] = &PTR_FUN_00c8d7e4;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  FUN_006c2e50(0);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  param_1[0x16] = List<void*>::vftable;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  FUN_005e8c60(0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006c27e0 @ 006c27e0 (136 bytes) ---

void __fastcall FUN_006c27e0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bffca7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c932a4;
  local_8 = 0;
  if (param_1[0x11] != 0) {
    FUN_00401430(param_1[0x11]);
    param_1[0x11] = 0;
  }
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_006c2f30();
  FUN_006c2ee0();
  FUN_005e7010();
  FUN_00615050();
  FUN_00615050();
  FUN_00615050();
  ExceptionList = local_10;
  return;
}



// --- FUN_006c2870 @ 006c2870 (340 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_006c2870(int param_1,float *param_2,float *param_3,undefined4 param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  
  FUN_006c2ee0();
  _memset(*(void **)(param_1 + 0x44),0,*(int *)(param_1 + 0x38) * 2);
  fVar6 = (float10)FUN_004de2c0((double)(*param_2 + *param_2));
  *(float *)(param_1 + 0x68) = (float)fVar6;
  fVar6 = (float10)FUN_004de2c0((double)(param_2[1] + param_2[1]));
  *(float *)(param_1 + 0x6c) = (float)fVar6;
  fVar6 = (float10)FUN_004de2c0((double)(*param_3 + *param_3));
  *(float *)(param_1 + 0x70) = (float)fVar6;
  fVar6 = (float10)FUN_004de2c0((double)(param_3[1] + param_3[1]));
  *(float *)(param_1 + 0x74) = (float)fVar6;
  *(float *)(param_1 + 0x78) = *param_3;
  *(float *)(param_1 + 0x7c) = param_3[1];
  FUN_006c2110(0,param_1 + 0x70,0xff);
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (*(int *)(param_1 + 0x54) == 0) {
    piVar5 = *(int **)(param_1 + 0x4c);
  }
  else {
    piVar5 = *(int **)(*(int *)(param_1 + 0x54) + 0xc);
  }
  *(int **)(param_1 + 0x54) = piVar5;
  if (piVar5 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *piVar5;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if ((iVar4 != 0) &&
     (piVar5 = (int *)FUN_006c24a0(iVar4,param_4), fVar2 = _DAT_00c468a4, fVar3 = _DAT_00c46f4c,
     piVar5 != (int *)0x0)) {
    do {
      if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x10)) {
        FUN_006c2de0();
        fVar2 = _DAT_00c468a4;
        fVar3 = _DAT_00c46f4c;
      }
      iVar4 = *(int *)(param_1 + 0xc);
      *(int *)(param_1 + 0xc) = iVar4 + 1;
      pfVar1 = (float *)(*(int *)(param_1 + 8) + iVar4 * 8);
      *pfVar1 = (float)piVar5[2] * fVar2 + fVar3;
      pfVar1[1] = (float)piVar5[3] * fVar2 + fVar3;
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
    FUN_006c22c0();
  }
  FUN_006c2f30();
  return 0 < *(int *)(param_1 + 0xc);
}



// --- FUN_006c29d0 @ 006c29d0 (595 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006c2a7e) */
/* WARNING: Removing unreachable block (ram,0x006c2b02) */
/* WARNING: Removing unreachable block (ram,0x006c2b0a) */
/* WARNING: Removing unreachable block (ram,0x006c2b17) */
/* WARNING: Removing unreachable block (ram,0x006c2b22) */
/* WARNING: Removing unreachable block (ram,0x006c2b32) */
/* WARNING: Removing unreachable block (ram,0x006c2b6a) */
/* WARNING: Removing unreachable block (ram,0x006c2b5e) */
/* WARNING: Removing unreachable block (ram,0x006c2b64) */
/* WARNING: Removing unreachable block (ram,0x006c2b4c) */
/* WARNING: Removing unreachable block (ram,0x006c2b58) */
/* WARNING: Removing unreachable block (ram,0x006c2b40) */
/* WARNING: Removing unreachable block (ram,0x006c2b52) */
/* WARNING: Removing unreachable block (ram,0x006c2b46) */
/* WARNING: Removing unreachable block (ram,0x006c2b6e) */
/* WARNING: Removing unreachable block (ram,0x006c2b9a) */
/* WARNING: Removing unreachable block (ram,0x006c2ba2) */
/* WARNING: Removing unreachable block (ram,0x006c2b73) */
/* WARNING: Removing unreachable block (ram,0x006c2b77) */
/* WARNING: Removing unreachable block (ram,0x006c2b91) */
/* WARNING: Removing unreachable block (ram,0x006c2bb7) */
/* WARNING: Removing unreachable block (ram,0x006c2bbc) */
/* WARNING: Removing unreachable block (ram,0x006c2bc6) */
/* WARNING: Removing unreachable block (ram,0x006c2bca) */
/* WARNING: Removing unreachable block (ram,0x006c2aee) */
/* WARNING: Removing unreachable block (ram,0x006c2be4) */
/* WARNING: Removing unreachable block (ram,0x006c2add) */
/* WARNING: Removing unreachable block (ram,0x006c2bf1) */
/* WARNING: Recovered jumptable eliminated as dead code */

bool __thiscall FUN_006c29d0(int param_1,float *param_2,float *param_3)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffcb9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006c2ee0();
  _memset(*(void **)(param_1 + 0x44),0,*(int *)(param_1 + 0x38) * 2);
  fVar3 = (float10)FUN_004de2c0((double)(*param_2 + *param_2));
  *(float *)(param_1 + 0x68) = (float)fVar3;
  fVar3 = (float10)FUN_004de2c0((double)(param_2[1] + param_2[1]));
  *(float *)(param_1 + 0x6c) = (float)fVar3;
  fVar3 = (float10)FUN_004de2c0((double)(*param_3 + *param_3));
  *(float *)(param_1 + 0x70) = (float)fVar3;
  fVar3 = (float10)FUN_004de2c0((double)(param_3[1] + param_3[1]));
  *(float *)(param_1 + 0x74) = (float)fVar3;
  *(float *)(param_1 + 0x78) = *param_3;
  *(float *)(param_1 + 0x7c) = param_3[1];
  FUN_006c2110(0,(float *)(param_1 + 0x70),0xff);
  *(undefined4 *)(param_1 + 0x54) = 0;
  piVar2 = *(int **)(param_1 + 0x4c);
  *(int **)(param_1 + 0x54) = piVar2;
  if (piVar2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *piVar2;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_006c24a0(iVar1,0x3f800000), piVar2 != (int *)0x0)) {
    local_8 = 0;
    do {
      FUN_00ba9d20();
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
    local_8 = 0xffffffff;
  }
  FUN_006c2f30();
  ExceptionList = local_10;
  return 0 < *(int *)(param_1 + 0xc);
}



// --- FUN_006c2d40 @ 006c2d40 (157 bytes) ---

undefined4 * __thiscall FUN_006c2d40(int *param_1,undefined4 param_2,float param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x10);
  puVar1[1] = param_3;
  *puVar1 = param_2;
  iVar2 = *param_1;
  if (iVar2 == 0) {
    *param_1 = (int)puVar1;
    puVar1[2] = 0;
    *(undefined4 *)(*param_1 + 0xc) = 0;
    param_1[1] = *param_1;
    return (undefined4 *)*param_1;
  }
  do {
    if (param_3 < *(float *)(iVar2 + 4) != (param_3 == *(float *)(iVar2 + 4))) {
      if (*(int *)(iVar2 + 8) != 0) {
        *(undefined4 **)(*(int *)(iVar2 + 8) + 0xc) = puVar1;
        puVar1[2] = *(undefined4 *)(iVar2 + 8);
        puVar1[3] = iVar2;
        *(undefined4 **)(iVar2 + 8) = puVar1;
        return puVar1;
      }
      puVar1[2] = 0;
      *param_1 = (int)puVar1;
      puVar1[3] = iVar2;
      *(undefined4 **)(iVar2 + 8) = puVar1;
      return puVar1;
    }
    iVar2 = *(int *)(iVar2 + 0xc);
  } while (iVar2 != 0);
  *(undefined4 **)(param_1[1] + 0xc) = puVar1;
  iVar2 = param_1[1];
  puVar1[3] = 0;
  puVar1[2] = iVar2;
  param_1[1] = (int)puVar1;
  return puVar1;
}



// --- FUN_006c2de0 @ 006c2de0 (110 bytes) ---

void __thiscall FUN_006c2de0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = *(int *)(param_1 + 4);
  *(uint *)(param_1 + 0xc) = param_2;
  if (0 < (int)param_2) {
    uVar3 = FUN_004013f0(-(uint)((int)((ulonglong)param_2 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)param_2 * 8));
    *(undefined4 *)(param_1 + 4) = uVar3;
  }
  uVar5 = *(uint *)(param_1 + 8);
  if ((int)param_2 < (int)*(uint *)(param_1 + 8)) {
    uVar5 = param_2;
  }
  iVar4 = 0;
  if (0 < (int)uVar5) {
    do {
      iVar2 = *(int *)(param_1 + 4);
      *(undefined4 *)(iVar2 + iVar4 * 8) = *(undefined4 *)(iVar1 + iVar4 * 8);
      *(undefined4 *)(iVar2 + 4 + iVar4 * 8) = *(undefined4 *)(iVar1 + 4 + iVar4 * 8);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar5);
  }
  if (iVar1 != 0) {
    FUN_00401430(iVar1);
  }
  return;
}



// --- FUN_006c2e50 @ 006c2e50 (90 bytes) ---

void __thiscall FUN_006c2e50(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 0xc) = param_2;
  if (0 < param_2) {
    uVar2 = FUN_004013f0(param_2);
    *(undefined4 *)(param_1 + 4) = uVar2;
  }
  iVar4 = *(int *)(param_1 + 8);
  if (param_2 < *(int *)(param_1 + 8)) {
    iVar4 = param_2;
  }
  iVar3 = 0;
  if (0 < iVar4) {
    do {
      *(undefined1 *)(iVar3 + *(int *)(param_1 + 4)) = *(undefined1 *)(iVar3 + iVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  if (iVar1 != 0) {
    FUN_00401430(iVar1);
  }
  return;
}



// --- FUN_006c2eb0 @ 006c2eb0 (37 bytes) ---

int __thiscall FUN_006c2eb0(int *param_1,int *param_2)

{
  if ((*param_1 == 0) || (*param_1 != *param_2)) {
    FUN_004dd294();
  }
  return param_1[1] - param_2[1];
}



// --- FUN_006c2ee0 @ 006c2ee0 (57 bytes) ---

void __fastcall FUN_006c2ee0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x14) < 1) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  do {
    if (*(int *)(*(int *)(param_1 + 0x10) + iVar1 * 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(*(int *)(param_1 + 0x10) + iVar1 * 4));
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < *(int *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



// --- FUN_006c2f30 @ 006c2f30 (129 bytes) ---

void __fastcall FUN_006c2f30(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  do {
    piVar2 = piVar1;
    if (piVar2 == (int *)0x0) {
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    piVar1 = (int *)piVar2[3];
  } while ((int *)*param_1 != piVar2);
  *param_1 = (int)piVar1;
  if (piVar1 == (int *)0x0) {
    param_1[1] = 0;
  }
  else {
    piVar1[2] = 0;
  }
  if (*piVar2 == 0) {
    iVar3 = param_1[6];
    if (param_1[5] == iVar3) {
      if (iVar3 == 0) {
        iVar3 = 0x10;
      }
      else {
        iVar3 = iVar3 * 2;
      }
      FUN_005e8c60(iVar3);
    }
    iVar3 = param_1[5];
    param_1[5] = iVar3 + 1;
    *(int *)(param_1[4] + iVar3 * 4) = *piVar2;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(piVar2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*piVar2);
}



// --- FUN_006c2fd0 @ 006c2fd0 (130 bytes) ---

void __thiscall FUN_006c2fd0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((uVar2 == 0) || (*(uint *)(param_1 + 8) == uVar2)) {
    iVar1 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar2) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar1 = param_4 - uVar2;
  }
  FUN_005fafb0(param_3,param_4,1,param_5);
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  uVar2 = uVar2 + iVar1;
  if ((*(uint *)(param_1 + 8) < uVar2) || (uVar2 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar2;
  *param_2 = param_1;
  return;
}



// --- FUN_006c3060 @ 006c3060 (99 bytes) ---

void __thiscall FUN_006c3060(int param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) && (*(int *)(param_1 + 8) - uVar1 < *(int *)(param_1 + 0xc) - uVar1)) {
    puVar2 = *(undefined1 **)(param_1 + 8);
    *puVar2 = *param_2;
    *(undefined1 **)(param_1 + 8) = puVar2 + 1;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_006c2fd0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_006c30e0 @ 006c30e0 (110 bytes) ---

undefined * FUN_006c30e0(uint param_1,uint param_2)

{
  if (2 < param_1) {
    param_1 = 2;
    FUN_004fe8f0(0,"_nFB < eMax","error.log","..\\DirectionControl.cpp",0x26);
  }
  if (2 < param_2) {
    param_2 = 1;
    FUN_004fe8f0(0,"_nLR < eMax","error.log","..\\DirectionControl.cpp",0x2a);
  }
  return &DAT_00d3dd48 + (param_2 + param_1 * 3) * 0x38;
}



// --- FUN_006c3150 @ 006c3150 (63 bytes) ---

undefined * FUN_006c3150(uint param_1)

{
  if (8 < param_1) {
    param_1 = 7;
    FUN_004fe8f0(0,"_nMoveAction < (eMax*eMax)","error.log","..\\DirectionControl.cpp",0x33);
  }
  return &DAT_00d3dd48 + param_1 * 0x38;
}



// --- FUN_006c3190 @ 006c3190 (35 bytes) ---

void __fastcall FUN_006c3190(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x34)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x20));
  }
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  return;
}



