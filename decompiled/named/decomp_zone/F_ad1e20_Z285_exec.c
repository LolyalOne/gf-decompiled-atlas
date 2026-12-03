// 00ad1e20 Z285_exec size=96

undefined4 * FUN_00ad1e20(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int in_ECX;
  
  puVar6 = (undefined4 *)FUN_00401370(0x28);
  if (puVar6 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar2 = *(undefined4 *)(in_ECX + -8);
  uVar3 = *(undefined4 *)(in_ECX + -0x10);
  uVar1 = *(undefined1 *)(in_ECX + -0x18);
  uVar4 = *(undefined4 *)(in_ECX + -0xc);
  uVar5 = *(undefined4 *)(in_ECX + -0x1c);
  puVar6[6] = *(undefined4 *)(in_ECX + -0x14);
  puVar6[8] = uVar4;
  *(undefined1 *)(puVar6 + 5) = uVar1;
  puVar6[4] = uVar5;
  puVar6[1] = 0;
  *(undefined1 *)(puVar6 + 2) = 0;
  *puVar6 = &PTR_FUN_00cbcdec;
  puVar6[7] = uVar3;
  puVar6[9] = uVar2;
  return puVar6;
}


