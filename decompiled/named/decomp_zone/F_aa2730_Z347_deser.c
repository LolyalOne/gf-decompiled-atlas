// 00aa2730 Z347_deser size=194

void FUN_00aa2730(undefined2 param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  int in_ECX;
  undefined1 local_14 [8];
  int local_c;
  short local_8 [2];
  
  FUN_00a252d6(in_ECX + -0x1c);
  FUN_00a252d6(in_ECX + -0x1a);
  FUN_00a252d6(in_ECX + -0x18);
  FUN_00a252d6(local_8);
  local_c = 0;
  if (0 < local_8[0]) {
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
    } while (local_c < local_8[0]);
  }
  return;
}


