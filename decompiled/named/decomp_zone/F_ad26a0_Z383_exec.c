// 00ad26a0 Z383_exec size=96

undefined4 * FUN_00ad26a0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  puVar5 = (undefined4 *)FUN_00401370(0x24);
  if (puVar5 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined4 *)(in_ECX + -0x14);
  uVar4 = *(undefined4 *)(in_ECX + -0x18);
  uVar3 = *(undefined2 *)(in_ECX + -0xc);
  uVar2 = *(undefined4 *)(in_ECX + -0x10);
  puVar5[8] = *(undefined4 *)(in_ECX + -8);
  puVar5[1] = 0;
  puVar5[5] = uVar1;
  *(undefined1 *)(puVar5 + 2) = 0;
  *puVar5 = &PTR_FUN_00cbd758;
  puVar5[6] = uVar2;
  puVar5[4] = uVar4;
  *(undefined2 *)(puVar5 + 7) = uVar3;
  return puVar5;
}


