// Address:   0x00b14070
// Name:      FUN_00b14070
// Size:      115 bytes
// Signature: undefined FUN_00b14070()
// Callers:   0x00b06883


undefined4 FUN_00b14070(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c304cb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x4c,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00b15510(*(undefined4 *)(in_ECX + -0x40),in_ECX + -0x3c,in_ECX + -0x20);
  ExceptionList = local_10;
  return uVar2;
}

