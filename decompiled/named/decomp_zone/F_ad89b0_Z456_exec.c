// 00ad89b0 Z456_exec size=125

undefined4 FUN_00ad89b0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28a5a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x48,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00aec210(*(undefined2 *)(in_ECX + -0x3c),in_ECX + -0x38,in_ECX + -0x28,in_ECX + -0x18,
                       *(undefined1 *)(in_ECX + -8));
  ExceptionList = local_10;
  return uVar2;
}


