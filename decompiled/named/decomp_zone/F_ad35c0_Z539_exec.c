// 00ad35c0 Z539_exec size=43

undefined4 * FUN_00ad35c0(void)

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
  *puVar2 = &PTR_FUN_00cbe42c;
  *(undefined1 *)(puVar2 + 4) = uVar1;
  return puVar2;
}


