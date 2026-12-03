// Address:   0x00616ce0
// Name:      FUN_00616ce0
// Size:      753 bytes
// Signature: undefined FUN_00616ce0()
// Callers:   (none / indirect)


void FUN_00616ce0(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 ****ppppuVar5;
  int *piVar6;
  int in_ECX;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 local_a4 [28];
  undefined1 local_88 [28];
  undefined1 local_6c [4];
  undefined4 local_68;
  uint local_54;
  undefined4 ****local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9830;
  local_10 = ExceptionList;
  uVar7 = 0;
  local_14 = 0;
  if (param_2 == 0) {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  ExceptionList = &local_10;
  *(short *)(in_ECX + 8) = (short)param_1;
  FUN_00409840(param_3);
  local_8 = 0;
  FUN_00a403c0(local_6c,local_34);
  local_8._0_1_ = 2;
  if (0xf < local_1c) {
    OpDelete_Wrapper(local_30);
    return;
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_00409840(param_2);
  local_8._0_1_ = 3;
  FUN_005ec360();
  cVar2 = FUN_005ec040(8);
  if (cVar2 == '\0') goto LAB_00616ec0;
  puVar8 = local_a4;
  FUN_005ebe00(puVar8);
  iVar3 = FUN_00617a90(puVar8);
  uVar7 = 1;
  local_8 = CONCAT31(local_8._1_3_,4);
  local_14 = 1;
  if (*(int *)(iVar3 + 0x14) == 0) {
LAB_00616e19:
    bVar1 = false;
  }
  else {
    puVar8 = local_88;
    FUN_005ebe00(puVar8);
    uVar4 = FUN_00617a90(puVar8);
    uVar7 = 3;
    local_8 = 5;
    local_14 = 3;
    cVar2 = FUN_00617a50(uVar4,"Offical");
    if (cVar2 == '\0') goto LAB_00616e19;
    puVar8 = local_34;
    FUN_005ebe00(puVar8);
    uVar4 = FUN_00617a90(puVar8);
    uVar7 = 7;
    local_8 = 6;
    local_14 = 7;
    cVar2 = FUN_00617a50(uVar4,"17173");
    bVar1 = true;
    if (cVar2 == '\0') goto LAB_00616e19;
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
    puVar8 = local_88;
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
LAB_00616ec0:
  iVar3 = FUN_00401370(0x54);
  local_8._0_1_ = 9;
  if (iVar3 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    ppppuVar5 = local_4c[0];
    if (local_38 < 0x10) {
      ppppuVar5 = local_4c;
    }
    FUN_00409840(ppppuVar5);
    uVar7 = uVar7 | 8;
    local_8 = CONCAT31(local_8._1_3_,10);
    local_14 = uVar7;
    piVar6 = (int *)FUN_00617da0(param_1,local_34,local_6c,1);
  }
  local_8 = 0xb;
  if (piVar6 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*piVar6 + 4) + (int)piVar6;
  }
  FUN_00a334b0(iVar3);
  local_8 = 3;
  if (((uVar7 & 8) != 0) && (0xf < local_1c)) {
    OpDelete_Wrapper(local_30);
    return;
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24dc);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    local_14 = iVar3 + 4;
  }
  else {
    local_14 = *(int *)(iVar3 + 4);
  }
  local_18 = 0xa8;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_18);
  FUN_005f3560(1);
  if (0xf < local_38) {
    OpDelete_Wrapper(local_4c[0]);
    return;
  }
  local_38 = 0xf;
  local_3c = 0;
  local_4c[0] = (undefined4 ****)((uint)local_4c[0] & 0xffffff00);
  if (local_54 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  OpDelete_Wrapper(local_68);
  return;
}

