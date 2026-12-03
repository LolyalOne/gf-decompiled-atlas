// 00ab07b0 Z404_deser size=696

void FUN_00ab07b0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  int in_ECX;
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined2 local_44 [2];
  undefined2 local_40 [2];
  short local_3c [2];
  undefined2 local_38 [2];
  undefined2 local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24658;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  FUN_00a252d6(local_3c);
  local_50 = 0;
  if (0 < local_3c[0]) {
    local_60 = in_ECX + -0x54;
    local_5c = in_ECX + -0x44;
    local_58 = in_ECX + -0x34;
    local_48 = in_ECX + -0x24;
    local_4c = in_ECX + -0x14;
    do {
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_8 = 0;
      FUN_00a25384(&local_54);
      FUN_00a25c5a(local_30);
      FUN_00a252d6(local_44);
      FUN_00a252d6(local_40);
      FUN_00a252d6(local_34);
      FUN_00a2532d(local_38);
      uVar1 = *(uint *)(in_ECX + -0x60);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x58) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x5c) - uVar1) >> 2))) {
        uVar4 = *(uint *)(in_ECX + -0x5c);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_68,in_ECX + -100,uVar4,&local_54);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x5c);
        *puVar2 = local_54;
        *(undefined4 **)(in_ECX + -0x5c) = puVar2 + 1;
      }
      FUN_00500860(local_30);
      uVar1 = *(uint *)(local_5c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_5c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_5c + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_5c + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_88,local_5c,uVar4,local_44);
      }
      else {
        puVar3 = *(undefined2 **)(local_5c + 8);
        *puVar3 = local_44[0];
        *(undefined2 **)(local_5c + 8) = puVar3 + 1;
      }
      uVar1 = *(uint *)(local_58 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_58 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_58 + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_58 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_80,local_58,uVar4,local_40);
      }
      else {
        puVar3 = *(undefined2 **)(local_58 + 8);
        *puVar3 = local_40[0];
        *(undefined2 **)(local_58 + 8) = puVar3 + 1;
      }
      uVar1 = *(uint *)(local_48 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_48 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_48 + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_48 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_70,local_48,uVar4,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(local_48 + 8);
        *puVar3 = local_34[0];
        *(undefined2 **)(local_48 + 8) = puVar3 + 1;
      }
      uVar1 = *(uint *)(local_4c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_4c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_4c + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_4c + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_78,local_4c,uVar4,local_38);
      }
      else {
        puVar3 = *(undefined2 **)(local_4c + 8);
        *puVar3 = local_38[0];
        *(undefined2 **)(local_4c + 8) = puVar3 + 1;
      }
      local_8 = 0xffffffff;
      if (0xf < local_18) {
        OpDelete_Wrapper(local_2c);
        return;
      }
      local_50 = local_50 + 1;
    } while ((short)local_50 < local_3c[0]);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
  return;
}


