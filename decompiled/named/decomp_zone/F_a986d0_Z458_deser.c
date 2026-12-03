// 00a986d0 Z458_deser size=117

void FUN_00a986d0(undefined2 param_1)

{
  int in_ECX;
  int iVar1;
  undefined1 local_20 [12];
  undefined4 local_14;
  undefined2 local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00a252d6(in_ECX + -0x14);
  iVar1 = 0;
  local_8 = 0;
  FUN_00a2542e(&local_8);
  if (0 < local_8) {
    do {
      FUN_00a2542e(&local_c);
      FUN_00a252d6(&param_1);
      local_14 = local_c;
      local_10 = param_1;
      FUN_00869e90(local_20,&local_14);
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_8);
  }
  return;
}


