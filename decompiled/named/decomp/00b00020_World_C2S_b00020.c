// Address:   0x00b00020
// Name:      FUN_00b00020
// Size:      394 bytes
// Signature: undefined FUN_00b00020()
// Callers:   0x00652c13


void FUN_00b00020(void)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 local_50;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2f3b6;
  local_10 = ExceptionList;
  uVar3 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_50 = 0x15;
  local_34 = 0xf;
  local_38 = 0;
  local_48 = local_48 & 0xffffff00;
  local_14 = uVar3;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  iVar4 = *(int *)(DAT_00d7b910 + 0x18);
  local_8._0_1_ = 1;
  if (iVar4 == 0) {
    iVar4 = FUN_00401370(8);
    local_8._0_1_ = 2;
    if (iVar4 == 0) {
      local_8._0_1_ = 1;
      *(undefined4 *)(DAT_00d7b910 + 0x18) = 0;
    }
    else {
      uVar5 = FUN_00a3c980();
      local_8._0_1_ = 1;
      *(undefined4 *)(DAT_00d7b910 + 0x18) = uVar5;
    }
  }
  else {
    if (*(char *)(iVar4 + 4) == '\0') {
      pvVar1 = ExceptionList;
      pvVar2 = local_10;
      if (0xf < local_18) {
        OpDelete_Wrapper(local_2c,uVar3);
        return;
      }
      goto joined_r0x00b000f9;
    }
    *(undefined1 *)(iVar4 + 4) = 0;
    FUN_00a3d520(&local_50,local_4c,local_30);
  }
  iVar4 = FUN_00401370(0x54);
  local_8._0_1_ = 3;
  if (iVar4 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_00affda0(local_50,local_4c,local_30,1);
  }
  local_8._0_1_ = 1;
  if (piVar6 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(*piVar6 + 4) + (int)piVar6;
  }
  FUN_00a33460(iVar4);
  pvVar1 = ExceptionList;
  pvVar2 = local_10;
  if (0xf < local_18) {
    OpDelete_Wrapper(local_2c);
    return;
  }
joined_r0x00b000f9:
  ExceptionList = pvVar2;
  local_2c = local_2c & 0xffffff00;
  local_10 = ExceptionList;
  if (local_34 < 0x10) {
    local_18 = 0xf;
    local_1c = 0;
    __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
    return;
  }
  local_18 = 0xf;
  local_1c = 0;
  ExceptionList = pvVar1;
  OpDelete_Wrapper(local_48,uVar3);
  return;
}

