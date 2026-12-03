// 00ad19c0 Z375_exec size=73

undefined4 * FUN_00ad19c0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  puVar3 = (undefined4 *)FUN_00401370(0x18);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined4 *)(in_ECX + -0xc);
  uVar2 = *(undefined4 *)(in_ECX + -8);
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = &PTR_FUN_00cbd65c;
  puVar3[4] = uVar1;
  puVar3[5] = uVar2;
  return puVar3;
}


