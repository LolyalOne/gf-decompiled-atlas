// 00ab0c30 Z449_deser size=854

void FUN_00ab0c30(void)

{
  uint uVar1;
  undefined2 *puVar2;
  short *psVar3;
  uint uVar4;
  int in_ECX;
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined4 local_70;
  undefined1 local_6c [4];
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined2 local_44 [2];
  undefined2 local_40 [2];
  undefined2 local_3c [2];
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
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c246c0;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  FUN_00a2532d(in_ECX + -0x98);
  FUN_00a2532d(in_ECX + -0x96);
  local_48 = 0;
  FUN_00a2532d(&local_48);
  local_60 = 0;
  if ((ushort)local_48 != 0) {
    local_5c = in_ECX + -0x94;
    local_54 = in_ECX + -0x84;
    local_68 = in_ECX + -0x74;
    local_64 = in_ECX + -100;
    local_4c = in_ECX + -0x34;
    local_50 = in_ECX + -0x24;
    local_58 = in_ECX + -0x14;
    do {
      FUN_00a252d6(local_44);
      uVar1 = *(uint *)(local_5c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_5c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_5c + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_5c + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_90,local_5c,uVar4,local_44);
      }
      else {
        puVar2 = *(undefined2 **)(local_5c + 8);
        *puVar2 = local_44[0];
        *(undefined2 **)(local_5c + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_54 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_54 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_54 + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_54 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_98,local_54,uVar4,local_34);
      }
      else {
        psVar3 = *(short **)(local_54 + 8);
        *psVar3 = local_34[0];
        *(short **)(local_54 + 8) = psVar3 + 1;
      }
      FUN_00a252d6(local_40);
      uVar1 = *(uint *)(local_68 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_68 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_68 + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_68 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_78,local_68,uVar4,local_40);
      }
      else {
        puVar2 = *(undefined2 **)(local_68 + 8);
        *puVar2 = local_40[0];
        *(undefined2 **)(local_68 + 8) = puVar2 + 1;
      }
      FUN_00a2532d(local_38);
      uVar1 = *(uint *)(local_64 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_64 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_64 + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_64 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_80,local_64,uVar4,local_38);
      }
      else {
        puVar2 = *(undefined2 **)(local_64 + 8);
        *puVar2 = local_38[0];
        *(undefined2 **)(local_64 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_3c);
      uVar1 = *(uint *)(local_4c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_4c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_4c + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_4c + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_88,local_4c,uVar4,local_3c);
      }
      else {
        puVar2 = *(undefined2 **)(local_4c + 8);
        *puVar2 = local_3c[0];
        *(undefined2 **)(local_4c + 8) = puVar2 + 1;
      }
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      if (local_34[0] == 9) {
        local_8 = 0;
        FUN_00a25c5a(local_30);
        FUN_00500860(local_30);
        FUN_00a25384(local_6c);
        FUN_00ba9d20(local_6c);
        local_8 = 0xffffffff;
        if (0xf < local_18) {
          OpDelete_Wrapper(local_2c);
          return;
        }
      }
      else {
        FUN_004096a0(&DAT_00c4f132,0);
        local_8 = 1;
        FUN_00500860(local_30);
        local_8 = 0xffffffff;
        if (0xf < local_18) {
          OpDelete_Wrapper(local_2c);
          return;
        }
        local_70 = 0;
        FUN_00ba9d20(&local_70);
      }
      local_60 = local_60 + 1;
    } while ((ushort)local_60 < (ushort)local_48);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
  return;
}


