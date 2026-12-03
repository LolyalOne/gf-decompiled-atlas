// 00ad5a20 Z500_exec size=126

undefined4 FUN_00ad5a20(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27fb5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x4c,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00adf330(in_ECX + -0x40,in_ECX + -0x24,*(undefined1 *)(in_ECX + -8),
                       *(undefined1 *)(in_ECX + -7),*(undefined2 *)(in_ECX + -6));
  ExceptionList = local_10;
  return uVar2;
}


