// Address:   0x00b13b60
// Name:      FUN_00b13b60
// Size:      60 bytes
// Signature: undefined FUN_00b13b60()
// Callers:   0x00b053d3


undefined4 * FUN_00b13b60(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  puVar3 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined4 *)(in_ECX + -8);
  uVar2 = *(undefined4 *)(in_ECX + -0xc);
  *(undefined2 *)(puVar3 + 4) = *(undefined2 *)(in_ECX + -0x10);
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = &PTR_FUN_00cc09a8;
  puVar3[5] = uVar2;
  puVar3[6] = uVar1;
  return puVar3;
}

