// === GrandFantasia.exe FULL DECOMPILE batch_0475.c (funcs 18961..19000 / 52225) ===

// --- FUN_0090d070 @ 0090d070 (222 bytes) ---

undefined4 * __fastcall FUN_0090d070(int param_1)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c150fc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x5c);
  local_8 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0090e7a0();
    *puVar1 = CIslePlantationWnd::CPlant::vftable;
    *(undefined2 *)(puVar1 + 0x12) = 0;
    *(undefined2 *)((int)puVar1 + 0x4a) = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x16] = 0;
  }
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(param_1 + 8);
  local_8 = 0xffffffff;
  FUN_004095b0(param_1 + 0xc,0,0xffffffff);
  puVar1[10] = *(undefined4 *)(param_1 + 0x28);
  puVar1[0xb] = *(undefined4 *)(param_1 + 0x2c);
  puVar1[0xc] = *(undefined4 *)(param_1 + 0x30);
  *(undefined2 *)(puVar1 + 0x12) = *(undefined2 *)(param_1 + 0x48);
  *(undefined2 *)((int)puVar1 + 0x4a) = *(undefined2 *)(param_1 + 0x4a);
  puVar1[0x13] = *(undefined4 *)(param_1 + 0x4c);
  puVar1[0x14] = *(undefined4 *)(param_1 + 0x50);
  puVar1[0x15] = *(undefined4 *)(param_1 + 0x54);
  puVar1[0x16] = *(undefined4 *)(param_1 + 0x58);
  puVar1[0xd] = *(undefined4 *)(param_1 + 0x34);
  FUN_0090e670(param_1 + 0x38);
  ExceptionList = local_10;
  return puVar1;
}



// --- FUN_0090d150 @ 0090d150 (1236 bytes) ---

void __thiscall FUN_0090d150(int param_1,undefined4 param_2,uint param_3,short param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar7 = param_3;
  uVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1511c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(uint *)(param_1 + 0xbc) != param_3) {
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0xc))(0xc2,0);
    *(uint *)(param_1 + 0xbc) = uVar7;
  }
  param_3 = param_3 & 0xffffff;
  if (param_4 == -1) {
    uVar7 = 0;
    local_14 = 0;
    do {
      if ((*(int *)(param_1 + 0xcc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
        FUN_004dd294();
      }
      FUN_00a252d6(*(int *)(param_1 + 0xcc) + local_14);
      if ((*(int *)(param_1 + 0xcc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
        FUN_004dd294();
      }
      FUN_00a253d9(local_14 + 4 + *(int *)(param_1 + 0xcc));
      FUN_00a2522e((int)&param_3 + 3);
      iVar6 = local_14;
      if (param_3._3_1_ == '\0') {
LAB_0090d3d3:
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(param_1 + 0xcc);
        if (*(int *)(iVar6 + 8 + iVar1) != 0) {
          if ((iVar1 == 0) || ((uint)((*(int *)(param_1 + 0xd0) - iVar1) / 0xc) <= uVar7)) {
            FUN_004dd294();
          }
          piVar2 = *(int **)(iVar6 + 8 + *(int *)(param_1 + 0xcc));
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x18))(1);
          }
          if ((*(int *)(param_1 + 0xcc) == 0) ||
             ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar6 + 8 + *(int *)(param_1 + 0xcc)) = 0;
        }
      }
      else {
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
          FUN_004dd294();
        }
        if (*(int *)(local_14 + 8 + *(int *)(param_1 + 0xcc)) == 0) {
          puVar5 = (undefined4 *)FUN_00401370(0x5c);
          local_8 = 0;
          local_18 = puVar5;
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x0;
          }
          else {
            FUN_0090e7a0();
            *puVar5 = CIslePlantationWnd::CPlant::vftable;
            *(undefined2 *)(puVar5 + 0x12) = 0;
            *(undefined2 *)((int)puVar5 + 0x4a) = 0;
            puVar5[0x13] = 0;
            puVar5[0x14] = 0;
            puVar5[0x15] = 0;
            puVar5[0x16] = 0;
          }
          local_8 = 0xffffffff;
          if ((*(int *)(param_1 + 0xcc) == 0) ||
             ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 **)(local_14 + 8 + *(int *)(param_1 + 0xcc)) = puVar5;
        }
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
          FUN_004dd294();
        }
        (**(code **)**(undefined4 **)(local_14 + 8 + *(int *)(param_1 + 0xcc)))(param_2);
        iVar6 = local_14;
        if (param_3._3_1_ == '\0') goto LAB_0090d3d3;
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
          FUN_004dd294();
        }
        iVar6 = local_14;
        iVar1 = *(int *)(param_1 + 0xcc);
        if (*(int *)(local_14 + 8 + iVar1) != 0) {
          if ((iVar1 == 0) || ((uint)((*(int *)(param_1 + 0xd0) - iVar1) / 0xc) <= uVar7)) {
            FUN_004dd294();
          }
          cVar4 = (**(code **)(**(int **)(iVar6 + 8 + *(int *)(param_1 + 0xcc)) + 4))();
          if (cVar4 != '\0') goto LAB_0090d3d3;
        }
      }
      local_14 = iVar6 + 0xc;
      uVar7 = uVar7 + 1;
    } while (local_14 < 0xc0);
    goto LAB_0090d5ed;
  }
  uVar7 = (uint)param_4;
  if ((*(int *)(param_1 + 0xcc) == 0) ||
     ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
    FUN_004dd294();
  }
  FUN_00a252d6(*(int *)(param_1 + 0xcc) + uVar7 * 0xc);
  if ((*(int *)(param_1 + 0xcc) == 0) ||
     ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
    FUN_004dd294();
  }
  FUN_00a253d9(*(int *)(param_1 + 0xcc) + 4 + uVar7 * 0xc);
  FUN_00a2522e((int)&param_3 + 3);
  if (param_3._3_1_ != '\0') {
    iVar6 = FUN_008e4960(uVar7);
    if (*(int *)(iVar6 + 8) == 0) {
      iVar6 = FUN_00401370(0x5c);
      local_8 = 1;
      if (iVar6 == 0) {
        param_2 = 0;
      }
      else {
        param_2 = FUN_0090e990();
      }
      local_8 = 0xffffffff;
      iVar6 = FUN_008e4960(uVar7);
      *(undefined4 *)(iVar6 + 8) = param_2;
    }
    iVar6 = FUN_008e4960(uVar7);
    (**(code **)**(undefined4 **)(iVar6 + 8))(uVar3);
    if (param_3._3_1_ != '\0') {
      iVar6 = FUN_008e4960(uVar7);
      if (*(int *)(iVar6 + 8) == 0) goto LAB_0090d5ed;
      iVar6 = FUN_008e4960(uVar7);
      cVar4 = (**(code **)(**(int **)(iVar6 + 8) + 4))();
      if (cVar4 == '\0') goto LAB_0090d5ed;
    }
  }
  iVar6 = FUN_008e4960(uVar7);
  if (*(int *)(iVar6 + 8) != 0) {
    iVar6 = FUN_008e4960(uVar7);
    if (*(int **)(iVar6 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(iVar6 + 8) + 0x18))(1);
    }
    iVar6 = FUN_008e4960(uVar7);
    *(undefined4 *)(iVar6 + 8) = 0;
  }
LAB_0090d5ed:
  local_18 = (undefined4 *)(int)param_4;
  local_1c = 0x15d;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc2,&local_1c);
  ExceptionList = local_10;
  return;
}



// --- FUN_0090d630 @ 0090d630 (231 bytes) ---

undefined4 * __fastcall FUN_0090d630(int param_1)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15131;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x60);
  local_8 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0090e7a0();
    *puVar1 = CIslePasturageWnd::CCattle::vftable;
    *(undefined2 *)(puVar1 + 0x12) = 0;
    *(undefined2 *)((int)puVar1 + 0x4a) = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
  }
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(param_1 + 8);
  local_8 = 0xffffffff;
  FUN_004095b0(param_1 + 0xc,0,0xffffffff);
  puVar1[10] = *(undefined4 *)(param_1 + 0x28);
  puVar1[0xb] = *(undefined4 *)(param_1 + 0x2c);
  puVar1[0xc] = *(undefined4 *)(param_1 + 0x30);
  *(undefined2 *)(puVar1 + 0x12) = *(undefined2 *)(param_1 + 0x48);
  *(undefined2 *)((int)puVar1 + 0x4a) = *(undefined2 *)(param_1 + 0x4a);
  puVar1[0x13] = *(undefined4 *)(param_1 + 0x4c);
  puVar1[0x14] = *(undefined4 *)(param_1 + 0x50);
  puVar1[0x15] = *(undefined4 *)(param_1 + 0x54);
  puVar1[0x16] = *(undefined4 *)(param_1 + 0x58);
  puVar1[0xd] = *(undefined4 *)(param_1 + 0x34);
  FUN_0090e670(param_1 + 0x38);
  puVar1[0x17] = *(undefined4 *)(param_1 + 0x5c);
  ExceptionList = local_10;
  return puVar1;
}



// --- FUN_0090d720 @ 0090d720 (1239 bytes) ---

void __thiscall FUN_0090d720(int param_1,undefined4 param_2,uint param_3,short param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar7 = param_3;
  uVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15151;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(uint *)(param_1 + 0xbc) != param_3) {
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0xc))(0xc3,0);
    *(uint *)(param_1 + 0xbc) = uVar7;
  }
  param_3 = param_3 & 0xffffff;
  if (param_4 == -1) {
    uVar7 = 0;
    local_14 = 0;
    do {
      if ((*(int *)(param_1 + 0xcc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
        FUN_004dd294();
      }
      FUN_00a252d6(*(int *)(param_1 + 0xcc) + local_14);
      if ((*(int *)(param_1 + 0xcc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
        FUN_004dd294();
      }
      FUN_00a253d9(local_14 + 4 + *(int *)(param_1 + 0xcc));
      FUN_00a2522e((int)&param_3 + 3);
      iVar6 = local_14;
      if (param_3._3_1_ == '\0') {
LAB_0090d9a6:
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(param_1 + 0xcc);
        if (*(int *)(iVar6 + 8 + iVar1) != 0) {
          if ((iVar1 == 0) || ((uint)((*(int *)(param_1 + 0xd0) - iVar1) / 0xc) <= uVar7)) {
            FUN_004dd294();
          }
          piVar2 = *(int **)(iVar6 + 8 + *(int *)(param_1 + 0xcc));
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x18))(1);
          }
          if ((*(int *)(param_1 + 0xcc) == 0) ||
             ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar6 + 8 + *(int *)(param_1 + 0xcc)) = 0;
        }
      }
      else {
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
          FUN_004dd294();
        }
        if (*(int *)(local_14 + 8 + *(int *)(param_1 + 0xcc)) == 0) {
          puVar5 = (undefined4 *)FUN_00401370(0x60);
          local_8 = 0;
          local_18 = puVar5;
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x0;
          }
          else {
            FUN_0090e7a0();
            *puVar5 = CIslePasturageWnd::CCattle::vftable;
            *(undefined2 *)(puVar5 + 0x12) = 0;
            *(undefined2 *)((int)puVar5 + 0x4a) = 0;
            puVar5[0x13] = 0;
            puVar5[0x14] = 0;
            puVar5[0x15] = 0;
            puVar5[0x16] = 0;
            puVar5[0x17] = 0;
          }
          local_8 = 0xffffffff;
          if ((*(int *)(param_1 + 0xcc) == 0) ||
             ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 **)(local_14 + 8 + *(int *)(param_1 + 0xcc)) = puVar5;
        }
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
          FUN_004dd294();
        }
        (**(code **)**(undefined4 **)(local_14 + 8 + *(int *)(param_1 + 0xcc)))(param_2);
        iVar6 = local_14;
        if (param_3._3_1_ == '\0') goto LAB_0090d9a6;
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
          FUN_004dd294();
        }
        iVar6 = local_14;
        iVar1 = *(int *)(param_1 + 0xcc);
        if (*(int *)(local_14 + 8 + iVar1) != 0) {
          if ((iVar1 == 0) || ((uint)((*(int *)(param_1 + 0xd0) - iVar1) / 0xc) <= uVar7)) {
            FUN_004dd294();
          }
          cVar4 = (**(code **)(**(int **)(iVar6 + 8 + *(int *)(param_1 + 0xcc)) + 4))();
          if (cVar4 != '\0') goto LAB_0090d9a6;
        }
      }
      local_14 = iVar6 + 0xc;
      uVar7 = uVar7 + 1;
    } while (local_14 < 0xc0);
    goto LAB_0090dbc0;
  }
  uVar7 = (uint)param_4;
  if ((*(int *)(param_1 + 0xcc) == 0) ||
     ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
    FUN_004dd294();
  }
  FUN_00a252d6(*(int *)(param_1 + 0xcc) + uVar7 * 0xc);
  if ((*(int *)(param_1 + 0xcc) == 0) ||
     ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
    FUN_004dd294();
  }
  FUN_00a253d9(*(int *)(param_1 + 0xcc) + 4 + uVar7 * 0xc);
  FUN_00a2522e((int)&param_3 + 3);
  if (param_3._3_1_ != '\0') {
    iVar6 = FUN_008e4960(uVar7);
    if (*(int *)(iVar6 + 8) == 0) {
      iVar6 = FUN_00401370(0x60);
      local_8 = 1;
      if (iVar6 == 0) {
        param_2 = 0;
      }
      else {
        param_2 = FUN_0090e9c0();
      }
      local_8 = 0xffffffff;
      iVar6 = FUN_008e4960(uVar7);
      *(undefined4 *)(iVar6 + 8) = param_2;
    }
    iVar6 = FUN_008e4960(uVar7);
    (**(code **)**(undefined4 **)(iVar6 + 8))(uVar3);
    if (param_3._3_1_ != '\0') {
      iVar6 = FUN_008e4960(uVar7);
      if (*(int *)(iVar6 + 8) == 0) goto LAB_0090dbc0;
      iVar6 = FUN_008e4960(uVar7);
      cVar4 = (**(code **)(**(int **)(iVar6 + 8) + 4))();
      if (cVar4 == '\0') goto LAB_0090dbc0;
    }
  }
  iVar6 = FUN_008e4960(uVar7);
  if (*(int *)(iVar6 + 8) != 0) {
    iVar6 = FUN_008e4960(uVar7);
    if (*(int **)(iVar6 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(iVar6 + 8) + 0x18))(1);
    }
    iVar6 = FUN_008e4960(uVar7);
    *(undefined4 *)(iVar6 + 8) = 0;
  }
LAB_0090dbc0:
  local_18 = (undefined4 *)(int)param_4;
  local_1c = 0x15d;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc3,&local_1c);
  ExceptionList = local_10;
  return;
}



// --- FUN_0090dc00 @ 0090dc00 (152 bytes) ---

undefined4 * __thiscall FUN_0090dc00(undefined4 *param_1,undefined4 param_2)

{
  undefined2 local_20 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15163;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009bf5e0();
  param_1[0x31] = param_2;
  local_8 = 0;
  *param_1 = CIsleFarmWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  local_20[0] = 0;
  local_1c = 0;
  local_18 = 0;
  FUN_007ba8a0(0x10,local_20);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0090dca0 @ 0090dca0 (329 bytes) ---

void __thiscall FUN_0090dca0(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  FUN_00a253d9(param_1 + 4);
  FUN_00a2532d(param_1 + 8);
  FUN_00a25c5a(param_1 + 0xc);
  FUN_00a25384(param_1 + 0x28);
  FUN_00a25384(param_1 + 0x2c);
  FUN_00a253d9(param_1 + 0x30);
  FUN_00a252d6(param_1 + 0x48);
  FUN_00a252d6(param_1 + 0x4a);
  FUN_00a25384(param_1 + 0x4c);
  FUN_00a25384(param_1 + 0x50);
  FUN_00a25384(param_1 + 0x54);
  FUN_00a25384(param_1 + 0x58);
  local_8 = *(uint *)(param_1 + 0x40);
  if (local_8 < *(uint *)(param_1 + 0x3c)) {
    FUN_004dd294();
  }
  local_c = *(uint *)(param_1 + 0x3c);
  if (*(uint *)(param_1 + 0x40) < local_c) {
    FUN_004dd294();
  }
  if (local_c != local_8) {
    uVar1 = FUN_00b445d0(local_8,*(undefined4 *)(param_1 + 0x40),local_c);
    *(undefined4 *)(param_1 + 0x40) = uVar1;
  }
  param_2 = 0;
  FUN_00a25483(&param_2);
  local_8 = 0;
  if (param_2 != 0) {
    do {
      local_10 = 0;
      local_c = 0;
      FUN_00a2542e(&local_10);
      FUN_00a253d9(&local_c);
      FUN_00b78910(&local_10);
      local_8 = local_8 + 1;
    } while (local_8 < param_2);
  }
  uVar1 = (**(code **)(*DAT_00d7c4e4 + 0xdc))(*(undefined2 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  return;
}



// --- FUN_0090ddf0 @ 0090ddf0 (141 bytes) ---

undefined4 * __fastcall FUN_0090ddf0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15175;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0090dc00(2);
  local_8 = 0;
  *param_1 = CIsleFishGroundWnd::vftable;
  *(undefined2 *)(param_1 + 0x36) = 0;
  FUN_009c0290(0xb4);
  FUN_009bf5a0();
  if (DAT_00d777a0 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIsleFishGroundWnd!","UI.log",
                 "..\\IsleFarmWnd.cpp",0x149);
  }
  DAT_00d777a0 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0090de80 @ 0090de80 (482 bytes) ---

void __thiscall FUN_0090de80(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  FUN_00a253d9(param_1 + 4);
  FUN_00a2532d(param_1 + 8);
  FUN_00a25c5a(param_1 + 0xc);
  FUN_00a25384(param_1 + 0x28);
  FUN_00a25384(param_1 + 0x2c);
  FUN_00a253d9(param_1 + 0x30);
  FUN_00a252d6(param_1 + 0x4a);
  FUN_00a25384(param_1 + 0x4c);
  FUN_00a25384(param_1 + 0x50);
  FUN_00a25384(param_1 + 0x54);
  FUN_00a2532d(param_1 + 0x48);
  local_8 = *(undefined4 **)(param_1 + 0x40);
  param_2 = 0;
  if (local_8 < *(undefined4 **)(param_1 + 0x3c)) {
    FUN_004dd294();
  }
  local_c = *(undefined4 **)(param_1 + 0x3c);
  if (*(undefined4 **)(param_1 + 0x40) < local_c) {
    FUN_004dd294();
  }
  if (local_c != local_8) {
    uVar2 = FUN_00b445d0(local_8,*(undefined4 *)(param_1 + 0x40),local_c);
    *(undefined4 *)(param_1 + 0x40) = uVar2;
  }
  FUN_00a25483(&param_2);
  local_8 = (undefined4 *)0x0;
  if (param_2 != 0) {
    do {
      local_10 = 0;
      local_c = (undefined4 *)0x0;
      FUN_00a2542e(&local_10);
      FUN_00a253d9(&local_c);
      FUN_00b78910(&local_10);
      local_8 = (undefined4 *)((int)local_8 + 1);
    } while (local_8 < param_2);
  }
  puVar4 = *(undefined4 **)(param_1 + 0x60);
  if (puVar4 < *(undefined4 **)(param_1 + 0x5c)) {
    FUN_004dd294();
  }
  local_c = *(undefined4 **)(param_1 + 0x5c);
  if (*(undefined4 **)(param_1 + 0x60) < local_c) {
    FUN_004dd294();
  }
  if (local_c != puVar4) {
    puVar1 = *(undefined4 **)(param_1 + 0x60);
    iVar3 = (int)puVar1 - (int)puVar4;
    if (puVar4 != puVar1) {
      iVar5 = (int)local_c - (int)puVar4;
      do {
        *(undefined4 *)(iVar5 + (int)puVar4) = *puVar4;
        *(undefined4 *)(iVar5 + 4 + (int)puVar4) = puVar4[1];
        puVar4 = puVar4 + 2;
      } while (puVar4 != puVar1);
    }
    *(undefined4 **)(param_1 + 0x60) = local_c + (iVar3 >> 3) * 2;
    local_c = local_c + (iVar3 >> 3) * 2;
  }
  FUN_00a25483(&param_2);
  uVar6 = 0;
  if (param_2 != 0) {
    do {
      local_10 = 0;
      local_c = (undefined4 *)0x0;
      FUN_00a25384(&local_10);
      FUN_00a25384(&local_c);
      FUN_00b78910(&local_10);
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_2);
  }
  uVar2 = (**(code **)(*DAT_00d7c4e4 + 0xdc))(*(undefined2 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  return;
}



// --- FUN_0090e070 @ 0090e070 (132 bytes) ---

undefined4 * __fastcall FUN_0090e070(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15187;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0090dc00(3);
  local_8 = 0;
  *param_1 = CIslePitWnd::vftable;
  FUN_009c0290(0xb6);
  FUN_009bf5a0();
  if (DAT_00d777a4 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIsleFishGroundWnd!","UI.log",
                 "..\\IsleFarmWnd.cpp",0x32b);
  }
  DAT_00d777a4 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0090e100 @ 0090e100 (329 bytes) ---

void __thiscall FUN_0090e100(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  FUN_00a253d9(param_1 + 4);
  FUN_00a2532d(param_1 + 8);
  FUN_00a25c5a(param_1 + 0xc);
  FUN_00a25384(param_1 + 0x28);
  FUN_00a25384(param_1 + 0x2c);
  FUN_00a253d9(param_1 + 0x30);
  FUN_00a252d6(param_1 + 0x48);
  FUN_00a252d6(param_1 + 0x4a);
  FUN_00a25384(param_1 + 0x4c);
  FUN_00a25384(param_1 + 0x50);
  FUN_00a25384(param_1 + 0x54);
  FUN_00a25384(param_1 + 0x58);
  local_8 = *(uint *)(param_1 + 0x40);
  if (local_8 < *(uint *)(param_1 + 0x3c)) {
    FUN_004dd294();
  }
  local_c = *(uint *)(param_1 + 0x3c);
  if (*(uint *)(param_1 + 0x40) < local_c) {
    FUN_004dd294();
  }
  if (local_c != local_8) {
    uVar1 = FUN_00b445d0(local_8,*(undefined4 *)(param_1 + 0x40),local_c);
    *(undefined4 *)(param_1 + 0x40) = uVar1;
  }
  param_2 = 0;
  FUN_00a25483(&param_2);
  local_8 = 0;
  if (param_2 != 0) {
    do {
      local_10 = 0;
      local_c = 0;
      FUN_00a2542e(&local_10);
      FUN_00a253d9(&local_c);
      FUN_00b78910(&local_10);
      local_8 = local_8 + 1;
    } while (local_8 < param_2);
  }
  uVar1 = (**(code **)(*DAT_00d7c4e4 + 0xdc))(*(undefined2 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  return;
}



// --- FUN_0090e250 @ 0090e250 (141 bytes) ---

undefined4 * __fastcall FUN_0090e250(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15199;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0090dc00(4);
  local_8 = 0;
  *param_1 = CIslePlantationWnd::vftable;
  *(undefined2 *)(param_1 + 0x36) = 0;
  FUN_009c0290(0xc0);
  FUN_009bf5a0();
  if (DAT_00d777a8 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIslePlantationWnd!","UI.log",
                 "..\\IsleFarmWnd.cpp",0x4df);
  }
  DAT_00d777a8 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0090e2e0 @ 0090e2e0 (340 bytes) ---

void __thiscall FUN_0090e2e0(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  FUN_00a253d9(param_1 + 4);
  FUN_00a2532d(param_1 + 8);
  FUN_00a25c5a(param_1 + 0xc);
  FUN_00a25384(param_1 + 0x28);
  FUN_00a25384(param_1 + 0x2c);
  FUN_00a253d9(param_1 + 0x30);
  FUN_00a252d6(param_1 + 0x48);
  FUN_00a252d6(param_1 + 0x4a);
  FUN_00a25384(param_1 + 0x4c);
  FUN_00a25384(param_1 + 0x50);
  FUN_00a25384(param_1 + 0x54);
  FUN_00a25384(param_1 + 0x58);
  FUN_00a25384(param_1 + 0x5c);
  local_8 = *(uint *)(param_1 + 0x40);
  if (local_8 < *(uint *)(param_1 + 0x3c)) {
    FUN_004dd294();
  }
  local_c = *(uint *)(param_1 + 0x3c);
  if (*(uint *)(param_1 + 0x40) < local_c) {
    FUN_004dd294();
  }
  if (local_c != local_8) {
    uVar1 = FUN_00b445d0(local_8,*(undefined4 *)(param_1 + 0x40),local_c);
    *(undefined4 *)(param_1 + 0x40) = uVar1;
  }
  param_2 = 0;
  FUN_00a25483(&param_2);
  local_8 = 0;
  if (param_2 != 0) {
    do {
      local_10 = 0;
      local_c = 0;
      FUN_00a2542e(&local_10);
      FUN_00a253d9(&local_c);
      FUN_00b78910(&local_10);
      local_8 = local_8 + 1;
    } while (local_8 < param_2);
  }
  uVar1 = (**(code **)(*DAT_00d7c4e4 + 0xdc))(*(undefined2 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  return;
}



// --- FUN_0090e440 @ 0090e440 (141 bytes) ---

undefined4 * __fastcall FUN_0090e440(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c151ab;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0090dc00(5);
  local_8 = 0;
  *param_1 = CIslePasturageWnd::vftable;
  *(undefined2 *)(param_1 + 0x36) = 0;
  FUN_009c0290(0xc1);
  FUN_009bf5a0();
  if (DAT_00d777ac != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIslePasturageWnd!","UI.log",
                 "..\\IsleFarmWnd.cpp",0x66e);
  }
  DAT_00d777ac = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0090e4d0 @ 0090e4d0 (19 bytes) ---

int __fastcall FUN_0090e4d0(int param_1)

{
  if (*(int *)(param_1 + 0x5c) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c) >> 3;
}



// --- FUN_0090e4f0 @ 0090e4f0 (50 bytes) ---

void FUN_0090e4f0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 3;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_0090e530 @ 0090e530 (65 bytes) ---

void __fastcall FUN_0090e530(undefined4 *param_1)

{
  *param_1 = CIsleFarmWnd::ICrop::vftable;
  if (param_1[0xf] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xf]);
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  if (0xf < (uint)param_1[9]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[4]);
  }
  param_1[8] = 0;
  param_1[9] = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_0090e580 @ 0090e580 (30 bytes) ---

undefined4 __thiscall FUN_0090e580(undefined4 param_1,byte param_2)

{
  FUN_0090bde0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0090e5b0 @ 0090e5b0 (30 bytes) ---

undefined4 __thiscall FUN_0090e5b0(undefined4 param_1,byte param_2)

{
  FUN_0090c060();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0090e5e0 @ 0090e5e0 (30 bytes) ---

undefined4 __thiscall FUN_0090e5e0(undefined4 param_1,byte param_2)

{
  FUN_0090c1f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0090e610 @ 0090e610 (30 bytes) ---

undefined4 __thiscall FUN_0090e610(undefined4 param_1,byte param_2)

{
  FUN_0090c340();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0090e640 @ 0090e640 (30 bytes) ---

undefined4 __thiscall FUN_0090e640(undefined4 param_1,byte param_2)

{
  FUN_0090c490();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0090e670 @ 0090e670 (292 bytes) ---

int __thiscall FUN_0090e670(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    iVar4 = *(int *)(param_2 + 4);
    if ((iVar4 == 0) || (uVar7 = *(int *)(param_2 + 8) - iVar4 >> 3, uVar7 == 0)) {
      FUN_00b44610();
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 8) - iVar1 >> 3;
    }
    if (uVar7 <= uVar5) {
      FUN_00b445d0(iVar4,*(undefined4 *)(param_2 + 8),iVar1);
      if (*(int *)(param_2 + 4) != 0) {
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 3) * 8;
        return param_1;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 0xc) - iVar1 >> 3;
    }
    if (uVar7 <= uVar5) {
      if (iVar1 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 8) - iVar1 >> 3;
      }
      iVar6 = iVar4 + iVar6 * 8;
      FUN_00b445d0(iVar4,iVar6,iVar1);
      uVar3 = FUN_009efef0(iVar6,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar3;
      return param_1;
    }
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 3;
    }
    cVar2 = FUN_0079e540(iVar4);
    if (cVar2 != '\0') {
      uVar3 = FUN_009efef0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar3;
    }
  }
  return param_1;
}



// --- FUN_0090e7a0 @ 0090e7a0 (110 bytes) ---

undefined4 * __fastcall FUN_0090e7a0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c151cb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CIsleFarmWnd::ICrop::vftable;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0090e810 @ 0090e810 (40 bytes) ---

undefined4 * __fastcall FUN_0090e810(undefined4 *param_1)

{
  FUN_0090e7a0();
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x4a) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *param_1 = CIsleFishGroundWnd::CFish::vftable;
  return param_1;
}



// --- FUN_0090e840 @ 0090e840 (85 bytes) ---

undefined4 * __thiscall FUN_0090e840(undefined4 *param_1,byte param_2)

{
  *param_1 = CIsleFarmWnd::ICrop::vftable;
  if (param_1[0xf] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xf]);
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  if (0xf < (uint)param_1[9]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[4]);
  }
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0090e8a0 @ 0090e8a0 (84 bytes) ---

undefined4 * __fastcall FUN_0090e8a0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c151e8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0090e7a0();
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x4a) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *param_1 = CIslePitWnd::CMineral::vftable;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0090e900 @ 0090e900 (87 bytes) ---

void __fastcall FUN_0090e900(undefined4 *param_1)

{
  if (param_1[0x17] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x17]);
  }
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = CIsleFarmWnd::ICrop::vftable;
  if (param_1[0xf] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xf]);
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  if (0xf < (uint)param_1[9]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[4]);
  }
  param_1[8] = 0;
  param_1[9] = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_0090e960 @ 0090e960 (30 bytes) ---

undefined4 __thiscall FUN_0090e960(undefined4 param_1,byte param_2)

{
  FUN_0090e900();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0090e990 @ 0090e990 (40 bytes) ---

undefined4 * __fastcall FUN_0090e990(undefined4 *param_1)

{
  FUN_0090e7a0();
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x4a) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *param_1 = CIslePlantationWnd::CPlant::vftable;
  return param_1;
}



// --- FUN_0090e9c0 @ 0090e9c0 (43 bytes) ---

undefined4 * __fastcall FUN_0090e9c0(undefined4 *param_1)

{
  FUN_0090e7a0();
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x4a) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *param_1 = CIslePasturageWnd::CCattle::vftable;
  return param_1;
}



// --- FUN_0090e9f0 @ 0090e9f0 (53 bytes) ---

char __thiscall FUN_0090e9f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = FUN_009bf750(param_2,param_3);
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_006cf980();
    (**(code **)(*piVar2 + 0x10))(param_1,0);
  }
  return cVar1;
}



// --- FUN_0090ea30 @ 0090ea30 (131 bytes) ---

void FUN_0090ea30(short *param_1,short *param_2,char *param_3)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  
  sVar2 = (short)param_3;
  do {
    cVar1 = *param_3;
    param_3 = param_3 + 1;
  } while (cVar1 != '\0');
  sVar3 = (short)param_3 - (sVar2 + 1);
  iVar4 = FUN_0060aa80();
  sVar2 = (short)(0xa0 / (longlong)*(int *)(iVar4 + 0x218));
  if (sVar3 <= sVar2) {
    iVar4 = sVar3 * 7 + -7;
    *param_1 = ((short)(iVar4 / 0xf) + (short)(iVar4 >> 0x1f)) -
               (short)((longlong)iVar4 * 0x88888889 >> 0x3f);
    return;
  }
  *param_1 = 9;
  *param_2 = *param_2 + sVar3 / sVar2;
  return;
}



// --- FUN_0090eac0 @ 0090eac0 (330 bytes) ---

undefined4 * __fastcall FUN_0090eac0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15216;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CIsleMatchWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x44] = 0;
  local_8 = 1;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined1 *)((int)param_1 + 0xd1) = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0xffffffff;
  param_1[0x3b] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x3c) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xf2) = 0xffff;
  *(undefined2 *)(param_1 + 0x3d) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xf6) = 0xffff;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  param_1[0x3f] = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x45] = 0;
  FUN_009c0290(0xbf);
  FUN_009bf5a0();
  if (DAT_00d777c0 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIsleCookWnd!","UI.log",
                 "..\\IsleMatchWnd.cpp",0x70);
  }
  DAT_00d777c0 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0090ec10 @ 0090ec10 (88 bytes) ---

undefined4 __thiscall FUN_0090ec10(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\IsleMatchWnd.cpp",0x111);
  }
  else if ((*(char *)(param_1 + 0xf8) == '\0') &&
          (((iVar1 = *(int *)(*(int *)(param_2 + 8) + 4), iVar1 == 40000 || (iVar1 == 0x9c41)) &&
           (*(int *)(param_2 + 0x1c) != 0)))) {
    return 1;
  }
  return 0;
}



// --- FUN_0090ec70 @ 0090ec70 (180 bytes) ---

undefined4 __thiscall FUN_0090ec70(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (((((param_2 == 40000) || (param_2 == 0x9c41)) || (param_2 == 41000)) ||
      ((param_2 == 0xa029 || (param_2 == 0xa02a)))) && (*(int *)(param_1 + 4) != 0)) {
    uVar6 = 0;
    pTVar5 = &CSlot::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xb8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\IsleMatchWnd.cpp",param_2);
    }
    if ((*(int *)(param_1 + 0xb8) != 0) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0xb8) + 0x1c), iVar2 != 0)) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar2);
      if (iVar2 != 0) {
        *param_3 = 2;
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_0090ed30 @ 0090ed30 (163 bytes) ---

uint __thiscall
FUN_0090ed30(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  uint in_EAX;
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (((((param_3 == 40000) || (param_3 == 0x9c41)) || (param_3 == 41000)) ||
      ((param_3 == 0xa029 || (param_3 == 0xa02a)))) && (*(int *)(param_1 + 4) != 0)) {
    uVar7 = 0;
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(param_3);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    *(int *)(param_1 + 0xb8) = iVar2;
    if (iVar2 == 0) {
      iVar2 = FUN_009bfc70("..\\IsleMatchWnd.cpp",param_3);
    }
    bVar3 = *(int *)(param_1 + 0xb8) != 0;
    in_EAX = CONCAT31((int3)((uint)iVar2 >> 8),bVar3);
    if (((bVar3) && (in_EAX = *(uint *)(*(int *)(param_1 + 0xb8) + 0x1c), in_EAX != 0)) &&
       (param_5 != 0)) {
      *(uint *)(param_5 + 0x40) = in_EAX;
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_0090ede0 @ 0090ede0 (122 bytes) ---

void __thiscall FUN_0090ede0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_3);
  if ((iVar2 != 0) &&
     (cVar1 = FUN_0070b390(param_1 + 0xb4,param_2,"..\\IsleMatchWnd.cpp"), cVar1 != '\0')) {
    FUN_009c98d0(iVar2 + 0x88);
    if (*(uint *)(iVar2 + 0xe8) < 6) {
      FUN_009c6570(*(undefined4 *)(&DAT_00d42e44 + *(uint *)(iVar2 + 0xe8) * 4));
      return;
    }
    FUN_009c6570(0xffffff);
  }
  return;
}



// --- FUN_0090ee60 @ 0090ee60 (146 bytes) ---

uint FUN_0090ee60(int param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  FUN_00604210();
  iVar4 = 0;
  do {
    uVar2 = FUN_00691ef0(iVar4);
    uVar3 = uVar2;
    if (uVar2 != 0) {
      for (uVar5 = 0;
          (iVar1 = *(int *)(uVar2 + 8), iVar1 != 0 &&
          (uVar3 = *(int *)(uVar2 + 0xc) - iVar1 >> 2, uVar5 < uVar3)); uVar5 = uVar5 + 1) {
        if ((iVar1 == 0) || ((uint)(*(int *)(uVar2 + 0xc) - iVar1 >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        uVar3 = *(uint *)(*(int *)(uVar2 + 8) + uVar5 * 4);
        if ((uVar3 != 0) && (*(int *)(uVar3 + 0x5c) == param_1)) {
          return CONCAT31((int3)(uVar3 >> 8),*(short *)(uVar3 + 0x6c) <= param_2);
        }
      }
    }
    iVar4 = iVar4 + 1;
    if (6 < iVar4) {
      return uVar3 & 0xffffff00;
    }
  } while( true );
}



// --- FUN_0090ef00 @ 0090ef00 (267 bytes) ---

undefined4 __thiscall FUN_0090ef00(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CSlot::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xb8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\IsleMatchWnd.cpp",param_2);
    }
    if (*(int *)(param_1 + 0xb8) != 0) {
      if (param_2 == 40000) {
        if (DAT_00d76c38 != 0) {
          FUN_006deaf0(*(undefined2 *)(param_1 + 0xf0),*(undefined2 *)(param_1 + 0xf2),0);
          *(undefined2 *)(param_1 + 0xf2) = 0xffff;
          *(undefined2 *)(param_1 + 0xf0) = 0xffff;
        }
      }
      else if ((param_2 == 0x9c41) && (DAT_00d76c38 != 0)) {
        FUN_006deaf0(*(undefined2 *)(param_1 + 0xf4),*(undefined2 *)(param_1 + 0xf6),0);
        *(undefined2 *)(param_1 + 0xf6) = 0xffff;
        *(undefined2 *)(param_1 + 0xf4) = 0xffff;
      }
      FUN_006d1940(*(undefined4 *)(param_1 + 0xb8));
      FUN_009c39f0(0xffffffff,0xffffff,0);
      FUN_009c2280(0,1);
      return *(undefined4 *)(param_1 + 0xb8);
    }
  }
  return 0;
}



// --- FUN_0090f010 @ 0090f010 (303 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0090f010(int param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 local_20;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15228;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00455150(&DAT_00c91684);
  local_8 = 0;
  iVar4 = (**(code **)(**(int **)(param_1 + 0xc4) + 0x5c))(&local_14);
  iVar6 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar3 = *(undefined2 *)(local_14 + -2);
    piVar1 = (int *)(local_14 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (iVar4 != 0) {
    FUN_009ecf20(8);
    pcVar5 = "F95039.dds";
    if (param_2 == '\0') {
      pcVar5 = "alphatex.dds";
    }
    iVar6 = FUN_009e9af0(pcVar5);
    if (iVar6 != 0) {
      FUN_009f3620(iVar4,iVar6);
    }
    FUN_009ecf70(DAT_00d4499c);
  }
  iVar6 = *(int *)(*(int *)(param_1 + 0xe4) + 0xc);
  if (iVar6 != 0) {
    if (param_2 == '\0') {
      local_20 = 0;
    }
    else {
      local_20 = _DAT_00c92eb4;
    }
    iVar6 = *(int *)(iVar6 + 8);
    *(undefined4 *)(iVar6 + 0x54) = local_20;
    *(undefined4 *)(iVar6 + 0x58) = local_20;
    *(undefined4 *)(iVar6 + 0x5c) = 0;
  }
  ExceptionList = local_10;
  return;
}



