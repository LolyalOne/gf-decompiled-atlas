// 00ad68d0 Z469_exec size=136

int FUN_00ad68d0(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c282a6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x48,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00ae5550(*(undefined1 *)(in_ECX + -0x34),*(undefined1 *)(in_ECX + -0x33),
                                 in_ECX + -0x30,in_ECX + -0x14,1);
    if (piVar2 != (int *)0x0) {
      ExceptionList = local_10;
      return *(int *)(*piVar2 + 4) + (int)piVar2;
    }
  }
  ExceptionList = local_10;
  return 0;
}


