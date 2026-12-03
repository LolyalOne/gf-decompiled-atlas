// Address:   0x00a35b00
// Name:      FUN_00a35b00
// Size:      781 bytes
// Signature: undefined FUN_00a35b00()
// Callers:   0x00aff4e2


void FUN_00a35b00(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f75e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a3abc0();
  if (*(short *)(param_1 + 0x10) == 1) {
    FUN_00b9c910();
    if (DAT_00d7b8c0 != (undefined4 *)0x0) {
      (**(code **)*DAT_00d7b8c0)();
      DAT_00d7b8c0 = (undefined4 *)0x0;
    }
    DAT_00d7b8c8 = 1;
    iVar1 = FUN_00401370();
    if (iVar1 != 0) {
      FUN_00647980();
    }
    FUN_00a333f0();
    iVar1 = FUN_00401370();
    if (iVar1 != 0) {
      FUN_00647980();
    }
    FUN_00a333f0();
    iVar1 = FUN_00401370();
    if (iVar1 != 0) {
      FUN_00a371e0();
    }
    FUN_00a333f0();
    iVar1 = FUN_00401370();
    if (iVar1 != 0) {
      FUN_00652a50();
    }
    FUN_00a33460();
    iVar1 = FUN_00401370();
    local_8 = 0;
    if (iVar1 != 0) {
      FUN_00aff5e0();
    }
    local_8 = 0xffffffff;
    FUN_00a33460();
    iVar1 = FUN_00401370();
    if (iVar1 != 0) {
      FUN_00a37390();
    }
    FUN_00a333f0();
    iVar1 = FUN_00401370();
    if (iVar1 != 0) {
      FUN_00a37540();
    }
    FUN_00a333f0();
    iVar1 = FUN_00401370();
    if (iVar1 != 0) {
      FUN_00a376f0();
    }
    FUN_00a333f0();
    iVar1 = FUN_00401370();
    local_8 = 1;
    if (iVar1 != 0) {
      FUN_00662580();
    }
    local_8 = 0xffffffff;
    FUN_00a333f0();
    iVar1 = FUN_00401370();
    if (iVar1 != 0) {
      FUN_00a37ee0();
    }
    FUN_00a333f0();
    iVar1 = FUN_00401370();
    local_8 = 2;
    if (iVar1 != 0) {
      FUN_00409840(&DAT_00c4f132);
      FUN_0065c2c0(1);
    }
    local_8 = 0xffffffff;
    FUN_00a333f0();
  }
  ExceptionList = local_10;
  return;
}

