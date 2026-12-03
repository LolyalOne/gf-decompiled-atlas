// Address:   0x00b14b50
// Name:      FUN_00b14b50
// Size:      137 bytes
// Signature: undefined FUN_00b14b50()
// Callers:   0x00b0ac03


undefined4 FUN_00b14b50(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3078f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x74,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00b17680(in_ECX + -0x68,in_ECX + -0x58,in_ECX + -0x48,in_ECX + -0x38,in_ECX + -0x28,
                       in_ECX + -0x18,*(undefined2 *)(in_ECX + -8),*(undefined2 *)(in_ECX + -6));
  ExceptionList = local_10;
  return uVar2;
}

