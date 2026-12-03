// 00ad1c10 Z429_exec size=74

undefined4 * FUN_00ad1c10(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  puVar4 = (undefined4 *)FUN_00401370(0x18);
  if (puVar4 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined2 *)(in_ECX + -6);
  uVar2 = *(undefined2 *)(in_ECX + -8);
  uVar3 = *(undefined2 *)(in_ECX + -0xc);
  *(undefined2 *)((int)puVar4 + 0x12) = *(undefined2 *)(in_ECX + -10);
  *(undefined2 *)(puVar4 + 4) = uVar3;
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  *puVar4 = &PTR_FUN_00cbdb90;
  *(undefined2 *)(puVar4 + 5) = uVar2;
  *(undefined2 *)((int)puVar4 + 0x16) = uVar1;
  return puVar4;
}


