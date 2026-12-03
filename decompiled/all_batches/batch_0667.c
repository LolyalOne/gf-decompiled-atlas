// === GrandFantasia.exe FULL DECOMPILE batch_0667.c (funcs 26641..26680 / 52225) ===

// --- FUN_00aaefc0 @ 00aaefc0 (151 bytes) ---

undefined4 __thiscall
FUN_00aaefc0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (*(uint *)(param_1 + 0xc) < uVar1) {
    FUN_004dd294();
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  uVar3 = 1;
  iVar2 = ((int)(param_4 - uVar1) >> 2) * 0x20 + param_5;
  if (param_3 == 0) {
    FUN_004dd294(0,param_4,param_5,1,param_6);
  }
  FUN_005fe950(param_3,param_4,param_5,uVar3,param_6);
  if (*(uint *)(param_1 + 0xc) < *(uint *)(param_1 + 8)) {
    FUN_004dd294();
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  FUN_005fa8f0(param_2,iVar2);
  return param_2;
}



// --- FUN_00aaf060 @ 00aaf060 (168 bytes) ---

void FUN_00aaf060(void)

{
  uint uVar1;
  int local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24598;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar1;
  FUN_00a2542e(&local_34);
  do {
    if (local_34 < 1) {
      ExceptionList = local_10;
      __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
      return;
    }
    local_34 = local_34 + -1;
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    local_8 = 0;
    FUN_00a25c5a(local_30);
    FUN_00500860(local_30);
    local_8 = 0xffffffff;
  } while (local_18 < 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_2c,uVar1);
}



// --- FUN_00aaf120 @ 00aaf120 (43 bytes) ---

void __thiscall FUN_00aaf120(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00aad1d0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00aaf150 @ 00aaf150 (62 bytes) ---

int FUN_00aaf150(int param_1,int param_2,int param_3)

{
  FUN_00aad2b0(param_1,param_2,param_3,param_3,param_3,0);
  return param_3 + (param_2 - param_1 >> 4) * -0x10;
}



// --- FUN_00aaf190 @ 00aaf190 (43 bytes) ---

void __thiscall FUN_00aaf190(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00aad300(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00aaf1c0 @ 00aaf1c0 (242 bytes) ---

void __fastcall FUN_00aaf1c0(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_44;
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [2];
  undefined1 local_16 [2];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c245c8;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar2 = 0;
  local_24 = 0xf;
  local_28 = 0;
  local_38 = local_38 & 0xffffff00;
  local_8 = 0;
  local_14 = uVar1;
  FUN_00a2522e(param_1 + -0x1c);
  FUN_00a25384(param_1 + -0x18);
  FUN_00a25483(&local_44);
  if (local_44 != 0) {
    do {
      FUN_00a25384(local_40);
      FUN_00a25c5a(local_3c);
      FUN_00a252d6(local_20);
      FUN_00a25384(local_1c);
      FUN_00a252d6(local_18);
      FUN_00a2522e(local_16);
      FUN_0091f7d0(local_40);
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_44);
  }
  if (local_24 < 0x10) {
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_38,uVar1);
}



// --- FUN_00aaf2c0 @ 00aaf2c0 (43 bytes) ---

int __fastcall FUN_00aaf2c0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_007601f0();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  return param_1;
}



// --- FUN_00aaf2f0 @ 00aaf2f0 (2146 bytes) ---

void __thiscall FUN_00aaf2f0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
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
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_74 = param_1 + -0x104;
  local_c0 = param_2;
  FUN_005f9fb0(local_14);
  local_90 = param_1 + -0xf4;
  FUN_005f9fb0();
  local_78 = param_1 + -0xe4;
  FUN_005f9fb0();
  uVar2 = *(uint *)(param_1 + -0xcc);
  iVar1 = param_1 + -0xd4;
  local_7c = iVar1;
  if (uVar2 < *(uint *)(param_1 + -0xd0)) {
    FUN_004dd294();
  }
  local_70 = *(uint *)(param_1 + -0xd0);
  if (*(uint *)(param_1 + -0xcc) < local_70) {
    FUN_004dd294();
  }
  FUN_00605470(local_bc,iVar1,local_70,iVar1,uVar2);
  local_84 = param_1 + -0xc4;
  FUN_005fa010();
  local_94 = param_1 + -0xb4;
  FUN_005f9fb0();
  local_70 = param_1 + -0xa4;
  FUN_005f9fb0();
  uVar2 = *(uint *)(param_1 + -0x8c);
  iVar1 = param_1 + -0x94;
  local_b8 = iVar1;
  if (uVar2 < *(uint *)(param_1 + -0x90)) {
    FUN_004dd294();
  }
  local_a0 = *(uint *)(param_1 + -0x90);
  if (*(uint *)(param_1 + -0x8c) < local_a0) {
    FUN_004dd294();
  }
  FUN_005fd130(local_a4,iVar1,local_a0,iVar1,uVar2);
  uVar2 = *(uint *)(param_1 + -0x7c);
  local_a0 = param_1 + -0x84;
  if (uVar2 < *(uint *)(param_1 + -0x80)) {
    FUN_004dd294();
  }
  uVar3 = *(uint *)(local_a0 + 4);
  if (*(uint *)(local_a0 + 8) < uVar3) {
    FUN_004dd294();
  }
  FUN_00a938c0(local_b4,local_a0,uVar3,local_a0,uVar2);
  local_b0 = param_1 + -0x74;
  FUN_005f9fb0();
  local_80 = param_1 + -100;
  FUN_005f9fb0();
  local_98 = param_1 + -0x54;
  FUN_005f9fb0();
  local_88 = param_1 + -0x44;
  FUN_005f9fb0();
  local_9c = param_1 + -0x34;
  FUN_005f9fb0();
  local_8c = param_1 + -0x24;
  FUN_005f9fb0();
  uVar2 = *(uint *)(param_1 + -0xc);
  local_60 = param_1 + -0x14;
  if (uVar2 < *(uint *)(param_1 + -0x10)) {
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
  FUN_00a25384(param_1 + -0x124);
  FUN_00a25c5a(param_1 + -0x120);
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
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00aafb60 @ 00aafb60 (3085 bytes) ---

void __fastcall FUN_00aafb60(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 local_110 [8];
  undefined1 local_108 [8];
  undefined1 local_100 [8];
  undefined1 local_f8 [8];
  undefined1 local_f0 [8];
  undefined1 local_e8 [8];
  undefined1 local_e0 [8];
  undefined1 local_d8 [8];
  undefined1 local_d0 [8];
  undefined1 local_c8 [8];
  undefined1 local_c0 [8];
  undefined1 local_b8 [8];
  undefined1 local_b0 [8];
  undefined1 local_a8 [8];
  undefined1 local_a0 [8];
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60 [4];
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  ushort local_4c [3];
  char local_45;
  undefined4 local_44;
  undefined1 local_3d;
  uint local_3c;
  undefined1 local_38 [4];
  undefined2 local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c24628;
  local_10 = ExceptionList;
  uVar6 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  local_14 = uVar6;
  FUN_00a2532d(local_4c);
  local_50 = 0;
  if (local_4c[0] != 0) {
    do {
      FUN_00a25384(&local_44);
      uVar1 = *(uint *)(param_1 + -0x2d4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x2cc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x2d0) - uVar1) >> 2))) {
        local_3c = *(uint *)(param_1 + -0x2d0);
        if (local_3c < uVar1) {
          FUN_004dd294(uVar6);
        }
        FUN_006c7090(local_108,param_1 + -0x2d8,local_3c,&local_44);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x2d0);
        *puVar2 = local_44;
        *(undefined4 **)(param_1 + -0x2d0) = puVar2 + 1;
      }
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a25384(&local_44);
      uVar1 = *(uint *)(param_1 + -0x2b4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x2ac) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x2b0) - uVar1) >> 2))) {
        local_3c = *(uint *)(param_1 + -0x2b0);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_110,param_1 + -0x2b8,local_3c,&local_44);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x2b0);
        *puVar2 = local_44;
        *(undefined4 **)(param_1 + -0x2b0) = puVar2 + 1;
      }
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(param_1 + -0x294);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x28c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x290) - uVar1) >> 1))) {
        local_3c = *(uint *)(param_1 + -0x290);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_c8,param_1 + -0x298,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x290);
        *puVar3 = local_34[0];
        *(undefined2 **)(param_1 + -0x290) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(param_1 + -0x284);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x27c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x280) - uVar1) >> 1))) {
        local_3c = *(uint *)(param_1 + -0x280);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_88,param_1 + -0x288,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x280);
        *puVar3 = local_34[0];
        *(undefined2 **)(param_1 + -0x280) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(param_1 + -0x274);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x26c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x270) - uVar1) >> 1))) {
        local_3c = *(uint *)(param_1 + -0x270);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_70,param_1 + -0x278,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x270);
        *puVar3 = local_34[0];
        *(undefined2 **)(param_1 + -0x270) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(param_1 + -0x264);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x25c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x260) - uVar1) >> 1))) {
        local_3c = *(uint *)(param_1 + -0x260);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_98,param_1 + -0x268,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x260);
        *puVar3 = local_34[0];
        *(undefined2 **)(param_1 + -0x260) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(param_1 + -0x254);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x24c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x250) - uVar1) >> 1))) {
        local_3c = *(uint *)(param_1 + -0x250);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_d8,param_1 + -600,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x250);
        *puVar3 = local_34[0];
        *(undefined2 **)(param_1 + -0x250) = puVar3 + 1;
      }
      FUN_00a25282(&local_3d);
      uVar1 = *(uint *)(param_1 + -0x244);
      if ((uVar1 == 0) || (*(int *)(param_1 + -0x23c) - uVar1 <= *(int *)(param_1 + -0x240) - uVar1)
         ) {
        local_3c = *(uint *)(param_1 + -0x240);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fcfe0(local_a8,param_1 + -0x248,local_3c,&local_3d);
      }
      else {
        puVar4 = *(undefined1 **)(param_1 + -0x240);
        *puVar4 = local_3d;
        *(undefined1 **)(param_1 + -0x240) = puVar4 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(param_1 + -0x234);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x22c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x230) - uVar1) >> 1))) {
        local_3c = *(uint *)(param_1 + -0x230);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_f8,param_1 + -0x238,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x230);
        *puVar3 = local_34[0];
        *(undefined2 **)(param_1 + -0x230) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(param_1 + -0x224);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x21c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x220) - uVar1) >> 1))) {
        local_3c = *(uint *)(param_1 + -0x220);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_b8,param_1 + -0x228,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x220);
        *puVar3 = local_34[0];
        *(undefined2 **)(param_1 + -0x220) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(param_1 + -0x214);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x20c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x210) - uVar1) >> 1))) {
        local_3c = *(uint *)(param_1 + -0x210);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_e8,param_1 + -0x218,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x210);
        *puVar3 = local_34[0];
        *(undefined2 **)(param_1 + -0x210) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(param_1 + -0x204);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x1fc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x200) - uVar1) >> 1))) {
        local_3c = *(uint *)(param_1 + -0x200);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_78,param_1 + -0x208,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x200);
        *puVar3 = local_34[0];
        *(undefined2 **)(param_1 + -0x200) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(param_1 + -500);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x1ec) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x1f0) - uVar1) >> 1))) {
        local_3c = *(uint *)(param_1 + -0x1f0);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_80,param_1 + -0x1f8,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x1f0);
        *puVar3 = local_34[0];
        *(undefined2 **)(param_1 + -0x1f0) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(param_1 + -0x1e4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x1dc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x1e0) - uVar1) >> 1))) {
        local_3c = *(uint *)(param_1 + -0x1e0);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_90,param_1 + -0x1e8,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x1e0);
        *puVar3 = local_34[0];
        *(undefined2 **)(param_1 + -0x1e0) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(param_1 + -0x1d4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x1cc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x1d0) - uVar1) >> 1))) {
        local_3c = *(uint *)(param_1 + -0x1d0);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_a0,param_1 + -0x1d8,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x1d0);
        *puVar3 = local_34[0];
        *(undefined2 **)(param_1 + -0x1d0) = puVar3 + 1;
      }
      FUN_00a25384(&local_58);
      FUN_00a25384(&local_54);
      local_68 = local_58;
      local_64 = local_54;
      FUN_00a8e370(&local_68);
      FUN_00a25384(&local_44);
      uVar1 = *(uint *)(param_1 + -0x1b4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x1ac) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x1b0) - uVar1) >> 2))) {
        local_3c = *(uint *)(param_1 + -0x1b0);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_b0,param_1 + -0x1b8,local_3c,&local_44);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x1b0);
        *puVar2 = local_44;
        *(undefined4 **)(param_1 + -0x1b0) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(param_1 + -0x1a4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x19c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x1a0) - uVar1) >> 1))) {
        local_3c = *(uint *)(param_1 + -0x1a0);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_c0,param_1 + -0x1a8,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x1a0);
        *puVar3 = local_34[0];
        *(undefined2 **)(param_1 + -0x1a0) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(param_1 + -0x194);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x18c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -400) - uVar1) >> 1))) {
        local_3c = *(uint *)(param_1 + -400);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_d0,param_1 + -0x198,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -400);
        *puVar3 = local_34[0];
        *(undefined2 **)(param_1 + -400) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(param_1 + -0x184);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x17c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x180) - uVar1) >> 1))) {
        local_3c = *(uint *)(param_1 + -0x180);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_e0,param_1 + -0x188,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x180);
        *puVar3 = local_34[0];
        *(undefined2 **)(param_1 + -0x180) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(param_1 + -0x174);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x16c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x170) - uVar1) >> 1))) {
        local_3c = *(uint *)(param_1 + -0x170);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_f0,param_1 + -0x178,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x170);
        *puVar3 = local_34[0];
        *(undefined2 **)(param_1 + -0x170) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(param_1 + -0x164);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x15c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x160) - uVar1) >> 1))) {
        uVar5 = *(uint *)(param_1 + -0x160);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_100,param_1 + -0x168,uVar5,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x160);
        *puVar3 = local_34[0];
        *(undefined2 **)(param_1 + -0x160) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      FUN_005fda40(local_34);
      FUN_00a252d6(local_34);
      FUN_005fda40(local_34);
      FUN_00a252d6(local_34);
      FUN_005fda40(local_34);
      FUN_00a252d6(local_34);
      FUN_005fda40(local_34);
      FUN_00a25282(&local_3d);
      FUN_005fdab0(&local_3d);
      FUN_00a2542e(local_5c);
      FUN_00ba9d20(local_5c);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a25483(local_60);
      FUN_00ba9d20(local_60);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a25384(&local_44);
      FUN_00ba9d20(&local_44);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a252d6(local_34);
      FUN_005fda40(local_34);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a25282(&local_3d);
      FUN_005fdab0(&local_3d);
      local_50 = local_50 + 1;
    } while ((ushort)local_50 < local_4c[0]);
  }
  FUN_00a25282(&local_45);
  *(bool *)(param_1 + -0x18) = local_45 != '\0';
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab0770 @ 00ab0770 (61 bytes) ---

void __thiscall FUN_00ab0770(int param_1,undefined4 param_2)

{
  FUN_00a252d6(param_1 + -0x28);
  FUN_00a252d6(param_1 + -0x26);
  FUN_00aaf060(param_2,param_1 + -0x24);
  FUN_00aa1ab0(param_2,param_1 + -0x14);
  return;
}



// --- FUN_00ab07b0 @ 00ab07b0 (696 bytes) ---

void __fastcall FUN_00ab07b0(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined2 local_44 [2];
  undefined2 local_40 [2];
  short local_3c [2];
  undefined2 local_38 [2];
  undefined2 local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24658;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a252d6(local_3c);
  local_50 = 0;
  if (0 < local_3c[0]) {
    local_60 = param_1 + -0x54;
    local_5c = param_1 + -0x44;
    local_58 = param_1 + -0x34;
    local_48 = param_1 + -0x24;
    local_4c = param_1 + -0x14;
    do {
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_8 = 0;
      FUN_00a25384(&local_54);
      FUN_00a25c5a(local_30);
      FUN_00a252d6(local_44);
      FUN_00a252d6(local_40);
      FUN_00a252d6(local_34);
      FUN_00a2532d(local_38);
      uVar1 = *(uint *)(param_1 + -0x60);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x58) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x5c) - uVar1) >> 2))) {
        uVar4 = *(uint *)(param_1 + -0x5c);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_68,param_1 + -100,uVar4,&local_54);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x5c);
        *puVar2 = local_54;
        *(undefined4 **)(param_1 + -0x5c) = puVar2 + 1;
      }
      FUN_00500860(local_30);
      uVar1 = *(uint *)(local_5c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_5c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_5c + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_5c + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_88,local_5c,uVar4,local_44);
      }
      else {
        puVar3 = *(undefined2 **)(local_5c + 8);
        *puVar3 = local_44[0];
        *(undefined2 **)(local_5c + 8) = puVar3 + 1;
      }
      uVar1 = *(uint *)(local_58 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_58 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_58 + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_58 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_80,local_58,uVar4,local_40);
      }
      else {
        puVar3 = *(undefined2 **)(local_58 + 8);
        *puVar3 = local_40[0];
        *(undefined2 **)(local_58 + 8) = puVar3 + 1;
      }
      uVar1 = *(uint *)(local_48 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_48 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_48 + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_48 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_70,local_48,uVar4,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(local_48 + 8);
        *puVar3 = local_34[0];
        *(undefined2 **)(local_48 + 8) = puVar3 + 1;
      }
      uVar1 = *(uint *)(local_4c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_4c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_4c + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_4c + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_78,local_4c,uVar4,local_38);
      }
      else {
        puVar3 = *(undefined2 **)(local_4c + 8);
        *puVar3 = local_38[0];
        *(undefined2 **)(local_4c + 8) = puVar3 + 1;
      }
      local_8 = 0xffffffff;
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
      local_50 = local_50 + 1;
    } while ((short)local_50 < local_3c[0]);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab0a70 @ 00ab0a70 (445 bytes) ---

void __fastcall FUN_00ab0a70(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_54 [8];
  undefined1 local_4c [8];
  int local_44;
  uint local_40;
  int local_3c;
  ushort local_38 [2];
  undefined4 local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c24688;
  local_10 = ExceptionList;
  uVar3 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  local_3c = param_1;
  local_14 = uVar3;
  FUN_00a2532d(local_38);
  local_44 = 0;
  iVar4 = param_1;
  if (local_38[0] != 0) {
    do {
      FUN_00a25384(&local_34);
      uVar1 = *(uint *)(param_1 + -0x48);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x40) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x44) - uVar1) >> 2))) {
        local_40 = *(uint *)(param_1 + -0x44);
        if (local_40 < uVar1) {
          FUN_004dd294(uVar3);
        }
        FUN_006c7090(local_54,param_1 + -0x4c,local_40,&local_34);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x44);
        *puVar2 = local_34;
        *(undefined4 **)(param_1 + -0x44) = puVar2 + 1;
      }
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a25384(&local_34);
      uVar1 = *(uint *)(param_1 + -0x18);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x10) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x14) - uVar1) >> 2))) {
        local_40 = *(uint *)(param_1 + -0x14);
        if (local_40 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_4c,param_1 + -0x1c,local_40,&local_34);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x14);
        *puVar2 = local_34;
        *(undefined4 **)(param_1 + -0x14) = puVar2 + 1;
      }
      local_44 = local_44 + 1;
      iVar4 = local_3c;
    } while ((ushort)local_44 < local_38[0]);
  }
  FUN_00a252d6(iVar4 + -0xc);
  FUN_00a252d6(iVar4 + -10);
  FUN_00a252d6(iVar4 + -8);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab0c30 @ 00ab0c30 (854 bytes) ---

void __fastcall FUN_00ab0c30(int param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  short *psVar3;
  uint uVar4;
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined4 local_70;
  undefined1 local_6c [4];
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined2 local_44 [2];
  undefined2 local_40 [2];
  undefined2 local_3c [2];
  undefined2 local_38 [2];
  short local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c246c0;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a2532d(param_1 + -0x98);
  FUN_00a2532d(param_1 + -0x96);
  local_48 = 0;
  FUN_00a2532d(&local_48);
  local_60 = 0;
  if ((ushort)local_48 != 0) {
    local_5c = param_1 + -0x94;
    local_54 = param_1 + -0x84;
    local_68 = param_1 + -0x74;
    local_64 = param_1 + -100;
    local_4c = param_1 + -0x34;
    local_50 = param_1 + -0x24;
    local_58 = param_1 + -0x14;
    do {
      FUN_00a252d6(local_44);
      uVar1 = *(uint *)(local_5c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_5c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_5c + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_5c + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_90,local_5c,uVar4,local_44);
      }
      else {
        puVar2 = *(undefined2 **)(local_5c + 8);
        *puVar2 = local_44[0];
        *(undefined2 **)(local_5c + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_54 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_54 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_54 + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_54 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_98,local_54,uVar4,local_34);
      }
      else {
        psVar3 = *(short **)(local_54 + 8);
        *psVar3 = local_34[0];
        *(short **)(local_54 + 8) = psVar3 + 1;
      }
      FUN_00a252d6(local_40);
      uVar1 = *(uint *)(local_68 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_68 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_68 + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_68 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_78,local_68,uVar4,local_40);
      }
      else {
        puVar2 = *(undefined2 **)(local_68 + 8);
        *puVar2 = local_40[0];
        *(undefined2 **)(local_68 + 8) = puVar2 + 1;
      }
      FUN_00a2532d(local_38);
      uVar1 = *(uint *)(local_64 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_64 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_64 + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_64 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_80,local_64,uVar4,local_38);
      }
      else {
        puVar2 = *(undefined2 **)(local_64 + 8);
        *puVar2 = local_38[0];
        *(undefined2 **)(local_64 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_3c);
      uVar1 = *(uint *)(local_4c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_4c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_4c + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_4c + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_88,local_4c,uVar4,local_3c);
      }
      else {
        puVar2 = *(undefined2 **)(local_4c + 8);
        *puVar2 = local_3c[0];
        *(undefined2 **)(local_4c + 8) = puVar2 + 1;
      }
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      if (local_34[0] == 9) {
        local_8 = 0;
        FUN_00a25c5a(local_30);
        FUN_00500860(local_30);
        FUN_00a25384(local_6c);
        FUN_00ba9d20(local_6c);
        local_8 = 0xffffffff;
        if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_2c);
        }
      }
      else {
        FUN_004096a0(&DAT_00c4f132,0);
        local_8 = 1;
        FUN_00500860(local_30);
        local_8 = 0xffffffff;
        if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_2c);
        }
        local_70 = 0;
        FUN_00ba9d20(&local_70);
      }
      local_60 = local_60 + 1;
    } while ((ushort)local_60 < (ushort)local_48);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab0f90 @ 00ab0f90 (642 bytes) ---

void __fastcall FUN_00ab0f90(int param_1)

{
  char cVar1;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  uint local_38;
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
  puStack_c = &LAB_00c246f8;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a2522e((char *)(param_1 + -0xba));
  cVar1 = *(char *)(param_1 + -0xba);
  if (cVar1 != '\x04') {
    if ((cVar1 == '\x05') || (cVar1 == '\x06')) {
      local_38 = 0;
      FUN_00a25483(&local_38);
      local_3c = 0;
      if (local_38 != 0) {
        do {
          local_40 = 0;
          FUN_00a253d9(&local_40);
          FUN_00746660(&local_40);
          local_3c = local_3c + 1;
        } while (local_3c < local_38);
      }
    }
    else {
      FUN_00a25384(param_1 + -0xb8);
      FUN_00a252d6(param_1 + -0xbc);
      local_44 = 0;
      FUN_00a25483(&local_44);
      local_38 = 0;
      if (local_44 != 0) {
        local_40 = param_1 + -0xb4;
        do {
          local_18 = 0xf;
          local_1c = 0;
          local_2c = local_2c & 0xffffff00;
          FUN_004096a0(&DAT_00c4f132,0);
          local_8 = 0;
          local_31 = 0;
          local_60 = 0;
          local_54 = 0;
          local_50 = 0;
          local_58 = 0;
          local_5c = 0;
          local_48 = 0;
          local_4c = 0;
          local_3c = 0;
          FUN_00a25c5a(local_30);
          FUN_00a252d6(&local_54);
          FUN_00a252d6(&local_60);
          FUN_00a2522e(&local_31);
          FUN_00a252d6(&local_50);
          FUN_00a252d6(&local_58);
          FUN_00a2542e(&local_5c);
          FUN_00a2542e(&local_48);
          FUN_00a2542e(&local_4c);
          FUN_00a252d6(&local_3c);
          FUN_00500860(local_30);
          FUN_005fda40(&local_54);
          FUN_005fda40(&local_60);
          FUN_006c3060(&local_31);
          FUN_005fda40(&local_50);
          FUN_005fda40(&local_58);
          FUN_00ba9d20(&local_5c);
          FUN_00ba9d20(&local_48);
          FUN_00ba9d20(&local_4c);
          FUN_005fda40(&local_3c);
          local_8 = 0xffffffff;
          if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_2c);
          }
          local_38 = local_38 + 1;
        } while (local_38 < local_44);
      }
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab1220 @ 00ab1220 (445 bytes) ---

void __thiscall FUN_00ab1220(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  int local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  ushort local_3c [2];
  undefined2 local_38 [3];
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
  puStack_c = &LAB_00c24728;
  local_10 = ExceptionList;
  uVar5 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_40 = param_2;
  local_44 = param_1;
  local_14 = uVar5;
  FUN_00a252d6(param_1 + -0x3c);
  FUN_00a2532d(local_3c);
  local_4c = 0;
  iVar6 = param_1;
  if (local_3c[0] != 0) {
    do {
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_8 = 0;
      FUN_00a25384(&local_48);
      uVar1 = *(uint *)(param_1 + -0x34);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x2c) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x30) - uVar1) >> 2))) {
        uVar4 = *(uint *)(param_1 + -0x30);
        if (uVar4 < uVar1) {
          FUN_004dd294(uVar5);
        }
        FUN_006c7090(local_54,param_1 + -0x38,uVar4,&local_48);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x30);
        *puVar2 = local_48;
        *(undefined4 **)(param_1 + -0x30) = puVar2 + 1;
      }
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a252d6(local_38);
      uVar1 = *(uint *)(param_1 + -0x14);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x10) - uVar1) >> 1))) {
        uVar4 = *(uint *)(param_1 + -0x10);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_5c,param_1 + -0x18,uVar4,local_38);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x10);
        *puVar3 = local_38[0];
        *(undefined2 **)(param_1 + -0x10) = puVar3 + 1;
      }
      local_8 = 0xffffffff;
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
      local_4c = local_4c + 1;
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      iVar6 = local_44;
    } while ((ushort)local_4c < local_3c[0]);
  }
  FUN_00a2522e(&local_31);
  *(bool *)(iVar6 + -8) = local_31 != '\0';
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab13e0 @ 00ab13e0 (3219 bytes) ---

void __fastcall FUN_00ab13e0(int param_1)

{
  uint uVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined1 local_19c [8];
  undefined1 local_194 [8];
  undefined1 local_18c [8];
  undefined1 local_184 [8];
  undefined1 local_17c [8];
  undefined1 local_174 [8];
  undefined1 local_16c [8];
  undefined1 local_164 [8];
  undefined1 local_15c [8];
  undefined1 local_154 [8];
  undefined1 local_14c [8];
  undefined1 local_144 [8];
  undefined1 local_13c [8];
  undefined1 local_134 [8];
  undefined1 local_12c [8];
  undefined1 local_124 [8];
  undefined1 local_11c [8];
  undefined1 local_114 [8];
  undefined1 local_10c [8];
  undefined1 local_104 [8];
  undefined1 local_fc [8];
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  undefined1 local_e0 [4];
  int local_dc;
  undefined1 local_d8 [4];
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  uint local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  undefined1 local_b0 [4];
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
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
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  ushort local_4c [2];
  undefined4 local_48;
  int local_44;
  byte local_40;
  byte local_3f;
  undefined1 local_3c [4];
  undefined2 local_38 [2];
  ushort local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24758;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a252d6(param_1 + -0x268);
  FUN_00a252d6(param_1 + -0x266);
  FUN_00a2532d(local_4c);
  local_a0 = 0;
  if (local_4c[0] != 0) {
    local_6c = param_1 + -0x264;
    local_44 = param_1 + -0x254;
    local_98 = param_1 + -0x244;
    local_7c = param_1 + -0x234;
    local_d0 = param_1 + -0x224;
    local_f4 = param_1 + -0x214;
    local_5c = param_1 + -0x204;
    local_9c = param_1 + -500;
    local_64 = param_1 + -0x1e4;
    local_84 = param_1 + -0x1d4;
    local_50 = param_1 + -0x1c4;
    local_94 = param_1 + -0x1b4;
    local_74 = param_1 + -0x1a4;
    local_8c = param_1 + -0x194;
    local_54 = param_1 + -0x184;
    local_58 = param_1 + -0x174;
    local_60 = param_1 + -0x164;
    local_68 = param_1 + -0x154;
    local_70 = param_1 + -0x144;
    local_78 = param_1 + -0x134;
    local_80 = param_1 + -0x124;
    local_88 = param_1 + -0x114;
    local_90 = param_1 + -0x104;
    local_f0 = param_1 + -0xf4;
    local_b8 = param_1 + -0xe4;
    local_a4 = param_1 + -0xd4;
    local_e8 = param_1 + -0xc4;
    local_c8 = param_1 + -0xb4;
    local_a8 = param_1 + -0xa4;
    local_ac = param_1 + -0x94;
    local_b4 = param_1 + -0x84;
    local_bc = param_1 + -0x74;
    local_c4 = param_1 + -100;
    local_cc = param_1 + -0x54;
    local_d4 = param_1 + -0x44;
    local_dc = param_1 + -0x34;
    local_e4 = param_1 + -0x24;
    local_ec = param_1 + -0x14;
    do {
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_8 = 0;
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_6c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_6c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_6c + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_6c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_19c,local_6c,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_6c + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_6c + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_44 + 4);
      local_c0 = (uint)local_34[0];
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_44 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_44 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_44 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_fc,local_44,uVar5,&local_c0);
      }
      else {
        puVar2 = *(ushort **)(local_44 + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_44 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_98 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_98 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_98 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_98 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_154,local_98,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_98 + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_98 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_7c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_7c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_7c + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_7c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_114,local_7c,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_7c + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_7c + 8) = puVar2 + 1;
      }
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      local_40 = local_40 & 0xc0;
      local_3f = local_3f & 0x80;
      FUN_00a255cd(&local_40,2);
      FUN_00a93cc0(&local_40);
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_5c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_5c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_5c + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_5c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_194,local_5c,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_5c + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_5c + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_9c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_9c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_9c + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_9c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_124,local_9c,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_9c + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_9c + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_64 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_64 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_64 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_64 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_164,local_64,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_64 + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_64 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_84 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_84 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_84 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_84 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_134,local_84,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_84 + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_84 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_50 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_50 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_50 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_50 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_184,local_50,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_50 + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_50 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_94 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_94 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_94 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_94 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_144,local_94,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_94 + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_94 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_74 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_74 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_74 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_74 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_174,local_74,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_74 + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_74 + 8) = puVar2 + 1;
      }
      FUN_00a253d9(&local_48);
      uVar1 = *(uint *)(local_8c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_8c + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_8c + 8) - uVar1) >> 2))) {
        uVar5 = *(uint *)(local_8c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220(local_104,local_8c,uVar5,&local_48);
      }
      else {
        puVar3 = *(undefined4 **)(local_8c + 8);
        *puVar3 = local_48;
        *(undefined4 **)(local_8c + 8) = puVar3 + 1;
      }
      FUN_00a2532d(local_38);
      uVar1 = *(uint *)(local_54 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_54 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_54 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_54 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_10c,local_54,uVar5,local_38);
      }
      else {
        puVar4 = *(undefined2 **)(local_54 + 8);
        *puVar4 = local_38[0];
        *(undefined2 **)(local_54 + 8) = puVar4 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_58 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_58 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_58 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_58 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_11c,local_58,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_58 + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_58 + 8) = puVar2 + 1;
      }
      FUN_00a253d9(&local_48);
      uVar1 = *(uint *)(local_60 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_60 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_60 + 8) - uVar1) >> 2))) {
        uVar5 = *(uint *)(local_60 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220(local_12c,local_60,uVar5,&local_48);
      }
      else {
        puVar3 = *(undefined4 **)(local_60 + 8);
        *puVar3 = local_48;
        *(undefined4 **)(local_60 + 8) = puVar3 + 1;
      }
      FUN_00a2532d(local_38);
      uVar1 = *(uint *)(local_68 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_68 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_68 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_68 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_13c,local_68,uVar5,local_38);
      }
      else {
        puVar4 = *(undefined2 **)(local_68 + 8);
        *puVar4 = local_38[0];
        *(undefined2 **)(local_68 + 8) = puVar4 + 1;
      }
      FUN_00a2532d(local_38);
      uVar1 = *(uint *)(local_70 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_70 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_70 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_70 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_14c,local_70,uVar5,local_38);
      }
      else {
        puVar4 = *(undefined2 **)(local_70 + 8);
        *puVar4 = local_38[0];
        *(undefined2 **)(local_70 + 8) = puVar4 + 1;
      }
      FUN_00a2532d(local_38);
      uVar1 = *(uint *)(local_78 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_78 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_78 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_78 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_15c,local_78,uVar5,local_38);
      }
      else {
        puVar4 = *(undefined2 **)(local_78 + 8);
        *puVar4 = local_38[0];
        *(undefined2 **)(local_78 + 8) = puVar4 + 1;
      }
      FUN_00a2532d(local_38);
      uVar1 = *(uint *)(local_80 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_80 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_80 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_80 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_16c,local_80,uVar5,local_38);
      }
      else {
        puVar4 = *(undefined2 **)(local_80 + 8);
        *puVar4 = local_38[0];
        *(undefined2 **)(local_80 + 8) = puVar4 + 1;
      }
      FUN_00a2532d(local_38);
      uVar1 = *(uint *)(local_88 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_88 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_88 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_88 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_17c,local_88,uVar5,local_38);
      }
      else {
        puVar4 = *(undefined2 **)(local_88 + 8);
        *puVar4 = local_38[0];
        *(undefined2 **)(local_88 + 8) = puVar4 + 1;
      }
      FUN_00a2532d(local_38);
      uVar1 = *(uint *)(local_90 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_90 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_90 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_90 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_18c,local_90,uVar5,local_38);
      }
      else {
        puVar4 = *(undefined2 **)(local_90 + 8);
        *puVar4 = local_38[0];
        *(undefined2 **)(local_90 + 8) = puVar4 + 1;
      }
      FUN_00a2542e(local_b0);
      FUN_00ba9d20(local_b0);
      FUN_00a2532d(local_3c);
      FUN_005fda40(local_3c);
      FUN_00a25483(local_d8);
      FUN_00ba9d20(local_d8);
      FUN_00a2532d(local_3c);
      FUN_005fda40(local_3c);
      FUN_00a2532d(local_3c);
      FUN_005fda40(local_3c);
      FUN_00a25384(local_e0);
      FUN_00ba9d20(local_e0);
      FUN_00a2532d(local_3c);
      FUN_005fda40(local_3c);
      FUN_00a2532d(local_3c);
      FUN_005fda40(local_3c);
      FUN_00a2532d(local_3c);
      FUN_005fda40(local_3c);
      FUN_00a252d6(local_34);
      FUN_005fda40(local_34);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      local_8 = 0xffffffff;
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
      local_a0 = local_a0 + 1;
    } while ((ushort)local_a0 < local_4c[0]);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab2080 @ 00ab2080 (291 bytes) ---

void __fastcall FUN_00ab2080(int param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_48 [8];
  int local_40;
  uint local_3c;
  undefined2 local_38 [2];
  ushort local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24788;
  local_10 = ExceptionList;
  uVar4 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar4;
  FUN_00a2532d(local_34);
  local_3c = 0;
  if (local_34[0] != 0) {
    local_40 = param_1 + -0x14;
    do {
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_8 = 0;
      FUN_00a252d6(local_38);
      FUN_00a25c5a(local_30);
      uVar1 = *(uint *)(param_1 + -0x20);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x18) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x1c) - uVar1) >> 1))) {
        uVar3 = *(uint *)(param_1 + -0x1c);
        if (uVar3 < uVar1) {
          FUN_004dd294(uVar4);
        }
        FUN_005fce90(local_48,param_1 + -0x24,uVar3,local_38);
      }
      else {
        puVar2 = *(undefined2 **)(param_1 + -0x1c);
        *puVar2 = local_38[0];
        *(undefined2 **)(param_1 + -0x1c) = puVar2 + 1;
      }
      FUN_00500860(local_30);
      local_8 = 0xffffffff;
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
      local_3c = local_3c + 1;
    } while (local_3c < local_34[0]);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab21c0 @ 00ab21c0 (852 bytes) ---

void __fastcall FUN_00ab21c0(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined1 local_74 [8];
  undefined1 local_6c [8];
  undefined1 local_64 [8];
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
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
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a252d6(param_1 + -0xa4);
  FUN_00a25384(param_1 + -0xa0);
  FUN_00a25c5a(param_1 + -0x9c);
  local_34 = 0;
  FUN_00a25483(&local_34);
  local_38 = 0;
  if (local_34 != 0) {
    do {
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_8 = 0;
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a25384(&local_3c);
      uVar1 = *(uint *)(param_1 + -0x6c);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -100) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x68) - uVar1) >> 2))) {
        uVar4 = *(uint *)(param_1 + -0x68);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_5c,param_1 + -0x70,uVar4,&local_3c);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x68);
        *puVar2 = local_3c;
        *(undefined4 **)(param_1 + -0x68) = puVar2 + 1;
      }
      FUN_00a25384(&local_4c);
      uVar1 = *(uint *)(param_1 + -0x5c);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x54) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x58) - uVar1) >> 2))) {
        uVar4 = *(uint *)(param_1 + -0x58);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_64,param_1 + -0x60,uVar4,&local_4c);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x58);
        *puVar2 = local_4c;
        *(undefined4 **)(param_1 + -0x58) = puVar2 + 1;
      }
      FUN_00a25384(&local_48);
      uVar1 = *(uint *)(param_1 + -0x4c);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x44) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x48) - uVar1) >> 2))) {
        uVar4 = *(uint *)(param_1 + -0x48);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_74,param_1 + -0x50,uVar4,&local_48);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x48);
        *puVar2 = local_48;
        *(undefined4 **)(param_1 + -0x48) = puVar2 + 1;
      }
      FUN_00a25384(&local_44);
      uVar1 = *(uint *)(param_1 + -0x3c);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x34) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x38) - uVar1) >> 2))) {
        uVar4 = *(uint *)(param_1 + -0x38);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_6c,param_1 + -0x40,uVar4,&local_44);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x38);
        *puVar2 = local_44;
        *(undefined4 **)(param_1 + -0x38) = puVar2 + 1;
      }
      FUN_00a25384(&local_40);
      uVar1 = *(uint *)(param_1 + -0x2c);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x24) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x28) - uVar1) >> 2))) {
        uVar4 = *(uint *)(param_1 + -0x28);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_54,param_1 + -0x30,uVar4,&local_40);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x28);
        *puVar2 = local_40;
        *(undefined4 **)(param_1 + -0x28) = puVar2 + 1;
      }
      local_8 = 0xffffffff;
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
      local_38 = local_38 + 1;
    } while (local_38 < local_34);
  }
  FUN_00a25384(param_1 + -0x20);
  FUN_00a25384(param_1 + -0x1c);
  FUN_00a25384(param_1 + -0x18);
  FUN_00a25483(&local_34);
  local_38 = 0;
  if (local_34 != 0) {
    do {
      FUN_00a252d6(&local_3c);
      uVar1 = *(uint *)(param_1 + -0x10);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -8) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0xc) - uVar1) >> 1))) {
        uVar4 = *(uint *)(param_1 + -0xc);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_54,param_1 + -0x14,uVar4,&local_3c);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0xc);
        *puVar3 = (undefined2)local_3c;
        *(undefined2 **)(param_1 + -0xc) = puVar3 + 1;
      }
      local_38 = local_38 + 1;
    } while (local_38 < local_34);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab2520 @ 00ab2520 (1645 bytes) ---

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
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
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
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab2b90 @ 00ab2b90 (100 bytes) ---

void __thiscall FUN_00ab2b90(int param_1,undefined4 param_2)

{
  FUN_00a25384(param_1 + -0x78);
  FUN_00a89650(param_2,param_1 + -0x74);
  FUN_00a89650(param_2,param_1 + -100);
  FUN_00aaf060(param_2,param_1 + -0x54);
  FUN_00aa1b40(param_2,param_1 + -0x44);
  FUN_00a8f6b0(param_2,param_1 + -0x34);
  FUN_00aa1b40(param_2,param_1 + -0x24);
  FUN_00aa1ab0(param_2,param_1 + -0x14);
  return;
}



// --- FUN_00ab2c00 @ 00ab2c00 (1697 bytes) ---

void __fastcall FUN_00ab2c00(int param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  undefined4 local_58;
  undefined1 local_54 [4];
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c247b8;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_34 = 0;
  local_3c = 0;
  local_4c = 0;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  local_38 = 0;
  local_58 = 0;
  *(undefined4 *)(param_1 + -0x104) = 0;
  FUN_00a25384(param_1 + -0x160);
  FUN_00a2522e(param_1 + -0x15c);
  if (*(char *)(param_1 + -0x15c) == '\0') {
    FUN_00a25384(param_1 + -0x158);
    FUN_00a25c5a(param_1 + -0x154);
    FUN_00a252d6(param_1 + -0x138);
    FUN_00a253d9(param_1 + -0x134);
    FUN_00a252d6(param_1 + -0x130);
    FUN_00a252d6(param_1 + -0x12e);
    FUN_00a253d9(param_1 + -300);
    FUN_00a25483(&local_34);
    uVar5 = 0;
    if (local_34 != 0) {
      do {
        FUN_00a25384(&local_3c);
        FUN_00a25c5a(local_30);
        FUN_00a253d9(&local_38);
        FUN_00ba9d20(&local_3c);
        FUN_00500860(local_30);
        FUN_00746660(&local_38);
        uVar5 = uVar5 + 1;
      } while (uVar5 < local_34);
    }
    FUN_00a25483(&local_34);
    local_40 = 0;
    if (local_34 != 0) {
      do {
        FUN_00a25384(&local_3c);
        FUN_00a25c5a(local_30);
        FUN_00a253d9(&local_38);
        uVar5 = *(uint *)(param_1 + -0xb0);
        if ((uVar5 == 0) ||
           ((uint)((int)(*(int *)(param_1 + -0xa8) - uVar5) >> 2) <=
            (uint)((int)(*(int *)(param_1 + -0xac) - uVar5) >> 2))) {
          local_44 = *(uint *)(param_1 + -0xac);
          if (local_44 < uVar5) {
            FUN_004dd294();
          }
          FUN_006c7090(local_54,param_1 + -0xb4,local_44,&local_3c);
        }
        else {
          puVar1 = *(undefined4 **)(param_1 + -0xac);
          *puVar1 = local_3c;
          *(undefined4 **)(param_1 + -0xac) = puVar1 + 1;
        }
        FUN_00500860(local_30);
        uVar5 = *(uint *)(param_1 + -0x90);
        if ((uVar5 == 0) ||
           ((uint)((int)(*(int *)(param_1 + -0x88) - uVar5) >> 2) <=
            (uint)((int)(*(int *)(param_1 + -0x8c) - uVar5) >> 2))) {
          local_44 = *(uint *)(param_1 + -0x8c);
          if (local_44 < uVar5) {
            FUN_004dd294();
          }
          FUN_00746220(local_60,param_1 + -0x94,local_44,&local_38);
        }
        else {
          puVar2 = *(uint **)(param_1 + -0x8c);
          *puVar2 = local_38;
          *(uint **)(param_1 + -0x8c) = puVar2 + 1;
        }
        local_40 = local_40 + 1;
      } while (local_40 < local_34);
    }
    FUN_00a25483(&local_34);
    local_40 = 0;
    if (local_34 != 0) {
      do {
        FUN_00a25384(&local_3c);
        FUN_00a25c5a(local_30);
        FUN_00a253d9(&local_38);
        FUN_00a252d6(&local_58);
        uVar5 = *(uint *)(param_1 + -0x80);
        if ((uVar5 == 0) ||
           ((uint)((int)(*(int *)(param_1 + -0x78) - uVar5) >> 2) <=
            (uint)((int)(*(int *)(param_1 + -0x7c) - uVar5) >> 2))) {
          local_44 = *(uint *)(param_1 + -0x7c);
          if (local_44 < uVar5) {
            FUN_004dd294();
          }
          FUN_006c7090(local_60,param_1 + -0x84,local_44,&local_3c);
        }
        else {
          puVar1 = *(undefined4 **)(param_1 + -0x7c);
          *puVar1 = local_3c;
          *(undefined4 **)(param_1 + -0x7c) = puVar1 + 1;
        }
        FUN_00500860(local_30);
        uVar5 = *(uint *)(param_1 + -0x60);
        if ((uVar5 == 0) ||
           ((uint)((int)(*(int *)(param_1 + -0x58) - uVar5) >> 2) <=
            (uint)((int)(*(int *)(param_1 + -0x5c) - uVar5) >> 2))) {
          local_44 = *(uint *)(param_1 + -0x5c);
          if (local_44 < uVar5) {
            FUN_004dd294();
          }
          FUN_00746220(local_54,param_1 + -100,local_44,&local_38);
        }
        else {
          puVar2 = *(uint **)(param_1 + -0x5c);
          *puVar2 = local_38;
          *(uint **)(param_1 + -0x5c) = puVar2 + 1;
        }
        uVar5 = *(uint *)(param_1 + -0x50);
        if ((uVar5 == 0) ||
           ((uint)((int)(*(int *)(param_1 + -0x48) - uVar5) >> 1) <=
            (uint)((int)(*(int *)(param_1 + -0x4c) - uVar5) >> 1))) {
          uVar4 = *(uint *)(param_1 + -0x4c);
          if (uVar4 < uVar5) {
            FUN_004dd294();
          }
          FUN_005fce90(local_68,param_1 + -0x54,uVar4,&local_58);
        }
        else {
          puVar3 = *(undefined2 **)(param_1 + -0x4c);
          *puVar3 = (undefined2)local_58;
          *(undefined2 **)(param_1 + -0x4c) = puVar3 + 1;
        }
        local_40 = local_40 + 1;
      } while (local_40 < local_34);
    }
    FUN_00a25483(&local_34);
    local_44 = 0;
    if (local_34 != 0) {
      uVar5 = param_1 - 0x34;
      local_50 = param_1 + -0x24;
      local_40 = uVar5;
      do {
        FUN_00a25384(&local_3c);
        FUN_00a25384(&local_4c);
        FUN_00a253d9(&local_38);
        uVar4 = *(uint *)(param_1 + -0x40);
        if ((uVar4 == 0) ||
           ((uint)((int)(*(int *)(param_1 + -0x38) - uVar4) >> 2) <=
            (uint)((int)(*(int *)(param_1 + -0x3c) - uVar4) >> 2))) {
          uVar5 = *(uint *)(param_1 + -0x3c);
          if (uVar5 < uVar4) {
            FUN_004dd294();
          }
          FUN_006c7090(local_68,param_1 + -0x44,uVar5,&local_3c);
          uVar5 = local_40;
        }
        else {
          puVar1 = *(undefined4 **)(param_1 + -0x3c);
          *puVar1 = local_3c;
          *(undefined4 **)(param_1 + -0x3c) = puVar1 + 1;
        }
        uVar4 = *(uint *)(uVar5 + 4);
        if ((uVar4 == 0) ||
           ((uint)((int)(*(int *)(uVar5 + 0xc) - uVar4) >> 2) <=
            (uint)((int)(*(int *)(uVar5 + 8) - uVar4) >> 2))) {
          uVar5 = *(uint *)(local_40 + 8);
          if (uVar5 < uVar4) {
            FUN_004dd294();
          }
          FUN_006c7090(local_60,local_40,uVar5,&local_4c);
          uVar5 = local_40;
        }
        else {
          puVar1 = *(undefined4 **)(uVar5 + 8);
          *puVar1 = local_4c;
          *(undefined4 **)(uVar5 + 8) = puVar1 + 1;
        }
        uVar4 = *(uint *)(local_50 + 4);
        if ((uVar4 == 0) ||
           ((uint)((int)(*(int *)(local_50 + 0xc) - uVar4) >> 2) <=
            (uint)((int)(*(int *)(local_50 + 8) - uVar4) >> 2))) {
          uVar5 = *(uint *)(local_50 + 8);
          if (uVar5 < uVar4) {
            FUN_004dd294();
          }
          FUN_00746220(local_70,local_50,uVar5,&local_38);
          uVar5 = local_40;
        }
        else {
          puVar2 = *(uint **)(local_50 + 8);
          *puVar2 = local_38;
          *(uint **)(local_50 + 8) = puVar2 + 1;
        }
        local_44 = local_44 + 1;
      } while (local_44 < local_34);
    }
  }
  else {
    FUN_00a25384(param_1 + -0x158);
    FUN_00a25c5a(param_1 + -0x154);
    FUN_00a252d6(param_1 + -0x138);
    FUN_00a252d6(param_1 + -0x130);
    FUN_00a25c5a(param_1 + -0x128);
    FUN_00a25384(param_1 + -0x10c);
    FUN_00a25384(param_1 + -0x108);
    FUN_00a25384((undefined4 *)(param_1 + -0x104));
    FUN_00a25c5a(param_1 + -0x100);
    FUN_00a25483(&local_34);
    uVar5 = 0;
    if (local_34 != 0) {
      do {
        FUN_00a25384(&local_3c);
        FUN_00a25384(&local_4c);
        FUN_00a253d9(&local_38);
        FUN_00ba9d20(&local_3c);
        FUN_00ba9d20(&local_4c);
        FUN_00746660(&local_38);
        uVar5 = uVar5 + 1;
      } while (uVar5 < local_34);
    }
    FUN_00a25483(&local_34);
    uVar5 = 0;
    if (local_34 != 0) {
      do {
        FUN_00a25384(&local_3c);
        FUN_00a253d9(&local_38);
        local_44 = local_38;
        local_48 = local_3c;
        FUN_00b78910(&local_48);
        uVar5 = uVar5 + 1;
      } while (uVar5 < local_34);
    }
  }
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab32c0 @ 00ab32c0 (419 bytes) ---

void __thiscall FUN_00ab32c0(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  int local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  undefined2 local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c247e8;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_44 = param_2;
  FUN_00a252d6(param_1 + -0x38);
  FUN_00a252d6(param_1 + -0x36);
  local_3c = 0;
  FUN_00a253d9(&local_3c);
  local_40 = 0;
  if (local_3c != 0) {
    local_48 = param_1 + -0x24;
    do {
      local_38 = 0;
      FUN_00a252d6(&local_38);
      uVar1 = *(uint *)(param_1 + -0x30);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x28) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x2c) - uVar1) >> 1))) {
        uVar3 = *(uint *)(param_1 + -0x2c);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_50,param_1 + -0x34,uVar3,&local_38);
      }
      else {
        puVar2 = *(undefined2 **)(param_1 + -0x2c);
        *puVar2 = (undefined2)local_38;
        *(undefined2 **)(param_1 + -0x2c) = puVar2 + 1;
      }
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_8 = 0;
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(param_1 + -0x10);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -8) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0xc) - uVar1) >> 1))) {
        uVar3 = *(uint *)(param_1 + -0xc);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_58,param_1 + -0x14,uVar3,local_34);
      }
      else {
        puVar2 = *(undefined2 **)(param_1 + -0xc);
        *puVar2 = local_34[0];
        *(undefined2 **)(param_1 + -0xc) = puVar2 + 1;
      }
      local_8 = 0xffffffff;
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
      local_40 = local_40 + 1;
    } while (local_40 < local_3c);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab3470 @ 00ab3470 (897 bytes) ---

void __fastcall FUN_00ab3470(int param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_90 [8];
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  undefined2 local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c24818;
  local_10 = ExceptionList;
  uVar4 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  local_38 = 0;
  local_14 = uVar4;
  FUN_00a253d9(&local_38);
  local_3c = 0;
  if (local_38 != 0) {
    local_48 = param_1 + -0x84;
    local_58 = param_1 + -0x74;
    local_44 = param_1 + -0x54;
    local_50 = param_1 + -0x44;
    local_54 = param_1 + -0x34;
    local_4c = param_1 + -0x24;
    local_40 = param_1 + -0x14;
    do {
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_48 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_48 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_48 + 8) - uVar1) >> 1))) {
        uVar3 = *(uint *)(local_48 + 8);
        if (uVar3 < uVar1) {
          FUN_004dd294(uVar4);
        }
        FUN_005fce90(local_60,local_48,uVar3,local_34);
      }
      else {
        puVar2 = *(undefined2 **)(local_48 + 8);
        *puVar2 = local_34[0];
        *(undefined2 **)(local_48 + 8) = puVar2 + 1;
      }
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(param_1 + -0x60);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x58) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x5c) - uVar1) >> 1))) {
        uVar3 = *(uint *)(param_1 + -0x5c);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_90,param_1 + -100,uVar3,local_34);
      }
      else {
        puVar2 = *(undefined2 **)(param_1 + -0x5c);
        *puVar2 = local_34[0];
        *(undefined2 **)(param_1 + -0x5c) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_44 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_44 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_44 + 8) - uVar1) >> 1))) {
        uVar3 = *(uint *)(local_44 + 8);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_88,local_44,uVar3,local_34);
      }
      else {
        puVar2 = *(undefined2 **)(local_44 + 8);
        *puVar2 = local_34[0];
        *(undefined2 **)(local_44 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_50 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_50 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_50 + 8) - uVar1) >> 1))) {
        uVar3 = *(uint *)(local_50 + 8);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_78,local_50,uVar3,local_34);
      }
      else {
        puVar2 = *(undefined2 **)(local_50 + 8);
        *puVar2 = local_34[0];
        *(undefined2 **)(local_50 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_54 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_54 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_54 + 8) - uVar1) >> 1))) {
        uVar3 = *(uint *)(local_54 + 8);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_68,local_54,uVar3,local_34);
      }
      else {
        puVar2 = *(undefined2 **)(local_54 + 8);
        *puVar2 = local_34[0];
        *(undefined2 **)(local_54 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_4c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_4c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_4c + 8) - uVar1) >> 1))) {
        uVar3 = *(uint *)(local_4c + 8);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_70,local_4c,uVar3,local_34);
      }
      else {
        puVar2 = *(undefined2 **)(local_4c + 8);
        *puVar2 = local_34[0];
        *(undefined2 **)(local_4c + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_40 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_40 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_40 + 8) - uVar1) >> 1))) {
        uVar3 = *(uint *)(local_40 + 8);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_80,local_40,uVar3,local_34);
      }
      else {
        puVar2 = *(undefined2 **)(local_40 + 8);
        *puVar2 = local_34[0];
        *(undefined2 **)(local_40 + 8) = puVar2 + 1;
      }
      local_3c = local_3c + 1;
    } while (local_3c < local_38);
  }
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab3800 @ 00ab3800 (2687 bytes) ---

void __thiscall FUN_00ab3800(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 local_b4 [8];
  undefined1 local_ac [8];
  undefined1 local_a4 [8];
  undefined1 local_9c [8];
  undefined1 local_94 [8];
  undefined1 local_8c [8];
  undefined1 local_84 [4];
  int local_80;
  undefined1 local_7c [8];
  undefined4 local_74;
  int local_70;
  undefined1 local_6c [4];
  uint local_68;
  undefined1 local_64 [4];
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c24848;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_34 = param_2;
  local_4c = 0;
  local_3c = 0;
  local_38 = 0;
  local_40 = 0;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  local_44 = param_1;
  FUN_00a25384(param_1 + -0x1c4);
  FUN_00a25c5a(param_1 + -0x1c0);
  FUN_00a25384(param_1 + -0x1a4);
  FUN_00a25c5a(param_1 + -0x1a0);
  FUN_00a25384(param_1 + -0x184);
  FUN_00a252d6(param_1 + -0x180);
  FUN_00a25384(&local_74);
  FUN_00a25384(&local_70);
  *(undefined4 *)(param_1 + -0x17c) = local_74;
  *(int *)(param_1 + -0x178) = local_70;
  FUN_00a252d6(param_1 + -0x174);
  FUN_00a252d6(param_1 + -0x172);
  FUN_00a253d9(param_1 + -0x170);
  FUN_00a253d9(param_1 + -0x16c);
  FUN_00a25384(param_1 + -0x168);
  FUN_00a25384(param_1 + -0x164);
  FUN_00a253d9(param_1 + -0x160);
  FUN_00a252d6(param_1 + -0x15c);
  FUN_00a25483(&local_4c);
  local_48 = 0;
  iVar5 = param_1;
  if (local_4c != 0) {
    do {
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(param_1 + -0x154);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x14c) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x150) - uVar1) >> 2))) {
        uVar4 = *(uint *)(param_1 + -0x150);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(&local_74,param_1 + -0x158,uVar4,&local_38);
        iVar5 = local_44;
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x150);
        *puVar2 = local_38;
        *(undefined4 **)(param_1 + -0x150) = puVar2 + 1;
      }
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a252d6(&local_3c);
      uVar1 = *(uint *)(param_1 + -0x134);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -300) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x130) - uVar1) >> 1))) {
        uVar4 = *(uint *)(param_1 + -0x130);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_84,param_1 + -0x138,uVar4,&local_3c);
        iVar5 = local_44;
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x130);
        *puVar3 = (undefined2)local_3c;
        *(undefined2 **)(param_1 + -0x130) = puVar3 + 1;
      }
      FUN_00a252d6(&local_3c);
      uVar1 = *(uint *)(iVar5 + -0x124);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0x11c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar5 + -0x120) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_44 + -0x120);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_6c,local_44 + -0x128,uVar4,&local_3c);
        iVar5 = local_44;
      }
      else {
        puVar3 = *(undefined2 **)(iVar5 + -0x120);
        *puVar3 = (undefined2)local_3c;
        *(undefined2 **)(iVar5 + -0x120) = puVar3 + 1;
      }
      FUN_00a253d9(&local_40);
      uVar1 = *(uint *)(iVar5 + -0x114);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0x10c) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar5 + -0x110) - uVar1) >> 2))) {
        uVar4 = *(uint *)(local_44 + -0x110);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220(local_64,local_44 + -0x118,uVar4,&local_40);
        iVar5 = local_44;
      }
      else {
        puVar2 = *(undefined4 **)(iVar5 + -0x110);
        *puVar2 = local_40;
        *(undefined4 **)(iVar5 + -0x110) = puVar2 + 1;
      }
      local_48 = local_48 + 1;
    } while (local_48 < local_4c);
  }
  FUN_00a25483(&local_4c);
  local_68 = 0;
  iVar6 = iVar5;
  if (local_4c != 0) {
    local_58 = iVar5 + -0x108;
    local_80 = iVar5 + -0xf8;
    local_5c = iVar5 + -0xd8;
    local_70 = iVar5 + -0xb8;
    local_54 = iVar5 + -200;
    local_50 = iVar5 + -0xa8;
    local_60 = iVar5 + -0x98;
    local_48 = iVar5 - 0x88;
    do {
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(local_58 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_58 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_58 + 8) - uVar1) >> 2))) {
        uVar4 = *(uint *)(local_58 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_b4,local_58,uVar4,&local_38);
        iVar6 = local_44;
      }
      else {
        puVar2 = *(undefined4 **)(local_58 + 8);
        *puVar2 = local_38;
        *(undefined4 **)(local_58 + 8) = puVar2 + 1;
      }
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a252d6(&local_3c);
      uVar1 = *(uint *)(iVar5 + -0xe4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0xdc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar5 + -0xe0) - uVar1) >> 1))) {
        uVar4 = *(uint *)(iVar5 + -0xe0);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_ac,iVar5 + -0xe8,uVar4,&local_3c);
        iVar6 = local_44;
      }
      else {
        puVar3 = *(undefined2 **)(iVar5 + -0xe0);
        *puVar3 = (undefined2)local_3c;
        *(undefined2 **)(iVar5 + -0xe0) = puVar3 + 1;
      }
      FUN_00a252d6(&local_3c);
      uVar1 = *(uint *)(local_5c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_5c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_5c + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_5c + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_9c,local_5c,uVar4,&local_3c);
        iVar6 = local_44;
      }
      else {
        puVar3 = *(undefined2 **)(local_5c + 8);
        *puVar3 = (undefined2)local_3c;
        *(undefined2 **)(local_5c + 8) = puVar3 + 1;
      }
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(local_54 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_54 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_54 + 8) - uVar1) >> 2))) {
        uVar4 = *(uint *)(local_54 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_94,local_54,uVar4,&local_38);
        iVar6 = local_44;
      }
      else {
        puVar2 = *(undefined4 **)(local_54 + 8);
        *puVar2 = local_38;
        *(undefined4 **)(local_54 + 8) = puVar2 + 1;
      }
      FUN_00a253d9(&local_40);
      uVar1 = *(uint *)(local_50 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_50 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_50 + 8) - uVar1) >> 2))) {
        uVar4 = *(uint *)(local_50 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220(local_a4,local_50,uVar4,&local_40);
        iVar6 = local_44;
      }
      else {
        puVar2 = *(undefined4 **)(local_50 + 8);
        *puVar2 = local_40;
        *(undefined4 **)(local_50 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(&local_3c);
      uVar1 = *(uint *)(local_60 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_60 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_60 + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_60 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_7c,local_60,uVar4,&local_3c);
        iVar6 = local_44;
      }
      else {
        puVar3 = *(undefined2 **)(local_60 + 8);
        *puVar3 = (undefined2)local_3c;
        *(undefined2 **)(local_60 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(&local_3c);
      uVar1 = *(uint *)(local_48 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_48 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_48 + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_48 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_8c,local_48,uVar4,&local_3c);
        iVar6 = local_44;
      }
      else {
        puVar3 = *(undefined2 **)(local_48 + 8);
        *puVar3 = (undefined2)local_3c;
        *(undefined2 **)(local_48 + 8) = puVar3 + 1;
      }
      local_68 = local_68 + 1;
    } while (local_68 < local_4c);
  }
  FUN_00a25483(&local_4c);
  local_68 = 0;
  if (local_4c != 0) {
    local_48 = iVar6 - 0x68;
    local_60 = iVar6 + -0x58;
    local_50 = iVar6 + -0x48;
    local_54 = iVar6 + -0x38;
    do {
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(iVar6 + -0x74);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar6 + -0x6c) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar6 + -0x70) - uVar1) >> 2))) {
        uVar4 = *(uint *)(iVar6 + -0x70);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_8c,iVar6 + -0x78,uVar4,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(iVar6 + -0x70);
        *puVar2 = local_38;
        *(undefined4 **)(iVar6 + -0x70) = puVar2 + 1;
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
        FUN_006c7090(local_7c,local_48,uVar4,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(local_48 + 8);
        *puVar2 = local_38;
        *(undefined4 **)(local_48 + 8) = puVar2 + 1;
      }
      FUN_00a253d9(&local_40);
      uVar1 = *(uint *)(local_60 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_60 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_60 + 8) - uVar1) >> 2))) {
        uVar4 = *(uint *)(local_60 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220(local_a4,local_60,uVar4,&local_40);
      }
      else {
        puVar2 = *(undefined4 **)(local_60 + 8);
        *puVar2 = local_40;
        *(undefined4 **)(local_60 + 8) = puVar2 + 1;
      }
      FUN_00a253d9(&local_40);
      uVar1 = *(uint *)(local_50 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_50 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_50 + 8) - uVar1) >> 2))) {
        uVar4 = *(uint *)(local_50 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220(local_94,local_50,uVar4,&local_40);
      }
      else {
        puVar2 = *(undefined4 **)(local_50 + 8);
        *puVar2 = local_40;
        *(undefined4 **)(local_50 + 8) = puVar2 + 1;
      }
      FUN_00a253d9(&local_40);
      uVar1 = *(uint *)(local_54 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_54 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_54 + 8) - uVar1) >> 2))) {
        uVar4 = *(uint *)(local_54 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220(local_9c,local_54,uVar4,&local_40);
      }
      else {
        puVar2 = *(undefined4 **)(local_54 + 8);
        *puVar2 = local_40;
        *(undefined4 **)(local_54 + 8) = puVar2 + 1;
      }
      local_68 = local_68 + 1;
    } while (local_68 < local_4c);
  }
  FUN_00a25483(&local_4c);
  iVar5 = local_44;
  local_68 = 0;
  if (local_4c != 0) {
    iVar6 = local_44 + -0x28;
    iVar7 = local_44 + -0x18;
    do {
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(iVar5 + -0x24);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0x1c) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar5 + -0x20) - uVar1) >> 2))) {
        uVar4 = *(uint *)(iVar5 + -0x20);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_8c,iVar6,uVar4,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(iVar5 + -0x20);
        *puVar2 = local_38;
        *(undefined4 **)(iVar5 + -0x20) = puVar2 + 1;
      }
      FUN_00a253d9(&local_40);
      uVar1 = *(uint *)(iVar5 + -0x14);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar5 + -0x10) - uVar1) >> 2))) {
        uVar4 = *(uint *)(iVar5 + -0x10);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220(local_7c,iVar7,uVar4,&local_40);
      }
      else {
        puVar2 = *(undefined4 **)(iVar5 + -0x10);
        *puVar2 = local_40;
        *(undefined4 **)(iVar5 + -0x10) = puVar2 + 1;
      }
      local_68 = local_68 + 1;
    } while (local_68 < local_4c);
  }
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab4290 @ 00ab4290 (1185 bytes) ---

void __thiscall FUN_00ab4290(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 local_60 [8];
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c24878;
  local_10 = ExceptionList;
  uVar5 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar6 = 0;
  local_40 = param_2;
  local_34 = 0;
  local_38 = 0;
  local_44 = 0;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  local_3c = param_1;
  local_14 = uVar5;
  FUN_00a25384(param_1 + -0x98);
  FUN_00a25483(&local_34);
  iVar4 = local_3c;
  if (local_34 != 0) {
    iVar7 = local_3c + -0x94;
    do {
      FUN_00a25384(&local_38);
      uVar1 = *(uint *)(iVar4 + -0x90);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x88) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0x8c) - uVar1) >> 2))) {
        uVar3 = *(uint *)(iVar4 + -0x8c);
        if (uVar3 < uVar1) {
          FUN_004dd294(uVar5);
        }
        FUN_006c7090(&local_4c,iVar7,uVar3,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x8c);
        *puVar2 = local_38;
        *(undefined4 **)(iVar4 + -0x8c) = puVar2 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < local_34);
  }
  FUN_00a25483(&local_34);
  iVar4 = local_3c;
  uVar5 = 0;
  if (local_34 != 0) {
    iVar7 = local_3c + -0x84;
    do {
      FUN_00a25384(&local_38);
      uVar6 = *(uint *)(iVar4 + -0x80);
      if ((uVar6 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x78) - uVar6) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0x7c) - uVar6) >> 2))) {
        uVar1 = *(uint *)(iVar4 + -0x7c);
        if (uVar1 < uVar6) {
          FUN_004dd294();
        }
        FUN_006c7090(&local_4c,iVar7,uVar1,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x7c);
        *puVar2 = local_38;
        *(undefined4 **)(iVar4 + -0x7c) = puVar2 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_34);
  }
  FUN_00a25483(&local_34);
  iVar4 = local_3c;
  uVar5 = 0;
  if (local_34 != 0) {
    iVar7 = local_3c + -0x74;
    do {
      FUN_00a25384(&local_38);
      uVar6 = *(uint *)(iVar4 + -0x70);
      if ((uVar6 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x68) - uVar6) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0x6c) - uVar6) >> 2))) {
        uVar1 = *(uint *)(iVar4 + -0x6c);
        if (uVar1 < uVar6) {
          FUN_004dd294();
        }
        FUN_006c7090(&local_4c,iVar7,uVar1,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x6c);
        *puVar2 = local_38;
        *(undefined4 **)(iVar4 + -0x6c) = puVar2 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_34);
  }
  FUN_00a25483(&local_34);
  iVar4 = local_3c;
  uVar5 = 0;
  if (local_34 != 0) {
    iVar7 = local_3c + -100;
    do {
      FUN_00a25384(&local_38);
      uVar6 = *(uint *)(iVar4 + -0x60);
      if ((uVar6 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x58) - uVar6) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0x5c) - uVar6) >> 2))) {
        uVar1 = *(uint *)(iVar4 + -0x5c);
        if (uVar1 < uVar6) {
          FUN_004dd294();
        }
        FUN_006c7090(&local_4c,iVar7,uVar1,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x5c);
        *puVar2 = local_38;
        *(undefined4 **)(iVar4 + -0x5c) = puVar2 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_34);
  }
  FUN_00a25483(&local_34);
  iVar4 = local_3c;
  uVar5 = 0;
  if (local_34 != 0) {
    iVar7 = local_3c + -0x54;
    do {
      FUN_00a253d9(&local_44);
      uVar6 = *(uint *)(iVar4 + -0x50);
      if ((uVar6 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x48) - uVar6) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0x4c) - uVar6) >> 2))) {
        uVar1 = *(uint *)(iVar4 + -0x4c);
        if (uVar1 < uVar6) {
          FUN_004dd294();
        }
        FUN_00746220(&local_4c,iVar7,uVar1,&local_44);
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x4c);
        *puVar2 = local_44;
        *(undefined4 **)(iVar4 + -0x4c) = puVar2 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_34);
  }
  FUN_00a25483(&local_34);
  iVar4 = local_3c;
  uVar5 = 0;
  if (local_34 != 0) {
    iVar7 = local_3c + -0x44;
    do {
      FUN_00a253d9(&local_44);
      uVar6 = *(uint *)(iVar4 + -0x40);
      if ((uVar6 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x38) - uVar6) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0x3c) - uVar6) >> 2))) {
        uVar1 = *(uint *)(iVar4 + -0x3c);
        if (uVar1 < uVar6) {
          FUN_004dd294();
        }
        FUN_00746220(&local_4c,iVar7,uVar1,&local_44);
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x3c);
        *puVar2 = local_44;
        *(undefined4 **)(iVar4 + -0x3c) = puVar2 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_34);
  }
  FUN_00a25483(&local_34);
  iVar4 = local_3c;
  local_50 = 0;
  if (local_34 != 0) {
    iVar7 = local_3c + -0x34;
    do {
      FUN_00a25384(&local_58);
      FUN_00a25384(&local_54);
      uVar5 = *(uint *)(iVar4 + -0x30);
      local_4c = local_58;
      local_48 = local_54;
      if ((uVar5 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x28) - uVar5) >> 3) <=
          (uint)((int)(*(int *)(iVar4 + -0x2c) - uVar5) >> 3))) {
        uVar6 = *(uint *)(iVar4 + -0x2c);
        if (uVar6 < uVar5) {
          FUN_004dd294();
        }
        FUN_00a87d40(local_60,iVar7,uVar6,&local_4c);
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x2c);
        *puVar2 = local_58;
        puVar2[1] = local_54;
        *(undefined4 **)(iVar4 + -0x2c) = puVar2 + 2;
      }
      local_50 = local_50 + 1;
    } while (local_50 < local_34);
  }
  FUN_00a25483(&local_34);
  uVar5 = 0;
  if (local_34 != 0) {
    do {
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_34);
  }
  FUN_00a25483(&local_34);
  uVar5 = 0;
  if (local_34 != 0) {
    do {
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_34);
  }
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab4740 @ 00ab4740 (626 bytes) ---

void __fastcall FUN_00ab4740(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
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
  uVar5 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar5;
  FUN_00a25384(param_1 + -0x68);
  local_3c = 0;
  FUN_00a25483(&local_3c);
  local_40 = 0;
  if (local_3c != 0) {
    local_44 = param_1 + -100;
    local_50 = param_1 + -0x54;
    local_54 = param_1 + -0x44;
    local_4c = param_1 + -0x24;
    local_48 = param_1 + -0x14;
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
      uVar1 = *(uint *)(param_1 + -0x30);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x28) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x2c) - uVar1) >> 2))) {
        uVar4 = *(uint *)(param_1 + -0x2c);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_74,param_1 + -0x34,uVar4,&local_38);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x2c);
        *puVar2 = local_38;
        *(undefined4 **)(param_1 + -0x2c) = puVar2 + 1;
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
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
      local_40 = local_40 + 1;
    } while (local_40 < local_3c);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab49c0 @ 00ab49c0 (94 bytes) ---

void __thiscall FUN_00ab49c0(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 local_10 [12];
  
  uVar1 = param_1[2];
  if ((uint)param_1[3] < uVar1) {
    FUN_004dd294();
  }
  uVar2 = 0;
  if (param_1 == (int *)0x0) {
    FUN_004dd294(0,uVar1,0,param_2);
  }
  if (*param_1 != 0) {
    FUN_005fa240(*param_1);
  }
  FUN_00aaefc0(local_10,param_1,uVar1,uVar2,param_2);
  return;
}



// --- FUN_00ab4a20 @ 00ab4a20 (487 bytes) ---

void __thiscall
FUN_00ab4a20(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  uint uStack_3c;
  undefined1 local_2c [4];
  int iStack_28;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c248d8;
  local_10 = ExceptionList;
  uStack_3c = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_0062b5e0(param_5);
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = 0;
  local_8 = 0;
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0xc) - iVar2 >> 4;
  }
  if (param_4 != 0) {
    if (iVar2 != 0) {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (0xfffffffU - iVar1 < param_4) {
      FUN_00a85ac0();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0xfffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (uVar5 < iVar1 + param_4) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 4;
        }
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_0080f3e0(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_00aad1d0(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_00aaef80(uVar3,param_4,local_2c);
      local_1c = local_1c & 0xffffff00;
      FUN_00aad1d0(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
        FUN_00801fd0(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x10 + iVar1;
      *(uint *)(param_1 + 8) = (param_4 + iVar4) * 0x10 + iVar1;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      local_1c = *(uint *)(param_1 + 8);
      if ((uint)((int)(local_1c - param_3) >> 4) < param_4) {
        FUN_00aaf120(param_3,local_1c,param_4 * 0x10 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00aaef80(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 4),local_2c
                    );
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x10;
        local_8 = 0;
        FUN_0077def0(param_3,*(int *)(param_1 + 8) + param_4 * -0x10,local_2c);
      }
      else {
        iVar2 = local_1c + param_4 * -0x10;
        uVar3 = FUN_00aaf120(iVar2,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00aaf150(param_3,iVar2,local_1c);
        FUN_0077def0(param_3,param_4 * 0x10 + param_3,local_2c);
      }
    }
  }
  if (iStack_28 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iStack_28);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00ab4ba3 @ 00ab4ba3 (22 bytes) ---

void Catch_All_00ab4ba3(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_00802250(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00ab4c2c @ 00ab4c2c (123 bytes) ---

void Catch_All_00ab4c2c(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x10;
  FUN_00802250(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  *(int *)(unaff_EBP + 0x14) = unaff_EDI * 0x10;
  uVar2 = FUN_00aaf120(iVar1 + unaff_EDI * -0x10,iVar1,iVar1);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00aaf150();
  FUN_0077def0();
  if (*(int *)(unaff_EBP + -0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00ab4cb0 @ 00ab4cb0 (487 bytes) ---

void __thiscall
FUN_00ab4cb0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  uint uStack_3c;
  undefined1 local_2c [4];
  int iStack_28;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24908;
  local_10 = ExceptionList;
  uStack_3c = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_00a950f0(param_5);
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = 0;
  local_8 = 0;
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0xc) - iVar2 >> 4;
  }
  if (param_4 != 0) {
    if (iVar2 != 0) {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (0xfffffffU - iVar1 < param_4) {
      FUN_00a85ac0();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0xfffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (uVar5 < iVar1 + param_4) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 4;
        }
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_0080f3e0(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_00aad300(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_00aaeec0(uVar3,param_4,local_2c);
      local_1c = local_1c & 0xffffff00;
      FUN_00aad300(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
        FUN_00801fd0(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x10 + iVar1;
      *(uint *)(param_1 + 8) = (param_4 + iVar4) * 0x10 + iVar1;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      local_1c = *(uint *)(param_1 + 8);
      if ((uint)((int)(local_1c - param_3) >> 4) < param_4) {
        FUN_00aaf190(param_3,local_1c,param_4 * 0x10 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00aaeec0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 4),local_2c
                    );
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x10;
        local_8 = 0;
        FUN_00aa1bd0(param_3,*(int *)(param_1 + 8) + param_4 * -0x10,local_2c);
      }
      else {
        iVar2 = local_1c + param_4 * -0x10;
        uVar3 = FUN_00aaf190(iVar2,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00aaf150(param_3,iVar2,local_1c);
        FUN_00aa1bd0(param_3,param_4 * 0x10 + param_3,local_2c);
      }
    }
  }
  if (iStack_28 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iStack_28);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00ab4e33 @ 00ab4e33 (22 bytes) ---

void Catch_All_00ab4e33(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_00802250(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00ab4ebc @ 00ab4ebc (123 bytes) ---

void Catch_All_00ab4ebc(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x10;
  FUN_00802250(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  *(int *)(unaff_EBP + 0x14) = unaff_EDI * 0x10;
  uVar2 = FUN_00aaf190(iVar1 + unaff_EDI * -0x10,iVar1,iVar1);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00aaf150();
  FUN_00aa1bd0();
  if (*(int *)(unaff_EBP + -0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00ab5070 @ 00ab5070 (822 bytes) ---

void __thiscall FUN_00ab5070(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_a8 [12];
  undefined1 local_9c [12];
  undefined1 local_90 [8];
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined4 local_70;
  int local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  int *local_48;
  undefined2 local_44 [2];
  undefined2 local_40 [2];
  undefined2 local_3c [2];
  int *local_38;
  char local_31;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c24938;
  local_10 = ExceptionList;
  uVar5 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_70 = param_2;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  local_14 = uVar5;
  FUN_00a25483(&local_50);
  local_54 = 0;
  if (local_50 != 0) {
    local_6c = param_1 + -0x6c;
    local_58 = param_1 + -0x5c;
    local_64 = param_1 + -0x4c;
    local_5c = param_1 + -0x3c;
    local_38 = (int *)(param_1 + -0x2c);
    local_48 = (int *)(param_1 + -0x18);
    do {
      FUN_00a25384(&local_4c);
      FUN_00a25c5a(local_30);
      FUN_00a252d6(local_3c);
      FUN_00a252d6(local_44);
      FUN_00a252d6(local_40);
      FUN_00a2522e(&local_31);
      local_60 = CONCAT31(local_60._1_3_,local_31 != '\0');
      FUN_00a2522e(&local_31);
      uVar7 = *(uint *)(param_1 + -0x78);
      local_68 = CONCAT31(local_68._1_3_,local_31 != '\0');
      if ((uVar7 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x70) - uVar7) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x74) - uVar7) >> 2))) {
        uVar3 = *(uint *)(param_1 + -0x74);
        if (uVar3 < uVar7) {
          FUN_004dd294();
        }
        FUN_006c7090(local_78,param_1 + -0x7c,uVar3,&local_4c);
      }
      else {
        puVar1 = *(undefined4 **)(param_1 + -0x74);
        *puVar1 = local_4c;
        *(undefined4 **)(param_1 + -0x74) = puVar1 + 1;
      }
      FUN_00500860(local_30);
      iVar4 = local_58;
      uVar7 = *(uint *)(local_58 + 4);
      if ((uVar7 == 0) ||
         ((uint)((int)(*(int *)(local_58 + 0xc) - uVar7) >> 1) <=
          (uint)((int)(*(int *)(local_58 + 8) - uVar7) >> 1))) {
        uVar3 = *(uint *)(local_58 + 8);
        if (uVar3 < uVar7) {
          FUN_004dd294();
        }
        FUN_005fce90(local_88,iVar4,uVar3,local_3c);
      }
      else {
        puVar2 = *(undefined2 **)(local_58 + 8);
        *puVar2 = local_3c[0];
        *(undefined2 **)(local_58 + 8) = puVar2 + 1;
      }
      iVar4 = local_64;
      uVar7 = *(uint *)(local_64 + 4);
      if ((uVar7 == 0) ||
         ((uint)((int)(*(int *)(local_64 + 0xc) - uVar7) >> 1) <=
          (uint)((int)(*(int *)(local_64 + 8) - uVar7) >> 1))) {
        uVar3 = *(uint *)(local_64 + 8);
        if (uVar3 < uVar7) {
          FUN_004dd294();
        }
        FUN_005fce90(local_90,iVar4,uVar3,local_44);
      }
      else {
        puVar2 = *(undefined2 **)(local_64 + 8);
        *puVar2 = local_44[0];
        *(undefined2 **)(local_64 + 8) = puVar2 + 1;
      }
      iVar4 = local_5c;
      uVar7 = *(uint *)(local_5c + 4);
      if ((uVar7 == 0) ||
         ((uint)((int)(*(int *)(local_5c + 0xc) - uVar7) >> 1) <=
          (uint)((int)(*(int *)(local_5c + 8) - uVar7) >> 1))) {
        uVar3 = *(uint *)(local_5c + 8);
        if (uVar3 < uVar7) {
          FUN_004dd294();
        }
        FUN_005fce90(local_80,iVar4,uVar3,local_40);
      }
      else {
        puVar2 = *(undefined2 **)(local_5c + 8);
        *puVar2 = local_40[0];
        *(undefined2 **)(local_5c + 8) = puVar2 + 1;
      }
      uVar7 = local_38[2];
      uVar9 = local_60;
      if ((uint)local_38[3] < uVar7) {
        FUN_004dd294();
      }
      uVar8 = 0;
      if (local_38 == (int *)0x0) {
        FUN_004dd294(0,uVar7,0,uVar9);
      }
      piVar6 = local_38;
      if (*local_38 != 0) {
        FUN_005fa240(*local_38);
      }
      FUN_00aaefc0(local_9c,piVar6,uVar7,uVar8,uVar9);
      uVar7 = local_48[2];
      uVar9 = local_68;
      if ((uint)local_48[3] < uVar7) {
        FUN_004dd294();
      }
      uVar8 = 0;
      if (local_48 == (int *)0x0) {
        FUN_004dd294(0,uVar7,0,uVar9);
      }
      piVar6 = local_48;
      if (*local_48 != 0) {
        FUN_005fa240(*local_48);
      }
      FUN_00aaefc0(local_a8,piVar6,uVar7,uVar8,uVar9);
      local_54 = local_54 + 1;
    } while (local_54 != local_50);
  }
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c,uVar5);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab53b0 @ 00ab53b0 (139 bytes) ---

void __thiscall FUN_00ab53b0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((uVar2 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar2) >> 4 == 0)) {
    iVar1 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar2) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar1 = (int)(param_4 - uVar2) >> 4;
  }
  FUN_00ab4a20(param_3,param_4,1,param_5);
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  uVar2 = iVar1 * 0x10 + uVar2;
  if ((*(uint *)(param_1 + 8) < uVar2) || (uVar2 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar2;
  *param_2 = param_1;
  return;
}



// --- FUN_00ab5440 @ 00ab5440 (139 bytes) ---

void __thiscall FUN_00ab5440(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((uVar2 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar2) >> 4 == 0)) {
    iVar1 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar2) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar1 = (int)(param_4 - uVar2) >> 4;
  }
  FUN_00ab4cb0(param_3,param_4,1,param_5);
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  uVar2 = iVar1 * 0x10 + uVar2;
  if ((*(uint *)(param_1 + 8) < uVar2) || (uVar2 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar2;
  *param_2 = param_1;
  return;
}



// --- FUN_00ab54e0 @ 00ab54e0 (450 bytes) ---

void __thiscall FUN_00ab54e0(int param_1,short param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24968;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_00a25384(param_1 + -0x44);
  FUN_00a252d6(&param_2);
  local_18 = -1;
  FUN_006a4260((int)param_2,&local_18);
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  FUN_00982450((int)param_2,local_34);
  local_8 = 0xffffffff;
  if (local_1c < 0x10) {
    local_18 = -1;
    FUN_006a42d0((int)param_2,&local_18);
    local_18 = 0;
    iVar2 = param_1;
    if (0 < param_2) {
      do {
        uVar1 = (uint)(short)local_18;
        if ((*(int *)(local_14 + -0x3c) == 0) ||
           ((uint)(*(int *)(local_14 + -0x38) - *(int *)(local_14 + -0x3c) >> 2) <= uVar1)) {
          FUN_004dd294();
        }
        FUN_00a25384(*(int *)(local_14 + -0x3c) + uVar1 * 4);
        if ((*(int *)(param_1 + -0x2c) == 0) ||
           ((uint)((*(int *)(param_1 + -0x28) - *(int *)(param_1 + -0x2c)) / 0x1c) <= uVar1)) {
          FUN_004dd294();
        }
        FUN_00a25c5a(*(int *)(param_1 + -0x2c) + uVar1 * 0x1c);
        if ((*(int *)(local_14 + -0x1c) == 0) ||
           ((uint)(*(int *)(local_14 + -0x18) - *(int *)(local_14 + -0x1c) >> 1) <= uVar1)) {
          FUN_004dd294();
        }
        FUN_00a252d6(*(int *)(local_14 + -0x1c) + uVar1 * 2);
        local_18 = local_18 + 1;
        iVar2 = local_14;
      } while ((short)local_18 < param_2);
    }
    FUN_00a2522e(iVar2 + -0x10);
    FUN_00a25384(iVar2 + -0xc);
    FUN_00a25384(iVar2 + -8);
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30);
}



// --- FUN_00ab56b0 @ 00ab56b0 (1292 bytes) ---

void __fastcall FUN_00ab56b0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_94 [4];
  uint local_90;
  undefined4 local_80;
  uint local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined2 local_3c [2];
  uint local_38;
  short local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c249a3;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  FUN_00a252d6(local_34);
  local_58 = param_1 + -0xe4;
  local_38 = 0xffffffff;
  FUN_006a42d0((int)local_34[0],&local_38);
  local_74 = param_1 + -0xd4;
  local_38 = 0xffffffff;
  FUN_006a42d0((int)local_34[0],&local_38);
  local_70 = param_1 + -0xc4;
  local_38 = 0xffffffff;
  FUN_006a4260((int)local_34[0],&local_38);
  local_7c = 0xf;
  local_80 = 0;
  local_90 = local_90 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_50 = param_1 + -0xb4;
  local_8._0_1_ = 1;
  FUN_00982450((int)local_34[0],local_94);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_90);
  }
  local_68 = param_1 + -0xa4;
  local_38 = 0xffffffff;
  FUN_006a4260((int)local_34[0],&local_38);
  local_44 = param_1 + -0x94;
  local_38 = 0xffffffff;
  FUN_006a4260((int)local_34[0],&local_38);
  local_78 = param_1 + -0x84;
  local_38 = 0xffffffff;
  FUN_006a4260((int)local_34[0],&local_38);
  local_60 = param_1 + -0x74;
  local_38 = 0xffffffff;
  FUN_006a4260((int)local_34[0],&local_38);
  local_48 = param_1 + -100;
  local_38 = 0xffffffff;
  FUN_006a42d0((int)local_34[0],&local_38);
  local_4c = param_1 + -0x54;
  local_38 = 0xffffffff;
  FUN_006a42d0((int)local_34[0],&local_38);
  local_54 = param_1 + -0x44;
  local_38 = 0xffff;
  FUN_006a42d0((int)local_34[0],&local_38);
  local_5c = param_1 + -0x34;
  local_38 = 0;
  FUN_006a4260((int)local_34[0],&local_38);
  local_64 = param_1 + -0x24;
  local_38 = 0;
  FUN_006a42d0((int)local_34[0],&local_38);
  local_6c = param_1 + -0x14;
  local_38 = 0;
  FUN_006a42d0((int)local_34[0],&local_38);
  local_38 = 0;
  if (0 < local_34[0]) {
    uVar2 = 0;
    do {
      FUN_00a252d6(local_3c);
      iVar1 = local_58;
      if ((*(int *)(local_58 + 4) == 0) ||
         ((uint)(*(int *)(local_58 + 8) - *(int *)(local_58 + 4) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(iVar1 + 4) + uVar2 * 2) = local_3c[0];
      FUN_00a252d6(local_3c);
      iVar1 = local_74;
      if ((*(int *)(local_74 + 4) == 0) ||
         ((uint)(*(int *)(local_74 + 8) - *(int *)(local_74 + 4) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(iVar1 + 4) + uVar2 * 2) = local_3c[0];
      FUN_00a25384(&local_40);
      iVar1 = local_70;
      if ((*(int *)(local_70 + 4) == 0) ||
         ((uint)(*(int *)(local_70 + 8) - *(int *)(local_70 + 4) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(iVar1 + 4) + uVar2 * 4) = local_40;
      FUN_00a25c5a(local_30);
      if ((*(int *)(local_50 + 4) == 0) ||
         ((uint)((*(int *)(local_50 + 8) - *(int *)(local_50 + 4)) / 0x1c) <= uVar2)) {
        FUN_004dd294();
      }
      FUN_004095b0(local_30,0,0xffffffff);
      FUN_00a25384(&local_40);
      iVar1 = local_68;
      if ((*(int *)(local_68 + 4) == 0) ||
         ((uint)(*(int *)(local_68 + 8) - *(int *)(local_68 + 4) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(iVar1 + 4) + uVar2 * 4) = local_40;
      FUN_00a25384(&local_40);
      iVar1 = local_44;
      if ((*(int *)(local_44 + 4) == 0) ||
         ((uint)(*(int *)(local_44 + 8) - *(int *)(local_44 + 4) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(iVar1 + 4) + uVar2 * 4) = local_40;
      FUN_00a25384(&local_40);
      iVar1 = local_78;
      if ((*(int *)(local_78 + 4) == 0) ||
         ((uint)(*(int *)(local_78 + 8) - *(int *)(local_78 + 4) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(iVar1 + 4) + uVar2 * 4) = local_40;
      FUN_00a25384(&local_40);
      iVar1 = local_60;
      if ((*(int *)(local_60 + 4) == 0) ||
         ((uint)(*(int *)(local_60 + 8) - *(int *)(local_60 + 4) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(iVar1 + 4) + uVar2 * 4) = local_40;
      FUN_00a252d6(local_3c);
      iVar1 = local_48;
      if ((*(int *)(local_48 + 4) == 0) ||
         ((uint)(*(int *)(local_48 + 8) - *(int *)(local_48 + 4) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(iVar1 + 4) + uVar2 * 2) = local_3c[0];
      FUN_00a252d6(local_3c);
      iVar1 = local_4c;
      if ((*(int *)(local_4c + 4) == 0) ||
         ((uint)(*(int *)(local_4c + 8) - *(int *)(local_4c + 4) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(iVar1 + 4) + uVar2 * 2) = local_3c[0];
      FUN_00a252d6(local_3c);
      iVar1 = local_54;
      if ((*(int *)(local_54 + 4) == 0) ||
         ((uint)(*(int *)(local_54 + 8) - *(int *)(local_54 + 4) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(iVar1 + 4) + uVar2 * 2) = local_3c[0];
      FUN_00a25384(&local_40);
      iVar1 = local_5c;
      if ((*(int *)(local_5c + 4) == 0) ||
         ((uint)(*(int *)(local_5c + 8) - *(int *)(local_5c + 4) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(iVar1 + 4) + uVar2 * 4) = local_40;
      FUN_00a252d6(local_3c);
      iVar1 = local_64;
      if ((*(int *)(local_64 + 4) == 0) ||
         ((uint)(*(int *)(local_64 + 8) - *(int *)(local_64 + 4) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(iVar1 + 4) + uVar2 * 2) = local_3c[0];
      FUN_00a252d6(local_3c);
      iVar1 = local_6c;
      if ((*(int *)(local_6c + 4) == 0) ||
         ((uint)(*(int *)(local_6c + 8) - *(int *)(local_6c + 4) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(iVar1 + 4) + uVar2 * 2) = local_3c[0];
      local_38 = local_38 + 1;
      uVar2 = local_38 & 0xffff;
    } while ((int)uVar2 < (int)local_34[0]);
  }
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab5bd0 @ 00ab5bd0 (64 bytes) ---

void __fastcall FUN_00ab5bd0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_007bb4e0(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_00ab5c20 @ 00ab5c20 (500 bytes) ---

void FUN_00ab5c20(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  ushort uVar5;
  int iVar6;
  undefined1 local_50 [8];
  undefined1 local_48 [4];
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  undefined4 *local_34;
  undefined4 *local_30;
  int local_2c;
  int local_28;
  ushort local_24 [2];
  char acStack_20 [12];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c249d8;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_40 = param_1;
  FUN_00a2532d(local_24);
  local_28 = 0;
  if (local_24[0] != 0) {
    do {
      FUN_00a2532d(local_48);
      uVar5 = 1;
      iVar6 = 0;
      do {
        uVar5 = uVar5 * 2;
        acStack_20[iVar6] = (uVar5 & local_48._0_2_) == uVar5;
        iVar6 = iVar6 + 1;
      } while (iVar6 < 0xc);
      iVar6 = 0;
      local_34 = (undefined4 *)0x0;
      local_30 = (undefined4 *)0x0;
      local_2c = 0;
      local_8 = 0;
      do {
        if (acStack_20[iVar6] == '\0') {
          local_3c = 0xffffffff;
        }
        else {
          FUN_00a25384(&local_3c);
        }
        puVar4 = local_30;
        if ((local_34 == (undefined4 *)0x0) ||
           ((uint)(local_2c - (int)local_34 >> 2) <= (uint)((int)local_30 - (int)local_34 >> 2))) {
          if (local_30 < local_34) {
            FUN_004dd294();
          }
          FUN_006c7090(local_50,local_38,puVar4,&local_3c);
        }
        else {
          *local_30 = local_3c;
          local_30 = local_30 + 1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 0xc);
      FUN_00a3b0e0(local_38);
      local_8 = 0xffffffff;
      if (local_34 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34);
      }
      local_28 = local_28 + 1;
      local_34 = (undefined4 *)0x0;
      local_30 = (undefined4 *)0x0;
      local_2c = 0;
    } while (local_28 < (int)(uint)local_24[0]);
  }
  FUN_00a2532d(local_24);
  iVar6 = 0;
  if (local_24[0] != 0) {
    do {
      FUN_00a25384(&local_28);
      uVar1 = *(uint *)(local_44 + -0x10);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_44 + -8) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_44 + -0xc) - uVar1) >> 2))) {
        uVar3 = *(uint *)(local_44 + -0xc);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_50,local_44 + -0x14,uVar3,&local_28);
      }
      else {
        piVar2 = *(int **)(local_44 + -0xc);
        *piVar2 = local_28;
        *(int **)(local_44 + -0xc) = piVar2 + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)local_24[0]);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



