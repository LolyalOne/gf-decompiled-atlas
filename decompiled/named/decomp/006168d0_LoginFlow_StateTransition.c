// Address:   0x006168d0
// Name:      FUN_006168d0
// Size:      1014 bytes
// Signature: undefined FUN_006168d0()
// Callers:   (none / indirect)


void FUN_006168d0(int param_1,int param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *******pppppppuVar5;
  int *piVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 local_a4 [32];
  undefined4 *******local_84 [4];
  undefined4 local_74;
  uint local_70;
  undefined1 local_6c [4];
  uint local_68;
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9783;
  local_10 = ExceptionList;
  uVar7 = 0;
  local_14 = 0;
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  ExceptionList = &local_10;
  FUN_00409840(param_2);
  local_8 = 0;
  FUN_00409840(param_1);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f3420(local_50,local_34);
  if (0xf < local_38) {
    OpDelete_Wrapper(local_4c);
    return;
  }
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  if (0xf < local_1c) {
    OpDelete_Wrapper(local_30);
    return;
  }
  local_54 = 0xf;
  local_58 = 0;
  local_68 = local_68 & 0xffffff00;
  local_8 = 2;
  FUN_00409840(param_1);
  local_8._0_1_ = 3;
  FUN_005ec360();
  cVar2 = FUN_005ec040(8);
  if (cVar2 == '\0') {
    cVar2 = FUN_0060e4b0();
    if (cVar2 == '\0') {
      FUN_00409840(param_2);
      local_8._0_1_ = 0xb;
      uVar4 = FUN_00a403c0(local_a4,local_34);
      local_8._0_1_ = 0xc;
LAB_00616bd1:
      FUN_004095b0(uVar4,0,0xffffffff);
      FUN_006703d0();
      local_8._0_1_ = 3;
      FUN_006703d0();
      goto LAB_00616afd;
    }
  }
  else {
    puVar8 = local_a4;
    FUN_005ebe00(puVar8);
    iVar3 = FUN_00617a90(puVar8);
    uVar7 = 1;
    local_8 = CONCAT31(local_8._1_3_,4);
    local_14 = 1;
    if (*(int *)(iVar3 + 0x14) == 0) {
LAB_00616a4f:
      bVar1 = false;
    }
    else {
      puVar8 = local_50;
      FUN_005ebe00(puVar8);
      uVar4 = FUN_00617a90(puVar8);
      uVar7 = 3;
      local_8 = 5;
      local_14 = 3;
      cVar2 = FUN_00617a50(uVar4,"Offical");
      if (cVar2 == '\0') goto LAB_00616a4f;
      puVar8 = local_34;
      FUN_005ebe00(puVar8);
      uVar4 = FUN_00617a90(puVar8);
      uVar7 = 7;
      local_8 = 6;
      local_14 = 7;
      cVar2 = FUN_00617a50(uVar4,"17173");
      bVar1 = true;
      if (cVar2 == '\0') goto LAB_00616a4f;
    }
    if ((uVar7 & 4) != 0) {
      uVar7 = uVar7 & 0xfffffffb;
      local_14 = uVar7;
      FUN_006703d0();
    }
    if ((uVar7 & 2) != 0) {
      uVar7 = uVar7 & 0xfffffffd;
      local_14 = uVar7;
      FUN_006703d0();
    }
    local_8._0_1_ = 3;
    local_8._1_3_ = 0;
    if ((uVar7 & 1) != 0) {
      uVar7 = uVar7 & 0xfffffffe;
      local_14 = uVar7;
      FUN_006703d0();
    }
    if (bVar1) {
      puVar8 = local_34;
      FUN_005ebe00(puVar8);
      uVar4 = FUN_00617a90(puVar8);
      local_8._0_1_ = 7;
      uVar4 = FUN_006184a0(local_a4,&DAT_00c8a5ec,uVar4);
      local_8._0_1_ = 8;
      FUN_00404100(uVar4,0,0xffffffff);
      FUN_006703d0();
      local_8._0_1_ = 3;
      FUN_006703d0();
    }
    else {
      cVar2 = FUN_0060e4b0();
      if (cVar2 == '\0') {
        FUN_00409840(param_2);
        local_8._0_1_ = 9;
        uVar4 = FUN_00a403c0(local_a4,local_34);
        local_8._0_1_ = 10;
        goto LAB_00616bd1;
      }
    }
  }
  FUN_005000d0(param_2);
LAB_00616afd:
  iVar3 = FUN_00401370(0x6c);
  local_8._0_1_ = 0xd;
  if (iVar3 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    FUN_00409840(param_3);
    local_14 = uVar7 | 8;
    local_8 = CONCAT31(local_8._1_3_,0xe);
    pppppppuVar5 = local_84[0];
    if (local_70 < 0x10) {
      pppppppuVar5 = local_84;
    }
    FUN_00409840(pppppppuVar5);
    uVar7 = uVar7 | 0x18;
    local_8 = 0xf;
    local_14 = uVar7;
    piVar6 = (int *)FUN_00617ad0(local_34,local_6c,local_50,1);
  }
  local_8 = 0x11;
  if (piVar6 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*piVar6 + 4) + (int)piVar6;
  }
  FUN_00a334b0(iVar3);
  if ((uVar7 & 0x10) != 0) {
    uVar7 = uVar7 & 0xffffffef;
    FUN_006703d0();
  }
  local_8 = 3;
  if ((uVar7 & 8) != 0) {
    FUN_006703d0();
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24d9);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    local_14 = iVar3 + 4;
  }
  else {
    local_14 = *(int *)(iVar3 + 4);
  }
  local_18 = 0xa8;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_18);
  FUN_005f3560(1);
  if (0xf < local_70) {
    OpDelete_Wrapper(local_84[0]);
    return;
  }
  local_70 = 0xf;
  local_74 = 0;
  local_84[0] = (undefined4 *******)((uint)local_84[0] & 0xffffff00);
  if (local_54 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  OpDelete_Wrapper(local_68);
  return;
}

