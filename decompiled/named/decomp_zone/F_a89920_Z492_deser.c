// 00a89920 Z492_deser size=325

void FUN_00a89920(void)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int in_ECX;
  undefined1 local_18 [8];
  uint local_10;
  undefined4 local_c;
  ushort local_8 [2];
  
  FUN_00a2532d(in_ECX + -0x28);
  FUN_00a2532d(in_ECX + -0x26);
  FUN_00a2532d(local_8);
  local_10 = 0;
  if (local_8[0] != 0) {
    do {
      FUN_00a25384(&local_c);
      uVar1 = *(uint *)(in_ECX + -0x20);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x18) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x1c) - uVar1) >> 2))) {
        uVar3 = *(uint *)(in_ECX + -0x1c);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_18,in_ECX + -0x24,uVar3,&local_c);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x1c);
        *puVar2 = local_c;
        *(undefined4 **)(in_ECX + -0x1c) = puVar2 + 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < local_8[0]);
  }
  FUN_00a2532d(local_8);
  local_10 = 0;
  if (local_8[0] != 0) {
    do {
      FUN_00a25384(&local_c);
      uVar1 = *(uint *)(in_ECX + -0x10);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -8) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0xc) - uVar1) >> 2))) {
        uVar3 = *(uint *)(in_ECX + -0xc);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_18,in_ECX + -0x14,uVar3,&local_c);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0xc);
        *puVar2 = local_c;
        *(undefined4 **)(in_ECX + -0xc) = puVar2 + 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < local_8[0]);
  }
  return;
}


