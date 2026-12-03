// 00a93460 Z365_deser size=132

void FUN_00a93460(undefined4 param_1)

{
  int in_ECX;
  byte bVar1;
  undefined1 local_20 [12];
  undefined4 local_14;
  undefined2 local_10;
  undefined4 local_c;
  undefined2 local_8 [2];
  
  FUN_00a252d6(in_ECX + -0x18);
  FUN_00a25384(in_ECX + -0x14);
  FUN_00a25282((int)&param_1 + 3);
  bVar1 = 0;
  if (param_1._3_1_ != 0) {
    do {
      FUN_00a2542e(&local_c);
      FUN_00a252d6(local_8);
      local_14 = local_c;
      local_10 = local_8[0];
      FUN_00869e90(local_20,&local_14);
      bVar1 = bVar1 + 1;
    } while (bVar1 < param_1._3_1_);
  }
  return;
}


