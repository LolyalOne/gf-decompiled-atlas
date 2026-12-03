// Address:   0x00b0fc40
// Name:      FUN_00b0fc40
// Size:      1053 bytes
// Signature: undefined FUN_00b0fc40()
// Callers:   0x00b107b3


void FUN_00b0fc40(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 local_5c [4];
  uint local_58;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  short local_38 [2];
  short local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c20118;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  local_14 = uVar1;
  FUN_00a252d6(local_38);
  local_3c = 0xffffffff;
  FUN_006a42d0((int)local_38[0],&local_3c);
  local_44 = 0xf;
  local_48 = 0;
  local_58 = local_58 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 1;
  FUN_00982450((int)local_38[0],local_5c);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_44) {
    OpDelete_Wrapper(local_58,uVar1);
    return;
  }
  local_44 = 0xf;
  local_48 = 0;
  local_58 = local_58 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 2;
  FUN_00982450((int)local_38[0],local_5c);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_44) {
    OpDelete_Wrapper(local_58);
    return;
  }
  local_3c = 0xffffffff;
  FUN_006a42d0((int)local_38[0],&local_3c);
  local_3c = 0xffffffff;
  FUN_006a4260((int)local_38[0],&local_3c);
  local_3c = 0xffffffff;
  FUN_006a42d0((int)local_38[0],&local_3c);
  local_3c = 0xffffffff;
  FUN_006a42d0((int)local_38[0],&local_3c);
  local_3c = 0xffffffff;
  FUN_006a42d0((int)local_38[0],&local_3c);
  local_3c = 0xffffffff;
  FUN_006a42d0((int)local_38[0],&local_3c);
  uVar1 = 0;
  local_3c = 0;
  FUN_006a42d0((int)local_38[0],&local_3c);
  local_3c = 0;
  if (0 < local_38[0]) {
    do {
      FUN_00a252d6(local_34);
      if ((*(int *)(in_ECX + -0xa4) == 0) ||
         ((uint)(*(int *)(in_ECX + -0xa0) - *(int *)(in_ECX + -0xa4) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      *(short *)(*(int *)(in_ECX + -0xa4) + uVar1 * 2) = local_34[0];
      FUN_00a25c5a(local_30);
      if ((*(int *)(in_ECX + -0x94) == 0) ||
         ((uint)((*(int *)(in_ECX + -0x90) - *(int *)(in_ECX + -0x94)) / 0x1c) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_004095b0(local_30,0,0xffffffff);
      FUN_00a25c5a(local_30);
      if ((*(int *)(in_ECX + -0x84) == 0) ||
         ((uint)((*(int *)(in_ECX + -0x80) - *(int *)(in_ECX + -0x84)) / 0x1c) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_004095b0(local_30,0,0xffffffff);
      FUN_00a252d6(local_34);
      if ((*(int *)(in_ECX + -0x74) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x70) - *(int *)(in_ECX + -0x74) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      *(short *)(*(int *)(in_ECX + -0x74) + uVar1 * 2) = local_34[0];
      FUN_00a25384(&local_40);
      if ((*(int *)(in_ECX + -100) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x60) - *(int *)(in_ECX + -100) >> 2) <= uVar1)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(in_ECX + -100) + uVar1 * 4) = local_40;
      FUN_00a252d6(local_34);
      if ((*(int *)(in_ECX + -0x54) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x50) - *(int *)(in_ECX + -0x54) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      *(short *)(*(int *)(in_ECX + -0x54) + uVar1 * 2) = local_34[0];
      FUN_00a252d6(local_34);
      if ((*(int *)(in_ECX + -0x44) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x40) - *(int *)(in_ECX + -0x44) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      *(short *)(*(int *)(in_ECX + -0x44) + uVar1 * 2) = local_34[0];
      FUN_00a252d6(local_34);
      if ((*(int *)(in_ECX + -0x34) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x30) - *(int *)(in_ECX + -0x34) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      *(short *)(*(int *)(in_ECX + -0x34) + uVar1 * 2) = local_34[0];
      FUN_00a252d6(local_34);
      if ((*(int *)(in_ECX + -0x24) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x20) - *(int *)(in_ECX + -0x24) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      *(short *)(*(int *)(in_ECX + -0x24) + uVar1 * 2) = local_34[0];
      FUN_00a252d6(local_34);
      if ((*(int *)(in_ECX + -0x14) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x10) - *(int *)(in_ECX + -0x14) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      local_3c = local_3c + 1;
      *(short *)(*(int *)(in_ECX + -0x14) + uVar1 * 2) = local_34[0];
      uVar1 = local_3c & 0xffff;
    } while ((int)uVar1 < (int)local_38[0]);
  }
  FUN_00a252d6(in_ECX + -8);
  FUN_00a252d6(local_34);
  *(bool *)(in_ECX + -6) = local_34[0] == 1;
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
    return;
  }
  OpDelete_Wrapper(local_2c);
  return;
}

