// Address:   0x00637ca0
// Name:      FUN_00637ca0
// Size:      75 bytes
// Signature: undefined FUN_00637ca0()
// Callers:   0x00b9c910 (FUN_00b9c910)


void FUN_00637ca0(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x18);
  if ((iVar1 == 0) || (piVar2 = (int *)FUN_0064f320(1), piVar2 == (int *)0x0)) {
    FUN_00a333f0(0);
    return;
  }
  FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
  return;
}

