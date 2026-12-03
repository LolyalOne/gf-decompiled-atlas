// 00ad8040 Z601_exec size=115

void FUN_00ad8040(void)

{
  int iVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28864;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_00a950f0(in_ECX + -0x14);
    FUN_00ae7da0(*(undefined2 *)(in_ECX + -0x1c),*(undefined4 *)(in_ECX + -0x18));
  }
  ExceptionList = local_10;
  return;
}


