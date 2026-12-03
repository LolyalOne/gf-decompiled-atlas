// === GrandFantasia.exe FULL DECOMPILE batch_0458.c (funcs 18281..18320 / 52225) ===

// --- FUN_008d1b60 @ 008d1b60 (846 bytes) ---

void FUN_008d1b60(uint *param_1,uint param_2,uint param_3,code *param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13020;
  local_10 = ExceptionList;
  local_18 = param_2 + ((int)(param_3 - param_2) / 0x90) * 0x48;
  ExceptionList = &local_10;
  FUN_008d1970();
  local_14 = local_18 + 0x48;
  if (param_2 < local_18) {
    while( true ) {
      FUN_008d0d40();
      uVar1 = local_18 - 0x48;
      local_8 = 0;
      FUN_008d0d40(uVar1);
      local_8 = 0xffffffff;
      cVar2 = (*param_4)();
      if (cVar2 != '\0') break;
      FUN_008d0d40();
      local_8 = 1;
      FUN_008d0d40(local_18);
      local_8 = 0xffffffff;
      cVar2 = (*param_4)();
      if ((cVar2 != '\0') || (local_18 = uVar1, uVar1 <= param_2)) break;
    }
  }
  uVar1 = local_14;
  uVar3 = local_18;
  if (local_14 < param_3) {
    while( true ) {
      FUN_008d0d40();
      local_8 = 2;
      FUN_008d0d40(local_14);
      local_8 = 0xffffffff;
      cVar2 = (*param_4)();
      uVar1 = local_14;
      if (cVar2 != '\0') break;
      FUN_008d0d40();
      local_8 = 3;
      FUN_008d0d40(local_18);
      local_8 = 0xffffffff;
      cVar2 = (*param_4)();
      if ((cVar2 != '\0') || (local_14 = local_14 + 0x48, uVar1 = local_14, param_3 <= local_14))
      break;
    }
  }
joined_r0x008d1cc6:
  do {
    local_1c = local_18;
    if (param_3 <= uVar1) {
joined_r0x008d1d63:
      for (; param_2 < local_18; local_18 = local_18 - 0x48) {
        local_1c = local_1c - 0x48;
        FUN_008d0d40();
        local_8 = 6;
        FUN_008d0d40(local_1c);
        local_8 = 0xffffffff;
        cVar2 = (*param_4)();
        if (cVar2 == '\0') {
          FUN_008d0d40();
          local_8 = 7;
          FUN_008d0d40(uVar3);
          local_8 = 0xffffffff;
          cVar2 = (*param_4)();
          if (cVar2 != '\0') break;
          uVar3 = uVar3 - 0x48;
          FUN_008d0f60();
        }
      }
      if (local_18 == param_2) {
        if (uVar1 == param_3) {
          *param_1 = uVar3;
          param_1[1] = local_14;
          ExceptionList = local_10;
          return;
        }
        if (local_14 != uVar1) {
          FUN_008d0f60();
        }
        local_14 = local_14 + 0x48;
        FUN_008d0f60();
        uVar1 = uVar1 + 0x48;
        uVar3 = uVar3 + 0x48;
      }
      else {
        local_18 = local_18 - 0x48;
        if (uVar1 == param_3) {
          if (local_18 != uVar3 - 0x48) {
            FUN_008d0f60();
          }
          local_14 = local_14 - 0x48;
          FUN_008d0f60();
          uVar3 = uVar3 - 0x48;
        }
        else {
          FUN_008d0f60();
          uVar1 = uVar1 + 0x48;
        }
      }
      goto joined_r0x008d1cc6;
    }
    FUN_008d0d40();
    local_8 = 4;
    FUN_008d0d40(uVar3);
    local_8 = 0xffffffff;
    cVar2 = (*param_4)();
    if (cVar2 == '\0') {
      FUN_008d0d40();
      local_8 = 5;
      FUN_008d0d40(uVar1);
      local_8 = 0xffffffff;
      cVar2 = (*param_4)();
      if (cVar2 != '\0') goto joined_r0x008d1d63;
      local_14 = local_14 + 0x48;
      FUN_008d0f60();
    }
    uVar1 = uVar1 + 0x48;
  } while( true );
}



// --- FUN_008d1eb0 @ 008d1eb0 (279 bytes) ---

void FUN_008d1eb0(int param_1,int param_2,code *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13040;
  local_10 = ExceptionList;
  if ((param_1 != param_2) && (iVar3 = param_1 + 0x48, iVar3 != param_2)) {
    local_14 = param_1 + 0x90;
    ExceptionList = &local_10;
    do {
      FUN_008d0d40();
      local_8 = 0;
      FUN_008d0d40(iVar3);
      local_8 = 0xffffffff;
      cVar2 = (*param_3)();
      iVar1 = iVar3;
      if (cVar2 == '\0') {
        do {
          iVar4 = iVar1;
          FUN_008d0d40();
          local_8 = 1;
          FUN_008d0d40(iVar3);
          local_8 = 0xffffffff;
          cVar2 = (*param_3)();
          iVar1 = iVar4 + -0x48;
        } while (cVar2 != '\0');
        if ((iVar4 != iVar3) && (iVar3 != local_14)) {
          FUN_008d1250();
        }
      }
      else if ((param_1 != iVar3) && (iVar3 != local_14)) {
        FUN_008d1250();
      }
      local_14 = local_14 + 0x48;
      iVar3 = iVar3 + 0x48;
    } while (iVar3 != param_2);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008d1fd0 @ 008d1fd0 (64 bytes) ---

void __fastcall FUN_008d1fd0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_008d0e20(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_008d2020 @ 008d2020 (43 bytes) ---

void __thiscall FUN_008d2020(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_008d1050(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_008d2050 @ 008d2050 (117 bytes) ---

void FUN_008d2050(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_2 - param_1) / 0x48;
  if (1 < iVar1) {
    param_2 = param_2 + -0x48;
    if (iVar1 < 2) goto LAB_008d20a4;
    do {
      FUN_008d0d40(param_2);
      FUN_008d1810(param_1,param_2,param_2);
LAB_008d20a4:
      param_2 = param_2 + -0x48;
    } while (1 < ((0x48 - param_1) + param_2) / 0x48);
  }
  return;
}



// --- FUN_008d20d0 @ 008d20d0 (577 bytes) ---

void __thiscall
FUN_008d20d0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  undefined1 local_64 [8];
  undefined4 uStack_5c;
  uint uStack_48;
  uint uStack_40;
  undefined4 uStack_30;
  uint uStack_2c;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13058;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffff90;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_008d0d40(param_5);
  iVar2 = *(int *)(param_1 + 4);
  uVar5 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0x48;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x48;
    }
    if (0x38e38e3U - iVar1 < param_4) {
      FUN_00538270();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x48;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0x38e38e3 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x48;
      }
      if (uVar5 < iVar2 + param_4) {
        iVar2 = FUN_008d0b90();
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_008d0bf0(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_008d1050(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_008d1af0(uVar3,param_4,local_64);
      local_1c = local_1c & 0xffffff00;
      FUN_008d1050(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x48;
      }
      if (iVar2 != 0) {
        FUN_008d0e20(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar5 * 0x48;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar4) * 0x48;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if ((uint)((iVar2 - param_3) / 0x48) < param_4) {
        FUN_008d2020(param_3,iVar2,param_4 * 0x48 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_008d1af0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x48,
                     local_64);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x48;
        local_8 = 0;
        FUN_008d14b0(param_3,*(int *)(param_1 + 8) + param_4 * -0x48,local_64);
      }
      else {
        iVar1 = iVar2 + param_4 * -0x48;
        uVar3 = FUN_008d2020(iVar1,iVar2,iVar2);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_008d1b30(param_3,iVar1,iVar2);
        FUN_008d14b0(param_3,param_4 * 0x48 + param_3,local_64);
      }
    }
  }
  if (0xf < uStack_2c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(uStack_40);
  }
  uStack_2c = 0xf;
  uStack_30 = 0;
  uStack_40 = uStack_40 & 0xffffff00;
  if (0xf < uStack_48) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(uStack_5c);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@008d2289 @ 008d2289 (22 bytes) ---

void Catch_All_008d2289(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_008d18f0(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@008d2336 @ 008d2336 (170 bytes) ---

void Catch_All_008d2336(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x48;
  FUN_008d18f0(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_EDI * -0x48;
  *(int *)(unaff_EBP + 0x10) = iVar1;
  uVar2 = FUN_008d2020(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_008d1b30();
  FUN_008d14b0();
  if (0xf < *(uint *)(unaff_EBP + -0x28)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x3c));
  }
  *(undefined4 *)(unaff_EBP + -0x28) = 0xf;
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  *(undefined1 *)(unaff_EBP + -0x3c) = 0;
  if (0xf < *(uint *)(unaff_EBP + -0x44)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x58));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_008d23f0 @ 008d23f0 (30 bytes) ---

undefined4 __thiscall FUN_008d23f0(undefined4 param_1,byte param_2)

{
  FUN_008d0760();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008d2420 @ 008d2420 (168 bytes) ---

void __thiscall FUN_008d2420(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0x48 + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0x48;
      goto LAB_008d2480;
    }
  }
  iVar3 = 0;
LAB_008d2480:
  FUN_008d20d0(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar3 * 0x48;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_008d24d0 @ 008d24d0 (311 bytes) ---

void FUN_008d24d0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_c;
  int local_8;
  
  iVar1 = param_2 - param_1;
  do {
    iVar1 = iVar1 / 0x48;
    if (iVar1 < 0x21) {
LAB_008d25a7:
      if (1 < iVar1) {
        FUN_008d1eb0(param_1,param_2,param_4);
      }
      return;
    }
    if (param_3 < 1) {
      if (0x20 < iVar1) {
        if (1 < (param_2 - param_1) / 0x48) {
          FUN_008d1a20(param_1,param_2,param_4,0,0);
        }
        FUN_008d2050(param_1,param_2,param_4);
        return;
      }
      goto LAB_008d25a7;
    }
    FUN_008d1b60(&local_c,param_1,param_2,param_4);
    param_3 = param_3 / 2 + (param_3 / 2) / 2;
    if ((local_c - param_1) / 0x48 < (param_2 - local_8) / 0x48) {
      FUN_008d24d0(param_1,local_c,param_3,param_4);
      param_1 = local_8;
    }
    else {
      FUN_008d24d0(local_8,param_2,param_3,param_4);
      param_2 = local_c;
    }
    iVar1 = param_2 - param_1;
  } while( true );
}



// --- FUN_008d2610 @ 008d2610 (157 bytes) ---

void __thiscall FUN_008d2610(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x48) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x48))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_008d1410(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x48;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_008d2420(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_008d26b0 @ 008d26b0 (5 bytes) ---

undefined1 FUN_008d26b0(void)

{
  return 1;
}



// --- FUN_008d26c0 @ 008d26c0 (35 bytes) ---

void FUN_008d26c0(undefined4 param_1,undefined4 param_2)

{
  FUN_00604210();
  FUN_00697b80(0,param_1,param_2);
  return;
}



// --- FUN_008d26f0 @ 008d26f0 (48 bytes) ---

uint __fastcall FUN_008d26f0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa4);
  if (iVar1 == 1) {
    return 0x578;
  }
  if (iVar1 == 2) {
    return 0xa8c;
  }
  return (iVar1 != 3) - 1 & 0xe74;
}



// --- FUN_008d2720 @ 008d2720 (107 bytes) ---

void __thiscall FUN_008d2720(int *param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_0063d7f0((char)param_1[0x34],param_1 + 0x35,param_1 + 0x39,param_1 + 0x3d);
  }
  local_c = 0x189;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe3,&local_c);
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008d2790 @ 008d2790 (179 bytes) ---

undefined4 __thiscall FUN_008d2790(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 0xa4);
  if (iVar2 == 1) {
    uVar3 = 0x578;
  }
  else if (iVar2 == 2) {
    uVar3 = 0xa8c;
  }
  else {
    uVar3 = (iVar2 != 3) - 1 & 0xe74;
  }
  if (*(int *)(param_1 + 4) == 0) {
    return 1;
  }
  uVar7 = 0;
  pTVar6 = &CEdit::RTTI_Type_Descriptor;
  pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar4 = 0;
  uVar1 = FUN_009c0700(uVar3);
  iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
  if (iVar2 == 0) {
    FUN_009bfc70("..\\RideCombineWnd.cpp",uVar3);
  }
  else {
    if (0 < param_2) {
      FUN_009c77b0(param_2);
      FUN_009c5320();
      return 1;
    }
    FUN_009c7b70(-param_2);
    FUN_009c5320();
  }
  return 1;
}



// --- FUN_008d2850 @ 008d2850 (186 bytes) ---

undefined4 __thiscall FUN_008d2850(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 0xa4);
  if (iVar2 == 1) {
    uVar3 = 0x578;
  }
  else if (iVar2 == 2) {
    uVar3 = 0xa8c;
  }
  else {
    uVar3 = (iVar2 != 3) - 1 & 0xe74;
  }
  if (*(int *)(param_1 + 4) == 0) {
    return 1;
  }
  uVar7 = 0;
  pTVar6 = &CEdit::RTTI_Type_Descriptor;
  pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar4 = 0;
  uVar1 = FUN_009c0700(uVar3);
  iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
  if (iVar2 == 0) {
    FUN_009bfc70("..\\RideCombineWnd.cpp",uVar3);
  }
  else {
    param_3 = param_3 - *(int *)(iVar2 + 0x58);
    if (param_3 < 0) {
      FUN_009c77b0(-param_3);
      FUN_009c5320();
      return 1;
    }
    if (0 < param_3) {
      FUN_009c7b70(param_3);
    }
    FUN_009c5320();
  }
  return 1;
}



// --- FUN_008d2910 @ 008d2910 (269 bytes) ---

void __thiscall FUN_008d2910(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  uint local_8;
  
  local_8 = 0x9c5;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CSlot::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(local_8);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\RideCombineWnd.cpp",local_8);
      }
      else if (*(int *)(param_1 + 4) != 0) {
        uVar8 = 0;
        pTVar7 = &CPicture::RTTI_Type_Descriptor;
        pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar5 = 0;
        uVar1 = FUN_009c0700(local_8 + 300);
        piVar3 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
        if (piVar3 == (int *)0x0) {
          FUN_009bfc70("..\\RideCombineWnd.cpp",local_8 + 300);
        }
        else {
          if (piVar2[7] != 0) {
            FUN_008d5170(local_8,1);
          }
          bVar4 = param_2 + 0x9c5U <= local_8;
          if (bVar4) {
            (**(code **)(*piVar2 + 0x38))(0);
          }
          else {
            (**(code **)(*piVar2 + 0x38))(1);
          }
          (**(code **)(*piVar3 + 0x38))(!bVar4);
        }
      }
    }
    local_8 = local_8 + 1;
  } while (local_8 < 0x9cb);
  return;
}



// --- FUN_008d2a20 @ 008d2a20 (129 bytes) ---

bool FUN_008d2a20(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  if (param_1 != 0) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_1 + 0x5c));
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_1 + 0x5c));
      bVar2 = *(int *)(iVar1 + 0xa4) == 0x1f46;
      if (!bVar2) {
        local_10 = 2;
        local_c = 0x36ab;
        local_8 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
      }
      return bVar2;
    }
  }
  return false;
}



// --- FUN_008d2ab0 @ 008d2ab0 (256 bytes) ---

void __thiscall FUN_008d2ab0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = *(int *)(param_1 + 0xa4);
  if (iVar3 == 1) {
    uVar4 = 0x578;
  }
  else if (iVar3 == 2) {
    uVar4 = 0xa8c;
  }
  else {
    uVar4 = (iVar3 != 3) - 1 & 0xe74;
  }
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  uVar8 = 0;
  pTVar7 = &CEdit::RTTI_Type_Descriptor;
  pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar5 = 0;
  uVar2 = FUN_009c0700(uVar4);
  iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
  if (iVar3 == 0) {
    FUN_009bfc70("..\\RideCombineWnd.cpp",uVar4);
  }
  if (iVar3 == 0) {
    return;
  }
  if ((char)param_2 == '\0') {
    uVar2 = 0;
    uVar5 = 0;
    uVar8 = 0;
  }
  else {
    local_c = 0;
    local_8 = 0;
    param_2 = 0;
    cVar1 = FUN_0070b400(&local_c,300,"..\\RideCombineWnd.cpp");
    if (((cVar1 == '\0') ||
        (cVar1 = FUN_006e3de0(&local_8,0x6c,"..\\RideCombineWnd.cpp"), cVar1 == '\0')) ||
       (cVar1 = FUN_006e3de0(&param_2,0x6d,"..\\RideCombineWnd.cpp"), uVar2 = local_c,
       uVar5 = local_8, uVar8 = param_2, cVar1 == '\0')) goto LAB_008d2ba0;
  }
  FUN_009c4d30(uVar2,uVar5,uVar8);
LAB_008d2ba0:
  FUN_009c5320();
  return;
}



// --- FUN_008d2bb0 @ 008d2bb0 (219 bytes) ---

void __fastcall FUN_008d2bb0(undefined4 *param_1)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c130a2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CCheckRideCombineDlg::vftable;
  local_1c = 0x189;
  local_18 = 0;
  local_8 = 3;
  local_14 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe3,&local_1c);
  DAT_00d7764c = 0;
  if (param_1[0x3e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3e]);
  }
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  if (param_1[0x3a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3a]);
  }
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  if (param_1[0x36] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x36]);
  }
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  local_8 = 0xffffffff;
  FUN_009ce120();
  ExceptionList = local_10;
  return;
}



// --- FUN_008d2ca0 @ 008d2ca0 (448 bytes) ---

int __thiscall FUN_008d2ca0(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = param_1;
  if (param_2 == 0) {
    local_c = **(int **)(param_1 + 0xac);
    local_10 = param_1 + 0xa8;
    while( true ) {
      iVar3 = local_c;
      iVar4 = local_10;
      local_14 = *(undefined1 **)(param_1 + 0xac);
      if ((local_10 == 0) || (local_10 != param_1 + 0xa8)) {
        FUN_004dd294();
      }
      if ((undefined1 *)iVar3 == local_14) goto LAB_008d2e2d;
      if (iVar4 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(iVar4 + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(iVar3 + 0x10) == 1) break;
      FUN_00629860();
    }
    if ((iVar3 == *(int *)(iVar4 + 4)) && (FUN_004dd294(), iVar3 == *(int *)(iVar4 + 4))) {
      FUN_004dd294();
    }
    uVar1 = *(undefined2 *)(iVar3 + 0x16);
    uVar2 = *(undefined2 *)(iVar3 + 0x14);
    FUN_00604210();
    param_2 = FUN_00697b80(0,uVar2,uVar1);
    if (param_2 != 0) goto LAB_008d2d51;
  }
  else {
LAB_008d2d51:
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0x5c));
    if (iVar4 != 0) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0x5c));
      if ((*(uint *)(iVar4 + 0xb0) & 0x180) == 0) {
        local_18 = 0x36ab;
LAB_008d2d96:
        local_1c = 2;
        local_14 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
        return 0;
      }
      iVar3 = *(int *)(local_8 + 0xa4);
      if ((iVar3 == 1) && (*(short *)(param_2 + 0xbe) != 0)) {
        local_18 = 0x36ae;
        goto LAB_008d2d96;
      }
      if ((iVar3 != 2) || (*(ushort *)(param_2 + 0xbe) < 5)) {
        if ((iVar3 != 3) || (*(short *)(param_2 + 0xbe) != 0)) {
          return (-(uint)((*(uint *)(iVar4 + 0xb0) & 0x80) != 0) & 0xffffff80) + 0x100;
        }
        local_18 = 0x36bb;
        goto LAB_008d2d96;
      }
      local_18 = 0x36ba;
      goto LAB_008d2e3b;
    }
  }
LAB_008d2e2d:
  local_18 = 0x36a5;
LAB_008d2e3b:
  local_1c = 2;
  local_14 = &DAT_00c4f132;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
  return 0;
}



// --- FUN_008d2e60 @ 008d2e60 (185 bytes) ---

int __fastcall FUN_008d2e60(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  local_8 = 0;
  FUN_00604210();
  iVar3 = **(int **)(param_1 + 0xac);
  while( true ) {
    iVar4 = *(int *)(param_1 + 0xac);
    if (param_1 == -0xa8) {
      FUN_004dd294();
    }
    if (iVar3 == iVar4) break;
    if (param_1 == -0xa8) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(param_1 + 0xac)) {
      FUN_004dd294();
    }
    if (*(int *)(iVar3 + 0x10) == 4) {
      if ((iVar3 == *(int *)(param_1 + 0xac)) && (FUN_004dd294(), iVar3 == *(int *)(param_1 + 0xac))
         ) {
        FUN_004dd294();
      }
      uVar1 = *(undefined2 *)(iVar3 + 0x16);
      uVar2 = *(undefined2 *)(iVar3 + 0x14);
      FUN_00604210();
      iVar4 = FUN_00697b80(0,uVar2,uVar1);
      if (iVar4 != 0) {
        local_8 = local_8 + *(int *)(iVar4 + 0xc0);
      }
    }
    FUN_00629860();
  }
  return local_8;
}



// --- FUN_008d2f20 @ 008d2f20 (183 bytes) ---

int __fastcall FUN_008d2f20(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  local_8 = 0;
  FUN_00604210();
  iVar3 = **(int **)(param_1 + 0xac);
  while( true ) {
    iVar4 = *(int *)(param_1 + 0xac);
    if (param_1 == -0xa8) {
      FUN_004dd294();
    }
    if (iVar3 == iVar4) break;
    if (param_1 == -0xa8) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(param_1 + 0xac)) {
      FUN_004dd294();
    }
    if (*(int *)(iVar3 + 0x10) == 2) {
      if ((iVar3 == *(int *)(param_1 + 0xac)) && (FUN_004dd294(), iVar3 == *(int *)(param_1 + 0xac))
         ) {
        FUN_004dd294();
      }
      uVar1 = *(undefined2 *)(iVar3 + 0x16);
      uVar2 = *(undefined2 *)(iVar3 + 0x14);
      FUN_00604210();
      iVar4 = FUN_00697b80(0,uVar2,uVar1);
      if (iVar4 != 0) {
        local_8 = local_8 + *(short *)(iVar4 + 0x6c);
      }
    }
    FUN_00629860();
  }
  return local_8;
}



// --- FUN_008d2fe0 @ 008d2fe0 (92 bytes) ---

bool __thiscall FUN_008d2fe0(int param_1,uint param_2)

{
  int iVar1;
  int local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0xc4) != '\0') {
    return false;
  }
  param_2 = (uint)*(ushort *)(*(int *)(param_2 + 8) + 4);
  FUN_008ca0a0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0xac);
  if ((local_c == 0) || (local_c != param_1 + 0xa8)) {
    FUN_004dd294();
  }
  return local_8 != iVar1;
}



// --- FUN_008d3040 @ 008d3040 (267 bytes) ---

undefined4 __thiscall FUN_008d3040(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  uint local_c;
  int local_8;
  
  if ((int)param_2 < 0xa8d) {
    if (param_2 == 0xa8c) {
LAB_008d30ee:
      param_2 = (-(uint)(param_2 != 0xa8c) & 1000) + 0x899;
      FUN_008ca0a0(&local_c,&param_2);
      iVar1 = *(int *)(param_1 + 0xac);
      if ((local_c == 0) || (local_c != param_1 + 0xa8U)) {
        FUN_004dd294();
      }
      if (local_8 == iVar1) {
        return 0;
      }
      *param_3 = 10;
      return 1;
    }
    if ((int)param_2 < 0x89b) {
      if (0x898 < (int)param_2) goto LAB_008d30a1;
      if ((int)param_2 < 0x5dd) {
        return 0;
      }
      bVar3 = SBORROW4(param_2,0x5de);
      iVar1 = param_2 - 0x5de;
      bVar2 = param_2 == 0x5de;
    }
    else {
      if ((int)param_2 < 0x9c5) {
        return 0;
      }
      bVar3 = SBORROW4(param_2,0x9ca);
      iVar1 = param_2 - 0x9ca;
      bVar2 = iVar1 == 0;
    }
    if (!bVar2 && bVar3 == iVar1 < 0) {
      return 0;
    }
  }
  else {
    if (0xd4e < (int)param_2) {
      if (param_2 != 0xe74) {
        return 0;
      }
      goto LAB_008d30ee;
    }
    if (((int)param_2 < 0xd49) && (param_2 != 0xc81)) {
      return 0;
    }
  }
LAB_008d30a1:
  param_2 = param_2 & 0xffff;
  FUN_008ca0a0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0xac);
  if ((local_c == 0) || (local_c != param_1 + 0xa8U)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    return 0;
  }
  *param_3 = 2;
  return 1;
}



// --- FUN_008d3150 @ 008d3150 (142 bytes) ---

undefined4 __thiscall FUN_008d3150(int param_1,ushort param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_c;
  int local_8;
  
  _param_2 = (uint)param_2;
  FUN_008ca0a0(&local_c,&param_2);
  iVar3 = *(int *)(param_1 + 0xac);
  if ((local_c == 0) || (local_c != param_1 + 0xa8)) {
    FUN_004dd294();
  }
  if (local_8 != iVar3) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
    }
    uVar1 = *(undefined2 *)(local_8 + 0x16);
    uVar2 = *(undefined2 *)(local_8 + 0x14);
    FUN_00604210();
    uVar4 = FUN_00697b80(0,uVar2,uVar1);
    return uVar4;
  }
  return 0;
}



// --- FUN_008d31e0 @ 008d31e0 (138 bytes) ---

undefined4 __fastcall FUN_008d31e0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = **(int **)(param_1 + 0xac);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0xac);
    if (param_1 == -0xa8) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      return 0;
    }
    if (param_1 == -0xa8) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0xac)) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) == 1) break;
    FUN_00629860();
  }
  if (iVar1 == *(int *)(param_1 + 0xac)) {
    FUN_004dd294();
  }
  uVar3 = FUN_008d3150((int)*(short *)(iVar1 + 0xc));
  return uVar3;
}



// --- FUN_008d3270 @ 008d3270 (401 bytes) ---

undefined4 __thiscall
FUN_008d3270(int param_1,undefined1 *param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  uVar5 = param_3;
  if ((int)param_3 < 0xa8d) {
    if (param_3 == 0xa8c) {
LAB_008d3347:
      param_3 = 0;
      cVar2 = FUN_0070b390(&param_3,uVar5,"..\\RideCombineWnd.cpp");
      iVar1 = param_3;
      if (cVar2 == '\0') {
        return 0;
      }
      uVar5 = *(uint *)(param_3 + 0x58);
      if (*(int *)(param_3 + 0x50) + uVar5 <= uVar5) {
        return 0;
      }
      while( true ) {
        FUN_009c5230(&local_1c,uVar5 - *(int *)(iVar1 + 0x58));
        if (((((*(int *)(param_1 + 0xb8) != 0) &&
              (uVar5 < (uint)(*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) >> 2))) &&
             (local_1c <= DAT_00d77b5c)) &&
            ((DAT_00d77b5c <= local_14 && (local_18 <= DAT_00d77b60)))) &&
           ((DAT_00d77b60 <= local_10 && (param_5 != 0)))) break;
        uVar5 = uVar5 + 1;
        if ((uint)(*(int *)(iVar1 + 0x58) + *(int *)(iVar1 + 0x50)) <= uVar5) {
          return 0;
        }
      }
      puVar4 = (undefined4 *)FUN_0060f2f0(uVar5);
      *(undefined4 *)(param_5 + 0x48) = *puVar4;
      *param_2 = 1;
      return 1;
    }
    if ((int)param_3 < 0x89b) {
      if (0x898 < (int)param_3) goto LAB_008d32df;
      if ((int)param_3 < 0x5dd) {
        return 0;
      }
      bVar7 = SBORROW4(param_3,0x5de);
      iVar1 = param_3 - 0x5de;
      bVar6 = param_3 == 0x5de;
    }
    else {
      if ((int)param_3 < 0x9c5) {
        return 0;
      }
      bVar7 = SBORROW4(param_3,0x9ca);
      iVar1 = param_3 - 0x9ca;
      bVar6 = iVar1 == 0;
    }
    if (!bVar6 && bVar7 == iVar1 < 0) {
      return 0;
    }
  }
  else {
    if (0xd4e < (int)param_3) {
      if (param_3 != 0xe74) {
        return 0;
      }
      goto LAB_008d3347;
    }
    if (((int)param_3 < 0xd49) && (param_3 != 0xc81)) {
      return 0;
    }
  }
LAB_008d32df:
  param_3 = param_3 & 0xffff;
  FUN_008ca0a0(&local_c,&param_3);
  local_10 = *(int *)(param_1 + 0xac);
  if ((local_c == 0) || (local_c != param_1 + 0xa8U)) {
    FUN_004dd294();
  }
  iVar1 = param_5;
  if ((local_8 != local_10) && (param_5 != 0)) {
    uVar3 = FUN_008d3150(uVar5);
    *(undefined4 *)(iVar1 + 0x48) = uVar3;
    *param_2 = 1;
    return 1;
  }
  return 0;
}



// --- FUN_008d3410 @ 008d3410 (647 bytes) ---

byte __thiscall FUN_008d3410(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort in_FPUControlWord;
  float10 fVar6;
  undefined4 local_20;
  undefined8 local_1c;
  longlong local_14;
  uint local_c;
  byte local_5;
  
  local_5 = 1;
  local_c = param_1;
  if (param_2 != 0) {
    iVar4 = FUN_008d31e0();
    if (iVar4 != 0) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar4 + 0x5c));
      if (iVar4 != 0) {
        fVar6 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x188);
        local_c = in_FPUControlWord | 0xc00;
        local_1c._0_4_ = (int)(longlong)ROUND(fVar6);
        local_5 = *(int *)(param_2 + 0x5c) == (int)local_1c;
        if (!(bool)local_5) {
          if (*(int *)(param_1 + 0xa4) == 1) {
            local_20 = 2;
            local_1c = 0xc4f132000036ab;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
            return local_5;
          }
          if (*(int *)(param_1 + 0xa4) == 3) {
            local_20 = 2;
            local_1c = 0xc4f132000036a6;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
          }
        }
        return local_5;
      }
    }
    local_20 = 2;
    local_1c = 0xc4f132000036a5;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
    return 0;
  }
  local_1c = CONCAT44(**(int **)(param_1 + 0xac),param_1 + 0xa8);
  iVar4 = **(int **)(param_1 + 0xac);
  iVar5 = param_1 + 0xa8;
  do {
    iVar3 = *(int *)(local_c + 0xac);
    if ((iVar5 == 0) || (iVar5 != local_c + 0xa8)) {
      FUN_004dd294();
    }
    if (iVar4 == iVar3) {
      if (local_5 == 0) {
        if (*(int *)(local_c + 0xa4) == 1) {
          local_20 = 2;
          local_1c = 0xc4f132000036ab;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
          return local_5;
        }
        if (*(int *)(local_c + 0xa4) == 3) {
          local_20 = 2;
          local_1c = 0xc4f132000036a6;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
        }
      }
      return local_5;
    }
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar5 + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(iVar4 + 0x10) == 2) {
      if (iVar4 == *(int *)(iVar5 + 4)) {
        FUN_004dd294();
        if (iVar4 == *(int *)(iVar5 + 4)) {
          FUN_004dd294();
        }
      }
      uVar1 = *(undefined2 *)(iVar4 + 0x16);
      uVar2 = *(undefined2 *)(iVar4 + 0x14);
      FUN_00604210();
      iVar4 = FUN_00697b80(0,uVar2,uVar1);
      if (iVar4 == 0) {
        return 0;
      }
      fVar6 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x188);
      local_14 = (longlong)ROUND(fVar6);
      local_5 = local_5 & *(int *)(iVar4 + 0x5c) == (int)local_14;
    }
    FUN_00629860();
    iVar4 = local_1c._4_4_;
    iVar5 = (int)local_1c;
  } while( true );
}



// --- FUN_008d36a0 @ 008d36a0 (594 bytes) ---

undefined4 __thiscall FUN_008d36a0(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  short sVar3;
  undefined1 *puVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 local_18;
  int local_14;
  undefined1 *local_10;
  uint local_c;
  int local_8;
  
  local_8 = param_1;
  if (((param_3 == 0) && (param_3 = FUN_008d3150(0x899), param_3 == 0)) ||
     (local_c = FUN_008d2ca0(param_3), local_c == 0)) {
    return 0;
  }
  if (param_2 == 0) {
    local_10 = (undefined1 *)**(int **)(param_1 + 0xac);
    local_14 = param_1 + 0xa8;
    sVar3 = 0;
    while( true ) {
      puVar4 = local_10;
      iVar8 = local_14;
      iVar7 = *(int *)(param_1 + 0xac);
      if ((local_14 == 0) || (local_14 != param_1 + 0xa8)) {
        FUN_004dd294();
      }
      if (puVar4 == (undefined1 *)iVar7) break;
      if (iVar8 == 0) {
        FUN_004dd294();
      }
      if (puVar4 == (undefined1 *)*(int *)(iVar8 + 4)) {
        FUN_004dd294();
      }
      if (*(int *)((int)puVar4 + 0x10) == 4) {
        if ((puVar4 == (undefined1 *)*(int *)(iVar8 + 4)) &&
           (FUN_004dd294(), puVar4 == (undefined1 *)*(int *)(iVar8 + 4))) {
          FUN_004dd294();
        }
        uVar1 = *(undefined2 *)((int)puVar4 + 0x16);
        uVar2 = *(undefined2 *)((int)puVar4 + 0x14);
        FUN_00604210();
        iVar7 = FUN_00697b80(0,uVar2,uVar1);
        if (iVar7 == 0) {
          return 0;
        }
        cVar5 = FUN_008d36a0(iVar7,param_3);
        if (cVar5 != '\0') {
          sVar3 = sVar3 + 1;
        }
      }
      FUN_00629860();
      param_1 = local_8;
    }
    if (sVar3 != 0) {
      if ((local_c & 0x80) == 0) {
        uVar9 = 0x18b;
      }
      else {
        uVar9 = 0x18a;
      }
      (**(code **)(*DAT_00d7c4e4 + 100))(uVar9);
      sVar6 = FUN_004dcc30();
      if (sVar3 <= sVar6) {
        return 1;
      }
    }
  }
  else {
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0x5c));
    if (iVar7 != 0) {
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0x5c));
      if ((*(uint *)(iVar7 + 0xb0) & local_c) == 0) {
LAB_008d37c5:
        local_18 = 2;
        local_14 = 0x36b9;
        local_10 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        return 0;
      }
      if (*(short *)(param_3 + 0xbe) == 0) {
        if ((0 < *(int *)(param_2 + 0xc0)) && (*(short *)(param_2 + 0xbe) == 0)) {
          return 1;
        }
        local_18 = 2;
        local_14 = 0x36b9;
        local_10 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      }
      else {
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x104))(*(undefined2 *)(param_3 + 0xbc));
        iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x104))(*(undefined2 *)(param_2 + 0xbc));
        if (iVar7 != 0) {
          if (((iVar8 != 0) && (*(int *)(iVar7 + 0x28) == *(int *)(iVar8 + 0x28))) &&
             (*(short *)(iVar7 + 0x20) == *(short *)(iVar8 + 0x20))) {
            return 1;
          }
          goto LAB_008d37c5;
        }
      }
    }
  }
  return 0;
}



// --- FUN_008d3900 @ 008d3900 (707 bytes) ---

void __thiscall FUN_008d3900(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((((*(char *)(param_1 + 0xc4) == '\0') && (DAT_00d76c38 != 0)) &&
      (iVar3 = FUN_00604210(), *(int *)(iVar3 + 0x208) != 0)) &&
     (sVar2 = FUN_006d7760(param_2), sVar2 != -1)) {
    local_c = 0xffffffff;
    local_8 = 0xffffffff;
    cVar1 = FUN_00692230(0,sVar2,&local_c,&local_8);
    if (((cVar1 != '\0') && ((short)local_c != -1)) &&
       (((short)local_8 != -1 &&
        ((iVar3 = FUN_00697b80(0,local_c,local_8), iVar3 != 0 &&
         (iVar4 = FUN_006a1fd0(), iVar4 != 0)))))) {
      if ((param_3 == 0x5dd) || ((param_3 == 0x899 || (param_3 == 0xc81)))) {
        iVar3 = FUN_008d2ca0(iVar3);
        if (iVar3 == 0) {
          return;
        }
      }
      else {
        iVar4 = FUN_008d3150(0x899);
        if (iVar4 == 0) {
          return;
        }
        uVar5 = FUN_008d2ca0(iVar4);
        if (uVar5 == 0) {
          return;
        }
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
        if (iVar6 == 0) {
          return;
        }
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
        if ((*(uint *)(iVar6 + 0xb0) & uVar5) == 0) {
          local_18 = 2;
          local_14 = 0x36b9;
          local_10 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
          return;
        }
        if (*(short *)(iVar4 + 0xbe) == 0) {
          if ((*(int *)(iVar3 + 0xc0) < 1) || (*(short *)(iVar3 + 0xbe) != 0)) {
            local_24 = 2;
            local_20 = 0x36b9;
            local_1c = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
            return;
          }
        }
        else {
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x104))(*(undefined2 *)(iVar4 + 0xbc));
          iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x104))(*(undefined2 *)(iVar3 + 0xbc));
          if (iVar4 == 0) {
            return;
          }
          if (iVar3 == 0) {
            local_30 = 2;
            local_2c = 0x36b9;
            local_28 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_30);
            return;
          }
          if (*(int *)(iVar4 + 0x28) != *(int *)(iVar3 + 0x28)) {
            local_3c = 2;
            local_38 = 0x36b9;
            local_34 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_3c);
            return;
          }
          if (*(short *)(iVar4 + 0x20) != *(short *)(iVar3 + 0x20)) {
            local_48 = 2;
            local_44 = 0x36b9;
            local_40 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_48);
            return;
          }
        }
      }
      FUN_00638890(0,local_c,local_8,param_3);
    }
  }
  return;
}



// --- FUN_008d3bd0 @ 008d3bd0 (230 bytes) ---

void FUN_008d3bd0(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c130b4;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &local_10;
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  local_8 = 0;
  if ((param_1 != 0) && (iVar3 = FUN_00535f10(0,local_18,&DAT_00c4f132,0), iVar3 != 0)) {
    uVar4 = 0xffffff;
    switch(param_3) {
    case 1:
      uVar4 = 0xfffcfc;
      break;
    case 2:
      uVar4 = 0x1ce16f;
      break;
    case 3:
      uVar4 = 0xebab21;
      break;
    case 4:
      uVar4 = 0x7bff;
      break;
    case 5:
      uVar4 = 0xe1ea;
    }
    FUN_009c9580(local_2c,uVar4,0,0);
  }
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28);
}



// --- FUN_008d3cd0 @ 008d3cd0 (239 bytes) ---

void __thiscall FUN_008d3cd0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (((*(int *)(param_1 + 0xa4) == 1) && (iVar1 = FUN_008d31e0(), iVar1 != 0)) &&
     (iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar1 + 0x5c)), iVar2 != 0)) {
    (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar1 + 0x5c));
    iVar2 = FUN_006e4170(0);
    if (*(int *)(iVar1 + 0xc0) < iVar2) {
      (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar1 + 0x5c));
      iVar2 = FUN_006e4170(0);
      iVar2 = iVar2 - *(int *)(iVar1 + 0xc0);
      (**(code **)(*DAT_00d7c4e4 + 100))(0x189);
      iVar1 = FUN_004dcc30();
      iVar3 = FUN_008d2f20();
      iVar3 = iVar3 * iVar1;
      if (iVar3 != 0) {
        uVar4 = FUN_005f96d0(0x369e);
        FUN_005000d0(uVar4);
        if (iVar2 != iVar3 && -1 < iVar2 - iVar3) {
          iVar2 = iVar3;
        }
        FUN_004ff500(param_2,&DAT_00c89c54,iVar2);
      }
    }
  }
  return;
}



// --- FUN_008d3dc0 @ 008d3dc0 (118 bytes) ---

undefined4 * __fastcall FUN_008d3dc0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c130e2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CCheckRideCombineDlg::vftable;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  DAT_00d7764c = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008d3e40 @ 008d3e40 (391 bytes) ---

undefined4 __thiscall
FUN_008d3e40(int param_1,undefined1 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_3c [4];
  undefined4 local_38;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c130f4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 0xd0) = param_2;
  FUN_005fb9e0(param_4);
  FUN_005fcbb0(param_5);
  FUN_005fcbb0(param_6);
  if ((((*(int *)(param_1 + 0xd8) != 0) && (*(int *)(param_1 + 0xdc) != *(int *)(param_1 + 0xd8)))
      && (*(int *)(param_1 + 0xe8) != 0)) &&
     (((*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 1 != 0 &&
       (*(int *)(param_1 + 0xf8) != 0)) &&
      (*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 1 != 0)))) {
    local_18 = 0;
    local_14 = 0;
    if (*(uint *)(param_3 + 0x18) < 0x10) {
      param_3 = param_3 + 4;
    }
    else {
      param_3 = *(int *)(param_3 + 4);
    }
    FUN_00409840(param_3);
    local_8 = 0;
    cVar1 = FUN_009d02a0(local_3c,&local_18,3,0,1,0,0,0);
    local_8 = 0xffffffff;
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    if (cVar1 != '\0') {
      uVar4 = 0;
      uVar2 = FUN_005f96d0(0x24f);
      uVar3 = FUN_005f96d0(0x127);
      FUN_009ce5a0(uVar3,uVar2,uVar4);
      FUN_009ce170();
      local_20 = 0x189;
      local_1c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xe3,&local_20);
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008d3fd0 @ 008d3fd0 (147 bytes) ---

void __fastcall FUN_008d3fd0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c13122;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CRideCombineWnd::vftable;
  local_8 = 2;
  local_14 = param_1;
  FUN_00638840();
  if (DAT_00d7764c != (int *)0x0) {
    (**(code **)(*DAT_00d7764c + 0xa4))();
  }
  if (param_1[0x2e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2e]);
  }
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  local_8 = local_8 & 0xffffff00;
  FUN_008349f0(local_1c,param_1 + 0x2a,*(undefined4 *)param_1[0x2b],param_1 + 0x2a,
               (undefined4 *)param_1[0x2b]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x2b]);
}



// --- FUN_008d40a0 @ 008d40a0 (142 bytes) ---

undefined4 * __fastcall FUN_008d40a0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13150;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CRideCombineWnd::vftable;
  iVar1 = FUN_009ef620();
  param_1[0x2b] = iVar1;
  *(undefined1 *)(iVar1 + 0x19) = 1;
  *(undefined4 *)(param_1[0x2b] + 4) = param_1[0x2b];
  *(undefined4 *)param_1[0x2b] = param_1[0x2b];
  *(undefined4 *)(param_1[0x2b] + 8) = param_1[0x2b];
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_009c0290(0xe3);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008d4130 @ 008d4130 (1039 bytes) ---

int FUN_008d4130(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 local_24;
  undefined *local_20;
  int *local_1c;
  undefined *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c13176;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((DAT_00d77668 & 1) == 0) {
    DAT_00d77668 = DAT_00d77668 | 1;
    local_8 = 0;
    ExceptionList = &local_10;
    DAT_00d77660 = FUN_00b28680();
    *(undefined1 *)(DAT_00d77660 + 0x15) = 1;
    *(int *)(DAT_00d77660 + 4) = DAT_00d77660;
    *(int *)DAT_00d77660 = DAT_00d77660;
    *(int *)(DAT_00d77660 + 8) = DAT_00d77660;
    DAT_00d77664 = 0;
    _atexit(FUN_00c40ac0);
  }
  local_8 = 0xffffffff;
  if (DAT_00d77664 == 0) {
    (**(code **)(*DAT_00d7c4e4 + 100))(0x18c);
    iVar2 = FUN_004dcc30();
    local_18 = (undefined *)(iVar2 + -1);
    local_14 = (int *)0x0;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x18d);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x1;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x18e);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x2;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(399);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x3;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(400);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x4;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x191);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x5;
    FUN_00b57430(&local_24,&local_18);
  }
  if ((DAT_00d77668 & 2) == 0) {
    DAT_00d77668 = DAT_00d77668 | 2;
    local_8 = 1;
    DAT_00d77654 = FUN_00b28680();
    *(undefined1 *)(DAT_00d77654 + 0x15) = 1;
    *(int *)(DAT_00d77654 + 4) = DAT_00d77654;
    *(int *)DAT_00d77654 = DAT_00d77654;
    *(int *)(DAT_00d77654 + 8) = DAT_00d77654;
    DAT_00d77658 = 0;
    _atexit(FUN_00c40a70);
    local_8 = 0xffffffff;
  }
  if (DAT_00d77658 == 0) {
    (**(code **)(*DAT_00d7c4e4 + 100))(0x192);
    iVar2 = FUN_004dcc30();
    local_18 = (undefined *)(iVar2 + -1);
    local_14 = (int *)0x0;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x193);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x1;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x194);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x2;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x195);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x3;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x196);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x4;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x197);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x5;
    FUN_00b57430(&local_24,&local_18);
  }
  puVar4 = &DAT_00d7765c;
  if (param_1 != 2) {
    puVar4 = &DAT_00d77650;
  }
  local_1c = *(int **)(puVar4 + 4);
  local_24 = 0;
  if (local_1c != (int *)*local_1c) {
    local_20 = puVar4;
    local_18 = puVar4;
    local_14 = local_1c;
    FUN_00a98aa0();
    puVar1 = local_18;
    if (local_18 == (undefined *)0x0) {
      FUN_004dd294();
    }
    if (local_14 == *(int **)(puVar1 + 4)) {
      FUN_004dd294();
    }
    if (local_14[3] < param_2) {
      piVar3 = (int *)FUN_0079e4c0();
      param_2 = *piVar3;
    }
    FUN_008b6550(&local_18,&param_2);
    puVar1 = local_18;
    local_1c = *(int **)(puVar4 + 4);
    if ((local_18 == (undefined *)0x0) || (local_18 != puVar4)) {
      FUN_004dd294();
    }
    piVar3 = local_14;
    if (local_14 != local_1c) {
      if (puVar1 == (undefined *)0x0) {
        FUN_004dd294();
      }
      if (piVar3 == *(int **)(puVar1 + 4)) {
        FUN_004dd294();
      }
      ExceptionList = local_10;
      return piVar3[4];
    }
  }
  ExceptionList = local_10;
  return 0;
}



