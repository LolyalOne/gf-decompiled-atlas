// === GrandFantasia.exe FULL DECOMPILE batch_0394.c (funcs 15721..15760 / 52225) ===

// --- FUN_007f1db0 @ 007f1db0 (137 bytes) ---

void __fastcall FUN_007f1db0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  piVar2 = (int *)param_1[1];
  if (*(char *)((int)piVar2 + 0xf) == '\0') {
    iVar3 = *piVar2;
    if (*(char *)(iVar3 + 0xf) == '\0') {
      cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0xf);
      iVar4 = *(int *)(iVar3 + 8);
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0xf);
        iVar3 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      param_1[1] = iVar3;
      return;
    }
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0xf);
    while ((cVar1 == '\0' && (param_1[1] == *piVar2))) {
      param_1[1] = (int)piVar2;
      piVar2 = (int *)piVar2[1];
      cVar1 = *(char *)((int)piVar2 + 0xf);
    }
    if (*(char *)(param_1[1] + 0xf) != '\0') {
      FUN_004dd294();
      return;
    }
    param_1[1] = (int)piVar2;
  }
  else {
    iVar3 = piVar2[2];
    param_1[1] = iVar3;
    if (*(char *)(iVar3 + 0xf) != '\0') {
      FUN_004dd294();
      return;
    }
  }
  return;
}



// --- FUN_007f1e40 @ 007f1e40 (46 bytes) ---

undefined4 * __thiscall FUN_007f1e40(undefined4 *param_1,byte param_2)

{
  *param_1 = CInviteDlg::vftable;
  DAT_00d77108 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007f1e80 @ 007f1e80 (48 bytes) ---

undefined4 * __thiscall FUN_007f1e80(undefined4 *param_1,byte param_2)

{
  *param_1 = CBeInviteDlg::vftable;
  DAT_00d7710c = 0;
  DAT_00d77110 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007f1ec0 @ 007f1ec0 (83 bytes) ---

void __thiscall FUN_007f1ec0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  *(int *)(param_2 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0xf) == '\0') {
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



// --- FUN_007f1f20 @ 007f1f20 (87 bytes) ---

void __thiscall FUN_007f1f20(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  *param_2 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0xf) == '\0') {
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



// --- FUN_007f1f80 @ 007f1f80 (55 bytes) ---

void FUN_007f1f80(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)((int)puVar1 + 0xe) = 1;
  *(undefined1 *)((int)puVar1 + 0xf) = 0;
  return;
}



// --- FUN_007f1fc0 @ 007f1fc0 (58 bytes) ---

void FUN_007f1fc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    *(undefined2 *)(puVar1 + 3) = *param_4;
    *(undefined1 *)((int)puVar1 + 0xe) = param_5;
    *(undefined1 *)((int)puVar1 + 0xf) = 0;
  }
  return;
}



// --- FUN_007f2000 @ 007f2000 (45 bytes) ---

void FUN_007f2000(int param_1)

{
  if (*(char *)(param_1 + 0xf) == '\0') {
    FUN_007f2000(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_007f2040 @ 007f2040 (107 bytes) ---

void __thiscall FUN_007f2040(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x1d) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if ((int)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x1d) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < (int)local_8[3])) {
    local_14 = param_1;
    local_10 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_007f20b0 @ 007f20b0 (146 bytes) ---

undefined4 * __thiscall FUN_007f20b0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a6d0;
  local_10 = ExceptionList;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0xf) == '\0') {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)
             FUN_007f1fc0(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)((int)param_2 + 0xe))
    ;
    if (*(char *)((int)local_18 + 0xf) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_007f20b0(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_007f20b0(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@007f2142 @ 007f2142 (22 bytes) ---

void Catch_All_007f2142(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_007f2000(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_007f2160 @ 007f2160 (110 bytes) ---

void __thiscall FUN_007f2160(int param_1,int *param_2,short *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x1d) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if (*(short *)(puVar2 + 3) < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x1d) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < *(short *)(local_8 + 3))) {
    local_14 = param_1;
    local_10 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_007f21d0 @ 007f21d0 (129 bytes) ---

void __thiscall FUN_007f21d0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_007f20b0(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0xf) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0xf);
    piVar6 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar6 + 0xf);
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    *piVar3 = (int)piVar4;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar5 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar5 + 0xf);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0xf);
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



// --- FUN_007f2260 @ 007f2260 (82 bytes) ---

undefined4 * __thiscall
FUN_007f2260(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined1 param_6)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = *param_5;
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  FUN_004095b0(param_5 + 1,0,0xffffffff);
  *(undefined1 *)(param_1 + 0xb) = param_6;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  return param_1;
}



// --- FUN_007f22c0 @ 007f22c0 (431 bytes) ---

void __thiscall
FUN_007f22c0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  if (0x7ffffffd < *(uint *)(param_1 + 8)) {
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
  piVar5 = (int *)FUN_007f1fc0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  cVar1 = *(char *)(piVar5[1] + 0xe);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0xe) == '\0') {
        *(undefined1 *)((int)piVar2 + 0xe) = 1;
        *(undefined1 *)(iVar4 + 0xe) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0xe) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_007f1ec0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0xe) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0xe) = 0;
        FUN_007f1f20(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0xe) == '\0') {
        *(undefined1 *)((int)piVar2 + 0xe) = 1;
        *(undefined1 *)(iVar4 + 0xe) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0xe) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_007f1f20(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0xe) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0xe) = 0;
        FUN_007f1ec0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0xe);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0xe) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_007f2470 @ 007f2470 (635 bytes) ---

void FUN_007f2470(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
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
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa18;
  pvStack_10 = ExceptionList;
  piVar3 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0xf) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar3 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar3;
  FUN_007f1d40();
  piVar6 = (int *)*piVar3;
  if (*(char *)((int)piVar6 + 0xf) == '\0') {
    piVar8 = piVar6;
    if ((*(char *)(piVar3[2] + 0xf) == '\0') && (piVar8 = (int *)param_3[2], param_3 != piVar3)) {
      piVar6[1] = (int)param_3;
      *param_3 = *piVar3;
      piVar6 = param_3;
      if (param_3 != (int *)piVar3[2]) {
        piVar6 = (int *)param_3[1];
        if (*(char *)((int)piVar8 + 0xf) == '\0') {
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
        puVar2 = (undefined4 *)piVar3[1];
        if ((int *)*puVar2 == piVar3) {
          *puVar2 = param_3;
        }
        else {
          puVar2[2] = param_3;
        }
      }
      param_3[1] = piVar3[1];
      uVar1 = *(undefined1 *)((int)param_3 + 0xe);
      *(undefined1 *)((int)param_3 + 0xe) = *(undefined1 *)((int)piVar3 + 0xe);
      *(undefined1 *)((int)piVar3 + 0xe) = uVar1;
      goto LAB_007f25da;
    }
  }
  else {
    piVar8 = (int *)piVar3[2];
  }
  piVar6 = (int *)piVar3[1];
  if (*(char *)((int)piVar8 + 0xf) == '\0') {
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
    if (*(char *)((int)piVar8 + 0xf) == '\0') {
      piVar4 = (int *)FUN_007f1d20(piVar8);
    }
    **(undefined4 **)(local_14 + 4) = piVar4;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar3) {
    if (*(char *)((int)piVar8 + 0xf) == '\0') {
      uVar5 = FUN_007f1d00(piVar8);
      *(undefined4 *)(local_1c + 8) = uVar5;
    }
    else {
      *(int **)(local_1c + 8) = piVar6;
    }
  }
LAB_007f25da:
  if (*(char *)((int)local_18 + 0xe) == '\x01') {
    iVar7 = local_14;
    if (piVar8 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar3 = piVar6;
        if (*(char *)((int)piVar8 + 0xe) != '\x01') break;
        piVar6 = (int *)*piVar3;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar3[2];
          if (*(char *)((int)piVar6 + 0xe) == '\0') {
            *(undefined1 *)((int)piVar6 + 0xe) = 1;
            *(undefined1 *)((int)piVar3 + 0xe) = 0;
            FUN_007f1ec0(piVar3);
            piVar6 = (int *)piVar3[2];
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0xf) == '\0') {
            if ((*(char *)(*piVar6 + 0xe) != '\x01') || (*(char *)(piVar6[2] + 0xe) != '\x01')) {
              if (*(char *)(piVar6[2] + 0xe) == '\x01') {
                *(undefined1 *)(*piVar6 + 0xe) = 1;
                *(undefined1 *)((int)piVar6 + 0xe) = 0;
                FUN_007f1f20(piVar6);
                piVar6 = (int *)piVar3[2];
              }
              *(undefined1 *)((int)piVar6 + 0xe) = *(undefined1 *)((int)piVar3 + 0xe);
              *(undefined1 *)((int)piVar3 + 0xe) = 1;
              *(undefined1 *)(piVar6[2] + 0xe) = 1;
              FUN_007f1ec0(piVar3);
              break;
            }
LAB_007f2698:
            *(undefined1 *)((int)piVar6 + 0xe) = 0;
          }
        }
        else {
          if (*(char *)((int)piVar6 + 0xe) == '\0') {
            *(undefined1 *)((int)piVar6 + 0xe) = 1;
            *(undefined1 *)((int)piVar3 + 0xe) = 0;
            FUN_007f1f20(piVar3);
            piVar6 = (int *)*piVar3;
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0xf) == '\0') {
            if ((*(char *)(piVar6[2] + 0xe) == '\x01') && (*(char *)(*piVar6 + 0xe) == '\x01'))
            goto LAB_007f2698;
            if (*(char *)(*piVar6 + 0xe) == '\x01') {
              *(undefined1 *)(piVar6[2] + 0xe) = 1;
              *(undefined1 *)((int)piVar6 + 0xe) = 0;
              FUN_007f1ec0(piVar6);
              piVar6 = (int *)*piVar3;
            }
            *(undefined1 *)((int)piVar6 + 0xe) = *(undefined1 *)((int)piVar3 + 0xe);
            *(undefined1 *)((int)piVar3 + 0xe) = 1;
            *(undefined1 *)(*piVar6 + 0xe) = 1;
            FUN_007f1f20(piVar3);
            break;
          }
        }
        piVar6 = (int *)piVar3[1];
        piVar8 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(iVar7 + 4) + 4));
    }
    *(undefined1 *)((int)piVar8 + 0xe) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_007f2720 @ 007f2720 (114 bytes) ---

int FUN_007f2720(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa41;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x30);
  local_8 = 1;
  if (iVar1 != 0) {
    FUN_007f2260(param_1,param_2,param_3,param_4,param_5);
  }
  ExceptionList = local_10;
  return iVar1;
}



// --- Catch_All@007f2792 @ 007f2792 (9 bytes) ---

void Catch_All_007f2792(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_007f27b0 @ 007f27b0 (178 bytes) ---

void __thiscall FUN_007f27b0(int param_1,int *param_2,short *param_3)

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
  if (*(char *)((int)puVar5[1] + 0xf) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < *(short *)(puVar5 + 3);
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0xf) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_007f280a;
    }
    FUN_007f1db0();
  }
  uVar6 = local_8;
  if (*param_3 <= *(short *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_007f280a:
  piVar4 = (int *)FUN_007f22c0(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_007f2870 @ 007f2870 (198 bytes) ---

void __thiscall
FUN_007f2870(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_007f2000(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_007f1d40();
    FUN_007f2470(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_007f2940 @ 007f2940 (146 bytes) ---

undefined4 * __thiscall FUN_007f2940(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa50;
  local_10 = ExceptionList;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x2d) == '\0') {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)
             FUN_007f2720(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 0xb));
    if (*(char *)((int)local_18 + 0x2d) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_007f2940(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_007f2940(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@007f29d2 @ 007f29d2 (22 bytes) ---

void Catch_All_007f29d2(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_005fc7b0(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_007f29f0 @ 007f29f0 (129 bytes) ---

void __thiscall FUN_007f29f0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_007f2940(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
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



// --- FUN_007f2a80 @ 007f2a80 (113 bytes) ---

int __thiscall FUN_007f2a80(int param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa60;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_007f1f80();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0xf) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  FUN_007f21d0(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@007f2af1 @ 007f2af1 (18 bytes) ---

void Catch_All_007f2af1(void)

{
  code *pcVar1;
  
  FUN_007f2b50();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_007f2b10 @ 007f2b10 (55 bytes) ---

int __thiscall FUN_007f2b10(int param_1,int param_2)

{
  undefined1 local_c [8];
  
  if (param_1 != param_2) {
    FUN_005fe350(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,
                 *(undefined4 **)(param_1 + 4));
    FUN_007f29f0(param_2);
  }
  return param_1;
}



// --- FUN_007f2b50 @ 007f2b50 (38 bytes) ---

void __fastcall FUN_007f2b50(int param_1)

{
  undefined1 local_c [8];
  
  FUN_007f2870(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_007f2b90 @ 007f2b90 (39 bytes) ---

void __fastcall FUN_007f2b90(int param_1)

{
  undefined1 local_c [8];
  
  FUN_007f2870(local_c,param_1 + 4,**(undefined4 **)(param_1 + 8),param_1 + 4,
               *(undefined4 **)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 8));
}



// --- FUN_007f2bd0 @ 007f2bd0 (103 bytes) ---

void FUN_007f2bd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 local_1c [8];
  undefined4 local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c0aa91;
  pvStack_10 = ExceptionList;
  local_14 = 0;
  local_8 = 1;
  ExceptionList = &pvStack_10;
  *param_1 = param_2;
  FUN_007f2a80(&param_3);
  local_14 = 1;
  local_8 = local_8 & 0xffffff00;
  FUN_007f2870(local_1c,&param_3,*param_4,&param_3,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_4);
}



// --- FUN_007f2c50 @ 007f2c50 (146 bytes) ---

undefined2 * __fastcall FUN_007f2c50(undefined2 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1973b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x10) = 0xf;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  local_8 = 0;
  iVar1 = FUN_00bb6da0();
  *(int *)(param_1 + 0x22) = iVar1;
  *(undefined1 *)(iVar1 + 0x2d) = 1;
  *(int *)(*(int *)(param_1 + 0x22) + 4) = *(int *)(param_1 + 0x22);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(param_1 + 0x22);
  *(int *)(*(int *)(param_1 + 0x22) + 8) = *(int *)(param_1 + 0x22);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined4 *)(param_1 + 0x12) = 2;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007f2cf0 @ 007f2cf0 (72 bytes) ---

void __fastcall FUN_007f2cf0(int param_1)

{
  undefined1 local_1c [8];
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1973b;
  pvStack_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  local_14 = param_1;
  FUN_005fe350(local_1c,param_1 + 0x40,**(undefined4 **)(param_1 + 0x44),param_1 + 0x40,
               *(undefined4 **)(param_1 + 0x44));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x44));
}



// --- FUN_007f2d80 @ 007f2d80 (134 bytes) ---

undefined4 *
FUN_007f2d80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aab1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = *param_4;
    FUN_007f2a80(param_4 + 1);
    *(undefined1 *)(puVar1 + 7) = param_5;
    *(undefined1 *)((int)puVar1 + 0x1d) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@007f2e06 @ 007f2e06 (9 bytes) ---

void Catch_All_007f2e06(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_007f2e20 @ 007f2e20 (431 bytes) ---

void __thiscall
FUN_007f2e20(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  if (0xffffffd < *(uint *)(param_1 + 8)) {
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
  piVar5 = (int *)FUN_007f2d80(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  cVar1 = *(char *)(piVar5[1] + 0x1c);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x1c) == '\0') {
        *(undefined1 *)(piVar2 + 7) = 1;
        *(undefined1 *)(iVar4 + 0x1c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x1c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_008f3b70(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x1c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x1c) = 0;
        FUN_00b28130(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x1c) == '\0') {
        *(undefined1 *)(piVar2 + 7) = 1;
        *(undefined1 *)(iVar4 + 0x1c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x1c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00b28130(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x1c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x1c) = 0;
        FUN_008f3b70(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x1c);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x1c) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_007f2fd0 @ 007f2fd0 (174 bytes) ---

void __thiscall FUN_007f2fd0(int param_1,int *param_2,int *param_3)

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
  if (*(char *)((int)puVar5[1] + 0x1d) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x1d) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_007f3028;
    }
    FUN_00682230();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_007f3028:
  piVar4 = (int *)FUN_007f2e20(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_007f3080 @ 007f3080 (661 bytes) ---

void FUN_007f3080(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_64 [10];
  undefined1 local_3c [4];
  undefined1 local_38;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05018;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x1d) != '\0') {
    local_24 = 0xf;
    local_28 = 0;
    local_38 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_3c);
    local_64[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_64,&DAT_00cdbb2c);
  }
  local_18 = piVar2;
  FUN_008452b0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x1d) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x1d) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x1d) == '\0') {
          piVar7[1] = (int)piVar5;
        }
        *piVar5 = (int)piVar7;
        param_3[2] = piVar2[2];
        *(int **)(piVar2[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar2[1];
        if ((int *)*puVar1 == piVar2) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar2[1];
      iVar6 = param_3[7];
      *(char *)(param_3 + 7) = (char)piVar2[7];
      *(char *)(piVar2 + 7) = (char)iVar6;
      goto LAB_007f31ea;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x1d) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == piVar2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar2) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar7 + 0x1d) == '\0') {
      piVar3 = (int *)FUN_00a73e50(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x1d) == '\0') {
      uVar4 = FUN_00a73e30(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_007f31ea:
  if ((char)local_18[7] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[7] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[7] == '\0') {
            *(undefined1 *)(piVar5 + 7) = 1;
            *(undefined1 *)(piVar2 + 7) = 0;
            FUN_008f3b70(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x1d) == '\0') {
            if ((*(char *)(*piVar5 + 0x1c) != '\x01') || (*(char *)(piVar5[2] + 0x1c) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x1c) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x1c) = 1;
                *(undefined1 *)(piVar5 + 7) = 0;
                FUN_00b28130(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 7) = (char)piVar2[7];
              *(undefined1 *)(piVar2 + 7) = 1;
              *(undefined1 *)(piVar5[2] + 0x1c) = 1;
              FUN_008f3b70(piVar2);
              break;
            }
LAB_007f32a8:
            *(undefined1 *)(piVar5 + 7) = 0;
          }
        }
        else {
          if ((char)piVar5[7] == '\0') {
            *(undefined1 *)(piVar5 + 7) = 1;
            *(undefined1 *)(piVar2 + 7) = 0;
            FUN_00b28130(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x1d) == '\0') {
            if ((*(char *)(piVar5[2] + 0x1c) == '\x01') && (*(char *)(*piVar5 + 0x1c) == '\x01'))
            goto LAB_007f32a8;
            if (*(char *)(*piVar5 + 0x1c) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x1c) = 1;
              *(undefined1 *)(piVar5 + 7) = 0;
              FUN_008f3b70(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 7) = (char)piVar2[7];
            *(undefined1 *)(piVar2 + 7) = 1;
            *(undefined1 *)(*piVar5 + 0x1c) = 1;
            FUN_00b28130(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 7) = 1;
  }
  piVar2 = local_18;
  FUN_007f2870(local_20,local_18 + 4,*(undefined4 *)local_18[5],local_18 + 4,
               (undefined4 *)local_18[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar2[5]);
}



// --- FUN_007f3360 @ 007f3360 (77 bytes) ---

void FUN_007f3360(int param_1)

{
  undefined1 local_10 [12];
  
  if (*(char *)(param_1 + 0x1d) == '\0') {
    FUN_007f3360(*(undefined4 *)(param_1 + 8));
    FUN_007f2870(local_10,param_1 + 0x10,**(undefined4 **)(param_1 + 0x14),param_1 + 0x10,
                 *(undefined4 **)(param_1 + 0x14));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  return;
}



// --- FUN_007f33d0 @ 007f33d0 (198 bytes) ---

void __thiscall
FUN_007f33d0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_007f3360(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_007f3080(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_007f34a0 @ 007f34a0 (30 bytes) ---

undefined4 __thiscall FUN_007f34a0(undefined4 param_1,byte param_2)

{
  FUN_007f1110();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007f34d0 @ 007f34d0 (38 bytes) ---

void __fastcall FUN_007f34d0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_007f33d0(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



