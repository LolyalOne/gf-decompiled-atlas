// 00ada3b0 Z306_exec size=452

undefined4 FUN_00ada3b0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28fec;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x28c,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00af1530(*(undefined2 *)(in_ECX + -0x290),in_ECX + -0x28c,in_ECX + -0x280,
                       in_ECX + -0x274,in_ECX + -0x268,in_ECX + -0x25c,in_ECX + -0x250,
                       in_ECX + -0x244,in_ECX + -0x238,in_ECX + -0x22c,in_ECX + -0x220,
                       in_ECX + -0x214,in_ECX + -0x208,in_ECX + -0x1fc,in_ECX + -0x1f0,
                       in_ECX + -0x1e4,in_ECX + -0x1d8,in_ECX + -0xe8,in_ECX + -0xd8,in_ECX + -0x1cc
                       ,in_ECX + -0x1c0,in_ECX + -0x1b4,in_ECX + -0x1a8,in_ECX + -0x19c,
                       in_ECX + -400,in_ECX + -0x184,in_ECX + -0x178,in_ECX + -0x16c,in_ECX + -0x154
                       ,in_ECX + -0x160,in_ECX + -0x148,in_ECX + -0x13c,in_ECX + -0x130,
                       in_ECX + -0x124,in_ECX + -0x118,in_ECX + -0x10c,in_ECX + -0x100,
                       in_ECX + -0xf4,in_ECX + -0xb8,in_ECX + -0xac,in_ECX + -0xa0,in_ECX + -0x94,
                       in_ECX + -0x88,in_ECX + -0x7c,in_ECX + -0x70,in_ECX + -100,in_ECX + -0x58,
                       in_ECX + -0x4c,in_ECX + -0x40,in_ECX + -0x34,in_ECX + -0x28,in_ECX + -0x1c,
                       in_ECX + -0x10);
  ExceptionList = local_10;
  return uVar2;
}


