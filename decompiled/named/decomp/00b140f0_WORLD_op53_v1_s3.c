// Address:   0x00b140f0
// Name:      FUN_00b140f0
// Size:      145 bytes
// Signature: undefined FUN_00b140f0()
// Callers:   0x00b04123


undefined4 FUN_00b140f0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c304f1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_004095b0(in_ECX + -0x20,0,0xffffffff);
  uVar2 = FUN_00b157e0(*(undefined4 *)(in_ECX + -0x24));
  ExceptionList = local_10;
  return uVar2;
}

