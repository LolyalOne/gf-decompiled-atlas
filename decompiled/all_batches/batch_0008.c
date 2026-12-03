// === GrandFantasia.exe FULL DECOMPILE batch_0008.c (funcs 281..320 / 52225) ===

// --- FUN_00408dc0 @ 00408dc0 (177 bytes) ---

void FUN_00408dc0(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  if (param_1 < *(uint *)(iVar2 + 8)) {
    FUN_004083d0(*(undefined4 *)(iVar2 + 4),param_1);
    return;
  }
  if (param_1 < 0x40001) {
    if (DAT_00d6eec5 == '\0') {
      FUN_0040a350();
      uVar1 = FUN_0040a460();
      FUN_004083d0(uVar1,param_1);
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    if (iVar2 == 0) {
      iVar2 = FUN_0040a460();
    }
    FUN_004083d0(iVar2,param_1);
    return;
  }
  if (DAT_00d6eec5 == '\0') {
    FUN_0040a350();
    uVar1 = FUN_0040a460();
    FUN_00408c80(uVar1,param_1);
    return;
  }
  iVar2 = *(int *)(iVar2 + 4);
  if (iVar2 == 0) {
    iVar2 = FUN_0040a460();
  }
  FUN_00408c80(iVar2,param_1);
  return;
}



// --- FUN_00408e80 @ 00408e80 (438 bytes) ---

void __thiscall
FUN_00408e80(undefined4 param_1,undefined4 *param_2,code *param_3,int param_4,char param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedd48;
  local_10 = ExceptionList;
  if ((param_5 == '\0') && (DAT_00d60464 == 0)) {
    if (param_2 != (undefined4 *)0x0) {
      ExceptionList = &local_10;
      (*param_3)(param_2,param_1);
      ExceptionList = local_10;
      return;
    }
  }
  else {
    iVar3 = ((uint)param_2 >> 0xd & 0xffff) * 2 + 0x84;
    uVar1 = *(ushort *)(iVar3 + DAT_00d60464);
    uVar4 = (uint)param_2 >> 0x16 & 0x380;
    if ((((uVar4 ^ uVar1) & 0x380) == 0) &&
       (uVar5 = uVar1 & 0x7f, ExceptionList = &local_10, (uVar1 & 0x7f) != 0)) {
LAB_00408f6a:
      if ((param_5 == '\0') && (param_4 == 0)) {
        *param_2 = 0;
        FUN_00402400(param_2,param_2,1);
        ExceptionList = local_10;
        return;
      }
      FUN_004069e0(param_2,uVar5);
      ExceptionList = local_10;
      return;
    }
    if ((*(int *)(DAT_00d60464 + ((uint)param_2 >> 0x1b) * 4) == 0) ||
       (iVar2 = *(int *)(*(int *)(DAT_00d60464 + ((uint)param_2 >> 0x1b) * 4) +
                        ((uint)param_2 >> 0xd & 0x3fff) * 4), iVar2 == 0)) {
      if (param_2 != (undefined4 *)0x0) {
        ExceptionList = &local_10;
        (*param_3)(param_2);
        ExceptionList = local_10;
        return;
      }
    }
    else {
      uVar5 = (uint)*(byte *)(iVar2 + 0x16);
      ExceptionList = &local_10;
      *(ushort *)(iVar3 + DAT_00d60464) = (ushort)uVar4 | (ushort)*(byte *)(iVar2 + 0x16);
      if (uVar5 != 0) goto LAB_00408f6a;
      LOCK();
      iVar3 = DAT_00d61104;
      if (DAT_00d61104 == 0) {
        DAT_00d61104 = 1;
        iVar3 = 0;
      }
      UNLOCK();
      if (iVar3 != 0) {
        FUN_004018e0();
      }
      local_8 = 0;
      if ((*(uint *)(iVar2 + 0x14) & 0x4000000) != 0) {
        FUN_004066e0(iVar2);
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
      FUN_00406180(iVar2);
      iVar3 = DAT_00d61104;
      local_8 = 0xffffffff;
      LOCK();
      DAT_00d61104 = 0;
      UNLOCK();
      if (iVar3 != 1) {
        FUN_00401890(iVar3,iVar3 >> 0x1f);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00409040 @ 00409040 (519 bytes) ---

void FUN_00409040(undefined4 *param_1,code *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedd08;
  local_10 = ExceptionList;
  iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  if (*(int *)(iVar3 + 8) != 0) {
    ExceptionList = &local_10;
    FUN_00408e80(param_1,param_2,*(undefined4 *)(iVar3 + 4),1);
    ExceptionList = local_10;
    return;
  }
  if (DAT_00d6eec5 == '\0') {
    local_14 = 0;
  }
  else {
    local_14 = *(int *)(iVar3 + 4);
  }
  if (DAT_00d60464 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      ExceptionList = &local_10;
      (*param_2)(param_1);
      ExceptionList = local_10;
      return;
    }
  }
  else {
    iVar3 = ((uint)param_1 >> 0xd & 0xffff) * 2 + 0x84;
    uVar1 = *(ushort *)(iVar3 + DAT_00d60464);
    uVar4 = (uint)param_1 >> 0x16 & 0x380;
    if ((((uVar4 ^ uVar1) & 0x380) == 0) &&
       (uVar5 = uVar1 & 0x7f, ExceptionList = &local_10, (uVar1 & 0x7f) != 0)) {
LAB_00409181:
      if (local_14 == 0) {
        *param_1 = 0;
        FUN_00402400(param_1,param_1,1);
        ExceptionList = local_10;
        return;
      }
      FUN_004069e0(param_1,uVar5);
      ExceptionList = local_10;
      return;
    }
    if ((*(int *)(DAT_00d60464 + ((uint)param_1 >> 0x1b) * 4) == 0) ||
       (iVar2 = *(int *)(*(int *)(DAT_00d60464 + ((uint)param_1 >> 0x1b) * 4) +
                        ((uint)param_1 >> 0xd & 0x3fff) * 4), iVar2 == 0)) {
      if (param_1 != (undefined4 *)0x0) {
        ExceptionList = &local_10;
        (*param_2)(param_1);
        ExceptionList = local_10;
        return;
      }
    }
    else {
      uVar5 = (uint)*(byte *)(iVar2 + 0x16);
      ExceptionList = &local_10;
      *(ushort *)(iVar3 + DAT_00d60464) = (ushort)uVar4 | (ushort)*(byte *)(iVar2 + 0x16);
      if (uVar5 != 0) goto LAB_00409181;
      LOCK();
      iVar3 = DAT_00d61104;
      if (DAT_00d61104 == 0) {
        DAT_00d61104 = 1;
        iVar3 = 0;
      }
      UNLOCK();
      if (iVar3 != 0) {
        FUN_004018e0();
      }
      local_8 = 0;
      if ((*(uint *)(iVar2 + 0x14) & 0x4000000) != 0) {
        FUN_004066e0(iVar2);
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
      FUN_00406180(iVar2);
      iVar3 = DAT_00d61104;
      local_8 = 0xffffffff;
      LOCK();
      DAT_00d61104 = 0;
      UNLOCK();
      if (iVar3 != 1) {
        FUN_00401890(iVar3,iVar3 >> 0x1f);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00409250 @ 00409250 (187 bytes) ---

int FUN_00409250(uint param_1,code *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar3 = (param_1 >> 0xd & 0xffff) * 2 + 0x84;
  uVar1 = *(ushort *)(iVar3 + DAT_00d60464);
  if ((((param_1 >> 0x16 ^ (uint)uVar1) & 0x380) == 0) && ((uVar1 & 0x7f) != 0)) {
    return (&DAT_00d60e44)[uVar1 & 0x7f];
  }
  if ((*(int *)(DAT_00d60464 + (param_1 >> 0x1b) * 4) != 0) &&
     (iVar2 = *(int *)(*(int *)(DAT_00d60464 + (param_1 >> 0x1b) * 4) +
                      (param_1 >> 0xd & 0x3fff) * 4), iVar2 != 0)) {
    if (*(byte *)(iVar2 + 0x16) == 0) {
      return *(int *)(iVar2 + 4) << 0xd;
    }
    *(ushort *)(iVar3 + DAT_00d60464) =
         (ushort)(param_1 >> 0x16) & 0x380 | (ushort)*(byte *)(iVar2 + 0x16);
    return (&DAT_00d60e44)[*(byte *)(iVar2 + 0x16)];
  }
  iVar3 = (*param_2)(param_1);
  return iVar3;
}



// --- FUN_00409310 @ 00409310 (142 bytes) ---

int __thiscall FUN_00409310(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (*(uint *)(param_1 + 0x14) < param_2) {
    FUN_004f9494();
  }
  uVar1 = *(int *)(param_1 + 0x14) - param_2;
  if (uVar1 < param_3) {
    param_3 = uVar1;
  }
  if (param_3 != 0) {
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      iVar2 = param_1 + 4;
      iVar3 = param_1 + 4;
    }
    else {
      iVar2 = *(int *)(param_1 + 4);
      iVar3 = *(int *)(param_1 + 4);
    }
    _memmove_s((void *)(iVar3 + param_2),*(uint *)(param_1 + 0x18) - param_2,
               (void *)(iVar2 + param_2 + param_3),uVar1 - param_3);
    iVar2 = *(int *)(param_1 + 0x14) - param_3;
    *(int *)(param_1 + 0x14) = iVar2;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      *(undefined1 *)(*(int *)(param_1 + 4) + iVar2) = 0;
      return param_1;
    }
    *(undefined1 *)(param_1 + 4 + iVar2) = 0;
  }
  return param_1;
}



// --- FUN_004093a0 @ 004093a0 (53 bytes) ---

int FUN_004093a0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_00d6ed0c != 0) {
    iVar1 = FUN_00408dc0(param_1);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_004ddbe9();
      *puVar2 = 0xc;
    }
    return iVar1;
  }
  iVar1 = FUN_00408dc0();
  return iVar1;
}



// --- FUN_004093e0 @ 004093e0 (122 bytes) ---

void * FUN_004093e0(uint param_1,uint param_2)

{
  void *_Dst;
  undefined4 *puVar1;
  uint _Size;
  
  _Size = param_1 * param_2;
  if ((param_2 != 0) && (_Size / param_2 != param_1)) {
    return (void *)0x0;
  }
  if (DAT_00d6ed0c == 0) {
    _Dst = (void *)FUN_00408dc0(_Size);
  }
  else {
    _Dst = (void *)FUN_00408dc0(_Size);
    if (_Dst != (void *)0x0) goto LAB_00409448;
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0xc;
  }
  if (_Dst == (void *)0x0) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0xc;
    return (void *)0x0;
  }
LAB_00409448:
  _memset(_Dst,0,_Size);
  return _Dst;
}



// --- FUN_00409460 @ 00409460 (228 bytes) ---

void * FUN_00409460(void *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  void *_Dst;
  undefined4 *puVar3;
  
  uVar1 = FUN_00409250(param_1,param_4);
  uVar2 = (uVar1 >> 2) + uVar1;
  if (uVar1 < param_2) {
    if ((param_2 < uVar2) && (_Dst = (void *)FUN_004093a0(uVar2), _Dst != (void *)0x0))
    goto LAB_004094f5;
  }
  else if (uVar1 >> 1 <= param_2) {
    if (DAT_00d5e320 != 0) {
      FUN_00404930(param_1);
    }
    if (DAT_00d380c4 == 0) {
      return param_1;
    }
    FUN_004048c0(param_1,param_2);
    return param_1;
  }
  _Dst = (void *)FUN_00408dc0(param_2);
  if (_Dst == (void *)0x0) {
    puVar3 = (undefined4 *)FUN_004ddbe9();
    *puVar3 = 0xc;
    return (void *)0x0;
  }
LAB_004094f5:
  if (DAT_00d380c4 != 0) {
    FUN_004048c0(_Dst,param_2);
  }
  if (uVar1 < param_2) {
    param_2 = uVar1;
  }
  _memcpy(_Dst,param_1,param_2);
  if (DAT_00d5e320 != 0) {
    FUN_00404930(param_1);
  }
  FUN_00409040(param_1,param_3);
  return _Dst;
}



// --- FUN_00409550 @ 00409550 (14 bytes) ---

int __fastcall FUN_00409550(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x24)) {
    return *(int *)(param_1 + 0x10);
  }
  return param_1 + 0x10;
}



// --- FUN_00409560 @ 00409560 (68 bytes) ---

undefined4 * __thiscall FUN_00409560(undefined4 *param_1,byte param_2)

{
  *param_1 = std::logic_error::vftable;
  if (0xf < (uint)param_1[9]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[4]);
  }
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004dcf55();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_004095b0 @ 004095b0 (230 bytes) ---

int __thiscall FUN_004095b0(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 *_Dst;
  undefined4 *puVar1;
  uint _MaxCount;
  
  if (*(uint *)(param_2 + 0x14) < param_3) {
    FUN_004f9494();
  }
  _MaxCount = *(int *)(param_2 + 0x14) - param_3;
  if (param_4 < _MaxCount) {
    _MaxCount = param_4;
  }
  if (param_1 != param_2) {
    if (_MaxCount == 0xffffffff) {
      FUN_004f9455();
    }
    if (*(uint *)(param_1 + 0x18) < _MaxCount) {
      FUN_00403ef0(_MaxCount,*(undefined4 *)(param_1 + 0x14));
    }
    else if (_MaxCount == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        *(undefined1 *)(param_1 + 4) = 0;
        return param_1;
      }
      **(undefined1 **)(param_1 + 4) = 0;
      return param_1;
    }
    if (_MaxCount != 0) {
      if (*(uint *)(param_2 + 0x18) < 0x10) {
        param_2 = param_2 + 4;
      }
      else {
        param_2 = *(int *)(param_2 + 4);
      }
      puVar1 = (undefined4 *)(param_1 + 4);
      _Dst = puVar1;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        _Dst = (undefined4 *)*puVar1;
      }
      _memcpy_s(_Dst,*(rsize_t *)(param_1 + 0x18),(void *)(param_2 + param_3),_MaxCount);
      *(uint *)(param_1 + 0x14) = _MaxCount;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        puVar1 = (undefined4 *)*puVar1;
      }
      *(undefined1 *)((int)puVar1 + _MaxCount) = 0;
    }
    return param_1;
  }
  FUN_00409310(_MaxCount + param_3,0xffffffff);
  FUN_00409310(0,param_3);
  return param_1;
}



// --- FUN_004096a0 @ 004096a0 (199 bytes) ---

int __thiscall FUN_004096a0(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = *(uint *)(param_1 + 0x18);
  puVar4 = (undefined4 *)(param_1 + 4);
  puVar3 = puVar4;
  if (0xf < uVar1) {
    puVar3 = (undefined4 *)*puVar4;
  }
  if (puVar3 <= param_2) {
    puVar3 = puVar4;
    if (0xf < uVar1) {
      puVar3 = (undefined4 *)*puVar4;
    }
    if (param_2 < (undefined4 *)(*(int *)(param_1 + 0x14) + (int)puVar3)) {
      if (0xf < uVar1) {
        puVar4 = (undefined4 *)*puVar4;
      }
      iVar2 = FUN_004095b0(param_1,(int)param_2 - (int)puVar4,param_3);
      return iVar2;
    }
  }
  if (param_3 == 0xffffffff) {
    FUN_004f9455();
  }
  if (*(uint *)(param_1 + 0x18) < param_3) {
    FUN_00403ef0(param_3,*(undefined4 *)(param_1 + 0x14));
  }
  else if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      puVar4 = (undefined4 *)*puVar4;
    }
    *(undefined1 *)puVar4 = 0;
    return param_1;
  }
  if (param_3 != 0) {
    puVar3 = puVar4;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      puVar3 = (undefined4 *)*puVar4;
    }
    _memcpy_s(puVar3,*(uint *)(param_1 + 0x18),param_2,param_3);
    *(uint *)(param_1 + 0x14) = param_3;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      puVar4 = (undefined4 *)*puVar4;
    }
    *(undefined1 *)((int)puVar4 + param_3) = 0;
  }
  return param_1;
}



// --- FUN_00409770 @ 00409770 (40 bytes) ---

int __thiscall FUN_00409770(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  return param_1;
}



// --- FUN_004097a0 @ 004097a0 (94 bytes) ---

undefined4 * __thiscall FUN_004097a0(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedd68;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004dce86();
  *param_1 = std::logic_error::vftable;
  param_1[8] = 0;
  param_1[9] = 0xf;
  local_8 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00409800 @ 00409800 (47 bytes) ---

void __fastcall FUN_00409800(undefined4 *param_1)

{
  *param_1 = std::logic_error::vftable;
  if (0xf < (uint)param_1[9]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[4]);
  }
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004dcf55();
  return;
}



// --- FUN_00409840 @ 00409840 (61 bytes) ---

int __thiscall FUN_00409840(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  return param_1;
}



// --- FUN_00409880 @ 00409880 (100 bytes) ---

exception * __thiscall FUN_00409880(exception *param_1,exception *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedd68;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  std::exception::exception(param_1,param_2);
  *(undefined ***)param_1 = std::logic_error::vftable;
  *(undefined4 *)(param_1 + 0x24) = 0xf;
  *(undefined4 *)(param_1 + 0x20) = 0;
  local_8 = 0;
  param_1[0x10] = (exception)0x0;
  FUN_004095b0(param_2 + 0xc,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_004098f0 @ 004098f0 (28 bytes) ---

undefined4 * __thiscall FUN_004098f0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00409880(param_2);
  *param_1 = std::length_error::vftable;
  return param_1;
}



// --- FUN_00409910 @ 00409910 (716 bytes) ---

void FUN_00409910(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int local_b04 [256];
  int aiStack_704 [256];
  undefined1 local_304 [8];
  int local_2fc [174];
  undefined1 local_44 [8];
  int local_3c;
  int local_34;
  undefined4 local_2c;
  int *local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedd90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a3eea0();
  iVar3 = 0;
  local_28 = &DAT_00d60e48;
  piVar4 = &DAT_00d61388;
  local_24 = (undefined4 *)0x57;
  do {
    iVar1 = *local_28;
    local_20 = iVar3 + 1;
    LOCK();
    iVar3 = *piVar4;
    if (iVar3 == 0) {
      *piVar4 = 1;
      iVar3 = 0;
    }
    UNLOCK();
    local_1c = iVar1;
    if (iVar3 != 0) {
      FUN_004018e0();
    }
    iVar2 = piVar4[0xf];
    LOCK();
    iVar3 = *piVar4;
    *piVar4 = 0;
    UNLOCK();
    if (iVar3 != 1) {
      FUN_00401890(iVar3,iVar3 >> 0x1f);
    }
    local_18 = iVar2 * iVar1;
    local_14 = PTR_s_tcmalloc_central_00d381c0;
    FUN_00b43850(&local_20);
    local_18 = FUN_00401cb0();
    local_18 = local_18 * iVar1;
    local_14 = PTR_s_tcmalloc_transfer_00d381bc;
    FUN_00b43850(&local_20);
    iVar3 = *local_28;
    local_28 = local_28 + 1;
    piVar4 = piVar4 + 0xa0;
    local_24 = (undefined4 *)((int)local_24 + -1);
  } while (local_24 != (undefined4 *)0x0);
  _memset(local_304,0,0x2c0);
  local_24 = &DAT_00d61104;
  LOCK();
  iVar3 = DAT_00d61104;
  if (DAT_00d61104 == 0) {
    DAT_00d61104 = 1;
    iVar3 = 0;
  }
  UNLOCK();
  if (iVar3 != 0) {
    FUN_004018e0();
  }
  local_8 = 0;
  local_2c = 0;
  local_28 = (int *)0x0;
  FUN_0040a1e0(&local_2c,local_304);
  iVar3 = DAT_00d61104;
  local_8 = 0xffffffff;
  LOCK();
  DAT_00d61104 = 0;
  UNLOCK();
  if (iVar3 != 1) {
    FUN_00401890(iVar3,iVar3 >> 0x1f);
  }
  local_20 = 1;
  piVar4 = local_2fc;
  uVar5 = 4;
  do {
    local_1c = *(int *)((int)&DAT_00d60e44 + uVar5);
    local_18 = *piVar4 * local_1c;
    local_14 = PTR_s_tcmalloc_thread_00d381b8;
    FUN_00b43850(&local_20);
    uVar5 = uVar5 + 4;
    piVar4 = piVar4 + 2;
  } while (uVar5 < 0x160);
  local_24 = &DAT_00d61104;
  LOCK();
  iVar3 = DAT_00d61104;
  if (DAT_00d61104 == 0) {
    DAT_00d61104 = 1;
    iVar3 = 0;
  }
  UNLOCK();
  if (iVar3 != 0) {
    FUN_004018e0();
  }
  local_8 = 1;
  FUN_00405380(local_b04);
  FUN_004053d0(local_44);
  iVar3 = DAT_00d61104;
  local_8 = 0xffffffff;
  LOCK();
  DAT_00d61104 = 0;
  UNLOCK();
  if (iVar3 != 1) {
    FUN_00401890(iVar3,iVar3 >> 0x1f);
  }
  local_18 = local_3c << 0xd;
  local_14 = PTR_s_tcmalloc_large_00d381b4;
  local_1c = 0xffffffff;
  local_20 = 0x100000;
  FUN_00b43850(&local_20);
  local_18 = local_34 << 0xd;
  local_14 = PTR_s_tcmalloc_large_unmapped_00d381b0;
  FUN_00b43850(&local_20);
  uVar5 = 1;
  do {
    iVar3 = uVar5 * 0x2000;
    local_18 = local_b04[uVar5 * 2] * iVar3;
    local_20 = (uVar5 - 1) * 0x2000;
    local_14 = PTR_s_tcmalloc_page_00d381ac;
    local_1c = iVar3;
    FUN_00b43850(&local_20);
    local_18 = aiStack_704[uVar5 * 2] * iVar3;
    local_14 = PTR_s_tcmalloc_page_unmapped_00d381a8;
    FUN_00b43850(&local_20);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x80);
  ExceptionList = local_10;
  return;
}



// --- FUN_00409be0 @ 00409be0 (87 bytes) ---

void __thiscall
FUN_00409be0(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_2 == 0) {
    *param_3 = 0;
    *param_4 = 0;
  }
  else {
    puVar1 = (undefined4 *)*param_1;
    puVar2 = puVar1;
    if (1 < param_2) {
      iVar3 = param_2 + -1;
      do {
        iVar3 = iVar3 + -1;
        puVar2 = (undefined4 *)*puVar2;
      } while (iVar3 != 0);
    }
    *param_3 = puVar1;
    *param_4 = puVar2;
    *param_1 = *puVar2;
    *puVar2 = 0;
  }
  *(short *)(param_1 + 1) = *(short *)(param_1 + 1) - (short)param_2;
  if (*(ushort *)(param_1 + 1) < *(ushort *)((int)param_1 + 6)) {
    *(ushort *)((int)param_1 + 6) = *(ushort *)(param_1 + 1);
  }
  return;
}



// --- FUN_00409c40 @ 00409c40 (223 bytes) ---

void __thiscall FUN_00409c40(int param_1,undefined4 *param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  puVar2 = param_2;
  if (*(ushort *)(param_2 + 1) < param_4) {
    param_4 = (uint)*(ushort *)(param_2 + 1);
  }
  iVar1 = (&DAT_00d60468)[param_3];
  iVar5 = (&DAT_00d60e44)[param_3] * param_4;
  if (iVar1 < (int)param_4) {
    param_2 = &DAT_00d61108 + param_3 * 0xa0;
    do {
      uVar3 = param_4;
      if (iVar1 == 0) {
        puVar6 = (undefined4 *)0x0;
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar6 = (undefined4 *)*puVar2;
        puVar4 = puVar6;
        if (1 < iVar1) {
          iVar7 = iVar1 + -1;
          do {
            iVar7 = iVar7 + -1;
            puVar4 = (undefined4 *)*puVar4;
          } while (iVar7 != 0);
        }
        *puVar2 = *puVar4;
        *puVar4 = 0;
      }
      *(short *)(puVar2 + 1) = *(short *)(puVar2 + 1) - (short)iVar1;
      if (*(ushort *)(puVar2 + 1) < *(ushort *)((int)puVar2 + 6)) {
        *(ushort *)((int)puVar2 + 6) = *(ushort *)(puVar2 + 1);
      }
      FUN_00402400(puVar6,puVar4,iVar1);
      param_4 = uVar3 - iVar1;
    } while (iVar1 < (int)param_4);
  }
  uVar3 = param_4;
  FUN_00409be0(param_4,&param_2,&param_4);
  FUN_00402400(param_2,param_4,uVar3);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - iVar5;
  return;
}



// --- FUN_00409d20 @ 00409d20 (108 bytes) ---

void __fastcall FUN_00409d20(undefined4 *param_1)

{
  int iVar1;
  
  if (0 < DAT_00d381d0) {
    DAT_00d381d0 = DAT_00d381d0 + -0x10000;
    param_1[3] = param_1[3] + 0x10000;
    return;
  }
  iVar1 = 0;
  while( true ) {
    if (DAT_00d6eed0 == (undefined4 *)0x0) {
      DAT_00d6eed0 = DAT_00d6eec8;
    }
    if ((DAT_00d6eed0 != param_1) && (0x80000 < (uint)DAT_00d6eed0[3])) break;
    DAT_00d6eed0 = (undefined4 *)*DAT_00d6eed0;
    iVar1 = iVar1 + 1;
    if (9 < iVar1) {
      return;
    }
  }
  DAT_00d6eed0[3] = DAT_00d6eed0[3] + -0x10000;
  param_1[3] = param_1[3] + 0x10000;
  DAT_00d6eed0 = (undefined4 *)*DAT_00d6eed0;
  return;
}



// --- FUN_00409da0 @ 00409da0 (121 bytes) ---

void __thiscall FUN_00409da0(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_00409d20();
  if (param_1[3] == 0) {
    param_1[3] = 0x80000;
    DAT_00d381d0 = DAT_00d381d0 + -0x80000;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0x110] = param_2;
  *(undefined1 *)(param_1 + 0x111) = 0;
  puVar1 = (undefined2 *)((int)param_1 + 0x26);
  iVar2 = 0x58;
  do {
    *(undefined4 *)(puVar1 + -3) = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 1;
    puVar1[2] = 0;
    puVar1 = puVar1 + 6;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00406660(param_2);
  return;
}



// --- FUN_00409e20 @ 00409e20 (55 bytes) ---

void __fastcall FUN_00409e20(int param_1)

{
  uint uVar1;
  short *psVar2;
  
  uVar1 = 0;
  psVar2 = (short *)(param_1 + 0x24);
  do {
    if (*psVar2 != 0) {
      FUN_00409c40(psVar2 + -2,uVar1,*psVar2);
    }
    uVar1 = uVar1 + 1;
    psVar2 = psVar2 + 6;
  } while (uVar1 < 0x58);
  return;
}



// --- FUN_00409e60 @ 00409e60 (186 bytes) ---

int * __thiscall FUN_00409e60(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int **ppiVar7;
  int *local_8;
  
  piVar3 = (int *)(&DAT_00d60468)[(int)param_2];
  piVar1 = (int *)(param_1 + 0x20 + (int)param_2 * 0xc);
  local_8 = (int *)(uint)*(ushort *)(piVar1 + 2);
  ppiVar7 = &param_2;
  if ((int)(uint)*(ushort *)(piVar1 + 2) <= (int)piVar3) {
    ppiVar7 = &local_8;
  }
  param_2 = piVar3;
  iVar5 = FUN_00402520(&param_2,&local_8,*ppiVar7);
  iVar5 = iVar5 + -1;
  if (-1 < iVar5) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar5 * param_3;
    iVar4 = *param_2;
    if (iVar4 != 0) {
      *local_8 = *piVar1;
      *piVar1 = iVar4;
    }
    *(short *)(piVar1 + 1) = (short)piVar1[1] + (short)iVar5;
  }
  uVar2 = *(ushort *)(piVar1 + 2);
  if ((int *)(uint)uVar2 < piVar3) {
    *(ushort *)(piVar1 + 2) = uVar2 + 1;
    return param_2;
  }
  param_3 = (int)(uint)uVar2 + (int)piVar3;
  piVar6 = &DAT_00c467dc;
  if (param_3 < 0x2001) {
    piVar6 = &param_3;
  }
  *(short *)(piVar1 + 2) = (short)*piVar6 - (short)(*piVar6 % (int)piVar3);
  return param_2;
}



// --- FUN_00409f20 @ 00409f20 (85 bytes) ---

void FUN_00409f20(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = (&DAT_00d60468)[param_2];
  FUN_00409c40(param_1,param_2,uVar2);
  uVar1 = *(ushort *)(param_1 + 8);
  if (uVar1 < uVar2) {
    *(ushort *)(param_1 + 8) = uVar1 + 1;
    return;
  }
  if ((uVar2 < uVar1) &&
     (*(short *)(param_1 + 10) = *(short *)(param_1 + 10) + 1, 3 < *(ushort *)(param_1 + 10))) {
    *(undefined2 *)(param_1 + 10) = 0;
    *(ushort *)(param_1 + 8) = uVar1 - (short)uVar2;
  }
  return;
}



// --- FUN_00409f80 @ 00409f80 (70 bytes) ---

void FUN_00409f80(void)

{
  int iVar1;
  
  LOCK();
  iVar1 = DAT_00d61104;
  if (DAT_00d61104 == 0) {
    DAT_00d61104 = 1;
    iVar1 = 0;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_004018e0();
  }
  FUN_00409d20();
  iVar1 = DAT_00d61104;
  LOCK();
  DAT_00d61104 = 0;
  UNLOCK();
  if (iVar1 != 1) {
    FUN_00401890(iVar1,iVar1 >> 0x1f);
  }
  return;
}



// --- FUN_00409fd0 @ 00409fd0 (96 bytes) ---

int * FUN_00409fd0(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0040a690();
  FUN_00409da0(param_1);
  *piVar1 = (int)DAT_00d6eec8;
  piVar1[1] = 0;
  if (DAT_00d6eec8 != (int *)0x0) {
    *(int **)((int)DAT_00d6eec8 + 4) = piVar1;
    DAT_00d6eecc = DAT_00d6eecc + 1;
    DAT_00d6eec8 = piVar1;
    return piVar1;
  }
  DAT_00d6eecc = DAT_00d6eecc + 1;
  DAT_00d6eed0 = piVar1;
  DAT_00d6eec8 = piVar1;
  return piVar1;
}



// --- FUN_0040a030 @ 0040a030 (179 bytes) ---

void FUN_0040a030(int *param_1)

{
  int iVar1;
  
  FUN_00409e20();
  LOCK();
  iVar1 = DAT_00d61104;
  if (DAT_00d61104 == 0) {
    DAT_00d61104 = 1;
    iVar1 = 0;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_004018e0();
  }
  if (*param_1 != 0) {
    *(int *)(*param_1 + 4) = param_1[1];
  }
  if ((int *)param_1[1] != (int *)0x0) {
    *(int *)param_1[1] = *param_1;
  }
  if (DAT_00d6eec8 == param_1) {
    DAT_00d6eec8 = (int *)*param_1;
  }
  DAT_00d6eecc = DAT_00d6eecc + -1;
  if (DAT_00d6eed0 == param_1) {
    DAT_00d6eed0 = (int *)*param_1;
  }
  if (DAT_00d6eed0 == (int *)0x0) {
    DAT_00d6eed0 = DAT_00d6eec8;
  }
  DAT_00d381d0 = DAT_00d381d0 + param_1[3];
  *param_1 = (int)DAT_00d6eeb8;
  iVar1 = DAT_00d61104;
  DAT_00d6eebc = DAT_00d6eebc + -1;
  DAT_00d6eeb8 = param_1;
  LOCK();
  DAT_00d61104 = 0;
  UNLOCK();
  if (iVar1 != 1) {
    FUN_00401890(iVar1,iVar1 >> 0x1f);
  }
  return;
}



// --- FUN_0040a0f0 @ 0040a0f0 (234 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040a0f0(void)

{
  double dVar1;
  double dVar2;
  IMAGE_DOS_HEADER *pIVar3;
  double *pdVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  double local_20;
  double local_18;
  int local_10;
  
  uVar5 = DAT_00d6eecc;
  if ((int)DAT_00d6eecc < 1) {
    uVar5 = 1;
  }
  pIVar3 = (IMAGE_DOS_HEADER *)(DAT_00d381cc / uVar5);
  if (pIVar3 < (IMAGE_DOS_HEADER *)0x80000) {
    pIVar3 = (IMAGE_DOS_HEADER *)0x80000;
  }
  else if (&IMAGE_DOS_HEADER_00400000 < pIVar3) {
    pIVar3 = &IMAGE_DOS_HEADER_00400000;
  }
  local_18 = (double)(int)PTR_IMAGE_DOS_HEADER_00d381c8;
  if ((int)PTR_IMAGE_DOS_HEADER_00d381c8 < 0) {
    local_18 = local_18 + _DAT_00c45500;
  }
  local_20 = 1.0;
  pdVar4 = &local_18;
  if (1.0 < local_18 == NAN(local_18)) {
    pdVar4 = &local_20;
  }
  dVar1 = (double)(int)pIVar3;
  if ((int)pIVar3 < 0) {
    dVar1 = dVar1 + _DAT_00c45500;
  }
  dVar1 = dVar1 / *pdVar4;
  iVar7 = 0;
  piVar6 = DAT_00d6eec8;
  if (DAT_00d6eec8 != (int *)0x0) {
    do {
      if (dVar1 < 1.0 != NAN(dVar1)) {
        dVar2 = (double)piVar6[3];
        if (piVar6[3] < 0) {
          dVar2 = dVar2 + _DAT_00c45500;
        }
        local_10 = (int)(longlong)ROUND(dVar2 * dVar1);
        piVar6[3] = local_10;
      }
      iVar7 = iVar7 + piVar6[3];
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
  }
  DAT_00d381d0 = DAT_00d381cc - iVar7;
  PTR_IMAGE_DOS_HEADER_00d381c8 = pIVar3->e_magic;
  return;
}



// --- FUN_0040a1e0 @ 0040a1e0 (112 bytes) ---

void FUN_0040a1e0(uint *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  ushort uVar3;
  ushort *puVar4;
  uint uVar5;
  uint *puVar6;
  ushort *puVar7;
  int iVar8;
  
  puVar7 = DAT_00d6eec8;
  if (DAT_00d6eec8 != (ushort *)0x0) {
    do {
      uVar5 = *(uint *)(puVar7 + 4);
      uVar2 = *param_1;
      *param_1 = *param_1 + uVar5;
      param_1[1] = param_1[1] + (uint)CARRY4(uVar2,uVar5);
      if (param_2 != 0) {
        puVar6 = (uint *)(param_2 + 0x10);
        iVar8 = 0x16;
        puVar4 = puVar7;
        do {
          uVar3 = puVar4[0x12];
          puVar1 = puVar6 + -4;
          uVar2 = *puVar1;
          *puVar1 = *puVar1 + (uint)uVar3;
          puVar6[-3] = puVar6[-3] + (uint)CARRY4(uVar2,(uint)uVar3);
          uVar5 = (uint)puVar4[0x18];
          puVar1 = puVar6 + -2;
          uVar2 = *puVar1;
          *puVar1 = *puVar1 + uVar5;
          puVar6[-1] = puVar6[-1] + (uint)CARRY4(uVar2,uVar5);
          uVar3 = puVar4[0x1e];
          uVar2 = *puVar6;
          *puVar6 = *puVar6 + (uint)uVar3;
          puVar6[1] = puVar6[1] + (uint)CARRY4(uVar2,(uint)uVar3);
          uVar3 = puVar4[0x24];
          puVar1 = puVar6 + 2;
          uVar2 = *puVar1;
          *puVar1 = *puVar1 + (uint)uVar3;
          puVar6[3] = puVar6[3] + (uint)CARRY4(uVar2,(uint)uVar3);
          puVar6 = puVar6 + 8;
          iVar8 = iVar8 + -1;
          puVar4 = puVar4 + 0x18;
        } while (iVar8 != 0);
      }
      puVar7 = *(ushort **)puVar7;
    } while (puVar7 != (ushort *)0x0);
  }
  return;
}



// --- FUN_0040a250 @ 0040a250 (52 bytes) ---

void FUN_0040a250(uint param_1)

{
  if (param_1 < 0x80000) {
    DAT_00d381cc = 0x80000;
    FUN_0040a0f0();
    return;
  }
  if (0x40000000 < param_1) {
    param_1 = 0x40000000;
  }
  DAT_00d381cc = param_1;
  FUN_0040a0f0();
  return;
}



// --- FUN_0040a290 @ 0040a290 (183 bytes) ---

void __fastcall FUN_0040a290(int param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint local_c;
  uint local_8;
  
  uVar5 = 0;
  puVar4 = (ushort *)(param_1 + 0x28);
  do {
    uVar1 = (uint)puVar4[-1];
    if (uVar1 != 0) {
      if (uVar1 < 2) {
        uVar1 = 1;
      }
      else {
        uVar1 = uVar1 / 2;
      }
      FUN_00409c40(puVar4 + -4,uVar5,uVar1);
      local_8 = (&DAT_00d60468)[uVar5];
      if (local_8 < *puVar4) {
        local_c = *puVar4 - local_8;
        puVar2 = &local_8;
        if ((int)local_8 <= (int)local_c) {
          puVar2 = &local_c;
        }
        *puVar4 = (ushort)*puVar2;
      }
    }
    puVar4[-1] = puVar4[-2];
    uVar5 = uVar5 + 1;
    puVar4 = puVar4 + 6;
  } while (uVar5 < 0x58);
  LOCK();
  iVar3 = DAT_00d61104;
  if (DAT_00d61104 == 0) {
    DAT_00d61104 = 1;
    iVar3 = 0;
  }
  UNLOCK();
  if (iVar3 != 0) {
    FUN_004018e0();
  }
  FUN_00409d20();
  iVar3 = DAT_00d61104;
  LOCK();
  DAT_00d61104 = 0;
  UNLOCK();
  if (iVar3 != 1) {
    FUN_00401890(iVar3,iVar3 >> 0x1f);
  }
  return;
}



// --- FUN_0040a350 @ 0040a350 (261 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040a350(void)

{
  int iVar1;
  char *_String;
  undefined4 *puVar2;
  longlong lVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedda8;
  local_10 = ExceptionList;
  LOCK();
  iVar1 = DAT_00d61104;
  if (DAT_00d61104 == 0) {
    DAT_00d61104 = 1;
    iVar1 = 0;
  }
  UNLOCK();
  ExceptionList = &local_10;
  if (iVar1 != 0) {
    ExceptionList = &local_10;
    FUN_004018e0();
  }
  local_8 = 0;
  if (DAT_00d6eec4 == '\0') {
    _String = (char *)FUN_0040a780("TCMALLOC_MAX_TOTAL_THREAD_CACHE_BYTES");
    if (_String != (char *)0x0) {
      lVar3 = __strtoi64(_String,(char **)0x0,10);
      DAT_00d381cc = (uint)lVar3;
      if (DAT_00d381cc < 0x80000) {
        DAT_00d381cc = 0x80000;
      }
      else if (0x40000000 < DAT_00d381cc) {
        DAT_00d381cc = 0x40000000;
      }
      FUN_0040a0f0();
    }
    FUN_00406870();
    DAT_00d6eebc = 0;
    _DAT_00d6eeb0 = 0;
    _DAT_00d6eeb4 = 0;
    DAT_00d6eeb8 = (undefined4 *)0x0;
    puVar2 = (undefined4 *)FUN_0040a690();
    *puVar2 = DAT_00d6eeb8;
    DAT_00d6eebc = DAT_00d6eebc + -1;
    DAT_00d6eec4 = '\x01';
    DAT_00d6eeb8 = puVar2;
  }
  iVar1 = DAT_00d61104;
  local_8 = 0xffffffff;
  LOCK();
  DAT_00d61104 = 0;
  UNLOCK();
  if (iVar1 != 1) {
    FUN_00401890(iVar1,iVar1 >> 0x1f);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0040a460 @ 0040a460 (309 bytes) ---

undefined4 * FUN_0040a460(void)

{
  undefined4 *puVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 *lpTlsValue;
  BOOL BVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00beddba;
  local_10 = ExceptionList;
  LOCK();
  iVar2 = DAT_00d61104;
  if (DAT_00d61104 == 0) {
    DAT_00d61104 = 1;
    iVar2 = 0;
  }
  UNLOCK();
  ExceptionList = &local_10;
  if (iVar2 != 0) {
    ExceptionList = &local_10;
    FUN_004018e0();
  }
  local_8 = 0;
  DVar3 = GetCurrentThreadId();
  for (lpTlsValue = DAT_00d6eec8; lpTlsValue != (undefined4 *)0x0;
      lpTlsValue = (undefined4 *)*lpTlsValue) {
    if (lpTlsValue[0x110] == DVar3) goto LAB_0040a506;
  }
  lpTlsValue = (undefined4 *)FUN_0040a690();
  FUN_00409da0(DVar3);
  *lpTlsValue = DAT_00d6eec8;
  lpTlsValue[1] = 0;
  puVar1 = lpTlsValue;
  if (DAT_00d6eec8 != (undefined4 *)0x0) {
    DAT_00d6eec8[1] = lpTlsValue;
    puVar1 = DAT_00d6eed0;
  }
  DAT_00d6eed0 = puVar1;
  DAT_00d6eecc = DAT_00d6eecc + 1;
  DAT_00d6eec8 = lpTlsValue;
LAB_0040a506:
  iVar2 = DAT_00d61104;
  local_8 = 0xffffffff;
  LOCK();
  DAT_00d61104 = 0;
  UNLOCK();
  if (iVar2 != 1) {
    FUN_00401890(iVar2,iVar2 >> 0x1f);
  }
  if ((*(char *)(lpTlsValue + 0x111) == '\0') && (DAT_00d6eec5 != '\0')) {
    *(undefined1 *)(lpTlsValue + 0x111) = 1;
    BVar4 = TlsSetValue(DAT_00d6eec0,lpTlsValue);
    if (BVar4 == 0) {
      GetLastError();
    }
    iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
    *(undefined4 **)(iVar2 + 4) = lpTlsValue;
    *(undefined4 *)(iVar2 + 8) = 0x40001;
    *(undefined1 *)(lpTlsValue + 0x111) = 0;
  }
  ExceptionList = local_10;
  return lpTlsValue;
}



// --- FUN_0040a5a0 @ 0040a5a0 (124 bytes) ---

void FUN_0040a5a0(void)

{
  int iVar1;
  int iVar2;
  BOOL BVar3;
  
  if (DAT_00d6eec5 != '\0') {
    iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
    iVar2 = *(int *)(iVar1 + 4);
    if ((iVar2 != 0) && (*(char *)(iVar2 + 0x444) == '\0')) {
      *(undefined1 *)(iVar2 + 0x444) = 1;
      BVar3 = TlsSetValue(DAT_00d6eec0,(LPVOID)0x0);
      if (BVar3 == 0) {
        GetLastError();
      }
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined1 *)(iVar2 + 0x444) = 0;
      if (*(int *)(iVar1 + 4) != iVar2) {
        FUN_0040a030(iVar2);
      }
    }
  }
  return;
}



// --- FUN_0040a620 @ 0040a620 (52 bytes) ---

void FUN_0040a620(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    FUN_0040a030(param_1);
  }
  return;
}



// --- FUN_0040a660 @ 0040a660 (45 bytes) ---

void FUN_0040a660(void)

{
  int iVar1;
  
  iVar1 = FUN_0040a850(FUN_0040a620);
  if (iVar1 != -1) {
    DAT_00d6eec0 = iVar1;
    DAT_00d6eec5 = 1;
    return;
  }
  GetLastError();
  DAT_00d6eec5 = 1;
  return;
}



// --- FUN_0040a690 @ 0040a690 (210 bytes) ---

void __fastcall FUN_0040a690(int *param_1)

{
  int iVar1;
  
  if ((int *)param_1[2] != (int *)0x0) {
    iVar1 = *(int *)param_1[2];
    param_1[3] = param_1[3] + 1;
    param_1[2] = iVar1;
    return;
  }
  if ((uint)param_1[1] < 0x448) {
    iVar1 = FUN_00402d50(0x20000);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      FUN_00403100(1,
                   "d:\\workspace\\dj_ud\\elfonline\\elfclient\\build\\tcmalloc\\page_heap_allocator.h"
                   ,0x4a,0);
    }
    param_1[1] = 0x20000;
  }
  param_1[1] = param_1[1] + -0x448;
  param_1[3] = param_1[3] + 1;
  *param_1 = *param_1 + 0x448;
  return;
}



// --- FUN_0040a770 @ 0040a770 (3 bytes) ---

undefined4 FUN_0040a770(void)

{
  return 0;
}



