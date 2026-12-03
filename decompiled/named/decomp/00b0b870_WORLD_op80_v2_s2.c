// Address:   0x00b0b870
// Name:      FUN_00b0b870
// Size:      119 bytes
// Signature: undefined FUN_00b0b870()
// Callers:   0x00b0ce63


void FUN_00b0b870(undefined2 param_1)

{
  int in_ECX;
  uint uVar1;
  undefined4 local_18;
  undefined2 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  FUN_00a2542e(&local_c);
  *(undefined4 *)(in_ECX + -8) = local_c;
  uVar1 = 0;
  local_8 = 0;
  FUN_00a25483(&local_8);
  if (local_8 != 0) {
    do {
      FUN_00a25384(&local_10);
      FUN_00a252d6(&param_1);
      local_18 = local_10;
      local_14 = param_1;
      FUN_00b78910(&local_18);
      uVar1 = uVar1 + 1;
    } while (uVar1 < local_8);
  }
  return;
}

