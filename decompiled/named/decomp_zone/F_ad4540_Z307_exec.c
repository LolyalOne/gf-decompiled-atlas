// 00ad4540 Z307_exec size=147

undefined4 FUN_00ad4540(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27b8d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x40,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00adc9c0(*(undefined2 *)(in_ECX + -0x34),
                       CONCAT31((int3)((uint)*(undefined4 *)(in_ECX + -8) >> 8),
                                *(char *)(in_ECX + -0x32) != '\0'),*(undefined4 *)(in_ECX + -0x30),
                       *(undefined4 *)(in_ECX + -0x2c),*(undefined4 *)(in_ECX + -0x28),
                       in_ECX + -0x24,*(undefined4 *)(in_ECX + -8));
  ExceptionList = local_10;
  return uVar2;
}


