// 00ad3040 Z505_exec size=142

undefined4 * FUN_00ad3040(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int in_ECX;
  
  puVar9 = (undefined4 *)FUN_00401370(0x2c);
  if (puVar9 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined2 *)(in_ECX + -6);
  uVar2 = *(undefined2 *)(in_ECX + -8);
  uVar4 = *(undefined4 *)(in_ECX + -0x10);
  uVar5 = *(undefined4 *)(in_ECX + -0x14);
  uVar6 = *(undefined4 *)(in_ECX + -0x18);
  uVar7 = *(undefined4 *)(in_ECX + -0x1c);
  uVar8 = *(undefined4 *)(in_ECX + -0xc);
  uVar3 = *(undefined2 *)(in_ECX + -0x1e);
  *(undefined2 *)(puVar9 + 4) = *(undefined2 *)(in_ECX + -0x20);
  puVar9[5] = uVar7;
  puVar9[6] = uVar6;
  puVar9[7] = uVar5;
  puVar9[9] = uVar8;
  *(undefined2 *)((int)puVar9 + 0x12) = uVar3;
  puVar9[8] = uVar4;
  puVar9[1] = 0;
  *(undefined1 *)(puVar9 + 2) = 0;
  *puVar9 = &PTR_FUN_00cbe1c8;
  *(undefined2 *)(puVar9 + 10) = uVar2;
  *(undefined2 *)((int)puVar9 + 0x2a) = uVar1;
  return puVar9;
}


