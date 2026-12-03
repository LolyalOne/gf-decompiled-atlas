// Address:   0x00638290
// Name:      FUN_00638290
// Size:      98 bytes
// Signature: undefined FUN_00638290()
// Callers:   0x008399a0 (FUN_008399a0)


void FUN_00638290(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x24);
  if ((iVar1 == 0) ||
     (piVar2 = (int *)FUN_0064ffe0(param_1,param_2,param_3,1), piVar2 == (int *)0x0)) {
    FUN_00a333f0(0);
    return;
  }
  FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
  return;
}

