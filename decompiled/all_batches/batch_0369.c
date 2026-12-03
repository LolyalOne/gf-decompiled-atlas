// === GrandFantasia.exe FULL DECOMPILE batch_0369.c (funcs 14721..14760 / 52225) ===

// --- FUN_0078e750 @ 0078e750 (44 bytes) ---

void FUN_0078e750(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0078dc40(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_0078e780 @ 0078e780 (44 bytes) ---

void FUN_0078e780(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0078dca0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_0078e7b0 @ 0078e7b0 (442 bytes) ---

void FUN_0078e7b0(uint *param_1,uint param_2,uint param_3,code *param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_c;
  uint local_8;
  
  uVar4 = param_2 + ((int)(param_3 - param_2) / 0x50) * 0x28;
  FUN_0078e550(param_2,uVar4,param_3 - 0x28,param_4);
  uVar1 = uVar4;
  while (local_8 = uVar1, param_2 < local_8) {
    uVar1 = local_8 - 0x28;
    cVar2 = (*param_4)(uVar1,local_8);
    if ((cVar2 != '\0') || (cVar2 = (*param_4)(local_8,uVar1), cVar2 != '\0')) break;
  }
  do {
    uVar4 = uVar4 + 0x28;
    uVar1 = uVar4;
    local_c = uVar4;
    uVar5 = local_8;
    if (param_3 <= uVar4) break;
    cVar2 = (*param_4)(uVar4,local_8);
    if ((cVar2 != '\0') || (cVar2 = (*param_4)(local_8,uVar4), cVar2 != '\0')) break;
  } while( true );
joined_r0x0078e863:
  uVar3 = local_8;
  if (param_3 <= uVar1) {
joined_r0x0078e89d:
    for (; param_2 < local_8; local_8 = local_8 - 0x28) {
      uVar3 = uVar3 - 0x28;
      cVar2 = (*param_4)(uVar3,uVar5);
      uVar4 = local_c;
      if (cVar2 == '\0') {
        cVar2 = (*param_4)(uVar5,uVar3);
        if (cVar2 != '\0') break;
        uVar5 = uVar5 - 0x28;
        FUN_0078d810(uVar5,uVar3);
      }
    }
    if (local_8 == param_2) {
      if (uVar1 == param_3) {
        *param_1 = uVar5;
        param_1[1] = uVar4;
        return;
      }
      if (uVar4 != uVar1) {
        FUN_0078d810(uVar5,uVar4);
      }
      uVar4 = uVar4 + 0x28;
      FUN_0078d810(uVar5,uVar1);
      uVar1 = uVar1 + 0x28;
      local_c = uVar4;
      uVar5 = uVar5 + 0x28;
    }
    else {
      local_8 = local_8 - 0x28;
      if (uVar1 == param_3) {
        uVar5 = uVar5 - 0x28;
        if (local_8 != uVar5) {
          FUN_0078d810(local_8,uVar5);
        }
        uVar4 = uVar4 - 0x28;
        FUN_0078d810(uVar5,uVar4);
        local_c = uVar4;
      }
      else {
        FUN_0078d810(uVar1,local_8);
        uVar1 = uVar1 + 0x28;
      }
    }
    goto joined_r0x0078e863;
  }
  cVar2 = (*param_4)(uVar5,uVar1);
  local_c = uVar4;
  if (cVar2 == '\0') {
    cVar2 = (*param_4)(uVar1,uVar5);
    if (cVar2 != '\0') goto joined_r0x0078e89d;
    local_c = uVar4 + 0x28;
    FUN_0078d810(uVar4,uVar1);
  }
  uVar4 = local_c;
  uVar1 = uVar1 + 0x28;
  goto joined_r0x0078e863;
}



// --- FUN_0078e970 @ 0078e970 (157 bytes) ---

void FUN_0078e970(int param_1,int param_2,code *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((param_1 != param_2) && (iVar4 = param_1 + 0x28, iVar4 != param_2)) {
    iVar3 = param_1 + 0x50;
    do {
      cVar2 = (*param_3)(iVar4,param_1);
      if (cVar2 == '\0') {
        cVar2 = (*param_3)(iVar4,iVar3 + -0x50);
        iVar1 = iVar3 + -0x50;
        if (cVar2 != '\0') {
          do {
            iVar5 = iVar1;
            cVar2 = (*param_3)(iVar4,iVar5 + -0x28);
            iVar1 = iVar5 + -0x28;
          } while (cVar2 != '\0');
          if ((iVar5 != iVar4) && (iVar4 != iVar3)) {
            FUN_0078d9b0(iVar5,iVar4,iVar3,0,0);
          }
        }
      }
      else if ((param_1 != iVar4) && (iVar4 != iVar3)) {
        FUN_0078d9b0(param_1,iVar4,iVar3,0,0);
      }
      iVar4 = iVar4 + 0x28;
      iVar3 = iVar3 + 0x28;
    } while (iVar4 != param_2);
  }
  return;
}



// --- FUN_0078ea10 @ 0078ea10 (66 bytes) ---

void __thiscall FUN_0078ea10(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  FUN_0078e350(param_4 + 0x24,*(undefined4 *)(param_1 + 8),param_4);
  FUN_008bd930(*(int *)(param_1 + 8) + -0x24,*(int *)(param_1 + 8),param_1,param_2);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x24;
  param_2[1] = param_4;
  *param_2 = param_3;
  return;
}



// --- FUN_0078ea60 @ 0078ea60 (66 bytes) ---

void __thiscall FUN_0078ea60(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  FUN_0078e3b0(param_4 + 0x28,*(undefined4 *)(param_1 + 8),param_4);
  FUN_0074c2e0(*(int *)(param_1 + 8) + -0x28,*(int *)(param_1 + 8),param_1,param_2);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x28;
  param_2[1] = param_4;
  *param_2 = param_3;
  return;
}



// --- FUN_0078eab0 @ 0078eab0 (155 bytes) ---

void __thiscall FUN_0078eab0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0xc) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0xc))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_0090e4f0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0xc;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_0078e6a0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_0078eb50 @ 0078eb50 (87 bytes) ---

void __thiscall
FUN_0078eb50(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    uVar1 = FUN_0078e350(param_6,*(undefined4 *)(param_1 + 8),param_4);
    FUN_008bd930(uVar1,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_0078ebb0 @ 0078ebb0 (53 bytes) ---

int __thiscall FUN_0078ebb0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0078e410(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0x24;
}



// --- FUN_0078ebf0 @ 0078ebf0 (87 bytes) ---

void __thiscall
FUN_0078ebf0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    uVar1 = FUN_0078e3b0(param_6,*(undefined4 *)(param_1 + 8),param_4);
    FUN_0074c2e0(uVar1,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_0078ec50 @ 0078ec50 (53 bytes) ---

int __thiscall FUN_0078ec50(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0078e4c0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0x28;
}



// --- FUN_0078ec90 @ 0078ec90 (169 bytes) ---

void FUN_0078ec90(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_2 - param_1) / 0x28;
  if (1 < iVar1) {
    param_2 = param_2 + -0x28;
    if (iVar1 < 2) goto LAB_0078ed18;
    do {
      FUN_004095b0(param_2 + 4,0,0xffffffff);
      FUN_0078dfe0(param_1,param_2,param_2);
LAB_0078ed18:
      param_2 = param_2 + -0x28;
    } while (1 < ((0x28 - param_1) + param_2) / 0x28);
  }
  return;
}



// --- FUN_0078ed40 @ 0078ed40 (59 bytes) ---

void __fastcall FUN_0078ed40(int param_1)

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
  FUN_0078eb50(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_0078ed80 @ 0078ed80 (43 bytes) ---

void __thiscall FUN_0078ed80(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0078dea0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_0078edb0 @ 0078edb0 (43 bytes) ---

void __thiscall FUN_0078edb0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0078df50(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_0078ede0 @ 0078ede0 (30 bytes) ---

undefined4 __thiscall FUN_0078ede0(undefined4 param_1,byte param_2)

{
  FUN_0078bc70();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0078ee10 @ 0078ee10 (615 bytes) ---

void __thiscall
FUN_0078ee10(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  undefined4 local_44 [2];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined2 local_20;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07138;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffb0;
  local_44[0] = *param_5;
  uVar5 = 0;
  local_28 = 0xf;
  local_2c = 0;
  local_3c = local_3c & 0xffffff00;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_004095b0(param_5 + 1,0,0xffffffff);
  local_24 = param_5[8];
  local_20 = *(undefined2 *)(param_5 + 9);
  iVar2 = *(int *)(param_1 + 4);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0x28;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x28;
    }
    if (0x6666666U - iVar1 < param_4) {
      FUN_00538270();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x28;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0x6666666 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x28;
      }
      if (uVar5 < iVar2 + param_4) {
        iVar2 = FUN_0078d300();
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_0074c190(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_0078df50(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_0078ec50(uVar3,param_4,local_44);
      local_1c = local_1c & 0xffffff00;
      FUN_0078df50(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x28;
      }
      if (iVar2 != 0) {
        FUN_0074c2e0(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar5 * 0x28;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar4) * 0x28;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if ((uint)((iVar2 - param_3) / 0x28) < param_4) {
        FUN_0078edb0(param_3,iVar2,param_4 * 0x28 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_0078ec50(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x28,
                     local_44);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x28;
        local_8 = 0;
        FUN_0078dc00(param_3,*(int *)(param_1 + 8) + param_4 * -0x28,local_44);
      }
      else {
        iVar1 = iVar2 + param_4 * -0x28;
        uVar3 = FUN_0078edb0(iVar1,iVar2,iVar2);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_0078e780(param_3,iVar1,iVar2);
        FUN_0078dc00(param_3,param_4 * 0x28 + param_3,local_44);
      }
    }
  }
  if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_3c);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@0078efef @ 0078efef (22 bytes) ---

void Catch_All_0078efef(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_0074c320(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@0078f09c @ 0078f09c (134 bytes) ---

void Catch_All_0078f09c(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x28;
  FUN_0074c320(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_EDI * -0x28;
  *(int *)(unaff_EBP + 0x10) = iVar1;
  uVar2 = FUN_0078edb0(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_0078e780();
  FUN_0078dc00();
  if (0xf < *(uint *)(unaff_EBP + -0x24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x38));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_0078f130 @ 0078f130 (311 bytes) ---

void FUN_0078f130(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_c;
  int local_8;
  
  iVar1 = param_2 - param_1;
  do {
    iVar1 = iVar1 / 0x28;
    if (iVar1 < 0x21) {
LAB_0078f207:
      if (1 < iVar1) {
        FUN_0078e970(param_1,param_2,param_4);
      }
      return;
    }
    if (param_3 < 1) {
      if (0x20 < iVar1) {
        if (1 < (param_2 - param_1) / 0x28) {
          FUN_0078e600(param_1,param_2,param_4,0,0);
        }
        FUN_0078ec90(param_1,param_2,param_4);
        return;
      }
      goto LAB_0078f207;
    }
    FUN_0078e7b0(&local_c,param_1,param_2,param_4);
    param_3 = param_3 / 2 + (param_3 / 2) / 2;
    if ((local_c - param_1) / 0x28 < (param_2 - local_8) / 0x28) {
      FUN_0078f130(param_1,local_c,param_3,param_4);
      param_1 = local_8;
    }
    else {
      FUN_0078f130(local_8,param_2,param_3,param_4);
      param_2 = local_c;
    }
    iVar1 = param_2 - param_1;
  } while( true );
}



// --- FUN_0078f270 @ 0078f270 (168 bytes) ---

void __thiscall FUN_0078f270(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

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
      goto LAB_0078f2d0;
    }
  }
  iVar3 = 0;
LAB_0078f2d0:
  FUN_0078ee10(param_3,param_4,1,param_5);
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



// --- FUN_0078f320 @ 0078f320 (68 bytes) ---

void FUN_0078f320(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  FUN_0078f130(param_2,param_4,(param_4 - param_2) / 0x28,param_5);
  return;
}



// --- FUN_0078f370 @ 0078f370 (157 bytes) ---

void __thiscall FUN_0078f370(int param_1,undefined4 param_2)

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
    FUN_0078e4c0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x28;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_0078f270(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_0078f410 @ 0078f410 (33 bytes) ---

undefined4 * __thiscall FUN_0078f410(undefined4 *param_1,undefined4 param_2)

{
  FUN_00991a40();
  param_1[0x31] = param_2;
  *param_1 = CCropPopupBuff::vftable;
  return param_1;
}



// --- FUN_0078f440 @ 0078f440 (45 bytes) ---

void __thiscall FUN_0078f440(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00637e10(DAT_00d7ba0f);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0078f490 @ 0078f490 (298 bytes) ---

undefined4 * __fastcall FUN_0078f490(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07171;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CFamilyCropWnd::vftable;
  param_1[0x32] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  piVar1 = (int *)param_1[0x32];
  local_8 = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x32] = 0;
  }
  param_1[0x34] = 0;
  param_1[0x3b] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  *(undefined1 *)((int)param_1 + 0xd9) = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  FUN_009c0290(0xa5);
  FUN_009bf5a0();
  if (DAT_00d76fd8 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CFamilyCropWnd!","UI.log",
                 "..\\FamilyCropWnd.cpp",0x79);
  }
  DAT_00d76fd8 = param_1;
  param_1[0x3c] = 0;
  iVar2 = FUN_00401370(0x24);
  local_8 = CONCAT31(local_8._1_3_,2);
  if (iVar2 != 0) {
    uVar3 = FUN_009f7ee0(1);
    param_1[0x33] = uVar3;
    ExceptionList = local_10;
    return param_1;
  }
  param_1[0x33] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0078f5c0 @ 0078f5c0 (206 bytes) ---

void __fastcall FUN_0078f5c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c07191;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CFamilyCropWnd::vftable;
  local_8 = 1;
  if (DAT_00d76b9c != (int *)0x0) {
    cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0xa6);
    if (cVar3 == '\0') {
      FUN_00a41a90();
      FUN_00637d50();
    }
  }
  DAT_00d76fd8 = 0;
  if ((undefined4 *)param_1[0x3b] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x3b])(1);
    param_1[0x3b] = 0;
  }
  if ((int *)param_1[0x33] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x33] + 4))(1);
    param_1[0x33] = 0;
  }
  piVar1 = (int *)param_1[0x32];
  local_8 = local_8 & 0xffffff00;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0078f690 @ 0078f690 (93 bytes) ---

undefined4 __thiscall FUN_0078f690(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  
  if (param_2 - 300U < 10) {
    *param_3 = 4;
    return 1;
  }
  if (param_2 == 0x5dc1) {
    cVar1 = FUN_006d6e20((int *)(param_1 + 0xa8),0x5dc1,"..\\FamilyCropWnd.cpp");
    if ((cVar1 != '\0') && (*(int *)(*(int *)(param_1 + 0xa8) + 0x1c) != 0)) {
      *param_3 = 2;
      return 1;
    }
  }
  return 0;
}



// --- FUN_0078f6f0 @ 0078f6f0 (539 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_0078f6f0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  undefined2 uVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  int *piVar10;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c071ab;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (int *)FUN_00455150("Camera01");
  local_8 = 0;
  piVar9 = (int *)(**(code **)(**(int **)(param_1 + 200) + 0x5c))(&local_14);
  piVar4 = local_14;
  if (piVar9 != (int *)0x0) {
    LOCK();
    piVar9[1] = piVar9[1] + 1;
    UNLOCK();
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  piVar10 = local_14;
  if (local_14 != (int *)0x0) {
    piVar10 = local_14 + -2;
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    LOCK();
    iVar1 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar4,uVar3);
      piVar10 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  if (piVar9 != (int *)0x0) {
    piVar4 = *(int **)(*(int *)(param_1 + 0xcc) + 0x20);
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
    fVar7 = (float)param_3 * _DAT_00c9c5f0 + (float)piVar4[0x23];
    fVar2 = (float)piVar9[0x23];
    if (fVar2 < fVar7 == (NAN(fVar2) || NAN(fVar7))) {
      fVar7 = fVar2;
    }
    if (_DAT_00c926c8 <= fVar7) {
      fVar7 = _DAT_00c926c8;
    }
    fVar6 = _DAT_00c48c30 * (fVar7 - (float)piVar9[0x23]);
    fVar5 = (fVar6 + (float)piVar9[0x24]) - (fVar7 - (float)piVar9[0x23]) * _DAT_00c9c5ec;
    fVar6 = (float)piVar9[0x24] - fVar6;
    fVar2 = (float)piVar4[0x24] + (float)param_4 * _DAT_00c8df24;
    if (fVar6 < fVar2 == (NAN(fVar6) || NAN(fVar2))) {
      fVar2 = fVar6;
    }
    if (fVar5 <= fVar2) {
      fVar2 = fVar5;
    }
    fVar5 = (fVar7 - (float)piVar9[0x23]) * _DAT_00c8bde8;
    fVar6 = (float)piVar9[0x22] + fVar5;
    fVar5 = (float)piVar9[0x22] - fVar5;
    fVar8 = (float)piVar4[0x22] + (float)param_2 * _DAT_00c8df24;
    if (fVar8 <= fVar5) {
      fVar8 = fVar5;
    }
    if (fVar8 < fVar6 == (NAN(fVar8) || NAN(fVar6))) {
      fVar8 = fVar6;
    }
    piVar4[0x22] = (int)fVar8;
    piVar4[0x23] = (int)fVar7;
    piVar4[0x24] = (int)fVar2;
    piVar10 = piVar4 + 1;
    LOCK();
    iVar1 = *piVar10;
    *piVar10 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      piVar10 = (int *)(**(code **)(*piVar4 + 4))();
    }
  }
  local_8 = 0xffffffff;
  if (piVar9 != (int *)0x0) {
    piVar10 = piVar9 + 1;
    LOCK();
    iVar1 = *piVar10;
    *piVar10 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      piVar10 = (int *)(**(code **)(*piVar9 + 4))();
    }
  }
  ExceptionList = local_10;
  return piVar10;
}



// --- FUN_0078f910 @ 0078f910 (324 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __thiscall FUN_0078f910(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  
  if ((((*(int *)(param_1 + 0xec) != 0) && (*(int *)(param_1 + 0xc0) != 0)) &&
      (cVar5 = (**(code **)(**(int **)(param_1 + 0xd4) + 4))(param_2), cVar5 == '\0')) &&
     (cVar5 = (**(code **)(**(int **)(param_1 + 0xc0) + 4))(param_2), iVar4 = DAT_00d77b60,
     iVar3 = DAT_00d77b5c, cVar5 != '\0')) {
    if ((DAT_00d77b64 & 1) != 0) {
      if (*(char *)(param_1 + 0xd8) == '\0') {
        *(undefined1 *)(param_1 + 0xd8) = 1;
      }
      else if ((*(int *)(param_1 + 0xec) != 0) && (*(int *)(param_1 + 0xdc) != DAT_00d77b5c)) {
        iVar6 = FUN_0062ec60();
        fVar2 = (float)(*(int *)(param_1 + 0xdc) - iVar3) * _DAT_00c8b62c;
        fVar1 = *(float *)(iVar6 + 0x44);
        piVar7 = (int *)FUN_0062ec60();
        (**(code **)(*piVar7 + 0x1c))(fVar2 + fVar1);
      }
    }
    if ((DAT_00d77b64 & 2) != 0) {
      if (*(char *)(param_1 + 0xd9) == '\0') {
        *(undefined1 *)(param_1 + 0xd9) = 1;
      }
      else if ((*(int *)(param_1 + 0xdc) != iVar3) || (*(int *)(param_1 + 0xe0) != iVar4)) {
        FUN_0078f6f0(*(int *)(param_1 + 0xdc) - iVar3,0,iVar4 - *(int *)(param_1 + 0xe0));
      }
    }
    *(int *)(param_1 + 0xdc) = iVar3;
    *(int *)(param_1 + 0xe0) = iVar4;
  }
  cVar5 = FUN_009bf750(param_2,param_3);
  if (cVar5 != '\0') {
    piVar7 = (int *)FUN_006cf980();
    (**(code **)(*piVar7 + 0x10))(param_1,0);
  }
  return cVar5;
}



// --- FUN_0078fa60 @ 0078fa60 (28 bytes) ---

undefined4 __thiscall FUN_0078fa60(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xe4) = param_2;
  FUN_0078f6f0(0,param_2,0);
  return 1;
}



// --- FUN_0078fa80 @ 0078fa80 (534 bytes) ---

undefined4 __fastcall FUN_0078fa80(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c071da;
  local_10 = ExceptionList;
  iVar7 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CSlot::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    ExceptionList = &local_10;
    uVar4 = FUN_009c0700(41000);
    iVar5 = ___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
    *(int *)(param_1 + 0xc0) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\FamilyCropWnd.cpp",41000);
    }
    if (*(int *)(param_1 + 0xc0) != 0) {
      FUN_005f33b0();
      iVar5 = FUN_009f7a50(0x200,0x200,0);
      *(int *)(param_1 + 0xd0) = iVar5;
      if (iVar5 != 0) {
        iVar5 = FUN_00401370(0x6c);
        local_8 = 0;
        if (iVar5 != 0) {
          iVar7 = FUN_009d7f60(0xffffffff);
        }
        local_8 = 0xffffffff;
        if (iVar7 != 0) {
          iVar5 = *(int *)(*(int *)(param_1 + 0xc0) + 8);
          iVar1 = *(int *)(iVar5 + 0x18);
          iVar2 = *(int *)(iVar5 + 0x10);
          *(int *)(iVar7 + 0x14) =
               *(int *)(iVar7 + 0xc) + (*(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc));
          *(int *)(iVar7 + 0x18) = *(int *)(iVar7 + 0x10) + (iVar1 - iVar2);
          *(undefined4 *)(iVar7 + 4) = 41000;
          iVar5 = FUN_00401370(0x3c);
          local_8 = 1;
          if (iVar5 == 0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)FUN_009c0d00(param_1);
          }
          local_8 = 0xffffffff;
          *(int **)(param_1 + 0xc4) = piVar6;
          if (piVar6 != (int *)0x0) {
            cVar3 = (**(code **)(*piVar6 + 0x30))(iVar7);
            if (cVar3 != '\0') {
              FUN_0046d0e0(0,0,0,0,0x3f800000,0x3f800000);
              iVar7 = FUN_004d95b0(0x38);
              local_8 = 2;
              if (iVar7 == 0) {
                iVar7 = 0;
              }
              else {
                iVar7 = FUN_004608b0();
              }
              local_8 = 0xffffffff;
              if (iVar7 != 0) {
                FUN_0047b5a0(*(undefined4 *)(param_1 + 0xd0));
                FUN_0045c070(iVar7);
                FUN_0045b9f0();
                (**(code **)(**(int **)(param_1 + 0xc4) + 0xc))
                          (*(int *)(*(int *)(param_1 + 0xc0) + 8) + 0xc);
                FUN_009c0d50(*(undefined4 *)(param_1 + 0xc4),1);
                ExceptionList = local_10;
                return 1;
              }
            }
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0078fca0 @ 0078fca0 (332 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0078fca0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c071ec;
  local_10 = ExceptionList;
  if ((((param_1[0x33] != 0) && (param_1[0x34] != 0)) && (param_1[0x32] != 0)) &&
     (param_1[0x3b] != 0)) {
    ExceptionList = &local_10;
    local_14 = param_1;
    (**(code **)(**(int **)(param_1[0x3b] + 0xc) + 8))(_DAT_00d7136c);
    FUN_0045b590(_DAT_00d7136c);
    FUN_005f3030(&local_14);
    piVar3 = local_14;
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x33])(param_1[0x34],param_1[0x32]);
    }
    else {
      FUN_005ef6d0(local_14);
      (**(code **)(*piVar3 + 0x48))(*(undefined4 *)(param_1[0x33] + 0x20));
      (*(code *)**(undefined4 **)param_1[0x33])(param_1[0x34],param_1[0x32]);
      (**(code **)(*piVar3 + 0x4c))();
      piVar1 = *(int **)(DAT_00d6fcd8 + 8);
      puVar4 = (undefined4 *)(DAT_00d6fcd8 + 8);
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        *puVar4 = 0;
      }
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar2 = piVar3[1] + -1;
      piVar3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0078fdf0 @ 0078fdf0 (161 bytes) ---

void __thiscall FUN_0078fdf0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x143);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar2 = iVar1 + 4;
  }
  else {
    iVar2 = *(int *)(iVar1 + 4);
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),iVar2,*(undefined4 *)(iVar1 + 0x14));
  if ((iVar1 == 0) && (DAT_00d758e0 != 0)) {
    iVar1 = FUN_00401370(0x18);
    if ((iVar1 != 0) &&
       (iVar1 = FUN_0064f450(4,DAT_00d7ba0f,*(undefined4 *)(param_1 + 0xc4),1), iVar1 != 0)) {
      FUN_00a333f0(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
      return;
    }
    FUN_00a333f0(0);
    return;
  }
  return;
}



// --- FUN_0078fea0 @ 0078fea0 (1266 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0078fea0(int param_1)

{
  undefined4 *puVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  
  cVar6 = FUN_009bf150();
  if (cVar6 == '\0') {
    if (*(undefined4 **)(param_1 + 0xec) == (undefined4 *)0x0) {
      return;
    }
    (**(code **)**(undefined4 **)(param_1 + 0xec))(1);
    *(undefined4 *)(param_1 + 0xec) = 0;
    return;
  }
  if ((*(char *)(param_1 + 0xd9) != '\0') && ((DAT_00d77b64 & 0x20) != 0)) {
    *(undefined1 *)(param_1 + 0xd9) = 0;
  }
  if ((*(char *)(param_1 + 0xd8) != '\0') && ((DAT_00d77b64 & 8) != 0)) {
    *(undefined1 *)(param_1 + 0xd8) = 0;
  }
  if (*(int *)(param_1 + 0xcc) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xd0) == 0) {
    return;
  }
  if (*(int *)(param_1 + 200) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xec) == 0) {
    return;
  }
  if ((*(char *)(param_1 + 0xe8) != '\0') && (*(char *)(param_1 + 0xd8) == '\0')) {
    iVar7 = FUN_0062ec60();
    fVar2 = *(float *)(iVar7 + 0x44);
    piVar8 = (int *)FUN_0062ec60();
    (**(code **)(*piVar8 + 0x1c))(fVar2 - _DAT_00c48178);
  }
  piVar8 = (int *)FUN_0060f2f0((int)DAT_00d7ba0f);
  if (*piVar8 == 0) goto LAB_00790384;
  piVar8 = (int *)FUN_0060f2f0((int)DAT_00d7ba0f);
  iVar7 = *piVar8;
  if ((*(char *)(iVar7 + 0x24) == '\0') || (*(char *)(iVar7 + 0x24) == '\a')) goto LAB_00790384;
  puVar1 = (undefined4 *)(param_1 + 0xa8);
  cVar6 = FUN_006d6e20(puVar1,0x59d9,"..\\FamilyCropWnd.cpp");
  if (cVar6 != '\0') {
    if ((*(char *)(iVar7 + 0x24) != '\0') && (*(char *)(iVar7 + 0x24) != '\a')) {
      piVar8 = (int *)FUN_0060f2f0((int)*(char *)(iVar7 + 0x25));
      iVar10 = *piVar8;
      iVar12 = *(int *)(iVar7 + 0x28);
      if ((*(char *)(iVar7 + 0x24) != '\0') && (*(char *)(iVar7 + 0x24) != '\a')) {
        FUN_00605bf0();
        iVar9 = FUN_00621aa0();
        dVar3 = (double)iVar9;
        if (iVar9 < 0) {
          dVar3 = dVar3 + _DAT_00c45500;
        }
        dVar5 = (double)*(int *)(iVar7 + 0x34);
        if (*(int *)(iVar7 + 0x34) < 0) {
          dVar5 = dVar5 + _DAT_00c45500;
        }
        cVar6 = *(char *)(iVar7 + 0x24);
        dVar4 = (double)*(int *)(iVar7 + 0x30) + _DAT_00c9c660;
        dVar3 = dVar4 * (dVar3 - dVar5) * _DAT_00c9c658;
        if (cVar6 == '\x03') {
          dVar3 = dVar3 * DAT_00c5df40;
        }
        else if (cVar6 == '\x02') {
          dVar3 = dVar3 * _DAT_00c8d2b0;
        }
        else if (cVar6 == '\x01') {
          dVar3 = dVar3 * _DAT_00c45c28;
        }
        dVar3 = ((double)iVar10 - (dVar3 + (double)iVar12)) / (dVar4 * _DAT_00c9c658);
        if (cVar6 == '\x03') {
          dVar3 = dVar3 + dVar3;
        }
        else if ((cVar6 == '\x02') || (cVar6 == '\x01')) {
          dVar3 = dVar3 * _DAT_00c9c650;
        }
        if (0.0 < dVar3) {
          iVar10 = *(int *)*puVar1;
          iVar12 = FUN_004dcc30();
          uVar11 = FUN_004fea80("%02d:%02d:%02d",iVar12 / 0xe10,(iVar12 % 0xe10) / 0x3c,
                                iVar12 % 0x3c,DAT_00d44290,1);
          (**(code **)(iVar10 + 0x48))(uVar11);
          goto LAB_007900d6;
        }
      }
    }
    (**(code **)(*(int *)*puVar1 + 0x48))("00:00:00",DAT_00d44290,1);
  }
LAB_007900d6:
  cVar6 = FUN_006d6e20(puVar1,0x55f1,"..\\FamilyCropWnd.cpp");
  if (cVar6 != '\0') {
    iVar10 = *(int *)(iVar7 + 0x2c);
    if ((*(char *)(iVar7 + 0x24) != '\0') && (*(char *)(iVar7 + 0x24) != '\a')) {
      FUN_00605bf0();
      iVar10 = FUN_00621aa0();
      iVar10 = *(int *)(iVar7 + 0x2c) - *(int *)(iVar7 + 0x4c) * (iVar10 - *(int *)(iVar7 + 0x34));
    }
    if (iVar10 < *(int *)(iVar7 + 0x60)) {
      iVar10 = *(int *)(iVar7 + 0x60);
    }
    iVar12 = *(int *)*puVar1;
    uVar11 = FUN_004fea80("%ld.%ld%%",iVar10 / 10000,(iVar10 % 10000) / 100,DAT_00d44290,1);
    (**(code **)(iVar12 + 0x48))(uVar11);
  }
  cVar6 = FUN_006d6dc0(param_1 + 0xbc,50000,"..\\FamilyCropWnd.cpp");
  if (cVar6 != '\0') {
    if (*(char *)(iVar7 + 0x25) < *(char *)(iVar7 + 0x48)) {
      iVar10 = *(char *)(iVar7 + 0x25) + -1;
      FUN_0060f2f0((int)*(char *)(iVar7 + 0x25));
      if (-1 < iVar10) {
        FUN_0060f2f0(iVar10);
        FUN_0060f2f0(iVar10);
      }
      if ((*(char *)(iVar7 + 0x24) != '\0') && (*(char *)(iVar7 + 0x24) != '\a')) {
        FUN_00605bf0();
        FUN_00621aa0();
      }
      uVar11 = FUN_004dcc30();
      FUN_009cdd40(uVar11);
    }
    else {
      FUN_009cdd40(100);
    }
    FUN_009cdba0();
  }
  cVar6 = FUN_006d6dc0(param_1 + 0xbc,0xc351,"..\\FamilyCropWnd.cpp");
  if (cVar6 != '\0') {
    iVar10 = *(int *)(iVar7 + 0x2c);
    if ((*(char *)(iVar7 + 0x24) != '\0') && (*(char *)(iVar7 + 0x24) != '\a')) {
      FUN_00605bf0();
      iVar10 = FUN_00621aa0();
      iVar10 = *(int *)(iVar7 + 0x2c) - *(int *)(iVar7 + 0x4c) * (iVar10 - *(int *)(iVar7 + 0x34));
    }
    if (iVar10 < *(int *)(iVar7 + 0x60)) {
      iVar10 = *(int *)(iVar7 + 0x60);
    }
    FUN_009cdd40(iVar10 / 10000);
    FUN_009cdba0();
  }
LAB_00790384:
  FUN_0078fca0();
  return;
}



// --- FUN_007903a0 @ 007903a0 (2115 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007903a0(uint param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  undefined4 local_38;
  int local_34;
  undefined8 local_30;
  undefined8 local_28;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07226;
  local_10 = ExceptionList;
  uVar11 = (uint)DAT_00d7ba0f;
  local_14 = param_1;
  if ((DAT_00d7bbf8 == 0) ||
     (ExceptionList = &local_10, (uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= uVar11)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  iVar1 = *(int *)(DAT_00d7bbf8 + uVar11 * 4);
  if ((iVar1 == 0) ||
     (local_18 = (**(code **)(*DAT_00d7c4e4 + 0xdc))(*(undefined2 *)(iVar1 + 4)), local_18 == 0)) {
    local_38 = 0x3ea;
    local_34 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xa5,&local_38);
    ExceptionList = local_10;
    return;
  }
  piVar10 = (int *)(param_1 + 0xa8);
  cVar5 = FUN_006d6e20(piVar10,0x5dc1,"..\\FamilyCropWnd.cpp");
  if (cVar5 != '\0') {
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))
                      (*(undefined4 *)(*(char *)(iVar1 + 0x25) * 0x34 + local_18 + 0x50));
    if ((iVar6 == 0) || (*(char *)(iVar1 + 0x24) == '\0')) {
      *(undefined4 *)(*piVar10 + 0x1c) = 0;
      FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x5dc1,0x2de8,"..\\FamilyCropWnd.cpp");
    }
    else {
      *(undefined4 *)(*piVar10 + 0x1c) =
           *(undefined4 *)(*(char *)(iVar1 + 0x25) * 0x34 + 0x50 + local_18);
      FUN_006d5370(iVar6 + 0x88,DAT_00d44290,1);
    }
  }
  cVar5 = FUN_006d6e20(piVar10,0x59d9,"..\\FamilyCropWnd.cpp");
  if (cVar5 != '\0') {
    if ((*(char *)(iVar1 + 0x24) == '\0') || (*(char *)(iVar1 + 0x24) == '\a')) {
      (**(code **)(*(int *)*piVar10 + 0x48))("00:00:00",DAT_00d44290,1);
    }
    else {
      piVar7 = (int *)FUN_0060f2f0((int)*(char *)(iVar1 + 0x25));
      local_28 = (double)*piVar7;
      local_30 = (double)*(int *)(iVar1 + 0x28);
      if ((*(char *)(iVar1 + 0x24) != '\0') && (*(char *)(iVar1 + 0x24) != '\a')) {
        FUN_00605bf0();
        local_34 = FUN_00621aa0();
        dVar2 = (double)local_34;
        if (local_34 < 0) {
          dVar2 = dVar2 + _DAT_00c45500;
        }
        dVar4 = (double)*(int *)(iVar1 + 0x34);
        if (*(int *)(iVar1 + 0x34) < 0) {
          dVar4 = dVar4 + _DAT_00c45500;
        }
        cVar5 = *(char *)(iVar1 + 0x24);
        dVar3 = (double)*(int *)(iVar1 + 0x30) + _DAT_00c9c660;
        dVar2 = dVar3 * (dVar2 - dVar4) * _DAT_00c9c658;
        if (cVar5 == '\x03') {
          dVar2 = dVar2 * DAT_00c5df40;
        }
        else if (cVar5 == '\x02') {
          dVar2 = dVar2 * _DAT_00c8d2b0;
        }
        else if (cVar5 == '\x01') {
          dVar2 = dVar2 * _DAT_00c45c28;
        }
        dVar2 = (local_28 - (dVar2 + local_30)) / (dVar3 * _DAT_00c9c658);
        if (cVar5 == '\x03') {
          dVar2 = dVar2 + dVar2;
        }
        else if ((cVar5 == '\x02') || (cVar5 == '\x01')) {
          dVar2 = dVar2 * _DAT_00c9c650;
        }
        if (0.0 < dVar2) {
          iVar6 = *(int *)*piVar10;
          iVar8 = FUN_004dcc30();
          local_28 = (double)CONCAT44(iVar8,(undefined4)local_28);
          local_1c = iVar8 / 0xe10;
          local_20 = iVar8 % 0xe10;
          uVar9 = FUN_004fea80("%02d:%02d:%02d",local_1c,local_20 / 0x3c,iVar8 % 0x3c,DAT_00d44290,1
                              );
          (**(code **)(iVar6 + 0x48))(uVar9);
          param_1 = local_14;
          goto LAB_0079065f;
        }
      }
      (**(code **)(*(int *)*piVar10 + 0x48))("00:00:00",DAT_00d44290,1);
    }
  }
LAB_0079065f:
  cVar5 = FUN_006d6e20(piVar10,22000,"..\\FamilyCropWnd.cpp");
  if (cVar5 != '\0') {
    local_28 = (double)CONCAT44(*(int *)*piVar10 + 0x48,(undefined4)local_28);
    uVar9 = FUN_004fea80("%ld/%ld",*(char *)(iVar1 + 0x25) + 1,*(char *)(iVar1 + 0x48) + 1,
                         DAT_00d44290,1);
    (*(code *)*local_28._4_4_)(uVar9);
  }
  cVar5 = FUN_006d6e20(piVar10,0x55f1,"..\\FamilyCropWnd.cpp");
  if (cVar5 != '\0') {
    iVar6 = *(int *)(iVar1 + 0x2c);
    if ((*(char *)(iVar1 + 0x24) != '\0') && (*(char *)(iVar1 + 0x24) != '\a')) {
      FUN_00605bf0();
      iVar6 = FUN_00621aa0();
      iVar6 = *(int *)(iVar1 + 0x2c) - *(int *)(iVar1 + 0x4c) * (iVar6 - *(int *)(iVar1 + 0x34));
    }
    if (iVar6 < *(int *)(iVar1 + 0x60)) {
      iVar6 = *(int *)(iVar1 + 0x60);
    }
    local_28 = (double)CONCAT44(*(int *)*piVar10 + 0x48,(undefined4)local_28);
    uVar9 = FUN_004fea80("%ld.%ld%%",iVar6 / 10000,(iVar6 % 10000) / 100,DAT_00d44290,1);
    (*(code *)*local_28._4_4_)(uVar9);
    param_1 = local_14;
  }
  iVar6 = param_1 + 0xbc;
  cVar5 = FUN_006d6dc0(iVar6,50000,"..\\FamilyCropWnd.cpp");
  if (cVar5 != '\0') {
    if (*(char *)(iVar1 + 0x25) < *(char *)(iVar1 + 0x48)) {
      iVar6 = *(char *)(iVar1 + 0x25) + -1;
      piVar10 = (int *)FUN_0060f2f0((int)*(char *)(iVar1 + 0x25));
      local_28 = (double)*piVar10;
      local_30 = (double)*(int *)(iVar1 + 0x28);
      if (-1 < iVar6) {
        piVar10 = (int *)FUN_0060f2f0(iVar6);
        local_28 = local_28 - (double)*piVar10;
        piVar10 = (int *)FUN_0060f2f0(iVar6);
        local_30 = local_30 - (double)*piVar10;
      }
      if ((*(char *)(iVar1 + 0x24) != '\0') && (*(char *)(iVar1 + 0x24) != '\a')) {
        FUN_00605bf0();
        local_34 = FUN_00621aa0();
      }
      uVar9 = FUN_004dcc30();
      FUN_009cdd40(uVar9);
      param_1 = local_14;
    }
    else {
      FUN_009cdd40(100);
    }
    iVar6 = param_1 + 0xbc;
    FUN_009cdba0();
  }
  cVar5 = FUN_006d6dc0(iVar6,0xc351,"..\\FamilyCropWnd.cpp");
  if (cVar5 != '\0') {
    iVar6 = *(int *)(iVar1 + 0x2c);
    if ((*(char *)(iVar1 + 0x24) != '\0') && (*(char *)(iVar1 + 0x24) != '\a')) {
      FUN_00605bf0();
      iVar6 = FUN_00621aa0();
      iVar6 = *(int *)(iVar1 + 0x2c) - *(int *)(iVar1 + 0x4c) * (iVar6 - *(int *)(iVar1 + 0x34));
    }
    if (iVar6 < *(int *)(iVar1 + 0x60)) {
      iVar6 = *(int *)(iVar1 + 0x60);
    }
    FUN_009cdd40(iVar6 / 10000);
    FUN_009cdba0();
  }
  local_14 = 300;
  local_18 = 0;
  do {
    uVar11 = local_14;
    if (*(int *)(param_1 + 4) != 0) {
      uVar15 = 0;
      pTVar14 = &CPicture::RTTI_Type_Descriptor;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar12 = 0;
      uVar9 = FUN_009c0700(local_14);
      iVar6 = ___RTDynamicCast(uVar9,uVar12,pTVar13,pTVar14,uVar15);
      *(int *)(param_1 + 0xac) = iVar6;
      if (iVar6 == 0) {
        FUN_009bfc70("..\\FamilyCropWnd.cpp",uVar11);
      }
      piVar10 = DAT_00d7c4e4;
      if (*(int *)(param_1 + 0xac) != 0) {
        iVar6 = *(int *)(iVar1 + 0x3c);
        if ((iVar6 == 0) || ((uint)(*(int *)(iVar1 + 0x40) - iVar6 >> 3) <= uVar11 - 300)) {
          FUN_009ecf20(0xd);
          local_1c = FUN_00455150("Slot32.dds");
          local_8 = 0;
          iVar6 = FUN_009bbd10(&local_1c,1);
          local_8 = 0xffffffff;
          local_34 = local_1c;
          if (local_1c != 0) {
            piVar10 = (int *)(local_1c + -8);
            local_30 = (double)(ulonglong)
                               CONCAT24(*(undefined2 *)(local_1c + -2),(undefined4)local_30);
            LOCK();
            iVar8 = *piVar10;
            *piVar10 = *piVar10 + -1;
            UNLOCK();
            if (iVar8 == 2) {
              FUN_00401000();
              FUN_00455030(local_34,local_30._4_4_);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar6 != 0) {
            FUN_009c4920(iVar6);
            uVar9 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 1;
            (**(code **)(**(int **)(param_1 + 0xac) + 0x34))(uVar9);
            goto LAB_00790b9e;
          }
        }
        else {
          if ((iVar6 == 0) || ((uint)(*(int *)(iVar1 + 0x40) - iVar6 >> 3) <= uVar11 - 300)) {
            FUN_004dd294();
          }
          iVar6 = (**(code **)(*piVar10 + 0x34))(*(undefined4 *)(*(int *)(iVar1 + 0x3c) + local_18))
          ;
          if (iVar6 == 0) {
            FUN_009ecf20(0xd);
            local_20 = FUN_00455150("Slot32.dds");
            local_8 = 2;
            iVar6 = FUN_009bbd10(&local_20,1);
            local_8 = 0xffffffff;
            FUN_00401710();
            if (iVar6 != 0) {
              FUN_009c4920(iVar6);
              uVar9 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8 = 3;
              (**(code **)(**(int **)(param_1 + 0xac) + 0x34))(uVar9);
LAB_00790b9e:
              local_8 = 0xffffffff;
              FUN_009d79a0();
            }
          }
          else {
            FUN_009ecf20(0xf);
            if (*(uint *)(iVar6 + 0x1c) < 0x10) {
              iVar6 = iVar6 + 8;
            }
            else {
              iVar6 = *(int *)(iVar6 + 8);
            }
            uVar9 = FUN_004fea80("%s.dds",iVar6);
            uVar9 = FUN_00455150(uVar9);
            local_28 = (double)CONCAT44(uVar9,(undefined4)local_28);
            local_8 = 4;
            iVar6 = FUN_009bbd10((int)&local_28 + 4,1);
            local_8 = 0xffffffff;
            FUN_00401710();
            if (iVar6 != 0) {
              FUN_009c4920(iVar6);
              uVar9 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8 = 5;
              (**(code **)(**(int **)(param_1 + 0xac) + 0x34))(uVar9);
              goto LAB_00790b9e;
            }
          }
        }
        FUN_009ecf70(DAT_00d4499c);
        uVar11 = local_14;
      }
    }
    local_18 = local_18 + 8;
    local_14 = uVar11 + 1;
    if (0x134 < local_14) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_00790bf0 @ 00790bf0 (448 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00790d92) */

byte __thiscall FUN_00790bf0(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int *piVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07238;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    local_8 = 0;
    bVar2 = FUN_006d36d0(param_1[1],20000,0x2dcc,"..\\FamilyCropWnd.cpp");
    bVar3 = FUN_006d36d0(param_1[1],23000,0x2dd6,"..\\FamilyCropWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],24000,0x2dcd,"..\\FamilyCropWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0x5dc1,0x2de8,"..\\FamilyCropWnd.cpp");
    bVar6 = FUN_006d6dc0(param_1 + 0x2f,50000,"..\\FamilyCropWnd.cpp");
    bVar6 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6;
    if (bVar6 != 0) {
      FUN_009cd770(100);
      FUN_009cd840(0);
      FUN_009cdba0();
    }
    bVar2 = FUN_006d6dc0(param_1 + 0x2f,0xc351,"..\\FamilyCropWnd.cpp");
    bVar6 = bVar6 & bVar2;
    if (bVar6 != 0) {
      FUN_009cd770(100);
      FUN_009cd840(0);
      FUN_009cdba0();
    }
    bVar2 = FUN_006e3de0(param_1 + 0x29,0x7919,"..\\FamilyCropWnd.cpp");
    bVar6 = bVar6 & bVar2;
    if (bVar6 != 0) {
      (**(code **)(*(int *)param_1[0x29] + 0x38))(0);
    }
    bVar2 = FUN_006e3de0(param_1 + 0x35,31000,"..\\FamilyCropWnd.cpp");
    bVar3 = FUN_0078fa80();
    bVar3 = bVar6 & bVar2 & bVar3;
    if (bVar3 != 0) {
      FUN_009bfcb0();
      piVar7 = (int *)(**(code **)(*param_1 + 0x20))();
      (**(code **)(*param_1 + 0x18))(piVar7[2] - *piVar7,0,0);
    }
    (**(code **)(*param_1 + 0x5c))(0);
    ExceptionList = local_10;
    return bVar3;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00790dc0 @ 00790dc0 (298 bytes) ---

undefined4 * __fastcall FUN_00790dc0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07252;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  FUN_009ce420();
  *param_1 = CFamilyReapCropWnd::vftable;
  local_8 = 0;
  DAT_00d76fdc = param_1;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2dd2);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  local_8._0_1_ = 1;
  local_18 = 0;
  local_14 = 0;
  FUN_009d02a0(local_38,&local_18,3,0,1,0,0,0);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
  if (*(uint *)(local_14 + 0x18) < 0x10) {
    local_14 = local_14 + 4;
  }
  else {
    local_14 = *(int *)(local_14 + 4);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  FUN_009ce5a0(iVar2,local_14,0);
  FUN_009ce3e0(0xc);
  FUN_009ce170();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00790ef0 @ 00790ef0 (239 bytes) ---

undefined4 FUN_00790ef0(int param_1)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07267;
  local_10 = ExceptionList;
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 == 30000) {
    local_18 = 0x3ea;
    local_14 = 1;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xa5,&local_18);
  }
  else {
    if (iVar1 == 0x7531) {
      local_24 = 0xd8;
      local_20 = 0xa5;
      local_1c = 0x2de6;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_24);
      ExceptionList = local_10;
      return 1;
    }
    if ((iVar1 == 31000) && (DAT_00d76fdc == 0)) {
      ExceptionList = &local_10;
      iVar1 = FUN_00401370(0xd0);
      local_8 = 0;
      if (iVar1 != 0) {
        FUN_00790dc0();
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00790fe0 @ 00790fe0 (430 bytes) ---

uint __fastcall FUN_00790fe0(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07279;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76c00 == 0) {
    ExceptionList = &local_10;
    FUN_006cf9f0();
  }
  uVar2 = *(uint *)(DAT_00d76c00 + 8);
  if ((uVar2 != 0) && (DAT_00d7ba26 != '\0')) {
    uVar4 = *(undefined4 *)(*(int *)(uVar2 + 8) + 4);
    uVar2 = FUN_00604210();
    if (*(int *)(uVar2 + 0x208) != 0) {
      uVar5 = 0xb;
      FUN_00604210(0xb);
      uVar2 = FUN_0067ef70(uVar5);
      if (((char)uVar2 != '\0') &&
         (uVar2 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                                   &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0),
         *(int *)(*(int *)(uVar2 + 8) + 4) == 41000)) {
        uVar1 = FUN_006d7760(uVar4);
        local_18 = 0xffffffff;
        local_14 = 0xffffffff;
        uVar2 = FUN_00692230(0,uVar1,&local_18,&local_14);
        if (((char)uVar2 != '\0') &&
           (((uVar2 = FUN_00694510(local_18,local_14), uVar2 != 0 &&
             (uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(uVar2 + 0x5c)), uVar2 != 0
             )) && (*(int *)(uVar2 + 0xb4) == 6)))) {
          piVar3 = (int *)FUN_0060f2f0((int)DAT_00d7ba0f);
          if (*piVar3 == 0) {
            local_20 = 0x3ea;
            local_1c = 1;
            uVar2 = (**(code **)(*DAT_00d76b9c + 0x10))(0xa5,&local_20);
            ExceptionList = local_10;
            return uVar2 & 0xffffff00;
          }
          uVar4 = FUN_00409840(&DAT_00c4f132);
          local_8 = 0;
          FUN_00699100(local_18,local_14,(short)DAT_00d7ba0f,uVar4,0);
          uVar2 = FUN_006703d0();
        }
      }
    }
  }
  ExceptionList = local_10;
  return uVar2 & 0xffffff00;
}



