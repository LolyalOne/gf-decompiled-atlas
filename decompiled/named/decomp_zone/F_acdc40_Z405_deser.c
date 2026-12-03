// 00acdc40 Z405_deser size=2646

void FUN_00acdc40(uint param_1)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  undefined1 local_d8 [8];
  undefined1 local_d0 [4];
  uint local_cc;
  undefined4 local_bc;
  uint local_b8;
  int local_b4;
  int local_b0;
  undefined4 local_ac;
  int local_a8;
  undefined1 local_a4 [4];
  undefined4 *local_a0;
  undefined4 *local_9c;
  int local_98;
  int local_94;
  int *local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  uint local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  ushort local_2c [2];
  ushort local_28 [2];
  undefined1 local_24 [4];
  int *local_20;
  int *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c275a1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a2532d(&param_1);
  local_a8 = in_ECX + -0x1a4;
  local_14 = 0;
  FUN_006a42d0(param_1 & 0xffff,&local_14);
  local_80 = in_ECX + -0x194;
  local_14 = 0;
  FUN_006a4260(param_1 & 0xffff,&local_14);
  local_b8 = 0xf;
  local_bc = 0;
  local_cc = local_cc & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_88 = in_ECX + -0x184;
  local_8 = 0;
  FUN_00982450(param_1 & 0xffff,local_d0);
  local_8 = 0xffffffff;
  if (0xf < local_b8) {
    OpDelete_Wrapper(local_cc);
    return;
  }
  local_6c = in_ECX + -0x174;
  local_14 = 0;
  FUN_006a4260(param_1 & 0xffff,&local_14);
  local_74 = in_ECX + -0x164;
  local_14 = 0;
  FUN_006a4260(param_1 & 0xffff,&local_14);
  local_3c = in_ECX + -0x154;
  local_14 = 0;
  FUN_006a42d0(param_1 & 0xffff,&local_14);
  local_94 = in_ECX + -0x144;
  local_14 = 0;
  FUN_006a4260(param_1 & 0xffff,&local_14);
  local_44 = in_ECX + -0x134;
  local_14 = 0;
  FUN_006a4260(param_1 & 0xffff,&local_14);
  local_7c = in_ECX + -0x124;
  local_14 = 0;
  FUN_006a4260(param_1 & 0xffff,&local_14);
  local_4c = in_ECX + -0x114;
  local_14 = 0;
  FUN_006a4260(param_1 & 0xffff,&local_14);
  local_8c = in_ECX + -0x104;
  local_14 = 0;
  FUN_006a4260(param_1 & 0xffff,&local_14);
  local_54 = in_ECX + -0xf4;
  local_14 = 0;
  FUN_006a4260(param_1 & 0xffff,&local_14);
  local_68 = in_ECX + -0xe4;
  local_14 = 0;
  FUN_006a42d0(param_1 & 0xffff,&local_14);
  local_14 = 0;
  local_5c = in_ECX + -0xd4;
  FUN_006a42d0(param_1 & 0xffff,&local_14);
  local_70 = in_ECX + -0xc4;
  local_14 = 0;
  FUN_006a42d0(param_1 & 0xffff,&local_14);
  local_64 = in_ECX + -0xb4;
  local_14 = 0;
  FUN_006a4260(param_1 & 0xffff,&local_14);
  local_78 = in_ECX + -0xa4;
  local_14 = 0;
  FUN_006a4260(param_1 & 0xffff,&local_14);
  local_20 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = 0;
  local_30 = in_ECX + -0x94;
  local_8 = 1;
  FUN_00ab75a0(param_1 & 0xffff,local_24);
  if (local_20 != (int *)0x0) {
    OpDelete_Wrapper(local_20);
    return;
  }
  local_20 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = 0;
  local_84 = in_ECX + -0x84;
  local_8 = 2;
  FUN_00ab65c0(param_1 & 0xffff,local_24);
  if (local_20 != (int *)0x0) {
    OpDelete_Wrapper(local_20);
    return;
  }
  local_20 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = 0;
  local_34 = in_ECX + -0x74;
  local_8 = 3;
  FUN_00ab65c0(param_1 & 0xffff,local_24);
  local_8 = 0xffffffff;
  if (local_20 != (int *)0x0) {
    OpDelete_Wrapper(local_20);
    return;
  }
  local_38 = in_ECX + -100;
  local_14 = 0;
  FUN_006a4260(param_1 & 0xffff,&local_14);
  local_40 = in_ECX + -0x54;
  local_14 = 0;
  FUN_006a4260(param_1 & 0xffff,&local_14);
  local_48 = in_ECX + -0x44;
  local_14 = 0;
  FUN_006a4260(param_1 & 0xffff,&local_14);
  local_b8 = 0xf;
  local_bc = 0;
  local_cc = local_cc & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_50 = in_ECX + -0x34;
  local_8 = 4;
  FUN_00982450(param_1 & 0xffff,local_d0);
  local_8 = 0xffffffff;
  if (0xf < local_b8) {
    OpDelete_Wrapper(local_cc);
    return;
  }
  local_58 = in_ECX + -0x14;
  local_14 = 0;
  FUN_006a42d0(param_1 & 0xffff,&local_14);
  local_60 = 0;
  if ((ushort)param_1 != 0) {
    local_b4 = in_ECX + -0x24;
    do {
      uVar3 = local_60 & 0xffff;
      if ((*(int *)(local_a8 + 4) == 0) ||
         ((uint)(*(int *)(local_a8 + 8) - *(int *)(local_a8 + 4) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a252d6(*(int *)(local_a8 + 4) + uVar3 * 2);
      if ((*(int *)(local_80 + 4) == 0) ||
         ((uint)(*(int *)(local_80 + 8) - *(int *)(local_80 + 4) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a25384(*(int *)(local_80 + 4) + uVar3 * 4);
      if ((*(int *)(local_88 + 4) == 0) ||
         ((uint)((*(int *)(local_88 + 8) - *(int *)(local_88 + 4)) / 0x1c) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a25c5a(*(int *)(local_88 + 4) + uVar3 * 0x1c);
      if ((*(int *)(local_6c + 4) == 0) ||
         ((uint)(*(int *)(local_6c + 8) - *(int *)(local_6c + 4) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a25384(*(int *)(local_6c + 4) + uVar3 * 4);
      if ((*(int *)(local_74 + 4) == 0) ||
         ((uint)(*(int *)(local_74 + 8) - *(int *)(local_74 + 4) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a25384(*(int *)(local_74 + 4) + uVar3 * 4);
      if ((*(int *)(local_3c + 4) == 0) ||
         ((uint)(*(int *)(local_3c + 8) - *(int *)(local_3c + 4) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a252d6(*(int *)(local_3c + 4) + uVar3 * 2);
      if ((*(int *)(local_94 + 4) == 0) ||
         ((uint)(*(int *)(local_94 + 8) - *(int *)(local_94 + 4) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a25384(*(int *)(local_94 + 4) + uVar3 * 4);
      if ((*(int *)(local_44 + 4) == 0) ||
         ((uint)(*(int *)(local_44 + 8) - *(int *)(local_44 + 4) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a25384(*(int *)(local_44 + 4) + uVar3 * 4);
      if ((*(int *)(local_7c + 4) == 0) ||
         ((uint)(*(int *)(local_7c + 8) - *(int *)(local_7c + 4) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a25384(*(int *)(local_7c + 4) + uVar3 * 4);
      if ((*(int *)(local_4c + 4) == 0) ||
         ((uint)(*(int *)(local_4c + 8) - *(int *)(local_4c + 4) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a25384(*(int *)(local_4c + 4) + uVar3 * 4);
      if ((*(int *)(local_8c + 4) == 0) ||
         ((uint)(*(int *)(local_8c + 8) - *(int *)(local_8c + 4) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a25384(*(int *)(local_8c + 4) + uVar3 * 4);
      if ((*(int *)(local_54 + 4) == 0) ||
         ((uint)(*(int *)(local_54 + 8) - *(int *)(local_54 + 4) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a25384(*(int *)(local_54 + 4) + uVar3 * 4);
      if ((*(int *)(local_68 + 4) == 0) ||
         ((uint)(*(int *)(local_68 + 8) - *(int *)(local_68 + 4) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a252d6(*(int *)(local_68 + 4) + uVar3 * 2);
      if ((*(int *)(local_5c + 4) == 0) ||
         ((uint)(*(int *)(local_5c + 8) - *(int *)(local_5c + 4) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a252d6(*(int *)(local_5c + 4) + uVar3 * 2);
      if ((*(int *)(local_70 + 4) == 0) ||
         ((uint)(*(int *)(local_70 + 8) - *(int *)(local_70 + 4) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a252d6(*(int *)(local_70 + 4) + uVar3 * 2);
      if ((*(int *)(local_64 + 4) == 0) ||
         ((uint)(*(int *)(local_64 + 8) - *(int *)(local_64 + 4) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a25384(*(int *)(local_64 + 4) + uVar3 * 4);
      if ((*(int *)(local_78 + 4) == 0) ||
         ((uint)(*(int *)(local_78 + 8) - *(int *)(local_78 + 4) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a25384(*(int *)(local_78 + 4) + uVar3 * 4);
      if ((*(int *)(local_30 + 4) == 0) ||
         ((uint)(*(int *)(local_30 + 8) - *(int *)(local_30 + 4) >> 4) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00aa1ab0(uVar2,uVar3 * 0x10 + *(int *)(local_30 + 4));
      if ((*(int *)(local_84 + 4) == 0) ||
         ((uint)(*(int *)(local_84 + 8) - *(int *)(local_84 + 4) >> 4) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a89650(uVar2,uVar3 * 0x10 + *(int *)(local_84 + 4));
      if ((*(int *)(local_34 + 4) == 0) ||
         ((uint)(*(int *)(local_34 + 8) - *(int *)(local_34 + 4) >> 4) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a89650(uVar2,uVar3 * 0x10 + *(int *)(local_34 + 4));
      if ((*(int *)(local_38 + 4) == 0) ||
         ((uint)(*(int *)(local_38 + 8) - *(int *)(local_38 + 4) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a25384(*(int *)(local_38 + 4) + uVar3 * 4);
      if ((*(int *)(local_40 + 4) == 0) ||
         ((uint)(*(int *)(local_40 + 8) - *(int *)(local_40 + 4) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a25384(*(int *)(local_40 + 4) + uVar3 * 4);
      if ((*(int *)(local_48 + 4) == 0) ||
         ((uint)(*(int *)(local_48 + 8) - *(int *)(local_48 + 4) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a25384(*(int *)(local_48 + 4) + uVar3 * 4);
      if ((*(int *)(local_50 + 4) == 0) ||
         ((uint)((*(int *)(local_50 + 8) - *(int *)(local_50 + 4)) / 0x1c) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a25c5a(*(int *)(local_50 + 4) + uVar3 * 0x1c);
      FUN_00a2532d(local_28);
      local_20 = (int *)0x0;
      local_1c = (int *)0x0;
      local_18 = 0;
      local_8._1_3_ = 0;
      local_14 = 0;
      if (local_28[0] != 0) {
        do {
          local_a0 = (undefined4 *)0x0;
          local_9c = (undefined4 *)0x0;
          local_98 = 0;
          local_8 = CONCAT31(local_8._1_3_,6);
          FUN_00a2532d(local_2c);
          local_b0 = 0;
          if (local_2c[0] != 0) {
            do {
              FUN_00a25384(&local_ac);
              if ((local_a0 == (undefined4 *)0x0) ||
                 ((uint)(local_98 - (int)local_a0 >> 2) <=
                  (uint)((int)local_9c - (int)local_a0 >> 2))) {
                local_90 = local_9c;
                if (local_9c < local_a0) {
                  FUN_004dd294();
                }
                FUN_006c7090(local_d8,local_a4,local_90,&local_ac);
              }
              else {
                *local_9c = local_ac;
                local_9c = local_9c + 1;
              }
              local_b0 = local_b0 + 1;
            } while ((ushort)local_b0 < local_2c[0]);
          }
          FUN_00a3b0e0(local_a4);
          local_8._0_1_ = 5;
          if (local_a0 != (undefined4 *)0x0) {
            OpDelete_Wrapper(local_a0);
            return;
          }
          local_14 = local_14 + 1;
          local_a0 = (undefined4 *)0x0;
          local_9c = (undefined4 *)0x0;
          local_98 = 0;
        } while ((ushort)local_14 < local_28[0]);
      }
      local_8._0_1_ = 5;
      FUN_00acdb70(local_24);
      if ((*(int *)(local_58 + 4) == 0) ||
         ((uint)(*(int *)(local_58 + 8) - *(int *)(local_58 + 4) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a252d6(*(int *)(local_58 + 4) + uVar3 * 2);
      local_8 = 0xffffffff;
      if (local_20 != (int *)0x0) {
        local_90 = local_1c;
        if (local_20 != local_1c) {
          piVar4 = local_20 + 1;
          do {
            if (*piVar4 != 0) {
              OpDelete_Wrapper(*piVar4);
              return;
            }
            *piVar4 = 0;
            piVar4[1] = 0;
            piVar4[2] = 0;
            piVar1 = piVar4 + 3;
            piVar4 = piVar4 + 4;
          } while (piVar1 != local_1c);
        }
        OpDelete_Wrapper(local_20);
        return;
      }
      local_60 = local_60 + 1;
      local_20 = (int *)0x0;
      local_1c = (int *)0x0;
      local_18 = 0;
    } while ((ushort)local_60 < (ushort)param_1);
  }
  ExceptionList = local_10;
  return;
}


