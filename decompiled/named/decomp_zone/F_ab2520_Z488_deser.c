// 00ab2520 Z488_deser size=1645

void FUN_00ab2520(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  undefined1 local_4c [8];
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  ushort local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2fd58;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  uVar5 = 0;
  local_3c = param_1;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  FUN_00a2532d(local_34);
  if (local_34[0] != 0) {
    do {
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_34[0]);
  }
  FUN_00a2532d(local_34);
  iVar4 = local_40;
  local_44 = 0;
  if (local_34[0] != 0) {
    iVar6 = local_40 + -0xb8;
    do {
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(iVar4 + -0xb4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0xac) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0xb0) - uVar1) >> 2))) {
        uVar3 = *(uint *)(iVar4 + -0xb0);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_4c,iVar6,uVar3,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0xb0);
        *puVar2 = local_38;
        *(undefined4 **)(iVar4 + -0xb0) = puVar2 + 1;
      }
      local_44 = local_44 + 1;
    } while ((ushort)local_44 < local_34[0]);
  }
  FUN_00a2532d(local_34);
  iVar4 = local_40;
  local_44 = 0;
  if (local_34[0] != 0) {
    iVar6 = local_40 + -0xa8;
    do {
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(iVar4 + -0xa4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x9c) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0xa0) - uVar1) >> 2))) {
        uVar3 = *(uint *)(iVar4 + -0xa0);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_4c,iVar6,uVar3,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0xa0);
        *puVar2 = local_38;
        *(undefined4 **)(iVar4 + -0xa0) = puVar2 + 1;
      }
      local_44 = local_44 + 1;
    } while ((ushort)local_44 < local_34[0]);
  }
  FUN_00a2532d(local_34);
  iVar4 = local_40;
  local_44 = 0;
  if (local_34[0] != 0) {
    iVar6 = local_40 + -0x98;
    do {
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(iVar4 + -0x94);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x8c) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0x90) - uVar1) >> 2))) {
        uVar3 = *(uint *)(iVar4 + -0x90);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_4c,iVar6,uVar3,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x90);
        *puVar2 = local_38;
        *(undefined4 **)(iVar4 + -0x90) = puVar2 + 1;
      }
      local_44 = local_44 + 1;
    } while ((ushort)local_44 < local_34[0]);
  }
  FUN_00a2532d(local_34);
  iVar4 = local_40;
  uVar5 = 0;
  if (local_34[0] != 0) {
    iVar6 = local_40 + -0x88;
    do {
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(iVar4 + -0x84);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x7c) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0x80) - uVar1) >> 2))) {
        uVar3 = *(uint *)(iVar4 + -0x80);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_4c,iVar6,uVar3,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x80);
        *puVar2 = local_38;
        *(undefined4 **)(iVar4 + -0x80) = puVar2 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_34[0]);
  }
  FUN_00a2532d(local_34);
  iVar4 = local_40;
  uVar5 = 0;
  if (local_34[0] != 0) {
    iVar6 = local_40 + -0x78;
    do {
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(iVar4 + -0x74);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x6c) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0x70) - uVar1) >> 2))) {
        uVar3 = *(uint *)(iVar4 + -0x70);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_4c,iVar6,uVar3,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x70);
        *puVar2 = local_38;
        *(undefined4 **)(iVar4 + -0x70) = puVar2 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_34[0]);
  }
  FUN_00a2532d(local_34);
  iVar4 = local_40;
  uVar5 = 0;
  if (local_34[0] != 0) {
    iVar6 = local_40 + -0x68;
    do {
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(iVar4 + -100);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x5c) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0x60) - uVar1) >> 2))) {
        uVar3 = *(uint *)(iVar4 + -0x60);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_4c,iVar6,uVar3,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x60);
        *puVar2 = local_38;
        *(undefined4 **)(iVar4 + -0x60) = puVar2 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_34[0]);
  }
  FUN_00a2532d(local_34);
  iVar4 = local_40;
  uVar5 = 0;
  if (local_34[0] != 0) {
    iVar6 = local_40 + -0x58;
    do {
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(iVar4 + -0x54);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x4c) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0x50) - uVar1) >> 2))) {
        uVar3 = *(uint *)(iVar4 + -0x50);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_4c,iVar6,uVar3,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x50);
        *puVar2 = local_38;
        *(undefined4 **)(iVar4 + -0x50) = puVar2 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_34[0]);
  }
  FUN_00a2532d(local_34);
  iVar4 = local_40;
  uVar5 = 0;
  if (local_34[0] != 0) {
    iVar6 = local_40 + -0x48;
    do {
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(iVar4 + -0x44);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x3c) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0x40) - uVar1) >> 2))) {
        uVar3 = *(uint *)(iVar4 + -0x40);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_4c,iVar6,uVar3,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x40);
        *puVar2 = local_38;
        *(undefined4 **)(iVar4 + -0x40) = puVar2 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_34[0]);
  }
  FUN_00a2532d(local_34);
  iVar4 = local_40;
  uVar5 = 0;
  if (local_34[0] != 0) {
    iVar6 = local_40 + -0x38;
    do {
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(iVar4 + -0x34);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x2c) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0x30) - uVar1) >> 2))) {
        uVar3 = *(uint *)(iVar4 + -0x30);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_4c,iVar6,uVar3,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x30);
        *puVar2 = local_38;
        *(undefined4 **)(iVar4 + -0x30) = puVar2 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_34[0]);
  }
  FUN_00a2532d(local_34);
  iVar4 = local_40;
  uVar5 = 0;
  if (local_34[0] != 0) {
    iVar6 = local_40 + -0x28;
    do {
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(iVar4 + -0x24);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x1c) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0x20) - uVar1) >> 2))) {
        uVar3 = *(uint *)(iVar4 + -0x20);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_4c,iVar6,uVar3,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x20);
        *puVar2 = local_38;
        *(undefined4 **)(iVar4 + -0x20) = puVar2 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_34[0]);
  }
  FUN_00a2532d(local_34);
  iVar4 = local_40;
  uVar5 = 0;
  if (local_34[0] != 0) {
    iVar6 = local_40 + -0x18;
    do {
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(iVar4 + -0x14);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0x10) - uVar1) >> 2))) {
        uVar3 = *(uint *)(iVar4 + -0x10);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_4c,iVar6,uVar3,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x10);
        *puVar2 = local_38;
        *(undefined4 **)(iVar4 + -0x10) = puVar2 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_34[0]);
  }
  FUN_00a252d6(local_40 + -8);
  FUN_00a252d6(local_40 + -6);
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
    return;
  }
  OpDelete_Wrapper(local_2c);
  return;
}


