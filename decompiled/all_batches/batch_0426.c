// === GrandFantasia.exe FULL DECOMPILE batch_0426.c (funcs 17001..17040 / 52225) ===

// --- FUN_0086dd80 @ 0086dd80 (87 bytes) ---

void __fastcall FUN_0086dd80(int param_1)

{
  if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(**(undefined4 **)(param_1 + 0x10));
  }
  **(undefined4 **)(param_1 + 0x10) = 0;
  **(undefined4 **)(param_1 + 0x20) = 0;
  **(undefined4 **)(param_1 + 0x30) = 0;
  **(undefined4 **)(param_1 + 0x14) = 0;
  **(undefined4 **)(param_1 + 0x24) = 0;
  **(undefined4 **)(param_1 + 0x34) = 0;
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffffffe;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return;
}



// --- FUN_0086dde0 @ 0086dde0 (151 bytes) ---

undefined4 * __fastcall FUN_0086dde0(undefined4 *param_1)

{
  undefined4 *puVar1;
  _Locimp *p_Var2;
  int iVar3;
  _Lockit local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f24b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = std::basic_streambuf<char,struct_std::char_traits<char>_>::vftable;
  FUN_00a3201f();
  local_8 = 0;
  puVar1 = (undefined4 *)FUN_00401370(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    p_Var2 = std::locale::_Init();
    *puVar1 = p_Var2;
    iVar3 = FUN_00a31cc9();
    std::_Lockit::_Lockit(local_14,0);
    if (*(int *)(iVar3 + 4) != -1) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    FUN_00a31c5c();
  }
  param_1[0xe] = puVar1;
  FUN_0086dca0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0086de80 @ 0086de80 (6 bytes) ---

undefined4 FUN_0086de80(void)

{
  return 0xffffffff;
}



// --- FUN_0086de90 @ 0086de90 (24 bytes) ---

void __thiscall FUN_0086de90(int *param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 0x1c))(param_2,0xffffffff,param_3);
  return;
}



// --- FUN_0086deb0 @ 0086deb0 (5 bytes) ---

undefined4 __fastcall FUN_0086deb0(undefined4 param_1)

{
  return param_1;
}



// --- FUN_0086dec0 @ 0086dec0 (17 bytes) ---

undefined4 __fastcall FUN_0086dec0(int param_1)

{
  if (**(int **)(param_1 + 0x20) != 0) {
    return **(undefined4 **)(param_1 + 0x30);
  }
  return 0;
}



// --- FUN_0086dee0 @ 0086dee0 (17 bytes) ---

undefined4 __fastcall FUN_0086dee0(int param_1)

{
  if (**(int **)(param_1 + 0x24) != 0) {
    return **(undefined4 **)(param_1 + 0x34);
  }
  return 0;
}



// --- FUN_0086df00 @ 0086df00 (40 bytes) ---

void __fastcall FUN_0086df00(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0xe];
  *param_1 = std::basic_streambuf<char,struct_std::char_traits<char>_>::vftable;
  if (iVar1 != 0) {
    FUN_0086c7c0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  FUN_00a32037();
  return;
}



// --- FUN_0086df30 @ 0086df30 (40 bytes) ---

uint __fastcall FUN_0086df30(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  *(int *)param_1[0xc] = *(int *)param_1[0xc] + -1;
  pbVar1 = *(byte **)param_1[8];
  *(byte **)param_1[8] = pbVar1 + 1;
  return (uint)*pbVar1;
}



// --- FUN_0086df60 @ 0086df60 (143 bytes) ---

int __thiscall FUN_0086df60(int *param_1,undefined1 *param_2,rsize_t param_3,rsize_t param_4)

{
  rsize_t _MaxCount;
  int iVar1;
  int local_8;
  
  local_8 = 0;
  if ((int)param_4 < 1) {
    return 0;
  }
  do {
    _MaxCount = FUN_0086dec0();
    if ((int)_MaxCount < 1) {
      iVar1 = (**(code **)(*param_1 + 0x14))();
      if (iVar1 == -1) {
        return local_8;
      }
      local_8 = local_8 + 1;
      *param_2 = (char)iVar1;
      param_2 = param_2 + 1;
      param_4 = param_4 - 1;
    }
    else {
      if ((int)param_4 < (int)_MaxCount) {
        _MaxCount = param_4;
      }
      _memcpy_s(param_2,param_3,*(void **)param_1[8],_MaxCount);
      *(int *)param_1[0xc] = *(int *)param_1[0xc] - _MaxCount;
      local_8 = local_8 + _MaxCount;
      param_4 = param_4 - _MaxCount;
      param_2 = param_2 + _MaxCount;
      *(int *)param_1[8] = *(int *)param_1[8] + _MaxCount;
    }
  } while (0 < (int)param_4);
  return local_8;
}



// --- FUN_0086dff0 @ 0086dff0 (142 bytes) ---

int __thiscall FUN_0086dff0(int *param_1,undefined1 *param_2,rsize_t param_3)

{
  rsize_t _DstSize;
  int iVar1;
  rsize_t _MaxCount;
  int local_8;
  
  local_8 = 0;
  if ((int)param_3 < 1) {
    return 0;
  }
  do {
    _DstSize = FUN_0086dee0();
    if ((int)_DstSize < 1) {
      iVar1 = (**(code **)(*param_1 + 4))(*param_2);
      if (iVar1 == -1) {
        return local_8;
      }
      local_8 = local_8 + 1;
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
    }
    else {
      _MaxCount = _DstSize;
      if ((int)param_3 < (int)_DstSize) {
        _MaxCount = param_3;
      }
      _memcpy_s(*(void **)param_1[9],_DstSize,param_2,_MaxCount);
      *(int *)param_1[0xd] = *(int *)param_1[0xd] - _MaxCount;
      local_8 = local_8 + _MaxCount;
      param_3 = param_3 - _MaxCount;
      param_2 = param_2 + _MaxCount;
      *(int *)param_1[9] = *(int *)param_1[9] + _MaxCount;
    }
  } while (0 < (int)param_3);
  return local_8;
}



// --- FUN_0086e080 @ 0086e080 (29 bytes) ---

void FUN_0086e080(undefined4 *param_1)

{
  *param_1 = DAT_00cb60e8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



// --- FUN_0086e0a0 @ 0086e0a0 (29 bytes) ---

void FUN_0086e0a0(undefined4 *param_1)

{
  *param_1 = DAT_00cb60e8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



// --- FUN_0086e0c0 @ 0086e0c0 (57 bytes) ---

int * __thiscall FUN_0086e0c0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  
  piVar1 = param_1 + -1;
  *(undefined ***)(*(int *)(*piVar1 + 4) + -4 + (int)param_1) =
       std::basic_ostream<char,struct_std::char_traits<char>_>::vftable;
  *param_1 = std::ios_base::vftable;
  FUN_00a31fe1(param_1);
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(piVar1);
  }
  return piVar1;
}



// --- FUN_0086e100 @ 0086e100 (57 bytes) ---

int * __thiscall FUN_0086e100(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  
  piVar1 = param_1 + -2;
  *(undefined ***)(*(int *)(*piVar1 + 4) + -8 + (int)param_1) =
       std::basic_istream<char,struct_std::char_traits<char>_>::vftable;
  *param_1 = std::ios_base::vftable;
  FUN_00a31fe1(param_1);
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(piVar1);
  }
  return piVar1;
}



// --- FUN_0086e140 @ 0086e140 (61 bytes) ---

undefined4 * __thiscall FUN_0086e140(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = param_1[0xe];
  *param_1 = std::basic_streambuf<char,struct_std::char_traits<char>_>::vftable;
  if (iVar1 != 0) {
    FUN_0086c7c0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  FUN_00a32037();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0086e190 @ 0086e190 (81 bytes) ---

int __thiscall FUN_0086e190(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = **(uint **)(param_1 + 0x20);
  if ((uVar1 != 0) && (**(uint **)(param_1 + 0x10) < uVar1)) {
    if ((param_2 == -1) ||
       (((char)param_2 == *(char *)(uVar1 - 1) || ((*(byte *)(param_1 + 0x40) & 2) == 0)))) {
      **(int **)(param_1 + 0x30) = **(int **)(param_1 + 0x30) + 1;
      **(int **)(param_1 + 0x20) = **(int **)(param_1 + 0x20) + -1;
      if (param_2 != -1) {
        *(char *)**(undefined4 **)(param_1 + 0x20) = (char)param_2;
        return param_2;
      }
      return 0;
    }
  }
  return -1;
}



// --- FUN_0086e1f0 @ 0086e1f0 (97 bytes) ---

uint __fastcall FUN_0086e1f0(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar1 = (byte *)**(int **)(param_1 + 0x20);
  if (pbVar1 == (byte *)0x0) {
    return 0xffffffff;
  }
  if (pbVar1 < pbVar1 + **(int **)(param_1 + 0x30)) {
    return (uint)*pbVar1;
  }
  if ((((*(byte *)(param_1 + 0x40) & 4) == 0) &&
      (pbVar2 = (byte *)**(undefined4 **)(param_1 + 0x24), pbVar2 != (byte *)0x0)) &&
     ((pbVar1 < pbVar2 || (pbVar1 < *(byte **)(param_1 + 0x3c))))) {
    if (*(byte **)(param_1 + 0x3c) < pbVar2) {
      *(byte **)(param_1 + 0x3c) = pbVar2;
    }
    **(int **)(param_1 + 0x30) = *(int *)(param_1 + 0x3c) - **(int **)(param_1 + 0x20);
    return (uint)*(byte *)**(undefined4 **)(param_1 + 0x20);
  }
  return 0xffffffff;
}



// --- FUN_0086e260 @ 0086e260 (334 bytes) ---

void __thiscall FUN_0086e260(int param_1,int *param_2,int param_3,int param_4,byte param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = **(uint **)(param_1 + 0x24);
  if ((uVar1 != 0) && (*(uint *)(param_1 + 0x3c) < uVar1)) {
    *(uint *)(param_1 + 0x3c) = uVar1;
  }
  iVar2 = DAT_00cb60e8;
  if (((param_5 & 1) == 0) || (iVar3 = **(int **)(param_1 + 0x20), iVar3 == 0)) {
    if (((param_5 & 2) != 0) && (uVar1 = **(uint **)(param_1 + 0x24), uVar1 != 0)) {
      if (param_4 == 2) {
        iVar3 = param_3 + (*(int *)(param_1 + 0x3c) - **(int **)(param_1 + 0x10));
      }
      else if (param_4 == 1) {
        iVar3 = param_3 + (uVar1 - **(int **)(param_1 + 0x10));
      }
      else {
        iVar3 = DAT_00cb60e8;
        if (param_4 == 0) {
          iVar3 = param_3;
        }
      }
      if ((-1 < iVar3) && (iVar3 <= *(int *)(param_1 + 0x3c) - **(int **)(param_1 + 0x10))) {
        iVar2 = (**(int **)(param_1 + 0x10) - uVar1) + iVar3;
        **(int **)(param_1 + 0x34) = **(int **)(param_1 + 0x34) - iVar2;
        **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + iVar2;
        iVar2 = iVar3;
      }
    }
    goto LAB_0086e397;
  }
  if (param_4 == 2) {
    param_3 = param_3 + (*(int *)(param_1 + 0x3c) - **(int **)(param_1 + 0x10));
  }
  else if (param_4 == 1) {
    if ((param_5 & 2) == 0) {
      param_3 = param_3 + (iVar3 - **(int **)(param_1 + 0x10));
    }
    else {
LAB_0086e2c3:
      param_3 = DAT_00cb60e8;
    }
  }
  else if (param_4 != 0) goto LAB_0086e2c3;
  if ((-1 < param_3) && (param_3 <= *(int *)(param_1 + 0x3c) - **(int **)(param_1 + 0x10))) {
    iVar2 = (**(int **)(param_1 + 0x10) - iVar3) + param_3;
    **(int **)(param_1 + 0x30) = **(int **)(param_1 + 0x30) - iVar2;
    **(int **)(param_1 + 0x20) = **(int **)(param_1 + 0x20) + iVar2;
    iVar2 = param_3;
    if (((param_5 & 2) != 0) && (**(int **)(param_1 + 0x24) != 0)) {
      FUN_0086dc70(**(undefined4 **)(param_1 + 0x14),**(undefined4 **)(param_1 + 0x20),
                   **(int **)(param_1 + 0x34) + **(int **)(param_1 + 0x24));
    }
  }
LAB_0086e397:
  *param_2 = iVar2;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  return;
}



// --- FUN_0086e3b0 @ 0086e3b0 (210 bytes) ---

void __thiscall FUN_0086e3b0(int param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  byte in_stack_00000020;
  
  param_5 = param_5 + param_3;
  uVar1 = **(uint **)(param_1 + 0x24);
  if ((uVar1 != 0) && (*(uint *)(param_1 + 0x3c) < uVar1)) {
    *(uint *)(param_1 + 0x3c) = uVar1;
  }
  iVar2 = param_5;
  if (param_5 != DAT_00cb60e8) {
    iVar2 = DAT_00cb60e8;
    if (((in_stack_00000020 & 1) == 0) || (**(int **)(param_1 + 0x20) == 0)) {
      if (((in_stack_00000020 & 2) != 0) &&
         (((uVar1 = **(uint **)(param_1 + 0x24), uVar1 != 0 && (-1 < param_5)) &&
          (param_5 <= *(int *)(param_1 + 0x3c) - **(int **)(param_1 + 0x10))))) {
        iVar2 = (**(int **)(param_1 + 0x10) - uVar1) + param_5;
        **(int **)(param_1 + 0x34) = **(int **)(param_1 + 0x34) - iVar2;
        **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + iVar2;
        iVar2 = param_5;
      }
    }
    else if ((-1 < param_5) && (param_5 <= *(int *)(param_1 + 0x3c) - **(int **)(param_1 + 0x10))) {
      iVar2 = (**(int **)(param_1 + 0x10) - **(int **)(param_1 + 0x20)) + param_5;
      **(int **)(param_1 + 0x30) = **(int **)(param_1 + 0x30) - iVar2;
      **(int **)(param_1 + 0x20) = **(int **)(param_1 + 0x20) + iVar2;
      iVar2 = param_5;
      if (((in_stack_00000020 & 2) != 0) && (**(int **)(param_1 + 0x24) != 0)) {
        FUN_0086dc70(**(undefined4 **)(param_1 + 0x14),**(undefined4 **)(param_1 + 0x20),
                     **(int **)(param_1 + 0x34) + **(int **)(param_1 + 0x24));
      }
    }
  }
  *param_2 = iVar2;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  return;
}



// --- FUN_0086e490 @ 0086e490 (459 bytes) ---

int __thiscall FUN_0086e490(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  void *_Dst;
  rsize_t local_8;
  
  if ((*(byte *)(param_1 + 0x40) & 8) != 0) {
    uVar7 = **(uint **)(param_1 + 0x24);
    if ((uVar7 != 0) && (uVar4 = *(uint *)(param_1 + 0x3c), uVar7 < uVar4)) {
      iVar5 = **(int **)(param_1 + 0x34);
      **(uint **)(param_1 + 0x24) = uVar4;
      **(int **)(param_1 + 0x34) = (iVar5 + uVar7) - uVar4;
    }
  }
  if (param_2 == -1) {
    return 0;
  }
  uVar7 = **(uint **)(param_1 + 0x24);
  if ((uVar7 != 0) && (piVar2 = *(int **)(param_1 + 0x34), uVar7 < *piVar2 + uVar7)) {
    *piVar2 = *piVar2 + -1;
    puVar3 = (undefined1 *)**(int **)(param_1 + 0x24);
    **(int **)(param_1 + 0x24) = (int)(puVar3 + 1);
    *puVar3 = (char)param_2;
    return param_2;
  }
  if ((*(byte *)(param_1 + 0x40) & 2) != 0) {
    return -1;
  }
  if (uVar7 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(int **)(param_1 + 0x34) - **(int **)(param_1 + 0x10)) + uVar7;
  }
  uVar4 = uVar7 >> 1;
  if (uVar4 < 0x20) {
    uVar4 = 0x20;
  }
  _Dst = (void *)0x0;
  do {
    local_8 = uVar7;
    if (uVar4 == 0) {
LAB_0086e565:
      if (uVar7 != 0) {
        _memcpy_s(_Dst,local_8,(void *)**(undefined4 **)(param_1 + 0x10),uVar7);
      }
      if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(**(undefined4 **)(param_1 + 0x10));
      }
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 1;
      if (uVar7 == 0) {
        *(void **)(param_1 + 0x3c) = _Dst;
        **(undefined4 **)(param_1 + 0x14) = _Dst;
        **(undefined4 **)(param_1 + 0x24) = _Dst;
        **(rsize_t **)(param_1 + 0x34) = local_8;
        bVar1 = *(byte *)(param_1 + 0x40);
        **(undefined4 **)(param_1 + 0x10) = _Dst;
        if ((bVar1 & 4) == 0) {
          **(undefined4 **)(param_1 + 0x20) = _Dst;
          **(undefined4 **)(param_1 + 0x30) = 1;
        }
        else {
          **(undefined4 **)(param_1 + 0x20) = 0;
          **(undefined4 **)(param_1 + 0x30) = _Dst;
        }
      }
      else {
        *(int *)(param_1 + 0x3c) =
             (int)_Dst + (*(int *)(param_1 + 0x3c) - **(int **)(param_1 + 0x10));
        iVar5 = **(int **)(param_1 + 0x10);
        iVar6 = **(int **)(param_1 + 0x24);
        **(int **)(param_1 + 0x14) = (int)_Dst + (**(int **)(param_1 + 0x14) - iVar5);
        iVar5 = (iVar6 - iVar5) + (int)_Dst;
        **(int **)(param_1 + 0x24) = iVar5;
        **(int **)(param_1 + 0x34) = (int)_Dst + (local_8 - iVar5);
        if ((*(byte *)(param_1 + 0x40) & 4) == 0) {
          iVar5 = **(int **)(param_1 + 0x24);
          iVar6 = (**(int **)(param_1 + 0x20) - **(int **)(param_1 + 0x10)) + (int)_Dst;
          **(int **)(param_1 + 0x10) = (int)_Dst;
          **(int **)(param_1 + 0x20) = iVar6;
          **(int **)(param_1 + 0x30) = (iVar5 - iVar6) + 1;
        }
        else {
          **(undefined4 **)(param_1 + 0x10) = _Dst;
          **(undefined4 **)(param_1 + 0x20) = 0;
          **(undefined4 **)(param_1 + 0x30) = _Dst;
        }
      }
      **(int **)(param_1 + 0x34) = **(int **)(param_1 + 0x34) + -1;
      puVar3 = (undefined1 *)**(int **)(param_1 + 0x24);
      **(int **)(param_1 + 0x24) = (int)(puVar3 + 1);
      *puVar3 = (char)param_2;
      return param_2;
    }
    if (uVar7 <= 0x7fffffff - uVar4) {
      if (uVar4 != 0) {
        local_8 = uVar4 + uVar7;
        _Dst = (void *)FUN_00403e40(local_8);
      }
      goto LAB_0086e565;
    }
    uVar4 = uVar4 >> 1;
  } while( true );
}



// --- FUN_0086e660 @ 0086e660 (97 bytes) ---

int * __thiscall FUN_0086e660(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = param_1 + -3;
  *(undefined ***)(*(int *)(*piVar1 + 4) + -0xc + (int)param_1) =
       std::basic_iostream<char,struct_std::char_traits<char>_>::vftable;
  if (param_1 == (undefined4 *)0xc) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = param_1 + -1;
  }
  *(undefined ***)(*(int *)(*piVar2 + 4) + (int)piVar2) =
       std::basic_ostream<char,struct_std::char_traits<char>_>::vftable;
  *(undefined ***)(*(int *)(param_1[-3] + 4) + -0xc + (int)param_1) =
       std::basic_istream<char,struct_std::char_traits<char>_>::vftable;
  *param_1 = std::ios_base::vftable;
  FUN_00a31fe1(param_1);
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(piVar1);
  }
  return piVar1;
}



// --- FUN_0086e6d0 @ 0086e6d0 (72 bytes) ---

undefined4 * __thiscall FUN_0086e6d0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  *param_1 = std::basic_stringbuf<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             vftable;
  FUN_0086dd80();
  iVar1 = param_1[0xe];
  *param_1 = std::basic_streambuf<char,struct_std::char_traits<char>_>::vftable;
  if (iVar1 != 0) {
    FUN_0086c7c0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  FUN_00a32037();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0086e720 @ 0086e720 (166 bytes) ---

void __thiscall FUN_0086e720(int param_1,void *param_2,rsize_t param_3,undefined4 param_4)

{
  void *_Dst;
  void *pvVar1;
  
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = param_4;
  if ((param_3 != 0) && (((byte)param_4 & 6) != 6)) {
    _Dst = (void *)FUN_00403e40(param_3);
    _memcpy_s(_Dst,param_3,param_2,param_3);
    *(void **)(param_1 + 0x3c) = (void *)((int)_Dst + param_3);
    if ((*(byte *)(param_1 + 0x40) & 4) == 0) {
      **(undefined4 **)(param_1 + 0x10) = _Dst;
      **(undefined4 **)(param_1 + 0x20) = _Dst;
      **(rsize_t **)(param_1 + 0x30) = param_3;
    }
    if ((*(uint *)(param_1 + 0x40) & 2) == 0) {
      pvVar1 = (void *)((int)_Dst + param_3);
      if ((*(uint *)(param_1 + 0x40) & 0x10) == 0) {
        pvVar1 = _Dst;
      }
      **(undefined4 **)(param_1 + 0x14) = _Dst;
      **(undefined4 **)(param_1 + 0x24) = pvVar1;
      **(int **)(param_1 + 0x34) = (int)_Dst + (param_3 - (int)pvVar1);
      if (**(int **)(param_1 + 0x20) == 0) {
        **(undefined4 **)(param_1 + 0x10) = _Dst;
        **(undefined4 **)(param_1 + 0x20) = 0;
        **(undefined4 **)(param_1 + 0x30) = _Dst;
      }
    }
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 1;
  }
  return;
}



// --- FUN_0086e7d0 @ 0086e7d0 (177 bytes) ---

int __fastcall FUN_0086e7d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  iVar1 = **(int **)(param_1 + 0x10);
  local_8 = 0;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (param_1 == -0xc) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) break;
    if (param_1 == -0xc) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0x10)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    for (uVar4 = 0;
        (iVar3 = *(int *)(iVar2 + 8), iVar3 != 0 &&
        (uVar4 < (uint)(*(int *)(iVar2 + 0xc) - iVar3 >> 2))); uVar4 = uVar4 + 1) {
      if ((iVar3 == 0) || ((uint)(*(int *)(iVar2 + 0xc) - iVar3 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(*(int *)(iVar2 + 8) + uVar4 * 4);
      if ((iVar3 == 0) || (*(int *)(iVar3 + 0x5c) == 0)) {
        local_8 = local_8 + 1;
      }
    }
    FUN_00b36cd0();
  }
  return local_8;
}



// --- FUN_0086e890 @ 0086e890 (171 bytes) ---

void __fastcall FUN_0086e890(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0f26b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x54) + 4) + -0x54 + param_1) =
       std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
       vftable;
  puVar1 = (undefined4 *)(param_1 + -0x48);
  local_8 = 0;
  *puVar1 = std::basic_stringbuf<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            vftable;
  FUN_0086dd80();
  iVar2 = *(int *)(param_1 + -0x10);
  *puVar1 = std::basic_streambuf<char,struct_std::char_traits<char>_>::vftable;
  if (iVar2 != 0) {
    FUN_0086c7c0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  FUN_00a32037();
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x54) + 4) + -0xc + (int)puVar1) =
       std::basic_iostream<char,struct_std::char_traits<char>_>::vftable;
  if (param_1 == 0x54) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(param_1 + -0x4c);
  }
  *(undefined ***)(*(int *)(*piVar3 + 4) + (int)piVar3) =
       std::basic_ostream<char,struct_std::char_traits<char>_>::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x54) + 4) + -0xc + (int)puVar1) =
       std::basic_istream<char,struct_std::char_traits<char>_>::vftable;
  ExceptionList = local_10;
  return;
}



// --- FUN_0086e940 @ 0086e940 (183 bytes) ---

void __fastcall FUN_0086e940(_Locinfo *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0f2b4;
  local_10 = ExceptionList;
  local_8 = 4;
  ExceptionList = &local_10;
  std::_Locinfo::_Locinfo_dtor(param_1);
  if (0xf < *(uint *)(param_1 + 0x70)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x5c));
  }
  *(undefined4 *)(param_1 + 0x70) = 0xf;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  param_1[0x5c] = (_Locinfo)0x0;
  if (0xf < *(uint *)(param_1 + 0x54)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x40));
  }
  *(undefined4 *)(param_1 + 0x54) = 0xf;
  *(undefined4 *)(param_1 + 0x50) = 0;
  param_1[0x40] = (_Locinfo)0x0;
  if (0xf < *(uint *)(param_1 + 0x38)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x38) = 0xf;
  *(undefined4 *)(param_1 + 0x34) = 0;
  param_1[0x24] = (_Locinfo)0x0;
  if (0xf < *(uint *)(param_1 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[8] = (_Locinfo)0x0;
  local_8 = 0xffffffff;
  FUN_00a31c5c();
  ExceptionList = local_10;
  return;
}



// --- FUN_0086ea10 @ 0086ea10 (28 bytes) ---

void __fastcall FUN_0086ea10(int param_1)

{
  FUN_0086e890();
  *(undefined4 *)(param_1 + 0x54) = std::ios_base::vftable;
  FUN_00a31fe1((undefined4 *)(param_1 + 0x54));
  return;
}



// --- FUN_0086ea30 @ 0086ea30 (53 bytes) ---

undefined4 * __thiscall FUN_0086ea30(undefined4 *param_1,byte param_2)

{
  FUN_0086e890();
  *param_1 = std::ios_base::vftable;
  FUN_00a31fe1(param_1);
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x15);
  }
  return param_1 + -0x15;
}



// --- FUN_0086ea70 @ 0086ea70 (94 bytes) ---

undefined4 * __thiscall FUN_0086ea70(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedd68;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004dce86();
  *param_1 = std::runtime_error::vftable;
  param_1[8] = 0;
  param_1[9] = 0xf;
  local_8 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0086ead0 @ 0086ead0 (47 bytes) ---

void __fastcall FUN_0086ead0(undefined4 *param_1)

{
  *param_1 = std::runtime_error::vftable;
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



// --- FUN_0086eb10 @ 0086eb10 (88 bytes) ---

undefined4 * __thiscall FUN_0086eb10(undefined4 *param_1,byte param_2)

{
  *param_1 = COptionalLuckyBagConfirmWnd::vftable;
  DAT_00d77380 = 0;
  if (param_1[0x2f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2f]);
  }
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0086eb70 @ 0086eb70 (279 bytes) ---

int __thiscall FUN_0086eb70(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f2d8;
  local_10 = ExceptionList;
  local_14 = 0;
  if (((*(uint *)(param_1 + 0x40) & 2) == 0) && (**(uint **)(param_1 + 0x24) != 0)) {
    uVar2 = **(uint **)(param_1 + 0x24);
    if (uVar2 <= *(uint *)(param_1 + 0x3c)) {
      uVar2 = *(uint *)(param_1 + 0x3c);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c = (uint)local_2c._1_3_ << 8;
    ExceptionList = &local_10;
    FUN_004096a0(**(int **)(param_1 + 0x14),uVar2 - **(int **)(param_1 + 0x14));
    local_8 = 0;
  }
  else {
    if (((*(uint *)(param_1 + 0x40) & 4) != 0) || (**(int **)(param_1 + 0x20) == 0)) {
      local_34 = 0xf;
      local_38 = 0;
      local_48 = local_48 & 0xffffff00;
      ExceptionList = &local_10;
      *(undefined4 *)(param_2 + 0x18) = 0xf;
      *(undefined4 *)(param_2 + 0x14) = 0;
      local_8 = 2;
      *(undefined1 *)(param_2 + 4) = 0;
      FUN_004095b0(local_4c,0,0xffffffff);
      uVar2 = local_48;
      uVar1 = local_34;
      goto joined_r0x0086ec67;
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c = (uint)local_2c._1_3_ << 8;
    ExceptionList = &local_10;
    FUN_004096a0(**(int **)(param_1 + 0x10),
                 (**(int **)(param_1 + 0x30) + **(int **)(param_1 + 0x20)) -
                 **(int **)(param_1 + 0x10));
    local_8 = 1;
  }
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  FUN_004095b0(local_30,0,0xffffffff);
  uVar2 = local_2c;
  uVar1 = local_18;
joined_r0x0086ec67:
  if (0xf < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(uVar2);
  }
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_0086ec90 @ 0086ec90 (180 bytes) ---

_Lockit * __thiscall FUN_0086ec90(_Lockit *param_1,char *param_2)

{
  undefined3 uVar1;
  char *extraout_ECX;
  undefined1 local_58 [40];
  undefined1 local_30 [4];
  undefined1 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  _Lockit *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f32c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  std::_Lockit::_Lockit(param_1,0);
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[8] = (_Lockit)0x0;
  *(undefined4 *)(param_1 + 0x38) = 0xf;
  *(undefined4 *)(param_1 + 0x34) = 0;
  param_1[0x24] = (_Lockit)0x0;
  *(undefined4 *)(param_1 + 0x54) = 0xf;
  *(undefined4 *)(param_1 + 0x50) = 0;
  param_1[0x40] = (_Lockit)0x0;
  *(undefined4 *)(param_1 + 0x70) = 0xf;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  param_1[0x5c] = (_Lockit)0x0;
  local_8._1_3_ = 0;
  uVar1 = local_8._1_3_;
  local_8._0_1_ = 4;
  local_8._1_3_ = 0;
  if (param_2 == (char *)0x0) {
    local_18 = 0xf;
    local_1c = 0;
    local_2c = 0;
    FUN_004096a0("bad locale name",0xf);
    local_8._0_1_ = 5;
    FUN_0086ea70(local_30);
    __CxxThrowException_8(local_58,&DAT_00d05a70);
    param_2 = extraout_ECX;
    uVar1 = local_8._1_3_;
  }
  local_8._1_3_ = uVar1;
  std::_Locinfo::_Locinfo_ctor((_Locinfo *)param_1,param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0086ed50 @ 0086ed50 (100 bytes) ---

exception * __thiscall FUN_0086ed50(exception *param_1,exception *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedd68;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  std::exception::exception(param_1,param_2);
  *(undefined ***)param_1 = std::runtime_error::vftable;
  *(undefined4 *)(param_1 + 0x24) = 0xf;
  *(undefined4 *)(param_1 + 0x20) = 0;
  local_8 = 0;
  param_1[0x10] = (exception)0x0;
  FUN_004095b0(param_2 + 0xc,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0086edc0 @ 0086edc0 (190 bytes) ---

undefined4 * __thiscall
FUN_0086edc0(undefined4 *param_1,int param_2,char param_3,undefined4 param_4)

{
  _Ctypevec *p_Var1;
  _Ctypevec local_24;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0f348;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = param_4;
  local_8 = 0;
  *param_1 = std::ctype<char>::vftable;
  local_14 = param_1;
  FUN_0086ec90(&DAT_00c56ea4);
  p_Var1 = __Getctype(&local_24);
  param_1[2] = p_Var1->_Page;
  param_1[3] = p_Var1->_Table;
  param_1[4] = p_Var1->_Delfl;
  param_1[5] = p_Var1->_LocaleName;
  FUN_0086e940();
  if (param_2 != 0) {
    if ((int)param_1[5] < 1) {
      if ((int)param_1[5] < 0) {
        FUN_00401430(param_1[4]);
      }
    }
    else {
      FUN_00401190(param_1[4]);
    }
    param_1[4] = param_2;
    param_1[5] = -(uint)(param_3 != '\0');
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0086ee80 @ 0086ee80 (24 bytes) ---

void __thiscall FUN_0086ee80(int param_1,byte param_2)

{
  __Tolower((uint)param_2,(_Ctypevec *)(param_1 + 8));
  return;
}



// --- FUN_0086eea0 @ 0086eea0 (50 bytes) ---

byte * __thiscall FUN_0086eea0(int param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  
  if (param_2 != param_3) {
    do {
      iVar1 = __Tolower((uint)*param_2,(_Ctypevec *)(param_1 + 8));
      *param_2 = (byte)iVar1;
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  return param_2;
}



// --- FUN_0086eee0 @ 0086eee0 (24 bytes) ---

void __thiscall FUN_0086eee0(int param_1,byte param_2)

{
  __Toupper((uint)param_2,(_Ctypevec *)(param_1 + 8));
  return;
}



// --- FUN_0086ef00 @ 0086ef00 (50 bytes) ---

byte * __thiscall FUN_0086ef00(int param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  
  if (param_2 != param_3) {
    do {
      iVar1 = __Toupper((uint)*param_2,(_Ctypevec *)(param_1 + 8));
      *param_2 = (byte)iVar1;
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  return param_2;
}



