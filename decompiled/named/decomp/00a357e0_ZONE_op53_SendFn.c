// Address:   0x00a357e0
// Name:      FUN_00a357e0
// Size:      163 bytes
// Signature: undefined FUN_00a357e0()
// Callers:   0x00afcee2


void FUN_00a357e0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x94))
            (*(int **)(DAT_00d7b87c + 0x6c),&DAT_00c952c8);
  iVar1 = DAT_00d7b8c0;
  *(undefined2 *)(DAT_00d7b8c0 + 0xb08) = *(undefined2 *)(param_1 + 0x10);
  *(undefined2 *)(iVar1 + 0xb0a) = *(undefined2 *)(param_1 + 0x12);
  FUN_006706d0(param_1 + 0x14);
  FUN_006706d0(param_1 + 0x24);
  iVar1 = FUN_00401370(0x18);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a36950(1);
    if (piVar2 != (int *)0x0) {
      FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
      return;
    }
  }
  FUN_00a333f0(0);
  return;
}

