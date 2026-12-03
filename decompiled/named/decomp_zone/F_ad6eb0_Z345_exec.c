// 00ad6eb0 Z345_exec size=112

undefined4 FUN_00ad6eb0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c283ca;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x24,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00a4a3e0(*(undefined2 *)(in_ECX + -0x1c),in_ECX + -0x18);
  ExceptionList = local_10;
  return uVar2;
}


