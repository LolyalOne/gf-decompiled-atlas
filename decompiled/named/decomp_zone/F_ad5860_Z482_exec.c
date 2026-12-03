// 00ad5860 Z482_exec size=174

undefined4 FUN_00ad5860(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27f43;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_004095b0(in_ECX + -0x2c,0,0xffffffff);
  uVar2 = FUN_00adedd0(*(undefined4 *)(in_ECX + -0x30));
  ExceptionList = local_10;
  return uVar2;
}


