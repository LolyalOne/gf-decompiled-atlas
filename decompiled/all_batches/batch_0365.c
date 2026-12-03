// === GrandFantasia.exe FULL DECOMPILE batch_0365.c (funcs 14561..14600 / 52225) ===

// --- FUN_0077f9c0 @ 0077f9c0 (261 bytes) ---

undefined4 __thiscall FUN_0077f9c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = *(int *)(*(int *)(iVar2 + 8) + 4);
  sVar3 = (short)param_2;
  if (iVar2 < 0x2ee1) {
    if ((iVar2 == 12000) || (iVar2 == 0x2711)) {
LAB_0077fa9d:
      if (param_2 < 0) {
        param_2 = -param_2;
      }
      FUN_0077ed50(*(short *)(param_1 + 0xa8) * sVar3,param_2);
      return 1;
    }
    if ((iVar2 < 11000) || (0x2af9 < iVar2)) {
LAB_0077fa39:
      if ((iVar2 == 11000) || (iVar2 - 50000U < 0x3e9)) {
        iVar1 = param_2;
        if (param_2 < 0) {
          iVar1 = -param_2;
        }
        FUN_0077f880(param_2 << 4,iVar1);
      }
      if (iVar2 < 70000) {
        return 1;
      }
      if (*(int *)(param_1 + 0xac) < iVar2) {
        return 1;
      }
      if (param_2 < 0) {
        param_2 = -param_2;
      }
      FUN_0077ed50(*(short *)(param_1 + 0xa8) * sVar3,param_2);
      return 1;
    }
  }
  else if (iVar2 != 21000) {
    if (iVar2 != 23000) goto LAB_0077fa39;
    goto LAB_0077fa9d;
  }
  iVar2 = param_2;
  if (param_2 < 0) {
    iVar2 = -param_2;
  }
  FUN_0077f880(param_2 << 4,iVar2);
  return 1;
}



// --- FUN_0077fad0 @ 0077fad0 (177 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0077fb11) */

void __thiscall FUN_0077fad0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  rsize_t _DstSize;
  int iVar3;
  int *_Dst;
  
  if (param_2 != (int *)0x0) {
    _Dst = *(int **)(param_1 + 0xf4);
    if (*(int **)(param_1 + 0xf8) < _Dst) {
      FUN_004dd294();
    }
    while( true ) {
      piVar1 = *(int **)(param_1 + 0xf8);
      if (piVar1 < *(int **)(param_1 + 0xf4)) {
        FUN_004dd294();
      }
      if (_Dst == piVar1) {
        return;
      }
      if (*(int **)(param_1 + 0xf8) <= _Dst) {
        FUN_004dd294();
      }
      if (**(int **)(*_Dst + 4) == *param_2) break;
      if (*(int **)(param_1 + 0xf8) <= _Dst) {
        FUN_004dd294();
      }
      _Dst = _Dst + 1;
    }
    if (*(int **)(param_1 + 0xf8) <= _Dst) {
      FUN_004dd294();
    }
    iVar2 = *_Dst;
    iVar3 = *(int *)(param_1 + 0xf8) - (int)(_Dst + 1) >> 2;
    if (0 < iVar3) {
      _DstSize = iVar3 * 4;
      _memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
    }
    *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + -4;
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar2);
    }
  }
  return;
}



// --- FUN_0077fb90 @ 0077fb90 (206 bytes) ---

void __thiscall FUN_0077fb90(int param_1,short param_2)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xec) + 8);
  if ((int)*(short *)(param_1 + 0x118) -
      (int)(short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0x1e < (int)param_2) {
    param_2 = *(short *)(param_1 + 0x118) -
              (short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0x1e;
  }
  local_c = *(undefined4 *)((*(int **)(param_1 + 0xe8))[2] + 0xc);
  local_8 = *(int *)(iVar1 + 0x10) + param_2 * -0x1e;
  (**(code **)(**(int **)(param_1 + 0xe8) + 0x10))(&local_c);
  *(short *)(param_1 + 0x11a) = param_2;
  FUN_0077f130();
  FUN_0077f580();
  return;
}



// --- FUN_0077fc60 @ 0077fc60 (394 bytes) ---

void __fastcall FUN_0077fc60(undefined4 *param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  void *_Src;
  int iVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c0685d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CAutoAcceptMissionWnd::vftable;
  param_1[0x29] = CAutoAcceptMissionWnd::vftable;
  local_8 = 3;
  FUN_009bfbd0("AAMISSION");
  uVar3 = 0;
  while( true ) {
    pvVar1 = (void *)param_1[0x3d];
    if ((pvVar1 == (void *)0x0) || ((uint)(param_1[0x3e] - (int)pvVar1 >> 2) <= uVar3)) {
      _Src = (void *)param_1[0x3e];
      if (_Src < pvVar1) {
        FUN_004dd294();
      }
      pvVar1 = (void *)param_1[0x3d];
      if ((void *)param_1[0x3e] < pvVar1) {
        FUN_004dd294();
      }
      if (pvVar1 != _Src) {
        iVar2 = param_1[0x3e] - (int)_Src >> 2;
        _DstSize = iVar2 * 4;
        if (0 < iVar2) {
          _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
        }
        param_1[0x3e] = (void *)(_DstSize + (int)pvVar1);
      }
      if (param_1[0x41] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(param_1[0x41]);
      }
      param_1[0x41] = 0;
      param_1[0x42] = 0;
      param_1[0x43] = 0;
      if (param_1[0x3d] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(param_1[0x3d]);
      }
      param_1[0x3d] = 0;
      param_1[0x3e] = 0;
      param_1[0x3f] = 0;
      local_8 = local_8 & 0xffffff00;
      FUN_00996320();
      local_8 = 0xffffffff;
      FUN_0099b330();
      ExceptionList = local_10;
      return;
    }
    if ((pvVar1 == (void *)0x0) || ((uint)(param_1[0x3e] - (int)pvVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    iVar2 = param_1[0x3d];
    if (*(int *)(iVar2 + uVar3 * 4) != 0) break;
    uVar3 = uVar3 + 1;
  }
  if ((iVar2 == 0) || ((uint)(param_1[0x3e] - iVar2 >> 2) <= uVar3)) {
    FUN_004dd294();
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1[0x3d] + uVar3 * 4));
}



// --- FUN_0077fe30 @ 0077fe30 (957 bytes) ---

undefined4 __thiscall FUN_0077fe30(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *(int *)(*(int *)(param_2 + 8) + 4);
  FUN_0077f740(iVar2);
  if (iVar2 < 0x4e21) {
    if (iVar2 == 20000) {
      cVar1 = FUN_0070b400(param_1 + 0xdc,21000,"..\\AutoAcceptMissionWnd.cpp");
      if (cVar1 == '\0') {
        return 1;
      }
      iVar2 = FUN_009d4110();
      FUN_0077fb90(iVar2 + -1);
      return 1;
    }
    if (iVar2 < 0x8fd) {
      if (iVar2 == 0x8fc) {
        cVar1 = FUN_006e3de0((undefined4 *)(param_1 + 0xd0),0x8fc,"..\\AutoAcceptMissionWnd.cpp");
        if (cVar1 == '\0') {
          return 1;
        }
        FUN_0099b340(99,*(undefined4 *)(param_1 + 0xd0));
        return 1;
      }
      if (iVar2 == 0x834) {
        cVar1 = FUN_006e3de0((undefined4 *)(param_1 + 0xd0),0x834,"..\\AutoAcceptMissionWnd.cpp");
        if (cVar1 == '\0') {
          return 1;
        }
        FUN_0099b340(0x16,*(undefined4 *)(param_1 + 0xd0));
        return 1;
      }
      if (iVar2 == 0x898) {
        cVar1 = FUN_006e3de0((undefined4 *)(param_1 + 0xd0),0x898,"..\\AutoAcceptMissionWnd.cpp");
        if (cVar1 == '\0') {
          return 1;
        }
        FUN_0099b340(0x18,*(undefined4 *)(param_1 + 0xd0));
        return 1;
      }
      if (iVar2 == 0x89e) {
        cVar1 = FUN_006e3de0(param_1 + 0xd0,0x89e,"..\\AutoAcceptMissionWnd.cpp");
        if (cVar1 == '\0') {
          return 1;
        }
        FUN_009c0f00(1);
        FUN_009c0fe0();
        return 1;
      }
    }
    else {
      if (iVar2 == 0x960) {
        cVar1 = FUN_006e3de0((undefined4 *)(param_1 + 0xd0),0x960,"..\\AutoAcceptMissionWnd.cpp");
        if (cVar1 == '\0') {
          return 1;
        }
        FUN_0099b340(0x61,*(undefined4 *)(param_1 + 0xd0));
        return 1;
      }
      if (iVar2 == 0x9c4) {
        cVar1 = FUN_006e3de0((undefined4 *)(param_1 + 0xd0),0x9c4,"..\\AutoAcceptMissionWnd.cpp");
        if (cVar1 == '\0') {
          return 1;
        }
        FUN_0099b340(0x81,*(undefined4 *)(param_1 + 0xd0));
        return 1;
      }
    }
LAB_00780148:
    if (iVar2 - 50000U < 0x3e9) {
      cVar1 = FUN_006d6e20((int *)(param_1 + 0xd4),iVar2,"..\\AutoAcceptMissionWnd.cpp");
      if (cVar1 != '\0') {
        FUN_0077f410(*(undefined4 *)(*(int *)(param_1 + 0xd4) + 0x1c));
        return 1;
      }
    }
  }
  else {
    if (iVar2 < 0x5dc1) {
      if (iVar2 != 24000) {
        if (iVar2 == 0x4e21) {
          cVar1 = FUN_0070b400(param_1 + 0xdc,21000,"..\\AutoAcceptMissionWnd.cpp");
          if (cVar1 == '\0') {
            return 1;
          }
          iVar2 = FUN_009d4110();
          FUN_0077fb90(iVar2 + 1);
          return 1;
        }
        if (iVar2 == 22000) {
          cVar1 = FUN_0070b400(param_1 + 0xdc,23000,"..\\AutoAcceptMissionWnd.cpp");
          if (cVar1 == '\0') {
            return 1;
          }
          iVar2 = FUN_009d4110();
          FUN_0077ec20(iVar2 + -1);
          return 1;
        }
        if (iVar2 == 0x55f1) {
          cVar1 = FUN_0070b400(param_1 + 0xdc,23000,"..\\AutoAcceptMissionWnd.cpp");
          if (cVar1 == '\0') {
            return 1;
          }
          iVar2 = FUN_009d4110();
          FUN_0077ec20(iVar2 + 1);
          return 1;
        }
        goto LAB_00780148;
      }
      puVar4 = &local_18;
      local_18 = 0xd8;
      local_14 = 0xab;
      local_10 = 0x2f0e;
      uVar3 = 0x48;
    }
    else {
      if (iVar2 != 0x5dc1) {
        if (iVar2 == 0x5dc2) {
          iVar2 = *(int *)(*(int *)(param_1 + 0x11c) + 0x1c);
          if (iVar2 == 0) {
            return 1;
          }
          FUN_00635520(iVar2,8,0xffff);
          *(undefined4 *)(*(int *)(param_1 + 0x11c) + 0x1c) = 0;
          return 1;
        }
        if (iVar2 != 0x5dc3) goto LAB_00780148;
      }
      puVar4 = &local_c;
      local_c = 0x3ea;
      local_8 = 1;
      uVar3 = 0xab;
    }
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar3,puVar4);
  }
  return 1;
}



// --- FUN_007801f0 @ 007801f0 (56 bytes) ---

undefined4 FUN_007801f0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 == 21000) {
    FUN_0077fb90(param_2);
  }
  else if (iVar1 == 23000) {
    FUN_0077ec20(param_2);
    return 1;
  }
  return 1;
}



// --- FUN_00780230 @ 00780230 (116 bytes) ---

long FUN_00780230(int param_1)

{
  int iVar1;
  char ***_Str;
  long lVar2;
  undefined1 local_20 [4];
  char **local_1c [5];
  uint local_8;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    param_1 = CONCAT31(param_1._1_3_,0x2e);
    iVar1 = FUN_004ff830(&param_1,0,1);
    if (iVar1 != -1) {
      FUN_006030b0(local_20,1,iVar1 + -1);
      _Str = (char ***)local_1c[0];
      if (local_8 < 0x10) {
        _Str = local_1c;
      }
      lVar2 = _atol((char *)_Str);
      if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_1c[0]);
      }
      return lVar2;
    }
  }
  return 0;
}



// --- FUN_007802b0 @ 007802b0 (429 bytes) ---

void __fastcall FUN_007802b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  uint local_8;
  
  local_8 = 0;
  uVar5 = local_8;
  while ((local_8 = uVar5, iVar1 = *(int *)(param_1 + 0xf4), iVar1 != 0 &&
         (local_8 < (uint)(*(int *)(param_1 + 0xf8) - iVar1 >> 2)))) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf8) - iVar1 >> 2) <= local_8)) {
      FUN_004dd294();
    }
    sVar3 = FUN_00780230(*(int *)(*(int *)(*(int *)(param_1 + 0xf4) + local_8 * 4) + 4) + 4);
    uVar5 = local_8 + 1;
    for (uVar6 = uVar5;
        (iVar1 = *(int *)(param_1 + 0xf4), iVar1 != 0 &&
        (uVar6 < (uint)(*(int *)(param_1 + 0xf8) - iVar1 >> 2))); uVar6 = uVar6 + 1) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf8) - iVar1 >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      sVar4 = FUN_00780230(*(int *)(*(int *)(*(int *)(param_1 + 0xf4) + uVar6 * 4) + 4) + 4);
      if (sVar4 < sVar3) {
        if ((*(int *)(param_1 + 0xf4) == 0) ||
           ((uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2) <= local_8)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(param_1 + 0xf4);
        uVar2 = *(undefined4 *)(local_8 * 4 + iVar1);
        if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf8) - iVar1 >> 2) <= uVar6)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(param_1 + 0xf4);
        if ((*(int *)(param_1 + 0xf4) == 0) ||
           ((uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2) <= local_8)) {
          FUN_004dd294();
        }
        *(undefined4 *)(local_8 * 4 + *(int *)(param_1 + 0xf4)) = *(undefined4 *)(iVar1 + uVar6 * 4)
        ;
        if ((*(int *)(param_1 + 0xf4) == 0) ||
           ((uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2) <= uVar6)) {
          FUN_004dd294();
        }
        *(undefined4 *)(*(int *)(param_1 + 0xf4) + uVar6 * 4) = uVar2;
        sVar3 = sVar4;
      }
    }
  }
  return;
}



// --- FUN_00780460 @ 00780460 (630 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_00780460(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0689d;
  local_10 = ExceptionList;
  iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xe8) + 8) + 0xc);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xec) + 8) + 0x10);
  ExceptionList = &local_10;
  iVar5 = FUN_00401370(200);
  iVar9 = 0;
  local_8 = 0;
  if (iVar5 != 0) {
    iVar9 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = 0x80001;
    FUN_004096a0("main.dds",8);
    uVar6 = _DAT_00c93d44;
    *(int *)(iVar9 + 0xc) = iVar7;
    uVar4 = _DAT_00c9b840;
    *(int *)(iVar9 + 0x10) = iVar1 + 2;
    uVar3 = _DAT_00c9b83c;
    *(undefined4 *)(iVar9 + 4) = param_2;
    *(int *)(iVar9 + 0x14) = iVar7 + 10;
    uVar2 = _DAT_00c9b838;
    *(int *)(iVar9 + 0x18) = iVar1 + 0xc;
    *(undefined4 *)(iVar9 + 0x90) = 1;
    *(undefined4 *)(iVar9 + 0x8c) = 0xffffff;
    *(undefined4 *)(iVar9 + 0x68) = 11000;
    uVar6 = FUN_009d7950(uVar2,uVar3,uVar4,uVar6);
    local_8 = 1;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9b838,_DAT_00c9b830,_DAT_00c9b840,_DAT_00c9b834);
    local_8 = 2;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b83c,_DAT_00c9b82c,_DAT_00c93d44);
    local_8 = 3;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b830,_DAT_00c9b82c,_DAT_00c9b834);
    local_8 = 4;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    iVar7 = FUN_00401370(0x54);
    local_8 = 5;
    if (iVar7 == 0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_009c0e60(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x30))(iVar9);
      FUN_009c0d50(piVar8,0);
      ExceptionList = local_10;
      return piVar8;
    }
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_007806e0 @ 007806e0 (631 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_007806e0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c068dd;
  local_10 = ExceptionList;
  iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0xec) + 8) + 0x10);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xe8) + 8) + 0xc);
  ExceptionList = &local_10;
  iVar3 = FUN_00401370(0xa8);
  iVar7 = 0;
  local_8 = 0;
  if (iVar3 != 0) {
    iVar7 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(iVar7 + 8) = 0x10000001;
  FUN_004096a0("main.dds",8);
  *(int *)(iVar7 + 0xc) = iVar1 + 5;
  *(undefined4 *)(iVar7 + 4) = param_3;
  *(int *)(iVar7 + 0x10) = iVar5 + -2;
  *(int *)(iVar7 + 0x14) = iVar1 + 0x15;
  *(int *)(iVar7 + 0x18) = iVar5 + 0xe;
  switch(param_2) {
  case 0:
    uVar4 = FUN_009d7950(_DAT_00c9b860,_DAT_00c9b864,_DAT_00c9b868,_DAT_00c9b86c);
    local_8 = 1;
    FUN_009d79b0(uVar4);
    break;
  case 1:
    uVar4 = FUN_009d7950(_DAT_00c9b858,_DAT_00c9b864,_DAT_00c9b85c,_DAT_00c9b86c);
    local_8 = 2;
    FUN_009d79b0(uVar4);
    break;
  case 2:
    uVar4 = FUN_009d7950(_DAT_00c9b854,_DAT_00c9b864,_DAT_00c93d68,_DAT_00c9b86c);
    local_8 = 3;
    FUN_009d79b0(uVar4);
    break;
  case 3:
    uVar4 = FUN_009d7950(_DAT_00c9b844,_DAT_00c9b848,_DAT_00c9b84c,_DAT_00c9b850);
    local_8 = 4;
    FUN_009d79b0(uVar4);
    break;
  default:
    goto switchD_0078078e_default;
  }
  local_8 = 0xffffffff;
  FUN_009d79a0();
switchD_0078078e_default:
  iVar5 = FUN_00401370(0x40);
  local_8 = 5;
  if (iVar5 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_009d08d0(param_1);
  }
  local_8 = 0xffffffff;
  if (piVar6 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar6 + 0x30))(iVar7);
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return (int *)0x0;
    }
    piVar6[7] = param_4;
  }
  FUN_009c0d50(piVar6,0);
  cVar2 = FUN_009bf150();
  if (cVar2 == '\0') {
    (**(code **)(*piVar6 + 0x38))(0);
  }
  ExceptionList = local_10;
  return piVar6;
}



// --- FUN_00780970 @ 00780970 (618 bytes) ---

void __fastcall FUN_00780970(int param_1)

{
  rsize_t rVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  *(undefined2 *)(param_1 + 0x110) = 0;
  *(undefined2 *)(param_1 + 0x112) = 0;
  *(undefined2 *)(param_1 + 0x114) = 0;
  *(undefined2 *)(param_1 + 0x116) = 0;
  *(undefined2 *)(param_1 + 0x118) = 0;
  *(undefined2 *)(param_1 + 0x11a) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  pvVar2 = *(void **)(param_1 + 0x104);
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0x108) - (int)pvVar2 >> 2 == 0)) {
    pvVar3 = *(void **)(param_1 + 0x108);
    if (pvVar3 < pvVar2) {
      FUN_004dd294();
    }
    pvVar2 = *(void **)(param_1 + 0x104);
    if (*(void **)(param_1 + 0x108) < pvVar2) {
      FUN_004dd294();
    }
    if (pvVar2 != pvVar3) {
      iVar5 = *(int *)(param_1 + 0x108) - (int)pvVar3 >> 2;
      rVar1 = iVar5 * 4;
      if (0 < iVar5) {
        _memmove_s(pvVar2,rVar1,pvVar3,rVar1);
      }
      *(void **)(param_1 + 0x108) = (void *)(rVar1 + (int)pvVar2);
    }
    FUN_009c0c40();
    return;
  }
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0x108) - (int)pvVar2 >> 2 == 0)) {
    FUN_004dd294();
  }
  iVar5 = **(int **)(param_1 + 0x104);
  iVar4 = *(int *)(iVar5 + 0x30);
  if ((iVar4 != 0) && (*(int *)(iVar5 + 0x34) - iVar4 >> 2 != 0)) {
    if ((iVar4 == 0) || (*(int *)(iVar5 + 0x34) - iVar4 >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar5 = **(int **)(iVar5 + 0x30);
    for (uVar6 = 0;
        (iVar4 = *(int *)(iVar5 + 8), iVar4 != 0 &&
        (uVar6 < (uint)(*(int *)(iVar5 + 0xc) - iVar4 >> 2))); uVar6 = uVar6 + 1) {
      if ((iVar4 == 0) || ((uint)(*(int *)(iVar5 + 0xc) - iVar4 >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      FUN_009c0a70(*(undefined4 *)(*(int *)(iVar5 + 8) + uVar6 * 4));
    }
    FUN_009c0a70(*(undefined4 *)(iVar5 + 0x14));
    if (*(int *)(iVar5 + 8) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(int *)(iVar5 + 8));
    }
    *(undefined4 *)(iVar5 + 8) = 0;
    *(undefined4 *)(iVar5 + 0xc) = 0;
    *(undefined4 *)(iVar5 + 0x10) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar5);
  }
  FUN_009c0a70(*(undefined4 *)(iVar5 + 0x28));
  FUN_009c0a70(*(undefined4 *)(iVar5 + 0x24));
  pvVar2 = *(void **)(iVar5 + 0x34);
  if (pvVar2 < *(void **)(iVar5 + 0x30)) {
    FUN_004dd294();
  }
  pvVar3 = *(void **)(iVar5 + 0x30);
  if (*(void **)(iVar5 + 0x34) < pvVar3) {
    FUN_004dd294();
  }
  if (pvVar3 != pvVar2) {
    iVar4 = *(int *)(iVar5 + 0x34) - (int)pvVar2 >> 2;
    rVar1 = iVar4 * 4;
    if (0 < iVar4) {
      _memmove_s(pvVar3,rVar1,pvVar2,rVar1);
    }
    *(void **)(iVar5 + 0x34) = (void *)((int)pvVar3 + rVar1);
  }
  if (*(int *)(iVar5 + 0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar5 + 0x30));
  }
  *(undefined4 *)(iVar5 + 0x30) = 0;
  *(undefined4 *)(iVar5 + 0x34) = 0;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  if (0xf < *(uint *)(iVar5 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar5 + 4));
  }
  *(undefined4 *)(iVar5 + 0x18) = 0xf;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined1 *)(iVar5 + 4) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar5);
}



// --- FUN_00780c10 @ 00780c10 (263 bytes) ---

int * __thiscall
FUN_00780c10(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c068fd;
  local_10 = ExceptionList;
  iVar2 = 0;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = *param_2;
    *(undefined4 *)(iVar2 + 0x10) = param_2[1];
    *(undefined4 *)(iVar2 + 0x14) = param_2[2];
    *(undefined4 *)(iVar2 + 0x18) = param_2[3];
    *(undefined4 *)(iVar2 + 8) = 0x2000001;
    *(undefined4 *)(iVar2 + 4) = param_5;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar2 + 0x8c) = param_7;
    *(undefined2 *)(iVar2 + 0x88) = param_8;
    *(undefined4 *)(iVar2 + 0x94) = param_9;
    *(undefined4 *)(iVar2 + 0x90) = param_4;
    iVar1 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009ccc10(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar2);
      piVar3[7] = param_6;
    }
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_00780d20 @ 00780d20 (211 bytes) ---

undefined4 * __fastcall FUN_00780d20(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06939;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0099b310();
  local_8 = 0;
  FUN_009962f0();
  *param_1 = CAutoAcceptMissionWnd::vftable;
  param_1[0x29] = CAutoAcceptMissionWnd::vftable;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  *(undefined2 *)(param_1 + 0x44) = 0;
  *(undefined2 *)((int)param_1 + 0x112) = 0;
  *(undefined2 *)(param_1 + 0x45) = 0;
  *(undefined2 *)((int)param_1 + 0x116) = 0;
  *(undefined2 *)(param_1 + 0x46) = 0;
  *(undefined2 *)((int)param_1 + 0x11a) = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  FUN_009c0290(0xab);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00780e00 @ 00780e00 (69 bytes) ---

void FUN_00780e00(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1;
  iVar2 = FUN_0077e750(*param_1);
  if (iVar2 == 0) {
    param_1 = (undefined4 *)FUN_00401370(8);
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 2;
      param_1[1] = puVar1;
      FUN_0084c690(&param_1);
    }
  }
  return;
}



// --- FUN_00780e50 @ 00780e50 (218 bytes) ---

void __thiscall FUN_00780e50(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *local_c;
  undefined4 local_8;
  
  iVar2 = **(int **)(param_2 + 4);
  local_8 = param_1;
  while( true ) {
    iVar4 = *(int *)(param_2 + 4);
    if (param_2 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == iVar4) break;
    if (param_2 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(param_2 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(undefined2 *)(iVar2 + 0xc);
    if (iVar2 == *(int *)(param_2 + 4)) {
      FUN_004dd294();
    }
    if ((((*(short *)(iVar2 + 0xe) == 2) &&
         (puVar3 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x50))(uVar1),
         puVar3 != (undefined4 *)0x0)) && (((uint)puVar3[9] >> 3 & 1) != 0)) &&
       ((iVar4 = FUN_0077e750(*puVar3), iVar4 == 0 &&
        (local_c = (undefined4 *)FUN_00401370(8), local_c != (undefined4 *)0x0)))) {
      *local_c = 2;
      local_c[1] = puVar3;
      FUN_0084c690(&local_c);
    }
    FUN_006293d0();
  }
  return;
}



// --- FUN_00780f30 @ 00780f30 (491 bytes) ---

void __thiscall FUN_00780f30(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0695e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0x3c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 0x18) = 0xf;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined1 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  local_8 = 0xffffffff;
  local_18 = iVar2;
  if (iVar2 != 0) {
    FUN_004095b0(param_2,0,0xffffffff);
    *(int *)(iVar2 + 0x1c) = *(short *)(param_1 + 0x110) + 5000;
    *(undefined1 *)(iVar2 + 0x20) = 1;
    uVar3 = FUN_00780460(*(short *)(param_1 + 0x110) + 5000);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    FUN_009c0f00(3);
  }
  *(short *)(param_1 + 0x110) = *(short *)(param_1 + 0x110) + 1;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar4 = param_2 + 4;
  }
  else {
    iVar4 = *(int *)(param_2 + 4);
  }
  local_14 = (char *)(param_2 + 4);
  uVar3 = FUN_009f6dc0(1,iVar4);
  lVar7 = FUN_009f32a0(uVar3);
  local_20 = *(int *)(*(int *)(*(int *)(param_1 + 0xe8) + 8) + 0xc);
  local_24 = *(int *)(*(int *)(*(int *)(param_1 + 0xec) + 8) + 0x10);
  local_28 = local_20 + 10;
  if (lVar7 == 0) {
    local_20 = local_20 + 0x16;
    local_1c = local_24 + 0xc;
  }
  else {
    local_20 = (int)lVar7 + local_28;
    local_1c = (int)((ulonglong)lVar7 >> 0x20) + 2 + local_24;
  }
  pcVar6 = local_14;
  if (0xf < *(uint *)(param_2 + 0x18)) {
    pcVar6 = *(char **)local_14;
  }
  local_2c = 0xf;
  local_30 = 0;
  local_40 = local_40 & 0xffffff00;
  pcVar5 = pcVar6;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar5 - (int)(pcVar6 + 1));
  local_8 = 2;
  uVar3 = FUN_00780c10(&local_28,local_44,1,*(short *)(param_1 + 0x112) + 6000,0xffffffff,0xffffff,1
                       ,0);
  *(undefined4 *)(iVar2 + 0x28) = uVar3;
  local_8 = 0xffffffff;
  if (local_2c < 0x10) {
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    FUN_009cc260(0xffffff);
    FUN_009c0d50(*(undefined4 *)(iVar2 + 0x28),0);
    *(short *)(param_1 + 0x112) = *(short *)(param_1 + 0x112) + 1;
    FUN_0084c690(&local_18);
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_40);
}



// --- FUN_00781120 @ 00781120 (978 bytes) ---

short * __thiscall FUN_00781120(int param_1,short param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  char *pcVar6;
  char ****ppppcVar7;
  undefined4 uVar8;
  char *pcVar9;
  char ****ppppcVar10;
  uint uVar11;
  undefined1 local_88 [4];
  uint local_84;
  undefined4 local_74;
  uint local_70;
  char ***local_68 [4];
  undefined4 local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined1 local_3c [4];
  char ***local_38 [4];
  undefined4 local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  short *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c069a4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = FUN_00604210();
  local_18 = (uint)*(ushort *)(iVar5 + 0x1c);
  uVar11 = (uint)param_2;
  local_1c = uVar11;
  if ((*(int *)(param_1 + 0xf4) == 0) ||
     ((uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2) <= uVar11)) {
    FUN_004dd294();
  }
  local_20 = (uint)*(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0xf4) + uVar11 * 4) + 4) + 0x44)
  ;
  local_14 = (short *)FUN_00401370(0x18);
  if (local_14 == (short *)0x0) {
    local_14 = (short *)0x0;
  }
  else {
    *local_14 = 0;
    local_14[4] = 0;
    local_14[5] = 0;
    local_14[6] = 0;
    local_14[7] = 0;
    local_14[8] = 0;
    local_14[9] = 0;
    local_14[10] = 0;
    local_14[0xb] = 0;
  }
  local_8 = 0xffffffff;
  if (local_14 == (short *)0x0) {
    ExceptionList = local_10;
    return (short *)0x0;
  }
  if ((*(int *)(param_1 + 0xf4) == 0) ||
     ((uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2) <= uVar11)) {
    FUN_004dd294();
  }
  if ((short)local_18 <
      *(short *)(*(int *)(*(int *)(*(int *)(param_1 + 0xf4) + uVar11 * 4) + 4) + 0x54)) {
    local_18 = 3;
  }
  else {
    iVar5 = (int)(short)local_18 - (int)(short)local_20;
    if (iVar5 < 5) {
      local_18 = 0;
    }
    else if ((iVar5 < 5) || (9 < iVar5)) {
      local_18 = (iVar5 < 10) + 2;
    }
    else {
      local_18 = 1;
    }
  }
  *local_14 = param_2;
  iVar5 = *(int *)(*(int *)(param_1 + 0xec) + 8);
  iVar2 = *(int *)(iVar5 + 0x14);
  iVar5 = *(int *)(iVar5 + 0xc);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  if ((*(int *)(param_1 + 0xf4) == 0) ||
     ((uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2) <= local_1c)) {
    FUN_004dd294();
  }
  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0xf4) + local_1c * 4) + 4);
  if (*(uint *)(iVar3 + 0x1c) < 0x10) {
    pcVar9 = (char *)(iVar3 + 8);
  }
  else {
    pcVar9 = *(char **)(iVar3 + 8);
  }
  local_54 = 0xf;
  local_58 = 0;
  local_68[0] = (char ***)((uint)local_68[0] & 0xffffff00);
  pcVar6 = pcVar9;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar9,(int)pcVar6 - (int)(pcVar9 + 1));
  local_8 = 1;
  FUN_009d33e0();
  local_8._0_1_ = 2;
  FUN_005ec360();
  ppppcVar10 = (char ****)local_68[0];
  if (local_54 < 0x10) {
    ppppcVar10 = local_68;
  }
  local_24 = 0xf;
  local_28 = 0;
  local_38[0] = (char ***)((uint)local_38[0] & 0xffffff00);
  ppppcVar7 = ppppcVar10;
  do {
    cVar1 = *(char *)ppppcVar7;
    ppppcVar7 = (char ****)((int)ppppcVar7 + 1);
  } while (cVar1 != '\0');
  FUN_004096a0(ppppcVar10,(int)ppppcVar7 - (int)((int)ppppcVar10 + 1));
  local_8 = CONCAT31(local_8._1_3_,3);
  uVar8 = FUN_005ec040(0x47d0);
  local_50 = FUN_009d3500((iVar2 - iVar5) + -0x20,local_3c,0,0,uVar8);
  if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_38[0]);
  }
  _param_2 = 0;
  if (local_50 != 0) {
    do {
      local_24 = 0xf;
      local_28 = 0;
      local_38[0] = (char ***)((uint)local_38[0] & 0xffffff00);
      local_8 = CONCAT31(local_8._1_3_,4);
      FUN_009d3070(_param_2,local_3c);
      psVar4 = local_14;
      iVar5 = *(int *)(*(int *)(param_1 + 0xec) + 8);
      local_4c = *(int *)(*(int *)(*(int *)(param_1 + 0xe8) + 8) + 0xc) + 0x16;
      local_48 = *(int *)(iVar5 + 0x10) + -2;
      local_44 = (*(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc)) + -0x16 + local_4c;
      local_40 = *(int *)(iVar5 + 0x10) + 0xe;
      if (*(int *)(local_14 + 10) == 0) {
        uVar8 = FUN_007806e0(local_18,*(short *)(param_1 + 0x114) + 60000,local_1c);
        *(undefined4 *)(psVar4 + 10) = uVar8;
      }
      ppppcVar10 = (char ****)local_38[0];
      if (local_24 < 0x10) {
        ppppcVar10 = local_38;
      }
      local_70 = 0xf;
      local_74 = 0;
      local_84 = local_84 & 0xffffff00;
      ppppcVar7 = ppppcVar10;
      do {
        cVar1 = *(char *)ppppcVar7;
        ppppcVar7 = (char ****)((int)ppppcVar7 + 1);
      } while (cVar1 != '\0');
      FUN_004096a0(ppppcVar10,(int)ppppcVar7 - (int)((int)ppppcVar10 + 1));
      local_8._0_1_ = 5;
      uVar11 = FUN_00780c10(&local_4c,local_88,1,*(short *)(param_1 + 0x114) + 50000,local_1c,
                            0xffffff,1,0);
      local_8 = CONCAT31(local_8._1_3_,4);
      local_20 = uVar11;
      if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_84);
      }
      *(short **)(uVar11 + 0x1c) = local_14;
      FUN_0084c690(&local_20);
      FUN_009c0d50(uVar11,0);
      *(short *)(param_1 + 0x114) = *(short *)(param_1 + 0x114) + 1;
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38[0]);
      }
      _param_2 = _param_2 + 1;
    } while (_param_2 < local_50);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_009d3430();
  if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_68[0]);
  }
  ExceptionList = local_10;
  return local_14;
}



// --- FUN_00781500 @ 00781500 (1268 bytes) ---

void __fastcall FUN_00781500(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  bool bVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  int local_64;
  int local_54;
  undefined1 local_48 [4];
  undefined4 ***local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [8];
  undefined4 local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c069c9;
  local_10 = ExceptionList;
  uVar9 = 0;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) != 0) {
    uVar14 = 0;
    pTVar13 = &CText::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    ExceptionList = &local_10;
    uVar4 = FUN_009c0700(31000);
    iVar5 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
    *(int *)(param_1 + 0xd4) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\AutoAcceptMissionWnd.cpp",31000);
    }
    if (*(int *)(param_1 + 0xd4) != 0) {
      FUN_004ff490(&DAT_00c9a770);
      local_8 = 0;
      if (*(int *)(param_1 + 0xf4) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2;
      }
      local_1c = FUN_004fea80(&DAT_00c48228,iVar5);
      FUN_0084c690(&local_1c);
      local_30 = 0xf;
      local_34 = 0;
      local_44[0] = (undefined4 ***)((uint)local_44[0] & 0xffffff00);
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = CONCAT31(local_8._1_3_,1);
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x171);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      FUN_004fef90(local_48,iVar5);
      ppppuVar6 = (undefined4 ****)local_44[0];
      if (local_30 < 0x10) {
        ppppuVar6 = local_44;
      }
      (**(code **)(**(int **)(param_1 + 0xd4) + 0x48))(ppppuVar6,DAT_00d44290,1);
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44[0]);
      }
      local_30 = 0xf;
      local_34 = 0;
      local_44[0] = (undefined4 ***)((uint)local_44[0] & 0xffffff00);
      local_8 = 0xffffffff;
      if (local_54 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_54);
      }
      if (local_64 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_64);
      }
    }
  }
  FUN_00780970();
  FUN_007802b0();
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f0d);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar8 = (char *)(iVar5 + 4);
  }
  else {
    pcVar8 = *(char **)(iVar5 + 4);
  }
  local_30 = 0xf;
  local_34 = 0;
  local_44[0] = (undefined4 ***)((uint)local_44[0] & 0xffffff00);
  pcVar7 = pcVar8;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar8,(int)pcVar7 - (int)(pcVar8 + 1));
  local_8 = 2;
  FUN_00780f30(local_48);
  local_8 = 0xffffffff;
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44[0]);
  }
  local_1c = 0;
  while ((uVar2 = local_1c, iVar5 = *(int *)(param_1 + 0xf4), local_18 = uVar9, iVar5 != 0 &&
         (uVar9 < (uint)(*(int *)(param_1 + 0xf8) - iVar5 >> 2)))) {
    local_14 = FUN_00781120(uVar9);
    iVar5 = *(int *)(*(int *)(param_1 + 0x11c) + 0x1c);
    if ((*(int *)(param_1 + 0xf4) == 0) ||
       ((uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2) <= uVar9)) {
      FUN_004dd294();
    }
    if (iVar5 == **(int **)(*(int *)(*(int *)(param_1 + 0xf4) + uVar9 * 4) + 4)) {
      if ((*(int *)(local_14 + 8) == 0) ||
         (*(int *)(local_14 + 0xc) - *(int *)(local_14 + 8) >> 2 == 0)) {
        FUN_004dd294();
      }
      local_1c = *(uint *)(*(int *)(**(int **)(local_14 + 8) + 8) + 4);
    }
    if ((*(int *)(param_1 + 0x104) == 0) ||
       (*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104) >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar5 = **(int **)(param_1 + 0x104);
    uVar2 = *(uint *)(iVar5 + 0x30);
    if ((uVar2 == 0) ||
       ((uint)((int)(*(int *)(iVar5 + 0x38) - uVar2) >> 2) <=
        (uint)((int)(*(int *)(iVar5 + 0x34) - uVar2) >> 2))) {
      uVar9 = *(uint *)(iVar5 + 0x34);
      if (uVar9 < uVar2) {
        FUN_004dd294();
      }
      FUN_00a0b610(local_2c,iVar5 + 0x2c,uVar9,&local_14);
      uVar9 = local_18 + 1;
    }
    else {
      piVar3 = *(int **)(iVar5 + 0x34);
      *piVar3 = local_14;
      *(int **)(iVar5 + 0x34) = piVar3 + 1;
      uVar9 = uVar9 + 1;
    }
  }
  if ((iVar5 != 0) && (*(int *)(param_1 + 0xf8) - iVar5 >> 2 != 0)) {
    FUN_0077f130();
    if ((int)*(short *)(param_1 + 0x116) / 0x1e < (int)*(short *)(param_1 + 0x118)) {
      local_20 = *(int *)(*(int *)(*(int *)(param_1 + 0xec) + 8) + 0x10) -
                 *(int *)((*(int **)(param_1 + 0xe8))[2] + 0x10);
      local_24 = 0;
      (**(code **)(**(int **)(param_1 + 0xe8) + 0xc))(&local_24);
      FUN_0077f130();
      *(undefined2 *)(param_1 + 0x11a) = 0;
    }
    if ((uVar2 != 0) && (*(int *)(param_1 + 4) != 0)) {
      uVar14 = 0;
      pTVar13 = &CText::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      uVar4 = FUN_009c0700(uVar2);
      iVar5 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
      *(int *)(param_1 + 0xd4) = iVar5;
      if (iVar5 == 0) {
        FUN_009bfc70("..\\AutoAcceptMissionWnd.cpp",uVar2);
      }
      if (*(int *)(param_1 + 0xd4) != 0) {
        bVar10 = *(char *)(*(int *)(param_1 + 0xd4) + 0x20) != '\0';
        if (bVar10) {
          FUN_0077f410(*(undefined4 *)(*(int *)(param_1 + 0xd4) + 0x1c));
        }
        (**(code **)(**(int **)(param_1 + 0x11c) + 0x38))(bVar10);
        if ((*(int *)(param_1 + 0xf4) == 0) ||
           ((uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2) <= uVar2)) {
          FUN_004dd294();
        }
        *(undefined4 *)(*(int *)(param_1 + 0x11c) + 0x1c) =
             **(undefined4 **)(*(int *)(*(int *)(param_1 + 0xf4) + uVar2 * 4) + 4);
        FUN_0077e9d0(uVar2);
        FUN_00996840(70000,*(undefined4 *)(param_1 + 0xac),
                     *(int *)(*(int *)(param_1 + 0x120) + 8) + 0xc,*(undefined4 *)(param_1 + 0xb8));
        FUN_0077eb30();
        FUN_0077f580();
        ExceptionList = local_10;
        return;
      }
    }
    (**(code **)(**(int **)(param_1 + 0x11c) + 0x38))(0);
    FUN_0077f580();
    ExceptionList = local_10;
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x11c) + 0x38))(0);
  ExceptionList = local_10;
  return;
}



// --- FUN_00781a00 @ 00781a00 (716 bytes) ---

undefined4 __thiscall FUN_00781a00(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *param_2;
  if (iVar2 < 0x3ea) {
    if (iVar2 == 0x3e9) {
      FUN_009bfa80("AAMISSION",0);
      cVar1 = FUN_009bf710();
      if (cVar1 != '\0') {
        FUN_009bfcb0();
      }
      *(undefined4 *)(param_1[0x47] + 0x1c) = 0;
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_00781500();
      return 1;
    }
    if (iVar2 == 0x3a) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x50))(*(undefined4 *)(param_2[1] + 0x18));
      if (iVar2 == 0) {
        return 1;
      }
      if ((*(uint *)(iVar2 + 0x24) >> 3 & 1) == 0) {
        return 1;
      }
      FUN_0077fad0(iVar2);
      if (*(short *)(param_2[1] + 0x20) == 2) {
        FUN_00780e00(iVar2);
      }
      local_c = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xab,&local_c);
      return 1;
    }
    if (iVar2 == 0x47) {
      FUN_00780e50(param_2[1] + 0x10);
      local_8 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xab,&local_8);
      return 1;
    }
    if (iVar2 != 0x48) {
      return 1;
    }
    FUN_0099b3b0(param_2[1]);
  }
  else {
    if (iVar2 == 0x3ea) {
      FUN_009bfbd0("AAMISSION");
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
    if (iVar2 != 0x3ec) {
      if (iVar2 != 0x3ed) {
        return 1;
      }
      cVar1 = FUN_009bf150();
      if ((((cVar1 == '\0') && (cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x16), cVar1 == '\0'))
          && (cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x18), cVar1 == '\0')) &&
         (((cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x61), cVar1 == '\0' &&
           (cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(99), cVar1 == '\0')) &&
          (cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x81), cVar1 == '\0')))) {
        local_10 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xab,&local_10);
        return 1;
      }
      local_18 = 0x3ea;
      local_14 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x18,&local_18);
      local_20 = 0x3ea;
      local_1c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x16,&local_20);
      local_28 = 0x3ea;
      local_24 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x61,&local_28);
      local_30 = 0x3ea;
      local_2c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(99,&local_30);
      local_38 = 0x3ea;
      local_34 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x81,&local_38);
      local_40 = 0x3ea;
      local_3c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xab,&local_40);
      return 1;
    }
  }
  cVar1 = FUN_009bf150();
  if (cVar1 == '\0') {
    return 1;
  }
  FUN_00781500();
  return 1;
}



// --- FUN_00781cd0 @ 00781cd0 (11 bytes) ---

void FUN_00781cd0(void)

{
  FUN_00781ce0();
  return;
}



// --- FUN_00781ce0 @ 00781ce0 (30 bytes) ---

undefined4 __thiscall FUN_00781ce0(undefined4 param_1,byte param_2)

{
  FUN_0077fc60();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00781d10 @ 00781d10 (5 bytes) ---

undefined1 FUN_00781d10(void)

{
  return 1;
}



// --- FUN_00781d20 @ 00781d20 (183 bytes) ---

undefined4 __thiscall FUN_00781d20(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 - 40000U < 5) {
    if ((*(int *)(param_1 + 300) == 0) ||
       ((uint)(*(int *)(param_1 + 0x130) - *(int *)(param_1 + 300) >> 2) <= param_2 - 40000U)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 300) + (param_2 - 40000U) * 4) != 0) goto LAB_00781d66;
  }
  if (param_2 - 22000U < 4) {
    uVar1 = param_2 - 21999;
    if ((*(int *)(param_1 + 0x144) == 0) ||
       ((uint)(*(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x144) >> 3) <= uVar1)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 0x144) + uVar1 * 8) != 0) {
      FUN_00605bf0();
      uVar2 = FUN_00621aa0();
      iVar3 = FUN_008c2050(uVar1);
      if (uVar2 < *(uint *)(iVar3 + 4)) {
LAB_00781d66:
        *param_3 = 1;
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00781de0 @ 00781de0 (115 bytes) ---

undefined4 __thiscall FUN_00781de0(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  if (*(int *)(*(int *)(param_2 + 8) + 4) == 0x520a) {
    cVar2 = FUN_0070b390((int *)(param_1 + 0xb4),33000,"..\\IsleInfoWnd.cpp");
    if (cVar2 != '\0') {
      iVar1 = *(int *)(param_1 + 0xb4);
      if (*(int *)(iVar1 + 0x70) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
      }
      iVar3 = iVar3 - *(int *)(iVar1 + 0x50);
      if (iVar3 < param_3) {
        param_3 = iVar3;
      }
      param_3 = param_3 - *(int *)(iVar1 + 0x58);
      if (param_3 < 0) {
        FUN_009c77b0(-param_3);
        return 1;
      }
      if (0 < param_3) {
        FUN_009c7b70(param_3);
      }
    }
  }
  return 1;
}



// --- FUN_00781e60 @ 00781e60 (420 bytes) ---

void __thiscall FUN_00781e60(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(32000);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    *(int *)(param_1 + 0xa8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\IsleInfoWnd.cpp",32000);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar2 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
      if ((((*param_2 < *(int *)(iVar2 + 0xc)) || (*(int *)(iVar2 + 0x14) < *param_2)) ||
          (param_2[1] < *(int *)(iVar2 + 0x10))) || (*(int *)(iVar2 + 0x18) < param_2[1])) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(uVar1);
    }
  }
  iVar2 = 22000;
  param_2 = (int *)0x8;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CButton::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(iVar2);
      iVar3 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      *(int *)(param_1 + 0xa4) = iVar3;
      if (iVar3 == 0) {
        FUN_009bfc70("..\\IsleInfoWnd.cpp",iVar2);
      }
      if (*(int *)(param_1 + 0xa4) != 0) {
        if ((*(int *)(param_1 + 0x144) == 0) ||
           ((uint)(*(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x144) >> 3) <= iVar2 - 21999U)) {
          FUN_004dd294();
        }
        iVar3 = *(int *)(param_1 + 0x144);
        if (*(int *)((int)param_2 + iVar3) == 0) {
LAB_00781fd3:
          local_8 = 0;
        }
        else {
          if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x148) - iVar3 >> 3) <= iVar2 - 21999U)) {
            FUN_004dd294();
          }
          iVar3 = *(int *)(param_1 + 0x144);
          FUN_00605bf0();
          uVar4 = FUN_00621aa0();
          local_8 = 1;
          if (*(uint *)(iVar3 + (int)param_2 + 4) <= uVar4) goto LAB_00781fd3;
        }
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(local_8);
      }
    }
    param_2 = (int *)((int)param_2 + 8);
    iVar2 = iVar2 + 1;
    if (0x55f3 < iVar2) {
      return;
    }
  } while( true );
}



// --- FUN_00782010 @ 00782010 (236 bytes) ---

void __fastcall FUN_00782010(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CEdit::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    local_8 = param_1;
    uVar2 = FUN_009c0700(33000);
    iVar3 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    *(int *)(param_1 + 0xb4) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\IsleInfoWnd.cpp",33000);
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      cVar1 = FUN_0070b400(&local_8,0x520a,"..\\IsleInfoWnd.cpp");
      if (cVar1 != '\0') {
        iVar3 = *(int *)(param_1 + 0xb4);
        if (*(int *)(iVar3 + 0x70) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(iVar3 + 0x74) - *(int *)(iVar3 + 0x70) >> 2;
        }
        iVar6 = *(int *)(*(int *)(param_1 + 0xb4) + 0x50);
        if (iVar4 < 1) {
          iVar4 = 1;
        }
        if (iVar4 < iVar6) {
          iVar6 = iVar4;
        }
        iVar5 = *(int *)(iVar3 + 0x58);
        if (iVar4 - iVar6 < *(int *)(iVar3 + 0x58)) {
          iVar5 = iVar4 - iVar6;
        }
        FUN_009d3f30(iVar4);
        FUN_009d3f70(0);
        FUN_009d4070(iVar6);
        FUN_009d3fb0(iVar5);
        FUN_009d42e0();
      }
    }
  }
  return;
}



// --- FUN_00782100 @ 00782100 (431 bytes) ---

undefined4 __thiscall FUN_00782100(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x5209) {
    if (uVar1 == 21000) {
      cVar2 = FUN_0070b390(param_1 + 0xb4,33000,"..\\IsleInfoWnd.cpp");
      if (cVar2 == '\0') {
        return 1;
      }
      FUN_009c77b0(1);
      FUN_00782010();
      return 1;
    }
    if (uVar1 == 20000) {
      local_14 = 0x3ea;
      local_10 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xac,&local_14);
      return 1;
    }
    if (uVar1 == 0x4e84) {
      if (*(char *)(param_1 + 0xc0) != '\x02') {
        FUN_0063baa0(*(undefined4 *)(param_1 + 0xc4));
        return 1;
      }
      FUN_0063ba10();
      return 1;
    }
    if (uVar1 == 0x4e85) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xac,&local_c);
      return 1;
    }
  }
  else {
    if (uVar1 == 0x5209) {
      cVar2 = FUN_0070b390(param_1 + 0xb4,33000,"..\\IsleInfoWnd.cpp");
      if (cVar2 == '\0') {
        return 1;
      }
      FUN_009c7b70(1);
      FUN_00782010();
      return 1;
    }
    if (uVar1 == 0x7149) {
      local_20 = 0xd8;
      local_1c = 0xac;
      local_18 = 0x2f31;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_20);
      return 1;
    }
  }
  if ((uVar1 - 40000 < 5) && (uVar1 - 40000 < 5)) {
    FUN_0063c170(*(undefined4 *)(param_1 + 0xc4),uVar1 - 39999);
    return 1;
  }
  return 1;
}



// --- FUN_007822b0 @ 007822b0 (2336 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007822b0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  code *pcVar3;
  DWORD DVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  DWORD DVar9;
  DWORD DVar10;
  uint uVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06a00;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CButton::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    ExceptionList = &local_10;
    uVar5 = FUN_009c0700(0x4e84);
    iVar6 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xa4) = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\IsleInfoWnd.cpp",0x4e84);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      pcVar3 = *(code **)(**(int **)(param_1 + 0xa4) + 0x38);
      if (*(int *)(param_1 + 0x13c) == 0) {
        (*pcVar3)(1);
        FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e84,
                     (-(uint)(*(char *)(param_1 + 0xc0) != '\x02') & 0xffffff9a) + 0x2f1c,
                     "..\\IsleInfoWnd.cpp");
      }
      else {
        (*pcVar3)(0);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar5 = FUN_009c0700(31000);
    iVar6 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xa8) = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\IsleInfoWnd.cpp",31000);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      if (*(uint *)(param_1 + 0xe0) < 0x10) {
        iVar6 = param_1 + 0xcc;
      }
      else {
        iVar6 = *(int *)(param_1 + 0xcc);
      }
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar6,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar5 = FUN_009c0700(0x7919);
    iVar6 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xa8) = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\IsleInfoWnd.cpp",0x7919);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar6 = **(int **)(param_1 + 0xa8);
      uVar5 = FUN_004fea80(&DAT_00c9746c,*(short *)(param_1 + 0xe4) + 1,DAT_00d44290,1);
      (**(code **)(iVar6 + 0x48))(uVar5);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar5 = FUN_009c0700(0x791a);
    iVar6 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xa8) = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\IsleInfoWnd.cpp",0x791a);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar6 = **(int **)(param_1 + 0xa8);
      uVar5 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(param_1 + 0x104),DAT_00d44290,1);
      (**(code **)(iVar6 + 0x48))(uVar5);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar5 = FUN_009c0700(0x791b);
    iVar6 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xa8) = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\IsleInfoWnd.cpp",0x791b);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar6 = **(int **)(param_1 + 0xa8);
      uVar5 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(param_1 + 0x108),DAT_00d44290,1);
      (**(code **)(iVar6 + 0x48))(uVar5);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar5 = FUN_009c0700(0x791c);
    iVar6 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xa8) = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\IsleInfoWnd.cpp",0x791c);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      if (*(uint *)(param_1 + 0x100) < 0x10) {
        iVar6 = param_1 + 0xec;
      }
      else {
        iVar6 = *(int *)(param_1 + 0xec);
      }
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar6,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar5 = FUN_009c0700(0x791d);
    iVar6 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xa8) = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\IsleInfoWnd.cpp",0x791d);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar6 = **(int **)(param_1 + 0xa8);
      uVar5 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(param_1 + 0x138),DAT_00d44290,1);
      (**(code **)(iVar6 + 0x48))(uVar5);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar5 = FUN_009c0700(32000);
    iVar6 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xa8) = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\IsleInfoWnd.cpp",32000);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar6 = **(int **)(param_1 + 0xa8);
      uVar5 = FUN_004fea80("%hd/%ld",(int)*(short *)(param_1 + 0xe6),300,DAT_00d44290,1);
      (**(code **)(iVar6 + 0x48))(uVar5);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar5 = FUN_009c0700(50000);
    iVar6 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xbc) = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\IsleInfoWnd.cpp",50000);
    }
    if (*(int *)(param_1 + 0xbc) != 0) {
      FUN_009cdd40((int)*(short *)(param_1 + 0xe6));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CEdit::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar5 = FUN_009c0700(33000);
    iVar6 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xb4) = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\IsleInfoWnd.cpp",33000);
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      FUN_009c98d0(param_1 + 0x10c);
    }
  }
  FUN_00782010();
  local_18 = 40000;
  local_14 = 0;
  do {
    iVar6 = local_18;
    if (*(int *)(param_1 + 4) != 0) {
      uVar15 = 0;
      pTVar14 = &CSlot::RTTI_Type_Descriptor;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar12 = 0;
      uVar5 = FUN_009c0700(local_18);
      iVar7 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
      *(int *)(param_1 + 0xb8) = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\IsleInfoWnd.cpp",iVar6);
      }
      if (*(int *)(param_1 + 0xb8) != 0) {
        FUN_009c1f20();
        if ((*(int *)(param_1 + 300) == 0) ||
           ((uint)(*(int *)(param_1 + 0x130) - *(int *)(param_1 + 300) >> 2) <= iVar6 - 40000U)) {
          FUN_004dd294();
        }
        if (*(int *)(local_14 + *(int *)(param_1 + 300)) == 0) {
          FUN_009ecf20(0xd);
          local_1c = FUN_00455150("Slot32.dds");
          local_8 = 0;
          iVar7 = FUN_009bbd10(&local_1c,1);
          iVar6 = local_1c;
          local_8 = 0xffffffff;
          if (local_1c != 0) {
            uVar2 = *(undefined2 *)(local_1c + -2);
            piVar8 = (int *)(local_1c + -8);
            LOCK();
            iVar1 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar1 == 2) {
              DVar9 = GetCurrentThreadId();
              do {
                DVar10 = 0;
                LOCK();
                DVar4 = DVar9;
                if (DAT_00d5a270 != 0) {
                  DVar10 = DAT_00d5a270;
                  DVar4 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar4;
                UNLOCK();
              } while (DVar10 != 0);
              FUN_00455030(iVar6,uVar2);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar7 != 0) {
            FUN_009c4920(iVar7);
            uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 1;
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar5);
LAB_00782a94:
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
        }
        else {
          FUN_009c3c50(0,0,0);
          FUN_009ecf20(0x10);
          if ((*(int *)(param_1 + 300) == 0) ||
             ((uint)(*(int *)(param_1 + 0x130) - *(int *)(param_1 + 300) >> 2) <= iVar6 - 40000U)) {
            FUN_004dd294();
          }
          uVar5 = FUN_004fea80("%s%03d%s",&DAT_00c9b890,
                               *(undefined4 *)(*(int *)(param_1 + 300) + local_14),&DAT_00c74dd8);
          local_20 = FUN_00455150(uVar5);
          local_8 = 2;
          iVar6 = FUN_009bbd10(&local_20,1);
          uVar11 = local_20;
          local_8 = 0xffffffff;
          if (local_20 != 0) {
            uVar2 = *(undefined2 *)(local_20 - 2);
            piVar8 = (int *)(local_20 - 8);
            LOCK();
            iVar7 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar7 == 2) {
              DVar9 = GetCurrentThreadId();
              do {
                DVar10 = 0;
                LOCK();
                DVar4 = DVar9;
                if (DAT_00d5a270 != 0) {
                  DVar10 = DAT_00d5a270;
                  DVar4 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar4;
                UNLOCK();
              } while (DVar10 != 0);
              FUN_00455030(uVar11,uVar2);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar6 != 0) {
            FUN_009c4920(iVar6);
            uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 3;
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar5);
            goto LAB_00782a94;
          }
        }
        FUN_009ecf70(DAT_00d4499c);
        iVar6 = local_18;
      }
    }
    local_14 = local_14 + 4;
    local_18 = iVar6 + 1;
  } while (local_18 < 0x9c45);
  iVar6 = 22000;
  local_14 = 8;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar15 = 0;
      pTVar14 = &CButton::RTTI_Type_Descriptor;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar12 = 0;
      uVar5 = FUN_009c0700(iVar6);
      iVar7 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
      *(int *)(param_1 + 0xa4) = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\IsleInfoWnd.cpp",iVar6);
      }
      if (*(int *)(param_1 + 0xa4) != 0) {
        if ((*(int *)(param_1 + 0x144) == 0) ||
           ((uint)(*(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x144) >> 3) <= iVar6 - 21999U)) {
          FUN_004dd294();
        }
        iVar7 = *(int *)(param_1 + 0x144);
        if (*(int *)(local_14 + iVar7) == 0) {
LAB_00782b97:
          local_20 = local_20 & 0xffffff00;
        }
        else {
          if ((iVar7 == 0) || ((uint)(*(int *)(param_1 + 0x148) - iVar7 >> 3) <= iVar6 - 21999U)) {
            FUN_004dd294();
          }
          iVar7 = *(int *)(param_1 + 0x144) + local_14;
          FUN_00605bf0();
          uVar11 = FUN_00621aa0();
          local_20 = CONCAT31(local_20._1_3_,1);
          if (*(uint *)(iVar7 + 4) <= uVar11) goto LAB_00782b97;
        }
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(local_20);
      }
    }
    local_14 = local_14 + 8;
    iVar6 = iVar6 + 1;
    if (0x55f3 < iVar6) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_00782bd0 @ 00782bd0 (476 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00782d8e) */

byte __thiscall FUN_00782bd0(int *param_1,undefined4 param_2)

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
  byte bVar11;
  byte bVar12;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06a12;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    local_8 = 0;
    bVar2 = FUN_006d36d0(param_1[1],30000,0x2eed,"..\\IsleInfoWnd.cpp");
    bVar3 = FUN_006d36d0(param_1[1],0x7531,0x2ef1,"..\\IsleInfoWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0x7532,0x2f1a,"..\\IsleInfoWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0x7533,0x2f1b,"..\\IsleInfoWnd.cpp");
    bVar6 = FUN_006d36d0(param_1[1],0x7534,0x2f1d,"..\\IsleInfoWnd.cpp");
    bVar7 = FUN_006d36d0(param_1[1],0x7535,0x2ef0,"..\\IsleInfoWnd.cpp");
    bVar8 = FUN_006d36d0(param_1[1],0x7536,0x2eef,"..\\IsleInfoWnd.cpp");
    bVar9 = FUN_006d36d0(param_1[1],0x7537,0x2eee,"..\\IsleInfoWnd.cpp");
    bVar10 = FUN_006d36d0(param_1[1],0x7538,0x36c3,"..\\IsleInfoWnd.cpp");
    bVar11 = FUN_006d36d0(param_1[1],0x4e84,0x2eb6,"..\\IsleInfoWnd.cpp");
    bVar12 = FUN_006d36d0(param_1[1],0x4e85,0x128,"..\\IsleInfoWnd.cpp");
    bVar12 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
             bVar12;
    cVar1 = FUN_006d6dc0(param_1 + 0x2f,50000,"..\\IsleInfoWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009cd770(300);
    }
    if (bVar12 != 0) {
      FUN_009bfcb0();
    }
    (**(code **)(*param_1 + 0x5c))(0);
    ExceptionList = local_10;
    return bVar12;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00782db0 @ 00782db0 (230 bytes) ---

void __fastcall FUN_00782db0(undefined4 *param_1)

{
  *param_1 = CIsleInfoWnd::vftable;
  DAT_00d76f7c = 0;
  if (param_1[0x51] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x51]);
  }
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  if (param_1[0x4b] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4b]);
  }
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  if (0xf < (uint)param_1[0x49]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x44]);
  }
  param_1[0x49] = 0xf;
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  if (0xf < (uint)param_1[0x40]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3b]);
  }
  param_1[0x40] = 0xf;
  param_1[0x3f] = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  if (0xf < (uint)param_1[0x38]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x33]);
  }
  param_1[0x37] = 0;
  param_1[0x38] = 0xf;
  *(undefined1 *)(param_1 + 0x33) = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_00782eb0 @ 00782eb0 (712 bytes) ---

undefined4 __thiscall FUN_00782eb0(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  undefined1 local_54 [28];
  undefined1 local_38 [28];
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06a34;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  if (param_3 - 40000U < 5) {
    uVar1 = param_3 - 40000;
    if ((*(int *)(param_1 + 300) == 0) ||
       (ExceptionList = &local_10,
       (uint)(*(int *)(param_1 + 0x130) - *(int *)(param_1 + 300) >> 2) <= uVar1)) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 300) + uVar1 * 4) != 0) {
      local_1c = (**(code **)(*DAT_00d7c4e4 + 0x48))(param_3 + 0x5082);
      local_18 = *DAT_00d7c4e4;
      puVar3 = (undefined4 *)FUN_0060f2f0(uVar1);
      iVar4 = (**(code **)(local_18 + 0x90))(*puVar3);
      if ((iVar4 != 0) && (local_1c != 0)) {
        if (*(uint *)(local_1c + 0x20) < 0x10) {
          iVar5 = local_1c + 0xc;
        }
        else {
          iVar5 = *(int *)(local_1c + 0xc);
        }
        FUN_00409840(iVar5);
        local_8 = 0;
        FUN_005efb80(&DAT_00c455b4);
        uVar6 = FUN_004fea80("Lv.%d",*(short *)(local_14 + 0xe4) + 1);
        FUN_005efb80(uVar6);
        FUN_005efb80(&DAT_00c455b4);
        if (*(uint *)(iVar4 + 0x28) < 0x10) {
          iVar5 = iVar4 + 0x14;
        }
        else {
          iVar5 = *(int *)(iVar4 + 0x14);
        }
        uVar6 = FUN_00409840(iVar5);
        local_8._0_1_ = 1;
        cVar2 = FUN_00617a50(uVar6,&DAT_00c4f132);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_006703d0();
        if (cVar2 == '\0') {
          if (*(uint *)(iVar4 + 0x44) < 0x10) {
            iVar4 = iVar4 + 0x30;
          }
          else {
            iVar4 = *(int *)(iVar4 + 0x30);
          }
        }
        else {
          if (*(uint *)(iVar4 + 0x44) < 0x10) {
            iVar5 = iVar4 + 0x30;
          }
          else {
            iVar5 = *(int *)(iVar4 + 0x30);
          }
          if (*(uint *)(iVar4 + 0x28) < 0x10) {
            iVar4 = iVar4 + 0x14;
          }
          else {
            iVar4 = *(int *)(iVar4 + 0x14);
          }
          uVar6 = FUN_005f96d0(0x2502);
          iVar4 = FUN_004fea80("%s%s%s",iVar4,uVar6,iVar5);
        }
        FUN_005efb80(iVar4);
        FUN_004095b0(local_38,0,0xffffffff);
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  iVar4 = local_14;
  if (param_3 - 22000U < 4) {
    uVar1 = param_3 - 21999;
    if ((*(int *)(local_14 + 0x144) == 0) ||
       ((uint)(*(int *)(local_14 + 0x148) - *(int *)(local_14 + 0x144) >> 3) <= uVar1)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(iVar4 + 0x144) + uVar1 * 8) != 0) {
      FUN_00605bf0();
      uVar7 = FUN_00621aa0();
      iVar4 = FUN_008c2050(uVar1);
      if (uVar7 < *(uint *)(iVar4 + 4)) {
        uVar6 = FUN_005f96d0(param_3 + -0x1f1a);
        FUN_00409840(uVar6);
        local_8 = 2;
        piVar8 = (int *)FUN_008c2050(uVar1);
        puVar3 = (undefined4 *)FUN_008c2050(uVar1);
        FUN_004ff500(local_54,"%ld,%d",*puVar3,*piVar8 * 2);
        FUN_004095b0(local_54,0,0xffffffff);
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00783180 @ 00783180 (273 bytes) ---

undefined4 * __fastcall FUN_00783180(undefined4 *param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06a8c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CIsleInfoWnd::vftable;
  *(undefined1 *)(param_1 + 0x30) = 0;
  param_1[0x31] = 0;
  param_1[0x38] = 0xf;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  param_1[0x40] = 0xf;
  param_1[0x3f] = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  param_1[0x49] = 0xf;
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  local_8 = 5;
  local_14 = 0;
  FUN_006a4260(5,&local_14);
  local_18 = 0;
  local_14 = 0;
  FUN_009f1430(5,&local_18);
  FUN_009c0290(0xac);
  FUN_009bf5a0();
  if (DAT_00d76f7c != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIsleInfoWnd!","UI.log",
                 "..\\IsleInfoWnd.cpp",0x4d);
  }
  DAT_00d76f7c = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007832a0 @ 007832a0 (854 bytes) ---

undefined4 __thiscall FUN_007832a0(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  
  iVar2 = *param_2;
  if (iVar2 == 0x155) {
    iVar2 = param_2[1];
    if (iVar2 != 0) {
      param_1[0x4f] = *(int *)(iVar2 + 0x10);
      *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(iVar2 + 0x14);
      param_1[0x31] = *(int *)(iVar2 + 0x18);
      FUN_004095b0(iVar2 + 0x1c,0,0xffffffff);
      *(undefined2 *)(param_1 + 0x39) = *(undefined2 *)(iVar2 + 0x38);
      *(undefined2 *)((int)param_1 + 0xe6) = *(undefined2 *)(iVar2 + 0x40);
      FUN_004095b0(iVar2 + 0x48,0,0xffffffff);
      param_1[0x41] = *(int *)(iVar2 + 100);
      param_1[0x42] = *(int *)(iVar2 + 0x68);
      FUN_004095b0(iVar2 + 0x70,0,0xffffffff);
      param_1[0x4e] = *(int *)(iVar2 + 0x6c);
      param_2 = (int *)0x0;
      FUN_006a4260(5,&param_2);
      FUN_0090e670(iVar2 + 0x15c);
      param_2 = (int *)0x0;
      while ((uVar8 = (uint)param_2, *(int *)(iVar2 + 0x130) != 0 &&
             (param_2 < (uint)(*(int *)(iVar2 + 0x134) - *(int *)(iVar2 + 0x130) >> 2)))) {
        if ((*(int *)(iVar2 + 0x140) == 0) ||
           ((uint)(*(int *)(iVar2 + 0x144) - *(int *)(iVar2 + 0x140) >> 2) <= param_2)) {
          FUN_004dd294();
        }
        iVar3 = *(int *)(iVar2 + 0x140);
        iVar7 = uVar8 * 4;
        if ((*(int *)(iVar2 + 0x130) == 0) ||
           ((uint)(*(int *)(iVar2 + 0x134) - *(int *)(iVar2 + 0x130) >> 2) <= uVar8)) {
          FUN_004dd294();
        }
        uVar8 = *(int *)(iVar7 + *(int *)(iVar2 + 0x130)) - 6;
        if ((param_1[0x4b] == 0) || ((uint)(param_1[0x4c] - param_1[0x4b] >> 2) <= uVar8)) {
          FUN_004dd294();
        }
        param_2 = (int *)((int)param_2 + 1);
        *(undefined4 *)(param_1[0x4b] + uVar8 * 4) = *(undefined4 *)(iVar3 + iVar7);
      }
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_007822b0();
    }
  }
  else if (iVar2 == 0x156) {
    iVar2 = param_2[1];
    if (iVar2 != 0) {
      sVar1 = *(short *)(iVar2 + 0x10);
      if (sVar1 == 0) {
        *(undefined2 *)(param_1 + 0x39) = *(undefined2 *)(iVar2 + 0x14);
        *(undefined2 *)((int)param_1 + 0xe6) = *(undefined2 *)(iVar2 + 0x18);
        param_1[0x41] = *(int *)(iVar2 + 0x20);
        param_1[0x42] = *(int *)(iVar2 + 0x24);
      }
      else if (sVar1 == 10) {
        uVar8 = *(int *)(iVar2 + 0x14) - 6;
        if (-1 < (int)uVar8) {
          uVar5 = FUN_009d2a70();
          if (uVar8 < uVar5) {
            puVar6 = (undefined4 *)FUN_0060f2f0(uVar8);
            *puVar6 = *(undefined4 *)(iVar2 + 0x18);
          }
        }
      }
      else if (sVar1 == 0xe) {
        FUN_00500040(iVar2 + 0x4c);
      }
      else if (sVar1 == 0x10) {
        FUN_00500040(iVar2 + 0x4c);
      }
      else if (sVar1 == 0x11) {
        puVar6 = (undefined4 *)FUN_008c2050(0);
        *puVar6 = *(undefined4 *)(iVar2 + 0x14);
        iVar7 = FUN_008c2050(0);
        *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar2 + 0x18);
        puVar6 = (undefined4 *)FUN_008c2050(1);
        *puVar6 = *(undefined4 *)(iVar2 + 0x1c);
        iVar7 = FUN_008c2050(1);
        *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar2 + 0x20);
        puVar6 = (undefined4 *)FUN_008c2050(2);
        *puVar6 = *(undefined4 *)(iVar2 + 0x24);
        iVar7 = FUN_008c2050(2);
        *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar2 + 0x28);
        puVar6 = (undefined4 *)FUN_008c2050(3);
        *puVar6 = *(undefined4 *)(iVar2 + 0x2c);
        iVar7 = FUN_008c2050(3);
        *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar2 + 0x30);
        puVar6 = (undefined4 *)FUN_008c2050(4);
        *puVar6 = *(undefined4 *)(iVar2 + 0x34);
        iVar7 = FUN_008c2050(4);
        *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar2 + 0x38);
      }
      cVar4 = FUN_009bf150();
      if (cVar4 != '\0') {
        FUN_007822b0();
        return 1;
      }
    }
  }
  else if (iVar2 == 0x3ea) {
    cVar4 = FUN_009bf150();
    if (cVar4 != '\0') {
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
  }
  return 1;
}



// --- FUN_00783600 @ 00783600 (30 bytes) ---

undefined4 __thiscall FUN_00783600(undefined4 param_1,byte param_2)

{
  FUN_00782db0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00783630 @ 00783630 (5 bytes) ---

undefined1 FUN_00783630(void)

{
  return 0;
}



// --- FUN_00783640 @ 00783640 (102 bytes) ---

undefined4 __thiscall FUN_00783640(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 - 40000U < 0x2e) {
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)(*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2) <= iVar1 - 40000U)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 0xc0) + (iVar1 - 40000U) * 4) != 0) {
      FUN_0063be90(iVar1 + -0x9c32,0);
    }
  }
  return 1;
}



// --- FUN_007836b0 @ 007836b0 (181 bytes) ---

undefined4 __thiscall FUN_007836b0(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 - 40000U < 0x2e) {
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)(*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2) <= param_2 - 40000U)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 0xc0) + (param_2 - 40000U) * 4) != 0) {
LAB_007836f6:
      *param_3 = 1;
      return 1;
    }
  }
  else if (param_2 - 41000U < 0x1e) {
    cVar1 = FUN_0070b400(param_1 + 0xb0,0x520a,"..\\IsleStatueWnd.cpp");
    if (cVar1 != '\0') {
      iVar2 = FUN_009d4110();
      if (*(int *)(param_1 + 0xdc) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2;
      }
      if (param_2 + (iVar2 + -0x1004) * 10 < iVar3) goto LAB_007836f6;
    }
  }
  return 0;
}



// --- FUN_00783770 @ 00783770 (180 bytes) ---

uint __thiscall FUN_00783770(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x520a);
    iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    *(int *)(param_1 + 0xb0) = iVar3;
    if (iVar3 == 0) {
      iVar3 = FUN_009bfc70("..\\IsleStatueWnd.cpp",0x520a);
    }
    bVar5 = *(int *)(param_1 + 0xb0) != 0;
    param_2 = CONCAT31((int3)((uint)iVar3 >> 8),bVar5);
    if ((bVar5) && (iVar1 - 41000U < 0x1e)) {
      iVar3 = FUN_009d4110();
      param_2 = *(uint *)(param_1 + 0xdc);
      if (param_2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (int)(*(int *)(param_1 + 0xe0) - param_2) >> 2;
      }
      if (iVar1 + (iVar3 + -0x1004) * 10 < iVar4) {
        return CONCAT31((int3)(param_2 >> 8),1);
      }
    }
  }
  return param_2 & 0xffffff00;
}



// --- FUN_00783830 @ 00783830 (478 bytes) ---

undefined4 __fastcall FUN_00783830(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 local_14 [4];
  int *local_10;
  int local_c;
  int local_8;
  
  local_c = param_1;
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  iVar3 = *(int *)(DAT_00d76c00 + 8);
  if (iVar3 == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(iVar3 + 8) + 4);
  if (DAT_00d779dc == DAT_00d779d4) {
    return 1;
  }
  iVar3 = ___RTDynamicCast(iVar3,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  if ((*(int *)(*(int *)(iVar3 + 0x24) + 0x10) == 0xaa) && (iVar1 - 41000U < 0x1e)) {
    cVar2 = FUN_0070b400(param_1 + 0xb0,0x520a,"..\\IsleStatueWnd.cpp");
    if (cVar2 != '\0') {
      iVar3 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                               &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
      local_8 = *(int *)(*(int *)(iVar3 + 8) + 4);
      if (local_8 - 40000U < 0x2e) {
        iVar3 = FUN_009d4110();
        iVar1 = iVar1 + (iVar3 + -0x1004) * 10;
        iVar3 = FUN_009d2a70();
        if (iVar1 < iVar3) {
          local_1c = *(undefined4 *)(param_1 + 0xd0);
          local_20 = param_1 + 0xcc;
          piVar5 = &local_20;
          local_18 = local_20;
          uVar4 = FUN_0060f2f0(iVar1);
          FUN_006fb9a0(local_14,uVar4);
          cVar2 = FUN_009ef250(piVar5);
          if (cVar2 != '\0') {
            local_1c = local_8 + -0x9c32;
            iVar3 = 0;
            local_c = local_c + 0xbc;
            local_8 = 0;
            do {
              local_10 = (int *)FUN_0060f2f0(iVar3);
              piVar5 = (int *)FUN_0060f2f0(iVar1);
              if (*local_10 == *piVar5) {
                local_8 = local_8 + 1;
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < 0x2e);
            uVar4 = FUN_0060f2f0(iVar1);
            FUN_006fb9a0(local_14,uVar4);
            iVar3 = FUN_0087bd80();
            if ((uint)*(byte *)(iVar3 + 4) != (int)(short)local_8 &&
                -1 < (int)((uint)*(byte *)(iVar3 + 4) - (int)(short)local_8)) {
              puVar6 = (undefined4 *)FUN_0060f2f0(iVar1);
              FUN_0063be90(local_1c,*puVar6);
            }
            return 1;
          }
        }
      }
    }
    return 0;
  }
  return 0;
}



// --- FUN_00783a10 @ 00783a10 (232 bytes) ---

undefined4 __thiscall FUN_00783a10(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (param_3 - 40000U < 0x2e) {
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)(*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2) <= param_3 - 40000U)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0xc0) + (param_3 - 40000U) * 4);
  }
  else {
    if (0x1d < param_3 - 41000U) {
      return 0;
    }
    iVar3 = FUN_009d4110();
    param_3 = param_3 + (iVar3 + -0x1004) * 10;
    if (*(int *)(param_1 + 0xdc) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2;
    }
    if (iVar3 <= param_3) {
      return 0;
    }
    piVar2 = (int *)FUN_0060f2f0(param_3);
    iVar3 = *piVar2;
  }
  if ((iVar3 != 0) && (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0xbc))(iVar3), iVar3 != 0)) {
    if (*(uint *)(iVar3 + 0x7c) < 0x10) {
      pcVar5 = (char *)(iVar3 + 0x68);
    }
    else {
      pcVar5 = *(char **)(iVar3 + 0x68);
    }
    pcVar4 = pcVar5;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
    return 1;
  }
  return 0;
}



