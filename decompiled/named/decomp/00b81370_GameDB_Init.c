// Address:   0x00b81370
// Name:      FUN_00b81370
// Size:      126 bytes
// Signature: undefined FUN_00b81370()
// Callers:   0x00b26550 (FUN_00b26550)


undefined4 FUN_00b81370(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 in_ECX;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35f78;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Level.ini",0x15);
  local_8 = 0;
  uVar1 = FUN_00b81400(param_1,local_2c,in_ECX,FUN_00b80ff0,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar1;
}

