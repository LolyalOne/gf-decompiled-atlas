// Address:   0x0063b240
// Name:      FUN_0063b240
// Size:      175 bytes
// Signature: undefined FUN_0063b240()
// Callers:   0x007618a0 (FUN_007618a0)


void FUN_0063b240(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfaec4;
  local_10 = ExceptionList;
  local_14 = 0;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    local_18 = FUN_00401370(0x34);
    bVar3 = local_18 == 0;
    local_8 = 0;
    if (bVar3) {
      piVar1 = (int *)0x0;
    }
    else {
      FUN_00409840(param_1);
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14 = 1;
      piVar1 = (int *)FUN_00660050(local_34,1);
    }
    local_8 = 2;
    if (piVar1 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*piVar1 + 4) + (int)piVar1;
    }
    FUN_00a33460(iVar2);
    if ((!bVar3) && (0xf < local_1c)) {
      OpDelete_Wrapper(local_30);
      return;
    }
  }
  ExceptionList = local_10;
  return;
}

