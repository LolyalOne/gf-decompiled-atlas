// === GrandFantasia.exe FULL DECOMPILE batch_0187.c (funcs 7441..7480 / 52225) ===

// --- FUN_005e6150 @ 005e6150 (27 bytes) ---

undefined4 __thiscall FUN_005e6150(undefined4 param_1,byte param_2)

{
  FUN_005e60f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e6170 @ 005e6170 (219 bytes) ---

int * __thiscall FUN_005e6170(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf70db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)FUN_00401370(0x18,DAT_00d39fcc ^ (uint)&stack0xffffffe0);
  iVar2 = param_3;
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
  }
  local_4 = 0xffffffff;
  *piVar1 = param_3;
  FUN_004fbfe0(param_2);
  FUN_005e4bb0(iVar2,&param_3);
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x10) == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 0x10;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_005e8c60(iVar2);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  for (iVar2 = *(int *)(param_1 + 0x10) + -2; param_3 <= iVar2; iVar2 = iVar2 + -1) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar2 * 4 + 4) =
         *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar2 * 4);
  }
  *(int **)(*(int *)(param_1 + 0xc) + param_3 * 4) = piVar1;
  ExceptionList = local_c;
  return piVar1;
}



// --- FUN_005e6260 @ 005e6260 (27 bytes) ---

undefined4 __thiscall FUN_005e6260(undefined4 param_1,byte param_2)

{
  FUN_005e51c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e6280 @ 005e6280 (247 bytes) ---

uint __thiscall FUN_005e6280(int param_1,char param_2)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf7108;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffd8;
  uVar4 = *(uint *)(param_1 + 0x114);
  if (*(int *)(uVar4 + 0x120) != 0) {
    if (param_2 != '\0') {
      local_4 = 0;
      pcVar3 = "Header File is not Unicode version";
      do {
        pcVar2 = pcVar3;
        pcVar3 = pcVar2 + 1;
      } while (*pcVar2 != '\0');
      pcVar3 = pcVar2 + -0xc89c64;
      ExceptionList = &local_c;
      if (pcVar3 != (char *)0x0) {
        FUN_004fbb70(uVar1);
        FUN_004fb5c0(pcVar2 + -0xc89c63,1);
        _memcpy((void *)0x0,"Header File is not Unicode version",(size_t)pcVar3);
        *pcVar3 = '\0';
      }
      MessageBoxA((HWND)0x0,"","Error...",0);
      local_4 = 0xffffffff;
      uVar4 = FUN_004fbb70(uVar1);
    }
    ExceptionList = local_c;
    return uVar4 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}



// --- FUN_005e6380 @ 005e6380 (490 bytes) ---

void __thiscall FUN_005e6380(int param_1,FILE *param_2,int param_3)

{
  FILE *pFVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char **ppcVar5;
  char **_Filename;
  errno_t eVar6;
  undefined1 *puVar7;
  char *pcVar8;
  undefined4 local_2c;
  char **local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  iVar4 = param_3;
  pFVar1 = param_2;
  puStack_8 = &LAB_00bf7150;
  local_c = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xffffffc4;
  if ((int)param_2->_ptr < 0) {
    return;
  }
  local_2c = 0;
  local_28 = (char **)0x0;
  local_24 = 0;
  local_20 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  if (param_3 == 0) {
    FUN_005e5930(&local_2c,param_2,0);
  }
  FUN_005e4490(pFVar1->_flag,pFVar1[1]._bufsiz);
  iVar3 = FUN_004e0ea4(*(undefined4 *)(param_1 + 0x14),pFVar1->_flag,1,
                       *(undefined4 *)(param_1 + 0x20),uVar2);
  if (iVar3 == 1) {
    if (iVar4 == 0) {
      iVar4 = FUN_00a27560(*(undefined4 *)(param_1 + 0x18),(size_t *)(param_1 + 4),
                           *(undefined4 *)(param_1 + 0x14),pFVar1->_flag);
      ppcVar5 = local_28;
      if (iVar4 == 0) {
        _Filename = local_28;
        if (local_28 == (char **)0x0) {
          _Filename = (char **)&DAT_00c4f132;
        }
        eVar6 = _fopen_s(&param_2,(char *)_Filename,"wb");
        if (eVar6 == 0) {
          _fwrite(*(void **)(param_1 + 0x18),*(size_t *)(param_1 + 4),1,param_2);
          if (param_2 != (FILE *)0x0) {
            _fclose(param_2);
            param_2 = (FILE *)0x0;
          }
          goto LAB_005e6543;
        }
        local_4._0_1_ = 5;
        if (ppcVar5 == (char **)0x0) {
          ppcVar5 = (char **)&DAT_00c4f132;
        }
        pcVar8 = "%s File can\'t open";
      }
      else {
        local_4._0_1_ = 2;
        if (local_28 == (char **)0x0) {
          ppcVar5 = (char **)&DAT_00c4f132;
        }
        pcVar8 = "%s File Decompress Error";
      }
    }
    else {
      iVar4 = FUN_00a27560(iVar4,param_1 + 4,*(undefined4 *)(param_1 + 0x14),pFVar1->_flag);
      if (iVar4 == 0) goto LAB_005e6543;
      ppcVar5 = &pFVar1[1]._tmpfname;
      local_4._0_1_ = 1;
      pcVar8 = "%s File Decompress to mem Error\n";
    }
    local_10 = 0;
    local_14 = 0;
    local_18 = (undefined1 *)0x0;
    local_1c = 0;
    FUN_004fc2b0(&local_1c,pcVar8,ppcVar5);
    puVar7 = local_18;
    if (local_18 == (undefined1 *)0x0) {
      puVar7 = &DAT_00c4f132;
    }
    FUN_005e5470(puVar7);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_004fbb70();
  }
LAB_005e6543:
  local_4 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_c;
  return;
}



// --- FUN_005e6570 @ 005e6570 (277 bytes) ---

void __thiscall FUN_005e6570(int param_1,int *param_2,undefined4 param_3)

{
  FILE **_File;
  undefined1 *puVar1;
  char *_Filename;
  errno_t eVar2;
  undefined1 *puVar3;
  undefined4 local_1c;
  char *local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf7178;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((param_2 != (int *)0x0) && (-1 < *param_2)) && (param_2[0x92] <= *(int *)(param_1 + 0xe0))) {
    local_1c = 0;
    local_18 = (char *)0x0;
    local_14 = 0;
    local_10 = 0;
    puVar1 = *(undefined1 **)(param_1 + 0x50);
    local_4 = 0;
    if (puVar1 == (undefined1 *)0x0) {
      puVar1 = &DAT_00c4f132;
    }
    puVar3 = *(undefined1 **)(param_1 + 0x30);
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &DAT_00c4f132;
    }
    FUN_004fc2b0(&local_1c,"%s\\%s%03d.pkg",puVar3,puVar1,param_2[0x92],
                 DAT_00d39fcc ^ (uint)&stack0xffffffd4);
    _Filename = local_18;
    if (local_18 == (char *)0x0) {
      _Filename = "";
    }
    _File = (FILE **)(param_1 + 0x20);
    eVar2 = _fopen_s(_File,_Filename,"rb");
    if (eVar2 == 0) {
      _fseek(*_File,param_2[1],0);
      FUN_005e6380(param_2,param_3);
      if (*_File != (FILE *)0x0) {
        _fclose(*_File);
        local_4 = 0;
        *_File = (FILE *)0x0;
      }
    }
    FUN_005e43c0();
    local_4 = 0xffffffff;
    FUN_004fbb70();
  }
  ExceptionList = local_c;
  return;
}



// --- FUN_005e6690 @ 005e6690 (234 bytes) ---

int __thiscall FUN_005e6690(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf794b;
  local_c = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  if ((int)*(uint *)(param_1 + 0x10) < 1) {
    iVar3 = 0;
  }
  else {
    uVar4 = 0x811c9dc5;
    cVar1 = *param_2;
    pcVar6 = param_2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      uVar4 = uVar4 * 0x1000193 ^ (int)cVar1;
      cVar1 = *pcVar6;
    }
    *(uint *)(param_1 + 4) = uVar4;
    uVar4 = uVar4 % *(uint *)(param_1 + 0x10);
    if (*(int *)(*(int *)(param_1 + 0xc) + uVar4 * 4) == 0) {
      puVar5 = (undefined4 *)FUN_00401370(0x18,uVar2);
      local_4 = 0;
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        *puVar5 = TinyMap<class_PkgFileInfo*>::defTable::vftable;
        puVar5[2] = List<struct_TinyMap<class_PkgFileInfo*>::defNode*>::vftable;
        puVar5[3] = 0;
        puVar5[4] = 0;
        puVar5[5] = 0;
        FUN_005e8c60(0);
      }
      *(undefined4 **)(*(int *)(param_1 + 0xc) + uVar4 * 4) = puVar5;
    }
    local_4 = 0xffffffff;
    iVar3 = FUN_005e4d90(param_2,*(undefined4 *)(param_1 + 4));
    if (iVar3 == 0) {
      iVar3 = FUN_005e6170(param_2,*(undefined4 *)(param_1 + 4));
    }
  }
  ExceptionList = local_c;
  return iVar3;
}



// --- FUN_005e6790 @ 005e6790 (387 bytes) ---

undefined4 * __fastcall FUN_005e6790(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_00bf722b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = PackCtrl::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  local_4 = 3;
  uStack_3 = 0;
  param_1[0x1c] = List<class_PkgFileInfo*>::vftable;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  FUN_005e8c60(0);
  local_4 = 4;
  FUN_005e5fb0(0x11);
  local_4 = 5;
  FUN_005e6050(0x11);
  local_4 = 6;
  param_1[0x2c] = List<class_Tinystr>::vftable;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  FUN_005e30a0(0);
  local_4 = 7;
  FUN_005e5f10(0x11);
  local_4 = 8;
  param_1[0x36] = List<class_PkgSplitInfo*>::vftable;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  FUN_005e8c60(0);
  param_1[0x45] = 0;
  local_4 = 9;
  param_1[0x46] = List<struct_PackCtrl::PkgPtrTmp*>::vftable;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  FUN_005e8c60(0);
  _local_4 = CONCAT31(uStack_3,10);
  iVar1 = FUN_00401370(0x105);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005e4b00(&DAT_00c4f132);
  }
  param_1[0x17] = uVar2;
  FUN_005e42c0();
  ExceptionList = local_c;
  return param_1;
}



// --- FUN_005e6920 @ 005e6920 (122 bytes) ---

void FUN_005e6920(void)

{
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf725b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_00d752a8 == 0) {
    local_10 = FUN_00401370(0x128,DAT_00d39fcc ^ (uint)&local_10);
    local_4 = 0;
    if (local_10 != 0) {
      DAT_00d752a8 = FUN_005e6790();
      ExceptionList = local_c;
      return;
    }
    DAT_00d752a8 = 0;
  }
  ExceptionList = local_c;
  return;
}



// --- FUN_005e69a0 @ 005e69a0 (331 bytes) ---

void __thiscall FUN_005e69a0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 local_2c;
  undefined1 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf7290;
  local_c = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xffffffcc;
  ExceptionList = &local_c;
  FUN_004fbfe0(*(int *)(param_1 + 0x114) + 0x104);
  if (param_2 == 0) {
    local_1c = 0;
    local_18 = (undefined1 *)0x0;
    local_14 = 0;
    local_10 = 0;
    puVar3 = *(undefined1 **)(param_1 + 0x50);
    local_4 = 0;
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &DAT_00c4f132;
    }
    puVar4 = *(undefined1 **)(param_1 + 0x30);
    if (puVar4 == (undefined1 *)0x0) {
      puVar4 = &DAT_00c4f132;
    }
    FUN_004fc2b0(&local_1c,"%s\\%s.idx",puVar4,puVar3);
    local_2c = 0;
    local_28 = (undefined1 *)0x0;
    local_24 = 0;
    local_20 = 0;
    local_4._0_1_ = 1;
    puVar3 = local_18;
    if (local_18 == (undefined1 *)0x0) {
      puVar3 = &DAT_00c4f132;
    }
    FUN_004fc2b0(&local_2c,"not found %s.idx",puVar3);
    puVar3 = local_28;
    if (local_28 == (undefined1 *)0x0) {
      puVar3 = &DAT_00c4f132;
    }
    FUN_005e5470(puVar3);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_004fbb70();
    local_4 = 0xffffffff;
    FUN_004fbb70();
    ExceptionList = local_c;
    return;
  }
  FUN_004e0ea4(*(undefined4 *)(param_1 + 0x114),0x124,1,param_2,uVar2);
  cVar1 = FUN_005e6280(1);
  if (cVar1 != '\0') {
    FUN_005e5540();
    FUN_005e5680();
  }
  ExceptionList = local_c;
  return;
}



// --- FUN_005e6af0 @ 005e6af0 (815 bytes) ---

undefined4 __fastcall FUN_005e6af0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  char *_Filename;
  errno_t eVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  char *pcVar9;
  uint uStack_58;
  undefined4 local_48;
  char *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_1c;
  FILE *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf72c8;
  local_10 = ExceptionList;
  uStack_58 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_58;
  ExceptionList = &local_10;
  if (*(char *)(*(int *)(param_1 + 0x50) + -4 + *(int *)(param_1 + 0x4c)) == '.') {
    *(undefined1 *)(*(int *)(param_1 + 0x50) + -4 + *(int *)(param_1 + 0x4c)) = 0;
  }
  local_1c = param_1;
  FUN_005ea060();
  FUN_005e4c30();
  local_48 = 0;
  local_44 = (char *)0x0;
  local_40 = 0;
  local_3c = 0;
  puVar3 = *(undefined1 **)(param_1 + 0x50);
  local_8 = 0;
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = &DAT_00c4f132;
  }
  puVar8 = *(undefined1 **)(param_1 + 0x30);
  if (puVar8 == (undefined1 *)0x0) {
    puVar8 = &DAT_00c4f132;
  }
  FUN_004fc2b0(&local_48,"%s\\%s.idx",puVar8,puVar3);
  pcVar9 = local_44;
  local_18 = (FILE *)0x0;
  _Filename = local_44;
  if (local_44 == (char *)0x0) {
    _Filename = "";
  }
  eVar4 = _fopen_s(&local_18,_Filename,"rb");
  if (eVar4 == 0) {
    FUN_005e69a0(local_18);
    iVar6 = local_1c;
    if (*(int *)(*(int *)(param_1 + 0x114) + 0x120) == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x90);
      FUN_005e4ce0();
      FUN_005e9050(uVar2);
      iVar7 = *(int *)(iVar6 + 0x90);
      if (0 < iVar7) {
        _memset(*(void **)(iVar6 + 0x8c),0,iVar7 * 4);
      }
      do {
        puVar5 = (undefined4 *)FUN_00401370(0x250);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[0x91] = 0;
          puVar5[0x92] = 0;
          _memset(puVar5 + 0x50,0,0x104);
          _memset(puVar5 + 6,0,0x128);
        }
        iVar6 = FUN_004e0ea4(puVar5,0x250,1,local_18);
        if (iVar6 != 1) {
          if (puVar5 != (undefined4 *)0x0) {
            local_8 = CONCAT31(local_8._1_3_,2);
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(puVar5);
          }
          if (local_18 != (FILE *)0x0) {
            _fclose(local_18);
            local_18 = (FILE *)0x0;
          }
          local_8 = 0xffffffff;
          FUN_004fbb70();
          ExceptionList = local_10;
          return 1;
        }
        local_38 = (char *)0x0;
        local_34 = (char *)0x0;
        local_30 = 0;
        local_2c = 0;
        local_8._0_1_ = 4;
        FUN_004fc2b0(&local_38,&DAT_00c46f74,puVar5 + 0x50,puVar5 + 0xf);
        iVar6 = local_1c;
        if (local_38 == (char *)0x0) {
          if (puVar5 != (undefined4 *)0x0) {
            local_8 = CONCAT31(local_8._1_3_,5);
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(puVar5);
          }
        }
        else {
          pcVar9 = local_34;
          do {
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          pcVar9 = pcVar9 + (-1 - (int)(local_34 + 1));
          if (local_34[(int)pcVar9] == '\n') {
            local_34[(int)pcVar9] = '\0';
            local_38 = pcVar9;
          }
          pcVar9 = (char *)0x0;
          if (local_38 != (char *)0x0) {
            do {
              if (('@' < local_34[(int)pcVar9]) && (local_34[(int)pcVar9] < '[')) {
                local_34[(int)pcVar9] = local_34[(int)pcVar9] + ' ';
              }
              pcVar9 = pcVar9 + 1;
            } while (pcVar9 < local_38);
          }
          pcVar9 = local_34;
          if (local_34 == (char *)0x0) {
            pcVar9 = "";
          }
          iVar7 = FUN_005e9000(pcVar9);
          if (iVar7 == 0) {
LAB_005e6d9a:
            iVar6 = FUN_005e6690(pcVar9);
          }
          else {
            iVar6 = FUN_005e4d90(pcVar9,*(undefined4 *)(iVar6 + 0x84));
            if (iVar6 == 0) goto LAB_005e6d9a;
          }
          iVar7 = local_1c;
          *(undefined4 **)(iVar6 + 0x14) = puVar5;
          iVar6 = *(int *)(local_1c + 0x7c);
          if (*(int *)(local_1c + 0x78) == iVar6) {
            if (iVar6 == 0) {
              iVar6 = 0x10;
            }
            else {
              iVar6 = iVar6 * 2;
            }
            FUN_005e8c60(iVar6);
          }
          iVar6 = *(int *)(iVar7 + 0x78);
          *(int *)(iVar7 + 0x78) = iVar6 + 1;
          *(undefined4 **)(*(int *)(iVar7 + 0x74) + iVar6 * 4) = puVar5;
          if (**(char **)(iVar7 + 0x5c) != '\0') {
            FUN_005eb960();
            local_8._0_1_ = 7;
            FUN_005ebcb0(puVar5,0x250,1,*(int *)(iVar7 + 0x5c) + 1);
            local_8._0_1_ = 4;
            FUN_005eb9e0();
          }
        }
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_004fbb70();
      } while( true );
    }
  }
  else {
    if (pcVar9 == (char *)0x0) {
      pcVar9 = "";
    }
    FUN_005e5470(pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_10;
  return 0;
}



// --- Catch_All@005e6cb3 @ 005e6cb3 (6 bytes) ---

undefined * Catch_All_005e6cb3(void)

{
  return &DAT_005e6cb9;
}



// --- Catch_All@005e6e4c @ 005e6e4c (13 bytes) ---

undefined4 Catch_All_005e6e4c(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 4;
  return 0x5e6e0e;
}



// --- FUN_005e6e60 @ 005e6e60 (287 bytes) ---

void __thiscall FUN_005e6e60(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf72f8;
  local_c = ExceptionList;
  uVar3 = DAT_00d39fcc ^ (uint)&stack0xffffffd4;
  ExceptionList = &local_c;
  FUN_004fbfe0(param_3);
  pcVar1 = *(char **)(param_1 + 0x30);
  pcVar4 = pcVar1;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  pcVar4 = pcVar4 + (-1 - (int)(pcVar1 + 1));
  if (pcVar1[(int)pcVar4] == '.') {
    pcVar1[(int)pcVar4] = '\0';
    *(undefined4 *)(param_1 + 0x2c) = pcVar4;
  }
  pcVar1 = *(char **)(param_1 + 0x30);
  pcVar4 = pcVar1;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  pcVar4 = pcVar4 + (-1 - (int)(pcVar1 + 1));
  if (pcVar1[(int)pcVar4] == '\\') {
    pcVar1[(int)pcVar4] = '\0';
    *(undefined4 *)(param_1 + 0x2c) = pcVar4;
  }
  FUN_004fbfe0(param_2);
  cVar2 = FUN_004fc350(&DAT_00c89d00);
  if (cVar2 == '\0') {
    local_1c = 0;
    local_18 = (undefined1 *)0x0;
    local_14 = 0;
    local_10 = 0;
    puVar5 = *(undefined1 **)(param_1 + 0x50);
    local_4 = 0;
    if (puVar5 == (undefined1 *)0x0) {
      puVar5 = &DAT_00c4f132;
    }
    FUN_004fc2b0(&local_1c,"line: %d  %s can\'t open",0xdc,puVar5);
    puVar5 = local_18;
    if (local_18 == (undefined1 *)0x0) {
      puVar5 = &DAT_00c4f132;
    }
    FUN_005e5470(puVar5);
    local_4 = 0xffffffff;
    FUN_004fbb70();
  }
  else {
    FUN_005e5380(uVar3);
    FUN_005e6af0();
  }
  ExceptionList = local_c;
  return;
}



// --- FUN_005e6f80 @ 005e6f80 (144 bytes) ---

void FUN_005e6f80(int *param_1)

{
  HANDLE hHeap;
  int iVar1;
  DWORD dwFlags;
  
  if (param_1 != (int *)0x0) {
    if (param_1[4] != 0) {
      (*(code *)(*(int *)(*param_1 + 0x28) + param_1[1]))(param_1[1],0,0);
      param_1[4] = 0;
    }
    if (param_1[2] != 0) {
      iVar1 = 0;
      if (0 < param_1[3]) {
        do {
          if (*(int *)(param_1[2] + iVar1 * 4) != -1) {
            FreeLibrary(*(HMODULE *)(param_1[2] + iVar1 * 4));
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < param_1[3]);
      }
      FUN_00401190(param_1[2]);
    }
    if ((LPVOID)param_1[1] != (LPVOID)0x0) {
      VirtualFree((LPVOID)param_1[1],0,0x8000);
    }
    dwFlags = 0;
    hHeap = GetProcessHeap();
    HeapFree(hHeap,dwFlags,param_1);
  }
  return;
}



// --- FUN_005e7010 @ 005e7010 (92 bytes) ---

void __fastcall FUN_005e7010(undefined4 *param_1)

{
  void *pvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00bf7320;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = List<void*>::vftable;
  if (param_1[1] != 0) {
    local_8 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[1]);
  }
  ExceptionList = pvVar1;
  return;
}



// --- Catch_All@005e705f @ 005e705f (6 bytes) ---

undefined * Catch_All_005e705f(void)

{
  return &DAT_005e7065;
}



// --- FUN_005e7090 @ 005e7090 (27 bytes) ---

undefined4 __thiscall FUN_005e7090(undefined4 param_1,byte param_2)

{
  FUN_005e7010();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e70b0 @ 005e70b0 (101 bytes) ---

void __fastcall FUN_005e70b0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = DAT_00d3d47c;
  if (0 < DAT_00d3d480) {
    do {
      if (*(int *)(iVar1 + iVar2 * 4) != 0) {
        FUN_00401190(*(undefined4 *)(iVar1 + iVar2 * 4));
        *(undefined4 *)(DAT_00d3d47c + iVar2 * 4) = 0;
        iVar1 = DAT_00d3d47c;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00d3d480);
  }
  FUN_005e9050(0);
  if (*param_1 != 0) {
    FUN_005e6f80(*param_1);
    *param_1 = 0;
  }
  return;
}



// --- FUN_005e7120 @ 005e7120 (6 bytes) ---

undefined4 FUN_005e7120(void)

{
  return 0x8001;
}



// --- FUN_005e7130 @ 005e7130 (12 bytes) ---

void FUN_005e7130(undefined4 param_1)

{
  DAT_00d752b4 = param_1;
  return;
}



// --- FUN_005e7140 @ 005e7140 (74 bytes) ---

void FUN_005e7140(HWND param_1,undefined4 param_2,undefined4 param_3)

{
  WPARAM wParam;
  int local_c [3];
  
  local_c[0] = DAT_00d752b4;
  if (DAT_00d752b4 == 0) {
    local_c[0] = 0x8001;
  }
  local_c[2] = param_3;
  local_c[1] = 0x220;
  wParam = DAT_00d752b0;
  if (DAT_00d752b0 == 0) {
    wParam = 0x8715f;
  }
  SendMessageA(param_1,0x4a,wParam,(LPARAM)local_c);
  return;
}



// --- FUN_005e7190 @ 005e7190 (73 bytes) ---

int FUN_005e7190(int param_1,int param_2,int *param_3)

{
  if ((param_1 == 0) && (param_1 = DAT_00d752b0, DAT_00d752b0 == 0)) {
    param_1 = 0x8715f;
  }
  if ((param_2 == 0) && (param_2 = DAT_00d752b0, DAT_00d752b0 == 0)) {
    param_2 = 0x8715f;
  }
  if ((param_1 == param_2) && (*param_3 == DAT_00d752b4)) {
    return param_3[2];
  }
  return 0;
}



// --- FUN_005e71e0 @ 005e71e0 (92 bytes) ---

void __fastcall FUN_005e71e0(undefined4 *param_1)

{
  void *pvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00bf7340;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CCrc32::vftable;
  if (param_1[1] != 0) {
    local_8 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[1]);
  }
  ExceptionList = pvVar1;
  return;
}



// --- Catch_All@005e722f @ 005e722f (6 bytes) ---

undefined * Catch_All_005e722f(void)

{
  return &DAT_005e7235;
}



// --- FUN_005e7260 @ 005e7260 (163 bytes) ---

void __fastcall FUN_005e7260(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = FUN_00401370(0x400);
  *(undefined4 *)(param_1 + 4) = uVar1;
  uVar3 = 0;
  do {
    uVar2 = uVar3 >> 1;
    if ((uVar3 & 1) != 0) {
      uVar2 = uVar2 ^ 0xedb88320;
    }
    if ((uVar2 & 1) == 0) {
      uVar2 = uVar2 >> 1;
    }
    else {
      uVar2 = uVar2 >> 1 ^ 0xedb88320;
    }
    if ((uVar2 & 1) == 0) {
      uVar2 = uVar2 >> 1;
    }
    else {
      uVar2 = uVar2 >> 1 ^ 0xedb88320;
    }
    if ((uVar2 & 1) == 0) {
      uVar2 = uVar2 >> 1;
    }
    else {
      uVar2 = uVar2 >> 1 ^ 0xedb88320;
    }
    if ((uVar2 & 1) == 0) {
      uVar2 = uVar2 >> 1;
    }
    else {
      uVar2 = uVar2 >> 1 ^ 0xedb88320;
    }
    if ((uVar2 & 1) == 0) {
      uVar2 = uVar2 >> 1;
    }
    else {
      uVar2 = uVar2 >> 1 ^ 0xedb88320;
    }
    if ((uVar2 & 1) == 0) {
      uVar2 = uVar2 >> 1;
    }
    else {
      uVar2 = uVar2 >> 1 ^ 0xedb88320;
    }
    if ((uVar2 & 1) == 0) {
      uVar2 = uVar2 >> 1;
    }
    else {
      uVar2 = uVar2 >> 1 ^ 0xedb88320;
    }
    *(uint *)(*(int *)(param_1 + 4) + uVar3 * 4) = uVar2;
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 0x100);
  return;
}



// --- FUN_005e7310 @ 005e7310 (25 bytes) ---

undefined4 * __fastcall FUN_005e7310(undefined4 *param_1)

{
  *param_1 = CCrc32::vftable;
  param_1[1] = 0;
  FUN_005e7260();
  return param_1;
}



// --- FUN_005e7330 @ 005e7330 (27 bytes) ---

undefined4 __thiscall FUN_005e7330(undefined4 param_1,byte param_2)

{
  FUN_005e71e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e7350 @ 005e7350 (386 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_005e7350(int param_1,char *param_2,uint *param_3)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  char *pcVar4;
  errno_t eVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint local_1014;
  FILE *local_100c;
  byte local_1008 [108];
  undefined1 local_f9c [3988];
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)local_f9c;
  if (param_2 != (char *)0x0) {
    pcVar4 = param_2;
    do {
      cVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    if ((pcVar4 != param_2 + 1) && (*param_3 = 0xffffffff, *(int *)(param_1 + 4) != 0)) {
      local_100c = (FILE *)0x0;
      eVar5 = _fopen_s(&local_100c,param_2,"rb");
      if (eVar5 == 0) {
        _fseek(local_100c,0,2);
        local_1014 = _ftell(local_100c);
        _fseek(local_100c,0,0);
        uVar8 = local_1014;
        if (0xfff < local_1014) {
          uVar8 = 0x1000;
        }
        iVar6 = FUN_004e0ea4(local_1008,uVar8,1,local_100c);
        while (iVar6 == 1) {
          uVar7 = *param_3;
          pbVar9 = local_1008;
          pbVar1 = pbVar9 + uVar8;
          do {
            bVar3 = *pbVar9;
            pbVar9 = pbVar9 + 1;
            uVar7 = uVar7 >> 8 ^
                    *(uint *)(*(int *)(param_1 + 4) + (uint)(byte)((byte)uVar7 ^ bVar3) * 4);
          } while (pbVar1 != pbVar9);
          *param_3 = uVar7;
          if (0x1000 < local_1014) {
            local_1014 = local_1014 - 0x1000;
          }
          uVar8 = local_1014;
          if (0xfff < local_1014) {
            uVar8 = 0x1000;
          }
          iVar6 = FUN_004e0ea4(local_1008,uVar8,1,local_100c);
        }
        if (local_100c != (FILE *)0x0) {
          _fclose(local_100c);
        }
        *param_3 = ~*param_3;
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)local_f9c);
  return;
}



// --- FUN_005e74e0 @ 005e74e0 (50 bytes) ---

void __thiscall FUN_005e74e0(int param_1,LPVOID param_2)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  if (param_2 != (LPVOID)0x0) {
    if (*(char *)(param_1 + 0x79) != '\0') {
      VirtualFree(param_2,0,0x8000);
      return;
    }
    dwFlags = 0;
    hHeap = GetProcessHeap();
    HeapFree(hHeap,dwFlags,param_2);
  }
  return;
}



// --- FUN_005e7520 @ 005e7520 (71 bytes) ---

undefined1 FUN_005e7520(char *param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = *param_1;
  do {
    if (cVar1 == '\0') {
LAB_005e7547:
      if (*param_2 != '\0') {
LAB_005e754c:
        if (*param_1 == '\0') {
          return 0;
        }
      }
      return 1;
    }
    if (*param_2 == '\0') {
      if (*param_1 != '\0') {
        if (*param_2 == '\0') {
          return 0;
        }
        goto LAB_005e754c;
      }
      goto LAB_005e7547;
    }
    if (cVar1 != *param_2) {
      return 0;
    }
    cVar1 = param_1[1];
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while( true );
}



// --- FUN_005e7570 @ 005e7570 (116 bytes) ---

uint FUN_005e7570(short *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 *in_EAX;
  int iVar2;
  undefined4 *puVar3;
  
  if ((*param_1 == 0x5a4d) &&
     (in_EAX = (undefined4 *)(*(int *)(param_1 + 0x1e) + (int)param_1),
     *(short *)(in_EAX + 5) == 0xe0)) {
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *(undefined4 *)param_1;
      param_1 = param_1 + 2;
      param_2 = param_2 + 1;
    }
    *param_3 = *in_EAX;
    param_3[1] = in_EAX[1];
    param_3[2] = in_EAX[2];
    param_3[3] = in_EAX[3];
    param_3[4] = in_EAX[4];
    uVar1 = in_EAX[5];
    param_3[5] = uVar1;
    puVar3 = in_EAX + 6;
    for (iVar2 = 0x38; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_4 = *puVar3;
      puVar3 = puVar3 + 1;
      param_4 = param_4 + 1;
    }
    *param_5 = in_EAX + 0x3e;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return (uint)in_EAX & 0xffffff00;
}



// --- FUN_005e75f0 @ 005e75f0 (100 bytes) ---

uint FUN_005e75f0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  uVar4 = *(uint *)(param_3 + 0x3c);
  uVar1 = *(uint *)(param_3 + 0x20);
  if (uVar4 % uVar1 != 0) {
    uVar4 = (uVar4 / uVar1 + 1) * uVar1;
  }
  uVar3 = (uint)*(ushort *)(param_2 + 6);
  if (uVar3 != 0) {
    puVar5 = (uint *)(param_4 + 8);
    do {
      uVar2 = *puVar5;
      if (uVar2 != 0) {
        if (uVar2 % uVar1 == 0) {
          uVar4 = uVar4 + uVar2;
        }
        else {
          uVar4 = uVar4 + (uVar2 / uVar1 + 1) * uVar1;
        }
      }
      puVar5 = puVar5 + 10;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return uVar4;
}



// --- FUN_005e7660 @ 005e7660 (172 bytes) ---

undefined4
FUN_005e7660(void *param_1,undefined4 param_2,int param_3,uint param_4,int param_5,void *param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  iVar2 = param_4;
  _memcpy(param_6,param_1,*(size_t *)(param_4 + 0x3c));
  uVar4 = *(uint *)(param_4 + 0x3c);
  uVar1 = *(uint *)(param_4 + 0x20);
  uVar3 = uVar4 / uVar1;
  if (uVar4 % uVar1 != 0) {
    uVar4 = (uVar3 + 1) * uVar1;
  }
  param_6 = (void *)(uVar4 + (int)param_6);
  param_4 = 0;
  if (*(short *)(param_3 + 6) != 0) {
    puVar5 = (uint *)(param_5 + 8);
    do {
      uVar4 = puVar5[2];
      if (uVar4 != 0) {
        if (*puVar5 < uVar4) {
          uVar4 = *puVar5;
        }
        _memcpy(param_6,(void *)(puVar5[3] + (int)param_1),uVar4);
        uVar4 = *puVar5;
        uVar1 = *(uint *)(iVar2 + 0x20);
        if (uVar4 % uVar1 != 0) {
          uVar4 = (uVar4 / uVar1 + 1) * uVar1;
        }
        param_6 = (void *)((int)param_6 + uVar4);
      }
      uVar3 = param_4 + 1;
      puVar5 = puVar5 + 10;
      param_4 = uVar3;
    } while ((int)uVar3 < (int)(uint)*(ushort *)(param_3 + 6));
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}



// --- FUN_005e7710 @ 005e7710 (144 bytes) ---

undefined4 FUN_005e7710(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x3c) + 0x78 + param_1);
    uVar1 = *(uint *)(iVar5 + 0x18 + param_1);
    iVar5 = iVar5 + param_1;
    iVar2 = *(int *)(iVar5 + 0x20);
    iVar3 = *(int *)(iVar5 + 0x24);
    iVar5 = *(int *)(iVar5 + 0x1c);
    uVar6 = 0;
    if (uVar1 != 0) {
      do {
        cVar4 = FUN_005e7520(*(int *)(iVar2 + param_1 + uVar6 * 4) + param_1,param_2);
        if (cVar4 == '\x01') {
          return *(undefined4 *)
                  (iVar5 + param_1 + (uint)*(ushort *)(iVar3 + param_1 + uVar6 * 2) * 4);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
    }
    return 0;
  }
  return 0;
}



// --- FUN_005e77a0 @ 005e77a0 (181 bytes) ---

undefined4 FUN_005e77a0(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("ntdll.dll");
  DAT_00d752f0 = GetProcAddress(hModule,"RtlAnsiStringToUnicodeString");
  DAT_00d752ec = GetProcAddress(hModule,"RtlInitAnsiString");
  DAT_00d752e8 = GetProcAddress(hModule,"RtlFreeUnicodeString");
  DAT_00d752e4 = GetProcAddress(hModule,"NtOpenSection");
  DAT_00d752e0 = GetProcAddress(hModule,"NtMapViewOfSection");
  DAT_00d752dc = GetProcAddress(hModule,"NtUnmapViewOfSection");
  DAT_00d752d8 = GetProcAddress(hModule,"ZwQuerySystemInformation");
  if ((((DAT_00d752f0 != (FARPROC)0x0) && (DAT_00d752ec != (FARPROC)0x0)) &&
      (DAT_00d752e8 != (FARPROC)0x0)) &&
     (((DAT_00d752e4 != (FARPROC)0x0 && (DAT_00d752e0 != (FARPROC)0x0)) &&
      ((DAT_00d752dc != (FARPROC)0x0 && (DAT_00d752d8 != (FARPROC)0x0)))))) {
    return 1;
  }
  return 0;
}



// --- FUN_005e7860 @ 005e7860 (115 bytes) ---

undefined1 * FUN_005e7860(void)

{
  int iVar1;
  undefined4 **ppuVar2;
  undefined4 *puStack_40;
  char **ppcStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 **ppuStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  pcStack_30 = "\\device\\physicalmemory";
  puStack_34 = &local_28;
  uStack_38 = 0x5e7873;
  (*DAT_00d752ec)();
  uStack_38 = 1;
  ppcStack_3c = &pcStack_30;
  puStack_40 = &local_28;
  ppuVar2 = &puStack_40;
  iVar1 = (*DAT_00d752f0)();
  if (iVar1 == 0) {
    local_28 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    ppuStack_24 = &puStack_34;
    uStack_2c = 0x18;
    uStack_20 = 0x40;
    iVar1 = (*DAT_00d752e4)(&puStack_40,6,&uStack_2c);
    if (iVar1 == 0) {
      return (undefined1 *)ppuVar2;
    }
  }
  return (undefined1 *)0xffffffff;
}



// --- FUN_005e78e0 @ 005e78e0 (98 bytes) ---

undefined4
FUN_005e78e0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  *param_4 = 0;
  local_8 = *param_2;
  uVar2 = 0xffffffff;
  local_4 = 0;
  iVar1 = (*DAT_00d752e0)(param_1,0xffffffff,param_4,0,*param_3,&local_8,param_3,1,0,4);
  if (iVar1 != 0) {
    return 0;
  }
  *param_2 = uVar2;
  return 1;
}



// --- FUN_005e7950 @ 005e7950 (350 bytes) ---

void FUN_005e7950(void)

{
  int iVar1;
  DWORD DVar2;
  undefined1 *puStack_178;
  PACL pAStack_174;
  undefined1 *puStack_170;
  PACL pAStack_16c;
  undefined4 uStack_164;
  undefined1 *puStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  _EXPLICIT_ACCESS_A _Stack_150;
  PSECURITY_DESCRIPTOR pvStack_130;
  undefined1 auStack_12c [12];
  undefined1 auStack_120 [4];
  CHAR aCStack_11c [4];
  undefined1 auStack_118 [8];
  undefined1 local_110 [248];
  uint uStack_18;
  uint local_4;
  
  local_4 = DAT_00d39fcc ^ (uint)&uStack_164;
  pAStack_16c = (PACL)0xc89dd4;
  puStack_170 = local_110;
  pAStack_174 = (PACL)0x5e7977;
  (*DAT_00d752ec)();
  pAStack_174 = (PACL)&DAT_00000001;
  puStack_178 = auStack_118;
  iVar1 = (*DAT_00d752f0)(auStack_120);
  if (iVar1 == 0) {
    puStack_160 = auStack_12c;
    uStack_164 = 0;
    uStack_15c = 0x40;
    uStack_158 = 0;
    uStack_154 = 0;
    iVar1 = (*DAT_00d752e4)(&puStack_178,0x60000,&stack0xfffffe98);
    if (iVar1 == 0) {
      DVar2 = GetSecurityInfo(puStack_178,SE_KERNEL_OBJECT,4,(PSID *)0x0,(PSID *)0x0,&pAStack_16c,
                              (PACL *)0x0,&pvStack_130);
      if (DVar2 == 0) {
        puStack_170 = (undefined1 *)0x103;
        GetUserNameA(aCStack_11c,(LPDWORD)&puStack_170);
        _Stack_150.Trustee.ptstrName = aCStack_11c;
        _Stack_150.grfAccessPermissions = 2;
        _Stack_150.grfAccessMode = GRANT_ACCESS;
        _Stack_150.grfInheritance = 0;
        _Stack_150.Trustee.pMultipleTrustee = (_TRUSTEE_A *)0x0;
        _Stack_150.Trustee.MultipleTrusteeOperation = NO_MULTIPLE_TRUSTEE;
        _Stack_150.Trustee.TrusteeForm = TRUSTEE_IS_NAME;
        _Stack_150.Trustee.TrusteeType = TRUSTEE_IS_USER;
        DVar2 = SetEntriesInAclA(1,&_Stack_150,pAStack_16c,&pAStack_174);
        if (DVar2 == 0) {
          SetSecurityInfo(puStack_178,SE_KERNEL_OBJECT,4,(PSID)0x0,(PSID)0x0,pAStack_174,(PACL)0x0);
          LocalFree(pAStack_174);
        }
      }
      __security_check_cookie(uStack_18 ^ (uint)&puStack_178);
      return;
    }
  }
  __security_check_cookie(uStack_18 ^ (uint)&puStack_178);
  return;
}



// --- FUN_005e7ab0 @ 005e7ab0 (197 bytes) ---

uint FUN_005e7ab0(void)

{
  uint uVar1;
  HANDLE hHeap;
  uint *lpMem;
  int iVar2;
  uint *puVar3;
  SIZE_T dwBytes;
  uint uVar4;
  uint uStack_8;
  
  hHeap = GetProcessHeap();
  dwBytes = 0x8000;
  uStack_8 = 0x80400000;
  while( true ) {
    lpMem = (uint *)HeapAlloc(hHeap,0,dwBytes);
    if (lpMem == (uint *)0x0) {
      return 0x80400000;
    }
    iVar2 = (*DAT_00d752d8)(0xb,lpMem,dwBytes,0);
    if (iVar2 != -0x3ffffffc) break;
    HeapFree(hHeap,0,lpMem);
    dwBytes = dwBytes * 2;
  }
  if (iVar2 != 0) {
    HeapFree(hHeap,0,lpMem);
    return 0x80400000;
  }
  uVar1 = *lpMem;
  uVar4 = 0;
  puVar3 = lpMem + 1;
  if (uVar1 != 0) {
    do {
      iVar2 = __stricmp((char *)(puVar3 + 7),"ntoskrnl.exe");
      if (iVar2 != 0) {
        uStack_8 = puVar3[2];
        break;
      }
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 0x47;
    } while (uVar4 < uVar1);
  }
  HeapFree(hHeap,0,lpMem);
  return uStack_8;
}



