// 00ad1ad0 Z286_exec size=84

undefined4 * FUN_00ad1ad0(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  puVar5 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar5 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined2 *)(in_ECX + -8);
  uVar2 = *(undefined2 *)(in_ECX + -10);
  uVar3 = *(undefined2 *)(in_ECX + -0xe);
  uVar4 = *(undefined2 *)(in_ECX + -0x10);
  *(undefined2 *)(puVar5 + 5) = *(undefined2 *)(in_ECX + -0xc);
  *(undefined2 *)((int)puVar5 + 0x12) = uVar3;
  *(undefined2 *)(puVar5 + 4) = uVar4;
  puVar5[1] = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
  *puVar5 = &PTR_FUN_00cbce10;
  *(undefined2 *)((int)puVar5 + 0x16) = uVar2;
  *(undefined2 *)(puVar5 + 6) = uVar1;
  return puVar5;
}


