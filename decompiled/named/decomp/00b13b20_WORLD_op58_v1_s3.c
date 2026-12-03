// Address:   0x00b13b20
// Name:      FUN_00b13b20
// Size:      54 bytes
// Signature: undefined FUN_00b13b20()
// Callers:   0x00b04c43


undefined4 * FUN_00b13b20(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  puVar3 = (undefined4 *)FUN_00401370(0x18);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined2 *)(in_ECX + -0xc);
  uVar2 = *(undefined4 *)(in_ECX + -8);
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = &PTR_FUN_00cc0984;
  *(undefined2 *)(puVar3 + 4) = uVar1;
  puVar3[5] = uVar2;
  return puVar3;
}

