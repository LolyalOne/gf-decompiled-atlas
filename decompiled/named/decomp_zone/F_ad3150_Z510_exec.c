// 00ad3150 Z510_exec size=70

undefined4 * FUN_00ad3150(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  puVar4 = (undefined4 *)FUN_00401370(0x20);
  if (puVar4 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined2 *)(in_ECX + -8);
  uVar3 = *(undefined4 *)(in_ECX + -0xc);
  uVar2 = *(undefined2 *)(in_ECX + -0x14);
  puVar4[5] = *(undefined4 *)(in_ECX + -0x10);
  *(undefined2 *)(puVar4 + 4) = uVar2;
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  *puVar4 = &PTR_FUN_00cbe210;
  puVar4[6] = uVar3;
  *(undefined2 *)(puVar4 + 7) = uVar1;
  return puVar4;
}


