// Address:   0x00b13e50
// Name:      FUN_00b13e50
// Size:      265 bytes
// Signature: undefined FUN_00b13e50()
// Callers:   0x00b03c63


undefined4 FUN_00b13e50(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30459;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_004095b0();
  local_8._0_1_ = 1;
  FUN_004095b0(in_ECX + -0x7c,0,0xffffffff);
  local_8 = (uint)local_8._1_3_ << 8;
  uVar2 = FUN_00b15170(*(undefined4 *)(in_ECX + -0x80));
  ExceptionList = local_10;
  return uVar2;
}

