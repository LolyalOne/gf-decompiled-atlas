// 00ad5610 Z325_exec size=145

undefined4 FUN_00ad5610(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27ed1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_004095b0(in_ECX + -0x20,0,0xffffffff);
  uVar2 = FUN_00add6d0(*(undefined4 *)(in_ECX + -0x24));
  ExceptionList = local_10;
  return uVar2;
}


