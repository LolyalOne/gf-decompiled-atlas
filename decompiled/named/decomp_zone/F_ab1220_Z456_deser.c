// 00ab1220 Z456_deser size=445

void FUN_00ab1220(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  int in_ECX;
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  int local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  ushort local_3c [2];
  undefined2 local_38 [3];
  char local_31;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24728;
  local_10 = ExceptionList;
  uVar5 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_40 = param_1;
  local_44 = in_ECX;
  local_14 = uVar5;
  FUN_00a252d6(in_ECX + -0x3c);
  FUN_00a2532d(local_3c);
  local_4c = 0;
  if (local_3c[0] != 0) {
    do {
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_8 = 0;
      FUN_00a25384(&local_48);
      uVar1 = *(uint *)(in_ECX + -0x34);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x2c) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x30) - uVar1) >> 2))) {
        uVar4 = *(uint *)(in_ECX + -0x30);
        if (uVar4 < uVar1) {
          FUN_004dd294(uVar5);
        }
        FUN_006c7090(local_54,in_ECX + -0x38,uVar4,&local_48);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x30);
        *puVar2 = local_48;
        *(undefined4 **)(in_ECX + -0x30) = puVar2 + 1;
      }
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a252d6(local_38);
      uVar1 = *(uint *)(in_ECX + -0x14);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x10) - uVar1) >> 1))) {
        uVar4 = *(uint *)(in_ECX + -0x10);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_5c,in_ECX + -0x18,uVar4,local_38);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0x10);
        *puVar3 = local_38[0];
        *(undefined2 **)(in_ECX + -0x10) = puVar3 + 1;
      }
      local_8 = 0xffffffff;
      if (0xf < local_18) {
        OpDelete_Wrapper(local_2c);
        return;
      }
      local_4c = local_4c + 1;
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
    } while ((ushort)local_4c < local_3c[0]);
    in_ECX = local_44;
  }
  FUN_00a2522e(&local_31);
  *(bool *)(in_ECX + -8) = local_31 != '\0';
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
  return;
}


