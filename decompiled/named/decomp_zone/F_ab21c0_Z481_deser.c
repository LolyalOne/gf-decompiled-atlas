// 00ab21c0 Z481_deser size=852

void FUN_00ab21c0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  int in_ECX;
  undefined1 local_74 [8];
  undefined1 local_6c [8];
  undefined1 local_64 [8];
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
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
  puStack_c = &LAB_00c248a8;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  FUN_00a252d6(in_ECX + -0xa4);
  FUN_00a25384(in_ECX + -0xa0);
  FUN_00a25c5a(in_ECX + -0x9c);
  local_34 = 0;
  FUN_00a25483(&local_34);
  local_38 = 0;
  if (local_34 != 0) {
    do {
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_8 = 0;
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a25384(&local_3c);
      uVar1 = *(uint *)(in_ECX + -0x6c);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -100) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x68) - uVar1) >> 2))) {
        uVar4 = *(uint *)(in_ECX + -0x68);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_5c,in_ECX + -0x70,uVar4,&local_3c);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x68);
        *puVar2 = local_3c;
        *(undefined4 **)(in_ECX + -0x68) = puVar2 + 1;
      }
      FUN_00a25384(&local_4c);
      uVar1 = *(uint *)(in_ECX + -0x5c);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x54) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x58) - uVar1) >> 2))) {
        uVar4 = *(uint *)(in_ECX + -0x58);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_64,in_ECX + -0x60,uVar4,&local_4c);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x58);
        *puVar2 = local_4c;
        *(undefined4 **)(in_ECX + -0x58) = puVar2 + 1;
      }
      FUN_00a25384(&local_48);
      uVar1 = *(uint *)(in_ECX + -0x4c);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x44) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x48) - uVar1) >> 2))) {
        uVar4 = *(uint *)(in_ECX + -0x48);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_74,in_ECX + -0x50,uVar4,&local_48);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x48);
        *puVar2 = local_48;
        *(undefined4 **)(in_ECX + -0x48) = puVar2 + 1;
      }
      FUN_00a25384(&local_44);
      uVar1 = *(uint *)(in_ECX + -0x3c);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x34) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x38) - uVar1) >> 2))) {
        uVar4 = *(uint *)(in_ECX + -0x38);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_6c,in_ECX + -0x40,uVar4,&local_44);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x38);
        *puVar2 = local_44;
        *(undefined4 **)(in_ECX + -0x38) = puVar2 + 1;
      }
      FUN_00a25384(&local_40);
      uVar1 = *(uint *)(in_ECX + -0x2c);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x24) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x28) - uVar1) >> 2))) {
        uVar4 = *(uint *)(in_ECX + -0x28);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_54,in_ECX + -0x30,uVar4,&local_40);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x28);
        *puVar2 = local_40;
        *(undefined4 **)(in_ECX + -0x28) = puVar2 + 1;
      }
      local_8 = 0xffffffff;
      if (0xf < local_18) {
        OpDelete_Wrapper(local_2c);
        return;
      }
      local_38 = local_38 + 1;
    } while (local_38 < local_34);
  }
  FUN_00a25384(in_ECX + -0x20);
  FUN_00a25384(in_ECX + -0x1c);
  FUN_00a25384(in_ECX + -0x18);
  FUN_00a25483(&local_34);
  local_38 = 0;
  if (local_34 != 0) {
    do {
      FUN_00a252d6(&local_3c);
      uVar1 = *(uint *)(in_ECX + -0x10);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -8) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0xc) - uVar1) >> 1))) {
        uVar4 = *(uint *)(in_ECX + -0xc);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_54,in_ECX + -0x14,uVar4,&local_3c);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0xc);
        *puVar3 = (undefined2)local_3c;
        *(undefined2 **)(in_ECX + -0xc) = puVar3 + 1;
      }
      local_38 = local_38 + 1;
    } while (local_38 < local_34);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
  return;
}


