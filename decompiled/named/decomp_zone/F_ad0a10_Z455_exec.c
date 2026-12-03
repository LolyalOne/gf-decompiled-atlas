// 00ad0a10 Z455_exec size=79

undefined4 * FUN_00ad0a10(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  puVar4 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar4 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined4 *)(in_ECX + -0xc);
  uVar3 = *(undefined4 *)(in_ECX + -0x10);
  uVar2 = *(undefined4 *)(in_ECX + -8);
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  *puVar4 = &PTR_FUN_00cbde18;
  puVar4[5] = uVar1;
  puVar4[4] = uVar3;
  puVar4[6] = uVar2;
  return puVar4;
}


