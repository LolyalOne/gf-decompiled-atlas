// 00ad3750 Z553_exec size=75

undefined4 * FUN_00ad3750(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)FUN_00401370(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = &PTR_FUN_00cbe528;
  puVar1[4] = *(undefined4 *)(in_ECX + -0x1c);
  puVar1[5] = *(undefined4 *)(in_ECX + -0x18);
  puVar1[6] = *(undefined4 *)(in_ECX + -0x14);
  puVar1[7] = *(undefined4 *)(in_ECX + -0x10);
  puVar1[8] = *(undefined4 *)(in_ECX + -0xc);
  puVar1[9] = *(undefined4 *)(in_ECX + -8);
  return puVar1;
}


