// Address:   0x00b13bf0
// Name:      FUN_00b13bf0
// Size:      77 bytes
// Signature: undefined FUN_00b13bf0()
// Callers:   0x00b025c3


undefined4 * FUN_00b13bf0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)FUN_00401370(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = &PTR_FUN_00cc09f0;
  puVar1[4] = *(undefined4 *)(in_ECX + -0x1c);
  puVar1[5] = *(undefined4 *)(in_ECX + -0x18);
  puVar1[6] = *(undefined4 *)(in_ECX + -0x14);
  puVar1[7] = *(undefined4 *)(in_ECX + -0x10);
  puVar1[8] = *(undefined4 *)(in_ECX + -0xc);
  *(undefined2 *)(puVar1 + 9) = *(undefined2 *)(in_ECX + -8);
  return puVar1;
}

