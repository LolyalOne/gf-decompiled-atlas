// === GrandFantasia.exe FULL DECOMPILE batch_0668.c (funcs 26681..26720 / 52225) ===

// --- FUN_00ab5e20 @ 00ab5e20 (593 bytes) ---

void __thiscall FUN_00ab5e20(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbcaa0;
    param_1[0x6d] = (int)&DAT_00cb66f4;
    param_1[0x6a] = (int)lapis::INetCommand::vftable;
    param_1[0x6c] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x6d] + 4) + 0x1b4 + (int)param_1) = &PTR_LAB_00cb9a20;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x6d] + 4) + 0x1b0) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbca88;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x1a8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1b0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  return;
}



// --- FUN_00ab6100 @ 00ab6100 (39 bytes) ---

void FUN_00ab6100(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_005fb9e0(param_3);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00ab6130 @ 00ab6130 (150 bytes) ---

int FUN_00ab6130(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uStack_3c;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c24bb9;
  local_10 = ExceptionList;
  uStack_3c = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_18 = param_3;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_8 = 0;
  for (; local_8 = CONCAT31(local_8._1_3_,1), param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = CONCAT31(local_8._1_3_,2);
    local_1c = param_3;
    if (param_3 != 0) {
      FUN_00660de0(local_2c);
    }
    uVar1 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    param_3 = param_3 + 0x10;
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  }
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return param_3;
}



// --- Catch_All@00ab61c6 @ 00ab61c6 (70 bytes) ---

int Catch_All_00ab61c6(void)

{
  int iVar1;
  int extraout_ECX;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_008cdf40(iVar2);
  }
  __CxxThrowException_8(0,0);
  if (*(int *)(unaff_EBP + -0x24) != extraout_ECX) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_00ab6210 @ 00ab6210 (107 bytes) ---

void FUN_00ab6210(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c24bf1;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_00660de0(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// --- Catch_All@00ab627b @ 00ab627b (55 bytes) ---

void Catch_All_00ab627b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_008cdf40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00ab62c0 @ 00ab62c0 (43 bytes) ---

void __thiscall FUN_00ab62c0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00ab6130(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00ab62f0 @ 00ab62f0 (54 bytes) ---

int __thiscall FUN_00ab62f0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00ab6210(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x10 + param_2;
}



// --- FUN_00ab6330 @ 00ab6330 (487 bytes) ---

void __thiscall
FUN_00ab6330(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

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
  puStack_c = &LAB_00c24c18;
  local_10 = ExceptionList;
  uStack_3c = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_00660de0(param_5);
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
      uVar3 = FUN_00ab6130(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_00ab62f0(uVar3,param_4,local_2c);
      local_1c = local_1c & 0xffffff00;
      FUN_00ab6130(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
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
        FUN_00ab62c0(param_3,local_1c,param_4 * 0x10 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00ab62f0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 4),local_2c
                    );
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x10;
        local_8 = 0;
        FUN_00ab6100(param_3,*(int *)(param_1 + 8) + param_4 * -0x10,local_2c);
      }
      else {
        iVar2 = local_1c + param_4 * -0x10;
        uVar3 = FUN_00ab62c0(iVar2,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00aaf150(param_3,iVar2,local_1c);
        FUN_00ab6100(param_3,param_4 * 0x10 + param_3,local_2c);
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



// --- Catch_All@00ab64b3 @ 00ab64b3 (22 bytes) ---

void Catch_All_00ab64b3(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_00802250(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00ab653c @ 00ab653c (123 bytes) ---

void Catch_All_00ab653c(void)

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
  uVar2 = FUN_00ab62c0(iVar1 + unaff_EDI * -0x10,iVar1,iVar1);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00aaf150();
  FUN_00ab6100();
  if (*(int *)(unaff_EBP + -0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00ab65c0 @ 00ab65c0 (165 bytes) ---

void __thiscall FUN_00ab65c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24c48;
  local_10 = ExceptionList;
  uVar3 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_006ae890(param_3);
  uVar1 = *(uint *)(param_1 + 8);
  local_8 = 0;
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294(uVar3);
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294(uVar3);
  }
  FUN_00ae9cc0(local_18,param_1,uVar2,param_1,uVar1);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294(uVar3);
  }
  FUN_00a39af0(param_1,uVar1,param_2,local_28);
  if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_24);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00ab6670 @ 00ab6670 (39 bytes) ---

void FUN_00ab6670(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_00aef660(param_3);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00ab66a0 @ 00ab66a0 (1004 bytes) ---

void __fastcall FUN_00ab66a0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1a8) + 4) + -0x1a8 + param_1) = &PTR_LAB_00cbca88;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1a8) + 8) + -0x1a8 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1a8) + 4);
  *(int *)(iVar1 + -0x1ac + param_1) = iVar1 + -0x1a8;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1a8) + 8);
  *(int *)(iVar1 + -0x1ac + param_1) = iVar1 + -0x1b0;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x20) != 0) {
    FUN_007bb4e0(*(int *)(param_1 + -0x20),*(undefined4 *)(param_1 + -0x1c),param_1 + -0x24,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  if (*(int *)(param_1 + -0x30) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x30),*(undefined4 *)(param_1 + -0x2c),param_1 + -0x34,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x30));
  }
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined4 *)(param_1 + -0x28) = 0;
  if (*(int *)(param_1 + -0x40) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0;
  if (*(int *)(param_1 + -0x50) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x50));
  }
  *(undefined4 *)(param_1 + -0x50) = 0;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  *(undefined4 *)(param_1 + -0x48) = 0;
  if (*(int *)(param_1 + -0x60) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x60));
  }
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  *(undefined4 *)(param_1 + -0x58) = 0;
  if (*(int *)(param_1 + -0x70) != 0) {
    FUN_00801fd0(*(int *)(param_1 + -0x70),*(undefined4 *)(param_1 + -0x6c),param_1 + -0x74,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x70));
  }
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined4 *)(param_1 + -0x6c) = 0;
  *(undefined4 *)(param_1 + -0x68) = 0;
  if (*(int *)(param_1 + -0x80) != 0) {
    FUN_00801fd0(*(int *)(param_1 + -0x80),*(undefined4 *)(param_1 + -0x7c),param_1 + -0x84,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x80));
  }
  *(undefined4 *)(param_1 + -0x80) = 0;
  *(undefined4 *)(param_1 + -0x7c) = 0;
  *(undefined4 *)(param_1 + -0x78) = 0;
  if (*(int *)(param_1 + -0x90) != 0) {
    FUN_00801fd0(*(int *)(param_1 + -0x90),*(undefined4 *)(param_1 + -0x8c),param_1 + -0x94,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x90));
  }
  *(undefined4 *)(param_1 + -0x90) = 0;
  *(undefined4 *)(param_1 + -0x8c) = 0;
  *(undefined4 *)(param_1 + -0x88) = 0;
  if (*(int *)(param_1 + -0xa0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xa0));
  }
  *(undefined4 *)(param_1 + -0xa0) = 0;
  *(undefined4 *)(param_1 + -0x9c) = 0;
  *(undefined4 *)(param_1 + -0x98) = 0;
  if (*(int *)(param_1 + -0xb0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xb0));
  }
  *(undefined4 *)(param_1 + -0xb0) = 0;
  *(undefined4 *)(param_1 + -0xac) = 0;
  *(undefined4 *)(param_1 + -0xa8) = 0;
  if (*(int *)(param_1 + -0xc0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xc0));
  }
  *(undefined4 *)(param_1 + -0xc0) = 0;
  *(undefined4 *)(param_1 + -0xbc) = 0;
  *(undefined4 *)(param_1 + -0xb8) = 0;
  if (*(int *)(param_1 + -0xd0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xd0));
  }
  *(undefined4 *)(param_1 + -0xd0) = 0;
  *(undefined4 *)(param_1 + -0xcc) = 0;
  *(undefined4 *)(param_1 + -200) = 0;
  if (*(int *)(param_1 + -0xe0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xe0));
  }
  *(undefined4 *)(param_1 + -0xe0) = 0;
  *(undefined4 *)(param_1 + -0xdc) = 0;
  *(undefined4 *)(param_1 + -0xd8) = 0;
  if (*(int *)(param_1 + -0xf0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xf0));
  }
  *(undefined4 *)(param_1 + -0xf0) = 0;
  *(undefined4 *)(param_1 + -0xec) = 0;
  *(undefined4 *)(param_1 + -0xe8) = 0;
  if (*(int *)(param_1 + -0x100) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x100));
  }
  *(undefined4 *)(param_1 + -0x100) = 0;
  *(undefined4 *)(param_1 + -0xfc) = 0;
  *(undefined4 *)(param_1 + -0xf8) = 0;
  if (*(int *)(param_1 + -0x110) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x110));
  }
  *(undefined4 *)(param_1 + -0x110) = 0;
  *(undefined4 *)(param_1 + -0x10c) = 0;
  *(undefined4 *)(param_1 + -0x108) = 0;
  if (*(int *)(param_1 + -0x120) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x120));
  }
  *(undefined4 *)(param_1 + -0x120) = 0;
  *(undefined4 *)(param_1 + -0x11c) = 0;
  *(undefined4 *)(param_1 + -0x118) = 0;
  if (*(int *)(param_1 + -0x130) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x130));
  }
  *(undefined4 *)(param_1 + -0x130) = 0;
  *(undefined4 *)(param_1 + -300) = 0;
  *(undefined4 *)(param_1 + -0x128) = 0;
  if (*(int *)(param_1 + -0x140) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x140));
  }
  *(undefined4 *)(param_1 + -0x140) = 0;
  *(undefined4 *)(param_1 + -0x13c) = 0;
  *(undefined4 *)(param_1 + -0x138) = 0;
  if (*(int *)(param_1 + -0x150) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x150));
  }
  *(undefined4 *)(param_1 + -0x150) = 0;
  *(undefined4 *)(param_1 + -0x14c) = 0;
  *(undefined4 *)(param_1 + -0x148) = 0;
  if (*(int *)(param_1 + -0x160) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x160));
  }
  *(undefined4 *)(param_1 + -0x160) = 0;
  *(undefined4 *)(param_1 + -0x15c) = 0;
  *(undefined4 *)(param_1 + -0x158) = 0;
  if (*(int *)(param_1 + -0x170) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x170));
  }
  *(undefined4 *)(param_1 + -0x170) = 0;
  *(undefined4 *)(param_1 + -0x16c) = 0;
  *(undefined4 *)(param_1 + -0x168) = 0;
  if (*(int *)(param_1 + -0x180) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x180),*(undefined4 *)(param_1 + -0x17c),param_1 + -0x184,
                 param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x180));
  }
  *(undefined4 *)(param_1 + -0x180) = 0;
  *(undefined4 *)(param_1 + -0x17c) = 0;
  *(undefined4 *)(param_1 + -0x178) = 0;
  if (*(int *)(param_1 + -400) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -400));
  }
  *(undefined4 *)(param_1 + -400) = 0;
  *(undefined4 *)(param_1 + -0x18c) = 0;
  *(undefined4 *)(param_1 + -0x188) = 0;
  if (*(int *)(param_1 + -0x1a0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1a0));
  }
  *(undefined4 *)(param_1 + -0x1a0) = 0;
  *(undefined4 *)(param_1 + -0x19c) = 0;
  *(undefined4 *)(param_1 + -0x198) = 0;
  return;
}



// --- FUN_00ab6ae0 @ 00ab6ae0 (1351 bytes) ---

void __fastcall FUN_00ab6ae0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_e0 [8];
  undefined1 local_d8 [8];
  undefined1 local_d0 [8];
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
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
  uint local_84;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined4 *local_78;
  undefined4 *local_74;
  int local_70;
  undefined1 local_6c [4];
  undefined4 *local_68;
  undefined4 *local_64;
  int local_60;
  undefined1 local_5c [4];
  undefined4 *local_58;
  undefined4 *local_54;
  int local_50;
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_31;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c24c90;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar3 = 0;
  local_44 = 0;
  local_40 = 0;
  local_31 = 0;
  local_4c = 0;
  local_38 = 0;
  local_80 = 0;
  local_3c = 0;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  uStack_7 = 0;
  local_14 = uVar2;
  FUN_00a252d6(param_1 + -0x134);
  FUN_00a25384(param_1 + -0x130);
  if (*(short *)(param_1 + -0x134) == 1) {
    FUN_00a25483(&local_44);
    if (local_44 != 0) {
      do {
        FUN_00a25384(&local_38);
        FUN_00ba9d20(&local_38);
        uVar3 = uVar3 + 1;
      } while (uVar3 < local_44);
    }
  }
  else if (*(short *)(param_1 + -0x134) == 2) {
    FUN_00a252d6(param_1 + -300);
    FUN_00a25384(param_1 + -0x118);
    FUN_00a25483(&local_44);
    local_84 = 0;
    if (local_44 != 0) {
      local_98 = param_1 + -0x114;
      local_b8 = param_1 + -0x104;
      local_c0 = param_1 + -0xf4;
      local_c8 = param_1 + -0xe4;
      local_c4 = param_1 + -0xd4;
      local_90 = param_1 + -0xc4;
      local_b4 = param_1 + -0xb4;
      local_88 = param_1 + -0xa4;
      local_a4 = param_1 + -0x94;
      local_a0 = param_1 + -0x84;
      local_a8 = param_1 + -0x54;
      local_b0 = param_1 + -0x44;
      local_ac = param_1 + -0x24;
      local_bc = param_1 + -0x14;
      local_8c = param_1 + -0x34;
      local_94 = param_1 + -0x74;
      local_9c = param_1 + -100;
      do {
        FUN_00a252d6(&local_4c);
        FUN_005fda40(&local_4c);
        FUN_00a253d9(&local_3c);
        FUN_00746660(&local_3c);
        FUN_00a2532d(&local_80);
        FUN_005fda40(&local_80);
        FUN_00a25c5a(local_30);
        FUN_00500860(local_30);
        FUN_00a2522e(&local_31);
        FUN_006c3060(&local_31);
        FUN_00a2522e(&local_31);
        FUN_006c3060(&local_31);
        FUN_00a25384(&local_38);
        FUN_00ba9d20(&local_38);
        FUN_00a25384(&local_38);
        FUN_00ba9d20(&local_38);
        FUN_00a25384(&local_38);
        FUN_00ba9d20(&local_38);
        FUN_00a253d9(&local_3c);
        FUN_00746660(&local_3c);
        FUN_00a2522e(&local_31);
        FUN_006c3060(&local_31);
        FUN_00a25384(&local_38);
        FUN_00ba9d20(&local_38);
        FUN_00a25384(&local_38);
        FUN_00ba9d20(&local_38);
        FUN_00a252d6(&local_4c);
        FUN_005fda40(&local_4c);
        FUN_00a25483(&local_40);
        local_68 = (undefined4 *)0x0;
        local_64 = (undefined4 *)0x0;
        local_60 = 0;
        local_8 = 1;
        local_48 = 0;
        if (local_40 != 0) {
          do {
            FUN_00a25384(&local_38);
            puVar1 = local_64;
            if ((local_68 == (undefined4 *)0x0) ||
               ((uint)(local_60 - (int)local_68 >> 2) <= (uint)((int)local_64 - (int)local_68 >> 2))
               ) {
              if (local_64 < local_68) {
                FUN_004dd294();
              }
              FUN_006c7090(local_d0,local_6c,puVar1,&local_38);
            }
            else {
              *local_64 = local_38;
              local_64 = local_64 + 1;
            }
            local_48 = local_48 + 1;
          } while (local_48 < local_40);
        }
        FUN_00a3b0e0(local_6c);
        FUN_00a25483(&local_40);
        local_78 = (undefined4 *)0x0;
        local_74 = (undefined4 *)0x0;
        local_70 = 0;
        local_58 = (undefined4 *)0x0;
        local_54 = (undefined4 *)0x0;
        local_50 = 0;
        local_8 = 3;
        local_48 = 0;
        if (local_40 != 0) {
          do {
            FUN_00a25384(&local_38);
            puVar1 = local_74;
            if ((local_78 == (undefined4 *)0x0) ||
               ((uint)(local_70 - (int)local_78 >> 2) <= (uint)((int)local_74 - (int)local_78 >> 2))
               ) {
              if (local_74 < local_78) {
                FUN_004dd294();
              }
              FUN_006c7090(local_d8,local_7c,puVar1,&local_38);
            }
            else {
              *local_74 = local_38;
              local_74 = local_74 + 1;
            }
            FUN_00a253d9(&local_3c);
            puVar1 = local_54;
            if ((local_58 == (undefined4 *)0x0) ||
               ((uint)(local_50 - (int)local_58 >> 2) <= (uint)((int)local_54 - (int)local_58 >> 2))
               ) {
              if (local_54 < local_58) {
                FUN_004dd294();
              }
              FUN_00746220(local_e0,local_5c,puVar1,&local_3c);
            }
            else {
              *local_54 = local_3c;
              local_54 = local_54 + 1;
            }
            local_48 = local_48 + 1;
          } while (local_48 < local_40);
        }
        FUN_00a3b0e0(local_7c);
        FUN_00a3b0e0(local_5c);
        if (local_58 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_58);
        }
        local_58 = (undefined4 *)0x0;
        local_54 = (undefined4 *)0x0;
        local_50 = 0;
        if (local_78 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_78);
        }
        local_78 = (undefined4 *)0x0;
        local_74 = (undefined4 *)0x0;
        local_70 = 0;
        local_8 = 0;
        if (local_68 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_68);
        }
        local_84 = local_84 + 1;
        local_68 = (undefined4 *)0x0;
        local_64 = (undefined4 *)0x0;
        local_60 = 0;
      } while (local_84 < local_44);
    }
  }
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_2c,uVar2);
}



// --- FUN_00ab7050 @ 00ab7050 (957 bytes) ---

void __thiscall FUN_00ab7050(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 local_64 [8];
  undefined1 local_5c [4];
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c24cd8;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar3 = 0;
  local_4c = param_2;
  local_34 = 0;
  local_3c = 0;
  local_40 = 0;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  local_48 = param_1;
  FUN_00a252d6(param_1 + -0x6c);
  FUN_00a252d6(param_1 + -0x6a);
  FUN_00a252d6(param_1 + -0x68);
  FUN_00a2532d(&local_34);
  if ((ushort)local_34 != 0) {
    do {
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      uVar3 = uVar3 + 1;
      param_1 = local_48;
    } while (uVar3 < (ushort)local_34);
  }
  FUN_00a2532d(&local_34);
  uVar3 = 0;
  if ((ushort)local_34 != 0) {
    do {
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      uVar3 = uVar3 + 1;
      param_1 = local_48;
    } while (uVar3 < (ushort)local_34);
  }
  FUN_00a2532d(&local_34);
  local_38 = 0;
  if ((ushort)local_34 != 0) {
    do {
      uVar4 = local_38;
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      local_8._0_1_ = 1;
      FUN_00a3b0e0(local_5c);
      local_8 = (uint)local_8._1_3_ << 8;
      if (local_58 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_58);
      }
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      FUN_00a2532d(&local_3c);
      local_44 = 0;
      if ((ushort)local_3c != 0) {
        do {
          FUN_00a25384(&local_40);
          if ((*(int *)(param_1 + -0x40) == 0) ||
             ((uint)(*(int *)(param_1 + -0x3c) - *(int *)(param_1 + -0x40) >> 4) <= (uVar4 & 0xffff)
             )) {
            FUN_004dd294();
          }
          iVar5 = (uVar4 & 0xffff) * 0x10 + *(int *)(param_1 + -0x40);
          uVar4 = *(uint *)(iVar5 + 4);
          if ((uVar4 == 0) ||
             ((uint)((int)(*(int *)(iVar5 + 0xc) - uVar4) >> 2) <=
              (uint)((int)(*(int *)(iVar5 + 8) - uVar4) >> 2))) {
            uVar2 = *(uint *)(iVar5 + 8);
            if (uVar2 < uVar4) {
              FUN_004dd294();
            }
            FUN_006c7090(local_64,iVar5,uVar2,&local_40);
          }
          else {
            puVar1 = *(undefined4 **)(iVar5 + 8);
            *puVar1 = local_40;
            *(undefined4 **)(iVar5 + 8) = puVar1 + 1;
          }
          local_44 = local_44 + 1;
          uVar4 = local_38;
        } while ((ushort)local_44 < (ushort)local_3c);
      }
      local_38 = uVar4 + 1;
    } while ((ushort)local_38 < (ushort)local_34);
  }
  FUN_00a2532d(&local_34);
  uVar3 = 0;
  if ((ushort)local_34 != 0) {
    do {
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (ushort)local_34);
  }
  FUN_00a2532d(&local_34);
  uVar3 = 0;
  if ((ushort)local_34 != 0) {
    do {
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (ushort)local_34);
  }
  FUN_00a2532d(&local_34);
  iVar5 = local_48;
  local_38 = 0;
  if ((ushort)local_34 != 0) {
    do {
      uVar4 = local_38;
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      local_8._0_1_ = 2;
      FUN_00a3b0e0(local_5c);
      local_8 = (uint)local_8._1_3_ << 8;
      if (local_58 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_58);
      }
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      FUN_00a2532d(&local_3c);
      local_44 = 0;
      if ((ushort)local_3c != 0) {
        do {
          FUN_00a25384(&local_40);
          if ((*(int *)(iVar5 + -0x10) == 0) ||
             ((uint)(*(int *)(iVar5 + -0xc) - *(int *)(iVar5 + -0x10) >> 4) <= (uVar4 & 0xffff))) {
            FUN_004dd294();
          }
          iVar6 = (uVar4 & 0xffff) * 0x10 + *(int *)(iVar5 + -0x10);
          uVar2 = *(uint *)(iVar6 + 4);
          if ((uVar2 == 0) ||
             ((uint)((int)(*(int *)(iVar6 + 0xc) - uVar2) >> 2) <=
              (uint)((int)(*(int *)(iVar6 + 8) - uVar2) >> 2))) {
            uVar4 = *(uint *)(iVar6 + 8);
            if (uVar4 < uVar2) {
              FUN_004dd294();
            }
            FUN_006c7090(local_64,iVar6,uVar4,&local_40);
            uVar4 = local_38;
          }
          else {
            puVar1 = *(undefined4 **)(iVar6 + 8);
            *puVar1 = local_40;
            *(undefined4 **)(iVar6 + 8) = puVar1 + 1;
          }
          local_44 = local_44 + 1;
        } while ((ushort)local_44 < (ushort)local_3c);
      }
      local_38 = uVar4 + 1;
    } while ((ushort)local_38 < (ushort)local_34);
  }
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab7420 @ 00ab7420 (127 bytes) ---

void __thiscall FUN_00ab7420(int param_1,undefined4 param_2)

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
    FUN_00aad120(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x10;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00ab53b0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00ab74a0 @ 00ab74a0 (127 bytes) ---

void __thiscall FUN_00ab74a0(int param_1,undefined4 param_2)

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
    FUN_00aa1c30(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x10;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00ab5440(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00ab7520 @ 00ab7520 (123 bytes) ---

int FUN_00ab7520(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x1b8,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00ab5e20(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00ab75a0 @ 00ab75a0 (165 bytes) ---

void __thiscall FUN_00ab75a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24c48;
  local_10 = ExceptionList;
  uVar3 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00660de0(param_3);
  uVar1 = *(uint *)(param_1 + 8);
  local_8 = 0;
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294(uVar3);
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294(uVar3);
  }
  FUN_00a395d0(local_18,param_1,uVar2,param_1,uVar1);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294(uVar3);
  }
  FUN_00ab6330(param_1,uVar1,param_2,local_28);
  if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_24);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00ab7650 @ 00ab7650 (107 bytes) ---

void FUN_00ab7650(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c24d11;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_00a3a020(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// --- Catch_All@00ab76bb @ 00ab76bb (55 bytes) ---

void Catch_All_00ab76bb(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_007bb3a0(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00ab7700 @ 00ab7700 (155 bytes) ---

int FUN_00ab7700(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  uint uStack_3c;
  undefined1 local_2c [4];
  int *local_28;
  int *local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c24d49;
  local_10 = ExceptionList;
  uStack_3c = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  piVar3 = (int *)0x0;
  local_18 = param_3;
  local_28 = (int *)0x0;
  local_24 = (int *)0x0;
  local_20 = 0;
  local_8 = 0;
  while( true ) {
    local_8 = CONCAT31(local_8._1_3_,1);
    if (param_1 == param_2) break;
    local_8 = CONCAT31(local_8._1_3_,2);
    local_1c = param_3;
    if (param_3 != 0) {
      FUN_00a3a020(local_2c);
      piVar3 = local_28;
    }
    uVar2 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar2;
    uVar2 = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar2;
    uVar2 = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    param_3 = param_3 + 0x10;
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    param_1 = param_1 + 0x10;
  }
  if (piVar3 == (int *)0x0) {
    ExceptionList = local_10;
    return param_3;
  }
  if (piVar3 != local_24) {
    piVar4 = piVar3 + 1;
    do {
      if (*piVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*piVar4);
      }
      *piVar4 = 0;
      piVar4[1] = 0;
      piVar4[2] = 0;
      piVar1 = piVar4 + 3;
      piVar3 = local_28;
      piVar4 = piVar4 + 4;
    } while (piVar1 != local_24);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar3);
}



// --- Catch_All@00ab779b @ 00ab779b (112 bytes) ---

int Catch_All_00ab779b(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *extraout_ECX;
  int *piVar4;
  int *extraout_EDX;
  int unaff_EBP;
  int iVar5;
  
  iVar2 = *(int *)(unaff_EBP + 0x10);
  for (iVar5 = *(int *)(unaff_EBP + -0x14); iVar5 != iVar2; iVar5 = iVar5 + 0x10) {
    FUN_007bb3a0(iVar5);
  }
  __CxxThrowException_8(0,0);
  if (extraout_ECX != extraout_EDX) {
    piVar3 = *(int **)(unaff_EBP + -0x20);
    piVar4 = extraout_ECX;
    if (extraout_ECX != piVar3) {
      piVar4 = extraout_ECX + 1;
      do {
        if ((int *)*piVar4 != extraout_EDX) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0((int *)*piVar4);
        }
        *piVar4 = (int)extraout_EDX;
        piVar4[1] = (int)extraout_EDX;
        piVar4[2] = (int)extraout_EDX;
        piVar1 = piVar4 + 3;
        piVar4 = piVar4 + 4;
      } while (piVar1 != piVar3);
      piVar4 = *(int **)(unaff_EBP + -0x24);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(piVar4);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar5;
}



// --- FUN_00ab7860 @ 00ab7860 (724 bytes) ---

void __thiscall FUN_00ab7860(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint *puVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  undefined1 local_64 [8];
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  undefined4 local_54;
  undefined1 local_50 [4];
  uint *local_4c;
  uint *local_48;
  int local_44;
  int local_40;
  ushort local_3c [2];
  short local_38 [2];
  uint local_34;
  short local_30 [2];
  uint local_2c;
  undefined2 local_28 [2];
  undefined1 local_24 [4];
  undefined2 *local_20;
  undefined2 *local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24d80;
  local_10 = ExceptionList;
  uVar6 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_54 = param_2;
  local_40 = param_1;
  local_14 = uVar6;
  FUN_00a252d6(param_1 + -0x38);
  FUN_00a252d6(local_38);
  local_34 = 0;
  iVar7 = param_1;
  if (0 < local_38[0]) {
    do {
      FUN_00a252d6(local_28);
      uVar1 = *(uint *)(param_1 + -0x30);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x28) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x2c) - uVar1) >> 1))) {
        uVar3 = *(uint *)(param_1 + -0x2c);
        if (uVar3 < uVar1) {
          FUN_004dd294(uVar6);
        }
        FUN_005fce90(local_64,param_1 + -0x34,uVar3,local_28);
      }
      else {
        puVar2 = *(undefined2 **)(param_1 + -0x2c);
        *puVar2 = local_28[0];
        *(undefined2 **)(param_1 + -0x2c) = puVar2 + 1;
      }
      local_20 = (undefined2 *)0x0;
      local_1c = (undefined2 *)0x0;
      local_18 = 0;
      local_8 = 0;
      FUN_00a252d6(local_30);
      local_2c = 0;
      if (0 < local_30[0]) {
        do {
          FUN_00a252d6(local_28);
          puVar2 = local_1c;
          if ((local_20 == (undefined2 *)0x0) ||
             ((uint)(local_18 - (int)local_20 >> 1) <= (uint)((int)local_1c - (int)local_20 >> 1)))
          {
            if (local_1c < local_20) {
              FUN_004dd294();
            }
            FUN_005fce90(local_5c,local_24,puVar2,local_28);
          }
          else {
            *local_1c = local_28[0];
            local_1c = local_1c + 1;
          }
          local_2c = local_2c + 1;
        } while ((int)(local_2c & 0xffff) < (int)local_30[0]);
      }
      FUN_00ab7420(local_24);
      local_8 = 0xffffffff;
      if (local_20 != (undefined2 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_20);
      }
      local_34 = local_34 + 1;
      local_20 = (undefined2 *)0x0;
      local_1c = (undefined2 *)0x0;
      local_18 = 0;
      iVar7 = local_40;
    } while ((int)(local_34 & 0xffff) < (int)local_38[0]);
  }
  FUN_00a2532d(local_3c);
  local_34 = 0;
  if (local_3c[0] != 0) {
    local_40 = iVar7 + -0x14;
    do {
      FUN_00a2532d(local_58);
      uVar5 = 1;
      iVar7 = 0;
      do {
        uVar5 = uVar5 * 2;
        *(bool *)((int)&local_20 + iVar7) = (uVar5 & local_58._0_2_) == uVar5;
        iVar7 = iVar7 + 1;
      } while (iVar7 < 0xc);
      local_4c = (uint *)0x0;
      local_48 = (uint *)0x0;
      local_44 = 0;
      local_8 = 1;
      iVar7 = 0;
      do {
        if (*(char *)((int)&local_20 + iVar7) == '\0') {
          local_2c = 0xffffffff;
        }
        else {
          FUN_00a25384(&local_2c);
        }
        puVar4 = local_48;
        if ((local_4c == (uint *)0x0) ||
           ((uint)(local_44 - (int)local_4c >> 2) <= (uint)((int)local_48 - (int)local_4c >> 2))) {
          if (local_48 < local_4c) {
            FUN_004dd294();
          }
          FUN_006c7090(local_64,local_50,puVar4,&local_2c);
        }
        else {
          *local_48 = local_2c;
          local_48 = local_48 + 1;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 0xc);
      FUN_00a3b0e0(local_50);
      local_8 = 0xffffffff;
      if (local_4c != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c);
      }
      local_34 = local_34 + 1;
      local_4c = (uint *)0x0;
      local_48 = (uint *)0x0;
      local_44 = 0;
    } while ((ushort)local_34 < local_3c[0]);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00ab7b40 @ 00ab7b40 (99 bytes) ---

undefined4 * __thiscall FUN_00ab7b40(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x6a;
  FUN_00ab66a0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x1b4 + (int)puVar1) = &PTR_LAB_00cb9a20;
  *(int *)(*(int *)(param_1[3] + 4) + 0x1b0 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00ab7bb0 @ 00ab7bb0 (412 bytes) ---

void __thiscall FUN_00ab7bb0(int param_1,ushort param_2)

{
  undefined4 *puVar1;
  undefined1 local_48 [4];
  undefined4 *local_44;
  undefined4 *local_40;
  int local_3c;
  undefined1 local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  ushort local_14 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24db8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = param_1;
  FUN_00a252d6(param_1 + -0x28);
  FUN_00a252d6(param_1 + -0x26);
  FUN_00a25384(param_1 + -0x24);
  FUN_00a25282(param_1 + -0x20);
  FUN_00a2532d(local_14);
  local_1c = 0;
  if (local_14[0] != 0) {
    do {
      FUN_00a2532d(&param_2);
      local_44 = (undefined4 *)0x0;
      local_40 = (undefined4 *)0x0;
      local_3c = 0;
      local_8 = 0;
      local_18 = 0;
      if (param_2 != 0) {
        do {
          FUN_00a25384(&local_28);
          FUN_00a25384(&local_24);
          puVar1 = local_40;
          local_2c = local_24;
          local_30 = local_28;
          if ((local_44 == (undefined4 *)0x0) ||
             ((uint)(local_3c - (int)local_44 >> 3) <= (uint)((int)local_40 - (int)local_44 >> 3)))
          {
            if (local_40 < local_44) {
              FUN_004dd294();
            }
            FUN_00a87d40(local_38,local_48,puVar1,&local_30);
          }
          else {
            *local_40 = local_28;
            local_40[1] = local_24;
            local_40 = local_40 + 2;
          }
          local_18 = local_18 + 1;
          param_1 = local_20;
        } while ((ushort)local_18 < param_2);
      }
      FUN_00ab74a0(local_48);
      local_8 = 0xffffffff;
      if (local_44 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
      local_1c = local_1c + 1;
      local_44 = (undefined4 *)0x0;
      local_40 = (undefined4 *)0x0;
      local_3c = 0;
    } while ((ushort)local_1c < local_14[0]);
  }
  FUN_00a25282(param_1 + -0x1f);
  FUN_00a25384(param_1 + -0xc);
  FUN_00a25384(param_1 + -8);
  ExceptionList = local_10;
  return;
}



// --- FUN_00ab7d50 @ 00ab7d50 (176 bytes) ---

void __thiscall FUN_00ab7d50(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc3c0;
    param_1[10] = (int)&DAT_00cb66f4;
    param_1[7] = (int)lapis::INetCommand::vftable;
    param_1[9] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[10] + 4) + 0x28 + (int)param_1) = &PTR_LAB_00cbad04;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[10] + 4) + 0x24) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbcab0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbcaac;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x1c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x24;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



// --- FUN_00ab7e60 @ 00ab7e60 (203 bytes) ---

undefined4 FUN_00ab7e60(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 != 0) {
    iVar2 = (*(int *)(param_2 + 8) - iVar2) / 0x2c;
  }
  FUN_00a25786(iVar2);
  puVar3 = *(undefined4 **)(param_2 + 4);
  if (*(undefined4 **)(param_2 + 8) < puVar3) {
    FUN_004dd294();
  }
  while( true ) {
    puVar1 = *(undefined4 **)(param_2 + 8);
    if (puVar1 < *(undefined4 **)(param_2 + 4)) {
      FUN_004dd294();
    }
    if (puVar3 == puVar1) break;
    if (*(undefined4 **)(param_2 + 8) <= puVar3) {
      FUN_004dd294();
    }
    FUN_00a25712(*puVar3);
    FUN_00a25834(puVar3 + 1);
    FUN_00a2569c(*(undefined2 *)(puVar3 + 8));
    FUN_00a2569c(*(undefined2 *)((int)puVar3 + 0x22));
    FUN_00a2569c(*(undefined2 *)(puVar3 + 9));
    FUN_00a2569c(*(undefined2 *)((int)puVar3 + 0x26));
    FUN_00a256d7(*(undefined2 *)(puVar3 + 10));
    if (*(undefined4 **)(param_2 + 8) <= puVar3) {
      FUN_004dd294();
    }
    puVar3 = puVar3 + 0xb;
  }
  return param_1;
}



// --- FUN_00ab7f30 @ 00ab7f30 (163 bytes) ---

undefined4 FUN_00ab7f30(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 != 0) {
    iVar2 = (*(int *)(param_2 + 8) - iVar2) / 0x4c;
  }
  FUN_00a25786(iVar2);
  uVar3 = *(uint *)(param_2 + 4);
  if (*(uint *)(param_2 + 8) < uVar3) {
    FUN_004dd294();
  }
  while( true ) {
    uVar1 = *(uint *)(param_2 + 8);
    if (uVar1 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    if (uVar3 == uVar1) break;
    if (*(uint *)(param_2 + 8) <= uVar3) {
      FUN_004dd294();
    }
    FUN_00ab7e60(param_1,uVar3);
    FUN_00a25834(uVar3 + 0x10);
    FUN_00a25834(uVar3 + 0x2c);
    FUN_00a2569c(*(undefined2 *)(uVar3 + 0x48));
    if (*(uint *)(param_2 + 8) <= uVar3) {
      FUN_004dd294();
    }
    uVar3 = uVar3 + 0x4c;
  }
  return param_1;
}



// --- FUN_00ab7fe0 @ 00ab7fe0 (41 bytes) ---

void __thiscall FUN_00ab7fe0(int param_1,undefined4 param_2)

{
  FUN_00ab7f30(param_2,param_1 + -0x20);
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x10));
  return;
}



// --- FUN_00ab8020 @ 00ab8020 (107 bytes) ---

void FUN_00ab8020(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c24e51;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_008872a0(param_3);
    }
    param_1 = param_1 + 0x4c;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// --- Catch_All@00ab808b @ 00ab808b (51 bytes) ---

void Catch_All_00ab808b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x4c) {
    FUN_008871e0();
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00ab80c0 @ 00ab80c0 (78 bytes) ---

void FUN_00ab80c0(int param_1,int param_2,int param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_00887330(param_3);
      FUN_004095b0(param_3 + 0x10,0,0xffffffff);
      FUN_004095b0(param_3 + 0x2c,0,0xffffffff);
      *(undefined2 *)(param_1 + 0x48) = *(undefined2 *)(param_3 + 0x48);
      param_1 = param_1 + 0x4c;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00ab8110 @ 00ab8110 (91 bytes) ---

int FUN_00ab8110(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x4c;
    iVar2 = param_3 + -0x4c;
    FUN_00887330(iVar1);
    FUN_004095b0(param_2 + -0x3c,0,0xffffffff);
    FUN_004095b0(param_2 + -0x20,0,0xffffffff);
    *(undefined2 *)(param_3 + -4) = *(undefined2 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = iVar2;
  } while (iVar1 != param_1);
  return iVar2;
}



// --- FUN_00ab8170 @ 00ab8170 (269 bytes) ---

void FUN_00ab8170(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int local_44;
  undefined4 local_40;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18 [2];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24e78;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a2542e(&local_44);
  uVar1 = extraout_EDX;
  do {
    if (local_44 < 1) {
      ExceptionList = local_10;
      __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc,uVar1,param_2);
      return;
    }
    local_44 = local_44 + -1;
    local_40 = 0;
    local_24 = 0xf;
    local_28 = 0;
    local_38 = local_38 & 0xffffff00;
    local_20 = 0xffff;
    local_1e = 0xffff;
    local_1c = 0;
    local_1a = 0;
    local_18[0] = 0;
    local_8 = 0;
    FUN_00a25384(&local_40);
    FUN_00a25c5a(local_3c);
    FUN_00a252d6(&local_20);
    FUN_00a252d6(&local_1e);
    FUN_00a252d6(&local_1c);
    FUN_00a252d6(&local_1a);
    FUN_00a2532d(local_18);
    FUN_0079a1c0(&local_40);
    local_8 = 0xffffffff;
    uVar1 = extraout_EDX_00;
  } while (local_24 < 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_38);
}



// --- FUN_00ab8280 @ 00ab8280 (54 bytes) ---

int __thiscall FUN_00ab8280(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00ab8020(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x4c + param_2;
}



// --- FUN_00ab82c0 @ 00ab82c0 (84 bytes) ---

int FUN_00ab82c0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_00ab8110(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x4c) * -0x4c;
}



// --- FUN_00ab8320 @ 00ab8320 (102 bytes) ---

void __fastcall FUN_00ab8320(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbcab0;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbcaac;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x1c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x24;
  FUN_00887f40();
  param_1[9] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[10] + 4) + 0x28 + (int)param_1) = &PTR_LAB_00cbad04;
  *(int *)(*(int *)(param_1[10] + 4) + 0x24 + (int)param_1) = *(int *)(param_1[10] + 4) + -8;
  param_1[7] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00ab8390 @ 00ab8390 (120 bytes) ---

int FUN_00ab8390(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x2c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00ab7d50(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



