// 00aaf2f0 Z371_deser size=2146

void FUN_00aaf2f0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int in_ECX;
  undefined1 local_12c [8];
  undefined1 local_124 [8];
  undefined1 local_11c [8];
  undefined1 local_114 [8];
  undefined1 local_10c [8];
  undefined1 local_104 [8];
  undefined1 local_fc [8];
  undefined1 local_f4 [8];
  undefined1 local_ec [8];
  undefined1 local_e4 [8];
  undefined1 local_dc [8];
  undefined1 local_d4 [8];
  undefined1 local_cc [8];
  undefined1 local_c4 [4];
  undefined4 local_c0;
  undefined1 local_bc [4];
  int local_b8;
  undefined1 local_b4 [4];
  int local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  uint local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  uint local_70;
  undefined2 local_6c [2];
  undefined2 local_68 [2];
  undefined2 local_64 [2];
  int local_60;
  undefined2 local_5c [2];
  undefined2 local_58 [2];
  undefined2 local_54 [2];
  undefined2 local_50 [2];
  undefined2 local_4c [2];
  undefined2 local_48 [2];
  undefined2 local_44 [2];
  undefined2 local_40 [3];
  char local_3a;
  undefined1 local_39;
  byte local_38;
  byte local_37;
  char local_31;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c245f8;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_74 = in_ECX + -0x104;
  local_c0 = param_1;
  FUN_005f9fb0(local_14);
  local_90 = in_ECX + -0xf4;
  FUN_005f9fb0();
  local_78 = in_ECX + -0xe4;
  FUN_005f9fb0();
  uVar2 = *(uint *)(in_ECX + -0xcc);
  iVar1 = in_ECX + -0xd4;
  local_7c = iVar1;
  if (uVar2 < *(uint *)(in_ECX + -0xd0)) {
    FUN_004dd294();
  }
  local_70 = *(uint *)(in_ECX + -0xd0);
  if (*(uint *)(in_ECX + -0xcc) < local_70) {
    FUN_004dd294();
  }
  FUN_00605470(local_bc,iVar1,local_70,iVar1,uVar2);
  local_84 = in_ECX + -0xc4;
  FUN_005fa010();
  local_94 = in_ECX + -0xb4;
  FUN_005f9fb0();
  local_70 = in_ECX + -0xa4;
  FUN_005f9fb0();
  uVar2 = *(uint *)(in_ECX + -0x8c);
  iVar1 = in_ECX + -0x94;
  local_b8 = iVar1;
  if (uVar2 < *(uint *)(in_ECX + -0x90)) {
    FUN_004dd294();
  }
  local_a0 = *(uint *)(in_ECX + -0x90);
  if (*(uint *)(in_ECX + -0x8c) < local_a0) {
    FUN_004dd294();
  }
  FUN_005fd130(local_a4,iVar1,local_a0,iVar1,uVar2);
  uVar2 = *(uint *)(in_ECX + -0x7c);
  local_a0 = in_ECX + -0x84;
  if (uVar2 < *(uint *)(in_ECX + -0x80)) {
    FUN_004dd294();
  }
  uVar3 = *(uint *)(local_a0 + 4);
  if (*(uint *)(local_a0 + 8) < uVar3) {
    FUN_004dd294();
  }
  FUN_00a938c0(local_b4,local_a0,uVar3,local_a0,uVar2);
  local_b0 = in_ECX + -0x74;
  FUN_005f9fb0();
  local_80 = in_ECX + -100;
  FUN_005f9fb0();
  local_98 = in_ECX + -0x54;
  FUN_005f9fb0();
  local_88 = in_ECX + -0x44;
  FUN_005f9fb0();
  local_9c = in_ECX + -0x34;
  FUN_005f9fb0();
  local_8c = in_ECX + -0x24;
  FUN_005f9fb0();
  uVar2 = *(uint *)(in_ECX + -0xc);
  local_60 = in_ECX + -0x14;
  if (uVar2 < *(uint *)(in_ECX + -0x10)) {
    FUN_004dd294();
  }
  uVar3 = *(uint *)(local_60 + 4);
  if (*(uint *)(local_60 + 8) < uVar3) {
    FUN_004dd294();
  }
  FUN_00605470(local_cc,local_60,uVar3,local_60,uVar2);
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_38 = local_38 & 0xc0;
  local_37 = local_37 & 0x80;
  local_8 = 0;
  FUN_00a25384(in_ECX + -0x124);
  FUN_00a25c5a(in_ECX + -0x120);
  FUN_00a2522e(&local_31);
  local_3a = '\0';
  if ('\0' < local_31) {
    do {
      FUN_00a2532d(local_64);
      FUN_00a252d6(local_44);
      FUN_00a252d6(local_48);
      FUN_00a25384(&local_a8);
      FUN_00a2522e(&local_39);
      FUN_00a252d6(local_50);
      FUN_00a252d6(local_58);
      FUN_00a25c5a(local_30);
      FUN_00a255cd(&local_38,2);
      FUN_00a252d6(local_54);
      FUN_00a252d6(local_40);
      FUN_00a252d6(local_4c);
      FUN_00a252d6(local_5c);
      FUN_00a252d6(local_68);
      FUN_00a252d6(local_6c);
      FUN_00a253d9(&local_ac);
      uVar2 = *(uint *)(local_8c + 4);
      if ((uVar2 == 0) ||
         ((uint)((int)(*(int *)(local_8c + 0xc) - uVar2) >> 1) <=
          (uint)((int)(*(int *)(local_8c + 8) - uVar2) >> 1))) {
        uVar3 = *(uint *)(local_8c + 8);
        if (uVar3 < uVar2) {
          FUN_004dd294();
        }
        FUN_005fce90(local_cc,local_8c,uVar3,local_6c);
      }
      else {
        puVar4 = *(undefined2 **)(local_8c + 8);
        *puVar4 = local_6c[0];
        *(undefined2 **)(local_8c + 8) = puVar4 + 1;
      }
      uVar2 = *(uint *)(local_9c + 4);
      if ((uVar2 == 0) ||
         ((uint)((int)(*(int *)(local_9c + 0xc) - uVar2) >> 1) <=
          (uint)((int)(*(int *)(local_9c + 8) - uVar2) >> 1))) {
        uVar3 = *(uint *)(local_9c + 8);
        if (uVar3 < uVar2) {
          FUN_004dd294();
        }
        FUN_005fce90(local_c4,local_9c,uVar3,local_68);
      }
      else {
        puVar4 = *(undefined2 **)(local_9c + 8);
        *puVar4 = local_68[0];
        *(undefined2 **)(local_9c + 8) = puVar4 + 1;
      }
      uVar2 = *(uint *)(local_88 + 4);
      if ((uVar2 == 0) ||
         ((uint)((int)(*(int *)(local_88 + 0xc) - uVar2) >> 1) <=
          (uint)((int)(*(int *)(local_88 + 8) - uVar2) >> 1))) {
        uVar3 = *(uint *)(local_88 + 8);
        if (uVar3 < uVar2) {
          FUN_004dd294();
        }
        FUN_005fce90(local_114,local_88,uVar3,local_5c);
      }
      else {
        puVar4 = *(undefined2 **)(local_88 + 8);
        *puVar4 = local_5c[0];
        *(undefined2 **)(local_88 + 8) = puVar4 + 1;
      }
      uVar2 = *(uint *)(local_98 + 4);
      if ((uVar2 == 0) ||
         ((uint)((int)(*(int *)(local_98 + 0xc) - uVar2) >> 1) <=
          (uint)((int)(*(int *)(local_98 + 8) - uVar2) >> 1))) {
        uVar3 = *(uint *)(local_98 + 8);
        if (uVar3 < uVar2) {
          FUN_004dd294();
        }
        FUN_005fce90(local_12c,local_98,uVar3,local_4c);
      }
      else {
        puVar4 = *(undefined2 **)(local_98 + 8);
        *puVar4 = local_4c[0];
        *(undefined2 **)(local_98 + 8) = puVar4 + 1;
      }
      uVar2 = *(uint *)(local_80 + 4);
      if ((uVar2 == 0) ||
         ((uint)((int)(*(int *)(local_80 + 0xc) - uVar2) >> 1) <=
          (uint)((int)(*(int *)(local_80 + 8) - uVar2) >> 1))) {
        uVar3 = *(uint *)(local_80 + 8);
        if (uVar3 < uVar2) {
          FUN_004dd294();
        }
        FUN_005fce90(local_e4,local_80,uVar3,local_40);
      }
      else {
        puVar4 = *(undefined2 **)(local_80 + 8);
        *puVar4 = local_40[0];
        *(undefined2 **)(local_80 + 8) = puVar4 + 1;
      }
      uVar2 = *(uint *)(local_b0 + 4);
      if ((uVar2 == 0) ||
         ((uint)((int)(*(int *)(local_b0 + 0xc) - uVar2) >> 1) <=
          (uint)((int)(*(int *)(local_b0 + 8) - uVar2) >> 1))) {
        uVar3 = *(uint *)(local_b0 + 8);
        if (uVar3 < uVar2) {
          FUN_004dd294();
        }
        FUN_005fce90(local_124,local_b0,uVar3,local_54);
      }
      else {
        puVar4 = *(undefined2 **)(local_b0 + 8);
        *puVar4 = local_54[0];
        *(undefined2 **)(local_b0 + 8) = puVar4 + 1;
      }
      uVar2 = *(uint *)(local_60 + 4);
      if ((uVar2 == 0) ||
         ((uint)((int)(*(int *)(local_60 + 0xc) - uVar2) >> 2) <=
          (uint)((int)(*(int *)(local_60 + 8) - uVar2) >> 2))) {
        uVar3 = *(uint *)(local_60 + 8);
        if (uVar3 < uVar2) {
          FUN_004dd294();
        }
        FUN_00746220(local_f4,local_60,uVar3,&local_ac);
      }
      else {
        puVar5 = *(undefined4 **)(local_60 + 8);
        *puVar5 = local_ac;
        *(undefined4 **)(local_60 + 8) = puVar5 + 1;
      }
      FUN_00a93cc0(&local_38);
      FUN_00500860(local_30);
      uVar2 = *(uint *)(local_74 + 4);
      if ((uVar2 == 0) ||
         ((uint)((int)(*(int *)(local_74 + 0xc) - uVar2) >> 1) <=
          (uint)((int)(*(int *)(local_74 + 8) - uVar2) >> 1))) {
        uVar3 = *(uint *)(local_74 + 8);
        if (uVar3 < uVar2) {
          FUN_004dd294();
        }
        FUN_005fce90(local_d4,local_74,uVar3,local_64);
      }
      else {
        puVar4 = *(undefined2 **)(local_74 + 8);
        *puVar4 = local_64[0];
        *(undefined2 **)(local_74 + 8) = puVar4 + 1;
      }
      uVar2 = *(uint *)(local_90 + 4);
      if ((uVar2 == 0) ||
         ((uint)((int)(*(int *)(local_90 + 0xc) - uVar2) >> 1) <=
          (uint)((int)(*(int *)(local_90 + 8) - uVar2) >> 1))) {
        uVar3 = *(uint *)(local_90 + 8);
        if (uVar3 < uVar2) {
          FUN_004dd294();
        }
        FUN_005fce90(local_104,local_90,uVar3,local_44);
      }
      else {
        puVar4 = *(undefined2 **)(local_90 + 8);
        *puVar4 = local_44[0];
        *(undefined2 **)(local_90 + 8) = puVar4 + 1;
      }
      uVar2 = *(uint *)(local_78 + 4);
      if ((uVar2 == 0) ||
         ((uint)((int)(*(int *)(local_78 + 0xc) - uVar2) >> 1) <=
          (uint)((int)(*(int *)(local_78 + 8) - uVar2) >> 1))) {
        uVar3 = *(uint *)(local_78 + 8);
        if (uVar3 < uVar2) {
          FUN_004dd294();
        }
        FUN_005fce90(local_dc,local_78,uVar3,local_48);
      }
      else {
        puVar4 = *(undefined2 **)(local_78 + 8);
        *puVar4 = local_48[0];
        *(undefined2 **)(local_78 + 8) = puVar4 + 1;
      }
      uVar2 = *(uint *)(local_7c + 4);
      if ((uVar2 == 0) ||
         ((uint)((int)(*(int *)(local_7c + 0xc) - uVar2) >> 2) <=
          (uint)((int)(*(int *)(local_7c + 8) - uVar2) >> 2))) {
        uVar3 = *(uint *)(local_7c + 8);
        if (uVar3 < uVar2) {
          FUN_004dd294();
        }
        FUN_006c7090(local_ec,local_7c,uVar3,&local_a8);
      }
      else {
        puVar5 = *(undefined4 **)(local_7c + 8);
        *puVar5 = local_a8;
        *(undefined4 **)(local_7c + 8) = puVar5 + 1;
      }
      uVar2 = *(uint *)(local_84 + 4);
      if ((uVar2 == 0) || (*(int *)(local_84 + 0xc) - uVar2 <= *(int *)(local_84 + 8) - uVar2)) {
        uVar3 = *(uint *)(local_84 + 8);
        if (uVar3 < uVar2) {
          FUN_004dd294();
        }
        FUN_006c2fd0(local_fc,local_84,uVar3,&local_39);
      }
      else {
        puVar6 = *(undefined1 **)(local_84 + 8);
        *puVar6 = local_39;
        *(undefined1 **)(local_84 + 8) = puVar6 + 1;
      }
      uVar2 = *(uint *)(local_94 + 4);
      if ((uVar2 == 0) ||
         ((uint)((int)(*(int *)(local_94 + 0xc) - uVar2) >> 1) <=
          (uint)((int)(*(int *)(local_94 + 8) - uVar2) >> 1))) {
        uVar3 = *(uint *)(local_94 + 8);
        if (uVar3 < uVar2) {
          FUN_004dd294();
        }
        FUN_005fce90(local_10c,local_94,uVar3,local_50);
      }
      else {
        puVar4 = *(undefined2 **)(local_94 + 8);
        *puVar4 = local_50[0];
        *(undefined2 **)(local_94 + 8) = puVar4 + 1;
      }
      uVar2 = *(uint *)(local_70 + 4);
      if ((uVar2 == 0) ||
         ((uint)((int)(*(int *)(local_70 + 0xc) - uVar2) >> 1) <=
          (uint)((int)(*(int *)(local_70 + 8) - uVar2) >> 1))) {
        uVar3 = *(uint *)(local_70 + 8);
        if (uVar3 < uVar2) {
          FUN_004dd294();
        }
        FUN_005fce90(local_11c,local_70,uVar3,local_58);
      }
      else {
        puVar4 = *(undefined2 **)(local_70 + 8);
        *puVar4 = local_58[0];
        *(undefined2 **)(local_70 + 8) = puVar4 + 1;
      }
      local_3a = local_3a + '\x01';
    } while (local_3a < local_31);
  }
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
    return;
  }
  OpDelete_Wrapper(local_2c);
  return;
}


