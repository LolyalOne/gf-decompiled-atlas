// 00ab3470 Z548_deser size=897

void FUN_00ab3470(void)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  undefined1 local_90 [8];
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  undefined2 local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c24818;
  local_10 = ExceptionList;
  uVar4 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  local_38 = 0;
  local_14 = uVar4;
  FUN_00a253d9(&local_38);
  local_3c = 0;
  if (local_38 != 0) {
    local_48 = in_ECX + -0x84;
    local_58 = in_ECX + -0x74;
    local_44 = in_ECX + -0x54;
    local_50 = in_ECX + -0x44;
    local_54 = in_ECX + -0x34;
    local_4c = in_ECX + -0x24;
    local_40 = in_ECX + -0x14;
    do {
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_48 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_48 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_48 + 8) - uVar1) >> 1))) {
        uVar3 = *(uint *)(local_48 + 8);
        if (uVar3 < uVar1) {
          FUN_004dd294(uVar4);
        }
        FUN_005fce90(local_60,local_48,uVar3,local_34);
      }
      else {
        puVar2 = *(undefined2 **)(local_48 + 8);
        *puVar2 = local_34[0];
        *(undefined2 **)(local_48 + 8) = puVar2 + 1;
      }
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(in_ECX + -0x60);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x58) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x5c) - uVar1) >> 1))) {
        uVar3 = *(uint *)(in_ECX + -0x5c);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_90,in_ECX + -100,uVar3,local_34);
      }
      else {
        puVar2 = *(undefined2 **)(in_ECX + -0x5c);
        *puVar2 = local_34[0];
        *(undefined2 **)(in_ECX + -0x5c) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_44 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_44 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_44 + 8) - uVar1) >> 1))) {
        uVar3 = *(uint *)(local_44 + 8);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_88,local_44,uVar3,local_34);
      }
      else {
        puVar2 = *(undefined2 **)(local_44 + 8);
        *puVar2 = local_34[0];
        *(undefined2 **)(local_44 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_50 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_50 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_50 + 8) - uVar1) >> 1))) {
        uVar3 = *(uint *)(local_50 + 8);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_78,local_50,uVar3,local_34);
      }
      else {
        puVar2 = *(undefined2 **)(local_50 + 8);
        *puVar2 = local_34[0];
        *(undefined2 **)(local_50 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_54 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_54 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_54 + 8) - uVar1) >> 1))) {
        uVar3 = *(uint *)(local_54 + 8);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_68,local_54,uVar3,local_34);
      }
      else {
        puVar2 = *(undefined2 **)(local_54 + 8);
        *puVar2 = local_34[0];
        *(undefined2 **)(local_54 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_4c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_4c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_4c + 8) - uVar1) >> 1))) {
        uVar3 = *(uint *)(local_4c + 8);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_70,local_4c,uVar3,local_34);
      }
      else {
        puVar2 = *(undefined2 **)(local_4c + 8);
        *puVar2 = local_34[0];
        *(undefined2 **)(local_4c + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_40 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_40 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_40 + 8) - uVar1) >> 1))) {
        uVar3 = *(uint *)(local_40 + 8);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_80,local_40,uVar3,local_34);
      }
      else {
        puVar2 = *(undefined2 **)(local_40 + 8);
        *puVar2 = local_34[0];
        *(undefined2 **)(local_40 + 8) = puVar2 + 1;
      }
      local_3c = local_3c + 1;
    } while (local_3c < local_38);
  }
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
    return;
  }
  OpDelete_Wrapper(local_2c);
  return;
}


