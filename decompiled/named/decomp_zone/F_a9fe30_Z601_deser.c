// 00a9fe30 Z601_deser size=116

void FUN_00a9fe30(void)

{
  int in_ECX;
  uint *puVar1;
  uint uVar2;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = in_ECX;
  FUN_00a252d6(in_ECX + -0x1c);
  puVar1 = (uint *)(in_ECX + -0x18);
  FUN_00a25483(puVar1);
  uVar2 = 0;
  if (*puVar1 != 0) {
    do {
      FUN_00a25384(&local_c);
      FUN_00a25384(&local_8);
      local_14 = local_c;
      local_10 = local_8;
      FUN_00a8e370(&local_14);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *puVar1);
  }
  return;
}


