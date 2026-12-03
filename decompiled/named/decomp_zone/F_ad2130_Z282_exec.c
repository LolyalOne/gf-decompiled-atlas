// 00ad2130 Z282_exec size=108

undefined4 * FUN_00ad2130(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int in_ECX;
  
  puVar6 = (undefined4 *)FUN_00401370(0x28);
  if (puVar6 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined4 *)(in_ECX + -0x14);
  uVar5 = *(undefined4 *)(in_ECX + -0x1c);
  uVar4 = *(undefined2 *)(in_ECX + -0x18);
  uVar2 = *(undefined4 *)(in_ECX + -0x10);
  uVar3 = *(undefined4 *)(in_ECX + -0xc);
  puVar6[9] = *(undefined4 *)(in_ECX + -8);
  puVar6[1] = 0;
  puVar6[6] = uVar1;
  *(undefined1 *)(puVar6 + 2) = 0;
  *puVar6 = &PTR_FUN_00cbcda4;
  puVar6[7] = uVar2;
  puVar6[4] = uVar5;
  *(undefined2 *)(puVar6 + 5) = uVar4;
  puVar6[8] = uVar3;
  return puVar6;
}


