// 00ad1790 Z468_exec size=90

undefined4 * FUN_00ad1790(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  puVar5 = (undefined4 *)FUN_00401370(0x20);
  if (puVar5 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined4 *)(in_ECX + -0xc);
  uVar4 = *(undefined4 *)(in_ECX + -0x14);
  uVar3 = *(undefined2 *)(in_ECX + -0x10);
  uVar2 = *(undefined4 *)(in_ECX + -8);
  puVar5[1] = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
  *puVar5 = &PTR_FUN_00cbdef0;
  puVar5[6] = uVar1;
  puVar5[4] = uVar4;
  *(undefined2 *)(puVar5 + 5) = uVar3;
  puVar5[7] = uVar2;
  return puVar5;
}


