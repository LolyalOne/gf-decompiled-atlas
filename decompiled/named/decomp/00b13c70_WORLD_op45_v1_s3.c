// Address:   0x00b13c70
// Name:      FUN_00b13c70
// Size:      58 bytes
// Signature: undefined FUN_00b13c70()
// Callers:   0x00b02bc3


undefined4 * FUN_00b13c70(void)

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
  puVar3[4] = *(undefined4 *)(in_ECX + -0x10);
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = &PTR_FUN_00cc0a38;
  puVar3[5] = uVar2;
  puVar3[6] = uVar1;
  return puVar3;
}

