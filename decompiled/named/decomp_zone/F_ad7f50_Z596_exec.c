// 00ad7f50 Z596_exec size=106

void FUN_00ad7f50(void)

{
  int iVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28818;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_0062b5e0(in_ECX + -0x14);
    FUN_00ae7bd0();
  }
  ExceptionList = local_10;
  return;
}


