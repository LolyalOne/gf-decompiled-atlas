// Address:   0x00635e40
// Name:      FUN_00635e40
// Size:      82 bytes
// Signature: undefined FUN_00635e40()
// Callers:   0x008cf7a0 (FUN_008cf7a0)


void FUN_00635e40(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 == 0) || (piVar2 = (int *)FUN_00653940(param_1,1), piVar2 == (int *)0x0)) {
    FUN_00a33460(0);
    return;
  }
  FUN_00a33460(*(int *)(*piVar2 + 4) + (int)piVar2);
  return;
}

