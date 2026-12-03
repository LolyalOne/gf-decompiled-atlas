// 00ad41a0 Z321_exec size=139

undefined4 FUN_00ad41a0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27aa9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x54,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00add490(*(undefined1 *)(in_ECX + -0x48),in_ECX + -0x44,in_ECX + -0x28,
                         *(undefined4 *)(in_ECX + -0xc),*(undefined4 *)(in_ECX + -8));
  }
  if (*(int *)(in_ECX + -8) != 0) {
    FUN_00401430(*(int *)(in_ECX + -8));
    *(undefined4 *)(in_ECX + -8) = 0;
  }
  ExceptionList = local_10;
  return uVar2;
}


