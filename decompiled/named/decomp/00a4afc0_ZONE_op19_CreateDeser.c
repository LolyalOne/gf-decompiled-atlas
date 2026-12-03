// Address:   0x00a4afc0
// Name:      FUN_00a4afc0
// Size:      70 bytes
// Signature: undefined FUN_00a4afc0()
// Callers:   (none / indirect)


int FUN_00a4afc0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x24);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00645ed0(0,0,0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}

