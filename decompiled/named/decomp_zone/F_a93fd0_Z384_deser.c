// 00a93fd0 Z384_deser size=183

void FUN_00a93fd0(undefined4 param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  int in_ECX;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = in_ECX;
  FUN_00a252d6(&local_8);
  if (0 < (short)local_8) {
    do {
      param_1 = 0;
      FUN_00a252d6(&param_1);
      uVar1 = *(uint *)(in_ECX + -0x14);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x10) - uVar1) >> 1))) {
        uVar3 = *(uint *)(in_ECX + -0x10);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_14,in_ECX + -0x18,uVar3,&param_1);
      }
      else {
        puVar2 = *(undefined2 **)(in_ECX + -0x10);
        *puVar2 = (undefined2)param_1;
        *(undefined2 **)(in_ECX + -0x10) = puVar2 + 1;
      }
      local_8 = local_8 + -1;
    } while (0 < (short)local_8);
    in_ECX = local_c;
  }
  FUN_00a25384(in_ECX + -8);
  return;
}


