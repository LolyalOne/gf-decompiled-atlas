// 00ab7bb0 Z408_deser size=412

void FUN_00ab7bb0(ushort param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined1 local_48 [4];
  undefined4 *local_44;
  undefined4 *local_40;
  int local_3c;
  undefined1 local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  ushort local_14 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24db8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = in_ECX;
  FUN_00a252d6(in_ECX + -0x28);
  FUN_00a252d6(in_ECX + -0x26);
  FUN_00a25384(in_ECX + -0x24);
  FUN_00a25282(in_ECX + -0x20);
  FUN_00a2532d(local_14);
  local_1c = 0;
  if (local_14[0] != 0) {
    do {
      FUN_00a2532d(&param_1);
      local_44 = (undefined4 *)0x0;
      local_40 = (undefined4 *)0x0;
      local_3c = 0;
      local_8 = 0;
      local_18 = 0;
      if (param_1 != 0) {
        do {
          FUN_00a25384(&local_28);
          FUN_00a25384(&local_24);
          puVar1 = local_40;
          local_2c = local_24;
          local_30 = local_28;
          if ((local_44 == (undefined4 *)0x0) ||
             ((uint)(local_3c - (int)local_44 >> 3) <= (uint)((int)local_40 - (int)local_44 >> 3)))
          {
            if (local_40 < local_44) {
              FUN_004dd294();
            }
            FUN_00a87d40(local_38,local_48,puVar1,&local_30);
          }
          else {
            *local_40 = local_28;
            local_40[1] = local_24;
            local_40 = local_40 + 2;
          }
          local_18 = local_18 + 1;
        } while ((ushort)local_18 < param_1);
        in_ECX = local_20;
      }
      FUN_00ab74a0(local_48);
      local_8 = 0xffffffff;
      if (local_44 != (undefined4 *)0x0) {
        OpDelete_Wrapper(local_44);
        return;
      }
      local_1c = local_1c + 1;
      local_44 = (undefined4 *)0x0;
      local_40 = (undefined4 *)0x0;
      local_3c = 0;
    } while ((ushort)local_1c < local_14[0]);
  }
  FUN_00a25282(in_ECX + -0x1f);
  FUN_00a25384(in_ECX + -0xc);
  FUN_00a25384(in_ECX + -8);
  ExceptionList = local_10;
  return;
}


