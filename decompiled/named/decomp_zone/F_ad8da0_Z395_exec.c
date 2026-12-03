// 00ad8da0 Z395_exec size=120

void FUN_00ad8da0(void)

{
  int iVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28b18;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_00660de0(in_ECX + -0x14);
    FUN_00aeb640(*(undefined2 *)(in_ECX + -0x28),*(undefined2 *)(in_ECX + -0x26),in_ECX + -0x24);
  }
  ExceptionList = local_10;
  return;
}


