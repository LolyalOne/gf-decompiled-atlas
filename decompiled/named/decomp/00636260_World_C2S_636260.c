// Address:   0x00636260
// Name:      FUN_00636260
// Size:      82 bytes
// Signature: undefined FUN_00636260()
// Callers:   0x007dad70 (FUN_007dad70)


void FUN_00636260(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 == 0) || (piVar2 = (int *)FUN_00653260(param_1,1), piVar2 == (int *)0x0)) {
    FUN_00a33460(0);
    return;
  }
  FUN_00a33460(*(int *)(*piVar2 + 4) + (int)piVar2);
  return;
}

