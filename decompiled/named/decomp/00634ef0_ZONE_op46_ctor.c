// Address:   0x00634ef0
// Name:      FUN_00634ef0
// Size:      82 bytes
// Signature: undefined FUN_00634ef0()
// Callers:   (none / indirect)


void FUN_00634ef0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 == 0) || (piVar2 = (int *)FUN_00645700(param_1,1), piVar2 == (int *)0x0)) {
    FUN_00a333f0(0);
    return;
  }
  FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
  return;
}

