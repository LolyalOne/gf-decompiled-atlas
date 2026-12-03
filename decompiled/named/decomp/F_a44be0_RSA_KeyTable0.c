// 00a44be0 RSA_KeyTable0 size=46

undefined4 * FUN_00a44be0(byte param_1)

{
  int in_ECX;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(in_ECX - *(int *)(in_ECX + -4));
  *puVar1 = &UNK_00c99c4c;
  if ((param_1 & 1) != 0) {
    func_0x004013b0(puVar1 + -3);
  }
  return puVar1 + -3;
}


