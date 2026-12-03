// 00a9fc20 Z596_deser size=162

void FUN_00a9fc20(undefined2 param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  int in_ECX;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  local_8 = 0;
  FUN_00a2542e(&local_8);
  local_c = 0;
  if (0 < local_8) {
    do {
      FUN_00a252d6(&param_1);
      uVar1 = *(uint *)(in_ECX + -0x10);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -8) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0xc) - uVar1) >> 1))) {
        uVar3 = *(uint *)(in_ECX + -0xc);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_14,in_ECX + -0x14,uVar3,&param_1);
      }
      else {
        puVar2 = *(undefined2 **)(in_ECX + -0xc);
        *puVar2 = param_1;
        *(undefined2 **)(in_ECX + -0xc) = puVar2 + 1;
      }
      local_c = local_c + 1;
    } while (local_c < local_8);
  }
  return;
}


