// 00a86c00 Z345_deser size=239

void FUN_00a86c00(void)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  ushort uVar5;
  int in_ECX;
  int iVar6;
  undefined1 local_24 [8];
  undefined4 local_1c;
  int local_18;
  char acStack_14 [12];
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)(acStack_14 + 0x10);
  FUN_00a252d6(in_ECX + -0x1c);
  FUN_00a2532d((ushort *)(in_ECX + -8));
  uVar1 = *(ushort *)(in_ECX + -8);
  uVar5 = 1;
  iVar6 = 0;
  do {
    uVar5 = uVar5 * 2;
    acStack_14[iVar6] = (uVar1 & uVar5) == uVar5;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0xc);
  local_18 = 0;
  do {
    if (acStack_14[local_18] == '\0') {
      local_1c = 0xffffffff;
    }
    else {
      FUN_00a25384(&local_1c);
    }
    uVar2 = *(uint *)(in_ECX + -0x14);
    if ((uVar2 == 0) ||
       ((uint)((int)(*(int *)(in_ECX + -0xc) - uVar2) >> 2) <=
        (uint)((int)(*(int *)(in_ECX + -0x10) - uVar2) >> 2))) {
      uVar4 = *(uint *)(in_ECX + -0x10);
      if (uVar4 < uVar2) {
        FUN_004dd294();
      }
      FUN_006c7090(local_24,in_ECX + -0x18,uVar4,&local_1c);
    }
    else {
      puVar3 = *(undefined4 **)(in_ECX + -0x10);
      *puVar3 = local_1c;
      *(undefined4 **)(in_ECX + -0x10) = puVar3 + 1;
    }
    local_18 = local_18 + 1;
  } while (local_18 < 0xc);
  __security_check_cookie(local_8 ^ (uint)(acStack_14 + 0x10));
  return;
}


