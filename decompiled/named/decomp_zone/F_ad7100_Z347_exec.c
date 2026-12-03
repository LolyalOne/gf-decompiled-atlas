// 00ad7100 Z347_exec size=122

undefined4 FUN_00ad7100(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28462;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x28,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00ae2b60(*(undefined2 *)(in_ECX + -0x1c),*(undefined2 *)(in_ECX + -0x1a),
                       *(undefined2 *)(in_ECX + -0x18),in_ECX + -0x14);
  ExceptionList = local_10;
  return uVar2;
}


