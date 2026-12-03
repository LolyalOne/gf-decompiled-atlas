// === GrandFantasia.exe FULL DECOMPILE batch_0583.c (funcs 23281..23320 / 52225) ===

// --- FUN_00a422e0 @ 00a422e0 (235 bytes) ---

int FUN_00a422e0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar2 = DAT_00d7bc48;
  iVar3 = DAT_00d7bc4c;
  while( true ) {
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = iVar3 - iVar2 >> 2;
    }
    if (uVar4 == uVar1) break;
    if ((iVar2 == 0) || ((uint)(iVar3 - iVar2 >> 2) <= uVar4)) {
      FUN_004dd294();
      iVar2 = DAT_00d7bc48;
      iVar3 = DAT_00d7bc4c;
    }
    if (*(int *)(iVar2 + uVar4 * 4) == param_2) {
      if ((DAT_00d7bc58 == 0) || ((uint)((DAT_00d7bc5c - DAT_00d7bc58) / 0x1c) <= uVar4)) {
        FUN_004dd294();
      }
      iVar2 = DAT_00d7bc58 + uVar4 * 0x1c;
      *(undefined4 *)(param_1 + 0x18) = 0xf;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined1 *)(param_1 + 4) = 0;
      FUN_004095b0(iVar2,0,0xffffffff);
      return param_1;
    }
    uVar4 = uVar4 + 1;
  }
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  return param_1;
}



// --- FUN_00a423d0 @ 00a423d0 (212 bytes) ---

uint FUN_00a423d0(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_10 [12];
  
  uVar5 = 0;
  iVar3 = DAT_00d7bc48;
  iVar4 = DAT_00d7bc4c;
  while( true ) {
    if (iVar3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = iVar4 - iVar3 >> 2;
    }
    if (uVar5 == uVar1) {
      return uVar1 & 0xffffff00;
    }
    if ((iVar3 == 0) || ((uint)(iVar4 - iVar3 >> 2) <= uVar5)) {
      FUN_004dd294();
      iVar3 = DAT_00d7bc48;
      iVar4 = DAT_00d7bc4c;
    }
    if (*(int *)(iVar3 + uVar5 * 4) == param_1) break;
    uVar5 = uVar5 + 1;
  }
  piVar2 = (int *)FUN_005fad40(local_10,uVar5);
  if ((*piVar2 == 0) || (piVar2[1] == 0)) {
    FUN_004dd294();
  }
  uVar5 = *(uint *)(*piVar2 + 8);
  iVar3 = piVar2[2];
  if (*(uint *)(*piVar2 + 0xc) < uVar5) {
    FUN_004dd294();
  }
  if (*(uint *)*piVar2 <= (uint)(((int)(piVar2[1] - uVar5) >> 2) * 0x20 + iVar3)) {
    FUN_004dd294();
  }
  return (uint)((1 << ((byte)piVar2[2] & 0x1f) & *(uint *)piVar2[1]) != 0);
}



// --- FUN_00a424b0 @ 00a424b0 (138 bytes) ---

void FUN_00a424b0(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar2 = DAT_00d7bc5c;
  if (DAT_00d7bc5c < DAT_00d7bc58) {
    FUN_004dd294();
  }
  uVar1 = DAT_00d7bc58;
  if (DAT_00d7bc5c < DAT_00d7bc58) {
    FUN_004dd294();
  }
  FUN_005fd130(local_c,&DAT_00d7bc54,uVar1,&DAT_00d7bc54,uVar2);
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005fe780();
  FUN_005fe780();
  return;
}



// --- FUN_00a42540 @ 00a42540 (90 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a42540(void)

{
  DAT_00d7bc30 = 0;
  _DAT_00d7bc2c = 0;
  DAT_00d7bc28 = 0;
  DAT_00d7bc24 = 0;
  DAT_00d7bc40 = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  _DAT_00d7bc3c = 0;
  DAT_00d7bc38 = 0;
  DAT_00d7bc34 = 0;
  DAT_00d7bc26 = 0;
  DAT_00d7bc27 = 0;
  FUN_00a424b0();
  return;
}



// --- FUN_00a425a0 @ 00a425a0 (12 bytes) ---

undefined4 __fastcall FUN_00a425a0(undefined4 param_1)

{
  FUN_00a42540();
  return param_1;
}



// --- FUN_00a425c0 @ 00a425c0 (29 bytes) ---

void FUN_00a425c0(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0x39);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0x39);
  }
  return;
}



// --- FUN_00a425e0 @ 00a425e0 (29 bytes) ---

void FUN_00a425e0(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0x5d);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0x5d);
  }
  return;
}



// --- FUN_00a42600 @ 00a42600 (99 bytes) ---

void __fastcall FUN_00a42600(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 0x25) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x25) != '\0') {
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x25);
      while ((cVar1 == '\0' && (param_1[1] == *(int *)(iVar2 + 8)))) {
        param_1[1] = iVar2;
        iVar2 = *(int *)(iVar2 + 4);
        cVar1 = *(char *)(iVar2 + 0x25);
      }
      param_1[1] = iVar2;
      return;
    }
    cVar1 = *(char *)(*piVar3 + 0x25);
    piVar4 = (int *)*piVar3;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar4 + 0x25);
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
    }
    param_1[1] = (int)piVar3;
    return;
  }
  FUN_004dd294();
  return;
}



// --- FUN_00a42670 @ 00a42670 (83 bytes) ---

void __thiscall FUN_00a42670(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  *(int *)(param_2 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x39) == '\0') {
    *(int *)(*piVar1 + 4) = param_2;
  }
  piVar1[1] = *(int *)(param_2 + 4);
  if (param_2 == *(int *)(*(int *)(param_1 + 4) + 4)) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2 = *(int **)(param_2 + 4);
  if (param_2 == *piVar2) {
    *piVar2 = (int)piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2[2] = (int)piVar1;
  *piVar1 = param_2;
  *(int **)(param_2 + 4) = piVar1;
  return;
}



// --- FUN_00a426d0 @ 00a426d0 (87 bytes) ---

void __thiscall FUN_00a426d0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  *param_2 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x39) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_2;
  }
  *(int *)(iVar1 + 4) = param_2[1];
  if (param_2 == *(int **)(*(int *)(param_1 + 4) + 4)) {
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_2[1];
  if (param_2 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00a42730 @ 00a42730 (83 bytes) ---

void __thiscall FUN_00a42730(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  *(int *)(param_2 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x5d) == '\0') {
    *(int *)(*piVar1 + 4) = param_2;
  }
  piVar1[1] = *(int *)(param_2 + 4);
  if (param_2 == *(int *)(*(int *)(param_1 + 4) + 4)) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2 = *(int **)(param_2 + 4);
  if (param_2 == *piVar2) {
    *piVar2 = (int)piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2[2] = (int)piVar1;
  *piVar1 = param_2;
  *(int **)(param_2 + 4) = piVar1;
  return;
}



// --- FUN_00a42790 @ 00a42790 (87 bytes) ---

void __thiscall FUN_00a42790(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  *param_2 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x5d) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_2;
  }
  *(int *)(iVar1 + 4) = param_2[1];
  if (param_2 == *(int **)(*(int *)(param_1 + 4) + 4)) {
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_2[1];
  if (param_2 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00a427f0 @ 00a427f0 (87 bytes) ---

void __thiscall FUN_00a427f0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  *param_2 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x25) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_2;
  }
  *(int *)(iVar1 + 4) = param_2[1];
  if (param_2 == *(int **)(*(int *)(param_1 + 4) + 4)) {
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_2[1];
  if (param_2 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00a42850 @ 00a42850 (45 bytes) ---

void FUN_00a42850(int param_1)

{
  if (*(char *)(param_1 + 0x25) == '\0') {
    FUN_00a42850(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_00a42890 @ 00a42890 (45 bytes) ---

void FUN_00a42890(int param_1)

{
  if (*(char *)(param_1 + 0x1d) == '\0') {
    FUN_00a42890(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_00a428d0 @ 00a428d0 (55 bytes) ---

void FUN_00a428d0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x3c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 0xe) = 1;
  *(undefined1 *)((int)puVar1 + 0x39) = 0;
  return;
}



// --- FUN_00a42910 @ 00a42910 (55 bytes) ---

void FUN_00a42910(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x60);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 0x17) = 1;
  *(undefined1 *)((int)puVar1 + 0x5d) = 0;
  return;
}



// --- FUN_00a42950 @ 00a42950 (55 bytes) ---

void FUN_00a42950(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 9) = 1;
  *(undefined1 *)((int)puVar1 + 0x25) = 0;
  return;
}



// --- FUN_00a42990 @ 00a42990 (65 bytes) ---

void __fastcall FUN_00a42990(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x40)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x2c));
  }
  *(undefined4 *)(param_1 + 0x40) = 0xf;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  if (0xf < *(uint *)(param_1 + 0x20)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xf;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_00a429e0 @ 00a429e0 (139 bytes) ---

int __thiscall FUN_00a429e0(int param_1,int param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1fe98;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(param_2 + 0x1c);
  *(undefined2 *)(param_1 + 0x1e) = *(undefined2 *)(param_2 + 0x1e);
  *(undefined4 *)(param_1 + 0x38) = 0xf;
  *(undefined4 *)(param_1 + 0x34) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  FUN_004095b0(param_2 + 0x20,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a42a70 @ 00a42a70 (645 bytes) ---

void FUN_00a42a70(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f2b8;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar3 = param_3;
  if (*(char *)((int)param_3 + 0x25) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar3 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar3;
  FUN_00a42600(uVar2);
  piVar6 = (int *)*piVar3;
  if (*(char *)((int)piVar6 + 0x25) == '\0') {
    piVar8 = piVar6;
    if ((*(char *)(piVar3[2] + 0x25) == '\0') && (piVar8 = (int *)param_3[2], param_3 != piVar3)) {
      piVar6[1] = (int)param_3;
      *param_3 = *piVar3;
      piVar6 = param_3;
      if (param_3 != (int *)piVar3[2]) {
        piVar6 = (int *)param_3[1];
        if (*(char *)((int)piVar8 + 0x25) == '\0') {
          piVar8[1] = (int)piVar6;
        }
        *piVar6 = (int)piVar8;
        param_3[2] = piVar3[2];
        *(int **)(piVar3[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar3) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar3[1];
        if ((int *)*puVar1 == piVar3) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar3[1];
      iVar7 = param_3[9];
      *(char *)(param_3 + 9) = (char)piVar3[9];
      *(char *)(piVar3 + 9) = (char)iVar7;
      goto LAB_00a42be4;
    }
  }
  else {
    piVar8 = (int *)piVar3[2];
  }
  piVar6 = (int *)piVar3[1];
  if (*(char *)((int)piVar8 + 0x25) == '\0') {
    piVar8[1] = (int)piVar6;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar3) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar8;
  }
  else if ((int *)*piVar6 == piVar3) {
    *piVar6 = (int)piVar8;
  }
  else {
    piVar6[2] = (int)piVar8;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar3) {
    piVar4 = piVar6;
    if (*(char *)((int)piVar8 + 0x25) == '\0') {
      piVar4 = (int *)FUN_009ef180(piVar8);
    }
    **(undefined4 **)(local_14 + 4) = piVar4;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar3) {
    if (*(char *)((int)piVar8 + 0x25) == '\0') {
      uVar5 = FUN_009ef160(piVar8);
      *(undefined4 *)(local_1c + 8) = uVar5;
    }
    else {
      *(int **)(local_1c + 8) = piVar6;
    }
  }
LAB_00a42be4:
  if ((char)local_18[9] == '\x01') {
    iVar7 = local_14;
    if (piVar8 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar3 = piVar6;
        if ((char)piVar8[9] != '\x01') break;
        piVar6 = (int *)*piVar3;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar3[2];
          if ((char)piVar6[9] == '\0') {
            *(undefined1 *)(piVar6 + 9) = 1;
            *(undefined1 *)(piVar3 + 9) = 0;
            FUN_009ef100(piVar3);
            piVar6 = (int *)piVar3[2];
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0x25) == '\0') {
            if ((*(char *)(*piVar6 + 0x24) != '\x01') || (*(char *)(piVar6[2] + 0x24) != '\x01')) {
              if (*(char *)(piVar6[2] + 0x24) == '\x01') {
                *(undefined1 *)(*piVar6 + 0x24) = 1;
                *(undefined1 *)(piVar6 + 9) = 0;
                FUN_00a427f0(piVar6);
                piVar6 = (int *)piVar3[2];
              }
              *(char *)(piVar6 + 9) = (char)piVar3[9];
              *(undefined1 *)(piVar3 + 9) = 1;
              *(undefined1 *)(piVar6[2] + 0x24) = 1;
              FUN_009ef100(piVar3);
              break;
            }
LAB_00a42ca2:
            *(undefined1 *)(piVar6 + 9) = 0;
          }
        }
        else {
          if ((char)piVar6[9] == '\0') {
            *(undefined1 *)(piVar6 + 9) = 1;
            *(undefined1 *)(piVar3 + 9) = 0;
            FUN_00a427f0(piVar3);
            piVar6 = (int *)*piVar3;
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0x25) == '\0') {
            if ((*(char *)(piVar6[2] + 0x24) == '\x01') && (*(char *)(*piVar6 + 0x24) == '\x01'))
            goto LAB_00a42ca2;
            if (*(char *)(*piVar6 + 0x24) == '\x01') {
              *(undefined1 *)(piVar6[2] + 0x24) = 1;
              *(undefined1 *)(piVar6 + 9) = 0;
              FUN_009ef100(piVar6);
              piVar6 = (int *)*piVar3;
            }
            *(char *)(piVar6 + 9) = (char)piVar3[9];
            *(undefined1 *)(piVar3 + 9) = 1;
            *(undefined1 *)(*piVar6 + 0x24) = 1;
            FUN_00a427f0(piVar3);
            break;
          }
        }
        piVar6 = (int *)piVar3[1];
        piVar8 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(iVar7 + 4) + 4));
    }
    *(undefined1 *)(piVar8 + 9) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_00a42d30 @ 00a42d30 (645 bytes) ---

void FUN_00a42d30(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f2b8;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar3 = param_3;
  if (*(char *)((int)param_3 + 0x1d) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar3 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar3;
  FUN_008452b0(uVar2);
  piVar6 = (int *)*piVar3;
  if (*(char *)((int)piVar6 + 0x1d) == '\0') {
    piVar8 = piVar6;
    if ((*(char *)(piVar3[2] + 0x1d) == '\0') && (piVar8 = (int *)param_3[2], param_3 != piVar3)) {
      piVar6[1] = (int)param_3;
      *param_3 = *piVar3;
      piVar6 = param_3;
      if (param_3 != (int *)piVar3[2]) {
        piVar6 = (int *)param_3[1];
        if (*(char *)((int)piVar8 + 0x1d) == '\0') {
          piVar8[1] = (int)piVar6;
        }
        *piVar6 = (int)piVar8;
        param_3[2] = piVar3[2];
        *(int **)(piVar3[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar3) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar3[1];
        if ((int *)*puVar1 == piVar3) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar3[1];
      iVar7 = param_3[7];
      *(char *)(param_3 + 7) = (char)piVar3[7];
      *(char *)(piVar3 + 7) = (char)iVar7;
      goto LAB_00a42ea4;
    }
  }
  else {
    piVar8 = (int *)piVar3[2];
  }
  piVar6 = (int *)piVar3[1];
  if (*(char *)((int)piVar8 + 0x1d) == '\0') {
    piVar8[1] = (int)piVar6;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar3) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar8;
  }
  else if ((int *)*piVar6 == piVar3) {
    *piVar6 = (int)piVar8;
  }
  else {
    piVar6[2] = (int)piVar8;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar3) {
    piVar4 = piVar6;
    if (*(char *)((int)piVar8 + 0x1d) == '\0') {
      piVar4 = (int *)FUN_00a73e50(piVar8);
    }
    **(undefined4 **)(local_14 + 4) = piVar4;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar3) {
    if (*(char *)((int)piVar8 + 0x1d) == '\0') {
      uVar5 = FUN_00a73e30(piVar8);
      *(undefined4 *)(local_1c + 8) = uVar5;
    }
    else {
      *(int **)(local_1c + 8) = piVar6;
    }
  }
LAB_00a42ea4:
  if ((char)local_18[7] == '\x01') {
    iVar7 = local_14;
    if (piVar8 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar3 = piVar6;
        if ((char)piVar8[7] != '\x01') break;
        piVar6 = (int *)*piVar3;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar3[2];
          if ((char)piVar6[7] == '\0') {
            *(undefined1 *)(piVar6 + 7) = 1;
            *(undefined1 *)(piVar3 + 7) = 0;
            FUN_008f3b70(piVar3);
            piVar6 = (int *)piVar3[2];
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0x1d) == '\0') {
            if ((*(char *)(*piVar6 + 0x1c) != '\x01') || (*(char *)(piVar6[2] + 0x1c) != '\x01')) {
              if (*(char *)(piVar6[2] + 0x1c) == '\x01') {
                *(undefined1 *)(*piVar6 + 0x1c) = 1;
                *(undefined1 *)(piVar6 + 7) = 0;
                FUN_00b28130(piVar6);
                piVar6 = (int *)piVar3[2];
              }
              *(char *)(piVar6 + 7) = (char)piVar3[7];
              *(undefined1 *)(piVar3 + 7) = 1;
              *(undefined1 *)(piVar6[2] + 0x1c) = 1;
              FUN_008f3b70(piVar3);
              break;
            }
LAB_00a42f62:
            *(undefined1 *)(piVar6 + 7) = 0;
          }
        }
        else {
          if ((char)piVar6[7] == '\0') {
            *(undefined1 *)(piVar6 + 7) = 1;
            *(undefined1 *)(piVar3 + 7) = 0;
            FUN_00b28130(piVar3);
            piVar6 = (int *)*piVar3;
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0x1d) == '\0') {
            if ((*(char *)(piVar6[2] + 0x1c) == '\x01') && (*(char *)(*piVar6 + 0x1c) == '\x01'))
            goto LAB_00a42f62;
            if (*(char *)(*piVar6 + 0x1c) == '\x01') {
              *(undefined1 *)(piVar6[2] + 0x1c) = 1;
              *(undefined1 *)(piVar6 + 7) = 0;
              FUN_008f3b70(piVar6);
              piVar6 = (int *)*piVar3;
            }
            *(char *)(piVar6 + 7) = (char)piVar3[7];
            *(undefined1 *)(piVar3 + 7) = 1;
            *(undefined1 *)(*piVar6 + 0x1c) = 1;
            FUN_00b28130(piVar3);
            break;
          }
        }
        piVar6 = (int *)piVar3[1];
        piVar8 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(iVar7 + 4) + 4));
    }
    *(undefined1 *)(piVar8 + 7) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_00a42ff0 @ 00a42ff0 (72 bytes) ---

void FUN_00a42ff0(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x38)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x38) = 0xf;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_00a43040 @ 00a43040 (83 bytes) ---

undefined4 __thiscall FUN_00a43040(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (0x4444444 < param_2) {
    uVar1 = FUN_00a85ac0();
  }
  iVar2 = FUN_009cac50(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = iVar2 + param_2 * 0x3c;
  return 1;
}



// --- FUN_00a430a0 @ 00a430a0 (198 bytes) ---

void __thiscall
FUN_00a430a0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_00a42850(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_00a42600();
    FUN_00a42a70(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00a43170 @ 00a43170 (198 bytes) ---

void __thiscall
FUN_00a43170(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_00a42890(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_008452b0();
    FUN_00a42d30(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00a43240 @ 00a43240 (89 bytes) ---

void FUN_00a43240(int param_1,int param_2)

{
  uint *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = (uint *)(param_1 + 0x38);
    do {
      if (0xf < *puVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar1[-5]);
      }
      *puVar1 = 0xf;
      puVar1[-1] = 0;
      *(undefined1 *)(puVar1 + -5) = 0;
      if (0xf < puVar1[-8]) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar1[-0xd]);
      }
      puVar1[-8] = 0xf;
      puVar1[-9] = 0;
      *(undefined1 *)(puVar1 + -0xd) = 0;
      param_1 = param_1 + 0x3c;
      puVar1 = puVar1 + 0xf;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00a432a0 @ 00a432a0 (87 bytes) ---

int FUN_00a432a0(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_004095b0(param_1,0,0xffffffff);
    *(undefined2 *)(param_3 + 0x1c) = *(undefined2 *)(param_1 + 0x1c);
    *(undefined2 *)(param_3 + 0x1e) = *(undefined2 *)(param_1 + 0x1e);
    FUN_004095b0(param_1 + 0x20,0,0xffffffff);
    param_1 = param_1 + 0x3c;
    param_3 = param_3 + 0x3c;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_00a43300 @ 00a43300 (681 bytes) ---

void FUN_00a43300(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f2b8;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar3 = param_3;
  if (*(char *)((int)param_3 + 0x39) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar3 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar3;
  FUN_007afce0(uVar2);
  piVar6 = (int *)*piVar3;
  if (*(char *)((int)piVar6 + 0x39) == '\0') {
    piVar8 = piVar6;
    if ((*(char *)(piVar3[2] + 0x39) == '\0') && (piVar8 = (int *)param_3[2], param_3 != piVar3)) {
      piVar6[1] = (int)param_3;
      *param_3 = *piVar3;
      piVar6 = param_3;
      if (param_3 != (int *)piVar3[2]) {
        piVar6 = (int *)param_3[1];
        if (*(char *)((int)piVar8 + 0x39) == '\0') {
          piVar8[1] = (int)piVar6;
        }
        *piVar6 = (int)piVar8;
        param_3[2] = piVar3[2];
        *(int **)(piVar3[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar3) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar3[1];
        if ((int *)*puVar1 == piVar3) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar3[1];
      iVar7 = param_3[0xe];
      *(char *)(param_3 + 0xe) = (char)piVar3[0xe];
      *(char *)(piVar3 + 0xe) = (char)iVar7;
      goto LAB_00a43474;
    }
  }
  else {
    piVar8 = (int *)piVar3[2];
  }
  piVar6 = (int *)piVar3[1];
  if (*(char *)((int)piVar8 + 0x39) == '\0') {
    piVar8[1] = (int)piVar6;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar3) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar8;
  }
  else if ((int *)*piVar6 == piVar3) {
    *piVar6 = (int)piVar8;
  }
  else {
    piVar6[2] = (int)piVar8;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar3) {
    piVar4 = piVar6;
    if (*(char *)((int)piVar8 + 0x39) == '\0') {
      piVar4 = (int *)FUN_007af890(piVar8);
    }
    **(undefined4 **)(local_14 + 4) = piVar4;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar3) {
    if (*(char *)((int)piVar8 + 0x39) == '\0') {
      uVar5 = FUN_00a425c0(piVar8);
      *(undefined4 *)(local_1c + 8) = uVar5;
    }
    else {
      *(int **)(local_1c + 8) = piVar6;
    }
  }
LAB_00a43474:
  if ((char)local_18[0xe] == '\x01') {
    iVar7 = local_14;
    if (piVar8 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar3 = piVar6;
        if ((char)piVar8[0xe] != '\x01') break;
        piVar6 = (int *)*piVar3;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar3[2];
          if ((char)piVar6[0xe] == '\0') {
            *(undefined1 *)(piVar6 + 0xe) = 1;
            *(undefined1 *)(piVar3 + 0xe) = 0;
            FUN_00a42670(piVar3);
            piVar6 = (int *)piVar3[2];
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0x39) == '\0') {
            if ((*(char *)(*piVar6 + 0x38) != '\x01') || (*(char *)(piVar6[2] + 0x38) != '\x01')) {
              if (*(char *)(piVar6[2] + 0x38) == '\x01') {
                *(undefined1 *)(*piVar6 + 0x38) = 1;
                *(undefined1 *)(piVar6 + 0xe) = 0;
                FUN_00a426d0(piVar6);
                piVar6 = (int *)piVar3[2];
              }
              *(char *)(piVar6 + 0xe) = (char)piVar3[0xe];
              *(undefined1 *)(piVar3 + 0xe) = 1;
              *(undefined1 *)(piVar6[2] + 0x38) = 1;
              FUN_00a42670(piVar3);
              break;
            }
LAB_00a43532:
            *(undefined1 *)(piVar6 + 0xe) = 0;
          }
        }
        else {
          if ((char)piVar6[0xe] == '\0') {
            *(undefined1 *)(piVar6 + 0xe) = 1;
            *(undefined1 *)(piVar3 + 0xe) = 0;
            FUN_00a426d0(piVar3);
            piVar6 = (int *)*piVar3;
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0x39) == '\0') {
            if ((*(char *)(piVar6[2] + 0x38) == '\x01') && (*(char *)(*piVar6 + 0x38) == '\x01'))
            goto LAB_00a43532;
            if (*(char *)(*piVar6 + 0x38) == '\x01') {
              *(undefined1 *)(piVar6[2] + 0x38) = 1;
              *(undefined1 *)(piVar6 + 0xe) = 0;
              FUN_00a42670(piVar6);
              piVar6 = (int *)*piVar3;
            }
            *(char *)(piVar6 + 0xe) = (char)piVar3[0xe];
            *(undefined1 *)(piVar3 + 0xe) = 1;
            *(undefined1 *)(*piVar6 + 0x38) = 1;
            FUN_00a426d0(piVar3);
            break;
          }
        }
        piVar6 = (int *)piVar3[1];
        piVar8 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(iVar7 + 4) + 4));
    }
    *(undefined1 *)(piVar8 + 0xe) = 1;
  }
  if ((uint)local_18[0xb] < 0x10) {
    local_18[0xb] = 0xf;
    local_18[10] = 0;
    *(undefined1 *)(local_18 + 6) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18[6]);
}



// --- FUN_00a435f0 @ 00a435f0 (714 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00a4370c) */
/* WARNING: Removing unreachable block (ram,0x00a4371c) */
/* WARNING: Removing unreachable block (ram,0x00a43725) */
/* WARNING: Removing unreachable block (ram,0x00a43728) */
/* WARNING: Removing unreachable block (ram,0x00a43718) */
/* WARNING: Removing unreachable block (ram,0x00a43736) */
/* WARNING: Removing unreachable block (ram,0x00a43746) */
/* WARNING: Removing unreachable block (ram,0x00a43751) */
/* WARNING: Removing unreachable block (ram,0x00a4374d) */
/* WARNING: Removing unreachable block (ram,0x00a43741) */
/* WARNING: Removing unreachable block (ram,0x00a43754) */

void FUN_00a435f0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  undefined **local_58 [10];
  undefined1 local_30 [4];
  undefined1 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1fec8;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(char *)((int)param_3 + 0x5d) != '\0') {
    local_18 = 0xf;
    local_1c = 0;
    local_2c = 0;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_30);
    local_58[0] = std::out_of_range::vftable;
    __CxxThrowException_8(local_58,&DAT_00cdbb2c);
  }
  FUN_007afc70(uVar1);
  piVar5 = (int *)*param_3;
  if (*(char *)((int)piVar5 + 0x5d) == '\0') {
    if (*(char *)(param_3[2] + 0x5d) == '\0') {
      piVar5 = (int *)param_3[2];
    }
  }
  else {
    piVar5 = (int *)param_3[2];
  }
  piVar6 = (int *)param_3[1];
  if (*(char *)((int)piVar5 + 0x5d) == '\0') {
    piVar5[1] = (int)piVar6;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == param_3) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar5;
  }
  else if ((int *)*piVar6 == param_3) {
    *piVar6 = (int)piVar5;
  }
  else {
    piVar6[2] = (int)piVar5;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == param_3) {
    piVar2 = piVar6;
    if (*(char *)((int)piVar5 + 0x5d) == '\0') {
      piVar2 = (int *)FUN_007af8b0(piVar5);
    }
    **(undefined4 **)(local_14 + 4) = piVar2;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 8) == param_3) {
    if (*(char *)((int)piVar5 + 0x5d) == '\0') {
      uVar3 = FUN_00a425e0(piVar5);
      *(undefined4 *)(*(int *)(local_14 + 4) + 8) = uVar3;
    }
    else {
      *(int **)(*(int *)(local_14 + 4) + 8) = piVar6;
    }
  }
  if ((char)param_3[0x17] == '\x01') {
    iVar4 = local_14;
    if (piVar5 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        if ((char)piVar5[0x17] != '\x01') break;
        piVar2 = (int *)*piVar6;
        if (piVar5 == piVar2) {
          piVar2 = (int *)piVar6[2];
          if ((char)piVar2[0x17] == '\0') {
            *(undefined1 *)(piVar2 + 0x17) = 1;
            *(undefined1 *)(piVar6 + 0x17) = 0;
            FUN_00a42730(piVar6);
            piVar2 = (int *)piVar6[2];
            iVar4 = local_14;
          }
          if (*(char *)((int)piVar2 + 0x5d) == '\0') {
            if ((*(char *)(*piVar2 + 0x5c) != '\x01') || (*(char *)(piVar2[2] + 0x5c) != '\x01')) {
              if (*(char *)(piVar2[2] + 0x5c) == '\x01') {
                *(undefined1 *)(*piVar2 + 0x5c) = 1;
                *(undefined1 *)(piVar2 + 0x17) = 0;
                FUN_00a42790(piVar2);
                piVar2 = (int *)piVar6[2];
              }
              *(char *)(piVar2 + 0x17) = (char)piVar6[0x17];
              *(undefined1 *)(piVar6 + 0x17) = 1;
              *(undefined1 *)(piVar2[2] + 0x5c) = 1;
              FUN_00a42730(piVar6);
              break;
            }
LAB_00a4382c:
            *(undefined1 *)(piVar2 + 0x17) = 0;
          }
        }
        else {
          if ((char)piVar2[0x17] == '\0') {
            *(undefined1 *)(piVar2 + 0x17) = 1;
            *(undefined1 *)(piVar6 + 0x17) = 0;
            FUN_00a42790(piVar6);
            piVar2 = (int *)*piVar6;
            iVar4 = local_14;
          }
          if (*(char *)((int)piVar2 + 0x5d) == '\0') {
            if ((*(char *)(piVar2[2] + 0x5c) == '\x01') && (*(char *)(*piVar2 + 0x5c) == '\x01'))
            goto LAB_00a4382c;
            if (*(char *)(*piVar2 + 0x5c) == '\x01') {
              *(undefined1 *)(piVar2[2] + 0x5c) = 1;
              *(undefined1 *)(piVar2 + 0x17) = 0;
              FUN_00a42730(piVar2);
              piVar2 = (int *)*piVar6;
            }
            *(char *)(piVar2 + 0x17) = (char)piVar6[0x17];
            *(undefined1 *)(piVar6 + 0x17) = 1;
            *(undefined1 *)(*piVar2 + 0x5c) = 1;
            FUN_00a42790(piVar6);
            break;
          }
        }
        bVar7 = piVar6 != *(int **)(*(int *)(iVar4 + 4) + 4);
        piVar5 = piVar6;
        piVar6 = (int *)piVar6[1];
      } while (bVar7);
    }
    *(undefined1 *)(piVar5 + 0x17) = 1;
  }
  if (0xf < (uint)param_3[0x13]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3[0xe]);
  }
  param_3[0x13] = 0xf;
  param_3[0x12] = 0;
  *(undefined1 *)(param_3 + 0xe) = 0;
  if (0xf < (uint)param_3[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3[6]);
  }
  param_3[0xb] = 0xf;
  param_3[10] = 0;
  *(undefined1 *)(param_3 + 6) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_3);
}



// --- FUN_00a43900 @ 00a43900 (87 bytes) ---

int FUN_00a43900(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_00a432a0(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x3c) * 0x3c;
}



// --- FUN_00a43960 @ 00a43960 (105 bytes) ---

int FUN_00a43960(int param_1,int param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1ff01;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x3c) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_00a429e0(param_1);
    }
    param_3 = param_3 + 0x3c;
  }
  ExceptionList = local_10;
  return param_3;
}



// --- Catch_All@00a439c9 @ 00a439c9 (57 bytes) ---

int Catch_All_00a439c9(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x3c) {
    FUN_00a42ff0(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_00a43a10 @ 00a43a10 (28 bytes) ---

void __thiscall FUN_00a43a10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00a43240(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_00a43a30 @ 00a43a30 (78 bytes) ---

void FUN_00a43a30(int param_1)

{
  if (*(char *)(param_1 + 0x39) != '\0') {
    return;
  }
  FUN_00a43a30(*(undefined4 *)(param_1 + 8));
  if (0xf < *(uint *)(param_1 + 0x2c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x2c) = 0xf;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_00a43a90 @ 00a43a90 (107 bytes) ---

void FUN_00a43a90(int param_1)

{
  if (*(char *)(param_1 + 0x5d) != '\0') {
    return;
  }
  FUN_00a43a90(*(undefined4 *)(param_1 + 8));
  if (0xf < *(uint *)(param_1 + 0x4c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x38));
  }
  *(undefined4 *)(param_1 + 0x4c) = 0xf;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  if (0xf < *(uint *)(param_1 + 0x2c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x2c) = 0xf;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_00a43b10 @ 00a43b10 (44 bytes) ---

void FUN_00a43b10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00a43900(param_1,param_2,param_3,param_2,param_2,0);
  return;
}



// --- FUN_00a43b40 @ 00a43b40 (64 bytes) ---

void __fastcall FUN_00a43b40(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00a43240(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_00a43b90 @ 00a43b90 (198 bytes) ---

void __thiscall
FUN_00a43b90(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_00a43a30(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_007afce0();
    FUN_00a43300(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00a43c60 @ 00a43c60 (198 bytes) ---

void __thiscall
FUN_00a43c60(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_00a43a90(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_007afc70();
    FUN_00a435f0(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



