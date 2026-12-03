// 00ad9480 Z488_exec size=179

undefined4 FUN_00ad9480(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28cb0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0xd4,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00aed220(in_ECX + -200,in_ECX + -0xb8,in_ECX + -0xa8,in_ECX + -0x98,in_ECX + -0x88,
                       in_ECX + -0x78,in_ECX + -0x68,in_ECX + -0x58,in_ECX + -0x48,in_ECX + -0x38,
                       in_ECX + -0x28,in_ECX + -0x18,*(undefined2 *)(in_ECX + -8),
                       *(undefined2 *)(in_ECX + -6));
  ExceptionList = local_10;
  return uVar2;
}


