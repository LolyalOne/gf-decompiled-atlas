// 00ad9540 Z511_exec size=138

undefined4 FUN_00ad9540(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28cd6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x84,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00aed5a0(*(undefined4 *)(in_ECX + -0x78),in_ECX + -0x74,in_ECX + -100,in_ECX + -0x54,
                       in_ECX + -0x44,in_ECX + -0x34,in_ECX + -0x24,in_ECX + -0x14);
  ExceptionList = local_10;
  return uVar2;
}


