// Address:   0x00b14300
// Name:      FUN_00b14300
// Size:      378 bytes
// Signature: undefined FUN_00b14300()
// Callers:   0x00b07cf3


undefined4 FUN_00b14300(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30589;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0xe0,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00b15c10(*(undefined4 *)(in_ECX + -0xd4),*(undefined2 *)(in_ECX + -0xd0),
                       *(undefined4 *)(in_ECX + -0xcc),*(undefined4 *)(in_ECX + -200),in_ECX + -0xc4
                       ,*(undefined4 *)(in_ECX + -0xa8),*(undefined4 *)(in_ECX + -0xa4),
                       in_ECX + -0xa0,in_ECX + -0x84,*(undefined2 *)(in_ECX + -0x68),
                       *(undefined2 *)(in_ECX + -0x66),*(undefined2 *)(in_ECX + -100),
                       *(undefined2 *)(in_ECX + -0x62),*(undefined2 *)(in_ECX + -0x60),
                       *(undefined1 *)(in_ECX + -0x5e),*(undefined2 *)(in_ECX + -0x5c),
                       *(undefined2 *)(in_ECX + -0x5a),*(undefined2 *)(in_ECX + -0x58),
                       *(undefined2 *)(in_ECX + -0x56),*(undefined2 *)(in_ECX + -0x54),
                       *(undefined2 *)(in_ECX + -0x52),*(undefined2 *)(in_ECX + -0x50),
                       *(undefined4 *)(in_ECX + -0x4c),*(undefined4 *)(in_ECX + -0x48),
                       *(undefined4 *)(in_ECX + -0x44),*(undefined1 *)(in_ECX + -0x40),
                       *(undefined1 *)(in_ECX + -0x3f),*(undefined1 *)(in_ECX + -0x3e),
                       *(undefined1 *)(in_ECX + -0x3d),*(undefined2 *)(in_ECX + -0x3c),
                       *(undefined2 *)(in_ECX + -0x3a),*(undefined2 *)(in_ECX + -0x38),
                       *(undefined2 *)(in_ECX + -0x36),*(undefined2 *)(in_ECX + -0x34),
                       *(undefined2 *)(in_ECX + -0x32),*(undefined2 *)(in_ECX + -0x30),
                       *(undefined4 *)(in_ECX + -0x2c),*(undefined2 *)(in_ECX + -0x28),
                       *(undefined4 *)(in_ECX + -0x24),*(undefined2 *)(in_ECX + -0x20),
                       *(undefined2 *)(in_ECX + -0x1e),*(undefined4 *)(in_ECX + -0x1c),
                       *(undefined2 *)(in_ECX + -0x18),*(undefined2 *)(in_ECX + -0x16),
                       *(undefined2 *)(in_ECX + -0x14),*(undefined2 *)(in_ECX + -0x12),
                       *(undefined2 *)(in_ECX + -0x10),*(undefined2 *)(in_ECX + -0xe),
                       *(undefined2 *)(in_ECX + -0xc),*(undefined2 *)(in_ECX + -10),
                       *(undefined2 *)(in_ECX + -8));
  ExceptionList = local_10;
  return uVar2;
}

