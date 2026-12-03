// 00ad3fe0 Z593_exec size=155

undefined4 FUN_00ad3fe0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27a37;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_004095b0(in_ECX + -0x28,0,0xffffffff);
  uVar2 = FUN_00adc380(*(undefined2 *)(in_ECX + -0x2c));
  ExceptionList = local_10;
  return uVar2;
}


