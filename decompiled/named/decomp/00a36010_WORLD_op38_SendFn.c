// Address:   0x00a36010
// Name:      FUN_00a36010
// Size:      215 bytes
// Signature: undefined FUN_00a36010()
// Callers:   0x00aff4a2


void FUN_00a36010(int param_1)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x94))
            (*(int **)(DAT_00d7b87c + 0x6c),&DAT_00c952c4);
  if ((*(short *)(param_1 + 0x10) == 0) || (*(short *)(param_1 + 0x10) == 2)) {
    FUN_00a3a6a0(param_1);
  }
  if ((*(short *)(param_1 + 0x10) == 1) || (*(short *)(param_1 + 0x10) == 2)) {
    FUN_00a3bbd0(param_1);
  }
  if (*(short *)(param_1 + 0x10) < 1) goto LAB_00a360a3;
  iVar1 = FUN_00401370(0x18);
  if (iVar1 == 0) {
LAB_00a3608c:
    iVar1 = 0;
  }
  else {
    piVar2 = (int *)FUN_00a37a50(1);
    if (piVar2 == (int *)0x0) goto LAB_00a3608c;
    iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
  }
  FUN_00a333f0(iVar1);
LAB_00a360a3:
  iVar1 = FUN_00401370(0x18);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a37c00(1);
    if (piVar2 != (int *)0x0) {
      FUN_00a33460(*(int *)(*piVar2 + 4) + (int)piVar2);
      return;
    }
  }
  FUN_00a33460(0);
  return;
}

