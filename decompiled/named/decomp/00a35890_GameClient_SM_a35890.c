// Address:   0x00a35890
// Name:      FUN_00a35890
// Size:      591 bytes
// Signature: undefined FUN_00a35890()
// Callers:   0x00afd5d2


void FUN_00a35890(int param_1)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 local_3c [4];
  undefined4 *local_38;
  int local_34;
  undefined1 local_30 [12];
  int local_24;
  int local_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f722;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_38 = (undefined4 *)FUN_00b28680(DAT_00d39fcc ^ (uint)(local_30 + 0x2c));
  *(undefined1 *)((int)local_38 + 0x15) = 1;
  local_38[1] = local_38;
  *local_38 = local_38;
  local_38[2] = local_38;
  local_34 = 0;
  local_20 = param_1 + 0x10;
  local_8 = 0;
  local_14 = 0;
  local_1c = **(int **)(param_1 + 0x14);
  do {
    iVar4 = local_1c;
    iVar3 = local_20;
    iVar7 = *(int *)(param_1 + 0x14);
    if ((local_20 == 0) || (local_20 != param_1 + 0x10)) {
      FUN_004dd294();
    }
    if (iVar4 == iVar7) {
      if (local_34 != 0) {
        iVar7 = FUN_00401370(0x1c);
        local_8._0_1_ = 1;
        if (iVar7 == 0) {
          puVar8 = (undefined4 *)0x0;
        }
        else {
          puVar8 = (undefined4 *)FUN_00a38db0(local_3c);
        }
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_00b922b0(puVar8);
        if (puVar8 != (undefined4 *)0x0) {
          (**(code **)*puVar8)(1);
        }
      }
      local_8 = 0xffffffff;
      FUN_00b2a000(local_30,local_3c,*local_38,local_3c,local_38);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    local_24 = DAT_00d7b8d0;
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    iVar7 = iVar4 + 0xc;
    local_18 = (undefined4 *)FUN_006fb9a0(local_30,iVar7);
    if (((undefined *)*local_18 == (undefined *)0x0) || ((undefined *)*local_18 != &DAT_00d7b8cc)) {
      FUN_004dd294();
    }
    if (local_18[1] == local_24) {
      if (iVar4 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
        if (iVar4 == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
        }
      }
      uVar1 = *(undefined2 *)(iVar4 + 0x10);
      puVar6 = (undefined2 *)FUN_00838570(iVar7);
      *puVar6 = uVar1;
      uVar9 = (uint)(short)local_14;
      if ((*(int *)(param_1 + 0x20) == 0) ||
         ((uint)(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      sVar2 = *(short *)(*(int *)(param_1 + 0x20) + uVar9 * 2);
LAB_00a35a2c:
      iVar3 = local_20;
      if (sVar2 == 1) {
        if (iVar4 == *(int *)(local_20 + 4)) {
          FUN_004dd294();
          if (iVar4 == *(int *)(iVar3 + 4)) {
            FUN_004dd294();
          }
        }
        uVar1 = *(undefined2 *)(iVar4 + 0x10);
        puVar6 = (undefined2 *)FUN_00838570(iVar7);
        *puVar6 = uVar1;
      }
    }
    else {
      if (iVar4 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
        if (iVar4 == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
        }
      }
      psVar5 = (short *)FUN_00838570(iVar7);
      if (*psVar5 != *(short *)(iVar4 + 0x10)) {
        if (iVar4 == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
          if (iVar4 == *(int *)(iVar3 + 4)) {
            FUN_004dd294();
          }
        }
        uVar1 = *(undefined2 *)(iVar4 + 0x10);
        puVar6 = (undefined2 *)FUN_00838570(iVar7);
        *puVar6 = uVar1;
        uVar9 = (uint)(short)local_14;
        if ((*(int *)(param_1 + 0x20) == 0) ||
           ((uint)(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        sVar2 = *(short *)(*(int *)(param_1 + 0x20) + uVar9 * 2);
        goto LAB_00a35a2c;
      }
    }
    FUN_00b36cd0();
    local_14 = local_14 + 1;
  } while( true );
}

