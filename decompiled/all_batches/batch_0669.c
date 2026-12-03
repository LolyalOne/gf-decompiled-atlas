// === GrandFantasia.exe FULL DECOMPILE batch_0669.c (funcs 26721..26760 / 52225) ===

// --- FUN_00ab8410 @ 00ab8410 (581 bytes) ---

void __thiscall
FUN_00ab8410(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_ECX;
  uint uVar6;
  uint uStack_84;
  uint local_68;
  undefined1 local_64 [76];
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24ea8;
  local_10 = ExceptionList;
  uStack_84 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_84;
  ExceptionList = &local_10;
  local_18 = uStack_84;
  FUN_008872a0(param_5);
  iVar3 = *(int *)(param_1 + 4);
  uVar6 = 0;
  local_8 = 0;
  if (iVar3 != 0) {
    uVar6 = (*(int *)(param_1 + 0xc) - iVar3) / 0x4c;
  }
  if (param_4 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x4c;
    }
    if (0x35e50d7U - iVar2 < param_4) {
      FUN_00538270();
      iVar3 = extraout_ECX;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x4c;
    }
    if (uVar6 < iVar2 + param_4) {
      if (0x35e50d7 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x4c;
      }
      if (uVar6 < iVar3 + param_4) {
        iVar3 = FUN_00886da0();
        uVar6 = iVar3 + param_4;
      }
      iVar2 = FUN_00886dc0(uVar6,0);
      uVar1 = local_68 >> 8;
      local_68 = uVar1 << 8;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar4 = FUN_00887830(*(undefined4 *)(param_1 + 4),param_3,iVar2,param_1,local_68,local_68);
      uVar4 = FUN_00ab8280(uVar4,param_4,local_64);
      local_68 = uVar1 << 8;
      FUN_00887830(param_3,*(undefined4 *)(param_1 + 8),uVar4,param_1,local_68,local_68);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(param_1 + 8) - iVar3) / 0x4c;
      }
      if (iVar3 != 0) {
        FUN_00887f10(iVar3,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar6 * 0x4c + iVar2;
      *(uint *)(param_1 + 8) = (param_4 + iVar5) * 0x4c + iVar2;
      *(int *)(param_1 + 4) = iVar2;
    }
    else {
      iVar3 = *(int *)(param_1 + 8);
      if ((uint)((iVar3 - param_3) / 0x4c) < param_4) {
        FUN_00887c70(param_3,iVar3,param_4 * 0x4c + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00ab8280(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x4c,
                     local_64);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x4c;
        local_8 = 0;
        FUN_00ab80c0(param_3,*(int *)(param_1 + 8) + param_4 * -0x4c,local_64);
      }
      else {
        iVar2 = iVar3 + param_4 * -0x4c;
        uVar4 = FUN_00887c70(iVar2,iVar3,iVar3);
        *(undefined4 *)(param_1 + 8) = uVar4;
        FUN_00ab82c0(param_3,iVar2,iVar3);
        FUN_00ab80c0(param_3,param_4 * 0x4c + param_3,local_64);
      }
    }
  }
  FUN_008871e0();
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (uint)&stack0xfffffffc);
  return;
}



// --- Catch_All@00ab85d1 @ 00ab85d1 (22 bytes) ---

void Catch_All_00ab85d1(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x70);
  FUN_00887f10(uVar1,*(undefined4 *)(unaff_EBP + -0x6c));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00ab867a @ 00ab867a (126 bytes) ---

void Catch_All_00ab867a(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBX;
  uint unaff_EBP;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x4c;
  FUN_00887f10(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP - 0x68) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_EBX * -0x4c;
  *(int *)(unaff_EBP - 0x68) = iVar1;
  uVar2 = FUN_00887c70(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00ab82c0();
  FUN_00ab80c0();
  FUN_008871e0();
  ExceptionList = *(void **)(unaff_EBP - 0xc);
  __security_check_cookie(*(uint *)(unaff_EBP - 0x14) ^ unaff_EBP);
  return;
}



// --- FUN_00ab8720 @ 00ab8720 (38 bytes) ---

void __fastcall FUN_00ab8720(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00a3b1a0(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00ab8760 @ 00ab8760 (2110 bytes) ---

int * __thiscall FUN_00ab8760(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c250e8;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbcae0;
    param_1[0x76] = (int)&DAT_00cb66f4;
    param_1[0x73] = (int)lapis::INetCommand::vftable;
    param_1[0x75] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x76] + 4) + 0x1d8 + (int)param_1) = &PTR_LAB_00cb8f60;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x76] + 4) + 0x1d4) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbcac8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x1cc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1d4;
  iVar2 = FUN_007601f0(uVar1);
  param_1[4] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[4] + 4) = param_1[4];
  *(int *)param_1[4] = param_1[4];
  *(int *)(param_1[4] + 8) = param_1[4];
  param_1[5] = 0;
  local_8 = 2;
  iVar2 = FUN_007601f0();
  param_1[7] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[7] + 4) = param_1[7];
  *(int *)param_1[7] = param_1[7];
  *(int *)(param_1[7] + 8) = param_1[7];
  param_1[8] = 0;
  local_8._0_1_ = 3;
  iVar2 = FUN_007601f0();
  param_1[10] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[10] + 4) = param_1[10];
  *(int *)param_1[10] = param_1[10];
  *(int *)(param_1[10] + 8) = param_1[10];
  param_1[0xb] = 0;
  local_8._0_1_ = 4;
  iVar2 = FUN_007601f0();
  param_1[0xd] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0xd] + 4) = param_1[0xd];
  *(int *)param_1[0xd] = param_1[0xd];
  *(int *)(param_1[0xd] + 8) = param_1[0xd];
  param_1[0xe] = 0;
  local_8._0_1_ = 5;
  iVar2 = FUN_007601f0();
  param_1[0x10] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x10] + 4) = param_1[0x10];
  *(int *)param_1[0x10] = param_1[0x10];
  *(int *)(param_1[0x10] + 8) = param_1[0x10];
  param_1[0x11] = 0;
  local_8._0_1_ = 6;
  iVar2 = FUN_007601f0();
  param_1[0x13] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x13] + 4) = param_1[0x13];
  *(int *)param_1[0x13] = param_1[0x13];
  *(int *)(param_1[0x13] + 8) = param_1[0x13];
  param_1[0x14] = 0;
  local_8._0_1_ = 7;
  iVar2 = FUN_007601f0();
  param_1[0x16] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x16] + 4) = param_1[0x16];
  *(int *)param_1[0x16] = param_1[0x16];
  *(int *)(param_1[0x16] + 8) = param_1[0x16];
  param_1[0x17] = 0;
  local_8._0_1_ = 8;
  iVar2 = FUN_007601f0();
  param_1[0x19] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x19] + 4) = param_1[0x19];
  *(int *)param_1[0x19] = param_1[0x19];
  *(int *)(param_1[0x19] + 8) = param_1[0x19];
  param_1[0x1a] = 0;
  local_8._0_1_ = 9;
  iVar2 = FUN_007601f0();
  param_1[0x1c] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x1c] + 4) = param_1[0x1c];
  *(int *)param_1[0x1c] = param_1[0x1c];
  *(int *)(param_1[0x1c] + 8) = param_1[0x1c];
  param_1[0x1d] = 0;
  local_8._0_1_ = 10;
  iVar2 = FUN_007601f0();
  param_1[0x1f] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x1f] + 4) = param_1[0x1f];
  *(int *)param_1[0x1f] = param_1[0x1f];
  *(int *)(param_1[0x1f] + 8) = param_1[0x1f];
  param_1[0x20] = 0;
  local_8._0_1_ = 0xb;
  iVar2 = FUN_007601f0();
  param_1[0x22] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x22] + 4) = param_1[0x22];
  *(int *)param_1[0x22] = param_1[0x22];
  *(int *)(param_1[0x22] + 8) = param_1[0x22];
  param_1[0x23] = 0;
  local_8._0_1_ = 0xc;
  iVar2 = FUN_007601f0();
  param_1[0x25] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x25] + 4) = param_1[0x25];
  *(int *)param_1[0x25] = param_1[0x25];
  *(int *)(param_1[0x25] + 8) = param_1[0x25];
  param_1[0x26] = 0;
  local_8._0_1_ = 0xd;
  iVar2 = FUN_007601f0();
  param_1[0x28] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x28] + 4) = param_1[0x28];
  *(int *)param_1[0x28] = param_1[0x28];
  *(int *)(param_1[0x28] + 8) = param_1[0x28];
  param_1[0x29] = 0;
  local_8._0_1_ = 0xe;
  iVar2 = FUN_007601f0();
  param_1[0x2b] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x2b] + 4) = param_1[0x2b];
  *(int *)param_1[0x2b] = param_1[0x2b];
  *(int *)(param_1[0x2b] + 8) = param_1[0x2b];
  param_1[0x2c] = 0;
  local_8._0_1_ = 0xf;
  iVar2 = FUN_007601f0();
  param_1[0x2e] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x2e] + 4) = param_1[0x2e];
  *(int *)param_1[0x2e] = param_1[0x2e];
  *(int *)(param_1[0x2e] + 8) = param_1[0x2e];
  param_1[0x2f] = 0;
  local_8._0_1_ = 0x10;
  iVar2 = FUN_007601f0();
  param_1[0x31] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x31] + 4) = param_1[0x31];
  *(int *)param_1[0x31] = param_1[0x31];
  *(int *)(param_1[0x31] + 8) = param_1[0x31];
  param_1[0x32] = 0;
  local_8._0_1_ = 0x11;
  iVar2 = FUN_007601f0();
  param_1[0x34] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x34] + 4) = param_1[0x34];
  *(int *)param_1[0x34] = param_1[0x34];
  *(int *)(param_1[0x34] + 8) = param_1[0x34];
  param_1[0x35] = 0;
  local_8._0_1_ = 0x12;
  iVar2 = FUN_007601f0();
  param_1[0x37] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x37] + 4) = param_1[0x37];
  *(int *)param_1[0x37] = param_1[0x37];
  *(int *)(param_1[0x37] + 8) = param_1[0x37];
  param_1[0x38] = 0;
  local_8._0_1_ = 0x13;
  iVar2 = FUN_007601f0();
  param_1[0x3a] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x3a] + 4) = param_1[0x3a];
  *(int *)param_1[0x3a] = param_1[0x3a];
  *(int *)(param_1[0x3a] + 8) = param_1[0x3a];
  param_1[0x3b] = 0;
  local_8._0_1_ = 0x14;
  iVar2 = FUN_007601f0();
  param_1[0x3d] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x3d] + 4) = param_1[0x3d];
  *(int *)param_1[0x3d] = param_1[0x3d];
  *(int *)(param_1[0x3d] + 8) = param_1[0x3d];
  param_1[0x3e] = 0;
  local_8._0_1_ = 0x15;
  iVar2 = FUN_007601f0();
  param_1[0x40] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x40] + 4) = param_1[0x40];
  *(int *)param_1[0x40] = param_1[0x40];
  *(int *)(param_1[0x40] + 8) = param_1[0x40];
  param_1[0x41] = 0;
  local_8._0_1_ = 0x16;
  iVar2 = FUN_007601f0();
  param_1[0x43] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x43] + 4) = param_1[0x43];
  *(int *)param_1[0x43] = param_1[0x43];
  *(int *)(param_1[0x43] + 8) = param_1[0x43];
  param_1[0x44] = 0;
  local_8._0_1_ = 0x17;
  iVar2 = FUN_007601f0();
  param_1[0x46] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x46] + 4) = param_1[0x46];
  *(int *)param_1[0x46] = param_1[0x46];
  *(int *)(param_1[0x46] + 8) = param_1[0x46];
  param_1[0x47] = 0;
  local_8._0_1_ = 0x18;
  iVar2 = FUN_007601f0();
  param_1[0x49] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x49] + 4) = param_1[0x49];
  *(int *)param_1[0x49] = param_1[0x49];
  *(int *)(param_1[0x49] + 8) = param_1[0x49];
  param_1[0x4a] = 0;
  local_8._0_1_ = 0x19;
  iVar2 = FUN_007601f0();
  param_1[0x4c] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x4c] + 4) = param_1[0x4c];
  *(int *)param_1[0x4c] = param_1[0x4c];
  *(int *)(param_1[0x4c] + 8) = param_1[0x4c];
  param_1[0x4d] = 0;
  local_8._0_1_ = 0x1a;
  iVar2 = FUN_007601f0();
  param_1[0x4f] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x4f] + 4) = param_1[0x4f];
  *(int *)param_1[0x4f] = param_1[0x4f];
  *(int *)(param_1[0x4f] + 8) = param_1[0x4f];
  param_1[0x50] = 0;
  local_8._0_1_ = 0x1b;
  iVar2 = FUN_007601f0();
  param_1[0x52] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x52] + 4) = param_1[0x52];
  *(int *)param_1[0x52] = param_1[0x52];
  *(int *)(param_1[0x52] + 8) = param_1[0x52];
  param_1[0x53] = 0;
  local_8._0_1_ = 0x1c;
  iVar2 = FUN_007601f0();
  param_1[0x55] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x55] + 4) = param_1[0x55];
  *(int *)param_1[0x55] = param_1[0x55];
  *(int *)(param_1[0x55] + 8) = param_1[0x55];
  param_1[0x56] = 0;
  local_8._0_1_ = 0x1d;
  iVar2 = FUN_007601f0();
  param_1[0x58] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x58] + 4) = param_1[0x58];
  *(int *)param_1[0x58] = param_1[0x58];
  *(int *)(param_1[0x58] + 8) = param_1[0x58];
  param_1[0x59] = 0;
  local_8._0_1_ = 0x1e;
  iVar2 = FUN_007601f0();
  param_1[0x5b] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x5b] + 4) = param_1[0x5b];
  *(int *)param_1[0x5b] = param_1[0x5b];
  *(int *)(param_1[0x5b] + 8) = param_1[0x5b];
  param_1[0x5c] = 0;
  local_8._0_1_ = 0x1f;
  iVar2 = FUN_007601f0();
  param_1[0x5e] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x5e] + 4) = param_1[0x5e];
  *(int *)param_1[0x5e] = param_1[0x5e];
  *(int *)(param_1[0x5e] + 8) = param_1[0x5e];
  param_1[0x5f] = 0;
  local_8._0_1_ = 0x20;
  iVar2 = FUN_007601f0();
  param_1[0x61] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x61] + 4) = param_1[0x61];
  *(int *)param_1[0x61] = param_1[0x61];
  *(int *)(param_1[0x61] + 8) = param_1[0x61];
  param_1[0x62] = 0;
  local_8._0_1_ = 0x21;
  iVar2 = FUN_007601f0();
  param_1[100] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[100] + 4) = param_1[100];
  *(int *)param_1[100] = param_1[100];
  *(int *)(param_1[100] + 8) = param_1[100];
  param_1[0x65] = 0;
  local_8._0_1_ = 0x22;
  iVar2 = FUN_007601f0();
  param_1[0x67] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x67] + 4) = param_1[0x67];
  *(int *)param_1[0x67] = param_1[0x67];
  *(int *)(param_1[0x67] + 8) = param_1[0x67];
  param_1[0x68] = 0;
  local_8._0_1_ = 0x23;
  iVar2 = FUN_007601f0();
  param_1[0x6a] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x6a] + 4) = param_1[0x6a];
  *(int *)param_1[0x6a] = param_1[0x6a];
  *(int *)(param_1[0x6a] + 8) = param_1[0x6a];
  param_1[0x6b] = 0;
  local_8._0_1_ = 0x24;
  iVar2 = FUN_007601f0();
  param_1[0x6d] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x6d] + 4) = param_1[0x6d];
  *(int *)param_1[0x6d] = param_1[0x6d];
  *(int *)(param_1[0x6d] + 8) = param_1[0x6d];
  param_1[0x6e] = 0;
  local_8 = CONCAT31(local_8._1_3_,0x25);
  iVar2 = FUN_007601f0();
  param_1[0x70] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x70] + 4) = param_1[0x70];
  *(int *)param_1[0x70] = param_1[0x70];
  *(int *)(param_1[0x70] + 8) = param_1[0x70];
  param_1[0x71] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ab9020 @ 00ab9020 (101 bytes) ---

void __thiscall FUN_00ab9020(int param_1,undefined4 param_2,undefined2 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  param_3 = (undefined2 *)CONCAT22(param_3._2_2_,*param_3);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00a938c0(local_c,param_1,uVar2,param_1,uVar1);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  FUN_00a939e0(param_1,uVar1,param_2,&param_3);
  return;
}



// --- FUN_00ab9090 @ 00ab9090 (99 bytes) ---

void __thiscall FUN_00ab9090(int param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  param_3 = (undefined4 *)*param_3;
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00605470(local_c,param_1,uVar2,param_1,uVar1);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  FUN_006c6ed0(param_1,uVar1,param_2,&param_3);
  return;
}



// --- FUN_00ab9100 @ 00ab9100 (103 bytes) ---

undefined2 * FUN_00ab9100(undefined2 *param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c25118;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  *param_1 = param_2;
  FUN_006a3d70(&param_3);
  if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4,uVar1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ab9170 @ 00ab9170 (103 bytes) ---

undefined2 * FUN_00ab9170(undefined2 *param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c25118;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  *param_1 = param_2;
  FUN_006ae890(&param_3);
  if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4,uVar1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ab91e0 @ 00ab91e0 (103 bytes) ---

undefined2 * FUN_00ab91e0(undefined2 *param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c25118;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  *param_1 = param_2;
  FUN_0062b5e0(&param_3);
  if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4,uVar1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ab9250 @ 00ab9250 (124 bytes) ---

undefined2 *
FUN_00ab9250(undefined2 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5)

{
  uint uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c25148;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  *param_1 = (undefined2)param_2;
  FUN_00663410(&param_3);
  if (param_4 != 0) {
    FUN_004fd590(param_4,param_5,&param_3,param_2,uVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ab92d0 @ 00ab92d0 (10732 bytes) ---

void __fastcall FUN_00ab92d0(int param_1)

{
  uint uVar1;
  short sVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puStack_610;
  undefined1 *puStack_60c;
  ushort *puStack_608;
  ushort *puStack_604;
  uint uStack_600;
  undefined1 local_5f0 [12];
  undefined1 local_5e4 [12];
  undefined1 local_5d8 [12];
  undefined1 local_5cc [12];
  undefined1 local_5c0 [12];
  undefined1 local_5b4 [12];
  undefined1 local_5a8 [12];
  undefined1 local_59c [12];
  undefined1 local_590 [12];
  undefined1 local_584 [12];
  undefined1 local_578 [12];
  undefined1 local_56c [12];
  undefined1 local_560 [12];
  undefined1 local_554 [12];
  undefined1 local_548 [12];
  undefined1 local_53c [12];
  undefined1 local_530 [12];
  undefined1 local_524 [12];
  undefined1 local_518 [12];
  undefined1 local_50c [12];
  undefined1 local_500 [12];
  undefined1 local_4f4 [12];
  undefined1 local_4e8 [12];
  undefined1 local_4dc [12];
  undefined1 local_4d0 [12];
  undefined1 local_4c4 [12];
  undefined1 local_4b8 [12];
  undefined1 local_4ac [12];
  undefined1 local_4a0 [12];
  undefined1 local_494 [12];
  undefined1 local_488 [12];
  undefined1 local_47c [12];
  undefined1 local_470 [12];
  undefined1 local_464 [12];
  undefined1 local_458 [12];
  undefined1 local_44c [12];
  undefined1 local_440 [12];
  undefined1 local_434 [8];
  int local_42c;
  int local_428;
  int local_424;
  int local_420;
  int local_41c;
  undefined4 local_418;
  int local_414;
  undefined4 local_410;
  int local_40c;
  undefined4 local_408;
  int local_404;
  undefined4 local_400;
  int local_3fc;
  undefined4 local_3f8;
  int local_3f4;
  undefined4 local_3f0;
  int local_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  int local_3dc;
  undefined4 local_3d8;
  int local_3d4;
  undefined4 local_3d0;
  int local_3cc;
  undefined4 local_3c8;
  int local_3c4;
  undefined4 local_3c0;
  int local_3bc;
  undefined4 local_3b8;
  int local_3b4;
  undefined4 local_3b0;
  int local_3ac;
  undefined4 local_3a8;
  int local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined4 local_398;
  int local_394;
  undefined4 local_390;
  int local_38c;
  undefined4 local_388;
  int local_384;
  undefined4 local_380;
  int local_37c;
  undefined4 local_378;
  undefined4 local_374;
  undefined4 local_370;
  int local_36c;
  undefined4 local_368;
  int local_364;
  undefined4 local_360;
  int local_35c;
  undefined4 local_358;
  int local_354;
  undefined4 local_350;
  int local_34c;
  undefined4 local_348;
  int local_344;
  undefined4 local_340;
  int local_33c;
  undefined4 local_338;
  int local_334;
  undefined4 local_330;
  int local_32c;
  undefined4 local_328;
  int local_324;
  undefined4 local_320;
  int local_31c;
  undefined4 local_318;
  int local_314;
  undefined4 local_310;
  int local_30c;
  undefined4 local_308;
  int local_304;
  undefined1 local_300 [4];
  int local_2fc;
  int local_2f8;
  undefined4 local_2f4;
  uint local_2f0;
  int local_2ec;
  undefined1 local_2e8 [4];
  int local_2e4;
  int local_2e0;
  undefined4 local_2dc;
  undefined1 local_2d8 [4];
  int local_2d4;
  int local_2d0;
  undefined4 local_2cc;
  undefined1 local_2c8 [4];
  int local_2c4;
  int local_2c0;
  undefined4 local_2bc;
  undefined1 local_2b8 [4];
  int local_2b4;
  int local_2b0;
  undefined4 local_2ac;
  undefined1 local_2a8 [4];
  int local_2a4;
  int local_2a0;
  undefined4 local_29c;
  undefined1 local_298 [4];
  int local_294;
  int local_290;
  undefined4 local_28c;
  undefined1 local_288 [4];
  int local_284;
  int local_280;
  undefined4 local_27c;
  undefined1 local_278 [4];
  int local_274;
  int local_270;
  undefined4 local_26c;
  undefined1 local_268 [4];
  int local_264;
  int local_260;
  undefined4 local_25c;
  undefined1 local_258 [4];
  int local_254;
  int local_250;
  undefined4 local_24c;
  undefined1 local_248 [4];
  int local_244;
  int local_240;
  undefined4 local_23c;
  undefined1 local_238 [4];
  int local_234;
  int local_230;
  undefined4 local_22c;
  undefined1 local_228 [4];
  int local_224;
  int local_220;
  undefined4 local_21c;
  undefined1 local_218 [4];
  int local_214;
  int local_210;
  undefined4 local_20c;
  undefined1 local_208 [4];
  int local_204;
  int local_200;
  undefined4 local_1fc;
  undefined1 local_1f8 [4];
  int local_1f4;
  int local_1f0;
  undefined4 local_1ec;
  undefined1 local_1e8 [4];
  int local_1e4;
  int local_1e0;
  undefined4 local_1dc;
  undefined1 local_1d8 [4];
  int local_1d4;
  int local_1d0;
  undefined4 local_1cc;
  undefined1 local_1c8 [4];
  int local_1c4;
  int local_1c0;
  undefined4 local_1bc;
  undefined1 local_1b8 [4];
  int local_1b4;
  int local_1b0;
  undefined4 local_1ac;
  undefined1 local_1a8 [4];
  int local_1a4;
  int local_1a0;
  undefined4 local_19c;
  undefined1 local_198 [4];
  int local_194;
  int local_190;
  undefined4 local_18c;
  undefined1 local_188 [4];
  int local_184;
  int local_180;
  undefined4 local_17c;
  undefined1 local_178 [4];
  int local_174;
  int local_170;
  undefined4 local_16c;
  int local_168;
  undefined1 local_164 [4];
  int local_160;
  int local_15c;
  undefined4 local_158;
  undefined1 local_154 [4];
  int local_150;
  int local_14c;
  undefined4 local_148;
  undefined1 local_144 [4];
  int local_140;
  int local_13c;
  undefined4 local_138;
  undefined1 local_134 [4];
  int local_130;
  int local_12c;
  undefined4 local_128;
  undefined1 local_124 [4];
  int local_120;
  int local_11c;
  undefined4 local_118;
  undefined1 local_114 [4];
  int local_110;
  int local_10c;
  undefined4 local_108;
  undefined1 local_104 [4];
  int local_100;
  int local_fc;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  int local_f0;
  int local_ec;
  undefined4 local_e8;
  undefined1 local_e4 [4];
  int local_e0;
  int local_dc;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  int local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  int local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  int local_a0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  undefined1 *local_94;
  int local_90;
  ushort local_8c [2];
  uint local_88;
  undefined1 local_84 [4];
  uint local_80;
  undefined1 local_7c [8];
  int local_74;
  undefined4 local_70;
  uint local_6c;
  undefined1 local_65;
  ushort local_64 [2];
  undefined2 local_60;
  undefined2 local_5c [2];
  undefined4 local_58;
  undefined1 *local_54;
  undefined2 local_50 [2];
  undefined2 local_4c [2];
  undefined2 local_48 [4];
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
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c25572;
  local_10 = ExceptionList;
  uStack_600 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puStack_604 = (ushort *)(param_1 + -0x1c8);
  puStack_608 = (ushort *)0xab9311;
  local_14 = uStack_600;
  FUN_00a252d6();
  puStack_604 = (ushort *)(param_1 + -0x1c4);
  puStack_608 = (ushort *)0xab931f;
  FUN_00a252d6();
  puStack_604 = (ushort *)(param_1 + -0x1c6);
  puStack_608 = (ushort *)0xab932d;
  FUN_00a252d6();
  puStack_604 = local_8c;
  puStack_608 = (ushort *)0xab933b;
  FUN_00a2532d();
  local_2ec = 0;
  if (local_8c[0] != 0) {
    local_374 = 0xffffffff;
    local_3e4 = 0xffffffff;
    local_39c = 0xffffffff;
    local_308 = 0xffffffff;
    local_310 = 0xffffffff;
    local_318 = 0xffffffff;
    local_320 = 0xffffffff;
    local_328 = 0xffffffff;
    local_3d0 = 0xffffffff;
    local_424 = param_1 + -0x1c0;
    local_42c = param_1 + -0x1b4;
    local_420 = param_1 + -0x1a8;
    local_30c = param_1 + -0x19c;
    local_394 = param_1 + -400;
    local_40c = param_1 + -0x184;
    local_314 = param_1 + -0x178;
    local_3a4 = param_1 + -0x16c;
    local_31c = param_1 + -0x160;
    local_3ec = param_1 + -0x154;
    local_324 = param_1 + -0x148;
    local_3ac = param_1 + -0x13c;
    local_32c = param_1 + -0x130;
    local_41c = param_1 + -0x124;
    local_334 = param_1 + -0x118;
    local_3b4 = param_1 + -0x10c;
    local_33c = param_1 + -0x100;
    local_3f4 = param_1 + -0xf4;
    local_344 = param_1 + -0xe8;
    local_3bc = param_1 + -0xdc;
    local_34c = param_1 + -0xd0;
    local_414 = param_1 + -0xc4;
    local_400 = 0;
    local_330 = 0;
    local_338 = 0;
    local_340 = 0;
    local_348 = 0;
    local_350 = 0;
    local_358 = 0;
    local_360 = 0;
    local_368 = 0;
    local_370 = 0;
    local_378 = 0;
    local_380 = 0;
    local_388 = 0;
    local_390 = 0;
    local_398 = 0;
    local_3a0 = 0;
    local_3a8 = 0;
    local_3b0 = 0;
    local_3b8 = 0;
    local_3c0 = 0;
    local_3c8 = 0;
    local_3d8 = 0;
    local_3e0 = 0;
    local_3e8 = 0;
    local_3f0 = 0;
    local_3f8 = 0;
    local_354 = param_1 + -0xb8;
    local_3c4 = param_1 + -0xac;
    local_35c = param_1 + -0xa0;
    local_3fc = param_1 + -0x94;
    local_364 = param_1 + -0x88;
    local_3cc = param_1 + -0x7c;
    local_36c = param_1 + -0x70;
    local_428 = param_1 + -100;
    local_304 = param_1 + -0x58;
    local_3d4 = param_1 + -0x4c;
    local_37c = param_1 + -0x40;
    local_404 = param_1 + -0x34;
    local_384 = param_1 + -0x28;
    local_3dc = param_1 + -0x1c;
    local_38c = param_1 + -0x10;
    do {
      local_98 = (undefined1 *)0x0;
      local_94 = (undefined1 *)0x0;
      local_90 = 0;
      puStack_604 = local_34;
      local_8 = 0;
      puStack_608 = (ushort *)0xab95e3;
      FUN_00a2532d();
      if (local_34[0] == 0) {
        sVar2 = 0;
      }
      else {
        sVar2 = (short)((int)((local_34[0] - 1) + ((int)(local_34[0] - 1) >> 0x1f & 7U)) >> 3) + 1;
      }
      local_a0 = (int)sVar2;
      local_88 = 0;
      if (0 < local_a0) {
        do {
          puStack_604 = (ushort *)&local_65;
          puStack_608 = (ushort *)0xab9623;
          FUN_00a25282();
          puVar4 = local_94;
          if ((local_98 == (undefined1 *)0x0) ||
             ((uint)(local_90 - (int)local_98) <= (uint)((int)local_94 - (int)local_98))) {
            if (local_94 < local_98) {
              puStack_604 = (ushort *)0xab965e;
              FUN_004dd294();
            }
            puStack_604 = (ushort *)&local_65;
            puStack_608 = (ushort *)puVar4;
            puStack_60c = local_9c;
            puStack_610 = local_434;
            FUN_005fcfe0();
          }
          else {
            *local_94 = local_65;
            local_94 = local_94 + 1;
          }
          local_88 = local_88 + 1;
        } while ((int)(local_88 & 0xffff) < local_a0);
      }
      puStack_604 = (ushort *)&local_58;
      puStack_608 = (ushort *)0xab96a1;
      FUN_00a252d6();
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_2b4 = 0;
      local_2b0 = 0;
      local_2ac = 0;
      local_294 = 0;
      local_290 = 0;
      local_28c = 0;
      local_274 = 0;
      local_270 = 0;
      local_26c = 0;
      local_2fc = 0;
      local_2f8 = 0;
      local_2f4 = 0;
      local_254 = 0;
      local_250 = 0;
      local_24c = 0;
      local_234 = 0;
      local_230 = 0;
      local_22c = 0;
      local_214 = 0;
      local_210 = 0;
      local_20c = 0;
      local_1f4 = 0;
      local_1f0 = 0;
      local_1ec = 0;
      local_1d4 = 0;
      local_1d0 = 0;
      local_1cc = 0;
      local_1b4 = 0;
      local_1b0 = 0;
      local_1ac = 0;
      local_194 = 0;
      local_190 = 0;
      local_18c = 0;
      local_174 = 0;
      local_170 = 0;
      local_16c = 0;
      local_160 = 0;
      local_15c = 0;
      local_158 = 0;
      local_140 = 0;
      local_13c = 0;
      local_138 = 0;
      local_120 = 0;
      local_11c = 0;
      local_118 = 0;
      local_100 = 0;
      local_fc = 0;
      local_f8 = 0;
      local_e0 = 0;
      local_dc = 0;
      local_d8 = 0;
      local_c0 = 0;
      local_bc = 0;
      local_b8 = 0;
      local_1e4 = 0;
      local_1e0 = 0;
      local_1dc = 0;
      local_2c4 = 0;
      local_2c0 = 0;
      local_2bc = 0;
      local_1c4 = 0;
      local_1c0 = 0;
      local_1bc = 0;
      local_264 = 0;
      local_260 = 0;
      local_25c = 0;
      local_1a4 = 0;
      local_1a0 = 0;
      local_19c = 0;
      local_2e4 = 0;
      local_2e0 = 0;
      local_2dc = 0;
      local_184 = 0;
      local_180 = 0;
      local_17c = 0;
      local_244 = 0;
      local_240 = 0;
      local_23c = 0;
      local_b0 = 0;
      local_ac = 0;
      local_a8 = 0;
      local_2a4 = 0;
      local_2a0 = 0;
      local_29c = 0;
      local_150 = 0;
      local_14c = 0;
      local_148 = 0;
      local_224 = 0;
      local_220 = 0;
      local_21c = 0;
      local_130 = 0;
      local_12c = 0;
      local_128 = 0;
      local_2d4 = 0;
      local_2d0 = 0;
      local_2cc = 0;
      local_110 = 0;
      local_10c = 0;
      local_108 = 0;
      local_204 = 0;
      local_200 = 0;
      local_1fc = 0;
      local_f0 = 0;
      local_ec = 0;
      local_e8 = 0;
      local_284 = 0;
      local_280 = 0;
      local_27c = 0;
      local_d0 = 0;
      local_cc = 0;
      local_c8 = 0;
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_400;
      local_8._0_1_ = 0x26;
      puStack_60c = (undefined1 *)0xab9964;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_374;
      puStack_60c = (undefined1 *)0xab997b;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3e4;
      puStack_60c = (undefined1 *)0xab9992;
      FUN_006a42d0();
      puStack_604 = (ushort *)0x0;
      puStack_608 = (ushort *)&DAT_00c4f132;
      local_6c = 0xf;
      local_70 = 0;
      local_80 = local_80 & 0xffffff00;
      puStack_60c = (undefined1 *)0xab99a9;
      FUN_004096a0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)local_84;
      local_8._0_1_ = 0x27;
      puStack_60c = (undefined1 *)0xab99c1;
      FUN_00982450();
      local_8 = CONCAT31(local_8._1_3_,0x26);
      if (0xf < local_6c) {
        puStack_604 = (ushort *)local_80;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ab99d4;
        FUN_004013b0();
      }
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = &local_60;
      local_60 = 0;
      puStack_60c = (undefined1 *)0xab99ef;
      FUN_00ab9020();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_39c;
      puStack_60c = (undefined1 *)0xab9a06;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_308;
      puStack_60c = (undefined1 *)0xab9a1d;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_310;
      puStack_60c = (undefined1 *)0xab9a34;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_318;
      puStack_60c = (undefined1 *)0xab9a4b;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_320;
      puStack_60c = (undefined1 *)0xab9a62;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_328;
      puStack_60c = (undefined1 *)0xab9a79;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_330;
      puStack_60c = (undefined1 *)0xab9a90;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_338;
      puStack_60c = (undefined1 *)0xab9aa7;
      FUN_006a4260();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_340;
      puStack_60c = (undefined1 *)0xab9abe;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_348;
      puStack_60c = (undefined1 *)0xab9ad5;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_350;
      puStack_60c = (undefined1 *)0xab9aec;
      FUN_006a4260();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_358;
      puStack_60c = (undefined1 *)0xab9b03;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_360;
      puStack_60c = (undefined1 *)0xab9b1a;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_368;
      puStack_60c = (undefined1 *)0xab9b31;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_370;
      puStack_60c = (undefined1 *)0xab9b48;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_378;
      puStack_60c = (undefined1 *)0xab9b5f;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_380;
      puStack_60c = (undefined1 *)0xab9b76;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_388;
      puStack_60c = (undefined1 *)0xab9b8d;
      FUN_00ab9090();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_390;
      puStack_60c = (undefined1 *)0xab9ba4;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_398;
      puStack_60c = (undefined1 *)0xab9bbb;
      FUN_00ab9090();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3a0;
      puStack_60c = (undefined1 *)0xab9bd2;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3a8;
      puStack_60c = (undefined1 *)0xab9be9;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3b0;
      puStack_60c = (undefined1 *)0xab9c00;
      FUN_006a4260();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3b8;
      puStack_60c = (undefined1 *)0xab9c17;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3c0;
      puStack_60c = (undefined1 *)0xab9c2e;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3c8;
      puStack_60c = (undefined1 *)0xab9c45;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3d0;
      puStack_60c = (undefined1 *)0xab9c5c;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3d8;
      puStack_60c = (undefined1 *)0xab9c73;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3e0;
      puStack_60c = (undefined1 *)0xab9c8a;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3e8;
      puStack_60c = (undefined1 *)0xab9ca1;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3f0;
      puStack_60c = (undefined1 *)0xab9cb8;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3f8;
      puStack_60c = (undefined1 *)0xab9ccf;
      FUN_006a42d0();
      local_2f0 = 0;
      if (0 < local_a0) {
        local_88 = 0;
        puVar4 = local_98;
        do {
          local_60 = CONCAT11(0x80,(undefined1)local_60);
          local_168 = 0;
          uVar5 = local_88;
          uVar6 = local_2f0;
          do {
            uVar1 = local_168 + uVar6 * 8;
            local_54 = (undefined1 *)(uVar1 & 0xffff);
            if (local_34[0] <= (ushort)uVar1) break;
            if ((puVar4 == (undefined1 *)0x0) || ((uint)((int)local_94 - (int)puVar4) <= uVar5)) {
              puStack_604 = (ushort *)0xab9d25;
              FUN_004dd294();
              uVar5 = local_88;
              puVar4 = local_98;
            }
            if ((puVar4[uVar5] & local_60._1_1_) != 0) {
              puStack_604 = local_4c;
              puStack_608 = (ushort *)0xab9d48;
              FUN_00a252d6();
              uVar5 = (uint)local_54 & 0xffff;
              if ((local_2b4 == 0) || ((uint)(local_2b0 - local_2b4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xab9d69;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_2b4 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xab9d82;
              FUN_00a252d6();
              if ((local_294 == 0) || ((uint)(local_290 - local_294 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xab9d9f;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_294 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xab9db8;
              FUN_00a252d6();
              if ((local_274 == 0) || ((uint)(local_270 - local_274 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xab9dd5;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)local_30;
              *(undefined2 *)(local_274 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xab9dee;
              FUN_00a25c5a();
              if ((local_2fc == 0) || ((uint)((local_2f8 - local_2fc) / 0x1c) <= uVar5)) {
                puStack_604 = (ushort *)0xab9e1e;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)0xffffffff;
              puStack_608 = (ushort *)0x0;
              puStack_60c = local_30;
              puStack_610 = (undefined1 *)0xab9e3c;
              FUN_004095b0();
              local_64[0] = local_64[0] & 0x80c0;
              puStack_604 = (ushort *)0x2;
              puStack_608 = local_64;
              puStack_60c = (undefined1 *)0xab9e51;
              FUN_00a255cd();
              if ((local_254 == 0) || ((uint)(local_250 - local_254 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xab9e6e;
                FUN_004dd294();
              }
              *(ushort *)(local_254 + uVar5 * 2) = local_64[0];
              puStack_604 = local_4c;
              puStack_608 = (ushort *)0xab9e87;
              FUN_00a252d6();
              if ((local_234 == 0) || ((uint)(local_230 - local_234 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xab9ea4;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_234 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xab9ebd;
              FUN_00a252d6();
              if ((local_214 == 0) || ((uint)(local_210 - local_214 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xab9eda;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_214 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xab9ef3;
              FUN_00a252d6();
              if ((local_1f4 == 0) || ((uint)(local_1f0 - local_1f4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xab9f10;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_1f4 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xab9f29;
              FUN_00a252d6();
              if ((local_1d4 == 0) || ((uint)(local_1d0 - local_1d4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xab9f46;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_1d4 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xab9f5f;
              FUN_00a252d6();
              if ((local_1b4 == 0) || ((uint)(local_1b0 - local_1b4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xab9f7c;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_1b4 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xab9f95;
              FUN_00a252d6();
              if ((local_194 == 0) || ((uint)(local_190 - local_194 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xab9fb2;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_194 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xab9fcb;
              FUN_00a252d6();
              if ((local_174 == 0) || ((uint)(local_170 - local_174 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xab9fe8;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)&local_a4;
              *(undefined2 *)(local_174 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xaba004;
              FUN_00a253d9();
              if ((local_160 == 0) || ((uint)(local_15c - local_160 >> 2) <= uVar5)) {
                puStack_604 = (ushort *)0xaba022;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined4 *)(local_160 + uVar5 * 4) = local_a4;
              puStack_608 = (ushort *)0xaba03c;
              FUN_00a2532d();
              if ((local_140 == 0) || ((uint)(local_13c - local_140 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba059;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_140 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xaba072;
              FUN_00a252d6();
              if ((local_120 == 0) || ((uint)(local_11c - local_120 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba08f;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)&local_a4;
              *(undefined2 *)(local_120 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xaba0ab;
              FUN_00a253d9();
              if ((local_100 == 0) || ((uint)(local_fc - local_100 >> 2) <= uVar5)) {
                puStack_604 = (ushort *)0xaba0c9;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined4 *)(local_100 + uVar5 * 4) = local_a4;
              puStack_608 = (ushort *)0xaba0e3;
              FUN_00a2532d();
              if ((local_e0 == 0) || ((uint)(local_dc - local_e0 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba100;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_e0 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xaba119;
              FUN_00a2532d();
              if ((local_c0 == 0) || ((uint)(local_bc - local_c0 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba136;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_c0 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xaba14f;
              FUN_00a2532d();
              if ((local_1e4 == 0) || ((uint)(local_1e0 - local_1e4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba16c;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_1e4 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xaba185;
              FUN_00a2532d();
              if ((local_2c4 == 0) || ((uint)(local_2c0 - local_2c4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba1a2;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_2c4 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xaba1bb;
              FUN_00a2532d();
              if ((local_1c4 == 0) || ((uint)(local_1c0 - local_1c4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba1d8;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_1c4 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xaba1f1;
              FUN_00a2532d();
              if ((local_264 == 0) || ((uint)(local_260 - local_264 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba20e;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)&local_408;
              *(undefined2 *)(local_264 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xaba22a;
              FUN_00a2542e();
              if ((local_1a4 == 0) || ((uint)(local_1a0 - local_1a4 >> 2) <= uVar5)) {
                puStack_604 = (ushort *)0xaba248;
                FUN_004dd294();
              }
              puStack_604 = local_5c;
              *(undefined4 *)(local_1a4 + uVar5 * 4) = local_408;
              puStack_608 = (ushort *)0xaba262;
              FUN_00a2532d();
              if ((local_2e4 == 0) || ((uint)(local_2e0 - local_2e4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba27f;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)&local_410;
              *(undefined2 *)(local_2e4 + uVar5 * 2) = local_5c[0];
              puStack_608 = (ushort *)0xaba29b;
              FUN_00a25483();
              if ((local_184 == 0) || ((uint)(local_180 - local_184 >> 2) <= uVar5)) {
                puStack_604 = (ushort *)0xaba2b9;
                FUN_004dd294();
              }
              puStack_604 = local_5c;
              *(undefined4 *)(local_184 + uVar5 * 4) = local_410;
              puStack_608 = (ushort *)0xaba2d3;
              FUN_00a2532d();
              if ((local_244 == 0) || ((uint)(local_240 - local_244 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba2f0;
                FUN_004dd294();
              }
              puStack_604 = local_5c;
              *(undefined2 *)(local_244 + uVar5 * 2) = local_5c[0];
              puStack_608 = (ushort *)0xaba309;
              FUN_00a2532d();
              if ((local_b0 == 0) || ((uint)(local_ac - local_b0 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba326;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)&local_418;
              *(undefined2 *)(local_b0 + uVar5 * 2) = local_5c[0];
              puStack_608 = (ushort *)0xaba342;
              FUN_00a25384();
              if ((local_2a4 == 0) || ((uint)(local_2a0 - local_2a4 >> 2) <= uVar5)) {
                puStack_604 = (ushort *)0xaba360;
                FUN_004dd294();
              }
              puStack_604 = local_5c;
              *(undefined4 *)(local_2a4 + uVar5 * 4) = local_418;
              puStack_608 = (ushort *)0xaba37a;
              FUN_00a2532d();
              if ((local_150 == 0) || ((uint)(local_14c - local_150 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba397;
                FUN_004dd294();
              }
              puStack_604 = local_5c;
              *(undefined2 *)(local_150 + uVar5 * 2) = local_5c[0];
              puStack_608 = (ushort *)0xaba3b0;
              FUN_00a2532d();
              if ((local_224 == 0) || ((uint)(local_220 - local_224 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba3cd;
                FUN_004dd294();
              }
              puStack_604 = local_5c;
              *(undefined2 *)(local_224 + uVar5 * 2) = local_5c[0];
              puStack_608 = (ushort *)0xaba3e6;
              FUN_00a2532d();
              if ((local_130 == 0) || ((uint)(local_12c - local_130 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba403;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_130 + uVar5 * 2) = local_5c[0];
              puStack_608 = (ushort *)0xaba41c;
              FUN_00a252d6();
              if ((local_2d4 == 0) || ((uint)(local_2d0 - local_2d4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba439;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_2d4 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xaba452;
              FUN_00a2532d();
              if ((local_110 == 0) || ((uint)(local_10c - local_110 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba46f;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_110 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xaba488;
              FUN_00a2532d();
              if ((local_204 == 0) || ((uint)(local_200 - local_204 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba4a5;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_204 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xaba4be;
              FUN_00a2532d();
              if ((local_f0 == 0) || ((uint)(local_ec - local_f0 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba4db;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_f0 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xaba4f4;
              FUN_00a2532d();
              if ((local_284 == 0) || ((uint)(local_280 - local_284 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba511;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_284 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xaba52a;
              FUN_00a2532d();
              if ((local_d0 == 0) || ((uint)(local_cc - local_d0 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xaba547;
                FUN_004dd294();
              }
              *(undefined2 *)(local_d0 + uVar5 * 2) = local_50[0];
              uVar5 = local_88;
              puVar4 = local_98;
              uVar6 = local_2f0;
            }
            local_60 = CONCAT11(local_60._1_1_ >> 1,(undefined1)local_60);
            local_168 = local_168 + 1;
          } while ((ushort)local_168 < 8);
          local_2f0 = uVar6 + 1;
          local_88 = local_2f0 & 0xffff;
        } while ((int)local_88 < local_a0);
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_2b8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x28;
      puStack_608 = (ushort *)0xaba5dc;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_50c;
      local_8._0_1_ = 0x29;
      puStack_60c = (undefined1 *)0xaba5f6;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00aba603;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00aba620;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_298);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x2a;
      puStack_608 = (ushort *)0xaba65e;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_590;
      local_8._0_1_ = 0x2b;
      puStack_60c = (undefined1 *)0xaba678;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00aba685;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00aba6a2;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_278);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x2c;
      puStack_608 = (ushort *)0xaba6e0;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5a8;
      local_8._0_1_ = 0x2d;
      puStack_60c = (undefined1 *)0xaba6fa;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00aba707;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00aba724;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_00663410(local_300);
      puVar3 = (undefined2 *)FUN_00ab9250(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x2e;
      puStack_608 = (ushort *)0xaba762;
      FUN_00663410();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5c0;
      local_8._0_1_ = 0x2f;
      puStack_60c = (undefined1 *)0xaba77c;
      FUN_006a5ae0();
      puStack_604 = (ushort *)0xaba784;
      FUN_005fd4c0();
      local_8._0_1_ = 0x26;
      puStack_604 = (ushort *)0xaba790;
      FUN_00b80300();
      local_54 = (undefined1 *)&puStack_610;
      FUN_006a3d70(local_258);
      puVar3 = (undefined2 *)FUN_00ab9100(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x30;
      puStack_608 = (ushort *)0xaba7cb;
      FUN_006a3d70();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5d8;
      local_8._0_1_ = 0x31;
      puStack_60c = (undefined1 *)0xaba7e5;
      FUN_006a4c70();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00aba7f2;
        FUN_004013b0();
      }
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00aba806;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_238);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x32;
      puStack_608 = (ushort *)0xaba844;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5f0;
      local_8._0_1_ = 0x33;
      puStack_60c = (undefined1 *)0xaba85e;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00aba86b;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00aba888;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_218);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x34;
      puStack_608 = (ushort *)0xaba8c6;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_524;
      local_8._0_1_ = 0x35;
      puStack_60c = (undefined1 *)0xaba8e0;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00aba8ed;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00aba90a;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_1f8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x36;
      puStack_608 = (ushort *)0xaba948;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_464;
      local_8._0_1_ = 0x37;
      puStack_60c = (undefined1 *)0xaba962;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00aba96f;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00aba98c;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_1d8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x38;
      puStack_608 = (ushort *)0xaba9ca;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5e4;
      local_8._0_1_ = 0x39;
      puStack_60c = (undefined1 *)0xaba9e4;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00aba9f1;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abaa0e;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_1b8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x3a;
      puStack_608 = (ushort *)0xabaa4c;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_47c;
      local_8._0_1_ = 0x3b;
      puStack_60c = (undefined1 *)0xabaa66;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abaa73;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abaa90;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_198);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x3c;
      puStack_608 = (ushort *)0xabaace;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_53c;
      local_8._0_1_ = 0x3d;
      puStack_60c = (undefined1 *)0xabaae8;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abaaf5;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abab12;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_178);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x3e;
      puStack_608 = (ushort *)0xabab50;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_494;
      local_8._0_1_ = 0x3f;
      puStack_60c = (undefined1 *)0xabab6a;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abab77;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abab94;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_006ae890(local_164);
      puVar3 = (undefined2 *)FUN_00ab9170(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x40;
      puStack_608 = (ushort *)0xababd2;
      FUN_006ae890();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_59c;
      local_8._0_1_ = 0x41;
      puStack_60c = (undefined1 *)0xababec;
      FUN_006a4d30();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ababf9;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abac16;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_144);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x42;
      puStack_608 = (ushort *)0xabac54;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4ac;
      local_8._0_1_ = 0x43;
      puStack_60c = (undefined1 *)0xabac6e;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abac7b;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abac98;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_124);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x44;
      puStack_608 = (ushort *)0xabacd6;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_554;
      local_8._0_1_ = 0x45;
      puStack_60c = (undefined1 *)0xabacf0;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abacfd;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abad1a;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_006ae890(local_104);
      puVar3 = (undefined2 *)FUN_00ab9170(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x46;
      puStack_608 = (ushort *)0xabad58;
      FUN_006ae890();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4c4;
      local_8._0_1_ = 0x47;
      puStack_60c = (undefined1 *)0xabad72;
      FUN_006a4d30();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abad7f;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abad9c;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_e4);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x48;
      puStack_608 = (ushort *)0xabadda;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5cc;
      local_8._0_1_ = 0x49;
      puStack_60c = (undefined1 *)0xabadf4;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abae01;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abae1e;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_c4);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x4a;
      puStack_608 = (ushort *)0xabae5c;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4dc;
      local_8._0_1_ = 0x4b;
      puStack_60c = (undefined1 *)0xabae76;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abae83;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abaea0;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_1e8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x4c;
      puStack_608 = (ushort *)0xabaede;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_56c;
      local_8._0_1_ = 0x4d;
      puStack_60c = (undefined1 *)0xabaef8;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abaf05;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abaf22;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_2c8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x4e;
      puStack_608 = (ushort *)0xabaf60;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4f4;
      local_8._0_1_ = 0x4f;
      puStack_60c = (undefined1 *)0xabaf7a;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abaf87;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abafa4;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_1c8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x50;
      puStack_608 = (ushort *)0xabafe2;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5b4;
      local_8._0_1_ = 0x51;
      puStack_60c = (undefined1 *)0xabaffc;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb009;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb026;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_268);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x52;
      puStack_608 = (ushort *)0xabb064;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_440;
      local_8._0_1_ = 0x53;
      puStack_60c = (undefined1 *)0xabb07e;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb08b;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb0a8;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_006ae890(local_1a8);
      puVar3 = (undefined2 *)FUN_00ab9170(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x54;
      puStack_608 = (ushort *)0xabb0e6;
      FUN_006ae890();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_584;
      local_8._0_1_ = 0x55;
      puStack_60c = (undefined1 *)0xabb100;
      FUN_006a4d30();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb10d;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb12a;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_2e8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x56;
      puStack_608 = (ushort *)0xabb168;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_44c;
      local_8._0_1_ = 0x57;
      puStack_60c = (undefined1 *)0xabb182;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb18f;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb1ac;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_006ae890(local_188);
      puVar3 = (undefined2 *)FUN_00ab9170(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x58;
      puStack_608 = (ushort *)0xabb1ea;
      FUN_006ae890();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_458;
      local_8._0_1_ = 0x59;
      puStack_60c = (undefined1 *)0xabb204;
      FUN_006a4d30();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb211;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb22e;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_248);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x5a;
      puStack_608 = (ushort *)0xabb26c;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_470;
      local_8._0_1_ = 0x5b;
      puStack_60c = (undefined1 *)0xabb286;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb293;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb2b0;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_b4);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x5c;
      puStack_608 = (ushort *)0xabb2ee;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_488;
      local_8._0_1_ = 0x5d;
      puStack_60c = (undefined1 *)0xabb308;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb315;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb332;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_006ae890(local_2a8);
      puVar3 = (undefined2 *)FUN_00ab9170(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x5e;
      puStack_608 = (ushort *)0xabb370;
      FUN_006ae890();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4a0;
      local_8._0_1_ = 0x5f;
      puStack_60c = (undefined1 *)0xabb38a;
      FUN_006a4d30();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb397;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb3b4;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_154);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x60;
      puStack_608 = (ushort *)0xabb3f2;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4b8;
      local_8._0_1_ = 0x61;
      puStack_60c = (undefined1 *)0xabb40c;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb419;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb436;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_228);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x62;
      puStack_608 = (ushort *)0xabb474;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4d0;
      local_8._0_1_ = 99;
      puStack_60c = (undefined1 *)0xabb48e;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb49b;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb4b8;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_134);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 100;
      puStack_608 = (ushort *)0xabb4f6;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4e8;
      local_8._0_1_ = 0x65;
      puStack_60c = (undefined1 *)0xabb510;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb51d;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb53a;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_2d8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x66;
      puStack_608 = (ushort *)0xabb578;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_500;
      local_8._0_1_ = 0x67;
      puStack_60c = (undefined1 *)0xabb592;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb59f;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb5bc;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_114);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x68;
      puStack_608 = (ushort *)0xabb5fa;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_518;
      local_8._0_1_ = 0x69;
      puStack_60c = (undefined1 *)0xabb614;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb621;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb63e;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_208);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x6a;
      puStack_608 = (ushort *)0xabb67c;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_530;
      local_8._0_1_ = 0x6b;
      puStack_60c = (undefined1 *)0xabb696;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb6a3;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb6c0;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_f4);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x6c;
      puStack_608 = (ushort *)0xabb6fe;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_548;
      local_8._0_1_ = 0x6d;
      puStack_60c = (undefined1 *)0xabb718;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb725;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb742;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_288);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x6e;
      puStack_608 = (ushort *)0xabb780;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_560;
      local_8._0_1_ = 0x6f;
      puStack_60c = (undefined1 *)0xabb79a;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb7a7;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb7c4;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_d4);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x70;
      puStack_608 = (ushort *)0xabb802;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_578;
      local_8 = CONCAT31(local_8._1_3_,0x71);
      puStack_60c = (undefined1 *)0xabb81c;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb829;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb842;
        FUN_004013b0();
      }
      if (local_d0 != 0) {
        puStack_604 = (ushort *)local_d0;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb855;
        FUN_004013b0();
      }
      local_d0 = 0;
      local_cc = 0;
      local_c8 = 0;
      if (local_284 != 0) {
        puStack_604 = (ushort *)local_284;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb87a;
        FUN_004013b0();
      }
      local_284 = 0;
      local_280 = 0;
      local_27c = 0;
      if (local_f0 != 0) {
        puStack_604 = (ushort *)local_f0;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb89f;
        FUN_004013b0();
      }
      local_f0 = 0;
      local_ec = 0;
      local_e8 = 0;
      if (local_204 != 0) {
        puStack_604 = (ushort *)local_204;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb8c4;
        FUN_004013b0();
      }
      local_204 = 0;
      local_200 = 0;
      local_1fc = 0;
      if (local_110 != 0) {
        puStack_604 = (ushort *)local_110;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb8e9;
        FUN_004013b0();
      }
      local_110 = 0;
      local_10c = 0;
      local_108 = 0;
      if (local_2d4 != 0) {
        puStack_604 = (ushort *)local_2d4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb90e;
        FUN_004013b0();
      }
      local_2d4 = 0;
      local_2d0 = 0;
      local_2cc = 0;
      if (local_130 != 0) {
        puStack_604 = (ushort *)local_130;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb933;
        FUN_004013b0();
      }
      local_130 = 0;
      local_12c = 0;
      local_128 = 0;
      if (local_224 != 0) {
        puStack_604 = (ushort *)local_224;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb958;
        FUN_004013b0();
      }
      local_224 = 0;
      local_220 = 0;
      local_21c = 0;
      if (local_150 != 0) {
        puStack_604 = (ushort *)local_150;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb97d;
        FUN_004013b0();
      }
      local_150 = 0;
      local_14c = 0;
      local_148 = 0;
      if (local_2a4 != 0) {
        puStack_604 = (ushort *)local_2a4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb9a2;
        FUN_004013b0();
      }
      local_2a4 = 0;
      local_2a0 = 0;
      local_29c = 0;
      if (local_b0 != 0) {
        puStack_604 = (ushort *)local_b0;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb9c7;
        FUN_004013b0();
      }
      local_b0 = 0;
      local_ac = 0;
      local_a8 = 0;
      if (local_244 != 0) {
        puStack_604 = (ushort *)local_244;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abb9ec;
        FUN_004013b0();
      }
      local_244 = 0;
      local_240 = 0;
      local_23c = 0;
      if (local_184 != 0) {
        puStack_604 = (ushort *)local_184;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abba11;
        FUN_004013b0();
      }
      local_184 = 0;
      local_180 = 0;
      local_17c = 0;
      if (local_2e4 != 0) {
        puStack_604 = (ushort *)local_2e4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abba36;
        FUN_004013b0();
      }
      local_2e4 = 0;
      local_2e0 = 0;
      local_2dc = 0;
      if (local_1a4 != 0) {
        puStack_604 = (ushort *)local_1a4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abba5b;
        FUN_004013b0();
      }
      local_1a4 = 0;
      local_1a0 = 0;
      local_19c = 0;
      if (local_264 != 0) {
        puStack_604 = (ushort *)local_264;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abba80;
        FUN_004013b0();
      }
      local_264 = 0;
      local_260 = 0;
      local_25c = 0;
      if (local_1c4 != 0) {
        puStack_604 = (ushort *)local_1c4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbaa5;
        FUN_004013b0();
      }
      local_1c4 = 0;
      local_1c0 = 0;
      local_1bc = 0;
      if (local_2c4 != 0) {
        puStack_604 = (ushort *)local_2c4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbaca;
        FUN_004013b0();
      }
      local_2c4 = 0;
      local_2c0 = 0;
      local_2bc = 0;
      if (local_1e4 != 0) {
        puStack_604 = (ushort *)local_1e4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbaef;
        FUN_004013b0();
      }
      local_1e4 = 0;
      local_1e0 = 0;
      local_1dc = 0;
      if (local_c0 != 0) {
        puStack_604 = (ushort *)local_c0;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbb14;
        FUN_004013b0();
      }
      local_c0 = 0;
      local_bc = 0;
      local_b8 = 0;
      if (local_e0 != 0) {
        puStack_604 = (ushort *)local_e0;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbb39;
        FUN_004013b0();
      }
      local_e0 = 0;
      local_dc = 0;
      local_d8 = 0;
      if (local_100 != 0) {
        puStack_604 = (ushort *)local_100;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbb5e;
        FUN_004013b0();
      }
      local_100 = 0;
      local_fc = 0;
      local_f8 = 0;
      if (local_120 != 0) {
        puStack_604 = (ushort *)local_120;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbb83;
        FUN_004013b0();
      }
      local_120 = 0;
      local_11c = 0;
      local_118 = 0;
      if (local_140 != 0) {
        puStack_604 = (ushort *)local_140;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbba8;
        FUN_004013b0();
      }
      local_140 = 0;
      local_13c = 0;
      local_138 = 0;
      if (local_160 != 0) {
        puStack_604 = (ushort *)local_160;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbbcd;
        FUN_004013b0();
      }
      local_160 = 0;
      local_15c = 0;
      local_158 = 0;
      if (local_174 != 0) {
        puStack_604 = (ushort *)local_174;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbbf2;
        FUN_004013b0();
      }
      local_174 = 0;
      local_170 = 0;
      local_16c = 0;
      if (local_194 != 0) {
        puStack_604 = (ushort *)local_194;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbc17;
        FUN_004013b0();
      }
      local_194 = 0;
      local_190 = 0;
      local_18c = 0;
      if (local_1b4 != 0) {
        puStack_604 = (ushort *)local_1b4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbc3c;
        FUN_004013b0();
      }
      local_1b4 = 0;
      local_1b0 = 0;
      local_1ac = 0;
      if (local_1d4 != 0) {
        puStack_604 = (ushort *)local_1d4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbc61;
        FUN_004013b0();
      }
      local_1d4 = 0;
      local_1d0 = 0;
      local_1cc = 0;
      if (local_1f4 != 0) {
        puStack_604 = (ushort *)local_1f4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbc86;
        FUN_004013b0();
      }
      local_1f4 = 0;
      local_1f0 = 0;
      local_1ec = 0;
      if (local_214 != 0) {
        puStack_604 = (ushort *)local_214;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbcab;
        FUN_004013b0();
      }
      local_214 = 0;
      local_210 = 0;
      local_20c = 0;
      if (local_234 != 0) {
        puStack_604 = (ushort *)local_234;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbcd0;
        FUN_004013b0();
      }
      local_234 = 0;
      local_230 = 0;
      local_22c = 0;
      if (local_254 != 0) {
        puStack_604 = (ushort *)local_254;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbcf5;
        FUN_004013b0();
      }
      local_254 = 0;
      local_250 = 0;
      local_24c = 0;
      puStack_604 = (ushort *)0xabbd15;
      FUN_004fdc20();
      if (local_274 != 0) {
        puStack_604 = (ushort *)local_274;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbd25;
        FUN_004013b0();
      }
      local_274 = 0;
      local_270 = 0;
      local_26c = 0;
      if (local_294 != 0) {
        puStack_604 = (ushort *)local_294;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbd4a;
        FUN_004013b0();
      }
      local_294 = 0;
      local_290 = 0;
      local_28c = 0;
      if (local_2b4 != 0) {
        puStack_604 = (ushort *)local_2b4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbd6f;
        FUN_004013b0();
      }
      local_2b4 = 0;
      local_2b0 = 0;
      local_2ac = 0;
      if (0xf < local_18) {
        puStack_604 = (ushort *)local_2c;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbd93;
        FUN_004013b0();
      }
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_8 = 0xffffffff;
      if (local_98 != (undefined1 *)0x0) {
        puStack_604 = (ushort *)local_98;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abbdba;
        FUN_004013b0();
      }
      local_2ec = local_2ec + 1;
      local_98 = (undefined1 *)0x0;
      local_94 = (undefined1 *)0x0;
      local_90 = 0;
    } while ((ushort)local_2ec < local_8c[0]);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00abbe20 @ 00abbe20 (168 bytes) ---

void __fastcall FUN_00abbe20(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2577d;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1cc) + 4) + -0x1cc + param_1) = &PTR_LAB_00cbcac8;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1cc) + 8) + -0x1cc + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1cc) + 4);
  *(int *)(iVar1 + -0x1d0 + param_1) = iVar1 + -0x1cc;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1cc) + 8);
  *(int *)(iVar1 + -0x1d0 + param_1) = iVar1 + -0x1d4;
  local_8 = 0x23;
  local_14 = param_1;
  FUN_00a38630(local_1c,param_1 + -0x10,**(undefined4 **)(param_1 + -0xc),param_1 + -0x10,
               *(undefined4 **)(param_1 + -0xc));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + -0xc),uVar2);
}



// --- FUN_00abc4a0 @ 00abc4a0 (2158 bytes) ---

int * __thiscall FUN_00abc4a0(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c259df;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbcb04;
    param_1[0x80] = (int)&DAT_00cb66f4;
    param_1[0x7d] = (int)lapis::INetCommand::vftable;
    param_1[0x7f] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x80] + 4) + 0x200 + (int)param_1) = &PTR_LAB_00cb9c98;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x80] + 4) + 0x1fc) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbcaec;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -500;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1fc;
  iVar2 = FUN_007601f0(uVar1);
  param_1[2] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[2] + 4) = param_1[2];
  *(int *)param_1[2] = param_1[2];
  *(int *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 2;
  iVar2 = FUN_007601f0();
  param_1[5] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[5] + 4) = param_1[5];
  *(int *)param_1[5] = param_1[5];
  *(int *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  local_8._0_1_ = 3;
  iVar2 = FUN_007601f0();
  param_1[8] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[8] + 4) = param_1[8];
  *(int *)param_1[8] = param_1[8];
  *(int *)(param_1[8] + 8) = param_1[8];
  param_1[9] = 0;
  local_8._0_1_ = 4;
  iVar2 = FUN_007601f0();
  param_1[0xb] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0xb] + 4) = param_1[0xb];
  *(int *)param_1[0xb] = param_1[0xb];
  *(int *)(param_1[0xb] + 8) = param_1[0xb];
  param_1[0xc] = 0;
  local_8._0_1_ = 5;
  iVar2 = FUN_007601f0();
  param_1[0xe] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0xe] + 4) = param_1[0xe];
  *(int *)param_1[0xe] = param_1[0xe];
  *(int *)(param_1[0xe] + 8) = param_1[0xe];
  param_1[0xf] = 0;
  local_8._0_1_ = 6;
  iVar2 = FUN_007601f0();
  param_1[0x11] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x11] + 4) = param_1[0x11];
  *(int *)param_1[0x11] = param_1[0x11];
  *(int *)(param_1[0x11] + 8) = param_1[0x11];
  param_1[0x12] = 0;
  local_8._0_1_ = 7;
  iVar2 = FUN_007601f0();
  param_1[0x14] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x14] + 4) = param_1[0x14];
  *(int *)param_1[0x14] = param_1[0x14];
  *(int *)(param_1[0x14] + 8) = param_1[0x14];
  param_1[0x15] = 0;
  local_8._0_1_ = 8;
  iVar2 = FUN_007601f0();
  param_1[0x17] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x17] + 4) = param_1[0x17];
  *(int *)param_1[0x17] = param_1[0x17];
  *(int *)(param_1[0x17] + 8) = param_1[0x17];
  param_1[0x18] = 0;
  local_8._0_1_ = 9;
  iVar2 = FUN_007601f0();
  param_1[0x1a] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x1a] + 4) = param_1[0x1a];
  *(int *)param_1[0x1a] = param_1[0x1a];
  *(int *)(param_1[0x1a] + 8) = param_1[0x1a];
  param_1[0x1b] = 0;
  local_8._0_1_ = 10;
  iVar2 = FUN_007601f0();
  param_1[0x1d] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x1d] + 4) = param_1[0x1d];
  *(int *)param_1[0x1d] = param_1[0x1d];
  *(int *)(param_1[0x1d] + 8) = param_1[0x1d];
  param_1[0x1e] = 0;
  local_8._0_1_ = 0xb;
  iVar2 = FUN_007601f0();
  param_1[0x20] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x20] + 4) = param_1[0x20];
  *(int *)param_1[0x20] = param_1[0x20];
  *(int *)(param_1[0x20] + 8) = param_1[0x20];
  param_1[0x21] = 0;
  local_8._0_1_ = 0xc;
  iVar2 = FUN_007601f0();
  param_1[0x23] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x23] + 4) = param_1[0x23];
  *(int *)param_1[0x23] = param_1[0x23];
  *(int *)(param_1[0x23] + 8) = param_1[0x23];
  param_1[0x24] = 0;
  local_8._0_1_ = 0xd;
  iVar2 = FUN_007601f0();
  param_1[0x26] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x26] + 4) = param_1[0x26];
  *(int *)param_1[0x26] = param_1[0x26];
  *(int *)(param_1[0x26] + 8) = param_1[0x26];
  param_1[0x27] = 0;
  local_8._0_1_ = 0xe;
  iVar2 = FUN_007601f0();
  param_1[0x29] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x29] + 4) = param_1[0x29];
  *(int *)param_1[0x29] = param_1[0x29];
  *(int *)(param_1[0x29] + 8) = param_1[0x29];
  param_1[0x2a] = 0;
  local_8._0_1_ = 0xf;
  iVar2 = FUN_007601f0();
  param_1[0x2c] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x2c] + 4) = param_1[0x2c];
  *(int *)param_1[0x2c] = param_1[0x2c];
  *(int *)(param_1[0x2c] + 8) = param_1[0x2c];
  param_1[0x2d] = 0;
  local_8._0_1_ = 0x10;
  iVar2 = FUN_007601f0();
  param_1[0x2f] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x2f] + 4) = param_1[0x2f];
  *(int *)param_1[0x2f] = param_1[0x2f];
  *(int *)(param_1[0x2f] + 8) = param_1[0x2f];
  param_1[0x30] = 0;
  local_8._0_1_ = 0x11;
  iVar2 = FUN_007601f0();
  param_1[0x32] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x32] + 4) = param_1[0x32];
  *(int *)param_1[0x32] = param_1[0x32];
  *(int *)(param_1[0x32] + 8) = param_1[0x32];
  param_1[0x33] = 0;
  local_8._0_1_ = 0x12;
  iVar2 = FUN_007601f0();
  param_1[0x35] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x35] + 4) = param_1[0x35];
  *(int *)param_1[0x35] = param_1[0x35];
  *(int *)(param_1[0x35] + 8) = param_1[0x35];
  param_1[0x36] = 0;
  local_8._0_1_ = 0x13;
  iVar2 = FUN_007601f0();
  param_1[0x38] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x38] + 4) = param_1[0x38];
  *(int *)param_1[0x38] = param_1[0x38];
  *(int *)(param_1[0x38] + 8) = param_1[0x38];
  param_1[0x39] = 0;
  local_8._0_1_ = 0x14;
  iVar2 = FUN_007601f0();
  param_1[0x3b] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x3b] + 4) = param_1[0x3b];
  *(int *)param_1[0x3b] = param_1[0x3b];
  *(int *)(param_1[0x3b] + 8) = param_1[0x3b];
  param_1[0x3c] = 0;
  local_8._0_1_ = 0x15;
  iVar2 = FUN_007601f0();
  param_1[0x3e] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x3e] + 4) = param_1[0x3e];
  *(int *)param_1[0x3e] = param_1[0x3e];
  *(int *)(param_1[0x3e] + 8) = param_1[0x3e];
  param_1[0x3f] = 0;
  local_8._0_1_ = 0x16;
  iVar2 = FUN_007601f0();
  param_1[0x41] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x41] + 4) = param_1[0x41];
  *(int *)param_1[0x41] = param_1[0x41];
  *(int *)(param_1[0x41] + 8) = param_1[0x41];
  param_1[0x42] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  local_8._0_1_ = 0x1a;
  iVar2 = FUN_007601f0();
  param_1[0x50] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x50] + 4) = param_1[0x50];
  *(int *)param_1[0x50] = param_1[0x50];
  *(int *)(param_1[0x50] + 8) = param_1[0x50];
  param_1[0x51] = 0;
  local_8._0_1_ = 0x1b;
  iVar2 = FUN_007601f0();
  param_1[0x53] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x53] + 4) = param_1[0x53];
  *(int *)param_1[0x53] = param_1[0x53];
  *(int *)(param_1[0x53] + 8) = param_1[0x53];
  param_1[0x54] = 0;
  local_8._0_1_ = 0x1c;
  iVar2 = FUN_007601f0();
  param_1[0x56] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x56] + 4) = param_1[0x56];
  *(int *)param_1[0x56] = param_1[0x56];
  *(int *)(param_1[0x56] + 8) = param_1[0x56];
  param_1[0x57] = 0;
  local_8._0_1_ = 0x1d;
  iVar2 = FUN_007601f0();
  param_1[0x59] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x59] + 4) = param_1[0x59];
  *(int *)param_1[0x59] = param_1[0x59];
  *(int *)(param_1[0x59] + 8) = param_1[0x59];
  param_1[0x5a] = 0;
  local_8._0_1_ = 0x1e;
  iVar2 = FUN_007601f0();
  param_1[0x5c] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x5c] + 4) = param_1[0x5c];
  *(int *)param_1[0x5c] = param_1[0x5c];
  *(int *)(param_1[0x5c] + 8) = param_1[0x5c];
  param_1[0x5d] = 0;
  local_8._0_1_ = 0x1f;
  iVar2 = FUN_007601f0();
  param_1[0x5f] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x5f] + 4) = param_1[0x5f];
  *(int *)param_1[0x5f] = param_1[0x5f];
  *(int *)(param_1[0x5f] + 8) = param_1[0x5f];
  param_1[0x60] = 0;
  local_8._0_1_ = 0x20;
  iVar2 = FUN_007601f0();
  param_1[0x62] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x62] + 4) = param_1[0x62];
  *(int *)param_1[0x62] = param_1[0x62];
  *(int *)(param_1[0x62] + 8) = param_1[0x62];
  param_1[99] = 0;
  local_8._0_1_ = 0x21;
  iVar2 = FUN_007601f0();
  param_1[0x65] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x65] + 4) = param_1[0x65];
  *(int *)param_1[0x65] = param_1[0x65];
  *(int *)(param_1[0x65] + 8) = param_1[0x65];
  param_1[0x66] = 0;
  local_8._0_1_ = 0x22;
  iVar2 = FUN_007601f0();
  param_1[0x68] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x68] + 4) = param_1[0x68];
  *(int *)param_1[0x68] = param_1[0x68];
  *(int *)(param_1[0x68] + 8) = param_1[0x68];
  param_1[0x69] = 0;
  local_8._0_1_ = 0x23;
  iVar2 = FUN_007601f0();
  param_1[0x6b] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x6b] + 4) = param_1[0x6b];
  *(int *)param_1[0x6b] = param_1[0x6b];
  *(int *)(param_1[0x6b] + 8) = param_1[0x6b];
  param_1[0x6c] = 0;
  local_8._0_1_ = 0x24;
  iVar2 = FUN_007601f0();
  param_1[0x6e] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x6e] + 4) = param_1[0x6e];
  *(int *)param_1[0x6e] = param_1[0x6e];
  *(int *)(param_1[0x6e] + 8) = param_1[0x6e];
  param_1[0x6f] = 0;
  local_8._0_1_ = 0x25;
  iVar2 = FUN_007601f0();
  param_1[0x71] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x71] + 4) = param_1[0x71];
  *(int *)param_1[0x71] = param_1[0x71];
  *(int *)(param_1[0x71] + 8) = param_1[0x71];
  param_1[0x72] = 0;
  local_8._0_1_ = 0x26;
  iVar2 = FUN_007601f0();
  param_1[0x74] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x74] + 4) = param_1[0x74];
  *(int *)param_1[0x74] = param_1[0x74];
  *(int *)(param_1[0x74] + 8) = param_1[0x74];
  param_1[0x75] = 0;
  local_8._0_1_ = 0x27;
  iVar2 = FUN_007601f0();
  param_1[0x77] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x77] + 4) = param_1[0x77];
  *(int *)param_1[0x77] = param_1[0x77];
  *(int *)(param_1[0x77] + 8) = param_1[0x77];
  param_1[0x78] = 0;
  local_8 = CONCAT31(local_8._1_3_,0x28);
  iVar2 = FUN_007601f0();
  param_1[0x7a] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x7a] + 4) = param_1[0x7a];
  *(int *)param_1[0x7a] = param_1[0x7a];
  *(int *)(param_1[0x7a] + 8) = param_1[0x7a];
  param_1[0x7b] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00abcd90 @ 00abcd90 (10696 bytes) ---

void __fastcall FUN_00abcd90(int param_1)

{
  uint uVar1;
  short sVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puStack_610;
  undefined1 *puStack_60c;
  ushort *puStack_608;
  ushort *puStack_604;
  uint uStack_600;
  undefined1 local_5f0 [12];
  undefined1 local_5e4 [12];
  undefined1 local_5d8 [12];
  undefined1 local_5cc [12];
  undefined1 local_5c0 [12];
  undefined1 local_5b4 [12];
  undefined1 local_5a8 [12];
  undefined1 local_59c [12];
  undefined1 local_590 [12];
  undefined1 local_584 [12];
  undefined1 local_578 [12];
  undefined1 local_56c [12];
  undefined1 local_560 [12];
  undefined1 local_554 [12];
  undefined1 local_548 [12];
  undefined1 local_53c [12];
  undefined1 local_530 [12];
  undefined1 local_524 [12];
  undefined1 local_518 [12];
  undefined1 local_50c [12];
  undefined1 local_500 [12];
  undefined1 local_4f4 [12];
  undefined1 local_4e8 [12];
  undefined1 local_4dc [12];
  undefined1 local_4d0 [12];
  undefined1 local_4c4 [12];
  undefined1 local_4b8 [12];
  undefined1 local_4ac [12];
  undefined1 local_4a0 [12];
  undefined1 local_494 [12];
  undefined1 local_488 [12];
  undefined1 local_47c [12];
  undefined1 local_470 [12];
  undefined1 local_464 [12];
  undefined1 local_458 [12];
  undefined1 local_44c [12];
  undefined1 local_440 [12];
  undefined1 local_434 [8];
  int local_42c;
  int local_428;
  int local_424;
  int local_420;
  int local_41c;
  undefined4 local_418;
  int local_414;
  undefined4 local_410;
  int local_40c;
  undefined4 local_408;
  int local_404;
  undefined4 local_400;
  int local_3fc;
  undefined4 local_3f8;
  int local_3f4;
  undefined4 local_3f0;
  int local_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  int local_3dc;
  undefined4 local_3d8;
  int local_3d4;
  undefined4 local_3d0;
  int local_3cc;
  undefined4 local_3c8;
  int local_3c4;
  undefined4 local_3c0;
  int local_3bc;
  undefined4 local_3b8;
  int local_3b4;
  undefined4 local_3b0;
  int local_3ac;
  undefined4 local_3a8;
  int local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined4 local_398;
  int local_394;
  undefined4 local_390;
  int local_38c;
  undefined4 local_388;
  int local_384;
  undefined4 local_380;
  int local_37c;
  undefined4 local_378;
  undefined4 local_374;
  undefined4 local_370;
  int local_36c;
  undefined4 local_368;
  int local_364;
  undefined4 local_360;
  int local_35c;
  undefined4 local_358;
  int local_354;
  undefined4 local_350;
  int local_34c;
  undefined4 local_348;
  int local_344;
  undefined4 local_340;
  int local_33c;
  undefined4 local_338;
  int local_334;
  undefined4 local_330;
  int local_32c;
  undefined4 local_328;
  int local_324;
  undefined4 local_320;
  int local_31c;
  undefined4 local_318;
  int local_314;
  undefined4 local_310;
  int local_30c;
  undefined4 local_308;
  int local_304;
  undefined1 local_300 [4];
  int local_2fc;
  int local_2f8;
  undefined4 local_2f4;
  uint local_2f0;
  int local_2ec;
  undefined1 local_2e8 [4];
  int local_2e4;
  int local_2e0;
  undefined4 local_2dc;
  undefined1 local_2d8 [4];
  int local_2d4;
  int local_2d0;
  undefined4 local_2cc;
  undefined1 local_2c8 [4];
  int local_2c4;
  int local_2c0;
  undefined4 local_2bc;
  undefined1 local_2b8 [4];
  int local_2b4;
  int local_2b0;
  undefined4 local_2ac;
  undefined1 local_2a8 [4];
  int local_2a4;
  int local_2a0;
  undefined4 local_29c;
  undefined1 local_298 [4];
  int local_294;
  int local_290;
  undefined4 local_28c;
  undefined1 local_288 [4];
  int local_284;
  int local_280;
  undefined4 local_27c;
  undefined1 local_278 [4];
  int local_274;
  int local_270;
  undefined4 local_26c;
  undefined1 local_268 [4];
  int local_264;
  int local_260;
  undefined4 local_25c;
  undefined1 local_258 [4];
  int local_254;
  int local_250;
  undefined4 local_24c;
  undefined1 local_248 [4];
  int local_244;
  int local_240;
  undefined4 local_23c;
  undefined1 local_238 [4];
  int local_234;
  int local_230;
  undefined4 local_22c;
  undefined1 local_228 [4];
  int local_224;
  int local_220;
  undefined4 local_21c;
  undefined1 local_218 [4];
  int local_214;
  int local_210;
  undefined4 local_20c;
  undefined1 local_208 [4];
  int local_204;
  int local_200;
  undefined4 local_1fc;
  undefined1 local_1f8 [4];
  int local_1f4;
  int local_1f0;
  undefined4 local_1ec;
  undefined1 local_1e8 [4];
  int local_1e4;
  int local_1e0;
  undefined4 local_1dc;
  undefined1 local_1d8 [4];
  int local_1d4;
  int local_1d0;
  undefined4 local_1cc;
  undefined1 local_1c8 [4];
  int local_1c4;
  int local_1c0;
  undefined4 local_1bc;
  undefined1 local_1b8 [4];
  int local_1b4;
  int local_1b0;
  undefined4 local_1ac;
  undefined1 local_1a8 [4];
  int local_1a4;
  int local_1a0;
  undefined4 local_19c;
  undefined1 local_198 [4];
  int local_194;
  int local_190;
  undefined4 local_18c;
  undefined1 local_188 [4];
  int local_184;
  int local_180;
  undefined4 local_17c;
  undefined1 local_178 [4];
  int local_174;
  int local_170;
  undefined4 local_16c;
  int local_168;
  undefined1 local_164 [4];
  int local_160;
  int local_15c;
  undefined4 local_158;
  undefined1 local_154 [4];
  int local_150;
  int local_14c;
  undefined4 local_148;
  undefined1 local_144 [4];
  int local_140;
  int local_13c;
  undefined4 local_138;
  undefined1 local_134 [4];
  int local_130;
  int local_12c;
  undefined4 local_128;
  undefined1 local_124 [4];
  int local_120;
  int local_11c;
  undefined4 local_118;
  undefined1 local_114 [4];
  int local_110;
  int local_10c;
  undefined4 local_108;
  undefined1 local_104 [4];
  int local_100;
  int local_fc;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  int local_f0;
  int local_ec;
  undefined4 local_e8;
  undefined1 local_e4 [4];
  int local_e0;
  int local_dc;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  int local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  int local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  int local_a0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  undefined1 *local_94;
  int local_90;
  ushort local_8c [2];
  uint local_88;
  undefined1 local_84 [4];
  uint local_80;
  undefined1 local_7c [8];
  int local_74;
  undefined4 local_70;
  uint local_6c;
  undefined1 local_65;
  ushort local_64 [2];
  undefined2 local_60;
  undefined2 local_5c [2];
  undefined4 local_58;
  undefined1 *local_54;
  undefined2 local_50 [2];
  undefined2 local_4c [2];
  undefined2 local_48 [4];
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
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c25572;
  local_10 = ExceptionList;
  uStack_600 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puStack_604 = local_8c;
  puStack_608 = (ushort *)0xabcdd1;
  local_14 = uStack_600;
  FUN_00a2532d();
  local_2ec = 0;
  if (local_8c[0] != 0) {
    local_374 = 0xffffffff;
    local_3e4 = 0xffffffff;
    local_39c = 0xffffffff;
    local_308 = 0xffffffff;
    local_310 = 0xffffffff;
    local_318 = 0xffffffff;
    local_320 = 0xffffffff;
    local_328 = 0xffffffff;
    local_424 = param_1 + -0x1f0;
    local_42c = param_1 + -0x1e4;
    local_420 = param_1 + -0x1d8;
    local_30c = param_1 + -0x1cc;
    local_394 = param_1 + -0x1c0;
    local_40c = param_1 + -0x1b4;
    local_314 = param_1 + -0x1a8;
    local_3a4 = param_1 + -0x19c;
    local_31c = param_1 + -400;
    local_3ec = param_1 + -0x184;
    local_324 = param_1 + -0x178;
    local_3ac = param_1 + -0x16c;
    local_32c = param_1 + -0x160;
    local_41c = param_1 + -0x154;
    local_334 = param_1 + -0x148;
    local_3b4 = param_1 + -0x13c;
    local_33c = param_1 + -0x130;
    local_3f4 = param_1 + -0x124;
    local_344 = param_1 + -0x118;
    local_3bc = param_1 + -0x10c;
    local_34c = param_1 + -0x100;
    local_414 = param_1 + -0xf4;
    local_400 = 0;
    local_330 = 0;
    local_338 = 0;
    local_340 = 0;
    local_348 = 0;
    local_350 = 0;
    local_358 = 0;
    local_360 = 0;
    local_368 = 0;
    local_370 = 0;
    local_378 = 0;
    local_380 = 0;
    local_388 = 0;
    local_390 = 0;
    local_398 = 0;
    local_3a0 = 0;
    local_3a8 = 0;
    local_3b0 = 0;
    local_3b8 = 0;
    local_3c0 = 0;
    local_3c8 = 0;
    local_3d0 = 0;
    local_3d8 = 0;
    local_3e0 = 0;
    local_3e8 = 0;
    local_3f0 = 0;
    local_3f8 = 0;
    local_354 = param_1 + -0xb8;
    local_3c4 = param_1 + -0xac;
    local_35c = param_1 + -0xa0;
    local_3fc = param_1 + -0x94;
    local_364 = param_1 + -0x88;
    local_3cc = param_1 + -0x7c;
    local_36c = param_1 + -0x70;
    local_428 = param_1 + -100;
    local_304 = param_1 + -0x58;
    local_3d4 = param_1 + -0x4c;
    local_37c = param_1 + -0x40;
    local_404 = param_1 + -0x34;
    local_384 = param_1 + -0x28;
    local_3dc = param_1 + -0x1c;
    local_38c = param_1 + -0x10;
    do {
      local_98 = (undefined1 *)0x0;
      local_94 = (undefined1 *)0x0;
      local_90 = 0;
      puStack_604 = local_34;
      local_8 = 0;
      puStack_608 = (ushort *)0xabd079;
      FUN_00a2532d();
      if (local_34[0] == 0) {
        sVar2 = 0;
      }
      else {
        sVar2 = (short)((int)((local_34[0] - 1) + ((int)(local_34[0] - 1) >> 0x1f & 7U)) >> 3) + 1;
      }
      local_a0 = (int)sVar2;
      local_88 = 0;
      if (0 < local_a0) {
        do {
          puStack_604 = (ushort *)&local_65;
          puStack_608 = (ushort *)0xabd0bd;
          FUN_00a25282();
          puVar4 = local_94;
          if ((local_98 == (undefined1 *)0x0) ||
             ((uint)(local_90 - (int)local_98) <= (uint)((int)local_94 - (int)local_98))) {
            if (local_94 < local_98) {
              puStack_604 = (ushort *)0xabd0f8;
              FUN_004dd294();
            }
            puStack_604 = (ushort *)&local_65;
            puStack_608 = (ushort *)puVar4;
            puStack_60c = local_9c;
            puStack_610 = local_434;
            FUN_005fcfe0();
          }
          else {
            *local_94 = local_65;
            local_94 = local_94 + 1;
          }
          local_88 = local_88 + 1;
        } while ((int)(local_88 & 0xffff) < local_a0);
      }
      puStack_604 = (ushort *)&local_58;
      puStack_608 = (ushort *)0xabd13b;
      FUN_00a252d6();
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_2b4 = 0;
      local_2b0 = 0;
      local_2ac = 0;
      local_294 = 0;
      local_290 = 0;
      local_28c = 0;
      local_274 = 0;
      local_270 = 0;
      local_26c = 0;
      local_2fc = 0;
      local_2f8 = 0;
      local_2f4 = 0;
      local_254 = 0;
      local_250 = 0;
      local_24c = 0;
      local_234 = 0;
      local_230 = 0;
      local_22c = 0;
      local_214 = 0;
      local_210 = 0;
      local_20c = 0;
      local_1f4 = 0;
      local_1f0 = 0;
      local_1ec = 0;
      local_1d4 = 0;
      local_1d0 = 0;
      local_1cc = 0;
      local_1b4 = 0;
      local_1b0 = 0;
      local_1ac = 0;
      local_194 = 0;
      local_190 = 0;
      local_18c = 0;
      local_174 = 0;
      local_170 = 0;
      local_16c = 0;
      local_160 = 0;
      local_15c = 0;
      local_158 = 0;
      local_140 = 0;
      local_13c = 0;
      local_138 = 0;
      local_120 = 0;
      local_11c = 0;
      local_118 = 0;
      local_100 = 0;
      local_fc = 0;
      local_f8 = 0;
      local_e0 = 0;
      local_dc = 0;
      local_d8 = 0;
      local_c0 = 0;
      local_bc = 0;
      local_b8 = 0;
      local_1e4 = 0;
      local_1e0 = 0;
      local_1dc = 0;
      local_2c4 = 0;
      local_2c0 = 0;
      local_2bc = 0;
      local_1c4 = 0;
      local_1c0 = 0;
      local_1bc = 0;
      local_264 = 0;
      local_260 = 0;
      local_25c = 0;
      local_1a4 = 0;
      local_1a0 = 0;
      local_19c = 0;
      local_2e4 = 0;
      local_2e0 = 0;
      local_2dc = 0;
      local_184 = 0;
      local_180 = 0;
      local_17c = 0;
      local_244 = 0;
      local_240 = 0;
      local_23c = 0;
      local_b0 = 0;
      local_ac = 0;
      local_a8 = 0;
      local_2a4 = 0;
      local_2a0 = 0;
      local_29c = 0;
      local_150 = 0;
      local_14c = 0;
      local_148 = 0;
      local_224 = 0;
      local_220 = 0;
      local_21c = 0;
      local_130 = 0;
      local_12c = 0;
      local_128 = 0;
      local_2d4 = 0;
      local_2d0 = 0;
      local_2cc = 0;
      local_110 = 0;
      local_10c = 0;
      local_108 = 0;
      local_204 = 0;
      local_200 = 0;
      local_1fc = 0;
      local_f0 = 0;
      local_ec = 0;
      local_e8 = 0;
      local_284 = 0;
      local_280 = 0;
      local_27c = 0;
      local_d0 = 0;
      local_cc = 0;
      local_c8 = 0;
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_400;
      local_8._0_1_ = 0x26;
      puStack_60c = (undefined1 *)0xabd3fe;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_374;
      puStack_60c = (undefined1 *)0xabd415;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3e4;
      puStack_60c = (undefined1 *)0xabd42c;
      FUN_006a42d0();
      puStack_604 = (ushort *)0x0;
      puStack_608 = (ushort *)&DAT_00c4f132;
      local_6c = 0xf;
      local_70 = 0;
      local_80 = local_80 & 0xffffff00;
      puStack_60c = (undefined1 *)0xabd443;
      FUN_004096a0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)local_84;
      local_8._0_1_ = 0x27;
      puStack_60c = (undefined1 *)0xabd45b;
      FUN_00982450();
      local_8 = CONCAT31(local_8._1_3_,0x26);
      if (0xf < local_6c) {
        puStack_604 = (ushort *)local_80;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abd46e;
        FUN_004013b0();
      }
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = &local_60;
      local_60 = 0;
      puStack_60c = (undefined1 *)0xabd489;
      FUN_00ab9020();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_39c;
      puStack_60c = (undefined1 *)0xabd4a0;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_308;
      puStack_60c = (undefined1 *)0xabd4b7;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_310;
      puStack_60c = (undefined1 *)0xabd4ce;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_318;
      puStack_60c = (undefined1 *)0xabd4e5;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_320;
      puStack_60c = (undefined1 *)0xabd4fc;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_328;
      puStack_60c = (undefined1 *)0xabd513;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_330;
      puStack_60c = (undefined1 *)0xabd52a;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_338;
      puStack_60c = (undefined1 *)0xabd541;
      FUN_006a4260();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_340;
      puStack_60c = (undefined1 *)0xabd558;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_348;
      puStack_60c = (undefined1 *)0xabd56f;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_350;
      puStack_60c = (undefined1 *)0xabd586;
      FUN_006a4260();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_358;
      puStack_60c = (undefined1 *)0xabd59d;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_360;
      puStack_60c = (undefined1 *)0xabd5b4;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_368;
      puStack_60c = (undefined1 *)0xabd5cb;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_370;
      puStack_60c = (undefined1 *)0xabd5e2;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_378;
      puStack_60c = (undefined1 *)0xabd5f9;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_380;
      puStack_60c = (undefined1 *)0xabd610;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_388;
      puStack_60c = (undefined1 *)0xabd627;
      FUN_00ab9090();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_390;
      puStack_60c = (undefined1 *)0xabd63e;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_398;
      puStack_60c = (undefined1 *)0xabd655;
      FUN_00ab9090();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3a0;
      puStack_60c = (undefined1 *)0xabd66c;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3a8;
      puStack_60c = (undefined1 *)0xabd683;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3b0;
      puStack_60c = (undefined1 *)0xabd69a;
      FUN_006a4260();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3b8;
      puStack_60c = (undefined1 *)0xabd6b1;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3c0;
      puStack_60c = (undefined1 *)0xabd6c8;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3c8;
      puStack_60c = (undefined1 *)0xabd6df;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3d0;
      puStack_60c = (undefined1 *)0xabd6f6;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3d8;
      puStack_60c = (undefined1 *)0xabd70d;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3e0;
      puStack_60c = (undefined1 *)0xabd724;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3e8;
      puStack_60c = (undefined1 *)0xabd73b;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3f0;
      puStack_60c = (undefined1 *)0xabd752;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3f8;
      puStack_60c = (undefined1 *)0xabd769;
      FUN_006a42d0();
      local_2f0 = 0;
      if (0 < local_a0) {
        local_88 = 0;
        puVar4 = local_98;
        do {
          local_60 = CONCAT11(0x80,(undefined1)local_60);
          local_168 = 0;
          uVar5 = local_88;
          uVar6 = local_2f0;
          do {
            uVar1 = local_168 + uVar6 * 8;
            local_54 = (undefined1 *)(uVar1 & 0xffff);
            if (local_34[0] <= (ushort)uVar1) break;
            if ((puVar4 == (undefined1 *)0x0) || ((uint)((int)local_94 - (int)puVar4) <= uVar5)) {
              puStack_604 = (ushort *)0xabd7c4;
              FUN_004dd294();
              uVar5 = local_88;
              puVar4 = local_98;
            }
            if ((puVar4[uVar5] & local_60._1_1_) != 0) {
              puStack_604 = local_4c;
              puStack_608 = (ushort *)0xabd7e7;
              FUN_00a252d6();
              uVar5 = (uint)local_54 & 0xffff;
              if ((local_2b4 == 0) || ((uint)(local_2b0 - local_2b4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabd808;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_2b4 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xabd821;
              FUN_00a252d6();
              if ((local_294 == 0) || ((uint)(local_290 - local_294 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabd83e;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_294 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xabd857;
              FUN_00a252d6();
              if ((local_274 == 0) || ((uint)(local_270 - local_274 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabd874;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)local_30;
              *(undefined2 *)(local_274 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xabd88d;
              FUN_00a25c5a();
              if ((local_2fc == 0) || ((uint)((local_2f8 - local_2fc) / 0x1c) <= uVar5)) {
                puStack_604 = (ushort *)0xabd8bd;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)0xffffffff;
              puStack_608 = (ushort *)0x0;
              puStack_60c = local_30;
              puStack_610 = (undefined1 *)0xabd8db;
              FUN_004095b0();
              local_64[0] = local_64[0] & 0x80c0;
              puStack_604 = (ushort *)0x2;
              puStack_608 = local_64;
              puStack_60c = (undefined1 *)0xabd8f0;
              FUN_00a255cd();
              if ((local_254 == 0) || ((uint)(local_250 - local_254 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabd90d;
                FUN_004dd294();
              }
              *(ushort *)(local_254 + uVar5 * 2) = local_64[0];
              puStack_604 = local_4c;
              puStack_608 = (ushort *)0xabd926;
              FUN_00a252d6();
              if ((local_234 == 0) || ((uint)(local_230 - local_234 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabd943;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_234 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xabd95c;
              FUN_00a252d6();
              if ((local_214 == 0) || ((uint)(local_210 - local_214 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabd979;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_214 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xabd992;
              FUN_00a252d6();
              if ((local_1f4 == 0) || ((uint)(local_1f0 - local_1f4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabd9af;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_1f4 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xabd9c8;
              FUN_00a252d6();
              if ((local_1d4 == 0) || ((uint)(local_1d0 - local_1d4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabd9e5;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_1d4 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xabd9fe;
              FUN_00a252d6();
              if ((local_1b4 == 0) || ((uint)(local_1b0 - local_1b4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabda1b;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_1b4 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xabda34;
              FUN_00a252d6();
              if ((local_194 == 0) || ((uint)(local_190 - local_194 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabda51;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_194 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xabda6a;
              FUN_00a252d6();
              if ((local_174 == 0) || ((uint)(local_170 - local_174 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabda87;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)&local_a4;
              *(undefined2 *)(local_174 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xabdaa3;
              FUN_00a253d9();
              if ((local_160 == 0) || ((uint)(local_15c - local_160 >> 2) <= uVar5)) {
                puStack_604 = (ushort *)0xabdac1;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined4 *)(local_160 + uVar5 * 4) = local_a4;
              puStack_608 = (ushort *)0xabdadb;
              FUN_00a2532d();
              if ((local_140 == 0) || ((uint)(local_13c - local_140 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabdaf8;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_140 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xabdb11;
              FUN_00a252d6();
              if ((local_120 == 0) || ((uint)(local_11c - local_120 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabdb2e;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)&local_a4;
              *(undefined2 *)(local_120 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xabdb4a;
              FUN_00a253d9();
              if ((local_100 == 0) || ((uint)(local_fc - local_100 >> 2) <= uVar5)) {
                puStack_604 = (ushort *)0xabdb68;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined4 *)(local_100 + uVar5 * 4) = local_a4;
              puStack_608 = (ushort *)0xabdb82;
              FUN_00a2532d();
              if ((local_e0 == 0) || ((uint)(local_dc - local_e0 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabdb9f;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_e0 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xabdbb8;
              FUN_00a2532d();
              if ((local_c0 == 0) || ((uint)(local_bc - local_c0 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabdbd5;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_c0 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xabdbee;
              FUN_00a2532d();
              if ((local_1e4 == 0) || ((uint)(local_1e0 - local_1e4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabdc0b;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_1e4 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xabdc24;
              FUN_00a2532d();
              if ((local_2c4 == 0) || ((uint)(local_2c0 - local_2c4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabdc41;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_2c4 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xabdc5a;
              FUN_00a2532d();
              if ((local_1c4 == 0) || ((uint)(local_1c0 - local_1c4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabdc77;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_1c4 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xabdc90;
              FUN_00a2532d();
              if ((local_264 == 0) || ((uint)(local_260 - local_264 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabdcad;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)&local_408;
              *(undefined2 *)(local_264 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xabdcc9;
              FUN_00a2542e();
              if ((local_1a4 == 0) || ((uint)(local_1a0 - local_1a4 >> 2) <= uVar5)) {
                puStack_604 = (ushort *)0xabdce7;
                FUN_004dd294();
              }
              puStack_604 = local_5c;
              *(undefined4 *)(local_1a4 + uVar5 * 4) = local_408;
              puStack_608 = (ushort *)0xabdd01;
              FUN_00a2532d();
              if ((local_2e4 == 0) || ((uint)(local_2e0 - local_2e4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabdd1e;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)&local_410;
              *(undefined2 *)(local_2e4 + uVar5 * 2) = local_5c[0];
              puStack_608 = (ushort *)0xabdd3a;
              FUN_00a25483();
              if ((local_184 == 0) || ((uint)(local_180 - local_184 >> 2) <= uVar5)) {
                puStack_604 = (ushort *)0xabdd58;
                FUN_004dd294();
              }
              puStack_604 = local_5c;
              *(undefined4 *)(local_184 + uVar5 * 4) = local_410;
              puStack_608 = (ushort *)0xabdd72;
              FUN_00a2532d();
              if ((local_244 == 0) || ((uint)(local_240 - local_244 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabdd8f;
                FUN_004dd294();
              }
              puStack_604 = local_5c;
              *(undefined2 *)(local_244 + uVar5 * 2) = local_5c[0];
              puStack_608 = (ushort *)0xabdda8;
              FUN_00a2532d();
              if ((local_b0 == 0) || ((uint)(local_ac - local_b0 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabddc5;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)&local_418;
              *(undefined2 *)(local_b0 + uVar5 * 2) = local_5c[0];
              puStack_608 = (ushort *)0xabdde1;
              FUN_00a25384();
              if ((local_2a4 == 0) || ((uint)(local_2a0 - local_2a4 >> 2) <= uVar5)) {
                puStack_604 = (ushort *)0xabddff;
                FUN_004dd294();
              }
              puStack_604 = local_5c;
              *(undefined4 *)(local_2a4 + uVar5 * 4) = local_418;
              puStack_608 = (ushort *)0xabde19;
              FUN_00a2532d();
              if ((local_150 == 0) || ((uint)(local_14c - local_150 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabde36;
                FUN_004dd294();
              }
              puStack_604 = local_5c;
              *(undefined2 *)(local_150 + uVar5 * 2) = local_5c[0];
              puStack_608 = (ushort *)0xabde4f;
              FUN_00a2532d();
              if ((local_224 == 0) || ((uint)(local_220 - local_224 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabde6c;
                FUN_004dd294();
              }
              puStack_604 = local_5c;
              *(undefined2 *)(local_224 + uVar5 * 2) = local_5c[0];
              puStack_608 = (ushort *)0xabde85;
              FUN_00a2532d();
              if ((local_130 == 0) || ((uint)(local_12c - local_130 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabdea2;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_130 + uVar5 * 2) = local_5c[0];
              puStack_608 = (ushort *)0xabdebb;
              FUN_00a252d6();
              if ((local_2d4 == 0) || ((uint)(local_2d0 - local_2d4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabded8;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_2d4 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xabdef1;
              FUN_00a2532d();
              if ((local_110 == 0) || ((uint)(local_10c - local_110 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabdf0e;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_110 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xabdf27;
              FUN_00a2532d();
              if ((local_204 == 0) || ((uint)(local_200 - local_204 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabdf44;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_204 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xabdf5d;
              FUN_00a2532d();
              if ((local_f0 == 0) || ((uint)(local_ec - local_f0 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabdf7a;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_f0 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xabdf93;
              FUN_00a2532d();
              if ((local_284 == 0) || ((uint)(local_280 - local_284 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabdfb0;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_284 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xabdfc9;
              FUN_00a2532d();
              if ((local_d0 == 0) || ((uint)(local_cc - local_d0 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xabdfe6;
                FUN_004dd294();
              }
              *(undefined2 *)(local_d0 + uVar5 * 2) = local_50[0];
              uVar5 = local_88;
              puVar4 = local_98;
              uVar6 = local_2f0;
            }
            local_60 = CONCAT11(local_60._1_1_ >> 1,(undefined1)local_60);
            local_168 = local_168 + 1;
          } while ((ushort)local_168 < 8);
          local_2f0 = uVar6 + 1;
          local_88 = local_2f0 & 0xffff;
        } while ((int)local_88 < local_a0);
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_2b8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x28;
      puStack_608 = (ushort *)0xabe07b;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_50c;
      local_8._0_1_ = 0x29;
      puStack_60c = (undefined1 *)0xabe095;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe0a2;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe0bf;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_298);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x2a;
      puStack_608 = (ushort *)0xabe0fd;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_590;
      local_8._0_1_ = 0x2b;
      puStack_60c = (undefined1 *)0xabe117;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe124;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe141;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_278);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x2c;
      puStack_608 = (ushort *)0xabe17f;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5a8;
      local_8._0_1_ = 0x2d;
      puStack_60c = (undefined1 *)0xabe199;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe1a6;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe1c3;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_00663410(local_300);
      puVar3 = (undefined2 *)FUN_00ab9250(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x2e;
      puStack_608 = (ushort *)0xabe201;
      FUN_00663410();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5c0;
      local_8._0_1_ = 0x2f;
      puStack_60c = (undefined1 *)0xabe21b;
      FUN_006a5ae0();
      puStack_604 = (ushort *)0xabe223;
      FUN_005fd4c0();
      local_8._0_1_ = 0x26;
      puStack_604 = (ushort *)0xabe22f;
      FUN_00b80300();
      local_54 = (undefined1 *)&puStack_610;
      FUN_006a3d70(local_258);
      puVar3 = (undefined2 *)FUN_00ab9100(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x30;
      puStack_608 = (ushort *)0xabe26a;
      FUN_006a3d70();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5d8;
      local_8._0_1_ = 0x31;
      puStack_60c = (undefined1 *)0xabe284;
      FUN_006a4c70();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe291;
        FUN_004013b0();
      }
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe2a5;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_238);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x32;
      puStack_608 = (ushort *)0xabe2e3;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5f0;
      local_8._0_1_ = 0x33;
      puStack_60c = (undefined1 *)0xabe2fd;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe30a;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe327;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_218);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x34;
      puStack_608 = (ushort *)0xabe365;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_524;
      local_8._0_1_ = 0x35;
      puStack_60c = (undefined1 *)0xabe37f;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe38c;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe3a9;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_1f8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x36;
      puStack_608 = (ushort *)0xabe3e7;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_464;
      local_8._0_1_ = 0x37;
      puStack_60c = (undefined1 *)0xabe401;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe40e;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe42b;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_1d8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x38;
      puStack_608 = (ushort *)0xabe469;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5e4;
      local_8._0_1_ = 0x39;
      puStack_60c = (undefined1 *)0xabe483;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe490;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe4ad;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_1b8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x3a;
      puStack_608 = (ushort *)0xabe4eb;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_47c;
      local_8._0_1_ = 0x3b;
      puStack_60c = (undefined1 *)0xabe505;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe512;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe52f;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_198);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x3c;
      puStack_608 = (ushort *)0xabe56d;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_53c;
      local_8._0_1_ = 0x3d;
      puStack_60c = (undefined1 *)0xabe587;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe594;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe5b1;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_178);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x3e;
      puStack_608 = (ushort *)0xabe5ef;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_494;
      local_8._0_1_ = 0x3f;
      puStack_60c = (undefined1 *)0xabe609;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe616;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe633;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_006ae890(local_164);
      puVar3 = (undefined2 *)FUN_00ab9170(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x40;
      puStack_608 = (ushort *)0xabe671;
      FUN_006ae890();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_59c;
      local_8._0_1_ = 0x41;
      puStack_60c = (undefined1 *)0xabe68b;
      FUN_006a4d30();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe698;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe6b5;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_144);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x42;
      puStack_608 = (ushort *)0xabe6f3;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4ac;
      local_8._0_1_ = 0x43;
      puStack_60c = (undefined1 *)0xabe70d;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe71a;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe737;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_124);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x44;
      puStack_608 = (ushort *)0xabe775;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_554;
      local_8._0_1_ = 0x45;
      puStack_60c = (undefined1 *)0xabe78f;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe79c;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe7b9;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_006ae890(local_104);
      puVar3 = (undefined2 *)FUN_00ab9170(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x46;
      puStack_608 = (ushort *)0xabe7f7;
      FUN_006ae890();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4c4;
      local_8._0_1_ = 0x47;
      puStack_60c = (undefined1 *)0xabe811;
      FUN_006a4d30();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe81e;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe83b;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_e4);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x48;
      puStack_608 = (ushort *)0xabe879;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5cc;
      local_8._0_1_ = 0x49;
      puStack_60c = (undefined1 *)0xabe893;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe8a0;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe8bd;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_c4);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x4a;
      puStack_608 = (ushort *)0xabe8fb;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4dc;
      local_8._0_1_ = 0x4b;
      puStack_60c = (undefined1 *)0xabe915;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe922;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe93f;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_1e8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x4c;
      puStack_608 = (ushort *)0xabe97d;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_56c;
      local_8._0_1_ = 0x4d;
      puStack_60c = (undefined1 *)0xabe997;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe9a4;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abe9c1;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_2c8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x4e;
      puStack_608 = (ushort *)0xabe9ff;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4f4;
      local_8._0_1_ = 0x4f;
      puStack_60c = (undefined1 *)0xabea19;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abea26;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abea43;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_1c8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x50;
      puStack_608 = (ushort *)0xabea81;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5b4;
      local_8._0_1_ = 0x51;
      puStack_60c = (undefined1 *)0xabea9b;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abeaa8;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abeac5;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_268);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x52;
      puStack_608 = (ushort *)0xabeb03;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_440;
      local_8._0_1_ = 0x53;
      puStack_60c = (undefined1 *)0xabeb1d;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abeb2a;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abeb47;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_006ae890(local_1a8);
      puVar3 = (undefined2 *)FUN_00ab9170(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x54;
      puStack_608 = (ushort *)0xabeb85;
      FUN_006ae890();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_584;
      local_8._0_1_ = 0x55;
      puStack_60c = (undefined1 *)0xabeb9f;
      FUN_006a4d30();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abebac;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abebc9;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_2e8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x56;
      puStack_608 = (ushort *)0xabec07;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_44c;
      local_8._0_1_ = 0x57;
      puStack_60c = (undefined1 *)0xabec21;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abec2e;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abec4b;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_006ae890(local_188);
      puVar3 = (undefined2 *)FUN_00ab9170(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x58;
      puStack_608 = (ushort *)0xabec89;
      FUN_006ae890();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_458;
      local_8._0_1_ = 0x59;
      puStack_60c = (undefined1 *)0xabeca3;
      FUN_006a4d30();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abecb0;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abeccd;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_248);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x5a;
      puStack_608 = (ushort *)0xabed0b;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_470;
      local_8._0_1_ = 0x5b;
      puStack_60c = (undefined1 *)0xabed25;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abed32;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abed4f;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_b4);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x5c;
      puStack_608 = (ushort *)0xabed8d;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_488;
      local_8._0_1_ = 0x5d;
      puStack_60c = (undefined1 *)0xabeda7;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abedb4;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abedd1;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_006ae890(local_2a8);
      puVar3 = (undefined2 *)FUN_00ab9170(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x5e;
      puStack_608 = (ushort *)0xabee0f;
      FUN_006ae890();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4a0;
      local_8._0_1_ = 0x5f;
      puStack_60c = (undefined1 *)0xabee29;
      FUN_006a4d30();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abee36;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abee53;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_154);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x60;
      puStack_608 = (ushort *)0xabee91;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4b8;
      local_8._0_1_ = 0x61;
      puStack_60c = (undefined1 *)0xabeeab;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abeeb8;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abeed5;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_228);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x62;
      puStack_608 = (ushort *)0xabef13;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4d0;
      local_8._0_1_ = 99;
      puStack_60c = (undefined1 *)0xabef2d;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abef3a;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abef57;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_134);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 100;
      puStack_608 = (ushort *)0xabef95;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4e8;
      local_8._0_1_ = 0x65;
      puStack_60c = (undefined1 *)0xabefaf;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abefbc;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abefd9;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_2d8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x66;
      puStack_608 = (ushort *)0xabf017;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_500;
      local_8._0_1_ = 0x67;
      puStack_60c = (undefined1 *)0xabf031;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf03e;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf05b;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_114);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x68;
      puStack_608 = (ushort *)0xabf099;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_518;
      local_8._0_1_ = 0x69;
      puStack_60c = (undefined1 *)0xabf0b3;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf0c0;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf0dd;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_208);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x6a;
      puStack_608 = (ushort *)0xabf11b;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_530;
      local_8._0_1_ = 0x6b;
      puStack_60c = (undefined1 *)0xabf135;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf142;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf15f;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_f4);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x6c;
      puStack_608 = (ushort *)0xabf19d;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_548;
      local_8._0_1_ = 0x6d;
      puStack_60c = (undefined1 *)0xabf1b7;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf1c4;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf1e1;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_288);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x6e;
      puStack_608 = (ushort *)0xabf21f;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_560;
      local_8._0_1_ = 0x6f;
      puStack_60c = (undefined1 *)0xabf239;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf246;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf263;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_d4);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x70;
      puStack_608 = (ushort *)0xabf2a1;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_578;
      local_8 = CONCAT31(local_8._1_3_,0x71);
      puStack_60c = (undefined1 *)0xabf2bb;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf2c8;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf2e1;
        FUN_004013b0();
      }
      if (local_d0 != 0) {
        puStack_604 = (ushort *)local_d0;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf2f4;
        FUN_004013b0();
      }
      local_d0 = 0;
      local_cc = 0;
      local_c8 = 0;
      if (local_284 != 0) {
        puStack_604 = (ushort *)local_284;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf319;
        FUN_004013b0();
      }
      local_284 = 0;
      local_280 = 0;
      local_27c = 0;
      if (local_f0 != 0) {
        puStack_604 = (ushort *)local_f0;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf33e;
        FUN_004013b0();
      }
      local_f0 = 0;
      local_ec = 0;
      local_e8 = 0;
      if (local_204 != 0) {
        puStack_604 = (ushort *)local_204;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf363;
        FUN_004013b0();
      }
      local_204 = 0;
      local_200 = 0;
      local_1fc = 0;
      if (local_110 != 0) {
        puStack_604 = (ushort *)local_110;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf388;
        FUN_004013b0();
      }
      local_110 = 0;
      local_10c = 0;
      local_108 = 0;
      if (local_2d4 != 0) {
        puStack_604 = (ushort *)local_2d4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf3ad;
        FUN_004013b0();
      }
      local_2d4 = 0;
      local_2d0 = 0;
      local_2cc = 0;
      if (local_130 != 0) {
        puStack_604 = (ushort *)local_130;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf3d2;
        FUN_004013b0();
      }
      local_130 = 0;
      local_12c = 0;
      local_128 = 0;
      if (local_224 != 0) {
        puStack_604 = (ushort *)local_224;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf3f7;
        FUN_004013b0();
      }
      local_224 = 0;
      local_220 = 0;
      local_21c = 0;
      if (local_150 != 0) {
        puStack_604 = (ushort *)local_150;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf41c;
        FUN_004013b0();
      }
      local_150 = 0;
      local_14c = 0;
      local_148 = 0;
      if (local_2a4 != 0) {
        puStack_604 = (ushort *)local_2a4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf441;
        FUN_004013b0();
      }
      local_2a4 = 0;
      local_2a0 = 0;
      local_29c = 0;
      if (local_b0 != 0) {
        puStack_604 = (ushort *)local_b0;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf466;
        FUN_004013b0();
      }
      local_b0 = 0;
      local_ac = 0;
      local_a8 = 0;
      if (local_244 != 0) {
        puStack_604 = (ushort *)local_244;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf48b;
        FUN_004013b0();
      }
      local_244 = 0;
      local_240 = 0;
      local_23c = 0;
      if (local_184 != 0) {
        puStack_604 = (ushort *)local_184;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf4b0;
        FUN_004013b0();
      }
      local_184 = 0;
      local_180 = 0;
      local_17c = 0;
      if (local_2e4 != 0) {
        puStack_604 = (ushort *)local_2e4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf4d5;
        FUN_004013b0();
      }
      local_2e4 = 0;
      local_2e0 = 0;
      local_2dc = 0;
      if (local_1a4 != 0) {
        puStack_604 = (ushort *)local_1a4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf4fa;
        FUN_004013b0();
      }
      local_1a4 = 0;
      local_1a0 = 0;
      local_19c = 0;
      if (local_264 != 0) {
        puStack_604 = (ushort *)local_264;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf51f;
        FUN_004013b0();
      }
      local_264 = 0;
      local_260 = 0;
      local_25c = 0;
      if (local_1c4 != 0) {
        puStack_604 = (ushort *)local_1c4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf544;
        FUN_004013b0();
      }
      local_1c4 = 0;
      local_1c0 = 0;
      local_1bc = 0;
      if (local_2c4 != 0) {
        puStack_604 = (ushort *)local_2c4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf569;
        FUN_004013b0();
      }
      local_2c4 = 0;
      local_2c0 = 0;
      local_2bc = 0;
      if (local_1e4 != 0) {
        puStack_604 = (ushort *)local_1e4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf58e;
        FUN_004013b0();
      }
      local_1e4 = 0;
      local_1e0 = 0;
      local_1dc = 0;
      if (local_c0 != 0) {
        puStack_604 = (ushort *)local_c0;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf5b3;
        FUN_004013b0();
      }
      local_c0 = 0;
      local_bc = 0;
      local_b8 = 0;
      if (local_e0 != 0) {
        puStack_604 = (ushort *)local_e0;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf5d8;
        FUN_004013b0();
      }
      local_e0 = 0;
      local_dc = 0;
      local_d8 = 0;
      if (local_100 != 0) {
        puStack_604 = (ushort *)local_100;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf5fd;
        FUN_004013b0();
      }
      local_100 = 0;
      local_fc = 0;
      local_f8 = 0;
      if (local_120 != 0) {
        puStack_604 = (ushort *)local_120;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf622;
        FUN_004013b0();
      }
      local_120 = 0;
      local_11c = 0;
      local_118 = 0;
      if (local_140 != 0) {
        puStack_604 = (ushort *)local_140;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf647;
        FUN_004013b0();
      }
      local_140 = 0;
      local_13c = 0;
      local_138 = 0;
      if (local_160 != 0) {
        puStack_604 = (ushort *)local_160;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf66c;
        FUN_004013b0();
      }
      local_160 = 0;
      local_15c = 0;
      local_158 = 0;
      if (local_174 != 0) {
        puStack_604 = (ushort *)local_174;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf691;
        FUN_004013b0();
      }
      local_174 = 0;
      local_170 = 0;
      local_16c = 0;
      if (local_194 != 0) {
        puStack_604 = (ushort *)local_194;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf6b6;
        FUN_004013b0();
      }
      local_194 = 0;
      local_190 = 0;
      local_18c = 0;
      if (local_1b4 != 0) {
        puStack_604 = (ushort *)local_1b4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf6db;
        FUN_004013b0();
      }
      local_1b4 = 0;
      local_1b0 = 0;
      local_1ac = 0;
      if (local_1d4 != 0) {
        puStack_604 = (ushort *)local_1d4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf700;
        FUN_004013b0();
      }
      local_1d4 = 0;
      local_1d0 = 0;
      local_1cc = 0;
      if (local_1f4 != 0) {
        puStack_604 = (ushort *)local_1f4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf725;
        FUN_004013b0();
      }
      local_1f4 = 0;
      local_1f0 = 0;
      local_1ec = 0;
      if (local_214 != 0) {
        puStack_604 = (ushort *)local_214;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf74a;
        FUN_004013b0();
      }
      local_214 = 0;
      local_210 = 0;
      local_20c = 0;
      if (local_234 != 0) {
        puStack_604 = (ushort *)local_234;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf76f;
        FUN_004013b0();
      }
      local_234 = 0;
      local_230 = 0;
      local_22c = 0;
      if (local_254 != 0) {
        puStack_604 = (ushort *)local_254;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf794;
        FUN_004013b0();
      }
      local_254 = 0;
      local_250 = 0;
      local_24c = 0;
      puStack_604 = (ushort *)0xabf7b4;
      FUN_004fdc20();
      if (local_274 != 0) {
        puStack_604 = (ushort *)local_274;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf7c4;
        FUN_004013b0();
      }
      local_274 = 0;
      local_270 = 0;
      local_26c = 0;
      if (local_294 != 0) {
        puStack_604 = (ushort *)local_294;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf7e9;
        FUN_004013b0();
      }
      local_294 = 0;
      local_290 = 0;
      local_28c = 0;
      if (local_2b4 != 0) {
        puStack_604 = (ushort *)local_2b4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf80e;
        FUN_004013b0();
      }
      local_2b4 = 0;
      local_2b0 = 0;
      local_2ac = 0;
      if (0xf < local_18) {
        puStack_604 = (ushort *)local_2c;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf832;
        FUN_004013b0();
      }
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_8 = 0xffffffff;
      if (local_98 != (undefined1 *)0x0) {
        puStack_604 = (ushort *)local_98;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00abf859;
        FUN_004013b0();
      }
      local_2ec = local_2ec + 1;
      local_98 = (undefined1 *)0x0;
      local_94 = (undefined1 *)0x0;
      local_90 = 0;
    } while ((ushort)local_2ec < local_8c[0]);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00abf8c0 @ 00abf8c0 (168 bytes) ---

void __fastcall FUN_00abf8c0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c25c07;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -500) + 4) + -500 + param_1) = &PTR_LAB_00cbcaec;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -500) + 8) + -500 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -500) + 4);
  *(int *)(iVar1 + -0x1f8 + param_1) = iVar1 + -500;
  iVar1 = *(int *)(*(int *)(param_1 + -500) + 8);
  *(int *)(iVar1 + -0x1f8 + param_1) = iVar1 + -0x1fc;
  local_8 = 0x26;
  local_14 = param_1;
  FUN_00a38630(local_1c,param_1 + -0x10,**(undefined4 **)(param_1 + -0xc),param_1 + -0x10,
               *(undefined4 **)(param_1 + -0xc));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + -0xc),uVar2);
}



// --- FUN_00abff90 @ 00abff90 (671 bytes) ---

void FUN_00abff90(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined **local_64 [10];
  undefined1 local_3c [4];
  undefined1 local_38;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c25c38;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar3 = param_3;
  if (*(char *)((int)param_3 + 0x1d) != '\0') {
    local_24 = 0xf;
    local_28 = 0;
    local_38 = 0;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_3c);
    local_64[0] = std::out_of_range::vftable;
    piVar3 = (int *)__CxxThrowException_8(local_64,&DAT_00cdbb2c);
  }
  local_18 = piVar3;
  FUN_008452b0(uVar2);
  piVar6 = (int *)*piVar3;
  if (*(char *)((int)piVar6 + 0x1d) == '\0') {
    piVar8 = piVar6;
    if ((*(char *)(piVar3[2] + 0x1d) == '\0') && (piVar8 = (int *)param_3[2], param_3 != piVar3)) {
      piVar6[1] = (int)param_3;
      *param_3 = *piVar3;
      piVar6 = param_3;
      if (param_3 != (int *)piVar3[2]) {
        piVar6 = (int *)param_3[1];
        if (*(char *)((int)piVar8 + 0x1d) == '\0') {
          piVar8[1] = (int)piVar6;
        }
        *piVar6 = (int)piVar8;
        param_3[2] = piVar3[2];
        *(int **)(piVar3[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar3) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar3[1];
        if ((int *)*puVar1 == piVar3) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar3[1];
      iVar7 = param_3[7];
      *(char *)(param_3 + 7) = (char)piVar3[7];
      *(char *)(piVar3 + 7) = (char)iVar7;
      goto LAB_00ac0104;
    }
  }
  else {
    piVar8 = (int *)piVar3[2];
  }
  piVar6 = (int *)piVar3[1];
  if (*(char *)((int)piVar8 + 0x1d) == '\0') {
    piVar8[1] = (int)piVar6;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar3) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar8;
  }
  else if ((int *)*piVar6 == piVar3) {
    *piVar6 = (int)piVar8;
  }
  else {
    piVar6[2] = (int)piVar8;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar3) {
    piVar4 = piVar6;
    if (*(char *)((int)piVar8 + 0x1d) == '\0') {
      piVar4 = (int *)FUN_00a73e50(piVar8);
    }
    **(undefined4 **)(local_14 + 4) = piVar4;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar3) {
    if (*(char *)((int)piVar8 + 0x1d) == '\0') {
      uVar5 = FUN_00a73e30(piVar8);
      *(undefined4 *)(local_1c + 8) = uVar5;
    }
    else {
      *(int **)(local_1c + 8) = piVar6;
    }
  }
LAB_00ac0104:
  if ((char)local_18[7] == '\x01') {
    iVar7 = local_14;
    if (piVar8 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar3 = piVar6;
        if ((char)piVar8[7] != '\x01') break;
        piVar6 = (int *)*piVar3;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar3[2];
          if ((char)piVar6[7] == '\0') {
            *(undefined1 *)(piVar6 + 7) = 1;
            *(undefined1 *)(piVar3 + 7) = 0;
            FUN_008f3b70(piVar3);
            piVar6 = (int *)piVar3[2];
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0x1d) == '\0') {
            if ((*(char *)(*piVar6 + 0x1c) != '\x01') || (*(char *)(piVar6[2] + 0x1c) != '\x01')) {
              if (*(char *)(piVar6[2] + 0x1c) == '\x01') {
                *(undefined1 *)(*piVar6 + 0x1c) = 1;
                *(undefined1 *)(piVar6 + 7) = 0;
                FUN_00b28130(piVar6);
                piVar6 = (int *)piVar3[2];
              }
              *(char *)(piVar6 + 7) = (char)piVar3[7];
              *(undefined1 *)(piVar3 + 7) = 1;
              *(undefined1 *)(piVar6[2] + 0x1c) = 1;
              FUN_008f3b70(piVar3);
              break;
            }
LAB_00ac01c2:
            *(undefined1 *)(piVar6 + 7) = 0;
          }
        }
        else {
          if ((char)piVar6[7] == '\0') {
            *(undefined1 *)(piVar6 + 7) = 1;
            *(undefined1 *)(piVar3 + 7) = 0;
            FUN_00b28130(piVar3);
            piVar6 = (int *)*piVar3;
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0x1d) == '\0') {
            if ((*(char *)(piVar6[2] + 0x1c) == '\x01') && (*(char *)(*piVar6 + 0x1c) == '\x01'))
            goto LAB_00ac01c2;
            if (*(char *)(*piVar6 + 0x1c) == '\x01') {
              *(undefined1 *)(piVar6[2] + 0x1c) = 1;
              *(undefined1 *)(piVar6 + 7) = 0;
              FUN_008f3b70(piVar6);
              piVar6 = (int *)*piVar3;
            }
            *(char *)(piVar6 + 7) = (char)piVar3[7];
            *(undefined1 *)(piVar3 + 7) = 1;
            *(undefined1 *)(*piVar6 + 0x1c) = 1;
            FUN_00b28130(piVar3);
            break;
          }
        }
        piVar6 = (int *)piVar3[1];
        piVar8 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(iVar7 + 4) + 4));
    }
    *(undefined1 *)(piVar8 + 7) = 1;
  }
  piVar3 = local_18;
  FUN_005fe350(local_20,local_18 + 4,*(undefined4 *)local_18[5],local_18 + 4,
               (undefined4 *)local_18[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar3[5]);
}



// --- FUN_00ac0280 @ 00ac0280 (77 bytes) ---

void FUN_00ac0280(int param_1)

{
  undefined1 local_10 [12];
  
  if (*(char *)(param_1 + 0x1d) == '\0') {
    FUN_00ac0280(*(undefined4 *)(param_1 + 8));
    FUN_005fe350(local_10,param_1 + 0x10,**(undefined4 **)(param_1 + 0x14),param_1 + 0x10,
                 *(undefined4 **)(param_1 + 0x14));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  return;
}



// --- FUN_00ac02f0 @ 00ac02f0 (33 bytes) ---

int __thiscall FUN_00ac02f0(int param_1,byte param_2)

{
  FUN_00ab8320();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x1c);
  }
  return param_1 + -0x1c;
}



// --- FUN_00ac0320 @ 00ac0320 (2889 bytes) ---

int * __thiscall FUN_00ac0320(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c25f58;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbca58;
    param_1[0xa8] = (int)&DAT_00cb66f4;
    param_1[0xa5] = (int)lapis::INetCommand::vftable;
    param_1[0xa7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xa8] + 4) + 0x2a0 + (int)param_1) = &PTR_LAB_00cbb4b4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xa8] + 4) + 0x29c) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbcb10;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x294;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x29c;
  iVar2 = FUN_007601f0(uVar1);
  param_1[3] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[3] + 4) = param_1[3];
  *(int *)param_1[3] = param_1[3];
  *(int *)(param_1[3] + 8) = param_1[3];
  param_1[4] = 0;
  local_8 = 2;
  iVar2 = FUN_007601f0();
  param_1[6] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[6] + 4) = param_1[6];
  *(int *)param_1[6] = param_1[6];
  *(int *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8._0_1_ = 3;
  iVar2 = FUN_007601f0();
  param_1[9] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[9] + 4) = param_1[9];
  *(int *)param_1[9] = param_1[9];
  *(int *)(param_1[9] + 8) = param_1[9];
  param_1[10] = 0;
  local_8._0_1_ = 4;
  iVar2 = FUN_007601f0();
  param_1[0xc] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0xc] + 4) = param_1[0xc];
  *(int *)param_1[0xc] = param_1[0xc];
  *(int *)(param_1[0xc] + 8) = param_1[0xc];
  param_1[0xd] = 0;
  local_8._0_1_ = 5;
  iVar2 = FUN_007601f0();
  param_1[0xf] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0xf] + 4) = param_1[0xf];
  *(int *)param_1[0xf] = param_1[0xf];
  *(int *)(param_1[0xf] + 8) = param_1[0xf];
  param_1[0x10] = 0;
  local_8._0_1_ = 6;
  iVar2 = FUN_007601f0();
  param_1[0x12] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x12] + 4) = param_1[0x12];
  *(int *)param_1[0x12] = param_1[0x12];
  *(int *)(param_1[0x12] + 8) = param_1[0x12];
  param_1[0x13] = 0;
  local_8._0_1_ = 7;
  iVar2 = FUN_007601f0();
  param_1[0x15] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x15] + 4) = param_1[0x15];
  *(int *)param_1[0x15] = param_1[0x15];
  *(int *)(param_1[0x15] + 8) = param_1[0x15];
  param_1[0x16] = 0;
  local_8._0_1_ = 8;
  iVar2 = FUN_007601f0();
  param_1[0x18] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x18] + 4) = param_1[0x18];
  *(int *)param_1[0x18] = param_1[0x18];
  *(int *)(param_1[0x18] + 8) = param_1[0x18];
  param_1[0x19] = 0;
  local_8._0_1_ = 9;
  iVar2 = FUN_007601f0();
  param_1[0x1b] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x1b] + 4) = param_1[0x1b];
  *(int *)param_1[0x1b] = param_1[0x1b];
  *(int *)(param_1[0x1b] + 8) = param_1[0x1b];
  param_1[0x1c] = 0;
  local_8._0_1_ = 10;
  iVar2 = FUN_007601f0();
  param_1[0x1e] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x1e] + 4) = param_1[0x1e];
  *(int *)param_1[0x1e] = param_1[0x1e];
  *(int *)(param_1[0x1e] + 8) = param_1[0x1e];
  param_1[0x1f] = 0;
  local_8._0_1_ = 0xb;
  iVar2 = FUN_007601f0();
  param_1[0x21] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x21] + 4) = param_1[0x21];
  *(int *)param_1[0x21] = param_1[0x21];
  *(int *)(param_1[0x21] + 8) = param_1[0x21];
  param_1[0x22] = 0;
  local_8._0_1_ = 0xc;
  iVar2 = FUN_007601f0();
  param_1[0x24] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x24] + 4) = param_1[0x24];
  *(int *)param_1[0x24] = param_1[0x24];
  *(int *)(param_1[0x24] + 8) = param_1[0x24];
  param_1[0x25] = 0;
  local_8._0_1_ = 0xd;
  iVar2 = FUN_007601f0();
  param_1[0x27] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x27] + 4) = param_1[0x27];
  *(int *)param_1[0x27] = param_1[0x27];
  *(int *)(param_1[0x27] + 8) = param_1[0x27];
  param_1[0x28] = 0;
  local_8._0_1_ = 0xe;
  iVar2 = FUN_007601f0();
  param_1[0x2a] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x2a] + 4) = param_1[0x2a];
  *(int *)param_1[0x2a] = param_1[0x2a];
  *(int *)(param_1[0x2a] + 8) = param_1[0x2a];
  param_1[0x2b] = 0;
  local_8._0_1_ = 0xf;
  iVar2 = FUN_007601f0();
  param_1[0x2d] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x2d] + 4) = param_1[0x2d];
  *(int *)param_1[0x2d] = param_1[0x2d];
  *(int *)(param_1[0x2d] + 8) = param_1[0x2d];
  param_1[0x2e] = 0;
  local_8._0_1_ = 0x10;
  iVar2 = FUN_007601f0();
  param_1[0x30] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x30] + 4) = param_1[0x30];
  *(int *)param_1[0x30] = param_1[0x30];
  *(int *)(param_1[0x30] + 8) = param_1[0x30];
  param_1[0x31] = 0;
  local_8._0_1_ = 0x11;
  iVar2 = FUN_007601f0();
  param_1[0x33] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x33] + 4) = param_1[0x33];
  *(int *)param_1[0x33] = param_1[0x33];
  *(int *)(param_1[0x33] + 8) = param_1[0x33];
  param_1[0x34] = 0;
  local_8._0_1_ = 0x12;
  iVar2 = FUN_007601f0();
  param_1[0x36] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x36] + 4) = param_1[0x36];
  *(int *)param_1[0x36] = param_1[0x36];
  *(int *)(param_1[0x36] + 8) = param_1[0x36];
  param_1[0x37] = 0;
  local_8._0_1_ = 0x13;
  iVar2 = FUN_007601f0();
  param_1[0x39] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x39] + 4) = param_1[0x39];
  *(int *)param_1[0x39] = param_1[0x39];
  *(int *)(param_1[0x39] + 8) = param_1[0x39];
  param_1[0x3a] = 0;
  local_8._0_1_ = 0x14;
  iVar2 = FUN_007601f0();
  param_1[0x3c] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x3c] + 4) = param_1[0x3c];
  *(int *)param_1[0x3c] = param_1[0x3c];
  *(int *)(param_1[0x3c] + 8) = param_1[0x3c];
  param_1[0x3d] = 0;
  local_8._0_1_ = 0x15;
  iVar2 = FUN_007601f0();
  param_1[0x3f] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x3f] + 4) = param_1[0x3f];
  *(int *)param_1[0x3f] = param_1[0x3f];
  *(int *)(param_1[0x3f] + 8) = param_1[0x3f];
  param_1[0x40] = 0;
  local_8._0_1_ = 0x16;
  iVar2 = FUN_007601f0();
  param_1[0x42] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x42] + 4) = param_1[0x42];
  *(int *)param_1[0x42] = param_1[0x42];
  *(int *)(param_1[0x42] + 8) = param_1[0x42];
  param_1[0x43] = 0;
  local_8._0_1_ = 0x17;
  iVar2 = FUN_007601f0();
  param_1[0x45] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x45] + 4) = param_1[0x45];
  *(int *)param_1[0x45] = param_1[0x45];
  *(int *)(param_1[0x45] + 8) = param_1[0x45];
  param_1[0x46] = 0;
  local_8._0_1_ = 0x18;
  iVar2 = FUN_007601f0();
  param_1[0x48] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x48] + 4) = param_1[0x48];
  *(int *)param_1[0x48] = param_1[0x48];
  *(int *)(param_1[0x48] + 8) = param_1[0x48];
  param_1[0x49] = 0;
  local_8._0_1_ = 0x19;
  iVar2 = FUN_007601f0();
  param_1[0x4b] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x4b] + 4) = param_1[0x4b];
  *(int *)param_1[0x4b] = param_1[0x4b];
  *(int *)(param_1[0x4b] + 8) = param_1[0x4b];
  param_1[0x4c] = 0;
  local_8._0_1_ = 0x1a;
  iVar2 = FUN_007601f0();
  param_1[0x4e] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x4e] + 4) = param_1[0x4e];
  *(int *)param_1[0x4e] = param_1[0x4e];
  *(int *)(param_1[0x4e] + 8) = param_1[0x4e];
  param_1[0x4f] = 0;
  local_8._0_1_ = 0x1b;
  iVar2 = FUN_007601f0();
  param_1[0x51] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x51] + 4) = param_1[0x51];
  *(int *)param_1[0x51] = param_1[0x51];
  *(int *)(param_1[0x51] + 8) = param_1[0x51];
  param_1[0x52] = 0;
  local_8._0_1_ = 0x1c;
  iVar2 = FUN_007601f0();
  param_1[0x54] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x54] + 4) = param_1[0x54];
  *(int *)param_1[0x54] = param_1[0x54];
  *(int *)(param_1[0x54] + 8) = param_1[0x54];
  param_1[0x55] = 0;
  local_8._0_1_ = 0x1d;
  iVar2 = FUN_007601f0();
  param_1[0x57] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x57] + 4) = param_1[0x57];
  *(int *)param_1[0x57] = param_1[0x57];
  *(int *)(param_1[0x57] + 8) = param_1[0x57];
  param_1[0x58] = 0;
  local_8._0_1_ = 0x1e;
  iVar2 = FUN_007601f0();
  param_1[0x5a] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x5a] + 4) = param_1[0x5a];
  *(int *)param_1[0x5a] = param_1[0x5a];
  *(int *)(param_1[0x5a] + 8) = param_1[0x5a];
  param_1[0x5b] = 0;
  local_8._0_1_ = 0x1f;
  iVar2 = FUN_007601f0();
  param_1[0x5d] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x5d] + 4) = param_1[0x5d];
  *(int *)param_1[0x5d] = param_1[0x5d];
  *(int *)(param_1[0x5d] + 8) = param_1[0x5d];
  param_1[0x5e] = 0;
  local_8._0_1_ = 0x20;
  iVar2 = FUN_007601f0();
  param_1[0x60] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x60] + 4) = param_1[0x60];
  *(int *)param_1[0x60] = param_1[0x60];
  *(int *)(param_1[0x60] + 8) = param_1[0x60];
  param_1[0x61] = 0;
  local_8._0_1_ = 0x21;
  iVar2 = FUN_007601f0();
  param_1[99] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[99] + 4) = param_1[99];
  *(int *)param_1[99] = param_1[99];
  *(int *)(param_1[99] + 8) = param_1[99];
  param_1[100] = 0;
  local_8._0_1_ = 0x22;
  iVar2 = FUN_007601f0();
  param_1[0x66] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x66] + 4) = param_1[0x66];
  *(int *)param_1[0x66] = param_1[0x66];
  *(int *)(param_1[0x66] + 8) = param_1[0x66];
  param_1[0x67] = 0;
  local_8._0_1_ = 0x23;
  iVar2 = FUN_007601f0();
  param_1[0x69] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x69] + 4) = param_1[0x69];
  *(int *)param_1[0x69] = param_1[0x69];
  *(int *)(param_1[0x69] + 8) = param_1[0x69];
  param_1[0x6a] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  local_8._0_1_ = 0x27;
  iVar2 = FUN_007601f0();
  param_1[0x78] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x78] + 4) = param_1[0x78];
  *(int *)param_1[0x78] = param_1[0x78];
  *(int *)(param_1[0x78] + 8) = param_1[0x78];
  param_1[0x79] = 0;
  local_8._0_1_ = 0x28;
  iVar2 = FUN_007601f0();
  param_1[0x7b] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x7b] + 4) = param_1[0x7b];
  *(int *)param_1[0x7b] = param_1[0x7b];
  *(int *)(param_1[0x7b] + 8) = param_1[0x7b];
  param_1[0x7c] = 0;
  local_8._0_1_ = 0x29;
  iVar2 = FUN_007601f0();
  param_1[0x7e] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x7e] + 4) = param_1[0x7e];
  *(int *)param_1[0x7e] = param_1[0x7e];
  *(int *)(param_1[0x7e] + 8) = param_1[0x7e];
  param_1[0x7f] = 0;
  local_8._0_1_ = 0x2a;
  iVar2 = FUN_007601f0();
  param_1[0x81] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x81] + 4) = param_1[0x81];
  *(int *)param_1[0x81] = param_1[0x81];
  *(int *)(param_1[0x81] + 8) = param_1[0x81];
  param_1[0x82] = 0;
  local_8._0_1_ = 0x2b;
  iVar2 = FUN_007601f0();
  param_1[0x84] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x84] + 4) = param_1[0x84];
  *(int *)param_1[0x84] = param_1[0x84];
  *(int *)(param_1[0x84] + 8) = param_1[0x84];
  param_1[0x85] = 0;
  local_8._0_1_ = 0x2c;
  iVar2 = FUN_007601f0();
  param_1[0x87] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x87] + 4) = param_1[0x87];
  *(int *)param_1[0x87] = param_1[0x87];
  *(int *)(param_1[0x87] + 8) = param_1[0x87];
  param_1[0x88] = 0;
  local_8._0_1_ = 0x2d;
  iVar2 = FUN_007601f0();
  param_1[0x8a] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x8a] + 4) = param_1[0x8a];
  *(int *)param_1[0x8a] = param_1[0x8a];
  *(int *)(param_1[0x8a] + 8) = param_1[0x8a];
  param_1[0x8b] = 0;
  local_8._0_1_ = 0x2e;
  iVar2 = FUN_007601f0();
  param_1[0x8d] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x8d] + 4) = param_1[0x8d];
  *(int *)param_1[0x8d] = param_1[0x8d];
  *(int *)(param_1[0x8d] + 8) = param_1[0x8d];
  param_1[0x8e] = 0;
  local_8._0_1_ = 0x2f;
  iVar2 = FUN_007601f0();
  param_1[0x90] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x90] + 4) = param_1[0x90];
  *(int *)param_1[0x90] = param_1[0x90];
  *(int *)(param_1[0x90] + 8) = param_1[0x90];
  param_1[0x91] = 0;
  local_8._0_1_ = 0x30;
  iVar2 = FUN_007601f0();
  param_1[0x93] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x93] + 4) = param_1[0x93];
  *(int *)param_1[0x93] = param_1[0x93];
  *(int *)(param_1[0x93] + 8) = param_1[0x93];
  param_1[0x94] = 0;
  local_8._0_1_ = 0x31;
  iVar2 = FUN_007601f0();
  param_1[0x96] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x96] + 4) = param_1[0x96];
  *(int *)param_1[0x96] = param_1[0x96];
  *(int *)(param_1[0x96] + 8) = param_1[0x96];
  param_1[0x97] = 0;
  local_8._0_1_ = 0x32;
  iVar2 = FUN_007601f0();
  param_1[0x99] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x99] + 4) = param_1[0x99];
  *(int *)param_1[0x99] = param_1[0x99];
  *(int *)(param_1[0x99] + 8) = param_1[0x99];
  param_1[0x9a] = 0;
  local_8._0_1_ = 0x33;
  iVar2 = FUN_007601f0();
  param_1[0x9c] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x9c] + 4) = param_1[0x9c];
  *(int *)param_1[0x9c] = param_1[0x9c];
  *(int *)(param_1[0x9c] + 8) = param_1[0x9c];
  param_1[0x9d] = 0;
  local_8._0_1_ = 0x34;
  iVar2 = FUN_007601f0();
  param_1[0x9f] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x9f] + 4) = param_1[0x9f];
  *(int *)param_1[0x9f] = param_1[0x9f];
  *(int *)(param_1[0x9f] + 8) = param_1[0x9f];
  param_1[0xa0] = 0;
  local_8 = CONCAT31(local_8._1_3_,0x35);
  iVar2 = FUN_007601f0();
  param_1[0xa2] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0xa2] + 4) = param_1[0xa2];
  *(int *)param_1[0xa2] = param_1[0xa2];
  *(int *)(param_1[0xa2] + 8) = param_1[0xa2];
  param_1[0xa3] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ac0ef0 @ 00ac0ef0 (10715 bytes) ---

void __fastcall FUN_00ac0ef0(int param_1)

{
  uint uVar1;
  short sVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puStack_610;
  undefined1 *puStack_60c;
  ushort *puStack_608;
  ushort *puStack_604;
  uint local_600;
  undefined1 local_5f0 [12];
  undefined1 local_5e4 [12];
  undefined1 local_5d8 [12];
  undefined1 local_5cc [12];
  undefined1 local_5c0 [12];
  undefined1 local_5b4 [12];
  undefined1 local_5a8 [12];
  undefined1 local_59c [12];
  undefined1 local_590 [12];
  undefined1 local_584 [12];
  undefined1 local_578 [12];
  undefined1 local_56c [12];
  undefined1 local_560 [12];
  undefined1 local_554 [12];
  undefined1 local_548 [12];
  undefined1 local_53c [12];
  undefined1 local_530 [12];
  undefined1 local_524 [12];
  undefined1 local_518 [12];
  undefined1 local_50c [12];
  undefined1 local_500 [12];
  undefined1 local_4f4 [12];
  undefined1 local_4e8 [12];
  undefined1 local_4dc [12];
  undefined1 local_4d0 [12];
  undefined1 local_4c4 [12];
  undefined1 local_4b8 [12];
  undefined1 local_4ac [12];
  undefined1 local_4a0 [12];
  undefined1 local_494 [12];
  undefined1 local_488 [12];
  undefined1 local_47c [12];
  undefined1 local_470 [12];
  undefined1 local_464 [12];
  undefined1 local_458 [12];
  undefined1 local_44c [12];
  undefined1 local_440 [12];
  undefined1 local_434 [8];
  int local_42c;
  int local_428;
  int local_424;
  int local_420;
  int local_41c;
  undefined4 local_418;
  int local_414;
  undefined4 local_410;
  int local_40c;
  undefined4 local_408;
  int local_404;
  undefined4 local_400;
  int local_3fc;
  undefined4 local_3f8;
  int local_3f4;
  undefined4 local_3f0;
  int local_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  int local_3dc;
  undefined4 local_3d8;
  int local_3d4;
  undefined4 local_3d0;
  int local_3cc;
  undefined4 local_3c8;
  int local_3c4;
  undefined4 local_3c0;
  int local_3bc;
  undefined4 local_3b8;
  int local_3b4;
  undefined4 local_3b0;
  int local_3ac;
  undefined4 local_3a8;
  int local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined4 local_398;
  int local_394;
  undefined4 local_390;
  int local_38c;
  undefined4 local_388;
  int local_384;
  undefined4 local_380;
  int local_37c;
  undefined4 local_378;
  undefined4 local_374;
  undefined4 local_370;
  int local_36c;
  undefined4 local_368;
  int local_364;
  undefined4 local_360;
  int local_35c;
  undefined4 local_358;
  int local_354;
  undefined4 local_350;
  int local_34c;
  undefined4 local_348;
  int local_344;
  undefined4 local_340;
  int local_33c;
  undefined4 local_338;
  int local_334;
  undefined4 local_330;
  int local_32c;
  undefined4 local_328;
  int local_324;
  undefined4 local_320;
  int local_31c;
  undefined4 local_318;
  int local_314;
  undefined4 local_310;
  int local_30c;
  undefined4 local_308;
  int local_304;
  undefined1 local_300 [4];
  int local_2fc;
  int local_2f8;
  undefined4 local_2f4;
  uint local_2f0;
  int local_2ec;
  undefined1 local_2e8 [4];
  int local_2e4;
  int local_2e0;
  undefined4 local_2dc;
  undefined1 local_2d8 [4];
  int local_2d4;
  int local_2d0;
  undefined4 local_2cc;
  undefined1 local_2c8 [4];
  int local_2c4;
  int local_2c0;
  undefined4 local_2bc;
  undefined1 local_2b8 [4];
  int local_2b4;
  int local_2b0;
  undefined4 local_2ac;
  undefined1 local_2a8 [4];
  int local_2a4;
  int local_2a0;
  undefined4 local_29c;
  undefined1 local_298 [4];
  int local_294;
  int local_290;
  undefined4 local_28c;
  undefined1 local_288 [4];
  int local_284;
  int local_280;
  undefined4 local_27c;
  undefined1 local_278 [4];
  int local_274;
  int local_270;
  undefined4 local_26c;
  undefined1 local_268 [4];
  int local_264;
  int local_260;
  undefined4 local_25c;
  undefined1 local_258 [4];
  int local_254;
  int local_250;
  undefined4 local_24c;
  undefined1 local_248 [4];
  int local_244;
  int local_240;
  undefined4 local_23c;
  undefined1 local_238 [4];
  int local_234;
  int local_230;
  undefined4 local_22c;
  undefined1 local_228 [4];
  int local_224;
  int local_220;
  undefined4 local_21c;
  undefined1 local_218 [4];
  int local_214;
  int local_210;
  undefined4 local_20c;
  undefined1 local_208 [4];
  int local_204;
  int local_200;
  undefined4 local_1fc;
  undefined1 local_1f8 [4];
  int local_1f4;
  int local_1f0;
  undefined4 local_1ec;
  undefined1 local_1e8 [4];
  int local_1e4;
  int local_1e0;
  undefined4 local_1dc;
  undefined1 local_1d8 [4];
  int local_1d4;
  int local_1d0;
  undefined4 local_1cc;
  undefined1 local_1c8 [4];
  int local_1c4;
  int local_1c0;
  undefined4 local_1bc;
  undefined1 local_1b8 [4];
  int local_1b4;
  int local_1b0;
  undefined4 local_1ac;
  undefined1 local_1a8 [4];
  int local_1a4;
  int local_1a0;
  undefined4 local_19c;
  undefined1 local_198 [4];
  int local_194;
  int local_190;
  undefined4 local_18c;
  undefined1 local_188 [4];
  int local_184;
  int local_180;
  undefined4 local_17c;
  undefined1 local_178 [4];
  int local_174;
  int local_170;
  undefined4 local_16c;
  int local_168;
  undefined1 local_164 [4];
  int local_160;
  int local_15c;
  undefined4 local_158;
  undefined1 local_154 [4];
  int local_150;
  int local_14c;
  undefined4 local_148;
  undefined1 local_144 [4];
  int local_140;
  int local_13c;
  undefined4 local_138;
  undefined1 local_134 [4];
  int local_130;
  int local_12c;
  undefined4 local_128;
  undefined1 local_124 [4];
  int local_120;
  int local_11c;
  undefined4 local_118;
  undefined1 local_114 [4];
  int local_110;
  int local_10c;
  undefined4 local_108;
  undefined1 local_104 [4];
  int local_100;
  int local_fc;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  int local_f0;
  int local_ec;
  undefined4 local_e8;
  undefined1 local_e4 [4];
  int local_e0;
  int local_dc;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  int local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  int local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  int local_a0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  undefined1 *local_94;
  int local_90;
  ushort local_8c [2];
  uint local_88;
  undefined1 local_84 [4];
  uint local_80;
  undefined1 local_7c [8];
  int local_74;
  undefined4 local_70;
  uint local_6c;
  undefined1 local_65;
  ushort local_64 [2];
  undefined2 local_60;
  undefined2 local_5c [2];
  undefined4 local_58;
  undefined1 *local_54;
  undefined2 local_50 [2];
  undefined2 local_4c [2];
  undefined2 local_48 [4];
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
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c25572;
  local_10 = ExceptionList;
  local_600 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puStack_604 = (ushort *)(param_1 + -0x290);
  puStack_608 = (ushort *)0xac0f31;
  local_14 = local_600;
  FUN_00a252d6();
  puStack_604 = local_8c;
  puStack_608 = (ushort *)0xac0f3f;
  FUN_00a2532d();
  local_2ec = 0;
  if (local_8c[0] != 0) {
    local_374 = 0xffffffff;
    local_3e4 = 0xffffffff;
    local_39c = 0xffffffff;
    local_308 = 0xffffffff;
    local_310 = 0xffffffff;
    local_318 = 0xffffffff;
    local_320 = 0xffffffff;
    local_328 = 0xffffffff;
    local_424 = param_1 + -0x28c;
    local_42c = param_1 + -0x280;
    local_420 = param_1 + -0x274;
    local_30c = param_1 + -0x268;
    local_394 = param_1 + -0x25c;
    local_40c = param_1 + -0x250;
    local_314 = param_1 + -0x244;
    local_3a4 = param_1 + -0x238;
    local_31c = param_1 + -0x22c;
    local_3ec = param_1 + -0x220;
    local_324 = param_1 + -0x214;
    local_3ac = param_1 + -0x208;
    local_32c = param_1 + -0x1fc;
    local_41c = param_1 + -0x1f0;
    local_334 = param_1 + -0x1e4;
    local_3b4 = param_1 + -0x1d8;
    local_33c = param_1 + -0x130;
    local_3f4 = param_1 + -0x124;
    local_344 = param_1 + -0x118;
    local_3bc = param_1 + -0x10c;
    local_34c = param_1 + -0x100;
    local_414 = param_1 + -0xf4;
    local_400 = 0;
    local_330 = 0;
    local_338 = 0;
    local_340 = 0;
    local_348 = 0;
    local_350 = 0;
    local_358 = 0;
    local_360 = 0;
    local_368 = 0;
    local_370 = 0;
    local_378 = 0;
    local_380 = 0;
    local_388 = 0;
    local_390 = 0;
    local_398 = 0;
    local_3a0 = 0;
    local_3a8 = 0;
    local_3b0 = 0;
    local_3b8 = 0;
    local_3c0 = 0;
    local_3c8 = 0;
    local_3d0 = 0;
    local_3d8 = 0;
    local_3e0 = 0;
    local_3e8 = 0;
    local_3f0 = 0;
    local_3f8 = 0;
    local_354 = param_1 + -0xb8;
    local_3c4 = param_1 + -0xac;
    local_35c = param_1 + -0xa0;
    local_3fc = param_1 + -0x94;
    local_364 = param_1 + -0x88;
    local_3cc = param_1 + -0x7c;
    local_36c = param_1 + -0x70;
    local_428 = param_1 + -100;
    local_304 = param_1 + -0x58;
    local_3d4 = param_1 + -0x4c;
    local_37c = param_1 + -0x40;
    local_404 = param_1 + -0x34;
    local_384 = param_1 + -0x28;
    local_3dc = param_1 + -0x1c;
    local_38c = param_1 + -0x10;
    do {
      local_98 = (undefined1 *)0x0;
      local_94 = (undefined1 *)0x0;
      local_90 = 0;
      puStack_604 = local_34;
      local_8 = 0;
      puStack_608 = (ushort *)0xac11e7;
      FUN_00a2532d();
      if (local_34[0] == 0) {
        sVar2 = 0;
      }
      else {
        sVar2 = (short)((int)((local_34[0] - 1) + ((int)(local_34[0] - 1) >> 0x1f & 7U)) >> 3) + 1;
      }
      local_a0 = (int)sVar2;
      local_88 = 0;
      if (0 < local_a0) {
        do {
          puStack_604 = (ushort *)&local_65;
          puStack_608 = (ushort *)0xac122b;
          FUN_00a25282();
          puVar4 = local_94;
          if ((local_98 == (undefined1 *)0x0) ||
             ((uint)(local_90 - (int)local_98) <= (uint)((int)local_94 - (int)local_98))) {
            if (local_94 < local_98) {
              puStack_604 = (ushort *)0xac1266;
              FUN_004dd294();
            }
            puStack_604 = (ushort *)&local_65;
            puStack_608 = (ushort *)puVar4;
            puStack_60c = local_9c;
            puStack_610 = local_434;
            FUN_005fcfe0();
          }
          else {
            *local_94 = local_65;
            local_94 = local_94 + 1;
          }
          local_88 = local_88 + 1;
        } while ((int)(local_88 & 0xffff) < local_a0);
      }
      puStack_604 = (ushort *)&local_58;
      puStack_608 = (ushort *)0xac12a9;
      FUN_00a252d6();
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_2b4 = 0;
      local_2b0 = 0;
      local_2ac = 0;
      local_294 = 0;
      local_290 = 0;
      local_28c = 0;
      local_274 = 0;
      local_270 = 0;
      local_26c = 0;
      local_2fc = 0;
      local_2f8 = 0;
      local_2f4 = 0;
      local_254 = 0;
      local_250 = 0;
      local_24c = 0;
      local_234 = 0;
      local_230 = 0;
      local_22c = 0;
      local_214 = 0;
      local_210 = 0;
      local_20c = 0;
      local_1f4 = 0;
      local_1f0 = 0;
      local_1ec = 0;
      local_1d4 = 0;
      local_1d0 = 0;
      local_1cc = 0;
      local_1b4 = 0;
      local_1b0 = 0;
      local_1ac = 0;
      local_194 = 0;
      local_190 = 0;
      local_18c = 0;
      local_174 = 0;
      local_170 = 0;
      local_16c = 0;
      local_160 = 0;
      local_15c = 0;
      local_158 = 0;
      local_140 = 0;
      local_13c = 0;
      local_138 = 0;
      local_120 = 0;
      local_11c = 0;
      local_118 = 0;
      local_100 = 0;
      local_fc = 0;
      local_f8 = 0;
      local_e0 = 0;
      local_dc = 0;
      local_d8 = 0;
      local_c0 = 0;
      local_bc = 0;
      local_b8 = 0;
      local_1e4 = 0;
      local_1e0 = 0;
      local_1dc = 0;
      local_2c4 = 0;
      local_2c0 = 0;
      local_2bc = 0;
      local_1c4 = 0;
      local_1c0 = 0;
      local_1bc = 0;
      local_264 = 0;
      local_260 = 0;
      local_25c = 0;
      local_1a4 = 0;
      local_1a0 = 0;
      local_19c = 0;
      local_2e4 = 0;
      local_2e0 = 0;
      local_2dc = 0;
      local_184 = 0;
      local_180 = 0;
      local_17c = 0;
      local_244 = 0;
      local_240 = 0;
      local_23c = 0;
      local_b0 = 0;
      local_ac = 0;
      local_a8 = 0;
      local_2a4 = 0;
      local_2a0 = 0;
      local_29c = 0;
      local_150 = 0;
      local_14c = 0;
      local_148 = 0;
      local_224 = 0;
      local_220 = 0;
      local_21c = 0;
      local_130 = 0;
      local_12c = 0;
      local_128 = 0;
      local_2d4 = 0;
      local_2d0 = 0;
      local_2cc = 0;
      local_110 = 0;
      local_10c = 0;
      local_108 = 0;
      local_204 = 0;
      local_200 = 0;
      local_1fc = 0;
      local_f0 = 0;
      local_ec = 0;
      local_e8 = 0;
      local_284 = 0;
      local_280 = 0;
      local_27c = 0;
      local_d0 = 0;
      local_cc = 0;
      local_c8 = 0;
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_400;
      local_8._0_1_ = 0x26;
      puStack_60c = (undefined1 *)0xac156c;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_374;
      puStack_60c = (undefined1 *)0xac1583;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3e4;
      puStack_60c = (undefined1 *)0xac159a;
      FUN_006a42d0();
      puStack_604 = (ushort *)0x0;
      puStack_608 = (ushort *)&DAT_00c4f132;
      local_6c = 0xf;
      local_70 = 0;
      local_80 = local_80 & 0xffffff00;
      puStack_60c = (undefined1 *)0xac15b1;
      FUN_004096a0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)local_84;
      local_8._0_1_ = 0x27;
      puStack_60c = (undefined1 *)0xac15c9;
      FUN_00982450();
      local_8 = CONCAT31(local_8._1_3_,0x26);
      if (0xf < local_6c) {
        puStack_604 = (ushort *)local_80;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac15dc;
        FUN_004013b0();
      }
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = &local_60;
      local_60 = 0;
      puStack_60c = (undefined1 *)0xac15f7;
      FUN_00ab9020();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_39c;
      puStack_60c = (undefined1 *)0xac160e;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_308;
      puStack_60c = (undefined1 *)0xac1625;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_310;
      puStack_60c = (undefined1 *)0xac163c;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_318;
      puStack_60c = (undefined1 *)0xac1653;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_320;
      puStack_60c = (undefined1 *)0xac166a;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_328;
      puStack_60c = (undefined1 *)0xac1681;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_330;
      puStack_60c = (undefined1 *)0xac1698;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_338;
      puStack_60c = (undefined1 *)0xac16af;
      FUN_006a4260();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_340;
      puStack_60c = (undefined1 *)0xac16c6;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_348;
      puStack_60c = (undefined1 *)0xac16dd;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_350;
      puStack_60c = (undefined1 *)0xac16f4;
      FUN_006a4260();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_358;
      puStack_60c = (undefined1 *)0xac170b;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_360;
      puStack_60c = (undefined1 *)0xac1722;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_368;
      puStack_60c = (undefined1 *)0xac1739;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_370;
      puStack_60c = (undefined1 *)0xac1750;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_378;
      puStack_60c = (undefined1 *)0xac1767;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_380;
      puStack_60c = (undefined1 *)0xac177e;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_388;
      puStack_60c = (undefined1 *)0xac1795;
      FUN_00ab9090();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_390;
      puStack_60c = (undefined1 *)0xac17ac;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_398;
      puStack_60c = (undefined1 *)0xac17c3;
      FUN_00ab9090();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3a0;
      puStack_60c = (undefined1 *)0xac17da;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3a8;
      puStack_60c = (undefined1 *)0xac17f1;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3b0;
      puStack_60c = (undefined1 *)0xac1808;
      FUN_006a4260();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3b8;
      puStack_60c = (undefined1 *)0xac181f;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3c0;
      puStack_60c = (undefined1 *)0xac1836;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3c8;
      puStack_60c = (undefined1 *)0xac184d;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3d0;
      puStack_60c = (undefined1 *)0xac1864;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3d8;
      puStack_60c = (undefined1 *)0xac187b;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3e0;
      puStack_60c = (undefined1 *)0xac1892;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3e8;
      puStack_60c = (undefined1 *)0xac18a9;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3f0;
      puStack_60c = (undefined1 *)0xac18c0;
      FUN_006a42d0();
      puStack_608 = (ushort *)(uint)local_34[0];
      puStack_604 = (ushort *)&local_3f8;
      puStack_60c = (undefined1 *)0xac18d7;
      FUN_006a42d0();
      local_2f0 = 0;
      if (0 < local_a0) {
        local_88 = 0;
        puVar4 = local_98;
        do {
          local_60 = CONCAT11(0x80,(undefined1)local_60);
          local_168 = 0;
          uVar5 = local_88;
          uVar6 = local_2f0;
          do {
            uVar1 = local_168 + uVar6 * 8;
            local_54 = (undefined1 *)(uVar1 & 0xffff);
            if (local_34[0] <= (ushort)uVar1) break;
            if ((puVar4 == (undefined1 *)0x0) || ((uint)((int)local_94 - (int)puVar4) <= uVar5)) {
              puStack_604 = (ushort *)0xac1934;
              FUN_004dd294();
              uVar5 = local_88;
              puVar4 = local_98;
            }
            if ((puVar4[uVar5] & local_60._1_1_) != 0) {
              puStack_604 = local_4c;
              puStack_608 = (ushort *)0xac1957;
              FUN_00a252d6();
              uVar5 = (uint)local_54 & 0xffff;
              if ((local_2b4 == 0) || ((uint)(local_2b0 - local_2b4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1978;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_2b4 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xac1991;
              FUN_00a252d6();
              if ((local_294 == 0) || ((uint)(local_290 - local_294 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac19ae;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_294 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xac19c7;
              FUN_00a252d6();
              if ((local_274 == 0) || ((uint)(local_270 - local_274 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac19e4;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)local_30;
              *(undefined2 *)(local_274 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xac19fd;
              FUN_00a25c5a();
              if ((local_2fc == 0) || ((uint)((local_2f8 - local_2fc) / 0x1c) <= uVar5)) {
                puStack_604 = (ushort *)0xac1a2d;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)0xffffffff;
              puStack_608 = (ushort *)0x0;
              puStack_60c = local_30;
              puStack_610 = (undefined1 *)0xac1a4b;
              FUN_004095b0();
              local_64[0] = local_64[0] & 0x80c0;
              puStack_604 = (ushort *)0x2;
              puStack_608 = local_64;
              puStack_60c = (undefined1 *)0xac1a60;
              FUN_00a255cd();
              if ((local_254 == 0) || ((uint)(local_250 - local_254 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1a7d;
                FUN_004dd294();
              }
              *(ushort *)(local_254 + uVar5 * 2) = local_64[0];
              puStack_604 = local_4c;
              puStack_608 = (ushort *)0xac1a96;
              FUN_00a252d6();
              if ((local_234 == 0) || ((uint)(local_230 - local_234 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1ab3;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_234 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xac1acc;
              FUN_00a252d6();
              if ((local_214 == 0) || ((uint)(local_210 - local_214 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1ae9;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_214 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xac1b02;
              FUN_00a252d6();
              if ((local_1f4 == 0) || ((uint)(local_1f0 - local_1f4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1b1f;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_1f4 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xac1b38;
              FUN_00a252d6();
              if ((local_1d4 == 0) || ((uint)(local_1d0 - local_1d4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1b55;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_1d4 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xac1b6e;
              FUN_00a252d6();
              if ((local_1b4 == 0) || ((uint)(local_1b0 - local_1b4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1b8b;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_1b4 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xac1ba4;
              FUN_00a252d6();
              if ((local_194 == 0) || ((uint)(local_190 - local_194 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1bc1;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_194 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xac1bda;
              FUN_00a252d6();
              if ((local_174 == 0) || ((uint)(local_170 - local_174 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1bf7;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)&local_a4;
              *(undefined2 *)(local_174 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xac1c13;
              FUN_00a253d9();
              if ((local_160 == 0) || ((uint)(local_15c - local_160 >> 2) <= uVar5)) {
                puStack_604 = (ushort *)0xac1c31;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined4 *)(local_160 + uVar5 * 4) = local_a4;
              puStack_608 = (ushort *)0xac1c4b;
              FUN_00a2532d();
              if ((local_140 == 0) || ((uint)(local_13c - local_140 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1c68;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_140 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xac1c81;
              FUN_00a252d6();
              if ((local_120 == 0) || ((uint)(local_11c - local_120 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1c9e;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)&local_a4;
              *(undefined2 *)(local_120 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xac1cba;
              FUN_00a253d9();
              if ((local_100 == 0) || ((uint)(local_fc - local_100 >> 2) <= uVar5)) {
                puStack_604 = (ushort *)0xac1cd8;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined4 *)(local_100 + uVar5 * 4) = local_a4;
              puStack_608 = (ushort *)0xac1cf2;
              FUN_00a2532d();
              if ((local_e0 == 0) || ((uint)(local_dc - local_e0 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1d0f;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_e0 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xac1d28;
              FUN_00a2532d();
              if ((local_c0 == 0) || ((uint)(local_bc - local_c0 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1d45;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_c0 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xac1d5e;
              FUN_00a2532d();
              if ((local_1e4 == 0) || ((uint)(local_1e0 - local_1e4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1d7b;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_1e4 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xac1d94;
              FUN_00a2532d();
              if ((local_2c4 == 0) || ((uint)(local_2c0 - local_2c4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1db1;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_2c4 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xac1dca;
              FUN_00a2532d();
              if ((local_1c4 == 0) || ((uint)(local_1c0 - local_1c4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1de7;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_1c4 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xac1e00;
              FUN_00a2532d();
              if ((local_264 == 0) || ((uint)(local_260 - local_264 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1e1d;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)&local_408;
              *(undefined2 *)(local_264 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xac1e39;
              FUN_00a2542e();
              if ((local_1a4 == 0) || ((uint)(local_1a0 - local_1a4 >> 2) <= uVar5)) {
                puStack_604 = (ushort *)0xac1e57;
                FUN_004dd294();
              }
              puStack_604 = local_5c;
              *(undefined4 *)(local_1a4 + uVar5 * 4) = local_408;
              puStack_608 = (ushort *)0xac1e71;
              FUN_00a2532d();
              if ((local_2e4 == 0) || ((uint)(local_2e0 - local_2e4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1e8e;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)&local_410;
              *(undefined2 *)(local_2e4 + uVar5 * 2) = local_5c[0];
              puStack_608 = (ushort *)0xac1eaa;
              FUN_00a25483();
              if ((local_184 == 0) || ((uint)(local_180 - local_184 >> 2) <= uVar5)) {
                puStack_604 = (ushort *)0xac1ec8;
                FUN_004dd294();
              }
              puStack_604 = local_5c;
              *(undefined4 *)(local_184 + uVar5 * 4) = local_410;
              puStack_608 = (ushort *)0xac1ee2;
              FUN_00a2532d();
              if ((local_244 == 0) || ((uint)(local_240 - local_244 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1eff;
                FUN_004dd294();
              }
              puStack_604 = local_5c;
              *(undefined2 *)(local_244 + uVar5 * 2) = local_5c[0];
              puStack_608 = (ushort *)0xac1f18;
              FUN_00a2532d();
              if ((local_b0 == 0) || ((uint)(local_ac - local_b0 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1f35;
                FUN_004dd294();
              }
              puStack_604 = (ushort *)&local_418;
              *(undefined2 *)(local_b0 + uVar5 * 2) = local_5c[0];
              puStack_608 = (ushort *)0xac1f51;
              FUN_00a25384();
              if ((local_2a4 == 0) || ((uint)(local_2a0 - local_2a4 >> 2) <= uVar5)) {
                puStack_604 = (ushort *)0xac1f6f;
                FUN_004dd294();
              }
              puStack_604 = local_5c;
              *(undefined4 *)(local_2a4 + uVar5 * 4) = local_418;
              puStack_608 = (ushort *)0xac1f89;
              FUN_00a2532d();
              if ((local_150 == 0) || ((uint)(local_14c - local_150 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1fa6;
                FUN_004dd294();
              }
              puStack_604 = local_5c;
              *(undefined2 *)(local_150 + uVar5 * 2) = local_5c[0];
              puStack_608 = (ushort *)0xac1fbf;
              FUN_00a2532d();
              if ((local_224 == 0) || ((uint)(local_220 - local_224 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac1fdc;
                FUN_004dd294();
              }
              puStack_604 = local_5c;
              *(undefined2 *)(local_224 + uVar5 * 2) = local_5c[0];
              puStack_608 = (ushort *)0xac1ff5;
              FUN_00a2532d();
              if ((local_130 == 0) || ((uint)(local_12c - local_130 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac2012;
                FUN_004dd294();
              }
              puStack_604 = local_4c;
              *(undefined2 *)(local_130 + uVar5 * 2) = local_5c[0];
              puStack_608 = (ushort *)0xac202b;
              FUN_00a252d6();
              if ((local_2d4 == 0) || ((uint)(local_2d0 - local_2d4 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac2048;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_2d4 + uVar5 * 2) = local_4c[0];
              puStack_608 = (ushort *)0xac2061;
              FUN_00a2532d();
              if ((local_110 == 0) || ((uint)(local_10c - local_110 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac207e;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_110 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xac2097;
              FUN_00a2532d();
              if ((local_204 == 0) || ((uint)(local_200 - local_204 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac20b4;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_204 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xac20cd;
              FUN_00a2532d();
              if ((local_f0 == 0) || ((uint)(local_ec - local_f0 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac20ea;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_f0 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xac2103;
              FUN_00a2532d();
              if ((local_284 == 0) || ((uint)(local_280 - local_284 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac2120;
                FUN_004dd294();
              }
              puStack_604 = local_50;
              *(undefined2 *)(local_284 + uVar5 * 2) = local_50[0];
              puStack_608 = (ushort *)0xac2139;
              FUN_00a2532d();
              if ((local_d0 == 0) || ((uint)(local_cc - local_d0 >> 1) <= uVar5)) {
                puStack_604 = (ushort *)0xac2156;
                FUN_004dd294();
              }
              *(undefined2 *)(local_d0 + uVar5 * 2) = local_50[0];
              uVar5 = local_88;
              puVar4 = local_98;
              uVar6 = local_2f0;
            }
            local_60 = CONCAT11(local_60._1_1_ >> 1,(undefined1)local_60);
            local_168 = local_168 + 1;
          } while ((ushort)local_168 < 8);
          local_2f0 = uVar6 + 1;
          local_88 = local_2f0 & 0xffff;
        } while ((int)local_88 < local_a0);
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_2b8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x28;
      puStack_608 = (ushort *)0xac21eb;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_50c;
      local_8._0_1_ = 0x29;
      puStack_60c = (undefined1 *)0xac2205;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2212;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac222f;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_298);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x2a;
      puStack_608 = (ushort *)0xac226d;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_590;
      local_8._0_1_ = 0x2b;
      puStack_60c = (undefined1 *)0xac2287;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2294;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac22b1;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_278);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x2c;
      puStack_608 = (ushort *)0xac22ef;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5a8;
      local_8._0_1_ = 0x2d;
      puStack_60c = (undefined1 *)0xac2309;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2316;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2333;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_00663410(local_300);
      puVar3 = (undefined2 *)FUN_00ab9250(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x2e;
      puStack_608 = (ushort *)0xac2371;
      FUN_00663410();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5c0;
      local_8._0_1_ = 0x2f;
      puStack_60c = (undefined1 *)0xac238b;
      FUN_006a5ae0();
      puStack_604 = (ushort *)0xac2393;
      FUN_005fd4c0();
      local_8._0_1_ = 0x26;
      puStack_604 = (ushort *)0xac239f;
      FUN_00b80300();
      local_54 = (undefined1 *)&puStack_610;
      FUN_006a3d70(local_258);
      puVar3 = (undefined2 *)FUN_00ab9100(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x30;
      puStack_608 = (ushort *)0xac23da;
      FUN_006a3d70();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5d8;
      local_8._0_1_ = 0x31;
      puStack_60c = (undefined1 *)0xac23f4;
      FUN_006a4c70();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2401;
        FUN_004013b0();
      }
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2415;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_238);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x32;
      puStack_608 = (ushort *)0xac2453;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5f0;
      local_8._0_1_ = 0x33;
      puStack_60c = (undefined1 *)0xac246d;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac247a;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2497;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_218);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x34;
      puStack_608 = (ushort *)0xac24d5;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_524;
      local_8._0_1_ = 0x35;
      puStack_60c = (undefined1 *)0xac24ef;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac24fc;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2519;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_1f8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x36;
      puStack_608 = (ushort *)0xac2557;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_464;
      local_8._0_1_ = 0x37;
      puStack_60c = (undefined1 *)0xac2571;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac257e;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac259b;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_1d8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x38;
      puStack_608 = (ushort *)0xac25d9;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5e4;
      local_8._0_1_ = 0x39;
      puStack_60c = (undefined1 *)0xac25f3;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2600;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac261d;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_1b8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x3a;
      puStack_608 = (ushort *)0xac265b;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_47c;
      local_8._0_1_ = 0x3b;
      puStack_60c = (undefined1 *)0xac2675;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2682;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac269f;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_198);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x3c;
      puStack_608 = (ushort *)0xac26dd;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_53c;
      local_8._0_1_ = 0x3d;
      puStack_60c = (undefined1 *)0xac26f7;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2704;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2721;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_178);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x3e;
      puStack_608 = (ushort *)0xac275f;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_494;
      local_8._0_1_ = 0x3f;
      puStack_60c = (undefined1 *)0xac2779;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2786;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac27a3;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_006ae890(local_164);
      puVar3 = (undefined2 *)FUN_00ab9170(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x40;
      puStack_608 = (ushort *)0xac27e1;
      FUN_006ae890();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_59c;
      local_8._0_1_ = 0x41;
      puStack_60c = (undefined1 *)0xac27fb;
      FUN_006a4d30();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2808;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2825;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_144);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x42;
      puStack_608 = (ushort *)0xac2863;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4ac;
      local_8._0_1_ = 0x43;
      puStack_60c = (undefined1 *)0xac287d;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac288a;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac28a7;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_124);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x44;
      puStack_608 = (ushort *)0xac28e5;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_554;
      local_8._0_1_ = 0x45;
      puStack_60c = (undefined1 *)0xac28ff;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac290c;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2929;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_006ae890(local_104);
      puVar3 = (undefined2 *)FUN_00ab9170(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x46;
      puStack_608 = (ushort *)0xac2967;
      FUN_006ae890();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4c4;
      local_8._0_1_ = 0x47;
      puStack_60c = (undefined1 *)0xac2981;
      FUN_006a4d30();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac298e;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac29ab;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_e4);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x48;
      puStack_608 = (ushort *)0xac29e9;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5cc;
      local_8._0_1_ = 0x49;
      puStack_60c = (undefined1 *)0xac2a03;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2a10;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2a2d;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_c4);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x4a;
      puStack_608 = (ushort *)0xac2a6b;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4dc;
      local_8._0_1_ = 0x4b;
      puStack_60c = (undefined1 *)0xac2a85;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2a92;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2aaf;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_1e8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x4c;
      puStack_608 = (ushort *)0xac2aed;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_56c;
      local_8._0_1_ = 0x4d;
      puStack_60c = (undefined1 *)0xac2b07;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2b14;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2b31;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_2c8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x4e;
      puStack_608 = (ushort *)0xac2b6f;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4f4;
      local_8._0_1_ = 0x4f;
      puStack_60c = (undefined1 *)0xac2b89;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2b96;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2bb3;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_1c8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x50;
      puStack_608 = (ushort *)0xac2bf1;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_5b4;
      local_8._0_1_ = 0x51;
      puStack_60c = (undefined1 *)0xac2c0b;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2c18;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2c35;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_268);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x52;
      puStack_608 = (ushort *)0xac2c73;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_440;
      local_8._0_1_ = 0x53;
      puStack_60c = (undefined1 *)0xac2c8d;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2c9a;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2cb7;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_006ae890(local_1a8);
      puVar3 = (undefined2 *)FUN_00ab9170(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x54;
      puStack_608 = (ushort *)0xac2cf5;
      FUN_006ae890();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_584;
      local_8._0_1_ = 0x55;
      puStack_60c = (undefined1 *)0xac2d0f;
      FUN_006a4d30();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2d1c;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2d39;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_2e8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x56;
      puStack_608 = (ushort *)0xac2d77;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_44c;
      local_8._0_1_ = 0x57;
      puStack_60c = (undefined1 *)0xac2d91;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2d9e;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2dbb;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_006ae890(local_188);
      puVar3 = (undefined2 *)FUN_00ab9170(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x58;
      puStack_608 = (ushort *)0xac2df9;
      FUN_006ae890();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_458;
      local_8._0_1_ = 0x59;
      puStack_60c = (undefined1 *)0xac2e13;
      FUN_006a4d30();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2e20;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2e3d;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_248);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x5a;
      puStack_608 = (ushort *)0xac2e7b;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_470;
      local_8._0_1_ = 0x5b;
      puStack_60c = (undefined1 *)0xac2e95;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2ea2;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2ebf;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_b4);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x5c;
      puStack_608 = (ushort *)0xac2efd;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_488;
      local_8._0_1_ = 0x5d;
      puStack_60c = (undefined1 *)0xac2f17;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2f24;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2f41;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_006ae890(local_2a8);
      puVar3 = (undefined2 *)FUN_00ab9170(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x5e;
      puStack_608 = (ushort *)0xac2f7f;
      FUN_006ae890();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4a0;
      local_8._0_1_ = 0x5f;
      puStack_60c = (undefined1 *)0xac2f99;
      FUN_006a4d30();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2fa6;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac2fc3;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_154);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x60;
      puStack_608 = (ushort *)0xac3001;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4b8;
      local_8._0_1_ = 0x61;
      puStack_60c = (undefined1 *)0xac301b;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3028;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3045;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_228);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x62;
      puStack_608 = (ushort *)0xac3083;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4d0;
      local_8._0_1_ = 99;
      puStack_60c = (undefined1 *)0xac309d;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac30aa;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac30c7;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_134);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 100;
      puStack_608 = (ushort *)0xac3105;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_4e8;
      local_8._0_1_ = 0x65;
      puStack_60c = (undefined1 *)0xac311f;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac312c;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3149;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_2d8);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x66;
      puStack_608 = (ushort *)0xac3187;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_500;
      local_8._0_1_ = 0x67;
      puStack_60c = (undefined1 *)0xac31a1;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac31ae;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac31cb;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_114);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x68;
      puStack_608 = (ushort *)0xac3209;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_518;
      local_8._0_1_ = 0x69;
      puStack_60c = (undefined1 *)0xac3223;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3230;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac324d;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_208);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x6a;
      puStack_608 = (ushort *)0xac328b;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_530;
      local_8._0_1_ = 0x6b;
      puStack_60c = (undefined1 *)0xac32a5;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac32b2;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac32cf;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_f4);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x6c;
      puStack_608 = (ushort *)0xac330d;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_548;
      local_8._0_1_ = 0x6d;
      puStack_60c = (undefined1 *)0xac3327;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3334;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3351;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_288);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x6e;
      puStack_608 = (ushort *)0xac338f;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_560;
      local_8._0_1_ = 0x6f;
      puStack_60c = (undefined1 *)0xac33a9;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac33b6;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8._0_1_ = 0x26;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac33d3;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_610;
      FUN_0062b5e0(local_d4);
      puVar3 = (undefined2 *)FUN_00ab91e0(local_7c,local_58);
      local_48[0] = *puVar3;
      puStack_604 = puVar3 + 2;
      local_8._0_1_ = 0x70;
      puStack_608 = (ushort *)0xac3411;
      FUN_0062b5e0();
      puStack_604 = local_48;
      puStack_608 = (ushort *)local_578;
      local_8 = CONCAT31(local_8._1_3_,0x71);
      puStack_60c = (undefined1 *)0xac342b;
      FUN_0062ce00();
      if (local_40 != 0) {
        puStack_604 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3438;
        FUN_004013b0();
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      if (local_74 != 0) {
        puStack_604 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3451;
        FUN_004013b0();
      }
      if (local_d0 != 0) {
        puStack_604 = (ushort *)local_d0;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3464;
        FUN_004013b0();
      }
      local_d0 = 0;
      local_cc = 0;
      local_c8 = 0;
      if (local_284 != 0) {
        puStack_604 = (ushort *)local_284;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3489;
        FUN_004013b0();
      }
      local_284 = 0;
      local_280 = 0;
      local_27c = 0;
      if (local_f0 != 0) {
        puStack_604 = (ushort *)local_f0;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac34ae;
        FUN_004013b0();
      }
      local_f0 = 0;
      local_ec = 0;
      local_e8 = 0;
      if (local_204 != 0) {
        puStack_604 = (ushort *)local_204;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac34d3;
        FUN_004013b0();
      }
      local_204 = 0;
      local_200 = 0;
      local_1fc = 0;
      if (local_110 != 0) {
        puStack_604 = (ushort *)local_110;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac34f8;
        FUN_004013b0();
      }
      local_110 = 0;
      local_10c = 0;
      local_108 = 0;
      if (local_2d4 != 0) {
        puStack_604 = (ushort *)local_2d4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac351d;
        FUN_004013b0();
      }
      local_2d4 = 0;
      local_2d0 = 0;
      local_2cc = 0;
      if (local_130 != 0) {
        puStack_604 = (ushort *)local_130;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3542;
        FUN_004013b0();
      }
      local_130 = 0;
      local_12c = 0;
      local_128 = 0;
      if (local_224 != 0) {
        puStack_604 = (ushort *)local_224;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3567;
        FUN_004013b0();
      }
      local_224 = 0;
      local_220 = 0;
      local_21c = 0;
      if (local_150 != 0) {
        puStack_604 = (ushort *)local_150;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac358c;
        FUN_004013b0();
      }
      local_150 = 0;
      local_14c = 0;
      local_148 = 0;
      if (local_2a4 != 0) {
        puStack_604 = (ushort *)local_2a4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac35b1;
        FUN_004013b0();
      }
      local_2a4 = 0;
      local_2a0 = 0;
      local_29c = 0;
      if (local_b0 != 0) {
        puStack_604 = (ushort *)local_b0;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac35d6;
        FUN_004013b0();
      }
      local_b0 = 0;
      local_ac = 0;
      local_a8 = 0;
      if (local_244 != 0) {
        puStack_604 = (ushort *)local_244;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac35fb;
        FUN_004013b0();
      }
      local_244 = 0;
      local_240 = 0;
      local_23c = 0;
      if (local_184 != 0) {
        puStack_604 = (ushort *)local_184;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3620;
        FUN_004013b0();
      }
      local_184 = 0;
      local_180 = 0;
      local_17c = 0;
      if (local_2e4 != 0) {
        puStack_604 = (ushort *)local_2e4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3645;
        FUN_004013b0();
      }
      local_2e4 = 0;
      local_2e0 = 0;
      local_2dc = 0;
      if (local_1a4 != 0) {
        puStack_604 = (ushort *)local_1a4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac366a;
        FUN_004013b0();
      }
      local_1a4 = 0;
      local_1a0 = 0;
      local_19c = 0;
      if (local_264 != 0) {
        puStack_604 = (ushort *)local_264;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac368f;
        FUN_004013b0();
      }
      local_264 = 0;
      local_260 = 0;
      local_25c = 0;
      if (local_1c4 != 0) {
        puStack_604 = (ushort *)local_1c4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac36b4;
        FUN_004013b0();
      }
      local_1c4 = 0;
      local_1c0 = 0;
      local_1bc = 0;
      if (local_2c4 != 0) {
        puStack_604 = (ushort *)local_2c4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac36d9;
        FUN_004013b0();
      }
      local_2c4 = 0;
      local_2c0 = 0;
      local_2bc = 0;
      if (local_1e4 != 0) {
        puStack_604 = (ushort *)local_1e4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac36fe;
        FUN_004013b0();
      }
      local_1e4 = 0;
      local_1e0 = 0;
      local_1dc = 0;
      if (local_c0 != 0) {
        puStack_604 = (ushort *)local_c0;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3723;
        FUN_004013b0();
      }
      local_c0 = 0;
      local_bc = 0;
      local_b8 = 0;
      if (local_e0 != 0) {
        puStack_604 = (ushort *)local_e0;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3748;
        FUN_004013b0();
      }
      local_e0 = 0;
      local_dc = 0;
      local_d8 = 0;
      if (local_100 != 0) {
        puStack_604 = (ushort *)local_100;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac376d;
        FUN_004013b0();
      }
      local_100 = 0;
      local_fc = 0;
      local_f8 = 0;
      if (local_120 != 0) {
        puStack_604 = (ushort *)local_120;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3792;
        FUN_004013b0();
      }
      local_120 = 0;
      local_11c = 0;
      local_118 = 0;
      if (local_140 != 0) {
        puStack_604 = (ushort *)local_140;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac37b7;
        FUN_004013b0();
      }
      local_140 = 0;
      local_13c = 0;
      local_138 = 0;
      if (local_160 != 0) {
        puStack_604 = (ushort *)local_160;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac37dc;
        FUN_004013b0();
      }
      local_160 = 0;
      local_15c = 0;
      local_158 = 0;
      if (local_174 != 0) {
        puStack_604 = (ushort *)local_174;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3801;
        FUN_004013b0();
      }
      local_174 = 0;
      local_170 = 0;
      local_16c = 0;
      if (local_194 != 0) {
        puStack_604 = (ushort *)local_194;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3826;
        FUN_004013b0();
      }
      local_194 = 0;
      local_190 = 0;
      local_18c = 0;
      if (local_1b4 != 0) {
        puStack_604 = (ushort *)local_1b4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac384b;
        FUN_004013b0();
      }
      local_1b4 = 0;
      local_1b0 = 0;
      local_1ac = 0;
      if (local_1d4 != 0) {
        puStack_604 = (ushort *)local_1d4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3870;
        FUN_004013b0();
      }
      local_1d4 = 0;
      local_1d0 = 0;
      local_1cc = 0;
      if (local_1f4 != 0) {
        puStack_604 = (ushort *)local_1f4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3895;
        FUN_004013b0();
      }
      local_1f4 = 0;
      local_1f0 = 0;
      local_1ec = 0;
      if (local_214 != 0) {
        puStack_604 = (ushort *)local_214;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac38ba;
        FUN_004013b0();
      }
      local_214 = 0;
      local_210 = 0;
      local_20c = 0;
      if (local_234 != 0) {
        puStack_604 = (ushort *)local_234;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac38df;
        FUN_004013b0();
      }
      local_234 = 0;
      local_230 = 0;
      local_22c = 0;
      if (local_254 != 0) {
        puStack_604 = (ushort *)local_254;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3904;
        FUN_004013b0();
      }
      local_254 = 0;
      local_250 = 0;
      local_24c = 0;
      puStack_604 = (ushort *)0xac3924;
      FUN_004fdc20();
      if (local_274 != 0) {
        puStack_604 = (ushort *)local_274;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3934;
        FUN_004013b0();
      }
      local_274 = 0;
      local_270 = 0;
      local_26c = 0;
      if (local_294 != 0) {
        puStack_604 = (ushort *)local_294;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac3959;
        FUN_004013b0();
      }
      local_294 = 0;
      local_290 = 0;
      local_28c = 0;
      if (local_2b4 != 0) {
        puStack_604 = (ushort *)local_2b4;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac397e;
        FUN_004013b0();
      }
      local_2b4 = 0;
      local_2b0 = 0;
      local_2ac = 0;
      if (0xf < local_18) {
        puStack_604 = (ushort *)local_2c;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac39a2;
        FUN_004013b0();
      }
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_8 = 0xffffffff;
      if (local_98 != (undefined1 *)0x0) {
        puStack_604 = (ushort *)local_98;
                    /* WARNING: Subroutine does not return */
        puStack_608 = (ushort *)&UNK_00ac39c9;
        FUN_004013b0();
      }
      local_2ec = local_2ec + 1;
      local_98 = (undefined1 *)0x0;
      local_94 = (undefined1 *)0x0;
      local_90 = 0;
    } while ((ushort)local_2ec < local_8c[0]);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ac3a30 @ 00ac3a30 (168 bytes) ---

void __fastcall FUN_00ac3a30(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c274dd;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x294) + 4) + -0x294 + param_1) = &PTR_LAB_00cbcb10;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x294) + 8) + -0x294 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x294) + 4);
  *(int *)(iVar1 + -0x298 + param_1) = iVar1 + -0x294;
  iVar1 = *(int *)(*(int *)(param_1 + -0x294) + 8);
  *(int *)(iVar1 + -0x298 + param_1) = iVar1 + -0x29c;
  local_8 = 0x33;
  local_14 = param_1;
  FUN_00a38630(local_1c,param_1 + -0x10,**(undefined4 **)(param_1 + -0xc),param_1 + -0x10,
               *(undefined4 **)(param_1 + -0xc));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + -0xc),uVar2);
}



// --- FUN_00ac41c0 @ 00ac41c0 (123 bytes) ---

int FUN_00ac41c0(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x1dc,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00ab8760(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00ac4240 @ 00ac4240 (123 bytes) ---

int FUN_00ac4240(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x204,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00abc4a0(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00ac42c0 @ 00ac42c0 (123 bytes) ---

int FUN_00ac42c0(undefined4 param_1)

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
    piVar2 = (int *)FUN_00ac0320(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00ac4340 @ 00ac4340 (54 bytes) ---

int __thiscall FUN_00ac4340(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00ab7650(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x10 + param_2;
}



// --- FUN_00ac4380 @ 00ac4380 (43 bytes) ---

void __thiscall FUN_00ac4380(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00ab7700(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00ac43b0 @ 00ac43b0 (167 bytes) ---

void __thiscall FUN_00ac43b0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 4);
  if (uVar3 != 0) {
    iVar1 = *(uint *)(param_1 + 8) - uVar3;
    iVar2 = iVar1 >> 0x1f;
    if (iVar1 / 0x4c + iVar2 != iVar2) {
      if (*(uint *)(param_1 + 8) < uVar3) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar2 = (int)(param_4 - uVar3) / 0x4c;
      goto LAB_00ac4410;
    }
  }
  iVar2 = 0;
LAB_00ac4410:
  FUN_00ab8410(param_3,param_4,1,param_5);
  uVar3 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar3) {
    FUN_004dd294();
  }
  uVar3 = iVar2 * 0x4c + uVar3;
  if ((*(uint *)(param_1 + 8) < uVar3) || (uVar3 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  *param_2 = param_1;
  param_2[1] = uVar3;
  return;
}



// --- FUN_00ac4460 @ 00ac4460 (2140 bytes) ---

int * __thiscall FUN_00ac4460(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c261b1;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbcb40;
    param_1[0x7c] = (int)&DAT_00cb66f4;
    param_1[0x79] = (int)lapis::INetCommand::vftable;
    param_1[0x7b] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x7c] + 4) + 0x1f0 + (int)param_1) = &PTR_LAB_00cb85e4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x7c] + 4) + 0x1ec) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbcb28;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x1e4;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1ec;
  iVar2 = FUN_007601f0(uVar1);
  param_1[2] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[2] + 4) = param_1[2];
  *(int *)param_1[2] = param_1[2];
  *(int *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 2;
  iVar2 = FUN_007601f0();
  param_1[5] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[5] + 4) = param_1[5];
  *(int *)param_1[5] = param_1[5];
  *(int *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  local_8._0_1_ = 3;
  iVar2 = FUN_007601f0();
  param_1[8] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[8] + 4) = param_1[8];
  *(int *)param_1[8] = param_1[8];
  *(int *)(param_1[8] + 8) = param_1[8];
  param_1[9] = 0;
  local_8._0_1_ = 4;
  iVar2 = FUN_007601f0();
  param_1[0xb] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0xb] + 4) = param_1[0xb];
  *(int *)param_1[0xb] = param_1[0xb];
  *(int *)(param_1[0xb] + 8) = param_1[0xb];
  param_1[0xc] = 0;
  local_8._0_1_ = 5;
  iVar2 = FUN_007601f0();
  param_1[0xe] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0xe] + 4) = param_1[0xe];
  *(int *)param_1[0xe] = param_1[0xe];
  *(int *)(param_1[0xe] + 8) = param_1[0xe];
  param_1[0xf] = 0;
  local_8._0_1_ = 6;
  iVar2 = FUN_007601f0();
  param_1[0x11] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x11] + 4) = param_1[0x11];
  *(int *)param_1[0x11] = param_1[0x11];
  *(int *)(param_1[0x11] + 8) = param_1[0x11];
  param_1[0x12] = 0;
  local_8._0_1_ = 7;
  iVar2 = FUN_007601f0();
  param_1[0x14] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x14] + 4) = param_1[0x14];
  *(int *)param_1[0x14] = param_1[0x14];
  *(int *)(param_1[0x14] + 8) = param_1[0x14];
  param_1[0x15] = 0;
  local_8._0_1_ = 8;
  iVar2 = FUN_007601f0();
  param_1[0x17] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x17] + 4) = param_1[0x17];
  *(int *)param_1[0x17] = param_1[0x17];
  *(int *)(param_1[0x17] + 8) = param_1[0x17];
  param_1[0x18] = 0;
  local_8._0_1_ = 9;
  iVar2 = FUN_007601f0();
  param_1[0x1a] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x1a] + 4) = param_1[0x1a];
  *(int *)param_1[0x1a] = param_1[0x1a];
  *(int *)(param_1[0x1a] + 8) = param_1[0x1a];
  param_1[0x1b] = 0;
  local_8._0_1_ = 10;
  iVar2 = FUN_007601f0();
  param_1[0x1d] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x1d] + 4) = param_1[0x1d];
  *(int *)param_1[0x1d] = param_1[0x1d];
  *(int *)(param_1[0x1d] + 8) = param_1[0x1d];
  param_1[0x1e] = 0;
  local_8._0_1_ = 0xb;
  iVar2 = FUN_007601f0();
  param_1[0x20] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x20] + 4) = param_1[0x20];
  *(int *)param_1[0x20] = param_1[0x20];
  *(int *)(param_1[0x20] + 8) = param_1[0x20];
  param_1[0x21] = 0;
  local_8._0_1_ = 0xc;
  iVar2 = FUN_007601f0();
  param_1[0x23] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x23] + 4) = param_1[0x23];
  *(int *)param_1[0x23] = param_1[0x23];
  *(int *)(param_1[0x23] + 8) = param_1[0x23];
  param_1[0x24] = 0;
  local_8._0_1_ = 0xd;
  iVar2 = FUN_007601f0();
  param_1[0x26] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x26] + 4) = param_1[0x26];
  *(int *)param_1[0x26] = param_1[0x26];
  *(int *)(param_1[0x26] + 8) = param_1[0x26];
  param_1[0x27] = 0;
  local_8._0_1_ = 0xe;
  iVar2 = FUN_007601f0();
  param_1[0x29] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x29] + 4) = param_1[0x29];
  *(int *)param_1[0x29] = param_1[0x29];
  *(int *)(param_1[0x29] + 8) = param_1[0x29];
  param_1[0x2a] = 0;
  local_8._0_1_ = 0xf;
  iVar2 = FUN_007601f0();
  param_1[0x2c] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x2c] + 4) = param_1[0x2c];
  *(int *)param_1[0x2c] = param_1[0x2c];
  *(int *)(param_1[0x2c] + 8) = param_1[0x2c];
  param_1[0x2d] = 0;
  local_8._0_1_ = 0x10;
  iVar2 = FUN_007601f0();
  param_1[0x2f] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x2f] + 4) = param_1[0x2f];
  *(int *)param_1[0x2f] = param_1[0x2f];
  *(int *)(param_1[0x2f] + 8) = param_1[0x2f];
  param_1[0x30] = 0;
  local_8._0_1_ = 0x11;
  iVar2 = FUN_007601f0();
  param_1[0x32] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x32] + 4) = param_1[0x32];
  *(int *)param_1[0x32] = param_1[0x32];
  *(int *)(param_1[0x32] + 8) = param_1[0x32];
  param_1[0x33] = 0;
  local_8._0_1_ = 0x12;
  iVar2 = FUN_007601f0();
  param_1[0x35] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x35] + 4) = param_1[0x35];
  *(int *)param_1[0x35] = param_1[0x35];
  *(int *)(param_1[0x35] + 8) = param_1[0x35];
  param_1[0x36] = 0;
  local_8._0_1_ = 0x13;
  iVar2 = FUN_007601f0();
  param_1[0x38] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x38] + 4) = param_1[0x38];
  *(int *)param_1[0x38] = param_1[0x38];
  *(int *)(param_1[0x38] + 8) = param_1[0x38];
  param_1[0x39] = 0;
  local_8._0_1_ = 0x14;
  iVar2 = FUN_007601f0();
  param_1[0x3b] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x3b] + 4) = param_1[0x3b];
  *(int *)param_1[0x3b] = param_1[0x3b];
  *(int *)(param_1[0x3b] + 8) = param_1[0x3b];
  param_1[0x3c] = 0;
  local_8._0_1_ = 0x15;
  iVar2 = FUN_007601f0();
  param_1[0x3e] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x3e] + 4) = param_1[0x3e];
  *(int *)param_1[0x3e] = param_1[0x3e];
  *(int *)(param_1[0x3e] + 8) = param_1[0x3e];
  param_1[0x3f] = 0;
  local_8._0_1_ = 0x16;
  iVar2 = FUN_007601f0();
  param_1[0x41] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x41] + 4) = param_1[0x41];
  *(int *)param_1[0x41] = param_1[0x41];
  *(int *)(param_1[0x41] + 8) = param_1[0x41];
  param_1[0x42] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  local_8._0_1_ = 0x19;
  iVar2 = FUN_007601f0();
  param_1[0x4c] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x4c] + 4) = param_1[0x4c];
  *(int *)param_1[0x4c] = param_1[0x4c];
  *(int *)(param_1[0x4c] + 8) = param_1[0x4c];
  param_1[0x4d] = 0;
  local_8._0_1_ = 0x1a;
  iVar2 = FUN_007601f0();
  param_1[0x4f] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x4f] + 4) = param_1[0x4f];
  *(int *)param_1[0x4f] = param_1[0x4f];
  *(int *)(param_1[0x4f] + 8) = param_1[0x4f];
  param_1[0x50] = 0;
  local_8._0_1_ = 0x1b;
  iVar2 = FUN_007601f0();
  param_1[0x52] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x52] + 4) = param_1[0x52];
  *(int *)param_1[0x52] = param_1[0x52];
  *(int *)(param_1[0x52] + 8) = param_1[0x52];
  param_1[0x53] = 0;
  local_8._0_1_ = 0x1c;
  iVar2 = FUN_007601f0();
  param_1[0x55] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x55] + 4) = param_1[0x55];
  *(int *)param_1[0x55] = param_1[0x55];
  *(int *)(param_1[0x55] + 8) = param_1[0x55];
  param_1[0x56] = 0;
  local_8._0_1_ = 0x1d;
  iVar2 = FUN_007601f0();
  param_1[0x58] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x58] + 4) = param_1[0x58];
  *(int *)param_1[0x58] = param_1[0x58];
  *(int *)(param_1[0x58] + 8) = param_1[0x58];
  param_1[0x59] = 0;
  local_8._0_1_ = 0x1e;
  iVar2 = FUN_007601f0();
  param_1[0x5b] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x5b] + 4) = param_1[0x5b];
  *(int *)param_1[0x5b] = param_1[0x5b];
  *(int *)(param_1[0x5b] + 8) = param_1[0x5b];
  param_1[0x5c] = 0;
  local_8._0_1_ = 0x1f;
  iVar2 = FUN_007601f0();
  param_1[0x5e] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x5e] + 4) = param_1[0x5e];
  *(int *)param_1[0x5e] = param_1[0x5e];
  *(int *)(param_1[0x5e] + 8) = param_1[0x5e];
  param_1[0x5f] = 0;
  local_8._0_1_ = 0x20;
  iVar2 = FUN_007601f0();
  param_1[0x61] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x61] + 4) = param_1[0x61];
  *(int *)param_1[0x61] = param_1[0x61];
  *(int *)(param_1[0x61] + 8) = param_1[0x61];
  param_1[0x62] = 0;
  local_8._0_1_ = 0x21;
  iVar2 = FUN_007601f0();
  param_1[100] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[100] + 4) = param_1[100];
  *(int *)param_1[100] = param_1[100];
  *(int *)(param_1[100] + 8) = param_1[100];
  param_1[0x65] = 0;
  local_8._0_1_ = 0x22;
  iVar2 = FUN_007601f0();
  param_1[0x67] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x67] + 4) = param_1[0x67];
  *(int *)param_1[0x67] = param_1[0x67];
  *(int *)(param_1[0x67] + 8) = param_1[0x67];
  param_1[0x68] = 0;
  local_8._0_1_ = 0x23;
  iVar2 = FUN_007601f0();
  param_1[0x6a] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x6a] + 4) = param_1[0x6a];
  *(int *)param_1[0x6a] = param_1[0x6a];
  *(int *)(param_1[0x6a] + 8) = param_1[0x6a];
  param_1[0x6b] = 0;
  local_8._0_1_ = 0x24;
  iVar2 = FUN_007601f0();
  param_1[0x6d] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x6d] + 4) = param_1[0x6d];
  *(int *)param_1[0x6d] = param_1[0x6d];
  *(int *)(param_1[0x6d] + 8) = param_1[0x6d];
  param_1[0x6e] = 0;
  local_8._0_1_ = 0x25;
  iVar2 = FUN_007601f0();
  param_1[0x70] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x70] + 4) = param_1[0x70];
  *(int *)param_1[0x70] = param_1[0x70];
  *(int *)(param_1[0x70] + 8) = param_1[0x70];
  param_1[0x71] = 0;
  local_8._0_1_ = 0x26;
  iVar2 = FUN_007601f0();
  param_1[0x73] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x73] + 4) = param_1[0x73];
  *(int *)param_1[0x73] = param_1[0x73];
  *(int *)(param_1[0x73] + 8) = param_1[0x73];
  param_1[0x74] = 0;
  local_8 = CONCAT31(local_8._1_3_,0x27);
  iVar2 = FUN_007601f0();
  param_1[0x76] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x76] + 4) = param_1[0x76];
  *(int *)param_1[0x76] = param_1[0x76];
  *(int *)(param_1[0x76] + 8) = param_1[0x76];
  param_1[0x77] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ac4d40 @ 00ac4d40 (10453 bytes) ---

void FUN_00ac4d40(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puStack_588;
  undefined1 *puStack_584;
  ushort *puStack_580;
  ushort *puStack_57c;
  uint local_578;
  undefined1 local_568 [12];
  undefined1 local_55c [12];
  undefined1 local_550 [12];
  undefined1 local_544 [12];
  undefined1 local_538 [12];
  undefined1 local_52c [12];
  undefined1 local_520 [12];
  undefined1 local_514 [12];
  undefined1 local_508 [12];
  undefined1 local_4fc [12];
  undefined1 local_4f0 [12];
  undefined1 local_4e4 [12];
  undefined1 local_4d8 [12];
  undefined1 local_4cc [12];
  undefined1 local_4c0 [12];
  undefined1 local_4b4 [12];
  undefined1 local_4a8 [12];
  undefined1 local_49c [12];
  undefined1 local_490 [12];
  undefined1 local_484 [12];
  undefined1 local_478 [12];
  undefined1 local_46c [12];
  undefined1 local_460 [12];
  undefined1 local_454 [12];
  undefined1 local_448 [12];
  undefined1 local_43c [12];
  undefined1 local_430 [12];
  undefined1 local_424 [12];
  undefined1 local_418 [12];
  undefined1 local_40c [12];
  undefined1 local_400 [12];
  undefined1 local_3f4 [12];
  undefined1 local_3e8 [12];
  undefined1 local_3dc [12];
  undefined1 local_3d0 [12];
  undefined1 local_3c4 [12];
  undefined1 local_3b8 [12];
  undefined1 local_3ac [8];
  undefined4 local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined4 local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  undefined4 local_380;
  undefined4 local_37c;
  undefined4 local_378;
  undefined4 local_374;
  undefined4 local_370;
  undefined4 local_36c;
  undefined4 local_368;
  undefined4 local_364;
  undefined4 local_360;
  undefined4 local_35c;
  undefined4 local_358;
  undefined4 local_354;
  undefined4 local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined4 local_344;
  undefined4 local_340;
  undefined4 local_33c;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  uint local_30c;
  undefined1 local_308 [4];
  int local_304;
  int local_300;
  undefined4 local_2fc;
  uint local_2f8;
  undefined1 local_2f4 [4];
  int local_2f0;
  int local_2ec;
  undefined4 local_2e8;
  undefined1 local_2e4 [4];
  int local_2e0;
  int local_2dc;
  undefined4 local_2d8;
  undefined1 local_2d4 [4];
  int local_2d0;
  int local_2cc;
  undefined4 local_2c8;
  undefined1 local_2c4 [4];
  int local_2c0;
  int local_2bc;
  undefined4 local_2b8;
  undefined1 local_2b4 [4];
  int local_2b0;
  int local_2ac;
  undefined4 local_2a8;
  undefined1 local_2a4 [4];
  int local_2a0;
  int local_29c;
  undefined4 local_298;
  undefined1 local_294 [4];
  int local_290;
  int local_28c;
  undefined4 local_288;
  undefined1 local_284 [4];
  int local_280;
  int local_27c;
  undefined4 local_278;
  undefined1 local_274 [4];
  int local_270;
  int local_26c;
  undefined4 local_268;
  undefined1 local_264 [4];
  int local_260;
  int local_25c;
  undefined4 local_258;
  undefined1 local_254 [4];
  int local_250;
  int local_24c;
  undefined4 local_248;
  undefined1 local_244 [4];
  int local_240;
  int local_23c;
  undefined4 local_238;
  undefined1 local_234 [4];
  int local_230;
  int local_22c;
  undefined4 local_228;
  undefined1 local_224 [4];
  int local_220;
  int local_21c;
  undefined4 local_218;
  undefined1 local_214 [4];
  int local_210;
  int local_20c;
  undefined4 local_208;
  undefined1 local_204 [4];
  int local_200;
  int local_1fc;
  undefined4 local_1f8;
  int local_1f4;
  undefined1 local_1f0 [4];
  int local_1ec;
  int local_1e8;
  undefined4 local_1e4;
  undefined1 local_1e0 [4];
  int local_1dc;
  int local_1d8;
  undefined4 local_1d4;
  undefined1 local_1d0 [4];
  int local_1cc;
  int local_1c8;
  undefined4 local_1c4;
  undefined1 local_1c0 [4];
  int local_1bc;
  int local_1b8;
  undefined4 local_1b4;
  undefined1 local_1b0 [4];
  int local_1ac;
  int local_1a8;
  undefined4 local_1a4;
  undefined1 local_1a0 [4];
  int local_19c;
  int local_198;
  undefined4 local_194;
  undefined1 local_190 [4];
  int local_18c;
  int local_188;
  undefined4 local_184;
  undefined1 local_180 [4];
  int local_17c;
  int local_178;
  undefined4 local_174;
  undefined1 local_170 [4];
  int local_16c;
  int local_168;
  undefined4 local_164;
  undefined1 local_15c [4];
  int local_158;
  int local_154;
  undefined4 local_150;
  undefined1 local_14c [4];
  int local_148;
  int local_144;
  undefined4 local_140;
  undefined1 local_13c [4];
  int local_138;
  int local_134;
  undefined4 local_130;
  undefined1 local_12c [4];
  int local_128;
  int local_124;
  undefined4 local_120;
  undefined1 local_11c [4];
  int local_118;
  int local_114;
  undefined4 local_110;
  undefined1 local_10c [4];
  int local_108;
  int local_104;
  undefined4 local_100;
  undefined1 local_fc [4];
  int local_f8;
  int local_f4;
  undefined4 local_f0;
  int local_ec;
  undefined1 local_e8 [4];
  int local_e4;
  int local_e0;
  undefined4 local_dc;
  undefined1 local_d8 [4];
  int local_d4;
  int local_d0;
  undefined4 local_cc;
  undefined1 local_c8 [4];
  int local_c4;
  int local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined1 local_b0 [4];
  undefined1 *local_ac;
  undefined1 *local_a8;
  int local_a4;
  short local_a0 [2];
  int local_9c;
  int local_98;
  undefined4 local_94;
  short local_90 [2];
  int local_8c;
  short local_88 [2];
  undefined4 local_84;
  undefined1 local_80 [4];
  uint local_7c;
  undefined1 local_78 [8];
  int local_70;
  undefined4 local_6c;
  uint local_68;
  undefined1 local_61;
  ushort local_60 [2];
  undefined2 local_5c [2];
  undefined4 local_58;
  undefined1 *local_54;
  undefined4 local_50;
  undefined2 local_4c [4];
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined2 local_38 [2];
  ushort local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c265dd;
  local_10 = ExceptionList;
  local_578 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  puStack_57c = (ushort *)&local_ec;
  local_8 = 0;
  uStack_7 = 0;
  puStack_580 = (ushort *)0xac4d97;
  local_14 = local_578;
  FUN_00a2542e();
  local_8c = 0;
  if (0 < local_ec) {
    local_350 = 0;
    local_370 = 0xffffffff;
    local_39c = 0xffffffff;
    local_3a4 = 0xffffffff;
    local_3a0 = 0xffffffff;
    local_384 = 0xffffffff;
    local_31c = 0xffffffff;
    local_364 = 0xffffffff;
    local_324 = 0xffffffff;
    local_398 = 0;
    local_32c = 0;
    local_36c = 0;
    local_334 = 0;
    local_38c = 0;
    local_33c = 0;
    local_374 = 0;
    local_344 = 0;
    local_390 = 0;
    local_34c = 0;
    local_37c = 0;
    local_354 = 0;
    local_394 = 0;
    local_35c = 0;
    local_314 = 0;
    local_318 = 0;
    local_320 = 0;
    local_328 = 0;
    local_330 = 0;
    local_338 = 0;
    local_340 = 0;
    local_348 = 0;
    local_310 = 0;
    local_358 = 0;
    local_360 = 0;
    local_368 = 0;
    do {
      local_ac = (undefined1 *)0x0;
      local_a8 = (undefined1 *)0x0;
      local_a4 = 0;
      puStack_57c = (ushort *)&local_58;
      _local_8 = CONCAT31(uStack_7,1);
      puStack_580 = (ushort *)0xac4ea1;
      FUN_00a252d6();
      puStack_57c = local_34;
      puStack_580 = (ushort *)0xac4eac;
      FUN_00a2532d();
      uVar3 = ((int)((local_34[0] - 1) + ((int)(local_34[0] - 1) >> 0x1f & 7U)) >> 3) + 1;
      local_30c = uVar3 & 0xffff;
      uVar6 = local_30c;
      if ((short)uVar3 != 0) {
        do {
          local_84 = uVar6;
          puStack_57c = (ushort *)&local_61;
          puStack_580 = (ushort *)0xac4ede;
          FUN_00a25282();
          puVar5 = local_a8;
          if ((local_ac == (undefined1 *)0x0) ||
             ((uint)(local_a4 - (int)local_ac) <= (uint)((int)local_a8 - (int)local_ac))) {
            if (local_a8 < local_ac) {
              puStack_57c = (ushort *)0xac4f19;
              FUN_004dd294();
            }
            puStack_57c = (ushort *)&local_61;
            puStack_584 = local_b0;
            puStack_580 = (ushort *)puVar5;
            puStack_588 = local_3ac;
            FUN_005fcfe0();
          }
          else {
            *local_a8 = local_61;
            local_a8 = local_a8 + 1;
          }
          local_84 = local_84 - 1;
          uVar6 = local_84;
        } while (local_84 != 0);
      }
      local_2e0 = 0;
      local_2dc = 0;
      local_2d8 = 0;
      local_2c0 = 0;
      local_2bc = 0;
      local_2b8 = 0;
      local_2a0 = 0;
      local_29c = 0;
      local_298 = 0;
      local_9c = 0;
      local_98 = 0;
      local_94 = 0;
      local_280 = 0;
      local_27c = 0;
      local_278 = 0;
      local_260 = 0;
      local_25c = 0;
      local_258 = 0;
      local_240 = 0;
      local_23c = 0;
      local_238 = 0;
      local_220 = 0;
      local_21c = 0;
      local_218 = 0;
      local_200 = 0;
      local_1fc = 0;
      local_1f8 = 0;
      local_1ec = 0;
      local_1e8 = 0;
      local_1e4 = 0;
      local_1cc = 0;
      local_1c8 = 0;
      local_1c4 = 0;
      local_1ac = 0;
      local_1a8 = 0;
      local_1a4 = 0;
      local_18c = 0;
      local_188 = 0;
      local_184 = 0;
      local_16c = 0;
      local_168 = 0;
      local_164 = 0;
      local_158 = 0;
      local_154 = 0;
      local_150 = 0;
      local_138 = 0;
      local_134 = 0;
      local_130 = 0;
      local_118 = 0;
      local_114 = 0;
      local_110 = 0;
      local_f8 = 0;
      local_f4 = 0;
      local_f0 = 0;
      local_e4 = 0;
      local_e0 = 0;
      local_dc = 0;
      local_d4 = 0;
      local_d0 = 0;
      local_cc = 0;
      local_2d0 = 0;
      local_2cc = 0;
      local_2c8 = 0;
      local_1dc = 0;
      local_1d8 = 0;
      local_1d4 = 0;
      local_270 = 0;
      local_26c = 0;
      local_268 = 0;
      local_1bc = 0;
      local_1b8 = 0;
      local_1b4 = 0;
      local_2f0 = 0;
      local_2ec = 0;
      local_2e8 = 0;
      local_19c = 0;
      local_198 = 0;
      local_194 = 0;
      local_250 = 0;
      local_24c = 0;
      local_248 = 0;
      local_17c = 0;
      local_178 = 0;
      local_174 = 0;
      local_2b0 = 0;
      local_2ac = 0;
      local_2a8 = 0;
      local_c4 = 0;
      local_c0 = 0;
      local_bc = 0;
      local_230 = 0;
      local_22c = 0;
      local_228 = 0;
      local_148 = 0;
      local_144 = 0;
      local_140 = 0;
      local_304 = 0;
      local_300 = 0;
      local_2fc = 0;
      local_128 = 0;
      local_124 = 0;
      local_120 = 0;
      local_210 = 0;
      local_20c = 0;
      local_208 = 0;
      local_108 = 0;
      local_104 = 0;
      local_100 = 0;
      local_290 = 0;
      local_28c = 0;
      local_288 = 0;
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_350;
      local_8 = 0x26;
      puStack_584 = (undefined1 *)0xac51ee;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_370;
      puStack_584 = (undefined1 *)0xac5205;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_39c;
      puStack_584 = (undefined1 *)0xac521c;
      FUN_006a42d0();
      puStack_57c = (ushort *)0x0;
      puStack_580 = (ushort *)&DAT_00c4f132;
      local_68 = 0xf;
      local_6c = 0;
      local_7c = local_7c & 0xffffff00;
      puStack_584 = (undefined1 *)0xac5237;
      FUN_004096a0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)local_80;
      local_8 = 0x27;
      puStack_584 = (undefined1 *)0xac524f;
      FUN_00982450();
      _local_8 = CONCAT31(uStack_7,0x26);
      if (0xf < local_68) {
        puStack_57c = (ushort *)local_7c;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac5262;
        FUN_004013b0();
      }
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_84;
      local_84 = local_84 & 0xffff0000;
      puStack_584 = (undefined1 *)0xac527d;
      FUN_00ab9020();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_3a4;
      puStack_584 = (undefined1 *)0xac5294;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_3a0;
      puStack_584 = (undefined1 *)0xac52ab;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_384;
      puStack_584 = (undefined1 *)0xac52c2;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_31c;
      puStack_584 = (undefined1 *)0xac52d9;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_364;
      puStack_584 = (undefined1 *)0xac52f0;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_324;
      puStack_584 = (undefined1 *)0xac5307;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_398;
      puStack_584 = (undefined1 *)0xac531e;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_32c;
      puStack_584 = (undefined1 *)0xac5335;
      FUN_006a4260();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_36c;
      puStack_584 = (undefined1 *)0xac534c;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_334;
      puStack_584 = (undefined1 *)0xac5363;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_38c;
      puStack_584 = (undefined1 *)0xac537a;
      FUN_006a4260();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_33c;
      puStack_584 = (undefined1 *)0xac5391;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_374;
      puStack_584 = (undefined1 *)0xac53a8;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_344;
      puStack_584 = (undefined1 *)0xac53bf;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_390;
      puStack_584 = (undefined1 *)0xac53d6;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_34c;
      puStack_584 = (undefined1 *)0xac53ed;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_37c;
      puStack_584 = (undefined1 *)0xac5404;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_354;
      puStack_584 = (undefined1 *)0xac541b;
      FUN_00ab9090();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_394;
      puStack_584 = (undefined1 *)0xac5432;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_35c;
      puStack_584 = (undefined1 *)0xac5449;
      FUN_00ab9090();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_314;
      puStack_584 = (undefined1 *)0xac5460;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_318;
      puStack_584 = (undefined1 *)0xac5477;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_320;
      puStack_584 = (undefined1 *)0xac548e;
      FUN_006a4260();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_328;
      puStack_584 = (undefined1 *)0xac54a5;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_330;
      puStack_584 = (undefined1 *)0xac54bc;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_338;
      puStack_584 = (undefined1 *)0xac54d3;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_340;
      puStack_584 = (undefined1 *)0xac54ea;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_348;
      puStack_584 = (undefined1 *)0xac5501;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_310;
      puStack_584 = (undefined1 *)0xac5518;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_358;
      puStack_584 = (undefined1 *)0xac552f;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_360;
      puStack_584 = (undefined1 *)0xac5546;
      FUN_006a42d0();
      puStack_580 = (ushort *)(uint)local_34[0];
      puStack_57c = (ushort *)&local_368;
      puStack_584 = (undefined1 *)0xac555d;
      FUN_006a42d0();
      local_2f8 = 0;
      puVar5 = local_ac;
      if ((ushort)local_30c != 0) {
        do {
          local_84 = CONCAT13(0x80,(undefined3)local_84);
          local_1f4 = 0;
          uVar6 = local_2f8;
          do {
            local_54 = (undefined1 *)(local_1f4 + uVar6 * 8);
            if (local_34[0] <= (ushort)local_54) break;
            if ((puVar5 == (undefined1 *)0x0) ||
               ((uint)((int)local_a8 - (int)puVar5) <= (uVar6 & 0xffff))) {
              puStack_57c = (ushort *)0xac55b7;
              FUN_004dd294();
              puVar5 = local_ac;
            }
            puVar1 = local_54;
            if ((puVar5[uVar6 & 0xffff] & local_84._3_1_) != 0) {
              puStack_57c = local_38;
              puStack_580 = (ushort *)0xac55db;
              FUN_00a252d6();
              uVar6 = (uint)puVar1 & 0xffff;
              if ((local_2e0 == 0) || ((uint)(local_2dc - local_2e0 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac55fb;
                FUN_004dd294();
              }
              *(undefined2 *)(local_2e0 + uVar6 * 2) = local_38[0];
              puStack_57c = local_38;
              puStack_580 = (ushort *)0xac5614;
              FUN_00a252d6();
              if ((local_2c0 == 0) || ((uint)(local_2bc - local_2c0 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5631;
                FUN_004dd294();
              }
              puStack_57c = local_38;
              *(undefined2 *)(local_2c0 + uVar6 * 2) = local_38[0];
              puStack_580 = (ushort *)0xac564a;
              FUN_00a252d6();
              if ((local_2a0 == 0) || ((uint)(local_29c - local_2a0 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5667;
                FUN_004dd294();
              }
              puStack_57c = (ushort *)local_30;
              *(undefined2 *)(local_2a0 + uVar6 * 2) = local_38[0];
              puStack_580 = (ushort *)0xac5680;
              FUN_00a25c5a();
              if ((local_9c == 0) || ((uint)((local_98 - local_9c) / 0x1c) <= uVar6)) {
                puStack_57c = (ushort *)0xac56b0;
                FUN_004dd294();
              }
              puStack_57c = (ushort *)0xffffffff;
              puStack_580 = (ushort *)0x0;
              puStack_584 = local_30;
              puStack_588 = (undefined1 *)0xac56ce;
              FUN_004095b0();
              local_60[0] = local_60[0] & 0x80c0;
              puStack_57c = (ushort *)0x2;
              puStack_580 = local_60;
              puStack_584 = (undefined1 *)0xac56e3;
              FUN_00a255cd();
              if ((local_280 == 0) || ((uint)(local_27c - local_280 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5700;
                FUN_004dd294();
              }
              *(ushort *)(local_280 + uVar6 * 2) = local_60[0];
              puStack_57c = local_38;
              puStack_580 = (ushort *)0xac5719;
              FUN_00a252d6();
              if ((local_260 == 0) || ((uint)(local_25c - local_260 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5736;
                FUN_004dd294();
              }
              puStack_57c = local_38;
              *(undefined2 *)(local_260 + uVar6 * 2) = local_38[0];
              puStack_580 = (ushort *)0xac574f;
              FUN_00a252d6();
              if ((local_240 == 0) || ((uint)(local_23c - local_240 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac576c;
                FUN_004dd294();
              }
              puStack_57c = local_38;
              *(undefined2 *)(local_240 + uVar6 * 2) = local_38[0];
              puStack_580 = (ushort *)0xac5785;
              FUN_00a252d6();
              if ((local_220 == 0) || ((uint)(local_21c - local_220 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac57a2;
                FUN_004dd294();
              }
              puStack_57c = local_38;
              *(undefined2 *)(local_220 + uVar6 * 2) = local_38[0];
              puStack_580 = (ushort *)0xac57bb;
              FUN_00a252d6();
              if ((local_200 == 0) || ((uint)(local_1fc - local_200 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac57d8;
                FUN_004dd294();
              }
              puStack_57c = local_38;
              *(undefined2 *)(local_200 + uVar6 * 2) = local_38[0];
              puStack_580 = (ushort *)0xac57f1;
              FUN_00a252d6();
              if ((local_1ec == 0) || ((uint)(local_1e8 - local_1ec >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac580e;
                FUN_004dd294();
              }
              puStack_57c = local_38;
              *(undefined2 *)(local_1ec + uVar6 * 2) = local_38[0];
              puStack_580 = (ushort *)0xac5827;
              FUN_00a252d6();
              if ((local_1cc == 0) || ((uint)(local_1c8 - local_1cc >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5844;
                FUN_004dd294();
              }
              puStack_57c = local_38;
              *(undefined2 *)(local_1cc + uVar6 * 2) = local_38[0];
              puStack_580 = (ushort *)0xac585d;
              FUN_00a252d6();
              if ((local_1ac == 0) || ((uint)(local_1a8 - local_1ac >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac587a;
                FUN_004dd294();
              }
              puStack_57c = (ushort *)&local_b8;
              *(undefined2 *)(local_1ac + uVar6 * 2) = local_38[0];
              puStack_580 = (ushort *)0xac5896;
              FUN_00a253d9();
              if ((local_18c == 0) || ((uint)(local_188 - local_18c >> 2) <= uVar6)) {
                puStack_57c = (ushort *)0xac58b4;
                FUN_004dd294();
              }
              puStack_57c = (ushort *)&local_50;
              *(undefined4 *)(local_18c + uVar6 * 4) = local_b8;
              puStack_580 = (ushort *)0xac58ce;
              FUN_00a2532d();
              if ((local_16c == 0) || ((uint)(local_168 - local_16c >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac58eb;
                FUN_004dd294();
              }
              puStack_57c = local_38;
              *(undefined2 *)(local_16c + uVar6 * 2) = (undefined2)local_50;
              puStack_580 = (ushort *)0xac5904;
              FUN_00a252d6();
              if ((local_158 == 0) || ((uint)(local_154 - local_158 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5921;
                FUN_004dd294();
              }
              puStack_57c = (ushort *)&local_b8;
              *(undefined2 *)(local_158 + uVar6 * 2) = local_38[0];
              puStack_580 = (ushort *)0xac593d;
              FUN_00a253d9();
              if ((local_138 == 0) || ((uint)(local_134 - local_138 >> 2) <= uVar6)) {
                puStack_57c = (ushort *)0xac595b;
                FUN_004dd294();
              }
              puStack_57c = (ushort *)&local_50;
              *(undefined4 *)(local_138 + uVar6 * 4) = local_b8;
              puStack_580 = (ushort *)0xac5975;
              FUN_00a2532d();
              if ((local_118 == 0) || ((uint)(local_114 - local_118 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5992;
                FUN_004dd294();
              }
              puStack_57c = (ushort *)&local_50;
              *(undefined2 *)(local_118 + uVar6 * 2) = (undefined2)local_50;
              puStack_580 = (ushort *)0xac59ab;
              FUN_00a2532d();
              if ((local_f8 == 0) || ((uint)(local_f4 - local_f8 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac59c8;
                FUN_004dd294();
              }
              puStack_57c = (ushort *)&local_50;
              *(undefined2 *)(local_f8 + uVar6 * 2) = (undefined2)local_50;
              puStack_580 = (ushort *)0xac59e1;
              FUN_00a2532d();
              if ((local_e4 == 0) || ((uint)(local_e0 - local_e4 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac59fe;
                FUN_004dd294();
              }
              puStack_57c = (ushort *)&local_50;
              *(undefined2 *)(local_e4 + uVar6 * 2) = (undefined2)local_50;
              puStack_580 = (ushort *)0xac5a17;
              FUN_00a2532d();
              if ((local_d4 == 0) || ((uint)(local_d0 - local_d4 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5a34;
                FUN_004dd294();
              }
              puStack_57c = (ushort *)&local_50;
              *(undefined2 *)(local_d4 + uVar6 * 2) = (undefined2)local_50;
              puStack_580 = (ushort *)0xac5a4d;
              FUN_00a2532d();
              if ((local_2d0 == 0) || ((uint)(local_2cc - local_2d0 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5a6a;
                FUN_004dd294();
              }
              puStack_57c = (ushort *)&local_50;
              *(undefined2 *)(local_2d0 + uVar6 * 2) = (undefined2)local_50;
              puStack_580 = (ushort *)0xac5a83;
              FUN_00a2532d();
              if ((local_1dc == 0) || ((uint)(local_1d8 - local_1dc >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5aa0;
                FUN_004dd294();
              }
              puStack_57c = (ushort *)&local_378;
              *(undefined2 *)(local_1dc + uVar6 * 2) = (undefined2)local_50;
              puStack_580 = (ushort *)0xac5abc;
              FUN_00a2542e();
              if ((local_270 == 0) || ((uint)(local_26c - local_270 >> 2) <= uVar6)) {
                puStack_57c = (ushort *)0xac5ada;
                FUN_004dd294();
              }
              puStack_57c = local_5c;
              *(undefined4 *)(local_270 + uVar6 * 4) = local_378;
              puStack_580 = (ushort *)0xac5af4;
              FUN_00a2532d();
              if ((local_1bc == 0) || ((uint)(local_1b8 - local_1bc >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5b11;
                FUN_004dd294();
              }
              puStack_57c = (ushort *)&local_380;
              *(undefined2 *)(local_1bc + uVar6 * 2) = local_5c[0];
              puStack_580 = (ushort *)0xac5b2d;
              FUN_00a25483();
              if ((local_2f0 == 0) || ((uint)(local_2ec - local_2f0 >> 2) <= uVar6)) {
                puStack_57c = (ushort *)0xac5b4b;
                FUN_004dd294();
              }
              puStack_57c = local_5c;
              *(undefined4 *)(local_2f0 + uVar6 * 4) = local_380;
              puStack_580 = (ushort *)0xac5b65;
              FUN_00a2532d();
              if ((local_19c == 0) || ((uint)(local_198 - local_19c >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5b82;
                FUN_004dd294();
              }
              puStack_57c = local_5c;
              *(undefined2 *)(local_19c + uVar6 * 2) = local_5c[0];
              puStack_580 = (ushort *)0xac5b9b;
              FUN_00a2532d();
              if ((local_250 == 0) || ((uint)(local_24c - local_250 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5bb8;
                FUN_004dd294();
              }
              puStack_57c = (ushort *)&local_388;
              *(undefined2 *)(local_250 + uVar6 * 2) = local_5c[0];
              puStack_580 = (ushort *)0xac5bd4;
              FUN_00a25384();
              if ((local_17c == 0) || ((uint)(local_178 - local_17c >> 2) <= uVar6)) {
                puStack_57c = (ushort *)0xac5bf2;
                FUN_004dd294();
              }
              puStack_57c = local_5c;
              *(undefined4 *)(local_17c + uVar6 * 4) = local_388;
              puStack_580 = (ushort *)0xac5c0c;
              FUN_00a2532d();
              if ((local_2b0 == 0) || ((uint)(local_2ac - local_2b0 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5c29;
                FUN_004dd294();
              }
              puStack_57c = local_5c;
              *(undefined2 *)(local_2b0 + uVar6 * 2) = local_5c[0];
              puStack_580 = (ushort *)0xac5c42;
              FUN_00a2532d();
              if ((local_c4 == 0) || ((uint)(local_c0 - local_c4 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5c5f;
                FUN_004dd294();
              }
              puStack_57c = local_5c;
              *(undefined2 *)(local_c4 + uVar6 * 2) = local_5c[0];
              puStack_580 = (ushort *)0xac5c78;
              FUN_00a2532d();
              if ((local_230 == 0) || ((uint)(local_22c - local_230 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5c95;
                FUN_004dd294();
              }
              puStack_57c = local_38;
              *(undefined2 *)(local_230 + uVar6 * 2) = local_5c[0];
              puStack_580 = (ushort *)0xac5cae;
              FUN_00a252d6();
              if ((local_148 == 0) || ((uint)(local_144 - local_148 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5ccb;
                FUN_004dd294();
              }
              puStack_57c = (ushort *)&local_50;
              *(undefined2 *)(local_148 + uVar6 * 2) = local_38[0];
              puStack_580 = (ushort *)0xac5ce4;
              FUN_00a2532d();
              if ((local_304 == 0) || ((uint)(local_300 - local_304 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5d01;
                FUN_004dd294();
              }
              puStack_57c = (ushort *)&local_50;
              *(undefined2 *)(local_304 + uVar6 * 2) = (undefined2)local_50;
              puStack_580 = (ushort *)0xac5d1a;
              FUN_00a2532d();
              if ((local_128 == 0) || ((uint)(local_124 - local_128 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5d37;
                FUN_004dd294();
              }
              puStack_57c = (ushort *)&local_50;
              *(undefined2 *)(local_128 + uVar6 * 2) = (undefined2)local_50;
              puStack_580 = (ushort *)0xac5d50;
              FUN_00a2532d();
              if ((local_210 == 0) || ((uint)(local_20c - local_210 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5d6d;
                FUN_004dd294();
              }
              puStack_57c = (ushort *)&local_50;
              *(undefined2 *)(local_210 + uVar6 * 2) = (undefined2)local_50;
              puStack_580 = (ushort *)0xac5d86;
              FUN_00a2532d();
              if ((local_108 == 0) || ((uint)(local_104 - local_108 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5da3;
                FUN_004dd294();
              }
              puStack_57c = (ushort *)&local_50;
              *(undefined2 *)(local_108 + uVar6 * 2) = (undefined2)local_50;
              puStack_580 = (ushort *)0xac5dbc;
              FUN_00a2532d();
              if ((local_290 == 0) || ((uint)(local_28c - local_290 >> 1) <= uVar6)) {
                puStack_57c = (ushort *)0xac5dd9;
                FUN_004dd294();
              }
              *(undefined2 *)(local_290 + uVar6 * 2) = (undefined2)local_50;
              puVar5 = local_ac;
              uVar6 = local_2f8;
            }
            local_84 = CONCAT13(local_84._3_1_ >> 1,(undefined3)local_84);
            local_1f4 = local_1f4 + 1;
          } while ((ushort)local_1f4 < 8);
          local_2f8 = uVar6 + 1;
        } while ((ushort)local_2f8 < (ushort)local_30c);
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_2e4);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x28;
      puStack_580 = (ushort *)0xac5e60;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_3f4;
      local_8 = 0x29;
      puStack_584 = (undefined1 *)0xac5e80;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac5e8d;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac5eaa;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_2c4);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x2a;
      puStack_580 = (ushort *)0xac5ee8;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_508;
      local_8 = 0x2b;
      puStack_584 = (undefined1 *)0xac5f02;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac5f0f;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac5f2c;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_2a4);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x2c;
      puStack_580 = (ushort *)0xac5f6a;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_520;
      local_8 = 0x2d;
      puStack_584 = (undefined1 *)0xac5f84;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac5f91;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac5fae;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_00663410(local_a0);
      puVar4 = (undefined2 *)FUN_00ab9250(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x2e;
      puStack_580 = (ushort *)0xac5fec;
      FUN_00663410();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_538;
      local_8 = 0x2f;
      puStack_584 = (undefined1 *)0xac6006;
      FUN_006a5ae0();
      puStack_57c = (ushort *)0xac600e;
      FUN_005fd4c0();
      local_8 = 0x26;
      puStack_57c = (ushort *)0xac601a;
      FUN_00b80300();
      local_54 = (undefined1 *)&puStack_588;
      FUN_006a3d70(local_284);
      puVar4 = (undefined2 *)FUN_00ab9100(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x30;
      puStack_580 = (ushort *)0xac6055;
      FUN_006a3d70();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_550;
      local_8 = 0x31;
      puStack_584 = (undefined1 *)0xac606f;
      FUN_006a4c70();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac607c;
        FUN_004013b0();
      }
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6090;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_264);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x32;
      puStack_580 = (ushort *)0xac60ce;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_568;
      local_8 = 0x33;
      puStack_584 = (undefined1 *)0xac60e8;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac60f5;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6112;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_244);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x34;
      puStack_580 = (ushort *)0xac6150;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_49c;
      local_8 = 0x35;
      puStack_584 = (undefined1 *)0xac616a;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6177;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6194;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_224);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x36;
      puStack_580 = (ushort *)0xac61d2;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_3dc;
      local_8 = 0x37;
      puStack_584 = (undefined1 *)0xac61ec;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac61f9;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6216;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_204);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x38;
      puStack_580 = (ushort *)0xac6254;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_55c;
      local_8 = 0x39;
      puStack_584 = (undefined1 *)0xac626e;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac627b;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6298;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_1f0);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x3a;
      puStack_580 = (ushort *)0xac62d6;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_3b8;
      local_8 = 0x3b;
      puStack_584 = (undefined1 *)0xac62f0;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac62fd;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac631a;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_1d0);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x3c;
      puStack_580 = (ushort *)0xac6358;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_4b4;
      local_8 = 0x3d;
      puStack_584 = (undefined1 *)0xac6372;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac637f;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac639c;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_1b0);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x3e;
      puStack_580 = (ushort *)0xac63da;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_40c;
      local_8 = 0x3f;
      puStack_584 = (undefined1 *)0xac63f4;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6401;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac641e;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_006ae890(local_190);
      puVar4 = (undefined2 *)FUN_00ab9170(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x40;
      puStack_580 = (ushort *)0xac645c;
      FUN_006ae890();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_514;
      local_8 = 0x41;
      puStack_584 = (undefined1 *)0xac6476;
      FUN_006a4d30();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6483;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac64a0;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_170);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x42;
      puStack_580 = (ushort *)0xac64de;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_424;
      local_8 = 0x43;
      puStack_584 = (undefined1 *)0xac64f8;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6505;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6522;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_15c);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x44;
      puStack_580 = (ushort *)0xac6560;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_4cc;
      local_8 = 0x45;
      puStack_584 = (undefined1 *)0xac657a;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6587;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac65a4;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_006ae890(local_13c);
      puVar4 = (undefined2 *)FUN_00ab9170(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x46;
      puStack_580 = (ushort *)0xac65e2;
      FUN_006ae890();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_43c;
      local_8 = 0x47;
      puStack_584 = (undefined1 *)0xac65fc;
      FUN_006a4d30();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6609;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6626;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_11c);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x48;
      puStack_580 = (ushort *)0xac6664;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_544;
      local_8 = 0x49;
      puStack_584 = (undefined1 *)0xac667e;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac668b;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac66a8;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_fc);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x4a;
      puStack_580 = (ushort *)0xac66e6;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_454;
      local_8 = 0x4b;
      puStack_584 = (undefined1 *)0xac6700;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac670d;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac672a;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_e8);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x4c;
      puStack_580 = (ushort *)0xac6768;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_4e4;
      local_8 = 0x4d;
      puStack_584 = (undefined1 *)0xac6782;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac678f;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac67ac;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_d8);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x4e;
      puStack_580 = (ushort *)0xac67ea;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_46c;
      local_8 = 0x4f;
      puStack_584 = (undefined1 *)0xac6804;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6811;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac682e;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_2d4);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x50;
      puStack_580 = (ushort *)0xac686c;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_52c;
      local_8 = 0x51;
      puStack_584 = (undefined1 *)0xac6886;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6893;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac68b0;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_1e0);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x52;
      puStack_580 = (ushort *)0xac68ee;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_484;
      local_8 = 0x53;
      puStack_584 = (undefined1 *)0xac6908;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6915;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6932;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_006ae890(local_274);
      puVar4 = (undefined2 *)FUN_00ab9170(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x54;
      puStack_580 = (ushort *)0xac6970;
      FUN_006ae890();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_4fc;
      local_8 = 0x55;
      puStack_584 = (undefined1 *)0xac698a;
      FUN_006a4d30();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6997;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac69b4;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_1c0);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x56;
      puStack_580 = (ushort *)0xac69f2;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_3c4;
      local_8 = 0x57;
      puStack_584 = (undefined1 *)0xac6a0c;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6a19;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6a36;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_006ae890(local_2f4);
      puVar4 = (undefined2 *)FUN_00ab9170(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x58;
      puStack_580 = (ushort *)0xac6a74;
      FUN_006ae890();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_3d0;
      local_8 = 0x59;
      puStack_584 = (undefined1 *)0xac6a8e;
      FUN_006a4d30();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6a9b;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6ab8;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_1a0);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x5a;
      puStack_580 = (ushort *)0xac6af6;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_3e8;
      local_8 = 0x5b;
      puStack_584 = (undefined1 *)0xac6b10;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6b1d;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6b3a;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_254);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x5c;
      puStack_580 = (ushort *)0xac6b78;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_400;
      local_8 = 0x5d;
      puStack_584 = (undefined1 *)0xac6b92;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6b9f;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6bbc;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_006ae890(local_180);
      puVar4 = (undefined2 *)FUN_00ab9170(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x5e;
      puStack_580 = (ushort *)0xac6bfa;
      FUN_006ae890();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_418;
      local_8 = 0x5f;
      puStack_584 = (undefined1 *)0xac6c11;
      FUN_006a4d30();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6c1e;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6c3b;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_2b4);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x60;
      puStack_580 = (ushort *)0xac6c79;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_430;
      local_8 = 0x61;
      puStack_584 = (undefined1 *)0xac6c90;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6c9d;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6cba;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_c8);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x62;
      puStack_580 = (ushort *)0xac6cf8;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_448;
      local_8 = 99;
      puStack_584 = (undefined1 *)0xac6d0f;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6d1c;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6d39;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_234);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 100;
      puStack_580 = (ushort *)0xac6d77;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_460;
      local_8 = 0x65;
      puStack_584 = (undefined1 *)0xac6d8e;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6d9b;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6db8;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_14c);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x66;
      puStack_580 = (ushort *)0xac6df6;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_478;
      local_8 = 0x67;
      puStack_584 = (undefined1 *)0xac6e0d;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6e1a;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6e37;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_308);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x68;
      puStack_580 = (ushort *)0xac6e75;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_490;
      local_8 = 0x69;
      puStack_584 = (undefined1 *)0xac6e8c;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6e99;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6eb6;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_12c);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x6a;
      puStack_580 = (ushort *)0xac6ef4;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_4a8;
      local_8 = 0x6b;
      puStack_584 = (undefined1 *)0xac6f0b;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6f18;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6f35;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_214);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x6c;
      puStack_580 = (ushort *)0xac6f73;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_4c0;
      local_8 = 0x6d;
      puStack_584 = (undefined1 *)0xac6f8a;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6f97;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac6fb4;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_10c);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x6e;
      puStack_580 = (ushort *)0xac6ff2;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_4d8;
      local_8 = 0x6f;
      puStack_584 = (undefined1 *)0xac7009;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac7016;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 0x26;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac7033;
        FUN_004013b0();
      }
      local_54 = (undefined1 *)&puStack_588;
      FUN_0062b5e0(local_294);
      puVar4 = (undefined2 *)FUN_00ab91e0(local_78,local_58);
      local_4c[0] = *puVar4;
      puStack_57c = puVar4 + 2;
      local_8 = 0x70;
      puStack_580 = (ushort *)0xac7071;
      FUN_0062b5e0();
      puStack_57c = local_4c;
      puStack_580 = (ushort *)local_4f0;
      local_8 = 0x71;
      puStack_584 = (undefined1 *)0xac7088;
      FUN_0062ce00();
      if (local_44 != 0) {
        puStack_57c = (ushort *)local_44;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac7095;
        FUN_004013b0();
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      if (local_70 != 0) {
        puStack_57c = (ushort *)local_70;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac70ae;
        FUN_004013b0();
      }
      if (local_290 != 0) {
        puStack_57c = (ushort *)local_290;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac70c1;
        FUN_004013b0();
      }
      local_290 = 0;
      local_28c = 0;
      local_288 = 0;
      if (local_108 != 0) {
        puStack_57c = (ushort *)local_108;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac70e6;
        FUN_004013b0();
      }
      local_108 = 0;
      local_104 = 0;
      local_100 = 0;
      if (local_210 != 0) {
        puStack_57c = (ushort *)local_210;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac710b;
        FUN_004013b0();
      }
      local_210 = 0;
      local_20c = 0;
      local_208 = 0;
      if (local_128 != 0) {
        puStack_57c = (ushort *)local_128;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac7130;
        FUN_004013b0();
      }
      local_128 = 0;
      local_124 = 0;
      local_120 = 0;
      if (local_304 != 0) {
        puStack_57c = (ushort *)local_304;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac7155;
        FUN_004013b0();
      }
      local_304 = 0;
      local_300 = 0;
      local_2fc = 0;
      if (local_148 != 0) {
        puStack_57c = (ushort *)local_148;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac717a;
        FUN_004013b0();
      }
      local_148 = 0;
      local_144 = 0;
      local_140 = 0;
      if (local_230 != 0) {
        puStack_57c = (ushort *)local_230;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac719f;
        FUN_004013b0();
      }
      local_230 = 0;
      local_22c = 0;
      local_228 = 0;
      if (local_c4 != 0) {
        puStack_57c = (ushort *)local_c4;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac71c4;
        FUN_004013b0();
      }
      local_c4 = 0;
      local_c0 = 0;
      local_bc = 0;
      if (local_2b0 != 0) {
        puStack_57c = (ushort *)local_2b0;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac71e9;
        FUN_004013b0();
      }
      local_2b0 = 0;
      local_2ac = 0;
      local_2a8 = 0;
      if (local_17c != 0) {
        puStack_57c = (ushort *)local_17c;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac720e;
        FUN_004013b0();
      }
      local_17c = 0;
      local_178 = 0;
      local_174 = 0;
      if (local_250 != 0) {
        puStack_57c = (ushort *)local_250;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac7233;
        FUN_004013b0();
      }
      local_250 = 0;
      local_24c = 0;
      local_248 = 0;
      if (local_19c != 0) {
        puStack_57c = (ushort *)local_19c;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac7258;
        FUN_004013b0();
      }
      local_19c = 0;
      local_198 = 0;
      local_194 = 0;
      if (local_2f0 != 0) {
        puStack_57c = (ushort *)local_2f0;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac727d;
        FUN_004013b0();
      }
      local_2f0 = 0;
      local_2ec = 0;
      local_2e8 = 0;
      if (local_1bc != 0) {
        puStack_57c = (ushort *)local_1bc;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac72a2;
        FUN_004013b0();
      }
      local_1bc = 0;
      local_1b8 = 0;
      local_1b4 = 0;
      if (local_270 != 0) {
        puStack_57c = (ushort *)local_270;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac72c7;
        FUN_004013b0();
      }
      local_270 = 0;
      local_26c = 0;
      local_268 = 0;
      if (local_1dc != 0) {
        puStack_57c = (ushort *)local_1dc;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac72ec;
        FUN_004013b0();
      }
      local_1dc = 0;
      local_1d8 = 0;
      local_1d4 = 0;
      if (local_2d0 != 0) {
        puStack_57c = (ushort *)local_2d0;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac7311;
        FUN_004013b0();
      }
      local_2d0 = 0;
      local_2cc = 0;
      local_2c8 = 0;
      if (local_d4 != 0) {
        puStack_57c = (ushort *)local_d4;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac7336;
        FUN_004013b0();
      }
      local_d4 = 0;
      local_d0 = 0;
      local_cc = 0;
      if (local_e4 != 0) {
        puStack_57c = (ushort *)local_e4;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac735b;
        FUN_004013b0();
      }
      local_e4 = 0;
      local_e0 = 0;
      local_dc = 0;
      if (local_f8 != 0) {
        puStack_57c = (ushort *)local_f8;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac7380;
        FUN_004013b0();
      }
      local_f8 = 0;
      local_f4 = 0;
      local_f0 = 0;
      if (local_118 != 0) {
        puStack_57c = (ushort *)local_118;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac73a5;
        FUN_004013b0();
      }
      local_118 = 0;
      local_114 = 0;
      local_110 = 0;
      if (local_138 != 0) {
        puStack_57c = (ushort *)local_138;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac73ca;
        FUN_004013b0();
      }
      local_138 = 0;
      local_134 = 0;
      local_130 = 0;
      if (local_158 != 0) {
        puStack_57c = (ushort *)local_158;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac73ef;
        FUN_004013b0();
      }
      local_158 = 0;
      local_154 = 0;
      local_150 = 0;
      if (local_16c != 0) {
        puStack_57c = (ushort *)local_16c;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac7414;
        FUN_004013b0();
      }
      local_16c = 0;
      local_168 = 0;
      local_164 = 0;
      if (local_18c != 0) {
        puStack_57c = (ushort *)local_18c;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac7439;
        FUN_004013b0();
      }
      local_18c = 0;
      local_188 = 0;
      local_184 = 0;
      if (local_1ac != 0) {
        puStack_57c = (ushort *)local_1ac;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac745e;
        FUN_004013b0();
      }
      local_1ac = 0;
      local_1a8 = 0;
      local_1a4 = 0;
      if (local_1cc != 0) {
        puStack_57c = (ushort *)local_1cc;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac7483;
        FUN_004013b0();
      }
      local_1cc = 0;
      local_1c8 = 0;
      local_1c4 = 0;
      if (local_1ec != 0) {
        puStack_57c = (ushort *)local_1ec;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac74a8;
        FUN_004013b0();
      }
      local_1ec = 0;
      local_1e8 = 0;
      local_1e4 = 0;
      if (local_200 != 0) {
        puStack_57c = (ushort *)local_200;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac74cd;
        FUN_004013b0();
      }
      local_200 = 0;
      local_1fc = 0;
      local_1f8 = 0;
      if (local_220 != 0) {
        puStack_57c = (ushort *)local_220;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac74f2;
        FUN_004013b0();
      }
      local_220 = 0;
      local_21c = 0;
      local_218 = 0;
      if (local_240 != 0) {
        puStack_57c = (ushort *)local_240;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac7517;
        FUN_004013b0();
      }
      local_240 = 0;
      local_23c = 0;
      local_238 = 0;
      if (local_260 != 0) {
        puStack_57c = (ushort *)local_260;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac753c;
        FUN_004013b0();
      }
      local_260 = 0;
      local_25c = 0;
      local_258 = 0;
      if (local_280 != 0) {
        puStack_57c = (ushort *)local_280;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac7561;
        FUN_004013b0();
      }
      local_280 = 0;
      local_27c = 0;
      local_278 = 0;
      puStack_57c = (ushort *)0xac7581;
      FUN_004fdc20();
      if (local_2a0 != 0) {
        puStack_57c = (ushort *)local_2a0;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac7591;
        FUN_004013b0();
      }
      local_2a0 = 0;
      local_29c = 0;
      local_298 = 0;
      if (local_2c0 != 0) {
        puStack_57c = (ushort *)local_2c0;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac75b6;
        FUN_004013b0();
      }
      local_2c0 = 0;
      local_2bc = 0;
      local_2b8 = 0;
      if (local_2e0 != 0) {
        puStack_57c = (ushort *)local_2e0;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac75db;
        FUN_004013b0();
      }
      local_2e0 = 0;
      local_2dc = 0;
      local_2d8 = 0;
      local_8 = 0;
      if (local_ac != (undefined1 *)0x0) {
        puStack_57c = (ushort *)local_ac;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac7603;
        FUN_004013b0();
      }
      local_8c = local_8c + 1;
      local_ac = (undefined1 *)0x0;
      local_a8 = (undefined1 *)0x0;
      local_a4 = 0;
    } while (local_8c < local_ec);
  }
  puStack_57c = (ushort *)local_88;
  puStack_580 = (ushort *)0xac7641;
  FUN_00a252d6();
  local_8c = 0;
  uVar2 = local_8;
  if (0 < local_88[0]) {
    do {
      local_8 = uVar2;
      puStack_57c = (ushort *)local_b4;
      puStack_580 = (ushort *)0xac7662;
      FUN_00a252d6();
      local_9c = 0;
      local_98 = 0;
      local_94 = 0;
      puStack_57c = (ushort *)local_90;
      _local_8 = CONCAT31(uStack_7,0x72);
      puStack_580 = (ushort *)0xac7686;
      FUN_00a252d6();
      if (0 < local_90[0]) {
        uVar6 = 0;
        if (0 < local_90[0]) {
          do {
            puStack_57c = local_38;
            puStack_580 = (ushort *)0xac76ab;
            FUN_00a252d6();
            puStack_57c = local_38;
            puStack_580 = (ushort *)0xac76ba;
            FUN_005fda40();
            uVar6 = uVar6 + 1;
          } while ((int)(uVar6 & 0xffff) < (int)local_90[0]);
        }
        puStack_57c = (ushort *)local_b4;
        puStack_580 = (ushort *)0xac76e3;
        FUN_005fda40();
        puStack_57c = (ushort *)local_a0;
        puStack_580 = (ushort *)0xac76f5;
        FUN_00ab7420();
      }
      local_8 = 0;
      uVar2 = local_8;
      local_8 = 0;
      if (local_9c != 0) {
        puStack_57c = (ushort *)local_9c;
                    /* WARNING: Subroutine does not return */
        puStack_580 = (ushort *)&UNK_00ac7708;
        FUN_004013b0();
      }
      local_8c = local_8c + 1;
      local_9c = 0;
      local_98 = 0;
      local_94 = 0;
    } while (local_8c < local_88[0]);
  }
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
    return;
  }
  puStack_57c = (ushort *)local_2c;
                    /* WARNING: Subroutine does not return */
  puStack_580 = (ushort *)&UNK_00ac774a;
  FUN_004013b0();
}



// --- FUN_00ac7780 @ 00ac7780 (168 bytes) ---

void __fastcall FUN_00ac7780(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c26809;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1e4) + 4) + -0x1e4 + param_1) = &PTR_LAB_00cbcb28;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1e4) + 8) + -0x1e4 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1e4) + 4);
  *(int *)(iVar1 + -0x1e8 + param_1) = iVar1 + -0x1e4;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1e4) + 8);
  *(int *)(iVar1 + -0x1e8 + param_1) = iVar1 + -0x1ec;
  local_8 = 0x25;
  local_14 = param_1;
  FUN_00a38630(local_1c,param_1 + -0x10,**(undefined4 **)(param_1 + -0xc),param_1 + -0x10,
               *(undefined4 **)(param_1 + -0xc));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + -0xc),uVar2);
}



// --- FUN_00ac7e30 @ 00ac7e30 (99 bytes) ---

undefined4 * __thiscall FUN_00ac7e30(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x79;
  FUN_00ac7780();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x1f0 + (int)puVar1) = &PTR_LAB_00cb85e4;
  *(int *)(*(int *)(param_1[3] + 4) + 0x1ec + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00ac7ea0 @ 00ac7ea0 (2889 bytes) ---

int * __thiscall FUN_00ac7ea0(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c26b28;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbca58;
    param_1[0xa8] = (int)&DAT_00cb66f4;
    param_1[0xa5] = (int)lapis::INetCommand::vftable;
    param_1[0xa7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xa8] + 4) + 0x2a0 + (int)param_1) = &PTR_LAB_00cb8604;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xa8] + 4) + 0x29c) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbcb4c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x294;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x29c;
  iVar2 = FUN_007601f0(uVar1);
  param_1[3] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[3] + 4) = param_1[3];
  *(int *)param_1[3] = param_1[3];
  *(int *)(param_1[3] + 8) = param_1[3];
  param_1[4] = 0;
  local_8 = 2;
  iVar2 = FUN_007601f0();
  param_1[6] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[6] + 4) = param_1[6];
  *(int *)param_1[6] = param_1[6];
  *(int *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8._0_1_ = 3;
  iVar2 = FUN_007601f0();
  param_1[9] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[9] + 4) = param_1[9];
  *(int *)param_1[9] = param_1[9];
  *(int *)(param_1[9] + 8) = param_1[9];
  param_1[10] = 0;
  local_8._0_1_ = 4;
  iVar2 = FUN_007601f0();
  param_1[0xc] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0xc] + 4) = param_1[0xc];
  *(int *)param_1[0xc] = param_1[0xc];
  *(int *)(param_1[0xc] + 8) = param_1[0xc];
  param_1[0xd] = 0;
  local_8._0_1_ = 5;
  iVar2 = FUN_007601f0();
  param_1[0xf] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0xf] + 4) = param_1[0xf];
  *(int *)param_1[0xf] = param_1[0xf];
  *(int *)(param_1[0xf] + 8) = param_1[0xf];
  param_1[0x10] = 0;
  local_8._0_1_ = 6;
  iVar2 = FUN_007601f0();
  param_1[0x12] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x12] + 4) = param_1[0x12];
  *(int *)param_1[0x12] = param_1[0x12];
  *(int *)(param_1[0x12] + 8) = param_1[0x12];
  param_1[0x13] = 0;
  local_8._0_1_ = 7;
  iVar2 = FUN_007601f0();
  param_1[0x15] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x15] + 4) = param_1[0x15];
  *(int *)param_1[0x15] = param_1[0x15];
  *(int *)(param_1[0x15] + 8) = param_1[0x15];
  param_1[0x16] = 0;
  local_8._0_1_ = 8;
  iVar2 = FUN_007601f0();
  param_1[0x18] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x18] + 4) = param_1[0x18];
  *(int *)param_1[0x18] = param_1[0x18];
  *(int *)(param_1[0x18] + 8) = param_1[0x18];
  param_1[0x19] = 0;
  local_8._0_1_ = 9;
  iVar2 = FUN_007601f0();
  param_1[0x1b] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x1b] + 4) = param_1[0x1b];
  *(int *)param_1[0x1b] = param_1[0x1b];
  *(int *)(param_1[0x1b] + 8) = param_1[0x1b];
  param_1[0x1c] = 0;
  local_8._0_1_ = 10;
  iVar2 = FUN_007601f0();
  param_1[0x1e] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x1e] + 4) = param_1[0x1e];
  *(int *)param_1[0x1e] = param_1[0x1e];
  *(int *)(param_1[0x1e] + 8) = param_1[0x1e];
  param_1[0x1f] = 0;
  local_8._0_1_ = 0xb;
  iVar2 = FUN_007601f0();
  param_1[0x21] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x21] + 4) = param_1[0x21];
  *(int *)param_1[0x21] = param_1[0x21];
  *(int *)(param_1[0x21] + 8) = param_1[0x21];
  param_1[0x22] = 0;
  local_8._0_1_ = 0xc;
  iVar2 = FUN_007601f0();
  param_1[0x24] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x24] + 4) = param_1[0x24];
  *(int *)param_1[0x24] = param_1[0x24];
  *(int *)(param_1[0x24] + 8) = param_1[0x24];
  param_1[0x25] = 0;
  local_8._0_1_ = 0xd;
  iVar2 = FUN_007601f0();
  param_1[0x27] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x27] + 4) = param_1[0x27];
  *(int *)param_1[0x27] = param_1[0x27];
  *(int *)(param_1[0x27] + 8) = param_1[0x27];
  param_1[0x28] = 0;
  local_8._0_1_ = 0xe;
  iVar2 = FUN_007601f0();
  param_1[0x2a] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x2a] + 4) = param_1[0x2a];
  *(int *)param_1[0x2a] = param_1[0x2a];
  *(int *)(param_1[0x2a] + 8) = param_1[0x2a];
  param_1[0x2b] = 0;
  local_8._0_1_ = 0xf;
  iVar2 = FUN_007601f0();
  param_1[0x2d] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x2d] + 4) = param_1[0x2d];
  *(int *)param_1[0x2d] = param_1[0x2d];
  *(int *)(param_1[0x2d] + 8) = param_1[0x2d];
  param_1[0x2e] = 0;
  local_8._0_1_ = 0x10;
  iVar2 = FUN_007601f0();
  param_1[0x30] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x30] + 4) = param_1[0x30];
  *(int *)param_1[0x30] = param_1[0x30];
  *(int *)(param_1[0x30] + 8) = param_1[0x30];
  param_1[0x31] = 0;
  local_8._0_1_ = 0x11;
  iVar2 = FUN_007601f0();
  param_1[0x33] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x33] + 4) = param_1[0x33];
  *(int *)param_1[0x33] = param_1[0x33];
  *(int *)(param_1[0x33] + 8) = param_1[0x33];
  param_1[0x34] = 0;
  local_8._0_1_ = 0x12;
  iVar2 = FUN_007601f0();
  param_1[0x36] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x36] + 4) = param_1[0x36];
  *(int *)param_1[0x36] = param_1[0x36];
  *(int *)(param_1[0x36] + 8) = param_1[0x36];
  param_1[0x37] = 0;
  local_8._0_1_ = 0x13;
  iVar2 = FUN_007601f0();
  param_1[0x39] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x39] + 4) = param_1[0x39];
  *(int *)param_1[0x39] = param_1[0x39];
  *(int *)(param_1[0x39] + 8) = param_1[0x39];
  param_1[0x3a] = 0;
  local_8._0_1_ = 0x14;
  iVar2 = FUN_007601f0();
  param_1[0x3c] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x3c] + 4) = param_1[0x3c];
  *(int *)param_1[0x3c] = param_1[0x3c];
  *(int *)(param_1[0x3c] + 8) = param_1[0x3c];
  param_1[0x3d] = 0;
  local_8._0_1_ = 0x15;
  iVar2 = FUN_007601f0();
  param_1[0x3f] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x3f] + 4) = param_1[0x3f];
  *(int *)param_1[0x3f] = param_1[0x3f];
  *(int *)(param_1[0x3f] + 8) = param_1[0x3f];
  param_1[0x40] = 0;
  local_8._0_1_ = 0x16;
  iVar2 = FUN_007601f0();
  param_1[0x42] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x42] + 4) = param_1[0x42];
  *(int *)param_1[0x42] = param_1[0x42];
  *(int *)(param_1[0x42] + 8) = param_1[0x42];
  param_1[0x43] = 0;
  local_8._0_1_ = 0x17;
  iVar2 = FUN_007601f0();
  param_1[0x45] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x45] + 4) = param_1[0x45];
  *(int *)param_1[0x45] = param_1[0x45];
  *(int *)(param_1[0x45] + 8) = param_1[0x45];
  param_1[0x46] = 0;
  local_8._0_1_ = 0x18;
  iVar2 = FUN_007601f0();
  param_1[0x48] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x48] + 4) = param_1[0x48];
  *(int *)param_1[0x48] = param_1[0x48];
  *(int *)(param_1[0x48] + 8) = param_1[0x48];
  param_1[0x49] = 0;
  local_8._0_1_ = 0x19;
  iVar2 = FUN_007601f0();
  param_1[0x4b] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x4b] + 4) = param_1[0x4b];
  *(int *)param_1[0x4b] = param_1[0x4b];
  *(int *)(param_1[0x4b] + 8) = param_1[0x4b];
  param_1[0x4c] = 0;
  local_8._0_1_ = 0x1a;
  iVar2 = FUN_007601f0();
  param_1[0x4e] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x4e] + 4) = param_1[0x4e];
  *(int *)param_1[0x4e] = param_1[0x4e];
  *(int *)(param_1[0x4e] + 8) = param_1[0x4e];
  param_1[0x4f] = 0;
  local_8._0_1_ = 0x1b;
  iVar2 = FUN_007601f0();
  param_1[0x51] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x51] + 4) = param_1[0x51];
  *(int *)param_1[0x51] = param_1[0x51];
  *(int *)(param_1[0x51] + 8) = param_1[0x51];
  param_1[0x52] = 0;
  local_8._0_1_ = 0x1c;
  iVar2 = FUN_007601f0();
  param_1[0x54] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x54] + 4) = param_1[0x54];
  *(int *)param_1[0x54] = param_1[0x54];
  *(int *)(param_1[0x54] + 8) = param_1[0x54];
  param_1[0x55] = 0;
  local_8._0_1_ = 0x1d;
  iVar2 = FUN_007601f0();
  param_1[0x57] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x57] + 4) = param_1[0x57];
  *(int *)param_1[0x57] = param_1[0x57];
  *(int *)(param_1[0x57] + 8) = param_1[0x57];
  param_1[0x58] = 0;
  local_8._0_1_ = 0x1e;
  iVar2 = FUN_007601f0();
  param_1[0x5a] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x5a] + 4) = param_1[0x5a];
  *(int *)param_1[0x5a] = param_1[0x5a];
  *(int *)(param_1[0x5a] + 8) = param_1[0x5a];
  param_1[0x5b] = 0;
  local_8._0_1_ = 0x1f;
  iVar2 = FUN_007601f0();
  param_1[0x5d] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x5d] + 4) = param_1[0x5d];
  *(int *)param_1[0x5d] = param_1[0x5d];
  *(int *)(param_1[0x5d] + 8) = param_1[0x5d];
  param_1[0x5e] = 0;
  local_8._0_1_ = 0x20;
  iVar2 = FUN_007601f0();
  param_1[0x60] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x60] + 4) = param_1[0x60];
  *(int *)param_1[0x60] = param_1[0x60];
  *(int *)(param_1[0x60] + 8) = param_1[0x60];
  param_1[0x61] = 0;
  local_8._0_1_ = 0x21;
  iVar2 = FUN_007601f0();
  param_1[99] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[99] + 4) = param_1[99];
  *(int *)param_1[99] = param_1[99];
  *(int *)(param_1[99] + 8) = param_1[99];
  param_1[100] = 0;
  local_8._0_1_ = 0x22;
  iVar2 = FUN_007601f0();
  param_1[0x66] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x66] + 4) = param_1[0x66];
  *(int *)param_1[0x66] = param_1[0x66];
  *(int *)(param_1[0x66] + 8) = param_1[0x66];
  param_1[0x67] = 0;
  local_8._0_1_ = 0x23;
  iVar2 = FUN_007601f0();
  param_1[0x69] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x69] + 4) = param_1[0x69];
  *(int *)param_1[0x69] = param_1[0x69];
  *(int *)(param_1[0x69] + 8) = param_1[0x69];
  param_1[0x6a] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  local_8._0_1_ = 0x27;
  iVar2 = FUN_007601f0();
  param_1[0x78] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x78] + 4) = param_1[0x78];
  *(int *)param_1[0x78] = param_1[0x78];
  *(int *)(param_1[0x78] + 8) = param_1[0x78];
  param_1[0x79] = 0;
  local_8._0_1_ = 0x28;
  iVar2 = FUN_007601f0();
  param_1[0x7b] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x7b] + 4) = param_1[0x7b];
  *(int *)param_1[0x7b] = param_1[0x7b];
  *(int *)(param_1[0x7b] + 8) = param_1[0x7b];
  param_1[0x7c] = 0;
  local_8._0_1_ = 0x29;
  iVar2 = FUN_007601f0();
  param_1[0x7e] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x7e] + 4) = param_1[0x7e];
  *(int *)param_1[0x7e] = param_1[0x7e];
  *(int *)(param_1[0x7e] + 8) = param_1[0x7e];
  param_1[0x7f] = 0;
  local_8._0_1_ = 0x2a;
  iVar2 = FUN_007601f0();
  param_1[0x81] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x81] + 4) = param_1[0x81];
  *(int *)param_1[0x81] = param_1[0x81];
  *(int *)(param_1[0x81] + 8) = param_1[0x81];
  param_1[0x82] = 0;
  local_8._0_1_ = 0x2b;
  iVar2 = FUN_007601f0();
  param_1[0x84] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x84] + 4) = param_1[0x84];
  *(int *)param_1[0x84] = param_1[0x84];
  *(int *)(param_1[0x84] + 8) = param_1[0x84];
  param_1[0x85] = 0;
  local_8._0_1_ = 0x2c;
  iVar2 = FUN_007601f0();
  param_1[0x87] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x87] + 4) = param_1[0x87];
  *(int *)param_1[0x87] = param_1[0x87];
  *(int *)(param_1[0x87] + 8) = param_1[0x87];
  param_1[0x88] = 0;
  local_8._0_1_ = 0x2d;
  iVar2 = FUN_007601f0();
  param_1[0x8a] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x8a] + 4) = param_1[0x8a];
  *(int *)param_1[0x8a] = param_1[0x8a];
  *(int *)(param_1[0x8a] + 8) = param_1[0x8a];
  param_1[0x8b] = 0;
  local_8._0_1_ = 0x2e;
  iVar2 = FUN_007601f0();
  param_1[0x8d] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x8d] + 4) = param_1[0x8d];
  *(int *)param_1[0x8d] = param_1[0x8d];
  *(int *)(param_1[0x8d] + 8) = param_1[0x8d];
  param_1[0x8e] = 0;
  local_8._0_1_ = 0x2f;
  iVar2 = FUN_007601f0();
  param_1[0x90] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x90] + 4) = param_1[0x90];
  *(int *)param_1[0x90] = param_1[0x90];
  *(int *)(param_1[0x90] + 8) = param_1[0x90];
  param_1[0x91] = 0;
  local_8._0_1_ = 0x30;
  iVar2 = FUN_007601f0();
  param_1[0x93] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x93] + 4) = param_1[0x93];
  *(int *)param_1[0x93] = param_1[0x93];
  *(int *)(param_1[0x93] + 8) = param_1[0x93];
  param_1[0x94] = 0;
  local_8._0_1_ = 0x31;
  iVar2 = FUN_007601f0();
  param_1[0x96] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x96] + 4) = param_1[0x96];
  *(int *)param_1[0x96] = param_1[0x96];
  *(int *)(param_1[0x96] + 8) = param_1[0x96];
  param_1[0x97] = 0;
  local_8._0_1_ = 0x32;
  iVar2 = FUN_007601f0();
  param_1[0x99] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x99] + 4) = param_1[0x99];
  *(int *)param_1[0x99] = param_1[0x99];
  *(int *)(param_1[0x99] + 8) = param_1[0x99];
  param_1[0x9a] = 0;
  local_8._0_1_ = 0x33;
  iVar2 = FUN_007601f0();
  param_1[0x9c] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x9c] + 4) = param_1[0x9c];
  *(int *)param_1[0x9c] = param_1[0x9c];
  *(int *)(param_1[0x9c] + 8) = param_1[0x9c];
  param_1[0x9d] = 0;
  local_8._0_1_ = 0x34;
  iVar2 = FUN_007601f0();
  param_1[0x9f] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0x9f] + 4) = param_1[0x9f];
  *(int *)param_1[0x9f] = param_1[0x9f];
  *(int *)(param_1[0x9f] + 8) = param_1[0x9f];
  param_1[0xa0] = 0;
  local_8 = CONCAT31(local_8._1_3_,0x35);
  iVar2 = FUN_007601f0();
  param_1[0xa2] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[0xa2] + 4) = param_1[0xa2];
  *(int *)param_1[0xa2] = param_1[0xa2];
  *(int *)(param_1[0xa2] + 8) = param_1[0xa2];
  param_1[0xa3] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00accb70 @ 00accb70 (168 bytes) ---

void __fastcall FUN_00accb70(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c274dd;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x294) + 4) + -0x294 + param_1) = &PTR_LAB_00cbcb4c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x294) + 8) + -0x294 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x294) + 4);
  *(int *)(iVar1 + -0x298 + param_1) = iVar1 + -0x294;
  iVar1 = *(int *)(*(int *)(param_1 + -0x294) + 8);
  *(int *)(iVar1 + -0x298 + param_1) = iVar1 + -0x29c;
  local_8 = 0x33;
  local_14 = param_1;
  FUN_00a38630(local_1c,param_1 + -0x10,**(undefined4 **)(param_1 + -0xc),param_1 + -0x10,
               *(undefined4 **)(param_1 + -0xc));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + -0xc),uVar2);
}



// --- FUN_00acd300 @ 00acd300 (99 bytes) ---

undefined4 * __thiscall FUN_00acd300(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xa5;
  FUN_00accb70();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x2a0 + (int)puVar1) = &PTR_LAB_00cb8604;
  *(int *)(*(int *)(param_1[3] + 4) + 0x29c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00acd370 @ 00acd370 (99 bytes) ---

undefined4 * __thiscall FUN_00acd370(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x73;
  FUN_00abbe20();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x1d8 + (int)puVar1) = &PTR_LAB_00cb8f60;
  *(int *)(*(int *)(param_1[3] + 4) + 0x1d4 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00acd3e0 @ 00acd3e0 (99 bytes) ---

undefined4 * __thiscall FUN_00acd3e0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x7d;
  FUN_00abf8c0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x200 + (int)puVar1) = &PTR_LAB_00cb9c98;
  *(int *)(*(int *)(param_1[3] + 4) + 0x1fc + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00acd450 @ 00acd450 (99 bytes) ---

undefined4 * __thiscall FUN_00acd450(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xa5;
  FUN_00ac3a30();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x2a0 + (int)puVar1) = &PTR_LAB_00cbb4b4;
  *(int *)(*(int *)(param_1[3] + 4) + 0x29c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00acd4c0 @ 00acd4c0 (123 bytes) ---

int FUN_00acd4c0(undefined4 param_1)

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
  iVar1 = FUN_00401370(500,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00ac4460(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



