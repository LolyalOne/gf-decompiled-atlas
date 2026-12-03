// 00ad0650 Z389_exec size=58

undefined4 * FUN_00ad0650(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  puVar3 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined1 *)(in_ECX + -8);
  uVar2 = *(undefined4 *)(in_ECX + -0xc);
  puVar3[4] = *(undefined4 *)(in_ECX + -0x10);
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = &PTR_FUN_00cbd7e8;
  puVar3[5] = uVar2;
  *(undefined1 *)(puVar3 + 6) = uVar1;
  return puVar3;
}


