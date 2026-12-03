// 00ad0fd0 Z294_exec size=116

undefined4 * FUN_00ad0fd0(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int in_ECX;
  
  puVar7 = (undefined4 *)FUN_00401370(0x28);
  if (puVar7 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar4 = *(undefined4 *)(in_ECX + -0xc);
  uVar2 = *(undefined2 *)(in_ECX + -8);
  uVar1 = *(undefined1 *)(in_ECX + -0x10);
  uVar5 = *(undefined4 *)(in_ECX + -0x14);
  uVar3 = *(undefined2 *)(in_ECX + -6);
  uVar6 = *(undefined4 *)(in_ECX + -0x1c);
  puVar7[5] = *(undefined4 *)(in_ECX + -0x18);
  puVar7[4] = uVar6;
  *(undefined2 *)((int)puVar7 + 0x26) = uVar3;
  *(undefined1 *)(puVar7 + 7) = uVar1;
  puVar7[6] = uVar5;
  puVar7[1] = 0;
  *(undefined1 *)(puVar7 + 2) = 0;
  *puVar7 = &PTR_FUN_00cbcee8;
  *(undefined2 *)(puVar7 + 9) = uVar2;
  puVar7[8] = uVar4;
  return puVar7;
}


