// 00b13cb0 W059_exec size=45

undefined4 * FUN_00b13cb0(void)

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
  *puVar2 = &PTR_FUN_00cc0a5c;
  *(undefined2 *)(puVar2 + 4) = uVar1;
  return puVar2;
}


