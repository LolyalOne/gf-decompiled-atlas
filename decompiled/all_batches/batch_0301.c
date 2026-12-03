// === GrandFantasia.exe FULL DECOMPILE batch_0301.c (funcs 12001..12040 / 52225) ===

// --- FUN_006acc50 @ 006acc50 (290 bytes) ---

undefined4 * __thiscall FUN_006acc50(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_004095b0(param_2 + 1,0,0xffffffff);
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  *(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_2 + 10);
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  *(undefined2 *)(param_1 + 0x11) = *(undefined2 *)(param_2 + 0x11);
  *(undefined1 *)((int)param_1 + 0x46) = *(undefined1 *)((int)param_2 + 0x46);
  *(undefined1 *)((int)param_1 + 0x47) = *(undefined1 *)((int)param_2 + 0x47);
  *(undefined2 *)(param_1 + 0x12) = *(undefined2 *)(param_2 + 0x12);
  *(undefined2 *)((int)param_1 + 0x4a) = *(undefined2 *)((int)param_2 + 0x4a);
  *(undefined2 *)(param_1 + 0x13) = *(undefined2 *)(param_2 + 0x13);
  *(undefined2 *)((int)param_1 + 0x4e) = *(undefined2 *)((int)param_2 + 0x4e);
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_2 + 0x16);
  *(undefined2 *)((int)param_1 + 0x5a) = *(undefined2 *)((int)param_2 + 0x5a);
  *(undefined2 *)(param_1 + 0x17) = *(undefined2 *)(param_2 + 0x17);
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  *(undefined2 *)(param_1 + 0x1d) = *(undefined2 *)(param_2 + 0x1d);
  *(undefined2 *)((int)param_1 + 0x76) = *(undefined2 *)((int)param_2 + 0x76);
  *(undefined2 *)(param_1 + 0x1e) = *(undefined2 *)(param_2 + 0x1e);
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  return param_1;
}



// --- FUN_006acd80 @ 006acd80 (146 bytes) ---

undefined4 * __thiscall FUN_006acd80(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfeed0;
  local_10 = ExceptionList;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x2d) == '\0') {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)
             FUN_005fb230(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 0xb));
    if (*(char *)((int)local_18 + 0x2d) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_006acd80(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_006acd80(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@006ace12 @ 006ace12 (22 bytes) ---

void Catch_All_006ace12(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_005fc7b0(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_006ace30 @ 006ace30 (129 bytes) ---

void __thiscall FUN_006ace30(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_006acd80(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x2d) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0x2d);
    piVar6 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar6 + 0x2d);
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    *piVar3 = (int)piVar4;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar5 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar5 + 0x2d);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x2d);
      iVar2 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
    return;
  }
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_006acec0 @ 006acec0 (113 bytes) ---

int __thiscall FUN_006acec0(int param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfeee0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00bb6da0();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x2d) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  FUN_006ace30(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@006acf31 @ 006acf31 (18 bytes) ---

void Catch_All_006acf31(void)

{
  code *pcVar1;
  
  FUN_005ff380();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_006acf50 @ 006acf50 (22 bytes) ---

undefined4 __thiscall FUN_006acf50(undefined4 param_1,undefined4 param_2)

{
  FUN_006acec0(param_2);
  return param_1;
}



// --- FUN_006acf70 @ 006acf70 (31 bytes) ---

undefined4 * __thiscall FUN_006acf70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c927c4;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006acfa0 @ 006acfa0 (55 bytes) ---

undefined4 * __thiscall FUN_006acfa0(int param_1,float *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  cVar1 = *(char *)((int)puVar4 + 0x15);
  puVar2 = *(undefined4 **)(param_1 + 4);
  while (cVar1 == '\0') {
    if (*param_2 < (float)puVar4[3] == (NAN(*param_2) || NAN((float)puVar4[3]))) {
      puVar3 = (undefined4 *)*puVar4;
    }
    else {
      puVar3 = (undefined4 *)puVar4[2];
      puVar4 = puVar2;
    }
    puVar2 = puVar4;
    puVar4 = puVar3;
    cVar1 = *(char *)((int)puVar3 + 0x15);
  }
  return puVar2;
}



// --- FUN_006acfe0 @ 006acfe0 (48 bytes) ---

void * FUN_006acfe0(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    _memmove_s(_Dst,iVar1 * 4,param_1,iVar1 * 4);
  }
  return _Dst;
}



// --- FUN_006ad010 @ 006ad010 (41 bytes) ---

void __fastcall FUN_006ad010(undefined4 *param_1)

{
  if (0xf < (uint)param_1[0xd]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[8]);
  }
  param_1[0xd] = 0xf;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_006ad040 @ 006ad040 (118 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006ad071) */

undefined1 __fastcall FUN_006ad040(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x44);
  uVar2 = 0;
  if (*(int **)(param_1 + 0x48) < piVar3) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = *(int **)(param_1 + 0x48);
    if (piVar1 < *(int **)(param_1 + 0x44)) {
      FUN_004dd294();
    }
    if (piVar3 == piVar1) break;
    if (*(int **)(param_1 + 0x48) <= piVar3) {
      FUN_004dd294();
    }
    if (*(int *)(*piVar3 + 0xc) == 0) {
      if (*(int **)(param_1 + 0x48) <= piVar3) {
        FUN_004dd294();
      }
      uVar2 = FUN_006c54d0();
    }
    if (*(int **)(param_1 + 0x48) <= piVar3) {
      FUN_004dd294();
    }
    piVar3 = piVar3 + 1;
  }
  return uVar2;
}



// --- FUN_006ad0c0 @ 006ad0c0 (300 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006ad0c0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 ***pppuVar5;
  undefined1 local_40 [4];
  undefined4 **local_3c [5];
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfef18;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x60))(param_1);
  if ((iVar4 != 0) && (iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x74))(iVar4 + 0x24), iVar4 != 0)) {
    local_14 = **(int **)(iVar4 + 0xc0);
    local_18 = iVar4 + 0xbc;
    while( true ) {
      iVar3 = local_14;
      iVar2 = local_18;
      iVar1 = *(int *)(iVar4 + 0xc0);
      if ((local_18 == 0) || (local_18 != iVar4 + 0xbc)) {
        FUN_004dd294();
      }
      if (iVar3 == iVar1) break;
      if (iVar2 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(iVar2 + 4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(iVar3 + 0x10);
      FUN_006829f0(local_40,iVar1 + 0x14,&DAT_00c92820);
      local_24 = *(undefined4 *)(iVar1 + 8);
      local_20 = *(undefined4 *)(iVar1 + 0xc);
      local_1c = *(undefined4 *)(iVar1 + 0x10);
      local_8 = 0;
      pppuVar5 = (undefined4 ***)local_3c[0];
      if (local_28 < 0x10) {
        pppuVar5 = local_3c;
      }
      FUN_006c89a0(pppuVar5,&local_24,*(float *)(iVar1 + 4) * _DAT_00c8bde8);
      local_8 = 0xffffffff;
      if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c[0]);
      }
      FUN_00b36cd0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006ad1f0 @ 006ad1f0 (698 bytes) ---

void __fastcall FUN_006ad1f0(int param_1)

{
  rsize_t rVar1;
  int *piVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  iVar6 = **(int **)(param_1 + 0x38);
  while( true ) {
    iVar5 = *(int *)(param_1 + 0x38);
    if (param_1 == -0x34) {
      FUN_004dd294();
    }
    if (iVar6 == iVar5) break;
    if (param_1 == -0x34) {
      FUN_004dd294();
    }
    if (iVar6 == *(int *)(param_1 + 0x38)) {
      FUN_004dd294();
    }
    piVar7 = *(int **)(iVar6 + 0x14);
    if (*(int **)(iVar6 + 0x18) < piVar7) {
      FUN_004dd294();
    }
    while( true ) {
      piVar2 = *(int **)(iVar6 + 0x18);
      if (piVar2 < *(int **)(iVar6 + 0x14)) {
        FUN_004dd294();
      }
      if (piVar2 == piVar7) break;
      if (*(int **)(iVar6 + 0x18) <= piVar7) {
        FUN_004dd294();
      }
      if (*piVar7 != 0) {
        if (*(int **)(iVar6 + 0x18) <= piVar7) {
          FUN_004dd294();
        }
        if ((undefined4 *)*piVar7 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar7)(1);
        }
        if (*(int **)(iVar6 + 0x18) <= piVar7) {
          FUN_004dd294();
        }
        *piVar7 = 0;
      }
      if (*(int **)(iVar6 + 0x18) <= piVar7) {
        FUN_004dd294();
      }
      piVar7 = piVar7 + 1;
    }
    pvVar3 = *(void **)(iVar6 + 0x18);
    if (pvVar3 < *(void **)(iVar6 + 0x14)) {
      FUN_004dd294();
    }
    pvVar4 = *(void **)(iVar6 + 0x14);
    if (*(void **)(iVar6 + 0x18) < pvVar4) {
      FUN_004dd294();
    }
    if (pvVar4 != pvVar3) {
      iVar5 = *(int *)(iVar6 + 0x18) - (int)pvVar3 >> 2;
      rVar1 = iVar5 * 4;
      if (0 < iVar5) {
        _memmove_s(pvVar4,rVar1,pvVar3,rVar1);
      }
      *(void **)(iVar6 + 0x18) = (void *)(rVar1 + (int)pvVar4);
    }
    FUN_006298d0();
  }
  FUN_0062c2c0(*(undefined4 *)(*(int *)(param_1 + 0x38) + 4));
  *(int *)(*(int *)(param_1 + 0x38) + 4) = *(int *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(int *)(*(int *)(param_1 + 0x38) + 8) = *(int *)(param_1 + 0x38);
  pvVar3 = *(void **)(param_1 + 0x48);
  if (pvVar3 < *(void **)(param_1 + 0x44)) {
    FUN_004dd294();
  }
  pvVar4 = *(void **)(param_1 + 0x44);
  if (*(void **)(param_1 + 0x48) < pvVar4) {
    FUN_004dd294();
  }
  if (pvVar4 != pvVar3) {
    iVar6 = *(int *)(param_1 + 0x48) - (int)pvVar3 >> 2;
    rVar1 = iVar6 * 4;
    if (0 < iVar6) {
      _memmove_s(pvVar4,rVar1,pvVar3,rVar1);
    }
    *(void **)(param_1 + 0x48) = (void *)(rVar1 + (int)pvVar4);
  }
  iVar6 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (*(char *)(iVar6 + 0x15) == '\0') {
    FUN_006a2030(*(undefined4 *)(iVar6 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar6);
  }
  *(int *)(*(int *)(param_1 + 8) + 4) = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 8);
  *(int *)(*(int *)(param_1 + 8) + 8) = *(int *)(param_1 + 8);
  iVar6 = *(int *)(*(int *)(param_1 + 0x14) + 4);
  if (*(char *)(iVar6 + 0x15) == '\0') {
    FUN_006a2030(*(undefined4 *)(iVar6 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar6);
  }
  *(int *)(*(int *)(param_1 + 0x14) + 4) = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(int *)(*(int *)(param_1 + 0x14) + 8) = *(int *)(param_1 + 0x14);
  iVar6 = *(int *)(*(int *)(param_1 + 0x20) + 4);
  if (*(char *)(iVar6 + 0x15) == '\0') {
    FUN_006a2030(*(undefined4 *)(iVar6 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar6);
  }
  *(int *)(*(int *)(param_1 + 0x20) + 4) = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(int *)(*(int *)(param_1 + 0x20) + 8) = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(*(int *)(param_1 + 0x2c) + 4);
  if (*(char *)(iVar6 + 0x15) == '\0') {
    FUN_006a2030(*(undefined4 *)(iVar6 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar6);
  }
  *(int *)(*(int *)(param_1 + 0x2c) + 4) = *(int *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(int *)(*(int *)(param_1 + 0x2c) + 8) = *(int *)(param_1 + 0x2c);
  DAT_00d76b90 = 0;
  if (DAT_00d75738 == 0) {
    FUN_005ef280();
  }
  FUN_006c8060();
  return;
}



// --- FUN_006ad4e0 @ 006ad4e0 (2129 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006ad6c7) */
/* WARNING: Removing unreachable block (ram,0x006ad7ef) */
/* WARNING: Removing unreachable block (ram,0x006ad801) */

void __thiscall FUN_006ad4e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 *puVar2;
  rsize_t _DstSize;
  int *_Src;
  int *piVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  bool bVar13;
  int *local_50;
  undefined1 local_44 [4];
  int *local_40;
  int *local_3c;
  int local_38;
  int local_34;
  int *local_30;
  int local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfef32;
  local_10 = ExceptionList;
  iVar5 = param_1 + 4;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_30 = (int *)FUN_006acfa0(&param_2);
  if (iVar5 == 0) {
    FUN_004dd294();
  }
  piVar11 = *(int **)(param_1 + 8);
  local_34 = iVar5;
  if (iVar5 == 0) {
    FUN_004dd294();
  }
  if (local_30 == piVar11) {
LAB_006ad535:
    FUN_006ae240();
    ExceptionList = local_10;
    return;
  }
  iVar7 = param_1 + 0x10;
  local_18 = (int *)FUN_00604f90(&param_2);
  if (iVar7 == 0) {
    FUN_004dd294();
  }
  local_28 = *(int **)(param_1 + 0x14);
  local_1c = iVar7;
  if (iVar7 == 0) {
    FUN_004dd294();
  }
  if (local_18 == local_28) goto LAB_006ad535;
  iVar7 = param_1 + 0x1c;
  local_20 = (int *)FUN_006acfa0(&param_3);
  if (iVar7 == 0) {
    FUN_004dd294();
  }
  local_28 = *(int **)(param_1 + 0x20);
  local_24 = iVar7;
  if (iVar7 == 0) {
    FUN_004dd294();
  }
  if (local_20 == local_28) goto LAB_006ad535;
  iVar7 = param_1 + 0x28;
  local_28 = (int *)FUN_00604f90(&param_3);
  if (iVar7 == 0) {
    FUN_004dd294();
  }
  piVar11 = *(int **)(param_1 + 0x2c);
  local_2c = iVar7;
  if (iVar7 == 0) {
    FUN_004dd294();
  }
  if (local_28 == piVar11) {
    FUN_006ae240();
    ExceptionList = local_10;
    return;
  }
  local_50 = (int *)0x0;
  local_8 = 0;
  while( true ) {
    piVar11 = *(int **)(param_1 + 8);
    if ((local_34 == 0) || (local_34 != iVar5)) {
      FUN_004dd294();
    }
    if (local_30 == piVar11) break;
    if (local_34 == 0) {
      FUN_004dd294();
    }
    if (local_30 == *(int **)(local_34 + 4)) {
      FUN_004dd294();
    }
    FUN_00ba9d20(local_30 + 4);
    FUN_00b36cd0();
  }
  local_40 = (int *)0x0;
  local_3c = (int *)0x0;
  local_38 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  while( true ) {
    piVar11 = *(int **)(local_14 + 0x14);
    if ((local_1c == 0) || (local_1c != local_14 + 0x10)) {
      FUN_004dd294();
    }
    iVar5 = local_38;
    _Src = local_3c;
    piVar10 = local_40;
    if (local_18 == piVar11) break;
    iVar5 = FUN_009d2a70();
    if (iVar5 != 0) {
      piVar11 = local_18 + 4;
      uVar9 = 0;
      do {
        FUN_004dd294();
        if (local_1c == 0) {
          FUN_004dd294();
        }
        if (local_18 == *(int **)(local_1c + 4)) {
          FUN_004dd294();
        }
        if (*(int *)(uVar9 * 4) == *piVar11) {
          if (local_18 == *(int **)(local_1c + 4)) {
            FUN_004dd294();
          }
          piVar10 = local_3c;
          if ((local_40 == (int *)0x0) ||
             ((uint)(local_38 - (int)local_40 >> 2) <= (uint)((int)local_3c - (int)local_40 >> 2)))
          {
            if (local_3c < local_40) {
              FUN_004dd294();
            }
            FUN_006c7090(&local_34,local_44,piVar10,piVar11);
          }
          else {
            *local_3c = *piVar11;
            local_3c = local_3c + 1;
          }
        }
        uVar9 = uVar9 + 1;
        uVar6 = FUN_009d2a70();
      } while (uVar9 < uVar6);
    }
    FUN_00b36cd0();
  }
  if ((local_40 == (int *)0x0) || ((int)local_3c - (int)local_40 >> 2 == 0)) {
    FUN_006ae240();
  }
  else {
    local_38 = 0;
    local_3c = (int *)0x0;
    local_40 = (int *)0x0;
    FUN_00605470(&local_34,local_44,0,local_44,0);
    while( true ) {
      piVar11 = *(int **)(local_14 + 0x20);
      if ((local_24 == 0) || (local_24 != local_14 + 0x1c)) {
        FUN_004dd294();
      }
      piVar3 = local_3c;
      local_50 = local_40;
      if (local_20 == piVar11) break;
      uVar9 = 0;
      iVar7 = FUN_009d2a70();
      if (iVar7 != 0) {
        piVar11 = local_20 + 4;
        do {
          if ((piVar10 == (int *)0x0) || ((uint)((int)_Src - (int)piVar10 >> 2) <= uVar9)) {
            FUN_004dd294();
          }
          if (local_24 == 0) {
            FUN_004dd294();
          }
          if (local_20 == *(int **)(local_24 + 4)) {
            FUN_004dd294();
          }
          if (piVar10[uVar9] == *piVar11) {
            if (local_20 == *(int **)(local_24 + 4)) {
              FUN_004dd294();
            }
            piVar3 = local_3c;
            if ((local_40 == (int *)0x0) ||
               ((uint)(local_38 - (int)local_40 >> 2) <= (uint)((int)local_3c - (int)local_40 >> 2))
               ) {
              if (local_3c < local_40) {
                FUN_004dd294();
              }
              FUN_006c7090(&local_34,local_44,piVar3,piVar11);
            }
            else {
              *local_3c = *piVar11;
              local_3c = local_3c + 1;
            }
          }
          uVar9 = uVar9 + 1;
          uVar6 = FUN_009d2a70();
        } while (uVar9 < uVar6);
      }
      FUN_00b36cd0();
    }
    if ((local_40 == (int *)0x0) || ((int)local_3c - (int)local_40 >> 2 == 0)) {
      FUN_006ae240();
      if (local_40 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40);
      }
      bVar13 = piVar10 == (int *)0x0;
      local_50 = piVar10;
      goto LAB_006ad7af;
    }
    local_40 = piVar10;
    local_3c = _Src;
    local_38 = iVar5;
    if (_Src < piVar10) {
      FUN_004dd294();
    }
    piVar11 = local_40;
    if (local_3c < local_40) {
      FUN_004dd294();
    }
    piVar10 = local_3c;
    if (piVar11 != _Src) {
      iVar5 = (int)local_3c - (int)_Src >> 2;
      piVar10 = piVar11 + iVar5;
      if (0 < iVar5) {
        _memmove_s(piVar11,iVar5 * 4,_Src,iVar5 * 4);
      }
    }
    while( true ) {
      local_3c = piVar10;
      iVar5 = local_14;
      piVar11 = *(int **)(local_14 + 0x2c);
      if ((local_2c == 0) || (local_2c != local_14 + 0x28)) {
        FUN_004dd294();
      }
      if (local_28 == piVar11) break;
      uVar9 = 0;
      iVar5 = FUN_009d2a70();
      if (iVar5 != 0) {
        piVar11 = local_28 + 4;
        do {
          if ((local_50 == (int *)0x0) || ((uint)((int)piVar3 - (int)local_50 >> 2) <= uVar9)) {
            FUN_004dd294();
          }
          if (local_2c == 0) {
            FUN_004dd294();
          }
          if (local_28 == *(int **)(local_2c + 4)) {
            FUN_004dd294();
          }
          if (local_50[uVar9] == *piVar11) {
            if (local_28 == *(int **)(local_2c + 4)) {
              FUN_004dd294();
            }
            piVar10 = local_3c;
            if ((local_40 == (int *)0x0) ||
               ((uint)(local_38 - (int)local_40 >> 2) <= (uint)((int)local_3c - (int)local_40 >> 2))
               ) {
              if (local_3c < local_40) {
                FUN_004dd294();
              }
              FUN_006c7090(&local_34,local_44,piVar10,piVar11);
            }
            else {
              *local_3c = *piVar11;
              local_3c = local_3c + 1;
            }
          }
          uVar9 = uVar9 + 1;
          uVar6 = FUN_009d2a70();
        } while (uVar9 < uVar6);
      }
      FUN_00b36cd0();
      piVar10 = local_3c;
    }
    if ((local_40 == (int *)0x0) || ((int)local_3c - (int)local_40 >> 2 == 0)) {
      FUN_006ae240();
      if (local_40 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40);
      }
      bVar13 = local_50 == (int *)0x0;
      goto LAB_006ad7af;
    }
    piVar11 = *(int **)(iVar5 + 0x44);
    if ((piVar11 != (int *)0x0) && (*(int *)(iVar5 + 0x48) - (int)piVar11 >> 2 != 0)) {
      if (*(int **)(iVar5 + 0x48) < piVar11) {
        FUN_004dd294();
      }
LAB_006adb00:
      local_18 = *(int **)(local_14 + 0x48);
      iVar7 = local_14 + 0x40;
      if (local_18 < *(int **)(local_14 + 0x44)) {
        FUN_004dd294();
      }
      if ((iVar5 == -0x40) || (iVar5 + 0x40 != iVar7)) {
        FUN_004dd294();
      }
      if (piVar11 != local_18) {
        uVar9 = 0;
        iVar7 = FUN_009d2a70();
        if (iVar7 != 0) {
          do {
            if ((local_40 == (int *)0x0) || ((uint)((int)local_3c - (int)local_40 >> 2) <= uVar9)) {
              FUN_004dd294();
            }
            local_18 = local_40 + uVar9;
            if (iVar5 == -0x40) {
              FUN_004dd294();
            }
            if (*(int **)(iVar5 + 0x48) <= piVar11) {
              FUN_004dd294();
            }
            if (*local_18 == *(int *)(*piVar11 + 4)) {
              if (*(int **)(iVar5 + 0x48) <= piVar11) {
                FUN_004dd294();
              }
              piVar11 = piVar11 + 1;
              goto LAB_006adb00;
            }
            uVar9 = uVar9 + 1;
            uVar6 = FUN_009d2a70();
          } while (uVar9 < uVar6);
        }
        if (iVar5 == -0x40) {
          FUN_004dd294();
        }
        if (*(int **)(iVar5 + 0x48) <= piVar11) {
          FUN_004dd294();
        }
        piVar10 = (int *)*piVar11;
        if ((char)piVar10[2] != '\0') {
          pcVar1 = *(code **)(*piVar10 + 0x10);
          *(undefined1 *)(piVar10 + 2) = 0;
          (*pcVar1)();
        }
        iVar7 = local_14;
        iVar8 = *(int *)(local_14 + 0x48) - (int)(piVar11 + 1) >> 2;
        if (0 < iVar8) {
          _DstSize = iVar8 * 4;
          _memmove_s(piVar11,_DstSize,piVar11 + 1,_DstSize);
        }
        *(int *)(iVar7 + 0x48) = *(int *)(iVar7 + 0x48) + -4;
        goto LAB_006adb00;
      }
    }
    piVar11 = local_40;
    if (local_3c < local_40) {
      FUN_004dd294();
    }
    while( true ) {
      piVar10 = local_3c;
      local_28 = piVar11;
      if (local_3c < local_40) {
        FUN_004dd294();
      }
      if (piVar11 == piVar10) break;
      if (local_3c <= piVar11) {
        FUN_004dd294();
      }
      iVar5 = local_14;
      iVar7 = local_14 + 0x34;
      FUN_006bbf60(&local_34,piVar11);
      local_20 = *(int **)(iVar5 + 0x38);
      if ((local_34 == 0) || (local_34 != iVar7)) {
        FUN_004dd294();
      }
      piVar10 = local_30;
      iVar5 = local_34;
      if (local_30 != local_20) {
        if (local_34 == 0) {
          FUN_004dd294();
        }
        if (piVar10 == *(int **)(iVar5 + 4)) {
          FUN_004dd294();
        }
        puVar12 = (undefined4 *)piVar10[5];
        if ((undefined4 *)piVar10[6] < puVar12) {
          FUN_004dd294();
        }
        while( true ) {
          puVar2 = (undefined4 *)piVar10[6];
          if (puVar2 < (undefined4 *)piVar10[5]) {
            FUN_004dd294();
          }
          piVar11 = local_28;
          if (puVar2 == puVar12) break;
          if ((undefined4 *)piVar10[6] <= puVar12) {
            FUN_004dd294();
          }
          cVar4 = (**(code **)(*(int *)*puVar12 + 4))(param_2,param_3);
          if (cVar4 != '\0') {
            if ((undefined4 *)piVar10[6] <= puVar12) {
              FUN_004dd294();
            }
            uVar9 = *(uint *)(local_14 + 0x44);
            iVar5 = local_14 + 0x40;
            if ((uVar9 == 0) ||
               ((uint)((int)(*(int *)(local_14 + 0x4c) - uVar9) >> 2) <=
                (uint)((int)(*(int *)(local_14 + 0x48) - uVar9) >> 2))) {
              uVar6 = *(uint *)(local_14 + 0x48);
              if (uVar6 < uVar9) {
                FUN_004dd294();
              }
              FUN_006c7090(&local_1c,iVar5,uVar6,puVar12);
              piVar10 = local_30;
            }
            else {
              puVar2 = *(undefined4 **)(local_14 + 0x48);
              *puVar2 = *puVar12;
              *(undefined4 **)(local_14 + 0x48) = puVar2 + 1;
              piVar10 = local_30;
            }
          }
          if ((undefined4 *)piVar10[6] <= puVar12) {
            FUN_004dd294();
          }
          puVar12 = puVar12 + 1;
        }
      }
      if (local_3c <= piVar11) {
        FUN_004dd294();
      }
      piVar11 = piVar11 + 1;
    }
  }
  if (local_40 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40);
  }
  bVar13 = local_50 == (int *)0x0;
LAB_006ad7af:
  local_38 = 0;
  local_3c = (int *)0x0;
  local_40 = (int *)0x0;
  if (!bVar13) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006add50 @ 006add50 (1247 bytes) ---

void FUN_006add50(undefined4 param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uStack_170;
  int iStack_16c;
  int *piStack_168;
  undefined4 **ppuStack_164;
  undefined4 uStack_160;
  uint local_11c;
  undefined1 local_118 [12];
  int local_10c [3];
  undefined1 local_100 [12];
  undefined1 local_f4 [12];
  undefined1 local_e8 [12];
  undefined1 local_dc [8];
  int local_d4;
  undefined1 local_c8 [12];
  int local_bc;
  int local_b4;
  int local_ac;
  int local_a4;
  undefined4 local_a0 [2];
  int local_98;
  undefined4 local_94;
  undefined4 local_90;
  float local_8c;
  undefined1 *local_88;
  float local_84;
  undefined1 *local_80;
  int local_7c;
  int local_78;
  float local_74;
  undefined1 *local_70;
  float local_6c;
  undefined1 *local_68;
  int local_64;
  uint local_60;
  undefined1 local_5c [4];
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined1 local_3c [4];
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfef6d;
  local_10 = ExceptionList;
  uStack_160 = 0x6add7b;
  ExceptionList = &local_10;
  FUN_006ad1f0();
  uStack_160 = param_1;
  ppuStack_164 = (undefined4 **)0x6add8c;
  iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x60))();
  if (iVar8 != 0) {
    ppuStack_164 = (undefined4 **)(iVar8 + 0x24);
    piStack_168 = (int *)0x6adda5;
    local_2c = (**(code **)(*DAT_00d7c4e4 + 0x74))();
    if (local_2c != 0) {
      local_48 = **(int **)(local_2c + 0x3c);
      local_4c = local_2c + 0x38;
      while( true ) {
        iVar7 = local_2c;
        iVar3 = local_48;
        iVar8 = local_4c;
        local_bc = *(int *)(local_2c + 0x3c);
        if ((local_4c == 0) || (local_4c != local_2c + 0x38)) {
          ppuStack_164 = (undefined4 **)0x6addd9;
          FUN_004dd294();
        }
        if (iVar3 == local_bc) break;
        if (iVar8 == 0) {
          ppuStack_164 = (undefined4 **)0x6addee;
          FUN_004dd294();
        }
        if (iVar3 == *(int *)(iVar8 + 4)) {
          ppuStack_164 = (undefined4 **)0x6addf8;
          FUN_004dd294();
        }
        iVar8 = *(int *)(iVar3 + 0x10);
        local_18 = *(uint *)(iVar8 + 4);
        ppuStack_164 = (undefined4 **)&local_18;
        piStack_168 = &local_7c;
        iStack_16c = 0x6ade16;
        local_64 = iVar8;
        FUN_0067d110();
        iVar3 = local_7c;
        local_ac = *(int *)(iVar7 + 0x54);
        if ((local_7c == 0) || (local_7c != iVar7 + 0x50)) {
          ppuStack_164 = (undefined4 **)0x6ade2f;
          FUN_004dd294();
        }
        iVar7 = local_78;
        if (local_78 != local_ac) {
          if (iVar3 == 0) {
            ppuStack_164 = (undefined4 **)0x6ade47;
            FUN_004dd294();
          }
          if (iVar7 == *(int *)(iVar3 + 4)) {
            ppuStack_164 = (undefined4 **)0x6ade51;
            FUN_004dd294();
          }
          iVar6 = DAT_00d76b94;
          iVar3 = *(int *)(iVar7 + 0x10);
          if (0 < *(int *)(iVar8 + 8)) {
            DAT_00d76b94 = DAT_00d76b94 + 1;
            piStack_168 = *(int **)(iVar8 + 8);
            ppuStack_164 = (undefined4 **)0x1;
            iStack_16c = iVar3 + 4;
            uStack_170 = 0x6ade7e;
            local_18 = FUN_006ae2f0();
            local_8 = 0;
            if (DAT_00d7574c == 0) {
              ppuStack_164 = (undefined4 **)0x6ade96;
              FUN_005ef300();
            }
            ppuStack_164 = (undefined4 **)0x0;
            piStack_168 = (int *)local_18;
            iStack_16c = iVar6;
            uStack_170 = 0x6adeae;
            FUN_006ae640();
            local_8 = 0xffffffff;
            if (0xf < local_11c) {
                    /* WARNING: Subroutine does not return */
              piStack_168 = (int *)&UNK_006adeca;
              FUN_004013b0();
            }
          }
          ppuStack_164 = (undefined4 **)local_3c;
          piStack_168 = (int *)0x6aded8;
          FUN_006ae950();
          uVar11 = 0;
          local_8 = 1;
          local_18 = 0;
          ppuStack_164 = (undefined4 **)0x6adeec;
          local_60 = FUN_007458d0();
          if (local_60 != 0) {
            do {
              iVar8 = local_38;
              if ((local_38 == 0) || ((uint)(local_34 - local_38 >> 3) <= uVar11)) {
                ppuStack_164 = (undefined4 **)0x6adf0f;
                FUN_004dd294();
              }
              iVar7 = local_2c;
              local_14 = *(undefined1 **)(iVar8 + 4 + uVar11 * 8);
              ppuStack_164 = (undefined4 **)&local_14;
              piStack_168 = &local_44;
              iVar8 = local_2c + 200;
              iStack_16c = 0x6adf2e;
              FUN_0067d110();
              local_b4 = *(int *)(iVar7 + 0xcc);
              if ((local_44 == 0) || (local_44 != iVar8)) {
                ppuStack_164 = (undefined4 **)0x6adf47;
                FUN_004dd294();
              }
              iVar8 = local_40;
              if (local_40 != local_b4) {
                if (local_44 == 0) {
                  ppuStack_164 = (undefined4 **)0x6adf62;
                  FUN_004dd294();
                }
                if (iVar8 == *(int *)(local_44 + 4)) {
                  ppuStack_164 = (undefined4 **)0x6adf6f;
                  FUN_004dd294();
                }
                iVar7 = local_28;
                local_24 = *(undefined4 **)(iVar8 + 0x10);
                puVar4 = *(undefined1 **)(local_64 + 0xc);
                ppuStack_164 = (undefined4 **)&local_14;
                piStack_168 = &local_20;
                iVar8 = local_28 + 0x34;
                iStack_16c = 0x6adf93;
                local_14 = puVar4;
                FUN_006bbf60();
                local_a4 = *(int *)(iVar7 + 0x38);
                if (iVar8 != local_20) {
                  ppuStack_164 = (undefined4 **)0x6adfa6;
                  FUN_004dd294();
                }
                if (local_a4 == local_1c) {
                  local_58 = 0;
                  local_54 = 0;
                  local_50 = 0;
                  local_14 = (undefined1 *)&uStack_170;
                  local_8._0_1_ = 2;
                  FUN_006ae890(local_5c);
                  puVar9 = (undefined4 *)FUN_006bc280(local_dc,puVar4);
                  local_a0[0] = *puVar9;
                  ppuStack_164 = (undefined4 **)(puVar9 + 1);
                  local_8._0_1_ = 3;
                  piStack_168 = (int *)0x6ae000;
                  FUN_006ae890();
                  ppuStack_164 = (undefined4 **)local_a0;
                  piStack_168 = (int *)local_100;
                  local_8._0_1_ = 4;
                  iStack_16c = 0x6ae019;
                  FUN_006aebd0();
                  if (local_98 != 0) {
                    ppuStack_164 = (undefined4 **)local_98;
                    /* WARNING: Subroutine does not return */
                    piStack_168 = (int *)&UNK_006ae02b;
                    FUN_004013b0();
                  }
                  local_98 = 0;
                  local_94 = 0;
                  local_90 = 0;
                  local_8._0_1_ = 2;
                  if (local_d4 != 0) {
                    ppuStack_164 = (undefined4 **)local_d4;
                    /* WARNING: Subroutine does not return */
                    piStack_168 = (int *)&UNK_006ae056;
                    FUN_004013b0();
                  }
                  ppuStack_164 = (undefined4 **)&local_14;
                  piStack_168 = (int *)local_c8;
                  iStack_16c = 0x6ae06e;
                  local_14 = puVar4;
                  piVar10 = (int *)FUN_006bbf60();
                  local_20 = *piVar10;
                  local_8c = *(float *)(iVar3 + 4) - *(float *)(iVar3 + 0x10);
                  local_1c = piVar10[1];
                  ppuStack_164 = (undefined4 **)&local_8c;
                  piStack_168 = (int *)local_e8;
                  iStack_16c = 0x6ae0a4;
                  local_88 = puVar4;
                  FUN_006ae560();
                  local_84 = *(float *)(iVar3 + 4) + *(float *)(iVar3 + 0x10);
                  ppuStack_164 = (undefined4 **)&local_84;
                  piStack_168 = (int *)local_118;
                  iStack_16c = 0x6ae0c3;
                  local_80 = puVar4;
                  FUN_006ae5d0();
                  local_74 = *(float *)(iVar3 + 8) - *(float *)(iVar3 + 0x10);
                  ppuStack_164 = (undefined4 **)&local_74;
                  piStack_168 = (int *)local_f4;
                  iStack_16c = 0x6ae0e2;
                  local_70 = puVar4;
                  FUN_006ae560();
                  local_6c = *(float *)(iVar3 + 8) + *(float *)(iVar3 + 0x10);
                  ppuStack_164 = (undefined4 **)&local_6c;
                  piStack_168 = local_10c;
                  iStack_16c = 0x6ae101;
                  local_68 = puVar4;
                  FUN_006ae5d0();
                  local_8 = CONCAT31(local_8._1_3_,1);
                  if (local_58 != 0) {
                    ppuStack_164 = (undefined4 **)local_58;
                    /* WARNING: Subroutine does not return */
                    piStack_168 = (int *)&UNK_006ae114;
                    FUN_004013b0();
                  }
                  local_58 = 0;
                  local_54 = 0;
                  local_50 = 0;
                }
                if (local_20 == 0) {
                  ppuStack_164 = (undefined4 **)0x6ae12e;
                  FUN_004dd294();
                }
                if (local_1c == *(int *)(local_20 + 4)) {
                  ppuStack_164 = (undefined4 **)0x6ae13e;
                  FUN_004dd294();
                }
                local_14 = (undefined1 *)(local_1c + 0x10);
                ppuStack_164 = (undefined4 **)0x20;
                piStack_168 = (int *)0x6ae14e;
                puVar9 = (undefined4 *)FUN_00401370();
                if (puVar9 == (undefined4 *)0x0) {
                  puVar9 = (undefined4 *)0x0;
                }
                else {
                  if ((local_38 == 0) || ((uint)(local_34 - local_38 >> 3) <= local_18)) {
                    ppuStack_164 = (undefined4 **)0x6ae170;
                    FUN_004dd294();
                  }
                  fVar1 = *(float *)(iVar3 + 0x10);
                  uVar5 = *(undefined4 *)(local_38 + local_18 * 8);
                  puVar9[1] = puVar4;
                  *(undefined1 *)(puVar9 + 2) = 0;
                  *puVar9 = &PTR_FUN_00c927d8;
                  puVar9[4] = *(undefined4 *)(iVar3 + 4);
                  uVar2 = *(undefined4 *)(iVar3 + 8);
                  puVar9[7] = local_24;
                  puVar9[5] = uVar2;
                  puVar9[3] = uVar5;
                  puVar9[6] = fVar1 * fVar1;
                }
                ppuStack_164 = &local_24;
                piStack_168 = (int *)0x6ae1b6;
                local_24 = puVar9;
                FUN_00ba9d20();
                uVar11 = local_18;
              }
              uVar11 = uVar11 + 1;
              local_18 = uVar11;
            } while (uVar11 < local_60);
          }
          local_8 = 0xffffffff;
          if (local_38 != 0) {
            ppuStack_164 = (undefined4 **)local_38;
                    /* WARNING: Subroutine does not return */
            piStack_168 = (int *)&UNK_006ae1de;
            FUN_004013b0();
          }
          local_38 = 0;
          local_34 = 0;
          local_30 = 0;
        }
        ppuStack_164 = (undefined4 **)0x6ae1f2;
        FUN_00b36cd0();
      }
    }
  }
  ppuStack_164 = (undefined4 **)param_1;
  piStack_168 = (int *)0x6ae20e;
  FUN_006ad0c0();
  if ((DAT_00d76130 != 0) && (DAT_00d76a83 == '\0')) {
    ppuStack_164 = (undefined4 **)0x6ae226;
    FUN_00614fd0();
    DAT_00d76a83 = '\x01';
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006ae240 @ 006ae240 (173 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006ae268) */

void __fastcall FUN_006ae240(int param_1)

{
  rsize_t _DstSize;
  int *piVar1;
  code *pcVar2;
  void *_Src;
  void *_Dst;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x44);
  if (*(int **)(param_1 + 0x48) < piVar4) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = *(int **)(param_1 + 0x48);
    if (piVar1 < *(int **)(param_1 + 0x44)) {
      FUN_004dd294();
    }
    if (piVar4 == piVar1) break;
    if (*(int **)(param_1 + 0x48) <= piVar4) {
      FUN_004dd294();
    }
    piVar1 = (int *)*piVar4;
    if ((char)piVar1[2] != '\0') {
      pcVar2 = *(code **)(*piVar1 + 0x10);
      *(undefined1 *)(piVar1 + 2) = 0;
      (*pcVar2)();
    }
    if (*(int **)(param_1 + 0x48) <= piVar4) {
      FUN_004dd294();
    }
    piVar4 = piVar4 + 1;
  }
  _Src = *(void **)(param_1 + 0x48);
  if (_Src < *(void **)(param_1 + 0x44)) {
    FUN_004dd294();
  }
  _Dst = *(void **)(param_1 + 0x44);
  if (*(void **)(param_1 + 0x48) < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != _Src) {
    iVar3 = *(int *)(param_1 + 0x48) - (int)_Src >> 2;
    _DstSize = iVar3 * 4;
    if (0 < iVar3) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 0x48) = (void *)(_DstSize + (int)_Dst);
  }
  return;
}



// --- FUN_006ae2f0 @ 006ae2f0 (112 bytes) ---

undefined4 * __thiscall
FUN_006ae2f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfeef8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[4] = param_2;
  *(undefined1 *)(param_1 + 6) = param_4;
  *param_1 = CSceneEffect::SCreateParam::vftable;
  param_1[5] = param_3;
  param_1[0xd] = 0xf;
  param_1[0xc] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006ae360 @ 006ae360 (61 bytes) ---

undefined4 * __thiscall FUN_006ae360(undefined4 *param_1,byte param_2)

{
  if (0xf < (uint)param_1[0xd]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[8]);
  }
  param_1[0xd] = 0xf;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006ae3b0 @ 006ae3b0 (431 bytes) ---

void __thiscall
FUN_006ae3b0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x1ffffffd < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_005f97b0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar5;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
    }
  }
  else {
    *param_4 = piVar5;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x14);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00670160(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_005f9010(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_005f9010(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_00670160(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x14);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x14) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_006ae560 @ 006ae560 (108 bytes) ---

void __thiscall FUN_006ae560(int param_1,undefined4 *param_2,float *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 local_c [4];
  int local_8;
  
  puVar5 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  cVar1 = *(char *)((int)puVar5 + 0x15);
  local_8 = CONCAT31(local_8._1_3_,1);
  puVar4 = *(undefined4 **)(param_1 + 4);
  while (cVar1 == '\0') {
    local_8._1_3_ = (uint3)((uint)local_8 >> 8);
    if ((float)puVar5[3] < *param_3 == (NAN((float)puVar5[3]) || NAN(*param_3))) {
      puVar6 = (undefined4 *)puVar5[2];
      local_8 = (uint)local_8._1_3_ << 8;
    }
    else {
      puVar6 = (undefined4 *)*puVar5;
      local_8 = CONCAT31(local_8._1_3_,1);
    }
    puVar4 = puVar5;
    puVar5 = puVar6;
    cVar1 = *(char *)((int)puVar6 + 0x15);
  }
  puVar5 = (undefined4 *)FUN_006ae3b0(local_c,local_8,puVar4,param_3);
  uVar2 = *puVar5;
  uVar3 = puVar5[1];
  *(undefined1 *)(param_2 + 2) = 1;
  *param_2 = uVar2;
  param_2[1] = uVar3;
  return;
}



// --- FUN_006ae5d0 @ 006ae5d0 (108 bytes) ---

void __thiscall FUN_006ae5d0(int param_1,undefined4 *param_2,float *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 local_c [4];
  int local_8;
  
  puVar5 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  cVar1 = *(char *)((int)puVar5 + 0x15);
  local_8 = CONCAT31(local_8._1_3_,1);
  puVar4 = *(undefined4 **)(param_1 + 4);
  while (cVar1 == '\0') {
    local_8._1_3_ = (uint3)((uint)local_8 >> 8);
    if ((float)puVar5[3] <= *param_3) {
      puVar6 = (undefined4 *)puVar5[2];
      local_8 = (uint)local_8._1_3_ << 8;
    }
    else {
      puVar6 = (undefined4 *)*puVar5;
      local_8 = CONCAT31(local_8._1_3_,1);
    }
    puVar4 = puVar5;
    puVar5 = puVar6;
    cVar1 = *(char *)((int)puVar6 + 0x15);
  }
  puVar5 = (undefined4 *)FUN_006ae3b0(local_c,local_8,puVar4,param_3);
  uVar2 = *puVar5;
  uVar3 = puVar5[1];
  *(undefined1 *)(param_2 + 2) = 1;
  *param_2 = uVar2;
  param_2[1] = uVar3;
  return;
}



// --- FUN_006ae640 @ 006ae640 (358 bytes) ---

int * __thiscall FUN_006ae640(int param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined1 local_24 [4];
  undefined1 local_20 [8];
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  local_14 = param_2;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_0067d110(local_20,&local_14);
  iVar1 = *piVar3;
  piVar3 = (int *)piVar3[1];
  local_14 = *(int **)(param_1 + 4);
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (piVar3 == local_14) {
    local_14 = (int *)FUN_00401370(0xe4);
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_006c5a90(param_2);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        local_18 = param_2;
        local_14 = piVar3;
        FUN_00670620(local_24,&local_18);
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 1;
        }
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
      (**(code **)*piVar3)(1);
    }
  }
  else {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (piVar3 == *(int **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    piVar3 = (int *)piVar3[4];
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
    }
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"CharacterMgr find for visible, create error!!\n");
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_006ae7b0 @ 006ae7b0 (200 bytes) ---

int __thiscall FUN_006ae7b0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfef80;
  local_10 = ExceptionList;
  uVar3 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 3;
  }
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (uVar4 != 0) {
    if (0x1fffffff < uVar4) {
      FUN_006a2a70();
      uVar3 = extraout_ECX;
    }
    iVar2 = FUN_006a1eb0(uVar4,uVar3);
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar2;
    *(uint *)(param_1 + 0xc) = iVar2 + uVar4 * 8;
    uVar4 = *(uint *)(param_2 + 8);
    local_8 = 0;
    if (uVar4 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(uint *)(param_2 + 4);
    if (*(uint *)(param_2 + 8) < uVar1) {
      FUN_004dd294();
    }
    param_2 = uVar1 & 0xffffff00;
    uVar3 = FUN_00b9f760(uVar1,uVar4,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@006ae878 @ 006ae878 (18 bytes) ---

void Catch_All_006ae878(void)

{
  code *pcVar1;
  
  FUN_006b4ab0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_006ae890 @ 006ae890 (156 bytes) ---

int __thiscall FUN_006ae890(int param_1,int param_2)

{
  rsize_t _DstSize;
  void *_Src;
  void *_Dst;
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  
  uVar2 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (uVar3 != 0) {
    if (0x3fffffff < uVar3) {
      FUN_006a2a70();
      uVar2 = extraout_ECX;
    }
    iVar1 = FUN_00674370(uVar3,uVar2);
    *(int *)(param_1 + 4) = iVar1;
    *(int *)(param_1 + 8) = iVar1;
    *(uint *)(param_1 + 0xc) = iVar1 + uVar3 * 4;
    uVar3 = *(uint *)(param_2 + 8);
    if (uVar3 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    _Src = *(void **)(param_2 + 4);
    if (*(void **)(param_2 + 8) < _Src) {
      FUN_004dd294();
    }
    _Dst = *(void **)(param_1 + 4);
    iVar1 = (int)(uVar3 - (int)_Src) >> 2;
    _DstSize = iVar1 * 4;
    if (iVar1 != 0) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 8) = (void *)(_DstSize + (int)_Dst);
  }
  return param_1;
}



// --- FUN_006ae930 @ 006ae930 (28 bytes) ---

void FUN_006ae930(undefined4 param_1,undefined4 param_2)

{
  FUN_006ae640(param_1,param_2,0);
  return;
}



// --- FUN_006ae950 @ 006ae950 (35 bytes) ---

undefined4 __thiscall FUN_006ae950(int param_1,undefined4 param_2)

{
  FUN_006ae7b0(param_1 + 0x2c);
  return param_2;
}



// --- FUN_006ae980 @ 006ae980 (134 bytes) ---

undefined4 *
FUN_006ae980(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfefa1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x24);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = *param_4;
    FUN_006ae890(param_4 + 1);
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@006aea06 @ 006aea06 (9 bytes) ---

void Catch_All_006aea06(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_006aea20 @ 006aea20 (431 bytes) ---

void __thiscall
FUN_006aea20(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0xcccccca < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_006ae980(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar5;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
    }
  }
  else {
    *param_4 = piVar5;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x20);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_006a1d60(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_006a1dc0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_006a1dc0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_006a1d60(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x20);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x20) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_006aebd0 @ 006aebd0 (174 bytes) ---

void __thiscall FUN_006aebd0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  bVar2 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < (int)puVar5[3];
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_006aec28;
    }
    FUN_006a1e20();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_006aec28:
  piVar4 = (int *)FUN_006aea20(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_006aec80 @ 006aec80 (34 bytes) ---

undefined4 * __thiscall FUN_006aec80(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00674b10(param_2,param_3);
  *param_1 = &PTR_FUN_00c92838;
  return param_1;
}



// --- FUN_006aecc0 @ 006aecc0 (31 bytes) ---

void FUN_006aecc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if ((param_4 != 0) && (*(code **)(param_4 + 0x18) != (code *)0x0)) {
    (**(code **)(param_4 + 0x18))(param_2,param_4);
  }
  return;
}



// --- FUN_006aed20 @ 006aed20 (57 bytes) ---

void FUN_006aed20(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  if (param_4 != 0) {
    if (*(code **)(param_4 + 0x18) != (code *)0x0) {
      (**(code **)(param_4 + 0x18))(param_2,param_4);
      return;
    }
    if ((param_2 == 0x259) || (param_2 == 0x25a)) {
      FUN_00674cb0();
    }
  }
  return;
}



// --- FUN_006aed60 @ 006aed60 (20 bytes) ---

void FUN_006aed60(undefined4 param_1,undefined4 param_2)

{
  (*DAT_00d765e4)(param_2);
  return;
}



// --- FUN_006aeda0 @ 006aeda0 (34 bytes) ---

undefined4 * __thiscall FUN_006aeda0(undefined4 *param_1,int param_2)

{
  FUN_00674b10(param_2,*(undefined4 *)(param_2 + 0xc));
  *param_1 = &PTR_FUN_00c92860;
  return param_1;
}



// --- FUN_006aedd0 @ 006aedd0 (34 bytes) ---

undefined4 * __thiscall FUN_006aedd0(undefined4 *param_1,int param_2)

{
  FUN_00674b10(param_2,*(undefined4 *)(param_2 + 0xc));
  *param_1 = &PTR_FUN_00c92888;
  return param_1;
}



// --- FUN_006aee00 @ 006aee00 (316 bytes) ---

uint __thiscall FUN_006aee00(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char local_70;
  undefined1 local_6f [63];
  undefined1 local_30 [28];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfefd4;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0xc) != 0) {
    ExceptionList = &local_10;
    iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 4))();
    if ((((iVar1 == 0xf) && (iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0xc), iVar1 != 0)) &&
        (*(int *)(iVar1 + 0x90) == 0)) && (*(int *)(param_1 + 4) != 0)) {
      iVar1 = FUN_009ef0a0(param_2);
      if (iVar1 == 0) {
        local_70 = '\0';
        _memset(local_6f,0,0x3f);
        _sprintf_s(&local_70,0x40,"action,%ld,",param_2);
        iVar1 = FUN_00401370(0x34);
        local_8 = 0;
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          FUN_00409840(&local_70);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_14 = 1;
          uVar2 = FUN_006c6150(local_30);
        }
        local_8 = 2;
        iVar1 = _rand();
        uVar3 = FUN_00621610(uVar2,iVar1 % 20000 + 5000);
        if ((local_14 & 1) != 0) {
          uVar3 = FUN_006703d0();
        }
        ExceptionList = local_10;
        return uVar3 & 0xffffff00;
      }
    }
  }
  uVar3 = FUN_00675200(param_2);
  ExceptionList = local_10;
  return uVar3;
}



// --- FUN_006aef40 @ 006aef40 (36 bytes) ---

undefined4 * __thiscall FUN_006aef40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c92838;
  FUN_00674bb0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



