// 00ad1600 Z298_exec size=122

undefined4 * FUN_00ad1600(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int in_ECX;
  
  puVar7 = (undefined4 *)FUN_00401370(0x24);
  if (puVar7 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined2 *)(in_ECX + -8);
  uVar2 = *(undefined2 *)(in_ECX + -10);
  uVar3 = *(undefined2 *)(in_ECX + -0xe);
  uVar4 = *(undefined2 *)(in_ECX + -0x10);
  uVar5 = *(undefined2 *)(in_ECX + -0xc);
  uVar6 = *(undefined4 *)(in_ECX + -0x14);
  puVar7[4] = *(undefined4 *)(in_ECX + -0x18);
  *(undefined2 *)(puVar7 + 6) = uVar4;
  *(undefined2 *)(puVar7 + 7) = uVar5;
  puVar7[5] = uVar6;
  *(undefined2 *)((int)puVar7 + 0x1a) = uVar3;
  puVar7[1] = 0;
  *(undefined1 *)(puVar7 + 2) = 0;
  *puVar7 = &PTR_FUN_00cbcf30;
  *(undefined2 *)((int)puVar7 + 0x1e) = uVar2;
  *(undefined2 *)(puVar7 + 8) = uVar1;
  return puVar7;
}


