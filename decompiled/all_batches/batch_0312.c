// === GrandFantasia.exe FULL DECOMPILE batch_0312.c (funcs 12441..12480 / 52225) ===

// --- FUN_006c4af0 @ 006c4af0 (24 bytes) ---

undefined4 * __fastcall FUN_006c4af0(undefined4 *param_1)

{
  FUN_006c41b0();
  *param_1 = &PTR_FUN_00c93394;
  *(undefined2 *)(param_1 + 6) = 0;
  return param_1;
}



// --- FUN_006c4b10 @ 006c4b10 (292 bytes) ---

void __fastcall FUN_006c4b10(undefined4 *param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  void *_Src;
  int iVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bffe28;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c93394;
  uVar3 = 0;
  local_8 = 0;
  do {
    pvVar1 = (void *)param_1[2];
    if ((pvVar1 == (void *)0x0) || ((uint)(param_1[3] - (int)pvVar1 >> 2) <= uVar3)) {
      _Src = (void *)param_1[3];
      if (_Src < pvVar1) {
        FUN_004dd294();
      }
      pvVar1 = (void *)param_1[2];
      if ((void *)param_1[3] < pvVar1) {
        FUN_004dd294();
      }
      if (pvVar1 != _Src) {
        iVar2 = param_1[3] - (int)_Src >> 2;
        _DstSize = iVar2 * 4;
        if (0 < iVar2) {
          _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
        }
        param_1[3] = (void *)(_DstSize + (int)pvVar1);
      }
      local_8 = 0xffffffff;
      FUN_006c4070();
      ExceptionList = local_10;
      return;
    }
    if ((pvVar1 == (void *)0x0) || ((uint)(param_1[3] - (int)pvVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    iVar2 = param_1[2];
    if (*(int *)(iVar2 + uVar3 * 4) != 0) {
      if ((iVar2 == 0) || ((uint)(param_1[3] - iVar2 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(param_1[2] + uVar3 * 4);
      if (iVar2 != 0) {
        FUN_006c3820();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      if ((param_1[2] == 0) || ((uint)((int)(param_1[3] - param_1[2]) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined4 *)(param_1[2] + uVar3 * 4) = 0;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}



// --- FUN_006c4c40 @ 006c4c40 (226 bytes) ---

undefined4 * __thiscall FUN_006c4c40(undefined4 *param_1,short param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined1 local_20 [8];
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffe45;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_006c41b0();
  *(short *)((int)param_1 + 0x16) = param_2;
  _param_2 = (int)param_2;
  local_8 = 0;
  *param_1 = &PTR_FUN_00c93394;
  if (0 < _param_2) {
    do {
      local_14 = FUN_00401370(0xf4);
      local_8._0_1_ = 1;
      if (local_14 == 0) {
        local_14 = 0;
      }
      else {
        local_14 = FUN_006c3880();
      }
      uVar1 = param_1[2];
      local_8 = (uint)local_8._1_3_ << 8;
      if ((uVar1 == 0) ||
         ((uint)((int)(param_1[4] - uVar1) >> 2) <= (uint)((int)(param_1[3] - uVar1) >> 2))) {
        uVar3 = param_1[3];
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_20,param_1 + 1,uVar3,&local_14);
      }
      else {
        piVar2 = (int *)param_1[3];
        *piVar2 = local_14;
        param_1[3] = piVar2 + 1;
      }
      _param_2 = _param_2 + -1;
    } while (_param_2 != 0);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006c4d30 @ 006c4d30 (30 bytes) ---

undefined4 __thiscall FUN_006c4d30(undefined4 param_1,byte param_2)

{
  FUN_006c4b10();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006c4d60 @ 006c4d60 (18 bytes) ---

undefined4 * __fastcall FUN_006c4d60(undefined4 *param_1)

{
  FUN_006c41b0();
  *param_1 = &PTR_LAB_00c9339c;
  return param_1;
}



// --- FUN_006c4d80 @ 006c4d80 (292 bytes) ---

void __fastcall FUN_006c4d80(undefined4 *param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  void *_Src;
  int iVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bffe58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_LAB_00c9339c;
  uVar3 = 0;
  local_8 = 0;
  do {
    pvVar1 = (void *)param_1[2];
    if ((pvVar1 == (void *)0x0) || ((uint)(param_1[3] - (int)pvVar1 >> 2) <= uVar3)) {
      _Src = (void *)param_1[3];
      if (_Src < pvVar1) {
        FUN_004dd294();
      }
      pvVar1 = (void *)param_1[2];
      if ((void *)param_1[3] < pvVar1) {
        FUN_004dd294();
      }
      if (pvVar1 != _Src) {
        iVar2 = param_1[3] - (int)_Src >> 2;
        _DstSize = iVar2 * 4;
        if (0 < iVar2) {
          _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
        }
        param_1[3] = (void *)(_DstSize + (int)pvVar1);
      }
      local_8 = 0xffffffff;
      FUN_006c4070();
      ExceptionList = local_10;
      return;
    }
    if ((pvVar1 == (void *)0x0) || ((uint)(param_1[3] - (int)pvVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    iVar2 = param_1[2];
    if (*(int *)(iVar2 + uVar3 * 4) != 0) {
      if ((iVar2 == 0) || ((uint)(param_1[3] - iVar2 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(param_1[2] + uVar3 * 4);
      if (iVar2 != 0) {
        FUN_006c3820();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      if ((param_1[2] == 0) || ((uint)((int)(param_1[3] - param_1[2]) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined4 *)(param_1[2] + uVar3 * 4) = 0;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}



// --- FUN_006c4eb0 @ 006c4eb0 (226 bytes) ---

undefined4 * __thiscall FUN_006c4eb0(undefined4 *param_1,short param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined1 local_20 [8];
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffe75;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_006c41b0();
  *(short *)((int)param_1 + 0x16) = param_2;
  _param_2 = (int)param_2;
  local_8 = 0;
  *param_1 = &PTR_LAB_00c9339c;
  if (0 < _param_2) {
    do {
      local_14 = FUN_00401370(0xf4);
      local_8._0_1_ = 1;
      if (local_14 == 0) {
        local_14 = 0;
      }
      else {
        local_14 = FUN_006c3880();
      }
      uVar1 = param_1[2];
      local_8 = (uint)local_8._1_3_ << 8;
      if ((uVar1 == 0) ||
         ((uint)((int)(param_1[4] - uVar1) >> 2) <= (uint)((int)(param_1[3] - uVar1) >> 2))) {
        uVar3 = param_1[3];
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_20,param_1 + 1,uVar3,&local_14);
      }
      else {
        piVar2 = (int *)param_1[3];
        *piVar2 = local_14;
        param_1[3] = piVar2 + 1;
      }
      _param_2 = _param_2 + -1;
    } while (_param_2 != 0);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006c4fa0 @ 006c4fa0 (30 bytes) ---

undefined4 __thiscall FUN_006c4fa0(undefined4 param_1,byte param_2)

{
  FUN_006c4d80();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006c4fd0 @ 006c4fd0 (24 bytes) ---

undefined4 * __fastcall FUN_006c4fd0(undefined4 *param_1)

{
  FUN_006c41b0();
  *param_1 = &PTR_LAB_00c933a4;
  *(undefined2 *)(param_1 + 6) = 0;
  return param_1;
}



// --- FUN_006c4ff0 @ 006c4ff0 (292 bytes) ---

void __fastcall FUN_006c4ff0(undefined4 *param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  void *_Src;
  int iVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bffe88;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_LAB_00c933a4;
  uVar3 = 0;
  local_8 = 0;
  do {
    pvVar1 = (void *)param_1[2];
    if ((pvVar1 == (void *)0x0) || ((uint)(param_1[3] - (int)pvVar1 >> 2) <= uVar3)) {
      _Src = (void *)param_1[3];
      if (_Src < pvVar1) {
        FUN_004dd294();
      }
      pvVar1 = (void *)param_1[2];
      if ((void *)param_1[3] < pvVar1) {
        FUN_004dd294();
      }
      if (pvVar1 != _Src) {
        iVar2 = param_1[3] - (int)_Src >> 2;
        _DstSize = iVar2 * 4;
        if (0 < iVar2) {
          _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
        }
        param_1[3] = (void *)(_DstSize + (int)pvVar1);
      }
      local_8 = 0xffffffff;
      FUN_006c4070();
      ExceptionList = local_10;
      return;
    }
    if ((pvVar1 == (void *)0x0) || ((uint)(param_1[3] - (int)pvVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    iVar2 = param_1[2];
    if (*(int *)(iVar2 + uVar3 * 4) != 0) {
      if ((iVar2 == 0) || ((uint)(param_1[3] - iVar2 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(param_1[2] + uVar3 * 4);
      if (iVar2 != 0) {
        FUN_006c3820();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      if ((param_1[2] == 0) || ((uint)((int)(param_1[3] - param_1[2]) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined4 *)(param_1[2] + uVar3 * 4) = 0;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}



// --- FUN_006c5120 @ 006c5120 (30 bytes) ---

undefined4 __thiscall FUN_006c5120(undefined4 param_1,byte param_2)

{
  FUN_006c4ff0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006c5150 @ 006c5150 (22 bytes) ---

undefined4 * __fastcall FUN_006c5150(undefined4 *param_1)

{
  FUN_006c41b0();
  *param_1 = &PTR_LAB_00c933ac;
  *(undefined1 *)(param_1 + 6) = 0;
  return param_1;
}



// --- FUN_006c5170 @ 006c5170 (292 bytes) ---

void __fastcall FUN_006c5170(undefined4 *param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  void *_Src;
  int iVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bffea8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_LAB_00c933ac;
  uVar3 = 0;
  local_8 = 0;
  do {
    pvVar1 = (void *)param_1[2];
    if ((pvVar1 == (void *)0x0) || ((uint)(param_1[3] - (int)pvVar1 >> 2) <= uVar3)) {
      _Src = (void *)param_1[3];
      if (_Src < pvVar1) {
        FUN_004dd294();
      }
      pvVar1 = (void *)param_1[2];
      if ((void *)param_1[3] < pvVar1) {
        FUN_004dd294();
      }
      if (pvVar1 != _Src) {
        iVar2 = param_1[3] - (int)_Src >> 2;
        _DstSize = iVar2 * 4;
        if (0 < iVar2) {
          _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
        }
        param_1[3] = (void *)(_DstSize + (int)pvVar1);
      }
      local_8 = 0xffffffff;
      FUN_006c4070();
      ExceptionList = local_10;
      return;
    }
    if ((pvVar1 == (void *)0x0) || ((uint)(param_1[3] - (int)pvVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    iVar2 = param_1[2];
    if (*(int *)(iVar2 + uVar3 * 4) != 0) {
      if ((iVar2 == 0) || ((uint)(param_1[3] - iVar2 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(param_1[2] + uVar3 * 4);
      if (iVar2 != 0) {
        FUN_006c3820();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      if ((param_1[2] == 0) || ((uint)((int)(param_1[3] - param_1[2]) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined4 *)(param_1[2] + uVar3 * 4) = 0;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}



// --- FUN_006c52a0 @ 006c52a0 (30 bytes) ---

undefined4 __thiscall FUN_006c52a0(undefined4 param_1,byte param_2)

{
  FUN_006c5170();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006c52d0 @ 006c52d0 (26 bytes) ---

undefined4 __fastcall FUN_006c52d0(int param_1)

{
  if ((0x3b6 < *(int *)(param_1 + 4)) && (*(int *)(param_1 + 4) < 1000)) {
    return 1;
  }
  return 0;
}



// --- FUN_006c52f0 @ 006c52f0 (90 bytes) ---

undefined4 __thiscall FUN_006c52f0(int *param_1,float param_2,float param_3)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  
  fVar3 = (param_3 - (float)param_1[5]) * (param_3 - (float)param_1[5]) +
          (param_2 - (float)param_1[4]) * (param_2 - (float)param_1[4]);
  fVar1 = (float)param_1[6];
  if ((NAN(fVar3) || NAN(fVar1)) || fVar3 < fVar1 == (fVar3 == fVar1)) {
    if ((char)param_1[2] != '\0') {
      pcVar2 = *(code **)(*param_1 + 0x10);
      *(undefined1 *)(param_1 + 2) = 0;
      (*pcVar2)();
    }
    return 0;
  }
  if ((char)param_1[2] != '\0') {
    (**(code **)(*param_1 + 0xc))();
    return 0;
  }
  pcVar2 = *(code **)(*param_1 + 8);
  *(undefined1 *)(param_1 + 2) = 1;
  (*pcVar2)();
  return 1;
}



// --- FUN_006c5380 @ 006c5380 (87 bytes) ---

uint FUN_006c5380(int param_1,int param_2,int param_3)

{
  switch(param_1 - 1U) {
  case 0:
    return (uint)(param_3 <= param_2);
  case 1:
    return (uint)(param_2 <= param_3);
  case 2:
    return (uint)(param_2 == param_3);
  case 3:
    return (uint)(param_2 != param_3);
  default:
    return param_1 - 1U & 0xffffff00;
  }
}



// --- FUN_006c53f0 @ 006c53f0 (202 bytes) ---

bool FUN_006c53f0(int param_1)

{
  int iVar1;
  
  switch(param_1 + -0xd) {
  case 0:
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar1 = FUN_00603a70();
    return *(int *)(iVar1 + 0x2f8) == 0;
  case 1:
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    break;
  case 2:
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar1 = FUN_00603a70();
    return *(int *)(iVar1 + 0x2f8) == 2;
  case 3:
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar1 = FUN_00603a70();
    return *(int *)(iVar1 + 0x2f8) != 2;
  default:
    return false;
  }
  iVar1 = FUN_00603a70();
  return *(int *)(iVar1 + 0x2f8) == 1;
}



// --- FUN_006c54d0 @ 006c54d0 (288 bytes) ---

undefined4 __fastcall FUN_006c54d0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    piVar2 = *(int **)(iVar1 + 8);
    local_8 = iVar1 + 4;
    local_10 = param_1;
    if (*(int **)(iVar1 + 0xc) < piVar2) {
      FUN_004dd294();
    }
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x1c);
      piVar3 = *(int **)(iVar1 + 0xc);
      local_14 = piVar2;
      if (piVar3 < *(int **)(iVar1 + 8)) {
        FUN_004dd294();
      }
      if (local_8 != iVar1 + 4) {
        FUN_004dd294();
      }
      if (piVar2 == piVar3) break;
      if (*(int **)(local_8 + 8) <= piVar2) {
        FUN_004dd294();
      }
      iVar1 = *piVar2;
      piVar3 = *(int **)(iVar1 + 0x14);
      if (*(int **)(iVar1 + 0x18) < piVar3) {
        FUN_004dd294();
      }
      while( true ) {
        local_c = *(int **)(iVar1 + 0x18);
        if (local_c < *(int **)(iVar1 + 0x14)) {
          FUN_004dd294();
        }
        if (iVar1 == -0x10) {
          FUN_004dd294();
        }
        piVar2 = local_14;
        if (piVar3 == local_c) break;
        if (iVar1 == -0x10) {
          FUN_004dd294();
        }
        if (*(int **)(iVar1 + 0x18) <= piVar3) {
          FUN_004dd294();
        }
        if (*(int *)*piVar3 == 2) {
          if (*(int **)(iVar1 + 0x18) <= piVar3) {
            FUN_004dd294();
          }
          local_18 = *(undefined4 *)(*piVar3 + 4);
          local_1c = 2;
          local_14 = (int *)&DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
          return 1;
        }
        if (*(int **)(iVar1 + 0x18) <= piVar3) {
          FUN_004dd294();
        }
        piVar3 = piVar3 + 1;
      }
      if (*(int **)(local_8 + 8) <= local_14) {
        FUN_004dd294();
      }
      piVar2 = piVar2 + 1;
      param_1 = local_10;
    }
  }
  return 0;
}



// --- FUN_006c55f0 @ 006c55f0 (1158 bytes) ---

void __thiscall FUN_006c55f0(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  char *pcVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 *****local_48 [4];
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 *****local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffec8;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 0xc) == 2) || (param_2 == *(int *)(param_1 + 0xc))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  iVar7 = *(int *)(param_1 + 0x1c);
  bVar3 = false;
  if ((iVar7 != 0) && (bVar2)) {
    local_18 = iVar7 + 4;
    local_1c = *(int **)(iVar7 + 8);
    ExceptionList = &local_10;
    local_14 = param_1;
    if (*(int **)(iVar7 + 0xc) < local_1c) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    while( true ) {
      iVar7 = *(int *)(param_1 + 0x1c);
      piVar11 = *(int **)(iVar7 + 0xc);
      if (piVar11 < *(int **)(iVar7 + 8)) {
        FUN_004dd294();
      }
      if (local_18 != iVar7 + 4) {
        FUN_004dd294();
      }
      if (local_1c == piVar11) break;
      if (*(int **)(local_18 + 8) <= local_1c) {
        FUN_004dd294();
      }
      iVar7 = *local_1c;
      piVar11 = *(int **)(iVar7 + 4);
      if (*(int **)(iVar7 + 8) < piVar11) {
        FUN_004dd294();
      }
LAB_006c56a0:
      piVar1 = *(int **)(iVar7 + 8);
      if (piVar1 < *(int **)(iVar7 + 4)) {
        FUN_004dd294();
      }
      if (piVar11 == piVar1) goto LAB_006c5814;
      if (*(int **)(iVar7 + 8) <= piVar11) {
        FUN_004dd294();
      }
      if (*(int *)*piVar11 == 10) {
        if (*(int **)(iVar7 + 8) <= piVar11) {
          FUN_004dd294();
        }
        cVar4 = FUN_006c53f0(*(undefined4 *)(*piVar11 + 8));
LAB_006c57fa:
        if (cVar4 == '\0') goto LAB_006c5814;
LAB_006c57fe:
        if (*(int **)(iVar7 + 8) <= piVar11) {
          FUN_004dd294();
        }
        piVar11 = piVar11 + 1;
        goto LAB_006c56a0;
      }
      if (*(int **)(iVar7 + 8) <= piVar11) {
        FUN_004dd294();
      }
      if (*(int *)*piVar11 == 1) {
        if (*(int **)(iVar7 + 8) <= piVar11) {
          FUN_004dd294();
        }
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar6 = FUN_00603a70();
        iVar6 = *(int *)(iVar6 + 8);
        if (*(int **)(iVar7 + 8) <= piVar11) {
          FUN_004dd294();
        }
        uVar9 = *(undefined4 *)(*piVar11 + 8);
        iVar6 = *(int *)(iVar6 + 0x1c);
        uVar12 = *(undefined4 *)(*piVar11 + 4);
LAB_006c57ef:
        cVar4 = FUN_006c5380(uVar12,iVar6,uVar9);
        goto LAB_006c57fa;
      }
      if (*(int **)(iVar7 + 8) <= piVar11) {
        FUN_004dd294();
      }
      if ((*(int *)*piVar11 == 2) && (cVar4 = FUN_006c52d0(), cVar4 == '\0')) {
        if ((*(int **)(iVar7 + 8) <= piVar11) && (FUN_004dd294(), *(int **)(iVar7 + 8) <= piVar11))
        {
          FUN_004dd294();
        }
        cVar4 = FUN_006c5380(*(undefined4 *)(*piVar11 + 4),DAT_00d76b90,
                             *(undefined4 *)(*piVar11 + 8));
        if ((cVar4 == '\0') || (DAT_00d76a81 != '\0')) goto LAB_006c5814;
        goto LAB_006c57fe;
      }
      if (*(int **)(iVar7 + 8) <= piVar11) {
        FUN_004dd294();
      }
      if (*(int *)*piVar11 == 8) {
        if (*(int **)(iVar7 + 8) <= piVar11) {
          FUN_004dd294();
        }
        uVar9 = *(undefined4 *)(*piVar11 + 4);
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        FUN_00604210(0,uVar9,0,0);
        sVar5 = FUN_006912d0(uVar12,uVar9,uVar13,uVar14);
        if ((*(int **)(iVar7 + 8) <= piVar11) && (FUN_004dd294(), *(int **)(iVar7 + 8) <= piVar11))
        {
          FUN_004dd294();
        }
        uVar9 = *(undefined4 *)(*piVar11 + 0xc);
        uVar12 = *(undefined4 *)(*piVar11 + 8);
        iVar6 = (int)sVar5;
        goto LAB_006c57ef;
      }
      bVar3 = true;
LAB_006c5814:
      piVar1 = *(int **)(iVar7 + 8);
      if (piVar1 < *(int **)(iVar7 + 4)) {
        FUN_004dd294();
      }
      if (piVar11 == piVar1) {
        piVar11 = *(int **)(iVar7 + 0x14);
        bVar3 = true;
        if (*(int **)(iVar7 + 0x18) < piVar11) {
          FUN_004dd294();
        }
        while( true ) {
          piVar1 = *(int **)(iVar7 + 0x18);
          if (piVar1 < *(int **)(iVar7 + 0x14)) {
            FUN_004dd294();
          }
          if (iVar7 == -0x10) {
            FUN_004dd294();
          }
          if (piVar11 == piVar1) break;
          if (iVar7 == -0x10) {
            FUN_004dd294();
          }
          if (*(int **)(iVar7 + 0x18) <= piVar11) {
            FUN_004dd294();
          }
          if ((*(int *)*piVar11 == 2) && (cVar4 = FUN_006c52d0(), cVar4 == '\0')) {
            if (*(int **)(iVar7 + 0x18) <= piVar11) {
              FUN_004dd294();
            }
            DAT_00d76b90 = *(undefined4 *)(*piVar11 + 4);
            if ((*(int *)(iVar7 + 0x14) != 0) &&
               (*(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x14) >> 2 == 1)) {
              iVar6 = *(int *)(*(int *)(local_14 + 0x1c) + 8);
              if ((iVar6 != 0) && (*(int *)(*(int *)(local_14 + 0x1c) + 0xc) - iVar6 >> 2 == 1)) {
                iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(DAT_00d76b90);
                if (*(uint *)(iVar7 + 0x18) < 0x10) {
                  local_1c = (int *)(iVar7 + 4);
                }
                else {
                  local_1c = *(int **)(iVar7 + 4);
                }
                local_24 = 0x106;
                local_20 = 6;
                (**(code **)(*DAT_00d76b9c + 0x10))(0x69,&local_24);
                iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x40))(DAT_00d76b90);
                if (iVar7 == 0) {
                  ExceptionList = local_10;
                  return;
                }
                if (*(short *)(iVar7 + 4) != 3) {
                  ExceptionList = local_10;
                  return;
                }
                iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(DAT_00d76b90);
                if (*(uint *)(iVar7 + 0x18) < 0x10) {
                  pcVar10 = (char *)(iVar7 + 4);
                }
                else {
                  pcVar10 = *(char **)(iVar7 + 4);
                }
                local_34 = 0xf;
                local_38 = 0;
                local_48[0] = (undefined4 *****)((uint)local_48[0] & 0xffffff00);
                pcVar8 = pcVar10;
                do {
                  cVar4 = *pcVar8;
                  pcVar8 = pcVar8 + 1;
                } while (cVar4 != '\0');
                FUN_004096a0(pcVar10,(int)pcVar8 - (int)(pcVar10 + 1));
                local_8 = 0;
                local_2c = local_48[0];
                if (local_34 < 0x10) {
                  local_2c = local_48;
                }
                local_30 = 1;
                local_28 = 4;
                (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_30);
                if (local_34 < 0x10) {
                  ExceptionList = local_10;
                  return;
                }
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_48[0]);
              }
            }
          }
          if (*(int **)(iVar7 + 0x18) <= piVar11) {
            FUN_004dd294();
          }
          piVar11 = piVar11 + 1;
        }
      }
      if (*(int **)(local_18 + 8) <= local_1c) {
        FUN_004dd294();
      }
      param_1 = local_14;
      local_1c = local_1c + 1;
    }
    if (bVar3) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar7 = FUN_00603a70();
      if (*(char *)(*(int *)(iVar7 + 0x1c) + 0x80) == '\0') {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_00603a70();
        FUN_0068b300();
        FUN_006350d0(*(undefined2 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),
                     **(undefined4 **)(param_1 + 0x1c));
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006c5a90 @ 006c5a90 (163 bytes) ---

undefined4 * __thiscall FUN_006c5a90(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffef3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00630f10(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_00c93440;
  if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[7])(1);
    param_1[7] = 0;
  }
  puVar1 = (undefined4 *)FUN_00401370(0xa8);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0068f150();
    *puVar1 = &PTR_FUN_00c933c8;
    param_1[7] = puVar1;
    ExceptionList = local_10;
    return param_1;
  }
  param_1[7] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006c5b80 @ 006c5b80 (39 bytes) ---

void __thiscall FUN_006c5b80(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 8);
    *(undefined4 *)(iVar1 + 0x54) = *param_2;
    *(undefined4 *)(iVar1 + 0x58) = param_2[1];
    *(undefined4 *)(iVar1 + 0x5c) = param_2[2];
  }
  return;
}



// --- FUN_006c5bb0 @ 006c5bb0 (628 bytes) ---

undefined1 __thiscall FUN_006c5bb0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *******pppppppuVar7;
  char *pcVar8;
  undefined4 ******local_48 [4];
  undefined4 local_38;
  uint local_34;
  undefined4 *local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfff30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  if (param_1[3] == 0) {
    puVar3 = (undefined4 *)FUN_00401370(0x88);
    local_8 = 0;
    local_18 = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_00632320();
      *puVar3 = &PTR_LAB_00c934ac;
    }
    local_8 = 0xffffffff;
    param_1[3] = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      FUN_004fe8f0(0,"ERROR:: CSceneEffect Create","error.log","..\\SceneEffect.cpp",0x2a);
      ExceptionList = local_10;
      return 0;
    }
  }
  local_8 = 0xffffffff;
  local_11 = (**(code **)(*(int *)param_1[3] + 0xc))(0);
  iVar2 = param_2;
  (**(code **)(*param_1 + 0x14))(*(undefined4 *)(param_2 + 0x10),0);
  pcVar4 = (char *)FUN_004fea80("s%05d",*(undefined4 *)(iVar2 + 0x14));
  local_34 = 0xf;
  local_38 = 0;
  local_48[0] = (undefined4 ******)((uint)local_48[0] & 0xffffff00);
  pcVar8 = pcVar4;
  do {
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar8 - (int)(pcVar4 + 1));
  local_8 = 1;
  iVar5 = FUN_00535f10(0,*(undefined4 *)(iVar2 + 0x30),&DAT_00c4f132,0);
  if (iVar5 != 0) {
    FUN_004095b0(iVar2 + 0x1c,0,0xffffffff);
  }
  pppppppuVar7 = (undefined4 *******)local_48[0];
  if (local_34 < 0x10) {
    pppppppuVar7 = local_48;
  }
  FUN_005f8e90(pppppppuVar7);
  iVar5 = FUN_0067d2f0(DAT_00d7c554 + 0x7c,param_2);
  if (iVar5 == 0) {
    uVar6 = FUN_004fea80("EffectId:%d not exist in effect.ini \n",*(undefined4 *)(iVar2 + 0x14),
                         "error.log","..\\SceneEffect.cpp",0x3a);
    FUN_004fe8f0(0,uVar6);
    if (local_34 < 0x10) {
      ExceptionList = local_10;
      return 0;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48[0]);
  }
  if (*(int *)(iVar5 + 4) == 0) {
    param_2 = FUN_00455150("Dummy");
    pppppppuVar7 = (undefined4 *******)local_48[0];
    if (local_34 < 0x10) {
      pppppppuVar7 = local_48;
    }
    uVar6 = FUN_00610b50(pppppppuVar7,&param_2,0x3f800000,
                         2 - (uint)(*(char *)(iVar2 + 0x18) != '\0'));
    local_8._0_1_ = 5;
    (**(code **)(*param_1 + 0x1c))(uVar6);
    local_8._0_1_ = 4;
    FUN_006702d0();
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00401710();
  }
  else {
    param_2 = FUN_00455150("Dummy");
    uVar6 = FUN_00610b50(*(undefined4 *)(iVar5 + 4),&param_2,*(undefined4 *)(iVar5 + 8),
                         2 - (uint)(*(char *)(iVar2 + 0x18) != '\0'));
    local_8._0_1_ = 3;
    (**(code **)(*param_1 + 0x1c))(uVar6);
    local_8._0_1_ = 2;
    FUN_006702d0();
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00401710();
  }
  if (local_34 < 0x10) {
    ExceptionList = local_10;
    return local_11;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_48[0]);
}



// --- FUN_006c5e40 @ 006c5e40 (28 bytes) ---

void __thiscall FUN_006c5e40(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0045b550(param_2,1);
  }
  return;
}



// --- FUN_006c5e60 @ 006c5e60 (128 bytes) ---

void __fastcall FUN_006c5e60(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfff48;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_LAB_00c934ac;
  piVar1 = (int *)param_1[2];
  local_8 = 0;
  piVar2 = piVar1 + 1;
  LOCK();
  iVar3 = *piVar2 + -1;
  *piVar2 = iVar3;
  UNLOCK();
  if (iVar3 == 0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar2 = (int *)param_1[2];
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar3 = piVar2[1] + -1;
    piVar2[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    param_1[2] = 0;
  }
  local_8 = 0xffffffff;
  FUN_00632d50();
  ExceptionList = local_10;
  return;
}



// --- FUN_006c5ee0 @ 006c5ee0 (30 bytes) ---

undefined4 __thiscall FUN_006c5ee0(undefined4 param_1,byte param_2)

{
  FUN_006c5e60();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006c5f10 @ 006c5f10 (36 bytes) ---

undefined4 * __thiscall FUN_006c5f10(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c93440;
  FUN_00630d50();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006c5f40 @ 006c5f40 (304 bytes) ---

undefined4 __fastcall FUN_006c5f40(int *param_1)

{
  undefined2 uVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfff7a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_004d95b0(0xe0);
  piVar5 = (int *)0x0;
  local_8 = 0;
  if (local_14 != (int *)0x0) {
    piVar5 = (int *)FUN_0045e360(0);
  }
  piVar2 = (int *)param_1[2];
  local_8 = 0xffffffff;
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar4 = piVar2[1] + -1;
      piVar2[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    param_1[2] = (int)piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  if (param_1[2] != 0) {
    LOCK();
    *(int *)(param_1[2] + 4) = *(int *)(param_1[2] + 4) + 1;
    UNLOCK();
    local_14 = (int *)FUN_00455150("Dummy");
    local_8 = 1;
    FUN_004b8140(&local_14);
    piVar5 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != (int *)0x0) {
      uVar1 = *(undefined2 *)((int)local_14 + -2);
      piVar2 = local_14 + -2;
      LOCK();
      iVar4 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        FUN_00401000();
        FUN_00455030(piVar5,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    pcVar3 = *(code **)(*param_1 + 0x10);
    param_1[6] = 0x3f800000;
    (*pcVar3)(0);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006c6070 @ 006c6070 (211 bytes) ---

void FUN_006c6070(void)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_00624fc0();
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_006279f0();
  local_8 = 0xa9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&local_8);
  local_8 = 0x2f;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&local_8);
  local_8 = 0xa9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x6a,&local_8);
  local_8 = 0x91;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_8);
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x6a,&local_c);
  return;
}



// --- FUN_006c6150 @ 006c6150 (131 bytes) ---

undefined4 * __thiscall FUN_006c6150(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfffa3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 30000;
  *(undefined2 *)(param_1 + 4) = 1;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  *param_1 = &PTR_FUN_00c93538;
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00639700(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006c61e0 @ 006c61e0 (151 bytes) ---

void FUN_006c61e0(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  LPCSTR **lpText;
  char *pcVar4;
  LPCSTR *local_1c [4];
  undefined4 local_c;
  uint local_8;
  
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3190);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  local_8 = 0xf;
  local_c = 0;
  local_1c[0] = (LPCSTR *)((uint)local_1c[0] & 0xffffff00);
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  lpText = (LPCSTR **)local_1c[0];
  if (local_8 < 0x10) {
    lpText = local_1c;
  }
  MessageBoxA((HWND)0x0,(LPCSTR)lpText,"",0);
  SendMessageA(DAT_00d71348,0x10,0,0);
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c[0]);
  }
  return;
}



// --- FUN_006c6290 @ 006c6290 (37 bytes) ---

void __thiscall FUN_006c6290(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_00c93578;
  param_1[2] = 0;
  param_1[3] = 0x3f800000;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  return;
}



// --- FUN_006c62c0 @ 006c62c0 (334 bytes) ---

void __fastcall FUN_006c62c0(int param_1)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar5 = 0;
  if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 8) != 0)) {
    FUN_0046c380();
    FUN_0045b550(0,1);
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    iVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x30))(0);
    if ((iVar3 != 0) && (*(short *)(iVar3 + 10) != 0)) {
      do {
        piVar1 = *(int **)(*(int *)(iVar3 + 4) + uVar5 * 4);
        if (piVar1 != (int *)0x0) {
          for (puVar4 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar4 != (undefined4 *)0x0;
              puVar4 = (undefined4 *)puVar4[1]) {
            if (puVar4 == &DAT_00d6f9ac) {
              bVar2 = 1;
              goto LAB_006c6364;
            }
          }
          bVar2 = 0;
LAB_006c6364:
          if ((-(uint)bVar2 & (uint)piVar1) != 0) {
            FUN_0045bbf0();
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar3 + 10));
    }
    iVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x30))(8);
    if ((iVar3 != 0) && (uVar5 = 0, *(short *)(iVar3 + 10) != 0)) {
      do {
        piVar1 = *(int **)(*(int *)(iVar3 + 4) + uVar5 * 4);
        if (piVar1 != (int *)0x0) {
          for (puVar4 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar4 != (undefined4 *)0x0;
              puVar4 = (undefined4 *)puVar4[1]) {
            if (puVar4 == &DAT_00d6f9ac) {
              bVar2 = 1;
              goto LAB_006c63c7;
            }
          }
          bVar2 = 0;
LAB_006c63c7:
          if ((-(uint)bVar2 & (uint)piVar1) != 0) {
            FUN_0045bbf0();
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar3 + 10));
    }
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      *(undefined4 *)(param_1 + 8) = 0;
    }
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  return;
}



// --- FUN_006c6420 @ 006c6420 (106 bytes) ---

void __thiscall FUN_006c6420(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 local_28 [9];
  
  if ((*(char *)(param_1 + 0x14) != '\0') && (*(int *)(param_1 + 0x10) != 0)) {
    if (param_3 != '\0') {
      fVar4 = (float10)FUN_004de45a();
      FUN_00462520((float)fVar4);
      puVar2 = local_28;
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0xe4);
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    FUN_0045b550(param_2,1);
  }
  return;
}



// --- FUN_006c6490 @ 006c6490 (17 bytes) ---

int __fastcall FUN_006c6490(int param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (iVar1 != 0) {
    return CONCAT31(uVar2,*(undefined1 *)(iVar1 + 0xb0));
  }
  return (uint)uVar2 << 8;
}



// --- FUN_006c64b0 @ 006c64b0 (53 bytes) ---

void __thiscall FUN_006c64b0(int param_1,undefined4 param_2)

{
  if ((*(char *)(param_1 + 0x14) != (char)param_2) &&
     (*(char *)(param_1 + 0x14) = (char)param_2, *(int *)(param_1 + 0x10) != 0)) {
    FUN_0046c2b0(param_2,0);
    FUN_0045b550(0,1);
  }
  return;
}



// --- FUN_006c64f0 @ 006c64f0 (127 bytes) ---

void __fastcall FUN_006c64f0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bfffc6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c93578;
  local_8 = 1;
  puVar3 = param_1;
  FUN_006c62c0();
  piVar1 = (int *)param_1[4];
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
  piVar1 = (int *)param_1[2];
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



// --- FUN_006c6570 @ 006c6570 (625 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_006c6570(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,uint param_6)

{
  int *piVar1;
  byte bVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_44 [9];
  float local_20;
  float local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfffea;
  local_10 = ExceptionList;
  piVar1 = (int *)(param_1 + 0x10);
  if ((*(int *)(param_1 + 0x10) != 0) || (param_4 == 0)) {
    return 0;
  }
  ExceptionList = &local_10;
  *(int *)(param_1 + 0xc) = param_3;
  local_14 = param_1;
  FUN_0045c950(param_2);
  param_3 = FUN_004d95b0(0x17c);
  local_8 = 0;
  if (param_3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00474510();
  }
  local_8 = 0xffffffff;
  FUN_0045c950(uVar4);
  param_3 = FUN_00455150("ProMappingTex");
  local_8 = 1;
  FUN_004b8140(&param_3);
  local_8 = 0xffffffff;
  FUN_00401710();
  fVar3 = _DAT_00c468a4;
  puVar5 = &DAT_00d38458;
  puVar8 = local_44;
  for (iVar6 = 9; iVar7 = local_14, iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar5 = local_44;
  puVar8 = (undefined4 *)(*piVar1 + 0xe4);
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  }
  iVar6 = *piVar1;
  if ((char)param_6 == '\0') {
    *(undefined4 *)(iVar6 + 0x108) = DAT_00d6f920;
    *(undefined4 *)(iVar6 + 0x10c) = DAT_00d6f924;
    *(undefined4 *)(iVar6 + 0x110) = DAT_00d6f928;
  }
  else {
    local_20 = fVar3;
    local_1c = fVar3;
    *(float *)(iVar6 + 0x108) = fVar3;
    local_18 = 0;
    *(float *)(iVar6 + 0x10c) = fVar3;
    *(undefined4 *)(iVar6 + 0x110) = 0;
  }
  *(float *)(*piVar1 + 0x60) = ABS(*(float *)(local_14 + 0xc));
  FUN_00506580(param_4);
  *(undefined4 *)(*piVar1 + 0x150) = param_5;
  *(undefined4 *)(*piVar1 + 0x148) = 1;
  *(undefined4 *)(*piVar1 + 0x14c) = 0;
  *(undefined4 *)(*piVar1 + 0x154) = 0;
  FUN_00474640();
  FUN_0046c2b0(1,0);
  iVar6 = *piVar1;
  local_20 = -(*(float *)(iVar7 + 0xc) * _DAT_00c468a4);
  *(float *)(iVar6 + 0x54) = local_20;
  local_18 = 0;
  *(float *)(iVar6 + 0x58) = local_20;
  *(undefined4 *)(iVar6 + 0x5c) = 0;
  local_1c = local_20;
  FUN_0045b550(0,1);
  (**(code **)(**(int **)(iVar7 + 8) + 0x88))(*piVar1,1);
  FUN_0045bbf0();
  FUN_0045b550(0,1);
  iVar6 = (**(code **)(**(int **)(iVar7 + 4) + 0x30))(0);
  if (iVar6 != 0) {
    param_6 = 0;
    if (*(short *)(iVar6 + 10) != 0) {
      do {
        piVar1 = *(int **)(*(int *)(iVar6 + 4) + param_6 * 4);
        if (piVar1 != (int *)0x0) {
          for (puVar5 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar5 != (undefined4 *)0x0;
              puVar5 = (undefined4 *)puVar5[1]) {
            if (puVar5 == &DAT_00d6f9ac) {
              bVar2 = 1;
              goto LAB_006c6797;
            }
          }
          bVar2 = 0;
LAB_006c6797:
          if ((-(uint)bVar2 & (uint)piVar1) != 0) {
            FUN_0046c5a0(-(uint)bVar2 & (uint)piVar1);
            FUN_0045bbf0();
          }
        }
        param_6 = param_6 + 1;
        iVar7 = local_14;
      } while (param_6 < *(ushort *)(iVar6 + 10));
    }
  }
  *(undefined1 *)(iVar7 + 0x14) = 1;
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006c67f0 @ 006c67f0 (284 bytes) ---

undefined1 FUN_006c67f0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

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
  
  puStack_c = &LAB_00c00004;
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
    uVar4 = FUN_006c6570(param_1,param_2,piVar6,0,param_4);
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



// --- FUN_006c6910 @ 006c6910 (33 bytes) ---

void FUN_006c6910(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006c6570(param_1,param_2,param_3,0,param_4);
  return;
}



