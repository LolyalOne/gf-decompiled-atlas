// 00ad28f0 Z346_exec size=32

undefined4 * FUN_00ad28f0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = &PTR_FUN_00cbd368;
  return puVar1;
}


