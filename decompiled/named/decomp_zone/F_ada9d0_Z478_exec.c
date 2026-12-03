// 00ada9d0 Z478_exec size=179

void FUN_00ada9d0(void)

{
  int iVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c290aa;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_00af67d0(in_ECX + -0x10);
    FUN_00af6860(in_ECX + -200,in_ECX + -0xc4,in_ECX + -0xc0,in_ECX + -0xb0,in_ECX + -0xa0,
                 in_ECX + -0x90,in_ECX + -0x80,in_ECX + -0x70,in_ECX + -0x60,in_ECX + -0x50,
                 in_ECX + -0x40,in_ECX + -0x30,in_ECX + -0x20);
  }
  ExceptionList = local_10;
  return;
}


