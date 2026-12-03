// 00ab32c0 Z547_deser size=419

void FUN_00ab32c0(undefined4 param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  int in_ECX;
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  int local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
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
  puStack_c = &LAB_00c247e8;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_44 = param_1;
  FUN_00a252d6(in_ECX + -0x38);
  FUN_00a252d6(in_ECX + -0x36);
  local_3c = 0;
  FUN_00a253d9(&local_3c);
  local_40 = 0;
  if (local_3c != 0) {
    local_48 = in_ECX + -0x24;
    do {
      local_38 = 0;
      FUN_00a252d6(&local_38);
      uVar1 = *(uint *)(in_ECX + -0x30);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x28) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x2c) - uVar1) >> 1))) {
        uVar3 = *(uint *)(in_ECX + -0x2c);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_50,in_ECX + -0x34,uVar3,&local_38);
      }
      else {
        puVar2 = *(undefined2 **)(in_ECX + -0x2c);
        *puVar2 = (undefined2)local_38;
        *(undefined2 **)(in_ECX + -0x2c) = puVar2 + 1;
      }
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_8 = 0;
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(in_ECX + -0x10);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -8) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0xc) - uVar1) >> 1))) {
        uVar3 = *(uint *)(in_ECX + -0xc);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_58,in_ECX + -0x14,uVar3,local_34);
      }
      else {
        puVar2 = *(undefined2 **)(in_ECX + -0xc);
        *puVar2 = local_34[0];
        *(undefined2 **)(in_ECX + -0xc) = puVar2 + 1;
      }
      local_8 = 0xffffffff;
      if (0xf < local_18) {
        OpDelete_Wrapper(local_2c);
        return;
      }
      local_40 = local_40 + 1;
    } while (local_40 < local_3c);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
  return;
}


