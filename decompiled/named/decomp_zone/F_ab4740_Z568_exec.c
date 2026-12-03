// 00ab4740 Z568_exec size=626

void FUN_00ab4740(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int in_ECX;
  undefined1 local_74 [8];
  undefined1 local_6c [8];
  undefined1 local_64 [8];
  undefined1 local_5c [8];
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  undefined1 local_31;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c248a8;
  local_10 = ExceptionList;
  uVar5 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_14 = uVar5;
  FUN_00a25384(in_ECX + -0x68);
  local_3c = 0;
  FUN_00a25483(&local_3c);
  local_40 = 0;
  if (local_3c != 0) {
    local_44 = in_ECX + -100;
    local_50 = in_ECX + -0x54;
    local_54 = in_ECX + -0x44;
    local_4c = in_ECX + -0x24;
    local_48 = in_ECX + -0x14;
    do {
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_8 = 0;
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(local_44 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_44 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_44 + 8) - uVar1) >> 2))) {
        uVar4 = *(uint *)(local_44 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294(uVar5);
        }
        FUN_006c7090(local_5c,local_44,uVar4,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(local_44 + 8);
        *puVar2 = local_38;
        *(undefined4 **)(local_44 + 8) = puVar2 + 1;
      }
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(in_ECX + -0x30);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x28) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x2c) - uVar1) >> 2))) {
        uVar4 = *(uint *)(in_ECX + -0x2c);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_74,in_ECX + -0x34,uVar4,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x2c);
        *puVar2 = local_38;
        *(undefined4 **)(in_ECX + -0x2c) = puVar2 + 1;
      }
      FUN_00a2522e(&local_31);
      uVar1 = *(uint *)(local_4c + 4);
      if ((uVar1 == 0) || (*(int *)(local_4c + 0xc) - uVar1 <= *(int *)(local_4c + 8) - uVar1)) {
        uVar4 = *(uint *)(local_4c + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c2fd0(local_6c,local_4c,uVar4,&local_31);
      }
      else {
        puVar3 = *(undefined1 **)(local_4c + 8);
        *puVar3 = local_31;
        *(undefined1 **)(local_4c + 8) = puVar3 + 1;
      }
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(local_48 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_48 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_48 + 8) - uVar1) >> 2))) {
        uVar4 = *(uint *)(local_48 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_64,local_48,uVar4,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(local_48 + 8);
        *puVar2 = local_38;
        *(undefined4 **)(local_48 + 8) = puVar2 + 1;
      }
      local_8 = 0xffffffff;
      if (0xf < local_18) {
        OpDelete_Wrapper(local_2c);
        return;
      }
      local_40 = local_40 + 1;
    } while (local_40 < local_3c);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
  return;
}


