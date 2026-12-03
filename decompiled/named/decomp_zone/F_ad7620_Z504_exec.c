// 00ad7620 Z504_exec size=163

undefined4 FUN_00ad7620(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28592;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x9c,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00ae6770(*(undefined4 *)(in_ECX + -0x90),in_ECX + -0x8c,in_ECX + -0x7c,in_ECX + -0x6c,
                       in_ECX + -0x5c,in_ECX + -0x4c,in_ECX + -0x3c,in_ECX + -0x2c,
                       *(undefined2 *)(in_ECX + -0x1c),*(undefined2 *)(in_ECX + -0x1a),
                       in_ECX + -0x18,*(undefined2 *)(in_ECX + -8));
  ExceptionList = local_10;
  return uVar2;
}


