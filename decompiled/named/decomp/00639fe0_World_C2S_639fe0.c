// Address:   0x00639fe0
// Name:      FUN_00639fe0
// Size:      132 bytes
// Signature: undefined FUN_00639fe0()
// Callers:   (none / indirect)


void FUN_00639fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfaba5;
  local_10 = ExceptionList;
  if (DAT_00d758e0 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x54);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00618220(param_1,param_2,param_3,1);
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

