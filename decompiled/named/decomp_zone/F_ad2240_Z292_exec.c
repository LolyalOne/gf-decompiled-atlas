// 00ad2240 Z292_exec size=138

undefined4 * FUN_00ad2240(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int in_ECX;
  
  puVar9 = (undefined4 *)FUN_00401370(0x30);
  if (puVar9 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined4 *)(in_ECX + -0x1c);
  uVar7 = *(undefined2 *)(in_ECX + -0x24);
  uVar8 = *(undefined4 *)(in_ECX + -0x20);
  uVar2 = *(undefined4 *)(in_ECX + -0x18);
  uVar3 = *(undefined4 *)(in_ECX + -0x14);
  uVar4 = *(undefined4 *)(in_ECX + -0x10);
  uVar5 = *(undefined4 *)(in_ECX + -0xc);
  uVar6 = *(undefined4 *)(in_ECX + -8);
  puVar9[1] = 0;
  *(undefined1 *)(puVar9 + 2) = 0;
  *puVar9 = &PTR_FUN_00cbcea0;
  puVar9[6] = uVar1;
  *(undefined2 *)(puVar9 + 4) = uVar7;
  puVar9[5] = uVar8;
  puVar9[7] = uVar2;
  puVar9[8] = uVar3;
  puVar9[9] = uVar4;
  puVar9[10] = uVar5;
  puVar9[0xb] = uVar6;
  return puVar9;
}


