// === GrandFantasia.exe FULL DECOMPILE batch_0400.c (funcs 15961..16000 / 52225) ===

// --- FUN_00808fd0 @ 00808fd0 (106 bytes) ---

int __thiscall FUN_00808fd0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar2 < uVar2) {
    FUN_004dd294();
  }
  uVar2 = uVar2 + param_2;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar2) ||
     (uVar2 < *(uint *)(param_1 + 0xc))) {
    FUN_004dd294();
  }
  uVar1 = uVar2 >> 4;
  if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar2) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1) {
    uVar1 = uVar1 - *(uint *)(param_1 + 8);
  }
  return *(int *)(*(int *)(param_1 + 4) + uVar1 * 4) + (uVar2 & 0xf);
}



// --- FUN_00809040 @ 00809040 (107 bytes) ---

int __thiscall FUN_00809040(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar2 < uVar2) {
    FUN_004dd294();
  }
  uVar2 = uVar2 + param_2;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar2) ||
     (uVar2 < *(uint *)(param_1 + 0xc))) {
    FUN_004dd294();
  }
  uVar1 = uVar2 >> 3;
  if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar2) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1) {
    uVar1 = uVar1 - *(uint *)(param_1 + 8);
  }
  return *(int *)(*(int *)(param_1 + 4) + uVar1 * 4) + (uVar2 & 7) * 2;
}



// --- FUN_008090b0 @ 008090b0 (30 bytes) ---

undefined4 __thiscall FUN_008090b0(undefined4 param_1,byte param_2)

{
  FUN_00807ab0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008090e0 @ 008090e0 (341 bytes) ---

void __thiscall FUN_008090e0(int param_1,uint param_2)

{
  void *pvVar1;
  rsize_t _DstSize;
  uint uVar2;
  undefined4 *_Dst;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar5 = param_2;
  if (0xfffffff - uVar2 < param_2) {
    uVar9 = FUN_0070bc20();
    uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
  }
  uVar4 = uVar2 >> 1;
  if (uVar4 < 8) {
    uVar4 = 8;
  }
  if ((uVar5 < uVar4) && (uVar2 <= 0xfffffff - uVar4)) {
    uVar5 = uVar4;
    param_2 = uVar4;
  }
  uVar4 = *(uint *)(param_1 + 0xc) >> 4;
  _Dst = (undefined4 *)FUN_005364a0(uVar2 + uVar5,0);
  iVar6 = uVar4 * 4;
  pvVar1 = (void *)(iVar6 + *(int *)(param_1 + 4));
  iVar3 = (*(int *)(param_1 + 8) * 4 - (int)pvVar1) + *(int *)(param_1 + 4) >> 2;
  puVar8 = _Dst + uVar4 + iVar3;
  if (iVar3 != 0) {
    _memmove_s(_Dst + uVar4,iVar3 * 4,pvVar1,iVar3 * 4);
  }
  if (param_2 < uVar4) {
    iVar3 = (int)(param_2 * 4) >> 2;
    if (iVar3 != 0) {
      _DstSize = iVar3 * 4;
      _memmove_s(puVar8,_DstSize,*(void **)(param_1 + 4),_DstSize);
    }
    pvVar1 = (void *)(param_2 * 4 + *(int *)(param_1 + 4));
    iVar6 = (iVar6 - (int)pvVar1) + *(int *)(param_1 + 4) >> 2;
    puVar8 = _Dst + iVar6;
    uVar4 = param_2;
    if (iVar6 != 0) {
      _memmove_s(_Dst,iVar6 * 4,pvVar1,iVar6 * 4);
    }
  }
  else {
    iVar6 = iVar6 >> 2;
    puVar7 = puVar8 + iVar6;
    if (iVar6 != 0) {
      _memmove_s(puVar8,iVar6 * 4,*(void **)(param_1 + 4),iVar6 * 4);
    }
    iVar6 = param_2 - uVar4;
    puVar8 = _Dst;
    if (iVar6 != 0) {
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
  }
  if (uVar4 != 0) {
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
    *(undefined4 **)(param_1 + 4) = _Dst;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(int *)(param_1 + 4));
}



// --- FUN_00809240 @ 00809240 (341 bytes) ---

void __thiscall FUN_00809240(int param_1,uint param_2)

{
  void *pvVar1;
  rsize_t _DstSize;
  uint uVar2;
  undefined4 *_Dst;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar5 = param_2;
  if (0xfffffff - uVar2 < param_2) {
    uVar9 = FUN_0070bc20();
    uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
  }
  uVar4 = uVar2 >> 1;
  if (uVar4 < 8) {
    uVar4 = 8;
  }
  if ((uVar5 < uVar4) && (uVar2 <= 0xfffffff - uVar4)) {
    uVar5 = uVar4;
    param_2 = uVar4;
  }
  uVar4 = *(uint *)(param_1 + 0xc) >> 3;
  _Dst = (undefined4 *)FUN_005364a0(uVar2 + uVar5,0);
  iVar6 = uVar4 * 4;
  pvVar1 = (void *)(iVar6 + *(int *)(param_1 + 4));
  iVar3 = (*(int *)(param_1 + 8) * 4 - (int)pvVar1) + *(int *)(param_1 + 4) >> 2;
  puVar8 = _Dst + uVar4 + iVar3;
  if (iVar3 != 0) {
    _memmove_s(_Dst + uVar4,iVar3 * 4,pvVar1,iVar3 * 4);
  }
  if (param_2 < uVar4) {
    iVar3 = (int)(param_2 * 4) >> 2;
    if (iVar3 != 0) {
      _DstSize = iVar3 * 4;
      _memmove_s(puVar8,_DstSize,*(void **)(param_1 + 4),_DstSize);
    }
    pvVar1 = (void *)(param_2 * 4 + *(int *)(param_1 + 4));
    iVar6 = (iVar6 - (int)pvVar1) + *(int *)(param_1 + 4) >> 2;
    puVar8 = _Dst + iVar6;
    uVar4 = param_2;
    if (iVar6 != 0) {
      _memmove_s(_Dst,iVar6 * 4,pvVar1,iVar6 * 4);
    }
  }
  else {
    iVar6 = iVar6 >> 2;
    puVar7 = puVar8 + iVar6;
    if (iVar6 != 0) {
      _memmove_s(puVar8,iVar6 * 4,*(void **)(param_1 + 4),iVar6 * 4);
    }
    iVar6 = param_2 - uVar4;
    puVar8 = _Dst;
    if (iVar6 != 0) {
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
  }
  if (uVar4 != 0) {
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
    *(undefined4 **)(param_1 + 4) = _Dst;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(int *)(param_1 + 4));
}



// --- FUN_008093a0 @ 008093a0 (120 bytes) ---

void __thiscall FUN_008093a0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (((*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) & 3U) == 0) &&
     (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 4U >> 2)) {
    FUN_009ebf20(1);
  }
  uVar3 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
  uVar4 = uVar3 >> 2;
  if (*(uint *)(param_1 + 8) <= uVar4) {
    uVar4 = uVar4 - *(uint *)(param_1 + 8);
  }
  if (*(int *)(*(int *)(param_1 + 4) + uVar4 * 4) == 0) {
    uVar2 = FUN_00401370(0x10);
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4) = uVar2;
  }
  puVar1 = (undefined4 *)(*(int *)(*(int *)(param_1 + 4) + uVar4 * 4) + (uVar3 & 3) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}



// --- FUN_00809420 @ 00809420 (115 bytes) ---

void __thiscall FUN_00809420(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  
  if (((*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) & 0xfU) == 0) &&
     (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 0x10U >> 4)) {
    FUN_008090e0(1);
  }
  uVar3 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
  uVar2 = uVar3 >> 4;
  if (*(uint *)(param_1 + 8) <= uVar2) {
    uVar2 = uVar2 - *(uint *)(param_1 + 8);
  }
  if (*(int *)(*(int *)(param_1 + 4) + uVar2 * 4) == 0) {
    uVar1 = FUN_00401370(0x10);
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar2 * 4) = uVar1;
  }
  puVar4 = (undefined1 *)((uVar3 & 0xf) + *(int *)(*(int *)(param_1 + 4) + uVar2 * 4));
  if (puVar4 != (undefined1 *)0x0) {
    *puVar4 = *param_2;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}



// --- FUN_008094a0 @ 008094a0 (122 bytes) ---

void __thiscall FUN_008094a0(int param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (((*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) & 7U) == 0) &&
     (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 8U >> 3)) {
    FUN_00809240(1);
  }
  uVar3 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
  uVar4 = uVar3 >> 3;
  if (*(uint *)(param_1 + 8) <= uVar4) {
    uVar4 = uVar4 - *(uint *)(param_1 + 8);
  }
  if (*(int *)(*(int *)(param_1 + 4) + uVar4 * 4) == 0) {
    uVar2 = FUN_00401370(0x10);
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4) = uVar2;
  }
  puVar1 = (undefined2 *)(*(int *)(*(int *)(param_1 + 4) + uVar4 * 4) + (uVar3 & 7) * 2);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = *param_2;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}



// --- FUN_00809520 @ 00809520 (95 bytes) ---

undefined4 * __fastcall FUN_00809520(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b678;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CElfSendWnd::vftable;
  *(undefined2 *)(param_1 + 0x29) = 0xffff;
  param_1[0x2a] = 0;
  FUN_009c0290(0x5e);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00809590 @ 00809590 (3 bytes) ---

void FUN_00809590(void)

{
  return;
}



// --- FUN_008095a0 @ 008095a0 (161 bytes) ---

int __thiscall FUN_008095a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00604210();
  iVar1 = *(int *)(iVar1 + 0x1c);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = (int)*(short *)(param_1 + 0xa4);
  FUN_00603a70(iVar2);
  iVar2 = FUN_00624c70(iVar2);
  if (iVar2 == 0) {
    return -1;
  }
  if ((iVar1 + 10) * 5 - *(int *)(iVar2 + 0x24c) < 1) {
    return param_2;
  }
  iVar2 = FUN_004dcc30();
  iVar1 = FUN_004dcc30();
  if (iVar2 < iVar1) {
    iVar1 = iVar2;
  }
  return iVar1;
}



// --- FUN_00809650 @ 00809650 (407 bytes) ---

byte __thiscall FUN_00809650(int *param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0x7da,0x269b,"..\\ElfSendWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x802,0x269d,"..\\ElfSendWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0xbc2,0x269a,"..\\ElfSendWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0xbcc,0x128,"..\\ElfSendWnd.cpp");
  param_2 = (int *)0x0;
  bVar6 = FUN_006d6e20(&param_2,0x7ee,"..\\ElfSendWnd.cpp");
  bVar6 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6;
  if (bVar6 != 0) {
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x269c);
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      iVar7 = iVar7 + 4;
    }
    else {
      iVar7 = *(int *)(iVar7 + 4);
    }
    iVar9 = *param_2;
    uVar8 = FUN_004fea80("%s(1-10)",iVar7,DAT_00d44290,1);
    (**(code **)(iVar9 + 0x48))(uVar8);
  }
  param_2 = (int *)0x0;
  bVar2 = FUN_0070b390(&param_2,0x7f8,"..\\ElfSendWnd.cpp");
  bVar6 = bVar6 & bVar2;
  if (bVar6 != 0) {
    *(undefined4 *)((int)param_2 + 0xb0) = 1;
    iVar9 = (**(code **)(*param_1 + 0x20))();
    iVar7 = *(int *)(iVar9 + 0xc);
    iVar9 = *(int *)(iVar9 + 4);
    param_2 = (int *)(**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x18))
              (DAT_00d779c4 / 2 - (param_2[2] - *param_2) / 2,DAT_00d779c8 / 3 - (iVar7 - iVar9) / 2
               ,0);
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return bVar6;
}



// --- FUN_008097f0 @ 008097f0 (724 bytes) ---

void __fastcall FUN_008097f0(int *param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  char *_Str;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  int local_c;
  uint local_8;
  
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(0x7f8);
    iVar4 = ___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar11,uVar12);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\ElfSendWnd.cpp",0x7f8);
    }
    else {
      iVar4 = FUN_009c6840(local_34,0);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        _Str = (char *)(iVar4 + 4);
      }
      else {
        _Str = *(char **)(iVar4 + 4);
      }
      uVar5 = _atol(_Str);
      local_8 = uVar5 & 0xffff;
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
      if ((((ushort)((short)uVar5 - 1U) < 10) &&
          (iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x98))(param_1[0x2a]), iVar4 != 0)) &&
         (((iVar6 = *(int *)(iVar4 + 4), 0 < iVar6 && (iVar6 < 4)) ||
          ((0x1a < iVar6 || (iVar6 < 0x33)))))) {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar6 = (int)(short)param_1[0x29];
        FUN_00603a70(iVar6);
        local_c = FUN_00624c70(iVar6);
        if (local_c != 0) {
          if (*(int *)(local_c + 0x254) < *(int *)(iVar4 + 0x14)) {
            if (*(uint *)(local_c + 0x238) < 0x10) {
              local_10 = (undefined1 *)(local_c + 0x224);
            }
            else {
              local_10 = *(undefined1 **)(local_c + 0x224);
            }
            local_18 = 2;
            local_14 = 0x247a;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
            (**(code **)(*DAT_00d76b9c + 0x80))(2);
            return;
          }
          iVar6 = FUN_00604210();
          iVar7 = (int)(short)local_8;
          iVar4 = FUN_008095a0(*(undefined4 *)(iVar4 + 0x18));
          uVar5 = iVar4 * iVar7;
          iVar4 = (int)uVar5 >> 0x1f;
          if ((*(int *)(iVar6 + 0xfc) <= iVar4) &&
             ((*(int *)(iVar6 + 0xfc) < iVar4 || (*(uint *)(iVar6 + 0xf8) < uVar5)))) {
            local_18 = 2;
            local_14 = 0x238e;
            local_10 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
            (**(code **)(*DAT_00d76b9c + 0x80))(2);
            return;
          }
          uVar10 = 0;
          uVar12 = 0;
          uVar8 = 0xa082;
          uVar3 = 0;
          FUN_00604210(0,0xa082,0,0);
          sVar1 = FUN_006912d0(uVar3,uVar8,uVar12,uVar10);
          uVar10 = 0;
          uVar12 = 0;
          uVar8 = 0xa099;
          uVar3 = 0;
          FUN_00604210(0,0xa099,0,0);
          sVar2 = FUN_006912d0(uVar3,uVar8,uVar12,uVar10);
          if ((int)(short)(sVar2 + sVar1) < iVar7 + -1) {
            iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(0xa082);
            if (iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xa0) < 0x10) {
                local_10 = (undefined1 *)(iVar4 + 0x8c);
              }
              else {
                local_10 = *(undefined1 **)(iVar4 + 0x8c);
              }
              local_18 = 2;
              local_14 = 0x26a9;
              (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
              (**(code **)(*DAT_00d76b9c + 0x80))(2);
              return;
            }
          }
          else {
            FUN_00636890((short)param_1[0x29],2,param_1[0x2a],0,0,local_8,0);
            *(undefined1 *)(local_c + 0x19c) = 0;
            (**(code **)(*param_1 + 0x5c))(0);
          }
        }
      }
    }
  }
  return;
}



// --- FUN_00809ad0 @ 00809ad0 (846 bytes) ---

void __fastcall FUN_00809ad0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  short sVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined1 local_54 [4];
  undefined4 local_50;
  uint local_3c;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b68a;
  local_10 = ExceptionList;
  sVar8 = 1;
  ExceptionList = &local_10;
  local_18 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(0x7f8);
    iVar3 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfSendWnd.cpp",0x7f8);
    }
    else {
      iVar3 = FUN_009c6840(local_54,0);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar3 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar3 + 4);
      }
      lVar4 = _atol(pcVar6);
      sVar8 = (short)lVar4;
      if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_50);
      }
      if (sVar8 < 0xb) {
        if (sVar8 < 1) {
          sVar8 = 1;
        }
      }
      else {
        sVar8 = 10;
      }
      pcVar5 = (char *)FUN_004fea80(&DAT_00c48228,(int)sVar8);
      local_20 = 0xf;
      local_24 = 0;
      local_34 = local_34 & 0xffffff00;
      pcVar6 = pcVar5;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar5,(int)pcVar6 - (int)(pcVar5 + 1));
      local_8 = 0;
      FUN_009c98d0(local_38);
      local_8 = 0xffffffff;
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34);
      }
      local_24 = 0;
      local_20 = 0xf;
      local_34 = local_34 & 0xffffff00;
      param_1 = local_18;
    }
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x98))(*(undefined4 *)(param_1 + 0xa8));
  if (iVar3 != 0) {
    iVar3 = FUN_008095a0(*(undefined4 *)(iVar3 + 0x18));
    uVar7 = iVar3 * sVar8;
    uVar2 = 0xffffff;
    iVar3 = FUN_00604210();
    if ((*(int *)(iVar3 + 0xfc) <= (int)uVar7 >> 0x1f) &&
       ((*(int *)(iVar3 + 0xfc) < (int)uVar7 >> 0x1f || (*(uint *)(iVar3 + 0xf8) < uVar7)))) {
      uVar2 = 0xff;
    }
    local_14 = (int *)0x0;
    cVar1 = FUN_006d6e20(&local_14,0x80c,"..\\ElfSendWnd.cpp");
    if (cVar1 != '\0') {
      if ((int)uVar7 < 10000) {
        (**(code **)(*local_14 + 0x4c))();
      }
      else {
        local_1c = *local_14;
        uVar9 = FUN_004fea80(&DAT_00c48228,(int)uVar7 / 10000,DAT_00d44290,1);
        (**(code **)(local_1c + 0x48))(uVar9);
        FUN_009cc260(uVar2);
      }
    }
    cVar1 = FUN_006d6e20(&local_14,0x816,"..\\ElfSendWnd.cpp");
    if (cVar1 != '\0') {
      if ((int)uVar7 < 100) {
        if ((int)uVar7 < 0x2711) {
          (**(code **)(*local_14 + 0x4c))();
        }
        else {
          local_1c = *local_14;
          uVar9 = FUN_004fea80(&DAT_00c48228,0,DAT_00d44290,1);
          (**(code **)(local_1c + 0x48))(uVar9);
          FUN_009cc260(uVar2);
        }
      }
      else {
        local_1c = *local_14;
        uVar9 = FUN_004fea80(&DAT_00c48228,((int)uVar7 % 10000) / 100,DAT_00d44290,1);
        (**(code **)(local_1c + 0x48))(uVar9);
        FUN_009cc260(uVar2);
      }
    }
    cVar1 = FUN_006d6e20(&local_14,0x820,"..\\ElfSendWnd.cpp");
    if (cVar1 != '\0') {
      local_1c = *local_14;
      uVar9 = FUN_004fea80(&DAT_00c48228,(int)uVar7 % 100,DAT_00d44290,1);
      (**(code **)(local_1c + 0x48))(uVar9);
      FUN_009cc260(uVar2);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00809e30 @ 00809e30 (727 bytes) ---

undefined4 __thiscall FUN_00809e30(int *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  short sVar7;
  undefined1 local_b8 [28];
  undefined1 local_9c [28];
  undefined1 local_80 [28];
  undefined1 local_64 [28];
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b6b7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ElfSendWnd.cpp",0x6a);
  }
  uVar1 = *(uint *)(*(int *)(iVar4 + 8) + 4);
  if (uVar1 < 0xfab) {
    if (uVar1 == 0xfaa) {
      param_2 = 0;
      cVar2 = FUN_0070b390(&param_2,0x7f8,"..\\ElfSendWnd.cpp");
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      iVar4 = FUN_009c6840(local_48,0);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar5 = (char *)(iVar4 + 4);
      }
      else {
        pcVar5 = *(char **)(iVar4 + 4);
      }
      lVar6 = _atol(pcVar5);
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
      sVar7 = (short)lVar6 + -1;
      local_30 = 0xf;
      local_34 = 0;
      local_44 = local_44 & 0xffffff00;
      if (sVar7 < 1) {
        sVar7 = 1;
      }
      uVar3 = FUN_004fea80(&DAT_00c48228,(int)sVar7);
      FUN_00409840(uVar3);
      local_8 = 1;
      FUN_009c98d0(local_2c);
      local_8 = 0xffffffff;
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      goto LAB_0080a0f1;
    }
    if (uVar1 == 0xbc2) {
      FUN_008097f0();
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 == 0xbcc) {
      (**(code **)(*param_1 + 0x5c))(0);
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 != 4000) {
      ExceptionList = local_10;
      return 1;
    }
    param_2 = 0;
    cVar2 = FUN_0070b390(&param_2,0x7f8,"..\\ElfSendWnd.cpp");
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    uVar3 = FUN_004fea80(&DAT_00c48228,1);
    FUN_00409840(uVar3);
    local_8 = 0;
    FUN_009c98d0(local_64);
  }
  else if (uVar1 == 0xfb4) {
    param_2 = 0;
    cVar2 = FUN_0070b390(&param_2,0x7f8,"..\\ElfSendWnd.cpp");
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    iVar4 = FUN_009c6840(local_b8,0);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar4 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar4 + 4);
    }
    lVar6 = _atol(pcVar5);
    FUN_006703d0();
    sVar7 = (short)lVar6 + 1;
    if (10 < sVar7) {
      sVar7 = 10;
    }
    uVar3 = FUN_004fea80(&DAT_00c48228,(int)sVar7);
    FUN_00409840(uVar3);
    local_8 = 2;
    FUN_009c98d0(local_80);
  }
  else {
    if (uVar1 != 0xfbe) {
      ExceptionList = local_10;
      return 1;
    }
    param_2 = 0;
    cVar2 = FUN_0070b390(&param_2,0x7f8,"..\\ElfSendWnd.cpp");
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    uVar3 = FUN_004fea80(&DAT_00c48228,10);
    FUN_00409840(uVar3);
    local_8 = 3;
    FUN_009c98d0(local_9c);
  }
  local_8 = 0xffffffff;
  FUN_006703d0();
LAB_0080a0f1:
  FUN_00809ad0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0080a110 @ 0080a110 (587 bytes) ---

undefined4 FUN_0080a110(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *_Str;
  long lVar6;
  short sVar7;
  undefined1 local_4c [4];
  undefined4 local_48;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b6c9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  sVar7 = (short)param_1;
  iVar3 = (int)(short)param_1;
  FUN_00603a70(iVar3);
  iVar3 = FUN_00624c70(iVar3);
  uVar5 = param_2;
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  param_2 = (**(code **)(*DAT_00d7c4e4 + 0x98))(param_2);
  if (param_2 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  *(short *)(local_14 + 0xa4) = sVar7;
  *(undefined4 *)(local_14 + 0xa8) = uVar5;
  param_1 = (int *)0x0;
  cVar2 = FUN_006d6e20(&param_1,0x82a,"..\\ElfSendWnd.cpp");
  if (cVar2 != '\0') {
    if (*(uint *)(iVar3 + 0x238) < 0x10) {
      iVar3 = iVar3 + 0x224;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x224);
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x269a);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    iVar1 = *param_1;
    uVar5 = FUN_004fea80("%s : %s",iVar4,iVar3,DAT_00d44290,1);
    (**(code **)(iVar1 + 0x48))(uVar5);
  }
  cVar2 = FUN_006d6e20(&param_1,0x7e4,"..\\ElfSendWnd.cpp");
  if (cVar2 != '\0') {
    if (*(uint *)(param_2 + 0x54) < 0x10) {
      iVar3 = param_2 + 0x40;
    }
    else {
      iVar3 = *(int *)(param_2 + 0x40);
    }
    iVar4 = *param_1;
    uVar5 = FUN_004fea80(&DAT_00c4f13c,iVar3,DAT_00d44290,1);
    (**(code **)(iVar4 + 0x48))(uVar5);
  }
  param_1 = (int *)0x0;
  cVar2 = FUN_0070b390(&param_1,0x7f8,"..\\ElfSendWnd.cpp");
  if (cVar2 != '\0') {
    iVar3 = FUN_009c6840(local_4c,0);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      _Str = (char *)(iVar3 + 4);
    }
    else {
      _Str = *(char **)(iVar3 + 4);
    }
    lVar6 = _atol(_Str);
    sVar7 = (short)lVar6;
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    if (sVar7 < 0xb) {
      if (sVar7 < 1) {
        sVar7 = 1;
      }
    }
    else {
      sVar7 = 10;
    }
    uVar5 = FUN_004fea80(&DAT_00c48228,(int)sVar7);
    FUN_00409840(uVar5);
    local_8 = 0;
    FUN_009c98d0(local_30);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
  }
  FUN_00809ad0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0080a370 @ 0080a370 (159 bytes) ---

undefined4 __thiscall FUN_0080a370(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *param_2;
  if (iVar1 < 0xfa) {
    if (iVar1 == 0xf9) {
      if ((short)param_1[0x29] == (short)param_2[1]) {
        (**(code **)(*param_1 + 0x5c))(0);
        return 1;
      }
    }
    else if (iVar1 == 0xf7) {
      cVar2 = FUN_0080a110((short)param_2[1],param_2[2]);
      if (cVar2 != '\0') {
        (**(code **)(*param_1 + 0x5c))(1);
        return 1;
      }
    }
    else if (iVar1 == 0xf8) {
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        FUN_0080a110((short)param_2[1],param_2[2]);
        return 1;
      }
    }
  }
  else if (iVar1 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return 1;
}



// --- FUN_0080a410 @ 0080a410 (26 bytes) ---

short FUN_0080a410(short param_1)

{
  if (0 < param_1) {
    return param_1 + 3;
  }
  return -1;
}



// --- FUN_0080a430 @ 0080a430 (26 bytes) ---

short FUN_0080a430(short param_1)

{
  if (0 < param_1) {
    return param_1 + 7;
  }
  return -1;
}



// --- FUN_0080a450 @ 0080a450 (21 bytes) ---

void __thiscall FUN_0080a450(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xd4) = param_2;
  FUN_009ce170();
  return;
}



// --- FUN_0080a470 @ 0080a470 (41 bytes) ---

undefined4 * __thiscall FUN_0080a470(undefined4 *param_1,undefined2 param_2)

{
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *param_1 = CSetRateDlg::vftable;
  DAT_00d77240 = param_1;
  return param_1;
}



// --- FUN_0080a4c0 @ 0080a4c0 (24 bytes) ---

undefined4 * __fastcall FUN_0080a4c0(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CUseItem2SpellAA::vftable;
  DAT_00d77244 = param_1;
  return param_1;
}



// --- FUN_0080a4e0 @ 0080a4e0 (38 bytes) ---

void __thiscall FUN_0080a4e0(int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  *(undefined2 *)(param_1 + 0xd0) = param_2;
  *(undefined2 *)(param_1 + 0xd2) = param_3;
  *(undefined4 *)(param_1 + 0xd4) = param_4;
  return;
}



// --- FUN_0080a530 @ 0080a530 (3 bytes) ---

void FUN_0080a530(void)

{
  return;
}



// --- FUN_0080a540 @ 0080a540 (154 bytes) ---

void __fastcall FUN_0080a540(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  
  iVar5 = 4;
  if (DAT_00d7573c == 0) {
    FUN_005ef380();
  }
  iVar1 = FUN_00a32470(2);
  if (iVar1 != 0) {
    iVar5 = 5;
  }
  if (DAT_00d7573c == 0) {
    FUN_005ef380();
  }
  iVar1 = FUN_00a32470(2);
  if ((iVar1 != 0) && (iVar1 = 0, iVar5 != 0)) {
    puVar4 = (undefined2 *)(param_1 + 0x126);
    do {
      iVar3 = 0;
      uVar2 = 0;
      do {
        iVar3 = iVar3 + (iVar1 * 2 + 2U & 0xffff);
        if (uVar2 < 0xf) {
          if (9 < uVar2) {
            iVar3 = iVar3 + 3;
          }
        }
        else {
          iVar3 = iVar3 + 7;
        }
        *puVar4 = (short)iVar3;
        uVar2 = uVar2 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar2 != 0x14);
      iVar1 = iVar1 + 1;
    } while (iVar1 != iVar5);
  }
  return;
}



// --- FUN_0080a5e0 @ 0080a5e0 (455 bytes) ---

undefined4 __thiscall FUN_0080a5e0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0xc0);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xc4) - iVar1 >> 2) <= uVar2)) {
      uVar2 = 0;
      while( true ) {
        iVar1 = *(int *)(param_1 + 0xd0);
        if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd4) - iVar1 >> 2) <= uVar2)) {
          uVar2 = 0;
          while( true ) {
            iVar1 = *(int *)(param_1 + 0xe0);
            if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar1 >> 2) <= uVar2)) {
              uVar2 = 0;
              while( true ) {
                iVar1 = *(int *)(param_1 + 0xf0);
                if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf4) - iVar1 >> 2) <= uVar2)) {
                  if (DAT_00d7573c == 0) {
                    FUN_005ef380();
                  }
                  iVar1 = FUN_00a32470(2);
                  if (iVar1 != 0) {
                    for (uVar2 = 0;
                        (iVar1 = *(int *)(param_1 + 0x100), iVar1 != 0 &&
                        (uVar2 < (uint)(*(int *)(param_1 + 0x104) - iVar1 >> 2))); uVar2 = uVar2 + 1
                        ) {
                      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x104) - iVar1 >> 2) <= uVar2))
                      {
                        FUN_004dd294();
                      }
                      if (*(int *)(*(int *)(param_1 + 0x100) + uVar2 * 4) == param_2) {
                        return 10;
                      }
                    }
                  }
                  return 0xffff;
                }
                if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf4) - iVar1 >> 2) <= uVar2)) {
                  FUN_004dd294();
                }
                if (*(int *)(*(int *)(param_1 + 0xf0) + uVar2 * 4) == param_2) break;
                uVar2 = uVar2 + 1;
              }
              return 8;
            }
            if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar1 >> 2) <= uVar2)) {
              FUN_004dd294();
            }
            if (*(int *)(*(int *)(param_1 + 0xe0) + uVar2 * 4) == param_2) break;
            uVar2 = uVar2 + 1;
          }
          return 6;
        }
        if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd4) - iVar1 >> 2) <= uVar2)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(param_1 + 0xd0) + uVar2 * 4) == param_2) break;
        uVar2 = uVar2 + 1;
      }
      return 4;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xc4) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 0xc0) + uVar2 * 4) == param_2) break;
    uVar2 = uVar2 + 1;
  }
  return 2;
}



// --- FUN_0080a7b0 @ 0080a7b0 (92 bytes) ---

uint FUN_0080a7b0(undefined4 param_1,uint param_2,undefined4 param_3,short param_4)

{
  short sVar1;
  short sVar2;
  
  if ((short)param_2 <= (short)param_3) {
    return param_2 & 0xffff0000;
  }
  sVar1 = FUN_0080f540(param_1,param_2);
  sVar2 = FUN_0080f540(param_1,param_3);
  return ((int)(short)(sVar1 - sVar2) * (int)param_4) / 100;
}



// --- FUN_0080a810 @ 0080a810 (72 bytes) ---

undefined4 * __thiscall FUN_0080a810(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_009ce420();
  *(undefined1 *)(param_1 + 0x34) = param_3;
  *param_1 = CCheckSetAADlg::vftable;
  param_1[0x35] = param_2;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0xf;
  *(undefined1 *)(param_1 + 0x37) = 0;
  DAT_00d7723c = param_1;
  return param_1;
}



// --- FUN_0080a860 @ 0080a860 (75 bytes) ---

void __fastcall FUN_0080a860(undefined4 *param_1)

{
  *param_1 = CCheckSetAADlg::vftable;
  DAT_00d7723c = 0;
  if (0xf < (uint)param_1[0x3c]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x37]);
  }
  param_1[0x3c] = 0xf;
  param_1[0x3b] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  FUN_009ce120();
  return;
}



// --- FUN_0080a8b0 @ 0080a8b0 (202 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_0080a8b0(int *param_1,int param_2)

{
  char *******_Str;
  uint uVar1;
  undefined1 local_2c [4];
  char *******local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b6e8;
  local_10 = ExceptionList;
  if (param_2 != 0) {
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0xa4))();
    ExceptionList = local_10;
    return;
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (char *******)((uint)local_28[0] & 0xffffff00);
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_009cf100(local_2c);
  _Str = local_28[0];
  if (local_14 < 0x10) {
    _Str = (char *******)local_28;
  }
  uVar1 = _atol((char *)_Str);
  if ((-1 < (short)uVar1) && ((short)uVar1 <= (short)param_1[0x34])) {
    FUN_00637060(uVar1 & 0xffff);
    (**(code **)(*param_1 + 0xa4))();
  }
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28[0]);
}



// --- FUN_0080a980 @ 0080a980 (101 bytes) ---

void __thiscall FUN_0080a980(int *param_1,int param_2)

{
  if (param_2 == 0) {
    if (param_1[0x3b] != 0) {
      FUN_009cf090(param_1 + 0x36);
      FUN_004096a0(&DAT_00c4f132,0);
      FUN_009ce170();
      return;
    }
    FUN_00637000(param_1[0x35],(char)param_1[0x34]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0080a9f0 @ 0080a9f0 (46 bytes) ---

void __thiscall FUN_0080a9f0(int param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_004095b0(param_2,0,0xffffffff);
  *(undefined1 *)(param_1 + 0xd0) = param_3;
  FUN_009ce170();
  return;
}



// --- FUN_0080aa20 @ 0080aa20 (196 bytes) ---

void __thiscall FUN_0080aa20(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b6fa;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    ExceptionList = &local_10;
    FUN_004096a0(&DAT_00c4f132,0);
    iVar4 = param_1[0x35];
    uVar2 = (uint)*(ushort *)((int)param_1 + 0xd2);
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = 0;
    puVar5 = local_34;
    uVar1 = (uint)*(ushort *)(param_1 + 0x34);
    uVar3 = 0;
    local_8 = 0;
    FUN_00604210(0,uVar1,uVar2,iVar4,puVar5,0,0,0);
    FUN_006980e0(uVar3,uVar1,uVar2,iVar4,puVar5,uVar6,uVar7,uVar8);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  local_8 = 0xffffffff;
  local_18 = 0x199;
  local_14 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_18);
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_0080aaf0 @ 0080aaf0 (424 bytes) ---

void FUN_0080aaf0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 ***pppuVar5;
  int iVar6;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 **local_30 [5];
  uint local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b71f;
  local_10 = ExceptionList;
  if (DAT_00d77240 != (int *)0x0) {
    ExceptionList = &local_10;
    FUN_009ce170();
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  piVar2 = (int *)FUN_00401370(0xd8);
  local_8 = 0;
  local_14 = piVar2;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_009ce420();
    *piVar2 = (int)CSetRateDlg::vftable;
    *(undefined2 *)(piVar2 + 0x34) = 100;
    DAT_00d77240 = piVar2;
  }
  local_8 = 0xffffffff;
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26a1);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_00409840(iVar3);
    local_8 = 1;
    uVar4 = FUN_004fea80("0-%hd",100);
    FUN_004ff500(local_34,uVar4);
    local_18 = 0;
    local_14 = (int *)0x0;
    pppuVar5 = (undefined4 ***)local_30[0];
    if (local_1c < 0x10) {
      pppuVar5 = local_30;
    }
    FUN_00409840(pppuVar5);
    local_8._0_1_ = 2;
    cVar1 = FUN_009d02a0(local_50,&local_18,3,0,3,0,100,0);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
    if (cVar1 == '\0') {
      (**(code **)(*piVar2 + 0xa4))();
    }
    else {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      FUN_009ce5a0(iVar6,iVar3,0);
      FUN_009ce170();
      *(undefined1 *)((int)piVar2 + 0xbe) = 1;
    }
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0080aca0 @ 0080aca0 (1477 bytes) ---

void FUN_0080aca0(undefined4 param_1)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte bVar8;
  float10 fVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined1 local_8c [28];
  undefined1 local_70 [28];
  undefined1 local_54 [4];
  undefined4 ******local_50 [5];
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined1 *local_28;
  float local_24;
  float local_20;
  int local_1c;
  uint local_18;
  char local_12;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b74f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  sVar2 = FUN_0080a5e0(param_1);
  if (sVar2 < 0) {
    ExceptionList = local_10;
    return;
  }
  local_1c = (int)sVar2;
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0xd4) < (int)sVar2) {
    local_30 = 2;
    local_2c = 0x268d;
    local_28 = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_30);
    ExceptionList = local_10;
    return;
  }
  puVar12 = &param_1;
  piVar11 = &local_2c;
  local_12 = '\0';
  local_11 = '\0';
  FUN_00604210(piVar11,puVar12);
  FUN_006fb9a0(piVar11,puVar12);
  iVar4 = FUN_00604210();
  iVar3 = *(int *)(iVar4 + 0x448);
  if ((local_2c == 0) || (local_2c != iVar4 + 0x444)) {
    FUN_004dd294();
  }
  if (local_28 != (undefined1 *)iVar3) {
    if (local_2c == 0) {
      FUN_004dd294();
    }
    if (local_28 == (undefined1 *)*(int *)(local_2c + 4)) {
      FUN_004dd294();
    }
    if (*(short *)((int)local_28 + 0x10) < 0xf) {
      iVar3 = FUN_0087bd80();
      uVar1 = local_18;
      if (*(short *)(iVar3 + 4) < 10) goto LAB_0080b022;
      sVar2 = FUN_0080a410(sVar2);
      local_1c = (int)sVar2;
      iVar3 = FUN_00604210();
      if (*(int *)(iVar3 + 0xd4) < (int)sVar2) goto LAB_0080aed9;
      iVar3 = FUN_0087bd80();
      if (*(short *)(iVar3 + 4) == 10) {
        (**(code **)(*DAT_00d7c4e4 + 100))(0xb8);
        local_18 = FUN_004dcc30();
        local_18 = local_18 & 0xffff;
        iVar3 = FUN_00604210();
        piVar11 = DAT_00d7c4e4;
        if (0 < *(int *)(iVar3 + 0xe0)) {
          iVar3 = FUN_00604210();
          local_24 = (float)(*(int *)(iVar3 + 0xe4) + -1);
          local_20 = (float)(int)local_24;
          fVar9 = (float10)(**(code **)(*piVar11 + 100))(0x1cd);
          local_24 = (float)fVar9;
          FUN_00604210();
          sVar2 = FUN_004dcc30();
          local_18 = CONCAT22(local_18._2_2_,(short)local_18 + sVar2);
        }
        if ((short)local_18 <= *(short *)(uVar1 + 0x11c)) {
          local_2c = 0x2eb1;
          goto LAB_0080afee;
        }
        local_12 = '\x01';
      }
      piVar11 = DAT_00d7c4e4;
      iVar3 = FUN_0087bd80();
      local_24 = (float)(int)*(short *)(iVar3 + 4);
      fVar9 = (float10)(**(code **)(*piVar11 + 100))(0xb9);
      bVar8 = fVar9 < (float10)local_24 |
              (byte)((ushort)((ushort)(fVar9 == (float10)local_24) << 0xe) >> 8);
    }
    else {
      iVar3 = FUN_00604210();
      uVar1 = local_18;
      if (*(int *)(iVar3 + 0x1c) < 0x5b) {
        local_2c = 0x234a;
        goto LAB_0080afee;
      }
      sVar2 = FUN_0080a430(sVar2);
      local_1c = (int)sVar2;
      iVar3 = FUN_00604210();
      if (*(int *)(iVar3 + 0xd4) < (int)sVar2) {
LAB_0080aed9:
        local_30 = 2;
        local_2c = 0x268d;
        local_28 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_30);
        ExceptionList = local_10;
        return;
      }
      iVar3 = FUN_0087bd80();
      if (*(short *)(iVar3 + 4) == 0xf) {
        (**(code **)(*DAT_00d7c4e4 + 100))(0x183);
        local_18 = FUN_004dcc30();
        local_18 = local_18 & 0xffff;
        iVar3 = FUN_00604210();
        piVar11 = DAT_00d7c4e4;
        if (0 < *(int *)(iVar3 + 0xe0)) {
          iVar3 = FUN_00604210();
          local_20 = (float)(*(int *)(iVar3 + 0xe4) + -1);
          local_24 = (float)(int)local_20;
          fVar9 = (float10)(**(code **)(*piVar11 + 100))(0x1ce);
          local_20 = (float)fVar9;
          FUN_00604210();
          sVar2 = FUN_004dcc30();
          local_18 = CONCAT22(local_18._2_2_,(short)local_18 + sVar2);
        }
        if ((short)local_18 <= *(short *)(uVar1 + 0x11e)) {
          local_2c = 0x366d;
          goto LAB_0080afee;
        }
        local_11 = '\x01';
      }
      piVar11 = DAT_00d7c4e4;
      iVar3 = FUN_0087bd80();
      local_24 = (float)(int)*(short *)(iVar3 + 4);
      fVar9 = (float10)(**(code **)(*piVar11 + 100))(0x184);
      bVar8 = fVar9 < (float10)local_24 |
              (byte)((ushort)((ushort)(fVar9 == (float10)local_24) << 0xe) >> 8);
    }
    if ((POPCOUNT(bVar8) & 1U) != 0) {
      local_2c = 0x268e;
LAB_0080afee:
      local_30 = 2;
      local_28 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_30);
      ExceptionList = local_10;
      return;
    }
  }
LAB_0080b022:
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x34))(param_1);
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return;
  }
  iVar3 = iVar3 + 0x44;
  FUN_00409770(iVar3);
  local_8 = 0;
  FUN_0065b4a0(1,10);
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x268b);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    iVar4 = iVar4 + 4;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x215b);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    iVar5 = iVar5 + 4;
  }
  else {
    iVar5 = *(int *)(iVar5 + 4);
  }
  uVar6 = FUN_004fea80("%s %hd %s",iVar5,local_1c,iVar4);
  FUN_005efb80(uVar6);
  FUN_00409840(&DAT_00c4f132);
  local_8._0_1_ = 1;
  if (local_11 == '\0') {
    if (local_12 == '\0') goto LAB_0080b13f;
    FUN_004095b0(local_54,0,0xffffffff);
    FUN_004095b0(iVar3,0,0xffffffff);
    FUN_0065b4a0(1,10);
    uVar6 = 0x2eae;
  }
  else {
    FUN_004095b0(local_54,0,0xffffffff);
    FUN_004095b0(iVar3,0,0xffffffff);
    FUN_0065b4a0(1,10);
    uVar6 = 0x366a;
  }
  uVar6 = FUN_005f96d0(uVar6);
  FUN_005efb80(uVar6);
LAB_0080b13f:
  if (DAT_00d7723c == 0) {
    local_24 = (float)FUN_00401370(0xf8);
    local_8._0_1_ = 2;
    if (local_24 == 0.0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0080a810(param_1,1);
    }
    local_8._0_1_ = 1;
    if (iVar3 != 0) {
      local_38 = 0;
      local_34 = 0;
      if (local_3c < 0x10) {
        local_50[0] = local_50;
      }
      FUN_00409840(local_50[0]);
      local_8._0_1_ = 3;
      FUN_009d02a0(local_8c,&local_38,3,0,1,0,0,0);
      local_8._0_1_ = 1;
      FUN_006703d0();
      FUN_0080a9f0(local_70,1);
      uVar10 = 0;
      uVar6 = FUN_005f96d0(0x24f);
      uVar7 = FUN_005f96d0(0x127);
      FUN_009ce5a0(uVar7,uVar6,uVar10);
      FUN_009ce170();
      *(undefined1 *)(iVar3 + 0xbe) = 1;
    }
  }
  else {
    FUN_009cf090(local_54);
    *(undefined4 *)(DAT_00d7723c + 0xd4) = param_1;
    FUN_009ce170();
    FUN_0080a9f0(local_70,1);
  }
  FUN_006703d0();
  FUN_006703d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0080b270 @ 0080b270 (620 bytes) ---

void FUN_0080b270(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 local_74 [28];
  undefined1 local_58 [4];
  undefined4 **local_54 [5];
  uint local_40;
  undefined1 local_3c [4];
  undefined1 local_38;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b77c;
  local_10 = ExceptionList;
  puVar8 = &param_1;
  piVar5 = &local_18;
  ExceptionList = &local_10;
  FUN_00604210(piVar5,puVar8);
  FUN_006fb9a0(piVar5,puVar8);
  iVar2 = FUN_00604210();
  iVar3 = *(int *)(iVar2 + 0x448);
  if ((local_18 == 0) || (local_18 != iVar2 + 0x444)) {
    FUN_004dd294();
  }
  iVar2 = local_14;
  if (local_14 != iVar3) {
    if (local_18 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(local_18 + 4)) {
      FUN_004dd294();
    }
    if (10 < *(short *)(iVar2 + 0x10)) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x34))(param_1);
      if (iVar3 != 0) {
        FUN_0080f690(local_58,10,iVar3 + 0x44);
        local_8 = 0;
        FUN_0065b4a0(1,10);
        if (iVar2 == *(int *)(local_18 + 4)) {
          FUN_004dd294();
        }
        if (*(short *)(iVar2 + 0x10) < 0x10) {
          uVar6 = 0x2eaf;
        }
        else {
          uVar6 = 0x366b;
        }
        uVar6 = FUN_005f96d0(uVar6);
        FUN_005efb80(uVar6);
        local_24 = 0xf;
        local_28 = 0;
        local_38 = 0;
        FUN_004095b0(iVar3 + 0x44,0,0xffffffff);
        local_8._0_1_ = 1;
        FUN_0065b4a0(1,10);
        if (iVar2 == *(int *)(local_18 + 4)) {
          FUN_004dd294();
        }
        if (*(short *)(iVar2 + 0x10) < 0x10) {
          uVar6 = 0x2eb2;
        }
        else {
          uVar6 = 0x366e;
        }
        uVar6 = FUN_005f96d0(uVar6);
        FUN_005efb80(uVar6);
        if (DAT_00d7723c == 0) {
          local_14 = FUN_00401370(0xf8);
          local_8._0_1_ = 2;
          if (local_14 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_0080a810(param_1,0);
          }
          local_8._0_1_ = 1;
          uVar1 = (undefined1)local_8;
          local_8._0_1_ = 1;
          if (iVar3 != 0) {
            local_20 = 0;
            local_1c = 0;
            if (local_40 < 0x10) {
              local_54[0] = local_54;
            }
            FUN_00409840(local_54[0]);
            local_8._0_1_ = 3;
            FUN_009d02a0(local_74,&local_20,3,0,8,0,0,0);
            local_8._0_1_ = 1;
            FUN_006703d0();
            FUN_0080a9f0(local_3c,0);
            uVar7 = 0;
            uVar6 = FUN_005f96d0(0x24f);
            uVar4 = FUN_005f96d0(0x127);
            FUN_009ce5a0(uVar4,uVar6,uVar7);
            FUN_009ce170();
            *(undefined1 *)(iVar3 + 0xbe) = 1;
            uVar1 = (undefined1)local_8;
          }
        }
        else {
          FUN_009cf090(local_58);
          *(undefined4 *)(DAT_00d7723c + 0xd4) = param_1;
          FUN_009ce170();
          FUN_0080a9f0(local_3c,0);
          uVar1 = (undefined1)local_8;
        }
        local_8._0_1_ = uVar1;
        FUN_006703d0();
        FUN_006703d0();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0080b4e0 @ 0080b4e0 (940 bytes) ---

void __thiscall FUN_0080b4e0(int param_1,int param_2)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined1 local_64 [28];
  undefined1 local_48 [4];
  undefined4 ***local_44 [5];
  uint local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b7a1;
  local_10 = ExceptionList;
  uVar5 = (uint)*(ushort *)(param_1 + 0x124);
  uVar11 = (uint)*(ushort *)(param_1 + 0x122);
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_00604210(uVar11,uVar5);
  iVar6 = FUN_00694510(uVar11,uVar5);
  if ((((iVar6 != 0) &&
       (iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar6 + 0x5c)), iVar6 != 0)) &&
      (*(int *)(iVar6 + 0xb4) == 0x16)) &&
     ((iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(iVar6 + 0x184)), iVar6 != 0 &&
      (cVar3 = FUN_00745a20(), cVar3 == '\0')))) {
    uVar5 = 0;
    iVar7 = FUN_009d2a70();
    if (iVar7 != 0) {
      do {
        if ((*(int *)(iVar6 + 0x70) == 0) ||
           ((uint)(*(int *)(iVar6 + 0x74) - *(int *)(iVar6 + 0x70) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        piVar1 = *(int **)(*(int *)(iVar6 + 0x70) + uVar5 * 4);
        if ((piVar1 != (int *)0x0) && (*piVar1 == 0x77b)) {
          puVar13 = &param_2;
          puVar12 = &local_20;
          FUN_00604210(puVar12,puVar13);
          FUN_006fb9a0(puVar12,puVar13);
          local_2c = FUN_00604210();
          local_28 = *(undefined4 *)(local_2c + 0x448);
          local_2c = local_2c + 0x444;
          cVar3 = FUN_006237b0(&local_2c);
          if (cVar3 != '\0') {
            sVar4 = FUN_0080f4c0(param_2);
            local_18 = (int)sVar4;
            if ((float)local_18 < (float)piVar1[1] != ((float)local_18 == (float)piVar1[1])) {
              iVar7 = FUN_0087bd80();
              sVar4 = FUN_0080f3a0(*(undefined2 *)(iVar7 + 4));
              local_18 = (int)sVar4;
              if ((float)local_18 < (float)piVar1[2] != ((float)local_18 == (float)piVar1[2])) {
                iVar7 = FUN_0087bd80();
                sVar4 = FUN_0080f3a0(*(undefined2 *)(iVar7 + 4));
                if (0 < sVar4) {
                  iVar7 = FUN_0087bd80();
                  local_18 = (int)*(short *)(iVar7 + 4);
                  if ((float)piVar1[3] < (float)local_18) {
                    uVar8 = FUN_005f96d0(0x3abb);
                    FUN_00409840(uVar8);
                    local_8 = 0;
                    uVar9 = FUN_004dcc30();
                    uVar10 = FUN_004dcc30(uVar9);
                    iVar7 = FUN_0087bd80(uVar10);
                    iVar6 = local_14;
                    uVar8 = param_2;
                    sVar4 = FUN_0080a7b0(param_2,*(undefined2 *)(iVar7 + 4),uVar10,uVar9);
                    sVar4 = FUN_004dcc30((int)sVar4);
                    FUN_004ff500(local_48,"%hd,%hd",(int)sVar4);
                    if (DAT_00d77244 == 0) {
                      param_2 = FUN_00401370(0xd8);
                      local_8._0_1_ = 1;
                      if (param_2 == 0) {
                        iVar7 = 0;
                      }
                      else {
                        iVar7 = FUN_0080a4c0();
                      }
                      local_8._0_1_ = 0;
                      uVar2 = (undefined1)local_8;
                      local_8._0_1_ = 0;
                      if (iVar7 != 0) {
                        local_2c = 0;
                        local_28 = 0;
                        if (local_30 < 0x10) {
                          local_44[0] = local_44;
                        }
                        FUN_00409840(local_44[0]);
                        local_8._0_1_ = 2;
                        FUN_009d02a0(local_64,&local_2c,3,0,8,0,0,0);
                        local_8._0_1_ = 0;
                        FUN_006703d0();
                        FUN_0080a4e0(*(undefined2 *)(iVar6 + 0x122),*(undefined2 *)(iVar6 + 0x124),
                                     uVar8);
                        uVar10 = 0;
                        uVar8 = FUN_005f96d0(0x24f);
                        uVar9 = FUN_005f96d0(0x127);
                        FUN_009ce5a0(uVar9,uVar8,uVar10);
                        FUN_009ce170();
                        uVar2 = (undefined1)local_8;
                      }
                      local_8._0_1_ = uVar2;
                      FUN_006703d0();
                      ExceptionList = local_10;
                      return;
                    }
                    FUN_0080a4e0(*(undefined2 *)(iVar6 + 0x122),*(undefined2 *)(iVar6 + 0x124),uVar8
                                );
                    FUN_009cf090(local_48);
                    FUN_009ce170();
                    FUN_006703d0();
                    ExceptionList = local_10;
                    return;
                  }
                }
              }
            }
          }
        }
        uVar5 = uVar5 + 1;
        uVar11 = FUN_009d2a70();
      } while (uVar5 < uVar11);
    }
    local_24 = 2;
    local_20 = 0x3abd;
    local_1c = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
    local_2c = 0x199;
    local_28 = 0;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_2c);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0080b890 @ 0080b890 (250 bytes) ---

undefined4 * __fastcall FUN_0080b890(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b807;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CSpellAAWnd::vftable;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  local_8._0_1_ = 5;
  local_8._1_3_ = 0;
  iVar1 = FUN_00b28680();
  param_1[0x44] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x44] + 4) = param_1[0x44];
  *(undefined4 *)param_1[0x44] = param_1[0x44];
  *(undefined4 *)(param_1[0x44] + 8) = param_1[0x44];
  param_1[0x45] = 0;
  local_8 = CONCAT31(local_8._1_3_,6);
  param_1[0x46] = 0;
  *(undefined2 *)((int)param_1 + 0x122) = 0xffff;
  *(undefined2 *)(param_1 + 0x49) = 0xffff;
  param_1[0x2e] = 0;
  FUN_009c0290(0x5d);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0080b990 @ 0080b990 (100 bytes) ---

void __fastcall FUN_0080b990(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0b86d;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CSpellAAWnd::vftable;
  local_8 = 6;
  local_14 = param_1;
  FUN_009bfbd0("SPELLAA");
  local_8 = CONCAT31(local_8._1_3_,5);
  FUN_006a33a0(local_1c,param_1 + 0x43,*(undefined4 *)param_1[0x44],param_1 + 0x43,
               (undefined4 *)param_1[0x44]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x44]);
}



// --- FUN_0080bae0 @ 0080bae0 (735 bytes) ---

undefined4 __thiscall FUN_0080bae0(int param_1,uint param_2)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *local_2c;
  char *local_28;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b88f;
  local_10 = ExceptionList;
  if (*(short *)(param_1 + 0x122) != -1) {
    return 0;
  }
  uVar5 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if ((((0x1194 < uVar5) && (uVar5 < 0x119c)) || ((0x157c < uVar5 && (uVar5 < 0x1584)))) ||
     (uVar5 - 0x1965 < 7)) {
    uVar5 = uVar5 - 300;
  }
  param_2 = param_2 & 0xffffff;
  ExceptionList = &local_10;
  local_1c = param_1;
  local_14 = uVar5;
  FUN_0080f720(3,(int)&param_2 + 3);
  local_8 = 0;
  puVar2 = (undefined1 *)FUN_009d4110();
  if (puVar2 == (undefined1 *)0x0) {
    if ((local_2c == (char *)0x0) || (local_28 == local_2c)) {
      FUN_004dd294();
    }
    *local_2c = '\x06';
    if ((uint)((int)local_28 - (int)local_2c) < 2) {
      FUN_004dd294();
    }
    local_2c[1] = '\x04';
    if ((uint)((int)local_28 - (int)local_2c) < 3) {
      FUN_004dd294();
    }
    local_2c[2] = '\x06';
    uVar5 = local_14;
  }
  else if (puVar2 == &DAT_00000001) {
    if ((local_2c == (char *)0x0) || (local_28 == local_2c)) {
      FUN_004dd294();
    }
    *local_2c = '\x04';
    if ((uint)((int)local_28 - (int)local_2c) < 2) {
      FUN_004dd294();
    }
    local_2c[1] = '\x06';
    if ((uint)((int)local_28 - (int)local_2c) < 3) {
      FUN_004dd294();
    }
    local_2c[2] = '\x04';
    uVar5 = local_14;
  }
  else {
    if (puVar2 != (undefined1 *)0x2) {
      FUN_006b4ab0();
      ExceptionList = local_10;
      return 0;
    }
    puVar2 = (undefined1 *)FUN_005f9320(0);
    *puVar2 = 6;
    puVar2 = (undefined1 *)FUN_005f9320(1);
    *puVar2 = 4;
    puVar2 = (undefined1 *)FUN_005f9320(2);
    *puVar2 = 6;
  }
  if (uVar5 < 0x1069) {
LAB_0080bc55:
    if (0x1450 < uVar5) {
      if ((local_2c == (char *)0x0) || (local_28 + -(int)local_2c < (char *)0x2)) {
        FUN_004dd294();
      }
      if (uVar5 <= (int)local_2c[1] + 0x1451U) goto LAB_0080bcaa;
    }
    if (uVar5 < 0x1839) goto LAB_0080bd86;
    if ((local_2c == (char *)0x0) || ((uint)((int)local_28 - (int)local_2c) < 3)) {
      FUN_004dd294();
    }
    if ((int)local_2c[2] + 0x1839U < uVar5) goto LAB_0080bd86;
  }
  else {
    if ((local_2c == (char *)0x0) || (local_28 + -(int)local_2c == (char *)0x0)) {
      FUN_004dd294();
    }
    if ((int)*local_2c + 0x1069U < uVar5) goto LAB_0080bc55;
  }
LAB_0080bcaa:
  param_2 = 0;
  cVar1 = FUN_006e3e40(&param_2,uVar5,"..\\SpellAAWnd.cpp");
  if ((cVar1 != '\0') && (uVar5 = *(uint *)(param_2 + 0x1c), uVar5 != 0)) {
    puVar7 = &param_2;
    puVar2 = local_20;
    param_2 = uVar5;
    FUN_00604210(puVar2,puVar7);
    FUN_006fb9a0(puVar2,puVar7);
    local_18 = FUN_00604210();
    local_14 = *(uint *)(local_18 + 0x448);
    local_18 = local_18 + 0x444;
    cVar1 = FUN_006237b0(&local_18);
    if (cVar1 != '\0') {
      iVar3 = FUN_0087bd80();
      if (*(short *)(iVar3 + 4) < 0x10) {
        iVar3 = FUN_0087bd80();
        if (*(short *)(iVar3 + 4) < 0xb) goto LAB_0080bd86;
        uVar4 = FUN_00409840(&DAT_00c4f132);
        local_8 = CONCAT31(local_8._1_3_,2);
        uVar6 = 0xf;
      }
      else {
        uVar4 = FUN_00409840(&DAT_00c4f132);
        local_8 = CONCAT31(local_8._1_3_,1);
        uVar6 = 0x10;
      }
      FUN_006d23b0(uVar6,uVar5,uVar4,0,0,0,0xffffffff);
      FUN_006703d0();
    }
  }
LAB_0080bd86:
  if (local_2c != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  return 1;
}



