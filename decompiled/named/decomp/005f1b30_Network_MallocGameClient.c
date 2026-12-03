// Address:   0x005f1b30
// Name:      FUN_005f1b30
// Size:      322 bytes
// Signature: undefined FUN_005f1b30()
// Callers:   0x005ecc50 (FUN_005ecc50)


uint FUN_005f1b30(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  undefined **local_1c;
  undefined **local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7e6b;
  local_10 = ExceptionList;
  if ((param_1 == 0) || (param_2 == 0)) {
    ExceptionList = &local_10;
    uVar2 = FUN_009f3190(3);
LAB_005f1c5f:
    ExceptionList = local_10;
    return uVar2 & 0xffffff00;
  }
  ExceptionList = &local_10;
  local_14 = FUN_00401370(0x70);
  local_8 = 0;
  if (local_14 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00a33c80();
  }
  local_8 = 0xffffffff;
  *in_ECX = iVar1;
  if (iVar1 == 0) {
    uVar2 = FUN_004fe8f0(0,"ERROR : Malloc m_pkGameClient","error.log","..\\Network.cpp",0x33);
    uVar2 = uVar2 & 0xff;
    if (uVar2 != 0) goto LAB_005f1c5f;
  }
  local_18 = (undefined **)0x0;
  local_1c = &PTR_FUN_00c8b32c;
  local_8 = 1;
  FUN_005f1d10(&local_1c);
  local_14 = 0;
  local_18 = &PTR_FUN_00c8b358;
  local_8 = 2;
  FUN_005f1d70(&local_18);
  local_8 = 0xffffffff;
  FUN_00a332b0(param_1);
  FUN_00a332c0(param_2);
  iVar1 = FUN_00a332d0();
  if (iVar1 == 3) {
    ExceptionList = local_10;
    return 1;
  }
  uVar2 = FUN_005f19d0();
  ExceptionList = local_10;
  return uVar2 & 0xffffff00;
}

