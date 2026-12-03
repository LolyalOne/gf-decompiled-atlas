// 00ab0a70 Z443_deser size=445

void FUN_00ab0a70(void)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int in_ECX;
  undefined1 local_54 [8];
  undefined1 local_4c [8];
  int local_44;
  uint local_40;
  int local_3c;
  ushort local_38 [2];
  undefined4 local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c24688;
  local_10 = ExceptionList;
  uVar3 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  local_3c = in_ECX;
  local_14 = uVar3;
  FUN_00a2532d(local_38);
  local_44 = 0;
  if (local_38[0] != 0) {
    do {
      FUN_00a25384(&local_34);
      uVar1 = *(uint *)(in_ECX + -0x48);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x40) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x44) - uVar1) >> 2))) {
        local_40 = *(uint *)(in_ECX + -0x44);
        if (local_40 < uVar1) {
          FUN_004dd294(uVar3);
        }
        FUN_006c7090(local_54,in_ECX + -0x4c,local_40,&local_34);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x44);
        *puVar2 = local_34;
        *(undefined4 **)(in_ECX + -0x44) = puVar2 + 1;
      }
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a25384(&local_34);
      uVar1 = *(uint *)(in_ECX + -0x18);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x10) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x14) - uVar1) >> 2))) {
        local_40 = *(uint *)(in_ECX + -0x14);
        if (local_40 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_4c,in_ECX + -0x1c,local_40,&local_34);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x14);
        *puVar2 = local_34;
        *(undefined4 **)(in_ECX + -0x14) = puVar2 + 1;
      }
      local_44 = local_44 + 1;
    } while ((ushort)local_44 < local_38[0]);
    in_ECX = local_3c;
  }
  FUN_00a252d6(in_ECX + -0xc);
  FUN_00a252d6(in_ECX + -10);
  FUN_00a252d6(in_ECX + -8);
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
    return;
  }
  OpDelete_Wrapper(local_2c);
  return;
}


