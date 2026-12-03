// 00a98880 Z460_deser size=290

void FUN_00a98880(void)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int in_ECX;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  uint local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00a2522e(in_ECX + -0x28);
  local_10 = 0;
  FUN_00a25483(&local_10);
  local_14 = 0;
  if (local_10 != 0) {
    do {
      local_8 = 0;
      FUN_00a25384(&local_8);
      uVar1 = *(uint *)(in_ECX + -0x20);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x18) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x1c) - uVar1) >> 2))) {
        uVar3 = *(uint *)(in_ECX + -0x1c);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_1c,in_ECX + -0x24,uVar3,&local_8);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x1c);
        *puVar2 = local_8;
        *(undefined4 **)(in_ECX + -0x1c) = puVar2 + 1;
      }
      local_c = 0;
      FUN_00a253d9(&local_c);
      uVar1 = *(uint *)(in_ECX + -0x10);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -8) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0xc) - uVar1) >> 2))) {
        uVar3 = *(uint *)(in_ECX + -0xc);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220(local_24,in_ECX + -0x14,uVar3,&local_c);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0xc);
        *puVar2 = local_c;
        *(undefined4 **)(in_ECX + -0xc) = puVar2 + 1;
      }
      local_14 = local_14 + 1;
    } while (local_14 < local_10);
  }
  return;
}


