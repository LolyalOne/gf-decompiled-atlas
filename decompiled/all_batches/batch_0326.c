// === GrandFantasia.exe FULL DECOMPILE batch_0326.c (funcs 13001..13040 / 52225) ===

// --- FUN_006e4170 @ 006e4170 (95 bytes) ---

undefined4 __thiscall FUN_006e4170(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  
  if (-1 < param_2) {
    iVar1 = *(int *)(param_1 + 0x234);
    if (iVar1 == 0) {
      sVar2 = 0;
    }
    else {
      sVar2 = (short)(*(int *)(param_1 + 0x238) - iVar1 >> 2);
    }
    if (param_2 < sVar2) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x238) - iVar1 >> 2) <= (uint)(int)param_2)) {
        FUN_004dd294();
      }
      return *(undefined4 *)(*(int *)(param_1 + 0x234) + param_2 * 4);
    }
  }
  return 0;
}



// --- FUN_006e41d0 @ 006e41d0 (61 bytes) ---

undefined4 * __thiscall FUN_006e41d0(undefined4 *param_1,byte param_2)

{
  *param_1 = CDivideItemWnd::vftable;
  DAT_00d76c18 = 0;
  if (DAT_00d76c38 != 0) {
    *(undefined4 *)(DAT_00d76c38 + 0xc0) = 0;
  }
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e4210 @ 006e4210 (30 bytes) ---

undefined4 __thiscall FUN_006e4210(undefined4 param_1,byte param_2)

{
  FUN_006d93e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e4240 @ 006e4240 (30 bytes) ---

undefined4 __thiscall FUN_006e4240(undefined4 param_1,byte param_2)

{
  FUN_006d9960();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e4270 @ 006e4270 (30 bytes) ---

undefined4 __thiscall FUN_006e4270(undefined4 param_1,byte param_2)

{
  FUN_006d9af0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e42a0 @ 006e42a0 (30 bytes) ---

undefined4 __thiscall FUN_006e42a0(undefined4 param_1,byte param_2)

{
  FUN_006d9bd0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e42d0 @ 006e42d0 (55 bytes) ---

int __thiscall FUN_006e42d0(int param_1,byte param_2)

{
  if (0xf < *(uint *)(param_1 + 0x24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0x24) = 0xf;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e4310 @ 006e4310 (30 bytes) ---

undefined4 __thiscall FUN_006e4310(undefined4 param_1,byte param_2)

{
  FUN_006da300();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e4340 @ 006e4340 (30 bytes) ---

undefined4 __thiscall FUN_006e4340(undefined4 param_1,byte param_2)

{
  FUN_006da370();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e4370 @ 006e4370 (140 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006e43e1) */

int FUN_006e4370(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c333a8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004095b0(param_2,0,0xffffffff);
  local_8 = 0;
  uVar1 = FUN_00404100(param_3,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(uVar1,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006e4400 @ 006e4400 (110 bytes) ---

int __thiscall FUN_006e4400(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  FUN_004095b0(param_2 + 0x1c,0,0xffffffff);
  FUN_004095b0(param_2 + 0x38,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  FUN_009d79b0(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
  return param_1;
}



// --- FUN_006e4470 @ 006e4470 (431 bytes) ---

void __thiscall
FUN_006e4470(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  if (0x3ffffffd < *(uint *)(param_1 + 8)) {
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
  piVar5 = (int *)FUN_008b9690(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  cVar1 = *(char *)(piVar5[1] + 0x10);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x10) == '\0') {
        *(undefined1 *)(piVar2 + 4) = 1;
        *(undefined1 *)(iVar4 + 0x10) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x10) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_009e5780(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x10) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x10) = 0;
        FUN_009b3720(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x10) == '\0') {
        *(undefined1 *)(piVar2 + 4) = 1;
        *(undefined1 *)(iVar4 + 0x10) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x10) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_009b3720(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x10) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x10) = 0;
        FUN_009e5780(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x10);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x10) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_006e4620 @ 006e4620 (92 bytes) ---

int __thiscall FUN_006e4620(int param_1,int param_2)

{
  FUN_006e4400(param_2);
  FUN_004095b0(param_2 + 0x6c,0,0xffffffff);
  *(undefined2 *)(param_1 + 0x88) = *(undefined2 *)(param_2 + 0x88);
  *(undefined2 *)(param_1 + 0x8a) = *(undefined2 *)(param_2 + 0x8a);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x8c);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x90);
  return param_1;
}



// --- FUN_006e4680 @ 006e4680 (174 bytes) ---

void __thiscall FUN_006e4680(int param_1,int *param_2,int *param_3)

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
  if (*(char *)((int)puVar5[1] + 0x11) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x11) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_006e46d8;
    }
    FUN_006e40e0();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_006e46d8:
  piVar4 = (int *)FUN_006e4470(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_006e4730 @ 006e4730 (28 bytes) ---

void FUN_006e4730(void)

{
  undefined1 local_10 [12];
  
  FUN_006e4680(local_10,&stack0x00000004);
  return;
}



// --- FUN_006e4750 @ 006e4750 (54 bytes) ---

int __thiscall FUN_006e4750(int param_1,int param_2)

{
  FUN_006e4620(param_2);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x94);
  FUN_009d79b0(param_2 + 0x98);
  return param_1;
}



// --- FUN_006e4790 @ 006e4790 (122 bytes) ---

undefined4 * __fastcall FUN_006e4790(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 2;
  param_1[3] = 4;
  local_8 = 0;
  *param_1 = CCursorUseItemToItem::vftable;
  iVar1 = FUN_006ced20();
  param_1[5] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006e4810 @ 006e4810 (79 bytes) ---

void __fastcall FUN_006e4810(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CCursorUseItemToItem::vftable;
  local_8 = 0;
  local_14 = param_1;
  FUN_0092c360(local_1c,param_1 + 4,*(undefined4 *)param_1[5],param_1 + 4,(undefined4 *)param_1[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[5]);
}



// --- FUN_006e4890 @ 006e4890 (30 bytes) ---

undefined4 __thiscall FUN_006e4890(undefined4 param_1,byte param_2)

{
  FUN_006e4810();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e48c0 @ 006e48c0 (137 bytes) ---

undefined4 * __thiscall FUN_006e48c0(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 2;
  param_1[3] = 2;
  local_8 = 0;
  *param_1 = CCursorUseItemToIsleScene::vftable;
  iVar1 = FUN_006ced20();
  param_1[5] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = param_3;
  *(undefined2 *)(param_1 + 7) = param_2;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006e4950 @ 006e4950 (79 bytes) ---

void __fastcall FUN_006e4950(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CCursorUseItemToIsleScene::vftable;
  local_8 = 0;
  local_14 = param_1;
  FUN_0092c360(local_1c,param_1 + 4,*(undefined4 *)param_1[5],param_1 + 4,(undefined4 *)param_1[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[5]);
}



// --- FUN_006e49d0 @ 006e49d0 (30 bytes) ---

undefined4 __thiscall FUN_006e49d0(undefined4 param_1,byte param_2)

{
  FUN_006e4950();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e4a00 @ 006e4a00 (137 bytes) ---

undefined4 * __thiscall FUN_006e4a00(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 2;
  param_1[3] = 2;
  local_8 = 0;
  *param_1 = CCursorUseItemToIsleStatue::vftable;
  iVar1 = FUN_006ced20();
  param_1[5] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = param_3;
  *(undefined2 *)(param_1 + 7) = param_2;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006e4a90 @ 006e4a90 (79 bytes) ---

void __fastcall FUN_006e4a90(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CCursorUseItemToIsleStatue::vftable;
  local_8 = 0;
  local_14 = param_1;
  FUN_0092c360(local_1c,param_1 + 4,*(undefined4 *)param_1[5],param_1 + 4,(undefined4 *)param_1[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[5]);
}



// --- FUN_006e4b10 @ 006e4b10 (30 bytes) ---

undefined4 __thiscall FUN_006e4b10(undefined4 param_1,byte param_2)

{
  FUN_006e4a90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e4b40 @ 006e4b40 (137 bytes) ---

undefined4 * __thiscall FUN_006e4b40(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 2;
  param_1[3] = 2;
  local_8 = 0;
  *param_1 = CCursorUseItemToFamilyFarm::vftable;
  iVar1 = FUN_006ced20();
  param_1[5] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = param_3;
  *(undefined2 *)(param_1 + 7) = param_2;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006e4bd0 @ 006e4bd0 (79 bytes) ---

void __fastcall FUN_006e4bd0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CCursorUseItemToFamilyFarm::vftable;
  local_8 = 0;
  local_14 = param_1;
  FUN_0092c360(local_1c,param_1 + 4,*(undefined4 *)param_1[5],param_1 + 4,(undefined4 *)param_1[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[5]);
}



// --- FUN_006e4c50 @ 006e4c50 (30 bytes) ---

undefined4 __thiscall FUN_006e4c50(undefined4 param_1,byte param_2)

{
  FUN_006e4bd0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e4c80 @ 006e4c80 (140 bytes) ---

undefined4 * __thiscall FUN_006e4c80(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 2;
  param_1[3] = 1;
  local_8 = 0;
  *param_1 = CCursorUseItemToElfSpellShortcut::vftable;
  iVar1 = FUN_006ced20();
  param_1[5] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = param_3;
  *(undefined2 *)(param_1 + 7) = param_2;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006e4d10 @ 006e4d10 (79 bytes) ---

void __fastcall FUN_006e4d10(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CCursorUseItemToElfSpellShortcut::vftable;
  local_8 = 0;
  local_14 = param_1;
  FUN_0092c360(local_1c,param_1 + 4,*(undefined4 *)param_1[5],param_1 + 4,(undefined4 *)param_1[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[5]);
}



// --- FUN_006e4d90 @ 006e4d90 (30 bytes) ---

undefined4 __thiscall FUN_006e4d90(undefined4 param_1,byte param_2)

{
  FUN_006e4d10();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e4dc0 @ 006e4dc0 (148 bytes) ---

undefined4 * __thiscall
FUN_006e4dc0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 2;
  param_1[3] = 1;
  local_8 = 0;
  *param_1 = CCursorUseItemToBiology::vftable;
  iVar1 = FUN_006ced20();
  param_1[5] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = param_3;
  *(undefined2 *)(param_1 + 7) = param_2;
  *(undefined2 *)(param_1 + 8) = param_4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006e4e60 @ 006e4e60 (79 bytes) ---

void __fastcall FUN_006e4e60(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CCursorUseItemToBiology::vftable;
  local_8 = 0;
  local_14 = param_1;
  FUN_0092c360(local_1c,param_1 + 4,*(undefined4 *)param_1[5],param_1 + 4,(undefined4 *)param_1[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[5]);
}



// --- FUN_006e4ee0 @ 006e4ee0 (30 bytes) ---

undefined4 __thiscall FUN_006e4ee0(undefined4 param_1,byte param_2)

{
  FUN_006e4e60();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e4f10 @ 006e4f10 (63 bytes) ---

undefined4 * __thiscall
FUN_006e4f10(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *param_1 = CCheckToUseItemToElfBindDlg::vftable;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  *(undefined2 *)(param_1 + 0x35) = param_4;
  DAT_00d76c4c = param_1;
  return param_1;
}



// --- FUN_006e4f70 @ 006e4f70 (36 bytes) ---

undefined4 FUN_006e4f70(void)

{
  undefined4 local_8;
  
  local_8 = 0x3ed;
  (**(code **)(*DAT_00d76b9c + 0x10))(5,&local_8);
  return 1;
}



// --- FUN_006e4fa0 @ 006e4fa0 (36 bytes) ---

undefined4 FUN_006e4fa0(void)

{
  undefined4 local_8;
  
  local_8 = 0x3ed;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_8);
  return 1;
}



// --- FUN_006e4fd0 @ 006e4fd0 (34 bytes) ---

void FUN_006e4fd0(void)

{
  undefined4 local_8;
  
  local_8 = 0x3ed;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x16,&local_8);
  return;
}



// --- FUN_006e5000 @ 006e5000 (34 bytes) ---

void FUN_006e5000(void)

{
  undefined4 local_8;
  
  local_8 = 0x3ed;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x4d,&local_8);
  return;
}



// --- FUN_006e5030 @ 006e5030 (34 bytes) ---

void FUN_006e5030(void)

{
  undefined4 local_8;
  
  local_8 = 0x3ed;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7a,&local_8);
  return;
}



