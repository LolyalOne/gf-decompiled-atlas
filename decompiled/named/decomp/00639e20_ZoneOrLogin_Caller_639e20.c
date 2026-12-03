// Address:   0x00639e20
// Name:      FUN_00639e20
// Size:      236 bytes
// Signature: undefined FUN_00639e20()
// Callers:   (none / indirect)


void FUN_00639e20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfab62;
  local_10 = ExceptionList;
  local_14 = 0;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c911f8,3);
  local_8 = 0;
  if (DAT_00d758e0 != 0) {
    local_18 = FUN_00401370(0x6c);
    bVar4 = local_18 == 0;
    local_8._0_1_ = 1;
    if (bVar4) {
      piVar2 = (int *)0x0;
    }
    else {
      uVar1 = FUN_00a403c0(local_50,param_2);
      local_8 = CONCAT31(local_8._1_3_,2);
      local_14 = 1;
      piVar2 = (int *)FUN_00617ad0(param_1,uVar1,local_34,1);
    }
    local_8 = 3;
    if (piVar2 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a334b0(iVar3);
    if ((!bVar4) && (0xf < local_38)) {
      OpDelete_Wrapper(local_4c);
      return;
    }
  }
  if (local_1c < 0x10) {
    ExceptionList = local_10;
    return;
  }
  OpDelete_Wrapper(local_30);
  return;
}

