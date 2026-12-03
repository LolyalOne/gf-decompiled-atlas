// Address:   0x00b13ae0
// Name:      FUN_00b13ae0
// Size:      49 bytes
// Signature: undefined FUN_00b13ae0()
// Callers:   0x00b056d3


undefined4 * FUN_00b13ae0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  puVar2 = (undefined4 *)FUN_00401370(0x18);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined4 *)(in_ECX + -8);
  puVar2[4] = *(undefined4 *)(in_ECX + -0xc);
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = &PTR_FUN_00cc0960;
  puVar2[5] = uVar1;
  return puVar2;
}

