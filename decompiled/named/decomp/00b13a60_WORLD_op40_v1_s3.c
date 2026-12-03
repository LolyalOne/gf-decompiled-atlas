// Address:   0x00b13a60
// Name:      FUN_00b13a60
// Size:      68 bytes
// Signature: undefined FUN_00b13a60()
// Callers:   0x00b02033


undefined4 * FUN_00b13a60(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  puVar2 = (undefined4 *)FUN_00401370(0x18);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined4 *)(in_ECX + -8);
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = &PTR_FUN_00cc0918;
  puVar2[5] = 0x41a40000;
  puVar2[4] = uVar1;
  return puVar2;
}

