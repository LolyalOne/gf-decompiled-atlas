// 00b13a10 W071_exec size=43

undefined4 * FUN_00b13a10(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  puVar2 = (undefined4 *)FUN_00401370(0x14);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined1 *)(in_ECX + -8);
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = &PTR_FUN_00cc08d0;
  *(undefined1 *)(puVar2 + 4) = uVar1;
  return puVar2;
}


