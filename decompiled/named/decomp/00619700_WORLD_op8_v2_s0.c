// Address:   0x00619700
// Name:      FUN_00619700
// Size:      261 bytes
// Signature: undefined FUN_00619700()
// Callers:   0x00619813


void FUN_00619700(void)

{
  int in_ECX;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a25834(in_ECX + -300);
  FUN_00a25834(in_ECX + -0x110);
  FUN_00a25834(in_ECX + -0xf4);
  FUN_00a25834(in_ECX + -0xd8);
  FUN_00a25834(in_ECX + -0xbc);
  FUN_00a25834(in_ECX + -0xa0);
  FUN_00a25834(in_ECX + -0x84);
  FUN_00a25834(in_ECX + -0x28);
  FUN_00a25712(*(undefined4 *)(in_ECX + -0x2c));
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  FUN_00a25834(local_2c);
  FUN_00a25834(in_ECX + -0x4c);
  FUN_00a2569c(*(undefined2 *)(in_ECX + -0x30));
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  OpDelete_Wrapper(local_28);
  return;
}

