// 00a45000 NetHelperC size=76

undefined4 * FUN_00a45000(byte param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(in_ECX - *(int *)(in_ECX + -4));
  puVar1 = puVar2 + -3;
  *puVar1 = &UNK_00cb7770;
  *(undefined **)(*(int *)(puVar2[-2] + 4) + 4 + (int)puVar1) = &UNK_00cb6a0c;
  *(int *)(*(int *)(puVar2[-2] + 4) + (int)puVar1) = *(int *)(puVar2[-2] + 4) + -8;
  *puVar2 = &UNK_00c947f8;
  if ((param_1 & 1) != 0) {
    func_0x004013b0(puVar1);
  }
  return puVar1;
}


