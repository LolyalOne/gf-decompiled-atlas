// === GrandFantasia.exe FULL DECOMPILE batch_0363.c (funcs 14481..14520 / 52225) ===

// --- FUN_0077a600 @ 0077a600 (129 bytes) ---

undefined4 * FUN_0077a600(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c064e1;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 9) {
    local_8 = 1;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[7] = 0xf;
      param_3[6] = 0;
      *(undefined1 *)(param_3 + 2) = 0;
      FUN_004095b0(param_1 + 1,0,0xffffffff);
      *(undefined1 *)(param_3 + 8) = *(undefined1 *)(param_1 + 8);
    }
    param_3 = param_3 + 9;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@0077a681 @ 0077a681 (58 bytes) ---

int Catch_All_0077a681(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x24) {
    FUN_00b29d40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar1;
}



// --- FUN_0077a6c0 @ 0077a6c0 (133 bytes) ---

void FUN_0077a6c0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c06501;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[7] = 0xf;
      param_1[6] = 0;
      *(undefined1 *)(param_1 + 2) = 0;
      FUN_004095b0(param_3 + 1,0,0xffffffff);
      *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_3 + 8);
    }
    param_1 = param_1 + 9;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@0077a745 @ 0077a745 (54 bytes) ---

void Catch_All_0077a745(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x24) {
    FUN_00b29d40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_0077a780 @ 0077a780 (185 bytes) ---

void __thiscall FUN_0077a780(int param_1,int param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_20 [12];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = param_1 + 0x34;
  local_c = **(int **)(param_1 + 0x38);
  local_8 = local_10;
  while( true ) {
    iVar5 = local_c;
    iVar4 = local_10;
    local_14 = *(int *)(local_8 + 4);
    if ((local_10 == 0) || (local_10 != local_8)) {
      FUN_004dd294();
    }
    if (iVar5 == local_14) break;
    if (iVar4 == 0) {
      FUN_004dd294();
    }
    if (iVar5 == *(int *)(iVar4 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(uint *)(param_2 + 4);
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(param_2 + 0xc) - uVar1) >> 1) <=
        (uint)((int)(*(int *)(param_2 + 8) - uVar1) >> 1))) {
      uVar3 = *(uint *)(param_2 + 8);
      if (uVar3 < uVar1) {
        FUN_004dd294();
      }
      FUN_005fce90(local_20,param_2,uVar3,(undefined2 *)(iVar5 + 0xc));
    }
    else {
      puVar2 = *(undefined2 **)(param_2 + 8);
      *puVar2 = *(undefined2 *)(iVar5 + 0xc);
      *(undefined2 **)(param_2 + 8) = puVar2 + 1;
    }
    FUN_00b36cd0();
  }
  return;
}



// --- FUN_0077a840 @ 0077a840 (44 bytes) ---

void FUN_0077a840(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0077a5a0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_0077a870 @ 0077a870 (53 bytes) ---

int __thiscall FUN_0077a870(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0077a6c0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0x24;
}



// --- FUN_0077a8b0 @ 0077a8b0 (43 bytes) ---

void __thiscall FUN_0077a8b0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0077a600(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_0077a8e0 @ 0077a8e0 (605 bytes) ---

void __thiscall
FUN_0077a8e0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  undefined4 local_40 [2];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  undefined1 local_20;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06598;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffb4;
  local_40[0] = *param_5;
  uVar5 = 0;
  local_24 = 0xf;
  local_28 = 0;
  local_38 = local_38 & 0xffffff00;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_004095b0(param_5 + 1,0,0xffffffff);
  local_20 = *(undefined1 *)(param_5 + 8);
  iVar2 = *(int *)(param_1 + 4);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0x24;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x24;
    }
    if (0x71c71c7U - iVar1 < param_4) {
      FUN_00538270();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x24;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0x71c71c7 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x24;
      }
      if (uVar5 < iVar2 + param_4) {
        iVar2 = FUN_006aca10();
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_00760130(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_0077a600(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_0077a870(uVar3,param_4,local_40);
      local_1c = local_1c & 0xffffff00;
      FUN_0077a600(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x24;
      }
      if (iVar2 != 0) {
        FUN_008bd930(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar5 * 0x24;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar4) * 0x24;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if ((uint)((iVar2 - param_3) / 0x24) < param_4) {
        FUN_0077a8b0(param_3,iVar2,param_4 * 0x24 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_0077a870(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x24,
                     local_40);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x24;
        local_8 = 0;
        FUN_0077a560(param_3,*(int *)(param_1 + 8) + param_4 * -0x24,local_40);
      }
      else {
        iVar1 = iVar2 + param_4 * -0x24;
        uVar3 = FUN_0077a8b0(iVar1,iVar2,iVar2);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_0077a840(param_3,iVar1,iVar2);
        FUN_0077a560(param_3,param_4 * 0x24 + param_3,local_40);
      }
    }
  }
  if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_38);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@0077aab7 @ 0077aab7 (22 bytes) ---

void Catch_All_0077aab7(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_008bd970(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@0077ab62 @ 0077ab62 (130 bytes) ---

void Catch_All_0077ab62(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x24;
  FUN_008bd970(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_EDI * -0x24;
  *(int *)(unaff_EBP + 0x10) = iVar1;
  uVar2 = FUN_0077a8b0(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_0077a840();
  FUN_0077a560();
  if (0xf < *(uint *)(unaff_EBP + -0x20)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x34));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_0077abf0 @ 0077abf0 (30 bytes) ---

undefined4 __thiscall FUN_0077abf0(undefined4 param_1,byte param_2)

{
  FUN_00779ea0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0077ac20 @ 0077ac20 (168 bytes) ---

void __thiscall FUN_0077ac20(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0x24 + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0x24;
      goto LAB_0077ac80;
    }
  }
  iVar3 = 0;
LAB_0077ac80:
  FUN_0077a8e0(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar3 * 0x24;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_0077acd0 @ 0077acd0 (157 bytes) ---

void __thiscall FUN_0077acd0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x24) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x24))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_0077a6c0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x24;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_0077ac20(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_0077ad70 @ 0077ad70 (536 bytes) ---

int __thiscall FUN_0077ad70(int param_1,undefined4 param_2,char param_3)

{
  switch(param_2) {
  case 1:
    break;
  case 2:
    if (param_3 == '\0') {
      return *(int *)(param_1 + 0x58);
    }
    return *(int *)(param_1 + 8);
  case 3:
    if (param_3 == '\0') {
      return *(int *)(param_1 + 0x5c);
    }
    return *(int *)(param_1 + 0xc);
  case 4:
    if (param_3 == '\0') {
      return *(int *)(param_1 + 0x60);
    }
    return *(int *)(param_1 + 0x10);
  case 5:
    if (param_3 == '\0') {
      return *(int *)(param_1 + 100);
    }
    return *(int *)(param_1 + 0x14);
  case 6:
    if (param_3 == '\0') {
      return *(int *)(param_1 + 0x68);
    }
    return *(int *)(param_1 + 0x18);
  case 7:
    if (param_3 == '\0') {
      return *(int *)(param_1 + 0x6c);
    }
    return *(int *)(param_1 + 0x1c);
  case 8:
    if (param_3 == '\0') {
      return *(int *)(param_1 + 0x70);
    }
    return *(int *)(param_1 + 0x20);
  case 9:
    if (param_3 == '\0') {
      return *(int *)(param_1 + 0x74);
    }
    return *(int *)(param_1 + 0x24);
  case 10:
    if (param_3 == '\0') {
      return *(int *)(param_1 + 0x78);
    }
    return *(int *)(param_1 + 0x28);
  case 0xb:
    if (param_3 == '\0') {
      return *(int *)(param_1 + 0x7c);
    }
    return *(int *)(param_1 + 0x2c);
  case 0xc:
    if (param_3 == '\0') {
      return *(int *)(param_1 + 0x80);
    }
    return *(int *)(param_1 + 0x30);
  case 0xd:
    if (param_3 == '\0') {
      return *(int *)(param_1 + 0x84);
    }
    return *(int *)(param_1 + 0x34);
  case 0xe:
    if (param_3 == '\0') {
      return *(int *)(param_1 + 0x88);
    }
    return *(int *)(param_1 + 0x38);
  case 0xf:
    if (param_3 == '\0') {
      return *(int *)(param_1 + 0x8c);
    }
    return *(int *)(param_1 + 0x3c);
  case 0x10:
    if (param_3 == '\0') {
      return *(int *)(param_1 + 0x90);
    }
    return *(int *)(param_1 + 0x40);
  case 0x11:
    if (param_3 == '\0') {
      return *(int *)(param_1 + 0x94);
    }
    return *(int *)(param_1 + 0x44);
  case 0x12:
    if (param_3 == '\0') {
      return *(int *)(param_1 + 0x98);
    }
    return *(int *)(param_1 + 0x48);
  case 0x13:
    if (param_3 == '\0') {
      return (int)*(short *)(param_1 + 0x9c);
    }
    return (int)*(short *)(param_1 + 0x4c);
  case 0x14:
    if (param_3 == '\0') {
      return (int)*(short *)(param_1 + 0x9e);
    }
    return (int)*(short *)(param_1 + 0x4e);
  case 0x15:
    if (param_3 == '\0') {
      return (int)*(short *)(param_1 + 0xa0);
    }
    return (int)*(short *)(param_1 + 0x50);
  case 0x16:
    if (param_3 == '\0') {
      return (int)*(short *)(param_1 + 0xa2);
    }
    return (int)*(short *)(param_1 + 0x52);
  default:
    return 0;
  }
  if (param_3 == '\0') {
    return *(int *)(param_1 + 0x54);
  }
  return *(int *)(param_1 + 4);
}



// --- FUN_0077afe0 @ 0077afe0 (56 bytes) ---

void __thiscall
FUN_0077afe0(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,undefined2 param_5
            ,undefined4 param_6)

{
  *(undefined4 *)(param_1 + 0xd0) = param_2;
  *(undefined4 *)(param_1 + 0xd4) = param_3;
  *(undefined2 *)(param_1 + 0xd8) = param_4;
  *(undefined2 *)(param_1 + 0xda) = param_5;
  *(undefined4 *)(param_1 + 0xe0) = param_6;
  return;
}



// --- FUN_0077b020 @ 0077b020 (195 bytes) ---

undefined4 FUN_0077b020(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return 0xb;
  case 2:
    return 0xc;
  case 3:
    return 0xd;
  case 4:
    return 0xe;
  case 5:
    return 0xf;
  case 6:
    return 0x11;
  case 7:
    return 0;
  case 8:
    return 3;
  case 9:
    return 2;
  case 10:
    return 5;
  case 0xb:
    return 1;
  case 0xc:
    return 4;
  case 0xd:
    return 7;
  case 0xe:
    return 8;
  case 0xf:
    return 9;
  case 0x10:
    return 6;
  case 0x11:
    return 10;
  case 0x12:
    return 0x10;
  default:
    return param_1;
  case 0x36:
    return 0x13;
  case 0x37:
    return 0x14;
  case 0x38:
    return 0x15;
  case 0x3b:
    return 0x16;
  case 0x3c:
    return 0x17;
  }
}



// --- FUN_0077b180 @ 0077b180 (93 bytes) ---

int __fastcall FUN_0077b180(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  if (*(int *)(iVar1 + 0x208) != 0) {
    if (*(int *)(param_1 + 0xb8) == 0) {
      iVar1 = FUN_00694510(*(undefined2 *)(param_1 + 0xb4),*(undefined2 *)(param_1 + 0xb6));
    }
    else {
      if (*(int *)(param_1 + 0xb8) != 1) {
        return 0;
      }
      iVar1 = FUN_00694850(*(undefined2 *)(param_1 + 0xb4),*(undefined2 *)(param_1 + 0xb6));
    }
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x5c) != 0) {
      return iVar1;
    }
  }
  return 0;
}



// --- FUN_0077b1e0 @ 0077b1e0 (5 bytes) ---

undefined1 FUN_0077b1e0(void)

{
  return 0;
}



// --- FUN_0077b1f0 @ 0077b1f0 (42 bytes) ---

undefined4 FUN_0077b1f0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 == 999) {
    iVar1 = FUN_0077b180();
    if (iVar1 != 0) {
      *param_2 = 2;
      return 1;
    }
  }
  return 0;
}



// --- FUN_0077b220 @ 0077b220 (96 bytes) ---

undefined4 __thiscall
FUN_0077b220(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0077b180();
  if ((((iVar1 != 0) && (param_3 == 999)) && (param_4 == 2)) &&
     ((*(int *)(param_5 + 4) == 2 && (*(int *)(param_1 + 0xdc) != 0)))) {
    iVar2 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                             &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
    *(int *)(iVar2 + 0x48) = iVar1;
    return 1;
  }
  return 0;
}



// --- FUN_0077b280 @ 0077b280 (88 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_0077b280(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5,undefined2 param_6,undefined4 param_7)

{
  FUN_009ce420();
  *param_1 = CUIEquipTrainWnd::CCreateEqTDlg::vftable;
  _DAT_00d76f58 = param_1;
  param_1[0x34] = param_2;
  param_1[0x35] = param_4;
  *(undefined2 *)(param_1 + 0x36) = param_5;
  *(undefined2 *)((int)param_1 + 0xda) = param_6;
  param_1[0x37] = param_3;
  param_1[0x38] = param_7;
  return param_1;
}



// --- FUN_0077b310 @ 0077b310 (251 bytes) ---

void __thiscall FUN_0077b310(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  iVar1 = FUN_00604210();
  if ((param_2 == 0) && (*(int *)(iVar1 + 0x208) != 0)) {
    if (param_1[0x34] == 3) {
      iVar1 = 0;
      uVar4 = 0;
      uVar3 = 0;
      uVar2 = 0xffffffff;
    }
    else {
      if (param_1[0x35] == 0) {
        iVar1 = FUN_00694510((short)param_1[0x36],*(undefined2 *)((int)param_1 + 0xda));
      }
      else {
        if (param_1[0x35] != 1) goto LAB_0077b3fa;
        iVar1 = FUN_00694850((short)param_1[0x36],*(undefined2 *)((int)param_1 + 0xda));
      }
      if ((iVar1 == 0) || (param_1[0x38] != *(int *)(iVar1 + 0x5c))) goto LAB_0077b3fa;
      if ((param_1[0x34] == 0) && (*(int *)(iVar1 + 0xb0) != 0)) {
        uVar4 = *(undefined2 *)((int)param_1 + 0xda);
        uVar3 = (undefined2)param_1[0x36];
        uVar2 = (uint)*(ushort *)(param_1 + 0x35);
        iVar1 = 0;
      }
      else {
        if ((param_1[0x34] != 1) || (*(int *)(iVar1 + 0xb0) != 0)) goto LAB_0077b3fa;
        iVar1 = param_1[0x37];
        uVar4 = *(undefined2 *)((int)param_1 + 0xda);
        uVar3 = (undefined2)param_1[0x36];
        uVar2 = (uint)*(ushort *)(param_1 + 0x35);
      }
    }
    FUN_00638120(uVar2,uVar3,uVar4,iVar1);
  }
LAB_0077b3fa:
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0077b410 @ 0077b410 (70 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_0077b410(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined2 param_5)

{
  FUN_009ce420();
  *param_1 = CUIEquipTrainWnd::CChangeEqTDlg::vftable;
  _DAT_00d76f5c = param_1;
  param_1[0x34] = param_2;
  *(undefined2 *)((int)param_1 + 0xda) = param_5;
  param_1[0x35] = param_3;
  *(undefined2 *)(param_1 + 0x36) = param_4;
  return param_1;
}



// --- FUN_0077b480 @ 0077b480 (109 bytes) ---

void FUN_0077b480(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    param_1 = param_1 + 4;
  }
  else {
    param_1 = *(int *)(param_1 + 4);
  }
  (**(code **)(**(int **)(DAT_00d76f54 + 0xe0) + 0x48))(param_1,DAT_00d44290,1);
  iVar1 = **(int **)(DAT_00d76f54 + 0xe8);
  uVar2 = FUN_004fea80(&DAT_00c48228,0,DAT_00d44290,1);
  (**(code **)(iVar1 + 0x48))(uVar2);
  return;
}



// --- FUN_0077b4f0 @ 0077b4f0 (109 bytes) ---

void FUN_0077b4f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    param_1 = param_1 + 4;
  }
  else {
    param_1 = *(int *)(param_1 + 4);
  }
  (**(code **)(**(int **)(DAT_00d76f54 + 0xe4) + 0x48))(param_1,DAT_00d44290,1);
  iVar1 = **(int **)(DAT_00d76f54 + 0xec);
  uVar2 = FUN_004fea80(&DAT_00c48228,0,DAT_00d44290,1);
  (**(code **)(iVar1 + 0x48))(uVar2);
  return;
}



// --- FUN_0077b560 @ 0077b560 (357 bytes) ---

int FUN_0077b560(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c065b8;
  local_10 = ExceptionList;
  local_14 = 0;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  switch(param_2) {
  case 1:
    uVar1 = 0x147;
    break;
  case 2:
    uVar1 = 0x148;
    break;
  case 3:
    uVar1 = 0x149;
    break;
  case 4:
    uVar1 = 0x14a;
    break;
  case 5:
    uVar1 = 0x14b;
    break;
  case 6:
    uVar1 = 0x3029;
    break;
  case 7:
    uVar1 = 0x302a;
    break;
  case 8:
    uVar1 = 0x14c;
    break;
  case 9:
    uVar1 = 0x14d;
    break;
  case 10:
    uVar1 = 0x14e;
    break;
  case 0xb:
    uVar1 = 0x153;
    break;
  case 0xc:
    uVar1 = 0x3028;
    break;
  case 0xd:
    uVar1 = 0x14f;
    break;
  case 0xe:
    uVar1 = 0x150;
    break;
  case 0xf:
    uVar1 = 0x151;
    break;
  case 0x10:
    uVar1 = 0x152;
    break;
  case 0x11:
    uVar1 = 0x3042;
    break;
  case 0x12:
    uVar1 = 0x3043;
    break;
  case 0x13:
    uVar1 = 0x3b22;
    break;
  case 0x14:
    uVar1 = 0x3b23;
    break;
  case 0x15:
    uVar1 = 0x3b24;
    break;
  case 0x16:
    uVar1 = 0x3b25;
    break;
  default:
    ExceptionList = &local_10;
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004096a0(&DAT_00c4f132,0);
    goto joined_r0x0077b6a8;
  }
  ExceptionList = &local_10;
  uVar1 = FUN_005f96d0(uVar1);
  FUN_005000d0(uVar1);
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(local_30,0,0xffffffff);
joined_r0x0077b6a8:
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0077b720 @ 0077b720 (256 bytes) ---

uint __fastcall FUN_0077b720(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 ***pppuVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_34 [4];
  undefined4 **local_30 [4];
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c065ca;
  local_10 = ExceptionList;
  local_14 = 0;
  iVar6 = 1;
  ExceptionList = &local_10;
  local_18 = param_1;
  do {
    local_8 = 0xffffffff;
    FUN_0077b560(local_34,iVar6);
    uVar2 = local_20;
    iVar3 = *(int *)(local_18 + 0xe0);
    local_8 = 0;
    pppuVar4 = (undefined4 ***)local_30[0];
    if (local_1c < 0x10) {
      pppuVar4 = local_30;
    }
    uVar1 = *(uint *)(iVar3 + 0x6c);
    uVar5 = uVar1;
    if (local_20 <= uVar1) {
      uVar5 = local_20;
    }
    if (*(uint *)(iVar3 + 0x70) < 0x10) {
      iVar3 = iVar3 + 0x5c;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x5c);
    }
    iVar3 = FUN_004fe2e0(iVar3,pppuVar4,uVar5);
    if (((iVar3 == 0) && (uVar2 <= uVar1)) && (uVar1 == uVar2)) {
LAB_0077b7dd:
      local_14 = local_14 | 1 << ((char)iVar6 - 1U & 0x1f);
    }
    else {
      pppuVar4 = (undefined4 ***)local_30[0];
      if (local_1c < 0x10) {
        pppuVar4 = local_30;
      }
      iVar3 = FUN_00535f10(0,*(undefined4 *)(*(int *)(local_18 + 0xe4) + 0x6c),pppuVar4,uVar2);
      if (iVar3 == 0) goto LAB_0077b7dd;
    }
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
    iVar6 = iVar6 + 1;
    if (0x16 < iVar6) {
      ExceptionList = local_10;
      return local_14;
    }
  } while( true );
}



// --- FUN_0077b830 @ 0077b830 (782 bytes) ---

void __fastcall FUN_0077b830(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c065e7;
  local_10 = ExceptionList;
  uVar11 = 0;
  if ((*(int *)(param_1 + 0x118) == 0) && (*(int *)(param_1 + 0xbc) != 0)) {
    local_1c = 0;
    local_18 = 0;
    local_20 = 0xf;
    local_24 = 0;
    local_34 = local_34 & 0xffffff00;
    local_8 = 0;
    if (*(int *)(*(int *)(param_1 + 0xbc) + 0xb0) == 0) {
      ExceptionList = &local_10;
      cVar1 = FUN_006d53a0(*(int *)(param_1 + 0xe0) + 0x58,*(int *)(param_1 + 0xe4) + 0x58);
      if (((cVar1 == '\0') &&
          (cVar1 = FUN_005ebf40(*(int *)(param_1 + 0xe0) + 0x58,&DAT_00c4f132), cVar1 == '\0')) &&
         (cVar1 = FUN_005ebf40(*(int *)(param_1 + 0xe4) + 0x58,&DAT_00c4f132), cVar1 == '\0')) {
        uVar11 = 1;
        uVar3 = FUN_005f96d0(0x3026);
        FUN_005000d0(uVar3);
        iVar4 = *(int *)(param_1 + 0xe4);
        if (*(uint *)(iVar4 + 0x70) < 0x10) {
          iVar4 = iVar4 + 0x5c;
        }
        else {
          iVar4 = *(int *)(iVar4 + 0x5c);
        }
        iVar8 = *(int *)(param_1 + 0xe0);
        if (*(uint *)(iVar8 + 0x70) < 0x10) {
          iVar8 = iVar8 + 0x5c;
        }
        else {
          iVar8 = *(int *)(iVar8 + 0x5c);
        }
        FUN_004ff500(local_38,"%s,%s",iVar8,iVar4);
      }
      else {
        uVar11 = 2;
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3027);
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          pcVar10 = (char *)(iVar4 + 4);
        }
        else {
          pcVar10 = *(char **)(iVar4 + 4);
        }
        pcVar5 = pcVar10;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar10,(int)pcVar5 - (int)(pcVar10 + 1));
      }
    }
    else {
      ExceptionList = &local_10;
      if (DAT_00d7574c == 0) {
        ExceptionList = &local_10;
        FUN_005ef300();
      }
      uVar2 = (uint)*(ushort *)(param_1 + 0xb6);
      uVar7 = (uint)*(ushort *)(param_1 + 0xb4);
      uVar9 = (uint)*(ushort *)(param_1 + 0xb8);
      FUN_00603a70(uVar9,uVar7,uVar2);
      cVar1 = FUN_00623d80(uVar9,uVar7,uVar2);
      if (cVar1 != '\0') {
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
      uVar3 = FUN_005f96d0(0x3065);
      FUN_005000d0(uVar3);
      iVar4 = FUN_006c3f30();
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        FUN_004ff500(local_38,iVar4 + 4);
      }
      else {
        FUN_004ff500(local_38,*(undefined4 *)(iVar4 + 4));
      }
    }
    local_14 = FUN_00401370(0xe8);
    local_8._0_1_ = 1;
    if (local_14 == 0) {
      iVar4 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x5c);
      uVar2 = (uint)*(ushort *)(param_1 + 0xb6);
      uVar7 = (uint)*(ushort *)(param_1 + 0xb4);
      uVar12 = *(undefined4 *)(param_1 + 0xb8);
      uVar6 = FUN_0077b720(uVar12,uVar7,uVar2,uVar3);
      iVar4 = FUN_0077b280(uVar11,uVar6,uVar12,uVar7,uVar2,uVar3);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    *(int *)(param_1 + 0x118) = iVar4;
    if (iVar4 != 0) {
      cVar1 = FUN_009d02a0(local_38,&local_1c,3,0,8,0,0,0);
      if (cVar1 == '\0') {
        if (*(int **)(param_1 + 0x118) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x118) + 0x98))(1);
          *(undefined4 *)(param_1 + 0x118) = 0;
        }
      }
      else {
        uVar12 = 0;
        uVar11 = FUN_005f96d0(0x128);
        uVar3 = FUN_005f96d0(0x127);
        FUN_009ce5a0(uVar3,uVar11,uVar12);
        FUN_009cf090(local_38);
        FUN_009ce170();
      }
    }
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0077bb50 @ 0077bb50 (388 bytes) ---

void __fastcall FUN_0077bb50(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 **local_2c [4];
  undefined4 local_1c;
  uint local_18;
  undefined4 **local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c065f9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006d1940(*(undefined4 *)(param_1 + 0xdc));
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3022);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 **)((uint)local_2c[0] & 0xffffff00);
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  local_8 = 0;
  (**(code **)(**(int **)(param_1 + 0xe0) + 0x4c))();
  (**(code **)(**(int **)(param_1 + 0xe4) + 0x4c))();
  (**(code **)(**(int **)(param_1 + 0xe8) + 0x4c))();
  (**(code **)(**(int **)(param_1 + 0xec) + 0x4c))();
  (**(code **)(**(int **)(param_1 + 0xf0) + 0x4c))();
  (**(code **)(**(int **)(param_1 + 0xf4) + 0x4c))();
  (**(code **)(**(int **)(param_1 + 0xf8) + 0x4c))();
  (**(code **)(**(int **)(param_1 + 0xfc) + 0x4c))();
  if (local_18 < 0x10) {
    local_14 = local_2c;
  }
  else {
    local_14 = local_2c[0];
  }
  (**(code **)(**(int **)(param_1 + 0x100) + 0x48))(local_14,DAT_00d44290,1);
  (**(code **)(**(int **)(param_1 + 0x104) + 0x4c))();
  FUN_009cdd40(0);
  FUN_009cdba0();
  FUN_009c0f00(3);
  FUN_009c0f00(3);
  FUN_009c0f00(3);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0077bce0 @ 0077bce0 (415 bytes) ---

undefined4 __thiscall FUN_0077bce0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06619;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x2a) {
    if (uVar1 != 0x29) {
      if (uVar1 == 0x1f) {
        ExceptionList = &local_10;
        FUN_0077b830();
        ExceptionList = local_10;
        return 1;
      }
      if (1 < uVar1 - 0x20) {
        return 1;
      }
      local_18 = 0x3ea;
      local_14 = 1;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xbb,&local_18);
      ExceptionList = local_10;
      return 1;
    }
    ExceptionList = &local_10;
    piVar3 = (int *)FUN_00401370(0xc4);
    local_8 = 0;
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      FUN_00991a40();
      *piVar3 = (int)CUIEquipTrainWnd::CEqTType1Menu::vftable;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0xe0) + 8);
    local_1c = *(int *)(iVar2 + 0x10);
    uVar5 = *(undefined4 *)(iVar2 + 0xc);
    local_8 = 0xffffffff;
    FUN_00991e70(0x4b);
    pcVar4 = *(code **)(*piVar3 + 0xb8);
  }
  else {
    if (uVar1 != 0x2a) {
      if (uVar1 != 0x309) {
        return 1;
      }
      local_2c = 0xd8;
      local_28 = 0xbb;
      local_24 = 0x3041;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_2c);
      ExceptionList = local_10;
      return 1;
    }
    ExceptionList = &local_10;
    piVar3 = (int *)FUN_00401370(0xc4);
    local_8 = 1;
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      FUN_00991a40();
      *piVar3 = (int)CUIEquipTrainWnd::CEqTType2Menu::vftable;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0xe4) + 8);
    local_1c = *(int *)(iVar2 + 0x10);
    uVar5 = *(undefined4 *)(iVar2 + 0xc);
    local_8 = 0xffffffff;
    FUN_00991e70(0x4b);
    pcVar4 = *(code **)(*piVar3 + 0xb8);
  }
  (*pcVar4)(uVar5,local_1c + 0x16,param_1 + 0xa4);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0077be80 @ 0077be80 (423 bytes) ---

undefined4 __thiscall FUN_0077be80(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0663e;
  local_10 = ExceptionList;
  if (*(int *)(*(int *)(param_2 + 8) + 4) == 999) {
    if (*(int *)(param_1 + 0x118) == 0) {
      local_18 = 0;
      local_14 = 0;
      ExceptionList = &local_10;
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3076);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_00409840(iVar2);
      local_8 = 1;
      iVar2 = FUN_00401370(0xe8);
      local_8._0_1_ = 2;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0077b280(3,0,0xffffffff,0,0,0);
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      *(int *)(param_1 + 0x118) = iVar2;
      local_4c = local_30;
      local_38 = local_1c;
      if (iVar2 != 0) {
        cVar1 = FUN_009d02a0(local_34,&local_18,3,0,1,0,0,0);
        if (cVar1 == '\0') {
          local_4c = local_30;
          local_38 = local_1c;
          if (*(int **)(param_1 + 0x118) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x118) + 0x98))(1);
            *(undefined4 *)(param_1 + 0x118) = 0;
            local_4c = local_30;
            local_38 = local_1c;
          }
        }
        else {
          uVar5 = 0;
          uVar3 = FUN_005f96d0(0x128);
          uVar4 = FUN_005f96d0(0x127);
          FUN_009ce5a0(uVar4,uVar3,uVar5);
          FUN_009cf090(local_34);
          FUN_009ce170();
          local_4c = local_30;
          local_38 = local_1c;
        }
      }
    }
    else {
      ExceptionList = &local_10;
      *(undefined4 *)(*(int *)(param_1 + 0x118) + 0xd0) = 3;
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_00409840(iVar2);
      local_8 = 0;
      FUN_009cf090(local_50);
    }
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0077c030 @ 0077c030 (215 bytes) ---

undefined4 __thiscall
FUN_0077c030(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06650;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("ComboBox.xml",0xc);
  local_8 = 0;
  local_11 = FUN_009bc870(local_30,param_1,0);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_009ecf70(DAT_00d4499c);
  if (local_11 != '\0') {
    FUN_00992c30(param_4);
    (**(code **)(*param_1 + 0x18))(param_2,param_3,0);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0077c110 @ 0077c110 (141 bytes) ---

int FUN_0077c110(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined8 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c06673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_8 = 0;
  uVar2 = FUN_0077b020(param_2);
  uVar1 = (uint)uVar2;
  if (uVar1 != 0x18) {
    if ((DAT_00d76f64 == (int)((ulonglong)uVar2 >> 0x20)) ||
       ((uint)(DAT_00d76f68 - DAT_00d76f64 >> 4) <= uVar1)) {
      FUN_004dd294();
    }
    FUN_005fcbb0(uVar1 * 0x10 + DAT_00d76f64);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0077c1a0 @ 0077c1a0 (67 bytes) ---

void FUN_0077c1a0(uint param_1,uint param_2)

{
  ushort *puVar1;
  
  FUN_005f9fb0();
  puVar1 = (ushort *)(param_1 + 0xb4);
  param_1 = (uint)(byte)(*puVar1 >> 8);
  param_2 = *puVar1 & 0xff;
  FUN_005fda40(&param_2);
  FUN_005fda40(&param_1);
  return;
}



// --- FUN_0077c1f0 @ 0077c1f0 (147 bytes) ---

undefined4 * __fastcall FUN_0077c1f0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c066a1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CUIEquipTrainWnd::vftable;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  local_8 = 2;
  FUN_009c0290(0xbb);
  DAT_00d76f54 = param_1;
  param_1[0x36] = 0;
  *(undefined2 *)((int)param_1 + 0xb6) = 0xffff;
  *(undefined2 *)(param_1 + 0x2d) = 0xffff;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0077c290 @ 0077c290 (123 bytes) ---

void __fastcall FUN_0077c290(undefined4 *param_1)

{
  *param_1 = CUIEquipTrainWnd::vftable;
  DAT_00d76f54 = 0;
  if (param_1[0x33] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x33]);
  }
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  if (param_1[0x2a] != 0) {
    FUN_004fd590(param_1[0x2a],param_1[0x2b],param_1 + 0x29,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2a]);
  }
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_0077c320 @ 0077c320 (113 bytes) ---

void FUN_0077c320(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [8];
  
  iVar2 = param_2;
  uVar3 = *(uint *)(param_2 + 8);
  if (uVar3 < *(uint *)(param_2 + 4)) {
    FUN_004dd294();
  }
  uVar1 = *(uint *)(iVar2 + 4);
  if (*(uint *)(iVar2 + 8) < uVar1) {
    FUN_004dd294();
  }
  FUN_008e1b00(local_c,iVar2,uVar1,iVar2,uVar3);
  uVar3 = 0;
  do {
    if ((*(uint *)(param_1 + 0xb0) & 1 << ((byte)uVar3 & 0x1f)) != 0) {
      param_2 = uVar3 + 1;
      FUN_00935d60(&param_2);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x17);
  return;
}



// --- FUN_0077c3a0 @ 0077c3a0 (252 bytes) ---

void __fastcall FUN_0077c3a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 local_44 [4];
  undefined4 local_40;
  uint local_2c;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c066bb;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xbc) != 0) {
    uVar3 = *(uint *)(param_1 + 0xac);
    ExceptionList = &local_10;
    if (uVar3 < *(uint *)(param_1 + 0xa8)) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    local_14 = *(uint *)(param_1 + 0xa8);
    if (*(uint *)(param_1 + 0xac) < local_14) {
      FUN_004dd294();
    }
    FUN_005fd130(local_18,param_1 + 0xa4,local_14,param_1 + 0xa4,uVar3);
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x5c));
    FUN_0077c110(local_28,*(undefined4 *)(iVar1 + 0xa4));
    uVar3 = 0;
    local_8._1_3_ = 0;
    while (local_8._0_1_ = 0, local_24 != 0) {
      if ((uint)(local_20 - local_24 >> 1) <= uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_24);
      }
      uVar2 = FUN_0077b560(local_44,*(undefined2 *)(local_24 + uVar3 * 2));
      local_8._0_1_ = 1;
      FUN_00500860(uVar2);
      local_8._0_1_ = 0;
      if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40);
      }
      uVar3 = uVar3 + 1;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0077c4b0 @ 0077c4b0 (2851 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0077c4b0(int param_1)

{
  ushort uVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *******pppppppuVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  undefined1 *puVar14;
  ushort in_FPUControlWord;
  float10 fVar15;
  undefined1 local_e8 [28];
  undefined1 local_cc [4];
  uint local_c8;
  undefined4 local_b8;
  uint local_b4;
  undefined1 local_b0 [28];
  undefined1 local_94 [4];
  undefined4 local_90;
  uint local_7c;
  undefined1 local_78 [4];
  undefined4 ******local_74 [5];
  uint local_60;
  int local_5c;
  undefined1 local_58 [4];
  undefined4 ******local_54 [4];
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  double local_1c;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06767;
  local_10 = ExceptionList;
  local_34 = 0;
  ExceptionList = &local_10;
  cVar5 = FUN_009bf150();
  if (cVar5 == '\0') {
    ExceptionList = local_10;
    return;
  }
  FUN_0077bb50();
  iVar7 = FUN_0077b180();
  *(int *)(param_1 + 0xbc) = iVar7;
  if (iVar7 == 0) {
    ExceptionList = local_10;
    return;
  }
  if (0 < *(int *)(iVar7 + 0xb0)) {
    *(undefined1 *)(iVar7 + 0xaf) = 1;
  }
  iVar7 = FUN_00604210();
  uVar8 = *(undefined4 *)(iVar7 + 0x1c);
  uVar1 = *(ushort *)(*(int *)(param_1 + 0xbc) + 0xb4);
  bVar6 = (byte)(uVar1 >> 8);
  local_38 = (uint)bVar6;
  local_3c = uVar1 & 0xff;
  local_5c = (int)(short)local_3c;
  local_20 = (uint)(short)(ushort)bVar6;
  *(uint *)(param_1 + 0xc0) = local_20 + 1 + local_5c;
  iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3024);
  if (*(uint *)(iVar7 + 0x18) < 0x10) {
    iVar7 = iVar7 + 4;
  }
  else {
    iVar7 = *(int *)(iVar7 + 4);
  }
  FUN_00409840(iVar7);
  local_8 = 0;
  FUN_004ff500(local_78,"%ld,%ld",*(undefined4 *)(param_1 + 0xc0),uVar8);
  iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x5c));
  FUN_006829f0(local_58,iVar7 + 4,&DAT_00c74dd8);
  local_8._0_1_ = 1;
  pppppppuVar9 = (undefined4 *******)local_54[0];
  if (local_40 < 0x10) {
    pppppppuVar9 = local_54;
  }
  local_14 = FUN_00455150(pppppppuVar9);
  local_8._0_1_ = 2;
  iVar7 = FUN_009bbd10(&local_14,1);
  local_8._0_1_ = 1;
  FUN_00401710();
  if (iVar7 != 0) {
    FUN_009c3c50(0,0,0);
    FUN_009c4920(iVar7);
    uVar8 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8._0_1_ = 3;
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x34))(uVar8);
    local_8._0_1_ = 1;
    FUN_009d79a0();
  }
  uVar8 = DAT_00d44290;
  iVar7 = FUN_006c3f30();
  if (*(uint *)(iVar7 + 0x18) < 0x10) {
    iVar7 = iVar7 + 4;
  }
  else {
    iVar7 = *(int *)(iVar7 + 4);
  }
  (**(code **)(**(int **)(param_1 + 0xf8) + 0x48))(iVar7,uVar8,1);
  pppppppuVar9 = (undefined4 *******)local_74[0];
  if (local_60 < 0x10) {
    pppppppuVar9 = local_74;
  }
  (**(code **)(**(int **)(param_1 + 0xfc) + 0x48))(pppppppuVar9,DAT_00d44290,1);
  if (*(int *)(param_1 + 0xbc) == 0) {
    *(undefined4 *)(param_1 + 0xd8) = 0;
    bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x17,0x3022,"..\\EquipTrainWnd.cpp");
    bVar6 = bVar6 & 1;
  }
  else if (*(int *)(*(int *)(param_1 + 0xbc) + 0xb0) == 0) {
    *(undefined4 *)(param_1 + 0xd8) = 1;
    bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x17,0x3021,"..\\EquipTrainWnd.cpp");
    bVar6 = bVar6 & 1;
    cVar5 = FUN_006d6e20(&local_14,0x17,"..\\EquipTrainWnd.cpp");
    if (cVar5 != '\0') {
      FUN_009cc260(0xff);
    }
    FUN_009c0f00(0);
    FUN_009c0f00(0);
    FUN_009c0f00(0);
    FUN_0077c3a0();
  }
  else if (*(int *)(param_1 + 0xb8) == 1) {
    *(undefined4 *)(param_1 + 0xd8) = 3;
    bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x17,0x3023,"..\\EquipTrainWnd.cpp");
    bVar6 = bVar6 & 1;
    cVar5 = FUN_006d6e20(&local_14,0x17,"..\\EquipTrainWnd.cpp");
    if (cVar5 != '\0') {
      uVar8 = 0xff00;
      goto LAB_0077c7eb;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xd8) = 2;
    bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x17,0x3025,"..\\EquipTrainWnd.cpp");
    bVar6 = bVar6 & 1;
    cVar5 = FUN_006d6e20(&local_14,0x17,"..\\EquipTrainWnd.cpp");
    if (cVar5 != '\0') {
      uVar8 = 0xff;
LAB_0077c7eb:
      FUN_009cc260(uVar8);
    }
  }
  if (bVar6 == 0) {
    if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_54[0]);
    }
    goto LAB_0077cfbc;
  }
  local_1c = 1.0;
  iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x5c));
  iVar7 = *(int *)(iVar7 + 0xa4);
  if (((((((iVar7 == 7) || (iVar7 == 9)) || (iVar7 == 0xb)) || ((iVar7 == 0xd || (iVar7 == 0xe))))
       || ((iVar7 == 0xf || ((iVar7 == 0x11 || (iVar7 == 0x36)))))) || (iVar7 == 0x38)) ||
     (iVar7 == 0x3c)) {
    uVar8 = 0xf6;
LAB_0077c90c:
    fVar15 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(uVar8);
    local_1c = (double)fVar15;
  }
  else {
    if ((((iVar7 == 8) || (iVar7 == 10)) || (iVar7 == 0xc)) ||
       (((iVar7 == 0x10 || (iVar7 == 0x37)) || (iVar7 == 0x3b)))) {
      uVar8 = 0xf7;
      goto LAB_0077c90c;
    }
    if (iVar7 == 1) {
      uVar8 = 0xf8;
      goto LAB_0077c90c;
    }
    if (iVar7 == 2) {
      uVar8 = 0xf9;
      goto LAB_0077c90c;
    }
    if (iVar7 == 3) {
      uVar8 = 0xfa;
      goto LAB_0077c90c;
    }
    if (iVar7 == 4) {
      uVar8 = 0xfb;
      goto LAB_0077c90c;
    }
    if (iVar7 == 5) {
      uVar8 = 0xfc;
      goto LAB_0077c90c;
    }
    if (iVar7 == 6) {
      uVar8 = 0xfe;
      goto LAB_0077c90c;
    }
    if (iVar7 == 0x12) {
      uVar8 = 0xfd;
      goto LAB_0077c90c;
    }
  }
  if ((*(int *)(param_1 + 0xd8) != 0) && (*(int *)(param_1 + 0xd8) != 1)) {
    iVar7 = FUN_006a1fd0();
    if ((((*(int *)(iVar7 + 0xa4) < 7) || (iVar7 = FUN_006a1fd0(), 0x11 < *(int *)(iVar7 + 0xa4)))
        && ((iVar7 = FUN_006a1fd0(), *(int *)(iVar7 + 0xa4) < 0x36 ||
            (iVar7 = FUN_006a1fd0(), 0x38 < *(int *)(iVar7 + 0xa4))))) &&
       ((iVar7 = FUN_006a1fd0(), *(int *)(iVar7 + 0xa4) < 0x3b ||
        (iVar7 = FUN_006a1fd0(), 0x3c < *(int *)(iVar7 + 0xa4))))) {
      local_14 = local_14 & 0xffffff00;
    }
    else {
      local_14 = CONCAT31(local_14._1_3_,1);
    }
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_8._0_1_ = 4;
    FUN_0077c320(*(undefined4 *)(param_1 + 0xbc),local_30);
    FUN_00409840(&DAT_00c5f6a8);
    piVar12 = DAT_00d7c4e4;
    local_8 = CONCAT31(local_8._1_3_,5);
    puVar10 = (undefined4 *)FUN_009d5630(0);
    uVar13 = local_14;
    uVar8 = *puVar10;
    uVar11 = (uint)(byte)((char)local_3c + 1);
    (**(code **)(*piVar12 + 0xe0))(uVar11,uVar8,local_14);
    local_3c = FUN_0077ad70(uVar11,uVar8);
    iVar7 = FUN_004dcc30();
    local_14 = iVar7;
    piVar12 = (int *)FUN_009d5630(0);
    if ((((*piVar12 == 0xf) || (piVar12 = (int *)FUN_009d5630(0), *piVar12 == 0x10)) ||
        (piVar12 = (int *)FUN_009d5630(0), *piVar12 == 0x11)) ||
       (((piVar12 = (int *)FUN_009d5630(0), *piVar12 == 0x12 ||
         (piVar12 = (int *)FUN_009d5630(0), *piVar12 == 0x13)) ||
        ((piVar12 = (int *)FUN_009d5630(0), *piVar12 == 0x14 ||
         ((piVar12 = (int *)FUN_009d5630(0), *piVar12 == 0x15 ||
          (piVar12 = (int *)FUN_009d5630(0), *piVar12 == 0x16)))))))) {
      uVar8 = FUN_004fea80("%0.2f%%",(double)((float)(int)local_14 * _DAT_00c48178));
    }
    else {
      uVar8 = FUN_004fea80(&DAT_00c89c54,iVar7 / 10);
    }
    FUN_005efb80(uVar8);
    FUN_00409840(&DAT_00c5f6a8);
    piVar12 = DAT_00d7c4e4;
    local_8 = CONCAT31(local_8._1_3_,6);
    puVar10 = (undefined4 *)FUN_009d5630(1);
    uVar8 = *puVar10;
    uVar11 = (uint)(byte)((char)local_38 + 1);
    (**(code **)(*piVar12 + 0xe0))(uVar11,uVar8,uVar13);
    local_38 = FUN_0077ad70(uVar11,uVar8);
    uVar13 = FUN_004dcc30();
    local_14 = uVar13;
    piVar12 = (int *)FUN_009d5630(1);
    if (((((*piVar12 == 0xf) || (piVar12 = (int *)FUN_009d5630(1), *piVar12 == 0x10)) ||
         (piVar12 = (int *)FUN_009d5630(1), *piVar12 == 0x11)) ||
        ((piVar12 = (int *)FUN_009d5630(1), *piVar12 == 0x12 ||
         (piVar12 = (int *)FUN_009d5630(1), *piVar12 == 0x13)))) ||
       ((piVar12 = (int *)FUN_009d5630(1), *piVar12 == 0x14 ||
        ((piVar12 = (int *)FUN_009d5630(1), *piVar12 == 0x15 ||
         (piVar12 = (int *)FUN_009d5630(1), *piVar12 == 0x16)))))) {
      uVar8 = FUN_004fea80("%0.2f%%",(double)((float)(int)local_14 * _DAT_00c48178));
    }
    else {
      uVar8 = FUN_004fea80(&DAT_00c89c54,(int)uVar13 / 10);
    }
    FUN_005efb80(uVar8);
    puVar10 = (undefined4 *)FUN_009d5630(0);
    uVar8 = FUN_0077b560(local_b0,*puVar10);
    local_8._0_1_ = 7;
    FUN_006d5370(uVar8,DAT_00d44290,1);
    local_8._0_1_ = 6;
    FUN_006703d0();
    puVar10 = (undefined4 *)FUN_009d5630(1);
    uVar8 = FUN_0077b560(local_b0,*puVar10);
    local_8._0_1_ = 8;
    FUN_006d5370(uVar8,DAT_00d44290,1);
    local_8._0_1_ = 6;
    FUN_006703d0();
    iVar7 = **(int **)(param_1 + 0xe8);
    uVar8 = FUN_004fea80(&DAT_00c9746c,local_5c + 1,DAT_00d44290,1);
    (**(code **)(iVar7 + 0x48))(uVar8);
    iVar7 = **(int **)(param_1 + 0xec);
    uVar8 = FUN_004fea80(&DAT_00c9746c,local_20 + 1,DAT_00d44290,1);
    (**(code **)(iVar7 + 0x48))(uVar8);
    cVar5 = FUN_005ebf40(local_94,&DAT_00c4f132);
    if (cVar5 == '\0') {
      puVar14 = local_94;
    }
    else {
      puVar14 = (undefined1 *)FUN_00409840(&DAT_00c600c4);
      local_8._0_1_ = 9;
      local_34 = 1;
    }
    uVar13 = local_34;
    FUN_006d5370(puVar14,DAT_00d44290,1);
    local_8 = 6;
    if ((uVar13 & 1) != 0) {
      uVar13 = uVar13 & 0xfffffffe;
      local_34 = uVar13;
      FUN_006703d0();
    }
    cVar5 = FUN_005ebf40(local_e8,&DAT_00c4f132);
    if (cVar5 == '\0') {
      puVar14 = local_e8;
    }
    else {
      puVar14 = (undefined1 *)FUN_00409840(&DAT_00c600c4);
      uVar13 = uVar13 | 2;
      local_8 = CONCAT31(local_8._1_3_,10);
      local_34 = uVar13;
    }
    FUN_006d5370(puVar14,DAT_00d44290,1);
    local_8 = 6;
    if ((uVar13 & 2) != 0) {
      FUN_006703d0();
    }
    FUN_006703d0();
    FUN_006703d0();
    local_8._0_1_ = 1;
    FUN_006b4ab0();
  }
  iVar7 = (**(code **)(*DAT_00d7c4e4 + 8))(*(undefined1 *)(param_1 + 0xc0));
  dVar2 = (double)*(int *)(iVar7 + 0x6c);
  if (*(int *)(iVar7 + 0x6c) < 0) {
    dVar2 = dVar2 + _DAT_00c45500;
  }
  local_14 = CONCAT22(in_FPUControlWord,(undefined2)local_14);
  local_20 = in_FPUControlWord | 0xc00;
  local_1c = (double)(longlong)ROUND(dVar2 * local_1c);
  uVar13 = local_1c._0_4_;
  if (local_1c._0_4_ == 0) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = (float)*(int *)(*(int *)(param_1 + 0xbc) + 0xb8);
    if (*(int *)(*(int *)(param_1 + 0xbc) + 0xb8) < 0) {
      fVar3 = fVar3 + _DAT_00c48174;
    }
    local_20 = local_1c._0_4_;
    fVar4 = (float)(int)local_1c._0_4_;
    if ((int)local_1c._0_4_ < 0) {
      fVar4 = fVar4 + _DAT_00c48174;
    }
    fVar4 = (fVar3 / fVar4) * _DAT_00c49f78;
    fVar3 = _DAT_00c49f78;
    if ((_DAT_00c49f78 < fVar4 == (NAN(_DAT_00c49f78) || NAN(fVar4))) &&
       (fVar3 = fVar4, fVar4 < 0.0)) {
      fVar3 = 0.0;
    }
  }
  uVar8 = FUN_004fea80("%0.2f",(double)fVar3);
  FUN_00409840(uVar8);
  local_8._0_1_ = 0xb;
  iVar7 = FUN_006829f0(local_94,local_cc,&DAT_00c5f698);
  local_8._0_1_ = 0xc;
  if (*(uint *)(iVar7 + 0x18) < 0x10) {
    iVar7 = iVar7 + 4;
  }
  else {
    iVar7 = *(int *)(iVar7 + 4);
  }
  (**(code **)(**(int **)(param_1 + 0x104) + 0x48))(iVar7,DAT_00d44290,1);
  local_8._0_1_ = 0xb;
  if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_90);
  }
  FUN_009cd840(0);
  FUN_009cd770(uVar13);
  FUN_009cdd40(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 0xb8));
  FUN_009cdba0();
  if (0xf < local_b4) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_c8);
  }
  local_b4 = 0xf;
  local_b8 = 0;
  local_c8 = local_c8 & 0xffffff00;
  if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_54[0]);
  }
LAB_0077cfbc:
  local_40 = 0xf;
  local_44 = 0;
  local_54[0] = (undefined4 ******)((uint)local_54[0] & 0xffffff00);
  if (local_60 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_74[0]);
}



