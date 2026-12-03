// Address:   0x00639230
// Name:      FUN_00639230
// Size:      88 bytes
// Signature: undefined FUN_00639230()
// Callers:   0x0085a430 (FUN_0085a430)


void FUN_00639230(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x20);
  if ((iVar1 == 0) || (piVar2 = (int *)FUN_0065b290(param_1,param_2,1), piVar2 == (int *)0x0)) {
    FUN_00a33460(0);
    return;
  }
  FUN_00a33460(*(int *)(*piVar2 + 4) + (int)piVar2);
  return;
}

