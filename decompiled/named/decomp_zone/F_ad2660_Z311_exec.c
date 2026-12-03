// 00ad2660 Z311_exec size=54

undefined4 * FUN_00ad2660(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  puVar3 = (undefined4 *)FUN_00401370(0x14);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar2 = *(undefined2 *)(in_ECX + -8);
  uVar1 = *(undefined1 *)(in_ECX + -6);
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = &PTR_FUN_00cbd050;
  *(undefined2 *)(puVar3 + 4) = uVar2;
  *(undefined1 *)((int)puVar3 + 0x12) = uVar1;
  return puVar3;
}


