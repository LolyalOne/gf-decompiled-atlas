// 00ab2080 Z475_deser size=291

void FUN_00ab2080(void)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  undefined1 local_48 [8];
  int local_40;
  uint local_3c;
  undefined2 local_38 [2];
  ushort local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24788;
  local_10 = ExceptionList;
  uVar4 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_14 = uVar4;
  FUN_00a2532d(local_34);
  local_3c = 0;
  if (local_34[0] != 0) {
    local_40 = in_ECX + -0x14;
    do {
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_8 = 0;
      FUN_00a252d6(local_38);
      FUN_00a25c5a(local_30);
      uVar1 = *(uint *)(in_ECX + -0x20);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x18) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x1c) - uVar1) >> 1))) {
        uVar3 = *(uint *)(in_ECX + -0x1c);
        if (uVar3 < uVar1) {
          FUN_004dd294(uVar4);
        }
        FUN_005fce90(local_48,in_ECX + -0x24,uVar3,local_38);
      }
      else {
        puVar2 = *(undefined2 **)(in_ECX + -0x1c);
        *puVar2 = local_38[0];
        *(undefined2 **)(in_ECX + -0x1c) = puVar2 + 1;
      }
      FUN_00500860(local_30);
      local_8 = 0xffffffff;
      if (0xf < local_18) {
        OpDelete_Wrapper(local_2c);
        return;
      }
      local_3c = local_3c + 1;
    } while (local_3c < local_34[0]);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
  return;
}


