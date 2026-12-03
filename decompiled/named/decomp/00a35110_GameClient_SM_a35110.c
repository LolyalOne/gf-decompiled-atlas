// Address:   0x00a35110
// Name:      FUN_00a35110
// Size:      120 bytes
// Signature: undefined FUN_00a35110()
// Callers:   0x00a33d20 (FUN_00a33d20), 0x00a33e00 (FUN_00a33e00)


void FUN_00a35110(void)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f62b;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (DAT_00d7bd70 == 0) {
    iVar2 = FUN_00401370(0x88,uVar1);
    local_8 = 0;
    if (iVar2 != 0) {
      DAT_00d7bd70 = FUN_00a34f50(uVar1,iVar2);
      ExceptionList = local_10;
      return;
    }
    DAT_00d7bd70 = 0;
  }
  ExceptionList = local_10;
  return;
}

