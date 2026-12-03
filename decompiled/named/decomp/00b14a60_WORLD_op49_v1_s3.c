// Address:   0x00b14a60
// Name:      FUN_00b14a60
// Size:      240 bytes
// Signature: undefined FUN_00b14a60()
// Callers:   0x00b096f3


undefined4 FUN_00b14a60(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30769;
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
  FUN_0062b5e0();
  local_8._0_1_ = 3;
  FUN_0062b5e0();
  local_8._0_1_ = 4;
  FUN_00663410();
  local_8._0_1_ = 5;
  FUN_006ae890(in_ECX + -100);
  local_8 = (uint)local_8._1_3_ << 8;
  uVar2 = FUN_00b17430();
  ExceptionList = local_10;
  return uVar2;
}

