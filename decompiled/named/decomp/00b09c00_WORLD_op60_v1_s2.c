// Address:   0x00b09c00
// Name:      FUN_00b09c00
// Size:      372 bytes
// Signature: undefined FUN_00b09c00()
// Callers:   0x00b0ce53


void FUN_00b09c00(void)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  uint local_1c;
  undefined4 local_18;
  int local_14;
  short local_10 [2];
  undefined2 local_c [2];
  undefined2 local_8 [2];
  
  FUN_00a252d6(local_10);
  local_1c = 0;
  if (0 < local_10[0]) {
    iVar5 = in_ECX + -0x14;
    local_14 = iVar5;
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
        FUN_005fce90(local_24,in_ECX + -0x34,uVar4,local_8);
        iVar5 = local_14;
      }
      else {
        puVar2 = *(undefined2 **)(in_ECX + -0x2c);
        *puVar2 = local_8[0];
        *(undefined2 **)(in_ECX + -0x2c) = puVar2 + 1;
      }
      FUN_00a252d6(local_c);
      uVar1 = *(uint *)(in_ECX + -0x20);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x18) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x1c) - uVar1) >> 1))) {
        uVar4 = *(uint *)(in_ECX + -0x1c);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_2c,in_ECX + -0x24,uVar4,local_c);
        iVar5 = local_14;
      }
      else {
        puVar2 = *(undefined2 **)(in_ECX + -0x1c);
        *puVar2 = local_c[0];
        *(undefined2 **)(in_ECX + -0x1c) = puVar2 + 1;
      }
      FUN_00a25384(&local_18);
      uVar1 = *(uint *)(iVar5 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar5 + 8) - uVar1) >> 2))) {
        uVar4 = *(uint *)(iVar5 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_34,local_14,uVar4,&local_18);
        iVar5 = local_14;
      }
      else {
        puVar3 = *(undefined4 **)(iVar5 + 8);
        *puVar3 = local_18;
        *(undefined4 **)(iVar5 + 8) = puVar3 + 1;
      }
      local_1c = local_1c + 1;
    } while ((int)(local_1c & 0xffff) < (int)local_10[0]);
  }
  return;
}

