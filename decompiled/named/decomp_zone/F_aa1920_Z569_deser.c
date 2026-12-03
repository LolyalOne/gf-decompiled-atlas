// 00aa1920 Z569_deser size=127

int FUN_00aa1920(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x74,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  iVar2 = 0;
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00a9f210(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2;
}


