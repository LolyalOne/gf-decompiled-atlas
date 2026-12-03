// 00ad90e0 Z371_exec size=210

void FUN_00ad90e0(void)

{
  int iVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28c18;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_0062b5e0(in_ECX + -0xf4);
    FUN_00aea480(*(undefined4 *)(in_ECX + -0x124),in_ECX + -0x120,in_ECX + -0x104);
  }
  ExceptionList = local_10;
  return;
}


