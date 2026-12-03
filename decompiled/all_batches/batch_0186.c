// === GrandFantasia.exe FULL DECOMPILE batch_0186.c (funcs 7401..7440 / 52225) ===

// --- FUN_005e4a60 @ 005e4a60 (27 bytes) ---

undefined4 __thiscall FUN_005e4a60(undefined4 param_1,byte param_2)

{
  FUN_005e47a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e4a80 @ 005e4a80 (27 bytes) ---

undefined4 __thiscall FUN_005e4a80(undefined4 param_1,byte param_2)

{
  FUN_005e4820();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e4aa0 @ 005e4aa0 (27 bytes) ---

undefined4 __thiscall FUN_005e4aa0(undefined4 param_1,byte param_2)

{
  FUN_005e48a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e4ac0 @ 005e4ac0 (27 bytes) ---

undefined4 __thiscall FUN_005e4ac0(undefined4 param_1,byte param_2)

{
  FUN_005e4920();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e4ae0 @ 005e4ae0 (27 bytes) ---

undefined4 __thiscall FUN_005e4ae0(undefined4 param_1,byte param_2)

{
  FUN_005e49a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e4b00 @ 005e4b00 (73 bytes) ---

undefined1 * __thiscall FUN_005e4b00(undefined1 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (pcVar2 != param_2 + 1) {
    *param_1 = 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)param_2;
    return param_1;
  }
  *param_1 = 0;
  _memset(param_1 + 1,0,0x104);
  return param_1;
}



// --- FUN_005e4b50 @ 005e4b50 (81 bytes) ---

void __thiscall FUN_005e4b50(int *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  size_t _Size;
  int iVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _Size = (int)pcVar2 - (int)(param_2 + 1);
  if (_Size != 0) {
    iVar3 = *param_1 + _Size;
    FUN_004fb5c0(iVar3 + 1,0);
    _memmove((void *)(param_1[1] + *param_1),param_2,_Size);
    *param_1 = iVar3;
    *(undefined1 *)(iVar3 + param_1[1]) = 0;
  }
  return;
}



// --- FUN_005e4bb0 @ 005e4bb0 (114 bytes) ---

int __thiscall FUN_005e4bb0(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 0x10) >> 1;
  *param_3 = iVar2;
  if (*(int *)(param_1 + 0x10) == 0) {
    return -1;
  }
  iVar5 = 0;
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar2 < 0) {
LAB_005e4c18:
    iVar2 = -1;
  }
  else {
    while( true ) {
      iVar2 = *param_3;
      uVar1 = **(uint **)(*(int *)(param_1 + 0xc) + iVar2 * 4);
      if (uVar1 == param_2) break;
      if (iVar2 == iVar5) {
        if (uVar1 < param_2) {
          *param_3 = *param_3 + 1;
        }
        goto LAB_005e4c18;
      }
      iVar4 = iVar2;
      if (uVar1 < param_2) {
        iVar4 = iVar3;
        iVar5 = iVar2;
      }
      iVar2 = iVar5 + iVar4 >> 1;
      *param_3 = iVar2;
      if (iVar5 == iVar4) goto LAB_005e4c18;
      iVar3 = iVar4;
      if (iVar2 < 0) {
        return -1;
      }
    }
  }
  return iVar2;
}



// --- FUN_005e4c30 @ 005e4c30 (115 bytes) ---

void __fastcall FUN_005e4c30(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf6cf0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *(int *)(param_1 + 8);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      FUN_005e9050(0);
      ExceptionList = local_10;
      return;
    }
  } while (*(int *)(*(int *)(param_1 + 4) + iVar1 * 4) == 0);
  local_8 = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 4));
}



// --- Catch_All@005e4c94 @ 005e4c94 (13 bytes) ---

undefined * Catch_All_005e4c94(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_005e4ca1;
}



// --- FUN_005e4ce0 @ 005e4ce0 (152 bytes) ---

void __fastcall FUN_005e4ce0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf6d10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *(int *)(param_1 + 8);
  while( true ) {
    local_8 = 0xffffffff;
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) break;
    if (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) != 0) {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + iVar2 * 4);
      local_8 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
    }
  }
  FUN_005e9050(0);
  ExceptionList = local_10;
  return;
}



// --- Catch_All@005e4d5d @ 005e4d5d (13 bytes) ---

undefined * Catch_All_005e4d5d(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_005e4d6a;
}



// --- FUN_005e4d90 @ 005e4d90 (153 bytes) ---

int * __thiscall FUN_005e4d90(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int *piVar6;
  bool bVar7;
  int local_4;
  
  local_4 = param_1;
  iVar3 = FUN_005e4bb0(param_3,&local_4);
  if (iVar3 < 0) {
    return (int *)0x0;
  }
  if (local_4 < *(int *)(param_1 + 0x10)) {
    piVar6 = (int *)(*(int *)(param_1 + 0xc) + local_4 * 4);
    do {
      piVar2 = (int *)*piVar6;
      if (*piVar2 != param_3) {
        return (int *)0x0;
      }
      pbVar4 = (byte *)piVar2[2];
      pbVar5 = param_2;
      if (pbVar4 == (byte *)0x0) {
        pbVar4 = &DAT_00c4f132;
      }
      do {
        bVar1 = *pbVar4;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_005e4e00:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_005e4e05;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_005e4e00;
        pbVar4 = pbVar4 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_005e4e05:
      if (iVar3 == 0) {
        *(int *)(param_1 + 4) = local_4;
        return piVar2;
      }
      local_4 = local_4 + 1;
      piVar6 = piVar6 + 1;
    } while (local_4 < *(int *)(param_1 + 0x10));
  }
  return (int *)0x0;
}



// --- FUN_005e4e30 @ 005e4e30 (160 bytes) ---

void __fastcall FUN_005e4e30(size_t *param_1)

{
  char cVar1;
  char *pcVar2;
  size_t _Size;
  char local_404 [1024];
  uint local_4;
  
  local_4 = DAT_00d39fcc ^ (uint)local_404;
  local_404[0] = '\0';
  _memset(local_404 + 1,0,0x3ff);
  FUN_005e45d0(param_1[2],local_404);
  pcVar2 = local_404;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _Size = (int)pcVar2 - (int)(local_404 + 1);
  if (_Size != 0) {
    FUN_004fbb70();
    *param_1 = _Size;
    FUN_004fb5c0(_Size + 1,1);
    _memcpy((void *)param_1[1],local_404,_Size);
    *(undefined1 *)(_Size + param_1[1]) = 0;
  }
  __security_check_cookie(local_4 ^ (uint)local_404);
  return;
}



// --- FUN_005e4ed0 @ 005e4ed0 (94 bytes) ---

void __fastcall FUN_005e4ed0(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf6d3b;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = TinyMap<class_Tinystr>::vftable;
  local_4 = 0;
  FUN_005e4ce0(uVar1);
  local_4 = 0xffffffff;
  FUN_005e46a0();
  ExceptionList = local_c;
  return;
}



// --- FUN_005e4f30 @ 005e4f30 (94 bytes) ---

void __fastcall FUN_005e4f30(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf6d6b;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = TinyMap<class_PkgFileInfo*>::vftable;
  local_4 = 0;
  FUN_005e4ce0(uVar1);
  local_4 = 0xffffffff;
  FUN_005e47a0();
  ExceptionList = local_c;
  return;
}



// --- FUN_005e4f90 @ 005e4f90 (94 bytes) ---

void __fastcall FUN_005e4f90(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf6d9b;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = TinyMap<char*>::vftable;
  local_4 = 0;
  FUN_005e4ce0(uVar1);
  local_4 = 0xffffffff;
  FUN_005e4820();
  ExceptionList = local_c;
  return;
}



// --- FUN_005e4ff0 @ 005e4ff0 (148 bytes) ---

void __fastcall FUN_005e4ff0(int param_1)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf6dc0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *(int *)(param_1 + 8);
  while( true ) {
    do {
      local_8 = 0xffffffff;
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        FUN_005e9050(0);
        ExceptionList = local_10;
        return;
      }
    } while (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) == 0);
    iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 4);
    local_8 = 0;
    if (iVar1 != 0) break;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar1);
}



// --- Catch_All@005e506c @ 005e506c (13 bytes) ---

undefined * Catch_All_005e506c(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_005e5079;
}



// --- FUN_005e50a0 @ 005e50a0 (155 bytes) ---

void __fastcall FUN_005e50a0(int param_1)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf6de0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *(int *)(param_1 + 8);
  while( true ) {
    do {
      local_8 = 0xffffffff;
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        FUN_005e9050(0);
        ExceptionList = local_10;
        return;
      }
    } while (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) == 0);
    iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 4);
    local_8 = 0;
    if (iVar1 != 0) break;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
  }
  FUN_005e4720();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar1);
}



// --- Catch_All@005e5123 @ 005e5123 (13 bytes) ---

undefined * Catch_All_005e5123(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_005e5130;
}



// --- FUN_005e5160 @ 005e5160 (27 bytes) ---

undefined4 __thiscall FUN_005e5160(undefined4 param_1,byte param_2)

{
  FUN_005e4ed0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e5180 @ 005e5180 (27 bytes) ---

undefined4 __thiscall FUN_005e5180(undefined4 param_1,byte param_2)

{
  FUN_005e4f30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e51a0 @ 005e51a0 (27 bytes) ---

undefined4 __thiscall FUN_005e51a0(undefined4 param_1,byte param_2)

{
  FUN_005e4f90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e51c0 @ 005e51c0 (340 bytes) ---

void __fastcall FUN_005e51c0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bf6e8b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = PackCtrl::vftable;
  local_8 = 10;
  FUN_005ea060();
  FUN_005e4c30();
  if ((undefined4 *)param_1[9] != (undefined4 *)0x0) {
    local_8 = CONCAT31(local_8._1_3_,0xb);
    (*(code *)**(undefined4 **)param_1[9])(1);
    local_8 = 10;
    param_1[9] = 0;
  }
  if (param_1[0x45] != 0) {
    local_8 = CONCAT31(local_8._1_3_,0xd);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x45]);
  }
  if (param_1[0x17] != 0) {
    local_8 = CONCAT31(local_8._1_3_,0xf);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x17]);
  }
  FUN_005e4ff0();
  FUN_005e50a0();
  local_8._0_1_ = 9;
  FUN_005e4920();
  local_8._0_1_ = 8;
  FUN_005e48a0();
  local_8._0_1_ = 7;
  FUN_005e4ed0();
  local_8._0_1_ = 6;
  FUN_005e2760();
  local_8._0_1_ = 5;
  FUN_005e4f90();
  local_8._0_1_ = 4;
  FUN_005e4f30();
  local_8._0_1_ = 3;
  FUN_005e4720();
  local_8._0_1_ = 2;
  FUN_004fbb70();
  local_8._0_1_ = 1;
  FUN_004fbb70();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_004fbb70();
  local_8 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_10;
  return;
}



// --- Catch_All@005e524e @ 005e524e (13 bytes) ---

undefined * Catch_All_005e524e(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 10;
  return &DAT_005e525b;
}



// --- Catch_All@005e5265 @ 005e5265 (13 bytes) ---

undefined * Catch_All_005e5265(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 10;
  return &DAT_005e5272;
}



// --- Catch_All@005e535f @ 005e535f (13 bytes) ---

undefined * Catch_All_005e535f(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 10;
  return &DAT_005e536c;
}



// --- FUN_005e5380 @ 005e5380 (228 bytes) ---

void __fastcall FUN_005e5380(int param_1)

{
  undefined1 *puVar1;
  char *_Filename;
  char *pcVar2;
  undefined4 local_148;
  char *local_144;
  undefined4 local_140;
  undefined4 local_13c;
  _finddata64i32_t local_138;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf6ebb;
  local_c = ExceptionList;
  local_10 = DAT_00d39fcc ^ (uint)&local_148;
  ExceptionList = &local_c;
  local_148 = 0;
  local_144 = (char *)0x0;
  local_140 = 0;
  local_13c = 0;
  puVar1 = *(undefined1 **)(param_1 + 0x30);
  local_4 = 0;
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_00c4f132;
  }
  FUN_004fc2b0(&local_148,"%s\\pack.log",puVar1,DAT_00d39fcc ^ (uint)&stack0xfffffeb0);
  pcVar2 = local_144;
  _Filename = local_144;
  if (local_144 == (char *)0x0) {
    _Filename = "";
  }
  __findfirst64i32(_Filename,&local_138);
  if (500000 < local_138.size) {
    if (pcVar2 == (char *)0x0) {
      pcVar2 = "";
    }
    FUN_004ddf14(pcVar2);
  }
  local_4 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_148);
  return;
}



// --- FUN_005e5470 @ 005e5470 (200 bytes) ---

void __thiscall FUN_005e5470(int param_1,char *param_2)

{
  undefined1 *puVar1;
  char *_Filename;
  errno_t eVar2;
  FILE *local_20;
  undefined4 local_1c;
  char *local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf6ef8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c = 0;
  local_18 = (char *)0x0;
  local_14 = 0;
  local_10 = 0;
  puVar1 = *(undefined1 **)(param_1 + 0x30);
  local_4 = 0;
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_00c4f132;
  }
  FUN_004fc2b0(&local_1c,"%s\\pack.log",puVar1,DAT_00d39fcc ^ (uint)&stack0xffffffdc);
  _Filename = local_18;
  if (local_18 == (char *)0x0) {
    _Filename = "";
  }
  eVar2 = _fopen_s(&local_20,_Filename,"a");
  if (eVar2 == 0) {
    _fputs(param_2,local_20);
    if (local_20 != (FILE *)0x0) {
      _fclose(local_20);
      local_20 = (FILE *)0x0;
    }
  }
  local_4 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_c;
  return;
}



// --- FUN_005e5540 @ 005e5540 (310 bytes) ---

void __fastcall FUN_005e5540(int param_1)

{
  undefined1 *puVar1;
  char *_Filename;
  errno_t eVar2;
  undefined1 *puVar3;
  FILE *local_2c [4];
  undefined4 local_1c;
  char *local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf6f30;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_005eb960(DAT_00d39fcc ^ (uint)&stack0xffffffcc);
  local_1c = 0;
  local_18 = (char *)0x0;
  local_14 = 0;
  local_10 = 0;
  puVar1 = *(undefined1 **)(param_1 + 0x50);
  local_4 = 1;
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_00c4f132;
  }
  puVar3 = *(undefined1 **)(param_1 + 0x30);
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = &DAT_00c4f132;
  }
  FUN_004fc2b0(&local_1c,"%s\\%s.pkg",puVar3,puVar1);
  local_2c[0] = (FILE *)0x0;
  _Filename = local_18;
  if (local_18 == (char *)0x0) {
    _Filename = "";
  }
  eVar2 = _fopen_s(local_2c,_Filename,"rb");
  if (eVar2 == 0) {
    FUN_004e0ea4(*(undefined4 *)(param_1 + 0x5c),0x105,1,local_2c[0]);
    FUN_005ebcb0(*(undefined4 *)(param_1 + 0x5c),0x105,1,"EASYFUN");
    if (local_2c[0] != (FILE *)0x0) {
      _fclose(local_2c[0]);
      local_4 = 0;
      local_2c[0] = (FILE *)0x0;
    }
  }
  else {
    puVar1 = *(undefined1 **)(param_1 + 0x5c);
    *puVar1 = 0;
    _memset(puVar1 + 1,0,0x104);
  }
  local_4 = local_4 & 0xffffff00;
  FUN_004fbb70();
  local_4 = 0xffffffff;
  FUN_005eb9e0();
  ExceptionList = local_c;
  return;
}



// --- FUN_005e5680 @ 005e5680 (424 bytes) ---

void __fastcall FUN_005e5680(int param_1)

{
  undefined1 *puVar1;
  char *_Filename;
  errno_t eVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  uint uStack_4c;
  undefined4 local_3c;
  undefined1 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  char *local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  FILE *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bf6f60;
  local_10 = ExceptionList;
  uStack_4c = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_4c;
  ExceptionList = &local_10;
  pcVar6 = (char *)(*(int *)(param_1 + 0x50) + -4 + *(int *)(param_1 + 0x4c));
  if (*pcVar6 == '.') {
    *pcVar6 = '\0';
  }
  local_2c = 0;
  local_28 = (char *)0x0;
  local_24 = 0;
  local_20 = 0;
  puVar1 = *(undefined1 **)(param_1 + 0x50);
  local_8 = 0;
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_00c4f132;
  }
  puVar5 = *(undefined1 **)(param_1 + 0x30);
  if (puVar5 == (undefined1 *)0x0) {
    puVar5 = &DAT_00c4f132;
  }
  local_1c = param_1;
  FUN_004fc2b0(&local_2c,"%s\\%s.sp",puVar5,puVar1);
  pcVar6 = local_28;
  local_18 = (FILE *)0x0;
  _Filename = local_28;
  if (local_28 == (char *)0x0) {
    _Filename = "";
  }
  eVar2 = _fopen_s(&local_18,_Filename,"rb");
  if (eVar2 == 0) {
    FUN_005e4ff0();
    while( true ) {
      puVar3 = (undefined4 *)FUN_00401370(0xc);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
      }
      iVar4 = FUN_004e0ea4(puVar3,0xc,1,local_18);
      if (iVar4 != 1) break;
      iVar4 = *(int *)(param_1 + 0xe4);
      if (*(int *)(param_1 + 0xe0) == iVar4) {
        if (iVar4 == 0) {
          iVar4 = 0x10;
        }
        else {
          iVar4 = iVar4 * 2;
        }
        FUN_005e8c60(iVar4);
      }
      iVar4 = *(int *)(param_1 + 0xe0);
      *(int *)(param_1 + 0xe0) = iVar4 + 1;
      *(undefined4 **)(*(int *)(local_1c + 0xdc) + iVar4 * 4) = puVar3;
    }
    if (puVar3 != (undefined4 *)0x0) {
      local_8 = CONCAT31(local_8._1_3_,2);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(puVar3);
    }
    if (local_18 != (FILE *)0x0) {
      _fclose(local_18);
      local_18 = (FILE *)0x0;
    }
  }
  else {
    local_3c = 0;
    local_38 = (undefined1 *)0x0;
    local_34 = 0;
    local_30 = 0;
    local_8._0_1_ = 1;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = "";
    }
    FUN_004fc2b0(&local_3c,"%s can\'t open",pcVar6);
    puVar1 = local_38;
    if (local_38 == (undefined1 *)0x0) {
      puVar1 = &DAT_00c4f132;
    }
    FUN_005e5470(puVar1);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_004fbb70();
  }
  local_8 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_10;
  return;
}



// --- Catch_All@005e57f9 @ 005e57f9 (6 bytes) ---

undefined * Catch_All_005e57f9(void)

{
  return &DAT_005e57ff;
}



// --- FUN_005e5840 @ 005e5840 (233 bytes) ---

undefined4 __thiscall FUN_005e5840(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf72f8;
  local_c = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xffffffd4;
  ExceptionList = &local_c;
  uVar5 = 0;
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = pcVar3 + -(int)(param_2 + 1);
  if (pcVar3 != (char *)0x0) {
    FUN_004fbb70(uVar2);
    FUN_004fb5c0(pcVar3 + 1,1);
    _memcpy((void *)0x0,param_2,(size_t)pcVar3);
    *pcVar3 = '\0';
  }
  local_4 = 0;
  FUN_005e4e30();
  iVar4 = FUN_005e9000(&DAT_00c4f132);
  if ((iVar4 != 0) &&
     (iVar4 = FUN_005e4d90(&DAT_00c4f132,*(undefined4 *)(param_1 + 0x84)), iVar4 != 0)) {
    uVar5 = *(undefined4 *)(iVar4 + 0x14);
  }
  local_4 = 0xffffffff;
  FUN_004fbb70(uVar2);
  ExceptionList = local_c;
  return uVar5;
}



// --- FUN_005e5930 @ 005e5930 (562 bytes) ---

void __thiscall FUN_005e5930(int param_1,undefined4 param_2,int param_3,char param_4)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  size_t sVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined1 *puVar7;
  char *_Src;
  size_t sStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  size_t local_1c;
  char *local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf6f90;
  local_c = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xffffffbc;
  ExceptionList = &local_c;
  if (*(int *)(param_1 + 0x3c) == 0) {
    MessageBoxA((HWND)0x0,"Must set Uncompress path...","Alert Message ...",0);
    ExceptionList = local_c;
    return;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    pcVar6 = (char *)(param_3 + 0x140);
  }
  else {
    pcVar6 = *(char **)(param_1 + 0x40);
    if (pcVar6 == (char *)0x0) {
      pcVar6 = "";
    }
  }
  _Src = (char *)0x0;
  local_1c = 0;
  local_18 = (char *)0x0;
  local_14 = 0;
  local_10 = 0;
  pcVar3 = pcVar6;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  sVar4 = (int)pcVar3 - (int)(pcVar6 + 1);
  if (sVar4 != 0) {
    FUN_004fbb70(uVar2);
    local_1c = sVar4;
    FUN_004fb5c0(sVar4 + 1,1);
    _Src = local_18;
    _memcpy(local_18,pcVar6,sVar4);
    _Src[sVar4] = '\0';
  }
  local_4 = 0;
  pcVar6 = _Src;
  if (_Src == (char *)0x0) {
    pcVar6 = "";
  }
  cVar1 = FUN_005e8880(pcVar6,0);
  if (cVar1 == '\0') {
    pcVar6 = _Src;
    if (_Src == (char *)0x0) {
      pcVar6 = "";
    }
    FUN_005e9610(pcVar6);
  }
  pcVar3 = (char *)(param_3 + 0x140);
  FUN_005e88f0(pcVar3);
  puVar7 = (undefined1 *)0x0;
  sStack_2c = 0;
  puStack_28 = (undefined1 *)0x0;
  uStack_24 = 0;
  uStack_20 = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  pcVar6 = pcVar3;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  if (pcVar6 == (char *)(param_3 + 0x141)) {
    if (_Src == (char *)0x0) {
      _Src = "";
    }
    pcVar6 = _Src;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    sVar4 = (int)pcVar6 - (int)(_Src + 1);
    if (sVar4 != 0) {
      FUN_004fbb70(uVar2);
      sStack_2c = sVar4;
      FUN_004fb5c0(sVar4 + 1,1);
      puVar5 = puStack_28;
      _memcpy(puStack_28,_Src,sVar4);
      puVar5[sVar4] = 0;
      goto LAB_005e5acd;
    }
  }
  else {
    if (_Src == (char *)0x0) {
      _Src = "";
    }
    FUN_004fc2b0(&sStack_2c,"%s\\%s",_Src,pcVar3);
    puVar5 = puStack_28;
LAB_005e5acd:
    puVar7 = puVar5;
    if (puVar5 != (undefined1 *)0x0) goto LAB_005e5ad8;
  }
  puVar5 = &DAT_00c4f132;
LAB_005e5ad8:
  cVar1 = FUN_005e8880(puVar5,0);
  if (cVar1 == '\0') {
    puVar5 = puVar7;
    if (puVar7 == (undefined1 *)0x0) {
      puVar5 = &DAT_00c4f132;
    }
    FUN_005e9610(puVar5);
  }
  pcVar6 = "%s\\_%s";
  if (param_4 == '\0') {
    pcVar6 = "%s\\%s";
  }
  if (puVar7 == (undefined1 *)0x0) {
    puVar7 = &DAT_00c4f132;
  }
  FUN_004fc2b0(param_2,pcVar6,puVar7,param_3 + 0x3c);
  local_4 = local_4 & 0xffffff00;
  FUN_004fbb70();
  local_4 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_c;
  return;
}



// --- FUN_005e5b70 @ 005e5b70 (926 bytes) ---

void __thiscall FUN_005e5b70(int param_1,undefined4 *param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  size_t _Size;
  undefined1 *puVar7;
  errno_t eVar8;
  undefined1 *puVar9;
  char *pcVar10;
  char *pcVar11;
  int *piVar12;
  undefined4 *puVar13;
  __time64_t _Var14;
  FILE *local_160;
  int local_15c;
  char *local_158;
  undefined4 local_154;
  undefined4 local_150;
  int local_14c;
  undefined4 local_148;
  char *local_144;
  undefined4 local_140;
  undefined4 local_13c;
  int local_138;
  undefined4 local_134;
  char *local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 *local_124;
  char local_114;
  char local_113 [259];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf6fdc;
  local_c = ExceptionList;
  local_10 = DAT_00d39fcc ^ (uint)&local_160;
  ExceptionList = &local_c;
  local_124 = param_2;
  local_138 = param_1;
  FUN_005eb960(DAT_00d39fcc ^ (uint)&stack0xfffffe90);
  local_4 = 0;
  local_114 = '\0';
  _memset(local_113,0,0x103);
  _Var14 = __time64((__time64_t *)0x0);
  FUN_004dfaaa((uint)_Var14 ^ 0xbb40e64e);
  iVar3 = _rand();
  ((FILE *)(param_1 + 0xe8))->_ptr = (char *)(iVar3 % 10000);
  uVar4 = _rand();
  uVar4 = uVar4 & 0x80000007;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
  }
  *(uint *)(param_1 + 0xec) = uVar4;
  iVar3 = 9;
  piVar12 = (int *)(param_1 + 0xf0);
  do {
    iVar5 = _rand();
    iVar3 = iVar3 + -1;
    *piVar12 = iVar5 % 1000 + 1;
    piVar12 = piVar12 + 1;
  } while (iVar3 != 0);
  iVar3 = 0;
  local_15c = 0;
  local_154 = 0;
  local_150 = 0;
  local_148 = 0;
  local_144 = (char *)0x0;
  local_140 = 0;
  local_13c = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  local_14c = 0;
  pcVar11 = (char *)0x0;
  local_160 = (FILE *)(param_1 + 0xe8);
  local_158 = pcVar11;
  do {
    FUN_004fc2b0(&local_148,&DAT_00c89c54,local_160->_ptr);
    pcVar10 = local_144;
    if (local_144 == (char *)0x0) {
      pcVar10 = "";
    }
    pcVar6 = pcVar10;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    _Size = (int)pcVar6 - (int)(pcVar10 + 1);
    iVar5 = iVar3;
    if (_Size != 0) {
      iVar5 = iVar3 + _Size;
      FUN_004fb5c0(iVar5 + 1,0);
      pcVar11 = local_158;
      _memmove(local_158 + local_15c,pcVar10,_Size);
      pcVar11[iVar5] = '\0';
      local_15c = iVar5;
    }
    iVar2 = local_14c;
    iVar3 = iVar5;
    if (local_14c != 10) {
      iVar3 = iVar5 + 1;
      FUN_004fb5c0(iVar5 + 2,0);
      pcVar11 = local_158;
      _memmove(local_158 + local_15c,&DAT_00c53e38,1);
      pcVar11[iVar3] = '\0';
      local_15c = iVar3;
    }
    local_160 = (FILE *)&local_160->_cnt;
    local_14c = iVar2 + 1;
  } while (local_14c < 0xb);
  if (pcVar11 == (char *)0x0) {
    pcVar11 = "";
  }
  _strcpy_s(&local_114,0x104,pcVar11);
  FUN_005ebcb0(&local_114,0x104,0,"123qweasd1qa2ws3ed");
  if (local_124 == (undefined4 *)0x0) {
    if (param_3 != '\0') {
      _memset(&local_114,0,0x104);
    }
    iVar3 = local_138;
    pcVar11 = &local_114;
    puVar13 = *(undefined4 **)(local_138 + 0x114);
    for (iVar5 = 0x41; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      puVar13 = puVar13 + 1;
    }
    local_134 = 0;
    local_130 = (char *)0x0;
    local_12c = 0;
    local_128 = 0;
    puVar7 = *(undefined1 **)(local_138 + 0x50);
    local_4._0_1_ = 3;
    if (puVar7 == (undefined1 *)0x0) {
      puVar7 = &DAT_00c4f132;
    }
    puVar9 = *(undefined1 **)(local_138 + 0x30);
    if (puVar9 == (undefined1 *)0x0) {
      puVar9 = &DAT_00c4f132;
    }
    FUN_004fc2b0(&local_134,"%s\\%s.idx",puVar9,puVar7);
    pcVar11 = local_130;
    local_160 = (FILE *)0x0;
    pcVar10 = local_130;
    if (local_130 == (char *)0x0) {
      pcVar10 = "";
    }
    eVar8 = _fopen_s(&local_160,pcVar10,"rb+");
    if (eVar8 == 0) {
      _fseek(local_160,0,0);
      _fwrite(*(void **)(iVar3 + 0x114),0x124,1,local_160);
      if (local_160 != (FILE *)0x0) {
        _fclose(local_160);
        local_4._1_3_ = 0;
        local_160 = (FILE *)0x0;
      }
      local_4 = CONCAT31(local_4._1_3_,2);
      FUN_004fbb70();
    }
    else {
      if (pcVar11 == (char *)0x0) {
        pcVar11 = "";
      }
      FUN_005e5470(pcVar11);
      local_4 = CONCAT31(local_4._1_3_,2);
      FUN_004fbb70();
    }
  }
  else {
    pcVar11 = &local_114;
    puVar13 = local_124;
    for (iVar3 = 0x41; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      puVar13 = puVar13 + 1;
    }
  }
  local_4._0_1_ = 1;
  FUN_004fbb70();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_004fbb70();
  local_4 = 0xffffffff;
  FUN_005eb9e0();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_160);
  return;
}



// --- FUN_005e5f10 @ 005e5f10 (150 bytes) ---

undefined4 * __thiscall FUN_005e5f10(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf701b;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  *param_1 = TinyMap<class_Tinystr>::vftable;
  param_1[2] = List<class_TinyMap<class_Tinystr>::defTable*>::vftable;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_005e8c60(0);
  local_4 = 0;
  FUN_005e4ce0(uVar1);
  FUN_005e9050(param_2);
  if (0 < (int)param_1[4]) {
    _memset((void *)param_1[3],0,param_1[4] * 4);
  }
  ExceptionList = local_c;
  return param_1;
}



// --- FUN_005e5fb0 @ 005e5fb0 (150 bytes) ---

undefined4 * __thiscall FUN_005e5fb0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf704b;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  *param_1 = TinyMap<class_PkgFileInfo*>::vftable;
  param_1[2] = List<class_TinyMap<class_PkgFileInfo*>::defTable*>::vftable;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_005e8c60(0);
  local_4 = 0;
  FUN_005e4ce0(uVar1);
  FUN_005e9050(param_2);
  if (0 < (int)param_1[4]) {
    _memset((void *)param_1[3],0,param_1[4] * 4);
  }
  ExceptionList = local_c;
  return param_1;
}



// --- FUN_005e6050 @ 005e6050 (150 bytes) ---

undefined4 * __thiscall FUN_005e6050(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf707b;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  *param_1 = TinyMap<char*>::vftable;
  param_1[2] = List<class_TinyMap<char*>::defTable*>::vftable;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_005e8c60(0);
  local_4 = 0;
  FUN_005e4ce0(uVar1);
  FUN_005e9050(param_2);
  if (0 < (int)param_1[4]) {
    _memset((void *)param_1[3],0,param_1[4] * 4);
  }
  ExceptionList = local_c;
  return param_1;
}



// --- FUN_005e60f0 @ 005e60f0 (94 bytes) ---

void __fastcall FUN_005e60f0(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf70ab;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = TinyMap<class_PkgFileInfo*>::defTable::vftable;
  local_4 = 0;
  FUN_005e93d0(uVar1);
  local_4 = 0xffffffff;
  FUN_005e49a0();
  ExceptionList = local_c;
  return;
}



