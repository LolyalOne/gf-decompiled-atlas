// Address:   0x00b092b0
// Name:      FUN_00b092b0
// Size:      157 bytes
// Signature: undefined FUN_00b092b0()
// Callers:   (none / indirect)


void FUN_00b092b0(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  FUN_00a25786(*(undefined4 *)(in_ECX + 0x18));
  if (*(int *)(in_ECX + 0xc) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc) >> 3;
  }
  FUN_00a257c0(iVar1);
  for (uVar2 = 0;
      (iVar1 = *(int *)(in_ECX + 0xc), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(in_ECX + 0x10) - iVar1 >> 3))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(in_ECX + 0x10) - iVar1 >> 3) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a25712(*(undefined4 *)(*(int *)(in_ECX + 0xc) + uVar2 * 8));
    if ((*(int *)(in_ECX + 0xc) == 0) ||
       ((uint)(*(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc) >> 3) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2569c(*(undefined2 *)(*(int *)(in_ECX + 0xc) + 4 + uVar2 * 8));
  }
  return;
}

