// Address:   0x005e51c0
// Name:      FUN_005e51c0
// Size:      340 bytes
// Signature: undefined FUN_005e51c0()
// Callers:   0x005e6260 (FUN_005e6260)


void FUN_005e51c0(void)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bf6e8b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = PackCtrl::vftable;
  local_8 = 10;
  FUN_005ea060();
  FUN_005e4c30();
  if ((undefined4 *)in_ECX[9] != (undefined4 *)0x0) {
    local_8 = CONCAT31(local_8._1_3_,0xb);
    (*(code *)**(undefined4 **)in_ECX[9])(1);
    local_8 = 10;
    in_ECX[9] = 0;
  }
  if (in_ECX[0x45] != 0) {
    local_8 = CONCAT31(local_8._1_3_,0xd);
    OpDelete_Wrapper(in_ECX[0x45]);
    return;
  }
  if (in_ECX[0x17] == 0) {
    FUN_005e4ff0();
    FUN_005e50a0();
    local_8._0_1_ = 9;
    FUN_005e4920();
    local_8._0_1_ = 8;
    FUN_005e48a0();
    local_8._0_1_ = 7;
    FUN_005e4ed0();
    local_8._0_1_ = 6;
    FUN_005e2760();
    local_8._0_1_ = 5;
    FUN_005e4f90();
    local_8._0_1_ = 4;
    FUN_005e4f30();
    local_8._0_1_ = 3;
    FUN_005e4720();
    local_8._0_1_ = 2;
    FUN_004fbb70();
    local_8._0_1_ = 1;
    FUN_004fbb70();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_004fbb70();
    local_8 = 0xffffffff;
    FUN_004fbb70();
    ExceptionList = local_10;
    return;
  }
  local_8 = CONCAT31(local_8._1_3_,0xf);
  OpDelete_Wrapper(in_ECX[0x17]);
  return;
}

