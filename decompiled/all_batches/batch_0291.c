// === GrandFantasia.exe FULL DECOMPILE batch_0291.c (funcs 11601..11640 / 52225) ===

// --- FUN_0068e420 @ 0068e420 (55 bytes) ---

void __fastcall FUN_0068e420(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  if (((uint)param_1[0xf] >> 0x15 & 1) == 0) {
    uVar2 = (**(code **)(*param_1 + 0x40))();
    cVar1 = FUN_006752c0(uVar2);
    if (cVar1 != '\0') {
      FUN_0068e220(uVar2,0x200000);
    }
  }
  return;
}



// --- FUN_0068e460 @ 0068e460 (55 bytes) ---

void __fastcall FUN_0068e460(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  if (((uint)param_1[0xf] >> 0x16 & 1) == 0) {
    uVar2 = (**(code **)(*param_1 + 0x44))();
    cVar1 = FUN_006752c0(uVar2);
    if (cVar1 != '\0') {
      FUN_0068e220(uVar2,0x400000);
    }
  }
  return;
}



// --- FUN_0068e4a0 @ 0068e4a0 (83 bytes) ---

void __thiscall FUN_0068e4a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  if (((*(uint *)(param_1 + 0x40) >> 5 & 1) == 0) && (-1 < (int)*(uint *)(param_1 + 0x40))) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x88) + 0x18))(param_2);
    if (cVar1 != '\0') {
      FUN_0068e220(param_2,param_3);
    }
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)(param_1 + 4) + 0x40))(param_2);
    }
  }
  return;
}



// --- FUN_0068e500 @ 0068e500 (106 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0068e500(int *param_1,char param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x54))();
  cVar1 = (**(code **)(*(int *)param_1[0x22] + 0x18))(iVar2);
  if (cVar1 != '\0') {
    cVar1 = FUN_00675060(iVar2);
    if (cVar1 == '\0') {
      param_1[0x1d] = iVar2;
      param_1[0x1e] = (int)(_DAT_00d71370 + _DAT_00c8b788);
    }
    if (param_2 != '\0') {
      param_1[0x17] = iVar2;
    }
    FUN_0068e220(iVar2,0x2000000);
    return 1;
  }
  return 0;
}



// --- FUN_0068e570 @ 0068e570 (93 bytes) ---

void __fastcall FUN_0068e570(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  if ((((uint)param_1[0xf] >> 0x1b & 1) == 0) && (*(char *)((int)param_1 + 0xa6) == '\0')) {
    if (((uint)param_1[0xf] >> 0x10 & 1) != 0) {
      FUN_00674c30();
    }
    uVar2 = (**(code **)(*param_1 + 0x58))();
    if ((param_1[0x1c] == 0) && (cVar1 = FUN_006752c0(uVar2), cVar1 != '\0')) {
      FUN_0068e220(uVar2,0x4000000);
    }
  }
  return;
}



// --- FUN_0068e5d0 @ 0068e5d0 (84 bytes) ---

void __fastcall FUN_0068e5d0(int *param_1)

{
  undefined4 uVar1;
  
  if (*(char *)((int)param_1 + 0x7e) == '\0') {
    *(undefined1 *)((int)param_1 + 0x7e) = 1;
    FUN_0068dd30();
    uVar1 = (**(code **)(*param_1 + 0x5c))();
    FUN_00675990();
    FUN_00675150(uVar1);
    FUN_0068e220(uVar1,0x8000000);
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 0x40))(uVar1);
    }
  }
  return;
}



// --- FUN_0068e630 @ 0068e630 (53 bytes) ---

void __fastcall FUN_0068e630(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  if (param_1[0xf] == 0) {
    uVar2 = (**(code **)(*param_1 + 0x60))();
    cVar1 = (**(code **)(*(int *)param_1[0x22] + 0x18))(uVar2);
    if (cVar1 != '\0') {
      FUN_0068e220(uVar2,0x10000000);
    }
  }
  return;
}



// --- FUN_0068e670 @ 0068e670 (152 bytes) ---

undefined4 __thiscall FUN_0068e670(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  
  if (((-1 < (int)*(uint *)(param_1 + 0x40)) && ((*(uint *)(param_1 + 0x40) >> 5 & 1) == 0)) &&
     (*(char *)(param_1 + 0x80) == '\0')) {
    if ((*(byte *)(param_1 + 0x3e) & 1) != 0) {
      FUN_00674c30();
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0x88) + 0x18))(param_2);
    if (cVar1 == '\0') {
      cVar1 = FUN_00674a90(param_2);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    else {
      FUN_0068e220(param_2,0x20000000);
    }
    if (param_3 != 1) {
      if (param_3 != 2) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x58) = param_2;
    }
    FUN_0068d890(param_2);
    return 1;
  }
  return 0;
}



// --- FUN_0068e710 @ 0068e710 (106 bytes) ---

void __fastcall FUN_0068e710(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  (**(code **)(*param_1 + 0x24))();
  if (((uint)param_1[0x10] >> 0xf & 1) != 0) {
    uVar2 = (**(code **)(*param_1 + 0x28))();
    FUN_00675150(uVar2);
    return;
  }
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    cVar1 = (**(code **)(*param_1 + 0x20))();
    if (cVar1 != '\0') {
      uVar2 = (**(code **)(*param_1 + 0x2c))();
      FUN_00675150(uVar2);
      return;
    }
    uVar2 = (**(code **)(*param_1 + 0x24))();
    FUN_00675150(uVar2);
  }
  return;
}



// --- FUN_0068e780 @ 0068e780 (9 bytes) ---

uint __fastcall FUN_0068e780(int param_1)

{
  return *(uint *)(param_1 + 0x40) >> 0xd & 0xffffff01;
}



// --- FUN_0068e790 @ 0068e790 (94 bytes) ---

void FUN_0068e790(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    puVar1[3] = param_3;
    *puVar1 = &PTR_FUN_00c92364;
    *(undefined2 *)(puVar1 + 4) = param_4._0_2_;
    param_4 = puVar1;
    FUN_006900d0(&param_4);
    return;
  }
  param_4 = (undefined4 *)0x0;
  FUN_006900d0(&param_4);
  return;
}



// --- FUN_0068e7f0 @ 0068e7f0 (19 bytes) ---

void FUN_0068e7f0(void)

{
  FUN_006900d0(&stack0x00000004);
  return;
}



// --- FUN_0068e810 @ 0068e810 (89 bytes) ---

void __fastcall FUN_0068e810(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(param_1 + 0x70);
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x14))();
    if ((uVar2 & 0x700000) != 0) {
      FUN_00675360();
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 8))(param_1);
        FUN_00690050(piVar1);
        *piVar1 = 0;
      }
    }
  }
  FUN_006900d0(&stack0x00000004);
  return;
}



// --- FUN_0068e870 @ 0068e870 (80 bytes) ---

void FUN_0068e870(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    *puVar1 = &PTR__scalar_deleting_destructor__00c9234c;
    puVar1[2] = param_2;
    param_1 = puVar1;
    FUN_006900d0(&param_1);
    return;
  }
  param_1 = (undefined4 *)0x0;
  FUN_006900d0(&param_1);
  return;
}



// --- FUN_0068e8c0 @ 0068e8c0 (552 bytes) ---

void __fastcall FUN_0068e8c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint local_28;
  undefined1 local_18 [4];
  uint local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfe068;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00c923e0;
  local_8 = 5;
  if ((undefined4 *)param_1[0x22] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x22])(1);
    param_1[0x22] = 0;
  }
  if ((undefined4 *)param_1[0x1c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x1c])(1);
    param_1[0x1c] = 0;
  }
  local_14 = param_1[5];
  if (param_1[6] + local_14 < local_14) {
    FUN_004dd294();
  }
  local_28 = local_14;
  while( true ) {
    local_14 = param_1[6] + param_1[5];
    if (local_14 < (uint)param_1[5]) {
      FUN_004dd294();
    }
    if (param_1 == (undefined4 *)0xfffffff8) {
      FUN_004dd294();
    }
    if (local_28 == local_14) break;
    local_14 = local_28 & 3;
    uVar2 = local_28 >> 2;
    if (param_1 == (undefined4 *)0xfffffff8) {
      FUN_004dd294();
    }
    if ((uint)(param_1[5] + param_1[6]) <= local_28) {
      FUN_004dd294();
    }
    if ((uint)param_1[4] <= uVar2) {
      uVar2 = uVar2 - param_1[4];
    }
    puVar1 = *(undefined4 **)(*(int *)(param_1[3] + uVar2 * 4) + local_14 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    if ((uint)(param_1[5] + param_1[6]) <= local_28) {
      FUN_004dd294();
    }
    local_28 = local_28 + 1;
  }
  FUN_005f3210();
  local_28 = param_1[10];
  if (param_1[0xb] + local_28 < local_28) {
    FUN_004dd294();
  }
  while( true ) {
    local_14 = param_1[0xb] + param_1[10];
    if (local_14 < (uint)param_1[10]) {
      FUN_004dd294();
    }
    if (param_1 == (undefined4 *)0xffffffe4) {
      FUN_004dd294();
    }
    if (local_28 == local_14) break;
    local_14 = local_28 & 3;
    uVar2 = local_28 >> 2;
    if (param_1 == (undefined4 *)0xffffffe4) {
      FUN_004dd294();
    }
    if ((uint)(param_1[10] + param_1[0xb]) <= local_28) {
      FUN_004dd294();
    }
    if ((uint)param_1[9] <= uVar2) {
      uVar2 = uVar2 - param_1[9];
    }
    puVar1 = *(undefined4 **)(*(int *)(param_1[8] + uVar2 * 4) + local_14 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    if ((uint)(param_1[10] + param_1[0xb]) <= local_28) {
      FUN_004dd294();
    }
    local_28 = local_28 + 1;
  }
  FUN_005f3210();
  if (param_1[0x24] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x24]);
  }
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_0062b4d0(local_18,param_1 + 0x19,*(undefined4 *)param_1[0x1a],param_1 + 0x19,
               (undefined4 *)param_1[0x1a]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x1a]);
}



// --- FUN_0068eb50 @ 0068eb50 (713 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0068ebb5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0068eb50(int param_1,float *param_2,float *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  undefined1 local_24 [8];
  uint local_1c;
  undefined1 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe09f;
  local_10 = ExceptionList;
  if (*(char *)(param_1 + 0x7e) != '\0') {
    return;
  }
  local_14 = param_1;
  if (*(int *)(param_1 + 0x18) != 0) {
    local_1c = *(uint *)(param_1 + 0x14);
    ExceptionList = &local_10;
    if (*(int *)(param_1 + 0x18) + local_1c < local_1c) {
      puStack_34 = (undefined4 *)0x68eb9c;
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    do {
      uVar2 = local_1c;
      uVar5 = *(int *)(param_1 + 0x18) + *(uint *)(param_1 + 0x14);
      if (uVar5 < *(uint *)(param_1 + 0x14)) {
        puStack_34 = (undefined4 *)0x68ebb1;
        FUN_004dd294();
      }
      if (uVar2 == uVar5) goto LAB_0068ec54;
      uVar5 = uVar2 >> 2;
      if ((uint)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14)) <= local_1c) {
        puStack_34 = (undefined4 *)0x68ebda;
        FUN_004dd294();
      }
      if (*(uint *)(param_1 + 0x10) <= uVar5) {
        uVar5 = uVar5 - *(uint *)(param_1 + 0x10);
      }
      piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0xc) + uVar5 * 4) + (uVar2 & 3) * 4);
      if (piVar4 != (int *)0x0) {
        puStack_34 = (undefined4 *)0x68ebfc;
        uVar2 = (**(code **)(*piVar4 + 0x14))();
        if ((uVar2 & 0x100001) == 0x100001) goto LAB_0068ec24;
      }
      if ((uint)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14)) <= local_1c) {
        puStack_34 = (undefined4 *)0x68ec18;
        FUN_004dd294();
      }
      local_1c = local_1c + 1;
    } while( true );
  }
  ExceptionList = &local_10;
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    puStack_34 = (undefined4 *)0x68ecc4;
    ExceptionList = &local_10;
    uVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x14))();
    if ((uVar2 & 0x100001) == 0x100001) {
      puStack_34 = (undefined4 *)param_4;
      iStack_38 = 0x68ece0;
      cVar1 = FUN_0040b5d0();
      if (cVar1 != '\0') {
        ExceptionList = local_10;
        return;
      }
      if (*(undefined4 **)(param_1 + 0x70) != (undefined4 *)0x0) {
        puStack_34 = (undefined4 *)0x1;
        iStack_38 = 0x68ecf9;
        (**(code **)**(undefined4 **)(param_1 + 0x70))();
        *(undefined4 *)(param_1 + 0x70) = 0;
      }
      puStack_34 = (undefined4 *)0x20;
      iStack_38 = 0x68ed03;
      iVar3 = FUN_004d95b0();
      local_8 = 1;
      if (iVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        puStack_34 = (undefined4 *)param_8;
        iStack_38 = param_7;
        uStack_3c = param_6;
        piVar4 = (int *)FUN_006c1020(param_4,param_5);
      }
      *(int **)(param_1 + 0x70) = piVar4;
      local_8 = 0xffffffff;
      iStack_38 = 0x68ed4c;
      puStack_34 = (undefined4 *)param_1;
      cVar1 = (**(code **)(*piVar4 + 4))();
      if (cVar1 != '\0') {
        ExceptionList = local_10;
        return;
      }
      iStack_38 = 0x68ed5f;
      FUN_00675360();
      if (*(undefined4 **)(param_1 + 0x70) == (undefined4 *)0x0) {
        ExceptionList = local_10;
        return;
      }
      iStack_38 = 1;
      uStack_3c = 0x68ed72;
      (**(code **)**(undefined4 **)(param_1 + 0x70))();
      *(undefined4 *)(param_1 + 0x70) = 0;
      ExceptionList = local_10;
      return;
    }
  }
  puStack_34 = (undefined4 *)0x20;
  iStack_38 = 0x68ed8f;
  local_18 = (undefined1 *)FUN_004d95b0();
  local_8 = 2;
  if (local_18 == (undefined1 *)0x0) {
    param_8 = 0;
  }
  else {
    puStack_34 = (undefined4 *)param_8;
    iStack_38 = param_7;
    uStack_3c = param_6;
    param_8 = FUN_006c1020(param_4,param_5);
  }
  puStack_34 = &param_8;
  local_8 = 0xffffffff;
  iStack_38 = 0x68eddd;
  FUN_006900d0();
  local_14 = param_1;
LAB_0068eddd:
  if (_DAT_00c60330 <
      (param_2[1] - param_3[1]) * (param_2[1] - param_3[1]) +
      (*param_2 - *param_3) * (*param_2 - *param_3)) {
    *(undefined1 *)(local_14 + 0x7f) = 1;
  }
  ExceptionList = local_10;
  return;
LAB_0068ec24:
  if (piVar4 != (int *)0x0) {
    puStack_34 = (undefined4 *)0x1;
    iStack_38 = 0x68ec32;
    (**(code **)*piVar4)();
  }
  local_18 = (undefined1 *)&uStack_3c;
  puStack_34 = (undefined4 *)local_1c;
  uStack_3c = 0;
  iStack_38 = param_1 + 8;
  FUN_0068fdc0(local_24);
LAB_0068ec54:
  puStack_34 = (undefined4 *)0x20;
  iStack_38 = 0x68ec5b;
  local_18 = (undefined1 *)FUN_004d95b0();
  local_8 = 0;
  if (local_18 == (undefined1 *)0x0) {
    param_8 = 0;
  }
  else {
    puStack_34 = (undefined4 *)param_8;
    iStack_38 = param_7;
    uStack_3c = param_6;
    param_8 = FUN_006c1020(param_4,param_5);
  }
  puStack_34 = &param_8;
  local_8 = 0xffffffff;
  iStack_38 = 0x68eca8;
  FUN_006900d0();
  goto LAB_0068eddd;
}



// --- FUN_0068ee20 @ 0068ee20 (223 bytes) ---

undefined4 __fastcall FUN_0068ee20(int *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  
  if ((((((*(byte *)(param_1 + 0x10) & 1) != 0) || (*(int *)(param_1[0x22] + 0x3c) != 0)) ||
       (uVar1 = param_1[0x10], (uVar1 >> 0xd & 1) != 0)) ||
      ((param_1[0x16] != 0 || ((uVar1 >> 5 & 1) != 0)))) || ((int)uVar1 < 0)) {
    return 0;
  }
  if ((*(byte *)((int)param_1 + 0x3e) & 1) != 0) {
    FUN_00674c30();
  }
  if (((((uint)param_1[0x10] >> 9 & 1) != 0) || (((uint)param_1[0x10] >> 0x12 & 1) != 0)) &&
     ((*(byte *)((int *)param_1[0x22] + 0x10) & 1) == 0)) {
    cVar2 = (**(code **)(*(int *)param_1[0x22] + 0x18))(0x25a);
    if (cVar2 != '\0') {
      FUN_0068e220(0x25a,0x800000);
    }
    return 1;
  }
  iVar3 = (**(code **)(*param_1 + 0x48))();
  if (iVar3 == 1) {
    return 0;
  }
  cVar2 = FUN_00674d00(iVar3);
  if (cVar2 != '\0') {
    FUN_0068e220(iVar3,0x800000);
  }
  return 1;
}



// --- FUN_0068ef00 @ 0068ef00 (120 bytes) ---

void __fastcall FUN_0068ef00(int *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  
  uVar1 = param_1[0x10];
  if ((((uVar1 >> 5 & 1) == 0) && (-1 < (int)uVar1)) && ((*(byte *)((int)param_1 + 0x3f) & 1) == 0))
  {
    if ((uVar1 >> 0xf & 1) == 0) {
      pcVar4 = *(code **)(*param_1 + 0x50);
    }
    else {
      pcVar4 = *(code **)(*param_1 + 0x4c);
    }
    iVar3 = (*pcVar4)();
    if (iVar3 != 0x3e9) {
      if (param_1[0x1c] == 0) {
        cVar2 = (**(code **)(*(int *)param_1[0x22] + 0x18))(iVar3);
        if (cVar2 != '\0') {
          FUN_0068e220(iVar3,0x1000000);
          return;
        }
      }
      else {
        FUN_0068e870(iVar3,0x1000000);
      }
    }
  }
  return;
}



// --- FUN_0068ef80 @ 0068ef80 (38 bytes) ---

void __thiscall FUN_0068ef80(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x20))();
  if (cVar1 == '\0') {
    FUN_0068e870(param_2,0x10000);
  }
  return;
}



// --- FUN_0068efb0 @ 0068efb0 (86 bytes) ---

void FUN_0068efb0(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[4] = param_4;
    puVar1[1] = param_1;
    puVar1[5] = param_5;
    puVar1[3] = param_3;
    *puVar1 = &PTR_FUN_00c9237c;
    *(undefined2 *)(puVar1 + 2) = param_2;
    FUN_0068e810(puVar1);
    return;
  }
  FUN_0068e810(0);
  return;
}



// --- FUN_0068f010 @ 0068f010 (74 bytes) ---

void FUN_0068f010(undefined4 param_1,undefined2 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    *(undefined1 *)((int)puVar1 + 10) = param_3;
    *puVar1 = &PTR__scalar_deleting_destructor__00c92394;
    *(undefined2 *)(puVar1 + 2) = param_2;
    FUN_0068e810(puVar1);
    return;
  }
  FUN_0068e810(0);
  return;
}



// --- FUN_0068f060 @ 0068f060 (111 bytes) ---

void FUN_0068f060(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe0b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_004d95b0(0x30);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00690310(param_1,param_2,param_3,param_4);
  }
  local_8 = 0xffffffff;
  FUN_0068e810(uVar2);
  ExceptionList = local_10;
  return;
}



// --- FUN_0068f0d0 @ 0068f0d0 (128 bytes) ---

void __thiscall
FUN_0068f0d0(undefined4 param_1,undefined2 param_2,int param_3,int param_4,int param_5,
            undefined2 param_6)

{
  int *piVar1;
  char *pcVar2;
  undefined1 *puVar3;
  
  piVar1 = (int *)FUN_004d95b0(0x18);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *(undefined2 *)(piVar1 + 1) = param_2;
    piVar1[2] = param_3;
    piVar1[3] = param_4;
    *piVar1 = (int)&PTR_FUN_00c923ac;
    piVar1[4] = param_5;
    *(undefined2 *)(piVar1 + 5) = param_6;
  }
  pcVar2 = (char *)FUN_006903c0(&param_2);
  if (*pcVar2 == '\x01') {
    puVar3 = (undefined1 *)FUN_006903c0(&param_2);
    *puVar3 = 0;
  }
  (**(code **)(*piVar1 + 4))(param_1);
  (**(code **)*piVar1)(1);
  return;
}



// --- FUN_0068f150 @ 0068f150 (297 bytes) ---

undefined4 * __fastcall FUN_0068f150(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bfe0f9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c923e0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  local_8 = 1;
  uStack_7 = 0;
  iVar1 = FUN_00b28680();
  param_1[0xd] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0xd] + 4) = param_1[0xd];
  *(undefined4 *)param_1[0xd] = param_1[0xd];
  *(undefined4 *)(param_1[0xd] + 8) = param_1[0xd];
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  local_8 = 2;
  param_1[0x10] = 0;
  FUN_006c34b0();
  _local_8 = CONCAT31(uStack_7,3);
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  iVar1 = FUN_006ced20();
  param_1[0x1a] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[0x1a] + 4) = param_1[0x1a];
  *(undefined4 *)param_1[0x1a] = param_1[0x1a];
  *(undefined4 *)(param_1[0x1a] + 8) = param_1[0x1a];
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x21] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)((int)param_1 + 0x7d) = 0;
  *(undefined1 *)((int)param_1 + 0x7e) = 0;
  *(undefined1 *)((int)param_1 + 0x7f) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  param_1[0x22] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined1 *)((int)param_1 + 0x9d) = 0;
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  *(undefined1 *)((int)param_1 + 0xa6) = 0;
  param_1[0x12] = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0068f280 @ 0068f280 (285 bytes) ---

void __thiscall FUN_0068f280(int *param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  byte local_6;
  byte local_5;
  
  uVar1 = param_1[0x10];
  uVar3 = CONCAT11((char)(uVar1 >> 0xf),(byte)(uVar1 >> 0x1f)) & 0x1ff;
  cVar4 = FUN_0068f740(param_3);
  if (cVar4 != '\0') {
    param_1[0x10] = *param_3;
    FUN_006c34e0();
  }
  uVar2 = param_1[0x10];
  if (((byte)(uVar1 >> 5) & 1) != ((byte)(uVar2 >> 5) & 1)) {
    if ((uVar1 >> 5 & 1) != 0) {
      FUN_0068da80(param_2);
      (**(code **)(*param_1 + 0x6c))();
      return;
    }
    FUN_0068d950(param_2);
    (**(code **)(*param_1 + 0x6c))();
    return;
  }
  local_5 = (byte)(uVar3 >> 8);
  if (local_5 != ((byte)(uVar2 >> 0xf) & 1)) {
    if ((*(byte *)((int)param_1 + 0x3e) & 1) != 0) {
      FUN_00674c30();
    }
    FUN_0068ef00();
    (**(code **)(*param_1 + 0x6c))();
    return;
  }
  local_6 = (byte)uVar3;
  if (local_6 != (byte)(uVar2 >> 0x1f)) {
    if (local_6 != 0) {
      FUN_0068db10(param_2);
      (**(code **)(*param_1 + 0x6c))();
      return;
    }
    (**(code **)(*(int *)param_1[0x22] + 0x18))(0x385);
  }
  (**(code **)(*param_1 + 0x6c))();
  return;
}



// --- FUN_0068f3a0 @ 0068f3a0 (771 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0068f438) */
/* WARNING: Removing unreachable block (ram,0x0068f595) */

void __thiscall FUN_0068f3a0(int param_1,char param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe113;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(int **)(param_1 + 0x70) != (int *)0x0) &&
     (ExceptionList = &local_10, uVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x14))(),
     (uVar2 & 0x700000) != 0)) {
    FUN_00675360();
    if (*(undefined4 **)(param_1 + 0x70) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x70))(1);
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar2 = *(uint *)(param_1 + 0x14);
    local_8 = 0;
    if (*(int *)(param_1 + 0x18) + uVar2 < uVar2) {
      FUN_004dd294();
    }
    while( true ) {
      uVar5 = *(int *)(param_1 + 0x18) + *(uint *)(param_1 + 0x14);
      if (uVar5 < *(uint *)(param_1 + 0x14)) {
        FUN_004dd294();
      }
      if (uVar2 == uVar5) break;
      uVar6 = uVar2 >> 2;
      uVar5 = uVar2 & 3;
      if ((uint)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14)) <= uVar2) {
        FUN_004dd294();
      }
      uVar3 = uVar6;
      if (*(uint *)(param_1 + 0x10) <= uVar6) {
        uVar3 = uVar6 - *(uint *)(param_1 + 0x10);
      }
      uVar3 = (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0xc) + uVar3 * 4) + uVar5 * 4) +
                          0x14))();
      uVar4 = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14);
      if ((uVar3 & 0x700000) == 0) {
        if (uVar4 <= uVar2) {
          FUN_004dd294();
        }
        if (*(uint *)(param_1 + 0x10) <= uVar6) {
          uVar6 = uVar6 - *(uint *)(param_1 + 0x10);
        }
        FUN_006900d0(*(int *)(*(int *)(param_1 + 0xc) + uVar6 * 4) + uVar5 * 4);
      }
      else {
        if (uVar4 <= uVar2) {
          FUN_004dd294();
        }
        if (*(uint *)(param_1 + 0x10) <= uVar6) {
          uVar6 = uVar6 - *(uint *)(param_1 + 0x10);
        }
        puVar1 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0xc) + uVar6 * 4) + uVar5 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
      }
      if ((uint)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14)) <= uVar2) {
        FUN_004dd294();
      }
      uVar2 = uVar2 + 1;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    local_8 = 0xffffffff;
    FUN_005f3210();
  }
  if ((param_2 != '\0') && (*(int *)(param_1 + 0x2c) != 0)) {
    uVar2 = *(uint *)(param_1 + 0x28);
    local_8 = 2;
    if (*(int *)(param_1 + 0x2c) + uVar2 < uVar2) {
      FUN_004dd294();
    }
    while( true ) {
      uVar5 = *(int *)(param_1 + 0x2c) + *(uint *)(param_1 + 0x28);
      if (uVar5 < *(uint *)(param_1 + 0x28)) {
        FUN_004dd294();
      }
      if (uVar2 == uVar5) break;
      uVar6 = uVar2 >> 2;
      uVar5 = uVar2 & 3;
      if ((uint)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x2c)) <= uVar2) {
        FUN_004dd294();
      }
      uVar3 = uVar6;
      if (*(uint *)(param_1 + 0x24) <= uVar6) {
        uVar3 = uVar6 - *(uint *)(param_1 + 0x24);
      }
      uVar3 = (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x20) + uVar3 * 4) + uVar5 * 4) +
                          0x14))();
      uVar4 = *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x2c);
      if ((uVar3 & 0x700000) == 0) {
        if (uVar4 <= uVar2) {
          FUN_004dd294();
        }
        if (*(uint *)(param_1 + 0x24) <= uVar6) {
          uVar6 = uVar6 - *(uint *)(param_1 + 0x24);
        }
        FUN_006900d0(*(int *)(*(int *)(param_1 + 0x20) + uVar6 * 4) + uVar5 * 4);
      }
      else {
        if (uVar4 <= uVar2) {
          FUN_004dd294();
        }
        if (*(uint *)(param_1 + 0x24) <= uVar6) {
          uVar6 = uVar6 - *(uint *)(param_1 + 0x24);
        }
        puVar1 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x20) + uVar6 * 4) + uVar5 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
      }
      if ((uint)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x2c)) <= uVar2) {
        FUN_004dd294();
      }
      uVar2 = uVar2 + 1;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    FUN_005f3210();
  }
  ExceptionList = local_10;
  return;
}



// --- `scalar_deleting_destructor' @ 0068f6b0 (36 bytes) ---

/* Library Function - Single Match
    protected: virtual void * __thiscall MemMapBase::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void * __thiscall MemMapBase::_scalar_deleting_destructor_(MemMapBase *this,uint param_1)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__00c92334;
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,0xc);
  }
  return this;
}



// --- FUN_0068f6e0 @ 0068f6e0 (36 bytes) ---

undefined4 * __thiscall FUN_0068f6e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR__scalar_deleting_destructor__00c92334;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_0068f710 @ 0068f710 (36 bytes) ---

undefined4 * __thiscall FUN_0068f710(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR__scalar_deleting_destructor__00c92334;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_0068f740 @ 0068f740 (62 bytes) ---

uint __thiscall FUN_0068f740(int *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  param_2 = param_2 - (int)param_1;
  do {
    if (*param_1 != *(int *)(param_2 + (int)param_1)) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 - 1;
    param_1 = param_1 + -1;
  } while (-1 < (int)uVar1);
  return uVar1 & 0xffffff00;
}



// --- FUN_0068f790 @ 0068f790 (82 bytes) ---

int __fastcall FUN_0068f790(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar1 < uVar1) {
    FUN_004dd294();
  }
  uVar2 = uVar1 >> 2;
  if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar1) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar2) {
    uVar2 = uVar2 - *(uint *)(param_1 + 8);
  }
  return *(int *)(*(int *)(param_1 + 4) + uVar2 * 4) + (uVar1 & 3) * 4;
}



// --- FUN_0068f7f0 @ 0068f7f0 (200 bytes) ---

void FUN_0068f7f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,int param_6,uint param_7,undefined4 param_8,int param_9,
                 uint param_10)

{
  int iVar1;
  uint uVar2;
  
  while (param_4 != param_7) {
    param_7 = param_7 - 1;
    uVar2 = param_7 >> 2;
    if (param_6 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_6 + 0x10) + *(int *)(param_6 + 0xc)) <= param_7) {
      FUN_004dd294();
    }
    if (*(uint *)(param_6 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_6 + 8);
    }
    iVar1 = *(int *)(*(int *)(param_6 + 4) + uVar2 * 4);
    param_10 = param_10 - 1;
    uVar2 = param_10 >> 2;
    if (param_9 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      FUN_004dd294();
    }
    if (*(uint *)(param_9 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_9 + 8);
    }
    *(undefined4 *)(*(int *)(*(int *)(param_9 + 4) + uVar2 * 4) + (param_10 & 3) * 4) =
         *(undefined4 *)(iVar1 + (param_7 & 3) * 4);
  }
  param_1[2] = param_10;
  *param_1 = 0;
  param_1[1] = param_9;
  return;
}



// --- FUN_0068f8c0 @ 0068f8c0 (194 bytes) ---

void FUN_0068f8c0(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,uint param_7,undefined4 param_8,int param_9,uint param_10)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  while (param_4 != param_7) {
    uVar2 = param_4 >> 2;
    uVar3 = param_4 & 3;
    if (param_3 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_3 + 0x10) + *(int *)(param_3 + 0xc)) <= param_4) {
      FUN_004dd294();
    }
    if (*(uint *)(param_3 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_3 + 8);
    }
    iVar1 = *(int *)(*(int *)(param_3 + 4) + uVar2 * 4);
    uVar2 = param_10 >> 2;
    uVar4 = param_10 & 3;
    if (param_9 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      FUN_004dd294();
    }
    if (*(uint *)(param_9 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_9 + 8);
    }
    param_10 = param_10 + 1;
    param_4 = param_4 + 1;
    *(undefined4 *)(*(int *)(*(int *)(param_9 + 4) + uVar2 * 4) + uVar4 * 4) =
         *(undefined4 *)(iVar1 + uVar3 * 4);
  }
  param_1[2] = param_10;
  *param_1 = 0;
  param_1[1] = param_9;
  return;
}



// --- FUN_0068f990 @ 0068f990 (180 bytes) ---

undefined4 *
FUN_0068f990(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9,
            int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_9;
  puVar2 = param_1;
  if (param_9 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_10 - (param_7 - param_4);
  if ((*(int *)(iVar3 + 0x10) + *(uint *)(iVar3 + 0xc) < uVar1) || (uVar1 < *(uint *)(iVar3 + 0xc)))
  {
    FUN_004dd294();
  }
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  *puVar2 = 0;
  puVar2[1] = iVar3;
  puVar2[2] = uVar1;
  FUN_0068f7f0(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



// --- FUN_0068fa50 @ 0068fa50 (176 bytes) ---

undefined4 *
FUN_0068fa50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9,
            int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_9;
  puVar2 = param_1;
  if (param_9 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_10 + (param_7 - param_4);
  if ((*(int *)(iVar3 + 0x10) + *(uint *)(iVar3 + 0xc) < uVar1) || (uVar1 < *(uint *)(iVar3 + 0xc)))
  {
    FUN_004dd294();
  }
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  *puVar2 = 0;
  puVar2[1] = iVar3;
  puVar2[2] = uVar1;
  FUN_0068f8c0(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



// --- FUN_0068fb00 @ 0068fb00 (109 bytes) ---

undefined4
FUN_0068fb00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_0068f990(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



// --- FUN_0068fb70 @ 0068fb70 (109 bytes) ---

undefined4
FUN_0068fb70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_0068fa50(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



// --- FUN_0068fbe0 @ 0068fbe0 (469 bytes) ---

void __thiscall
FUN_0068fbe0(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar1 < uVar1) {
    FUN_004dd294();
  }
  if ((param_4 == 0) || (param_4 != param_1)) {
    FUN_004dd294();
  }
  uVar1 = param_5 - uVar1;
  if ((param_7 == 0) || (param_7 != param_4)) {
    FUN_004dd294();
  }
  iVar2 = param_8 - param_5;
  uVar4 = *(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc);
  if (uVar4 < *(uint *)(param_1 + 0xc)) {
    FUN_004dd294();
  }
  if (param_1 != param_7) {
    FUN_004dd294();
  }
  uVar7 = 0;
  if (uVar1 < uVar4 - param_8) {
    uVar6 = 0;
    uVar4 = *(uint *)(param_1 + 0xc);
    uVar5 = 0;
    iVar3 = param_7;
    iVar8 = param_8;
    if ((uVar4 < *(uint *)(param_1 + 0xc)) ||
       (*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4)) {
      FUN_004dd294(0);
    }
    FUN_0068fb00(&param_6,uVar5,param_1,uVar4,uVar6,param_4,param_5,uVar7,iVar3,iVar8);
    if (iVar2 != 0) {
      iVar3 = *(int *)(param_1 + 0x10);
      do {
        if (iVar3 != 0) {
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
          if ((uint)(*(int *)(param_1 + 8) * 4) <= *(uint *)(param_1 + 0xc)) {
            *(undefined4 *)(param_1 + 0xc) = 0;
          }
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) {
            *(undefined4 *)(param_1 + 0xc) = 0;
          }
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *(int *)(param_1 + 0x10) = iVar3;
    }
  }
  else {
    uVar4 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc);
    uVar5 = 0;
    if ((uVar4 < *(uint *)(param_1 + 0xc)) ||
       (*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4)) {
      FUN_004dd294(0);
    }
    FUN_0068fb70(&param_6,0,param_7,param_8,uVar5,param_1,uVar4,uVar7,param_4,param_5);
    if (iVar2 != 0) {
      iVar3 = *(int *)(param_1 + 0x10);
      do {
        if ((iVar3 != 0) && (iVar3 = iVar3 + -1, iVar3 == 0)) {
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *(int *)(param_1 + 0x10) = iVar3;
    }
  }
  uVar4 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar4 < uVar4) {
    FUN_004dd294();
  }
  uVar4 = uVar4 + uVar1;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4) ||
     (uVar4 < *(uint *)(param_1 + 0xc))) {
    FUN_004dd294();
  }
  param_2[2] = uVar4;
  param_2[1] = param_1;
  *param_2 = 0;
  return;
}



// --- FUN_0068fdc0 @ 0068fdc0 (109 bytes) ---

undefined4 FUN_0068fdc0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (param_3 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_4 + 1;
  if ((*(int *)(param_3 + 0x10) + *(uint *)(param_3 + 0xc) < uVar1) ||
     (uVar1 < *(uint *)(param_3 + 0xc))) {
    FUN_004dd294();
  }
  FUN_0068fbe0(param_1,0,param_3,param_4,0,param_3,uVar1);
  return param_1;
}



// --- FUN_0068fe30 @ 0068fe30 (341 bytes) ---

void __thiscall FUN_0068fe30(int param_1,uint param_2)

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
  if (0xfffffff - uVar2 < param_2) {
    uVar9 = FUN_0067d740();
    uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
  }
  uVar4 = uVar2 >> 1;
  if (uVar4 < 8) {
    uVar4 = 8;
  }
  if ((uVar5 < uVar4) && (uVar2 <= 0xfffffff - uVar4)) {
    uVar5 = uVar4;
    param_2 = uVar4;
  }
  uVar4 = *(uint *)(param_1 + 0xc) >> 2;
  _Dst = (undefined4 *)FUN_00674370(uVar2 + uVar5,0);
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



