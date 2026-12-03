// === GrandFantasia.exe FULL DECOMPILE batch_0107.c (funcs 4241..4280 / 52225) ===

// --- FUN_004dad80 @ 004dad80 (23 bytes) ---

void __fastcall FUN_004dad80(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c56a78;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 0x43) = 0;
  return;
}



// --- FUN_004dada0 @ 004dada0 (7 bytes) ---

void __fastcall FUN_004dada0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c56a78;
  return;
}



// --- FUN_004dadc0 @ 004dadc0 (39 bytes) ---

undefined4 * __thiscall FUN_004dadc0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c56a78;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x210);
  }
  return param_1;
}



// --- FUN_004dadf0 @ 004dadf0 (58 bytes) ---

void __thiscall FUN_004dadf0(int param_1,char *param_2)

{
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    _strncpy_s((char *)(param_1 + 8),0x104,param_2,0x103);
    FUN_004d9cc0((char *)(param_1 + 8));
    return;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}



// --- FUN_004dae30 @ 004dae30 (136 bytes) ---

void __thiscall FUN_004dae30(int param_1,char *param_2)

{
  char local_305 [256];
  char local_205 [513];
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    FUN_004d98f0(param_2);
    _strcpy_s(local_205,0x100,"");
    _strcpy_s(local_305,0x100,"");
    FUN_004d9b10(param_1 + 0x10c,0x104);
    FUN_004d9cc0(param_1 + 0x10c);
    return;
  }
  *(undefined1 *)(param_1 + 0x10c) = 0;
  return;
}



// --- FUN_004daec0 @ 004daec0 (352 bytes) ---

uint __thiscall FUN_004daec0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *_Src;
  char local_80c [1028];
  char local_408 [256];
  char local_308 [515];
  char local_105 [257];
  
  FUN_004d98f0(param_1 + 8);
  switch(*(uint *)(param_1 + 4)) {
  case 0:
    break;
  case 1:
    _strcpy_s(local_308,3,"");
    _Src = "";
    goto LAB_004dafe2;
  case 2:
    _strcpy_s(local_308,3,"");
    _strcpy_s(local_408,0x100,(char *)(param_1 + 0x10c));
    FUN_004d98f0(param_1 + 8);
    _strcpy_s(local_105,0x100,local_80c);
    break;
  case 3:
    _strcpy_s(local_308,3,"");
    _strcpy_s(local_408,0x100,(char *)(param_1 + 0x10c));
    _strcpy_s(local_105,0x100,"");
    break;
  case 4:
    if (DAT_00d70620 == '\0') goto switchD_004daee8_default;
    _strcpy_s(local_308,3,"");
    _Src = &DAT_00d70620;
LAB_004dafe2:
    _strcpy_s(local_408,0x100,_Src);
    break;
  default:
switchD_004daee8_default:
    return *(uint *)(param_1 + 4) & 0xffffff00;
  }
  FUN_004d9b10(param_2,param_3);
  FUN_004d9cc0(param_2);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 1;
}



// --- FUN_004db040 @ 004db040 (26 bytes) ---

void FUN_004db040(void)

{
  (**(code **)(*(int *)*DAT_00d70724 + 0x20))();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d70724);
}



// --- FUN_004db070 @ 004db070 (49 bytes) ---

void FUN_004db070(void)

{
  undefined4 uVar1;
  
  DAT_00d70724 = (undefined4 *)FUN_00401370(4);
  uVar1 = FUN_004c2f90();
  *DAT_00d70724 = uVar1;
                    /* WARNING: Could not recover jumptable at 0x004db09f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*DAT_00d70724 + 0x1c))();
  return;
}



// --- FUN_004db0b0 @ 004db0b0 (21 bytes) ---

void __fastcall FUN_004db0b0(int *param_1)

{
  if (((char)param_1[1] != '\0') && ((undefined4 *)*param_1 != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)*param_1)(1);
  }
  return;
}



// --- FUN_004db0d0 @ 004db0d0 (45 bytes) ---

undefined4 * __fastcall FUN_004db0d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00c56aac;
    *param_1 = puVar1;
    *(undefined1 *)(param_1 + 1) = 1;
    return param_1;
  }
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}



// --- FUN_004db100 @ 004db100 (31 bytes) ---

undefined4 * __thiscall FUN_004db100(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c56a84;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_004db130 @ 004db130 (27 bytes) ---

void FUN_004db130(void)

{
  if (DAT_00d70728 == '\0') {
    DAT_00d70728 = 1;
    FUN_004db070();
    FUN_004d9c70();
    return;
  }
  return;
}



// --- FUN_004db150 @ 004db150 (27 bytes) ---

void FUN_004db150(void)

{
  if (DAT_00d70728 != '\0') {
    DAT_00d70728 = 0;
    FUN_004d9c50();
    FUN_004db040();
    return;
  }
  return;
}



// --- FUN_004db170 @ 004db170 (117 bytes) ---

uint FUN_004db170(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *_Format;
  char local_204 [512];
  
  FUN_00413c30(local_204,0x200,"\nAssert Failed: %s\n\nFile: %s\nLine: %d\nFunction: %s\n",param_1,
               param_2,param_4,param_3);
  _Format = local_204;
  iVar1 = FUN_004dd98b();
  _fprintf((FILE *)(iVar1 + 0x40),_Format);
  iVar1 = MessageBoxA((HWND)0x0,local_204,"Assert Failed",2);
  if (iVar1 != 3) {
    return iVar1 - 5U & 0xffffff00;
  }
                    /* WARNING: Subroutine does not return */
  _exit(1);
}



// --- FUN_004db1f0 @ 004db1f0 (26 bytes) ---

undefined4 * __fastcall FUN_004db1f0(undefined4 *param_1)

{
  FUN_004da480();
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_00c56b28;
  return param_1;
}



// --- FUN_004db210 @ 004db210 (158 bytes) ---

undefined4 * __thiscall FUN_004db210(undefined4 *param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  char *_Mode;
  errno_t eVar2;
  undefined4 uVar3;
  
  FUN_004da480();
  *param_1 = &PTR_FUN_00c56b28;
  FUN_004da320(0);
  param_1[9] = param_3;
  if (param_3 == 0) {
    _Mode = "rb";
  }
  else {
    _Mode = "wb";
    if (param_3 != 1) {
      _Mode = "ab";
    }
  }
  eVar2 = _fopen_s((FILE **)(param_1 + 8),param_2,_Mode);
  if ((eVar2 == 0) && ((FILE *)param_1[8] != (FILE *)0x0)) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\0';
  }
  *(char *)(param_1 + 10) = cVar1;
  param_1[4] = param_4;
  param_1[5] = 0;
  param_1[6] = 0;
  if ((cVar1 != '\0') && (param_4 != 0)) {
    uVar3 = FUN_004d9830(param_4);
    param_1[7] = uVar3;
    return param_1;
  }
  param_1[7] = 0;
  return param_1;
}



// --- FUN_004db2b0 @ 004db2b0 (66 bytes) ---

undefined4 __fastcall FUN_004db2b0(int param_1)

{
  size_t sVar1;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  else if (*(size_t *)(param_1 + 0x18) != 0) {
    sVar1 = _fwrite(*(void **)(param_1 + 0x1c),1,*(size_t *)(param_1 + 0x18),
                    *(FILE **)(param_1 + 0x20));
    if (sVar1 != *(size_t *)(param_1 + 0x18)) {
      *(undefined1 *)(param_1 + 0x28) = 0;
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return 1;
}



// --- FUN_004db300 @ 004db300 (83 bytes) ---

uint __fastcall FUN_004db300(int param_1)

{
  long _Offset;
  uint uVar1;
  
  _Offset = _ftell(*(FILE **)(param_1 + 0x20));
  if (_Offset < 0) {
    return 0;
  }
  _fseek(*(FILE **)(param_1 + 0x20),0,2);
  uVar1 = _ftell(*(FILE **)(param_1 + 0x20));
  _fseek(*(FILE **)(param_1 + 0x20),_Offset,0);
  return ((int)uVar1 < 0) - 1 & uVar1;
}



// --- FUN_004db360 @ 004db360 (22 bytes) ---

bool FUN_004db360(LPCSTR param_1)

{
  BOOL BVar1;
  
  BVar1 = CreateDirectoryA(param_1,(LPSECURITY_ATTRIBUTES)0x0);
  return BVar1 != 0;
}



// --- FUN_004db380 @ 004db380 (30 bytes) ---

uint FUN_004db380(LPCSTR param_1)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    return 0xffffff00;
  }
  return DVar1 >> 4 & 1;
}



// --- FUN_004db3a0 @ 004db3a0 (58 bytes) ---

void __fastcall FUN_004db3a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c56b28;
  if ((*(char *)(param_1 + 10) != '\0') && (param_1[8] != 0)) {
    FUN_004db2b0();
    _fclose((FILE *)param_1[8]);
  }
  FUN_004d98b0(param_1[7]);
  FUN_004da4a0();
  return;
}



// --- FUN_004db3e0 @ 004db3e0 (119 bytes) ---

void __thiscall FUN_004db3e0(int param_1,long param_2,int param_3)

{
  int iVar1;
  long lVar2;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    if (param_3 == 1) {
      iVar1 = *(int *)(param_1 + 0x18) + param_2;
      if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0x14))) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + param_2;
        *(int *)(param_1 + 0x18) = iVar1;
        return;
      }
      if (*(int *)(param_1 + 0x24) == 0) {
        param_2 = param_2 + (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14));
      }
    }
    FUN_004db2b0();
    iVar1 = _fseek(*(FILE **)(param_1 + 0x20),param_2,param_3);
    *(bool *)(param_1 + 0x28) = iVar1 == 0;
    if (iVar1 == 0) {
      lVar2 = _ftell(*(FILE **)(param_1 + 0x20));
      *(long *)(param_1 + 4) = lVar2;
    }
  }
  return;
}



// --- FUN_004db460 @ 004db460 (194 bytes) ---

int __thiscall FUN_004db460(int param_1,void *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x28) == '\0') {
    return 0;
  }
  uVar2 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x18);
  local_8 = 0;
  if (uVar2 < param_3) {
    if (uVar2 != 0) {
      _memcpy_s(param_2,uVar2,(void *)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x18)),uVar2);
      param_2 = (void *)((int)param_2 + uVar2);
      param_3 = param_3 - uVar2;
      local_8 = uVar2;
    }
    FUN_004db2b0();
    if (*(uint *)(param_1 + 0x10) < param_3) {
      iVar1 = FUN_004e0ea4(param_2,1,param_3,*(undefined4 *)(param_1 + 0x20));
      return iVar1 + local_8;
    }
    uVar2 = FUN_004e0ea4(*(undefined4 *)(param_1 + 0x1c),1,*(uint *)(param_1 + 0x10),
                         *(undefined4 *)(param_1 + 0x20));
    *(uint *)(param_1 + 0x14) = uVar2;
    if (uVar2 < param_3) {
      param_3 = uVar2;
    }
  }
  _memcpy_s(param_2,param_3,(void *)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x18)),param_3);
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + param_3;
  return local_8 + param_3;
}



// --- FUN_004db530 @ 004db530 (185 bytes) ---

int __thiscall FUN_004db530(int param_1,void *param_2,rsize_t param_3)

{
  char cVar1;
  size_t sVar2;
  uint _DstSize;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x28) == '\0') {
    return 0;
  }
  _DstSize = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x18);
  local_8 = 0;
  if (_DstSize < param_3) {
    if (_DstSize != 0) {
      _memcpy_s((void *)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x18)),_DstSize,param_2,
                _DstSize);
      param_2 = (void *)((int)param_2 + _DstSize);
      param_3 = param_3 - _DstSize;
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x10);
      local_8 = _DstSize;
    }
    cVar1 = FUN_004db2b0();
    if (cVar1 == '\0') {
      return 0;
    }
    if (*(uint *)(param_1 + 0x10) <= param_3) {
      sVar2 = _fwrite(param_2,1,param_3,*(FILE **)(param_1 + 0x20));
      return sVar2 + local_8;
    }
  }
  _memcpy_s((void *)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x18)),param_3,param_2,param_3);
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + param_3;
  return local_8 + param_3;
}



// --- FUN_004db5f0 @ 004db5f0 (84 bytes) ---

undefined4 * __thiscall FUN_004db5f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c56b28;
  if ((*(char *)(param_1 + 10) != '\0') && (param_1[8] != 0)) {
    FUN_004db2b0();
    _fclose((FILE *)param_1[8]);
  }
  FUN_004d98b0(param_1[7]);
  FUN_004da4a0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x2c);
  }
  return param_1;
}



// --- FUN_004db6a0 @ 004db6a0 (38 bytes) ---

undefined4 FUN_004db6a0(undefined4 *param_1)

{
  return *param_1;
}



// --- FUN_004db6d0 @ 004db6d0 (133 bytes) ---

undefined1 * FUN_004db6d0(uint *param_1,int *param_2,int param_3,char param_4)

{
  uint uVar1;
  bool bVar2;
  undefined1 *puVar3;
  undefined1 uStack00000012;
  undefined1 uStack00000013;
  
  bVar2 = false;
  if ((*param_2 == 4) && (param_4 == '\0')) {
    if (param_3 != 7) {
      if (param_3 != 8) {
        *param_1 = *param_1 + 4;
        bVar2 = true;
      }
      goto LAB_004db6f9;
    }
  }
  else {
LAB_004db6f9:
    if ((((param_3 != 7) && (param_3 != 8)) && (*param_1 < 0x101)) && (*param_2 == 4)) {
      puVar3 = (undefined1 *)FUN_004dbcb0(*param_1);
      goto LAB_004db72e;
    }
  }
  puVar3 = (undefined1 *)FUN_00401280(*param_1,*param_2);
LAB_004db72e:
  if ((puVar3 != (undefined1 *)0x0) && (bVar2)) {
    uVar1 = *param_1;
    uStack00000012 = (undefined1)(uVar1 >> 0x10);
    *puVar3 = (char)uVar1;
    uStack00000013 = (undefined1)(uVar1 >> 0x18);
    puVar3[1] = (char)(uVar1 >> 8);
    puVar3[2] = uStack00000012;
    puVar3[3] = uStack00000013;
    puVar3 = puVar3 + 4;
  }
  return puVar3;
}



// --- FUN_004db760 @ 004db760 (88 bytes) ---

void FUN_004db760(int param_1,int param_2,uint param_3)

{
  if (param_1 != 0) {
    if (((param_2 != 10) && (param_2 != 8)) && (param_3 == 0xffffffff)) {
      param_1 = param_1 + -4;
      param_3 = FUN_004db6a0(param_1);
    }
    if (param_3 < 0x101) {
      FUN_004dbd20(param_1,param_3);
      return;
    }
    FUN_004012c0(param_1);
  }
  return;
}



// --- FUN_004db7c0 @ 004db7c0 (313 bytes) ---

undefined1 * __thiscall
FUN_004db7c0(int *param_1,int param_2,uint *param_3,int *param_4,int param_5,undefined4 param_6,
            uint param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

{
  uint uVar1;
  bool bVar2;
  undefined1 *_Dst;
  
  if ((((param_5 != 10) && (param_5 != 8)) && (param_7 == 0xffffffff)) && ((char)param_6 == '\0')) {
    param_2 = param_2 + -4;
    param_7 = FUN_004db6a0(param_2);
  }
  bVar2 = false;
  if (((*param_4 == 4) && ((char)param_6 == '\0')) && ((param_5 != 7 && (param_5 != 8)))) {
    *param_3 = *param_3 + 4;
    bVar2 = true;
  }
  if (((param_7 != 0xffffffff) && (*param_3 <= param_7)) && (bVar2)) {
    *param_3 = param_7;
    return (undefined1 *)(param_2 + 4);
  }
  if (((param_5 == 7) || (param_5 == 8)) || ((0x100 < param_7 && (0x100 < *param_3)))) {
    _Dst = (undefined1 *)FUN_004012a0(param_2,*param_3,*param_4);
  }
  else {
    *param_3 = *param_3 - 4;
    _Dst = (undefined1 *)
           (**(code **)(*param_1 + 4))(param_3,param_4,param_5,param_6,param_8,param_9,param_10);
    bVar2 = false;
    if (param_7 != 0xffffffff) {
      _memcpy_s(_Dst,*param_3,(void *)(param_2 + 4),param_7 - 4);
      (**(code **)(*param_1 + 8))(param_2,param_5,param_7);
    }
  }
  if ((_Dst != (undefined1 *)0x0) && (bVar2)) {
    uVar1 = *param_3;
    param_2._2_1_ = (undefined1)(uVar1 >> 0x10);
    param_2._3_1_ = (undefined1)(uVar1 >> 0x18);
    *_Dst = (char)uVar1;
    _Dst[1] = (char)(uVar1 >> 8);
    _Dst[2] = param_2._2_1_;
    _Dst[3] = param_2._3_1_;
    _Dst = _Dst + 4;
  }
  return _Dst;
}



// --- FUN_004db950 @ 004db950 (136 bytes) ---

uint * __thiscall FUN_004db950(int *param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar3 = (uint *)param_1[6];
  puVar2 = puVar3 + 2;
  puVar1 = (uint *)param_1[2] + param_1[3] * 2;
  if (puVar2 == puVar1) {
    puVar2 = (uint *)0x0;
  }
LAB_004db980:
  if (puVar3 == (uint *)0x0) goto LAB_004db9a7;
  do {
    if ((*puVar3 <= param_2) && (param_2 < *puVar3 + (uint)*(byte *)(param_1 + 1) * *param_1)) {
      return puVar3;
    }
    if (puVar3 == (uint *)param_1[2]) {
      puVar3 = (uint *)0x0;
      if (puVar2 == (uint *)0x0) {
        return (uint *)0x0;
      }
    }
    else {
      puVar3 = puVar3 + -2;
LAB_004db9a7:
      if (puVar2 == (uint *)0x0) goto LAB_004db980;
    }
    if ((*puVar2 <= param_2) && (param_2 < *puVar2 + (uint)*(byte *)(param_1 + 1) * *param_1)) {
      return puVar2;
    }
    puVar2 = puVar2 + 2;
    if (puVar2 != puVar1) goto LAB_004db980;
    puVar2 = (uint *)0x0;
    if (puVar3 == (uint *)0x0) {
      return puVar2;
    }
  } while( true );
}



// --- FUN_004db9e0 @ 004db9e0 (61 bytes) ---

void __fastcall FUN_004db9e0(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      FUN_004012c0(*(undefined4 *)(*(int *)(param_1 + 8) + uVar1 * 8));
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0xc));
  }
  FUN_00401190(*(undefined4 *)(param_1 + 8));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



// --- FUN_004dba20 @ 004dba20 (356 bytes) ---

undefined1 * __fastcall FUN_004dba20(int *param_1)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  byte bVar4;
  DWORD DVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  undefined4 local_c;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  DVar5 = GetCurrentThreadId();
  param_1[0xf] = param_1[0xf] + 1;
  param_1[0xe] = DVar5;
  if ((param_1[5] != 0) && (*(char *)(param_1[5] + 5) == '\0')) {
    param_1[5] = 0;
  }
  if (param_1[7] != 0) {
    param_1[5] = param_1[7];
    param_1[7] = 0;
  }
  if (param_1[5] == 0) {
    uVar2 = param_1[3];
    uVar6 = 0;
    if (uVar2 != 0) {
      pcVar10 = (char *)(param_1[2] + 5);
      do {
        if (*pcVar10 != '\0') {
          param_1[5] = param_1[2] + uVar6 * 8;
          break;
        }
        uVar6 = uVar6 + 1;
        pcVar10 = pcVar10 + 8;
      } while (uVar6 < uVar2);
    }
    if (param_1[5] == 0) {
      uVar2 = uVar2 + 1;
      if ((uint)param_1[4] < uVar2) {
        iVar7 = FUN_00401110(param_1[2],uVar2 * 8);
        param_1[2] = iVar7;
        param_1[4] = uVar2;
      }
      bVar1 = *(byte *)(param_1 + 1);
      iVar7 = *param_1;
      pbVar8 = (byte *)FUN_00401280((uint)bVar1 * iVar7,4);
      bVar4 = 0;
      local_c = (uint)CONCAT21(local_c._2_2_,bVar1) << 8;
      pbVar11 = pbVar8;
      if (bVar1 != 0) {
        do {
          bVar4 = bVar4 + 1;
          *pbVar11 = bVar4;
          pbVar11 = pbVar11 + iVar7;
        } while (bVar4 != bVar1);
      }
      iVar7 = param_1[3];
      uVar2 = iVar7 + 1;
      if ((uint)param_1[4] < uVar2) {
        iVar9 = FUN_00401110(param_1[2],uVar2 * 8);
        param_1[2] = iVar9;
        param_1[4] = uVar2;
      }
      iVar9 = param_1[2];
      *(byte **)(iVar9 + iVar7 * 8) = pbVar8;
      *(int *)(iVar9 + 4 + iVar7 * 8) = local_c;
      param_1[3] = param_1[3] + 1;
      param_1[5] = param_1[2] + -8 + param_1[3] * 8;
      param_1[6] = param_1[2];
    }
  }
  piVar3 = (int *)param_1[5];
  if (*(char *)((int)piVar3 + 5) == '\0') {
    puVar12 = (undefined1 *)0x0;
  }
  else {
    puVar12 = (undefined1 *)((uint)*(byte *)(piVar3 + 1) * *param_1 + *piVar3);
    *(undefined1 *)(piVar3 + 1) = *puVar12;
    *(char *)((int)piVar3 + 5) = *(char *)((int)piVar3 + 5) + -1;
  }
  piVar3 = param_1 + 0xf;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    param_1[0xe] = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return puVar12;
}



// --- FUN_004dbb90 @ 004dbb90 (126 bytes) ---

void __thiscall FUN_004dbb90(uint *param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  piVar2 = (int *)param_1[6];
  uVar3 = *param_1;
  *param_2 = (char)piVar2[1];
  *(char *)((int)piVar2 + 5U) = *(char *)((int)piVar2 + 5U) + '\x01';
  *(char *)(piVar2 + 1) = (char)((uint)((int)param_2 - *piVar2) / uVar3);
  puVar7 = (undefined4 *)param_1[6];
  if (*(char *)((int)puVar7 + 5) == (char)param_1[1]) {
    puVar4 = (undefined4 *)param_1[7];
    if (puVar4 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)((param_1[2] - 8) + param_1[3] * 8);
      if (puVar1 == puVar7) {
        param_1[6] = (uint)puVar4;
      }
      else if (puVar1 != puVar4) {
        uVar5 = *puVar4;
        uVar6 = puVar4[1];
        *puVar4 = *puVar1;
        puVar4[1] = puVar1[1];
        *puVar1 = uVar5;
        puVar1[1] = uVar6;
      }
      FUN_004012c0(*puVar1);
      puVar7 = (undefined4 *)param_1[6];
      param_1[3] = param_1[3] - 1;
      param_1[5] = (uint)puVar7;
    }
    param_1[7] = (uint)puVar7;
  }
  return;
}



// --- FUN_004dbc10 @ 004dbc10 (160 bytes) ---

int __thiscall FUN_004dbc10(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0xff;
  puVar2 = (undefined4 *)(param_1 + 0x3c);
  do {
    puVar2[-0xf] = 0;
    puVar2[-0xd] = 0;
    puVar2[-0xc] = 0;
    puVar2[-0xb] = 0;
    puVar2[-10] = 0;
    puVar2[-9] = 0;
    puVar2[-8] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    InitializeCriticalSection((LPCRITICAL_SECTION)(puVar2 + -7));
    puVar2 = puVar2 + 0x10;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  *(undefined4 *)(param_1 + 0x4000) = param_2;
  uVar4 = 1;
  puVar2 = (undefined4 *)(param_1 + 0x10);
  do {
    uVar1 = (uint)(0x6400 / (ulonglong)uVar4);
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[-2] = 0;
    puVar2[1] = 0;
    puVar2[-4] = uVar4;
    if (uVar1 < 0x100) {
      if (uVar1 == 0) {
        uVar1 = uVar4 * 8;
      }
    }
    else {
      uVar1 = 0xff;
    }
    *(char *)(puVar2 + -3) = (char)uVar1;
    uVar4 = uVar4 + 1;
    puVar2 = puVar2 + 0x10;
  } while (uVar4 < 0x101);
  return param_1;
}



// --- FUN_004dbcb0 @ 004dbcb0 (22 bytes) ---

void FUN_004dbcb0(void)

{
  FUN_004dba20();
  return;
}



// --- FUN_004dbcd0 @ 004dbcd0 (80 bytes) ---

void __thiscall FUN_004dbcd0(int param_1,undefined4 param_2)

{
  int *piVar1;
  DWORD DVar2;
  undefined4 uVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  DVar2 = GetCurrentThreadId();
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  *(DWORD *)(param_1 + 0x38) = DVar2;
  uVar3 = FUN_004db950(param_2);
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  FUN_004dbb90(param_2);
  piVar1 = (int *)(param_1 + 0x3c);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



// --- FUN_004dbd20 @ 004dbd20 (26 bytes) ---

void FUN_004dbd20(undefined4 param_1)

{
  FUN_004dbcd0(param_1);
  return;
}



// --- _memset @ 004dbd40 (122 bytes) ---

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2005 Release, Visual Studio 2008 Debug, Visual
   Studio 2008 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  size_t sVar4;
  uint *puVar5;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  if ((((char)_Val == '\0') && (0xff < _Size)) && (DAT_00d7e5bc != 0)) {
    pvVar2 = (void *)__VEC_memzero();
    return pvVar2;
  }
  puVar5 = (uint *)_Dst;
  if (3 < _Size) {
    uVar3 = -(int)_Dst & 3;
    sVar4 = _Size;
    if (uVar3 != 0) {
      sVar4 = _Size - uVar3;
      do {
        *(char *)puVar5 = (char)_Val;
        puVar5 = (uint *)((int)puVar5 + 1);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar4 & 3;
    uVar3 = sVar4 >> 2;
    if (uVar3 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar5 = (char)uVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



// --- _memcpy @ 004dbdc0 (711 bytes) ---

/* Library Function - Single Match
    _memcpy
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2005 Release, Visual Studio 2008 Debug, Visual
   Studio 2008 Release */

void * __cdecl _memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((_Src < _Dst) && (_Dst < (void *)(_Size + (int)_Src))) {
    puVar4 = (undefined4 *)((_Size - 4) + (int)_Src);
    puVar5 = (undefined4 *)((_Size - 4) + (int)_Dst);
    if (((uint)puVar5 & 3) == 0) {
      uVar2 = _Size >> 2;
      uVar3 = _Size & 3;
      if (7 < uVar2) {
        for (; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar5 = puVar5 + -1;
        }
        switch(uVar3) {
        case 0:
          return _Dst;
        case 2:
          goto switchD_004dbfa3_caseD_2;
        case 3:
          goto switchD_004dbfa3_caseD_3;
        }
        goto switchD_004dbfa3_caseD_1;
      }
    }
    else {
      switch(_Size) {
      case 0:
        goto switchD_004dbfa3_caseD_0;
      case 1:
        goto switchD_004dbfa3_caseD_1;
      case 2:
        goto switchD_004dbfa3_caseD_2;
      case 3:
        goto switchD_004dbfa3_caseD_3;
      default:
        uVar2 = _Size - ((uint)puVar5 & 3);
        switch((uint)puVar5 & 3) {
        case 1:
          uVar3 = uVar2 & 3;
          *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
          puVar4 = (undefined4 *)((int)puVar4 + -1);
          uVar2 = uVar2 >> 2;
          puVar5 = (undefined4 *)((int)puVar5 - 1);
          if (7 < uVar2) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              *puVar5 = *puVar4;
              puVar4 = puVar4 + -1;
              puVar5 = puVar5 + -1;
            }
            switch(uVar3) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_004dbfa3_caseD_2;
            case 3:
              goto switchD_004dbfa3_caseD_3;
            }
            goto switchD_004dbfa3_caseD_1;
          }
          break;
        case 2:
          uVar3 = uVar2 & 3;
          *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
          uVar2 = uVar2 >> 2;
          *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)puVar4 + 2);
          puVar4 = (undefined4 *)((int)puVar4 + -2);
          puVar5 = (undefined4 *)((int)puVar5 - 2);
          if (7 < uVar2) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              *puVar5 = *puVar4;
              puVar4 = puVar4 + -1;
              puVar5 = puVar5 + -1;
            }
            switch(uVar3) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_004dbfa3_caseD_2;
            case 3:
              goto switchD_004dbfa3_caseD_3;
            }
            goto switchD_004dbfa3_caseD_1;
          }
          break;
        case 3:
          uVar3 = uVar2 & 3;
          *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
          *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)puVar4 + 2);
          uVar2 = uVar2 >> 2;
          *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar4 + 1);
          puVar4 = (undefined4 *)((int)puVar4 + -3);
          puVar5 = (undefined4 *)((int)puVar5 - 3);
          if (7 < uVar2) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              *puVar5 = *puVar4;
              puVar4 = puVar4 + -1;
              puVar5 = puVar5 + -1;
            }
            switch(uVar3) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_004dbfa3_caseD_2;
            case 3:
              goto switchD_004dbfa3_caseD_3;
            }
            goto switchD_004dbfa3_caseD_1;
          }
        }
      }
    }
    switch(uVar2) {
    case 7:
      puVar5[7 - uVar2] = puVar4[7 - uVar2];
    case 6:
      puVar5[6 - uVar2] = puVar4[6 - uVar2];
    case 5:
      puVar5[5 - uVar2] = puVar4[5 - uVar2];
    case 4:
      puVar5[4 - uVar2] = puVar4[4 - uVar2];
    case 3:
      puVar5[3 - uVar2] = puVar4[3 - uVar2];
    case 2:
      puVar5[2 - uVar2] = puVar4[2 - uVar2];
    case 1:
      puVar5[1 - uVar2] = puVar4[1 - uVar2];
      puVar4 = puVar4 + -uVar2;
      puVar5 = puVar5 + -uVar2;
    }
    switch(uVar3) {
    case 1:
switchD_004dbfa3_caseD_1:
      *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
      return _Dst;
    case 2:
switchD_004dbfa3_caseD_2:
      *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
      *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)puVar4 + 2);
      return _Dst;
    case 3:
switchD_004dbfa3_caseD_3:
      *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
      *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return _Dst;
    }
switchD_004dbfa3_caseD_0:
    return _Dst;
  }
  if (((0xff < _Size) && (DAT_00d7e5bc != 0)) && (((uint)_Dst & 0xf) == ((uint)_Src & 0xf))) {
    pvVar1 = (void *)__VEC_memcpy();
    return pvVar1;
  }
  puVar4 = (undefined4 *)_Dst;
  if (((uint)_Dst & 3) == 0) {
    uVar2 = _Size >> 2;
    uVar3 = _Size & 3;
    if (7 < uVar2) {
                    /* WARNING: Load size is inaccurate */
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = *_Src;
        _Src = (undefined4 *)((int)_Src + 4);
        puVar4 = puVar4 + 1;
      }
      switch(uVar3) {
      case 0:
        return _Dst;
      case 2:
        goto switchD_004dbe1c_caseD_2;
      case 3:
        goto switchD_004dbe1c_caseD_3;
      }
      goto switchD_004dbe1c_caseD_1;
    }
  }
  else {
    switch(_Size) {
    case 0:
      goto switchD_004dbe1c_caseD_0;
    case 1:
      goto switchD_004dbe1c_caseD_1;
    case 2:
      goto switchD_004dbe1c_caseD_2;
    case 3:
      goto switchD_004dbe1c_caseD_3;
    default:
      uVar2 = (_Size - 4) + ((uint)_Dst & 3);
      switch((uint)_Dst & 3) {
      case 1:
        uVar3 = uVar2 & 3;
                    /* WARNING: Load size is inaccurate */
        *(undefined1 *)_Dst = *_Src;
        *(undefined1 *)((int)_Dst + 1) = *(undefined1 *)((int)_Src + 1);
        uVar2 = uVar2 >> 2;
        *(undefined1 *)((int)_Dst + 2) = *(undefined1 *)((int)_Src + 2);
        _Src = (void *)((int)_Src + 3);
        puVar4 = (undefined4 *)((int)_Dst + 3);
        if (7 < uVar2) {
                    /* WARNING: Load size is inaccurate */
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar4 = *_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar4 = puVar4 + 1;
          }
          switch(uVar3) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_004dbe1c_caseD_2;
          case 3:
            goto switchD_004dbe1c_caseD_3;
          }
          goto switchD_004dbe1c_caseD_1;
        }
        break;
      case 2:
        uVar3 = uVar2 & 3;
                    /* WARNING: Load size is inaccurate */
        *(undefined1 *)_Dst = *_Src;
        uVar2 = uVar2 >> 2;
        *(undefined1 *)((int)_Dst + 1) = *(undefined1 *)((int)_Src + 1);
        _Src = (void *)((int)_Src + 2);
        puVar4 = (undefined4 *)((int)_Dst + 2);
        if (7 < uVar2) {
                    /* WARNING: Load size is inaccurate */
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar4 = *_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar4 = puVar4 + 1;
          }
          switch(uVar3) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_004dbe1c_caseD_2;
          case 3:
            goto switchD_004dbe1c_caseD_3;
          }
          goto switchD_004dbe1c_caseD_1;
        }
        break;
      case 3:
        uVar3 = uVar2 & 3;
                    /* WARNING: Load size is inaccurate */
        *(undefined1 *)_Dst = *_Src;
        _Src = (void *)((int)_Src + 1);
        uVar2 = uVar2 >> 2;
        puVar4 = (undefined4 *)((int)_Dst + 1);
        if (7 < uVar2) {
                    /* WARNING: Load size is inaccurate */
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar4 = *_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar4 = puVar4 + 1;
          }
          switch(uVar3) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_004dbe1c_caseD_2;
          case 3:
            goto switchD_004dbe1c_caseD_3;
          }
          goto switchD_004dbe1c_caseD_1;
        }
      }
    }
  }
  switch(uVar2) {
  case 7:
    puVar4[uVar2 - 7] = *(undefined4 *)((int)_Src + (uVar2 - 7) * 4);
  case 6:
    puVar4[uVar2 - 6] = *(undefined4 *)((int)_Src + (uVar2 - 6) * 4);
  case 5:
    puVar4[uVar2 - 5] = *(undefined4 *)((int)_Src + (uVar2 - 5) * 4);
  case 4:
    puVar4[uVar2 - 4] = *(undefined4 *)((int)_Src + (uVar2 - 4) * 4);
  case 3:
    puVar4[uVar2 - 3] = *(undefined4 *)((int)_Src + (uVar2 - 3) * 4);
  case 2:
    puVar4[uVar2 - 2] = *(undefined4 *)((int)_Src + (uVar2 - 2) * 4);
  case 1:
    puVar4[uVar2 - 1] = *(undefined4 *)((int)_Src + (uVar2 - 1) * 4);
    _Src = (void *)((int)_Src + uVar2 * 4);
    puVar4 = puVar4 + uVar2;
  }
  switch(uVar3) {
  case 1:
switchD_004dbe1c_caseD_1:
                    /* WARNING: Load size is inaccurate */
    *(undefined1 *)puVar4 = *_Src;
    return _Dst;
  case 2:
switchD_004dbe1c_caseD_2:
                    /* WARNING: Load size is inaccurate */
    *(undefined1 *)puVar4 = *_Src;
    *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)_Src + 1);
    return _Dst;
  case 3:
switchD_004dbe1c_caseD_3:
                    /* WARNING: Load size is inaccurate */
    *(undefined1 *)puVar4 = *_Src;
    *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)_Src + 1);
    *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)_Src + 2);
    return _Dst;
  }
switchD_004dbe1c_caseD_0:
  return _Dst;
}



// --- __ArrayUnwind @ 004dc125 (50 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void __stdcall __ArrayUnwind(void *,unsigned int,int,void (__thiscall*)(void *))
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __ArrayUnwind(void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4)

{
  void *in_stack_ffffffc8;
  
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*param_4)(in_stack_ffffffc8);
  }
  return;
}



