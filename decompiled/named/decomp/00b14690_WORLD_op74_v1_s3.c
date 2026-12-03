// Address:   0x00b14690
// Name:      FUN_00b14690
// Size:      101 bytes
// Signature: undefined FUN_00b14690()
// Callers:   0x00b06d43


undefined4 FUN_00b14690(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30637;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(200,uVar1);
  local_8 = 0;
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar3 = FUN_00aff940(uVar1,iVar2);
  ExceptionList = local_10;
  return uVar3;
}

