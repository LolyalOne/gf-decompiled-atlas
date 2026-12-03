// === GrandFantasia.exe FULL DECOMPILE batch_0689.c (funcs 27521..27560 / 52225) ===

// --- FUN_00afb9b0 @ 00afb9b0 (30 bytes) ---

undefined4 __thiscall FUN_00afb9b0(undefined4 param_1,byte param_2)

{
  FUN_00afa710();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00afb9e0 @ 00afb9e0 (294 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00afb9e0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2f09b;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  if (*(int *)(DAT_00d7b87c + 4) == 0) {
    return;
  }
  ExceptionList = &local_10;
  FUN_00b3a590(*(undefined4 *)(DAT_00d7b8d0 + 4));
  *(int *)(DAT_00d7b8d0 + 4) = DAT_00d7b8d0;
  _DAT_00d7b8d4 = 0;
  *(int *)DAT_00d7b8d0 = DAT_00d7b8d0;
  *(int *)(DAT_00d7b8d0 + 8) = DAT_00d7b8d0;
  FUN_00a3ca50(uVar1);
  if (DAT_00d7b8c8 == '\0') {
    iVar2 = FUN_00401370(0xc60);
    local_8 = 0;
    if (iVar2 == 0) {
      DAT_00d7b8c0 = 0;
    }
    else {
      DAT_00d7b8c0 = FUN_00af9300();
    }
    local_8 = 0xffffffff;
    FUN_00b92230(param_1);
    FUN_00af92a0(param_1);
    iVar2 = FUN_00401370(0x18);
    if ((iVar2 == 0) || (piVar3 = (int *)FUN_00a4bed0(1), piVar3 == (int *)0x0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*piVar3 + 4) + (int)piVar3;
    }
    FUN_00a333f0(iVar2);
    ExceptionList = local_10;
    return;
  }
  FUN_00b972c0(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00afbc10 @ 00afbc10 (181 bytes) ---

void __fastcall FUN_00afbc10(int param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2f0cb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(DAT_00d7b87c + 4) != 0) {
    if ((*(short *)(param_1 + 0x48) == 1) || (*(short *)(param_1 + 0x48) == 4)) {
      iVar1 = FUN_00401370(0x44,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
      local_8 = 0;
      if (iVar1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_0065f7f0(0,&DAT_00c4f132,0,0,0,0,0,1);
      }
      local_8 = 0xffffffff;
      if (piVar2 == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
      }
      FUN_00a33460(iVar1);
    }
    FUN_00ba6d80(param_1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00afbd20 @ 00afbd20 (178 bytes) ---

void __fastcall FUN_00afbd20(int param_1)

{
  int iVar1;
  uint uVar2;
  int local_8;
  
  uVar2 = 0;
  if (*(int *)(DAT_00d7b87c + 4) != 0) {
    local_8 = 0;
    while( true ) {
      if ((DAT_00d7b94c == 0) || ((uint)((DAT_00d7b950 - DAT_00d7b94c) / 0x1c) <= uVar2))
      goto LAB_00afbdbf;
      if (*(uint *)(param_1 + 0x2c) < 0x10) {
        iVar1 = param_1 + 0x18;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x18);
      }
      iVar1 = FUN_00535f10(0,*(undefined4 *)(local_8 + DAT_00d7b94c + 0x14),iVar1,
                           *(undefined4 *)(param_1 + 0x28));
      if (iVar1 == 0) break;
      uVar2 = uVar2 + 1;
      local_8 = local_8 + 0x1c;
    }
    if ((DAT_00d7b9bc == 0) || ((uint)(DAT_00d7b9c0 - DAT_00d7b9bc) <= uVar2)) {
      FUN_004dd294();
    }
    if (*(char *)(DAT_00d7b9bc + uVar2) == '\0') {
      return;
    }
LAB_00afbdbf:
    FUN_00ba52e0(param_1);
  }
  return;
}



// --- FUN_00afc020 @ 00afc020 (442 bytes) ---

void __thiscall
FUN_00afc020(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  puStack_c = &LAB_00c22708;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x1ffffffd < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_009e57e0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
          FUN_00b56810(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_00a41bf0(*(undefined4 *)(piVar7[1] + 4));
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
          FUN_00a41bf0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_00b56810(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x14);
  }
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x14) = 1;
  param_2[1] = (int)piVar5;
  *param_2 = param_1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00afc1e0 @ 00afc1e0 (178 bytes) ---

void __thiscall FUN_00afc1e0(int param_1,int *param_2,short *param_3)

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
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00afc23a;
    }
    FUN_00a98aa0();
  }
  uVar6 = local_8;
  if (*param_3 <= *(short *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00afc23a:
  piVar4 = (int *)FUN_00afc020(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00afc2a0 @ 00afc2a0 (124 bytes) ---

int __thiscall FUN_00afc2a0(int param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2f0f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00b28680();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  FUN_00adb7b0(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00afc31c @ 00afc31c (18 bytes) ---

void Catch_All_00afc31c(void)

{
  code *pcVar1;
  
  FUN_00a40280();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00afc330 @ 00afc330 (115 bytes) ---

void FUN_00afc330(undefined2 *param_1,undefined2 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c2f131;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = 0;
  local_8 = 1;
  *param_1 = param_2;
  FUN_00afc2a0(&param_3);
  local_14 = 1;
  local_8 = local_8 & 0xffffff00;
  FUN_00a3f3c0(local_1c,&param_3,*param_4,&param_3,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_4,uVar1);
}



// --- FUN_00afc3c0 @ 00afc3c0 (147 bytes) ---

undefined4 *
FUN_00afc3c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2f161;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    *(undefined2 *)(puVar1 + 3) = *param_4;
    FUN_00afc2a0(param_4 + 2);
    *(undefined1 *)(puVar1 + 7) = param_5;
    *(undefined1 *)((int)puVar1 + 0x1d) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@00afc453 @ 00afc453 (9 bytes) ---

void Catch_All_00afc453(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00afc470 @ 00afc470 (442 bytes) ---

void __thiscall
FUN_00afc470(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  puStack_c = &LAB_00c22708;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0xffffffd < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_00afc3c0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x1c) = 1;
  param_2[1] = (int)piVar5;
  *param_2 = param_1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00afc630 @ 00afc630 (178 bytes) ---

void __thiscall FUN_00afc630(int param_1,int *param_2,short *param_3)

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
      bVar2 = *param_3 < *(short *)(puVar5 + 3);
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
      goto LAB_00afc68a;
    }
    FUN_00682230();
  }
  uVar6 = local_8;
  if (*param_3 <= *(short *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00afc68a:
  piVar4 = (int *)FUN_00afc470(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00afc6f0 @ 00afc6f0 (1250 bytes) ---

void __fastcall FUN_00afc6f0(int param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined1 *puStack_68;
  undefined4 **ppuStack_64;
  undefined4 **ppuStack_60;
  uint uStack_5c;
  undefined1 local_4c [16];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  int local_34;
  undefined2 local_30 [2];
  undefined1 local_2c [4];
  undefined4 *local_28;
  undefined2 *local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined2 *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2f198;
  local_10 = ExceptionList;
  uStack_5c = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)(DAT_00d7b87c + 4) != 0) {
    ppuStack_60 = (undefined4 **)(param_1 + 0x10);
    ppuStack_64 = &local_28;
    puStack_68 = (undefined1 *)0xafc73c;
    FUN_007f2160();
    puVar1 = local_28;
    local_18 = (undefined2 *)DAT_00d7bbd8;
    if ((local_28 == (undefined4 *)0x0) || (local_28 != (undefined4 *)&DAT_00d7bbd4)) {
      ppuStack_60 = (undefined4 **)0xafc759;
      FUN_004dd294();
    }
    if (local_24 == local_18) {
      ppuStack_60 = (undefined4 **)0xafc76d;
      local_1c = FUN_00b28680();
      *(undefined1 *)(local_1c + 0x15) = 1;
      *(int *)(local_1c + 4) = local_1c;
      *(int *)local_1c = local_1c;
      *(int *)(local_1c + 8) = local_1c;
      local_18 = (undefined2 *)0x0;
      ppuStack_60 = (undefined4 **)0x74;
      local_8 = 0;
      ppuStack_64 = (undefined4 **)0xafc792;
      local_24 = (undefined2 *)FUN_00401370();
      if (local_24 == (undefined2 *)0x0) {
        local_24 = (undefined2 *)0x0;
      }
      else {
        *(undefined4 *)(local_24 + 0x10) = 0xf;
        *(undefined4 *)(local_24 + 0xe) = 0;
        *(undefined1 *)(local_24 + 6) = 0;
        *(byte *)(local_24 + 0x12) = *(byte *)(local_24 + 0x12) & 0xc0;
        *(byte *)((int)local_24 + 0x25) = *(byte *)((int)local_24 + 0x25) & 0x80;
      }
      *local_24 = *(undefined2 *)(param_1 + 0x14);
      ppuStack_60 = (undefined4 **)0xffffffff;
      local_24[1] = *(undefined2 *)(param_1 + 0x16);
      ppuStack_64 = (undefined4 **)0x0;
      puStack_68 = (undefined1 *)(param_1 + 0x1c);
      local_24[2] = *(undefined2 *)(param_1 + 0x18);
      FUN_004095b0();
      local_24[0x12] = *(undefined2 *)(param_1 + 0x38);
      local_24[0x13] = *(undefined2 *)(param_1 + 0x3a);
      local_24[0x14] = *(undefined2 *)(param_1 + 0x3c);
      local_24[0x15] = *(undefined2 *)(param_1 + 0x3e);
      local_24[0x16] = *(undefined2 *)(param_1 + 0x40);
      local_24[0x17] = *(undefined2 *)(param_1 + 0x42);
      local_24[0x18] = *(undefined2 *)(param_1 + 0x44);
      local_24[0x19] = *(undefined2 *)(param_1 + 0x46);
      *(undefined4 *)(local_24 + 0x1a) = *(undefined4 *)(param_1 + 0x48);
      local_24[0x1c] = *(undefined2 *)(param_1 + 0x4c);
      local_24[0x23] = *(undefined2 *)(param_1 + 0x4e);
      *(undefined4 *)(local_24 + 0x24) = *(undefined4 *)(param_1 + 0x50);
      local_24[0x1d] = *(undefined2 *)(param_1 + 0x54);
      local_24[0x1e] = *(undefined2 *)(param_1 + 0x56);
      local_24[0x1f] = *(undefined2 *)(param_1 + 0x58);
      local_24[0x20] = *(undefined2 *)(param_1 + 0x5a);
      local_24[0x21] = *(undefined2 *)(param_1 + 0x5c);
      local_24[0x22] = *(undefined2 *)(param_1 + 0x5e);
      *(undefined4 *)(local_24 + 0x26) = *(undefined4 *)(param_1 + 0x60);
      local_24[0x28] = *(undefined2 *)(param_1 + 100);
      *(undefined4 *)(local_24 + 0x2a) = *(undefined4 *)(param_1 + 0x68);
      local_24[0x2c] = *(undefined2 *)(param_1 + 0x6c);
      local_24[0x2d] = *(undefined2 *)(param_1 + 0x6e);
      *(undefined4 *)(local_24 + 0x2e) = *(undefined4 *)(param_1 + 0x70);
      local_24[0x30] = *(undefined2 *)(param_1 + 0x74);
      local_24[0x31] = *(undefined2 *)(param_1 + 0x76);
      local_24[0x32] = *(undefined2 *)(param_1 + 0x78);
      local_24[0x33] = *(undefined2 *)(param_1 + 0x7a);
      local_24[0x34] = *(undefined2 *)(param_1 + 0x7c);
      local_24[0x35] = *(undefined2 *)(param_1 + 0x7e);
      local_24[0x36] = *(undefined2 *)(param_1 + 0x80);
      local_24[0x37] = *(undefined2 *)(param_1 + 0x82);
      local_24[0x38] = *(undefined2 *)(param_1 + 0x84);
      local_28 = (undefined4 *)CONCAT22(local_28._2_2_,*(undefined2 *)(param_1 + 0x12));
      ppuStack_60 = &local_28;
      ppuStack_64 = (undefined4 **)local_3c;
      puStack_68 = (undefined1 *)0xafc8fc;
      FUN_00afc1e0();
      local_14 = (undefined1 *)&puStack_68;
      FUN_00afc2a0(local_20);
      puVar2 = (undefined2 *)FUN_00afc330(local_4c,*(undefined2 *)(param_1 + 0x10));
      local_30[0] = *puVar2;
      ppuStack_60 = (undefined4 **)(puVar2 + 2);
      local_8._0_1_ = 1;
      ppuStack_64 = (undefined4 **)0xafc935;
      FUN_00afc2a0();
      ppuStack_60 = (undefined4 **)local_30;
      ppuStack_64 = (undefined4 **)local_3c;
      local_8._0_1_ = 2;
      puStack_68 = (undefined1 *)0xafc94b;
      FUN_00afc630();
      puStack_68 = (undefined1 *)*local_28;
      ppuStack_60 = (undefined4 **)local_28;
      ppuStack_64 = (undefined4 **)local_2c;
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00a3f3c0(local_38,ppuStack_64);
      ppuStack_60 = (undefined4 **)local_28;
                    /* WARNING: Subroutine does not return */
      ppuStack_64 = (undefined4 **)&UNK_00afc96f;
      FUN_004013b0();
    }
    if (puVar1 == (undefined4 *)0x0) {
      ppuStack_60 = (undefined4 **)0xafc9d8;
      FUN_004dd294();
    }
    if (local_24 == (undefined2 *)puVar1[1]) {
      ppuStack_60 = (undefined4 **)0xafc9e5;
      FUN_004dd294();
    }
    puVar2 = local_24;
    ppuStack_60 = (undefined4 **)(param_1 + 0x12);
    iVar3 = (int)local_24 + 0x10;
    ppuStack_64 = (undefined4 **)&local_1c;
    puStack_68 = (undefined1 *)0xafc9fd;
    local_14 = (undefined1 *)iVar3;
    FUN_008a7e30();
    if (local_24 == (undefined2 *)local_28[1]) {
      ppuStack_60 = (undefined4 **)0xafca0d;
      FUN_004dd294();
    }
    local_34 = *(int *)((int)puVar2 + 0x14);
    if ((local_1c == 0) || (local_1c != iVar3)) {
      ppuStack_60 = (undefined4 **)0xafca23;
      FUN_004dd294();
    }
    if (local_18 != (undefined2 *)local_34) {
      if (local_1c == 0) {
        ppuStack_60 = (undefined4 **)0xafca35;
        FUN_004dd294();
      }
      if (local_18 == (undefined2 *)*(int *)(local_1c + 4)) {
        ppuStack_60 = (undefined4 **)0xafca45;
        FUN_004dd294();
      }
      if (*(int *)((int)local_18 + 0x10) != 0) {
        ppuStack_60 = (undefined4 **)0xafca55;
        iVar3 = FUN_0087bd80();
        if (*(int *)(iVar3 + 4) != 0) {
          ppuStack_60 = (undefined4 **)0x1;
          ppuStack_64 = (undefined4 **)0xafca65;
          FUN_00a41c50();
        }
        ppuStack_60 = (undefined4 **)0xafca6d;
        iVar3 = FUN_0087bd80();
        *(undefined4 *)(iVar3 + 4) = 0;
      }
      if (local_24 == (undefined2 *)local_28[1]) {
        ppuStack_60 = (undefined4 **)0xafca80;
        FUN_004dd294();
      }
      ppuStack_60 = (undefined4 **)local_18;
      ppuStack_64 = (undefined4 **)local_1c;
      puStack_68 = local_38;
      FUN_00a3f100();
    }
    ppuStack_60 = (undefined4 **)0x74;
    ppuStack_64 = (undefined4 **)0xafca9a;
    puVar2 = (undefined2 *)FUN_00401370();
    if (puVar2 == (undefined2 *)0x0) {
      puVar2 = (undefined2 *)0x0;
    }
    else {
      *(undefined4 *)(puVar2 + 0x10) = 0xf;
      *(undefined4 *)(puVar2 + 0xe) = 0;
      *(undefined1 *)(puVar2 + 6) = 0;
      *(byte *)(puVar2 + 0x12) = *(byte *)(puVar2 + 0x12) & 0xc0;
      *(byte *)((int)puVar2 + 0x25) = *(byte *)((int)puVar2 + 0x25) & 0x80;
    }
    *puVar2 = *(undefined2 *)(param_1 + 0x14);
    ppuStack_60 = (undefined4 **)0xffffffff;
    puVar2[1] = *(undefined2 *)(param_1 + 0x16);
    ppuStack_64 = (undefined4 **)0x0;
    puStack_68 = (undefined1 *)(param_1 + 0x1c);
    puVar2[2] = *(undefined2 *)(param_1 + 0x18);
    FUN_004095b0();
    puVar2[0x12] = *(undefined2 *)(param_1 + 0x38);
    puVar2[0x13] = *(undefined2 *)(param_1 + 0x3a);
    puVar2[0x14] = *(undefined2 *)(param_1 + 0x3c);
    puVar2[0x15] = *(undefined2 *)(param_1 + 0x3e);
    puVar2[0x16] = *(undefined2 *)(param_1 + 0x40);
    puVar2[0x17] = *(undefined2 *)(param_1 + 0x42);
    puVar2[0x18] = *(undefined2 *)(param_1 + 0x44);
    puVar2[0x19] = *(undefined2 *)(param_1 + 0x46);
    *(undefined4 *)(puVar2 + 0x1a) = *(undefined4 *)(param_1 + 0x48);
    puVar2[0x1c] = *(undefined2 *)(param_1 + 0x4c);
    puVar2[0x23] = *(undefined2 *)(param_1 + 0x4e);
    *(undefined4 *)(puVar2 + 0x24) = *(undefined4 *)(param_1 + 0x50);
    puVar2[0x1d] = *(undefined2 *)(param_1 + 0x54);
    puVar2[0x1e] = *(undefined2 *)(param_1 + 0x56);
    puVar2[0x1f] = *(undefined2 *)(param_1 + 0x58);
    puVar2[0x20] = *(undefined2 *)(param_1 + 0x5a);
    puVar2[0x21] = *(undefined2 *)(param_1 + 0x5c);
    puVar2[0x22] = *(undefined2 *)(param_1 + 0x5e);
    *(undefined4 *)(puVar2 + 0x26) = *(undefined4 *)(param_1 + 0x60);
    puVar2[0x28] = *(undefined2 *)(param_1 + 100);
    *(undefined4 *)(puVar2 + 0x2a) = *(undefined4 *)(param_1 + 0x68);
    puVar2[0x2c] = *(undefined2 *)(param_1 + 0x6c);
    puVar2[0x2d] = *(undefined2 *)(param_1 + 0x6e);
    *(undefined4 *)(puVar2 + 0x2e) = *(undefined4 *)(param_1 + 0x70);
    puVar2[0x30] = *(undefined2 *)(param_1 + 0x74);
    puVar2[0x31] = *(undefined2 *)(param_1 + 0x76);
    puVar2[0x32] = *(undefined2 *)(param_1 + 0x78);
    puVar2[0x33] = *(undefined2 *)(param_1 + 0x7a);
    puVar2[0x34] = *(undefined2 *)(param_1 + 0x7c);
    puVar2[0x35] = *(undefined2 *)(param_1 + 0x7e);
    puVar2[0x36] = *(undefined2 *)(param_1 + 0x80);
    puVar2[0x37] = *(undefined2 *)(param_1 + 0x82);
    puVar2[0x38] = *(undefined2 *)(param_1 + 0x84);
    local_1c = CONCAT22(local_1c._2_2_,*(undefined2 *)(param_1 + 0x12));
    local_18 = puVar2;
    if (local_24 == (undefined2 *)local_28[1]) {
      ppuStack_60 = (undefined4 **)0xafcc04;
      FUN_004dd294();
    }
    ppuStack_60 = (undefined4 **)&local_1c;
    ppuStack_64 = (undefined4 **)local_3c;
    puStack_68 = (undefined1 *)0xafcc14;
    FUN_00afc1e0();
    ppuStack_64 = (undefined4 **)0xafcc20;
    ppuStack_60 = (undefined4 **)param_1;
    FUN_00ba21d0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00afd100 @ 00afd100 (122 bytes) ---

undefined4 * __thiscall
FUN_00afd100(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a31e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cbfbb0;
  FUN_0062b5e0(param_2);
  local_8._0_1_ = 1;
  FUN_0062b5e0(param_3);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_006ae890(param_4);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00afd180 @ 00afd180 (87 bytes) ---

void __fastcall FUN_00afd180(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbfbb0;
  if (param_1[0xd] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (param_1[9] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (param_1[5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00afd1e0 @ 00afd1e0 (30 bytes) ---

undefined4 __thiscall FUN_00afd1e0(undefined4 param_1,byte param_2)

{
  FUN_00afd180();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00afd210 @ 00afd210 (231 bytes) ---

void __fastcall FUN_00afd210(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2f1d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00a33580(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  if (cVar1 != '\0') {
    iVar2 = FUN_00401370(0x40);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00ae6660(param_1 + 0x10,param_1 + 0x20,param_1 + 0x30);
    }
    local_8 = 0xffffffff;
    FUN_00a33c40(uVar3);
    ExceptionList = local_10;
    return;
  }
  iVar2 = FUN_00401370(0x40);
  local_8 = 1;
  if (iVar2 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_00afd100(param_1 + 0x10,param_1 + 0x20,param_1 + 0x30);
  }
  local_8 = 0xffffffff;
  FUN_00b8a890(puVar4);
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)(1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00afd840 @ 00afd840 (4003 bytes) ---

void __fastcall FUN_00afd840(int param_1)

{
  int *piVar1;
  undefined *puVar2;
  undefined2 *puVar3;
  int *piVar4;
  uint uVar5;
  int iStack_64;
  undefined **ppuStack_60;
  int **ppiStack_5c;
  uint uStack_58;
  undefined1 local_48 [4];
  int local_44;
  undefined4 local_40;
  undefined *local_3c;
  undefined1 local_38 [4];
  undefined2 *local_34;
  undefined2 local_30 [2];
  undefined1 local_2c [4];
  int *local_28;
  undefined2 *local_24;
  undefined1 local_20 [8];
  undefined *local_18;
  undefined2 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2f218;
  local_10 = ExceptionList;
  uStack_58 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)(DAT_00d7b87c + 4) != 0) {
    ppiStack_5c = (int **)(param_1 + 0x12);
    ppuStack_60 = &local_18;
    iStack_64 = 0xafd88c;
    FUN_007f2160();
    puVar2 = local_18;
    local_24 = DAT_00d7bbd8;
    if ((local_18 == (undefined *)0x0) || (local_18 != &DAT_00d7bbd4)) {
      ppiStack_5c = (int **)0xafd8a9;
      FUN_004dd294();
    }
    if (local_14 == local_24) {
      ppiStack_5c = (int **)0xafd8bd;
      local_44 = FUN_00b28680();
      *(undefined1 *)(local_44 + 0x15) = 1;
      *(int *)(local_44 + 4) = local_44;
      *(int *)local_44 = local_44;
      *(int *)(local_44 + 8) = local_44;
      local_40 = 0;
      local_8 = 0;
      for (uVar5 = 0;
          (*(int *)(param_1 + 0x18) != 0 &&
          (uVar5 < (uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 1)));
          uVar5 = uVar5 + 1) {
        ppiStack_5c = (int **)0x74;
        ppuStack_60 = (undefined **)0xafd901;
        puVar3 = (undefined2 *)FUN_00401370();
        if (puVar3 == (undefined2 *)0x0) {
          puVar3 = (undefined2 *)0x0;
        }
        else {
          *(undefined4 *)(puVar3 + 0x10) = 0xf;
          *(undefined4 *)(puVar3 + 0xe) = 0;
          *(undefined1 *)(puVar3 + 6) = 0;
          *(byte *)(puVar3 + 0x12) = *(byte *)(puVar3 + 0x12) & 0xc0;
          *(byte *)((int)puVar3 + 0x25) = *(byte *)((int)puVar3 + 0x25) & 0x80;
        }
        if ((*(int *)(param_1 + 0x28) == 0) ||
           ((uint)(*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafd93f;
          FUN_004dd294();
        }
        *puVar3 = *(undefined2 *)(*(int *)(param_1 + 0x28) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x38) == 0) ||
           ((uint)(*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafd960;
          FUN_004dd294();
        }
        puVar3[1] = *(undefined2 *)(*(int *)(param_1 + 0x38) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x48) == 0) ||
           ((uint)(*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafd982;
          FUN_004dd294();
        }
        puVar3[2] = *(undefined2 *)(*(int *)(param_1 + 0x48) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x58) == 0) ||
           ((uint)((*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58)) / 0x1c) <= uVar5)) {
          ppiStack_5c = (int **)0xafd9b5;
          FUN_004dd294();
        }
        ppiStack_5c = (int **)0xffffffff;
        iStack_64 = *(int *)(param_1 + 0x58) + uVar5 * 0x1c;
        ppuStack_60 = (undefined **)0x0;
        FUN_004095b0();
        if ((*(int *)(param_1 + 0x68) == 0) ||
           ((uint)(*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafd9e8;
          FUN_004dd294();
        }
        puVar3[0x12] = *(undefined2 *)(*(int *)(param_1 + 0x68) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x78) == 0) ||
           ((uint)(*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafda0a;
          FUN_004dd294();
        }
        puVar3[0x13] = *(undefined2 *)(*(int *)(param_1 + 0x78) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x88) == 0) ||
           ((uint)(*(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafda32;
          FUN_004dd294();
        }
        puVar3[0x14] = *(undefined2 *)(*(int *)(param_1 + 0x88) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x98) == 0) ||
           ((uint)(*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafda5d;
          FUN_004dd294();
        }
        puVar3[0x15] = *(undefined2 *)(*(int *)(param_1 + 0x98) + uVar5 * 2);
        if ((*(int *)(param_1 + 0xa8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafda88;
          FUN_004dd294();
        }
        puVar3[0x16] = *(undefined2 *)(*(int *)(param_1 + 0xa8) + uVar5 * 2);
        if ((*(int *)(param_1 + 0xb8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdab3;
          FUN_004dd294();
        }
        puVar3[0x17] = *(undefined2 *)(*(int *)(param_1 + 0xb8) + uVar5 * 2);
        if ((*(int *)(param_1 + 200) == 0) ||
           ((uint)(*(int *)(param_1 + 0xcc) - *(int *)(param_1 + 200) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdade;
          FUN_004dd294();
        }
        puVar3[0x18] = *(undefined2 *)(*(int *)(param_1 + 200) + uVar5 * 2);
        if ((*(int *)(param_1 + 0xd8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdb09;
          FUN_004dd294();
        }
        puVar3[0x19] = *(undefined2 *)(*(int *)(param_1 + 0xd8) + uVar5 * 2);
        if ((*(int *)(param_1 + 0xe8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 2) <= uVar5)) {
          ppiStack_5c = (int **)0xafdb35;
          FUN_004dd294();
        }
        *(undefined4 *)(puVar3 + 0x1a) = *(undefined4 *)(*(int *)(param_1 + 0xe8) + uVar5 * 4);
        if ((*(int *)(param_1 + 0xf8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdb5e;
          FUN_004dd294();
        }
        puVar3[0x1c] = *(undefined2 *)(*(int *)(param_1 + 0xf8) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x108) == 0) ||
           ((uint)(*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdb89;
          FUN_004dd294();
        }
        puVar3[0x23] = *(undefined2 *)(*(int *)(param_1 + 0x108) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x118) == 0) ||
           ((uint)(*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 2) <= uVar5)) {
          ppiStack_5c = (int **)0xafdbb5;
          FUN_004dd294();
        }
        *(undefined4 *)(puVar3 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x118) + uVar5 * 4);
        if ((*(int *)(param_1 + 0x128) == 0) ||
           ((uint)(*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdbde;
          FUN_004dd294();
        }
        puVar3[0x1d] = *(undefined2 *)(*(int *)(param_1 + 0x128) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x138) == 0) ||
           ((uint)(*(int *)(param_1 + 0x13c) - *(int *)(param_1 + 0x138) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdc09;
          FUN_004dd294();
        }
        puVar3[0x1e] = *(undefined2 *)(*(int *)(param_1 + 0x138) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x148) == 0) ||
           ((uint)(*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdc34;
          FUN_004dd294();
        }
        puVar3[0x1f] = *(undefined2 *)(*(int *)(param_1 + 0x148) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x158) == 0) ||
           ((uint)(*(int *)(param_1 + 0x15c) - *(int *)(param_1 + 0x158) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdc5f;
          FUN_004dd294();
        }
        puVar3[0x20] = *(undefined2 *)(*(int *)(param_1 + 0x158) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x168) == 0) ||
           ((uint)(*(int *)(param_1 + 0x16c) - *(int *)(param_1 + 0x168) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdc8a;
          FUN_004dd294();
        }
        puVar3[0x21] = *(undefined2 *)(*(int *)(param_1 + 0x168) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x178) == 0) ||
           ((uint)(*(int *)(param_1 + 0x17c) - *(int *)(param_1 + 0x178) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdcb5;
          FUN_004dd294();
        }
        puVar3[0x22] = *(undefined2 *)(*(int *)(param_1 + 0x178) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x188) == 0) ||
           ((uint)(*(int *)(param_1 + 0x18c) - *(int *)(param_1 + 0x188) >> 2) <= uVar5)) {
          ppiStack_5c = (int **)0xafdce1;
          FUN_004dd294();
        }
        *(undefined4 *)(puVar3 + 0x26) = *(undefined4 *)(*(int *)(param_1 + 0x188) + uVar5 * 4);
        if ((*(int *)(param_1 + 0x198) == 0) ||
           ((uint)(*(int *)(param_1 + 0x19c) - *(int *)(param_1 + 0x198) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdd0a;
          FUN_004dd294();
        }
        puVar3[0x28] = *(undefined2 *)(*(int *)(param_1 + 0x198) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x1a8) == 0) ||
           ((uint)(*(int *)(param_1 + 0x1ac) - *(int *)(param_1 + 0x1a8) >> 2) <= uVar5)) {
          ppiStack_5c = (int **)0xafdd36;
          FUN_004dd294();
        }
        *(undefined4 *)(puVar3 + 0x2a) = *(undefined4 *)(*(int *)(param_1 + 0x1a8) + uVar5 * 4);
        if ((*(int *)(param_1 + 0x1b8) == 0) ||
           ((uint)(*(int *)(param_1 + 0x1bc) - *(int *)(param_1 + 0x1b8) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdd5f;
          FUN_004dd294();
        }
        puVar3[0x2c] = *(undefined2 *)(*(int *)(param_1 + 0x1b8) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x1c8) == 0) ||
           ((uint)(*(int *)(param_1 + 0x1cc) - *(int *)(param_1 + 0x1c8) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdd8a;
          FUN_004dd294();
        }
        puVar3[0x2d] = *(undefined2 *)(*(int *)(param_1 + 0x1c8) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x1d8) == 0) ||
           ((uint)(*(int *)(param_1 + 0x1dc) - *(int *)(param_1 + 0x1d8) >> 2) <= uVar5)) {
          ppiStack_5c = (int **)0xafddb6;
          FUN_004dd294();
        }
        *(undefined4 *)(puVar3 + 0x2e) = *(undefined4 *)(*(int *)(param_1 + 0x1d8) + uVar5 * 4);
        if ((*(int *)(param_1 + 0x1e8) == 0) ||
           ((uint)(*(int *)(param_1 + 0x1ec) - *(int *)(param_1 + 0x1e8) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdddf;
          FUN_004dd294();
        }
        puVar3[0x30] = *(undefined2 *)(*(int *)(param_1 + 0x1e8) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x1f8) == 0) ||
           ((uint)(*(int *)(param_1 + 0x1fc) - *(int *)(param_1 + 0x1f8) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafde0a;
          FUN_004dd294();
        }
        puVar3[0x31] = *(undefined2 *)(*(int *)(param_1 + 0x1f8) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x208) == 0) ||
           ((uint)(*(int *)(param_1 + 0x20c) - *(int *)(param_1 + 0x208) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafde35;
          FUN_004dd294();
        }
        puVar3[0x32] = *(undefined2 *)(*(int *)(param_1 + 0x208) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x218) == 0) ||
           ((uint)(*(int *)(param_1 + 0x21c) - *(int *)(param_1 + 0x218) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafde60;
          FUN_004dd294();
        }
        puVar3[0x33] = *(undefined2 *)(*(int *)(param_1 + 0x218) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x228) == 0) ||
           ((uint)(*(int *)(param_1 + 0x22c) - *(int *)(param_1 + 0x228) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafde8b;
          FUN_004dd294();
        }
        puVar3[0x34] = *(undefined2 *)(*(int *)(param_1 + 0x228) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x238) == 0) ||
           ((uint)(*(int *)(param_1 + 0x23c) - *(int *)(param_1 + 0x238) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdeb6;
          FUN_004dd294();
        }
        puVar3[0x35] = *(undefined2 *)(*(int *)(param_1 + 0x238) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x248) == 0) ||
           ((uint)(*(int *)(param_1 + 0x24c) - *(int *)(param_1 + 0x248) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdee1;
          FUN_004dd294();
        }
        puVar3[0x36] = *(undefined2 *)(*(int *)(param_1 + 0x248) + uVar5 * 2);
        if ((*(int *)(param_1 + 600) == 0) ||
           ((uint)(*(int *)(param_1 + 0x25c) - *(int *)(param_1 + 600) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdf0c;
          FUN_004dd294();
        }
        puVar3[0x37] = *(undefined2 *)(*(int *)(param_1 + 600) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x268) == 0) ||
           ((uint)(*(int *)(param_1 + 0x26c) - *(int *)(param_1 + 0x268) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdf37;
          FUN_004dd294();
        }
        puVar3[0x38] = *(undefined2 *)(*(int *)(param_1 + 0x268) + uVar5 * 2);
        if ((*(int *)(param_1 + 0x18) == 0) ||
           ((uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 1) <= uVar5)) {
          ppiStack_5c = (int **)0xafdf5c;
          FUN_004dd294();
        }
        ppiStack_5c = &local_28;
        ppuStack_60 = &local_3c;
        local_28 = (int *)CONCAT22(local_28._2_2_,
                                   *(undefined2 *)(*(int *)(param_1 + 0x18) + uVar5 * 2));
        iStack_64 = 0xafdf7a;
        local_24 = puVar3;
        FUN_00afc1e0();
      }
      local_14 = (undefined2 *)&iStack_64;
      FUN_00afc2a0(local_48);
      puVar3 = (undefined2 *)FUN_00afc330(local_20,*(undefined2 *)(param_1 + 0x12));
      local_30[0] = *puVar3;
      ppiStack_5c = (int **)(puVar3 + 2);
      local_8._0_1_ = 1;
      ppuStack_60 = (undefined **)0xafdfbd;
      FUN_00afc2a0();
      ppiStack_5c = (int **)local_30;
      ppuStack_60 = &local_3c;
      local_8._0_1_ = 2;
      iStack_64 = 0xafdfd3;
      FUN_00afc630();
      iStack_64 = *local_28;
      ppiStack_5c = (int **)local_28;
      ppuStack_60 = (undefined **)local_2c;
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00a3f3c0(local_38,ppuStack_60);
      ppiStack_5c = (int **)local_28;
                    /* WARNING: Subroutine does not return */
      ppuStack_60 = (undefined **)&UNK_00afdff7;
      FUN_004013b0();
    }
    if (puVar2 == (undefined *)0x0) {
      ppiStack_5c = (int **)0xafe07a;
      FUN_004dd294();
    }
    if (local_14 == *(undefined2 **)(puVar2 + 4)) {
      ppiStack_5c = (int **)0xafe087;
      FUN_004dd294();
    }
    puVar3 = local_14;
    local_24 = (undefined2 *)**(undefined4 **)(local_14 + 10);
    piVar4 = (int *)(local_14 + 8);
    local_28 = piVar4;
    while( true ) {
      piVar1 = local_28;
      if (local_14 == *(undefined2 **)(local_18 + 4)) {
        ppiStack_5c = (int **)0xafe0b0;
        FUN_004dd294();
      }
      local_34 = *(undefined2 **)(puVar3 + 10);
      if ((piVar1 == (int *)0x0) || (piVar1 != piVar4)) {
        ppiStack_5c = (int **)0xafe0c3;
        FUN_004dd294();
      }
      if (local_24 == local_34) break;
      if (piVar1 == (int *)0x0) {
        ppiStack_5c = (int **)0xafe0d8;
        FUN_004dd294();
      }
      if (local_24 == (undefined2 *)piVar1[1]) {
        ppiStack_5c = (int **)0xafe0e5;
        FUN_004dd294();
      }
      if (*(int *)(local_24 + 8) != 0) {
        if (local_24 == (undefined2 *)piVar1[1]) {
          ppiStack_5c = (int **)0xafe0f8;
          FUN_004dd294();
        }
        ppiStack_5c = *(int ***)(local_24 + 8);
        if (ppiStack_5c != (int **)0x0) {
          if (0xf < *(uint *)((int)ppiStack_5c + 0x20)) {
            ppiStack_5c = *(int ***)((int)ppiStack_5c + 0xc);
                    /* WARNING: Subroutine does not return */
            ppuStack_60 = (undefined **)&UNK_00afe111;
            FUN_004013b0();
          }
          *(undefined4 *)((int)ppiStack_5c + 0x20) = 0xf;
          *(undefined4 *)((int)ppiStack_5c + 0x1c) = 0;
          *(undefined1 *)((int)ppiStack_5c + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
          ppuStack_60 = (undefined **)&UNK_00afe12c;
          FUN_004013b0();
        }
        if (local_24 == (undefined2 *)local_28[1]) {
          ppiStack_5c = (int **)0xafe13f;
          FUN_004dd294();
        }
        *(undefined4 *)(local_24 + 8) = 0;
      }
      ppiStack_5c = (int **)0xafe151;
      FUN_00b36cd0();
    }
    if (local_14 == *(undefined2 **)(local_18 + 4)) {
      ppiStack_5c = (int **)0xafe169;
      FUN_004dd294();
    }
    ppiStack_5c = *(int ***)(*(int *)(puVar3 + 10) + 4);
    ppuStack_60 = (undefined **)0xafe177;
    FUN_00b3a590();
    *(int *)(*(int *)(puVar3 + 10) + 4) = *(int *)(puVar3 + 10);
    *(undefined4 *)(puVar3 + 0xc) = 0;
    *(undefined4 *)*(undefined4 *)(puVar3 + 10) = *(undefined4 *)(puVar3 + 10);
    *(int *)(*(int *)(puVar3 + 10) + 8) = *(int *)(puVar3 + 10);
    for (uVar5 = 0;
        (*(int *)(param_1 + 0x18) != 0 &&
        (uVar5 < (uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 1)));
        uVar5 = uVar5 + 1) {
      ppiStack_5c = (int **)0x74;
      ppuStack_60 = (undefined **)0xafe1b1;
      puVar3 = (undefined2 *)FUN_00401370();
      if (puVar3 == (undefined2 *)0x0) {
        puVar3 = (undefined2 *)0x0;
      }
      else {
        *(undefined4 *)(puVar3 + 0x10) = 0xf;
        *(undefined4 *)(puVar3 + 0xe) = 0;
        *(undefined1 *)(puVar3 + 6) = 0;
        *(byte *)(puVar3 + 0x12) = *(byte *)(puVar3 + 0x12) & 0xc0;
        *(byte *)((int)puVar3 + 0x25) = *(byte *)((int)puVar3 + 0x25) & 0x80;
      }
      if ((*(int *)(param_1 + 0x28) == 0) ||
         ((uint)(*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe1ef;
        FUN_004dd294();
      }
      *puVar3 = *(undefined2 *)(*(int *)(param_1 + 0x28) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x38) == 0) ||
         ((uint)(*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe210;
        FUN_004dd294();
      }
      puVar3[1] = *(undefined2 *)(*(int *)(param_1 + 0x38) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x48) == 0) ||
         ((uint)(*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe232;
        FUN_004dd294();
      }
      puVar3[2] = *(undefined2 *)(*(int *)(param_1 + 0x48) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x58) == 0) ||
         ((uint)((*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58)) / 0x1c) <= uVar5)) {
        ppiStack_5c = (int **)0xafe265;
        FUN_004dd294();
      }
      ppiStack_5c = (int **)0xffffffff;
      iStack_64 = *(int *)(param_1 + 0x58) + uVar5 * 0x1c;
      ppuStack_60 = (undefined **)0x0;
      FUN_004095b0();
      if ((*(int *)(param_1 + 0x68) == 0) ||
         ((uint)(*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe298;
        FUN_004dd294();
      }
      puVar3[0x12] = *(undefined2 *)(*(int *)(param_1 + 0x68) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x78) == 0) ||
         ((uint)(*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe2ba;
        FUN_004dd294();
      }
      puVar3[0x13] = *(undefined2 *)(*(int *)(param_1 + 0x78) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x88) == 0) ||
         ((uint)(*(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe2e2;
        FUN_004dd294();
      }
      puVar3[0x14] = *(undefined2 *)(*(int *)(param_1 + 0x88) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x98) == 0) ||
         ((uint)(*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe30d;
        FUN_004dd294();
      }
      puVar3[0x15] = *(undefined2 *)(*(int *)(param_1 + 0x98) + uVar5 * 2);
      if ((*(int *)(param_1 + 0xa8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe338;
        FUN_004dd294();
      }
      puVar3[0x16] = *(undefined2 *)(*(int *)(param_1 + 0xa8) + uVar5 * 2);
      if ((*(int *)(param_1 + 0xb8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe363;
        FUN_004dd294();
      }
      puVar3[0x17] = *(undefined2 *)(*(int *)(param_1 + 0xb8) + uVar5 * 2);
      if ((*(int *)(param_1 + 200) == 0) ||
         ((uint)(*(int *)(param_1 + 0xcc) - *(int *)(param_1 + 200) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe38e;
        FUN_004dd294();
      }
      puVar3[0x18] = *(undefined2 *)(*(int *)(param_1 + 200) + uVar5 * 2);
      if ((*(int *)(param_1 + 0xd8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe3b9;
        FUN_004dd294();
      }
      puVar3[0x19] = *(undefined2 *)(*(int *)(param_1 + 0xd8) + uVar5 * 2);
      if ((*(int *)(param_1 + 0xe8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 2) <= uVar5)) {
        ppiStack_5c = (int **)0xafe3e5;
        FUN_004dd294();
      }
      *(undefined4 *)(puVar3 + 0x1a) = *(undefined4 *)(*(int *)(param_1 + 0xe8) + uVar5 * 4);
      if ((*(int *)(param_1 + 0xf8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe40e;
        FUN_004dd294();
      }
      puVar3[0x1c] = *(undefined2 *)(*(int *)(param_1 + 0xf8) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x108) == 0) ||
         ((uint)(*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe439;
        FUN_004dd294();
      }
      puVar3[0x23] = *(undefined2 *)(*(int *)(param_1 + 0x108) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x118) == 0) ||
         ((uint)(*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 2) <= uVar5)) {
        ppiStack_5c = (int **)0xafe465;
        FUN_004dd294();
      }
      *(undefined4 *)(puVar3 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x118) + uVar5 * 4);
      if ((*(int *)(param_1 + 0x128) == 0) ||
         ((uint)(*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe48e;
        FUN_004dd294();
      }
      puVar3[0x1d] = *(undefined2 *)(*(int *)(param_1 + 0x128) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x138) == 0) ||
         ((uint)(*(int *)(param_1 + 0x13c) - *(int *)(param_1 + 0x138) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe4b9;
        FUN_004dd294();
      }
      puVar3[0x1e] = *(undefined2 *)(*(int *)(param_1 + 0x138) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x148) == 0) ||
         ((uint)(*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe4e4;
        FUN_004dd294();
      }
      puVar3[0x1f] = *(undefined2 *)(*(int *)(param_1 + 0x148) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x158) == 0) ||
         ((uint)(*(int *)(param_1 + 0x15c) - *(int *)(param_1 + 0x158) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe50f;
        FUN_004dd294();
      }
      puVar3[0x20] = *(undefined2 *)(*(int *)(param_1 + 0x158) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x168) == 0) ||
         ((uint)(*(int *)(param_1 + 0x16c) - *(int *)(param_1 + 0x168) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe53a;
        FUN_004dd294();
      }
      puVar3[0x21] = *(undefined2 *)(*(int *)(param_1 + 0x168) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x178) == 0) ||
         ((uint)(*(int *)(param_1 + 0x17c) - *(int *)(param_1 + 0x178) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe565;
        FUN_004dd294();
      }
      puVar3[0x22] = *(undefined2 *)(*(int *)(param_1 + 0x178) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x188) == 0) ||
         ((uint)(*(int *)(param_1 + 0x18c) - *(int *)(param_1 + 0x188) >> 2) <= uVar5)) {
        ppiStack_5c = (int **)0xafe591;
        FUN_004dd294();
      }
      *(undefined4 *)(puVar3 + 0x26) = *(undefined4 *)(*(int *)(param_1 + 0x188) + uVar5 * 4);
      if ((*(int *)(param_1 + 0x198) == 0) ||
         ((uint)(*(int *)(param_1 + 0x19c) - *(int *)(param_1 + 0x198) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe5ba;
        FUN_004dd294();
      }
      puVar3[0x28] = *(undefined2 *)(*(int *)(param_1 + 0x198) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x1a8) == 0) ||
         ((uint)(*(int *)(param_1 + 0x1ac) - *(int *)(param_1 + 0x1a8) >> 2) <= uVar5)) {
        ppiStack_5c = (int **)0xafe5e6;
        FUN_004dd294();
      }
      *(undefined4 *)(puVar3 + 0x2a) = *(undefined4 *)(*(int *)(param_1 + 0x1a8) + uVar5 * 4);
      if ((*(int *)(param_1 + 0x1b8) == 0) ||
         ((uint)(*(int *)(param_1 + 0x1bc) - *(int *)(param_1 + 0x1b8) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe60f;
        FUN_004dd294();
      }
      puVar3[0x2c] = *(undefined2 *)(*(int *)(param_1 + 0x1b8) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x1c8) == 0) ||
         ((uint)(*(int *)(param_1 + 0x1cc) - *(int *)(param_1 + 0x1c8) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe63a;
        FUN_004dd294();
      }
      puVar3[0x2d] = *(undefined2 *)(*(int *)(param_1 + 0x1c8) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x1d8) == 0) ||
         ((uint)(*(int *)(param_1 + 0x1dc) - *(int *)(param_1 + 0x1d8) >> 2) <= uVar5)) {
        ppiStack_5c = (int **)0xafe666;
        FUN_004dd294();
      }
      *(undefined4 *)(puVar3 + 0x2e) = *(undefined4 *)(*(int *)(param_1 + 0x1d8) + uVar5 * 4);
      if ((*(int *)(param_1 + 0x1e8) == 0) ||
         ((uint)(*(int *)(param_1 + 0x1ec) - *(int *)(param_1 + 0x1e8) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe68f;
        FUN_004dd294();
      }
      puVar3[0x30] = *(undefined2 *)(*(int *)(param_1 + 0x1e8) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x1f8) == 0) ||
         ((uint)(*(int *)(param_1 + 0x1fc) - *(int *)(param_1 + 0x1f8) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe6ba;
        FUN_004dd294();
      }
      puVar3[0x31] = *(undefined2 *)(*(int *)(param_1 + 0x1f8) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x208) == 0) ||
         ((uint)(*(int *)(param_1 + 0x20c) - *(int *)(param_1 + 0x208) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe6e5;
        FUN_004dd294();
      }
      puVar3[0x32] = *(undefined2 *)(*(int *)(param_1 + 0x208) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x218) == 0) ||
         ((uint)(*(int *)(param_1 + 0x21c) - *(int *)(param_1 + 0x218) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe710;
        FUN_004dd294();
      }
      puVar3[0x33] = *(undefined2 *)(*(int *)(param_1 + 0x218) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x228) == 0) ||
         ((uint)(*(int *)(param_1 + 0x22c) - *(int *)(param_1 + 0x228) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe73b;
        FUN_004dd294();
      }
      puVar3[0x34] = *(undefined2 *)(*(int *)(param_1 + 0x228) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x238) == 0) ||
         ((uint)(*(int *)(param_1 + 0x23c) - *(int *)(param_1 + 0x238) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe766;
        FUN_004dd294();
      }
      puVar3[0x35] = *(undefined2 *)(*(int *)(param_1 + 0x238) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x248) == 0) ||
         ((uint)(*(int *)(param_1 + 0x24c) - *(int *)(param_1 + 0x248) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe791;
        FUN_004dd294();
      }
      puVar3[0x36] = *(undefined2 *)(*(int *)(param_1 + 0x248) + uVar5 * 2);
      if ((*(int *)(param_1 + 600) == 0) ||
         ((uint)(*(int *)(param_1 + 0x25c) - *(int *)(param_1 + 600) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe7bc;
        FUN_004dd294();
      }
      puVar3[0x37] = *(undefined2 *)(*(int *)(param_1 + 600) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x268) == 0) ||
         ((uint)(*(int *)(param_1 + 0x26c) - *(int *)(param_1 + 0x268) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe7e7;
        FUN_004dd294();
      }
      puVar3[0x38] = *(undefined2 *)(*(int *)(param_1 + 0x268) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x18) == 0) ||
         ((uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 1) <= uVar5)) {
        ppiStack_5c = (int **)0xafe80c;
        FUN_004dd294();
      }
      local_28 = (int *)CONCAT22(local_28._2_2_,
                                 *(undefined2 *)(*(int *)(param_1 + 0x18) + uVar5 * 2));
      local_24 = puVar3;
      if (local_14 == *(undefined2 **)(local_18 + 4)) {
        ppiStack_5c = (int **)0xafe82a;
        FUN_004dd294();
      }
      ppiStack_5c = &local_28;
      ppuStack_60 = (undefined **)local_48;
      iStack_64 = 0xafe83d;
      FUN_00afc1e0();
    }
    ppuStack_60 = (undefined **)0xafe05f;
    ppiStack_5c = (int **)param_1;
    FUN_00ba21a0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00afe850 @ 00afe850 (340 bytes) ---

void __thiscall FUN_00afe850(int param_1,uint param_2)

{
  void *pvVar1;
  rsize_t _DstSize;
  uint uVar2;
  undefined4 *_Dst;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar5 = param_2;
  if (0x7ffffff - uVar2 < param_2) {
    uVar9 = FUN_00a86040();
    uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
  }
  uVar4 = uVar2 >> 1;
  if (uVar4 < 8) {
    uVar4 = 8;
  }
  if ((uVar5 < uVar4) && (uVar2 <= 0x7ffffff - uVar4)) {
    uVar5 = uVar4;
    param_2 = uVar4;
  }
  uVar4 = *(uint *)(param_1 + 0xc);
  _Dst = (undefined4 *)FUN_005364a0(uVar2 + uVar5,0);
  iVar6 = uVar4 * 4;
  pvVar1 = (void *)(iVar6 + *(int *)(param_1 + 4));
  iVar3 = (*(int *)(param_1 + 8) * 4 - (int)pvVar1) + *(int *)(param_1 + 4) >> 2;
  puVar8 = _Dst + uVar4 + iVar3;
  if (iVar3 != 0) {
    _memmove_s(_Dst + uVar4,iVar3 * 4,pvVar1,iVar3 * 4);
  }
  if (param_2 < uVar4) {
    iVar3 = (int)(param_2 * 4) >> 2;
    if (iVar3 != 0) {
      _DstSize = iVar3 * 4;
      _memmove_s(puVar8,_DstSize,*(void **)(param_1 + 4),_DstSize);
    }
    pvVar1 = (void *)(param_2 * 4 + *(int *)(param_1 + 4));
    iVar6 = (iVar6 - (int)pvVar1) + *(int *)(param_1 + 4) >> 2;
    puVar8 = _Dst + iVar6;
    uVar4 = param_2;
    if (iVar6 != 0) {
      _memmove_s(_Dst,iVar6 * 4,pvVar1,iVar6 * 4);
    }
  }
  else {
    iVar6 = iVar6 >> 2;
    puVar7 = puVar8 + iVar6;
    if (iVar6 != 0) {
      _memmove_s(puVar8,iVar6 * 4,*(void **)(param_1 + 4),iVar6 * 4);
    }
    iVar6 = param_2 - uVar4;
    puVar8 = _Dst;
    if (iVar6 != 0) {
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
  }
  if (uVar4 != 0) {
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
    *(undefined4 **)(param_1 + 4) = _Dst;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(int *)(param_1 + 4));
}



// --- FUN_00afe9b0 @ 00afe9b0 (570 bytes) ---

void __fastcall FUN_00afe9b0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_64 [4];
  undefined1 local_60;
  undefined4 uStack_54;
  undefined *local_50;
  uint local_4c;
  uint local_48;
  undefined1 local_38 [8];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined1 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2f248;
  local_10 = ExceptionList;
  local_48 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar4 = 0;
  if (*(int *)(DAT_00d7b87c + 4) != 0) {
    local_14 = 0;
    while( true ) {
      local_8 = 0xffffffff;
      uVar5 = DAT_00d7bbec;
      uVar2 = DAT_00d7bbf0;
      if ((*(int *)(param_1 + 0x24) == 0) ||
         ((uint)((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24)) / 0x1c) <= uVar4)) break;
      if ((*(int *)(param_1 + 0x24) == 0) ||
         ((uint)((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24)) / 0x1c) <= uVar4)) {
        local_4c = 0xafea45;
        FUN_004dd294();
      }
      local_18 = auStack_64;
      local_4c = 0xf;
      local_50 = (undefined *)0x0;
      local_60 = 0;
      FUN_004095b0(*(int *)(param_1 + 0x24) + local_14,0,0xffffffff);
      if ((*(int *)(param_1 + 0x14) == 0) ||
         ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      local_18 = (undefined1 *)
                 FUN_007f7ec0(local_38,*(undefined2 *)(*(int *)(param_1 + 0x14) + uVar4 * 2));
      local_8 = 0;
      if (DAT_00d7bbe8 <= DAT_00d7bbf0 + 1) {
        local_4c = 1;
        local_50 = (undefined *)0xafeabc;
        FUN_00afe850();
      }
      uVar5 = DAT_00d7bbf0 + DAT_00d7bbec;
      if (DAT_00d7bbe8 <= uVar5) {
        uVar5 = uVar5 - DAT_00d7bbe8;
      }
      if (*(int *)(DAT_00d7bbe4 + uVar5 * 4) == 0) {
        local_4c = 0x20;
        local_50 = (undefined *)0xafeae9;
        uVar3 = FUN_00401370();
        *(undefined4 *)(DAT_00d7bbe4 + uVar5 * 4) = uVar3;
      }
      local_50 = *(undefined **)(DAT_00d7bbe4 + uVar5 * 4);
      local_4c = (uint)local_18;
      uStack_54 = 0xafeb08;
      FUN_007f7f30();
      DAT_00d7bbf0 = DAT_00d7bbf0 + 1;
      local_8 = 0xffffffff;
      if (0xf < local_1c) {
        local_4c = local_30;
                    /* WARNING: Subroutine does not return */
        local_50 = &UNK_00afeb28;
        FUN_004013b0();
      }
      uVar4 = uVar4 + 1;
      local_14 = local_14 + 0x1c;
      local_1c = 0xf;
      local_20 = 0;
      local_30 = local_30 & 0xffffff00;
    }
    do {
      do {
        if (uVar2 < 0x33) goto LAB_00afebd2;
      } while (uVar2 == 0);
      iVar1 = *(int *)(DAT_00d7bbe4 + uVar5 * 4);
      if (0xf < *(uint *)(iVar1 + 0x1c)) {
        local_4c = *(undefined4 *)(iVar1 + 8);
                    /* WARNING: Subroutine does not return */
        local_50 = &UNK_00afeb7f;
        FUN_004013b0();
      }
      *(undefined4 *)(iVar1 + 0x1c) = 0xf;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined1 *)(iVar1 + 8) = 0;
      DAT_00d7bbec = DAT_00d7bbec + 1;
      if (DAT_00d7bbe8 <= DAT_00d7bbec) {
        DAT_00d7bbec = 0;
      }
      DAT_00d7bbf0 = DAT_00d7bbf0 - 1;
      uVar5 = DAT_00d7bbec;
      uVar2 = DAT_00d7bbf0;
    } while (DAT_00d7bbf0 != 0);
    DAT_00d7bbec = 0;
LAB_00afebd2:
    local_50 = (undefined *)0xafebde;
    local_4c = param_1;
    FUN_00ba2230();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00afec10 @ 00afec10 (1388 bytes) ---

void __fastcall FUN_00afec10(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_18 [8];
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  if (*(int *)(DAT_00d7b87c + 4) != 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x1c;
    }
    iVar3 = *(int *)(param_1 + 0x24);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(param_1 + 0x28) - iVar3 >> 2;
    }
    local_c = param_1;
    local_8 = uVar5;
    if (uVar2 < uVar5) {
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x28) - iVar3 >> 2;
      }
      iVar3 = uVar5 - iVar3;
      if (iVar3 != 0) {
        local_10 = 0;
        do {
          FUN_00ba9d20(&local_10);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    iVar6 = local_c;
    iVar4 = *(int *)(local_c + 0x34);
    iVar3 = local_c + 0x30;
    if (iVar4 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(local_c + 0x38) - iVar4 >> 2;
    }
    if (uVar2 < uVar5) {
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(local_c + 0x38) - iVar4 >> 2;
      }
      iVar4 = local_8 - iVar4;
      if (iVar4 != 0) {
        local_10 = 0;
        do {
          uVar5 = *(uint *)(iVar6 + 0x34);
          if ((uVar5 == 0) ||
             ((uint)((int)(*(int *)(iVar6 + 0x3c) - uVar5) >> 2) <=
              (uint)((int)(*(int *)(iVar6 + 0x38) - uVar5) >> 2))) {
            uVar2 = *(uint *)(iVar6 + 0x38);
            if (uVar2 < uVar5) {
              FUN_004dd294();
            }
            FUN_006c7090(local_18,iVar3,uVar2,&local_10);
          }
          else {
            puVar1 = *(undefined4 **)(iVar6 + 0x38);
            *puVar1 = 0;
            *(undefined4 **)(iVar6 + 0x38) = puVar1 + 1;
          }
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    iVar4 = local_c;
    iVar3 = *(int *)(local_c + 0x44);
    iVar6 = local_c + 0x40;
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(local_c + 0x48) - iVar3 >> 2;
    }
    if (uVar5 < local_8) {
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(local_c + 0x48) - iVar3 >> 2;
      }
      iVar3 = local_8 - iVar3;
      if (iVar3 != 0) {
        local_10 = 0;
        do {
          uVar5 = *(uint *)(iVar4 + 0x44);
          if ((uVar5 == 0) ||
             ((uint)((int)(*(int *)(iVar4 + 0x4c) - uVar5) >> 2) <=
              (uint)((int)(*(int *)(iVar4 + 0x48) - uVar5) >> 2))) {
            uVar2 = *(uint *)(iVar4 + 0x48);
            if (uVar2 < uVar5) {
              FUN_004dd294();
            }
            FUN_006c7090(local_18,iVar6,uVar2,&local_10);
          }
          else {
            puVar1 = *(undefined4 **)(iVar4 + 0x48);
            *puVar1 = 0;
            *(undefined4 **)(iVar4 + 0x48) = puVar1 + 1;
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    iVar4 = local_c;
    iVar3 = *(int *)(local_c + 0x54);
    iVar6 = local_c + 0x50;
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(local_c + 0x58) - iVar3 >> 2;
    }
    if (uVar5 < local_8) {
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(local_c + 0x58) - iVar3 >> 2;
      }
      iVar3 = local_8 - iVar3;
      if (iVar3 != 0) {
        local_10 = 0;
        do {
          uVar5 = *(uint *)(iVar4 + 0x54);
          if ((uVar5 == 0) ||
             ((uint)((int)(*(int *)(iVar4 + 0x5c) - uVar5) >> 2) <=
              (uint)((int)(*(int *)(iVar4 + 0x58) - uVar5) >> 2))) {
            uVar2 = *(uint *)(iVar4 + 0x58);
            if (uVar2 < uVar5) {
              FUN_004dd294();
            }
            FUN_006c7090(local_18,iVar6,uVar2,&local_10);
          }
          else {
            puVar1 = *(undefined4 **)(iVar4 + 0x58);
            *puVar1 = 0;
            *(undefined4 **)(iVar4 + 0x58) = puVar1 + 1;
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    iVar4 = local_c;
    iVar3 = *(int *)(local_c + 100);
    iVar6 = local_c + 0x60;
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(local_c + 0x68) - iVar3 >> 2;
    }
    if (uVar5 < local_8) {
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(local_c + 0x68) - iVar3 >> 2;
      }
      iVar3 = local_8 - iVar3;
      if (iVar3 != 0) {
        local_10 = 0;
        do {
          uVar5 = *(uint *)(iVar4 + 100);
          if ((uVar5 == 0) ||
             ((uint)((int)(*(int *)(iVar4 + 0x6c) - uVar5) >> 2) <=
              (uint)((int)(*(int *)(iVar4 + 0x68) - uVar5) >> 2))) {
            uVar2 = *(uint *)(iVar4 + 0x68);
            if (uVar2 < uVar5) {
              FUN_004dd294();
            }
            FUN_006c7090(local_18,iVar6,uVar2,&local_10);
          }
          else {
            puVar1 = *(undefined4 **)(iVar4 + 0x68);
            *puVar1 = 0;
            *(undefined4 **)(iVar4 + 0x68) = puVar1 + 1;
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    iVar4 = local_c;
    iVar3 = *(int *)(local_c + 0x74);
    iVar6 = local_c + 0x70;
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(local_c + 0x78) - iVar3 >> 2;
    }
    if (uVar5 < local_8) {
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(local_c + 0x78) - iVar3 >> 2;
      }
      iVar3 = local_8 - iVar3;
      if (iVar3 != 0) {
        local_10 = 0;
        do {
          uVar5 = *(uint *)(iVar4 + 0x74);
          if ((uVar5 == 0) ||
             ((uint)((int)(*(int *)(iVar4 + 0x7c) - uVar5) >> 2) <=
              (uint)((int)(*(int *)(iVar4 + 0x78) - uVar5) >> 2))) {
            uVar2 = *(uint *)(iVar4 + 0x78);
            if (uVar2 < uVar5) {
              FUN_004dd294();
            }
            FUN_006c7090(local_18,iVar6,uVar2,&local_10);
          }
          else {
            puVar1 = *(undefined4 **)(iVar4 + 0x78);
            *puVar1 = 0;
            *(undefined4 **)(iVar4 + 0x78) = puVar1 + 1;
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    iVar4 = local_c;
    iVar3 = *(int *)(local_c + 0x84);
    iVar6 = local_c + 0x80;
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(local_c + 0x88) - iVar3 >> 2;
    }
    if (uVar5 < local_8) {
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(local_c + 0x88) - iVar3 >> 2;
      }
      iVar3 = local_8 - iVar3;
      if (iVar3 != 0) {
        local_10 = 0;
        do {
          uVar5 = *(uint *)(iVar4 + 0x84);
          if ((uVar5 == 0) ||
             ((uint)((int)(*(int *)(iVar4 + 0x8c) - uVar5) >> 2) <=
              (uint)((int)(*(int *)(iVar4 + 0x88) - uVar5) >> 2))) {
            uVar2 = *(uint *)(iVar4 + 0x88);
            if (uVar2 < uVar5) {
              FUN_004dd294();
            }
            FUN_006c7090(local_18,iVar6,uVar2,&local_10);
          }
          else {
            puVar1 = *(undefined4 **)(iVar4 + 0x88);
            *puVar1 = 0;
            *(undefined4 **)(iVar4 + 0x88) = puVar1 + 1;
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    iVar4 = local_c;
    iVar3 = *(int *)(local_c + 0x94);
    iVar6 = local_c + 0x90;
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(local_c + 0x98) - iVar3 >> 2;
    }
    if (uVar5 < local_8) {
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(local_c + 0x98) - iVar3 >> 2;
      }
      iVar3 = local_8 - iVar3;
      if (iVar3 != 0) {
        local_10 = 0;
        do {
          uVar5 = *(uint *)(iVar4 + 0x94);
          if ((uVar5 == 0) ||
             ((uint)((int)(*(int *)(iVar4 + 0x9c) - uVar5) >> 2) <=
              (uint)((int)(*(int *)(iVar4 + 0x98) - uVar5) >> 2))) {
            uVar2 = *(uint *)(iVar4 + 0x98);
            if (uVar2 < uVar5) {
              FUN_004dd294();
            }
            FUN_006c7090(local_18,iVar6,uVar2,&local_10);
          }
          else {
            puVar1 = *(undefined4 **)(iVar4 + 0x98);
            *puVar1 = 0;
            *(undefined4 **)(iVar4 + 0x98) = puVar1 + 1;
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    iVar4 = local_c;
    iVar3 = *(int *)(local_c + 0xa4);
    iVar6 = local_c + 0xa0;
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(local_c + 0xa8) - iVar3 >> 2;
    }
    if (uVar5 < local_8) {
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(local_c + 0xa8) - iVar3 >> 2;
      }
      iVar3 = local_8 - iVar3;
      if (iVar3 != 0) {
        local_10 = 0;
        do {
          uVar5 = *(uint *)(iVar4 + 0xa4);
          if ((uVar5 == 0) ||
             ((uint)((int)(*(int *)(iVar4 + 0xac) - uVar5) >> 2) <=
              (uint)((int)(*(int *)(iVar4 + 0xa8) - uVar5) >> 2))) {
            uVar2 = *(uint *)(iVar4 + 0xa8);
            if (uVar2 < uVar5) {
              FUN_004dd294();
            }
            FUN_006c7090(local_18,iVar6,uVar2,&local_10);
          }
          else {
            puVar1 = *(undefined4 **)(iVar4 + 0xa8);
            *puVar1 = 0;
            *(undefined4 **)(iVar4 + 0xa8) = puVar1 + 1;
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    FUN_00b9e4b0(local_c);
  }
  return;
}



// --- FUN_00aff2d0 @ 00aff2d0 (302 bytes) ---

void __fastcall FUN_00aff2d0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 local_30 [4];
  undefined4 *local_2c;
  undefined4 *local_28;
  int local_24;
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2f278;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)(DAT_00d7b87c + 4) != 0) {
    local_18 = param_1;
    FUN_00aef660(param_1 + 0x34);
    while ((DAT_00d7b8dc == 0 || ((uint)(DAT_00d7b8e0 - DAT_00d7b8dc >> 4) < 0xc))) {
      local_2c = (undefined4 *)0x0;
      local_28 = (undefined4 *)0x0;
      local_24 = 0;
      local_8 = 0;
      while ((puVar1 = local_28, local_2c == (undefined4 *)0x0 ||
             ((uint)((int)local_28 - (int)local_2c >> 2) < 0xc))) {
        local_14 = 0xffffffff;
        if ((local_2c == (undefined4 *)0x0) ||
           ((uint)(local_24 - (int)local_2c >> 2) <= (uint)((int)local_28 - (int)local_2c >> 2))) {
          if (local_28 < local_2c) {
            FUN_004dd294();
          }
          FUN_006c7090(local_20,local_30,puVar1,&local_14);
        }
        else {
          *local_28 = 0xffffffff;
          local_28 = local_28 + 1;
        }
      }
      FUN_00a3b0e0(local_30);
      local_8 = 0xffffffff;
      if (local_2c != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c,uVar2);
      }
      local_2c = (undefined4 *)0x0;
      local_28 = (undefined4 *)0x0;
      local_24 = 0;
    }
    FUN_00babb00(local_18);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00aff5c0 @ 00aff5c0 (23 bytes) ---

void __fastcall FUN_00aff5c0(int param_1)

{
  FUN_00a25fa2(*(char *)(param_1 + -0x10) != '\0');
  return;
}



// --- FUN_00aff5e0 @ 00aff5e0 (606 bytes) ---

void __thiscall FUN_00aff5e0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 local_7c [4];
  uint local_78;
  undefined4 local_68;
  uint local_64;
  int *local_60;
  undefined4 local_5c [2];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined4 local_3c;
  int local_38;
  char local_34 [32];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2f2f3;
  local_10 = ExceptionList;
  uVar3 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = uVar3;
  ExceptionList = &local_10;
  local_3c = 0;
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cbfbd4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
    local_8 = 1;
    local_3c = 3;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbfc14;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbfc10;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  *(undefined1 *)(param_1 + 1) = 0;
  local_60 = param_1;
  if ((DAT_00d7ba58 == 0) || (DAT_00d7ba5c - DAT_00d7ba58 >> 2 == 0)) {
    *(undefined1 *)(param_1 + 1) = 1;
  }
  else {
    builtin_strncpy(local_34,"CNE_CW_ClientQueryFamilyInfo",0x1d);
    pcVar4 = local_34;
    local_64 = 0xf;
    local_68 = 0;
    local_78 = local_78 & 0xffffff00;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(local_34,(int)pcVar4 - (int)(local_34 + 1));
    local_8 = 2;
    local_38 = FUN_00401370(200,uVar3);
    local_8._0_1_ = 3;
    if (local_38 == 0) {
      local_5c[0] = 0;
    }
    else {
      local_5c[0] = FUN_00aff940();
    }
    local_8._0_1_ = 2;
    local_40 = 0xf;
    local_44 = 0;
    local_54 = local_54 & 0xffffff00;
    FUN_004095b0(local_7c,0,0xffffffff);
    iVar2 = *(int *)(DAT_00d7b87c + 0x10);
    local_8 = CONCAT31(local_8._1_3_,4);
    local_38 = FUN_00a4a340(iVar2,*(undefined4 *)(iVar2 + 4),local_5c);
    FUN_00a4a230(1);
    *(int *)(iVar2 + 4) = local_38;
    **(int **)(local_38 + 4) = local_38;
    if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_54);
    }
    local_40 = 0xf;
    local_44 = 0;
    local_54 = local_54 & 0xffffff00;
    if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_78);
    }
    PostMessageA(*(HWND *)(DAT_00d7b87c + 0x18),0x9c42,0,0);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00aff850 @ 00aff850 (35 bytes) ---

void __fastcall FUN_00aff850(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cbfbd4;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00aff880 @ 00aff880 (42 bytes) ---

void __thiscall FUN_00aff880(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c3a4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00aff8f0 @ 00aff8f0 (65 bytes) ---

undefined4 * __thiscall FUN_00aff8f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbfbd4;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aff940 @ 00aff940 (515 bytes) ---

undefined4 * __fastcall FUN_00aff940(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a4b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbfbec;
  local_8 = 0;
  *(undefined1 *)(param_1 + 4) = DAT_00d7ba0c;
  *(undefined2 *)((int)param_1 + 0x12) = DAT_00d570c4;
  param_1[5] = DAT_00d7ba10;
  param_1[6] = DAT_00d7ba14;
  param_1[7] = &DAT_00d570e0;
  *(undefined1 *)(param_1 + 8) = DAT_00d7ba0d;
  *(undefined2 *)((int)param_1 + 0x22) = DAT_00d570c8;
  param_1[9] = DAT_00d7ba18;
  param_1[10] = DAT_00d570cc;
  *(undefined2 *)(param_1 + 0xb) = DAT_00d570d0;
  param_1[0xc] = &DAT_00d570fc;
  param_1[0xd] = &DAT_00d7bbb4;
  param_1[0xe] = DAT_00d7ba1c;
  param_1[0xf] = &DAT_00d7bbc4;
  param_1[0x10] = DAT_00d7ba28;
  param_1[0x11] = DAT_00d7ba2c;
  *(undefined2 *)(param_1 + 0x12) = DAT_00d7ba24;
  param_1[0x13] = DAT_00d7ba30;
  *(undefined2 *)(param_1 + 0x14) = DAT_00d7ba34;
  *(undefined1 *)((int)param_1 + 0x52) = DAT_00d7ba0e;
  *(undefined2 *)(param_1 + 0x15) = DAT_00d7ba38;
  *(undefined2 *)((int)param_1 + 0x56) = DAT_00d570dc;
  param_1[0x16] = DAT_00d7ba3c;
  param_1[0x17] = DAT_00d7ba40;
  param_1[0x18] = DAT_00d7ba44;
  param_1[0x19] = DAT_00d7ba48;
  *(undefined2 *)(param_1 + 0x1a) = DAT_00d7ba4c;
  param_1[0x1b] = DAT_00d7ba50;
  FUN_006ae890(&DAT_00d7bc14);
  param_1[0x20] = &DAT_00d7ba54;
  param_1[0x21] = &DAT_00d7ba64;
  param_1[0x22] = &DAT_00d7ba74;
  param_1[0x23] = &DAT_00d7ba84;
  param_1[0x24] = &DAT_00d7ba94;
  param_1[0x25] = &DAT_00d7baa4;
  param_1[0x26] = &DAT_00d7bab4;
  param_1[0x27] = &DAT_00d7bac4;
  param_1[0x28] = &DAT_00d7bad4;
  param_1[0x29] = &DAT_00d7bae4;
  param_1[0x2a] = &DAT_00d7bb04;
  param_1[0x2b] = &DAT_00d7baf4;
  param_1[0x2c] = &DAT_00d7bb94;
  param_1[0x2d] = &DAT_00d7bba4;
  param_1[0x2e] = &DAT_00d7bb14;
  param_1[0x2f] = &DAT_00d7bb24;
  param_1[0x30] = &DAT_00d7bb34;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00affb50 @ 00affb50 (51 bytes) ---

void __fastcall FUN_00affb50(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbfbec;
  if (param_1[0x1d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1d]);
  }
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00affb90 @ 00affb90 (71 bytes) ---

undefined4 * __thiscall FUN_00affb90(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbfbec;
  if (param_1[0x1d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1d]);
  }
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00affc20 @ 00affc20 (90 bytes) ---

void __fastcall FUN_00affc20(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbfc14;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbfc10;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cbfbd4;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00affc80 @ 00affc80 (33 bytes) ---

int __thiscall FUN_00affc80(int param_1,byte param_2)

{
  FUN_00affc20();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00affcb0 @ 00affcb0 (35 bytes) ---

void __fastcall FUN_00affcb0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cbfc2c;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00affce0 @ 00affce0 (42 bytes) ---

void __thiscall FUN_00affce0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c3ac);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00affd10 @ 00affd10 (7 bytes) ---

undefined2 FUN_00affd10(void)

{
  return DAT_00d7c3ac;
}



// --- FUN_00affd50 @ 00affd50 (65 bytes) ---

undefined4 * __thiscall FUN_00affd50(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbfc2c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00affda0 @ 00affda0 (255 bytes) ---

int * __thiscall
FUN_00affda0(int *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2f36e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_5 != 0) {
    *param_1 = (int)&DAT_00cbbf98;
    param_1[0x14] = (int)&DAT_00cb66f4;
    param_1[0x11] = (int)lapis::INetCommand::vftable;
    param_1[0x13] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x14] + 4) + 0x50 + (int)param_1) = &PTR_LAB_00cbfc2c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x14] + 4) + 0x4c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbfc44;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8daf0;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x44;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x4c;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0xf] = 0xf;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  local_8 = 3;
  *(undefined2 *)(param_1 + 1) = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  FUN_004095b0(param_4,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00affea0 @ 00affea0 (50 bytes) ---

void __fastcall FUN_00affea0(int param_1)

{
  FUN_00a256d7(*(undefined2 *)(param_1 + -0x48));
  FUN_00a25834(param_1 + -0x44);
  FUN_00a25834(param_1 + -0x28);
  return;
}



// --- FUN_00afff40 @ 00afff40 (119 bytes) ---

void __fastcall FUN_00afff40(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x44) + 4) + -0x44 + param_1) = &PTR_LAB_00cbfc44;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x44) + 8) + -0x44 + param_1) = &PTR_LAB_00c8daf0;
  iVar1 = *(int *)(*(int *)(param_1 + -0x44) + 4);
  *(int *)(iVar1 + -0x48 + param_1) = iVar1 + -0x44;
  iVar1 = *(int *)(*(int *)(param_1 + -0x44) + 8);
  *(int *)(iVar1 + -0x48 + param_1) = iVar1 + -0x4c;
  if (0xf < *(uint *)(param_1 + -8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x1c));
  }
  *(undefined4 *)(param_1 + -8) = 0xf;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined1 *)(param_1 + -0x1c) = 0;
  if (0xf < *(uint *)(param_1 + -0x24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x38));
  }
  *(undefined4 *)(param_1 + -0x28) = 0;
  *(undefined4 *)(param_1 + -0x24) = 0xf;
  *(undefined1 *)(param_1 + -0x38) = 0;
  return;
}



