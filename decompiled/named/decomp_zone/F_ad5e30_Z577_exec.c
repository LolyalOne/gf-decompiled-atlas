// 00ad5e30 Z577_exec size=116

undefined4 FUN_00ad5e30(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c280e5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00adfe30(*(undefined2 *)(in_ECX + -0x28),*(undefined4 *)(in_ECX + -0x24),
                       in_ECX + -0x20);
  ExceptionList = local_10;
  return uVar2;
}


