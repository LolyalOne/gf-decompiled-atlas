// 00ab5c20 Z344_deser size=500

void FUN_00ab5c20(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  ushort uVar5;
  int iVar6;
  undefined1 local_50 [8];
  undefined1 local_48 [4];
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  undefined4 *local_34;
  undefined4 *local_30;
  int local_2c;
  int local_28;
  ushort local_24 [2];
  char acStack_20 [12];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c249d8;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)(acStack_20 + 0x1c);
  ExceptionList = &local_10;
  local_40 = param_1;
  FUN_00a2532d(local_24);
  local_28 = 0;
  if (local_24[0] != 0) {
    do {
      FUN_00a2532d(local_48);
      uVar5 = 1;
      iVar6 = 0;
      do {
        uVar5 = uVar5 * 2;
        acStack_20[iVar6] = (uVar5 & local_48._0_2_) == uVar5;
        iVar6 = iVar6 + 1;
      } while (iVar6 < 0xc);
      iVar6 = 0;
      local_34 = (undefined4 *)0x0;
      local_30 = (undefined4 *)0x0;
      local_2c = 0;
      local_8 = 0;
      do {
        if (acStack_20[iVar6] == '\0') {
          local_3c = 0xffffffff;
        }
        else {
          FUN_00a25384(&local_3c);
        }
        puVar4 = local_30;
        if ((local_34 == (undefined4 *)0x0) ||
           ((uint)(local_2c - (int)local_34 >> 2) <= (uint)((int)local_30 - (int)local_34 >> 2))) {
          if (local_30 < local_34) {
            FUN_004dd294();
          }
          FUN_006c7090(local_50,local_38,puVar4,&local_3c);
        }
        else {
          *local_30 = local_3c;
          local_30 = local_30 + 1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 0xc);
      FUN_00a3b0e0(local_38);
      local_8 = 0xffffffff;
      if (local_34 != (undefined4 *)0x0) {
        OpDelete_Wrapper(local_34);
        return;
      }
      local_28 = local_28 + 1;
      local_34 = (undefined4 *)0x0;
      local_30 = (undefined4 *)0x0;
      local_2c = 0;
    } while (local_28 < (int)(uint)local_24[0]);
  }
  FUN_00a2532d(local_24);
  iVar6 = 0;
  if (local_24[0] != 0) {
    do {
      FUN_00a25384(&local_28);
      uVar1 = *(uint *)(local_44 + -0x10);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_44 + -8) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_44 + -0xc) - uVar1) >> 2))) {
        uVar3 = *(uint *)(local_44 + -0xc);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_50,local_44 + -0x14,uVar3,&local_28);
      }
      else {
        piVar2 = *(int **)(local_44 + -0xc);
        *piVar2 = local_28;
        *(int **)(local_44 + -0xc) = piVar2 + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)local_24[0]);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(acStack_20 + 0x1c));
  return;
}


