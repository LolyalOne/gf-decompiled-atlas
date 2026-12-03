// 00ad80c0 Z304_exec size=846

undefined4 FUN_00ad80c0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28892;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_006ae890();
  local_8._0_1_ = 1;
  FUN_004095b0(in_ECX + -0x288,0,0xffffffff);
  local_8 = (uint)local_8._1_3_ << 8;
  uVar2 = FUN_00ae8090(*(undefined4 *)(in_ECX + -0x28c));
  ExceptionList = local_10;
  return uVar2;
}


