// Address:   0x00b14be0
// Name:      FUN_00b14be0
// Size:      416 bytes
// Signature: undefined FUN_00b14be0()
// Callers:   0x00b0b143


undefined4 FUN_00b14be0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c307b5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x2e8,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00b17880(*(undefined4 *)(in_ECX + -0x2dc),in_ECX + -0x2d8,in_ECX + -0x2c8,
                       in_ECX + -0x2b8,in_ECX + -0x2a8,in_ECX + -0x298,in_ECX + -0x288,
                       in_ECX + -0x278,in_ECX + -0x268,in_ECX + -600,in_ECX + -0x248,in_ECX + -0x238
                       ,in_ECX + -0x228,in_ECX + -0x218,in_ECX + -0x208,in_ECX + -0x1f8,
                       in_ECX + -0x1e8,in_ECX + -0x1d8,in_ECX + -0x1c8,in_ECX + -0x1b8,
                       in_ECX + -0x1a8,in_ECX + -0x198,in_ECX + -0x188,in_ECX + -0x178,
                       in_ECX + -0x168,in_ECX + -0x158,in_ECX + -0x148,in_ECX + -0x138,
                       in_ECX + -0x128,in_ECX + -0x118,in_ECX + -0x108,in_ECX + -0xf8,in_ECX + -0xe8
                       ,in_ECX + -0xd8,in_ECX + -200,in_ECX + -0xb8,in_ECX + -0xa8,in_ECX + -0x98,
                       in_ECX + -0x88,in_ECX + -0x78,in_ECX + -0x68,in_ECX + -0x58,in_ECX + -0x48,
                       in_ECX + -0x38,in_ECX + -0x28,*(undefined1 *)(in_ECX + -0x18),in_ECX + -0x14)
  ;
  ExceptionList = local_10;
  return uVar2;
}

