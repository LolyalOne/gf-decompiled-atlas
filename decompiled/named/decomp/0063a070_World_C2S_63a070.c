// Address:   0x0063a070
// Name:      FUN_0063a070
// Size:      131 bytes
// Signature: undefined FUN_0063a070()
// Callers:   0x00613750 (FUN_00613750)


void FUN_0063a070(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfabba;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x3c);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00617fd0(param_1,param_2,0,1);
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
  ExceptionList = local_10;
  return;
}

