// 00ad2820 Z329_exec size=58

undefined4 * FUN_00ad2820(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  puVar3 = (undefined4 *)FUN_00401370(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined4 *)(in_ECX + -0xc);
  uVar2 = *(undefined4 *)(in_ECX + -0x14);
  puVar3[5] = *(undefined4 *)(in_ECX + -0x10);
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = &PTR_FUN_00cbd1b8;
  puVar3[4] = uVar2;
  puVar3[6] = uVar1;
  return puVar3;
}


