// 00ad6840 Z287_exec size=129

undefined4 FUN_00ad6840(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28280;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_0067d990(*(undefined4 *)(in_ECX + -0x28),*(undefined4 *)(in_ECX + -0x24),
                       *(undefined4 *)(in_ECX + -0x20),*(undefined2 *)(in_ECX + -0x1c),
                       in_ECX + -0x18,*(undefined2 *)(in_ECX + -8));
  ExceptionList = local_10;
  return uVar2;
}


