// 00a8d110 Z530_exec size=212

void FUN_00a8d110(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int in_ECX;
  undefined1 local_14 [8];
  int local_c;
  undefined4 local_8;
  
  FUN_00a252d6(in_ECX + -0x24);
  FUN_00a252d6(in_ECX + -0x22);
  FUN_00a252d6(in_ECX + -0x20);
  FUN_00a25384(in_ECX + -0x1c);
  FUN_00a25384(in_ECX + -8);
  param_1 = 0;
  FUN_00a252d6(&param_1);
  local_c = 0;
  if (0 < (short)param_1) {
    do {
      FUN_00a25384(&local_8);
      uVar1 = *(uint *)(in_ECX + -0x14);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x10) - uVar1) >> 2))) {
        uVar3 = *(uint *)(in_ECX + -0x10);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_14,in_ECX + -0x18,uVar3,&local_8);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x10);
        *puVar2 = local_8;
        *(undefined4 **)(in_ECX + -0x10) = puVar2 + 1;
      }
      local_c = local_c + 1;
    } while ((short)local_c < (short)param_1);
  }
  return;
}


