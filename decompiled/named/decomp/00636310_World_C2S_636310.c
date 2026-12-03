// Address:   0x00636310
// Name:      FUN_00636310
// Size:      82 bytes
// Signature: undefined FUN_00636310()
// Callers:   0x006fc380 (FUN_006fc380)


void FUN_00636310(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 == 0) || (piVar2 = (int *)FUN_00652de0(param_1,1), piVar2 == (int *)0x0)) {
    FUN_00a33460(0);
    return;
  }
  FUN_00a33460(*(int *)(*piVar2 + 4) + (int)piVar2);
  return;
}

