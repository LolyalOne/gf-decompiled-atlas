// Address:   0x00b14e00
// Name:      FUN_00b14e00
// Size:      498 bytes
// Signature: undefined FUN_00b14e00()
// Callers:   0x00b10be3


undefined4 FUN_00b14e00(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30879;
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
  FUN_00b18550();
  local_8._0_1_ = 2;
  FUN_00b16e20();
  local_8._0_1_ = 3;
  FUN_00b18840();
  local_8._0_1_ = 4;
  FUN_006ae890();
  local_8._0_1_ = 5;
  FUN_0062b5e0();
  local_8._0_1_ = 6;
  FUN_006611d0();
  local_8._0_1_ = 7;
  FUN_00660de0();
  local_8._0_1_ = 8;
  FUN_00660de0();
  local_8._0_1_ = 9;
  FUN_0062b5e0();
  local_8._0_1_ = 10;
  FUN_00660de0();
  local_8._0_1_ = 0xb;
  FUN_0062b5e0();
  local_8._0_1_ = 0xc;
  FUN_0062b5e0();
  local_8._0_1_ = 0xd;
  FUN_0062b5e0();
  local_8._0_1_ = 0xe;
  FUN_00663410();
  local_8._0_1_ = 0xf;
  FUN_006ae890(in_ECX + -0x10c);
  local_8 = (uint)local_8._1_3_ << 8;
  uVar2 = FUN_00b18c20();
  ExceptionList = local_10;
  return uVar2;
}

