// === GrandFantasia.exe FULL DECOMPILE batch_0313.c (funcs 12481..12520 / 52225) ===

// --- FUN_006c6940 @ 006c6940 (284 bytes) ---

undefined1 FUN_006c6940(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 uVar4;
  int *piVar5;
  int *piVar6;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c0001e;
  local_10 = ExceptionList;
  if (param_3 == 0) {
    return 0;
  }
  local_8 = 0;
  ExceptionList = &local_10;
  param_3 = FUN_00455150(param_3);
  local_8._0_1_ = 1;
  piVar5 = (int *)FUN_0046a960(&param_3,&DAT_00d384b8,0,0);
  iVar3 = param_3;
  piVar6 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    LOCK();
    piVar5[1] = piVar5[1] + 1;
    UNLOCK();
    piVar6 = piVar5;
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (param_3 != 0) {
    piVar5 = (int *)(param_3 + -8);
    uVar2 = *(undefined2 *)(param_3 + -2);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (piVar6 != (int *)0x0) {
    uVar4 = FUN_006c6570(param_1,param_2,piVar6,1,param_4);
    local_8 = 0xffffffff;
    LOCK();
    iVar3 = piVar6[1] + -1;
    piVar6[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar6 + 4))();
    }
    ExceptionList = local_10;
    return uVar4;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006c6a60 @ 006c6a60 (33 bytes) ---

void FUN_006c6a60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006c6570(param_1,param_2,param_3,1,param_4);
  return;
}



// --- FUN_006c6a90 @ 006c6a90 (30 bytes) ---

undefined4 __thiscall FUN_006c6a90(undefined4 param_1,byte param_2)

{
  FUN_006c64f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006c6ac0 @ 006c6ac0 (75 bytes) ---

void __fastcall FUN_006c6ac0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_006b5c40();
    iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x88);
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x34) == 0x386)) &&
       (*(int *)(*(int *)(param_1 + 0x18) + 0x40) < 0)) {
      FUN_00674c30();
      (**(code **)(**(int **)(*(int *)(param_1 + 0x18) + 0x88) + 0x18))(0x387);
    }
  }
  return;
}



// --- FUN_006c6b50 @ 006c6b50 (44 bytes) ---

void __fastcall FUN_006c6b50(int param_1)

{
  if (*(char *)(param_1 + 0x1c) != '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603af0(*(undefined4 *)(param_1 + 0x18),1,1);
  }
  return;
}



// --- FUN_006c6b80 @ 006c6b80 (42 bytes) ---

void __fastcall FUN_006c6b80(int param_1)

{
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_006054d0(*(undefined4 *)(param_1 + 0x18),1);
  return;
}



// --- FUN_006c6bb0 @ 006c6bb0 (7 bytes) ---

void __fastcall FUN_006c6bb0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c8ba34;
  return;
}



// --- FUN_006c6bc0 @ 006c6bc0 (156 bytes) ---

void FUN_006c6bc0(int param_1)

{
  rsize_t _DstSize;
  int *piVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 4);
  if (*(int **)(param_1 + 8) < piVar3) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 < *(int **)(param_1 + 4)) {
      FUN_004dd294();
    }
    if (piVar3 == piVar1) break;
    if (*(int **)(param_1 + 8) <= piVar3) {
      FUN_004dd294();
    }
    if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar3)(1);
    }
    if (*(int **)(param_1 + 8) <= piVar3) {
      FUN_004dd294();
    }
    piVar3 = piVar3 + 1;
  }
  _Src = *(void **)(param_1 + 8);
  if (_Src < *(void **)(param_1 + 4)) {
    FUN_004dd294();
  }
  _Dst = *(void **)(param_1 + 4);
  if (*(void **)(param_1 + 8) < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != _Src) {
    iVar2 = *(int *)(param_1 + 8) - (int)_Src >> 2;
    _DstSize = iVar2 * 4;
    if (0 < iVar2) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 8) = (void *)(_DstSize + (int)_Dst);
  }
  return;
}



// --- FUN_006c6c60 @ 006c6c60 (113 bytes) ---

void __fastcall FUN_006c6c60(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c00043;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c9359c;
  local_8 = 1;
  FUN_006c6bc0(param_1 + 1);
  if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[2]);
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_00c8ba34;
  ExceptionList = local_10;
  return;
}



// --- FUN_006c6ce0 @ 006c6ce0 (435 bytes) ---

undefined4 * __fastcall FUN_006c6ce0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined1 local_34 [4];
  int local_30;
  int local_2c;
  int local_28;
  undefined4 *local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c0006b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c9359c;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  local_8 = 1;
  uStack_7 = 0;
  iVar3 = 0;
  local_24 = param_1;
  do {
    iVar2 = 0;
    local_20 = FUN_00401370(0x14);
    local_8 = 2;
    if (local_20 != 0) {
      iVar2 = FUN_006c72b0(iVar3);
    }
    uVar5 = param_1[2];
    local_8 = 1;
    local_14 = iVar2;
    if ((uVar5 == 0) ||
       ((uint)((int)(param_1[4] - uVar5) >> 2) <= (uint)((int)(param_1[3] - uVar5) >> 2))) {
      uVar1 = param_1[3];
      if (uVar1 < uVar5) {
        FUN_004dd294();
      }
      FUN_006c7090(local_34,param_1 + 1,uVar1,&local_14);
    }
    else {
      piVar4 = (int *)param_1[3];
      *piVar4 = iVar2;
      param_1[3] = piVar4 + 1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x14);
  local_2c = FUN_00b241a0();
  local_28 = **(int **)(local_2c + 4);
  local_20 = local_2c;
  while( true ) {
    iVar2 = local_28;
    iVar3 = local_2c;
    local_30 = *(int *)(local_20 + 4);
    if ((local_2c == 0) || (local_2c != local_20)) {
      FUN_004dd294();
    }
    if (iVar2 == local_30) break;
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    local_1c = **(uint **)(iVar2 + 0x10);
    if (local_1c < 0x1b) {
      if (iVar2 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(iVar2 + 0x10);
      piVar4 = *(int **)(iVar3 + 0x24);
      local_14 = iVar3 + 0x20;
      if (*(int **)(iVar3 + 0x28) < piVar4) {
        FUN_004dd294();
      }
      uVar5 = 0;
      do {
        if (*(int **)(local_14 + 8) <= piVar4) {
          FUN_004dd294();
        }
        local_18 = *piVar4;
        if (0 < local_18) {
          if ((param_1[2] == 0) || ((uint)((int)(param_1[3] - param_1[2]) >> 2) <= uVar5)) {
            FUN_004dd294();
          }
          FUN_006c7210(local_1c,local_18);
        }
        uVar5 = uVar5 + 1;
        if (*(int **)(local_14 + 8) <= piVar4) {
          FUN_004dd294();
        }
        piVar4 = piVar4 + 1;
      } while ((int)uVar5 < 0x14);
    }
    FUN_00b36cd0();
  }
  ExceptionList = local_10;
  return local_24;
}



// --- FUN_006c6ea0 @ 006c6ea0 (30 bytes) ---

undefined4 __thiscall FUN_006c6ea0(undefined4 param_1,byte param_2)

{
  FUN_006c6c60();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006c6ed0 @ 006c6ed0 (440 bytes) ---

void __thiscall
FUN_006c6ed0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  param_5 = (undefined4 *)*param_5;
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 0xc) - iVar5 >> 2;
  }
  if (param_4 != 0) {
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar5 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_4) {
      FUN_006a2a70();
      iVar5 = extraout_ECX;
    }
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar5 >> 2;
    }
    if (uVar4 < iVar1 + param_4) {
      if (0x3fffffff - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      if (iVar5 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar5 >> 2;
      }
      if (uVar4 < iVar1 + param_4) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_1 + 8) - iVar5 >> 2;
        }
        uVar4 = iVar5 + param_4;
      }
      iVar1 = FUN_00674370(uVar4,0);
      uVar2 = FUN_00b8df70(*(undefined4 *)(param_1 + 4),param_3,iVar1);
      uVar2 = FUN_00ba91e0(uVar2,param_4,&param_5);
      FUN_00b8df70(param_3,*(undefined4 *)(param_1 + 8),uVar2);
      iVar5 = *(int *)(param_1 + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 8) - iVar5 >> 2;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar5);
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar4 * 4;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar3) * 4;
      *(int *)(param_1 + 4) = iVar1;
      return;
    }
    iVar1 = *(int *)(param_1 + 8);
    iVar5 = param_4 * 4;
    if ((uint)(iVar1 - param_3 >> 2) < param_4) {
      FUN_00b8df70(param_3,iVar1,iVar5 + param_3);
      FUN_00ba91e0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 2),&param_5);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar5;
      FUN_00629c70(param_3,*(int *)(param_1 + 8) + param_4 * -4,&param_5);
      return;
    }
    iVar3 = iVar1 + param_4 * -4;
    uVar2 = FUN_00b8df70(iVar3,iVar1,iVar1);
    *(undefined4 *)(param_1 + 8) = uVar2;
    FUN_006acfe0(param_3,iVar3,iVar1);
    FUN_00629c70(param_3,iVar5 + param_3,&param_5);
  }
  return;
}



// --- FUN_006c7090 @ 006c7090 (137 bytes) ---

void __thiscall FUN_006c7090(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar1) >> 2 == 0)) {
    iVar2 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar1) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar2 = (int)(param_4 - uVar1) >> 2;
  }
  FUN_006c6ed0(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar2 * 4;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_006c7120 @ 006c7120 (3 bytes) ---

void FUN_006c7120(void)

{
  return;
}



// --- FUN_006c7130 @ 006c7130 (62 bytes) ---

bool __fastcall FUN_006c7130(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_c [8];
  
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = (int *)FUN_0067d110(local_c,&stack0x00000004);
  if ((*piVar2 == 0) || (*piVar2 != param_1 + 4)) {
    FUN_004dd294();
  }
  return piVar2[1] != iVar1;
}



// --- FUN_006c7170 @ 006c7170 (95 bytes) ---

undefined4 __fastcall FUN_006c7170(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_0067d110(&local_c,&stack0x00000008);
  iVar1 = *(int *)(param_1 + 8);
  if ((local_c == 0) || (local_c != param_1 + 4)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(local_8 + 0x10);
  }
  return 0;
}



// --- FUN_006c71d0 @ 006c71d0 (45 bytes) ---

void __fastcall FUN_006c71d0(undefined4 *param_1)

{
  undefined1 local_c [8];
  
  *param_1 = &PTR_FUN_00c935a0;
  FUN_006a33a0(local_c,param_1 + 1,*(undefined4 *)param_1[2],param_1 + 1,(undefined4 *)param_1[2]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[2]);
}



// --- FUN_006c7210 @ 006c7210 (146 bytes) ---

void __thiscall FUN_006c7210(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = (int *)FUN_0067d110(local_c,&param_2);
  if ((*piVar2 == 0) || (*piVar2 != param_1 + 4)) {
    FUN_004dd294();
  }
  if (piVar2[1] != iVar1) {
    iVar1 = *(int *)(param_1 + 8);
    piVar2 = (int *)FUN_0067d110(local_14,&param_2);
    if ((*piVar2 == 0) || (*piVar2 != param_1 + 4)) {
      FUN_004dd294();
    }
    FUN_004fe8f0(piVar2[1] == iVar1,"ActionMaps.find (action_id) == ActionMaps.end ()","error.log",
                 "..\\StateFSM.cpp",0x25);
  }
  puVar3 = (undefined4 *)FUN_005fce00(&param_2);
  *puVar3 = param_3;
  return;
}



// --- FUN_006c72b0 @ 006c72b0 (68 bytes) ---

undefined4 * __thiscall FUN_006c72b0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_00c935a0;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  param_1[4] = param_2;
  return param_1;
}



// --- FUN_006c7300 @ 006c7300 (48 bytes) ---

void __fastcall FUN_006c7300(undefined4 *param_1)

{
  undefined1 local_c [8];
  
  *param_1 = &PTR_FUN_00c935a0;
  FUN_006a33a0(local_c,param_1 + 1,*(undefined4 *)param_1[2],param_1 + 1,(undefined4 *)param_1[2]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[2]);
}



// --- FUN_006c7480 @ 006c7480 (81 bytes) ---

void __fastcall FUN_006c7480(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x3c) == 2) {
    piVar2 = *(int **)(param_1 + 0x2c);
  }
  else {
    piVar2 = *(int **)(param_1 + 0x20);
  }
  if ((piVar2 != (int *)0x0) && (*(int **)(param_1 + 0x1c) != (int *)0x0)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0xf8))();
    if (iVar1 != 1) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0xf0))();
      (**(code **)(*piVar2 + 0xec))();
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  return;
}



// --- FUN_006c74e0 @ 006c74e0 (69 bytes) ---

void __thiscall FUN_006c74e0(int param_1,undefined4 param_2)

{
  if (*(float *)(param_1 + 0x10) <= 0.0) {
    *(undefined4 *)(param_1 + 0x10) = param_2;
    if (*(int **)(param_1 + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0xd8))(0,param_2,*(undefined4 *)(param_1 + 0x14));
      return;
    }
  }
  return;
}



// --- FUN_006c7530 @ 006c7530 (92 bytes) ---

void __thiscall FUN_006c7530(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  *(int *)(param_1 + 0x18) = param_2;
  if (param_2 == 0) {
    piVar1 = (int *)FUN_00a1ff40(&param_2);
    while (piVar1 != (int *)0x0) {
      if ((piVar1 != *(int **)(param_1 + 0x20)) &&
         (iVar2 = (**(code **)(*piVar1 + 0xe8))(), iVar2 == 0)) {
        (**(code **)(*piVar1 + 0xec))();
      }
      piVar1 = (int *)FUN_00a1ff70(&param_2);
    }
  }
  return;
}



// --- FUN_006c7590 @ 006c7590 (141 bytes) ---

void __thiscall FUN_006c7590(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  float10 fVar5;
  int local_8;
  
  if ((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x34) != 0)) {
    fVar3 = 0.0;
    if ((0.0 <= param_2) && (fVar3 = param_2, 1.0 < param_2 != NAN(param_2))) {
      fVar3 = 1.0;
    }
    fVar1 = *(float *)(param_1 + 4);
    *(float *)(param_1 + 4) = param_2;
    local_8 = param_1;
    piVar4 = (int *)FUN_00a1ff40(&local_8);
    while (piVar4 != (int *)0x0) {
      iVar2 = *piVar4;
      fVar5 = (float10)(**(code **)(iVar2 + 0xd4))();
      (**(code **)(iVar2 + 0xd0))((float)(fVar5 * (float10)(fVar3 / fVar1)));
      piVar4 = (int *)FUN_00a1ff70(&local_8);
    }
  }
  return;
}



// --- FUN_006c7620 @ 006c7620 (123 bytes) ---

void __thiscall FUN_006c7620(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  if ((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x34) != 0)) {
    fVar2 = 0.0;
    if ((param_2 < 0.0) || (fVar1 = 1.0, fVar2 = param_2, 1.0 < param_2 == NAN(param_2))) {
      fVar1 = fVar2;
    }
    *(float *)(param_1 + 8) = fVar1;
    fVar1 = fVar1 * *(float *)(param_1 + 4);
    if (*(int **)(param_1 + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0xd0))(fVar1);
    }
    if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x2c) + 0xd0))(fVar1);
      return;
    }
  }
  return;
}



// --- FUN_006c76a0 @ 006c76a0 (91 bytes) ---

void __thiscall FUN_006c76a0(int param_1,undefined4 param_2)

{
  if (((*(int **)(param_1 + 0x20) != (int *)0x0) && (*(int *)(param_1 + 0x38) != 0)) &&
     (*(int *)(param_1 + 0x34) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0xd0))
              (*(float *)(param_1 + 8) * *(float *)(param_1 + 4));
    (**(code **)(**(int **)(param_1 + 0x20) + 0xd8))(0,param_2,*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x10) = param_2;
  }
  return;
}



// --- FUN_006c7700 @ 006c7700 (133 bytes) ---

void __thiscall FUN_006c7700(int param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x34) != 0)) {
    fVar1 = 0.0;
    if ((0.0 <= param_2) && (fVar1 = param_2, 1.0 < param_2 != NAN(param_2))) {
      fVar1 = 1.0;
    }
    *(float *)(param_1 + 0xc) = fVar1;
    piVar2 = (int *)FUN_00a1ff40(&param_2);
    while (piVar2 != (int *)0x0) {
      if ((piVar2 != *(int **)(param_1 + 0x20)) && (piVar2 != *(int **)(param_1 + 0x2c))) {
        (**(code **)(*piVar2 + 0xd0))(*(float *)(param_1 + 4) * *(float *)(param_1 + 0xc));
      }
      piVar2 = (int *)FUN_00a1ff70(&param_2);
    }
  }
  return;
}



// --- FUN_006c77f0 @ 006c77f0 (65 bytes) ---

void __thiscall FUN_006c77f0(int param_1,int param_2)

{
  if (((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x34) != 0)) &&
     (*(int *)(param_1 + 0x3c) != param_2)) {
    *(int *)(param_1 + 0x3c) = param_2;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    if (param_2 != 2) {
      *(undefined4 *)(param_1 + 0xac) = 1;
      return;
    }
    *(undefined4 *)(param_1 + 0xac) = 2;
  }
  return;
}



// --- FUN_006c7840 @ 006c7840 (434 bytes) ---

void __fastcall FUN_006c7840(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  char local_24 [32];
  
  if (*(int *)(param_1 + 0xac) == *(int *)(param_1 + 0xa8)) {
    return;
  }
  if (*(int *)(param_1 + 0xac) == 1) {
    if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x2c) + 0xf0))();
    }
    piVar4 = *(int **)(param_1 + 0x20);
    if (piVar4 == (int *)0x0) goto LAB_006c791f;
    if (*(int *)(param_1 + 0xa8) != 3) {
      pcVar2 = (char *)(**(code **)(*piVar4 + 0xa0))();
      pcVar3 = pcVar2 + 1;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = pcVar2 + (1 - (int)pcVar3);
      local_24[0] = '\0';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = '\0';
      local_24[5] = '\0';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_24[8] = '\0';
      local_24[9] = '\0';
      local_24[10] = '\0';
      local_24[0xb] = '\0';
      local_24[0xc] = '\0';
      local_24[0xd] = '\0';
      local_24[0xe] = '\0';
      local_24[0xf] = '\0';
      local_24[0x10] = '\0';
      local_24[0x11] = '\0';
      local_24[0x12] = '\0';
      local_24[0x13] = '\0';
      local_24[0x14] = '\0';
      local_24[0x15] = '\0';
      local_24[0x16] = '\0';
      local_24[0x17] = '\0';
      local_24[0x18] = '\0';
      local_24[0x19] = '\0';
      local_24[0x1a] = '\0';
      local_24[0x1b] = '\0';
      local_24[0x1c] = '\0';
      local_24[0x1d] = '\0';
      local_24[0x1e] = '\0';
      local_24[0x1f] = '\0';
      pcVar3 = (char *)(**(code **)(**(int **)(param_1 + 0x20) + 0xa0))();
      _strncpy_s(local_24,0x20,pcVar3,(rsize_t)pcVar2);
      (**(code **)(**(int **)(param_1 + 0x20) + 0xac))();
      (**(code **)(**(int **)(param_1 + 0x20) + 0x9c))(local_24);
      (**(code **)(**(int **)(param_1 + 0x20) + 0xa8))();
      (**(code **)(**(int **)(param_1 + 0x20) + 0xec))();
      goto LAB_006c791f;
    }
  }
  else {
LAB_006c791f:
    if (*(int *)(param_1 + 0xac) != 2) goto LAB_006c79e1;
    if (*(int **)(param_1 + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0xf0))();
    }
    piVar4 = *(int **)(param_1 + 0x2c);
    if (piVar4 == (int *)0x0) goto LAB_006c79e1;
    if (*(int *)(param_1 + 0xa8) != 3) {
      pcVar2 = (char *)(**(code **)(*piVar4 + 0xa0))();
      pcVar3 = pcVar2 + 1;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = pcVar2 + (1 - (int)pcVar3);
      local_24[0] = '\0';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = '\0';
      local_24[5] = '\0';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_24[8] = '\0';
      local_24[9] = '\0';
      local_24[10] = '\0';
      local_24[0xb] = '\0';
      local_24[0xc] = '\0';
      local_24[0xd] = '\0';
      local_24[0xe] = '\0';
      local_24[0xf] = '\0';
      local_24[0x10] = '\0';
      local_24[0x11] = '\0';
      local_24[0x12] = '\0';
      local_24[0x13] = '\0';
      local_24[0x14] = '\0';
      local_24[0x15] = '\0';
      local_24[0x16] = '\0';
      local_24[0x17] = '\0';
      local_24[0x18] = '\0';
      local_24[0x19] = '\0';
      local_24[0x1a] = '\0';
      local_24[0x1b] = '\0';
      local_24[0x1c] = '\0';
      local_24[0x1d] = '\0';
      local_24[0x1e] = '\0';
      local_24[0x1f] = '\0';
      pcVar3 = (char *)(**(code **)(**(int **)(param_1 + 0x2c) + 0xa0))();
      _strncpy_s(local_24,0x20,pcVar3,(rsize_t)pcVar2);
      (**(code **)(**(int **)(param_1 + 0x2c) + 0xac))();
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x9c))(local_24);
      (**(code **)(**(int **)(param_1 + 0x2c) + 0xa8))();
      piVar4 = *(int **)(param_1 + 0x2c);
    }
  }
  (**(code **)(*piVar4 + 0xec))();
LAB_006c79e1:
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0xac);
  return;
}



// --- FUN_006c7a00 @ 006c7a00 (50 bytes) ---

void FUN_006c7a00(undefined4 param_1)

{
  FUN_006064e0(param_1,"Error Message",0);
  DAT_00d715ac = "error.log";
  FUN_004fe9a0((int)&param_1 + 3,"Init Sound Device File Failed!!\n");
  return;
}



// --- FUN_006c7a40 @ 006c7a40 (245 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006c7a40(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = (int *)FUN_00a20450();
  *(int **)(param_1 + 0x38) = piVar2;
  if (piVar2 == (int *)0x0) {
    FUN_006064e0("Init Sound System Failed!!\n","Error Message",0);
  }
  else {
    (**(code **)(*piVar2 + 0x90))(param_2);
    cVar1 = (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132);
    if (cVar1 != '\0') {
      piVar2 = (int *)thunk_FUN_0056c870();
      *(int **)(param_1 + 0x34) = piVar2;
      if (piVar2 != (int *)0x0) {
        local_10 = 0;
        local_c = 0;
        local_8 = 0x3f800000;
        (**(code **)(*piVar2 + 0x94))(&local_10);
        local_10 = 0;
        local_c = _DAT_00c468a0;
        local_8 = 0;
        (**(code **)(**(int **)(param_1 + 0x34) + 0x8c))(&local_10);
        (**(code **)(**(int **)(param_1 + 0x34) + 0x9c))();
        return 1;
      }
    }
    FUN_006064e0("Init Sound Device File Failed!!\n","Error Message",0);
  }
  DAT_00d715ac = "error.log";
  FUN_004fe9a0((int)&param_2 + 3,"Init Sound Device File Failed!!\n");
  return 0;
}



// --- FUN_006c7b40 @ 006c7b40 (109 bytes) ---

void __thiscall FUN_006c7b40(int param_1,int *param_2)

{
  ushort *puVar1;
  
  if ((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x34) != 0)) {
    puVar1 = (ushort *)(*(int *)(param_1 + 0x34) + 0xac);
    *puVar1 = *puVar1 | 2;
    puVar1 = (ushort *)(*(int *)(param_1 + 0x34) + 0xac);
    *puVar1 = *puVar1 | 4;
    puVar1 = (ushort *)(*(int *)(param_1 + 0x34) + 0xac);
    *puVar1 = *puVar1 & 0xfff7;
    puVar1 = (ushort *)(*(int *)(param_1 + 0x34) + 0xac);
    *puVar1 = *puVar1 | 0x10;
    (**(code **)(*param_2 + 0x88))(*(undefined4 *)(param_1 + 0x34),0);
    FUN_0045b550(0,1);
    (**(code **)(*param_2 + 0x4c))();
  }
  return;
}



// --- FUN_006c7bb0 @ 006c7bb0 (97 bytes) ---

void __fastcall FUN_006c7bb0(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_006c8ce0(*(int *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_006c8ce0(*(int *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_006c8ce0(*(int *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_006c8ce0(*(int *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_006c8ce0(*(int *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}



// --- FUN_006c7c20 @ 006c7c20 (109 bytes) ---

void FUN_006c7c20(int param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xf0))();
        FUN_0045a8d0();
        FUN_00578f70();
        pcVar2 = *(code **)(*piVar1 + 0xac);
        piVar1[7] = 0;
        (*pcVar2)();
        (**(code **)*piVar1)(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 8));
  }
  FUN_006c8c40(0);
  return;
}



// --- FUN_006c7c90 @ 006c7c90 (248 bytes) ---

int * __thiscall FUN_006c7c90(int param_1,int *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00098;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = (**(code **)(*param_2 + 0xf8))();
  if (((((iVar1 == 1) && (param_2 != *(int **)(param_1 + 0x1c))) &&
       (param_2 != *(int **)(param_1 + 0x24))) &&
      ((param_2 != *(int **)(param_1 + 0x2c) && (param_2 != *(int **)(param_1 + 0x20))))) ||
     (param_4 != '\0')) {
    FUN_00413de0(0x25);
    local_8 = 0;
    local_20 = 1;
    piVar2 = (int *)FUN_00459ed0(&local_28);
    if (piVar2 != (int *)0x0) {
      FUN_006c8c00(piVar2);
      local_8 = 0xffffffff;
      if (local_28 != (undefined4 *)0x0) {
        (**(code **)*local_28)(1);
      }
      if (local_24 != (undefined4 *)0x0) {
        (**(code **)*local_24)(1);
      }
      ExceptionList = local_10;
      return piVar2;
    }
    local_8 = 0xffffffff;
    if (local_28 != (undefined4 *)0x0) {
      (**(code **)*local_28)(1);
    }
    if (local_24 != (undefined4 *)0x0) {
      (**(code **)*local_24)(1);
    }
  }
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_006c7d90 @ 006c7d90 (137 bytes) ---

void __thiscall FUN_006c7d90(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x34) != 0)) {
    iVar1 = FUN_0060aa80();
    if (*(char *)(iVar1 + 0xcc) == '\0') {
      if (*(int *)(param_1 + 0x20) != 0) {
        if (*(int *)(param_1 + 0x24) != 0) {
          FUN_006c74e0(param_2);
        }
        FUN_006c7480();
        FUN_006c8ae0(param_2);
        FUN_006c8de0(param_2);
      }
      FUN_006c8ff0();
      (**(code **)(**(int **)(param_1 + 0x34) + 0x9c))();
      (**(code **)(**(int **)(param_1 + 0x38) + 100))(param_2,1);
    }
  }
  return;
}



// --- FUN_006c7e20 @ 006c7e20 (221 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_006c7e20(undefined4 *param_1)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c000cb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0x3f800000;
  param_1[2] = 0x3f800000;
  param_1[3] = 0x3f800000;
  local_8 = 0;
  *param_1 = &PTR_FUN_00c93644;
  param_1[4] = 0;
  param_1[6] = 0;
  uVar1 = _DAT_00c4b1e8;
  param_1[7] = 0;
  param_1[5] = uVar1;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_006c9260();
  local_8._0_1_ = 1;
  param_1[0x1a] = &PTR_FUN_00c9361c;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  FUN_006c8a10(0);
  local_8._0_1_ = 2;
  param_1[0x1e] = &PTR_FUN_00c9361c;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  FUN_006c8a10(0);
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_006c9120(0x11);
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006c7f00 @ 006c7f00 (344 bytes) ---

void __fastcall FUN_006c7f00(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 local_18 [4];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c00117;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c93644;
  local_8 = 4;
  local_14 = param_1;
  piVar4 = (int *)FUN_00a1ff40(local_18);
  while (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0xf0))();
    FUN_0045a8d0();
    puVar3 = (undefined4 *)piVar4[0x27];
    while (puVar3 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar3;
      (**(code **)(piVar4[0x26] + 8))(puVar3);
      puVar3 = puVar1;
    }
    piVar4[0x29] = 0;
    piVar4[0x27] = 0;
    piVar4[0x28] = 0;
    piVar4[7] = 0;
    (**(code **)(*piVar4 + 0xac))();
    (**(code **)*piVar4)(1);
    param_1 = local_14;
    piVar4 = (int *)FUN_00a1ff70(local_18);
  }
  FUN_006c8c40(0);
  FUN_006c8c40(0);
  uVar2 = param_1[0x26];
  FUN_006c8d30();
  FUN_006c8c40(uVar2);
  if (0 < (int)param_1[0x26]) {
    _memset((void *)param_1[0x25],0,param_1[0x26] * 4);
  }
  param_1[0x22] = &PTR_FUN_00c93640;
  local_8._0_1_ = 5;
  FUN_006c8d30();
  FUN_006c8a80();
  FUN_006c8a80();
  FUN_006c8a80();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_006c92c0();
  *param_1 = &PTR_FUN_00cb60ec;
  ExceptionList = local_10;
  return;
}



// --- FUN_006c8060 @ 006c8060 (89 bytes) ---

void __fastcall FUN_006c8060(int param_1)

{
  undefined4 uVar1;
  
  FUN_006c7c20(param_1 + 0x78);
  FUN_006c7c20(param_1 + 0x68);
  uVar1 = *(undefined4 *)(param_1 + 0x98);
  FUN_006c8d30();
  FUN_006c8c40(uVar1);
  if (0 < *(int *)(param_1 + 0x98)) {
    _memset(*(void **)(param_1 + 0x94),0,*(int *)(param_1 + 0x98) * 4);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



// --- FUN_006c80c0 @ 006c80c0 (147 bytes) ---

undefined4 __thiscall FUN_006c80c0(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  
  if (((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x34) != 0)) &&
     (param_2 != (char *)0x0)) {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (pcVar2 != param_2 + 1) {
      piVar3 = (int *)FUN_006c91b0(param_2);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xf0))();
        if ((piVar3 == *(int **)(param_1 + 0x1c)) && (*(int **)(param_1 + 0x20) != (int *)0x0)) {
          iVar4 = (**(code **)(**(int **)(param_1 + 0x20) + 0xf8))();
          if ((iVar4 != 1) && (*(int *)(param_1 + 0x3c) == 1)) {
            (**(code **)(**(int **)(param_1 + 0x20) + 0xec))();
            *(undefined4 *)(param_1 + 0x1c) = 0;
          }
        }
        return 1;
      }
    }
  }
  return 0;
}



