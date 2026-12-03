// === GrandFantasia.exe FULL DECOMPILE batch_0754.c (funcs 30121..30160 / 52225) ===

// --- FUN_00ba0850 @ 00ba0850 (127 bytes) ---

void __thiscall FUN_00ba0850(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 3) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 3))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_006a2090(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 8;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00ba0480(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00ba08d0 @ 00ba08d0 (53 bytes) ---

int __thiscall FUN_00ba08d0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00ba00c0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0x48;
}



// --- FUN_00ba0910 @ 00ba0910 (43 bytes) ---

void __thiscall FUN_00ba0910(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_007e70c0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00ba0940 @ 00ba0940 (70 bytes) ---

void FUN_00ba0940(int param_1,int param_2,int param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_004095b0(param_3,0,0xffffffff);
      FUN_004095b0(param_3 + 0x1c,0,0xffffffff);
      FUN_006706d0(param_3 + 0x38);
      param_1 = param_1 + 0x48;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00ba0990 @ 00ba0990 (83 bytes) ---

int FUN_00ba0990(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_004095b0(param_1,0,0xffffffff);
    FUN_004095b0(param_1 + 0x1c,0,0xffffffff);
    FUN_006706d0(param_1 + 0x38);
    param_1 = param_1 + 0x48;
    param_3 = param_3 + 0x48;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_00ba09f0 @ 00ba09f0 (83 bytes) ---

int FUN_00ba09f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x48;
    param_3 = param_3 + -0x48;
    FUN_004095b0(iVar1,0,0xffffffff);
    FUN_004095b0(param_2 + -0x2c,0,0xffffffff);
    FUN_006706d0(param_2 + -0x10);
    param_2 = iVar1;
  } while (iVar1 != param_1);
  return param_3;
}



// --- FUN_00ba0a50 @ 00ba0a50 (212 bytes) ---

void __thiscall FUN_00ba0a50(int param_1,uint param_2)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  uint local_10;
  int local_c;
  int local_8;
  
  uVar6 = param_2;
  uVar1 = param_1 + 0xc;
  local_8 = param_1;
  if (uVar1 != param_2) {
    FUN_0062b4d0(&local_10,uVar1,**(undefined4 **)(param_1 + 0x10),uVar1,
                 *(undefined4 **)(param_1 + 0x10));
    FUN_006bbfd0(uVar6);
  }
  local_c = **(int **)(param_1 + 0x10);
  local_10 = uVar1;
  while( true ) {
    iVar3 = local_c;
    uVar1 = local_10;
    iVar4 = *(int *)(param_1 + 0x10);
    if ((local_10 == 0) || (local_10 != param_1 + 0xcU)) {
      FUN_004dd294();
    }
    if (iVar3 == iVar4) break;
    if (uVar1 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(uVar1 + 4)) {
      FUN_004dd294();
    }
    uVar6 = (uint)*(ushort *)(iVar3 + 0xc);
    param_2 = uVar6;
    if (iVar3 == *(int *)(uVar1 + 4)) {
      FUN_004dd294();
    }
    sVar2 = *(short *)(iVar3 + 0xe);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x4c))(uVar6);
    if ((((sVar2 == 3) || (sVar2 == 4)) || (sVar2 == 7)) && (iVar4 != 0)) {
      psVar5 = (short *)FUN_00a9feb0(&param_2);
      *psVar5 = sVar2;
    }
    FUN_006293d0();
    param_1 = local_8;
  }
  return;
}



// --- FUN_00ba0b30 @ 00ba0b30 (119 bytes) ---

void FUN_00ba0b30(uint param_1,ushort param_2)

{
  ushort uVar1;
  ushort *puVar2;
  
  uVar1 = param_2;
  if (param_2 == 0xffffffff) {
    param_1 = param_1 & 0xffff;
    FUN_00ba0180(&param_1);
    FUN_00ba0180(&param_1);
    return;
  }
  puVar2 = (ushort *)FUN_00a9feb0(&param_1);
  *puVar2 = uVar1;
  if ((uVar1 != 3) && (uVar1 != 4)) {
    FUN_00ba0180(&param_1);
    return;
  }
  puVar2 = (ushort *)FUN_00a9feb0(&param_1);
  *puVar2 = uVar1;
  return;
}



// --- FUN_00ba0bb0 @ 00ba0bb0 (69 bytes) ---

void FUN_00ba0bb0(undefined4 param_1,undefined4 param_2,ushort param_3)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = param_3;
  if (param_3 == 0xffffffff) {
    local_c = param_1;
    local_8 = param_2;
    FUN_00ba01f0(&local_c);
    return;
  }
  puVar2 = (ushort *)FUN_00a9ff40(&param_1);
  *puVar2 = uVar1;
  return;
}



// --- FUN_00ba0c00 @ 00ba0c00 (243 bytes) ---

undefined4 * __thiscall FUN_00ba0c00(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c36b6b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 30000;
  *(undefined2 *)(param_1 + 4) = 1;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  *param_1 = &PTR_FUN_00cc4c14;
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_8 = 2;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar1 = param_2 + 4;
  }
  else {
    iVar1 = *(int *)(param_2 + 4);
  }
  local_14 = param_1;
  FUN_004ff6b0(iVar1,0x2c,local_24);
  if ((local_20 == 0) ||
     (iVar1 = local_1c - local_20 >> 0x1f, (local_1c - local_20) / 0x1c + iVar1 == iVar1)) {
    FUN_004dd294();
  }
  FUN_004095b0(local_20,0,0xffffffff);
  if (local_20 != 0) {
    FUN_004fd590(local_20,local_1c,local_24,param_2);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_20);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ba0d00 @ 00ba0d00 (61 bytes) ---

undefined4 * __thiscall FUN_00ba0d00(undefined4 *param_1,byte param_2)

{
  if (0xf < (uint)param_1[0xc]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[7]);
  }
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ba0d50 @ 00ba0d50 (98 bytes) ---

undefined4 FUN_00ba0d50(undefined4 param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b9f960(&local_14,param_1);
  param_1 = 0;
  FUN_00b9f800(local_14,local_10,local_c,local_8,&param_1,0);
  FUN_0062c730(&local_c,local_14,local_10,local_c,local_8);
  return param_1;
}



// --- FUN_00ba0dc0 @ 00ba0dc0 (612 bytes) ---

void __thiscall FUN_00ba0dc0(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_ECX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 local_64 [4];
  uint local_60;
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48 [11];
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36b88;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffff90;
  local_4c = 0xf;
  local_50 = 0;
  local_60 = local_60 & 0xffffff00;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_004095b0(param_5,0,0xffffffff);
  puVar5 = (undefined4 *)(param_5 + 0x1c);
  puVar6 = local_48;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar4 = *(int *)(param_1 + 4);
  uVar7 = 0;
  local_8 = 0;
  if (iVar4 != 0) {
    uVar7 = (*(int *)(param_1 + 0xc) - iVar4) / 0x48;
  }
  if (param_4 != 0) {
    if (iVar4 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar4) / 0x48;
    }
    if (0x38e38e3U - iVar1 < param_4) {
      FUN_00538270();
      iVar4 = extraout_ECX;
    }
    if (iVar4 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar4) / 0x48;
    }
    if (uVar7 < iVar1 + param_4) {
      if (0x38e38e3 - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar4) / 0x48;
      }
      if (uVar7 < iVar4 + param_4) {
        iVar4 = FUN_008d0b90();
        uVar7 = iVar4 + param_4;
      }
      iVar1 = FUN_008d0bf0(uVar7,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar2 = FUN_007e70c0(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar2 = FUN_00ba08d0(uVar2,param_4,local_64);
      local_1c = local_1c & 0xffffff00;
      FUN_007e70c0(param_3,*(undefined4 *)(param_1 + 8),uVar2,param_1,uVar2,local_1c);
      iVar4 = *(int *)(param_1 + 4);
      if (iVar4 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(param_1 + 8) - iVar4) / 0x48;
      }
      if (iVar4 != 0) {
        FUN_0062b310(iVar4,*(undefined4 *)(param_1 + 8),param_1,uVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar7 * 0x48;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar3) * 0x48;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      iVar4 = *(int *)(param_1 + 8);
      if ((uint)((iVar4 - param_3) / 0x48) < param_4) {
        FUN_00ba0910(param_3,iVar4,param_4 * 0x48 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00ba08d0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x48,
                     local_64);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x48;
        local_8 = 0;
        FUN_00b9fc20(param_3,*(int *)(param_1 + 8) + param_4 * -0x48,local_64);
      }
      else {
        iVar1 = iVar4 + param_4 * -0x48;
        uVar2 = FUN_00ba0910(iVar1,iVar4,iVar4);
        *(undefined4 *)(param_1 + 8) = uVar2;
        FUN_00ba0510(param_3,iVar1,iVar4);
        FUN_00b9fc20(param_3,param_4 * 0x48 + param_3,local_64);
      }
    }
  }
  if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_60);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@00ba0f9c @ 00ba0f9c (22 bytes) ---

void Catch_All_00ba0f9c(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_0062c3c0(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00ba1049 @ 00ba1049 (134 bytes) ---

void Catch_All_00ba1049(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x48;
  FUN_0062c3c0(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_ESI * -0x48;
  *(int *)(unaff_EBP + 0x10) = iVar1;
  uVar2 = FUN_00ba0910(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_EBX + 8) = uVar2;
  FUN_00ba0510();
  FUN_00b9fc20();
  if (0xf < *(uint *)(unaff_EBP + -0x48)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x5c));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00ba10e0 @ 00ba10e0 (81 bytes) ---

undefined2 * FUN_00ba10e0(undefined2 *param_1,undefined2 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c36ba8;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  *param_1 = param_2;
  FUN_00ba0720(&stack0x0000000c);
  FUN_0062a0d0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ba1140 @ 00ba1140 (89 bytes) ---

int FUN_00ba1140(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c36bd1;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x48) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_00ba0720(param_1);
    }
    param_3 = param_3 + 0x48;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@00ba1199 @ 00ba1199 (52 bytes) ---

int Catch_All_00ba1199(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x48) {
    FUN_0062a0d0();
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_00ba11d0 @ 00ba11d0 (90 bytes) ---

int FUN_00ba11d0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_00ba09f0(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x48) * -0x48;
}



// --- FUN_00ba1230 @ 00ba1230 (108 bytes) ---

int __fastcall FUN_00ba1230(int param_1)

{
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c36bfe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  local_14 = 0;
  local_8 = 2;
  FUN_006a4260(0x23,&local_14);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ba12a0 @ 00ba12a0 (168 bytes) ---

void __thiscall FUN_00ba12a0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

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
      goto LAB_00ba1300;
    }
  }
  iVar3 = 0;
LAB_00ba1300:
  FUN_00ba0dc0(param_3,param_4,1,param_5);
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



// --- FUN_00ba1350 @ 00ba1350 (136 bytes) ---

undefined4 *
FUN_00ba1350(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36c21;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x5c);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    *(undefined2 *)(puVar1 + 3) = *param_4;
    FUN_00ba0720(param_4 + 2);
    *(undefined1 *)(puVar1 + 0x16) = param_5;
    *(undefined1 *)((int)puVar1 + 0x59) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@00ba13d8 @ 00ba13d8 (9 bytes) ---

void Catch_All_00ba13d8(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00ba13f0 @ 00ba13f0 (91 bytes) ---

void FUN_00ba13f0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c36c41;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_00ba0720(param_3);
    }
    param_1 = param_1 + 0x48;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@00ba144b @ 00ba144b (50 bytes) ---

void Catch_All_00ba144b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x48) {
    FUN_0062a0d0();
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00ba1480 @ 00ba1480 (65 bytes) ---

void __fastcall FUN_00ba1480(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0062a970(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_1 + 4,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_00ba14d0 @ 00ba14d0 (157 bytes) ---

void __thiscall FUN_00ba14d0(int param_1,undefined4 param_2)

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
    FUN_00ba00c0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x48;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00ba12a0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00ba1570 @ 00ba1570 (431 bytes) ---

void __thiscall
FUN_00ba1570(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x35e50d5 < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_00ba1350(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  cVar1 = *(char *)(piVar5[1] + 0x58);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x58) == '\0') {
        *(undefined1 *)(piVar2 + 0x16) = 1;
        *(undefined1 *)(iVar4 + 0x58) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x58) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_006296b0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x58) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x58) = 0;
        FUN_00629750(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x58) == '\0') {
        *(undefined1 *)(piVar2 + 0x16) = 1;
        *(undefined1 *)(iVar4 + 0x58) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x58) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00629750(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x58) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x58) = 0;
        FUN_006296b0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x58);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x58) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00ba1720 @ 00ba1720 (44 bytes) ---

void FUN_00ba1720(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00ba11d0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_00ba1750 @ 00ba1750 (178 bytes) ---

void __thiscall FUN_00ba1750(int param_1,int *param_2,short *param_3)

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
  if (*(char *)((int)puVar5[1] + 0x59) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < *(short *)(puVar5 + 3);
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x59) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00ba17aa;
    }
    FUN_00b9f5a0();
  }
  uVar6 = local_8;
  if (*param_3 <= *(short *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00ba17aa:
  piVar4 = (int *)FUN_00ba1570(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00ba1810 @ 00ba1810 (172 bytes) ---

int __thiscall FUN_00ba1810(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36c50;
  local_10 = ExceptionList;
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 != 0) {
    iVar4 = (*(int *)(param_2 + 8) - iVar4) / 0x48;
  }
  ExceptionList = &local_10;
  cVar3 = FUN_00b9fd90(iVar4);
  if (cVar3 != '\0') {
    uVar1 = *(uint *)(param_2 + 8);
    local_8 = 0;
    if (uVar1 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    uVar2 = *(uint *)(param_2 + 4);
    if (*(uint *)(param_2 + 8) < uVar2) {
      FUN_004dd294();
    }
    param_2 = uVar2 & 0xffffff00;
    uVar5 = FUN_00ba1140(uVar2,uVar1,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar5;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00ba18bc @ 00ba18bc (18 bytes) ---

void Catch_All_00ba18bc(void)

{
  code *pcVar1;
  
  FUN_0062c8e0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00ba18d0 @ 00ba18d0 (53 bytes) ---

int __thiscall FUN_00ba18d0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00ba13f0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0x48;
}



// --- FUN_00ba1910 @ 00ba1910 (43 bytes) ---

void __thiscall FUN_00ba1910(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00ba1140(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00ba1940 @ 00ba1940 (577 bytes) ---

void __thiscall
FUN_00ba1940(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  undefined1 local_64 [72];
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36c68;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffff90;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_00ba0720(param_5);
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
      FUN_006a2a70();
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
      iVar1 = FUN_00b9f630(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_00ba1140(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_00ba18d0(uVar3,param_4,local_64);
      local_1c = local_1c & 0xffffff00;
      FUN_00ba1140(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x48;
      }
      if (iVar2 != 0) {
        FUN_0062a970(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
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
        FUN_00ba1910(param_3,iVar2,param_4 * 0x48 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00ba18d0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x48,
                     local_64);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x48;
        local_8 = 0;
        FUN_00ba0940(param_3,*(int *)(param_1 + 8) + param_4 * -0x48,local_64);
      }
      else {
        iVar1 = iVar2 + param_4 * -0x48;
        uVar3 = FUN_00ba1910(iVar1,iVar2,iVar2);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00ba1720(param_3,iVar1,iVar2);
        FUN_00ba0940(param_3,param_4 * 0x48 + param_3,local_64);
      }
    }
  }
  FUN_0062a0d0();
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@00ba1af9 @ 00ba1af9 (22 bytes) ---

void Catch_All_00ba1af9(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_0062bc00(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00ba1ba6 @ 00ba1ba6 (127 bytes) ---

void Catch_All_00ba1ba6(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x48;
  FUN_0062bc00(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_EDI * -0x48;
  *(int *)(unaff_EBP + 0x10) = iVar1;
  uVar2 = FUN_00ba1910(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00ba1720();
  FUN_00ba0940();
  FUN_0062a0d0();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00ba1c30 @ 00ba1c30 (113 bytes) ---

undefined2 *
FUN_00ba1c30(undefined2 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c36c88;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  *param_1 = (undefined2)param_2;
  FUN_00ba1810(&param_3);
  if (param_4 != 0) {
    FUN_0062a970(param_4,param_5,&param_3,param_2);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ba1cb0 @ 00ba1cb0 (168 bytes) ---

void __thiscall FUN_00ba1cb0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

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
      goto LAB_00ba1d10;
    }
  }
  iVar3 = 0;
LAB_00ba1d10:
  FUN_00ba1940(param_3,param_4,1,param_5);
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



// --- FUN_00ba1d60 @ 00ba1d60 (136 bytes) ---

undefined4 *
FUN_00ba1d60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36cb1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x24);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    *(undefined2 *)(puVar1 + 3) = *param_4;
    FUN_00ba1810(param_4 + 2);
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



