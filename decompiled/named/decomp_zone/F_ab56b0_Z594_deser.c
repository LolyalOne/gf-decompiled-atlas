// 00ab56b0 Z318_deser size=1292

void FUN_00ab56b0(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  undefined1 local_94 [4];
  uint local_90;
  undefined4 local_80;
  uint local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined2 local_3c [2];
  uint local_38;
  short local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c249a3;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  FUN_00a252d6(local_34);
  local_58 = in_ECX + -0xe4;
  local_38 = 0xffffffff;
  FUN_006a42d0((int)local_34[0],&local_38);
  local_74 = in_ECX + -0xd4;
  local_38 = 0xffffffff;
  FUN_006a42d0((int)local_34[0],&local_38);
  local_70 = in_ECX + -0xc4;
  local_38 = 0xffffffff;
  FUN_006a4260((int)local_34[0],&local_38);
  local_7c = 0xf;
  local_80 = 0;
  local_90 = local_90 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_50 = in_ECX + -0xb4;
  local_8._0_1_ = 1;
  FUN_00982450((int)local_34[0],local_94);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_7c) {
    OpDelete_Wrapper(local_90);
    return;
  }
  local_68 = in_ECX + -0xa4;
  local_38 = 0xffffffff;
  FUN_006a4260((int)local_34[0],&local_38);
  local_44 = in_ECX + -0x94;
  local_38 = 0xffffffff;
  FUN_006a4260((int)local_34[0],&local_38);
  local_78 = in_ECX + -0x84;
  local_38 = 0xffffffff;
  FUN_006a4260((int)local_34[0],&local_38);
  local_60 = in_ECX + -0x74;
  local_38 = 0xffffffff;
  FUN_006a4260((int)local_34[0],&local_38);
  local_48 = in_ECX + -100;
  local_38 = 0xffffffff;
  FUN_006a42d0((int)local_34[0],&local_38);
  local_4c = in_ECX + -0x54;
  local_38 = 0xffffffff;
  FUN_006a42d0((int)local_34[0],&local_38);
  local_54 = in_ECX + -0x44;
  local_38 = 0xffff;
  FUN_006a42d0((int)local_34[0],&local_38);
  local_5c = in_ECX + -0x34;
  local_38 = 0;
  FUN_006a4260((int)local_34[0],&local_38);
  local_64 = in_ECX + -0x24;
  local_38 = 0;
  FUN_006a42d0((int)local_34[0],&local_38);
  local_6c = in_ECX + -0x14;
  local_38 = 0;
  FUN_006a42d0((int)local_34[0],&local_38);
  local_38 = 0;
  if (0 < local_34[0]) {
    uVar2 = 0;
    do {
      FUN_00a252d6(local_3c);
      iVar1 = local_58;
      if ((*(int *)(local_58 + 4) == 0) ||
         ((uint)(*(int *)(local_58 + 8) - *(int *)(local_58 + 4) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(iVar1 + 4) + uVar2 * 2) = local_3c[0];
      FUN_00a252d6(local_3c);
      iVar1 = local_74;
      if ((*(int *)(local_74 + 4) == 0) ||
         ((uint)(*(int *)(local_74 + 8) - *(int *)(local_74 + 4) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(iVar1 + 4) + uVar2 * 2) = local_3c[0];
      FUN_00a25384(&local_40);
      iVar1 = local_70;
      if ((*(int *)(local_70 + 4) == 0) ||
         ((uint)(*(int *)(local_70 + 8) - *(int *)(local_70 + 4) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(iVar1 + 4) + uVar2 * 4) = local_40;
      FUN_00a25c5a(local_30);
      if ((*(int *)(local_50 + 4) == 0) ||
         ((uint)((*(int *)(local_50 + 8) - *(int *)(local_50 + 4)) / 0x1c) <= uVar2)) {
        FUN_004dd294();
      }
      FUN_004095b0(local_30,0,0xffffffff);
      FUN_00a25384(&local_40);
      iVar1 = local_68;
      if ((*(int *)(local_68 + 4) == 0) ||
         ((uint)(*(int *)(local_68 + 8) - *(int *)(local_68 + 4) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(iVar1 + 4) + uVar2 * 4) = local_40;
      FUN_00a25384(&local_40);
      iVar1 = local_44;
      if ((*(int *)(local_44 + 4) == 0) ||
         ((uint)(*(int *)(local_44 + 8) - *(int *)(local_44 + 4) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(iVar1 + 4) + uVar2 * 4) = local_40;
      FUN_00a25384(&local_40);
      iVar1 = local_78;
      if ((*(int *)(local_78 + 4) == 0) ||
         ((uint)(*(int *)(local_78 + 8) - *(int *)(local_78 + 4) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(iVar1 + 4) + uVar2 * 4) = local_40;
      FUN_00a25384(&local_40);
      iVar1 = local_60;
      if ((*(int *)(local_60 + 4) == 0) ||
         ((uint)(*(int *)(local_60 + 8) - *(int *)(local_60 + 4) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(iVar1 + 4) + uVar2 * 4) = local_40;
      FUN_00a252d6(local_3c);
      iVar1 = local_48;
      if ((*(int *)(local_48 + 4) == 0) ||
         ((uint)(*(int *)(local_48 + 8) - *(int *)(local_48 + 4) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(iVar1 + 4) + uVar2 * 2) = local_3c[0];
      FUN_00a252d6(local_3c);
      iVar1 = local_4c;
      if ((*(int *)(local_4c + 4) == 0) ||
         ((uint)(*(int *)(local_4c + 8) - *(int *)(local_4c + 4) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(iVar1 + 4) + uVar2 * 2) = local_3c[0];
      FUN_00a252d6(local_3c);
      iVar1 = local_54;
      if ((*(int *)(local_54 + 4) == 0) ||
         ((uint)(*(int *)(local_54 + 8) - *(int *)(local_54 + 4) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(iVar1 + 4) + uVar2 * 2) = local_3c[0];
      FUN_00a25384(&local_40);
      iVar1 = local_5c;
      if ((*(int *)(local_5c + 4) == 0) ||
         ((uint)(*(int *)(local_5c + 8) - *(int *)(local_5c + 4) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(iVar1 + 4) + uVar2 * 4) = local_40;
      FUN_00a252d6(local_3c);
      iVar1 = local_64;
      if ((*(int *)(local_64 + 4) == 0) ||
         ((uint)(*(int *)(local_64 + 8) - *(int *)(local_64 + 4) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(iVar1 + 4) + uVar2 * 2) = local_3c[0];
      FUN_00a252d6(local_3c);
      iVar1 = local_6c;
      if ((*(int *)(local_6c + 4) == 0) ||
         ((uint)(*(int *)(local_6c + 8) - *(int *)(local_6c + 4) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(iVar1 + 4) + uVar2 * 2) = local_3c[0];
      local_38 = local_38 + 1;
      uVar2 = local_38 & 0xffff;
    } while ((int)uVar2 < (int)local_34[0]);
  }
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
    return;
  }
  OpDelete_Wrapper(local_2c);
  return;
}


