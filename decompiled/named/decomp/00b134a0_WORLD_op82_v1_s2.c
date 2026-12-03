// Address:   0x00b134a0
// Name:      FUN_00b134a0
// Size:      551 bytes
// Signature: undefined FUN_00b134a0()
// Callers:   0x00b13713


void FUN_00b134a0(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  undefined1 auStack_110 [4];
  undefined1 local_10c;
  undefined4 uStack_100;
  undefined1 *local_fc;
  undefined1 *local_f8;
  int iStack_f4;
  undefined1 *puStack_f0;
  int *piStack_ec;
  uint local_e8;
  undefined1 local_d8 [40];
  undefined1 local_b0 [12];
  undefined1 local_a4 [12];
  undefined1 local_98 [8];
  undefined1 local_90 [4];
  undefined1 local_8c;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 *local_68;
  undefined1 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int local_44 [2];
  undefined1 local_3c [4];
  int *local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  undefined1 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c303e9;
  local_10 = ExceptionList;
  local_e8 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  piStack_ec = (int *)(in_ECX + -8);
  local_4c = param_1;
  puStack_f0 = (undefined1 *)0xb134e1;
  local_14 = local_e8;
  FUN_00a2542e();
  piStack_ec = &local_48;
  puStack_f0 = (undefined1 *)0xb134ec;
  FUN_00a2542e();
  local_44[1] = 0;
  if (local_48 < 1) {
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
    return;
  }
  local_54 = in_ECX + -0x14;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = 0;
  piStack_ec = local_44;
  local_8 = 0;
  puStack_f0 = (undefined1 *)0xb13520;
  FUN_00a2542e();
  piStack_ec = (int *)local_30;
  puStack_f0 = (undefined1 *)0xb1352b;
  FUN_00a25c5a();
  piStack_ec = (undefined4 *)0xb13533;
  local_38 = (int *)FUN_00b28680();
  *(undefined1 *)((int)local_38 + 0x15) = 1;
  local_38[1] = (int)local_38;
  *local_38 = (int)local_38;
  local_38[2] = (int)local_38;
  local_34 = 0;
  iVar1 = local_38[1];
  local_8._0_1_ = 1;
  if (*(char *)(iVar1 + 0x15) == '\0') {
    piStack_ec = *(int **)(iVar1 + 8);
    puStack_f0 = (undefined1 *)0xb1356c;
    FUN_006a2030();
    puStack_f0 = &UNK_00b13574;
    piStack_ec = (int *)iVar1;
    OpDelete_Wrapper();
    return;
  }
  local_38[1] = (int)local_38;
  local_34 = 0;
  *local_38 = (int)local_38;
  local_38[2] = (int)local_38;
  iVar1 = 0;
  if (0 < local_44[0]) {
    do {
      piStack_ec = &local_50;
      puStack_f0 = (undefined1 *)0xb135ae;
      FUN_00a2542e();
      piStack_ec = &local_58;
      puStack_f0 = (undefined1 *)0xb135b9;
      FUN_00a2542e();
      local_60 = local_50;
      piStack_ec = &local_60;
      puStack_f0 = local_b0;
      local_5c = local_58;
      iStack_f4 = 0xb135d8;
      FUN_00670620();
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_44[0]);
  }
  local_68 = (undefined1 *)&iStack_f4;
  local_f8 = local_3c;
  local_fc = (undefined1 *)0xb135f1;
  FUN_00b12e90();
  local_64 = auStack_110;
  local_f8 = (undefined1 *)0xf;
  local_fc = (undefined1 *)0x0;
  local_8._0_1_ = 2;
  local_10c = 0;
  FUN_004095b0(local_30,0,0xffffffff);
  local_8._0_1_ = 1;
  iVar1 = FUN_00b13010(local_d8);
  piStack_ec = (int *)0xffffffff;
  puStack_f0 = (undefined1 *)0x0;
  local_8._0_1_ = 3;
  local_78 = 0xf;
  local_7c = 0;
  local_8c = 0;
  local_f8 = (undefined1 *)0xb1364b;
  iStack_f4 = iVar1;
  FUN_004095b0();
  piStack_ec = (int *)(iVar1 + 0x1c);
  local_8._0_1_ = 4;
  puStack_f0 = (undefined1 *)0xb1365b;
  FUN_00b12e90();
  piStack_ec = (int *)local_90;
  puStack_f0 = local_a4;
  local_8._0_1_ = 5;
  iStack_f4 = 0xb13675;
  FUN_00b13320();
  local_8._0_1_ = 3;
  piStack_ec = (int *)0xb13684;
  FUN_00b0b8f0();
  local_8._0_1_ = 1;
  piStack_ec = (int *)0xb13693;
  FUN_00b0b8f0();
  iStack_f4 = *local_38;
  piStack_ec = local_38;
  local_f8 = local_3c;
  local_fc = local_98;
  local_8 = (uint)local_8._1_3_ << 8;
  uStack_100 = 0xb136b0;
  puStack_f0 = local_f8;
  FUN_006a33a0();
  piStack_ec = local_38;
  puStack_f0 = &UNK_00b136b9;
  OpDelete_Wrapper();
  return;
}

