// 00b13ce0 W044_exec size=45

undefined4 * FUN_00b13ce0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)FUN_00401370(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = &PTR_FUN_00cc0a80;
  *(undefined2 *)(puVar1 + 4) = *(undefined2 *)(in_ECX + -8);
  return puVar1;
}


