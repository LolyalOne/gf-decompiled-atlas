// Address:   0x00b0ea20
// Name:      FUN_00b0ea20
// Size:      685 bytes
// Signature: undefined FUN_00b0ea20()
// Callers:   0x00b0f933


void FUN_00b0ea20(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined4 local_68;
  uint local_64;
  undefined2 local_60 [2];
  undefined2 local_5c [2];
  undefined2 local_58 [2];
  short local_54 [2];
  int local_50;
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
  
  puStack_c = &LAB_00c2fd90;
  local_10 = ExceptionList;
  uVar5 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_34 = 0xf;
  local_38 = 0;
  local_48 = local_48 & 0xffffff00;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 1;
  local_50 = in_ECX;
  local_14 = uVar5;
  FUN_00a252d6(local_54);
  local_64 = 0;
  iVar6 = in_ECX;
  if (0 < local_54[0]) {
    do {
      FUN_00a25384(&local_68);
      uVar1 = *(uint *)(iVar6 + -100);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar6 + -0x5c) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar6 + -0x60) - uVar1) >> 2))) {
        uVar4 = *(uint *)(iVar6 + -0x60);
        if (uVar4 < uVar1) {
          FUN_004dd294(uVar5);
        }
        FUN_006c7090(local_88,local_50 + -0x68,uVar4,&local_68);
      }
      else {
        puVar2 = *(undefined4 **)(iVar6 + -0x60);
        *puVar2 = local_68;
        *(undefined4 **)(iVar6 + -0x60) = puVar2 + 1;
      }
      FUN_00a25c5a(local_4c);
      iVar6 = local_50;
      FUN_00500860(local_4c);
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a252d6(local_58);
      uVar1 = *(uint *)(in_ECX + -0x34);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x2c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x30) - uVar1) >> 1))) {
        uVar4 = *(uint *)(in_ECX + -0x30);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_80,in_ECX + -0x38,uVar4,local_58);
        iVar6 = local_50;
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0x30);
        *puVar3 = local_58[0];
        *(undefined2 **)(in_ECX + -0x30) = puVar3 + 1;
      }
      FUN_00a252d6(local_60);
      uVar1 = *(uint *)(iVar6 + -0x24);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar6 + -0x1c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar6 + -0x20) - uVar1) >> 1))) {
        uVar4 = *(uint *)(iVar6 + -0x20);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_78,local_50 + -0x28,uVar4,local_60);
      }
      else {
        puVar3 = *(undefined2 **)(iVar6 + -0x20);
        *puVar3 = local_60[0];
        *(undefined2 **)(iVar6 + -0x20) = puVar3 + 1;
      }
      FUN_00a252d6(local_5c);
      uVar1 = *(uint *)(local_50 + -0x14);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_50 + -0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_50 + -0x10) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_50 + -0x10);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_70,local_50 + -0x18,uVar4,local_5c);
      }
      else {
        puVar3 = *(undefined2 **)(local_50 + -0x10);
        *puVar3 = local_5c[0];
        *(undefined2 **)(local_50 + -0x10) = puVar3 + 1;
      }
      local_64 = local_64 + 1;
      iVar6 = local_50;
    } while ((int)(local_64 & 0xffff) < (int)local_54[0]);
  }
  FUN_00a252d6(iVar6 + -8);
  FUN_00a252d6(iVar6 + -6);
  if (0xf < local_18) {
    OpDelete_Wrapper(local_2c);
    return;
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  if (local_34 < 0x10) {
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
    return;
  }
  OpDelete_Wrapper(local_48);
  return;
}

