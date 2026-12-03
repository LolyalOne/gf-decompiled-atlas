// 00ad1550 Z448_exec size=72

undefined4 * FUN_00ad1550(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  puVar4 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar4 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar3 = *(undefined4 *)(in_ECX + -8);
  uVar1 = *(undefined2 *)(in_ECX + -0xc);
  uVar2 = *(undefined2 *)(in_ECX + -0x10);
  *(undefined2 *)((int)puVar4 + 0x12) = *(undefined2 *)(in_ECX + -0xe);
  *(undefined2 *)(puVar4 + 4) = uVar2;
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  *puVar4 = &PTR_FUN_00cbdd64;
  *(undefined2 *)(puVar4 + 5) = uVar1;
  puVar4[6] = uVar3;
  return puVar4;
}


