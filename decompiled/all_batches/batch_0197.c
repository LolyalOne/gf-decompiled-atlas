// === GrandFantasia.exe FULL DECOMPILE batch_0197.c (funcs 7841..7880 / 52225) ===

// --- Catch_All@005f9ae2 @ 005f9ae2 (22 bytes) ---

void Catch_All_005f9ae2(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_006a2030(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_005f9b00 @ 005f9b00 (170 bytes) ---

void FUN_005f9b00(int param_1)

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
    if (*(undefined4 **)(iVar1 + 0x10) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(iVar1 + 0x10))(1);
    }
    FUN_00b36cd0();
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    FUN_006a2030(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_005f9bc0 @ 005f9bc0 (44 bytes) ---

void * FUN_005f9bc0(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 1;
  _DstSize = iVar1 * 2;
  if (iVar1 != 0) {
    _memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// --- FUN_005f9bf0 @ 005f9bf0 (840 bytes) ---

void __fastcall FUN_005f9bf0(undefined4 *param_1)

{
  *param_1 = lapis::CNE_CZ_ClientDisplayChar::vftable;
  if (0xf < (uint)param_1[0x8d]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x88]);
  }
  param_1[0x8d] = 0xf;
  param_1[0x8c] = 0;
  *(undefined1 *)(param_1 + 0x88) = 0;
  if (param_1[0x83] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x83]);
  }
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  if (0xf < (uint)param_1[0x77]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x72]);
  }
  param_1[0x77] = 0xf;
  param_1[0x76] = 0;
  *(undefined1 *)(param_1 + 0x72) = 0;
  if (param_1[0x6a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x6a]);
  }
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  if (param_1[0x66] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x66]);
  }
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  if (param_1[0x62] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x62]);
  }
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  if (param_1[0x5e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5e]);
  }
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  if (param_1[0x5a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5a]);
  }
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  if (param_1[0x56] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x56]);
  }
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  if (param_1[0x52] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x52]);
  }
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  if (param_1[0x4e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4e]);
  }
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  if (param_1[0x4a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4a]);
  }
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  if (param_1[0x46] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x46]);
  }
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  if (param_1[0x42] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x42]);
  }
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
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
  if (param_1[0x32] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x32]);
  }
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  if (param_1[0x2e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2e]);
  }
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  if (param_1[0x2a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2a]);
  }
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  if (param_1[0x26] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x26]);
  }
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  if (param_1[0x22] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x22]);
  }
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  if (param_1[0x1e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1e]);
  }
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  if (0xf < (uint)param_1[0xc]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[7]);
  }
  param_1[0xb] = 0;
  param_1[0xc] = 0xf;
  *(undefined1 *)(param_1 + 7) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_005f9f80 @ 005f9f80 (30 bytes) ---

undefined4 __thiscall FUN_005f9f80(undefined4 param_1,byte param_2)

{
  FUN_005f9bf0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005f9fb0 @ 005f9fb0 (84 bytes) ---

void __fastcall FUN_005f9fb0(int param_1)

{
  void *_Src;
  void *_Dst;
  rsize_t _DstSize;
  int iVar1;
  
  _Src = *(void **)(param_1 + 8);
  if (_Src < *(void **)(param_1 + 4)) {
    FUN_004dd294();
  }
  _Dst = *(void **)(param_1 + 4);
  if (*(void **)(param_1 + 8) < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != _Src) {
    iVar1 = *(int *)(param_1 + 8) - (int)_Src >> 1;
    _DstSize = iVar1 * 2;
    if (0 < iVar1) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 8) = (void *)(_DstSize + (int)_Dst);
  }
  return;
}



// --- FUN_005fa010 @ 005fa010 (79 bytes) ---

void __fastcall FUN_005fa010(int param_1)

{
  void *_Src;
  void *_Dst;
  rsize_t _DstSize;
  
  _Src = *(void **)(param_1 + 8);
  if (_Src < *(void **)(param_1 + 4)) {
    FUN_004dd294();
  }
  _Dst = *(void **)(param_1 + 4);
  if (*(void **)(param_1 + 8) < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != _Src) {
    _DstSize = *(int *)(param_1 + 8) - (int)_Src;
    if (0 < (int)_DstSize) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(rsize_t *)(param_1 + 8) = _DstSize + (int)_Dst;
  }
  return;
}



// --- FUN_005fa060 @ 005fa060 (35 bytes) ---

void __fastcall FUN_005fa060(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}



// --- FUN_005fa090 @ 005fa090 (161 bytes) ---

undefined4 __thiscall
FUN_005fa090(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    iVar2 = param_1 + 4;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
  }
  FUN_004ff920(iVar2,param_1);
  if (param_4 == 0) {
    iVar2 = 0;
  }
  else {
    if ((param_3 != -2) && ((param_3 == 0 || (param_3 != local_c)))) {
      FUN_004dd294();
    }
    iVar2 = param_4 - local_8;
  }
  if (param_6 == 0) {
    param_6 = 0;
  }
  else {
    if ((param_5 != -2) && ((param_5 == 0 || (param_5 != param_3)))) {
      FUN_004dd294();
    }
    param_6 = param_6 - param_4;
  }
  FUN_00409310(iVar2,param_6);
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    iVar1 = param_1 + 4;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
  }
  FUN_004ff920(iVar1 + iVar2,param_1);
  return param_2;
}



// --- FUN_005fa140 @ 005fa140 (60 bytes) ---

int * __thiscall FUN_005fa140(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (*(uint *)(param_1 + 0xc) < uVar1) {
    FUN_004dd294();
  }
  *param_2 = 0;
  param_2[1] = uVar1;
  param_2[2] = 0;
  if (param_1 == 0) {
    FUN_004dd294();
  }
  *param_2 = param_1;
  return param_2;
}



// --- FUN_005fa180 @ 005fa180 (129 bytes) ---

void __thiscall FUN_005fa180(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_005f9a50(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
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



// --- FUN_005fa210 @ 005fa210 (39 bytes) ---

int FUN_005fa210(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  
  _DstSize = param_2 - (int)param_1;
  if (_DstSize != 0) {
    _memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return _DstSize + (int)param_3;
}



// --- FUN_005fa240 @ 005fa240 (210 bytes) ---

int * __thiscall FUN_005fa240(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    return param_1;
  }
  if ((*param_1 == 0) || (param_1[1] == 0)) {
    FUN_004dd294();
  }
  iVar1 = param_1[2];
  iVar2 = *param_1;
  uVar3 = *(uint *)(iVar2 + 8);
  if (param_2 < 0) {
    if (*(uint *)(iVar2 + 0xc) < uVar3) {
      FUN_004dd294();
    }
    if ((uint)-param_2 <= (uint)(((int)(param_1[1] - uVar3) >> 2) * 0x20 + iVar1))
    goto LAB_005fa2bc;
  }
  else {
    if (*(uint *)(iVar2 + 0xc) < uVar3) {
      FUN_004dd294();
    }
    if ((uint)(((int)(param_1[1] - uVar3) >> 2) * 0x20 + iVar1 + param_2) <= *(uint *)*param_1)
    goto LAB_005fa2bc;
  }
  FUN_004dd294();
LAB_005fa2bc:
  if ((param_2 < 0) && ((uint)param_1[2] < (uint)-param_2)) {
    uVar3 = param_1[2] + param_2;
    param_1[1] = param_1[1] + (-uVar3 - 1 >> 5) * -4 + -4;
    param_1[2] = uVar3 & 0x1f;
    return param_1;
  }
  param_1[1] = param_1[1] + ((uint)(param_1[2] + param_2) >> 5) * 4;
  param_1[2] = param_1[2] + param_2 & 0x1f;
  return param_1;
}



// --- FUN_005fa320 @ 005fa320 (94 bytes) ---

undefined4 FUN_005fa320(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_14 [12];
  int local_8;
  
  piVar3 = (int *)FUN_0067d110(local_14,&stack0x00000008);
  iVar1 = *piVar3;
  local_8 = *(int *)(param_1 + 4);
  iVar2 = piVar3[1];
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
    return *(undefined4 *)(iVar2 + 0x10);
  }
  return 0;
}



// --- FUN_005fa380 @ 005fa380 (91 bytes) ---

void __fastcall FUN_005fa380(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = (int *)(param_1 + 4);
  piVar1 = piVar2;
  if (0xf < *(uint *)(param_1 + 0x18)) {
    piVar1 = (int *)*piVar2;
  }
  FUN_004ff920(*(int *)(param_1 + 0x14) + (int)piVar1,param_1);
  if (0xf < *(uint *)(param_1 + 0x18)) {
    piVar2 = (int *)*piVar2;
  }
  FUN_004ff920(piVar2,param_1);
  FUN_005fa090(&local_14,local_14,local_10,local_c,local_8);
  return;
}



// --- FUN_005fa3e0 @ 005fa3e0 (49 bytes) ---

undefined2 * FUN_005fa3e0(undefined2 *param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = param_2;
  puVar2 = param_1;
  if (param_2 != 0) {
    do {
      *puVar2 = *param_3;
      iVar1 = iVar1 + -1;
      puVar2 = puVar2 + 1;
    } while (iVar1 != 0);
  }
  return param_1 + param_2;
}



// --- FUN_005fa420 @ 005fa420 (47 bytes) ---

undefined1 * FUN_005fa420(undefined1 *param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = param_2;
  puVar2 = param_1;
  if (param_2 != 0) {
    do {
      *puVar2 = *param_3;
      iVar1 = iVar1 + -1;
      puVar2 = puVar2 + 1;
    } while (iVar1 != 0);
  }
  return param_1 + param_2;
}



// --- FUN_005fa450 @ 005fa450 (73 bytes) ---

int __fastcall FUN_005fa450(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((*param_1 == 0) || (param_1[1] == 0)) {
    FUN_004dd294();
  }
  iVar1 = param_1[2];
  uVar2 = *(uint *)(*param_1 + 8);
  if (*(uint *)(*param_1 + 0xc) < uVar2) {
    FUN_004dd294();
  }
  if (*(uint *)*param_1 <= (uint)(((int)(param_1[1] - uVar2) >> 2) * 0x20 + iVar1)) {
    FUN_004dd294();
  }
  return param_1[1];
}



// --- FUN_005fa4a0 @ 005fa4a0 (30 bytes) ---

void FUN_005fa4a0(undefined4 param_1)

{
  FUN_0067d2f0(DAT_00d7c554 + 0x94,param_1);
  return;
}



// --- FUN_005fa4c0 @ 005fa4c0 (86 bytes) ---

undefined2 * __thiscall FUN_005fa4c0(undefined2 *param_1,undefined2 *param_2)

{
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 0xe) = 0xf;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_2 + 2,0,0xffffffff);
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return param_1;
}



// --- FUN_005fa520 @ 005fa520 (617 bytes) ---

void __fastcall FUN_005fa520(int param_1)

{
  undefined1 local_10 [4];
  uint local_c;
  uint local_8;
  
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_005fa380();
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined2 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x6b) = 0;
  *(undefined2 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x6e) = 0;
  *(undefined1 *)(param_1 + 0x6f) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  FUN_005f9fb0();
  FUN_005fa010();
  FUN_005fa010();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  local_c = *(uint *)(param_1 + 0x11c);
  if (local_c < *(uint *)(param_1 + 0x118)) {
    FUN_004dd294();
  }
  local_8 = *(uint *)(param_1 + 0x118);
  if (*(uint *)(param_1 + 0x11c) < local_8) {
    FUN_004dd294();
  }
  FUN_00605470(local_10,param_1 + 0x114,local_8,param_1 + 0x114,local_c);
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  *(undefined1 *)(param_1 + 0x1b4) = 0;
  *(undefined1 *)(param_1 + 0x1b5) = 0;
  *(undefined1 *)(param_1 + 0x1b6) = 0;
  *(undefined1 *)(param_1 + 0x1b7) = 0;
  *(undefined2 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined1 *)(param_1 + 0x1c0) = 0;
  FUN_005fa380();
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined2 *)(param_1 + 0x1e4) = 0;
  *(undefined2 *)(param_1 + 0x1e6) = 0;
  *(undefined1 *)(param_1 + 0x1e8) = 0;
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined4 *)(param_1 + 500) = 0;
  *(undefined1 *)(param_1 + 0x1f8) = 1;
  *(undefined1 *)(param_1 + 0x1f9) = 0;
  *(undefined1 *)(param_1 + 0x1fa) = 0;
  *(undefined2 *)(param_1 + 0x1fc) = 1;
  *(undefined4 *)(param_1 + 0x200) = 0;
  *(undefined1 *)(param_1 + 0x204) = 0;
  local_8 = *(uint *)(param_1 + 0x210);
  if (local_8 < *(uint *)(param_1 + 0x20c)) {
    FUN_004dd294();
  }
  local_c = *(uint *)(param_1 + 0x20c);
  if (*(uint *)(param_1 + 0x210) < local_c) {
    FUN_004dd294();
  }
  FUN_00605470(local_10,param_1 + 0x208,local_c,param_1 + 0x208,local_8);
  *(undefined4 *)(param_1 + 0x218) = 0;
  FUN_005fa380();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  *(undefined1 *)(param_1 + 0x238) = 0;
  *(undefined2 *)(param_1 + 0x23a) = 0;
  *(undefined2 *)(param_1 + 0x23c) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined1 *)(param_1 + 0x244) = 0;
  return;
}



// --- FUN_005fa790 @ 005fa790 (91 bytes) ---

bool __fastcall FUN_005fa790(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((*param_1 == 0) || (param_1[1] == 0)) {
    FUN_004dd294();
  }
  iVar1 = param_1[2];
  uVar2 = *(uint *)(*param_1 + 8);
  if (*(uint *)(*param_1 + 0xc) < uVar2) {
    FUN_004dd294();
  }
  if (*(uint *)*param_1 <= (uint)(((int)(param_1[1] - uVar2) >> 2) * 0x20 + iVar1)) {
    FUN_004dd294();
  }
  return (1 << ((byte)param_1[2] & 0x1f) & *(uint *)param_1[1]) != 0;
}



// --- FUN_005fa7f0 @ 005fa7f0 (111 bytes) ---

void __fastcall FUN_005fa7f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  while( true ) {
    do {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        FUN_00615370(0);
        return;
      }
    } while (*(int *)(*(int *)(param_1 + 4) + iVar1 * 4) == 0);
    iVar2 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 4);
    if (iVar2 != 0) break;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 4) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 4) = 0;
  }
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    *(undefined4 *)(iVar2 + 0x18) = 0xf;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined1 *)(iVar2 + 4) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(iVar2 + 4));
}



// --- FUN_005fa870 @ 005fa870 (74 bytes) ---

undefined4 * __thiscall FUN_005fa870(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  
  uVar1 = param_1[2];
  if ((uint)param_1[3] < uVar1) {
    FUN_004dd294();
  }
  *param_2 = 0;
  param_2[1] = uVar1;
  param_2[2] = 0;
  if (param_1 == (int *)0x0) {
    FUN_004dd294();
  }
  *param_2 = param_1;
  if (*param_1 != 0) {
    FUN_005fa240(*param_1);
  }
  return param_2;
}



// --- FUN_005fa8c0 @ 005fa8c0 (47 bytes) ---

int __thiscall FUN_005fa8c0(int param_1,char param_2)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)FUN_005fa450();
  uVar2 = 1 << ((byte)*(undefined4 *)(param_1 + 8) & 0x1f);
  if (param_2 != '\0') {
    *puVar1 = *puVar1 | uVar2;
    return param_1;
  }
  *puVar1 = *puVar1 & ~uVar2;
  return param_1;
}



// --- FUN_005fa8f0 @ 005fa8f0 (94 bytes) ---

int * __thiscall FUN_005fa8f0(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1[1];
  iVar2 = param_1[2];
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  iVar3 = *param_1;
  FUN_005fa240(param_3);
  *param_2 = 0;
  param_2[1] = iVar1;
  param_2[2] = iVar2;
  if (iVar3 == 0) {
    FUN_004dd294();
  }
  *param_2 = iVar3;
  return param_2;
}



// --- FUN_005fa950 @ 005fa950 (56 bytes) ---

void __fastcall FUN_005fa950(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  if (uVar2 != uVar1) {
    uVar3 = FUN_005f9700(uVar1,*(undefined4 *)(param_1 + 8),uVar2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  return;
}



// --- FUN_005fa990 @ 005fa990 (101 bytes) ---

void FUN_005fa990(void)

{
  code *pcVar1;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  pvStack_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = 0;
  ExceptionList = &pvStack_10;
  FUN_004096a0("vector<bool> too long",0x15);
  local_8 = 0;
  FUN_004097a0(local_2c);
  local_54[0] = std::length_error::vftable;
  __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_005faa00 @ 005faa00 (84 bytes) ---

undefined4 * __thiscall
FUN_005faa00(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 *param_5,undefined1 param_6)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  *(undefined2 *)(param_1 + 3) = *param_5;
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  FUN_004095b0(param_5 + 2,0,0xffffffff);
  *(undefined1 *)(param_1 + 0xb) = param_6;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  return param_1;
}



// --- FUN_005faa60 @ 005faa60 (134 bytes) ---

void FUN_005faa60(int param_1,undefined4 param_2,char param_3)

{
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  
  FUN_0067d110(&local_c,&param_2);
  local_10 = *(int *)(param_1 + 4);
  if ((local_c == 0) || (local_c != param_1)) {
    FUN_004dd294();
  }
  if (local_8 != local_10) {
    if (param_3 != '\0') {
      if (local_c == 0) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(local_8 + 0x10) != 0) {
        if (local_8 == *(int *)(local_c + 4)) {
          FUN_004dd294();
        }
        if (*(int **)(local_8 + 0x10) != (int *)0x0) {
          (**(code **)(**(int **)(local_8 + 0x10) + 4))(1);
        }
      }
    }
    FUN_006a3000(local_14,local_c,local_8);
  }
  return;
}



// --- FUN_005faaf0 @ 005faaf0 (42 bytes) ---

void FUN_005faaf0(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}



// --- FUN_005fab20 @ 005fab20 (96 bytes) ---

int * __thiscall FUN_005fab20(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1[1];
  iVar2 = param_1[2];
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  iVar3 = *param_1;
  FUN_005fa240(-param_3);
  *param_2 = 0;
  param_2[1] = iVar1;
  param_2[2] = iVar2;
  if (iVar3 == 0) {
    FUN_004dd294();
  }
  *param_2 = iVar3;
  return param_2;
}



// --- FUN_005fab80 @ 005fab80 (55 bytes) ---

int FUN_005fab80(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_004095b0(param_1,0,0xffffffff);
    param_1 = param_1 + 0x1c;
    param_3 = param_3 + 0x1c;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_005fabc0 @ 005fabc0 (105 bytes) ---

int FUN_005fabc0(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bf8281;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x1c) {
    local_8 = 1;
    if (param_3 != 0) {
      *(undefined4 *)(param_3 + 0x18) = 0xf;
      *(undefined4 *)(param_3 + 0x14) = 0;
      *(undefined1 *)(param_3 + 4) = 0;
      FUN_004095b0(param_1,0,0xffffffff);
    }
    param_3 = param_3 + 0x1c;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@005fac29 @ 005fac29 (56 bytes) ---

int Catch_All_005fac29(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x1c) {
    FUN_0087ec90(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_005fac70 @ 005fac70 (151 bytes) ---

undefined2 * FUN_005fac70(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bf82a1;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    local_8 = 1;
    if (param_3 != (undefined2 *)0x0) {
      *param_3 = *param_1;
      *(undefined4 *)(param_3 + 0xe) = 0xf;
      *(undefined4 *)(param_3 + 0xc) = 0;
      *(undefined1 *)(param_3 + 4) = 0;
      FUN_004095b0(param_1 + 2,0,0xffffffff);
      param_3[0x10] = param_1[0x10];
      param_3[0x11] = param_1[0x11];
      param_3[0x12] = param_1[0x12];
      param_3[0x13] = param_1[0x13];
    }
    param_3 = param_3 + 0x14;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@005fad07 @ 005fad07 (56 bytes) ---

int Catch_All_005fad07(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x28) {
    FUN_005faaf0(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_005fad40 @ 005fad40 (108 bytes) ---

int * __thiscall FUN_005fad40(int param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_1c [12];
  int local_10;
  uint local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (*(uint *)(param_1 + 0xc) < uVar1) {
    FUN_004dd294();
  }
  local_8 = 0;
  local_c = uVar1;
  if (param_1 == 0) {
    FUN_004dd294();
  }
  local_10 = param_1;
  piVar5 = (int *)FUN_005fa8f0(local_1c,param_3);
  iVar4 = *piVar5;
  iVar2 = piVar5[1];
  iVar3 = piVar5[2];
  *param_2 = 0;
  param_2[1] = iVar2;
  param_2[2] = iVar3;
  if (iVar4 == 0) {
    FUN_004dd294();
  }
  *param_2 = *piVar5;
  return param_2;
}



// --- FUN_005fadb0 @ 005fadb0 (68 bytes) ---

/* WARNING: Removing unreachable block (ram,0x005fadd6) */

undefined4 __thiscall FUN_005fadb0(int param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 != 0) {
    iVar1 = FUN_00403e40(param_2);
    *(int *)(param_1 + 4) = iVar1;
    *(int *)(param_1 + 8) = iVar1;
    *(int *)(param_1 + 0xc) = iVar1 + param_2;
    return CONCAT31((int3)((uint)(iVar1 + param_2) >> 8),1);
  }
  return 0;
}



// --- FUN_005fae00 @ 005fae00 (79 bytes) ---

undefined4 __thiscall FUN_005fae00(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (0x6666666 < param_2) {
    uVar1 = FUN_006a2a70();
  }
  iVar2 = FUN_005f90b0(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = iVar2 + param_2 * 0x28;
  return 1;
}



