// Address:   0x00636770
// Name:      FUN_00636770
// Size:      90 bytes
// Signature: undefined FUN_00636770()
// Callers:   0x0074f610 (FUN_0074f610), 0x00750ee0 (FUN_00750ee0), 0x00753c20 (FUN_00753c20), 0x00977aa0 (FUN_00977aa0)


void FUN_00636770(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x24);
  if ((iVar1 == 0) ||
     (piVar2 = (int *)FUN_00653640(param_1,param_2,param_3,1), piVar2 == (int *)0x0)) {
    FUN_00a33460(0);
    return;
  }
  FUN_00a33460(*(int *)(*piVar2 + 4) + (int)piVar2);
  return;
}

