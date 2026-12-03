// 00a9b150 Z499_deser size=367

void FUN_00a9b150(void)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined2 local_8 [2];
  
  local_10 = 0;
  FUN_00a252d6(&local_10);
  local_18 = 0;
  if (0 < (short)local_10) {
    iVar5 = in_ECX + -0x14;
    local_c = iVar5;
    do {
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(in_ECX + -0x30);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x28) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x2c) - uVar1) >> 1))) {
        uVar4 = *(uint *)(in_ECX + -0x2c);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_20,in_ECX + -0x34,uVar4,local_8);
        iVar5 = local_c;
      }
      else {
        puVar2 = *(undefined2 **)(in_ECX + -0x2c);
        *puVar2 = local_8[0];
        *(undefined2 **)(in_ECX + -0x2c) = puVar2 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(in_ECX + -0x20);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x18) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x1c) - uVar1) >> 1))) {
        uVar4 = *(uint *)(in_ECX + -0x1c);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_28,in_ECX + -0x24,uVar4,local_8);
        iVar5 = local_c;
      }
      else {
        puVar2 = *(undefined2 **)(in_ECX + -0x1c);
        *puVar2 = local_8[0];
        *(undefined2 **)(in_ECX + -0x1c) = puVar2 + 1;
      }
      FUN_00a25384(&local_14);
      uVar1 = *(uint *)(iVar5 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar5 + 8) - uVar1) >> 2))) {
        uVar4 = *(uint *)(iVar5 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_30,local_c,uVar4,&local_14);
        iVar5 = local_c;
      }
      else {
        puVar3 = *(undefined4 **)(iVar5 + 8);
        *puVar3 = local_14;
        *(undefined4 **)(iVar5 + 8) = puVar3 + 1;
      }
      local_18 = local_18 + 1;
    } while ((short)local_18 < (short)local_10);
  }
  return;
}


