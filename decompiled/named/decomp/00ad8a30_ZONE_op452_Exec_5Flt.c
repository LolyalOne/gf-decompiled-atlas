// Address:   0x00ad8a30
// Name:      FUN_00ad8a30
// Size:      185 bytes
// Signature: undefined FUN_00ad8a30()
// Callers:   0x00a98183


undefined4 FUN_00ad8a30(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28a80;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(200,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00aebed0(*(undefined2 *)(in_ECX + -0xbc),*(undefined1 *)(in_ECX + -0xba),
                       *(undefined4 *)(in_ECX + -0xb8),in_ECX + -0xb4,in_ECX + -0xa4,in_ECX + -0x94,
                       in_ECX + -0x84,in_ECX + -0x74,in_ECX + -100,in_ECX + -0x54,in_ECX + -0x44,
                       in_ECX + -0x34,in_ECX + -0x24,in_ECX + -0x14);
  ExceptionList = local_10;
  return uVar2;
}

