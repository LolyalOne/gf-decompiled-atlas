// Address:   0x00b13e10
// Name:      FUN_00b13e10
// Size:      60 bytes
// Signature: undefined FUN_00b13e10()
// Callers:   0x00b075e3


undefined4 * FUN_00b13e10(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  puVar3 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar2 = *(undefined4 *)(in_ECX + -8);
  uVar1 = *(undefined1 *)(in_ECX + -0x10);
  puVar3[5] = *(undefined4 *)(in_ECX + -0xc);
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = &PTR_FUN_00cc0af4;
  *(undefined1 *)(puVar3 + 4) = uVar1;
  puVar3[6] = uVar2;
  return puVar3;
}

