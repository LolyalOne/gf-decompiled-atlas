// 00ad3e90 Z339_exec size=134

undefined4 FUN_00ad3e90(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c279eb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x40,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00a3ef80(*(undefined4 *)(in_ECX + -0x34),*(undefined4 *)(in_ECX + -0x30),
                       *(undefined1 *)(in_ECX + -0x2c),in_ECX + -0x28,*(undefined4 *)(in_ECX + -0xc)
                       ,*(undefined2 *)(in_ECX + -8),*(undefined1 *)(in_ECX + -6));
  ExceptionList = local_10;
  return uVar2;
}


