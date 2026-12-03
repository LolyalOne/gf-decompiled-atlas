// 00ad5990 Z493_exec size=130

undefined4 FUN_00ad5990(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27f8f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x38,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_00adf260(in_ECX + -0x2c,*(undefined4 *)(in_ECX + -0x10),*(undefined4 *)(in_ECX + -0xc)
                       ,*(undefined4 *)(in_ECX + -8));
  ExceptionList = local_10;
  return uVar2;
}


