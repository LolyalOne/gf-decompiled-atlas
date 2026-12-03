// Address:   0x006165a0
// Name:      FUN_006165a0
// Size:      71 bytes
// Signature: undefined FUN_006165a0()
// Callers:   (none / indirect)


void FUN_006165a0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00617570(param_1,1);
    if (piVar2 != (int *)0x0) {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
      goto LAB_006165cd;
    }
  }
  iVar1 = 0;
LAB_006165cd:
  FUN_00a33460(iVar1);
  FUN_005f3560(1);
  return;
}

