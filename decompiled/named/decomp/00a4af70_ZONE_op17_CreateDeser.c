// Address:   0x00a4af70
// Name:      FUN_00a4af70
// Size:      66 bytes
// Signature: undefined FUN_00a4af70()
// Callers:   (none / indirect)


int FUN_00a4af70(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00645d90(0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}

