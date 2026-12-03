// 00a93140 Z361_deser size=459

void FUN_00a93140(void)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int in_ECX;
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  short local_14 [2];
  undefined2 local_10 [2];
  undefined2 local_c [3];
  undefined1 local_5;
  
  FUN_00a252d6(local_14);
  local_24 = 0;
  if (0 < local_14[0]) {
    local_18 = in_ECX + -0x24;
    local_20 = in_ECX + -0x14;
    do {
      FUN_00a2522e(&local_5);
      uVar1 = *(uint *)(in_ECX + -0x40);
      if ((uVar1 == 0) || (*(int *)(in_ECX + -0x38) - uVar1 <= *(int *)(in_ECX + -0x3c) - uVar1)) {
        uVar5 = *(uint *)(in_ECX + -0x3c);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c2fd0(local_2c,in_ECX + -0x44,uVar5,&local_5);
      }
      else {
        puVar2 = *(undefined1 **)(in_ECX + -0x3c);
        *puVar2 = local_5;
        *(undefined1 **)(in_ECX + -0x3c) = puVar2 + 1;
      }
      FUN_00a252d6(local_c);
      uVar1 = *(uint *)(in_ECX + -0x30);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x28) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x2c) - uVar1) >> 1))) {
        uVar5 = *(uint *)(in_ECX + -0x2c);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_34,in_ECX + -0x34,uVar5,local_c);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0x2c);
        *puVar3 = local_c[0];
        *(undefined2 **)(in_ECX + -0x2c) = puVar3 + 1;
      }
      FUN_00a2532d(local_10);
      uVar1 = *(uint *)(local_18 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_18 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_18 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_18 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_3c,local_18,uVar5,local_10);
      }
      else {
        puVar3 = *(undefined2 **)(local_18 + 8);
        *puVar3 = local_10[0];
        *(undefined2 **)(local_18 + 8) = puVar3 + 1;
      }
      FUN_00a25384(&local_1c);
      uVar1 = *(uint *)(local_20 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_20 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_20 + 8) - uVar1) >> 2))) {
        uVar5 = *(uint *)(local_20 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_44,local_20,uVar5,&local_1c);
      }
      else {
        puVar4 = *(undefined4 **)(local_20 + 8);
        *puVar4 = local_1c;
        *(undefined4 **)(local_20 + 8) = puVar4 + 1;
      }
      local_24 = local_24 + 1;
    } while ((short)local_24 < local_14[0]);
  }
  return;
}


