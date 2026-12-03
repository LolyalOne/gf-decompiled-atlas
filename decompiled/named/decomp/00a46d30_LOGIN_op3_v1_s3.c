// Address:   0x00a46d30
// Name:      FUN_00a46d30
// Size:      68 bytes
// Signature: undefined FUN_00a46d30()
// Callers:   0x00a45533


undefined4 * FUN_00a46d30(void)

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
  *puVar2 = &PTR_FUN_00cb6b74;
  puVar2[5] = 0x40e33333;
  puVar2[4] = uVar1;
  return puVar2;
}

