// 00a9be00 Z519_exec size=457

void FUN_00a9be00(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = in_ECX;
  FUN_00a25384(in_ECX + -0x48);
  FUN_00a25483(&local_8);
  local_1c = 0;
  if (local_8 != 0) {
    do {
      FUN_00a25384(&local_10);
      FUN_00a25384(&local_14);
      FUN_00a253d9(&local_18);
      uVar3 = *(uint *)(in_ECX + -0x40);
      if ((uVar3 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x38) - uVar3) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x3c) - uVar3) >> 2))) {
        uVar2 = *(uint *)(in_ECX + -0x3c);
        if (uVar2 < uVar3) {
          FUN_004dd294();
        }
        FUN_006c7090(local_28,in_ECX + -0x44,uVar2,&local_10);
      }
      else {
        puVar1 = *(undefined4 **)(in_ECX + -0x3c);
        *puVar1 = local_10;
        *(undefined4 **)(in_ECX + -0x3c) = puVar1 + 1;
      }
      uVar3 = *(uint *)(in_ECX + -0x30);
      if ((uVar3 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x28) - uVar3) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x2c) - uVar3) >> 2))) {
        uVar2 = *(uint *)(in_ECX + -0x2c);
        if (uVar2 < uVar3) {
          FUN_004dd294();
        }
        FUN_006c7090(local_30,in_ECX + -0x34,uVar2,&local_14);
      }
      else {
        puVar1 = *(undefined4 **)(in_ECX + -0x2c);
        *puVar1 = local_14;
        *(undefined4 **)(in_ECX + -0x2c) = puVar1 + 1;
      }
      uVar3 = *(uint *)(local_c + -0x20);
      if ((uVar3 == 0) ||
         ((uint)((int)(*(int *)(local_c + -0x18) - uVar3) >> 2) <=
          (uint)((int)(*(int *)(local_c + -0x1c) - uVar3) >> 2))) {
        uVar2 = *(uint *)(local_c + -0x1c);
        if (uVar2 < uVar3) {
          FUN_004dd294();
        }
        FUN_00746220(local_38,local_c + -0x24,uVar2,&local_18);
      }
      else {
        puVar1 = *(undefined4 **)(local_c + -0x1c);
        *puVar1 = local_18;
        *(undefined4 **)(local_c + -0x1c) = puVar1 + 1;
      }
      local_1c = local_1c + 1;
    } while (local_1c < local_8);
  }
  FUN_00a25483(&local_8);
  uVar3 = 0;
  if (local_8 != 0) {
    do {
      local_20 = 0;
      local_1c = 0;
      FUN_00a25384(&local_20);
      FUN_00a25384(&local_1c);
      FUN_00b78910(&local_20);
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_8);
  }
  return;
}


