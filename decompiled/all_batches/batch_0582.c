// === GrandFantasia.exe FULL DECOMPILE batch_0582.c (funcs 23241..23280 / 52225) ===

// --- FUN_00a40800 @ 00a40800 (1 bytes) ---

void FUN_00a40800(void)

{
  return;
}



// --- FUN_00a40850 @ 00a40850 (13 bytes) ---

void __fastcall FUN_00a40850(int param_1)

{
  clock_t cVar1;
  
  cVar1 = _clock();
  *(clock_t *)(param_1 + 0x10) = cVar1;
  return;
}



// --- FUN_00a40860 @ 00a40860 (22 bytes) ---

void FUN_00a40860(undefined4 param_1,undefined4 param_2)

{
  uint in_stack_0000001c;
  
  if (0xf < in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_2);
  }
  return;
}



// --- FUN_00a40880 @ 00a40880 (90 bytes) ---

int __fastcall FUN_00a40880(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_8;
  
  uVar2 = *(uint *)(param_1 + 4);
  local_8 = 0;
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  while( true ) {
    uVar1 = *(uint *)(param_1 + 8);
    if (uVar1 < *(uint *)(param_1 + 4)) {
      FUN_004dd294();
    }
    if (uVar2 == uVar1) break;
    if (*(uint *)(param_1 + 8) <= uVar2) {
      FUN_004dd294();
    }
    local_8 = local_8 + *(int *)(uVar2 + 0x1c);
    if (*(uint *)(param_1 + 8) <= uVar2) {
      FUN_004dd294();
    }
    uVar2 = uVar2 + 0x20;
  }
  return local_8;
}



// --- FUN_00a408e0 @ 00a408e0 (66 bytes) ---

void __fastcall FUN_00a408e0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00a40e70(local_c,param_1,uVar2,param_1,uVar1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_00a40930 @ 00a40930 (585 bytes) ---

void __thiscall FUN_00a40930(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 local_100 [4];
  undefined4 local_fc;
  uint local_e8;
  undefined **local_e4 [18];
  undefined4 local_9c;
  undefined4 local_98;
  undefined **local_90 [13];
  undefined1 local_5c [4];
  uint local_58;
  undefined4 local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1fe31;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  local_40 = param_2;
  *(undefined1 *)(param_2 + 4) = 0;
  uVar3 = *(uint *)(param_1 + 4);
  local_8 = 0;
  local_38 = 1;
  local_34 = param_1;
  local_14 = uVar1;
  if (*(uint *)(param_1 + 8) < uVar3) {
    FUN_004dd294(uVar1);
  }
  while( true ) {
    local_3c = *(uint *)(local_34 + 8);
    if (local_3c < *(uint *)(local_34 + 4)) {
      FUN_004dd294(uVar1);
    }
    if (uVar3 == local_3c) {
      ExceptionList = local_10;
      __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
      return;
    }
    if (*(uint *)(local_34 + 8) <= uVar3) {
      FUN_004dd294(uVar1);
    }
    FUN_00404100(uVar3,0,0xffffffff);
    local_e4[0] = (undefined **)&DAT_00ca3534;
    local_e4[2] = (undefined **)&DAT_00ca352c;
    local_90[0] = std::basic_ios<char,struct_std::char_traits<char>_>::vftable;
    local_38 = local_38 | 2;
    local_8 = 1;
    FUN_00870b50(local_e4 + 3,0);
    local_8 = 2;
    *(undefined ***)((int)local_e4 + (int)local_e4[0][1]) =
         std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
         vftable;
    FUN_0086dde0();
    local_e4[3] = std::
                  basic_stringbuf<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                  vftable;
    local_9c = 0;
    local_98 = 0;
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    local_8._0_1_ = 5;
    local_8._1_3_ = 0;
    if (*(uint *)(local_34 + 8) <= uVar3) {
      FUN_004dd294();
    }
    FUN_00870a00(*(undefined4 *)(uVar3 + 0x1c));
    FUN_009bdb20(local_e4,local_30);
    uVar2 = FUN_006184a0(local_100,&DAT_00cafacc,local_30);
    local_8._0_1_ = 6;
    uVar2 = FUN_006829f0(local_5c,uVar2,&DAT_00c75fa0);
    local_8._0_1_ = 7;
    FUN_00404100(uVar2,0,0xffffffff);
    if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_58);
    }
    local_44 = 0xf;
    local_48 = 0;
    local_58 = local_58 & 0xffffff00;
    local_8._0_1_ = 5;
    if (0xf < local_e8) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_fc);
    }
    FUN_00404210(&DAT_00c53e38,1);
    if (0xf < local_18) break;
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_0086e890();
    local_90[0] = std::ios_base::vftable;
    FUN_00a31fe1(local_90);
    if (*(uint *)(local_34 + 8) <= uVar3) {
      FUN_004dd294();
    }
    uVar3 = uVar3 + 0x20;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_2c);
}



// --- FUN_00a40b90 @ 00a40b90 (170 bytes) ---

void FUN_00a40b90(undefined4 param_1,undefined4 param_2)

{
  uint in_stack_0000001c;
  uint local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1fe69;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  _clock();
  FUN_004095b0(&param_1,0,0xffffffff);
  FUN_00a40c40();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00a412a0();
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  if (0xf < in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a40c40 @ 00a40c40 (108 bytes) ---

int __thiscall FUN_00a40c40(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint in_stack_0000001c;
  undefined4 in_stack_00000020;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1fd08;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  local_8 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(&param_2,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x1c) = in_stack_00000020;
  if (0xf < in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3,uVar1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a40cb0 @ 00a40cb0 (61 bytes) ---

int FUN_00a40cb0(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_004095b0(param_1,0,0xffffffff);
    *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    param_1 = param_1 + 0x20;
    param_3 = param_3 + 0x20;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_00a40cf0 @ 00a40cf0 (127 bytes) ---

int FUN_00a40cf0(int param_1,int param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1fd41;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    local_8 = 1;
    if (param_3 != 0) {
      *(undefined4 *)(param_3 + 0x18) = 0xf;
      *(undefined4 *)(param_3 + 0x14) = 0;
      *(undefined1 *)(param_3 + 4) = 0;
      FUN_004095b0(param_1,0,0xffffffff);
      *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    }
    param_3 = param_3 + 0x20;
  }
  ExceptionList = local_10;
  return param_3;
}



// --- Catch_All@00a40d6f @ 00a40d6f (61 bytes) ---

int Catch_All_00a40d6f(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x20) {
    FUN_0062a9f0(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_00a40db0 @ 00a40db0 (132 bytes) ---

void FUN_00a40db0(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1fd71;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x18) = 0xf;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined1 *)(param_1 + 4) = 0;
      FUN_004095b0(param_3,0,0xffffffff);
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
    }
    param_1 = param_1 + 0x20;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// --- Catch_All@00a40e34 @ 00a40e34 (55 bytes) ---

void Catch_All_00a40e34(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x20) {
    FUN_0062a9f0(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00a40e70 @ 00a40e70 (121 bytes) ---

void __thiscall
FUN_00a40e70(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  uint local_c;
  uint local_8;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    iVar1 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    local_c = local_c & 0xffffff00;
    FUN_00a40cb0(param_6,iVar1,param_4,param_2,local_c,local_8);
    iVar1 = (iVar1 - param_6 >> 5) * 0x20 + param_4;
    FUN_00670570(iVar1,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(int *)(param_1 + 8) = iVar1;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00a40ef0 @ 00a40ef0 (54 bytes) ---

int __thiscall FUN_00a40ef0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00a40db0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x20 + param_2;
}



// --- FUN_00a40f30 @ 00a40f30 (43 bytes) ---

void __thiscall FUN_00a40f30(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00a40cf0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00a40f60 @ 00a40f60 (511 bytes) ---

void __thiscall FUN_00a40f60(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uStack_58;
  uint local_3c;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1fd98;
  local_10 = ExceptionList;
  uStack_58 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_58;
  ExceptionList = &local_10;
  uVar6 = 0;
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  local_18 = uStack_58;
  FUN_004095b0(param_5,0,0xffffffff);
  local_1c = *(undefined4 *)(param_5 + 0x1c);
  iVar2 = *(int *)(param_1 + 4);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar6 = *(int *)(param_1 + 0xc) - iVar2 >> 5;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8) - iVar2 >> 5;
    }
    if (0x7ffffffU - iVar5 < param_4) {
      iVar2 = FUN_006a2a70();
    }
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8) - iVar2 >> 5;
    }
    if (uVar6 < iVar5 + param_4) {
      if (0x7ffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar2 >> 5;
      }
      if (uVar6 < iVar5 + param_4) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 5;
        }
        uVar6 = iVar2 + param_4;
      }
      iVar5 = FUN_00670070(uVar6,0);
      uVar1 = local_3c >> 8;
      local_3c = uVar1 << 8;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_00a40cf0(*(undefined4 *)(param_1 + 4),param_3,iVar5,param_1,local_3c,local_3c);
      uVar3 = FUN_00a40ef0(uVar3,param_4,local_38);
      local_3c = uVar1 << 8;
      FUN_00a40cf0(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,local_3c,local_3c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 5;
      }
      if (iVar2 != 0) {
        FUN_00670570(iVar2,*(undefined4 *)(param_1 + 8),param_1,local_3c);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar6 * 0x20 + iVar5;
      *(uint *)(param_1 + 8) = (param_4 + iVar4) * 0x20 + iVar5;
      *(int *)(param_1 + 4) = iVar5;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if ((uint)(iVar2 - param_3 >> 5) < param_4) {
        FUN_00a40f30(param_3,iVar2,param_4 * 0x20 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00a40ef0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 5),local_38
                    );
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x20;
        local_8 = 0;
        FUN_0082fdc0(param_3,*(int *)(param_1 + 8) + param_4 * -0x20,local_38);
      }
      else {
        iVar5 = iVar2 + param_4 * -0x20;
        uVar3 = FUN_00a40f30(iVar5,iVar2,iVar2);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_009bd8a0(param_3,iVar5,iVar2);
        FUN_0082fdc0(param_3,param_4 * 0x20 + param_3,local_38);
      }
    }
  }
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (uint)&stack0xfffffffc);
  return;
}



// --- Catch_All@00a410fb @ 00a410fb (22 bytes) ---

void Catch_All_00a410fb(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x44);
  FUN_00670800(uVar1,*(undefined4 *)(unaff_EBP + -0x3c));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00a41184 @ 00a41184 (135 bytes) ---

void Catch_All_00a41184(void)

{
  int iVar1;
  undefined4 uVar2;
  uint unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x20;
  FUN_00670800(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP - 0x40) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  *(int *)(unaff_EBP - 0x3c) = unaff_EDI * 0x20;
  uVar2 = FUN_00a40f30(iVar1 + unaff_EDI * -0x20,iVar1,iVar1);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_009bd8a0();
  FUN_0082fdc0();
  if (0xf < *(uint *)(unaff_EBP - 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP - 0x30));
  }
  ExceptionList = *(void **)(unaff_EBP - 0xc);
  __security_check_cookie(*(uint *)(unaff_EBP - 0x14) ^ unaff_EBP);
  return;
}



// --- FUN_00a41210 @ 00a41210 (139 bytes) ---

void __thiscall FUN_00a41210(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((uVar2 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar2) >> 5 == 0)) {
    iVar1 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar2) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar1 = (int)(param_4 - uVar2) >> 5;
  }
  FUN_00a40f60(param_3,param_4,1,param_5);
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  uVar2 = iVar1 * 0x20 + uVar2;
  if ((*(uint *)(param_1 + 8) < uVar2) || (uVar2 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar2;
  *param_2 = param_1;
  return;
}



// --- FUN_00a412a0 @ 00a412a0 (127 bytes) ---

void __thiscall FUN_00a412a0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 5) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 5))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00a40db0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x20;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00a41210(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00a41340 @ 00a41340 (11 bytes) ---

void FUN_00a41340(void)

{
  DAT_00d7ba20 = 0;
  return;
}



// --- FUN_00a41350 @ 00a41350 (88 bytes) ---

void FUN_00a41350(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar2 = DAT_00d7bbcc;
  if (DAT_00d7bbcc < DAT_00d7bbc8) {
    FUN_004dd294();
  }
  uVar1 = DAT_00d7bbc8;
  if (DAT_00d7bbcc < DAT_00d7bbc8) {
    FUN_004dd294();
  }
  FUN_00605470(local_c,&DAT_00d7bbc4,uVar1,&DAT_00d7bbc4,uVar2);
  return;
}



// --- FUN_00a413b0 @ 00a413b0 (354 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00a413e2) */
/* WARNING: Removing unreachable block (ram,0x00a413f3) */

void FUN_00a413b0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)*DAT_00d7bbd8;
  do {
    if (piVar1 == DAT_00d7bbd8) {
      return;
    }
    if (piVar1 == DAT_00d7bbd8) {
      FUN_004dd294();
    }
    iVar2 = *(int *)piVar1[5];
    while( true ) {
      if (piVar1 == DAT_00d7bbd8) {
        FUN_004dd294();
      }
      iVar3 = piVar1[5];
      if (piVar1 == (int *)0xfffffff0) {
        FUN_004dd294();
      }
      if (iVar2 == iVar3) break;
      if (piVar1 == (int *)0xfffffff0) {
        FUN_004dd294();
      }
      if (iVar2 == piVar1[5]) {
        FUN_004dd294();
      }
      if (*(int *)(iVar2 + 0x10) != 0) {
        if (iVar2 == piVar1[5]) {
          FUN_004dd294();
        }
        iVar3 = *(int *)(iVar2 + 0x10);
        if (iVar3 != 0) {
          if (0xf < *(uint *)(iVar3 + 0x20)) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(*(undefined4 *)(iVar3 + 0xc));
          }
          *(undefined4 *)(iVar3 + 0x20) = 0xf;
          *(undefined4 *)(iVar3 + 0x1c) = 0;
          *(undefined1 *)(iVar3 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar3);
        }
        if (iVar2 == piVar1[5]) {
          FUN_004dd294();
        }
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
      FUN_00b36cd0();
    }
    if (piVar1 == DAT_00d7bbd8) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(piVar1[5] + 4);
    if (*(char *)(iVar2 + 0x15) == '\0') {
      FUN_00b3a590(*(undefined4 *)(iVar2 + 8));
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar2);
    }
    *(int *)(piVar1[5] + 4) = piVar1[5];
    piVar1[6] = 0;
    *(int *)piVar1[5] = piVar1[5];
    *(int *)(piVar1[5] + 8) = piVar1[5];
    FUN_008452b0();
  } while( true );
}



// --- FUN_00a41530 @ 00a41530 (105 bytes) ---

void FUN_00a41530(void)

{
  DAT_00d7ba10 = 0;
  DAT_00d7ba14 = 0;
  DAT_00d570c8 = 0xffff;
  DAT_00d7ba0d = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  DAT_00d7ba18 = 0;
  DAT_00d570cc = 0xffffffff;
  DAT_00d570d0 = 0xffff;
  FUN_004096a0(&DAT_00c4f132,0);
  DAT_00d570d8 = 0xffffffff;
  DAT_00d7ba1c = 0;
  DAT_00d7ba38 = 0;
  return;
}



// --- FUN_00a415a0 @ 00a415a0 (842 bytes) ---

void FUN_00a415a0(void)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  rsize_t rVar5;
  void *pvVar6;
  undefined1 local_c [8];
  
  uVar2 = DAT_00d7ba5c;
  if (DAT_00d7ba5c < DAT_00d7ba58) {
    FUN_004dd294();
  }
  uVar1 = DAT_00d7ba58;
  if (DAT_00d7ba5c < DAT_00d7ba58) {
    FUN_004dd294();
  }
  FUN_00605470(local_c,&DAT_00d7ba54,uVar1,&DAT_00d7ba54,uVar2);
  uVar2 = DAT_00d7ba6c;
  if (DAT_00d7ba6c < DAT_00d7ba68) {
    FUN_004dd294();
  }
  uVar1 = DAT_00d7ba68;
  if (DAT_00d7ba6c < DAT_00d7ba68) {
    FUN_004dd294();
  }
  FUN_00605470(local_c,&DAT_00d7ba64,uVar1,&DAT_00d7ba64,uVar2);
  uVar2 = DAT_00d7ba7c;
  if (DAT_00d7ba7c < DAT_00d7ba78) {
    FUN_004dd294();
  }
  uVar1 = DAT_00d7ba78;
  if (DAT_00d7ba7c < DAT_00d7ba78) {
    FUN_004dd294();
  }
  FUN_005fd130(local_c,&DAT_00d7ba74,uVar1,&DAT_00d7ba74,uVar2);
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  pvVar3 = DAT_00d7babc;
  pvVar6 = DAT_00d7bab8;
  if ((DAT_00d7babc < DAT_00d7bab8) &&
     (FUN_004dd294(), pvVar6 = DAT_00d7bab8, DAT_00d7babc < DAT_00d7bab8)) {
    FUN_004dd294();
  }
  pvVar4 = DAT_00d7babc;
  if (pvVar6 != pvVar3) {
    rVar5 = (int)DAT_00d7babc - (int)pvVar3;
    pvVar4 = (void *)(rVar5 + (int)pvVar6);
    if (0 < (int)rVar5) {
      _memmove_s(pvVar6,rVar5,pvVar3,rVar5);
    }
  }
  DAT_00d7babc = pvVar4;
  pvVar3 = DAT_00d7badc;
  pvVar6 = DAT_00d7bad8;
  if ((DAT_00d7badc < DAT_00d7bad8) &&
     (FUN_004dd294(), pvVar6 = DAT_00d7bad8, DAT_00d7badc < DAT_00d7bad8)) {
    FUN_004dd294();
  }
  pvVar4 = DAT_00d7badc;
  if (pvVar6 != pvVar3) {
    rVar5 = (int)DAT_00d7badc - (int)pvVar3;
    pvVar4 = (void *)(rVar5 + (int)pvVar6);
    if (0 < (int)rVar5) {
      _memmove_s(pvVar6,rVar5,pvVar3,rVar5);
    }
  }
  DAT_00d7badc = pvVar4;
  FUN_005f9fb0();
  FUN_005f9fb0();
  uVar2 = DAT_00d7bb0c;
  if (DAT_00d7bb0c < DAT_00d7bb08) {
    FUN_004dd294();
  }
  uVar1 = DAT_00d7bb08;
  if (DAT_00d7bb0c < DAT_00d7bb08) {
    FUN_004dd294();
  }
  FUN_00605470(local_c,&DAT_00d7bb04,uVar1,&DAT_00d7bb04,uVar2);
  uVar2 = DAT_00d7bafc;
  if (DAT_00d7bafc < DAT_00d7baf8) {
    FUN_004dd294();
  }
  uVar1 = DAT_00d7baf8;
  if (DAT_00d7bafc < DAT_00d7baf8) {
    FUN_004dd294();
  }
  FUN_00605470(local_c,&DAT_00d7baf4,uVar1,&DAT_00d7baf4,uVar2);
  uVar2 = DAT_00d7bb9c;
  if (DAT_00d7bb9c < DAT_00d7bb98) {
    FUN_004dd294();
  }
  uVar1 = DAT_00d7bb98;
  if (DAT_00d7bb9c < DAT_00d7bb98) {
    FUN_004dd294();
  }
  FUN_005fd130(local_c,&DAT_00d7bb94,uVar1,&DAT_00d7bb94,uVar2);
  uVar2 = DAT_00d7bbac;
  if (DAT_00d7bbac < DAT_00d7bba8) {
    FUN_004dd294();
  }
  uVar1 = DAT_00d7bba8;
  if (DAT_00d7bbac < DAT_00d7bba8) {
    FUN_004dd294();
  }
  FUN_005fd130(local_c,&DAT_00d7bba4,uVar1,&DAT_00d7bba4,uVar2);
  uVar2 = DAT_00d7bb1c;
  if (DAT_00d7bb1c < DAT_00d7bb18) {
    FUN_004dd294();
  }
  uVar1 = DAT_00d7bb18;
  if (DAT_00d7bb1c < DAT_00d7bb18) {
    FUN_004dd294();
  }
  FUN_00605470(local_c,&DAT_00d7bb14,uVar1,&DAT_00d7bb14,uVar2);
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_00a41530();
  DAT_00d570d4 = 0;
  FUN_00a413b0();
  FUN_0073cda0();
  DAT_00d7ba0f = 0;
  DAT_00d7ba26 = 0;
  return;
}



// --- FUN_00a418f0 @ 00a418f0 (306 bytes) ---

void FUN_00a418f0(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  FUN_005f9fb0();
  uVar2 = DAT_00d7bb6c;
  if (DAT_00d7bb6c < DAT_00d7bb68) {
    FUN_004dd294();
  }
  uVar1 = DAT_00d7bb68;
  if (DAT_00d7bb6c < DAT_00d7bb68) {
    FUN_004dd294();
  }
  FUN_00605470(local_c,&DAT_00d7bb64,uVar1,&DAT_00d7bb64,uVar2);
  uVar2 = DAT_00d7bb7c;
  if (DAT_00d7bb7c < DAT_00d7bb78) {
    FUN_004dd294();
  }
  uVar1 = DAT_00d7bb78;
  if (DAT_00d7bb7c < DAT_00d7bb78) {
    FUN_004dd294();
  }
  FUN_005fd130(local_c,&DAT_00d7bb74,uVar1,&DAT_00d7bb74,uVar2);
  uVar2 = DAT_00d7bb5c;
  if (DAT_00d7bb5c < DAT_00d7bb58) {
    FUN_004dd294();
  }
  uVar1 = DAT_00d7bb58;
  if (DAT_00d7bb5c < DAT_00d7bb58) {
    FUN_004dd294();
  }
  FUN_005fd130(local_c,&DAT_00d7bb54,uVar1,&DAT_00d7bb54,uVar2);
  uVar2 = DAT_00d7bb8c;
  if (DAT_00d7bb8c < DAT_00d7bb88) {
    FUN_004dd294();
  }
  uVar1 = DAT_00d7bb88;
  if (DAT_00d7bb8c < DAT_00d7bb88) {
    FUN_004dd294();
  }
  FUN_005fd130(local_c,&DAT_00d7bb84,uVar1,&DAT_00d7bb84,uVar2);
  return;
}



// --- FUN_00a41a30 @ 00a41a30 (88 bytes) ---

void FUN_00a41a30(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar2 = DAT_00d7bbbc;
  if (DAT_00d7bbbc < DAT_00d7bbb8) {
    FUN_004dd294();
  }
  uVar1 = DAT_00d7bbb8;
  if (DAT_00d7bbbc < DAT_00d7bbb8) {
    FUN_004dd294();
  }
  FUN_005fd130(local_c,&DAT_00d7bbb4,uVar1,&DAT_00d7bbb4,uVar2);
  return;
}



// --- FUN_00a41a90 @ 00a41a90 (329 bytes) ---

void __fastcall FUN_00a41a90(undefined4 param_1)

{
  rsize_t _DstSize;
  void *_Dst;
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_8;
  
  uVar4 = 0;
  local_8 = param_1;
  do {
    pvVar1 = DAT_00d7bc0c;
    if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= uVar4)) {
      local_8 = 0;
      if (DAT_00d7bc0c < DAT_00d7bc08) {
        FUN_004dd294();
      }
      _Dst = DAT_00d7bc08;
      if (DAT_00d7bc0c < DAT_00d7bc08) {
        FUN_004dd294();
      }
      pvVar2 = DAT_00d7bc0c;
      if (_Dst != pvVar1) {
        iVar3 = (int)DAT_00d7bc0c - (int)pvVar1 >> 2;
        _DstSize = iVar3 * 4;
        pvVar2 = (void *)(_DstSize + (int)_Dst);
        if (0 < iVar3) {
          _memmove_s(_Dst,_DstSize,pvVar1,_DstSize);
        }
      }
      DAT_00d7bc0c = pvVar2;
      pvVar1 = DAT_00d7bc08;
      if (DAT_00d7bc0c < DAT_00d7bc08) {
        FUN_004dd294();
      }
      FUN_006c6ed0(&DAT_00d7bc04,pvVar1,0x10,&local_8);
      return;
    }
    if (*(int *)(DAT_00d7bbf8 + uVar4 * 4) != 0) {
      if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(DAT_00d7bbf8 + uVar4 * 4);
      if (iVar3 != 0) {
        FUN_00a41c90();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar3);
      }
      if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined4 *)(DAT_00d7bbf8 + uVar4 * 4) = 0;
    }
    if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    *(undefined4 *)(DAT_00d7bbf8 + uVar4 * 4) = 0;
    uVar4 = uVar4 + 1;
  } while( true );
}



// --- FUN_00a41bf0 @ 00a41bf0 (87 bytes) ---

void __thiscall FUN_00a41bf0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  *param_2 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x15) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_2;
  }
  *(int *)(iVar1 + 4) = param_2[1];
  if (param_2 == *(int **)(*(int *)(param_1 + 4) + 4)) {
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_2[1];
  if (param_2 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00a41c50 @ 00a41c50 (55 bytes) ---

int __thiscall FUN_00a41c50(int param_1,byte param_2)

{
  if (0xf < *(uint *)(param_1 + 0x20)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0x20) = 0xf;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a41c90 @ 00a41c90 (81 bytes) ---

void __fastcall FUN_00a41c90(int param_1)

{
  if (*(int *)(param_1 + 0x54) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x54));
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x3c));
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  if (0xf < *(uint *)(param_1 + 0x20)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xf;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_00a41cf0 @ 00a41cf0 (99 bytes) ---

void __thiscall FUN_00a41cf0(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 != 0) {
    if (0x3fffffff < param_2) {
      FUN_006a2a70();
    }
    puVar1 = (undefined4 *)FUN_00674370(param_2,0);
    *(undefined4 **)(param_1 + 0xc) = puVar1 + param_2;
    *(undefined4 **)(param_1 + 4) = puVar1;
    *(undefined4 **)(param_1 + 8) = puVar1;
    uVar2 = param_2;
    puVar3 = puVar1;
    if (param_2 != 0) {
      do {
        *puVar3 = *param_3;
        uVar2 = uVar2 - 1;
        puVar3 = puVar3 + 1;
      } while (uVar2 != 0);
    }
    *(undefined4 **)(param_1 + 8) = puVar1 + param_2;
  }
  return;
}



// --- FUN_00a41d60 @ 00a41d60 (99 bytes) ---

void __thiscall FUN_00a41d60(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 != 0) {
    if (0x3fffffff < param_2) {
      FUN_00a85ac0();
    }
    puVar1 = (undefined4 *)FUN_005364a0(param_2,0);
    *(undefined4 **)(param_1 + 0xc) = puVar1 + param_2;
    *(undefined4 **)(param_1 + 4) = puVar1;
    *(undefined4 **)(param_1 + 8) = puVar1;
    uVar2 = param_2;
    puVar3 = puVar1;
    if (param_2 != 0) {
      do {
        *puVar3 = *param_3;
        uVar2 = uVar2 - 1;
        puVar3 = puVar3 + 1;
      } while (uVar2 != 0);
    }
    *(undefined4 **)(param_1 + 8) = puVar1 + param_2;
  }
  return;
}



// --- FUN_00a41dd0 @ 00a41dd0 (39 bytes) ---

void __fastcall FUN_00a41dd0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00a3f3c0(local_c,param_1 + 4,**(undefined4 **)(param_1 + 8),param_1 + 4,
               *(undefined4 **)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 8));
}



// --- FUN_00a41e10 @ 00a41e10 (671 bytes) ---

void FUN_00a41e10(undefined4 param_1,undefined4 param_2,int *param_3)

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
      goto LAB_00a41f84;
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
LAB_00a41f84:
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
LAB_00a42042:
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
            goto LAB_00a42042;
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
  FUN_00a3f3c0(local_20,local_18 + 4,*(undefined4 *)local_18[5],local_18 + 4,
               (undefined4 *)local_18[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar3[5]);
}



// --- FUN_00a42100 @ 00a42100 (77 bytes) ---

void FUN_00a42100(int param_1)

{
  undefined1 local_10 [12];
  
  if (*(char *)(param_1 + 0x1d) == '\0') {
    FUN_00a42100(*(undefined4 *)(param_1 + 8));
    FUN_00a3f3c0(local_10,param_1 + 0x10,**(undefined4 **)(param_1 + 0x14),param_1 + 0x10,
                 *(undefined4 **)(param_1 + 0x14));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  return;
}



// --- FUN_00a42170 @ 00a42170 (198 bytes) ---

void __thiscall
FUN_00a42170(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_00a42100(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_00a41e10(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00a42240 @ 00a42240 (96 bytes) ---

uint FUN_00a42240(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar2 = DAT_00d7bc48;
  iVar3 = DAT_00d7bc4c;
  while( true ) {
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = iVar3 - iVar2 >> 2;
    }
    if (uVar4 == uVar1) {
      return 0xffffffff;
    }
    if ((iVar2 == 0) || ((uint)(iVar3 - iVar2 >> 2) <= uVar4)) {
      FUN_004dd294();
      iVar2 = DAT_00d7bc48;
      iVar3 = DAT_00d7bc4c;
    }
    if (*(int *)(iVar2 + uVar4 * 4) == param_1) break;
    uVar4 = uVar4 + 1;
  }
  return uVar4;
}



// --- FUN_00a422a0 @ 00a422a0 (59 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a422a0(void)

{
  DAT_00d7bc40 = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  _DAT_00d7bc3c = 0;
  DAT_00d7bc38 = 0;
  DAT_00d7bc34 = 0;
  DAT_00d7bc26 = 0;
  DAT_00d7bc27 = 0;
  return;
}



