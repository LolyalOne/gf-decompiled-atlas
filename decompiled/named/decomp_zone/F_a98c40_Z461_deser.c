// 00a98c40 Z461_deser size=101

void FUN_00a98c40(undefined4 param_1)

{
  uint uVar1;
  undefined1 local_20 [12];
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  FUN_00a25483(&local_8);
  uVar1 = 0;
  if (local_8 != 0) {
    do {
      FUN_00a2522e((int)&param_1 + 3);
      FUN_00a25384(&local_c);
      local_14[0] = param_1._3_1_;
      local_10 = local_c;
      FUN_00a98b90(local_20,local_14);
      uVar1 = uVar1 + 1;
    } while (uVar1 < local_8);
  }
  return;
}


