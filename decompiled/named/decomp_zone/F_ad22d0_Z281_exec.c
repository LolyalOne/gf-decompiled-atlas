// 00ad22d0 Z281_exec size=60

undefined4 * FUN_00ad22d0(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  puVar3 = (undefined4 *)FUN_00401370(0x18);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined1 *)(in_ECX + -6);
  uVar2 = *(undefined2 *)(in_ECX + -8);
  puVar3[4] = *(undefined4 *)(in_ECX + -0xc);
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = &PTR_FUN_00cbcd80;
  *(undefined2 *)(puVar3 + 5) = uVar2;
  *(undefined1 *)((int)puVar3 + 0x16) = uVar1;
  return puVar3;
}


