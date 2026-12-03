// Address:   0x00b0f970
// Name:      FUN_00b0f970
// Size:      700 bytes
// Signature: undefined FUN_00b0f970()
// Callers:   0x00b107c3


void FUN_00b0f970(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 local_70 [4];
  uint local_6c;
  undefined4 local_5c;
  uint local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  uint local_3c;
  undefined2 local_38 [2];
  short local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2fe00;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  local_14 = uVar1;
  FUN_00a252d6(local_34);
  local_48 = in_ECX + -100;
  local_3c = 0xffffffff;
  FUN_006a4260((int)local_34[0],&local_3c);
  local_58 = 0xf;
  local_5c = 0;
  local_6c = local_6c & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 1;
  FUN_00982450((int)local_34[0],local_70);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_58) {
    OpDelete_Wrapper(local_6c,uVar1);
    return;
  }
  local_44 = in_ECX + -0x44;
  local_3c = 0xffffffff;
  FUN_006a42d0((int)local_34[0],&local_3c);
  local_4c = in_ECX + -0x34;
  local_3c = 0xffffffff;
  FUN_006a42d0((int)local_34[0],&local_3c);
  local_40 = in_ECX + -0x24;
  local_3c = 0xffffffff;
  FUN_006a42d0((int)local_34[0],&local_3c);
  local_50 = in_ECX + -0x14;
  local_3c = 0xffffffff;
  FUN_006a42d0((int)local_34[0],&local_3c);
  uVar1 = 0;
  local_3c = 0;
  if (0 < local_34[0]) {
    do {
      FUN_00a25384(&local_54);
      if ((*(int *)(local_48 + 4) == 0) ||
         ((uint)(*(int *)(local_48 + 8) - *(int *)(local_48 + 4) >> 2) <= uVar1)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(local_48 + 4) + uVar1 * 4) = local_54;
      FUN_00a25c5a(local_30);
      if ((*(int *)(in_ECX + -0x50) == 0) ||
         ((uint)((*(int *)(in_ECX + -0x4c) - *(int *)(in_ECX + -0x50)) / 0x1c) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_004095b0(local_30,0,0xffffffff);
      FUN_00a252d6(local_38);
      if ((*(int *)(local_44 + 4) == 0) ||
         ((uint)(*(int *)(local_44 + 8) - *(int *)(local_44 + 4) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(local_44 + 4) + uVar1 * 2) = local_38[0];
      FUN_00a252d6(local_38);
      if ((*(int *)(local_4c + 4) == 0) ||
         ((uint)(*(int *)(local_4c + 8) - *(int *)(local_4c + 4) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(local_4c + 4) + uVar1 * 2) = local_38[0];
      FUN_00a252d6(local_38);
      if ((*(int *)(local_40 + 4) == 0) ||
         ((uint)(*(int *)(local_40 + 8) - *(int *)(local_40 + 4) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(local_40 + 4) + uVar1 * 2) = local_38[0];
      FUN_00a252d6(local_38);
      if ((*(int *)(local_50 + 4) == 0) ||
         ((uint)(*(int *)(local_50 + 8) - *(int *)(local_50 + 4) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(local_50 + 4) + uVar1 * 2) = local_38[0];
      local_3c = local_3c + 1;
      uVar1 = local_3c & 0xffff;
    } while ((int)uVar1 < (int)local_34[0]);
  }
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
    return;
  }
  OpDelete_Wrapper(local_2c);
  return;
}

