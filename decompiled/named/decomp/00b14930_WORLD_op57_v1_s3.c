// Address:   0x00b14930
// Name:      FUN_00b14930
// Size:      112 bytes
// Signature: undefined FUN_00b14930()
// Callers:   0x00b08a53


undefined4 FUN_00b14930(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c306f5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x28,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00b16ef0(in_ECX + -0x18,*(undefined1 *)(in_ECX + -0x1c));
  ExceptionList = local_10;
  return uVar2;
}

