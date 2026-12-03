// 00ad9770 Z547_exec size=125

undefined4 FUN_00ad9770(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28d48;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x44,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00aede90(*(undefined2 *)(in_ECX + -0x38),*(undefined2 *)(in_ECX + -0x36),
                       in_ECX + -0x34,in_ECX + -0x24,in_ECX + -0x14);
  ExceptionList = local_10;
  return uVar2;
}


