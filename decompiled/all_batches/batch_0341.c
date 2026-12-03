// === GrandFantasia.exe FULL DECOMPILE batch_0341.c (funcs 13601..13640 / 52225) ===

// --- FUN_0072d610 @ 0072d610 (176 bytes) ---

undefined4 FUN_0072d610(uint param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) == 0) {
    return 0;
  }
  iVar3 = FUN_00694610(param_1 - 0x7d1);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) != 0)) {
    cVar1 = FUN_00697a60(*(undefined2 *)(iVar2 + 0x200),iVar3);
    if (cVar1 == '\0') {
      *(bool *)(iVar3 + 0xa4) = (char)param_2 != '\0';
    }
    else {
      param_2 = 0;
      cVar1 = FUN_006e3e40(&param_2,param_1 & 0xffff,"..\\ElfInventoryWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c2280(1,1);
        return 1;
      }
    }
    return 1;
  }
  return 0;
}



// --- FUN_0072d730 @ 0072d730 (322 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0072d730(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined4 local_8;
  
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) != 0) {
    uVar6 = 0x7d1;
    uVar5 = 0x7d1;
    if (2000 < *(uint *)(param_1 + 0xb0)) {
      do {
        if (*(int *)(param_1 + 4) == 0) {
          return;
        }
        uVar10 = 0;
        pTVar9 = &CSlot::RTTI_Type_Descriptor;
        pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar7 = 0;
        uVar3 = FUN_009c0700(uVar6);
        iVar2 = ___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
        if (iVar2 == 0) {
          FUN_009bfc70("..\\ElfInventoryWnd.cpp",uVar6);
          return;
        }
        iVar4 = FUN_00694610(uVar5 - 0x7d1);
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0x5c) == 0) {
            uVar3 = _DAT_00c468a0;
            if (*(int *)(iVar2 + 0x50) == 3) {
              FUN_009c2110(0,0);
              uVar3 = _DAT_00c468a0;
            }
          }
          else {
            iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar4 + 0x5c));
            if (iVar4 == 0) goto LAB_0072d85d;
            local_8 = _DAT_00c468a0;
            cVar1 = (**(code **)(*DAT_00d76b9c + 0x44))(1,*(undefined2 *)(iVar4 + 0xf8),&local_8);
            if (cVar1 == '\0') {
              uVar3 = _DAT_00c468a0;
              if (*(int *)(iVar2 + 0x50) == 3) goto LAB_0072d85d;
            }
            else {
              uVar3 = local_8;
              if (*(int *)(iVar2 + 0x50) == 3) {
                FUN_009c2110(0,0);
                uVar3 = local_8;
              }
            }
          }
          FUN_009c35b0(uVar3);
        }
LAB_0072d85d:
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffff;
      } while (uVar6 <= *(uint *)(param_1 + 0xb0));
    }
  }
  return;
}



// --- FUN_0072d880 @ 0072d880 (91 bytes) ---

undefined1 __thiscall FUN_0072d880(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CSlot::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 != 0) {
      return *(undefined1 *)(iVar2 + 0x6d);
    }
    FUN_009bfc70("..\\ElfInventoryWnd.cpp",param_2);
  }
  return 0;
}



// --- FUN_0072d8e0 @ 0072d8e0 (95 bytes) ---

uint __thiscall FUN_0072d8e0(int param_1,undefined2 param_2)

{
  uint in_EAX;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CSlot::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    iVar3 = iVar2;
    if (iVar2 == 0) {
      iVar3 = FUN_009bfc70("..\\ElfInventoryWnd.cpp",param_2);
    }
    in_EAX = CONCAT31((int3)((uint)iVar3 >> 8),iVar2 != 0);
    if (iVar2 != 0) {
      uVar4 = FUN_009c1990();
      return uVar4;
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_0072d940 @ 0072d940 (483 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0072d940(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0413c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) != 0) {
    local_14 = 0x7d1;
    local_1c = 0;
    do {
      iVar2 = FUN_00691f10(local_1c);
      if (iVar2 != 0) {
        if (*(uint *)(param_1 + 0xb0) < local_14) {
          ExceptionList = local_10;
          return;
        }
        FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8 = 0;
        for (uVar5 = 0;
            (*(int *)(iVar2 + 8) != 0 &&
            (uVar5 < (uint)(*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2))); uVar5 = uVar5 + 1)
        {
          if (*(int *)(param_1 + 4) != 0) {
            uVar10 = 0;
            pTVar9 = &CSlot::RTTI_Type_Descriptor;
            pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar6 = 0;
            uVar3 = FUN_009c0700(local_14);
            iVar4 = ___RTDynamicCast(uVar3,uVar6,pTVar8,pTVar9,uVar10);
            if (iVar4 == 0) {
              FUN_009bfc70("..\\ElfInventoryWnd.cpp",local_14);
            }
            else {
              if ((*(int *)(iVar2 + 8) == 0) ||
                 ((uint)(*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2) <= uVar5)) {
                FUN_004dd294();
              }
              iVar1 = *(int *)(*(int *)(iVar2 + 8) + uVar5 * 4);
              if (iVar1 != 0) {
                if (*(int *)(iVar1 + 0x5c) == 0) {
                  FUN_006d1940(iVar4);
LAB_0072dac6:
                  uVar3 = 0;
                }
                else {
                  FUN_006d40c0(iVar4,*(int *)(iVar1 + 0x5c));
                  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar1 + 0x5c));
                  if (iVar4 == 0) goto LAB_0072dacd;
                  if (*(ushort *)(iVar4 + 0x19e) < 2) {
                    uVar7 = 0;
                  }
                  else {
                    uVar7 = *(undefined2 *)(iVar1 + 0x6c);
                  }
                  FUN_009c39f0(uVar7,0xffffff,0);
                  if (*(char *)(iVar1 + 0xa4) != '\0') goto LAB_0072dac6;
                  uVar3 = 1;
                }
                FUN_009c2280(uVar3,1);
              }
            }
          }
LAB_0072dacd:
          local_14 = local_14 + 1;
        }
        local_8 = 0xffffffff;
        FUN_009d79a0();
      }
      local_1c = local_1c + 1;
    } while (local_1c < 6);
    if (*(int *)(param_1 + 0xb8) == 0xb) {
      FUN_0072d1d0(0);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0072db30 @ 0072db30 (138 bytes) ---

undefined4 __fastcall FUN_0072db30(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  uVar3 = 0x7d1;
  if (2000 < *(uint *)(param_1 + 0xb0)) {
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar7 = 0;
        pTVar6 = &CSlot::RTTI_Type_Descriptor;
        pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar4 = 0;
        uVar1 = FUN_009c0700(uVar3 & 0xffff);
        iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
        if (iVar2 == 0) {
          FUN_009bfc70("..\\ElfInventoryWnd.cpp",uVar3 & 0xffff);
        }
        else if (*(char *)(iVar2 + 0x6d) != '\0') {
          return 1;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 <= *(uint *)(param_1 + 0xb0));
  }
  return 0;
}



// --- FUN_0072dbc0 @ 0072dbc0 (53 bytes) ---

void __thiscall FUN_0072dbc0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_2 != 0) && (param_2 == *(int *)(param_1 + 0xc0))) {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    FUN_009be850(1,param_4);
  }
  return;
}



// --- FUN_0072dc00 @ 0072dc00 (109 bytes) ---

void __fastcall FUN_0072dc00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = 3000;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CSlot::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\ElfInventoryWnd.cpp",iVar3);
      }
      else {
        FUN_009c1790();
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0xbbe);
  FUN_0072d4e0();
  return;
}



// --- FUN_0072dc70 @ 0072dc70 (60 bytes) ---

void __fastcall FUN_0072dc70(int param_1)

{
  char cVar1;
  int iVar2;
  float10 extraout_ST0;
  
  cVar1 = FUN_009bf150();
  if ((cVar1 != '\0') && (iVar2 = FUN_004dcc30(), 0x1e < iVar2)) {
    *(float *)(param_1 + 0xf4) = (float)extraout_ST0;
    FUN_0072d730();
    return;
  }
  return;
}



// --- FUN_0072dcb0 @ 0072dcb0 (335 bytes) ---

undefined4 __thiscall
FUN_0072dcb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_3;
  local_8 = param_4;
  cVar1 = FUN_009d02a0(param_2,&local_c,param_5,param_6,param_7,0,0,0);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  if (iVar3 == 0) {
    uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x128,"UI.log","..\\ElfInventoryWnd.cpp",0x170);
    FUN_004fe8f0(0,uVar4);
  }
  if (iVar2 == 0) {
    uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x127,"UI.log","..\\ElfInventoryWnd.cpp",0x171);
    FUN_004fe8f0(0,uVar4);
  }
  FUN_009ce5a0(iVar2,iVar3,0);
  if ((*(int *)(param_1 + 0xd8) == 0) && (DAT_00d76c38 != 0)) {
    FUN_006dd170(*(short *)(param_1 + 0xd0) + 0x7d1);
    return 1;
  }
  if ((*(int *)(param_1 + 0xd8) == 4) && (DAT_00d76e48 != 0)) {
    FUN_0073acc0(*(short *)(param_1 + 0xd0) + 0x7d1);
  }
  return 1;
}



// --- FUN_0072de00 @ 0072de00 (270 bytes) ---

void __fastcall FUN_0072de00(undefined4 *param_1)

{
  int *piVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0415c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CElfInventoryWnd::vftable;
  local_8 = 1;
  FUN_009bfbd0("ELFINVENTORY");
  if (param_1[0x39] != 0) {
    piVar1 = (int *)FUN_006cf980();
    (**(code **)(*piVar1 + 4))(param_1[0x39]);
    param_1[0x39] = 0;
  }
  DAT_00d76e24 = 0;
  if (((int *)param_1[0x2f] != (int *)0x0) && (DAT_00d76e18 != 0)) {
    (**(code **)(*(int *)param_1[0x2f] + 0xa4))();
  }
  if (((int *)param_1[0x30] != (int *)0x0) && (DAT_00d76e1c != 0)) {
    (**(code **)(*(int *)param_1[0x30] + 0xa4))();
  }
  if (((int *)param_1[0x31] != (int *)0x0) && (DAT_00d76e20 != 0)) {
    (**(code **)(*(int *)param_1[0x31] + 0xa4))();
  }
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  if (param_1[0x36] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x36]);
  }
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0072df20 @ 0072df20 (17 bytes) ---

undefined1 __fastcall FUN_0072df20(int param_1)

{
  *(undefined1 *)(param_1 + 0xac) = 0;
  FUN_0072dc00();
  return 0;
}



// --- FUN_0072df40 @ 0072df40 (333 bytes) ---

void __thiscall FUN_0072df40(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  uint local_8;
  
  iVar2 = FUN_00604210();
  iVar2 = *(int *)(iVar2 + 0x208);
  if (iVar2 != 0) {
    iVar1 = **(int **)(iVar2 + 0x10);
    local_8 = 0x7d1;
    while( true ) {
      iVar5 = *(int *)(iVar2 + 0x10);
      if (iVar2 == -0xc) {
        FUN_004dd294();
      }
      if (iVar1 == iVar5) break;
      if (iVar2 == -0xc) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(iVar2 + 0x10)) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(iVar1 + 0x10);
      if (*(uint *)(param_1 + 0xb0) < local_8) {
        return;
      }
      if (iVar1 == *(int *)(iVar2 + 0x10)) {
        FUN_004dd294();
      }
      if (*(short *)(iVar1 + 0xc) == param_2) {
        for (uVar6 = 0;
            (*(int *)(iVar5 + 8) != 0 &&
            (uVar6 < (uint)(*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) >> 2))); uVar6 = uVar6 + 1)
        {
          if (*(int *)(param_1 + 4) != 0) {
            uVar10 = 0;
            pTVar9 = &CSlot::RTTI_Type_Descriptor;
            pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar7 = 0;
            uVar3 = FUN_009c0700(local_8);
            iVar4 = ___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
            if (iVar4 == 0) {
              FUN_009bfc70("..\\ElfInventoryWnd.cpp",local_8);
            }
            else {
              FUN_009c2810();
              FUN_009c1780();
            }
          }
          local_8 = local_8 + 1;
        }
      }
      else {
        if (*(int *)(iVar5 + 8) == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) >> 2;
        }
        local_8 = local_8 + iVar5;
      }
      FUN_00b36cd0();
    }
  }
  return;
}



// --- FUN_0072e090 @ 0072e090 (101 bytes) ---

uint __fastcall FUN_0072e090(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0xd8);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0xdc) - iVar1 >> 1 != 0)) {
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2501);
    if (*(uint *)(local_8 + 0x18) < 0x10) {
      local_8 = local_8 + 4;
    }
    else {
      local_8 = *(int *)(local_8 + 4);
    }
    local_c = 3;
    uVar2 = (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    return uVar2 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// --- FUN_0072e100 @ 0072e100 (284 bytes) ---

void __thiscall FUN_0072e100(int param_1,uint param_2)

{
  void *_Dst;
  uint uVar1;
  rsize_t _DstSize;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  for (uVar4 = 0;
      (iVar3 = *(int *)(param_1 + 0xd8), iVar3 != 0 &&
      (uVar4 < (uint)(*(int *)(param_1 + 0xdc) - iVar3 >> 1))); uVar4 = uVar4 + 1) {
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0xdc) - iVar3 >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    if (*(short *)(*(int *)(param_1 + 0xd8) + uVar4 * 2) == (short)param_2) {
      if (*(int *)(param_1 + 4) != 0) {
        uVar8 = 0;
        pTVar7 = &CSlot::RTTI_Type_Descriptor;
        pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar5 = 0;
        uVar2 = FUN_009c0700(param_2 & 0xffff);
        iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
        if (iVar3 == 0) {
          FUN_009bfc70("..\\ElfInventoryWnd.cpp",param_2 & 0xffff);
        }
        else {
          FUN_009c2280(0,1);
          FUN_0072d610(param_2,1);
        }
      }
      uVar1 = *(uint *)(param_1 + 0xd8);
      if (*(uint *)(param_1 + 0xdc) < uVar1) {
        FUN_004dd294();
      }
      _Dst = (void *)(uVar1 + uVar4 * 2);
      if ((*(void **)(param_1 + 0xdc) < _Dst) || (_Dst < *(void **)(param_1 + 0xd8))) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(param_1 + 0xdc) - ((int)_Dst + 2) >> 1;
      if (0 < iVar3) {
        _DstSize = iVar3 * 2;
        _memmove_s(_Dst,_DstSize,(void *)((int)_Dst + 2),_DstSize);
      }
      *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -2;
    }
  }
  return;
}



// --- FUN_0072e220 @ 0072e220 (71 bytes) ---

void __thiscall FUN_0072e220(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  ushort uVar2;
  
  FUN_00604210();
  sVar1 = FUN_00691f90(0,param_2,param_3);
  uVar2 = sVar1 + 0x7d1;
  if ((2000 < uVar2) && ((uint)uVar2 <= *(uint *)(param_1 + 0xb0))) {
    FUN_0072e100(uVar2);
  }
  return;
}



// --- FUN_0072e270 @ 0072e270 (32 bytes) ---

void __fastcall FUN_0072e270(int param_1)

{
  if (-1 < *(short *)(param_1 + 0xfe)) {
    FUN_0072e100(*(short *)(param_1 + 0xfe));
    *(undefined2 *)(param_1 + 0xfe) = 0xffff;
  }
  return;
}



// --- FUN_0072e290 @ 0072e290 (324 bytes) ---

undefined4 __thiscall FUN_0072e290(int param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint local_8;
  
  if (((ushort)param_2 < 0x7d1) || (*(uint *)(param_1 + 0xb0) < (param_2 & 0xffff))) {
    return 0;
  }
  FUN_0072cd20();
  iVar3 = FUN_00604210();
  if ((*(int *)(iVar3 + 0x208) != 0) && (*(char *)(*(int *)(iVar3 + 0x208) + 0x2d0) == '\0')) {
    local_8 = 0;
    cVar2 = FUN_006e3e40(&local_8,param_2 & 0xffff,"..\\ElfInventoryWnd.cpp");
    if ((cVar2 != '\0') &&
       ((cVar2 = FUN_009bf150(), cVar2 == '\0' || (*(int *)(local_8 + 0x50) != 3)))) {
      if (*(char *)(local_8 + 0x6d) == '\0') {
        iVar3 = FUN_00694610(param_2 - 0x7d1);
        if (iVar3 == 0) {
          return 0;
        }
        if (*(char *)(iVar3 + 0xa4) != '\0') {
          if (*(int *)(iVar3 + 0x5c) == 0) {
            return 0;
          }
          cVar2 = FUN_00694300(*(int *)(iVar3 + 0x5c),1,0);
          if (cVar2 != '\0') {
            iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
            if (iVar3 == 0) {
              return 0;
            }
            iVar1 = *(int *)(iVar3 + 0xb4);
            if (iVar1 == 6) {
              return 0;
            }
            if (iVar1 == 7) {
              return 0;
            }
            if (iVar1 == 0xb) {
              return 0;
            }
            if (iVar1 == 0xc) {
              return 0;
            }
            if ((*(int *)(iVar3 + 0xa4) != 0x2f) || (cVar2 = FUN_0072e090(), cVar2 != '\0')) {
              FUN_0069c060(param_2 - 0x7d1,8);
              return 1;
            }
          }
        }
      }
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
    }
  }
  return 0;
}



// --- FUN_0072e3e0 @ 0072e3e0 (333 bytes) ---

void __fastcall FUN_0072e3e0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_8;
  
  iVar2 = FUN_00604210();
  uVar4 = 0;
  if (*(int *)(iVar2 + 0x208) != 0) {
    local_8 = 0;
    while ((iVar2 = *(int *)(param_1 + 0xd8), iVar2 != 0 &&
           (uVar4 < (uint)(*(int *)(param_1 + 0xdc) - iVar2 >> 1)))) {
      if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0xdc) - iVar2 >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      iVar2 = uVar4 * 2;
      iVar3 = FUN_00694610(*(short *)(*(int *)(param_1 + 0xd8) + iVar2) + -0x7d1);
      if ((iVar3 == 0) || (*(int *)(iVar3 + 0x5c) == 0)) {
        if ((*(int *)(param_1 + 0xd8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8) >> 1) <= uVar4)) {
          FUN_004dd294();
        }
        FUN_0072e100(*(undefined2 *)(*(int *)(param_1 + 0xd8) + iVar2));
LAB_0072e526:
        uVar4 = uVar4 + 1;
      }
      else {
        if ((*(int *)(param_1 + 0xd8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8) >> 1) <= uVar4)) {
          FUN_004dd294();
        }
        cVar1 = FUN_006e3e40(&local_8,*(undefined2 *)(*(int *)(param_1 + 0xd8) + iVar2),
                             "..\\ElfInventoryWnd.cpp");
        if (cVar1 == '\0') goto LAB_0072e526;
        FUN_009c2280(1,0);
        if ((*(int *)(param_1 + 0xd8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8) >> 1) <= uVar4)) {
          FUN_004dd294();
        }
        FUN_0072d610(*(undefined2 *)(*(int *)(param_1 + 0xd8) + iVar2),0);
        uVar4 = uVar4 + 1;
      }
    }
  }
  return;
}



// --- FUN_0072e540 @ 0072e540 (318 bytes) ---

undefined4 FUN_0072e540(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = FUN_00604210();
  if ((*(int *)(iVar2 + 0x208) == 0) || ((short)param_4 == 0)) {
    return 0;
  }
  if (param_1 == 0) {
    iVar2 = FUN_00694510(param_2,param_3);
  }
  else if (param_1 == 4) {
    iVar2 = FUN_006946f0(param_2,param_3);
  }
  else {
    if (param_1 != 5) {
      return 0;
    }
    iVar2 = FUN_006948a0(param_2,param_3);
    if ((short)param_2 == 8) {
      cVar1 = FUN_006920f0(8,param_3);
      if (cVar1 != '\0') {
        return 1;
      }
      local_10 = 1;
      local_c = FUN_005f96d0(0x2379);
      local_8 = 0xc;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
      return 0;
    }
  }
  if ((iVar2 != 0) && (cVar1 = FUN_00690be0(*(undefined4 *)(iVar2 + 0x5c)), cVar1 != '\0')) {
    cVar1 = FUN_006976b0(*(undefined2 *)(iVar2 + 0x6c),8,param_4);
    if (cVar1 != '\0') {
      return 1;
    }
    local_10 = 1;
    local_c = FUN_005f96d0(0x2378);
    local_8 = 0xc;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
  }
  return 0;
}



// --- FUN_0072e680 @ 0072e680 (53 bytes) ---

void __fastcall FUN_0072e680(int param_1)

{
  if (DAT_00d76e24 != 0) {
    *(undefined4 *)(DAT_00d76e24 + 0xbc) = 0;
    FUN_0072e100(*(short *)(param_1 + 0xd0) + 0x7d1);
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_0072e6c0 @ 0072e6c0 (78 bytes) ---

void __fastcall FUN_0072e6c0(int param_1)

{
  if (DAT_00d76e24 != 0) {
    *(undefined4 *)(DAT_00d76e24 + 0xc0) = 0;
  }
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  FUN_009be870();
  if (DAT_00d76e24 != 0) {
    FUN_0072e100(*(undefined2 *)(param_1 + 0xd0));
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_0072e710 @ 0072e710 (49 bytes) ---

void __fastcall FUN_0072e710(int param_1)

{
  if (DAT_00d76e24 != 0) {
    *(undefined4 *)(DAT_00d76e24 + 0xc0) = 0;
    FUN_0072e100(*(undefined2 *)(param_1 + 0xd0));
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_0072e750 @ 0072e750 (85 bytes) ---

void __fastcall FUN_0072e750(undefined4 *param_1)

{
  *param_1 = CElfUseItemToItemWnd::vftable;
  if (DAT_00d76e24 != 0) {
    *(undefined4 *)(DAT_00d76e24 + 0xc4) = 0;
  }
  DAT_00d76e20 = 0;
  if (0xf < (uint)param_1[0x3e]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x39]);
  }
  param_1[0x3d] = 0;
  param_1[0x3e] = 0xf;
  *(undefined1 *)(param_1 + 0x39) = 0;
  FUN_009ce120();
  return;
}



// --- FUN_0072e7b0 @ 0072e7b0 (110 bytes) ---

void FUN_0072e7b0(uint param_1)

{
  short sVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  
  FUN_0072dc00();
  uVar2 = param_1;
  sVar1 = (short)param_1;
  if ((ushort)(sVar1 - 3000U) < 6) {
    uVar4 = param_1 & 0xffff;
    param_1 = 0;
    cVar3 = FUN_006e3e40(&param_1,uVar4,"..\\ElfInventoryWnd.cpp");
    if ((cVar3 != '\0') && ((*(int *)(param_1 + 0x1c) != 0 || (sVar1 == 3000)))) {
      FUN_009c2810();
      FUN_009c1780();
      FUN_0072df40(uVar2 - 3000);
    }
  }
  return;
}



// --- FUN_0072e820 @ 0072e820 (325 bytes) ---

void __fastcall FUN_0072e820(int param_1)

{
  undefined2 uVar1;
  void *pvVar2;
  void *_Src;
  rsize_t _DstSize;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  for (uVar5 = 0;
      (pvVar2 = *(void **)(param_1 + 0xd8), pvVar2 != (void *)0x0 &&
      (uVar5 < (uint)(*(int *)(param_1 + 0xdc) - (int)pvVar2 >> 1))); uVar5 = uVar5 + 1) {
    if ((pvVar2 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0xdc) - (int)pvVar2 >> 1) <= uVar5)) {
      FUN_004dd294();
    }
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0xd8) + uVar5 * 2);
    if (*(int *)(param_1 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CSlot::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar3 = FUN_009c0700(uVar1);
      iVar4 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar4 == 0) {
        FUN_009bfc70("..\\ElfInventoryWnd.cpp",uVar1);
      }
      else {
        if ((*(int *)(param_1 + 0xd8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8) >> 1) <= uVar5)) {
          FUN_004dd294();
        }
        FUN_0072e100(*(undefined2 *)(*(int *)(param_1 + 0xd8) + uVar5 * 2));
      }
    }
  }
  _Src = *(void **)(param_1 + 0xdc);
  if (_Src < pvVar2) {
    FUN_004dd294();
  }
  pvVar2 = *(void **)(param_1 + 0xd8);
  if (*(void **)(param_1 + 0xdc) < pvVar2) {
    FUN_004dd294();
  }
  if (pvVar2 != _Src) {
    iVar4 = *(int *)(param_1 + 0xdc) - (int)_Src >> 1;
    _DstSize = iVar4 * 2;
    if (0 < iVar4) {
      _memmove_s(pvVar2,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 0xdc) = (void *)(_DstSize + (int)pvVar2);
  }
  iVar4 = FUN_00604210();
  if (*(int *)(iVar4 + 0x208) != 0) {
    FUN_00699b70(*(undefined2 *)(iVar4 + 0x200),0);
  }
  return;
}



// --- FUN_0072e970 @ 0072e970 (185 bytes) ---

undefined1 FUN_0072e970(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = FUN_00604210();
  if ((*(int *)(iVar3 + 0x208) == 0) || ((short)param_4 == 0)) {
    return 0;
  }
  if (param_1 == 0) {
    iVar3 = FUN_00694510(param_2,param_3);
  }
  else {
    if (param_1 != 4) goto LAB_0072e9db;
    iVar3 = FUN_006946f0(param_2,param_3);
  }
  if (iVar3 != 0) {
    cVar1 = FUN_00690be0(*(undefined4 *)(iVar3 + 0x5c));
    if (cVar1 == '\0') {
      return 0;
    }
  }
LAB_0072e9db:
  iVar3 = FUN_006948a0(8,param_4);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) != 0)) {
    cVar1 = FUN_006920f0(8,param_4);
    if (cVar1 == '\0') {
      uVar2 = FUN_0072e540(param_1,param_2,param_3,param_4);
      return uVar2;
    }
  }
  return 1;
}



// --- FUN_0072ea30 @ 0072ea30 (253 bytes) ---

undefined4
FUN_0072ea30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  iVar2 = FUN_00604210();
  if ((*(int *)(iVar2 + 0x208) == 0) || ((short)param_4 == 0)) {
    return 0;
  }
  iVar2 = 0;
  if (param_1 == 0) {
    iVar2 = FUN_00694510(param_2,param_3);
  }
  else if (param_1 == 4) {
    iVar2 = FUN_006946f0(param_2,param_3);
  }
  cVar1 = FUN_006920f0(param_5,param_4);
  if (cVar1 != '\0') {
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) != 0)) &&
       (cVar1 = FUN_006920f0(param_5,param_4), cVar1 == '\0')) {
      uVar3 = FUN_0072e540(param_1,param_2,param_3,param_4);
      return uVar3;
    }
    return 1;
  }
  local_10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2379);
  if (*(uint *)(local_10 + 0x18) < 0x10) {
    local_10 = local_10 + 4;
  }
  else {
    local_10 = *(int *)(local_10 + 4);
  }
  local_14 = 1;
  local_c = 0xc;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
  return 0;
}



// --- FUN_0072eb30 @ 0072eb30 (243 bytes) ---

void __thiscall FUN_0072eb30(int *param_1,int param_2)

{
  char ***_Str;
  uint uVar1;
  undefined1 local_2c [4];
  char **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0416e;
  local_10 = ExceptionList;
  if ((DAT_00d76e24 == 0) || (param_2 != 0)) {
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0xa4))();
    ExceptionList = local_10;
    return;
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (char **)((uint)local_28[0] & 0xffffff00);
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_009cf100(local_2c);
  _Str = (char ***)local_28[0];
  if (local_14 < 0x10) {
    _Str = local_28;
  }
  uVar1 = _atol((char *)_Str);
  if ((0 < (short)uVar1) && ((short)uVar1 <= *(short *)((int)param_1 + 0xd2))) {
    FUN_0072dbc0(param_1,(short)param_1[0x34],uVar1 & 0xffff);
    FUN_0072e710();
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  }
  (**(code **)(*param_1 + 0xa4))();
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0072ec30 @ 0072ec30 (129 bytes) ---

void __fastcall FUN_0072ec30(undefined4 *param_1)

{
  *param_1 = CElfSellCheckWnd::vftable;
  DAT_00d76e28 = 0;
  if (param_1[0x3d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3d]);
  }
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  if (param_1[0x39] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x39]);
  }
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  if (param_1[0x35] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x35]);
  }
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  FUN_009ce120();
  return;
}



// --- FUN_0072ecc0 @ 0072ecc0 (288 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0072ecc0(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  float10 extraout_ST0;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  cVar1 = FUN_009bf150();
  if ((cVar1 != '\0') && (iVar2 = FUN_004dcc30(), 0x1e < iVar2)) {
    *(float *)(param_1 + 0xf4) = (float)extraout_ST0;
    FUN_0072d730();
  }
  *(undefined4 *)(param_1 + 0xec) = *param_2;
  *(undefined4 *)(param_1 + 0xf0) = param_2[1];
  cVar1 = FUN_009bf140();
  if (cVar1 == '\0') {
    FUN_0072dc00();
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x28);
    if (iVar2 == 0) {
      return;
    }
    if (*(char *)(param_1 + 0xac) == '\0') {
      FUN_0072e7b0(*(undefined2 *)(*(int *)(iVar2 + 8) + 4));
    }
  }
  uVar5 = 0x7d1;
  if (2000 < *(uint *)(param_1 + 0xb0)) {
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CSlot::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar3 = FUN_009c0700(uVar5);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\ElfInventoryWnd.cpp",uVar5);
        }
        else if (piVar4[0x14] == 3) {
          (**(code **)(*piVar4 + 8))(param_2,0);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 <= *(uint *)(param_1 + 0xb0));
  }
  if (*(float *)(param_1 + 0x104) < _DAT_00d7136c) {
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
  return;
}



// --- FUN_0072edf0 @ 0072edf0 (500 bytes) ---

undefined4 __thiscall FUN_0072edf0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  ushort uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04180;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0072cd20();
  if (*(int *)(param_1 + 0x100) != 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  piVar2 = *(int **)(*(int *)(DAT_00d71340 + 0xc4) + 0x40);
  if (piVar2 != (int *)0x0) {
    LOCK();
    piVar2[1] = piVar2[1] + 1;
    UNLOCK();
  }
  local_8 = 0;
  if ((piVar2 == (int *)0x0) ||
     (((*(byte *)((int)piVar2 + 0x2f) & 0x40) == 0 && ((*(byte *)(piVar2 + 10) & 1) == 0)))) {
    uVar5 = (ushort)uVar1;
    if (((2000 < uVar5) && ((uVar1 & 0xffff) <= *(uint *)(param_1 + 0xb0))) ||
       ((2999 < uVar5 && (uVar5 < 0xbbe)))) {
      iVar4 = FUN_00604210();
      if (*(int *)(iVar4 + 0x208) == 0) {
        local_8 = 0xffffffff;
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
        return 0;
      }
      if (((2000 < uVar5) && ((uVar1 & 0xffff) <= *(uint *)(param_1 + 0xb0))) &&
         (cVar3 = FUN_00695c10(8,uVar1 - 0x7d1,0xffffffff), cVar3 == '\0')) {
LAB_0072ef6f:
        local_8 = 0xffffffff;
        FUN_005380d0();
        ExceptionList = local_10;
        return 0;
      }
      if ((2999 < uVar5) && (uVar5 < 0xbbe)) {
        cVar3 = FUN_00695c10(5,uVar1 - 3000,8);
        if (cVar3 == '\0') goto LAB_0072ef6f;
        FUN_0072e7b0(*(undefined4 *)(*(int *)(param_2 + 8) + 4));
      }
      *(undefined1 *)(param_1 + 0xac) = 1;
      local_8 = 0xffffffff;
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
      return 1;
    }
    if (piVar2 == (int *)0x0) {
      ExceptionList = local_10;
      return 0;
    }
  }
  else {
    FUN_0072cdd0(uVar1);
  }
  local_8 = 0xffffffff;
  LOCK();
  iVar4 = piVar2[1] + -1;
  piVar2[1] = iVar4;
  UNLOCK();
  if (iVar4 == 0) {
    (**(code **)(*piVar2 + 4))();
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0072eff0 @ 0072eff0 (259 bytes) ---

void FUN_0072eff0(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int local_14;
  int local_10;
  undefined4 local_8;
  
  iVar4 = FUN_00604210();
  iVar4 = *(int *)(iVar4 + 0x208);
  if (iVar4 != 0) {
    local_8 = 8;
    FUN_008a7e30(&local_14,&local_8);
    iVar1 = *(int *)(iVar4 + 0x34);
    if ((local_14 == 0) || (local_14 != iVar4 + 0x30)) {
      FUN_004dd294();
    }
    if (local_10 != iVar1) {
      iVar4 = 3000;
      if (local_14 == 0) {
        FUN_004dd294();
      }
      if (local_10 == *(int *)(local_14 + 4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(local_10 + 0x10);
      uVar5 = 0;
      while ((*(int *)(iVar1 + 8) != 0 &&
             (uVar5 < (uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2)))) {
        local_8 = 0;
        cVar3 = FUN_006e3e40(&local_8,iVar4,"..\\ElfInventoryWnd.cpp");
        if (cVar3 == '\0') {
          return;
        }
        if ((*(int *)(iVar1 + 8) == 0) ||
           ((uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(*(int *)(iVar1 + 8) + uVar5 * 4);
        if (iVar2 == 0) {
LAB_0072f0e4:
          uVar5 = uVar5 + 1;
        }
        else {
          iVar2 = *(int *)(iVar2 + 0x5c);
          if (iVar2 == 0) {
            FUN_006d1940(local_8);
            iVar4 = iVar4 + 1;
            goto LAB_0072f0e4;
          }
          FUN_006d40c0(local_8,iVar2);
          iVar4 = iVar4 + 1;
          uVar5 = uVar5 + 1;
        }
      }
    }
  }
  return;
}



// --- FUN_0072f100 @ 0072f100 (205 bytes) ---

undefined4 * __thiscall
FUN_0072f100(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint in_stack_0000002c;
  undefined2 in_stack_00000030;
  undefined2 in_stack_00000034;
  undefined2 in_stack_00000038;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0419a;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  *(undefined2 *)(param_1 + 0x35) = param_4;
  *(undefined2 *)((int)param_1 + 0xd6) = in_stack_00000030;
  *(undefined2 *)(param_1 + 0x36) = in_stack_00000034;
  *(undefined2 *)((int)param_1 + 0xda) = in_stack_00000038;
  *param_1 = CElfUseItemToItemWnd::vftable;
  param_1[0x37] = param_5;
  param_1[0x3e] = 0xf;
  param_1[0x3d] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined1 *)(param_1 + 0x39) = 0;
  FUN_004095b0(&param_6,0,0xffffffff);
  DAT_00d76e20 = param_1;
  if (0xf < in_stack_0000002c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_7);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0072f1d0 @ 0072f1d0 (688 bytes) ---

void __thiscall FUN_0072f1d0(int *param_1,uint param_2)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *****pppppuVar6;
  undefined1 local_48 [4];
  undefined4 *****local_44 [5];
  uint local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 *****local_24;
  undefined4 local_20;
  undefined4 ****local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c041ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 != 0) goto LAB_0072f461;
  ExceptionList = &local_10;
  uVar3 = FUN_006bc060(5,0,&CFrameWnd::RTTI_Type_Descriptor,&CEquipmentUI::RTTI_Type_Descriptor,0);
  ___RTDynamicCast(uVar3);
  if (param_1[0x36] == 0) {
    FUN_006d9840((short)param_1[0x34] + 0x7d1);
  }
  iVar4 = FUN_00604210();
  if (*(int *)(iVar4 + 0x208) == 0) {
    ExceptionList = local_10;
    return;
  }
  param_2 = 0;
  local_14 = 0;
  cVar2 = FUN_00692230(param_1[0x36],(short)param_1[0x34],&local_14,&param_2);
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return;
  }
  if (param_1[0x36] == 0) {
    iVar4 = FUN_00694510(local_14,param_2);
LAB_0072f2ab:
    if ((iVar4 != 0) && ((*(byte *)(iVar4 + 0x91) & 0x60) != 0)) {
      uVar3 = FUN_005f96d0(0x28ad);
      FUN_00409840(uVar3);
      local_8 = 0;
      iVar4 = FUN_006c3f30();
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      FUN_004ff500(local_48,&DAT_00c4f13c,iVar4);
      if (local_30 < 0x10) {
        local_44[0] = local_44;
      }
      local_28 = 3;
      local_24 = local_44[0];
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
      (**(code **)(*DAT_00d76b9c + 8))(0x71);
      local_28 = local_14 & 0xffff;
      local_24 = (undefined4 *****)(param_2 & 0xffff);
      local_2c = 0x12;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_2c);
      local_24 = (undefined4 *****)param_1[0x36];
      local_28 = 0xf5;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_28);
      local_28 = 0x10b;
      local_24 = (undefined4 *****)0xd;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_28);
      (**(code **)(*param_1 + 0xa4))();
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
  }
  else if (param_1[0x36] == 4) {
    iVar4 = FUN_006946f0(local_14,param_2);
    goto LAB_0072f2ab;
  }
  if (param_1[0x36] == 0) {
    local_1c = (undefined4 *****)0x0;
    local_18 = 0;
    cVar2 = FUN_00692230(0,(short)param_1[0x34],&local_18,&local_1c);
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return;
    }
    uVar1 = *(undefined2 *)((int)param_1 + 0xd2);
    uVar5 = 0;
    pppppuVar6 = (undefined4 *****)local_1c;
    uVar3 = local_18;
  }
  else {
    if (param_1[0x36] != 4) goto LAB_0072f461;
    local_24 = (undefined4 *****)0x0;
    local_20 = 0;
    cVar2 = FUN_00692230(4,(short)param_1[0x34],&local_20,&local_24);
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return;
    }
    uVar1 = *(undefined2 *)((int)param_1 + 0xd2);
    uVar5 = 4;
    pppppuVar6 = local_24;
    uVar3 = local_20;
  }
  FUN_00698920(uVar5,pppppuVar6,uVar3,5,uVar1,8);
LAB_0072f461:
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_0072f480 @ 0072f480 (1179 bytes) ---

/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall FUN_0072f480(int param_1,undefined1 *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_84 [4];
  undefined4 uStack_80;
  undefined1 *puStack_7c;
  uint *puStack_78;
  undefined4 uStack_74;
  uint *puStack_70;
  undefined1 *puStack_6c;
  uint *puStack_68;
  uint uStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  uint uStack_58;
  undefined1 local_48 [4];
  undefined1 local_44;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28 [3];
  undefined1 *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c041c9;
  local_10 = ExceptionList;
  if (*(short *)(param_1 + 0xfa) < 0) {
    return 1;
  }
  if (*(short *)(param_1 + 0xfc) < 0) {
    return 1;
  }
  uStack_58 = 0x72f4c1;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) == 0) {
    ExceptionList = local_10;
    return 1;
  }
  if (param_3 == 0) {
    uStack_58 = (int)param_2 + -0x7d1;
    puStack_5c = (uint *)0x72f4e6;
    local_14 = FUN_006945b0();
  }
  else {
    if (param_3 != 8) {
      ExceptionList = local_10;
      return 1;
    }
    uStack_58 = (int)param_2 + -0x7d1;
    puStack_5c = (uint *)0x72f501;
    local_14 = FUN_00694610();
  }
  if (local_14 == 0) {
    ExceptionList = local_10;
    return 1;
  }
  if (*(int *)(local_14 + 0x5c) == 0) {
    ExceptionList = local_10;
    return 1;
  }
  uStack_58 = 0x72f521;
  cVar1 = FUN_006d7a30();
  if (cVar1 == '\0') {
    uStack_58 = (uint)*(ushort *)(param_1 + 0xfc);
    puStack_5c = (uint *)(uint)*(ushort *)(param_1 + 0xfa);
    puStack_60 = (uint *)0x72f558;
    local_1c = (undefined1 *)FUN_00694560();
  }
  else {
    uStack_58 = (uint)*(ushort *)(param_1 + 0xfc);
    puStack_5c = (uint *)(uint)*(ushort *)(param_1 + 0xfa);
    puStack_60 = (uint *)0x72f53c;
    local_1c = (undefined1 *)FUN_00694510();
  }
  if (local_1c == (undefined1 *)0x0) {
    ExceptionList = local_10;
    return 1;
  }
  uStack_58 = *(uint *)(local_1c + 0x5c);
  if (uStack_58 == 0) {
    ExceptionList = local_10;
    return 1;
  }
  puStack_5c = (uint *)0x72f57c;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
  if (param_3 == 0) {
    puStack_5c = local_28;
    puStack_60 = &local_2c;
    uStack_64 = (int)param_2 + -0x7d1;
    puStack_68 = (uint *)0x0;
    puStack_6c = (undefined1 *)0x72f59f;
    cVar1 = FUN_00692230();
joined_r0x0072f5c9:
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
  }
  else if (param_3 == 8) {
    puStack_5c = local_28;
    puStack_60 = &local_2c;
    uStack_64 = (int)param_2 + -0x7d1;
    puStack_68 = (uint *)0x8;
    puStack_6c = (undefined1 *)0x72f5c7;
    cVar1 = FUN_00692230();
    goto joined_r0x0072f5c9;
  }
  if (*(int *)(iVar2 + 0xa4) == 0x232f) {
    puStack_5c = (uint *)0x71;
    puStack_60 = (uint *)0x72f5ee;
    (**(code **)(*DAT_00d76b9c + 8))();
    puStack_60 = (uint *)param_2;
    uStack_64 = 0x72f5f9;
    cVar1 = FUN_0072d880();
    if (cVar1 != '\0') {
      puStack_60 = (uint *)0x72f604;
      FUN_0072e270();
      ExceptionList = local_10;
      return 0;
    }
    local_1c = (undefined1 *)(local_28[0] & 0xffff);
    local_28[2] = local_2c & 0xffff;
    puStack_60 = local_28 + 1;
    local_28[1] = 0x12;
    uStack_64 = 0x71;
    puStack_68 = (uint *)0x72f641;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    local_28[2] = (uint)*(ushort *)(param_1 + 0xfa);
    local_1c = (undefined1 *)(uint)*(ushort *)(param_1 + 0xfc);
    puStack_68 = local_28 + 1;
    local_28[1] = 0x6b;
    puStack_6c = (undefined1 *)0x71;
    puStack_70 = (uint *)0x72f66f;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    local_1c = (undefined1 *)param_3;
    puStack_70 = local_28 + 2;
    local_28[2] = 0xf5;
    uStack_74 = 0x71;
    puStack_78 = (uint *)0x72f68f;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    local_28[2] = 0x10b;
    if (*(int *)(iVar2 + 0x184) != 0xd650) {
      puStack_78 = local_28 + 2;
      local_1c = (undefined1 *)0x2;
      puStack_7c = (undefined1 *)0x71;
      uStack_80 = 0x72f6e5;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      ExceptionList = local_10;
      return 0;
    }
    puStack_78 = local_28 + 2;
    local_1c = (undefined1 *)0x0;
    puStack_7c = (undefined1 *)0x71;
    uStack_80 = 0x72f6bc;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    ExceptionList = local_10;
    return 0;
  }
  puStack_5c = *(uint **)(local_14 + 0x5c);
  puStack_60 = (uint *)0x72f70e;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
  if (iVar2 == 0) {
LAB_0072f714:
    puStack_60 = (uint *)0x2449;
    uStack_64 = 0x72f724;
    local_1c = (undefined1 *)FUN_005f96d0();
    puStack_60 = local_28 + 2;
    local_28[2] = 3;
    uStack_64 = 7;
    puStack_68 = (uint *)0x72f741;
    (**(code **)(*DAT_00d76b9c + 0x10))();
  }
  else {
    iVar3 = *(int *)(iVar2 + 0xa4);
    if (0 < iVar3) {
      if (0x2a < iVar3) goto LAB_0072f714;
      if ((iVar3 < 0x13) || (0x22 < iVar3)) {
        local_30 = 0xf;
        local_34 = 0;
        local_44 = 0;
        local_8 = 0;
        param_2 = &DAT_00000001;
        if (*(int *)(iVar2 + 0x194) == 0) {
          puStack_60 = (uint *)0x3ca;
          uStack_64 = 0x72f7de;
          puStack_60 = (uint *)FUN_005f96d0();
          uStack_64 = 0x72f7e7;
          FUN_005000d0();
        }
        else {
          puStack_60 = (uint *)0x2ada;
          uStack_64 = 0x72f7c2;
          puStack_60 = (uint *)FUN_005f96d0();
          uStack_64 = 0x72f7cb;
          FUN_005000d0();
          param_2 = (undefined1 *)0x8;
        }
        puStack_60 = (uint *)0x72f7ef;
        iVar2 = FUN_006c3f30();
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          iVar2 = iVar2 + 4;
        }
        else {
          iVar2 = *(int *)(iVar2 + 4);
        }
        puStack_60 = (uint *)0x72f809;
        iVar3 = FUN_006c3f30();
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          uStack_64 = iVar3 + 4;
        }
        else {
          uStack_64 = *(uint *)(iVar3 + 4);
        }
        puStack_6c = local_48;
        puStack_68 = (uint *)0xc91e38;
        puStack_70 = (uint *)0x72f826;
        puStack_60 = (uint *)iVar2;
        FUN_004ff500();
        puStack_70 = (uint *)0x100;
        uStack_74 = 0x72f830;
        iVar2 = FUN_00401370();
        local_8._0_1_ = 1;
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          puStack_60 = (uint *)local_28[0];
          uStack_64 = local_2c;
          puStack_68 = (uint *)0x0;
          local_1c = auStack_84;
          FUN_00409840(&DAT_00c4f132);
          iVar2 = FUN_0072f100(8,*(undefined2 *)(param_1 + 0xfa),*(undefined2 *)(param_1 + 0xfc),0);
        }
        local_8 = (uint)local_8._1_3_ << 8;
        *(int *)(param_1 + 0xc4) = iVar2;
        if (iVar2 != 0) {
          puStack_60 = (uint *)0x0;
          uStack_64 = 0;
          puStack_68 = (uint *)0x0;
          puStack_6c = param_2;
          puStack_70 = (uint *)0x0;
          uStack_74 = 3;
          puStack_78 = &local_18;
          puStack_7c = local_48;
          local_18 = 0;
          local_14 = 0;
          uStack_80 = 0x72f8a7;
          cVar1 = FUN_009d02a0();
          if (cVar1 == '\0') {
            puStack_60 = (uint *)0x72f8bb;
            (**(code **)(**(int **)(param_1 + 0xc4) + 0xa4))();
            *(undefined4 *)(param_1 + 0xc4) = 0;
          }
          else {
            puStack_60 = (uint *)0x127;
            uStack_64 = 0x72f8d3;
            pcVar4 = (char *)FUN_005f96d0();
            puStack_60 = (uint *)0x24f;
            uStack_64 = 0x72f8e5;
            uStack_64 = FUN_005f96d0();
            puStack_60 = (uint *)0x0;
            puStack_6c = (undefined1 *)0x72f8f3;
            puStack_68 = (uint *)pcVar4;
            FUN_009ce5a0();
            puStack_60 = (uint *)0x72f8fe;
            FUN_009ce170();
          }
        }
        puStack_60 = (uint *)0x72f906;
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
    puStack_60 = (uint *)0x2449;
    uStack_64 = 0x72f761;
    local_1c = (undefined1 *)FUN_005f96d0();
    puStack_60 = local_28 + 2;
    local_28[2] = 3;
    uStack_64 = 7;
    puStack_68 = (uint *)0x72f77e;
    (**(code **)(*DAT_00d76b9c + 0x10))();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0072f920 @ 0072f920 (647 bytes) ---

undefined4 FUN_0072f920(undefined4 param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_34 [4];
  undefined1 local_30;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c041e6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  uVar2 = 0;
  if (*(int *)(iVar3 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar3 = 0;
  local_14 = 0;
  if (param_3 == 0) {
    if (*(int *)(local_18 + 200) != 0) {
      uVar2 = FUN_006d7760(param_1);
      iVar3 = FUN_006945b0(uVar2);
    }
  }
  else if (param_3 == 4) {
    uVar5 = FUN_006bc060(0x10,0,&CFrameWnd::RTTI_Type_Descriptor,&CStorageUI::RTTI_Type_Descriptor,0
                        );
    iVar4 = ___RTDynamicCast(uVar5);
    if (iVar4 != 0) {
      uVar2 = FUN_00737090(param_1);
      iVar3 = FUN_00694740(uVar2);
    }
  }
  if (param_4 == 5) {
    local_14 = param_2 - 3000U & 0xffff;
  }
  if (((((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) != 0)) &&
       (iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar3 + 0x5c)), iVar4 != 0)) &&
      (((*(byte *)(iVar4 + 0xac) & 0x80) != 0 && ((*(byte *)(iVar3 + 0x91) & 8) == 0)))) &&
     ((iVar3 = *(int *)(iVar4 + 0xa8), iVar3 == 0 || ((iVar3 < 0x13 || (0x1b < iVar3)))))) {
    iVar3 = FUN_00401370(0xe0);
    local_8 = 0;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0072c990(uVar2,local_14,param_3,param_4,param_1);
    }
    local_8 = 0xffffffff;
    *(int *)(local_18 + 0xcc) = iVar3;
    if (iVar3 != 0) {
      if (*(char *)(local_18 + 0xac) != '\0') {
        (**(code **)(*DAT_00d76b9c + 0x2c))();
      }
      local_1c = 0xf;
      local_20 = 0;
      local_30 = 0;
      iVar3 = *(int *)(iVar4 + 0x200);
      local_8 = 1;
      if (iVar3 == 0) {
        iVar3 = 0x219;
      }
      uVar5 = FUN_005f96d0(iVar3);
      FUN_005000d0(uVar5);
      if ((*(int *)(local_18 + 0xcc) != 0) &&
         (cVar1 = FUN_0072dcb0(local_34,0,0,3,0,1), cVar1 == '\x01')) {
        iVar3 = FUN_005f96d0(0x127);
        iVar4 = FUN_005f96d0(0x128);
        if ((iVar3 != 0) && (iVar4 != 0)) {
          FUN_009ce5a0(iVar3,iVar4,0);
        }
        FUN_006d1db0(*(undefined4 *)(local_18 + 0xcc));
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
      if (*(int **)(local_18 + 0xcc) != (int *)0x0) {
        (**(code **)(**(int **)(local_18 + 0xcc) + 0x98))(1);
        *(undefined4 *)(local_18 + 0xcc) = 0;
      }
      *(undefined4 *)(local_18 + 0xcc) = 0;
      FUN_006703d0();
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0072fbb0 @ 0072fbb0 (766 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_0072fbb0(int param_1,int param_2)

{
  ushort uVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(ushort *)(*(int *)(param_2 + 8) + 4);
  FUN_0072cd20();
  if (*(int *)(param_1 + 0x100) == 0) {
    FUN_005ec360();
    cVar3 = FUN_005ec040(4);
    if (((cVar3 == '\0') || (uVar1 < 0x7d1)) || (*(uint *)(param_1 + 0xb0) < (uint)uVar1)) {
      if (uVar1 == 5000) {
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_c);
        return false;
      }
      if (uVar1 != 7000) {
        if (uVar1 != 9000) {
          return false;
        }
        local_30 = 0xd8;
        local_2c = 0xc5;
        local_28 = 0x3142;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_30);
        return false;
      }
      if (NAN(*(float *)(param_1 + 0x104)) == (*(float *)(param_1 + 0x104) == 0.0)) {
        local_3c = 2;
        local_38 = 0x3550;
        local_34 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_3c);
      }
      else {
        cVar3 = FUN_0072db30();
        if (cVar3 != '\0') {
          local_48 = 2;
          local_44 = 0x354f;
          local_40 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_48);
          return true;
        }
        iVar4 = FUN_00604210();
        if (*(int *)(iVar4 + 0x208) != 0) {
          FUN_006a0cd0(8);
          fVar2 = _DAT_00d7136c + _DAT_00c8b788;
          iVar4 = *DAT_00d76b9c;
          uVar5 = FUN_006e3ea0(0x184,fVar2);
          (**(code **)(iVar4 + 0x10))(4,uVar5);
          iVar4 = *DAT_00d76b9c;
          uVar5 = FUN_006e3ea0(0x184,fVar2);
          (**(code **)(iVar4 + 0x10))(0xc5,uVar5);
          iVar4 = *DAT_00d76b9c;
          uVar5 = FUN_006e3ea0(0x184,fVar2);
          (**(code **)(iVar4 + 0x10))(0x10,uVar5);
          return false;
        }
      }
    }
    else {
      iVar4 = FUN_00604210();
      if (*(int *)(iVar4 + 0x208) != 0) {
        cVar3 = FUN_0072e290(uVar1);
        return cVar3 != '\0';
      }
    }
  }
  else {
    cVar3 = FUN_006d7a30();
    if (cVar3 == '\0') {
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(undefined2 *)(param_1 + 0xfa) = 0xffff;
      *(undefined2 *)(param_1 + 0xfc) = 0xffff;
      if (*(int *)(param_1 + 0xe4) != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0xe4) + 4) = 0;
        *(undefined4 *)(param_1 + 0xe4) = 0;
      }
      if (-1 < *(short *)(param_1 + 0xfe)) {
        FUN_0072e100(*(short *)(param_1 + 0xfe));
        *(undefined2 *)(param_1 + 0xfe) = 0xffff;
      }
      return false;
    }
    iVar4 = FUN_00604210();
    if (*(int *)(iVar4 + 0x208) != 0) {
      FUN_0072f480(uVar1,8);
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(undefined2 *)(param_1 + 0xfa) = 0xffff;
      *(undefined2 *)(param_1 + 0xfc) = 0xffff;
      if (*(int *)(param_1 + 0xe4) != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0xe4) + 4) = 0;
        *(undefined4 *)(param_1 + 0xe4) = 0;
      }
      if (-1 < *(short *)(param_1 + 0xfe)) {
        FUN_0072e100(*(short *)(param_1 + 0xfe));
        *(undefined2 *)(param_1 + 0xfe) = 0xffff;
      }
      FUN_006d7940();
      FUN_006d9940();
      return true;
    }
  }
  return true;
}



// --- FUN_0072feb0 @ 0072feb0 (1530 bytes) ---

undefined4 __fastcall FUN_0072feb0(int param_1)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0420b;
  local_10 = ExceptionList;
  if (*(short *)(param_1 + 0xfa) < 0) {
    return 1;
  }
  if (*(short *)(param_1 + 0xfc) < 0) {
    return 1;
  }
  ExceptionList = &local_10;
  iVar6 = FUN_00604210();
  if (*(int *)(iVar6 + 0x208) == 0) {
    ExceptionList = local_10;
    return 1;
  }
  iVar6 = FUN_00697b80();
  if (iVar6 == 0) {
    ExceptionList = local_10;
    return 1;
  }
  if (*(int *)(iVar6 + 0x5c) == 0) {
    ExceptionList = local_10;
    return 1;
  }
  iVar7 = FUN_00694560();
  if (iVar7 == 0) {
    ExceptionList = local_10;
    return 1;
  }
  if (*(int *)(iVar7 + 0x5c) == 0) {
    ExceptionList = local_10;
    return 1;
  }
  iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
  iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
  if ((iVar9 != 0) && (iVar8 != 0)) {
    iVar10 = *(int *)(iVar9 + 0xa4);
    bVar2 = false;
    if ((((6 < iVar10) && (iVar10 < 0x12)) || ((0x35 < iVar10 && (iVar10 < 0x39)))) ||
       ((0x3a < iVar10 && (iVar10 < 0x3d)))) {
      bVar2 = true;
    }
    if ((0 < iVar10) && (iVar10 < 6)) {
      bVar2 = true;
    }
    if (((iVar10 < 0x23) || (0x2a < iVar10)) && (!bVar2)) {
LAB_0072ffd1:
      FUN_005f96d0();
      (**(code **)(*DAT_00d76b9c + 0x10))();
      ExceptionList = local_10;
      return 1;
    }
    FUN_00b3d760();
    iVar10 = *(int *)(iVar9 + 0xa4);
    if ((((((iVar10 < 7) || (0x11 < iVar10)) && ((iVar10 < 0x24 || (0x29 < iVar10)))) &&
         ((iVar10 < 0x36 || (0x38 < iVar10)))) && ((iVar10 < 0x3b || (0x3c < iVar10)))) ||
       ((((((sVar4 = FUN_00b3d640(), sVar4 != 0 || (iVar10 = FUN_00b3d660(), iVar10 != 0)) ||
           (sVar4 = FUN_00b3d680(), sVar4 != 0)) ||
          ((iVar10 = FUN_00b3d6a0(), iVar10 != 0 || (sVar4 = FUN_00b3d6e0(), sVar4 != 0)))) ||
         (sVar4 = FUN_00b3d700(), sVar4 != 0)) ||
        ((((0 < *(int *)(iVar8 + 0x14c) && (*(int *)(iVar8 + 0x14c) < 7)) &&
          ((*(int *)(iVar8 + 0x150) != 0 && (*(short *)(iVar8 + 0x154) != 0)))) ||
         ((((0 < *(int *)(iVar8 + 0x15c) && (*(int *)(iVar8 + 0x15c) < 0x41)) &&
           (*(short *)(iVar8 + 0x160) != 0)) && (*(int *)(iVar8 + 0x164) != 0)))))))) {
      iVar10 = *(int *)(iVar9 + 0xa4);
      if ((((((0 < iVar10) && (iVar10 < 6)) || ((iVar10 == 0x23 || (iVar10 == 0x2a)))) &&
           (((sVar4 = FUN_00b3d480(), sVar4 == 0 && (sVar4 = FUN_00b3d4a0(), sVar4 == 0)) &&
            (sVar4 = FUN_00b3d4c0(), sVar4 == 0)))) &&
          ((((sVar4 = FUN_00b3d4e0(), sVar4 == 0 && (sVar4 = FUN_00b3d500(), sVar4 == 0)) &&
            (cVar3 = FUN_00b3d600(), cVar3 == '\0')) &&
           ((cVar3 = FUN_00b3d620(), cVar3 == '\0' && (sVar4 = FUN_00b3d720(), sVar4 == 0)))))) &&
         ((sVar4 = FUN_00b3d740(), sVar4 == 0 &&
          (((*(int *)(iVar8 + 0x14c) < 1 || (6 < *(int *)(iVar8 + 0x14c))) ||
           (*(int *)(iVar8 + 0x158) == 0)))))) goto LAB_0072ffd1;
      uVar1 = *(uint *)(iVar8 + 0xb0);
      if (((uVar1 & 0x10) == 0) ||
         (((*(int *)(iVar9 + 0xe8) == 6 && (0 < *(int *)(iVar9 + 0xa8))) &&
          (*(int *)(iVar9 + 0xa8) < 6)))) {
        if (((uVar1 & 8) != 0) &&
           (((*(int *)(iVar9 + 0xe8) != 6 || (*(int *)(iVar9 + 0xa8) < 7)) ||
            (10 < *(int *)(iVar9 + 0xa8))))) goto LAB_0072ffd1;
        if (((uVar1 & 0x4000) == 0) ||
           (((*(int *)(iVar9 + 0xe8) == 7 && (0 < *(int *)(iVar9 + 0xa8))) &&
            (*(int *)(iVar9 + 0xa8) < 6)))) {
          if (((uVar1 & 0x2000) != 0) &&
             (((*(int *)(iVar9 + 0xe8) != 7 || (*(int *)(iVar9 + 0xa8) < 7)) ||
              (10 < *(int *)(iVar9 + 0xa8))))) goto LAB_0072ffd1;
          bVar11 = *(byte *)(iVar6 + 0x91) & 7;
          if ((bVar11 != 0) && (uVar5 = 0, bVar11 != 0)) {
            do {
              sVar4 = *(short *)(iVar6 + (uint)uVar5 * 2 + 0x60);
              if (sVar4 == -1) break;
              if (sVar4 == 0) {
                if (-1 < (short)uVar5) {
                  local_8 = 0;
                  if (*(int *)(iVar9 + 0x194) == 0) {
                    FUN_005f96d0();
                    FUN_005000d0();
                    if (*(short *)(iVar7 + 0x98) != 0) {
                      FUN_005f96d0();
                      FUN_006184a0();
                      local_8._0_1_ = 1;
                      FUN_004095b0();
                      local_8 = (uint)local_8._1_3_ << 8;
                      FUN_006703d0();
                    }
                  }
                  else {
                    FUN_005f96d0();
                    FUN_005000d0();
                  }
                  FUN_006c3f30();
                  FUN_006c3f30();
                  FUN_004ff500();
                  iVar6 = FUN_00401370();
                  local_8._0_1_ = 2;
                  if (iVar6 == 0) {
                    iVar6 = 0;
                  }
                  else {
                    FUN_00409840(&DAT_00c4f132);
                    iVar6 = FUN_0072f100(8,*(undefined2 *)(param_1 + 0xfa),
                                         *(undefined2 *)(param_1 + 0xfc),0);
                  }
                  local_8 = (uint)local_8._1_3_ << 8;
                  *(int *)(param_1 + 0xc4) = iVar6;
                  if (iVar6 != 0) {
                    cVar3 = FUN_009d02a0();
                    if (cVar3 == '\0') {
                      (**(code **)(**(int **)(param_1 + 0xc4) + 0xa4))();
                      *(undefined4 *)(param_1 + 0xc4) = 0;
                      FUN_006703d0();
                      ExceptionList = local_10;
                      return 1;
                    }
                    FUN_005f96d0();
                    FUN_005f96d0();
                    FUN_009ce5a0();
                    FUN_009ce170();
                  }
                  FUN_006703d0();
                  ExceptionList = local_10;
                  return 1;
                }
                break;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < bVar11);
          }
        }
      }
    }
  }
  FUN_005f96d0();
  (**(code **)(*DAT_00d76b9c + 0x10))();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007304b0 @ 007304b0 (127 bytes) ---

undefined4 * __thiscall
FUN_007304b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04239;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  local_8 = 0;
  *param_1 = CElfSellCheckWnd::vftable;
  FUN_006612f0(param_2);
  local_8._0_1_ = 1;
  FUN_0062b5e0(param_3);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_0062b5e0(param_4);
  DAT_00d76e28 = param_1;
  ExceptionList = local_10;
  return param_1;
}



