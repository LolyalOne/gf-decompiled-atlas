// 00ad4e40 Z262_exec size=124

undefined4 FUN_00ad4e40(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27d09;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x38,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00adcab0(*(undefined4 *)(in_ECX + -0x2c),in_ECX + -0x28,
                         *(undefined4 *)(in_ECX + -0xc),*(undefined4 *)(in_ECX + -8));
  }
  if (*(int *)(in_ECX + -8) == 0) {
    ExceptionList = local_10;
    return uVar2;
  }
  uVar2 = OpDelete_Wrapper(*(int *)(in_ECX + -8));
  return uVar2;
}


