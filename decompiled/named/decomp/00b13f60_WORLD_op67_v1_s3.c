// Address:   0x00b13f60
// Name:      FUN_00b13f60
// Size:      127 bytes
// Signature: undefined FUN_00b13f60()
// Callers:   0x00b05bd3


undefined4 FUN_00b13f60(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3047f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x40,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00b152d0(*(undefined4 *)(in_ECX + -0x24),*(undefined4 *)(in_ECX + -0x2c),
                       *(undefined4 *)(in_ECX + -0x28),*(undefined4 *)(in_ECX + -0x34),
                       *(undefined4 *)(in_ECX + -0x30),in_ECX + -0x20);
  ExceptionList = local_10;
  return uVar2;
}

