// Address:   0x006379b0
// Name:      FUN_006379b0
// Size:      90 bytes
// Signature: undefined FUN_006379b0()
// Callers:   0x005f32c0 (FUN_005f32c0)


void FUN_006379b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x24);
  if ((iVar1 == 0) ||
     (piVar2 = (int *)FUN_006534a0(param_1,param_2,param_3,1), piVar2 == (int *)0x0)) {
    FUN_00a33460(0);
    return;
  }
  FUN_00a33460(*(int *)(*piVar2 + 4) + (int)piVar2);
  return;
}

