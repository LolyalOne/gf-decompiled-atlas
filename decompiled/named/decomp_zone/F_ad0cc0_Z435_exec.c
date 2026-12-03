// 00ad0cc0 Z435_exec size=80

undefined4 * FUN_00ad0cc0(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  puVar5 = (undefined4 *)FUN_00401370(0x20);
  if (puVar5 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar4 = *(undefined4 *)(in_ECX + -8);
  uVar1 = *(undefined2 *)(in_ECX + -0xc);
  uVar2 = *(undefined2 *)(in_ECX + -0x12);
  uVar3 = *(undefined2 *)(in_ECX + -0x14);
  puVar5[5] = *(undefined4 *)(in_ECX + -0x10);
  *(undefined2 *)((int)puVar5 + 0x12) = uVar2;
  *(undefined2 *)(puVar5 + 4) = uVar3;
  puVar5[1] = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
  *puVar5 = &PTR_FUN_00cbdc68;
  *(undefined2 *)(puVar5 + 6) = uVar1;
  puVar5[7] = uVar4;
  return puVar5;
}


