// 00ad13f0 Z280_exec size=64

undefined4 * FUN_00ad13f0(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  puVar3 = (undefined4 *)FUN_00401370(0x18);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined2 *)(in_ECX + -8);
  uVar2 = *(undefined2 *)(in_ECX + -10);
  *(undefined2 *)(puVar3 + 4) = *(undefined2 *)(in_ECX + -0xc);
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = &PTR_FUN_00cbd344;
  *(undefined2 *)((int)puVar3 + 0x12) = uVar2;
  *(undefined2 *)(puVar3 + 5) = uVar1;
  return puVar3;
}


