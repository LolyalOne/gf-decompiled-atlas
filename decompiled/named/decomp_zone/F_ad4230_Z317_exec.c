// 00ad4230 Z317_exec size=239

undefined4 FUN_00ad4230(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27acf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_004095b0(in_ECX + -0x28,0,0xffffffff);
  uVar2 = FUN_00add1c0(*(undefined4 *)(in_ECX + -0x6c),in_ECX + -0x68,
                       *(undefined4 *)(in_ECX + -0x4c),*(undefined4 *)(in_ECX + -0x48),
                       *(undefined4 *)(in_ECX + -0x44),*(undefined4 *)(in_ECX + -0x40),
                       in_ECX + -0x3c,*(undefined4 *)(in_ECX + -0x38),
                       *(undefined4 *)(in_ECX + -0x34),*(undefined1 *)(in_ECX + -0x30),
                       *(undefined1 *)(in_ECX + -0x2f),*(undefined1 *)(in_ECX + -0x2e),
                       *(undefined1 *)(in_ECX + -0x2d),*(undefined4 *)(in_ECX + -0x2c));
  ExceptionList = local_10;
  return uVar2;
}


