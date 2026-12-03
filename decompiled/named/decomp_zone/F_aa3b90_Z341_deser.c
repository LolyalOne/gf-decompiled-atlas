// 00aa3b90 Z341_deser size=209

void FUN_00aa3b90(undefined2 param_1)

{
  undefined2 *puVar1;
  short sVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_8 [2];
  
  sVar2 = 0;
  local_c = 0;
  FUN_00a252d6(&local_c);
  if (0 < (short)local_c) {
    do {
      FUN_00a2532d(&param_1);
      FUN_00a2532d(local_8);
      puVar1 = (undefined2 *)FUN_00a9feb0(&param_1);
      sVar2 = sVar2 + 1;
      *puVar1 = local_8[0];
    } while (sVar2 < (short)local_c);
  }
  sVar2 = 0;
  local_c = 0;
  FUN_00a252d6(&local_c);
  if (0 < (short)local_c) {
    do {
      FUN_00a25384(&local_14);
      FUN_00a25384(&local_10);
      local_1c = local_14;
      local_18 = local_10;
      FUN_00a2532d(&param_1);
      puVar1 = (undefined2 *)FUN_00a9ff40(&local_1c);
      sVar2 = sVar2 + 1;
      *puVar1 = param_1;
    } while (sVar2 < (short)local_c);
  }
  return;
}


