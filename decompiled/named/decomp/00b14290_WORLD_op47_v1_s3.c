// Address:   0x00b14290
// Name:      FUN_00b14290
// Size:      112 bytes
// Signature: undefined FUN_00b14290()
// Callers:   0x00b03173


undefined4 FUN_00b14290(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30563;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x30,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00b15b40(*(undefined2 *)(in_ECX + -0x24),in_ECX + -0x20);
  ExceptionList = local_10;
  return uVar2;
}

