// Address:   0x00b15000
// Name:      FUN_00b15000
// Size:      110 bytes
// Signature: undefined FUN_00b15000()
// Callers:   0x00b12ca3


void FUN_00b15000(void)

{
  int iVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3089f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_00b19850(in_ECX + -0x14);
    FUN_00b198e0(*(undefined4 *)(in_ECX + -8));
  }
  ExceptionList = local_10;
  return;
}

