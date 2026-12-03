// === GrandFantasia.exe FULL DECOMPILE batch_0518.c (funcs 20681..20720 / 52225) ===

// --- FUN_009bde60 @ 009bde60 (126 bytes) ---

undefined4 __thiscall FUN_009bde60(int param_1,short param_2,float *param_3)

{
  short sVar1;
  int iVar2;
  
  if (*(short *)(param_1 + 0xc) <= param_2) {
    return 0;
  }
  iVar2 = DAT_00d44168 / (int)*(short *)(param_1 + 8);
  sVar1 = (short)((int)param_2 / iVar2);
  *param_3 = (float)((int)(short)(param_2 - (short)iVar2 * sVar1) * (int)*(short *)(param_1 + 8));
  param_3[1] = (float)((int)*(short *)(param_1 + 10) * (int)sVar1);
  param_3[2] = (float)(int)*(short *)(param_1 + 8) + *param_3;
  param_3[3] = (float)(int)*(short *)(param_1 + 10) + param_3[1];
  return 1;
}



// --- FUN_009bdee0 @ 009bdee0 (601 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_009bdee0(undefined4 *param_1,LPCSTR param_2,float *param_3,int param_4)

{
  int iVar1;
  float fVar2;
  LONG LVar3;
  char cVar4;
  LPCSTR pCVar5;
  undefined4 uVar6;
  int iVar7;
  tagRECT local_28;
  int local_18;
  int local_14;
  tagSIZE local_10;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)FUN_00605ab0();
  FUN_009e29d0(0);
  pCVar5 = param_2;
  do {
    cVar4 = *pCVar5;
    pCVar5 = pCVar5 + 1;
  } while (cVar4 != '\0');
  uVar6 = FUN_009f6dc0(*param_1);
  FUN_009e2920(*local_8,uVar6);
  GetTextExtentPoint32A((HDC)0x0,param_2,(int)pCVar5 - (int)(param_2 + 1),&local_10);
  param_3[2] = (float)local_10.cx + *param_3;
  param_3[3] = (float)local_10.cy + param_3[1];
  if (param_4 == 0) {
    local_28.left = 0;
    local_28.top = 0;
    local_28.bottom = (int)*(short *)((int)param_1 + 10);
    local_28.right = (int)*(short *)(param_1 + 2);
    SetTextColor((HDC)0x0,0xffffff);
    pCVar5 = param_2;
    do {
      cVar4 = *pCVar5;
      pCVar5 = pCVar5 + 1;
    } while (cVar4 != '\0');
    DrawTextA((HDC)0x0,param_2,(int)pCVar5 - (int)(param_2 + 1),&local_28,local_8[5]);
    fVar2 = param_3[3] + _DAT_00c4688c;
  }
  else if (param_4 == 2) {
    local_28.left = 0;
    local_28.top = 0;
    local_28.bottom = *(short *)((int)param_1 + 10) + 1;
    local_28.right = *(short *)(param_1 + 2) + 1;
    FUN_009e3040(0,param_2,&local_28,0xffffff,0);
    fVar2 = param_3[3] + _DAT_00c4688c;
  }
  else {
    if (param_4 != 1) goto LAB_009be059;
    local_28.left = 1;
    local_28.top = 1;
    local_28.bottom = *(short *)((int)param_1 + 10) + 2;
    local_28.right = *(short *)(param_1 + 2) + 2;
    FUN_009e2eb0(0,param_2,(int)pCVar5 - (int)(param_2 + 1),&local_28,0xffffff,0);
    param_3[2] = param_3[2] + _DAT_00c4688c;
    fVar2 = param_3[3] + _DAT_00c46894;
  }
  param_3[3] = fVar2;
LAB_009be059:
  GdiFlush();
  FUN_009e2960();
  iVar1 = param_1[5];
  if (iVar1 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = param_1[6] - iVar1 >> 2;
  }
  if ((iVar1 == 0) || ((uint)(param_1[6] - iVar1 >> 2) <= iVar7 - 1U)) {
    FUN_004dd294();
  }
  cVar4 = FUN_00605ef0(*(undefined4 *)(param_1[5] + (iVar7 - 1U) * 4));
  if (cVar4 != '\0') {
    local_14 = (int)*(short *)((int)param_1 + 10);
    local_18 = (int)*(short *)(param_1 + 2);
    local_28.right = (LONG)(longlong)ROUND(param_3[1]);
    LVar3 = local_28.right;
    local_28._8_8_ = (undefined8)ROUND(*param_3);
    uVar6 = FUN_0046fec0(local_28.right,LVar3,0,0);
    FUN_009e2bb0(uVar6,&DAT_00d44168,&local_18,DAT_00d44668);
    if (param_4 != 0) {
      *(int *)(param_4 + 0x68) = *(int *)(param_4 + 0x68) + 1;
      return 1;
    }
  }
  return 1;
}



// --- FUN_009be140 @ 009be140 (393 bytes) ---

void __fastcall FUN_009be140(int param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  int *piVar2;
  void *_Src;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  int local_18;
  void *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1ada6;
  pvStack_10 = ExceptionList;
  local_8 = 1;
  ExceptionList = &pvStack_10;
  local_1c = param_1;
  for (uVar5 = 0;
      (pvVar1 = *(void **)(param_1 + 0x14), pvVar1 != (void *)0x0 &&
      (uVar5 < (uint)(*(int *)(param_1 + 0x18) - (int)pvVar1 >> 2))); uVar5 = uVar5 + 1) {
    if ((pvVar1 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0x18) - (int)pvVar1 >> 2) <= uVar5)) {
      FUN_004dd294();
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x14) + uVar5 * 4);
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar4 = piVar2[1] + -1;
      piVar2[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
  }
  _Src = *(void **)(param_1 + 0x18);
  if (_Src < pvVar1) {
    FUN_004dd294();
  }
  pvVar1 = *(void **)(param_1 + 0x14);
  if (*(void **)(param_1 + 0x18) < pvVar1) {
    FUN_004dd294();
  }
  if (pvVar1 != _Src) {
    iVar4 = *(int *)(param_1 + 0x18) - (int)_Src >> 2;
    _DstSize = iVar4 * 4;
    local_14 = (void *)(_DstSize + (int)pvVar1);
    if (0 < iVar4) {
      _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 0x18) = local_14;
  }
  local_14 = (void *)**(int **)(param_1 + 0x24);
  iVar4 = param_1 + 0x20;
  local_18 = iVar4;
  while( true ) {
    iVar3 = local_18;
    local_20 = *(int *)(param_1 + 0x24);
    if ((local_18 == 0) || (local_18 != iVar4)) {
      FUN_004dd294();
    }
    if (local_14 == (void *)local_20) {
      local_14 = *(void **)(*(int *)(param_1 + 0x24) + 4);
      if (*(char *)((int)local_14 + 0x15) == '\0') {
        FUN_00b3a590(*(undefined4 *)((int)local_14 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_14);
      }
      *(int *)(*(int *)(param_1 + 0x24) + 4) = *(int *)(param_1 + 0x24);
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
      *(int *)(*(int *)(param_1 + 0x24) + 8) = *(int *)(param_1 + 0x24);
      local_8 = local_8 & 0xffffff00;
      FUN_00b2a000(local_24,iVar4,**(undefined4 **)(param_1 + 0x24),iVar4,
                   *(undefined4 **)(param_1 + 0x24));
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 0x24));
    }
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (local_14 == (void *)*(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)((int)local_14 + 0x10);
    if (iVar3 != 0) break;
    FUN_00b36cd0();
  }
  FUN_009d79a0();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar3);
}



// --- FUN_009be310 @ 009be310 (349 bytes) ---

undefined4 * __thiscall FUN_009be310(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1adbb;
  local_10 = ExceptionList;
  if (((param_1[5] == 0) || ((int)(param_1[6] - param_1[5]) >> 2 == 0)) ||
     (ExceptionList = &local_10, local_14 = param_1,
     *(short *)((int)param_1 + 0xe) == *(short *)(param_1 + 3))) {
    ExceptionList = &local_10;
    local_14 = param_1;
    local_14 = (undefined4 *)FUN_009f3360(DAT_00d44168,DAT_00d4416c,0);
    if (local_14 == (undefined4 *)0x0) {
      ExceptionList = local_10;
      return (undefined4 *)0x0;
    }
    *(ushort *)(local_14 + 7) = *(ushort *)(local_14 + 7) & 0xfff5 | 4;
    LOCK();
    local_14[1] = local_14[1] + 1;
    UNLOCK();
    FUN_0084c690(&local_14);
    *(undefined2 *)((int)param_1 + 0xe) = 0;
  }
  puVar2 = (undefined4 *)FUN_00401370(0x18);
  local_8 = 0;
  local_14 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_009d7930();
  }
  local_8 = 0xffffffff;
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_009be7d0();
    *puVar2 = *puVar3;
    *(undefined2 *)(puVar2 + 1) = *(undefined2 *)((int)param_1 + 0xe);
    cVar1 = FUN_009bde60(*(undefined2 *)((int)param_1 + 0xe),puVar2 + 2);
    if (cVar1 == '\0') {
      FUN_009d79a0();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(puVar2);
    }
    local_14 = param_2;
    if (*(char *)((int)param_1 + 6) == '\0') {
      if (*(char *)((int)param_1 + 7) == '\0') {
        uVar4 = 0;
      }
      else {
        uVar4 = 2;
      }
    }
    else {
      uVar4 = 1;
    }
    FUN_009bdee0(&local_14,puVar2 + 2,uVar4);
    puVar3 = (undefined4 *)FUN_008e4b50(&param_2);
    *puVar3 = puVar2;
    *(short *)((int)param_1 + 0xe) = *(short *)((int)param_1 + 0xe) + 1;
  }
  ExceptionList = local_10;
  return puVar2;
}



// --- FUN_009be490 @ 009be490 (229 bytes) ---

int * __thiscall
FUN_009be490(int *param_1,undefined2 param_2,int param_3,undefined1 param_4,byte param_5)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  short extraout_DX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1addb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined2 *)(param_1 + 1) = param_2;
  *param_1 = param_3;
  *(undefined1 *)((int)param_1 + 6) = param_4;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  local_8 = 0;
  iVar2 = FUN_00b28680();
  param_1[9] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(param_1[9] + 4) = param_1[9];
  *(int *)param_1[9] = param_1[9];
  *(int *)(param_1[9] + 8) = param_1[9];
  param_1[10] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  *(byte *)((int)param_1 + 7) = (*(char *)((int)param_1 + 6) != '\0') - 1U & param_5;
  uVar3 = FUN_009f6dc0(param_3);
  puVar4 = &DAT_00c6055c;
  if (param_3 != 0) {
    puVar4 = &DAT_00caffcc;
  }
  sVar1 = FUN_009f32a0(uVar3,puVar4);
  *(short *)((int)param_1 + 10) = extraout_DX + 2;
  *(short *)(param_1 + 2) = sVar1 + 2;
  *(short *)(param_1 + 3) =
       (short)(DAT_00d4416c / (int)(short)(extraout_DX + 2)) *
       (short)(DAT_00d44168 / (int)(short)(sVar1 + 2));
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009be580 @ 009be580 (142 bytes) ---

void FUN_009be580(void)

{
  rsize_t _DstSize;
  void *_Dst;
  void *_Src;
  void *pvVar1;
  int iVar2;
  uint uVar3;
  
  _Src = DAT_00d77a68;
  for (uVar3 = 0;
      (DAT_00d77a64 != (void *)0x0 && (uVar3 < (uint)((int)DAT_00d77a68 - (int)DAT_00d77a64 >> 2)));
      uVar3 = uVar3 + 1) {
    iVar2 = *(int *)((int)DAT_00d77a64 + uVar3 * 4);
    if (iVar2 != 0) {
      FUN_009be140();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar2);
    }
  }
  if (DAT_00d77a68 < DAT_00d77a64) {
    FUN_004dd294();
  }
  _Dst = DAT_00d77a64;
  if (DAT_00d77a68 < DAT_00d77a64) {
    FUN_004dd294();
  }
  pvVar1 = DAT_00d77a68;
  if (_Dst != _Src) {
    iVar2 = (int)DAT_00d77a68 - (int)_Src >> 2;
    _DstSize = iVar2 * 4;
    pvVar1 = (void *)(_DstSize + (int)_Dst);
    if (0 < iVar2) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
  }
  DAT_00d77a68 = pvVar1;
  return;
}



// --- FUN_009be620 @ 009be620 (234 bytes) ---

int * __thiscall
FUN_009be620(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  void **ppvVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1adf0;
  local_10 = ExceptionList;
  if (DAT_00d77a64 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = DAT_00d77a68 - DAT_00d77a64 >> 2;
  }
  uVar4 = 0;
  iVar3 = DAT_00d77a64;
  ExceptionList = &local_10;
  ppvVar1 = &local_10;
  local_14 = param_1;
  if (uVar5 != 0) {
    do {
      ExceptionList = ppvVar1;
      if ((iVar3 == 0) || ((uint)(DAT_00d77a68 - iVar3 >> 2) <= uVar4)) {
        FUN_004dd294();
        iVar3 = DAT_00d77a64;
      }
      piVar2 = *(int **)(iVar3 + uVar4 * 4);
      if ((((piVar2 != (int *)0x0) && ((short)param_2 == (short)piVar2[1])) && (param_3 == *piVar2))
         && ((*(char *)((int)piVar2 + 6) == (char)param_4 &&
             (*(char *)((int)piVar2 + 7) == (char)param_5)))) {
        ExceptionList = local_10;
        return piVar2;
      }
      uVar4 = uVar4 + 1;
      ppvVar1 = (void **)ExceptionList;
    } while (uVar4 < uVar5);
  }
  local_14 = (int *)FUN_00401370(0x2c);
  local_8 = 0;
  if (local_14 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_009be490(param_2,param_3,param_4,param_5);
  }
  local_8 = 0xffffffff;
  if (piVar2 != (int *)0x0) {
    local_14 = piVar2;
    FUN_0084c690(&local_14);
  }
  ExceptionList = local_10;
  return piVar2;
}



// --- FUN_009be710 @ 009be710 (27 bytes) ---

void FUN_009be710(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_009be620(param_1,0,param_2,param_3);
  return;
}



// --- FUN_009be730 @ 009be730 (72 bytes) ---

undefined4
FUN_009be730(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  
  if (param_3 == 0) {
    return 0;
  }
  iVar1 = FUN_009be620(*(undefined2 *)(param_3 + 0x8a),param_6,param_4,param_5);
  *param_1 = iVar1;
  *param_2 = iVar1;
  if ((*param_1 != 0) && (iVar1 != 0)) {
    return 1;
  }
  return 0;
}



// --- FUN_009be780 @ 009be780 (40 bytes) ---

void FUN_009be780(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_008e4b50(&param_1);
  if (*piVar1 == 0) {
    FUN_009be310(param_1);
  }
  return;
}



// --- FUN_009be7b0 @ 009be7b0 (29 bytes) ---

void FUN_009be7b0(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0x15);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0x15);
  }
  return;
}



// --- FUN_009be7d0 @ 009be7d0 (69 bytes) ---

uint __fastcall FUN_009be7d0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  if ((*(uint *)(param_1 + 8) < uVar1 - 4) || (uVar1 - 4 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1 - 4) {
    FUN_004dd294();
  }
  return uVar1 - 4;
}



// --- FUN_009be820 @ 009be820 (16 bytes) ---

void __fastcall FUN_009be820(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x009be82d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)**(undefined4 **)(param_1 + 0xc))();
    return;
  }
  return;
}



// --- FUN_009be830 @ 009be830 (28 bytes) ---

void __fastcall FUN_009be830(int param_1)

{
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x3c))(1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}



// --- FUN_009be850 @ 009be850 (21 bytes) ---

void __thiscall FUN_009be850(int param_1,undefined1 param_2,undefined2 param_3)

{
  *(undefined1 *)(param_1 + 0x11) = param_2;
  *(undefined2 *)(param_1 + 0x12) = param_3;
  return;
}



// --- FUN_009be870 @ 009be870 (64 bytes) ---

undefined4 __fastcall FUN_009be870(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar3 = 0;
    uVar2 = 0xffffff;
    sVar1 = FUN_009c1940(0xffffff,0);
    FUN_009c39f0(sVar1 + *(short *)(param_1 + 0x12),uVar2,uVar3);
    *(undefined1 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x11) = 0;
    *(undefined2 *)(param_1 + 0x12) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 1;
  }
  return 0;
}



// --- FUN_009be8b0 @ 009be8b0 (5 bytes) ---

void __fastcall FUN_009be8b0(int param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_009be8c0 @ 009be8c0 (34 bytes) ---

void __fastcall FUN_009be8c0(int param_1)

{
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x3c))(1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_009be8f0 @ 009be8f0 (36 bytes) ---

void __fastcall FUN_009be8f0(undefined4 *param_1)

{
  *param_1 = CDragManager::vftable;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}



// --- FUN_009be920 @ 009be920 (88 bytes) ---

void __fastcall FUN_009be920(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1ae08;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CDragManager::vftable;
  local_8 = 0;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 0x3c))(1);
    param_1[3] = 0;
  }
  *param_1 = TSingleton<class_CDragManager>::vftable;
  ExceptionList = local_10;
  return;
}



// --- FUN_009be980 @ 009be980 (125 bytes) ---

void __thiscall FUN_009be980(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(&local_c);
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = piVar1[2];
  local_10 = (*(int *)(piVar1[2] + 0x10) - (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) / 2) +
             -5 + param_2[1];
  local_14 = ((*param_2 - (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) / 2) -
             *(int *)(piVar1[2] + 0xc)) + -5;
  (**(code **)(*piVar1 + 0xc))(&local_14);
  return;
}



// --- FUN_009bea00 @ 009bea00 (168 bytes) ---

undefined4 __fastcall FUN_009bea00(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar2 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),0,
                             &CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,0);
    if (iVar2 == 0) {
      FUN_004fe8f0(0,"ERROR : Drag source window with error parent container!","UI.log",
                   "..\\DragManager.cpp",0x129);
    }
    else {
      (**(code **)(**(int **)(iVar2 + 0x24) + 0x70))(0);
      FUN_009c1770();
    }
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x3c))(1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar4 = 0;
    uVar3 = 0xffffff;
    sVar1 = FUN_009c1940(0xffffff,0);
    FUN_009c39f0(sVar1 + *(short *)(param_1 + 0x12),uVar3,uVar4);
    *(undefined1 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x11) = 0;
    *(undefined2 *)(param_1 + 0x12) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 1;
}



// --- FUN_009beab0 @ 009beab0 (91 bytes) ---

undefined4 __thiscall FUN_009beab0(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(*(int *)(DAT_00d71340 + 0xc4) + 0x40);
  if ((iVar1 != 0) &&
     (((*(byte *)(iVar1 + 0x26) & 4) != 0 || ((*(byte *)(iVar1 + 0x27) & 0x40) != 0)))) {
    if (*(char *)(param_1 + 0x10) != '\0') {
      return 1;
    }
    cVar2 = (**(code **)(*param_2 + 0x74))(param_3);
    if (cVar2 != '\0') {
      *(undefined4 *)(param_1 + 0x14) = param_3;
      *(undefined1 *)(param_1 + 0x10) = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_009beb10 @ 009beb10 (109 bytes) ---

undefined4 __thiscall FUN_009beb10(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 4) != '\0') {
    FUN_009be980(param_3);
    if ((*(char *)(param_2 + 0x81) != '\0') && (*(char *)(param_2 + 0x83) == '\0')) {
      if (*(int *)(param_1 + 8) != 0) {
        iVar1 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),0,
                                 &CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,0)
        ;
        (**(code **)(**(int **)(iVar1 + 0x24) + 0x78))();
      }
      FUN_009bea00();
      *(undefined1 *)(param_1 + 0x19) = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_009beb80 @ 009beb80 (63 bytes) ---

void __thiscall FUN_009beb80(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),0,
                             &CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,0);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x24) == param_2)) {
      FUN_009bea00();
    }
  }
  return;
}



// --- FUN_009bebc0 @ 009bebc0 (605 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_009bebc0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined1 local_28 [16];
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ae30;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR : empty Drag source!","UI.log","..\\DragManager.cpp",0xdf);
    ExceptionList = local_10;
    return 0;
  }
  ExceptionList = &local_10;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(param_1 + 0xc) + 0x3c))(1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  local_18 = (int *)FUN_00401370(0x94);
  local_8 = 0;
  if (local_18 == (int *)0x0) {
    local_14 = 0;
  }
  else {
    local_14 = FUN_009d7a40();
  }
  iVar1 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_006e4620(*(undefined4 *)(param_2 + 8));
    *(undefined4 *)(iVar1 + 8) = 0x20000003;
    local_18 = (int *)FUN_00401370(0x90);
    local_8 = 1;
    if (local_18 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_009c16d0(0);
    }
    local_8 = 0xffffffff;
    *(int *)(param_1 + 0xc) = iVar4;
    if (iVar4 != 0) {
      FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
      local_8 = 2;
      (**(code **)(**(int **)(param_1 + 0xc) + 0x34))(local_28);
      local_18 = (int *)(iVar1 + 0x3c);
      piVar6 = local_18;
      if (0xf < *(uint *)(iVar1 + 0x50)) {
        piVar6 = (int *)*local_18;
      }
      pcVar5 = (char *)FUN_004fe3a0(piVar6);
      pcVar8 = pcVar5;
      do {
        cVar2 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar2 != '\0');
      FUN_004096a0(pcVar5,(int)pcVar8 - (int)(pcVar5 + 1));
      iVar4 = ___RTDynamicCast(param_2,0,&CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0)
      ;
      FUN_009c25d0();
      FUN_009c1760();
      cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(local_14);
      if (cVar2 != '\0') {
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
        FUN_009c3c50(*(undefined4 *)(iVar4 + 0x1c),0,0);
        uVar3 = FUN_009c1940();
        FUN_009c39f0(uVar3,0xffffff,0);
        local_8 = 0xffffffff;
        FUN_009d79a0();
        ExceptionList = local_10;
        return 1;
      }
      piVar6 = local_18;
      if (0xf < *(uint *)(iVar1 + 0x50)) {
        piVar6 = (int *)*local_18;
      }
      uVar7 = FUN_004fea80("ERROR : Create Drag Thumb error! Thumb Path: %s.",piVar6,"UI.log",
                           "..\\DragManager.cpp",0xfa);
      FUN_004fe8f0(0,uVar7);
      FUN_009be830();
      local_8 = 0xffffffff;
      FUN_009d79a0();
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009bee20 @ 009bee20 (534 bytes) ---

undefined4 __thiscall FUN_009bee20(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 local_c;
  uint local_8;
  
  iVar4 = 0;
  local_c = 0;
  if (param_2 != (int *)0x0) {
    iVar4 = *(int *)(param_2[1] + 0x28);
  }
  FUN_005ec360();
  cVar2 = FUN_005ec040(4);
  bVar1 = cVar2 == '\0';
  local_8 = (uint)bVar1;
  iVar3 = ((cVar2 != '\0') + 8) * 0x10 + param_3;
  if ((*(char *)(iVar3 + 1) == '\0') && (*(char *)(iVar3 + 3) != '\0')) {
    if (*(char *)(param_1 + 4) != '\0') {
      FUN_005ec360();
      cVar2 = FUN_005ec040(4);
      if (((cVar2 == '\0') && (iVar4 != 0)) &&
         ((*(uint *)(*(int *)(iVar4 + 8) + 8) & 0x20000008) == 0x20000008)) {
        if (param_2[1] != 0) {
          FUN_009c0570(*(undefined4 *)(*(int *)(iVar4 + 8) + 4),0x20000000,0x10);
        }
        (**(code **)(*param_2 + 0x78))();
      }
      FUN_009bea00();
      FUN_009be870();
      return 2;
    }
    if ((iVar4 != 0) && ((*(uint *)(*(int *)(iVar4 + 8) + 8) & 0x20000004) == 0x20000004)) {
      local_c = 1;
      cVar2 = FUN_009beab0(param_2,iVar4);
      if (cVar2 != '\0') {
        return 2;
      }
      if (*(char *)(param_1 + 0x18) == '\0') {
        cVar2 = (**(code **)(*param_2 + 0x6c))(iVar4);
        if (cVar2 != '\0') {
          cVar2 = FUN_009bebc0(iVar4);
          if (cVar2 != '\0') {
            *(undefined1 *)(param_1 + 4) = 1;
            *(int *)(param_1 + 8) = iVar4;
          }
          if (param_2[1] == 0) {
            return 2;
          }
          FUN_009c0570(*(undefined4 *)(*(int *)(iVar4 + 8) + 4),0x20000000,0xf);
          return 2;
        }
        FUN_009be870();
      }
    }
  }
  if (((bVar1 < 8) && (param_3 = (local_8 + 8) * 0x10 + param_3, *(char *)(param_3 + 1) == '\0')) &&
     (*(char *)(param_3 + 3) != '\0')) {
    if (*(char *)(param_1 + 4) != '\0') {
      FUN_005ec360();
      cVar2 = FUN_005ec040(4);
      if ((((cVar2 != '\0') && (*(char *)(param_1 + 4) != '\0')) && (iVar4 != 0)) &&
         ((*(uint *)(*(int *)(iVar4 + 8) + 8) & 0x20000008) == 0x20000008)) {
        if (param_2[1] != 0) {
          FUN_009c0570(*(undefined4 *)(*(int *)(iVar4 + 8) + 4),0x20000000,0x10);
        }
        (**(code **)(*param_2 + 0x78))();
      }
      FUN_009bea00();
      FUN_009be870();
      return 2;
    }
  }
  else if (*(char *)(param_1 + 4) != '\0') {
    FUN_009be980(param_4);
  }
  return local_c;
}



// --- FUN_009bf040 @ 009bf040 (103 bytes) ---

undefined4 __fastcall FUN_009bf040(int param_1)

{
  char cVar1;
  short sVar2;
  
  if ((*(char *)(param_1 + 0x11) != '\0') && (*(char *)(param_1 + 0x10) != '\0')) {
    sVar2 = FUN_009c1940();
    FUN_009c39f0(sVar2 - *(short *)(param_1 + 0x12),0xffffff,0);
    cVar1 = FUN_009bebc0(*(undefined4 *)(param_1 + 0x14));
    if (cVar1 != '\0') {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x14);
      *(undefined1 *)(param_1 + 4) = 1;
      FUN_009c39f0(*(undefined2 *)(param_1 + 0x12),0xffffff,0);
    }
    *(undefined1 *)(param_1 + 0x10) = 0;
    return 1;
  }
  return 0;
}



// --- FUN_009bf0b0 @ 009bf0b0 (7 bytes) ---

void __fastcall FUN_009bf0b0(undefined4 *param_1)

{
  *param_1 = TSingleton<class_CDragManager>::vftable;
  return;
}



// --- FUN_009bf0c0 @ 009bf0c0 (31 bytes) ---

undefined4 * __thiscall FUN_009bf0c0(undefined4 *param_1,byte param_2)

{
  *param_1 = TSingleton<class_CDragManager>::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009bf0f0 @ 009bf0f0 (30 bytes) ---

undefined4 __thiscall FUN_009bf0f0(undefined4 param_1,byte param_2)

{
  FUN_009be920();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009bf120 @ 009bf120 (8 bytes) ---

void __fastcall FUN_009bf120(undefined4 param_1)

{
  FUN_009bccf0(param_1);
  return;
}



// --- FUN_009bf130 @ 009bf130 (16 bytes) ---

void __fastcall FUN_009bf130(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Could not recover jumptable at 0x009bf13d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)**(undefined4 **)(param_1 + 4))();
    return;
  }
  return;
}



// --- FUN_009bf140 @ 009bf140 (12 bytes) ---

bool __fastcall FUN_009bf140(int param_1)

{
  return param_1 == DAT_00d779dc;
}



// --- FUN_009bf150 @ 009bf150 (7 bytes) ---

undefined4 __fastcall FUN_009bf150(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 4) + 0x20));
}



// --- FUN_009bf160 @ 009bf160 (58 bytes) ---

undefined4 __thiscall FUN_009bf160(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
  if ((((*piVar1 <= param_2[2]) && (*param_2 <= piVar1[2])) && (piVar1[1] <= param_2[3])) &&
     (param_2[1] <= piVar1[3])) {
    return 1;
  }
  return 0;
}



// --- FUN_009bf1a0 @ 009bf1a0 (38 bytes) ---

void __fastcall FUN_009bf1a0(int *param_1)

{
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  (**(code **)(*param_1 + 0x1c))(*(int *)(param_1[1] + 8) + 0xc,1);
  return;
}



// --- FUN_009bf1d0 @ 009bf1d0 (668 bytes) ---

undefined4 __thiscall FUN_009bf1d0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1aea3;
  local_10 = ExceptionList;
  if (param_2 < 0x800001) {
    if (param_2 != 0x800000) {
      if (param_2 < 0x80001) {
        if (param_2 != 0x80000) {
          if (param_2 == 0x10000) {
            ExceptionList = &local_10;
            iVar1 = FUN_00401370(0x3c);
            local_8 = 0;
            if (iVar1 == 0) {
              ExceptionList = local_10;
              return 0;
            }
            uVar2 = FUN_009c0d00(param_1);
            ExceptionList = local_10;
            return uVar2;
          }
          if ((param_2 != 0x20000) && (param_2 != 0x40000)) goto LAB_009bf3bd;
        }
      }
      else if (param_2 != 0x100000) {
        if ((param_2 == 0x200000) || (param_2 == 0x400000)) {
          ExceptionList = &local_10;
          iVar1 = FUN_00401370(0x44);
          local_8 = 2;
          if (iVar1 == 0) {
            ExceptionList = local_10;
            return 0;
          }
          uVar2 = FUN_009d3f00(param_1);
          ExceptionList = local_10;
          return uVar2;
        }
LAB_009bf3bd:
        ExceptionList = &local_10;
        FUN_004fe8f0(0,"ERROR : New Control type error!","UI.log","..\\FrameWnd.cpp",0x224);
        ExceptionList = local_10;
        return 0;
      }
      ExceptionList = &local_10;
      iVar1 = FUN_00401370(0x54);
      local_8 = 1;
      if (iVar1 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      uVar2 = FUN_009c0e60(param_1);
      ExceptionList = local_10;
      return uVar2;
    }
LAB_009bf370:
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0xe0);
    local_8 = 3;
    if (iVar1 != 0) {
      uVar2 = FUN_009c75c0(param_1);
      ExceptionList = local_10;
      return uVar2;
    }
  }
  else {
    if (0x8000000 < param_2) {
      if (param_2 == 0x10000000) {
        ExceptionList = &local_10;
        iVar1 = FUN_00401370(0x40);
        local_8 = 6;
        if (iVar1 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        uVar2 = FUN_009d08d0(param_1);
        ExceptionList = local_10;
        return uVar2;
      }
      if (param_2 == 0x20000000) {
        ExceptionList = &local_10;
        iVar1 = FUN_00401370(0x90);
        local_8 = 7;
      }
      else {
        if (param_2 != 0x40000000) goto LAB_009bf3bd;
        ExceptionList = &local_10;
        iVar1 = FUN_00401370(0x90);
        local_8 = 8;
      }
      if (iVar1 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      uVar2 = FUN_009c16d0(param_1);
      ExceptionList = local_10;
      return uVar2;
    }
    if (param_2 != 0x8000000) {
      if (param_2 == 0x1000000) goto LAB_009bf370;
      if (param_2 == 0x2000000) {
        ExceptionList = &local_10;
        iVar1 = FUN_00401370(0x8c);
        local_8 = 4;
        if (iVar1 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        uVar2 = FUN_009ccc10(param_1);
        ExceptionList = local_10;
        return uVar2;
      }
      if (param_2 != 0x4000000) goto LAB_009bf3bd;
    }
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x50);
    local_8 = 5;
    if (iVar1 != 0) {
      uVar2 = FUN_009cd710(param_1);
      ExceptionList = local_10;
      return uVar2;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009bf470 @ 009bf470 (28 bytes) ---

void __thiscall FUN_009bf470(int param_1,uint param_2,undefined1 param_3)

{
  if ((param_2 < 0x12) && (*(uint *)(param_1 + 0x14 + param_2 * 8) == param_2)) {
    *(undefined1 *)(param_1 + 0x18 + param_2 * 8) = param_3;
  }
  return;
}



// --- FUN_009bf490 @ 009bf490 (103 bytes) ---

void FUN_009bf490(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1aeb5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009d75c0("User.ini");
  local_8 = 0;
  FUN_009d72b0(param_1,&DAT_00cb0140,param_2,param_3);
  local_8 = 0xffffffff;
  FUN_009d7570();
  ExceptionList = local_10;
  return;
}



