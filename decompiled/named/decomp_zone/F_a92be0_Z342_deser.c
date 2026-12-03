// 00a92be0 Z342_deser size=408

void FUN_00a92be0(void)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int in_ECX;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  uint local_18;
  int local_14;
  short local_10 [2];
  undefined2 local_c [3];
  undefined1 local_5;
  
  local_14 = in_ECX;
  FUN_00a25384(in_ECX + -0x3c);
  FUN_00a252d6(local_10);
  local_18 = 0;
  if (0 < local_10[0]) {
    do {
      FUN_00a252d6(local_c);
      uVar1 = *(uint *)(in_ECX + -0x34);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x2c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x30) - uVar1) >> 1))) {
        uVar4 = *(uint *)(in_ECX + -0x30);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_20,in_ECX + -0x38,uVar4,local_c);
      }
      else {
        puVar2 = *(undefined2 **)(in_ECX + -0x30);
        *puVar2 = local_c[0];
        *(undefined2 **)(in_ECX + -0x30) = puVar2 + 1;
      }
      FUN_00a252d6(local_c);
      uVar1 = *(uint *)(in_ECX + -0x24);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x1c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x20) - uVar1) >> 1))) {
        uVar4 = *(uint *)(in_ECX + -0x20);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_28,in_ECX + -0x28,uVar4,local_c);
      }
      else {
        puVar2 = *(undefined2 **)(in_ECX + -0x20);
        *puVar2 = local_c[0];
        *(undefined2 **)(in_ECX + -0x20) = puVar2 + 1;
      }
      FUN_00a2522e(&local_5);
      uVar1 = *(uint *)(local_14 + -0x14);
      if ((uVar1 == 0) || (*(int *)(local_14 + -0xc) - uVar1 <= *(int *)(local_14 + -0x10) - uVar1))
      {
        uVar4 = *(uint *)(local_14 + -0x10);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c2fd0(local_30,local_14 + -0x18,uVar4,&local_5);
      }
      else {
        puVar3 = *(undefined1 **)(local_14 + -0x10);
        *puVar3 = local_5;
        *(undefined1 **)(local_14 + -0x10) = puVar3 + 1;
      }
      local_18 = local_18 + 1;
    } while ((int)(local_18 & 0xffff) < (int)local_10[0]);
    in_ECX = local_14;
  }
  FUN_00a2532d(in_ECX + -8);
  FUN_00a2532d(in_ECX + -6);
  return;
}


