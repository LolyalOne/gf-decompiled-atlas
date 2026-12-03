// Address:   0x00639f20
// Name:      FUN_00639f20
// Size:      189 bytes
// Signature: undefined FUN_00639f20()
// Callers:   (none / indirect)


void FUN_00639f20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfab90;
  local_10 = ExceptionList;
  local_14 = 0;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    local_18 = FUN_00401370(0x54);
    bVar4 = local_18 == 0;
    local_8 = 0;
    if (bVar4) {
      piVar2 = (int *)0x0;
    }
    else {
      uVar1 = FUN_00a403c0(local_34,param_3);
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14 = 1;
      piVar2 = (int *)FUN_00617da0(param_1,param_2,uVar1,1);
    }
    local_8 = 2;
    if (piVar2 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*piVar2 + 4) + (int)piVar2;
    }
    FUN_00a334b0(iVar3);
    if ((!bVar4) && (0xf < local_1c)) {
      OpDelete_Wrapper(local_30);
      return;
    }
  }
  ExceptionList = local_10;
  return;
}

