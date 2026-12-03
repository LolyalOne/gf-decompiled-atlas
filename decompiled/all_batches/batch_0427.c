// === GrandFantasia.exe FULL DECOMPILE batch_0427.c (funcs 17041..17080 / 52225) ===

// --- FUN_0086ef40 @ 0086ef40 (10 bytes) ---

undefined1 FUN_0086ef40(undefined1 param_1)

{
  return param_1;
}



// --- FUN_0086ef50 @ 0086ef50 (35 bytes) ---

void __thiscall FUN_0086ef50(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  (**(code **)(*param_1 + 0x1c))(param_2,param_3,param_4,param_3 - param_2);
  return;
}



// --- FUN_0086ef80 @ 0086ef80 (53 bytes) ---

int FUN_0086ef80(void *param_1,int param_2,void *param_3,uint param_4)

{
  if (param_4 < (uint)(param_2 - (int)param_1)) {
    FUN_004dd294();
  }
  _memcpy_s(param_3,param_4,param_1,param_2 - (int)param_1);
  return param_2;
}



// --- FUN_0086efc0 @ 0086efc0 (10 bytes) ---

undefined1 FUN_0086efc0(undefined1 param_1)

{
  return param_1;
}



// --- FUN_0086efd0 @ 0086efd0 (39 bytes) ---

void __thiscall
FUN_0086efd0(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  (**(code **)(*param_1 + 0x28))(param_2,param_3,param_4,param_5,param_3 - param_2);
  return;
}



// --- FUN_0086f000 @ 0086f000 (53 bytes) ---

int FUN_0086f000(void *param_1,int param_2,undefined4 param_3,void *param_4,uint param_5)

{
  if (param_5 < (uint)(param_2 - (int)param_1)) {
    FUN_004dd294();
  }
  _memcpy_s(param_4,param_5,param_1,param_2 - (int)param_1);
  return param_2;
}



// --- FUN_0086f040 @ 0086f040 (69 bytes) ---

undefined4 * __thiscall FUN_0086f040(undefined4 *param_1,byte param_2)

{
  *param_1 = std::ctype<char>::vftable;
  if ((int)param_1[5] < 1) {
    if ((int)param_1[5] < 0) {
      FUN_00401430(param_1[4]);
    }
  }
  else {
    FUN_00401190(param_1[4]);
  }
  *param_1 = std::locale::facet::vftable;
  if ((param_2 & 1) == 0) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_0086f090 @ 0086f090 (100 bytes) ---

undefined4 FUN_0086f090(int *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f36b;
  local_10 = ExceptionList;
  if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x18);
    local_8 = 0;
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0086edc0(0,0,0);
    }
    *param_1 = iVar1;
  }
  ExceptionList = local_10;
  return 2;
}



// --- FUN_0086f100 @ 0086f100 (256 bytes) ---

void __thiscall FUN_0086f100(int param_1,uint param_2,char param_3)

{
  uint uVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined1 local_98 [28];
  undefined **local_7c [10];
  undefined1 local_54 [28];
  undefined **local_38 [10];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f39b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(uint *)(param_1 + 8) = param_2 & 0x17;
  uVar1 = *(uint *)(param_1 + 0xc) & param_2 & 0x17;
  if (uVar1 != 0) {
    if (param_3 != '\0') {
      __CxxThrowException_8(0,0);
      uVar1 = extraout_ECX;
    }
    if ((uVar1 & 4) != 0) {
      FUN_00409840("ios_base::badbit set");
      local_8 = 0;
      FUN_0086ea70(local_54);
      local_38[0] = std::ios_base::failure::vftable;
      __CxxThrowException_8(local_38,&DAT_00d05b54);
      uVar1 = extraout_ECX_00;
    }
    if ((uVar1 & 2) != 0) {
      FUN_00409840("ios_base::failbit set");
      local_8 = 1;
      FUN_0086ea70(local_54);
      local_38[0] = std::ios_base::failure::vftable;
      __CxxThrowException_8(local_38,&DAT_00d05b54);
    }
    FUN_00409840("ios_base::eofbit set");
    local_8 = 2;
    FUN_0086ea70(local_98);
    local_7c[0] = std::ios_base::failure::vftable;
    __CxxThrowException_8(local_7c,&DAT_00d05b54);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0086f200 @ 0086f200 (28 bytes) ---

undefined4 * __thiscall FUN_0086f200(undefined4 *param_1,undefined4 param_2)

{
  FUN_0086ed50(param_2);
  *param_1 = std::ios_base::failure::vftable;
  return param_1;
}



// --- FUN_0086f220 @ 0086f220 (129 bytes) ---

void __fastcall FUN_0086f220(int param_1)

{
  undefined4 *puVar1;
  _Locimp *p_Var2;
  int iVar3;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0x201;
  *(undefined4 *)(param_1 + 0x14) = 6;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  local_8 = param_1;
  FUN_0086f100(0,0);
  puVar1 = (undefined4 *)FUN_00401370(4);
  if (puVar1 != (undefined4 *)0x0) {
    p_Var2 = std::locale::_Init();
    *puVar1 = p_Var2;
    iVar3 = FUN_00a31cc9();
    std::_Lockit::_Lockit((_Lockit *)&local_8,0);
    if (*(int *)(iVar3 + 4) != -1) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    FUN_00a31c5c();
    *(undefined4 **)(param_1 + 0x24) = puVar1;
    return;
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}



// --- FUN_0086f2b0 @ 0086f2b0 (33 bytes) ---

undefined4 FUN_0086f2b0(undefined4 param_1)

{
  FUN_0086eb70(param_1);
  return param_1;
}



// --- FUN_0086f2e0 @ 0086f2e0 (109 bytes) ---

undefined4 * __thiscall FUN_0086f2e0(undefined4 *param_1,undefined4 param_2)

{
  _Cvtvec *p_Var1;
  undefined4 extraout_EDX;
  _Cvtvec *unaff_ESI;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0f348;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = param_2;
  local_8 = 0;
  *param_1 = std::num_put<char,class_std::ostreambuf_iterator<char,struct_std::char_traits<char>_>_>
             ::vftable;
  FUN_0086ec90(&DAT_00c56ea4);
  p_Var1 = __Getcvt(unaff_ESI);
  param_1[2] = p_Var1;
  param_1[3] = extraout_EDX;
  FUN_0086e940();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0086f350 @ 0086f350 (148 bytes) ---

void FUN_0086f350(undefined4 param_1,undefined1 *param_2,char *param_3,uint param_4)

{
  char *pcVar1;
  byte *pbVar2;
  
  *param_2 = 0x25;
  pcVar1 = param_2 + 1;
  if ((param_4 & 0x20) != 0) {
    *pcVar1 = '+';
    pcVar1 = param_2 + 2;
  }
  if ((param_4 & 8) != 0) {
    *pcVar1 = '#';
    pcVar1 = pcVar1 + 1;
  }
  if (*param_3 == 'L') {
    *pcVar1 = 'I';
    pcVar1[1] = '6';
    pcVar1 = pcVar1 + 2;
    *pcVar1 = '4';
  }
  else {
    *pcVar1 = *param_3;
  }
  pbVar2 = (byte *)(pcVar1 + 1);
  if ((param_4 & 0xe00) == 0x400) {
    *pbVar2 = 0x6f;
    pcVar1[2] = '\0';
    return;
  }
  if ((param_4 & 0xe00) != 0x800) {
    *pbVar2 = param_3[1];
    pcVar1[2] = '\0';
    return;
  }
  *pbVar2 = ~((char)param_4 * '\b') & 0x20U | 0x58;
  pcVar1[2] = '\0';
  return;
}



// --- FUN_0086f3f0 @ 0086f3f0 (35 bytes) ---

void __fastcall FUN_0086f3f0(int param_1)

{
  FUN_00401430(*(undefined4 *)(param_1 + 8));
  FUN_00401430(*(undefined4 *)(param_1 + 0x10));
  FUN_00401430(*(undefined4 *)(param_1 + 0x14));
  return;
}



// --- FUN_0086f420 @ 0086f420 (69 bytes) ---

void FUN_0086f420(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (1 - (int)(param_1 + 1));
  pcVar3 = (char *)FUN_004013f0(pcVar2);
  for (; pcVar2 != (char *)0x0; pcVar2 = pcVar2 + -1) {
    *pcVar3 = *param_1;
    pcVar3 = pcVar3 + 1;
    param_1 = param_1 + 1;
  }
  return;
}



// --- FUN_0086f470 @ 0086f470 (180 bytes) ---

void __fastcall FUN_0086f470(int param_1)

{
  lconv *plVar1;
  undefined4 uVar2;
  _Cvtvec *unaff_EDI;
  undefined1 local_1c [4];
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f4a0;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffd8;
  ExceptionList = &local_10;
  local_18 = param_1;
  plVar1 = _localeconv();
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_8 = 0;
  __Getcvt(unaff_EDI);
  uVar2 = FUN_0086f420(plVar1->grouping,0,local_1c);
  *(undefined4 *)(param_1 + 8) = uVar2;
  __Getcvt(unaff_EDI);
  uVar2 = FUN_0086f420(&DAT_00c53e18,0,local_1c);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  __Getcvt(unaff_EDI);
  uVar2 = FUN_0086f420(&DAT_00c53e20,0,local_1c);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  __Getcvt(unaff_EDI);
  *(char *)(param_1 + 0xc) = *plVar1->decimal_point;
  __Getcvt(unaff_EDI);
  *(char *)(param_1 + 0xd) = *plVar1->thousands_sep;
  ExceptionList = local_10;
  return;
}



// --- Catch_All@0086f524 @ 0086f524 (18 bytes) ---

void Catch_All_0086f524(void)

{
  code *pcVar1;
  
  FUN_0086f3f0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_0086f540 @ 0086f540 (110 bytes) ---

void FUN_0086f540(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,byte param_6,int param_7)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  
  if (param_7 != 0) {
    do {
      if (param_5 == (int *)0x0) {
LAB_0086f58f:
        param_4 = CONCAT31(param_4._1_3_,1);
      }
      else {
        if ((*(int *)param_5[9] == 0) || (piVar1 = (int *)param_5[0xd], *piVar1 < 1)) {
          uVar3 = (**(code **)(*param_5 + 4))(param_6);
        }
        else {
          *piVar1 = *piVar1 + -1;
          pbVar2 = *(byte **)param_5[9];
          *(byte **)param_5[9] = pbVar2 + 1;
          *pbVar2 = param_6;
          uVar3 = (uint)param_6;
        }
        if (uVar3 == 0xffffffff) goto LAB_0086f58f;
      }
      param_7 = param_7 + -1;
    } while (param_7 != 0);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  param_2[2] = param_5;
  return;
}



// --- FUN_0086f5b0 @ 0086f5b0 (122 bytes) ---

void FUN_0086f5b0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,byte *param_6,int param_7)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  uint uVar4;
  
  if (param_7 != 0) {
    do {
      if (param_5 == (int *)0x0) {
LAB_0086f600:
        param_4 = CONCAT31(param_4._1_3_,1);
      }
      else {
        bVar1 = *param_6;
        if ((*(int *)param_5[9] == 0) || (piVar2 = (int *)param_5[0xd], *piVar2 < 1)) {
          uVar4 = (**(code **)(*param_5 + 4))(bVar1);
        }
        else {
          *piVar2 = *piVar2 + -1;
          pbVar3 = *(byte **)param_5[9];
          *(byte **)param_5[9] = pbVar3 + 1;
          *pbVar3 = bVar1;
          uVar4 = (uint)bVar1;
        }
        if (uVar4 == 0xffffffff) goto LAB_0086f600;
      }
      param_7 = param_7 + -1;
      param_6 = param_6 + 1;
    } while (param_7 != 0);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  param_2[2] = param_5;
  return;
}



// --- FUN_0086f630 @ 0086f630 (198 bytes) ---

undefined4 *
FUN_0086f630(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,void *param_6,size_t param_7,undefined4 param_8)

{
  undefined4 uVar1;
  void *pvVar2;
  size_t sVar3;
  undefined4 *puVar4;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  while( true ) {
    pvVar2 = _memchr(param_6,0,param_7);
    sVar3 = param_7;
    if (pvVar2 != (void *)0x0) {
      sVar3 = (int)pvVar2 - (int)param_6;
    }
    puVar4 = (undefined4 *)FUN_0086f5b0(param_1,local_10,param_3,param_4,param_5,param_6,sVar3);
    param_4 = puVar4[1];
    param_5 = puVar4[2];
    param_3 = *puVar4;
    if (param_7 - sVar3 == 0) break;
    if ((char)param_8 != '\0') {
      puVar4 = (undefined4 *)FUN_0086f540(param_1,local_1c,param_3,puVar4[1],puVar4[2],param_8,1);
      param_4 = puVar4[1];
      param_5 = puVar4[2];
      param_3 = *puVar4;
    }
    param_6 = (void *)((int)param_6 + sVar3 + 1);
    param_7 = (param_7 - sVar3) - 1;
  }
  *param_2 = param_3;
  uVar1 = puVar4[2];
  param_2[1] = puVar4[1];
  param_2[2] = uVar1;
  return param_2;
}



// --- FUN_0086f700 @ 0086f700 (32 bytes) ---

undefined4 __thiscall FUN_0086f700(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x10))(param_2);
  return param_2;
}



// --- FUN_0086f720 @ 0086f720 (32 bytes) ---

undefined4 __thiscall FUN_0086f720(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x14))(param_2);
  return param_2;
}



// --- FUN_0086f740 @ 0086f740 (32 bytes) ---

undefined4 __thiscall FUN_0086f740(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0xc))(param_2);
  return param_2;
}



// --- FUN_0086f760 @ 0086f760 (135 bytes) ---

undefined4 * __thiscall FUN_0086f760(undefined4 *param_1,undefined4 param_2)

{
  _Cvtvec *unaff_ESI;
  undefined1 local_88 [116];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c0f4c3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = param_2;
  local_8 = 0;
  *param_1 = std::numpunct<char>::vftable;
  local_14 = param_1;
  FUN_0086ec90(&DAT_00c56ea4);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0086f470(local_88);
  if (*(char *)((int)param_1 + 0xd) == '\0') {
    __Getcvt(unaff_ESI);
    *(undefined1 *)((int)param_1 + 0xd) = 0x2c;
  }
  local_8 = local_8 & 0xffffff00;
  FUN_0086e940();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0086f7f0 @ 0086f7f0 (4 bytes) ---

undefined1 __fastcall FUN_0086f7f0(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}



// --- FUN_0086f800 @ 0086f800 (4 bytes) ---

undefined1 __fastcall FUN_0086f800(int param_1)

{
  return *(undefined1 *)(param_1 + 0xd);
}



// --- FUN_0086f810 @ 0086f810 (67 bytes) ---

undefined4 * __thiscall FUN_0086f810(undefined4 *param_1,byte param_2)

{
  *param_1 = std::numpunct<char>::vftable;
  FUN_00401430(param_1[2]);
  FUN_00401430(param_1[4]);
  FUN_00401430(param_1[5]);
  *param_1 = std::locale::facet::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0086f860 @ 0086f860 (78 bytes) ---

int __thiscall FUN_0086f860(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = *(char **)(param_1 + 8);
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
  return param_2;
}



// --- FUN_0086f8b0 @ 0086f8b0 (78 bytes) ---

int __thiscall FUN_0086f8b0(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = *(char **)(param_1 + 0x10);
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
  return param_2;
}



// --- FUN_0086f900 @ 0086f900 (78 bytes) ---

int __thiscall FUN_0086f900(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = *(char **)(param_1 + 0x14);
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
  return param_2;
}



// --- FUN_0086f950 @ 0086f950 (267 bytes) ---

facet * FUN_0086f950(int *param_1)

{
  facet *pfVar1;
  uint uVar2;
  int iVar3;
  facet *pfVar4;
  bad_cast local_28 [12];
  _Lockit local_1c [4];
  _Lockit local_18 [4];
  facet *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f4d8;
  local_10 = ExceptionList;
  pfVar4 = (facet *)0x0;
  ExceptionList = &local_10;
  std::_Lockit::_Lockit(local_1c,0);
  pfVar1 = DAT_00d77394;
  local_8 = 0;
  local_14 = DAT_00d77394;
  if (DAT_00d7b6dc == 0) {
    std::_Lockit::_Lockit(local_18,0);
    if (DAT_00d7b6dc == 0) {
      DAT_00d7b6d8 = DAT_00d7b6d8 + 1;
      DAT_00d7b6dc = DAT_00d7b6d8;
    }
    FUN_00a31c5c();
  }
  uVar2 = DAT_00d7b6dc;
  iVar3 = *param_1;
  if ((DAT_00d7b6dc < *(uint *)(iVar3 + 0xc)) &&
     (pfVar4 = *(facet **)(*(int *)(iVar3 + 8) + DAT_00d7b6dc * 4), pfVar4 != (facet *)0x0))
  goto LAB_0086fa39;
  if (*(char *)(iVar3 + 0x14) == '\0') {
LAB_0086f9e8:
    if (pfVar4 != (facet *)0x0) goto LAB_0086fa39;
  }
  else {
    iVar3 = FUN_00a31cc9();
    if (uVar2 < *(uint *)(iVar3 + 0xc)) {
      pfVar4 = *(facet **)(*(int *)(iVar3 + 8) + uVar2 * 4);
      goto LAB_0086f9e8;
    }
  }
  pfVar4 = pfVar1;
  if (pfVar1 == (facet *)0x0) {
    iVar3 = FUN_0086f090(&local_14);
    if (iVar3 == -1) {
      std::bad_cast::bad_cast(local_28,"bad cast");
      __CxxThrowException_8(local_28,&DAT_00d05db8);
    }
    pfVar4 = local_14;
    DAT_00d77394 = local_14;
    FUN_0086c740();
    std::locale::facet::facet_Register(pfVar4);
  }
LAB_0086fa39:
  local_8 = 0xffffffff;
  FUN_00a31c5c();
  ExceptionList = local_10;
  return pfVar4;
}



// --- FUN_0086fa60 @ 0086fa60 (164 bytes) ---

void FUN_0086fa60(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  _Lockit local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f4f8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar2 = FUN_0086c840(&local_14);
  local_8 = 0;
  piVar3 = (int *)FUN_0086f950(uVar2);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    std::_Lockit::_Lockit(local_18,0);
    iVar1 = *(int *)(local_14 + 4);
    if ((iVar1 != 0) && (iVar1 != -1)) {
      *(int *)(local_14 + 4) = iVar1 + -1;
    }
    puVar4 = (undefined4 *)(~-(uint)(*(int *)(local_14 + 4) != 0) & local_14);
    FUN_00a31c5c();
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
  }
  (**(code **)(*piVar3 + 0x18))(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_0086fb10 @ 0086fb10 (96 bytes) ---

undefined4 FUN_0086fb10(int *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f36b;
  local_10 = ExceptionList;
  if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x10);
    local_8 = 0;
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0086f2e0(0);
    }
    *param_1 = iVar1;
  }
  ExceptionList = local_10;
  return 4;
}



// --- FUN_0086fb70 @ 0086fb70 (96 bytes) ---

undefined4 FUN_0086fb70(int *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f36b;
  local_10 = ExceptionList;
  if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x18);
    local_8 = 0;
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0086f760(0);
    }
    *param_1 = iVar1;
  }
  ExceptionList = local_10;
  return 4;
}



// --- FUN_0086fbd0 @ 0086fbd0 (267 bytes) ---

facet * FUN_0086fbd0(int *param_1)

{
  facet *pfVar1;
  uint uVar2;
  int iVar3;
  facet *pfVar4;
  bad_cast local_28 [12];
  _Lockit local_1c [4];
  _Lockit local_18 [4];
  facet *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f4d8;
  local_10 = ExceptionList;
  pfVar4 = (facet *)0x0;
  ExceptionList = &local_10;
  std::_Lockit::_Lockit(local_1c,0);
  pfVar1 = DAT_00d77398;
  local_8 = 0;
  local_14 = DAT_00d77398;
  if (DAT_00d773a4 == 0) {
    std::_Lockit::_Lockit(local_18,0);
    if (DAT_00d773a4 == 0) {
      DAT_00d773a4 = DAT_00d7b6d8 + 1;
      DAT_00d7b6d8 = DAT_00d773a4;
    }
    FUN_00a31c5c();
  }
  uVar2 = DAT_00d773a4;
  iVar3 = *param_1;
  if ((DAT_00d773a4 < *(uint *)(iVar3 + 0xc)) &&
     (pfVar4 = *(facet **)(*(int *)(iVar3 + 8) + DAT_00d773a4 * 4), pfVar4 != (facet *)0x0))
  goto LAB_0086fcb9;
  if (*(char *)(iVar3 + 0x14) == '\0') {
LAB_0086fc68:
    if (pfVar4 != (facet *)0x0) goto LAB_0086fcb9;
  }
  else {
    iVar3 = FUN_00a31cc9();
    if (uVar2 < *(uint *)(iVar3 + 0xc)) {
      pfVar4 = *(facet **)(*(int *)(iVar3 + 8) + uVar2 * 4);
      goto LAB_0086fc68;
    }
  }
  pfVar4 = pfVar1;
  if (pfVar1 == (facet *)0x0) {
    iVar3 = FUN_0086fb10(&local_14);
    if (iVar3 == -1) {
      std::bad_cast::bad_cast(local_28,"bad cast");
      __CxxThrowException_8(local_28,&DAT_00d05db8);
    }
    pfVar4 = local_14;
    DAT_00d77398 = local_14;
    FUN_0086c740();
    std::locale::facet::facet_Register(pfVar4);
  }
LAB_0086fcb9:
  local_8 = 0xffffffff;
  FUN_00a31c5c();
  ExceptionList = local_10;
  return pfVar4;
}



// --- FUN_0086fce0 @ 0086fce0 (80 bytes) ---

int * __fastcall FUN_0086fce0(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if ((*(byte *)((int)param_1 + *(int *)(*param_1 + 4) + 8) & 6) == 0) {
    iVar1 = (**(code **)(**(int **)((int)param_1 + *(int *)(*param_1 + 4) + 0x28) + 0x30))();
    if (iVar1 == -1) {
      uVar2 = 4;
    }
  }
  if (uVar2 != 0) {
    uVar2 = *(uint *)((int)param_1 + *(int *)(*param_1 + 4) + 8) | uVar2;
    if (*(int *)((int)param_1 + *(int *)(*param_1 + 4) + 0x28) == 0) {
      uVar2 = uVar2 | 4;
    }
    FUN_0086f100(uVar2,0);
  }
  return param_1;
}



// --- FUN_0086fd30 @ 0086fd30 (267 bytes) ---

facet * FUN_0086fd30(int *param_1)

{
  facet *pfVar1;
  uint uVar2;
  int iVar3;
  facet *pfVar4;
  bad_cast local_28 [12];
  _Lockit local_1c [4];
  _Lockit local_18 [4];
  facet *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f4d8;
  local_10 = ExceptionList;
  pfVar4 = (facet *)0x0;
  ExceptionList = &local_10;
  std::_Lockit::_Lockit(local_1c,0);
  pfVar1 = DAT_00d7739c;
  local_8 = 0;
  local_14 = DAT_00d7739c;
  if (DAT_00d773a0 == 0) {
    std::_Lockit::_Lockit(local_18,0);
    if (DAT_00d773a0 == 0) {
      DAT_00d773a0 = DAT_00d7b6d8 + 1;
      DAT_00d7b6d8 = DAT_00d773a0;
    }
    FUN_00a31c5c();
  }
  uVar2 = DAT_00d773a0;
  iVar3 = *param_1;
  if ((DAT_00d773a0 < *(uint *)(iVar3 + 0xc)) &&
     (pfVar4 = *(facet **)(*(int *)(iVar3 + 8) + DAT_00d773a0 * 4), pfVar4 != (facet *)0x0))
  goto LAB_0086fe19;
  if (*(char *)(iVar3 + 0x14) == '\0') {
LAB_0086fdc8:
    if (pfVar4 != (facet *)0x0) goto LAB_0086fe19;
  }
  else {
    iVar3 = FUN_00a31cc9();
    if (uVar2 < *(uint *)(iVar3 + 0xc)) {
      pfVar4 = *(facet **)(*(int *)(iVar3 + 8) + uVar2 * 4);
      goto LAB_0086fdc8;
    }
  }
  pfVar4 = pfVar1;
  if (pfVar1 == (facet *)0x0) {
    iVar3 = FUN_0086fb70(&local_14);
    if (iVar3 == -1) {
      std::bad_cast::bad_cast(local_28,"bad cast");
      __CxxThrowException_8(local_28,&DAT_00d05db8);
    }
    pfVar4 = local_14;
    DAT_00d7739c = local_14;
    FUN_0086c740();
    std::locale::facet::facet_Register(pfVar4);
  }
LAB_0086fe19:
  local_8 = 0xffffffff;
  FUN_00a31c5c();
  ExceptionList = local_10;
  return pfVar4;
}



// --- FUN_0086fe40 @ 0086fe40 (128 bytes) ---

undefined4 * __thiscall FUN_0086fe40(undefined4 *param_1,int *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ad38;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = param_2;
  if (*(int *)(*(int *)(*param_2 + 4) + 0x28 + (int)param_2) != 0) {
    FUN_00a3204c();
  }
  local_8 = 0;
  if ((*(int *)((int)param_2 + *(int *)(*param_2 + 4) + 8) == 0) &&
     (*(int *)((int)param_2 + *(int *)(*param_2 + 4) + 0x2c) != 0)) {
    FUN_0086fce0();
  }
  *(bool *)(param_1 + 1) = *(int *)(*(int *)(*param_2 + 4) + 8 + (int)param_2) == 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0086fec0 @ 0086fec0 (72 bytes) ---

void __fastcall FUN_0086fec0(int *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0f510;
  local_10 = ExceptionList;
  local_8 = 0;
  if ((*(byte *)(*(int *)(*param_1 + 4) + 0x10 + (int)param_1) & 2) != 0) {
    ExceptionList = &local_10;
    FUN_0086fce0();
  }
  ExceptionList = local_10;
  return;
}



