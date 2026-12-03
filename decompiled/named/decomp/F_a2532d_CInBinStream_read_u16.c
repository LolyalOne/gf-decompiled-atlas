// 00a2532d CInBinStream_read_u16 size=87

void FUN_00a2532d(undefined2 *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(in_ECX + 4) + 8) - iVar1;
  }
  if ((uint)(iVar1 - *(int *)(in_ECX + 0xc)) < 2) {
    func_0x00a245ac();
  }
  func_0x005f9530(*(undefined4 *)(*(int *)(in_ECX + 4) + 4),*(int *)(in_ECX + 4));
  iVar1 = func_0x00754880();
  *param_1 = *(undefined2 *)(iVar1 + *(int *)(in_ECX + 0xc));
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 2;
  return;
}


