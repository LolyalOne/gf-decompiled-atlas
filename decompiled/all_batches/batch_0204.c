// === GrandFantasia.exe FULL DECOMPILE batch_0204.c (funcs 8121..8160 / 52225) ===

// --- FUN_006052b0 @ 006052b0 (112 bytes) ---

void __thiscall FUN_006052b0(int param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0xd0);
  piVar2 = (int *)*piVar1;
  while( true ) {
    if (param_1 == -0xcc) {
      FUN_004dd294();
    }
    if (piVar2 == piVar1) break;
    FUN_00b36cd0();
    if (param_1 == -0xcc) {
      FUN_004dd294();
    }
    if (piVar2 == (int *)*(int *)(param_1 + 0xd0)) {
      FUN_004dd294();
    }
    (*param_2)(piVar2[4],param_3);
  }
  return;
}



// --- FUN_00605320 @ 00605320 (115 bytes) ---

void __thiscall FUN_00605320(int param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0xd0);
  piVar2 = (int *)*piVar1;
  while( true ) {
    if (param_1 == -0xcc) {
      FUN_004dd294();
    }
    if (piVar2 == piVar1) break;
    FUN_00b36cd0();
    if (param_1 == -0xcc) {
      FUN_004dd294();
    }
    if (piVar2 == (int *)*(int *)(param_1 + 0xd0)) {
      FUN_004dd294();
    }
    (*param_2)(piVar2[4],param_3);
  }
  return;
}



// --- FUN_006053a0 @ 006053a0 (100 bytes) ---

void __fastcall FUN_006053a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) break;
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    (**(code **)(**(int **)(iVar1 + 0x10) + 8))();
    FUN_00b36cd0();
  }
  return;
}



// --- FUN_00605410 @ 00605410 (92 bytes) ---

void __thiscall FUN_00605410(int param_1,int *param_2,float *param_3)

{
  int iVar1;
  int *piVar2;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = FUN_00604f90(param_3);
  local_8 = iVar1;
  if (param_1 == 0) {
    FUN_004dd294();
  }
  local_c = param_1;
  if ((iVar1 == *(int *)(param_1 + 4)) || (*param_3 < *(float *)(iVar1 + 0xc))) {
    local_10 = *(int *)(param_1 + 4);
    local_14 = param_1;
    piVar2 = &local_14;
  }
  else {
    piVar2 = &local_c;
  }
  iVar1 = piVar2[1];
  *param_2 = *piVar2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00605470 @ 00605470 (90 bytes) ---

void __thiscall
FUN_00605470(int param_1,int *param_2,int param_3,void *param_4,int param_5,void *param_6)

{
  rsize_t _DstSize;
  int iVar1;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    iVar1 = *(int *)(param_1 + 8) - (int)param_6 >> 2;
    _DstSize = iVar1 * 4;
    if (0 < iVar1) {
      _memmove_s(param_4,_DstSize,param_6,_DstSize);
    }
    *(void **)(param_1 + 8) = (void *)(_DstSize + (int)param_4);
  }
  param_2[1] = (int)param_4;
  *param_2 = param_3;
  return;
}



// --- FUN_006054d0 @ 006054d0 (142 bytes) ---

undefined4 __thiscall FUN_006054d0(int param_1,undefined4 *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_14 [12];
  int local_8;
  
  piVar3 = (int *)FUN_0067d110(local_14,&param_2);
  iVar1 = *piVar3;
  iVar2 = piVar3[1];
  local_8 = *(int *)(param_1 + 4);
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (iVar2 != local_8) {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar1 + 4)) {
      FUN_004dd294();
    }
    param_2 = *(undefined4 **)(iVar2 + 0x10);
    FUN_006a3000(local_14,iVar1,iVar2);
    if ((param_3 != '\0') && (param_2 != (undefined4 *)0x0)) {
      (**(code **)*param_2)(1);
    }
    return 1;
  }
  return 0;
}



// --- FUN_00605560 @ 00605560 (175 bytes) ---

void __thiscall FUN_00605560(int param_1,uint param_2)

{
  rsize_t _DstSize;
  void *_Src;
  uint uVar1;
  void *_Dst;
  uint extraout_EDX;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_2;
  if (0x3fffffff < param_2) {
    FUN_006a2a70();
    uVar2 = extraout_EDX;
  }
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 2;
  }
  if (uVar1 < uVar2) {
    _Dst = (void *)FUN_00674370(uVar2,0);
    uVar2 = *(uint *)(param_1 + 8);
    if (uVar2 < *(uint *)(param_1 + 4)) {
      FUN_004dd294();
    }
    _Src = *(void **)(param_1 + 4);
    if (*(void **)(param_1 + 8) < _Src) {
      FUN_004dd294();
    }
    iVar3 = (int)(uVar2 - (int)_Src) >> 2;
    if (iVar3 != 0) {
      _DstSize = iVar3 * 4;
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(int *)(param_1 + 4));
    }
    *(void **)(param_1 + 4) = _Dst;
    *(void **)(param_1 + 0xc) = (void *)((int)_Dst + param_2 * 4);
    *(void **)(param_1 + 8) = _Dst;
  }
  return;
}



// --- FUN_00605620 @ 00605620 (187 bytes) ---

void __thiscall FUN_00605620(int param_1,int *param_2,float *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  cVar1 = *(char *)((int)puVar2 + 0x15);
  bVar5 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  puVar4 = *(undefined4 **)(param_1 + 4);
  while (cVar1 == '\0') {
    local_8._1_3_ = (uint3)((uint)local_8 >> 8);
    if ((float)puVar2[3] <= *param_3) {
      puVar7 = (undefined4 *)puVar2[2];
      local_8 = (uint)local_8._1_3_ << 8;
    }
    else {
      puVar7 = (undefined4 *)*puVar2;
      local_8 = CONCAT31(local_8._1_3_,1);
    }
    bVar5 = *param_3 < (float)puVar2[3];
    puVar4 = puVar2;
    puVar2 = puVar7;
    cVar1 = *(char *)((int)puVar7 + 0x15);
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      iVar8 = 1;
      goto LAB_00605680;
    }
    FUN_00a98aa0();
  }
  iVar8 = local_8;
  if (*param_3 <= (float)local_c[3]) {
    *(undefined1 *)(param_2 + 2) = 0;
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    return;
  }
LAB_00605680:
  piVar6 = (int *)FUN_006ae3b0(&local_10,iVar8,puVar4,param_3);
  iVar8 = *piVar6;
  iVar3 = piVar6[1];
  *(undefined1 *)(param_2 + 2) = 1;
  *param_2 = iVar8;
  param_2[1] = iVar3;
  return;
}



// --- FUN_006056e0 @ 006056e0 (485 bytes) ---

undefined4 * __thiscall
FUN_006056e0(int param_1,undefined4 *param_2,int param_3,int param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_006ae3b0(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar2 = param_4;
  if (param_4 == local_8) {
    pfVar5 = param_5;
    if (*param_5 < *(float *)(param_4 + 0xc)) {
      FUN_006ae3b0(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (iVar1 != param_1)) {
      FUN_004dd294();
    }
    pfVar5 = param_5;
    if (iVar2 == local_8) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      cVar3 = FUN_00604ea0(iVar1 + 0xc,param_5);
      if (cVar3 != '\0') {
        FUN_006ae3b0(param_2,0,iVar1,pfVar5);
        return param_2;
      }
    }
    else {
      cVar3 = FUN_00604ea0(param_5,iVar2 + 0xc);
      if (cVar3 != '\0') {
        local_c = param_3;
        local_8 = iVar2;
        FUN_00a98aa0();
        cVar3 = FUN_00604ea0(local_8 + 0xc,pfVar5);
        if (cVar3 != '\0') {
          if (*(char *)(*(int *)(local_8 + 8) + 0x15) != '\0') {
            FUN_006ae3b0(param_2,0,local_8,pfVar5);
            return param_2;
          }
          FUN_006ae3b0(param_2,1,iVar2,pfVar5);
          return param_2;
        }
      }
      cVar3 = FUN_00604ea0(iVar2 + 0xc,pfVar5);
      if (cVar3 != '\0') {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar2;
        param_3 = param_1;
        FUN_00b36cd0();
        cVar3 = FUN_00629240(&param_3);
        if (cVar3 == '\0') {
          cVar3 = FUN_00604ea0(pfVar5,local_8 + 0xc);
          if (cVar3 == '\0') goto LAB_006058a1;
        }
        if (*(char *)(*(int *)(iVar2 + 8) + 0x15) != '\0') {
          FUN_006ae3b0(param_2,0,iVar2,pfVar5);
          return param_2;
        }
        FUN_006ae3b0(param_2,1,local_8,pfVar5);
        return param_2;
      }
    }
  }
LAB_006058a1:
  puVar4 = (undefined4 *)FUN_00605620(local_10,pfVar5);
  *param_2 = *puVar4;
  param_2[1] = puVar4[1];
  return param_2;
}



// --- FUN_006058d0 @ 006058d0 (113 bytes) ---

int __thiscall FUN_006058d0(int param_1,float *param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 local_14 [8];
  float local_c [2];
  
  iVar1 = FUN_00604f90(param_2);
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if ((iVar1 == *(int *)(param_1 + 4)) || (*param_2 < *(float *)(iVar1 + 0xc))) {
    local_c[0] = *param_2;
    local_c[1] = 0.0;
    piVar2 = (int *)FUN_006056e0(local_14,param_1,iVar1,local_c);
    param_1 = *piVar2;
    iVar1 = piVar2[1];
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (iVar1 == *(int *)(param_1 + 4)) {
    FUN_004dd294();
  }
  return iVar1 + 0x10;
}



// --- FUN_00605950 @ 00605950 (137 bytes) ---

int __thiscall FUN_00605950(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8aa8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00b28680();
  *(int *)(param_1 + 4) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0xf;
  *(undefined4 *)(param_1 + 0x20) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar3 - (int)(param_2 + 1));
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006059e0 @ 006059e0 (112 bytes) ---

void __fastcall FUN_006059e0(int param_1)

{
  undefined1 local_18 [4];
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8ad3;
  pvStack_10 = ExceptionList;
  local_8 = 1;
  ExceptionList = &pvStack_10;
  local_14 = param_1;
  FUN_005f3160();
  if (0xf < *(uint *)(param_1 + 0x24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0x24) = 0xf;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  local_8 = 0xffffffff;
  FUN_006a33a0(local_18,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4)
              );
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00605a80 @ 00605a80 (30 bytes) ---

undefined4 __thiscall FUN_00605a80(undefined4 param_1,byte param_2)

{
  FUN_00603f30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00605ab0 @ 00605ab0 (140 bytes) ---

int __fastcall FUN_00605ab0(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8aef;
  local_10 = ExceptionList;
  if (DAT_00d77ad8 == 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_004d95b0(0x18,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      DAT_00d77ad8 = 0;
    }
    else {
      DAT_00d77ad8 = FUN_009e3240(0x200,0x100);
    }
    local_8 = 0xffffffff;
    if (DAT_00d77ad8 == 0) {
      FUN_004fe8f0(0,"ms_pkInstance","error.log",
                   "d:\\workspace\\dj_ud\\elfonline\\elfclient\\game\\../XLib/FontCreate.h",0x45,
                   iVar1);
    }
  }
  ExceptionList = local_10;
  return DAT_00d77ad8;
}



// --- FUN_00605b40 @ 00605b40 (67 bytes) ---

void __thiscall FUN_00605b40(int param_1,HDC param_2,LPCSTR param_3,LPRECT param_4,COLORREF param_5)

{
  char cVar1;
  LPCSTR pCVar2;
  
  SetTextColor(param_2,param_5);
  pCVar2 = param_3;
  do {
    cVar1 = *pCVar2;
    pCVar2 = pCVar2 + 1;
  } while (cVar1 != '\0');
  DrawTextA(param_2,param_3,(int)pCVar2 - (int)(param_3 + 1),param_4,*(UINT *)(param_1 + 0x14));
  return;
}



// --- FUN_00605b90 @ 00605b90 (56 bytes) ---

void FUN_00605b90(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_009e2eb0(param_1,param_2,(int)pcVar2 - (int)(param_2 + 1),param_3,param_4,param_5);
  return;
}



// --- FUN_00605bd0 @ 00605bd0 (22 bytes) ---

void FUN_00605bd0(undefined4 param_1)

{
  DAT_00d75954 = FUN_009f6dc0(param_1);
  return;
}



// --- FUN_00605bf0 @ 00605bf0 (92 bytes) ---

undefined * FUN_00605bf0(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8b0e;
  local_10 = ExceptionList;
  if ((DAT_00d75f58 & 1) == 0) {
    DAT_00d75f58 = DAT_00d75f58 | 1;
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_006229a0();
    _atexit((_func_4879 *)&LAB_00c3eb70);
  }
  ExceptionList = local_10;
  return &DAT_00d75958;
}



// --- FUN_00605c50 @ 00605c50 (12 bytes) ---

void FUN_00605c50(void)

{
  FUN_00605bf0();
  FUN_00621aa0();
  return;
}



// --- FUN_00605c60 @ 00605c60 (572 bytes) ---

void FUN_00605c60(LPCSTR param_1,undefined4 param_2,int param_3,int param_4,int param_5,int *param_6
                 ,uint param_7,undefined4 param_8)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  LPCSTR pCVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  HDC local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((**(int **)(param_3 + 0x24) != 0) &&
     (piVar4 = *(int **)(**(int **)(param_3 + 0x24) + 8), piVar4 != (int *)0x0)) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6fb84) {
        bVar1 = 1;
        goto LAB_00605ca4;
      }
    }
    bVar1 = 0;
LAB_00605ca4:
    piVar4 = (int *)(-(uint)bVar1 & (uint)piVar4);
    if ((piVar4 != (int *)0x0) &&
       (((piVar4[0x11] != 0 || ((**(code **)(*piVar4 + 0x50))(), piVar4[0x11] != 0)) &&
        (cVar2 = FUN_00605ef0(param_3), cVar2 != '\0')))) {
      puVar3 = (undefined4 *)FUN_00605ab0();
      FUN_009e29d0(param_6);
      pCVar5 = param_1;
      do {
        cVar2 = *pCVar5;
        pCVar5 = pCVar5 + 1;
      } while (cVar2 != '\0');
      local_10 = (HDC)0x0;
      local_c = 0;
      local_8 = 0;
      FUN_009e2920(*puVar3,DAT_00d75954);
      GetTextExtentPoint32A(local_10,param_1,(int)pCVar5 - (int)(param_1 + 1),(LPSIZE)&DAT_00d75938)
      ;
      if (((byte)param_7 & 0xf) == 2) {
        DAT_00d75938 = DAT_00d75938 + 2;
        if (*param_6 < DAT_00d75938) {
          DAT_00d75938 = *param_6;
        }
        DAT_00d7593c = DAT_00d7593c + 2;
        if (param_6[1] < DAT_00d7593c) {
          DAT_00d7593c = param_6[1];
        }
        local_18 = DAT_00d75938 + param_4;
        local_14 = DAT_00d7593c + param_5;
        local_20 = param_4 + 1;
        local_1c = param_5 + 1;
        FUN_00605b90(local_10,param_1,&local_20,param_2,param_8);
      }
      else {
        local_18 = *param_6 + param_4;
        local_20 = param_4;
        local_14 = param_6[1] + param_5;
        local_1c = param_5;
        if (param_7 == 1) {
          FUN_00605b40(local_10,param_1,&local_20,param_2);
        }
        else {
          FUN_009e3040(local_10,param_1,&local_20,param_2,param_8);
        }
      }
      FUN_009e2960();
      if ((param_7 & 0x10) == 0) {
        uVar6 = FUN_0046fec0(0,0,0,0);
        uVar9 = DAT_00d44668;
        uVar7 = (**(code **)(*piVar4 + 0x4c))(DAT_00d44668);
        uVar8 = (**(code **)(*piVar4 + 0x48))(uVar7);
        FUN_009e2b10(uVar6,uVar8,uVar7,uVar9);
      }
      else {
        uVar6 = FUN_0046fec0(0,0,0,0);
        uVar9 = DAT_00d44668;
        uVar7 = (**(code **)(*piVar4 + 0x4c))(DAT_00d44668);
        uVar8 = (**(code **)(*piVar4 + 0x48))(uVar7);
        FUN_009e2c90(uVar6,uVar8,uVar7,uVar9);
      }
      if (param_3 != 0) {
        *(int *)(param_3 + 0x68) = *(int *)(param_3 + 0x68) + 1;
      }
    }
  }
  return;
}



// --- FUN_00605ea0 @ 00605ea0 (73 bytes) ---

int FUN_00605ea0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_009f3360(*param_3,param_3[1],1);
  if (iVar1 != 0) {
    FUN_00605c60(param_1,param_2,iVar1,0,0,param_3,param_4,param_5);
    return iVar1;
  }
  return 0;
}



// --- FUN_00605ef0 @ 00605ef0 (98 bytes) ---

bool __thiscall FUN_00605ef0(int *param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  *param_1 = 0;
  if ((**(int **)(param_2 + 0x24) != 0) &&
     (piVar1 = *(int **)(**(int **)(param_2 + 0x24) + 8), piVar1 != (int *)0x0)) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6fb84) {
        bVar2 = 1;
        goto LAB_00605f30;
      }
    }
    bVar2 = 0;
LAB_00605f30:
    uVar4 = -(uint)bVar2 & (uint)piVar1;
    if (uVar4 != 0) {
      *(undefined1 *)(uVar4 + 0x48) = 0;
      *param_1 = *(int *)(uVar4 + 0x44);
    }
  }
  return *param_1 != 0;
}



// --- FUN_00605f60 @ 00605f60 (295 bytes) ---

int * __thiscall FUN_00605f60(int param_1,int *param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bf8b41;
  local_10 = ExceptionList;
  if (*(ushort *)(param_1 + 10) <= param_3) {
    *param_2 = 0;
    return param_2;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + param_3 * 4);
  ExceptionList = &local_10;
  if (piVar2 != (int *)0x0) {
    LOCK();
    ExceptionList = &local_10;
    piVar2[1] = piVar2[1] + 1;
    UNLOCK();
  }
  uVar5 = param_3 & 0xffff;
  local_8 = 1;
  param_3 = param_3 & 0xffff;
  if ((int)uVar5 < (int)(*(ushort *)(param_1 + 10) - 1)) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 4) + uVar5 * 4);
      piVar3 = (int *)*piVar1;
      if (piVar3 != (int *)piVar1[1]) {
        if (piVar3 != (int *)0x0) {
          LOCK();
          iVar4 = piVar3[1] + -1;
          piVar3[1] = iVar4;
          UNLOCK();
          if (iVar4 == 0) {
            (**(code **)(*piVar3 + 4))();
          }
        }
        iVar4 = piVar1[1];
        *piVar1 = iVar4;
        if (iVar4 != 0) {
          LOCK();
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          UNLOCK();
        }
      }
      param_3 = param_3 + 1;
      uVar5 = param_3 & 0xffff;
    } while ((int)uVar5 < (int)(*(ushort *)(param_1 + 10) - 1));
  }
  *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + -1;
  *param_2 = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    LOCK();
    piVar2[1] = piVar2[1] + 1;
    UNLOCK();
  }
  local_8 = local_8 & 0xffffff00;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_00606090 @ 00606090 (141 bytes) ---

void FUN_00606090(char param_1)

{
  int iVar1;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603720(0);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603a70();
  if ((*(int *)(iVar1 + 0xc) != 0) && (iVar1 = *(int *)(*(int *)(iVar1 + 0xc) + 8), iVar1 != 0)) {
    if (param_1 != '\0') {
      (**(code **)(*DAT_00d76b9c + 0x20))(~*(byte *)(iVar1 + 0xac) & 1);
    }
    if ((~*(byte *)(iVar1 + 0xac) & 1) != 0) {
      *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) | 1;
      return;
    }
    *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) & 0xfffe;
  }
  return;
}



// --- FUN_00606120 @ 00606120 (463 bytes) ---

int * FUN_00606120(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8b58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  cVar2 = *(char *)(iVar3 + 0x298);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar4 = (uint)(cVar2 == '\0');
  FUN_00603a70(uVar4);
  FUN_006245e0(uVar4);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if (*(char *)(iVar3 + 0x298) == '\0') {
    local_1c = 0x100;
    local_18 = 0x20;
    piVar5 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b20);
    if (piVar5[5] != 0) {
      FUN_00605bd0(2);
      if ((uint)piVar5[6] < 0x10) {
        piVar5 = piVar5 + 1;
      }
      else {
        piVar5 = (int *)piVar5[1];
      }
      piVar6 = (int *)FUN_00605ea0(piVar5,0xffffff,&local_1c,2,0);
      piVar5 = piVar6;
      if (piVar6 != (int *)0x0) {
        piVar1 = piVar6 + 1;
        LOCK();
        piVar5 = (int *)*piVar1;
        *piVar1 = *piVar1 + 1;
        UNLOCK();
      }
      local_8 = 0;
      local_14 = piVar6;
      if (piVar6 != (int *)0x0) {
        if (*(int *)piVar6[9] == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(undefined4 *)(*(int *)piVar6[9] + 8);
        }
        FUN_009f5080(uVar7,DAT_00d71354 - local_1c,(DAT_00d71358 - local_18) + -0x60,local_1c,
                     local_18);
        DAT_00d3d7a4 = *(ushort *)((int)DAT_00d71340 + 0xe2) - 1;
        piVar5 = DAT_00d71340;
      }
      local_8 = 0xffffffff;
      if (piVar6 != (int *)0x0) {
        piVar1 = piVar6 + 1;
        LOCK();
        iVar3 = *piVar1;
        piVar5 = (int *)*piVar1;
        *piVar1 = iVar3 + -1;
        UNLOCK();
        if (iVar3 + -1 == 0) {
          piVar5 = (int *)(**(code **)(*piVar6 + 4))();
        }
      }
    }
    ExceptionList = local_10;
    return piVar5;
  }
  FUN_00605f60(&local_14,DAT_00d3d7a4);
  piVar5 = local_14;
  if (local_14 != (int *)0x0) {
    piVar5 = local_14 + 1;
    LOCK();
    iVar3 = *piVar5;
    *piVar5 = iVar3 + -1;
    UNLOCK();
    if (iVar3 + -1 == 0) {
      piVar5 = (int *)(**(code **)(*local_14 + 4))();
    }
  }
  DAT_00d3d7a0 = 0;
  DAT_00d3d7a4 = 0xffffffff;
  ExceptionList = local_10;
  return piVar5;
}



// --- FUN_006062f0 @ 006062f0 (405 bytes) ---

int * FUN_006062f0(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8b6a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar3 = (**(code **)(*DAT_00d76b9c + 0x1c))();
  (**(code **)(*DAT_00d76b9c + 0x20))(cVar3 == '\0');
  if (cVar3 != '\0') {
    local_1c = 0x100;
    local_18 = 0x20;
    piVar4 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x25d3);
    if (piVar4[5] != 0) {
      FUN_00605bd0(2);
      if ((uint)piVar4[6] < 0x10) {
        piVar4 = piVar4 + 1;
      }
      else {
        piVar4 = (int *)piVar4[1];
      }
      piVar5 = (int *)FUN_00605ea0(piVar4,0xffffff,&local_1c,2,0);
      piVar4 = piVar5;
      if (piVar5 != (int *)0x0) {
        piVar1 = piVar5 + 1;
        LOCK();
        piVar4 = (int *)*piVar1;
        *piVar1 = *piVar1 + 1;
        UNLOCK();
      }
      local_8 = 0;
      local_14 = piVar5;
      if (piVar5 != (int *)0x0) {
        if (*(int *)piVar5[9] == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(undefined4 *)(*(int *)piVar5[9] + 8);
        }
        FUN_009f5080(uVar6,DAT_00d71354 - local_1c,DAT_00d71358 - local_18,local_1c,local_18);
        DAT_00d3d7a0 = *(ushort *)((int)DAT_00d71340 + 0xe2) - 1;
        piVar4 = DAT_00d71340;
      }
      local_8 = 0xffffffff;
      if (piVar5 != (int *)0x0) {
        piVar1 = piVar5 + 1;
        LOCK();
        iVar2 = *piVar1;
        piVar4 = (int *)*piVar1;
        *piVar1 = iVar2 + -1;
        UNLOCK();
        if (iVar2 + -1 == 0) {
          piVar4 = (int *)(**(code **)(*piVar5 + 4))();
        }
      }
    }
    ExceptionList = local_10;
    return piVar4;
  }
  FUN_00605f60(&local_14,DAT_00d3d7a0);
  piVar4 = local_14;
  if (local_14 != (int *)0x0) {
    piVar4 = local_14 + 1;
    LOCK();
    iVar2 = *piVar4;
    *piVar4 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)(**(code **)(*local_14 + 4))();
    }
  }
  DAT_00d3d7a4 = 0;
  DAT_00d3d7a0 = 0xffffffff;
  ExceptionList = local_10;
  return piVar4;
}



// --- FUN_00606490 @ 00606490 (67 bytes) ---

void FUN_00606490(int param_1,LPCSTR param_2,LPCSTR param_3,UINT param_4)

{
  int iVar1;
  
  if (param_1 != -1) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(param_1);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      param_2 = (LPCSTR)(iVar1 + 4);
    }
    else {
      param_2 = *(LPCSTR *)(iVar1 + 4);
    }
  }
  MessageBoxA(DAT_00d71348,param_2,param_3,param_4);
  return;
}



// --- FUN_006064e0 @ 006064e0 (29 bytes) ---

void FUN_006064e0(LPCSTR param_1,LPCSTR param_2,UINT param_3)

{
  MessageBoxA(DAT_00d71348,param_1,param_2,param_3);
  return;
}



// --- FUN_00606510 @ 00606510 (32 bytes) ---

void __thiscall FUN_00606510(int param_1,float param_2)

{
  param_2 = *(float *)(param_1 + 0x58) - param_2;
  *(float *)(param_1 + 0x58) = param_2;
  if (param_2 < *(float *)(param_1 + 0x4c) != (NAN(param_2) || NAN(*(float *)(param_1 + 0x4c)))) {
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x4c);
  }
  return;
}



// --- FUN_00606530 @ 00606530 (32 bytes) ---

void __thiscall FUN_00606530(int param_1,float param_2)

{
  param_2 = param_2 + *(float *)(param_1 + 0x58);
  *(float *)(param_1 + 0x58) = param_2;
  if (*(float *)(param_1 + 0x50) < param_2) {
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x50);
  }
  return;
}



// --- FUN_00606550 @ 00606550 (69 bytes) ---

void __thiscall FUN_00606550(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  float fVar5;
  
  fVar2 = (float)param_1[0xb];
  fVar3 = (float)param_1[0xc];
  fVar5 = SQRT(fVar3 * fVar3 + fVar2 * fVar2);
  fVar1 = param_2[1];
  pcVar4 = *(code **)(*param_1 + 0x18);
  param_1[0xb] = (int)(*param_2 * fVar5);
  param_1[0xc] = (int)(fVar1 * fVar5);
  (*pcVar4)(fVar2,fVar3,param_1[0xd]);
  return;
}



// --- FUN_006065a0 @ 006065a0 (19 bytes) ---

void FUN_006065a0(undefined4 param_1)

{
  FUN_009e93c0(param_1);
  return;
}



// --- FUN_006065e0 @ 006065e0 (99 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006065e0(int *param_1)

{
  float fVar1;
  
  if ((*(byte *)(param_1 + 0x1e) & 1) == 0) {
    return;
  }
  fVar1 = SQRT(((float)param_1[0x18] - (float)param_1[6]) *
               ((float)param_1[0x18] - (float)param_1[6]) +
               ((float)param_1[0x19] - (float)param_1[7]) *
               ((float)param_1[0x19] - (float)param_1[7]) +
               ((float)param_1[0x17] - (float)param_1[5]) *
               ((float)param_1[0x17] - (float)param_1[5]));
  if (fVar1 < _DAT_00c468a4) {
    fVar1 = _DAT_00c468a4;
  }
  if ((float)param_1[0x15] < fVar1) {
    fVar1 = fVar1 * _DAT_00c8bdb4 + (float)param_1[0x15] * _DAT_00c8bdb8;
  }
  param_1[0x15] = (int)fVar1;
                    /* WARNING: Could not recover jumptable at 0x00606640. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}



// --- FUN_00606650 @ 00606650 (114 bytes) ---

void __fastcall FUN_00606650(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8b88;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c913b8;
  local_8 = 0;
  puVar3 = param_1;
  if ((undefined4 *)param_1[0x1d] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x1d])(1);
    param_1[0x1d] = 0;
  }
  piVar1 = (int *)param_1[1];
  local_8 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))(puVar3);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006066d0 @ 006066d0 (33 bytes) ---

void __thiscall FUN_006066d0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x88) = param_2;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  return;
}



// --- FUN_00606700 @ 00606700 (74 bytes) ---

void __fastcall FUN_00606700(int param_1)

{
  float fVar1;
  
  if ((*(byte *)(param_1 + 0x78) & 4) != 0) {
    fVar1 = *(float *)(param_1 + 0x54);
    *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x14) + *(float *)(param_1 + 0x2c) * fVar1;
    *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x30) * fVar1 + *(float *)(param_1 + 0x18);
    *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x34) * fVar1 + *(float *)(param_1 + 0x1c);
  }
  return;
}



// --- FUN_00606750 @ 00606750 (201 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00606750(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  float local_8;
  
  local_8 = _DAT_00c8bdbc;
  *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xfe;
  uVar6 = FUN_00607ab0(param_1 + 0x14,param_1 + 0x2c,param_2);
  if ((char)uVar6 != '\0') {
    iVar1 = *(int *)(param_1 + 0x74);
    uVar7 = 0;
    uVar6 = FUN_009d2a70();
    if (uVar6 != 0) {
      do {
        if ((*(int *)(iVar1 + 0x40) == 0) ||
           ((uint)(*(int *)(iVar1 + 0x44) - *(int *)(iVar1 + 0x40) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(*(int *)(iVar1 + 0x40) + uVar7 * 4);
        fVar3 = *(float *)(iVar2 + 4) - *(float *)(param_1 + 0x14);
        fVar4 = *(float *)(iVar2 + 8) - *(float *)(param_1 + 0x18);
        fVar5 = *(float *)(iVar2 + 0xc) - *(float *)(param_1 + 0x1c);
        fVar3 = fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3;
        if (fVar3 < local_8) {
          *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar2 + 4);
          *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar2 + 8);
          *(undefined4 *)(param_1 + 100) = *(undefined4 *)(iVar2 + 0xc);
          local_8 = fVar3;
        }
        uVar7 = uVar7 + 1;
        uVar6 = FUN_009d2a70();
      } while (uVar7 < uVar6);
    }
    *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | 1;
  }
  return CONCAT31((int3)(uVar6 >> 8),*(undefined1 *)(param_1 + 0x78)) & 0xffffff01;
}



// --- FUN_00606820 @ 00606820 (242 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall
FUN_00606820(int param_1,float param_2,float param_3,float param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  local_14 = param_2 - *(float *)(param_1 + 0x14);
  local_10 = param_3 - *(float *)(param_1 + 0x18);
  local_c = param_4 - *(float *)(param_1 + 0x1c);
  *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xfe;
  param_4 = _DAT_00c8bdbc;
  local_8 = param_1;
  iVar4 = FUN_00607ba0((float *)(param_1 + 0x14),&local_14,param_5);
  if ((char)iVar4 != '\0') {
    iVar4 = *(int *)(param_1 + 0x74);
    uVar7 = 0;
    iVar5 = FUN_009d2a70();
    if (iVar5 != 0) {
      do {
        if ((*(int *)(iVar4 + 0x40) == 0) ||
           ((uint)(*(int *)(iVar4 + 0x44) - *(int *)(iVar4 + 0x40) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(*(int *)(iVar4 + 0x40) + uVar7 * 4);
        fVar1 = *(float *)(iVar5 + 4) - *(float *)(param_1 + 0x14);
        fVar2 = *(float *)(iVar5 + 8) - *(float *)(param_1 + 0x18);
        fVar3 = *(float *)(iVar5 + 0xc) - *(float *)(param_1 + 0x1c);
        fVar1 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
        if (fVar1 < param_4) {
          *(undefined4 *)(local_8 + 0x5c) = *(undefined4 *)(iVar5 + 4);
          *(undefined4 *)(local_8 + 0x60) = *(undefined4 *)(iVar5 + 8);
          *(undefined4 *)(local_8 + 100) = *(undefined4 *)(iVar5 + 0xc);
          param_4 = fVar1;
        }
        uVar7 = uVar7 + 1;
        uVar6 = FUN_009d2a70();
      } while (uVar7 < uVar6);
    }
    *(byte *)(local_8 + 0x78) = *(byte *)(local_8 + 0x78) | 1;
    iVar4 = local_8;
    param_1 = local_8;
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),*(undefined1 *)(param_1 + 0x78)) & 0xffffff01;
}



// --- FUN_00606920 @ 00606920 (264 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall
FUN_00606920(int param_1,float *param_2,float param_3,undefined4 *param_4,float *param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  uVar5 = 0;
  cVar6 = FUN_00607460(param_3);
  if (cVar6 != '\0') {
    iVar1 = *(int *)(param_1 + 0x74);
    param_3 = _DAT_00c49e5c;
    uVar9 = 0;
    iVar7 = FUN_009d2a70();
    if (iVar7 != 0) {
      do {
        if ((*(int *)(iVar1 + 0x40) == 0) ||
           ((uint)(*(int *)(iVar1 + 0x44) - *(int *)(iVar1 + 0x40) >> 2) <= uVar9)) {
          FUN_004dd294();
        }
        iVar7 = *(int *)(*(int *)(iVar1 + 0x40) + uVar9 * 4);
        fVar2 = *(float *)(iVar7 + 4) - *param_2;
        fVar3 = *(float *)(iVar7 + 8) - param_2[1];
        fVar4 = *(float *)(iVar7 + 0xc) - param_2[2];
        fVar2 = fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2;
        if (((fVar2 < param_3) && (param_2[2] - 1.0 <= *(float *)(iVar7 + 0xc))) &&
           (param_2[2] + _DAT_00c6032c < *(float *)(iVar7 + 0xc) ==
            (NAN(param_2[2] + _DAT_00c6032c) || NAN(*(float *)(iVar7 + 0xc))))) {
          uVar5 = 1;
          *param_5 = fVar2;
          *param_4 = *(undefined4 *)(iVar7 + 4);
          param_4[1] = *(undefined4 *)(iVar7 + 8);
          param_4[2] = *(undefined4 *)(iVar7 + 0xc);
          param_4[2] = (float)param_4[2] + 1.0;
          param_3 = fVar2;
        }
        uVar9 = uVar9 + 1;
        uVar8 = FUN_009d2a70();
      } while (uVar9 < uVar8);
      return uVar5;
    }
  }
  return 0;
}



// --- FUN_00606a30 @ 00606a30 (186 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00606a30(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8b9a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009e9130();
  param_1[0x16] = _DAT_00c8b788;
  *param_1 = &PTR_FUN_00c913b8;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  local_8 = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = param_2;
  *(byte *)(param_1 + 0x1e) = *(byte *)(param_1 + 0x1e) & 0xfc | 4;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  uVar1 = _DAT_00c60330;
  param_1[0x22] = 0;
  param_1[0x23] = uVar1;
  if (param_1[0x1d] == 0) {
    FUN_004fe8f0(0,"m_pkPickZone","error.log","..\\GameCamera.cpp",0x18);
  }
  param_1[0x15] = _DAT_00c8bdc0;
  ExceptionList = local_10;
  return param_1;
}



