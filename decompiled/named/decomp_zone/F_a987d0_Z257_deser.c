// 00a987d0 Z257_deser size=168

void FUN_00a987d0(undefined2 param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  int in_ECX;
  undefined1 local_14 [8];
  int local_c;
  ushort local_8 [2];
  
  FUN_00a252d6(in_ECX + -0x18);
  FUN_00a2532d(local_8);
  local_c = 0;
  if (local_8[0] != 0) {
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
    } while ((ushort)local_c < local_8[0]);
  }
  return;
}


