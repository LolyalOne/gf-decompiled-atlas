// 00ad3ae0 Z585_exec size=70

undefined4 * FUN_00ad3ae0(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  puVar4 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar4 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar2 = *(undefined4 *)(in_ECX + -8);
  uVar3 = *(undefined4 *)(in_ECX + -0xc);
  uVar1 = *(undefined2 *)(in_ECX + -0x10);
  *(undefined2 *)((int)puVar4 + 0x12) = *(undefined2 *)(in_ECX + -0xe);
  *(undefined2 *)(puVar4 + 4) = uVar1;
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  *puVar4 = &PTR_FUN_00cbe720;
  puVar4[5] = uVar3;
  puVar4[6] = uVar2;
  return puVar4;
}


