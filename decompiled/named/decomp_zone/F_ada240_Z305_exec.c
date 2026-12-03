// 00ada240 Z305_exec size=353

undefined4 FUN_00ada240(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28fc6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x1ec,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00af03d0(in_ECX + -0x1e0,in_ECX + -0x1d4,in_ECX + -0x1c8,in_ECX + -0x1bc,
                       in_ECX + -0x1b0,in_ECX + -0x1a4,in_ECX + -0x198,in_ECX + -0x18c,
                       in_ECX + -0x180,in_ECX + -0x174,in_ECX + -0x168,in_ECX + -0x15c,
                       in_ECX + -0x150,in_ECX + -0x144,in_ECX + -0x138,in_ECX + -300,in_ECX + -0x120
                       ,in_ECX + -0x114,in_ECX + -0x108,in_ECX + -0xfc,in_ECX + -0xf0,in_ECX + -0xe4
                       ,in_ECX + -0xd8,in_ECX + -200,in_ECX + -0xb8,in_ECX + -0xac,in_ECX + -0xa0,
                       in_ECX + -0x94,in_ECX + -0x88,in_ECX + -0x7c,in_ECX + -0x70,in_ECX + -100,
                       in_ECX + -0x58,in_ECX + -0x4c,in_ECX + -0x40,in_ECX + -0x34,in_ECX + -0x28,
                       in_ECX + -0x1c,in_ECX + -0x10);
  ExceptionList = local_10;
  return uVar2;
}


