// Address:   0x00b14190
// Name:      FUN_00b14190
// Size:      133 bytes
// Signature: undefined FUN_00b14190()
// Callers:   0x00b06293


undefined4 FUN_00b14190(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30517;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x70,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00b158c0(in_ECX + -100,in_ECX + -0x48,in_ECX + -0x2c,*(undefined4 *)(in_ECX + -0x10)
                         ,*(undefined4 *)(in_ECX + -0xc),*(undefined1 *)(in_ECX + -8));
  }
  if (*(int *)(in_ECX + -0xc) == 0) {
    ExceptionList = local_10;
    return uVar2;
  }
  uVar2 = OpDelete_Wrapper(*(int *)(in_ECX + -0xc));
  return uVar2;
}

