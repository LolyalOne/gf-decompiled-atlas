// 00ad5450 Z326_exec size=273

undefined4 FUN_00ad5450(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27e85;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x74,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00add7b0(*(undefined2 *)(in_ECX + -0x68),*(undefined2 *)(in_ECX + -0x66),
                       *(undefined2 *)(in_ECX + -100),*(undefined2 *)(in_ECX + -0x62),in_ECX + -0x60
                       ,in_ECX + -0x44,*(undefined2 *)(in_ECX + -0x42),
                       *(undefined2 *)(in_ECX + -0x40),*(undefined2 *)(in_ECX + -0x3e),
                       *(undefined2 *)(in_ECX + -0x3c),*(undefined2 *)(in_ECX + -0x3a),
                       *(undefined2 *)(in_ECX + -0x38),*(undefined2 *)(in_ECX + -0x36),
                       *(undefined4 *)(in_ECX + -0x34),*(undefined2 *)(in_ECX + -0x30),
                       *(undefined2 *)(in_ECX + -0x2e),*(undefined2 *)(in_ECX + -0x2c),
                       *(undefined2 *)(in_ECX + -0x2a),*(undefined2 *)(in_ECX + -0x28),
                       *(undefined2 *)(in_ECX + -0x26),*(undefined2 *)(in_ECX + -0x24),
                       *(undefined2 *)(in_ECX + -0x22),*(undefined2 *)(in_ECX + -0x20),
                       *(undefined2 *)(in_ECX + -0x1e),*(undefined4 *)(in_ECX + -0x1c),
                       *(undefined2 *)(in_ECX + -0x18),*(undefined2 *)(in_ECX + -0x16),
                       *(undefined2 *)(in_ECX + -0x14),*(undefined2 *)(in_ECX + -0x12),
                       *(undefined2 *)(in_ECX + -0x10),*(undefined2 *)(in_ECX + -0xe),
                       *(undefined2 *)(in_ECX + -0xc),*(undefined2 *)(in_ECX + -10),
                       *(undefined2 *)(in_ECX + -8));
  ExceptionList = local_10;
  return uVar2;
}


