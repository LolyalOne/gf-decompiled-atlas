// 00a91e70 Z287_deser size=231

void FUN_00a91e70(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  undefined1 local_14 [8];
  int local_c;
  undefined4 local_8;
  
  local_c = in_ECX;
  FUN_00a25384(in_ECX + -0x28);
  FUN_00a25384(in_ECX + -0x24);
  FUN_00a2542e(in_ECX + -0x20);
  FUN_00a252d6(in_ECX + -0x1c);
  param_1 = 0;
  FUN_00a252d6(&param_1);
  iVar4 = in_ECX;
  if (0 < (short)param_1) {
    do {
      local_8 = 0;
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
        iVar4 = local_c;
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x10);
        *puVar2 = local_8;
        *(undefined4 **)(in_ECX + -0x10) = puVar2 + 1;
      }
      param_1 = param_1 + -1;
    } while (0 < (short)param_1);
  }
  FUN_00a252d6(iVar4 + -8);
  return;
}


