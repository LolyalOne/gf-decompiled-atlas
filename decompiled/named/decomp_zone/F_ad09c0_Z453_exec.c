// 00ad09c0 Z453_exec size=80

undefined4 FUN_00ad09c0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = FUN_00401370(0x24);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00ad0470(*(undefined1 *)(in_ECX + -0x18),*(undefined2 *)(in_ECX + -0x16),
                       *(undefined2 *)(in_ECX + -0x14),*(undefined2 *)(in_ECX + -0x12),
                       *(undefined2 *)(in_ECX + -0x10),*(undefined2 *)(in_ECX + -0xe),
                       *(undefined1 *)(in_ECX + -0xc),*(undefined2 *)(in_ECX + -10),
                       *(undefined2 *)(in_ECX + -8),*(undefined2 *)(in_ECX + -6));
  return uVar2;
}


