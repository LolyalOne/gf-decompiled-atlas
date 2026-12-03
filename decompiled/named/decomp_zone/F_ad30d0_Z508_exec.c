// 00ad30d0 Z508_exec size=122

undefined4 FUN_00ad30d0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = FUN_00401370(0x3c);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00ad04e0(*(undefined4 *)(in_ECX + -0x30),*(undefined2 *)(in_ECX + -0x2c),
                       *(undefined2 *)(in_ECX + -0x2a),in_ECX + -0x28,
                       *(undefined2 *)(in_ECX + -0x26),*(undefined2 *)(in_ECX + -0x24),
                       *(undefined2 *)(in_ECX + -0x22),*(undefined2 *)(in_ECX + -0x20),
                       *(undefined2 *)(in_ECX + -0x1e),*(undefined2 *)(in_ECX + -0x1c),
                       *(undefined2 *)(in_ECX + -0x1a),*(undefined4 *)(in_ECX + -0x18),
                       *(undefined2 *)(in_ECX + -0x14),*(undefined2 *)(in_ECX + -0x12),
                       *(undefined2 *)(in_ECX + -0x10),*(undefined2 *)(in_ECX + -0xe),
                       *(undefined2 *)(in_ECX + -0xc),*(undefined2 *)(in_ECX + -10),
                       *(undefined2 *)(in_ECX + -8));
  return uVar2;
}


