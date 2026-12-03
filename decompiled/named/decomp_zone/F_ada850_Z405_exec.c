// 00ada850 Z405_exec size=271

undefined4 FUN_00ada850(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2905e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x1b0,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00af5f20(in_ECX + -0x1a4,in_ECX + -0x194,in_ECX + -0x184,in_ECX + -0x174,
                       in_ECX + -0x164,in_ECX + -0x154,in_ECX + -0x144,in_ECX + -0x134,
                       in_ECX + -0x124,in_ECX + -0x114,in_ECX + -0x104,in_ECX + -0xf4,in_ECX + -0x24
                       ,in_ECX + -0xe4,in_ECX + -0xd4,in_ECX + -0xc4,in_ECX + -0xb4,in_ECX + -0xa4,
                       in_ECX + -0x94,in_ECX + -0x84,in_ECX + -0x74,in_ECX + -100,in_ECX + -0x54,
                       in_ECX + -0x44,in_ECX + -0x34,in_ECX + -0x14);
  ExceptionList = local_10;
  return uVar2;
}


