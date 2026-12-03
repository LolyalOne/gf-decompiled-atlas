// Address:   0x00a360f0
// Name:      FUN_00a360f0
// Size:      113 bytes
// Signature: undefined FUN_00a360f0()
// Callers:   0x00aff4c2


void FUN_00a360f0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x94))
            (*(int **)(DAT_00d7b87c + 0x6c),&DAT_00c952cc);
  FUN_00a3be70(param_1);
  iVar1 = FUN_00401370(0x18);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a37030(1);
    if (piVar2 != (int *)0x0) {
      FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
      return;
    }
  }
  FUN_00a333f0(0);
  return;
}

