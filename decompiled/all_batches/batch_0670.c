// === GrandFantasia.exe FULL DECOMPILE batch_0670.c (funcs 26761..26800 / 52225) ===

// --- FUN_00acd540 @ 00acd540 (123 bytes) ---

int FUN_00acd540(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x2a4,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00ac7ea0(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00acd5c0 @ 00acd5c0 (487 bytes) ---

void __thiscall
FUN_00acd5c0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int extraout_ECX;
  uint uVar6;
  uint uStack_3c;
  undefined1 local_2c [4];
  int iStack_28;
  undefined4 uStack_24;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27508;
  local_10 = ExceptionList;
  uStack_3c = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_00a3a020(param_5);
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = 0;
  local_8 = 0;
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0xc) - iVar2 >> 4;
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
    if (uVar6 < iVar1 + param_4) {
      if (0xfffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (uVar6 < iVar1 + param_4) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 4;
        }
        uVar6 = iVar2 + param_4;
      }
      iVar1 = FUN_0080f3e0(uVar6,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_00ab7700(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar4 = FUN_00ac4340(uVar3,param_4,local_2c);
      local_1c = local_1c & 0xffffff00;
      FUN_00ab7700(param_3,*(undefined4 *)(param_1 + 8),uVar4,param_1,uVar4,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
        FUN_007bb4e0(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar4);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar6 * 0x10 + iVar1;
      *(uint *)(param_1 + 8) = (param_4 + iVar5) * 0x10 + iVar1;
      *(int *)(param_1 + 4) = iVar1;
      param_4 = uVar4;
    }
    else {
      local_1c = *(uint *)(param_1 + 8);
      if ((uint)((int)(local_1c - param_3) >> 4) < param_4) {
        FUN_00ac4380(param_3,local_1c,param_4 * 0x10 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00ac4340(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 4),local_2c
                    );
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x10;
        local_8 = 0;
        FUN_00ab6670(param_3,*(int *)(param_1 + 8) + param_4 * -0x10,local_2c);
      }
      else {
        iVar2 = local_1c + param_4 * -0x10;
        uVar3 = FUN_00ac4380(iVar2,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00aaf150(param_3,iVar2,local_1c);
        FUN_00ab6670(param_3,param_4 * 0x10 + param_3,local_2c);
      }
    }
  }
  if (iStack_28 != 0) {
    FUN_00801fd0(iStack_28,uStack_24,local_2c,param_4);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iStack_28);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00acd743 @ 00acd743 (22 bytes) ---

void Catch_All_00acd743(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_007bb8b0(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00acd7cc @ 00acd7cc (144 bytes) ---

void Catch_All_00acd7cc(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x10;
  FUN_007bb8b0(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  *(int *)(unaff_EBP + 0x14) = unaff_EDI * 0x10;
  uVar2 = FUN_00ac4380(iVar1 + unaff_EDI * -0x10,iVar1,iVar1);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00aaf150();
  FUN_00ab6670();
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    FUN_00801fd0(*(int *)(unaff_EBP + -0x24),*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x28,
                 *(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00acd860 @ 00acd860 (157 bytes) ---

void __thiscall FUN_00acd860(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x4c) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x4c))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00ab8020(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x4c;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00ac43b0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00acd900 @ 00acd900 (198 bytes) ---

void __thiscall
FUN_00acd900(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_00ac0280(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_008452b0();
    FUN_00abff90(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00acd9d0 @ 00acd9d0 (139 bytes) ---

void __thiscall FUN_00acd9d0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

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
  FUN_00acd5c0(param_3,param_4,1,param_5);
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



// --- FUN_00acda60 @ 00acda60 (213 bytes) ---

void FUN_00acda60(undefined4 param_1)

{
  uint uVar1;
  int local_64;
  undefined1 local_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [4];
  undefined1 local_4c;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined1 local_30;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27538;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar1;
  FUN_00a2542e(&local_64);
  while (0 < local_64) {
    local_64 = local_64 + -1;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_38 = 0xf;
    local_3c = 0;
    local_4c = 0;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = 0;
    local_8 = 0;
    FUN_00ab8170(param_1,local_60,uVar1);
    FUN_00a25c5a(local_50);
    FUN_00a25c5a(local_34);
    FUN_00a252d6(local_18);
    FUN_00acd860(local_60);
    local_8 = 0xffffffff;
    FUN_008871e0();
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00acdb40 @ 00acdb40 (40 bytes) ---

void __thiscall FUN_00acdb40(int param_1,undefined4 param_2)

{
  FUN_00acda60(param_2,param_1 + -0x18);
  FUN_00a252d6(param_1 + -8);
  return;
}



// --- FUN_00acdb70 @ 00acdb70 (127 bytes) ---

void __thiscall FUN_00acdb70(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 4) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 4))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00ab7650(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x10;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00acd9d0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00acdc00 @ 00acdc00 (38 bytes) ---

void __fastcall FUN_00acdc00(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00acd900(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00acdc40 @ 00acdc40 (2646 bytes) ---

void __thiscall FUN_00acdc40(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined1 local_d8 [8];
  undefined1 local_d0 [4];
  uint local_cc;
  undefined4 local_bc;
  uint local_b8;
  int local_b4;
  int local_b0;
  undefined4 local_ac;
  int local_a8;
  undefined1 local_a4 [4];
  undefined4 *local_a0;
  undefined4 *local_9c;
  int local_98;
  int local_94;
  int *local_90;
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
  uint local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  ushort local_2c [2];
  ushort local_28 [2];
  undefined1 local_24 [4];
  int *local_20;
  int *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c275a1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a2532d(&param_2);
  local_a8 = param_1 + -0x1a4;
  local_14 = 0;
  FUN_006a42d0(param_2 & 0xffff,&local_14);
  local_80 = param_1 + -0x194;
  local_14 = 0;
  FUN_006a4260(param_2 & 0xffff,&local_14);
  local_b8 = 0xf;
  local_bc = 0;
  local_cc = local_cc & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_88 = param_1 + -0x184;
  local_8 = 0;
  FUN_00982450(param_2 & 0xffff,local_d0);
  local_8 = 0xffffffff;
  if (0xf < local_b8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_cc);
  }
  local_6c = param_1 + -0x174;
  local_14 = 0;
  FUN_006a4260(param_2 & 0xffff,&local_14);
  local_74 = param_1 + -0x164;
  local_14 = 0;
  FUN_006a4260(param_2 & 0xffff,&local_14);
  local_3c = param_1 + -0x154;
  local_14 = 0;
  FUN_006a42d0(param_2 & 0xffff,&local_14);
  local_94 = param_1 + -0x144;
  local_14 = 0;
  FUN_006a4260(param_2 & 0xffff,&local_14);
  local_44 = param_1 + -0x134;
  local_14 = 0;
  FUN_006a4260(param_2 & 0xffff,&local_14);
  local_7c = param_1 + -0x124;
  local_14 = 0;
  FUN_006a4260(param_2 & 0xffff,&local_14);
  local_4c = param_1 + -0x114;
  local_14 = 0;
  FUN_006a4260(param_2 & 0xffff,&local_14);
  local_8c = param_1 + -0x104;
  local_14 = 0;
  FUN_006a4260(param_2 & 0xffff,&local_14);
  local_54 = param_1 + -0xf4;
  local_14 = 0;
  FUN_006a4260(param_2 & 0xffff,&local_14);
  local_68 = param_1 + -0xe4;
  local_14 = 0;
  FUN_006a42d0(param_2 & 0xffff,&local_14);
  local_14 = 0;
  local_5c = param_1 + -0xd4;
  FUN_006a42d0(param_2 & 0xffff,&local_14);
  local_70 = param_1 + -0xc4;
  local_14 = 0;
  FUN_006a42d0(param_2 & 0xffff,&local_14);
  local_64 = param_1 + -0xb4;
  local_14 = 0;
  FUN_006a4260(param_2 & 0xffff,&local_14);
  local_78 = param_1 + -0xa4;
  local_14 = 0;
  FUN_006a4260(param_2 & 0xffff,&local_14);
  local_20 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = 0;
  local_30 = param_1 + -0x94;
  local_8 = 1;
  FUN_00ab75a0(param_2 & 0xffff,local_24);
  if (local_20 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_20);
  }
  local_20 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = 0;
  local_84 = param_1 + -0x84;
  local_8 = 2;
  FUN_00ab65c0(param_2 & 0xffff,local_24);
  if (local_20 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_20);
  }
  local_20 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = 0;
  local_34 = param_1 + -0x74;
  local_8 = 3;
  FUN_00ab65c0(param_2 & 0xffff,local_24);
  local_8 = 0xffffffff;
  if (local_20 == (int *)0x0) {
    local_38 = param_1 + -100;
    local_14 = 0;
    FUN_006a4260(param_2 & 0xffff,&local_14);
    local_40 = param_1 + -0x54;
    local_14 = 0;
    FUN_006a4260(param_2 & 0xffff,&local_14);
    local_48 = param_1 + -0x44;
    local_14 = 0;
    FUN_006a4260(param_2 & 0xffff,&local_14);
    local_b8 = 0xf;
    local_bc = 0;
    local_cc = local_cc & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_50 = param_1 + -0x34;
    local_8 = 4;
    FUN_00982450(param_2 & 0xffff,local_d0);
    local_8 = 0xffffffff;
    if (0xf < local_b8) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_cc);
    }
    local_58 = param_1 + -0x14;
    local_14 = 0;
    FUN_006a42d0(param_2 & 0xffff,&local_14);
    local_60 = 0;
    if ((ushort)param_2 != 0) {
      local_b4 = param_1 + -0x24;
      do {
        uVar3 = local_60 & 0xffff;
        if ((*(int *)(local_a8 + 4) == 0) ||
           ((uint)(*(int *)(local_a8 + 8) - *(int *)(local_a8 + 4) >> 1) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a252d6(*(int *)(local_a8 + 4) + uVar3 * 2);
        if ((*(int *)(local_80 + 4) == 0) ||
           ((uint)(*(int *)(local_80 + 8) - *(int *)(local_80 + 4) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a25384(*(int *)(local_80 + 4) + uVar3 * 4);
        if ((*(int *)(local_88 + 4) == 0) ||
           ((uint)((*(int *)(local_88 + 8) - *(int *)(local_88 + 4)) / 0x1c) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a25c5a(*(int *)(local_88 + 4) + uVar3 * 0x1c);
        if ((*(int *)(local_6c + 4) == 0) ||
           ((uint)(*(int *)(local_6c + 8) - *(int *)(local_6c + 4) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a25384(*(int *)(local_6c + 4) + uVar3 * 4);
        if ((*(int *)(local_74 + 4) == 0) ||
           ((uint)(*(int *)(local_74 + 8) - *(int *)(local_74 + 4) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a25384(*(int *)(local_74 + 4) + uVar3 * 4);
        if ((*(int *)(local_3c + 4) == 0) ||
           ((uint)(*(int *)(local_3c + 8) - *(int *)(local_3c + 4) >> 1) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a252d6(*(int *)(local_3c + 4) + uVar3 * 2);
        if ((*(int *)(local_94 + 4) == 0) ||
           ((uint)(*(int *)(local_94 + 8) - *(int *)(local_94 + 4) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a25384(*(int *)(local_94 + 4) + uVar3 * 4);
        if ((*(int *)(local_44 + 4) == 0) ||
           ((uint)(*(int *)(local_44 + 8) - *(int *)(local_44 + 4) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a25384(*(int *)(local_44 + 4) + uVar3 * 4);
        if ((*(int *)(local_7c + 4) == 0) ||
           ((uint)(*(int *)(local_7c + 8) - *(int *)(local_7c + 4) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a25384(*(int *)(local_7c + 4) + uVar3 * 4);
        if ((*(int *)(local_4c + 4) == 0) ||
           ((uint)(*(int *)(local_4c + 8) - *(int *)(local_4c + 4) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a25384(*(int *)(local_4c + 4) + uVar3 * 4);
        if ((*(int *)(local_8c + 4) == 0) ||
           ((uint)(*(int *)(local_8c + 8) - *(int *)(local_8c + 4) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a25384(*(int *)(local_8c + 4) + uVar3 * 4);
        if ((*(int *)(local_54 + 4) == 0) ||
           ((uint)(*(int *)(local_54 + 8) - *(int *)(local_54 + 4) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a25384(*(int *)(local_54 + 4) + uVar3 * 4);
        if ((*(int *)(local_68 + 4) == 0) ||
           ((uint)(*(int *)(local_68 + 8) - *(int *)(local_68 + 4) >> 1) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a252d6(*(int *)(local_68 + 4) + uVar3 * 2);
        if ((*(int *)(local_5c + 4) == 0) ||
           ((uint)(*(int *)(local_5c + 8) - *(int *)(local_5c + 4) >> 1) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a252d6(*(int *)(local_5c + 4) + uVar3 * 2);
        if ((*(int *)(local_70 + 4) == 0) ||
           ((uint)(*(int *)(local_70 + 8) - *(int *)(local_70 + 4) >> 1) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a252d6(*(int *)(local_70 + 4) + uVar3 * 2);
        if ((*(int *)(local_64 + 4) == 0) ||
           ((uint)(*(int *)(local_64 + 8) - *(int *)(local_64 + 4) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a25384(*(int *)(local_64 + 4) + uVar3 * 4);
        if ((*(int *)(local_78 + 4) == 0) ||
           ((uint)(*(int *)(local_78 + 8) - *(int *)(local_78 + 4) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a25384(*(int *)(local_78 + 4) + uVar3 * 4);
        if ((*(int *)(local_30 + 4) == 0) ||
           ((uint)(*(int *)(local_30 + 8) - *(int *)(local_30 + 4) >> 4) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00aa1ab0(uVar2,uVar3 * 0x10 + *(int *)(local_30 + 4));
        if ((*(int *)(local_84 + 4) == 0) ||
           ((uint)(*(int *)(local_84 + 8) - *(int *)(local_84 + 4) >> 4) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a89650(uVar2,uVar3 * 0x10 + *(int *)(local_84 + 4));
        if ((*(int *)(local_34 + 4) == 0) ||
           ((uint)(*(int *)(local_34 + 8) - *(int *)(local_34 + 4) >> 4) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a89650(uVar2,uVar3 * 0x10 + *(int *)(local_34 + 4));
        if ((*(int *)(local_38 + 4) == 0) ||
           ((uint)(*(int *)(local_38 + 8) - *(int *)(local_38 + 4) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a25384(*(int *)(local_38 + 4) + uVar3 * 4);
        if ((*(int *)(local_40 + 4) == 0) ||
           ((uint)(*(int *)(local_40 + 8) - *(int *)(local_40 + 4) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a25384(*(int *)(local_40 + 4) + uVar3 * 4);
        if ((*(int *)(local_48 + 4) == 0) ||
           ((uint)(*(int *)(local_48 + 8) - *(int *)(local_48 + 4) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a25384(*(int *)(local_48 + 4) + uVar3 * 4);
        if ((*(int *)(local_50 + 4) == 0) ||
           ((uint)((*(int *)(local_50 + 8) - *(int *)(local_50 + 4)) / 0x1c) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a25c5a(*(int *)(local_50 + 4) + uVar3 * 0x1c);
        FUN_00a2532d(local_28);
        local_20 = (int *)0x0;
        local_1c = (int *)0x0;
        local_18 = 0;
        local_8._1_3_ = 0;
        local_14 = 0;
        if (local_28[0] != 0) {
          do {
            local_a0 = (undefined4 *)0x0;
            local_9c = (undefined4 *)0x0;
            local_98 = 0;
            local_8 = CONCAT31(local_8._1_3_,6);
            FUN_00a2532d(local_2c);
            local_b0 = 0;
            if (local_2c[0] != 0) {
              do {
                FUN_00a25384(&local_ac);
                if ((local_a0 == (undefined4 *)0x0) ||
                   ((uint)(local_98 - (int)local_a0 >> 2) <=
                    (uint)((int)local_9c - (int)local_a0 >> 2))) {
                  local_90 = local_9c;
                  if (local_9c < local_a0) {
                    FUN_004dd294();
                  }
                  FUN_006c7090(local_d8,local_a4,local_90,&local_ac);
                }
                else {
                  *local_9c = local_ac;
                  local_9c = local_9c + 1;
                }
                local_b0 = local_b0 + 1;
              } while ((ushort)local_b0 < local_2c[0]);
            }
            FUN_00a3b0e0(local_a4);
            local_8._0_1_ = 5;
            if (local_a0 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_a0);
            }
            local_14 = local_14 + 1;
            local_a0 = (undefined4 *)0x0;
            local_9c = (undefined4 *)0x0;
            local_98 = 0;
          } while ((ushort)local_14 < local_28[0]);
        }
        local_8._0_1_ = 5;
        FUN_00acdb70(local_24);
        if ((*(int *)(local_58 + 4) == 0) ||
           ((uint)(*(int *)(local_58 + 8) - *(int *)(local_58 + 4) >> 1) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a252d6(*(int *)(local_58 + 4) + uVar3 * 2);
        local_8 = 0xffffffff;
        if (local_20 != (int *)0x0) {
          local_90 = local_1c;
          if (local_20 != local_1c) {
            piVar4 = local_20 + 1;
            do {
              if (*piVar4 != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(*piVar4);
              }
              *piVar4 = 0;
              piVar4[1] = 0;
              piVar4[2] = 0;
              piVar1 = piVar4 + 3;
              piVar4 = piVar4 + 4;
            } while (piVar1 != local_1c);
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_20);
        }
        local_60 = local_60 + 1;
        local_20 = (int *)0x0;
        local_1c = (int *)0x0;
        local_18 = 0;
      } while ((ushort)local_60 < (ushort)param_2);
    }
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_20);
}



// --- FUN_00ace6c0 @ 00ace6c0 (396 bytes) ---

int * __thiscall FUN_00ace6c0(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c27680;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbcb7c;
    param_1[0x36] = (int)&DAT_00cb66f4;
    param_1[0x33] = (int)lapis::INetCommand::vftable;
    param_1[0x35] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x36] + 4) + 0xd8 + (int)param_1) = &PTR_LAB_00cba8a8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x36] + 4) + 0xd4) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbcb64;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xcc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0xd4;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  local_8 = 0xc;
  iVar2 = FUN_00893c20(uVar1);
  param_1[0x30] = iVar2;
  *(undefined1 *)(iVar2 + 0x1d) = 1;
  *(int *)(param_1[0x30] + 4) = param_1[0x30];
  *(int *)param_1[0x30] = param_1[0x30];
  *(int *)(param_1[0x30] + 8) = param_1[0x30];
  param_1[0x31] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ace8b0 @ 00ace8b0 (113 bytes) ---

undefined4 *
FUN_00ace8b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint in_stack_00000024;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c276a8;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = param_2;
  param_1[7] = 0xf;
  param_1[6] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_004095b0(&param_3,0,0xffffffff);
  if (0xf < in_stack_00000024) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4,uVar1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ace930 @ 00ace930 (442 bytes) ---

void __thiscall
FUN_00ace930(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c22708;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x7fffffd < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_007f2720(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar5;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
    }
  }
  else {
    *param_4 = piVar5;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x2c);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x2c) == '\0') {
        *(undefined1 *)(piVar2 + 0xb) = 1;
        *(undefined1 *)(iVar4 + 0x2c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x2c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_006294f0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x2c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x2c) = 0;
        FUN_00629550(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x2c) == '\0') {
        *(undefined1 *)(piVar2 + 0xb) = 1;
        *(undefined1 *)(iVar4 + 0x2c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x2c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00629550(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x2c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x2c) = 0;
        FUN_006294f0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x2c);
  }
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x2c) = 1;
  param_2[1] = (int)piVar5;
  *param_2 = param_1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00aceaf0 @ 00aceaf0 (174 bytes) ---

void __thiscall FUN_00aceaf0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  bVar2 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar5[1] + 0x2d) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < (int)puVar5[3];
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x2d) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00aceb48;
    }
    FUN_00535d20();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00aceb48:
  piVar4 = (int *)FUN_00ace930(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00aceba0 @ 00aceba0 (124 bytes) ---

int __thiscall FUN_00aceba0(int param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c276d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00bb6da0();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x2d) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  FUN_007f29f0(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00acec1c @ 00acec1c (18 bytes) ---

void Catch_All_00acec1c(void)

{
  code *pcVar1;
  
  FUN_005ff380();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00acec30 @ 00acec30 (39 bytes) ---

void __fastcall FUN_00acec30(int param_1)

{
  undefined1 local_c [8];
  
  FUN_005fe350(local_c,param_1 + 4,**(undefined4 **)(param_1 + 8),param_1 + 4,
               *(undefined4 **)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 8));
}



// --- FUN_00acec70 @ 00acec70 (113 bytes) ---

void FUN_00acec70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c27711;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = 0;
  local_8 = 1;
  *param_1 = param_2;
  FUN_00aceba0(&param_3);
  local_14 = 1;
  local_8 = local_8 & 0xffffff00;
  FUN_005fe350(local_1c,&param_3,*param_4,&param_3,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_4,uVar1);
}



// --- FUN_00aced00 @ 00aced00 (145 bytes) ---

undefined4 *
FUN_00aced00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27741;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = *param_4;
    FUN_00aceba0(param_4 + 1);
    *(undefined1 *)(puVar1 + 7) = param_5;
    *(undefined1 *)((int)puVar1 + 0x1d) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@00aced91 @ 00aced91 (9 bytes) ---

void Catch_All_00aced91(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00acedb0 @ 00acedb0 (442 bytes) ---

void __thiscall
FUN_00acedb0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c22708;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0xffffffd < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_00aced00(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar5;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
    }
  }
  else {
    *param_4 = piVar5;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x1c);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x1c) == '\0') {
        *(undefined1 *)(piVar2 + 7) = 1;
        *(undefined1 *)(iVar4 + 0x1c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x1c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_008f3b70(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x1c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x1c) = 0;
        FUN_00b28130(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x1c) == '\0') {
        *(undefined1 *)(piVar2 + 7) = 1;
        *(undefined1 *)(iVar4 + 0x1c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x1c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00b28130(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x1c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x1c) = 0;
        FUN_008f3b70(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x1c);
  }
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x1c) = 1;
  param_2[1] = (int)piVar5;
  *param_2 = param_1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00acef70 @ 00acef70 (174 bytes) ---

void __thiscall FUN_00acef70(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  bVar2 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar5[1] + 0x1d) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < (int)puVar5[3];
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x1d) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00acefc8;
    }
    FUN_00682230();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00acefc8:
  piVar4 = (int *)FUN_00acedb0(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00acf020 @ 00acf020 (1842 bytes) ---

void __fastcall FUN_00acf020(int param_1)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 auStack_1d0 [4];
  uint local_1cc;
  undefined1 *puStack_1c8;
  undefined1 *puStack_1c4;
  undefined4 *puStack_1c0;
  undefined1 *local_1bc;
  uint *local_1b8;
  uint uStack_1b4;
  undefined1 local_1a4 [12];
  undefined1 local_198 [12];
  undefined1 local_18c [8];
  undefined4 local_184;
  uint local_170;
  undefined1 local_16c [8];
  undefined1 local_164 [8];
  undefined1 local_15c [8];
  undefined1 local_154 [8];
  undefined1 local_14c [16];
  undefined1 local_13c [8];
  undefined1 local_134 [8];
  undefined1 local_12c [8];
  undefined1 local_124 [8];
  undefined1 local_11c [8];
  undefined1 local_114 [16];
  undefined4 local_104 [2];
  uint local_fc;
  undefined4 local_ec;
  uint local_e8;
  undefined1 local_e4 [16];
  undefined1 *local_d4;
  int local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_c0 [4];
  undefined4 *local_bc;
  undefined4 local_b4;
  undefined4 local_b0;
  int local_ac;
  undefined4 local_a8;
  uint local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  undefined4 *local_84;
  undefined4 local_80;
  undefined4 *local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined1 local_6c [4];
  int local_68;
  undefined4 local_64;
  undefined2 local_60 [2];
  undefined2 local_5c [2];
  undefined2 local_58 [2];
  undefined2 local_54 [3];
  undefined1 local_4d;
  undefined1 local_4c [4];
  undefined1 local_48;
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
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c277a4;
  local_10 = ExceptionList;
  uStack_1b4 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1b8 = (uint *)(param_1 + -200);
  local_1bc = (undefined1 *)0xacf061;
  local_14 = uStack_1b4;
  FUN_00a253d9();
  local_1b8 = (uint *)(param_1 + -0xc4);
  local_1bc = (undefined1 *)0xacf06f;
  FUN_00a25384();
  local_1b8 = (uint *)&local_ac;
  local_1bc = (undefined1 *)0xacf07d;
  FUN_00a25483();
  local_b4 = 0;
  if (local_ac == 0) {
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
    return;
  }
  local_74 = (undefined4 *)(param_1 + -0xc0);
  local_90 = (undefined4 *)(param_1 + -0xb0);
  local_d0 = param_1 + -0xa0;
  local_98 = (undefined4 *)(param_1 + -0x90);
  local_94 = (undefined4 *)(param_1 + -0x80);
  local_88 = (undefined4 *)(param_1 + -0x70);
  local_7c = (undefined4 *)(param_1 + -0x60);
  local_8c = (undefined4 *)(param_1 + -0x50);
  local_84 = (undefined4 *)(param_1 + -0x40);
  local_70 = (undefined4 *)(param_1 + -0x30);
  local_78 = (undefined4 *)(param_1 + -0x20);
  local_cc = param_1 + -0x10;
  local_34 = 0xf;
  local_38 = 0;
  local_48 = 0;
  local_1b8 = (uint *)local_5c;
  local_8 = 0;
  local_1bc = (undefined1 *)0xacf11b;
  FUN_00a252d6();
  uVar5 = local_74[1];
  if ((uVar5 == 0) ||
     ((uint)((int)(local_74[3] - uVar5) >> 1) <= (uint)((int)(local_74[2] - uVar5) >> 1))) {
    uVar3 = local_74[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf15f;
      FUN_004dd294();
    }
    local_1b8 = (uint *)local_5c;
    puStack_1c0 = local_74;
    puStack_1c4 = local_16c;
    puStack_1c8 = (undefined1 *)0xacf174;
    local_1bc = (undefined1 *)uVar3;
    FUN_005fce90();
  }
  else {
    puVar1 = (undefined2 *)local_74[2];
    *puVar1 = local_5c[0];
    local_74[2] = puVar1 + 1;
  }
  local_1b8 = &local_80;
  local_1bc = (undefined1 *)0xacf17f;
  FUN_00a25384();
  uVar5 = local_90[1];
  if ((uVar5 == 0) ||
     ((uint)((int)(local_90[3] - uVar5) >> 2) <= (uint)((int)(local_90[2] - uVar5) >> 2))) {
    uVar3 = local_90[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf1c6;
      FUN_004dd294();
    }
    local_1b8 = &local_80;
    puStack_1c0 = local_90;
    puStack_1c4 = local_154;
    puStack_1c8 = (undefined1 *)0xacf1de;
    local_1bc = (undefined1 *)uVar3;
    FUN_006c7090();
  }
  else {
    puVar4 = (undefined4 *)local_90[2];
    *puVar4 = local_80;
    local_90[2] = puVar4 + 1;
  }
  local_1b8 = (uint *)local_4c;
  local_1bc = (undefined1 *)0xacf1e9;
  FUN_00a25c5a();
  local_1b8 = (uint *)local_4c;
  local_1bc = (undefined1 *)0xacf1f8;
  FUN_00500860();
  local_1b8 = (uint *)&local_4d;
  local_1bc = (undefined1 *)0xacf203;
  FUN_00a2522e();
  uVar5 = local_98[1];
  if ((uVar5 == 0) || (local_98[3] - uVar5 <= local_98[2] - uVar5)) {
    uVar3 = local_98[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf244;
      FUN_004dd294();
    }
    local_1b8 = (uint *)&local_4d;
    puStack_1c0 = local_98;
    puStack_1c4 = local_114;
    puStack_1c8 = (undefined1 *)0xacf25c;
    local_1bc = (undefined1 *)uVar3;
    FUN_006c2fd0();
  }
  else {
    puVar2 = (undefined1 *)local_98[2];
    *puVar2 = local_4d;
    local_98[2] = puVar2 + 1;
  }
  local_1b8 = (uint *)local_58;
  local_1bc = (undefined1 *)0xacf267;
  FUN_00a252d6();
  uVar5 = local_94[1];
  if ((uVar5 == 0) ||
     ((uint)((int)(local_94[3] - uVar5) >> 1) <= (uint)((int)(local_94[2] - uVar5) >> 1))) {
    uVar3 = local_94[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf2ae;
      FUN_004dd294();
    }
    local_1b8 = (uint *)local_58;
    puStack_1c0 = local_94;
    puStack_1c4 = local_13c;
    puStack_1c8 = (undefined1 *)0xacf2c6;
    local_1bc = (undefined1 *)uVar3;
    FUN_005fce90();
  }
  else {
    puVar1 = (undefined2 *)local_94[2];
    *puVar1 = local_58[0];
    local_94[2] = puVar1 + 1;
  }
  local_1b8 = (uint *)local_54;
  local_1bc = (undefined1 *)0xacf2d1;
  FUN_00a252d6();
  uVar5 = local_88[1];
  if ((uVar5 == 0) ||
     ((uint)((int)(local_88[3] - uVar5) >> 1) <= (uint)((int)(local_88[2] - uVar5) >> 1))) {
    uVar3 = local_88[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf318;
      FUN_004dd294();
    }
    local_1b8 = (uint *)local_54;
    puStack_1c0 = local_88;
    puStack_1c4 = local_14c;
    puStack_1c8 = (undefined1 *)0xacf330;
    local_1bc = (undefined1 *)uVar3;
    FUN_005fce90();
  }
  else {
    puVar1 = (undefined2 *)local_88[2];
    *puVar1 = local_54[0];
    local_88[2] = puVar1 + 1;
  }
  local_1b8 = (uint *)local_60;
  local_1bc = (undefined1 *)0xacf33b;
  FUN_00a252d6();
  uVar5 = local_7c[1];
  if ((uVar5 == 0) ||
     ((uint)((int)(local_7c[3] - uVar5) >> 1) <= (uint)((int)(local_7c[2] - uVar5) >> 1))) {
    uVar3 = local_7c[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf37f;
      FUN_004dd294();
    }
    local_1b8 = (uint *)local_60;
    puStack_1c0 = local_7c;
    puStack_1c4 = local_15c;
    puStack_1c8 = (undefined1 *)0xacf394;
    local_1bc = (undefined1 *)uVar3;
    FUN_005fce90();
  }
  else {
    puVar1 = (undefined2 *)local_7c[2];
    *puVar1 = local_60[0];
    local_7c[2] = puVar1 + 1;
  }
  local_1b8 = &local_a0;
  local_1bc = (undefined1 *)0xacf3a2;
  FUN_00a25384();
  uVar5 = local_8c[1];
  if ((uVar5 == 0) ||
     ((uint)((int)(local_8c[3] - uVar5) >> 2) <= (uint)((int)(local_8c[2] - uVar5) >> 2))) {
    uVar3 = local_8c[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf3ec;
      FUN_004dd294();
    }
    local_1b8 = &local_a0;
    puStack_1c0 = local_8c;
    puStack_1c4 = local_124;
    puStack_1c8 = (undefined1 *)0xacf407;
    local_1bc = (undefined1 *)uVar3;
    FUN_006c7090();
  }
  else {
    puVar4 = (undefined4 *)local_8c[2];
    *puVar4 = local_a0;
    local_8c[2] = puVar4 + 1;
  }
  local_1b8 = &local_9c;
  local_1bc = (undefined1 *)0xacf415;
  FUN_00a253d9();
  uVar5 = local_84[1];
  if ((uVar5 == 0) ||
     ((uint)((int)(local_84[3] - uVar5) >> 2) <= (uint)((int)(local_84[2] - uVar5) >> 2))) {
    uVar3 = local_84[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf45c;
      FUN_004dd294();
    }
    local_1b8 = &local_9c;
    puStack_1c0 = local_84;
    puStack_1c4 = local_12c;
    puStack_1c8 = (undefined1 *)0xacf474;
    local_1bc = (undefined1 *)uVar3;
    FUN_00746220();
  }
  else {
    puVar4 = (undefined4 *)local_84[2];
    *puVar4 = local_9c;
    local_84[2] = puVar4 + 1;
  }
  local_1b8 = &local_a8;
  local_1bc = (undefined1 *)0xacf482;
  FUN_00a25384();
  uVar5 = local_70[1];
  if ((uVar5 == 0) ||
     ((uint)((int)(local_70[3] - uVar5) >> 2) <= (uint)((int)(local_70[2] - uVar5) >> 2))) {
    uVar3 = local_70[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf4c9;
      FUN_004dd294();
    }
    local_1b8 = &local_a8;
    puStack_1c0 = local_70;
    puStack_1c4 = local_11c;
    puStack_1c8 = (undefined1 *)0xacf4e1;
    local_1bc = (undefined1 *)uVar3;
    FUN_006c7090();
  }
  else {
    puVar4 = (undefined4 *)local_70[2];
    *puVar4 = local_a8;
    local_70[2] = puVar4 + 1;
  }
  local_1b8 = &local_b0;
  local_1bc = (undefined1 *)0xacf4ef;
  FUN_00a25384();
  uVar5 = local_78[1];
  if ((uVar5 == 0) ||
     ((uint)((int)(local_78[3] - uVar5) >> 2) <= (uint)((int)(local_78[2] - uVar5) >> 2))) {
    uVar3 = local_78[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf536;
      FUN_004dd294();
    }
    local_1b8 = &local_b0;
    puStack_1c0 = local_78;
    puStack_1c4 = local_164;
    puStack_1c8 = (undefined1 *)0xacf54e;
    local_1bc = (undefined1 *)uVar3;
    FUN_006c7090();
  }
  else {
    puVar4 = (undefined4 *)local_78[2];
    *puVar4 = local_b0;
    local_78[2] = puVar4 + 1;
  }
  local_1b8 = &local_a4;
  local_1bc = (undefined1 *)0xacf55c;
  FUN_00a25483();
  local_1b8 = (undefined4 *)0xacf564;
  local_68 = FUN_00bb6da0();
  *(undefined1 *)(local_68 + 0x2d) = 1;
  *(int *)(local_68 + 4) = local_68;
  *(int *)local_68 = local_68;
  *(int *)(local_68 + 8) = local_68;
  local_64 = 0;
  uVar5 = 0;
  if (local_a4 != 0) {
    do {
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_1b8 = &local_c8;
      local_8._0_1_ = 2;
      local_1bc = (undefined1 *)0xacf5b0;
      FUN_00a25384();
      local_1b8 = (uint *)local_30;
      local_1bc = (undefined1 *)0xacf5bb;
      FUN_00a25c5a();
      local_d4 = auStack_1d0;
      local_1b8 = (uint *)0xf;
      local_1bc = (undefined1 *)0x0;
      local_1cc = local_1cc & 0xffffff00;
      FUN_004095b0(local_30,0,0xffffffff);
      puStack_1c0 = (undefined4 *)FUN_00ace8b0(local_18c,local_c8);
      local_104[0] = *puStack_1c0;
      local_1b8 = (uint *)0xffffffff;
      puStack_1c0 = puStack_1c0 + 1;
      local_1bc = (undefined1 *)0x0;
      local_8._0_1_ = 3;
      local_e8 = 0xf;
      local_ec = 0;
      local_fc = local_fc & 0xffffff00;
      puStack_1c4 = (undefined1 *)0xacf629;
      FUN_004095b0();
      local_1b8 = local_104;
      local_1bc = local_198;
      local_8._0_1_ = 4;
      puStack_1c0 = (undefined4 *)0xacf643;
      FUN_00aceaf0();
      if (0xf < local_e8) {
        local_1b8 = (uint *)local_fc;
                    /* WARNING: Subroutine does not return */
        local_1bc = &UNK_00acf658;
        FUN_004013b0();
      }
      local_e8 = 0xf;
      local_ec = 0;
      local_fc = local_fc & 0xffffff00;
      if (0xf < local_170) {
        local_1b8 = (uint *)local_184;
                    /* WARNING: Subroutine does not return */
        local_1bc = &UNK_00acf686;
        FUN_004013b0();
      }
      local_8._0_1_ = 1;
      if (0xf < local_18) {
        local_1b8 = (uint *)local_2c;
                    /* WARNING: Subroutine does not return */
        local_1bc = &UNK_00acf69c;
        FUN_004013b0();
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_a4);
  }
  local_8._0_1_ = 1;
  local_d4 = (undefined1 *)&puStack_1c0;
  puStack_1c4 = local_6c;
  puStack_1c8 = (undefined1 *)0xacf6c2;
  FUN_00aceba0();
  puStack_1c4 = (undefined1 *)local_80;
  puStack_1c8 = local_e4;
  local_1cc = 0xacf6d2;
  puVar4 = (undefined4 *)FUN_00acec70();
  local_c4 = *puVar4;
  local_1b8 = puVar4 + 1;
  local_8._0_1_ = 5;
  local_1bc = (undefined1 *)0xacf6f0;
  FUN_00aceba0();
  local_1b8 = &local_c4;
  local_1bc = local_1a4;
  local_8._0_1_ = 6;
  puStack_1c0 = (undefined4 *)0xacf70d;
  FUN_00acef70();
  puStack_1c0 = (undefined4 *)*local_bc;
  local_1b8 = local_bc;
  puStack_1c4 = local_c0;
  puStack_1c8 = local_134;
  local_8 = CONCAT31(local_8._1_3_,5);
  local_1cc = 0xacf731;
  local_1bc = puStack_1c4;
  FUN_005fe350();
  local_1b8 = local_bc;
                    /* WARNING: Subroutine does not return */
  local_1bc = &UNK_00acf73d;
  FUN_004013b0();
}



// --- FUN_00acf820 @ 00acf820 (168 bytes) ---

void __fastcall FUN_00acf820(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c27858;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xcc) + 4) + -0xcc + param_1) = &PTR_LAB_00cbcb64;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xcc) + 8) + -0xcc + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0xcc) + 4);
  *(int *)(iVar1 + -0xd0 + param_1) = iVar1 + -0xcc;
  iVar1 = *(int *)(*(int *)(param_1 + -0xcc) + 8);
  *(int *)(iVar1 + -0xd0 + param_1) = iVar1 + -0xd4;
  local_8 = 10;
  local_14 = param_1;
  FUN_00acd900(local_1c,param_1 + -0x10,**(undefined4 **)(param_1 + -0xc),param_1 + -0x10,
               *(undefined4 **)(param_1 + -0xc));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + -0xc),uVar2);
}



// --- FUN_00acfa40 @ 00acfa40 (123 bytes) ---

int FUN_00acfa40(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0xdc,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00ace6c0(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00acfad0 @ 00acfad0 (99 bytes) ---

undefined4 * __thiscall FUN_00acfad0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x33;
  FUN_00acf820();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0xd8 + (int)puVar1) = &PTR_LAB_00cba8a8;
  *(int *)(*(int *)(param_1[3] + 4) + 0xd4 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00acfb40 @ 00acfb40 (345 bytes) ---

void __fastcall FUN_00acfb40(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_54 [28];
  int local_38;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27890;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar1 = (int *)FUN_00a3cbc0(*(undefined4 *)(param_1 + -8));
  if (((piVar1 != (int *)0x0) && (*(char *)(*piVar1 + 0x10) == '\0')) &&
     (iVar2 = FUN_00a3e2e0(*(undefined4 *)(param_1 + -8)), iVar2 != 0)) {
    local_34 = 0x43;
    local_30 = 0x43;
    local_2d = 0x43;
    local_31 = 0x5f;
    local_2e = 0x5f;
    local_28 = 0x74;
    local_23 = 0x74;
    local_19 = 0x74;
    local_2a = 0x65;
    local_22 = 0x65;
    local_1b = 0x65;
    local_33 = 0x4e;
    local_32 = 0x45;
    local_2f = 0x5a;
    local_2c = 0x6c;
    local_2b = 0x69;
    local_29 = 0x6e;
    local_27 = 0x55;
    local_26 = 0x70;
    local_25 = 100;
    local_24 = 0x61;
    local_21 = 0x45;
    local_20 = 0x71;
    local_1f = 0x75;
    local_1e = 0x69;
    local_1d = 0x70;
    local_1c = 0x6d;
    local_1a = 0x6e;
    local_18 = 0;
    FUN_00409840(&local_34);
    local_8 = 0;
    local_38 = iVar2;
    uVar3 = FUN_00a4a1f0(&local_38,local_54);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00a4a4a0(uVar3);
    FUN_005fa060();
    FUN_006703d0();
    PostMessageA(*(HWND *)(DAT_00d7b87c + 0x18),0x9c42,0,0);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00acfca0 @ 00acfca0 (333 bytes) ---

void __fastcall FUN_00acfca0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_50 [28];
  int local_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c278d0;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar1 = FUN_00a3cbc0(*(undefined4 *)(param_1 + -8));
  if (((iVar1 != 0) && (*(char *)(iVar1 + 8) == '\0')) &&
     (iVar1 = FUN_00a3d5a0(*(undefined4 *)(param_1 + -8)), iVar1 != 0)) {
    local_2d = 0x5f;
    local_2a = 0x5f;
    local_26 = 0x65;
    local_1e = 0x65;
    local_30 = 0x43;
    local_2c = 0x43;
    local_29 = 0x43;
    local_23 = 0x43;
    local_25 = 0x6e;
    local_20 = 0x6e;
    local_2f = 0x4e;
    local_2e = 0x45;
    local_2b = 0x5a;
    local_28 = 0x6c;
    local_27 = 0x69;
    local_24 = 0x74;
    local_22 = 0x68;
    local_21 = 0x61;
    local_1f = 0x67;
    local_1d = 0x46;
    local_1c = 0x61;
    local_1b = 0x6d;
    local_1a = 0x69;
    local_19 = 0x6c;
    local_18 = 0x79;
    local_17 = 0;
    FUN_00409840(&local_30);
    local_8 = 0;
    local_34 = iVar1;
    uVar2 = FUN_00a4a1f0(&local_34,local_50);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00a4a4a0(uVar2);
    FUN_005fa060();
    FUN_006703d0();
    PostMessageA(*(HWND *)(DAT_00d7b87c + 0x18),0x9c42,0,0);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00acfdf0 @ 00acfdf0 (351 bytes) ---

void __fastcall FUN_00acfdf0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_54 [28];
  int local_38;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27910;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar1 = FUN_00a3cbc0(*(undefined4 *)(param_1 + -8));
  if (((iVar1 != 0) && (*(char *)(iVar1 + 9) == '\0')) &&
     (iVar1 = FUN_00a3cc40(*(undefined4 *)(param_1 + -8)), iVar1 != 0)) {
    local_31 = 0x5f;
    local_2e = 0x5f;
    local_2a = 0x65;
    local_22 = 0x65;
    local_1e = 0x65;
    local_34 = 0x43;
    local_30 = 0x43;
    local_2d = 0x43;
    local_27 = 0x43;
    local_29 = 0x6e;
    local_24 = 0x6e;
    local_17 = 0x6e;
    local_33 = 0x4e;
    local_32 = 0x45;
    local_2f = 0x5a;
    local_2c = 0x6c;
    local_2b = 0x69;
    local_28 = 0x74;
    local_26 = 0x68;
    local_25 = 0x61;
    local_23 = 0x67;
    local_21 = 0x41;
    local_20 = 0x70;
    local_1f = 0x70;
    local_1d = 0x6c;
    local_1c = 0x6c;
    local_1b = 0x61;
    local_1a = 0x74;
    local_19 = 0x69;
    local_18 = 0x6f;
    local_16 = 0;
    FUN_00409840(&local_34);
    local_8 = 0;
    local_38 = iVar1;
    uVar2 = FUN_00a4a1f0(&local_38,local_54);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00a4a4a0(uVar2);
    FUN_005fa060();
    FUN_006703d0();
    PostMessageA(*(HWND *)(DAT_00d7b87c + 0x18),0x9c42,0,0);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00acff50 @ 00acff50 (95 bytes) ---

undefined4 * __thiscall
FUN_00acff50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            float param_5)

{
  int iVar1;
  
  param_1[5] = param_3;
  param_1[1] = 0;
  param_1[6] = param_4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[7] = param_5;
  *param_1 = &PTR_FUN_00cbcbf4;
  param_1[4] = param_2;
  iVar1 = FUN_004f6309((double)param_5);
  if ((iVar1 != 0) && (iVar1 = __isnan((double)(float)param_1[7]), iVar1 == 0)) {
    return param_1;
  }
  param_1[7] = 0;
  return param_1;
}



// --- FUN_00acffb0 @ 00acffb0 (191 bytes) ---

void __thiscall
FUN_00acffb0(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
            undefined1 param_5,undefined1 param_6,undefined2 param_7,undefined2 param_8,
            undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
            undefined2 param_13,undefined2 param_14,undefined1 param_15,undefined2 param_16,
            undefined2 param_17,undefined2 param_18,undefined2 param_19,undefined2 param_20,
            undefined2 param_21,undefined2 param_22,undefined2 param_23)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[4] = param_2;
  *(undefined2 *)(param_1 + 5) = param_3;
  *(undefined2 *)((int)param_1 + 0x16) = param_4;
  *(undefined1 *)(param_1 + 6) = param_5;
  *(undefined1 *)((int)param_1 + 0x19) = param_6;
  *(undefined2 *)((int)param_1 + 0x1a) = param_7;
  *(undefined2 *)(param_1 + 7) = param_8;
  *(undefined2 *)((int)param_1 + 0x1e) = param_9;
  *(undefined2 *)(param_1 + 8) = param_10;
  *(undefined2 *)((int)param_1 + 0x22) = param_11;
  *(undefined2 *)(param_1 + 9) = param_12;
  *(undefined2 *)((int)param_1 + 0x26) = param_13;
  *(undefined2 *)(param_1 + 10) = param_14;
  *(undefined1 *)((int)param_1 + 0x2a) = param_15;
  *(undefined2 *)(param_1 + 0xb) = param_16;
  *(undefined2 *)((int)param_1 + 0x2e) = param_17;
  *(undefined2 *)(param_1 + 0xc) = param_18;
  *(undefined2 *)((int)param_1 + 0x32) = param_19;
  *(undefined2 *)(param_1 + 0xd) = param_20;
  *(undefined2 *)((int)param_1 + 0x36) = param_21;
  *param_1 = &PTR_FUN_00cbcccc;
  *(undefined2 *)(param_1 + 0xe) = param_22;
  *(undefined2 *)((int)param_1 + 0x3a) = param_23;
  return;
}



// --- FUN_00ad0070 @ 00ad0070 (291 bytes) ---

void __thiscall
FUN_00ad0070(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
            undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
            undefined2 param_13,undefined2 param_14,undefined2 param_15,undefined2 param_16,
            undefined2 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24,
            undefined4 param_25,undefined2 param_26,undefined4 param_27,undefined4 param_28,
            undefined4 param_29,undefined4 param_30,undefined4 param_31,undefined4 param_32,
            undefined4 param_33,undefined4 param_34,undefined4 param_35,undefined4 param_36,
            undefined1 param_37)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 4) = param_2;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 5) = param_4;
  *(undefined2 *)((int)param_1 + 0x16) = param_5;
  *(undefined2 *)(param_1 + 6) = param_6;
  *(undefined2 *)((int)param_1 + 0x1a) = param_7;
  *(undefined2 *)(param_1 + 7) = param_8;
  *(undefined2 *)((int)param_1 + 0x1e) = param_9;
  *(undefined2 *)(param_1 + 8) = param_10;
  *(undefined2 *)((int)param_1 + 0x22) = param_11;
  *(undefined2 *)(param_1 + 9) = param_12;
  *(undefined2 *)((int)param_1 + 0x26) = param_13;
  *(undefined2 *)(param_1 + 10) = param_14;
  *(undefined2 *)((int)param_1 + 0x2a) = param_15;
  *(undefined2 *)(param_1 + 0xb) = param_16;
  *(undefined2 *)((int)param_1 + 0x2e) = param_17;
  param_1[0xc] = param_18;
  param_1[0xd] = param_19;
  param_1[0xe] = param_20;
  param_1[0xf] = param_21;
  param_1[0x10] = param_22;
  param_1[0x11] = param_23;
  param_1[0x12] = param_24;
  param_1[0x13] = param_25;
  *(undefined2 *)(param_1 + 0x14) = param_26;
  param_1[0x1c] = param_27;
  param_1[0x1d] = param_28;
  param_1[0x15] = param_29;
  param_1[0x16] = param_30;
  param_1[0x17] = param_31;
  param_1[0x1e] = param_33;
  param_1[0x18] = param_32;
  param_1[0x19] = param_34;
  param_1[0x1a] = param_35;
  *param_1 = &PTR_FUN_00cbcec4;
  param_1[0x1f] = param_36;
  *(undefined1 *)(param_1 + 0x1b) = param_37;
  return;
}



// --- FUN_00ad01a0 @ 00ad01a0 (115 bytes) ---

undefined4 * __thiscall
FUN_00ad01a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,float param_7,undefined2 param_8)

{
  int iVar1;
  
  param_1[5] = param_3;
  param_1[6] = param_4;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[7] = param_5;
  param_1[8] = param_6;
  *param_1 = &PTR_FUN_00cbd0e0;
  param_1[4] = param_2;
  param_1[9] = param_7;
  *(undefined2 *)(param_1 + 10) = param_8;
  iVar1 = FUN_004f6309((double)param_7);
  if ((iVar1 != 0) && (iVar1 = __isnan((double)(float)param_1[9]), iVar1 == 0)) {
    return param_1;
  }
  param_1[9] = 0;
  return param_1;
}



// --- FUN_00ad0220 @ 00ad0220 (31 bytes) ---

undefined4 * __thiscall FUN_00ad0220(undefined4 *param_1,byte param_2)

{
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ad0250 @ 00ad0250 (103 bytes) ---

void __thiscall
FUN_00ad0250(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
            undefined2 param_9,undefined2 param_10,undefined2 param_11)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 4) = param_2;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 5) = param_4;
  *(undefined2 *)((int)param_1 + 0x16) = param_5;
  *(undefined2 *)(param_1 + 6) = param_6;
  *(undefined2 *)((int)param_1 + 0x1a) = param_7;
  *(undefined2 *)(param_1 + 7) = param_8;
  *(undefined2 *)((int)param_1 + 0x1e) = param_9;
  *param_1 = &PTR_FUN_00cbd488;
  *(undefined2 *)(param_1 + 8) = param_10;
  *(undefined2 *)((int)param_1 + 0x22) = param_11;
  return;
}



// --- FUN_00ad02c0 @ 00ad02c0 (328 bytes) ---

void __thiscall
FUN_00ad02c0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4,
            undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
            undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
            undefined2 param_13,undefined2 param_14,undefined4 param_15,undefined2 param_16,
            undefined2 param_17,undefined2 param_18,undefined2 param_19,undefined2 param_20,
            undefined2 param_21,undefined2 param_22,undefined1 param_23,undefined4 param_24,
            undefined2 param_25,undefined4 param_26,undefined2 param_27,undefined2 param_28,
            undefined4 param_29,undefined2 param_30,undefined2 param_31,undefined2 param_32,
            undefined2 param_33,undefined2 param_34,undefined2 param_35,undefined2 param_36,
            undefined2 param_37,undefined2 param_38)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 4) = param_2;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  *(undefined1 *)(param_1 + 5) = param_4;
  *(undefined2 *)((int)param_1 + 0x16) = param_5;
  *(undefined2 *)(param_1 + 6) = param_6;
  *(undefined2 *)((int)param_1 + 0x1a) = param_7;
  *(undefined2 *)(param_1 + 7) = param_8;
  *(undefined2 *)((int)param_1 + 0x1e) = param_9;
  *(undefined2 *)(param_1 + 8) = param_10;
  *(undefined2 *)((int)param_1 + 0x22) = param_11;
  *(undefined2 *)(param_1 + 9) = param_12;
  *(undefined2 *)((int)param_1 + 0x26) = param_13;
  *(undefined2 *)(param_1 + 10) = param_14;
  param_1[0xb] = param_15;
  *(undefined2 *)(param_1 + 0xc) = param_16;
  *(undefined2 *)((int)param_1 + 0x32) = param_17;
  *(undefined2 *)(param_1 + 0xd) = param_18;
  *(undefined2 *)((int)param_1 + 0x36) = param_19;
  *(undefined2 *)(param_1 + 0xe) = param_20;
  *(undefined2 *)((int)param_1 + 0x3a) = param_21;
  *(undefined2 *)(param_1 + 0xf) = param_22;
  *(undefined1 *)((int)param_1 + 0x3e) = param_23;
  param_1[0x10] = param_24;
  *(undefined2 *)(param_1 + 0x11) = param_25;
  param_1[0x12] = param_26;
  *(undefined2 *)(param_1 + 0x13) = param_27;
  *(undefined2 *)((int)param_1 + 0x4e) = param_28;
  param_1[0x14] = param_29;
  *(undefined2 *)(param_1 + 0x15) = param_30;
  *(undefined2 *)((int)param_1 + 0x56) = param_31;
  *(undefined2 *)(param_1 + 0x16) = param_32;
  *(undefined2 *)((int)param_1 + 0x5a) = param_33;
  *(undefined2 *)(param_1 + 0x17) = param_34;
  *(undefined2 *)((int)param_1 + 0x5e) = param_35;
  *(undefined2 *)(param_1 + 0x18) = param_36;
  *param_1 = &PTR_FUN_00cbd4f4;
  *(undefined2 *)((int)param_1 + 0x62) = param_37;
  *(undefined2 *)(param_1 + 0x19) = param_38;
  return;
}



// --- FUN_00ad0410 @ 00ad0410 (83 bytes) ---

undefined4 * __thiscall FUN_00ad0410(undefined4 *param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  
  param_1[1] = 0;
  param_1[5] = param_3;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbdc44;
  param_1[4] = param_2;
  iVar1 = FUN_004f6309((double)param_3);
  if ((iVar1 != 0) && (iVar1 = __isnan((double)(float)param_1[5]), iVar1 == 0)) {
    return param_1;
  }
  param_1[5] = 0;
  return param_1;
}



// --- FUN_00ad0470 @ 00ad0470 (99 bytes) ---

void __thiscall
FUN_00ad0470(undefined4 *param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined1 param_8,
            undefined2 param_9,undefined2 param_10,undefined2 param_11)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 4) = param_2;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 5) = param_4;
  *(undefined2 *)((int)param_1 + 0x16) = param_5;
  *(undefined2 *)(param_1 + 6) = param_6;
  *(undefined2 *)((int)param_1 + 0x1a) = param_7;
  *(undefined1 *)(param_1 + 7) = param_8;
  *(undefined2 *)((int)param_1 + 0x1e) = param_9;
  *param_1 = &PTR_FUN_00cbddd0;
  *(undefined2 *)(param_1 + 8) = param_10;
  *(undefined2 *)((int)param_1 + 0x22) = param_11;
  return;
}



