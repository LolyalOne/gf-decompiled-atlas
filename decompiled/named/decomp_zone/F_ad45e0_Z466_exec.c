// 00ad45e0 Z466_exec size=170

undefined4 FUN_00ad45e0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27bb3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x74,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00ade900(*(undefined4 *)(in_ECX + -0x68),*(undefined4 *)(in_ECX + -100),
                       *(undefined2 *)(in_ECX + -0x60),in_ECX + -0x5c,
                       *(undefined4 *)(in_ECX + -0x40),*(undefined4 *)(in_ECX + -0x3c),
                       *(undefined2 *)(in_ECX + -0x38),*(undefined2 *)(in_ECX + -0x36),
                       *(undefined2 *)(in_ECX + -0x34),in_ECX + -0x30,
                       *(undefined4 *)(in_ECX + -0x14),*(undefined1 *)(in_ECX + -0x10),
                       *(undefined4 *)(in_ECX + -0xc),*(undefined2 *)(in_ECX + -8),
                       *(undefined2 *)(in_ECX + -6));
  ExceptionList = local_10;
  return uVar2;
}


