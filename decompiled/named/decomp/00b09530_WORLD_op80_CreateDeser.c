// Address:   0x00b09530
// Name:      FUN_00b09530
// Size:      127 bytes
// Signature: undefined FUN_00b09530()
// Callers:   (none / indirect)


int FUN_00b09530(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x24,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  iVar2 = 0;
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00b091c0(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2;
}

