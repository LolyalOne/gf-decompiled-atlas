// 00ad69f0 Z342_exec size=129

undefined4 FUN_00ad69f0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c282f2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x48,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00ae2df0(*(undefined4 *)(in_ECX + -0x3c),in_ECX + -0x38,in_ECX + -0x28,in_ECX + -0x18,
                       *(undefined2 *)(in_ECX + -8),*(undefined2 *)(in_ECX + -6));
  ExceptionList = local_10;
  return uVar2;
}


