// Address:   0x00a4aba0
// Name:      FUN_00a4aba0
// Size:      66 bytes
// Signature: undefined FUN_00a4aba0()
// Callers:   (none / indirect)


int FUN_00a4aba0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0064ca40(0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}

