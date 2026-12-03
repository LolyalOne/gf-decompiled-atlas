// Address:   0x00616550
// Name:      FUN_00616550
// Size:      71 bytes
// Signature: undefined FUN_00616550()
// Callers:   (none / indirect)


void FUN_00616550(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_006173b0(param_1,1);
    if (piVar2 != (int *)0x0) {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
      goto LAB_0061657d;
    }
  }
  iVar1 = 0;
LAB_0061657d:
  FUN_00a33460(iVar1);
  FUN_005f3560(1);
  return;
}

