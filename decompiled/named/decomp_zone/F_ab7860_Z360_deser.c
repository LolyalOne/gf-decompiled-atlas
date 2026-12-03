// 00ab7860 Z360_deser size=724

void FUN_00ab7860(undefined4 param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint *puVar4;
  ushort uVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  undefined1 local_64 [8];
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  undefined4 local_54;
  undefined1 local_50 [4];
  uint *local_4c;
  uint *local_48;
  int local_44;
  int local_40;
  ushort local_3c [2];
  short local_38 [2];
  uint local_34;
  short local_30 [2];
  uint local_2c;
  undefined2 local_28 [2];
  undefined1 local_24 [4];
  undefined2 *local_20;
  undefined2 *local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24d80;
  local_10 = ExceptionList;
  uVar6 = DAT_00d39fcc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  local_54 = param_1;
  local_40 = in_ECX;
  local_14 = uVar6;
  FUN_00a252d6(in_ECX + -0x38);
  FUN_00a252d6(local_38);
  local_34 = 0;
  if (0 < local_38[0]) {
    do {
      FUN_00a252d6(local_28);
      uVar1 = *(uint *)(in_ECX + -0x30);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x28) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x2c) - uVar1) >> 1))) {
        uVar3 = *(uint *)(in_ECX + -0x2c);
        if (uVar3 < uVar1) {
          FUN_004dd294(uVar6);
        }
        FUN_005fce90(local_64,in_ECX + -0x34,uVar3,local_28);
      }
      else {
        puVar2 = *(undefined2 **)(in_ECX + -0x2c);
        *puVar2 = local_28[0];
        *(undefined2 **)(in_ECX + -0x2c) = puVar2 + 1;
      }
      local_20 = (undefined2 *)0x0;
      local_1c = (undefined2 *)0x0;
      local_18 = 0;
      local_8 = 0;
      FUN_00a252d6(local_30);
      local_2c = 0;
      if (0 < local_30[0]) {
        do {
          FUN_00a252d6(local_28);
          puVar2 = local_1c;
          if ((local_20 == (undefined2 *)0x0) ||
             ((uint)(local_18 - (int)local_20 >> 1) <= (uint)((int)local_1c - (int)local_20 >> 1)))
          {
            if (local_1c < local_20) {
              FUN_004dd294();
            }
            FUN_005fce90(local_5c,local_24,puVar2,local_28);
          }
          else {
            *local_1c = local_28[0];
            local_1c = local_1c + 1;
          }
          local_2c = local_2c + 1;
        } while ((int)(local_2c & 0xffff) < (int)local_30[0]);
      }
      FUN_00ab7420(local_24);
      local_8 = 0xffffffff;
      if (local_20 != (undefined2 *)0x0) {
        OpDelete_Wrapper(local_20);
        return;
      }
      local_34 = local_34 + 1;
      local_20 = (undefined2 *)0x0;
      local_1c = (undefined2 *)0x0;
      local_18 = 0;
    } while ((int)(local_34 & 0xffff) < (int)local_38[0]);
    in_ECX = local_40;
  }
  FUN_00a2532d(local_3c);
  local_34 = 0;
  if (local_3c[0] != 0) {
    local_40 = in_ECX + -0x14;
    do {
      FUN_00a2532d(local_58);
      uVar5 = 1;
      iVar7 = 0;
      do {
        uVar5 = uVar5 * 2;
        local_24[iVar7 + 4] = (uVar5 & local_58._0_2_) == uVar5;
        iVar7 = iVar7 + 1;
      } while (iVar7 < 0xc);
      local_4c = (uint *)0x0;
      local_48 = (uint *)0x0;
      local_44 = 0;
      local_8 = 1;
      iVar7 = 0;
      do {
        if (local_24[iVar7 + 4] == '\0') {
          local_2c = 0xffffffff;
        }
        else {
          FUN_00a25384(&local_2c);
        }
        puVar4 = local_48;
        if ((local_4c == (uint *)0x0) ||
           ((uint)(local_44 - (int)local_4c >> 2) <= (uint)((int)local_48 - (int)local_4c >> 2))) {
          if (local_48 < local_4c) {
            FUN_004dd294();
          }
          FUN_006c7090(local_64,local_50,puVar4,&local_2c);
        }
        else {
          *local_48 = local_2c;
          local_48 = local_48 + 1;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 0xc);
      FUN_00a3b0e0(local_50);
      local_8 = 0xffffffff;
      if (local_4c != (uint *)0x0) {
        OpDelete_Wrapper(local_4c);
        return;
      }
      local_34 = local_34 + 1;
      local_4c = (uint *)0x0;
      local_48 = (uint *)0x0;
      local_44 = 0;
    } while ((ushort)local_34 < local_3c[0]);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_24 + 0x20));
  return;
}


