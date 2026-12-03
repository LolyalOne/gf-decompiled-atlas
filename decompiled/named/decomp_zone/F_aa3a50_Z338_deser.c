// 00aa3a50 Z338_deser size=212

void FUN_00aa3a50(undefined2 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  int in_ECX;
  undefined1 local_20 [8];
  int local_18;
  undefined1 local_14 [4];
  int local_10;
  undefined2 local_c [2];
  short local_8 [2];
  
  FUN_00a252d6(local_8);
  local_10 = 0;
  if (0 < local_8[0]) {
    local_18 = in_ECX + -0x20;
    do {
      FUN_00a25384(local_14);
      FUN_00a252d6(local_c);
      FUN_00a252d6(&param_1);
      puVar3 = (undefined2 *)FUN_00838570(local_14);
      *puVar3 = local_c[0];
      uVar1 = *(uint *)(in_ECX + -0x10);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -8) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0xc) - uVar1) >> 1))) {
        uVar2 = *(uint *)(in_ECX + -0xc);
        if (uVar2 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_20,in_ECX + -0x14,uVar2,&param_1);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0xc);
        *puVar3 = param_1;
        *(undefined2 **)(in_ECX + -0xc) = puVar3 + 1;
      }
      local_10 = local_10 + 1;
    } while ((short)local_10 < local_8[0]);
  }
  return;
}


