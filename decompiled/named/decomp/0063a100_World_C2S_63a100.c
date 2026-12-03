// Address:   0x0063a100
// Name:      FUN_0063a100
// Size:      126 bytes
// Signature: undefined FUN_0063a100()
// Callers:   0x00991460 (FUN_00991460), 0x00856100 (FUN_00856100)


void FUN_0063a100(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfabcf;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x5c);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_0065f380(1,param_1,1);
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

