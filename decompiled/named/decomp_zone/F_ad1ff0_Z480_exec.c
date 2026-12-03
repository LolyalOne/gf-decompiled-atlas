// 00ad1ff0 Z480_exec size=176

undefined4 * FUN_00ad1ff0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int in_ECX;
  
  puVar11 = (undefined4 *)FUN_00401370(0x34);
  if (puVar11 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined4 *)(in_ECX + -0x24);
  uVar7 = *(undefined2 *)(in_ECX + -0x12);
  uVar2 = *(undefined4 *)(in_ECX + -0x20);
  uVar8 = *(undefined2 *)(in_ECX + -0x10);
  uVar3 = *(undefined4 *)(in_ECX + -0x1c);
  uVar4 = *(undefined4 *)(in_ECX + -0x18);
  uVar5 = *(undefined1 *)(in_ECX + -0xe);
  uVar10 = *(undefined4 *)(in_ECX + -0xc);
  uVar9 = *(undefined2 *)(in_ECX + -0x14);
  uVar6 = *(undefined1 *)(in_ECX + -8);
  puVar11[4] = *(undefined4 *)(in_ECX + -0x28);
  puVar11[5] = uVar1;
  *(undefined2 *)(puVar11 + 9) = uVar9;
  puVar11[6] = uVar2;
  *(undefined2 *)((int)puVar11 + 0x26) = uVar7;
  puVar11[7] = uVar3;
  *(undefined2 *)(puVar11 + 10) = uVar8;
  puVar11[8] = uVar4;
  *(undefined1 *)(puVar11 + 0xc) = uVar6;
  puVar11[1] = 0;
  *(undefined1 *)(puVar11 + 2) = 0;
  *puVar11 = &PTR_FUN_00cbd128;
  *(undefined1 *)((int)puVar11 + 0x2a) = uVar5;
  puVar11[0xb] = uVar10;
  return puVar11;
}


