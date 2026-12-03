// 00ad9c20 Z594_exec size=432

undefined4 FUN_00ad9c20(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28ebc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_0062b5e0();
  local_8._0_1_ = 1;
  FUN_0062b5e0();
  local_8._0_1_ = 2;
  FUN_006ae890();
  local_8._0_1_ = 3;
  FUN_0062b5e0();
  local_8._0_1_ = 4;
  FUN_0062b5e0();
  local_8._0_1_ = 5;
  FUN_0062b5e0();
  local_8._0_1_ = 6;
  FUN_006ae890();
  local_8._0_1_ = 7;
  FUN_006ae890();
  local_8._0_1_ = 8;
  FUN_006ae890();
  local_8._0_1_ = 9;
  FUN_006ae890();
  local_8._0_1_ = 10;
  FUN_00663410();
  local_8._0_1_ = 0xb;
  FUN_006ae890();
  local_8._0_1_ = 0xc;
  FUN_0062b5e0();
  local_8._0_1_ = 0xd;
  FUN_0062b5e0(in_ECX + -0xe4);
  local_8 = (uint)local_8._1_3_ << 8;
  uVar2 = FUN_00aeef80();
  ExceptionList = local_10;
  return uVar2;
}


