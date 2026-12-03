// 00ad5910 Z486_exec size=119

undefined4 FUN_00ad5910(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27f69;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x68,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00adeed0(*(undefined4 *)(in_ECX + -0x5c),in_ECX + -0x58,in_ECX + -0x3c,in_ECX + -0x20)
  ;
  ExceptionList = local_10;
  return uVar2;
}


