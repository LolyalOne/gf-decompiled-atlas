// 00ad51b0 Z319_exec size=200

undefined4 FUN_00ad51b0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27ded;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_004095b0(in_ECX + -0x40,0,0xffffffff);
  uVar2 = FUN_00add360(*(undefined2 *)(in_ECX + -0x48),*(undefined2 *)(in_ECX + -0x46),
                       *(undefined4 *)(in_ECX + -0x44));
  ExceptionList = local_10;
  return uVar2;
}


