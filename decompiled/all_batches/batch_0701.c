// === GrandFantasia.exe FULL DECOMPILE batch_0701.c (funcs 28001..28040 / 52225) ===

// --- Catch_All@00b1120c @ 00b1120c (18 bytes) ---

void Catch_All_00b1120c(void)

{
  code *pcVar1;
  
  FUN_006a3fc0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00b11220 @ 00b11220 (157 bytes) ---

void __thiscall FUN_00b11220(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x14) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x14))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00b10cc0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x14;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00b110e0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00b112c0 @ 00b112c0 (82 bytes) ---

int FUN_00b112c0(int param_1,int param_2,int param_3)

{
  undefined1 local_c [8];
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != param_1) {
      FUN_006a33a0(local_c,param_3,**(undefined4 **)(param_3 + 4),param_3,
                   *(undefined4 **)(param_3 + 4));
      FUN_005fa180(param_1);
    }
    param_1 = param_1 + 0xc;
    param_3 = param_3 + 0xc;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_00b11320 @ 00b11320 (80 bytes) ---

int FUN_00b11320(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_00b112c0(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0xc) * 0xc;
}



// --- FUN_00b11370 @ 00b11370 (160 bytes) ---

void FUN_00b11370(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uStack_38;
  undefined1 local_28 [4];
  undefined4 *local_24;
  undefined4 local_20;
  undefined1 auStack_1c [4];
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30049;
  local_10 = ExceptionList;
  uStack_38 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_18 = param_3;
  local_24 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_24 + 0x15) = 1;
  local_24[1] = local_24;
  *local_24 = local_24;
  local_24[2] = local_24;
  local_20 = 0;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    local_8 = CONCAT31(local_8._1_3_,2);
    if (param_3 != 0) {
      FUN_00b11190(local_28);
    }
    uVar1 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    param_3 = param_3 + 0xc;
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  local_8 = 0xffffffff;
  FUN_006a33a0(auStack_1c,local_28,*local_24,local_28,local_24);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_24);
}



// --- Catch_All@00b11410 @ 00b11410 (79 bytes) ---

void Catch_All_00b11410(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int iVar3;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar3 = *(int *)(unaff_EBP + -0x14); iVar3 != iVar1; iVar3 = iVar3 + 0xc) {
    FUN_00b0d150(iVar3);
  }
  __CxxThrowException_8(0,0);
  uVar2 = **(undefined4 **)(unaff_EBP + -0x20);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_006a33a0(unaff_EBP + -0x18,unaff_EBP + -0x24,uVar2,unaff_EBP + -0x24,
               *(undefined4 **)(unaff_EBP + -0x20));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x20));
}



// --- FUN_00b11480 @ 00b11480 (177 bytes) ---

void __thiscall FUN_00b11480(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 local_10 [12];
  
  uVar3 = param_1[2];
  if ((uint)param_1[3] < uVar3) {
    FUN_004dd294();
  }
  uVar4 = 0;
  if (param_1 == (int *)0x0) {
    FUN_004dd294(0,uVar3,0);
  }
  piVar2 = param_1;
  if (*param_1 != 0) {
    FUN_005fa240(*param_1);
  }
  uVar1 = param_1[2];
  if ((uint)param_1[3] < uVar1) {
    FUN_004dd294();
  }
  FUN_005fdbb0(local_10,param_1,uVar1,0,piVar2,uVar3,uVar4);
  uVar3 = param_1[2];
  if ((uint)param_1[3] < uVar3) {
    FUN_004dd294();
  }
  FUN_005fe950(param_1,uVar3,0,param_2,param_3);
  return;
}



// --- FUN_00b11540 @ 00b11540 (168 bytes) ---

void __thiscall FUN_00b11540(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0x28 + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0x28;
      goto LAB_00b115a0;
    }
  }
  iVar3 = 0;
LAB_00b115a0:
  FUN_005fea30(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar3 * 0x28;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00b115f0 @ 00b115f0 (107 bytes) ---

void FUN_00b115f0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c30081;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_00b11190(param_3);
    }
    param_1 = param_1 + 0xc;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// --- Catch_All@00b1165b @ 00b1165b (55 bytes) ---

void Catch_All_00b1165b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0xc) {
    FUN_00b0d150(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00b116a0 @ 00b116a0 (157 bytes) ---

void __thiscall FUN_00b116a0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x28) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x28))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_005fb4c0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x28;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00b11540(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00b11740 @ 00b11740 (43 bytes) ---

void __thiscall FUN_00b11740(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00b11370(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00b11770 @ 00b11770 (53 bytes) ---

int __thiscall FUN_00b11770(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00b115f0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0xc;
}



// --- FUN_00b117b0 @ 00b117b0 (87 bytes) ---

void __thiscall
FUN_00b117b0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    uVar1 = FUN_00b11320(param_6,*(undefined4 *)(param_1 + 8),param_4);
    FUN_00b0d190(uVar1,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00b11810 @ 00b11810 (579 bytes) ---

void __thiscall FUN_00b11810(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_ECX;
  uint uVar6;
  uint uStack_38;
  undefined1 local_28 [4];
  undefined4 *puStack_24;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c300a8;
  local_10 = ExceptionList;
  uStack_38 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_00b11190(param_5);
  uVar1 = param_4;
  iVar4 = *(int *)(param_1 + 4);
  uVar6 = 0;
  local_8 = 0;
  if (iVar4 != 0) {
    uVar6 = (*(int *)(param_1 + 0xc) - iVar4) / 0xc;
  }
  if (param_4 != 0) {
    if (iVar4 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar4) / 0xc;
    }
    if (0x15555555U - iVar2 < param_4) {
      FUN_00b16040();
      iVar4 = extraout_ECX;
    }
    iVar2 = param_3;
    if (iVar4 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 8) - iVar4) / 0xc;
    }
    if (uVar6 < iVar3 + uVar1) {
      if (0x15555555 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar4) / 0xc;
      }
      if (uVar6 < iVar4 + uVar1) {
        iVar4 = FUN_007b9f50();
        uVar6 = iVar4 + uVar1;
      }
      param_4 = FUN_00629a40(uVar6,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      param_5 = param_4;
      param_4 = FUN_00b11370(*(undefined4 *)(param_1 + 4),param_3,param_4,param_1,param_4,local_1c);
      param_4 = FUN_00b11770(param_4,uVar1,local_28);
      local_1c = local_1c & 0xffffff00;
      FUN_00b11370(param_3,*(undefined4 *)(param_1 + 8),param_4,param_1,param_4,local_1c);
      iVar4 = *(int *)(param_1 + 4);
      iVar2 = 0;
      local_8 = 0;
      if (iVar4 != 0) {
        iVar2 = (*(int *)(param_1 + 8) - iVar4) / 0xc;
      }
      if (iVar4 != 0) {
        FUN_00b0d190(iVar4,*(undefined4 *)(param_1 + 8),param_1,param_4);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = param_5 + uVar6 * 0xc;
      *(uint *)(param_1 + 8) = param_5 + (uVar1 + iVar2) * 0xc;
      *(int *)(param_1 + 4) = param_5;
    }
    else {
      param_5 = *(int *)(param_1 + 8);
      if ((uint)((param_5 - param_3) / 0xc) < uVar1) {
        iVar4 = param_5;
        param_5 = uVar1 * 0xc;
        FUN_00b11740(param_3,iVar4,uVar1 * 0xc + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00b11770(*(int *)(param_1 + 8),uVar1 - (*(int *)(param_1 + 8) - iVar2) / 0xc,local_28);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_5;
        local_8 = 0;
        FUN_00682bf0(iVar2,*(int *)(param_1 + 8) - param_5,local_28);
      }
      else {
        param_4 = param_5 + uVar1 * -0xc;
        uVar5 = FUN_00b11740(param_4,param_5,param_5);
        *(undefined4 *)(param_1 + 8) = uVar5;
        FUN_00683110(iVar2,param_4,param_5);
        FUN_00682bf0(iVar2,uVar1 * 0xc + iVar2,local_28);
      }
    }
  }
  local_8 = 0xffffffff;
  FUN_006a33a0(&param_2,local_28,*puStack_24,local_28,puStack_24);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puStack_24);
}



// --- Catch_All@00b119cf @ 00b119cf (22 bytes) ---

void Catch_All_00b119cf(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_00b10480(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00b11a78 @ 00b11a78 (135 bytes) ---

void Catch_All_00b11a78(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0xc;
  FUN_00b10480(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_EBX * -0xc;
  *(int *)(unaff_EBP + 0x10) = iVar1;
  uVar2 = FUN_00b11740(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00683110();
  FUN_00682bf0();
  uVar2 = **(undefined4 **)(unaff_EBP + -0x20);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_006a33a0(unaff_EBP + 8,unaff_EBP + -0x24,uVar2,unaff_EBP + -0x24,
               *(undefined4 **)(unaff_EBP + -0x20));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x20));
}



// --- FUN_00b11b20 @ 00b11b20 (288 bytes) ---

void __thiscall FUN_00b11b20(int param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c300d8;
  local_10 = ExceptionList;
  uVar3 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar2 = *(uint *)(param_1 + 4);
  iVar5 = 0;
  local_8 = 0;
  if (uVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (int)(*(int *)(param_1 + 8) - uVar2) / 0xc;
  }
  if (uVar4 < param_2) {
    if (uVar2 != 0) {
      iVar5 = (int)(*(int *)(param_1 + 8) - uVar2) / 0xc;
    }
    uVar4 = *(uint *)(param_1 + 8);
    if (uVar4 < uVar2) {
      FUN_004dd294(uVar3);
    }
    FUN_00b11810(param_1,uVar4,param_2 - iVar5,&param_3);
  }
  else if (uVar2 != 0) {
    uVar4 = *(uint *)(param_1 + 8);
    if (param_2 < (uint)((int)(uVar4 - uVar2) / 0xc)) {
      if (uVar4 < uVar2) {
        FUN_004dd294(uVar3);
      }
      uVar2 = *(uint *)(param_1 + 4);
      if (*(uint *)(param_1 + 8) < uVar2) {
        FUN_004dd294(uVar3);
      }
      uVar1 = uVar2 + param_2 * 0xc;
      local_14 = uVar2;
      if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
        FUN_004dd294(uVar3);
      }
      FUN_00b117b0(local_18,param_1,uVar1,param_1,uVar4);
    }
  }
  local_8 = 0xffffffff;
  FUN_006a33a0(local_18,&param_3,*param_4,&param_3,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_4);
}



// --- FUN_00b11c60 @ 00b11c60 (689 bytes) ---

void __fastcall FUN_00b11c60(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar2 = ExceptionList;
  puStack_c = &LAB_00c3019f;
  local_10 = ExceptionList;
  uVar3 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x110) + 4) + -0x110 + param_1) = &PTR_LAB_00cc0828;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x110) + 8) + -0x110 + param_1) = &PTR_FUN_00c90d2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x110) + 4);
  *(int *)(iVar1 + -0x114 + param_1) = iVar1 + -0x110;
  iVar1 = *(int *)(*(int *)(param_1 + -0x110) + 8);
  *(int *)(iVar1 + -0x114 + param_1) = iVar1 + -0x118;
  local_8 = 0xb;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10),uVar3);
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x24) != 0) {
    FUN_005fd550(*(int *)(param_1 + -0x24),*(undefined4 *)(param_1 + -0x20),param_1 + -0x28,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x24));
  }
  *(undefined4 *)(param_1 + -0x24) = 0;
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  if (*(int *)(param_1 + -0x34) != 0) {
    FUN_005fb420(*(int *)(param_1 + -0x34),*(undefined4 *)(param_1 + -0x30),param_1 + -0x38,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x34));
  }
  *(undefined4 *)(param_1 + -0x34) = 0;
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  if (*(int *)(param_1 + -0x44) != 0) {
    FUN_00b0d190(*(int *)(param_1 + -0x44),*(undefined4 *)(param_1 + -0x40),param_1 + -0x48,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x44));
  }
  *(undefined4 *)(param_1 + -0x44) = 0;
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  if (*(int *)(param_1 + -0x54) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x54),uVar3);
  }
  *(undefined4 *)(param_1 + -0x54) = 0;
  *(undefined4 *)(param_1 + -0x50) = 0;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  if (*(int *)(param_1 + -0x68) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x68),uVar3);
  }
  *(undefined4 *)(param_1 + -0x68) = 0;
  *(undefined4 *)(param_1 + -100) = 0;
  *(undefined4 *)(param_1 + -0x60) = 0;
  if (*(int *)(param_1 + -0x78) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x78),uVar3);
  }
  *(undefined4 *)(param_1 + -0x78) = 0;
  *(undefined4 *)(param_1 + -0x74) = 0;
  *(undefined4 *)(param_1 + -0x70) = 0;
  if (*(int *)(param_1 + -0x88) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x88),uVar3);
  }
  *(undefined4 *)(param_1 + -0x88) = 0;
  *(undefined4 *)(param_1 + -0x84) = 0;
  *(undefined4 *)(param_1 + -0x80) = 0;
  if (*(int *)(param_1 + -0x98) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x98),uVar3);
  }
  *(undefined4 *)(param_1 + -0x98) = 0;
  *(undefined4 *)(param_1 + -0x94) = 0;
  *(undefined4 *)(param_1 + -0x90) = 0;
  if (*(int *)(param_1 + -0xa8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xa8),uVar3);
  }
  *(undefined4 *)(param_1 + -0xa8) = 0;
  *(undefined4 *)(param_1 + -0xa4) = 0;
  *(undefined4 *)(param_1 + -0xa0) = 0;
  if (*(int *)(param_1 + -0xb8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xb8),uVar3);
  }
  *(undefined4 *)(param_1 + -0xb8) = 0;
  *(undefined4 *)(param_1 + -0xb4) = 0;
  *(undefined4 *)(param_1 + -0xb0) = 0;
  if (*(int *)(param_1 + -200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -200),uVar3);
  }
  *(undefined4 *)(param_1 + -200) = 0;
  *(undefined4 *)(param_1 + -0xc4) = 0;
  *(undefined4 *)(param_1 + -0xc0) = 0;
  if (*(int *)(param_1 + -0xd8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xd8),uVar3);
  }
  *(undefined4 *)(param_1 + -0xd8) = 0;
  *(undefined4 *)(param_1 + -0xd4) = 0;
  *(undefined4 *)(param_1 + -0xd0) = 0;
  if (*(int *)(param_1 + -0xe8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xe8),uVar3);
  }
  *(undefined4 *)(param_1 + -0xe8) = 0;
  *(undefined4 *)(param_1 + -0xe4) = 0;
  *(undefined4 *)(param_1 + -0xe0) = 0;
  if (*(int *)(param_1 + -0xf8) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0xf8),*(undefined4 *)(param_1 + -0xf4),param_1 + -0xfc,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0xf8));
  }
  *(undefined4 *)(param_1 + -0xf8) = 0;
  *(undefined4 *)(param_1 + -0xf4) = 0;
  *(undefined4 *)(param_1 + -0xf0) = 0;
  if (*(int *)(param_1 + -0x108) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x108),uVar3);
  }
  *(undefined4 *)(param_1 + -0x108) = 0;
  *(undefined4 *)(param_1 + -0x104) = 0;
  *(undefined4 *)(param_1 + -0x100) = 0;
  ExceptionList = pvVar2;
  return;
}



// --- FUN_00b11f50 @ 00b11f50 (123 bytes) ---

int FUN_00b11f50(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x120,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00b10950(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b11fd0 @ 00b11fd0 (38 bytes) ---

void __fastcall FUN_00b11fd0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00b10880(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00b12010 @ 00b12010 (2700 bytes) ---

void __fastcall FUN_00b12010(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puStack_138;
  undefined1 *puStack_134;
  uint *puStack_130;
  undefined1 **ppuStack_12c;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  undefined1 *local_120;
  undefined1 **local_11c;
  uint uStack_118;
  undefined1 local_104 [12];
  undefined1 local_f8 [8];
  undefined1 local_f0 [8];
  undefined2 local_e8 [2];
  int local_e4;
  undefined4 local_e0;
  undefined1 local_dc [4];
  int local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  int local_cc;
  int local_c8;
  uint local_c4;
  undefined1 local_c0;
  undefined2 local_bc [2];
  undefined2 local_b8 [2];
  undefined4 local_b4;
  undefined1 local_b0 [4];
  uint local_ac;
  undefined2 local_a8;
  undefined2 local_a6;
  undefined2 local_a4;
  undefined2 local_a2;
  undefined2 local_a0;
  undefined2 local_9e;
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined4 *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 local_84;
  undefined4 local_80;
  uint *local_7c;
  uint *local_78;
  int local_74;
  char local_6d;
  uint *local_6c;
  undefined1 *local_68;
  undefined2 local_64;
  short local_60 [2];
  undefined2 local_5c [2];
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined2 local_3c [2];
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c301ff;
  local_10 = ExceptionList;
  uStack_118 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_40 = 0xf;
  local_44 = 0;
  local_54 = local_54 & 0xffffff00;
  local_11c = (undefined1 **)local_60;
  local_8 = 0;
  local_120 = (undefined1 *)0xb12061;
  local_14 = uStack_118;
  FUN_00a252d6();
  local_120 = (undefined1 *)(int)local_60[0];
  local_11c = &local_68;
  local_68 = (undefined1 *)0xffffffff;
  uStack_124 = 0xb1207c;
  FUN_006a4260();
  local_11c = (undefined1 **)0x0;
  local_120 = &DAT_00c4f132;
  local_98 = 0xf;
  local_9c = 0;
  local_ac = local_ac & 0xffffff00;
  uStack_124 = 0xb120a4;
  FUN_004096a0();
  local_120 = (undefined1 *)(int)local_60[0];
  local_11c = (undefined1 **)local_b0;
  local_8._0_1_ = 1;
  uStack_124 = 0xb120bf;
  FUN_00982450();
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_98) {
    local_11c = (undefined1 **)local_ac;
                    /* WARNING: Subroutine does not return */
    local_120 = &UNK_00b120d8;
    FUN_004013b0();
  }
  local_120 = (undefined1 *)(int)local_60[0];
  local_11c = &local_68;
  local_68 = (undefined1 *)0xffffffff;
  uStack_124 = 0xb120f5;
  FUN_006a42d0();
  local_120 = (undefined1 *)(int)local_60[0];
  local_11c = &local_68;
  local_68 = (undefined1 *)0xffffffff;
  uStack_124 = 0xb1210c;
  FUN_006a42d0();
  local_120 = (undefined1 *)(int)local_60[0];
  local_11c = &local_68;
  local_68 = (undefined1 *)0xffffffff;
  uStack_124 = 0xb12123;
  FUN_006a42d0();
  local_120 = (undefined1 *)(int)local_60[0];
  local_11c = (undefined1 **)((int)&local_64 + 1);
  local_64 = CONCAT11(0xff,(undefined1)local_64);
  uStack_124 = 0xb1213b;
  FUN_00a0b6a0();
  local_120 = (undefined1 *)(int)local_60[0];
  local_11c = &local_68;
  local_68 = (undefined1 *)0xffff;
  uStack_124 = 0xb12156;
  FUN_006a42d0();
  local_120 = (undefined1 *)(int)local_60[0];
  local_11c = (undefined1 **)((int)&local_64 + 1);
  local_64 = CONCAT11(0xff,(undefined1)local_64);
  uStack_124 = 0xb1216e;
  FUN_00a0b6a0();
  local_120 = (undefined1 *)(int)local_60[0];
  local_11c = (undefined1 **)((int)&local_64 + 1);
  local_64 = CONCAT11(0xff,(undefined1)local_64);
  uStack_124 = 0xb12186;
  FUN_00a0b6a0();
  local_120 = (undefined1 *)(int)local_60[0];
  local_11c = (undefined1 **)((int)&local_64 + 1);
  local_64 = CONCAT11(0xff,(undefined1)local_64);
  uStack_124 = 0xb1219b;
  FUN_006a4180();
  local_120 = (undefined1 *)(int)local_60[0];
  local_11c = &local_68;
  local_68 = (undefined1 *)0xffffffff;
  uStack_124 = 0xb121af;
  FUN_006a42d0();
  local_120 = (undefined1 *)(int)local_60[0];
  local_11c = (undefined1 **)0x0;
  uStack_124 = 0xb121be;
  FUN_00b11480();
  local_68 = (undefined1 *)(int)local_60[0];
  local_6c = &uStack_124;
  puStack_128 = (undefined1 *)0xb121d4;
  local_120 = (undefined1 *)FUN_00b28680();
  *(undefined1 *)((int)local_120 + 0x15) = 1;
  *(undefined1 **)((int)local_120 + 4) = local_120;
  *(undefined1 **)local_120 = local_120;
  *(undefined1 **)((int)local_120 + 8) = local_120;
  puStack_128 = local_68;
  local_11c = (undefined1 **)0x0;
  ppuStack_12c = (undefined1 **)0xb121ff;
  FUN_00b11b20();
  local_68 = (undefined1 *)&puStack_138;
  puStack_134 = (undefined1 *)0x0;
  puStack_130 = (uint *)0x0;
  ppuStack_12c = (undefined1 **)0x0;
  FUN_005ffd10((int)local_60[0]);
  puStack_130 = (uint *)(int)local_60[0];
  ppuStack_12c = &local_68;
  local_68 = (undefined1 *)0x0;
  puStack_134 = (undefined1 *)0xb12233;
  FUN_006a42d0();
  local_68 = (undefined1 *)0x0;
  if (local_60[0] < 1) {
    ppuStack_12c = (undefined1 **)(param_1 + -0x18);
    puStack_130 = (uint *)0xb12a96;
    FUN_00a2532d();
    ppuStack_12c = (undefined1 **)(param_1 + -0x16);
    puStack_130 = (uint *)0xb12aa1;
    FUN_00a2532d();
    if (local_40 < 0x10) {
      ExceptionList = local_10;
      local_11c = (undefined1 **)0xb12acb;
      __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
      return;
    }
    ppuStack_12c = (undefined1 **)local_54;
                    /* WARNING: Subroutine does not return */
    puStack_130 = (uint *)&UNK_00b12ab0;
    FUN_004013b0();
  }
  ppuStack_12c = (undefined1 **)&local_e0;
  puStack_130 = (uint *)0xb1224e;
  FUN_00a25384();
  if ((*(int *)(param_1 + -0x108) == 0) ||
     (*(int *)(param_1 + -0x104) - *(int *)(param_1 + -0x108) >> 2 == 0)) {
    ppuStack_12c = (undefined1 **)0xb1226c;
    FUN_004dd294();
  }
  ppuStack_12c = (undefined1 **)local_58;
  **(undefined4 **)(param_1 + -0x108) = local_e0;
  puStack_130 = (uint *)0xb12286;
  FUN_00a25c5a();
  if ((*(int *)(param_1 + -0xf8) == 0) ||
     (iVar2 = *(int *)(param_1 + -0xf4) - *(int *)(param_1 + -0xf8), iVar1 = iVar2 >> 0x1f,
     iVar2 / 0x1c + iVar1 == iVar1)) {
    ppuStack_12c = (undefined1 **)0xb122b4;
    FUN_004dd294();
  }
  ppuStack_12c = (undefined1 **)0xffffffff;
  puStack_130 = (uint *)0x0;
  puStack_134 = local_58;
  puStack_138 = (undefined1 *)0xb122d3;
  FUN_004095b0();
  ppuStack_12c = (undefined1 **)local_5c;
  puStack_130 = (uint *)0xb122de;
  FUN_00a252d6();
  if ((*(int *)(param_1 + -0xe8) == 0) ||
     (*(int *)(param_1 + -0xe4) - *(int *)(param_1 + -0xe8) >> 1 == 0)) {
    ppuStack_12c = (undefined1 **)0xb122fb;
    FUN_004dd294();
  }
  ppuStack_12c = (undefined1 **)local_5c;
  **(undefined2 **)(param_1 + -0xe8) = local_5c[0];
  puStack_130 = (uint *)0xb12314;
  FUN_00a252d6();
  if ((*(int *)(param_1 + -0xd8) == 0) ||
     (*(int *)(param_1 + -0xd4) - *(int *)(param_1 + -0xd8) >> 1 == 0)) {
    ppuStack_12c = (undefined1 **)0xb12331;
    FUN_004dd294();
  }
  ppuStack_12c = (undefined1 **)local_5c;
  **(undefined2 **)(param_1 + -0xd8) = local_5c[0];
  puStack_130 = (uint *)0xb1234a;
  FUN_00a252d6();
  if ((*(int *)(param_1 + -200) == 0) ||
     (*(int *)(param_1 + -0xc4) - *(int *)(param_1 + -200) >> 1 == 0)) {
    ppuStack_12c = (undefined1 **)0xb12367;
    FUN_004dd294();
  }
  ppuStack_12c = (undefined1 **)local_5c;
  **(undefined2 **)(param_1 + -200) = local_5c[0];
  puStack_130 = (uint *)0xb12380;
  FUN_00a252d6();
  if ((*(int *)(param_1 + -0x68) == 0) ||
     (*(int *)(param_1 + -100) - *(int *)(param_1 + -0x68) >> 1 == 0)) {
    ppuStack_12c = (undefined1 **)0xb12397;
    FUN_004dd294();
  }
  **(undefined2 **)(param_1 + -0x68) = local_5c[0];
  ppuStack_12c = (undefined1 **)0x5;
  puStack_130 = &local_c4;
  local_c4 = 0;
  local_c0 = 0;
  puStack_134 = (undefined1 *)0xb123c0;
  FUN_00a255cd();
  local_84 = local_c0;
  local_88 = local_c4;
  if ((*(int *)(param_1 + -0xb8) == 0) || (*(int *)(param_1 + -0xb4) == *(int *)(param_1 + -0xb8)))
  {
    ppuStack_12c = (undefined1 **)0xb123f0;
    FUN_004dd294();
  }
  **(byte **)(param_1 + -0xb8) = (byte)local_88 >> 2 & 1;
  if ((*(int *)(param_1 + -0xa8) == 0) ||
     (*(int *)(param_1 + -0xa4) - *(int *)(param_1 + -0xa8) >> 1 == 0)) {
    ppuStack_12c = (undefined1 **)0xb12422;
    FUN_004dd294();
  }
  **(undefined2 **)(param_1 + -0xa8) = local_88._2_2_;
  if ((*(int *)(param_1 + -0x98) == 0) || (*(int *)(param_1 + -0x94) == *(int *)(param_1 + -0x98)))
  {
    ppuStack_12c = (undefined1 **)0xb1244e;
    FUN_004dd294();
  }
  **(byte **)(param_1 + -0x98) = (byte)(local_88 >> 3) & 0x7f;
  if ((*(int *)(param_1 + -0x88) == 0) || (*(int *)(param_1 + -0x84) == *(int *)(param_1 + -0x88)))
  {
    ppuStack_12c = (undefined1 **)0xb1247e;
    FUN_004dd294();
  }
  **(byte **)(param_1 + -0x88) = (byte)(local_88 >> 10) & 0x3f;
  if ((*(int *)(param_1 + -0x78) == 0) || (*(int *)(param_1 + -0x74) == *(int *)(param_1 + -0x78)))
  {
    ppuStack_12c = (undefined1 **)0xb124a8;
    FUN_004dd294();
  }
  ppuStack_12c = (undefined1 **)&local_6d;
  **(undefined1 **)(param_1 + -0x78) = local_84;
  puStack_130 = (uint *)0xb124bc;
  FUN_00a2522e();
  local_6c = *(uint **)(param_1 + -0x54);
  if (*(uint **)(param_1 + -0x50) < local_6c) {
    ppuStack_12c = (undefined1 **)0xb124cc;
    FUN_004dd294();
  }
  if (param_1 == 0x5c) {
    ppuStack_12c = (undefined1 **)0xb124d8;
    FUN_004dd294();
  }
  local_78 = local_6c;
  local_74 = 0;
  if (param_1 == 0x5c) {
    ppuStack_12c = (undefined1 **)0xb124f1;
    FUN_004dd294();
  }
  local_7c = (uint *)(param_1 + -0x5c);
  ppuStack_12c = (undefined1 **)0x0;
  puStack_130 = (uint *)0xb12500;
  FUN_005fa240();
  if (local_7c == (uint *)0x0) {
    ppuStack_12c = (undefined1 **)0xb1250b;
    FUN_004dd294();
    ppuStack_12c = (undefined1 **)0xb12510;
    FUN_004dd294();
  }
  if (local_6d == '\x01') {
    if ((local_7c == (uint *)0x0) || (local_78 == (uint *)0x0)) {
      ppuStack_12c = (undefined1 **)0xb1252d;
      FUN_004dd294();
    }
    local_6c = (uint *)local_7c[2];
    if (local_7c[3] < local_6c) {
      ppuStack_12c = (undefined1 **)0xb12540;
      FUN_004dd294();
    }
    if (*local_7c <= (uint)(((int)local_78 - (int)local_6c >> 2) * 0x20 + local_74)) {
      ppuStack_12c = (undefined1 **)0xb1255d;
      FUN_004dd294();
    }
    *local_78 = *local_78 | 1 << ((byte)local_74 & 0x1f);
  }
  else {
    if ((local_7c == (uint *)0x0) || (local_78 == (uint *)0x0)) {
      ppuStack_12c = (undefined1 **)0xb1257d;
      FUN_004dd294();
    }
    local_6c = (uint *)local_7c[2];
    if (local_7c[3] < local_6c) {
      ppuStack_12c = (undefined1 **)0xb12590;
      FUN_004dd294();
    }
    if (*local_7c <= (uint)(((int)local_78 - (int)local_6c >> 2) * 0x20 + local_74)) {
      ppuStack_12c = (undefined1 **)0xb125ad;
      FUN_004dd294();
    }
    *local_78 = *local_78 & ~(1 << ((byte)local_74 & 0x1f));
  }
  ppuStack_12c = (undefined1 **)&local_b4;
  local_b4 = 0;
  puStack_130 = (uint *)0xb125d6;
  FUN_00a252d6();
  ppuStack_12c = (undefined1 **)0xb125e1;
  local_90 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_90 + 0x15) = 1;
  local_90[1] = local_90;
  *local_90 = local_90;
  local_90[2] = local_90;
  local_8c = 0;
  local_8._0_1_ = 2;
  local_6c = (uint *)0x0;
  if (0 < (short)local_b4) {
    do {
      ppuStack_12c = (undefined1 **)local_b8;
      puStack_130 = (uint *)0xb1262f;
      FUN_00a252d6();
      ppuStack_12c = (undefined1 **)&local_64;
      puStack_130 = (uint *)0xb1263a;
      FUN_00a252d6();
      ppuStack_12c = (undefined1 **)0x10;
      puStack_130 = (uint *)0xb12641;
      local_c8 = FUN_00401370();
      if (local_c8 == 0) {
        local_c8 = 0;
      }
      else {
        *(undefined4 *)(local_c8 + 4) = 0;
        *(undefined4 *)(local_c8 + 8) = 0;
        *(undefined4 *)(local_c8 + 0xc) = 0;
      }
      local_8._0_1_ = 2;
      local_cc = 0;
      if (0 < local_64) {
        do {
          ppuStack_12c = (undefined1 **)local_5c;
          puStack_130 = (uint *)0xb1268b;
          FUN_00a252d6();
          ppuStack_12c = (undefined1 **)local_bc;
          local_a8 = local_5c[0];
          puStack_130 = (uint *)0xb126a4;
          FUN_00a2532d();
          ppuStack_12c = (undefined1 **)local_5c;
          local_a6 = local_bc[0];
          puStack_130 = (uint *)0xb126bd;
          FUN_00a252d6();
          ppuStack_12c = (undefined1 **)local_5c;
          local_a4 = local_5c[0];
          puStack_130 = (uint *)0xb126d3;
          FUN_00a252d6();
          ppuStack_12c = (undefined1 **)local_5c;
          local_a2 = local_5c[0];
          puStack_130 = (uint *)0xb126e9;
          FUN_00a252d6();
          ppuStack_12c = (undefined1 **)local_5c;
          local_a0 = local_5c[0];
          puStack_130 = (uint *)0xb126ff;
          FUN_00a252d6();
          ppuStack_12c = (undefined1 **)local_5c;
          local_9e = local_5c[0];
          puStack_130 = (uint *)0xb12715;
          FUN_00a252d6();
          ppuStack_12c = (undefined1 **)local_5c;
          local_9c = CONCAT22(local_9c._2_2_,local_5c[0]);
          puStack_130 = (uint *)0xb1272b;
          FUN_00a252d6();
          ppuStack_12c = (undefined1 **)local_5c;
          local_9c = CONCAT22(local_5c[0],(undefined2)local_9c);
          puStack_130 = (uint *)0xb12741;
          FUN_00a252d6();
          ppuStack_12c = (undefined1 **)local_5c;
          local_98 = CONCAT22(local_98._2_2_,local_5c[0]);
          puStack_130 = (uint *)0xb12757;
          FUN_00a252d6();
          ppuStack_12c = (undefined1 **)&local_a8;
          local_98 = CONCAT22(local_5c[0],(undefined2)local_98);
          puStack_130 = (uint *)0xb12774;
          FUN_00b11220();
          local_cc = local_cc + 1;
        } while (local_cc < local_64);
      }
      ppuStack_12c = (undefined1 **)local_e8;
      local_e8[0] = local_b8[0];
      puStack_130 = (uint *)local_104;
      local_e4 = local_c8;
      puStack_134 = (undefined1 *)0xb127c2;
      FUN_006a3a70();
      local_6c = (uint *)((int)local_6c + 1);
    } while ((int)((uint)local_6c & 0xffff) < (int)(short)local_b4);
  }
  if ((*(int *)(param_1 + -0x44) == 0) ||
     (iVar2 = *(int *)(param_1 + -0x40) - *(int *)(param_1 + -0x44), iVar1 = iVar2 >> 0x1f,
     iVar2 / 0xc + iVar1 == iVar1)) {
    ppuStack_12c = (undefined1 **)0xb12802;
    FUN_004dd294();
  }
  puStack_130 = *(uint **)(param_1 + -0x44);
  local_6c = puStack_130;
  if (puStack_130 != (uint *)local_94) {
    ppuStack_12c = *(undefined1 ***)((int)puStack_130 + 4);
    puStack_134 = *ppuStack_12c;
    puStack_138 = (undefined1 *)puStack_130;
    FUN_006a33a0(local_f0);
    ppuStack_12c = (undefined1 **)local_94;
    puStack_130 = (uint *)0xb1283e;
    FUN_005fa180();
  }
  ppuStack_12c = (undefined1 **)0x0;
  puStack_130 = (uint *)&DAT_00c4f132;
  local_3c[0] = 0;
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  puStack_134 = (undefined1 *)0xb1285f;
  FUN_004096a0();
  local_1c = 0;
  local_1a = 0;
  local_18 = 0;
  local_16 = 0;
  ppuStack_12c = (undefined1 **)local_3c;
  local_8._0_1_ = 4;
  puStack_130 = (uint *)0xb12880;
  FUN_00a2532d();
  ppuStack_12c = (undefined1 **)local_38;
  puStack_130 = (uint *)0xb1288b;
  FUN_00a25c5a();
  ppuStack_12c = (undefined1 **)&local_1c;
  puStack_130 = (uint *)0xb12896;
  FUN_00a2532d();
  ppuStack_12c = (undefined1 **)&local_1a;
  puStack_130 = (uint *)0xb128a1;
  FUN_00a2532d();
  ppuStack_12c = (undefined1 **)&local_18;
  puStack_130 = (uint *)0xb128ac;
  FUN_00a2532d();
  ppuStack_12c = (undefined1 **)&local_16;
  puStack_130 = (uint *)0xb128b7;
  FUN_00a2532d();
  ppuStack_12c = (undefined1 **)local_3c;
  puStack_130 = (uint *)0xb128c3;
  FUN_00b116a0();
  ppuStack_12c = (undefined1 **)&local_80;
  local_80 = 0;
  puStack_130 = (uint *)0xb128d5;
  FUN_00a252d6();
  local_d8 = 0;
  local_d4 = 0;
  local_d0 = 0;
  local_8 = CONCAT31(local_8._1_3_,5);
  local_6c = (uint *)0x0;
  if (0 < (short)local_80) {
    do {
      local_a2 = 0xffff;
      local_a0 = 0xffff;
      local_9e = 0xffff;
      local_9c = 0xffffffff;
      ppuStack_12c = (undefined1 **)local_5c;
      local_a4 = 0;
      local_98 = 0xffff;
      puStack_130 = (uint *)0xb12948;
      FUN_00a252d6();
      ppuStack_12c = (undefined1 **)local_5c;
      local_a8 = local_5c[0];
      puStack_130 = (uint *)0xb1295e;
      FUN_00a252d6();
      ppuStack_12c = (undefined1 **)&local_a8;
      local_a6 = local_5c[0];
      puStack_130 = (uint *)0xb1297b;
      FUN_00b11220();
      local_6c = (uint *)((int)local_6c + 1);
    } while ((int)local_6c < (int)(short)local_80);
  }
  if ((*(int *)(param_1 + -0x24) == 0) ||
     (*(int *)(param_1 + -0x20) - *(int *)(param_1 + -0x24) >> 4 == 0)) {
    ppuStack_12c = (undefined1 **)0xb129a8;
    FUN_004dd294();
  }
  ppuStack_12c = (undefined1 **)local_dc;
  puStack_130 = (uint *)0xb129bc;
  FUN_005fc1d0();
  ppuStack_12c = (undefined1 **)&local_80;
  puStack_130 = (uint *)0xb129c7;
  FUN_00a252d6();
  if ((*(int *)(param_1 + -0x10) == 0) ||
     (*(int *)(param_1 + -0xc) - *(int *)(param_1 + -0x10) >> 1 == 0)) {
    ppuStack_12c = (undefined1 **)0xb129de;
    FUN_004dd294();
  }
  **(undefined2 **)(param_1 + -0x10) = (short)local_80;
  if (local_d8 == 0) {
    local_d8 = 0;
    local_d4 = 0;
    local_d0 = 0;
    if (local_20 < 0x10) {
      ppuStack_12c = (undefined1 **)local_90;
      local_20 = 0xf;
      local_24 = 0;
      local_34 = local_34 & 0xffffff00;
      puStack_134 = (undefined1 *)*local_90;
      puStack_138 = local_94;
      local_8 = local_8 & 0xffffff00;
      puStack_130 = (uint *)puStack_138;
      FUN_006a33a0(local_f8);
      ppuStack_12c = (undefined1 **)local_90;
                    /* WARNING: Subroutine does not return */
      puStack_130 = (uint *)&UNK_00b12a64;
      FUN_004013b0();
    }
    ppuStack_12c = (undefined1 **)local_34;
                    /* WARNING: Subroutine does not return */
    puStack_130 = (uint *)&UNK_00b12a21;
    FUN_004013b0();
  }
  ppuStack_12c = (undefined1 **)local_d8;
                    /* WARNING: Subroutine does not return */
  puStack_130 = (uint *)&UNK_00b129fb;
  FUN_004013b0();
}



// --- FUN_00b12ae0 @ 00b12ae0 (99 bytes) ---

undefined4 * __thiscall FUN_00b12ae0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x44;
  FUN_00b11c60();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x11c + (int)puVar1) = &PTR_LAB_00cbff10;
  *(int *)(*(int *)(param_1[3] + 4) + 0x118 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b12b60 @ 00b12b60 (236 bytes) ---

int * __thiscall FUN_00b12b60(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30268;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc770;
    param_1[9] = (int)&DAT_00cb66f4;
    param_1[6] = (int)lapis::INetCommand::vftable;
    param_1[8] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[9] + 4) + 0x24 + (int)param_1) = &PTR_LAB_00cc06a8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[9] + 4) + 0x20) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc084c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x18;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x20;
  iVar2 = FUN_00b084a0(uVar1);
  param_1[2] = iVar2;
  *(undefined1 *)(iVar2 + 0x35) = 1;
  *(int *)(param_1[2] + 4) = param_1[2];
  *(int *)param_1[2] = param_1[2];
  *(int *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b12cb0 @ 00b12cb0 (137 bytes) ---

void __fastcall FUN_00b12cb0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  piVar2 = (int *)param_1[1];
  if (*(char *)((int)piVar2 + 0x35) == '\0') {
    iVar3 = *piVar2;
    if (*(char *)(iVar3 + 0x35) == '\0') {
      cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x35);
      iVar4 = *(int *)(iVar3 + 8);
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x35);
        iVar3 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      param_1[1] = iVar3;
      return;
    }
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x35);
    while ((cVar1 == '\0' && (param_1[1] == *piVar2))) {
      param_1[1] = (int)piVar2;
      piVar2 = (int *)piVar2[1];
      cVar1 = *(char *)((int)piVar2 + 0x35);
    }
    if (*(char *)(param_1[1] + 0x35) != '\0') {
      FUN_004dd294();
      return;
    }
    param_1[1] = (int)piVar2;
  }
  else {
    iVar3 = piVar2[2];
    param_1[1] = iVar3;
    if (*(char *)(iVar3 + 0x35) != '\0') {
      FUN_004dd294();
      return;
    }
  }
  return;
}



// --- FUN_00b12d40 @ 00b12d40 (157 bytes) ---

undefined4 * __thiscall FUN_00b12d40(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30290;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x15) == '\0') {
    puVar1 = (undefined4 *)
             FUN_005f97b0(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 5));
    if (*(char *)((int)local_18 + 0x15) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00b12d40(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00b12d40(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@00b12ddd @ 00b12ddd (22 bytes) ---

void Catch_All_00b12ddd(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_006a2030(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00b12e00 @ 00b12e00 (129 bytes) ---

void __thiscall FUN_00b12e00(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_00b12d40(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x15) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0x15);
    piVar6 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar6 + 0x15);
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    *piVar3 = (int)piVar4;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar5 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar5 + 0x15);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x15);
      iVar2 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
    return;
  }
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_00b12e90 @ 00b12e90 (124 bytes) ---

int __thiscall FUN_00b12e90(int param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c302b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00b28680();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  FUN_00b12e00(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00b12f0c @ 00b12f0c (18 bytes) ---

void Catch_All_00b12f0c(void)

{
  code *pcVar1;
  
  FUN_006a3fc0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00b12f20 @ 00b12f20 (113 bytes) ---

int __thiscall FUN_00b12f20(int param_1,int param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c302d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  local_8 = 0;
  FUN_00b12e90(param_2 + 0x1c);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b12fa0 @ 00b12fa0 (111 bytes) ---

int __thiscall FUN_00b12fa0(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30308;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  local_8 = 0;
  FUN_00b12e90(param_3);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b13010 @ 00b13010 (143 bytes) ---

void FUN_00b13010(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 in_stack_0000001c;
  uint in_stack_00000020;
  undefined4 *in_stack_00000028;
  undefined1 local_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c30359;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = param_1;
  local_14 = 0;
  local_8 = 2;
  FUN_00b12fa0(&param_2,&stack0x00000024);
  local_14 = 1;
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3,uVar1);
  }
  in_stack_00000020 = 0xf;
  in_stack_0000001c = 0;
  param_3 = param_3 & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_006a33a0(local_20,&stack0x00000024,*in_stack_00000028,&stack0x00000024,in_stack_00000028);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(in_stack_00000028,uVar1);
}



// --- FUN_00b130c0 @ 00b130c0 (137 bytes) ---

undefined4 *
FUN_00b130c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30391;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x38);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    FUN_00b12f20(param_4);
    *(undefined1 *)(puVar1 + 0xd) = param_5;
    *(undefined1 *)((int)puVar1 + 0x35) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@00b13149 @ 00b13149 (9 bytes) ---

void Catch_All_00b13149(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00b13160 @ 00b13160 (442 bytes) ---

void __thiscall
FUN_00b13160(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  if (0x6666664 < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_00b130c0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  cVar1 = *(char *)(piVar5[1] + 0x34);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x34) == '\0') {
        *(undefined1 *)(piVar2 + 0xd) = 1;
        *(undefined1 *)(iVar4 + 0x34) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x34) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00b08390(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x34) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x34) = 0;
        FUN_00b083f0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x34) == '\0') {
        *(undefined1 *)(piVar2 + 0xd) = 1;
        *(undefined1 *)(iVar4 + 0x34) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x34) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00b083f0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x34) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x34) = 0;
        FUN_00b08390(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x34);
  }
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x34) = 1;
  param_2[1] = (int)piVar5;
  *param_2 = param_1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b13320 @ 00b13320 (370 bytes) ---

void __thiscall FUN_00b13320(undefined4 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  bool bVar7;
  int local_24;
  undefined4 *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)((int)param_1 + 4);
  puVar5 = (undefined4 *)local_8[1];
  bVar7 = true;
  local_10 = CONCAT31(local_10._1_3_,1);
  if (*(char *)((int)puVar5 + 0x35) == '\0') {
    local_18 = *(uint *)(param_3 + 0x14);
    local_1c = *(uint *)(param_3 + 0x18);
    local_20 = param_1;
    local_14 = local_18;
    do {
      uVar1 = puVar5[8];
      if ((uint)puVar5[9] < 0x10) {
        local_c = puVar5 + 4;
      }
      else {
        local_c = (undefined4 *)puVar5[4];
      }
      uVar6 = local_18;
      if (local_14 < local_18) {
        uVar6 = local_14;
      }
      uVar2 = uVar6;
      if (uVar1 <= uVar6) {
        uVar2 = uVar1;
      }
      piVar3 = (int *)(param_3 + 4);
      if (0xf < local_1c) {
        piVar3 = (int *)*piVar3;
      }
      local_8 = puVar5;
      uVar2 = FUN_004fe2e0(piVar3,local_c,uVar2);
      if (uVar2 == 0) {
        if (uVar6 < uVar1) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = (uint)(uVar6 != uVar1);
        }
      }
      bVar7 = (int)uVar2 < 0;
      local_10 = CONCAT31(local_10._1_3_,bVar7);
      if (bVar7) {
        puVar5 = (undefined4 *)*puVar5;
      }
      else {
        puVar5 = (undefined4 *)puVar5[2];
      }
      param_1 = local_20;
    } while (*(char *)((int)puVar5 + 0x35) == '\0');
  }
  local_24 = (int)param_1;
  local_20 = local_8;
  if (bVar7) {
    if (local_8 == (undefined4 *)**(int **)((int)param_1 + 4)) {
      piVar3 = (int *)FUN_00b13160(&local_24,1,local_8,param_3);
      iVar4 = *piVar3;
      param_2[1] = piVar3[1];
      *(undefined1 *)(param_2 + 2) = 1;
      *param_2 = iVar4;
      return;
    }
    FUN_00b12cb0();
  }
  puVar5 = local_20;
  if (*(uint *)(param_3 + 0x18) < 0x10) {
    iVar4 = param_3 + 4;
  }
  else {
    iVar4 = *(int *)(param_3 + 4);
  }
  iVar4 = FUN_00535f10(0,local_20[8],iVar4,*(undefined4 *)(param_3 + 0x14));
  if (-1 < iVar4) {
    param_2[1] = (int)puVar5;
    *(undefined1 *)(param_2 + 2) = 0;
    *param_2 = local_24;
    return;
  }
  piVar3 = (int *)FUN_00b13160(&local_24,local_10,local_8,param_3);
  iVar4 = *piVar3;
  param_2[1] = piVar3[1];
  *(undefined1 *)(param_2 + 2) = 1;
  *param_2 = iVar4;
  return;
}



// --- FUN_00b134a0 @ 00b134a0 (551 bytes) ---

void __thiscall FUN_00b134a0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_110 [4];
  undefined1 local_10c;
  undefined4 uStack_100;
  undefined1 *local_fc;
  undefined1 *local_f8;
  int iStack_f4;
  undefined1 *puStack_f0;
  int *piStack_ec;
  uint local_e8;
  undefined1 local_d8 [40];
  undefined1 local_b0 [12];
  undefined1 local_a4 [12];
  undefined1 local_98 [8];
  undefined1 local_90 [4];
  undefined1 local_8c;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 *local_68;
  undefined1 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int local_44 [2];
  undefined1 local_3c [4];
  int *local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  undefined1 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c303e9;
  local_10 = ExceptionList;
  local_e8 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piStack_ec = (int *)(param_1 + -8);
  local_4c = param_2;
  puStack_f0 = (undefined1 *)0xb134e1;
  local_14 = local_e8;
  FUN_00a2542e();
  piStack_ec = &local_48;
  puStack_f0 = (undefined1 *)0xb134ec;
  FUN_00a2542e();
  local_44[1] = 0;
  if (local_48 < 1) {
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
    return;
  }
  local_54 = param_1 + -0x14;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = 0;
  piStack_ec = local_44;
  local_8 = 0;
  puStack_f0 = (undefined1 *)0xb13520;
  FUN_00a2542e();
  piStack_ec = (int *)local_30;
  puStack_f0 = (undefined1 *)0xb1352b;
  FUN_00a25c5a();
  piStack_ec = (undefined4 *)0xb13533;
  local_38 = (int *)FUN_00b28680();
  *(undefined1 *)((int)local_38 + 0x15) = 1;
  local_38[1] = (int)local_38;
  *local_38 = (int)local_38;
  local_38[2] = (int)local_38;
  local_34 = 0;
  iVar1 = local_38[1];
  local_8._0_1_ = 1;
  if (*(char *)(iVar1 + 0x15) != '\0') {
    local_38[1] = (int)local_38;
    local_34 = 0;
    *local_38 = (int)local_38;
    local_38[2] = (int)local_38;
    iVar1 = 0;
    if (0 < local_44[0]) {
      do {
        piStack_ec = &local_50;
        puStack_f0 = (undefined1 *)0xb135ae;
        FUN_00a2542e();
        piStack_ec = &local_58;
        puStack_f0 = (undefined1 *)0xb135b9;
        FUN_00a2542e();
        local_60 = local_50;
        piStack_ec = &local_60;
        puStack_f0 = local_b0;
        local_5c = local_58;
        iStack_f4 = 0xb135d8;
        FUN_00670620();
        iVar1 = iVar1 + 1;
      } while (iVar1 < local_44[0]);
    }
    local_68 = (undefined1 *)&iStack_f4;
    local_f8 = local_3c;
    local_fc = (undefined1 *)0xb135f1;
    FUN_00b12e90();
    local_64 = auStack_110;
    local_f8 = (undefined1 *)0xf;
    local_fc = (undefined1 *)0x0;
    local_8._0_1_ = 2;
    local_10c = 0;
    FUN_004095b0(local_30,0,0xffffffff);
    local_8._0_1_ = 1;
    iVar1 = FUN_00b13010(local_d8);
    piStack_ec = (int *)0xffffffff;
    puStack_f0 = (undefined1 *)0x0;
    local_8._0_1_ = 3;
    local_78 = 0xf;
    local_7c = 0;
    local_8c = 0;
    local_f8 = (undefined1 *)0xb1364b;
    iStack_f4 = iVar1;
    FUN_004095b0();
    piStack_ec = (int *)(iVar1 + 0x1c);
    local_8._0_1_ = 4;
    puStack_f0 = (undefined1 *)0xb1365b;
    FUN_00b12e90();
    piStack_ec = (int *)local_90;
    puStack_f0 = local_a4;
    local_8._0_1_ = 5;
    iStack_f4 = 0xb13675;
    FUN_00b13320();
    local_8._0_1_ = 3;
    piStack_ec = (int *)0xb13684;
    FUN_00b0b8f0();
    local_8._0_1_ = 1;
    piStack_ec = (int *)0xb13693;
    FUN_00b0b8f0();
    iStack_f4 = *local_38;
    piStack_ec = local_38;
    local_f8 = local_3c;
    local_fc = local_98;
    local_8 = (uint)local_8._1_3_ << 8;
    uStack_100 = 0xb136b0;
    puStack_f0 = local_f8;
    FUN_006a33a0();
    piStack_ec = local_38;
                    /* WARNING: Subroutine does not return */
    puStack_f0 = &UNK_00b136b9;
    FUN_004013b0();
  }
  piStack_ec = *(int **)(iVar1 + 8);
  puStack_f0 = (undefined1 *)0xb1356c;
  FUN_006a2030();
                    /* WARNING: Subroutine does not return */
  puStack_f0 = &UNK_00b13574;
  piStack_ec = (int *)iVar1;
  FUN_004013b0();
}



// --- FUN_00b13720 @ 00b13720 (93 bytes) ---

void __fastcall FUN_00b13720(int param_1)

{
  int iVar1;
  undefined1 local_c [8];
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_00cc084c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 8) + -0x18 + param_1) = &PTR_FUN_00c90d2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x18) + 4);
  *(int *)(iVar1 + -0x1c + param_1) = iVar1 + -0x18;
  iVar1 = *(int *)(*(int *)(param_1 + -0x18) + 8);
  *(int *)(iVar1 + -0x1c + param_1) = iVar1 + -0x20;
  FUN_00b10880(local_c,param_1 + -0x14,**(undefined4 **)(param_1 + -0x10),param_1 + -0x14,
               *(undefined4 **)(param_1 + -0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + -0x10));
}



// --- FUN_00b13790 @ 00b13790 (120 bytes) ---

int FUN_00b13790(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x28,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00b12b60(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



