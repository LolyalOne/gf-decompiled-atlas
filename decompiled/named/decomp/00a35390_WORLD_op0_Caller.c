// Address:   0x00a35390
// Name:      FUN_00a35390
// Size:      102 bytes
// Signature: undefined FUN_00a35390()
// Callers:   0x00b1ae67


void FUN_00a35390(int param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_00a33380(param_1 + 0x10);
  FUN_00a333c0(5);
  iVar1 = FUN_00401370(0x18);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a378a0(1);
    if (piVar2 != (int *)0x0) {
      FUN_00a33460(*(int *)(*piVar2 + 4) + (int)piVar2);
      return;
    }
  }
  FUN_00a33460(0);
  return;
}

