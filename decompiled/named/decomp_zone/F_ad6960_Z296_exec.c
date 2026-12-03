// 00ad6960 Z296_exec size=140

undefined4 FUN_00ad6960(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c282cc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x30,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00ae2c30(*(undefined4 *)(in_ECX + -0x50),in_ECX + -0x4c,in_ECX + -0x40,in_ECX + -0x34,
                       in_ECX + -0x28,in_ECX + -0x1c,in_ECX + -0x10,*(undefined1 *)(in_ECX + -0xc),
                       *(undefined4 *)(in_ECX + -8));
  ExceptionList = local_10;
  return uVar2;
}


