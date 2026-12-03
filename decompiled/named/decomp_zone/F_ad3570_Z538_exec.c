// 00ad3570 Z538_exec size=66

undefined4 * FUN_00ad3570(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  puVar4 = (undefined4 *)FUN_00401370(0x20);
  if (puVar4 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined1 *)(in_ECX + -8);
  uVar2 = *(undefined4 *)(in_ECX + -0xc);
  uVar3 = *(undefined4 *)(in_ECX + -0x14);
  puVar4[5] = *(undefined4 *)(in_ECX + -0x10);
  puVar4[4] = uVar3;
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  *puVar4 = &PTR_FUN_00cbe408;
  puVar4[6] = uVar2;
  *(undefined1 *)(puVar4 + 7) = uVar1;
  return puVar4;
}


