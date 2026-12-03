// Address:   0x00b139e0
// Name:      FUN_00b139e0
// Size:      45 bytes
// Signature: undefined FUN_00b139e0()
// Callers:   0x00b045f3


undefined4 * FUN_00b139e0(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  puVar2 = (undefined4 *)FUN_00401370(0x14);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined2 *)(in_ECX + -8);
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = &PTR_FUN_00cc08ac;
  *(undefined2 *)(puVar2 + 4) = uVar1;
  return puVar2;
}

