// Address:   0x00635ea0
// Name:      FUN_00635ea0
// Size:      88 bytes
// Signature: undefined FUN_00635ea0()
// Callers:   0x0079a2b0 (FUN_0079a2b0), 0x0079d6c0 (FUN_0079d6c0)


void FUN_00635ea0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x20);
  if ((iVar1 == 0) || (piVar2 = (int *)FUN_00653a50(param_1,param_2,1), piVar2 == (int *)0x0)) {
    FUN_00a33460(0);
    return;
  }
  FUN_00a33460(*(int *)(*piVar2 + 4) + (int)piVar2);
  return;
}

