// Address:   0x005f38f0
// Name:      FUN_005f38f0
// Size:      79 bytes
// Signature: undefined FUN_005f38f0()
// Callers:   0x00616604


void FUN_005f38f0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = **(int **)(in_ECX + 0x94);
  if (iVar1 == 0) {
    FUN_00a33750("127.0.0.1",0);
    return;
  }
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    FUN_00a33750(iVar1 + 4,*(undefined2 *)(iVar1 + 0x1c));
    return;
  }
  FUN_00a33750(*(undefined4 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 0x1c));
  return;
}

