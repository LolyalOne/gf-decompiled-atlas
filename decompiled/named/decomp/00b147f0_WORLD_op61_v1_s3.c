// Address:   0x00b147f0
// Name:      FUN_00b147f0
// Size:      116 bytes
// Signature: undefined FUN_00b147f0()
// Callers:   0x00b09e43


undefined4 FUN_00b147f0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c306a9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00b16a00(in_ECX + -0x28,in_ECX + -0x18,*(undefined1 *)(in_ECX + -8));
  ExceptionList = local_10;
  return uVar2;
}

