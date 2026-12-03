// Address:   0x00a4c380
// Name:      FUN_00a4c380
// Size:      68 bytes
// Signature: undefined FUN_00a4c380()
// Callers:   (none / indirect)


int FUN_00a4c380(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x20);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0067cae0(0,1,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}

