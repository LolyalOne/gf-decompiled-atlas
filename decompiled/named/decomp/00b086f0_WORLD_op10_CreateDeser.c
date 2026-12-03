// Address:   0x00b086f0
// Name:      FUN_00b086f0
// Size:      64 bytes
// Signature: undefined FUN_00b086f0()
// Callers:   (none / indirect)


int FUN_00b086f0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x3c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b00b20(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}

