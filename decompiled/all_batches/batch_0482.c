// === GrandFantasia.exe FULL DECOMPILE batch_0482.c (funcs 19241..19280 / 52225) ===

// --- Catch_All@00924557 @ 00924557 (56 bytes) ---

int Catch_All_00924557(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x30) {
    FUN_00b29d10(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_00924590 @ 00924590 (152 bytes) ---

void FUN_00924590(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c15d61;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[8] = 0xf;
      param_1[7] = 0;
      *(undefined1 *)(param_1 + 3) = 0;
      FUN_004095b0(param_3 + 2,0,0xffffffff);
      *(undefined2 *)(param_1 + 9) = *(undefined2 *)(param_3 + 9);
      param_1[10] = param_3[10];
      *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)(param_3 + 0xb);
      *(undefined1 *)((int)param_1 + 0x2e) = *(undefined1 *)((int)param_3 + 0x2e);
    }
    param_1 = param_1 + 0xc;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@00924628 @ 00924628 (54 bytes) ---

void Catch_All_00924628(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x30) {
    FUN_00b29d10(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00924660 @ 00924660 (87 bytes) ---

int FUN_00924660(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_00924450(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x30) * -0x30;
}



// --- FUN_009246c0 @ 009246c0 (28 bytes) ---

void __thiscall FUN_009246c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00924340(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_009246e0 @ 009246e0 (83 bytes) ---

int FUN_009246e0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_009243e0(param_1,param_2,param_3,param_3,local_c,local_8);
  return ((param_2 - param_1) / 0x30) * 0x30 + param_3;
}



// --- FUN_00924740 @ 00924740 (64 bytes) ---

void __fastcall FUN_00924740(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00924340(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_00924790 @ 00924790 (87 bytes) ---

void __thiscall
FUN_00924790(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    uVar1 = FUN_009246e0(param_6,*(undefined4 *)(param_1 + 8),param_4);
    FUN_00924340(uVar1,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_009247f0 @ 009247f0 (55 bytes) ---

int __thiscall FUN_009247f0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00924590(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x30 + param_2;
}



// --- FUN_00924830 @ 00924830 (44 bytes) ---

void FUN_00924830(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00924660(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_00924860 @ 00924860 (43 bytes) ---

void __thiscall FUN_00924860(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_009244c0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00924890 @ 00924890 (30 bytes) ---

undefined4 __thiscall FUN_00924890(undefined4 param_1,byte param_2)

{
  FUN_00923cf0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009248c0 @ 009248c0 (578 bytes) ---

void __thiscall
FUN_009248c0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  undefined1 local_4c [12];
  undefined4 uStack_40;
  uint uStack_2c;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15d78;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffa8;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_009242e0(param_5);
  iVar2 = *(int *)(param_1 + 4);
  uVar5 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0x30;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x30;
    }
    if (0x5555555U - iVar1 < param_4) {
      FUN_00538270();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x30;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0x5555555 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x30;
      }
      if (uVar5 < iVar2 + param_4) {
        iVar2 = FUN_00920840();
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_00920860(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_009244c0(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_009247f0(uVar3,param_4,local_4c);
      local_1c = local_1c & 0xffffff00;
      FUN_009244c0(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x30;
      }
      if (iVar2 != 0) {
        FUN_00924340(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x30 + iVar1;
      *(uint *)(param_1 + 8) = (param_4 + iVar4) * 0x30 + iVar1;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if ((uint)((iVar2 - param_3) / 0x30) < param_4) {
        FUN_00924860(param_3,iVar2,param_4 * 0x30 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_009247f0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x30,
                     local_4c);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x30;
        local_8 = 0;
        FUN_00924380(param_3,*(int *)(param_1 + 8) + param_4 * -0x30,local_4c);
      }
      else {
        iVar1 = iVar2 + param_4 * -0x30;
        uVar3 = FUN_00924860(iVar1,iVar2,iVar2);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00924830(param_3,iVar1,iVar2);
        FUN_00924380(param_3,param_4 * 0x30 + param_3,local_4c);
      }
    }
  }
  if (0xf < uStack_2c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(uStack_40);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@00924a7d @ 00924a7d (22 bytes) ---

void Catch_All_00924a7d(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_009246c0(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00924b27 @ 00924b27 (128 bytes) ---

void Catch_All_00924b27(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x30;
  FUN_009246c0(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_EDI * -0x30;
  *(int *)(unaff_EBP + 0x10) = iVar1;
  uVar2 = FUN_00924860(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00924830();
  FUN_00924380();
  if (0xf < *(uint *)(unaff_EBP + -0x28)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x3c));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00924bb0 @ 00924bb0 (171 bytes) ---

void __thiscall FUN_00924bb0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0x30 + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0x30;
      goto LAB_00924c10;
    }
  }
  iVar3 = 0;
LAB_00924c10:
  FUN_009248c0(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = iVar3 * 0x30 + uVar1;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00924c60 @ 00924c60 (157 bytes) ---

void __thiscall FUN_00924c60(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x30) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x30))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00924590(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x30;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00924bb0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00924d00 @ 00924d00 (102 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00924d00(int param_1)

{
  float fVar1;
  char cVar2;
  undefined4 local_8;
  
  if (NAN(*(float *)(param_1 + 0xb8)) == (*(float *)(param_1 + 0xb8) == 0.0)) {
    fVar1 = *(float *)(param_1 + 0xb8) + _DAT_00c46898;
    if ((!NAN(fVar1) && !NAN(_DAT_00d71370)) && fVar1 < _DAT_00d71370 != (fVar1 == _DAT_00d71370)) {
      local_8 = 0;
      cVar2 = FUN_006e3de0(&local_8,0xbba,"..\\ElfSearchWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c0f00(0);
      }
      *(undefined4 *)(param_1 + 0xb8) = 0;
    }
  }
  return;
}



// --- FUN_00924d70 @ 00924d70 (121 bytes) ---

undefined4 __thiscall FUN_00924d70(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if ((((param_2 == 0x3f2) || (param_2 == 0x3fc)) || (param_2 == 0x406)) &&
     (*(int *)(param_1 + 4) != 0)) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 != 0) {
      *param_3 = 1;
      return 1;
    }
    FUN_009bfc70("..\\ElfSearchWnd.cpp",param_2);
  }
  return 0;
}



// --- FUN_00924df0 @ 00924df0 (677 bytes) ---

byte __thiscall FUN_00924df0(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15da8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],2000,0x28ac,"..\\ElfSearchWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x7d1,0x2cee,"..\\ElfSearchWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x7d2,0x1a4,"..\\ElfSearchWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x7d3,0x2cef,"..\\ElfSearchWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x7d4,0x2cf0,"..\\ElfSearchWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x7d8,0x2823,"..\\ElfSearchWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x7d9,0x2824,"..\\ElfSearchWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x7da,0x2825,"..\\ElfSearchWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0xbba,0x2d0b,"..\\ElfSearchWnd.cpp");
  uVar11 = FUN_009ecf20(0xf);
  cVar1 = FUN_006d6e80(&param_2,0x3f2,"..\\ElfSearchWnd.cpp");
  if (cVar1 != '\0') {
    local_14 = FUN_00455150("F0017.dds");
    local_8 = 0;
    iVar12 = FUN_009bbd10(&local_14,0);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_009ecf70(uVar11);
    if (iVar12 != 0) {
      FUN_009c4920(iVar12);
    }
  }
  cVar1 = FUN_006d6e80(&param_2,0x3fc,"..\\ElfSearchWnd.cpp");
  if (cVar1 != '\0') {
    local_14 = FUN_00455150("F0018.dds");
    local_8 = 1;
    iVar12 = FUN_009bbd10(&local_14,0);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_009ecf70(uVar11);
    if (iVar12 != 0) {
      FUN_009c4920(iVar12);
    }
  }
  cVar1 = FUN_006d6e80(&param_2,0x406,"..\\ElfSearchWnd.cpp");
  if (cVar1 != '\0') {
    local_18 = FUN_00455150("F0019.dds");
    local_8 = 2;
    iVar12 = FUN_009bbd10(&local_18,0);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_009ecf70(uVar11);
    if (iVar12 != 0) {
      FUN_009c4920(iVar12);
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  (**(code **)(*param_1 + 0x5c))(0);
  FUN_009bfcb0();
  ExceptionList = local_10;
  return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10;
}



// --- FUN_009250a0 @ 009250a0 (212 bytes) ---

undefined4 __thiscall FUN_009250a0(int param_1,undefined1 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if ((((param_3 != 0x3f2) && (param_3 != 0x3fc)) && (param_3 != 0x406)) ||
     (*(int *)(param_1 + 4) == 0)) {
    return 0;
  }
  uVar6 = 0;
  pTVar5 = &CPicture::RTTI_Type_Descriptor;
  pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_009c0700(param_3);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  if (iVar2 == 0) {
    FUN_009bfc70("..\\ElfSearchWnd.cpp",param_3);
    return 0;
  }
  *param_2 = 1;
  if (param_3 == 0x3f2) {
    uVar1 = 0x2850;
  }
  else if (param_3 == 0x3fc) {
    uVar1 = 0x2851;
  }
  else {
    if (param_3 != 0x406) {
      return 1;
    }
    uVar1 = 0x284f;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar1);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    FUN_005000d0(iVar2 + 4);
    return 1;
  }
  FUN_005000d0(*(undefined4 *)(iVar2 + 4));
  return 1;
}



// --- FUN_00925180 @ 00925180 (112 bytes) ---

undefined4 * __fastcall FUN_00925180(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15dc8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CElfSearchWnd::vftable;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  local_8 = 1;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  FUN_009c0290(0x9c);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009251f0 @ 009251f0 (91 bytes) ---

void __fastcall FUN_009251f0(undefined4 *param_1)

{
  *param_1 = CElfSearchWnd::vftable;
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



// --- FUN_00925250 @ 00925250 (1307 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009254e4) */
/* WARNING: Removing unreachable block (ram,0x009255a0) */
/* WARNING: Removing unreachable block (ram,0x0092565e) */

void __fastcall FUN_00925250(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  long lVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined1 local_3c [4];
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15de2;
  local_10 = ExceptionList;
  iVar8 = 0x834;
  local_20 = 10;
  ExceptionList = &local_10;
  local_14 = param_1;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar12 = 0;
      pTVar11 = &CText::RTTI_Type_Descriptor;
      pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      uVar3 = FUN_009c0700(iVar8);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
      if (piVar4 == (int *)0x0) {
        FUN_009bfc70("..\\ElfSearchWnd.cpp",iVar8);
      }
      else {
        (**(code **)(*piVar4 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      }
    }
    iVar8 = iVar8 + 1;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  local_20 = 0;
  local_18 = 0;
  local_1c = 0;
  do {
    while( true ) {
      uVar1 = local_1c;
      if ((*(int *)(param_1 + 0xa8) == 0) ||
         ((uint)((*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x1c) <= local_18)) {
        if ((short)local_20 == 0) {
          local_28 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ced);
          if (*(uint *)(local_28 + 0x18) < 0x10) {
            local_28 = local_28 + 4;
          }
          else {
            local_28 = *(int *)(local_28 + 4);
          }
          local_2c = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
          local_24 = 0x3ea;
          local_20 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x9c,&local_24);
        }
        ExceptionList = local_10;
        return;
      }
      if (0x117 < local_1c) {
        ExceptionList = local_10;
        return;
      }
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_8 = 0;
      if ((*(int *)(param_1 + 0xa8) == 0) ||
         ((uint)((*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x1c) <= local_18)) {
        FUN_004dd294();
      }
      iVar8 = *(int *)(param_1 + 0xa8) + uVar1;
      if (*(uint *)(iVar8 + 0x18) < 0x10) {
        iVar8 = iVar8 + 4;
      }
      else {
        iVar8 = *(int *)(iVar8 + 4);
      }
      FUN_004ff6b0(iVar8,0x2c,local_3c);
      if ((local_38 == 0) || ((local_34 - local_38) / 0x1c != 6)) {
        local_2c = 0x3ea;
        local_28 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x9c,&local_2c);
        if (local_38 == 0) {
          ExceptionList = local_10;
          return;
        }
        FUN_004fd590(local_38,local_34,local_3c,local_28);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
      if (*(int *)(param_1 + 4) != 0) break;
LAB_00925670:
      local_8 = 0xffffffff;
      if (local_38 != 0) {
        FUN_004fd590(local_38,local_34,local_3c,local_28);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
      local_18 = local_18 + 1;
      local_1c = local_1c + 0x1c;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
    }
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    iVar8 = local_18 + 0x834;
    uVar3 = FUN_009c0700(iVar8);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\ElfSearchWnd.cpp",iVar8);
      param_1 = local_14;
      goto LAB_00925670;
    }
    if ((local_38 == 0) ||
       (iVar8 = local_34 - local_38 >> 0x1f, (local_34 - local_38) / 0x1c + iVar8 == iVar8)) {
      FUN_004dd294();
    }
    FUN_004095b0(local_38,0,0xffffffff);
    local_8 = CONCAT31(local_8._1_3_,1);
    if ((local_38 == 0) ||
       (iVar8 = local_34 - local_38 >> 0x1f, (local_34 - local_38) / 0x1c + iVar8 == iVar8)) {
      FUN_004dd294();
    }
    if (*(uint *)(local_38 + 0x18) < 0x10) {
      pcVar7 = (char *)(local_38 + 4);
    }
    else {
      pcVar7 = *(char **)(local_38 + 4);
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    lVar5 = _atol(pcVar7);
    iVar8 = FUN_00603010(lVar5);
    param_1 = local_14;
    if (iVar8 == 0) goto LAB_00925670;
    FUN_0062eb70();
    cVar2 = FUN_0046d9f0(&DAT_00c4f132);
    if (cVar2 == '\0') {
      if ((local_38 == 0) ||
         (iVar8 = local_34 - local_38 >> 0x1f, (local_34 - local_38) / 0x1c + iVar8 == iVar8)) {
        FUN_004dd294();
      }
      if (*(uint *)(local_38 + 0x18) < 0x10) {
        pcVar7 = (char *)(local_38 + 4);
      }
      else {
        pcVar7 = *(char **)(local_38 + 4);
      }
      lVar5 = _atol(pcVar7);
      FUN_00604210(lVar5);
      cVar2 = FUN_0067f040(lVar5);
      if (cVar2 == '\0') {
        if ((local_38 == 0) ||
           (iVar8 = local_34 - local_38 >> 0x1f, (local_34 - local_38) / 0x1c + iVar8 == iVar8)) {
          FUN_004dd294();
        }
        if (*(uint *)(local_38 + 0x18) < 0x10) {
          pcVar7 = (char *)(local_38 + 4);
        }
        else {
          pcVar7 = *(char **)(local_38 + 4);
        }
        lVar5 = _atol(pcVar7);
        FUN_00604210(lVar5);
        cVar2 = FUN_0067e760(lVar5);
        if (cVar2 == '\0') {
          puVar6 = (undefined4 *)FUN_0062eb70();
          (**(code **)(*piVar4 + 0x48))(*puVar6,DAT_00d44290,1);
          local_20 = local_20 + 1;
          param_1 = local_14;
          goto LAB_00925670;
        }
      }
      local_8 = 0xffffffff;
      FUN_004fdc20();
      local_18 = local_18 + 1;
      local_1c = local_1c + 0x1c;
      param_1 = local_14;
    }
    else {
      local_8 = 0xffffffff;
      if (local_38 != 0) {
        FUN_004fd590(local_38,local_34,local_3c,local_28);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
      local_18 = local_18 + 1;
      local_1c = local_1c + 0x1c;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      param_1 = local_14;
    }
  } while( true );
}



// --- FUN_00925790 @ 00925790 (1093 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0092582e) */
/* WARNING: Removing unreachable block (ram,0x00925868) */
/* WARNING: Removing unreachable block (ram,0x0092587c) */
/* WARNING: Removing unreachable block (ram,0x00925877) */
/* WARNING: Removing unreachable block (ram,0x0092587f) */
/* WARNING: Removing unreachable block (ram,0x009258a1) */
/* WARNING: Removing unreachable block (ram,0x0092589c) */
/* WARNING: Removing unreachable block (ram,0x009258a4) */
/* WARNING: Removing unreachable block (ram,0x009258c6) */
/* WARNING: Removing unreachable block (ram,0x009258c1) */
/* WARNING: Removing unreachable block (ram,0x009258c9) */
/* WARNING: Removing unreachable block (ram,0x009258f8) */
/* WARNING: Removing unreachable block (ram,0x00925900) */
/* WARNING: Removing unreachable block (ram,0x009258fc) */
/* WARNING: Removing unreachable block (ram,0x00925914) */
/* WARNING: Removing unreachable block (ram,0x00925943) */
/* WARNING: Removing unreachable block (ram,0x0092595d) */
/* WARNING: Removing unreachable block (ram,0x00925965) */
/* WARNING: Removing unreachable block (ram,0x00925961) */
/* WARNING: Removing unreachable block (ram,0x00925979) */
/* WARNING: Removing unreachable block (ram,0x009259a8) */
/* WARNING: Removing unreachable block (ram,0x009259c2) */
/* WARNING: Removing unreachable block (ram,0x009259ca) */
/* WARNING: Removing unreachable block (ram,0x009259c6) */
/* WARNING: Removing unreachable block (ram,0x009259dd) */
/* WARNING: Removing unreachable block (ram,0x00925a06) */
/* WARNING: Removing unreachable block (ram,0x00925a54) */
/* WARNING: Removing unreachable block (ram,0x00925a22) */
/* WARNING: Removing unreachable block (ram,0x00925a3b) */
/* WARNING: Removing unreachable block (ram,0x00925a36) */
/* WARNING: Removing unreachable block (ram,0x00925a3e) */
/* WARNING: Removing unreachable block (ram,0x00925a59) */
/* WARNING: Removing unreachable block (ram,0x00925a72) */
/* WARNING: Removing unreachable block (ram,0x00925a86) */
/* WARNING: Removing unreachable block (ram,0x00925a81) */
/* WARNING: Removing unreachable block (ram,0x00925a89) */
/* WARNING: Removing unreachable block (ram,0x00925a9d) */
/* WARNING: Removing unreachable block (ram,0x00925aba) */
/* WARNING: Removing unreachable block (ram,0x00925ace) */
/* WARNING: Removing unreachable block (ram,0x00925ac9) */
/* WARNING: Removing unreachable block (ram,0x00925ad1) */
/* WARNING: Removing unreachable block (ram,0x00925af3) */
/* WARNING: Removing unreachable block (ram,0x00925aee) */
/* WARNING: Removing unreachable block (ram,0x00925af6) */
/* WARNING: Removing unreachable block (ram,0x00925b21) */
/* WARNING: Removing unreachable block (ram,0x00925b1a) */
/* WARNING: Removing unreachable block (ram,0x00925b23) */
/* WARNING: Removing unreachable block (ram,0x00925b4c) */
/* WARNING: Removing unreachable block (ram,0x00925b6c) */
/* WARNING: Removing unreachable block (ram,0x00925b8a) */
/* WARNING: Removing unreachable block (ram,0x00925bad) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00925790(int param_1,short param_2)

{
  uint uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c15df4;
  local_10 = ExceptionList;
  if (-1 < param_2) {
    if (*(int *)(param_1 + 0xa8) == 0) {
      ExceptionList = (void *)0x0;
    }
    else {
      ExceptionList = (void *)((*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x1c);
    }
    if (param_2 < (short)ExceptionList) {
      local_8 = 0;
      ExceptionList = &local_10;
      FUN_004fb4e0((int)param_2);
      FUN_004ff6b0();
      ExceptionList = (void *)FUN_004fdc20();
    }
  }
  uVar1 = (uint)ExceptionList & 0xffffff00;
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00925be0 @ 00925be0 (285 bytes) ---

undefined4 __thiscall FUN_00925be0(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ElfSearchWnd.cpp",0x8c);
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 == 3000) {
    (**(code **)(*param_1 + 0x5c))(0);
    local_14 = 0x3ea;
    local_10 = 1;
    iVar4 = *DAT_00d76b9c;
    puVar2 = &local_14;
  }
  else {
    if (uVar1 == 0xbb9) {
      local_20 = 0xd8;
      local_1c = 0x9c;
      local_18 = 0x2d09;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_20);
      return 1;
    }
    if (uVar1 != 0xbba) {
      if (uVar1 < 0x834) {
        return 1;
      }
      if (0x83d < uVar1) {
        return 1;
      }
      if ((int)(short)param_1[0x2d] == uVar1 - 0x834) {
        return 1;
      }
      uVar3 = FUN_00925790(uVar1 - 0x834);
      return uVar3;
    }
    FUN_0063d4c0(1,0x1b,&DAT_00c4f132);
    local_c = 0x3ea;
    local_8 = 1;
    iVar4 = *DAT_00d76b9c;
    puVar2 = &local_c;
  }
  (**(code **)(iVar4 + 0x10))(0x9c,puVar2);
  return 1;
}



// --- FUN_00925d00 @ 00925d00 (411 bytes) ---

undefined4 __thiscall FUN_00925d00(int param_1,int param_2)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *_Str;
  undefined1 local_44 [4];
  undefined4 local_40;
  uint local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15e0e;
  local_10 = ExceptionList;
  uVar4 = *(int *)(*(int *)(param_2 + 8) + 4) - 0x834;
  if (*(int *)(param_1 + 0xa8) != 0) {
    if (uVar4 < (uint)((*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x1c)) {
      ExceptionList = &local_10;
      if (uVar4 != (int)*(short *)(param_1 + 0xb4)) {
        ExceptionList = &local_10;
        FUN_00925790(uVar4);
      }
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      local_8 = 0;
      iVar1 = FUN_004fb4e0(uVar4);
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_004ff6b0(iVar1,0x2c,local_28);
      iVar1 = FUN_004fb4e0(0);
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        _Str = (char *)(iVar1 + 4);
      }
      else {
        _Str = *(char **)(iVar1 + 4);
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      lVar2 = _atol(_Str);
      iVar1 = FUN_00603010(lVar2);
      if (iVar1 == 0) {
        local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2cf5);
        if (*(uint *)(local_14 + 0x18) < 0x10) {
          local_14 = local_14 + 4;
        }
        else {
          local_14 = *(int *)(local_14 + 4);
        }
        local_18 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      }
      else {
        puVar3 = (undefined4 *)FUN_0062eb70();
        FUN_00409840(*puVar3);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_006d23b0(0xe,*(undefined4 *)(iVar1 + 4),local_44,0,0,0,0xffffffff);
        if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_40);
        }
      }
      FUN_004fdc20();
      ExceptionList = local_10;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00925ec0 @ 00925ec0 (386 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00925ec0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 ****ppppuVar4;
  int iVar5;
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15e20;
  local_10 = ExceptionList;
  iVar1 = *param_2;
  if (iVar1 == 0x148) {
    ExceptionList = &local_10;
    FUN_005fdb20();
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
    FUN_004095b0(piVar2[2],0,0xffffffff);
    local_8 = 0;
    ppppuVar4 = (undefined4 ****)local_30[0];
    if (local_1c < 0x10) {
      ppppuVar4 = local_30;
    }
    FUN_004ff6b0(ppppuVar4,0x3a,param_1 + 0x29);
    if ((param_1[0x2a] == 0) ||
       (iVar5 = param_1[0x2b] - param_1[0x2a], iVar1 = iVar5 >> 0x1f, iVar5 / 0x1c + iVar1 == iVar1)
       ) {
      local_18 = 0x3ea;
      local_14 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x9c,&local_18);
    }
    else {
      FUN_00925250();
      FUN_00925790((short)param_1[0x2d]);
    }
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
  }
  else {
    if (iVar1 == 0x3e9) {
      param_2 = (int *)0x0;
      ExceptionList = &local_10;
      cVar3 = FUN_006e3de0(&param_2,0xbba,"..\\ElfSearchWnd.cpp");
      if (cVar3 != '\0') {
        FUN_009c0f00(3);
        param_1[0x2e] = _DAT_00d71370;
      }
      (**(code **)(*param_1 + 0x5c))(1);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar1 == 0x3ea) {
      ExceptionList = &local_10;
      (**(code **)(*param_1 + 0x5c))(0);
      FUN_009bca80(param_1,0);
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00926050 @ 00926050 (30 bytes) ---

undefined4 __thiscall FUN_00926050(undefined4 param_1,byte param_2)

{
  FUN_009251f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00926080 @ 00926080 (98 bytes) ---

byte __thiscall FUN_00926080(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbb9,500,"..\\ElfBetWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbba,0x127,"..\\ElfBetWnd.cpp");
  FUN_009bfcb0();
  return bVar2 & 1 & bVar3;
}



// --- FUN_009260f0 @ 009260f0 (41 bytes) ---

undefined4 FUN_009260f0(int param_1,undefined4 *param_2)

{
  if ((param_1 != 0xfa2) && (param_1 != 0xfa1)) {
    return 0;
  }
  *param_2 = 2;
  return 1;
}



// --- FUN_00926120 @ 00926120 (132 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_00926120(int param_1)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,&DAT_00c99890,"UI.log","..\\ElfBetWnd.cpp",0xa4);
  }
  iVar1 = FUN_00604250(param_1);
  if (iVar1 != 0) {
    pfVar2 = (float *)FUN_0062ed40();
    FUN_00604280();
    pfVar3 = (float *)FUN_0062ed40();
    if (_DAT_00c8b618 < ABS(*pfVar3 - *pfVar2) ==
        (NAN(_DAT_00c8b618) || NAN(ABS(*pfVar3 - *pfVar2)))) {
      if (ABS(pfVar3[1] - pfVar2[1]) <= _DAT_00c8b618) {
        return 0;
      }
    }
  }
  return 1;
}



// --- FUN_009261b0 @ 009261b0 (112 bytes) ---

void __thiscall FUN_009261b0(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  *(undefined1 *)(param_1 + 0xa4) = param_2;
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x834);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBetWnd.cpp",0x834);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(*(undefined1 *)(param_1 + 0xa4));
    }
  }
  return;
}



// --- FUN_00926220 @ 00926220 (134 bytes) ---

void __thiscall FUN_00926220(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xbba);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfBetWnd.cpp",0xbba);
    }
    else {
      if (((param_2 == '\0') && (*(char *)(param_1 + 0xa5) != '\0')) &&
         (*(char *)(param_1 + 0xa4) != '\0')) {
        FUN_009c0f00(0);
        return;
      }
      FUN_009c0f00(3);
    }
  }
  return;
}



// --- FUN_009262b0 @ 009262b0 (187 bytes) ---

void __fastcall FUN_009262b0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x898);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBetWnd.cpp",0x898);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(*(undefined1 *)(param_1 + 0xa5));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x834);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBetWnd.cpp",0x834);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(*(undefined1 *)(param_1 + 0xa4));
    }
  }
  return;
}



// --- FUN_00926370 @ 00926370 (82 bytes) ---

undefined4 __thiscall FUN_00926370(int param_1,int param_2)

{
  char cVar1;
  
  if (*(int *)(*(int *)(param_2 + 8) + 4) == 0xfa2) {
    param_2 = 0;
    cVar1 = FUN_006e3e40(&param_2,0xfa2,"..\\ElfBetWnd.cpp");
    if ((cVar1 == '\0') || (0 < *(int *)(param_2 + 0x1c))) {
      *(undefined1 *)(param_1 + 0xa6) = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_009263d0 @ 009263d0 (175 bytes) ---

void __thiscall FUN_009263d0(int param_1,undefined2 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfBetWnd.cpp",param_2);
    }
    else {
      *(int *)(iVar2 + 0x1c) = param_3;
      if (param_3 != 0) {
        FUN_009c3c50(param_3,0,0);
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_3);
        FUN_006d40c0(iVar2,param_3);
        if (1 < *(ushort *)(iVar3 + 0x19e)) {
          FUN_009c39f0(param_4,0xffffff,0);
          return;
        }
        FUN_009c39f0(0,0xffffff,0);
      }
    }
  }
  return;
}



// --- FUN_00926480 @ 00926480 (1185 bytes) ---

undefined4 __thiscall
FUN_00926480(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,int param_5)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15e3b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00604210();
  if (param_3 == 0xfa2) {
    iVar2 = FUN_00694510(*(undefined2 *)(param_1 + 0xa8),*(undefined2 *)(param_1 + 0xaa));
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) != 0)) {
      *param_2 = 1;
      *(int *)(param_5 + 0x48) = iVar2;
      *(undefined1 *)(param_5 + 0x4d) = 0;
      *(undefined1 *)(param_5 + 0x4c) = 0;
      ExceptionList = local_10;
      return 1;
    }
  }
  else if (4000 < param_3) {
    if (*(int *)(param_1 + 0xcc) == 0) {
      iVar2 = FUN_00401370(0xf4);
      local_8 = 0;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_006c3880();
      }
      local_8 = 0xffffffff;
      *(int *)(param_1 + 0xcc) = iVar2;
      if (iVar2 == 0) {
        ExceptionList = local_10;
        return 0;
      }
    }
    if ((*(int *)(param_1 + 0xc0) != 0) &&
       ((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x1c == 0x1c)) {
      iVar2 = FUN_004fb4e0(8);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar5 = (char *)(iVar2 + 4);
      }
      else {
        pcVar5 = *(char **)(iVar2 + 4);
      }
      uVar3 = _atol(pcVar5);
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar3 & 0xffff);
      if (iVar2 != 0) {
        *(uint *)(*(int *)(param_1 + 0xcc) + 0x5c) = uVar3 & 0xffff;
        iVar2 = FUN_004fb4e0(0x1a);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          pcVar5 = (char *)(iVar2 + 4);
        }
        else {
          pcVar5 = *(char **)(iVar2 + 4);
        }
        lVar4 = _atol(pcVar5);
        *(short *)(*(int *)(param_1 + 0xcc) + 0x6c) = (short)lVar4;
        iVar2 = FUN_004fb4e0(0x1b);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          pcVar5 = (char *)(iVar2 + 4);
        }
        else {
          pcVar5 = *(char **)(iVar2 + 4);
        }
        lVar4 = _atol(pcVar5);
        *(short *)(*(int *)(param_1 + 0xcc) + 0x6e) = (short)lVar4;
        iVar2 = FUN_004fb4e0(0xb);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          pcVar5 = (char *)(iVar2 + 4);
        }
        else {
          pcVar5 = *(char **)(iVar2 + 4);
        }
        lVar4 = _atol(pcVar5);
        *(short *)(*(int *)(param_1 + 0xcc) + 0x96) = (short)lVar4;
        iVar2 = FUN_004fb4e0(10);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          pcVar5 = (char *)(iVar2 + 4);
        }
        else {
          pcVar5 = *(char **)(iVar2 + 4);
        }
        lVar4 = _atol(pcVar5);
        pbVar1 = (byte *)(*(int *)(param_1 + 0xcc) + 0x91);
        *pbVar1 = *pbVar1 ^ (*(byte *)(*(int *)(param_1 + 0xcc) + 0x91) ^ (byte)lVar4) & 7;
        iVar2 = FUN_004fb4e0(0xc);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          pcVar5 = (char *)(iVar2 + 4);
        }
        else {
          pcVar5 = *(char **)(iVar2 + 4);
        }
        lVar4 = _atol(pcVar5);
        *(short *)(*(int *)(param_1 + 0xcc) + 0xac) = (short)lVar4;
        iVar2 = FUN_004fb4e0(0xd);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          pcVar5 = (char *)(iVar2 + 4);
        }
        else {
          pcVar5 = *(char **)(iVar2 + 4);
        }
        lVar4 = _atol(pcVar5);
        *(short *)(*(int *)(param_1 + 0xcc) + 0xa6) = (short)lVar4;
        iVar2 = FUN_004fb4e0(0xe);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          pcVar5 = (char *)(iVar2 + 4);
        }
        else {
          pcVar5 = *(char **)(iVar2 + 4);
        }
        lVar4 = _atol(pcVar5);
        *(short *)(*(int *)(param_1 + 0xcc) + 0x98) = (short)lVar4;
        iVar2 = FUN_004fb4e0(0xf);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          pcVar5 = (char *)(iVar2 + 4);
        }
        else {
          pcVar5 = *(char **)(iVar2 + 4);
        }
        lVar4 = _atol(pcVar5);
        *(short *)(*(int *)(param_1 + 0xcc) + 0x9a) = (short)lVar4;
        iVar2 = FUN_004fb4e0(0x10);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          pcVar5 = (char *)(iVar2 + 4);
        }
        else {
          pcVar5 = *(char **)(iVar2 + 4);
        }
        lVar4 = _atol(pcVar5);
        *(short *)(*(int *)(param_1 + 0xcc) + 0x9c) = (short)lVar4;
        iVar2 = FUN_004fb4e0(0x11);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          pcVar5 = (char *)(iVar2 + 4);
        }
        else {
          pcVar5 = *(char **)(iVar2 + 4);
        }
        lVar4 = _atol(pcVar5);
        *(short *)(*(int *)(param_1 + 0xcc) + 0x9e) = (short)lVar4;
        iVar2 = FUN_004fb4e0(0x12);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          pcVar5 = (char *)(iVar2 + 4);
        }
        else {
          pcVar5 = *(char **)(iVar2 + 4);
        }
        lVar4 = _atol(pcVar5);
        *(short *)(*(int *)(param_1 + 0xcc) + 0xa0) = (short)lVar4;
        iVar2 = FUN_004fb4e0(0x13);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          pcVar5 = (char *)(iVar2 + 4);
        }
        else {
          pcVar5 = *(char **)(iVar2 + 4);
        }
        lVar4 = _atol(pcVar5);
        *(short *)(*(int *)(param_1 + 0xcc) + 0xa2) = (short)lVar4;
        iVar2 = FUN_004fb4e0(0x14);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          pcVar5 = (char *)(iVar2 + 4);
        }
        else {
          pcVar5 = *(char **)(iVar2 + 4);
        }
        lVar4 = _atol(pcVar5);
        *(short *)(*(int *)(param_1 + 0xcc) + 0x60) = (short)lVar4;
        iVar2 = FUN_004fb4e0(0x15);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          pcVar5 = (char *)(iVar2 + 4);
        }
        else {
          pcVar5 = *(char **)(iVar2 + 4);
        }
        lVar4 = _atol(pcVar5);
        *(short *)(*(int *)(param_1 + 0xcc) + 0x62) = (short)lVar4;
        iVar2 = FUN_004fb4e0(0x16);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          pcVar5 = (char *)(iVar2 + 4);
        }
        else {
          pcVar5 = *(char **)(iVar2 + 4);
        }
        lVar4 = _atol(pcVar5);
        *(short *)(*(int *)(param_1 + 0xcc) + 100) = (short)lVar4;
        iVar2 = FUN_004fb4e0(0x17);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          pcVar5 = (char *)(iVar2 + 4);
        }
        else {
          pcVar5 = *(char **)(iVar2 + 4);
        }
        lVar4 = _atol(pcVar5);
        *(short *)(*(int *)(param_1 + 0xcc) + 0x66) = (short)lVar4;
        iVar2 = FUN_004fb4e0(0x18);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          pcVar5 = (char *)(iVar2 + 4);
        }
        else {
          pcVar5 = *(char **)(iVar2 + 4);
        }
        lVar4 = _atol(pcVar5);
        *(short *)(*(int *)(param_1 + 0xcc) + 0x68) = (short)lVar4;
        iVar2 = FUN_004fb4e0(0x19);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          pcVar5 = (char *)(iVar2 + 4);
        }
        else {
          pcVar5 = *(char **)(iVar2 + 4);
        }
        lVar4 = _atol(pcVar5);
        *(short *)(*(int *)(param_1 + 0xcc) + 0x6a) = (short)lVar4;
        *(undefined4 *)(param_5 + 0x48) = *(undefined4 *)(param_1 + 0xcc);
        *(undefined1 *)(param_5 + 0x4d) = 0;
        *(undefined1 *)(param_5 + 0x4c) = 0;
        *param_2 = 1;
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00926930 @ 00926930 (170 bytes) ---

void __thiscall FUN_00926930(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int local_1c [2];
  undefined4 local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  uVar1 = param_2;
  FUN_009bfd00(param_2);
  if ((char)uVar1 != '\0') {
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      param_2 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
    }
    piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
    FUN_006d8240(local_1c);
    local_c = *piVar3 - local_1c[0];
    if (local_c < 0) {
      local_c = 0;
    }
    local_8 = piVar3[1];
    local_10 = &local_c;
    local_14 = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_14);
    FUN_00926220(0);
    FUN_009262b0();
  }
  return;
}



// --- FUN_009269e0 @ 009269e0 (352 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009269e0(int param_1,uint param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_24 [16];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15e55;
  local_10 = ExceptionList;
  uVar7 = param_2 & 0xffff;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CSlot::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    ExceptionList = &local_10;
    uVar4 = FUN_009c0700(uVar7);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBetWnd.cpp",uVar7);
    }
    else {
      FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
      local_8 = 0;
      piVar5[7] = 0;
      FUN_009c1f20();
      FUN_009ecf20(0xe);
      param_2 = FUN_00455150("Slot32.dds");
      local_8._0_1_ = 1;
      local_14 = FUN_009bbd10(&param_2,1);
      iVar3 = param_2;
      local_8 = (uint)local_8._1_3_ << 8;
      if (param_2 != 0) {
        uVar2 = *(undefined2 *)(param_2 + -2);
        piVar6 = (int *)(param_2 + -8);
        LOCK();
        iVar1 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(iVar3,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      FUN_009ecf70(DAT_00d4499c);
      if (local_14 != 0) {
        FUN_009c4920(local_14);
        (**(code **)(*piVar5 + 0x34))(local_24);
      }
      FUN_009c39f0(0,0xffffff,0);
      local_8 = 0xffffffff;
      FUN_009d79a0();
    }
  }
  ExceptionList = local_10;
  return;
}



