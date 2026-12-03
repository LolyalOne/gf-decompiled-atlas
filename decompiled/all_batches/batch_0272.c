// === GrandFantasia.exe FULL DECOMPILE batch_0272.c (funcs 10841..10880 / 52225) ===

// --- FUN_00660880 @ 00660880 (78 bytes) ---

undefined4 * __thiscall FUN_00660880(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xb;
  FUN_00660820();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x38 + (int)puVar1) = &PTR_LAB_00c8e708;
  *(int *)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_006608e0 @ 006608e0 (222 bytes) ---

int * __thiscall FUN_006608e0(int *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfbfc8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_3 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00c90ef0;
    param_1[0xc] = (int)&DAT_00cb66f4;
    param_1[9] = (int)lapis::INetCommand::vftable;
    param_1[0xb] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xc] + 4) + 0x30 + (int)param_1) = &PTR_LAB_00c8e8d0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xc] + 4) + 0x2c) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91240;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90ed4;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x24;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x2c;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00660a10 @ 00660a10 (89 bytes) ---

void __fastcall FUN_00660a10(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 4) + -0x24 + param_1) = &PTR_LAB_00c91240;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 8) + -0x24 + param_1) = &PTR_LAB_00c90ed4;
  iVar1 = *(int *)(*(int *)(param_1 + -0x24) + 4);
  *(int *)(iVar1 + -0x28 + param_1) = iVar1 + -0x24;
  iVar1 = *(int *)(*(int *)(param_1 + -0x24) + 8);
  *(int *)(iVar1 + -0x28 + param_1) = iVar1 + -0x2c;
  if (0xf < *(uint *)(param_1 + -8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x1c));
  }
  *(undefined4 *)(param_1 + -8) = 0xf;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined1 *)(param_1 + -0x1c) = 0;
  return;
}



// --- FUN_00660a70 @ 00660a70 (78 bytes) ---

undefined4 * __thiscall FUN_00660a70(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -9;
  FUN_00660a10();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x30 + (int)puVar1) = &PTR_LAB_00c8e8d0;
  *(int *)(*(int *)(param_1[3] + 4) + 0x2c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00660ad0 @ 00660ad0 (380 bytes) ---

int * __thiscall FUN_00660ad0(int *param_1,char *param_2,char *param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc02e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_4 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc0a0;
    param_1[0x13] = (int)&DAT_00cb66f4;
    param_1[0x10] = (int)lapis::INetCommand::vftable;
    param_1[0x12] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x13] + 4) + 0x4c + (int)param_1) = &PTR_LAB_00c8e9c0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x13] + 4) + 0x48) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c9125c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c91258;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x40;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x48;
  param_1[6] = 0;
  param_1[7] = 0xf;
  *(undefined1 *)(param_1 + 2) = 0;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  local_8 = 2;
  *(undefined1 *)(param_1 + 9) = 0;
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_3,(int)pcVar2 - (int)(param_3 + 1));
  local_8 = CONCAT31(local_8._1_3_,3);
  if ((uint)param_1[6] < 0x10) {
    FUN_0065b4a0(0x10 - param_1[6],0);
  }
  else {
    FUN_00409310(0x10,0xffffffff);
  }
  if (0xf < (uint)param_1[0xd]) {
    FUN_00409310(0x10,0xffffffff);
    ExceptionList = local_10;
    return param_1;
  }
  FUN_0065b4a0(0x10 - param_1[0xd],0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00660c50 @ 00660c50 (38 bytes) ---

void __fastcall FUN_00660c50(int param_1)

{
  FUN_00a25834(param_1 + -0x44);
  FUN_00a25834(param_1 + -0x28);
  return;
}



// --- FUN_00660d00 @ 00660d00 (119 bytes) ---

void __fastcall FUN_00660d00(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x40) + 4) + -0x40 + param_1) = &PTR_LAB_00c9125c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x40) + 8) + -0x40 + param_1) = &PTR_LAB_00c91258;
  iVar1 = *(int *)(*(int *)(param_1 + -0x40) + 4);
  *(int *)(iVar1 + -0x44 + param_1) = iVar1 + -0x40;
  iVar1 = *(int *)(*(int *)(param_1 + -0x40) + 8);
  *(int *)(iVar1 + -0x44 + param_1) = iVar1 + -0x48;
  if (0xf < *(uint *)(param_1 + -8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x1c));
  }
  *(undefined4 *)(param_1 + -8) = 0xf;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined1 *)(param_1 + -0x1c) = 0;
  if (0xf < *(uint *)(param_1 + -0x24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x38));
  }
  *(undefined4 *)(param_1 + -0x28) = 0;
  *(undefined4 *)(param_1 + -0x24) = 0xf;
  *(undefined1 *)(param_1 + -0x38) = 0;
  return;
}



// --- FUN_00660d80 @ 00660d80 (78 bytes) ---

undefined4 * __thiscall FUN_00660d80(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x10;
  FUN_00660d00();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x4c + (int)puVar1) = &PTR_LAB_00c8e9c0;
  *(int *)(*(int *)(param_1[3] + 4) + 0x48 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00660de0 @ 00660de0 (137 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00660e0f) */

int __thiscall FUN_00660de0(int param_1,int param_2)

{
  uint uVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  int iVar3;
  rsize_t _DstSize;
  
  if (*(int *)(param_2 + 4) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar3 != 0) {
    iVar2 = FUN_00403e40(iVar3);
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar2;
    *(int *)(param_1 + 0xc) = iVar2 + iVar3;
    uVar1 = *(uint *)(param_2 + 8);
    if (uVar1 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    _Src = *(void **)(param_2 + 4);
    if (*(void **)(param_2 + 8) < _Src) {
      FUN_004dd294();
    }
    _Dst = *(void **)(param_1 + 4);
    _DstSize = uVar1 - (int)_Src;
    if (_DstSize != 0) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(rsize_t *)(param_1 + 8) = _DstSize + (int)_Dst;
  }
  return param_1;
}



// --- FUN_00660e70 @ 00660e70 (267 bytes) ---

void __thiscall
FUN_00660e70(int *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,int param_6,undefined2 param_7,undefined2 param_8,int param_9,
            int param_10)

{
  undefined4 uVar1;
  
  if (param_10 != 0) {
    *param_1 = (int)&DAT_00cbc770;
    param_1[9] = (int)&DAT_00cb66f4;
    param_1[6] = (int)lapis::INetCommand::vftable;
    param_1[8] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[9] + 4) + 0x24 + (int)param_1) = &PTR_LAB_00c8e540;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[9] + 4) + 0x20) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91280;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c9127c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x18;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x20;
  *(undefined2 *)((int)param_1 + 0xe) = param_8;
  *(undefined2 *)(param_1 + 1) = param_2;
  param_1[4] = param_9;
  *(undefined2 *)(param_1 + 2) = param_4;
  *(undefined2 *)((int)param_1 + 6) = param_3;
  *(undefined2 *)((int)param_1 + 10) = param_5;
  uVar1 = *(undefined4 *)(param_6 + 4);
  *(undefined4 *)(param_6 + 4) = DAT_00d7bdac;
  DAT_00d7bdac = uVar1;
  uVar1 = *(undefined4 *)(param_6 + 8);
  *(undefined4 *)(param_6 + 8) = DAT_00d7bdb0;
  DAT_00d7bdb0 = uVar1;
  uVar1 = *(undefined4 *)(param_6 + 0xc);
  *(undefined4 *)(param_6 + 0xc) = DAT_00d7bdb4;
  DAT_00d7bdb4 = uVar1;
  *(undefined2 *)(param_1 + 3) = param_7;
  return;
}



// --- FUN_00660fe0 @ 00660fe0 (90 bytes) ---

void __fastcall FUN_00660fe0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c91280;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c9127c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x18;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x20;
  param_1[8] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[9] + 4) + 0x24 + (int)param_1) = &PTR_LAB_00c8e540;
  *(int *)(*(int *)(param_1[9] + 4) + 0x20 + (int)param_1) = *(int *)(param_1[9] + 4) + -8;
  param_1[6] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00661040 @ 00661040 (33 bytes) ---

int __thiscall FUN_00661040(int param_1,byte param_2)

{
  FUN_00660fe0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x18);
  }
  return param_1 + -0x18;
}



// --- FUN_00661070 @ 00661070 (110 bytes) ---

undefined4 FUN_00661070(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  
  if (*(int *)(param_2 + 4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
  }
  FUN_00a25786(iVar2);
  puVar3 = *(undefined1 **)(param_2 + 4);
  if (*(undefined1 **)(param_2 + 8) < puVar3) {
    FUN_004dd294();
  }
  while( true ) {
    puVar1 = *(undefined1 **)(param_2 + 8);
    if (puVar1 < *(undefined1 **)(param_2 + 4)) {
      FUN_004dd294();
    }
    if (puVar3 == puVar1) break;
    if (*(undefined1 **)(param_2 + 8) <= puVar3) {
      FUN_004dd294();
    }
    FUN_00a25f8c(*puVar3);
    if (*(undefined1 **)(param_2 + 8) <= puVar3) {
      FUN_004dd294();
    }
    puVar3 = puVar3 + 1;
  }
  return param_1;
}



// --- FUN_006610e0 @ 006610e0 (217 bytes) ---

void __thiscall FUN_006610e0(int param_1,undefined4 param_2)

{
  void *_Src;
  void *pvVar1;
  rsize_t _DstSize;
  void *_Dst;
  
  FUN_00a256d7(*(undefined2 *)(param_1 + -0x1c));
  FUN_00a256d7(*(undefined2 *)(param_1 + -0x1a));
  FUN_00a256d7(*(undefined2 *)(param_1 + -0x18));
  FUN_00a256d7(*(undefined2 *)(param_1 + -0x16));
  FUN_00661070(param_2,&DAT_00d7bda8);
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x14));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x12));
  _Src = DAT_00d7bdb0;
  _Dst = DAT_00d7bdac;
  if ((DAT_00d7bdb0 < DAT_00d7bdac) &&
     (FUN_004dd294(), _Dst = DAT_00d7bdac, DAT_00d7bdb0 < DAT_00d7bdac)) {
    FUN_004dd294();
  }
  pvVar1 = DAT_00d7bdb0;
  if (_Dst != _Src) {
    _DstSize = (int)DAT_00d7bdb0 - (int)_Src;
    pvVar1 = (void *)(_DstSize + (int)_Dst);
    if (0 < (int)_DstSize) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
  }
  DAT_00d7bdb0 = pvVar1;
  DAT_00d7bd9c = *(undefined2 *)(param_1 + -0x1c);
  DAT_00d7bda4 = DAT_00d7bda4 + 1;
  DAT_00d7bda0 = *(undefined2 *)(param_1 + -0x1a);
  return;
}



// --- FUN_006611d0 @ 006611d0 (137 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006611ff) */

int __thiscall FUN_006611d0(int param_1,int param_2)

{
  uint uVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  int iVar3;
  rsize_t _DstSize;
  
  if (*(int *)(param_2 + 4) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar3 != 0) {
    iVar2 = FUN_005ef720(iVar3);
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar2;
    *(int *)(param_1 + 0xc) = iVar2 + iVar3;
    uVar1 = *(uint *)(param_2 + 8);
    if (uVar1 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    _Src = *(void **)(param_2 + 4);
    if (*(void **)(param_2 + 8) < _Src) {
      FUN_004dd294();
    }
    _Dst = *(void **)(param_1 + 4);
    _DstSize = uVar1 - (int)_Src;
    if (_DstSize != 0) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(rsize_t *)(param_1 + 8) = _DstSize + (int)_Dst;
  }
  return param_1;
}



// --- FUN_00661260 @ 00661260 (113 bytes) ---

int __thiscall FUN_00661260(int param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc090;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_006ced20();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  FUN_006bbfd0(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@006612d1 @ 006612d1 (18 bytes) ---

void Catch_All_006612d1(void)

{
  code *pcVar1;
  
  FUN_0062b5a0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_006612f0 @ 006612f0 (200 bytes) ---

int __thiscall FUN_006612f0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc0a0;
  local_10 = ExceptionList;
  uVar3 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
  }
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (uVar4 != 0) {
    if (0x3fffffff < uVar4) {
      FUN_006a2a70();
      uVar3 = extraout_ECX;
    }
    iVar2 = FUN_00674370(uVar4,uVar3);
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar2;
    *(uint *)(param_1 + 0xc) = iVar2 + uVar4 * 4;
    uVar4 = *(uint *)(param_2 + 8);
    local_8 = 0;
    if (uVar4 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(uint *)(param_2 + 4);
    if (*(uint *)(param_2 + 8) < uVar1) {
      FUN_004dd294();
    }
    param_2 = uVar1 & 0xffffff00;
    uVar3 = FUN_0065af80(uVar1,uVar4,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@006613b8 @ 006613b8 (18 bytes) ---

void Catch_All_006613b8(void)

{
  code *pcVar1;
  
  FUN_006b4ab0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_006613d0 @ 006613d0 (222 bytes) ---

int * __thiscall
FUN_006613d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc0fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_5 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc260;
    param_1[0x11] = (int)&DAT_00cb66f4;
    param_1[0xe] = (int)lapis::INetCommand::vftable;
    param_1[0x10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x11] + 4) + 0x44 + (int)param_1) = &PTR_LAB_00c8e6c0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x11] + 4) + 0x40) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c9129c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c91298;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x38;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x40;
  FUN_006612f0(param_2);
  local_8 = 2;
  FUN_0062b5e0(param_3);
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_0062b5e0(param_4);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00661500 @ 00661500 (297 bytes) ---

void __fastcall FUN_00661500(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uStack00000004;
  undefined4 local_8;
  
  if (*(int *)(param_1 + -0x38) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + -0x34) - *(int *)(param_1 + -0x38) >> 2;
  }
  if (*(int *)(param_1 + -0x28) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + -0x24) - *(int *)(param_1 + -0x28) >> 1;
  }
  if (iVar2 == iVar1) {
    if (*(int *)(param_1 + -0x38) == 0) {
      local_8 = 0;
    }
    else {
      local_8 = *(int *)(param_1 + -0x34) - *(int *)(param_1 + -0x38) >> 2;
    }
    FUN_00a257c0(local_8);
    uStack00000004 = 0;
    if (local_8 != 0) {
      uVar3 = 0;
      do {
        if ((*(int *)(param_1 + -0x38) == 0) ||
           ((uint)(*(int *)(param_1 + -0x34) - *(int *)(param_1 + -0x38) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a256d7(*(undefined2 *)(*(int *)(param_1 + -0x38) + uVar3 * 4));
        if ((*(int *)(param_1 + -0x38) == 0) ||
           ((uint)(*(int *)(param_1 + -0x34) - *(int *)(param_1 + -0x38) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a256d7(*(undefined2 *)(*(int *)(param_1 + -0x38) + 2 + uVar3 * 4));
        if ((*(int *)(param_1 + -0x28) == 0) ||
           ((uint)(*(int *)(param_1 + -0x24) - *(int *)(param_1 + -0x28) >> 1) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a256d7(*(undefined2 *)(*(int *)(param_1 + -0x28) + uVar3 * 2));
        if ((*(int *)(param_1 + -0x18) == 0) ||
           ((uint)(*(int *)(param_1 + -0x14) - *(int *)(param_1 + -0x18) >> 1) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x18) + uVar3 * 2));
        uStack00000004 = uStack00000004 + 1;
        uVar3 = uStack00000004 & 0xffff;
      } while (uVar3 < local_8);
    }
  }
  return;
}



// --- FUN_00661640 @ 00661640 (129 bytes) ---

void __fastcall FUN_00661640(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x38) + 4) + -0x38 + param_1) = &PTR_LAB_00c9129c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x38) + 8) + -0x38 + param_1) = &PTR_LAB_00c91298;
  iVar1 = *(int *)(*(int *)(param_1 + -0x38) + 4);
  *(int *)(iVar1 + -0x3c + param_1) = iVar1 + -0x38;
  iVar1 = *(int *)(*(int *)(param_1 + -0x38) + 8);
  *(int *)(iVar1 + -0x3c + param_1) = iVar1 + -0x40;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  if (*(int *)(param_1 + -0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x30));
  }
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined4 *)(param_1 + -0x28) = 0;
  return;
}



// --- FUN_006616d0 @ 006616d0 (78 bytes) ---

undefined4 * __thiscall FUN_006616d0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xe;
  FUN_00661640();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x44 + (int)puVar1) = &PTR_LAB_00c8e6c0;
  *(int *)(*(int *)(param_1[3] + 4) + 0x40 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00661730 @ 00661730 (527 bytes) ---

int * __thiscall
FUN_00661730(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,int param_18,int param_19,int param_20,undefined4 param_21,
            int param_22)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc216;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_22 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00c912d0;
    param_1[0x4e] = (int)&DAT_00cb66f4;
    param_1[0x4b] = (int)lapis::INetCommand::vftable;
    param_1[0x4d] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x4e] + 4) + 0x138 + (int)param_1) = &PTR_LAB_00c8e828;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x4e] + 4) + 0x134) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c912b8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c912b4;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -300;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x134;
  FUN_0062b5e0(param_2);
  local_8 = 2;
  FUN_0062b5e0(param_3);
  local_8._0_1_ = 3;
  FUN_0062b5e0(param_4);
  local_8._0_1_ = 4;
  FUN_0062b5e0(param_5);
  local_8._0_1_ = 5;
  FUN_0062b5e0(param_6);
  local_8._0_1_ = 6;
  FUN_0062b5e0(param_7);
  local_8._0_1_ = 7;
  FUN_0062b5e0(param_8);
  local_8._0_1_ = 8;
  FUN_0062b5e0(param_9);
  local_8._0_1_ = 9;
  FUN_0062b5e0(param_10);
  local_8._0_1_ = 10;
  FUN_0062b5e0(param_11);
  local_8._0_1_ = 0xb;
  FUN_0062b5e0(param_12);
  local_8._0_1_ = 0xc;
  FUN_0062b5e0(param_13);
  local_8._0_1_ = 0xd;
  FUN_006ae890(param_14);
  local_8._0_1_ = 0xe;
  FUN_0062b5e0(param_15);
  local_8._0_1_ = 0xf;
  FUN_0062b5e0(param_16);
  local_8._0_1_ = 0x10;
  FUN_006611d0(param_17);
  param_1[0x42] = param_18;
  param_1[0x43] = param_19;
  local_8 = CONCAT31(local_8._1_3_,0x11);
  param_1[0x44] = param_20;
  FUN_006612f0(param_21);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006619b0 @ 006619b0 (828 bytes) ---

void __fastcall FUN_006619b0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int local_8;
  
  uVar2 = 0;
  local_8 = 8;
  do {
    if ((*(int *)(param_1 + -0x128) == 0) ||
       ((uint)(*(int *)(param_1 + -0x124) - *(int *)(param_1 + -0x128) >> 1) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x128) + uVar2 * 2));
    if ((*(int *)(param_1 + -0x118) == 0) ||
       ((uint)(*(int *)(param_1 + -0x114) - *(int *)(param_1 + -0x118) >> 1) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x118) + uVar2 * 2));
    if ((*(int *)(param_1 + -0x108) == 0) ||
       ((uint)(*(int *)(param_1 + -0x104) - *(int *)(param_1 + -0x108) >> 1) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a256d7(*(undefined2 *)(*(int *)(param_1 + -0x108) + uVar2 * 2));
    if ((*(int *)(param_1 + -0xf8) == 0) ||
       ((uint)(*(int *)(param_1 + -0xf4) - *(int *)(param_1 + -0xf8) >> 1) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0xf8) + uVar2 * 2));
    if ((*(int *)(param_1 + -0xe8) == 0) ||
       ((uint)(*(int *)(param_1 + -0xe4) - *(int *)(param_1 + -0xe8) >> 1) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a256d7(*(undefined2 *)(*(int *)(param_1 + -0xe8) + uVar2 * 2));
    if ((*(int *)(param_1 + -0xd8) == 0) ||
       ((uint)(*(int *)(param_1 + -0xd4) - *(int *)(param_1 + -0xd8) >> 1) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0xd8) + uVar2 * 2));
    if ((*(int *)(param_1 + -200) == 0) ||
       ((uint)(*(int *)(param_1 + -0xc4) - *(int *)(param_1 + -200) >> 1) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -200) + uVar2 * 2));
    if ((*(int *)(param_1 + -0xb8) == 0) ||
       ((uint)(*(int *)(param_1 + -0xb4) - *(int *)(param_1 + -0xb8) >> 1) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0xb8) + uVar2 * 2));
    if ((*(int *)(param_1 + -0xa8) == 0) ||
       ((uint)(*(int *)(param_1 + -0xa4) - *(int *)(param_1 + -0xa8) >> 1) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0xa8) + uVar2 * 2));
    if ((*(int *)(param_1 + -0x98) == 0) ||
       ((uint)(*(int *)(param_1 + -0x94) - *(int *)(param_1 + -0x98) >> 1) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x98) + uVar2 * 2));
    if ((*(int *)(param_1 + -0x88) == 0) ||
       ((uint)(*(int *)(param_1 + -0x84) - *(int *)(param_1 + -0x88) >> 1) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x88) + uVar2 * 2));
    if ((*(int *)(param_1 + -0x78) == 0) ||
       ((uint)(*(int *)(param_1 + -0x74) - *(int *)(param_1 + -0x78) >> 1) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x78) + uVar2 * 2));
    if ((*(int *)(param_1 + -0x68) == 0) ||
       ((uint)(*(int *)(param_1 + -100) - *(int *)(param_1 + -0x68) >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2574c(*(undefined4 *)(*(int *)(param_1 + -0x68) + uVar2 * 4));
    if ((*(int *)(param_1 + -0x58) == 0) ||
       ((uint)(*(int *)(param_1 + -0x54) - *(int *)(param_1 + -0x58) >> 1) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a256d7(*(undefined2 *)(*(int *)(param_1 + -0x58) + uVar2 * 2));
    if ((*(int *)(param_1 + -0x48) == 0) ||
       ((uint)(*(int *)(param_1 + -0x44) - *(int *)(param_1 + -0x48) >> 1) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x48) + uVar2 * 2));
    if ((*(int *)(param_1 + -0x38) == 0) ||
       ((uint)(*(int *)(param_1 + -0x34) - *(int *)(param_1 + -0x38)) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a25fa2(*(char *)(uVar2 + *(int *)(param_1 + -0x38)) != '\0');
    if ((*(int *)(param_1 + -0x1c) == 0) ||
       ((uint)(*(int *)(param_1 + -0x18) - *(int *)(param_1 + -0x1c) >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x1c) + uVar2 * 4));
    uVar2 = uVar2 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  uVar1 = *(undefined4 *)(param_1 + -0x28);
  FUN_00a25712(*(undefined4 *)(param_1 + -0x2c));
  FUN_00a25712(uVar1);
  FUN_00a25712(*(undefined4 *)(param_1 + -0x24));
  return;
}



// --- FUN_00661d00 @ 00661d00 (587 bytes) ---

void __fastcall FUN_00661d00(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -300) + 4) + -300 + param_1) = &PTR_LAB_00c912b8;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -300) + 8) + -300 + param_1) = &PTR_LAB_00c912b4;
  iVar1 = *(int *)(*(int *)(param_1 + -300) + 4);
  *(int *)(iVar1 + -0x130 + param_1) = iVar1 + -300;
  iVar1 = *(int *)(*(int *)(param_1 + -300) + 8);
  *(int *)(iVar1 + -0x130 + param_1) = iVar1 + -0x134;
  if (*(int *)(param_1 + -0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x14));
  }
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  if (*(int *)(param_1 + -0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x30));
  }
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined4 *)(param_1 + -0x28) = 0;
  if (*(int *)(param_1 + -0x40) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0;
  if (*(int *)(param_1 + -0x50) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x50));
  }
  *(undefined4 *)(param_1 + -0x50) = 0;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  *(undefined4 *)(param_1 + -0x48) = 0;
  if (*(int *)(param_1 + -0x60) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x60));
  }
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  *(undefined4 *)(param_1 + -0x58) = 0;
  if (*(int *)(param_1 + -0x70) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x70));
  }
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined4 *)(param_1 + -0x6c) = 0;
  *(undefined4 *)(param_1 + -0x68) = 0;
  if (*(int *)(param_1 + -0x80) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x80));
  }
  *(undefined4 *)(param_1 + -0x80) = 0;
  *(undefined4 *)(param_1 + -0x7c) = 0;
  *(undefined4 *)(param_1 + -0x78) = 0;
  if (*(int *)(param_1 + -0x90) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x90));
  }
  *(undefined4 *)(param_1 + -0x90) = 0;
  *(undefined4 *)(param_1 + -0x8c) = 0;
  *(undefined4 *)(param_1 + -0x88) = 0;
  if (*(int *)(param_1 + -0xa0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xa0));
  }
  *(undefined4 *)(param_1 + -0xa0) = 0;
  *(undefined4 *)(param_1 + -0x9c) = 0;
  *(undefined4 *)(param_1 + -0x98) = 0;
  if (*(int *)(param_1 + -0xb0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xb0));
  }
  *(undefined4 *)(param_1 + -0xb0) = 0;
  *(undefined4 *)(param_1 + -0xac) = 0;
  *(undefined4 *)(param_1 + -0xa8) = 0;
  if (*(int *)(param_1 + -0xc0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xc0));
  }
  *(undefined4 *)(param_1 + -0xc0) = 0;
  *(undefined4 *)(param_1 + -0xbc) = 0;
  *(undefined4 *)(param_1 + -0xb8) = 0;
  if (*(int *)(param_1 + -0xd0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xd0));
  }
  *(undefined4 *)(param_1 + -0xd0) = 0;
  *(undefined4 *)(param_1 + -0xcc) = 0;
  *(undefined4 *)(param_1 + -200) = 0;
  if (*(int *)(param_1 + -0xe0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xe0));
  }
  *(undefined4 *)(param_1 + -0xe0) = 0;
  *(undefined4 *)(param_1 + -0xdc) = 0;
  *(undefined4 *)(param_1 + -0xd8) = 0;
  if (*(int *)(param_1 + -0xf0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xf0));
  }
  *(undefined4 *)(param_1 + -0xf0) = 0;
  *(undefined4 *)(param_1 + -0xec) = 0;
  *(undefined4 *)(param_1 + -0xe8) = 0;
  if (*(int *)(param_1 + -0x100) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x100));
  }
  *(undefined4 *)(param_1 + -0x100) = 0;
  *(undefined4 *)(param_1 + -0xfc) = 0;
  *(undefined4 *)(param_1 + -0xf8) = 0;
  if (*(int *)(param_1 + -0x110) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x110));
  }
  *(undefined4 *)(param_1 + -0x110) = 0;
  *(undefined4 *)(param_1 + -0x10c) = 0;
  *(undefined4 *)(param_1 + -0x108) = 0;
  if (*(int *)(param_1 + -0x120) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x120));
  }
  *(undefined4 *)(param_1 + -0x120) = 0;
  *(undefined4 *)(param_1 + -0x11c) = 0;
  *(undefined4 *)(param_1 + -0x118) = 0;
  return;
}



// --- FUN_00661f80 @ 00661f80 (99 bytes) ---

undefined4 * __thiscall FUN_00661f80(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x4b;
  FUN_00661d00();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x138 + (int)puVar1) = &PTR_LAB_00c8e828;
  *(int *)(*(int *)(param_1[3] + 4) + 0x134 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00661ff0 @ 00661ff0 (308 bytes) ---

int * __thiscall
FUN_00661ff0(int *param_1,undefined1 param_2,undefined1 param_3,char *param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 local_1c [4];
  int *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfc26e;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  if (param_5 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc8e0;
    param_1[0x12] = (int)&DAT_00cb66f4;
    param_1[0xf] = (int)lapis::INetCommand::vftable;
    param_1[0x11] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x12] + 4) + 0x48 + (int)param_1) = &PTR_LAB_00c8f0f8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x12] + 4) + 0x44) = 0;
    local_14 = 3;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c912e0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c912dc;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x3c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x44;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  local_8 = 3;
  *(undefined1 *)((int)param_1 + 5) = param_3;
  *(undefined1 *)(param_1 + 1) = param_2;
  pcVar4 = param_4;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_18 = param_1;
  FUN_004096a0(param_4,(int)pcVar4 - (int)(param_4 + 1));
  uVar2 = param_1[0xb];
  if (uVar2 < (uint)param_1[10]) {
    FUN_004dd294();
  }
  uVar3 = param_1[10];
  if ((uint)param_1[0xb] < uVar3) {
    FUN_004dd294();
  }
  FUN_00605470(local_1c,param_1 + 9,uVar3,param_1 + 9,uVar2);
  param_1[0xd] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00662180 @ 00662180 (36 bytes) ---

int * __fastcall FUN_00662180(int *param_1)

{
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*param_1 + 8) <= (uint)param_1[1]) {
    FUN_004dd294();
  }
  param_1[1] = param_1[1] + 4;
  return param_1;
}



// --- FUN_006621b0 @ 006621b0 (111 bytes) ---

undefined4 FUN_006621b0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_2 + 4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
  }
  FUN_00a25786(iVar2);
  puVar3 = *(undefined4 **)(param_2 + 4);
  if (*(undefined4 **)(param_2 + 8) < puVar3) {
    FUN_004dd294();
  }
  while( true ) {
    puVar1 = *(undefined4 **)(param_2 + 8);
    if (puVar1 < *(undefined4 **)(param_2 + 4)) {
      FUN_004dd294();
    }
    if (puVar3 == puVar1) break;
    if (*(undefined4 **)(param_2 + 8) <= puVar3) {
      FUN_004dd294();
    }
    FUN_00a25712(*puVar3);
    if (*(undefined4 **)(param_2 + 8) <= puVar3) {
      FUN_004dd294();
    }
    puVar3 = puVar3 + 1;
  }
  return param_1;
}



// --- FUN_00662220 @ 00662220 (113 bytes) ---

void __fastcall FUN_00662220(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x3c) + 4) + -0x3c + param_1) = &PTR_LAB_00c912e0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x3c) + 8) + -0x3c + param_1) = &PTR_LAB_00c912dc;
  iVar1 = *(int *)(*(int *)(param_1 + -0x3c) + 4);
  *(int *)(iVar1 + -0x40 + param_1) = iVar1 + -0x3c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x3c) + 8);
  *(int *)(iVar1 + -0x40 + param_1) = iVar1 + -0x44;
  if (*(int *)(param_1 + -0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x14));
  }
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  if (0xf < *(uint *)(param_1 + -0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x30));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0xf;
  *(undefined1 *)(param_1 + -0x30) = 0;
  return;
}



// --- FUN_006622a0 @ 006622a0 (75 bytes) ---

void __thiscall FUN_006622a0(int param_1,undefined4 param_2)

{
  FUN_00a25f8c(*(undefined1 *)(param_1 + -0x40));
  FUN_00a25f8c(*(undefined1 *)(param_1 + -0x3f));
  FUN_00a25834(param_1 + -0x3c);
  FUN_006621b0(param_2,param_1 + -0x20);
  FUN_00a2574c(*(undefined4 *)(param_1 + -0x10));
  return;
}



// --- FUN_00662300 @ 00662300 (78 bytes) ---

undefined4 * __thiscall FUN_00662300(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xf;
  FUN_00662220();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x48 + (int)puVar1) = &PTR_LAB_00c8f0f8;
  *(int *)(*(int *)(param_1[3] + 4) + 0x44 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00662360 @ 00662360 (246 bytes) ---

int * __thiscall
FUN_00662360(int *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,int param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfc26e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_5 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc8e0;
    param_1[0x12] = (int)&DAT_00cb66f4;
    param_1[0xf] = (int)lapis::INetCommand::vftable;
    param_1[0x11] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x12] + 4) + 0x48 + (int)param_1) = &PTR_LAB_00c8f0f8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x12] + 4) + 0x44) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c912e0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c912dc;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x3c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x44;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  local_8 = 3;
  *(undefined1 *)(param_1 + 1) = param_2;
  *(undefined1 *)((int)param_1 + 5) = param_3;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_006706d0(param_4);
  param_1[0xd] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00662460 @ 00662460 (285 bytes) ---

int * __thiscall
FUN_00662460(int *param_1,undefined1 param_2,undefined1 param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_1c [4];
  int *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfc26e;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  if (param_5 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc8e0;
    param_1[0x12] = (int)&DAT_00cb66f4;
    param_1[0xf] = (int)lapis::INetCommand::vftable;
    param_1[0x11] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x12] + 4) + 0x48 + (int)param_1) = &PTR_LAB_00c8f0f8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x12] + 4) + 0x44) = 0;
    local_14 = 3;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c912e0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c912dc;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x3c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x44;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 1) = param_2;
  local_8 = 3;
  *(undefined1 *)((int)param_1 + 5) = param_3;
  local_18 = param_1;
  FUN_004096a0(&DAT_00c4f132,0);
  uVar1 = param_1[0xb];
  if (uVar1 < (uint)param_1[10]) {
    FUN_004dd294();
  }
  uVar2 = param_1[10];
  if ((uint)param_1[0xb] < uVar2) {
    FUN_004dd294();
  }
  FUN_00605470(local_1c,param_1 + 9,uVar2,param_1 + 9,uVar1);
  param_1[0xd] = param_4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00662580 @ 00662580 (171 bytes) ---

void __thiscall FUN_00662580(int *param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00cbc3c0;
    param_1[10] = (int)&DAT_00cb66f4;
    param_1[7] = (int)lapis::INetCommand::vftable;
    param_1[9] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[10] + 4) + 0x28 + (int)param_1) = &PTR_LAB_00c8f398;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[10] + 4) + 0x24) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c912fc;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c912f8;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x1c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x24;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = param_2;
  return;
}



// --- FUN_00662680 @ 00662680 (108 bytes) ---

void __fastcall FUN_00662680(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  FUN_00a25712(*(undefined4 *)(param_1 + -0x20));
  if (*(int *)(param_1 + -0x18) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + -0x14) - *(int *)(param_1 + -0x18) >> 2;
  }
  FUN_00a257c0(uVar1);
  uVar2 = 0;
  if (uVar1 != 0) {
    do {
      if ((*(int *)(param_1 + -0x18) == 0) ||
         ((uint)(*(int *)(param_1 + -0x14) - *(int *)(param_1 + -0x18) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + -0x18) + uVar2 * 4));
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  return;
}



// --- FUN_00662700 @ 00662700 (93 bytes) ---

void __fastcall FUN_00662700(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 4) + -0x1c + param_1) = &PTR_LAB_00c912fc;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 8) + -0x1c + param_1) = &PTR_LAB_00c912f8;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1c) + 4);
  *(int *)(iVar1 + -0x20 + param_1) = iVar1 + -0x1c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1c) + 8);
  *(int *)(iVar1 + -0x20 + param_1) = iVar1 + -0x24;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  return;
}



// --- FUN_00662760 @ 00662760 (78 bytes) ---

undefined4 * __thiscall FUN_00662760(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -7;
  FUN_00662700();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x28 + (int)puVar1) = &PTR_LAB_00c8f398;
  *(int *)(*(int *)(param_1[3] + 4) + 0x24 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_006627c0 @ 006627c0 (254 bytes) ---

int * __thiscall
FUN_006627c0(int *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined4 param_8,
            undefined4 param_9,int param_10)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc313;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_10 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbae68;
    param_1[0x10] = (int)&DAT_00cb66f4;
    param_1[0xd] = (int)lapis::INetCommand::vftable;
    param_1[0xf] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x10] + 4) + 0x40 + (int)param_1) = &PTR_LAB_00c8f4e8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x10] + 4) + 0x3c) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91318;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c91314;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x34;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x3c;
  *(undefined2 *)(param_1 + 1) = param_2;
  *(undefined2 *)(param_1 + 2) = param_4;
  *(undefined2 *)((int)param_1 + 10) = param_5;
  *(undefined2 *)((int)param_1 + 6) = param_3;
  *(undefined2 *)((int)param_1 + 0xe) = param_7;
  *(undefined2 *)(param_1 + 3) = param_6;
  FUN_0062b5e0(param_8);
  local_8 = 2;
  FUN_0062b5e0(param_9);
  ExceptionList = local_10;
  return param_1;
}



