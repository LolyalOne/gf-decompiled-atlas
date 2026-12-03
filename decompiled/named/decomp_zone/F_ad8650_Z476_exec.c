// 00ad8650 Z476_exec size=146

undefined4 FUN_00ad8650(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28976;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x30,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00ae91e0(*(undefined1 *)(in_ECX + -0x24),*(undefined2 *)(in_ECX + -0x22),
                       *(undefined2 *)(in_ECX + -0x20),*(undefined2 *)(in_ECX + -0x1e),
                       *(undefined2 *)(in_ECX + -0x18),*(undefined4 *)(in_ECX + -0x14),
                       in_ECX + -0x10,*(undefined2 *)(in_ECX + -0x1c),
                       *(undefined2 *)(in_ECX + -0x1a));
  ExceptionList = local_10;
  return uVar2;
}


