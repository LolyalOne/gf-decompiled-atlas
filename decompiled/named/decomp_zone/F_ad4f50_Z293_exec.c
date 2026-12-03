// 00ad4f50 Z293_exec size=223

undefined4 FUN_00ad4f50(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27d55;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x84,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00adcde0(*(undefined4 *)(in_ECX + -0x74),*(undefined2 *)(in_ECX + -0x70),
                       *(undefined1 *)(in_ECX + -0x6e),*(undefined4 *)(in_ECX + -0x6c),
                       *(undefined4 *)(in_ECX + -0x68),*(undefined4 *)(in_ECX + -100),
                       *(undefined4 *)(in_ECX + -0x60),*(undefined4 *)(in_ECX + -0x5c),
                       in_ECX + -0x30,*(undefined4 *)(in_ECX + -0x58),
                       *(undefined4 *)(in_ECX + -0x54),*(undefined4 *)(in_ECX + -0x50),
                       *(undefined4 *)(in_ECX + -0x4c),*(undefined4 *)(in_ECX + -0x48),
                       *(undefined4 *)(in_ECX + -0x44),*(undefined4 *)(in_ECX + -0x40),
                       *(undefined1 *)(in_ECX + -0x3c),*(undefined4 *)(in_ECX + -0x38),
                       *(undefined4 *)(in_ECX + -0x34),*(undefined1 *)(in_ECX + -0x2c),
                       in_ECX + -0x28,*(undefined4 *)(in_ECX + -0xc),*(undefined4 *)(in_ECX + -8));
  ExceptionList = local_10;
  return uVar2;
}


