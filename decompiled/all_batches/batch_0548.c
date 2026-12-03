// === GrandFantasia.exe FULL DECOMPILE batch_0548.c (funcs 21881..21920 / 52225) ===

// --- FUN_009f6e40 @ 009f6e40 (118 bytes) ---

undefined4 FUN_009f6e40(uint param_1)

{
  uint uVar1;
  
  if (DAT_00d791b4 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = DAT_00d791b8 - DAT_00d791b4 >> 2;
    if (param_1 < uVar1) goto LAB_009f6e92;
  }
  FUN_004fe8f0(param_1 < uVar1,"(UINT)eSel < m_kFontPool.size()","UI.log","..\\FontRecorder.cpp",
               0x4c);
LAB_009f6e92:
  if ((DAT_00d791b4 != 0) && (param_1 < (uint)(DAT_00d791b8 - DAT_00d791b4 >> 2))) {
    return *(undefined4 *)(DAT_00d791b4 + param_1 * 4);
  }
  FUN_004dd294();
  return *(undefined4 *)(DAT_00d791b4 + param_1 * 4);
}



// --- FUN_009f6ec0 @ 009f6ec0 (129 bytes) ---

int FUN_009f6ec0(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_00d791b4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = DAT_00d791b8 - DAT_00d791b4 >> 2;
    if (param_1 < uVar2) goto LAB_009f6f12;
  }
  FUN_004fe8f0(param_1 < uVar2,"(UINT)eSel < m_kFontPool.size()","UI.log","..\\FontRecorder.cpp",
               0x57);
LAB_009f6f12:
  if ((DAT_00d791b4 == 0) || ((uint)(DAT_00d791b8 - DAT_00d791b4 >> 2) <= param_1)) {
    FUN_004dd294();
  }
  iVar1 = *(int *)(DAT_00d791b4 + param_1 * 4);
  if (*(uint *)(iVar1 + 0x1c) < 0x10) {
    return iVar1 + 8;
  }
  return *(int *)(iVar1 + 8);
}



// --- FUN_009f6f50 @ 009f6f50 (293 bytes) ---

undefined4 __thiscall FUN_009f6f50(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 local_1c;
  undefined4 local_1a;
  undefined4 local_16;
  undefined2 local_12;
  undefined1 local_10 [2];
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_8;
  
  piVar1 = param_2;
  local_8 = 1;
  iVar3 = (*(code *)param_2[2])(param_2,local_10,6,&local_8,1);
  piVar1[1] = piVar1[1] + iVar3;
  local_c = CONCAT11((undefined1)local_c,local_c._1_1_);
  local_e = CONCAT11((undefined1)local_e,local_e._1_1_);
  iVar3 = 0;
  local_1c = 0;
  local_1a = 0;
  local_16 = 0;
  local_12 = 0;
  if (local_e != 0) {
    do {
      param_2 = (int *)0x1;
      iVar4 = (*(code *)piVar1[2])(piVar1,&local_1c,0xc,&param_2,1);
      piVar1[1] = piVar1[1] + iVar4;
      sVar2 = CONCAT11((undefined1)local_16,local_16._1_1_);
      local_12 = CONCAT11((undefined1)local_12,local_12._1_1_);
      local_16 = CONCAT22(CONCAT11(local_16._2_1_,local_16._3_1_),sVar2);
      if (sVar2 == 1) {
        uVar5 = (**(code **)(*piVar1 + 0xc))();
        (**(code **)(*piVar1 + 0x14))((uint)local_c + (uint)local_12 + param_3,DAT_00c56b1c);
        param_2 = (int *)0x1;
        iVar3 = (*(code *)piVar1[2])(piVar1,param_1,local_16 >> 0x10,&param_2,1);
        piVar1[1] = piVar1[1] + iVar3;
        *(undefined1 *)((local_16 >> 0x10) + param_1) = 0;
        (**(code **)(*piVar1 + 0x14))(uVar5,0);
        return 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)local_e);
  }
  return 0;
}



// --- FUN_009f7080 @ 009f7080 (386 bytes) ---

undefined1 * __thiscall FUN_009f7080(undefined1 *param_1,LPCSTR param_2)

{
  LPCSTR lpFileName;
  char cVar1;
  int iVar2;
  int iVar3;
  undefined **local_6c;
  int local_68;
  code *local_64;
  char local_3c [8];
  undefined4 local_34;
  undefined1 local_2c [4];
  undefined2 local_28;
  char *local_20;
  undefined4 local_1c;
  char *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  lpFileName = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ce78;
  local_10 = ExceptionList;
  iVar3 = 0;
  ExceptionList = &local_10;
  *param_1 = 0;
  FUN_004fe0f0(param_2,0,0x8000);
  local_8 = 0;
  cVar1 = (*(code *)local_6c[1])();
  if (cVar1 == '\0') {
    local_18 = "..\\FontRecorder.cpp";
    local_14 = 0xca;
    FUN_004feca0(&local_18,0,"Open TTF File Error!\n");
    local_8 = 0xffffffff;
    local_6c = &PTR_FUN_00c5fa6c;
    FUN_004db3a0();
    ExceptionList = local_10;
    return (undefined1 *)0x0;
  }
  param_2 = (LPCSTR)0x1;
  iVar2 = (*local_64)(&local_6c,local_2c,0xc,&param_2,1);
  local_68 = local_68 + iVar2;
  local_28 = CONCAT11((undefined1)local_28,local_28._1_1_);
  if (local_28 != 0) {
    do {
      FUN_009f78f0(&local_6c);
      iVar2 = _strncmp(local_3c,"name",4);
      if (iVar2 == 0) {
        FUN_004fdcf0(local_34,DAT_00c56b1c);
        cVar1 = FUN_009f6f50(&local_6c,local_34);
        if (cVar1 != '\0') {
          RemoveFontResourceA(lpFileName);
          iVar3 = AddFontResourceA(lpFileName);
          if (iVar3 == 0) {
            local_20 = "..\\FontRecorder.cpp";
            local_1c = 0xd7;
            FUN_004feca0(&local_20,0,"Load TTF Resource Failed!!");
          }
          break;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)local_28);
  }
  local_8 = 0xffffffff;
  local_6c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009f7210 @ 009f7210 (248 bytes) ---

HFONT FUN_009f7210(char *param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  HFONT pHVar3;
  undefined4 *puVar4;
  char *pcVar5;
  LOGFONTA local_44;
  undefined4 *local_8;
  
  local_44.lfHeight = MulDiv(param_2,0x60,0x48);
  local_44.lfHeight = -local_44.lfHeight;
  local_44.lfWidth = 0;
  local_44.lfEscapement = 0;
  local_44.lfOrientation = 0;
  local_44.lfWeight = 500;
  local_44.lfItalic = '\0';
  local_44.lfUnderline = '\0';
  local_44.lfStrikeOut = '\0';
  iVar2 = FUN_005ec360();
  local_44.lfCharSet = *(BYTE *)(iVar2 + 0xc);
  local_44.lfFaceName[0] = '\0';
  local_44.lfFaceName[1] = '\0';
  local_44.lfFaceName[2] = '\0';
  local_44.lfFaceName[3] = '\0';
  local_44.lfFaceName[4] = '\0';
  local_44.lfFaceName[5] = '\0';
  local_44.lfFaceName[6] = '\0';
  local_44.lfFaceName[7] = '\0';
  local_44.lfFaceName[8] = '\0';
  local_44.lfFaceName[9] = '\0';
  local_44.lfFaceName[10] = '\0';
  local_44.lfFaceName[0xb] = '\0';
  local_44.lfFaceName[0xc] = '\0';
  local_44.lfFaceName[0xd] = '\0';
  local_44.lfFaceName[0xe] = '\0';
  local_44.lfFaceName[0xf] = '\0';
  local_44.lfFaceName[0x10] = '\0';
  local_44.lfFaceName[0x11] = '\0';
  local_44.lfFaceName[0x12] = '\0';
  local_44.lfFaceName[0x13] = '\0';
  local_44.lfFaceName[0x14] = '\0';
  local_44.lfFaceName[0x15] = '\0';
  local_44.lfFaceName[0x16] = '\0';
  local_44.lfFaceName[0x17] = '\0';
  local_44.lfFaceName[0x18] = '\0';
  local_44.lfFaceName[0x19] = '\0';
  local_44.lfFaceName[0x1a] = '\0';
  local_44.lfFaceName[0x1b] = '\0';
  local_44.lfFaceName[0x1c] = '\0';
  local_44.lfFaceName[0x1d] = '\0';
  local_44.lfFaceName[0x1e] = '\0';
  local_44.lfFaceName[0x1f] = '\0';
  local_44.lfOutPrecision = '\0';
  local_44.lfClipPrecision = '\0';
  local_44.lfQuality = '\x04';
  local_44.lfPitchAndFamily = ' ';
  _strcpy_s(local_44.lfFaceName,0x20,param_1);
  pHVar3 = CreateFontIndirectA(&local_44);
  if ((pHVar3 != (HFONT)0x0) && (param_3 != '\0')) {
    puVar4 = (undefined4 *)FUN_00401370(0x24);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4[7] = 0xf;
      puVar4[6] = 0;
      *(undefined1 *)(puVar4 + 2) = 0;
    }
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = pHVar3;
      pcVar5 = param_1;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      local_8 = puVar4;
      FUN_004096a0(param_1,(int)pcVar5 - (int)(param_1 + 1));
      *(undefined2 *)(puVar4 + 8) = (undefined2)param_2;
      FUN_0084c690(&local_8);
    }
  }
  return pHVar3;
}



// --- FUN_009f7310 @ 009f7310 (69 bytes) ---

undefined4 FUN_009f7310(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_009f6e40(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  if (0xf < *(uint *)(iVar1 + 0x1c)) {
    uVar2 = FUN_009f7210(*(undefined4 *)(iVar1 + 8),param_2,0);
    return uVar2;
  }
  uVar2 = FUN_009f7210(iVar1 + 8,param_2,0);
  return uVar2;
}



// --- FUN_009f7360 @ 009f7360 (557 bytes) ---

void FUN_009f7360(void)

{
  uint *puVar1;
  rsize_t _DstSize;
  undefined4 *puVar2;
  uint *puVar3;
  void *_Src;
  uint *puVar4;
  void *pvVar5;
  BOOL BVar6;
  int iVar7;
  void *_Dst;
  LPCSTR lpFileName;
  uint *puVar8;
  uint uVar9;
  int local_8;
  
  for (uVar9 = 0;
      (DAT_00d791b4 != (void *)0x0 && (uVar9 < (uint)((int)DAT_00d791b8 - (int)DAT_00d791b4 >> 2)));
      uVar9 = uVar9 + 1) {
    puVar2 = *(undefined4 **)((int)DAT_00d791b4 + uVar9 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      DeleteObject((HGDIOBJ)*puVar2);
      if (0xf < (uint)puVar2[7]) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar2[2]);
      }
      puVar2[7] = 0xf;
      puVar2[6] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(puVar2);
    }
  }
  local_8 = 0;
  for (uVar9 = 0;
      (_Src = DAT_00d791b8, DAT_00d791a4 != (uint *)0x0 &&
      (uVar9 < (uint)(((int)DAT_00d791a8 - (int)DAT_00d791a4) / 0x1c))); uVar9 = uVar9 + 1) {
    if (*(uint *)(local_8 + 0x18 + (int)DAT_00d791a4) < 0x10) {
      lpFileName = (LPCSTR)(local_8 + 4 + (int)DAT_00d791a4);
    }
    else {
      lpFileName = *(LPCSTR *)(local_8 + 4 + (int)DAT_00d791a4);
    }
    BVar6 = RemoveFontResourceA(lpFileName);
    if (BVar6 == 0) {
      FUN_004fe8f0(0,"Remove TTF Font Error!!","error.log","..\\FontRecorder.cpp",0x34);
    }
    local_8 = local_8 + 0x1c;
  }
  _Dst = DAT_00d791b4;
  if ((DAT_00d791b8 < DAT_00d791b4) &&
     (FUN_004dd294(), _Dst = DAT_00d791b4, DAT_00d791b8 < DAT_00d791b4)) {
    FUN_004dd294();
  }
  pvVar5 = DAT_00d791b8;
  if (_Dst != _Src) {
    iVar7 = (int)DAT_00d791b8 - (int)_Src >> 2;
    _DstSize = iVar7 * 4;
    pvVar5 = (void *)(_DstSize + (int)_Dst);
    if (0 < iVar7) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
  }
  DAT_00d791b8 = pvVar5;
  puVar8 = DAT_00d791a8;
  if (DAT_00d791a8 < DAT_00d791a4) {
    FUN_004dd294();
  }
  puVar3 = DAT_00d791a4;
  if (DAT_00d791a8 < DAT_00d791a4) {
    FUN_004dd294();
  }
  puVar1 = DAT_00d791a8;
  puVar4 = DAT_00d791a8;
  if (puVar3 != puVar8) {
    puVar4 = puVar3 + (((int)DAT_00d791a8 - (int)puVar8) / 0x1c) * 7;
    puVar3 = DAT_00d791a8;
    for (; DAT_00d791a8 = puVar3, puVar8 != puVar1; puVar8 = puVar8 + 7) {
      FUN_004095b0(puVar8,0,0xffffffff);
      puVar3 = DAT_00d791a8;
    }
    if (puVar4 != puVar3) {
      puVar8 = puVar4 + 6;
      do {
        if (0xf < *puVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(puVar8[-5]);
        }
        *puVar8 = 0xf;
        puVar8[-1] = 0;
        *(undefined1 *)(puVar8 + -5) = 0;
        puVar1 = puVar8 + 1;
        puVar8 = puVar8 + 7;
      } while (puVar1 != puVar3);
    }
  }
  DAT_00d791a8 = puVar4;
  return;
}



// --- FUN_009f75a0 @ 009f75a0 (307 bytes) ---

undefined4 FUN_009f75a0(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ce8a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_009f7080(param_1);
  uVar5 = 0;
  if (iVar2 == 0) {
    uVar4 = FUN_009f7210(&DAT_00c8cc58,param_2,param_3);
    ExceptionList = local_10;
    return uVar4;
  }
  local_14 = FUN_009f7210(iVar2,param_2,param_3);
  local_18 = 0;
  for (; (DAT_00d791a4 != 0 && (uVar5 < (uint)((DAT_00d791a8 - DAT_00d791a4) / 0x1c)));
      uVar5 = uVar5 + 1) {
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    iVar2 = FUN_00535f10(0,*(undefined4 *)(local_18 + DAT_00d791a4 + 0x14),param_1,
                         (int)pcVar3 - (int)(param_1 + 1));
    if (iVar2 == 0) {
      ExceptionList = local_10;
      return local_14;
    }
    local_18 = local_18 + 0x1c;
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_1,(int)pcVar3 - (int)(param_1 + 1));
  local_8 = 0;
  FUN_00500860(local_34);
  if (local_1c < 0x10) {
    ExceptionList = local_10;
    return local_14;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30);
}



// --- FUN_009f76e0 @ 009f76e0 (162 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009f7768) */

undefined4 FUN_009f76e0(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ce9c;
  local_10 = ExceptionList;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &local_10;
  FUN_004096a0(param_1,(int)pcVar2 - (int)(param_1 + 1));
  local_8 = 0;
  iVar3 = FUN_004ff830(&DAT_00cb3eac,0,4);
  if (iVar3 == -1) {
    uVar4 = FUN_009f7210(param_1,param_2,param_3);
  }
  else {
    uVar4 = FUN_009f75a0();
  }
  ExceptionList = local_10;
  return uVar4;
}



// --- FUN_009f7790 @ 009f7790 (346 bytes) ---

undefined4 FUN_009f7790(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0060aa80();
  if (*(uint *)(iVar1 + 0x1a0) < 0x10) {
    iVar2 = iVar1 + 0x18c;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x18c);
  }
  FUN_009f76e0(iVar2,*(undefined4 *)(iVar1 + 0x214),1);
  if (*(uint *)(iVar1 + 0x1bc) < 0x10) {
    iVar2 = iVar1 + 0x1a8;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x1a8);
  }
  FUN_009f76e0(iVar2,*(undefined4 *)(iVar1 + 0x218),1);
  if (*(uint *)(iVar1 + 500) < 0x10) {
    iVar2 = iVar1 + 0x1e0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x1e0);
  }
  FUN_009f76e0(iVar2,*(undefined4 *)(iVar1 + 0x220),1);
  if (*(uint *)(iVar1 + 0x1d8) < 0x10) {
    iVar2 = iVar1 + 0x1c4;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x1c4);
  }
  FUN_009f76e0(iVar2,*(undefined4 *)(iVar1 + 0x21c),1);
  if (*(uint *)(iVar1 + 0x210) < 0x10) {
    iVar2 = iVar1 + 0x1fc;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x1fc);
  }
  FUN_009f76e0(iVar2,*(undefined4 *)(iVar1 + 0x224),1);
  if (*(uint *)(iVar1 + 500) < 0x10) {
    iVar2 = iVar1 + 0x1e0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x1e0);
  }
  FUN_009f76e0(iVar2,0xc,1);
  if (*(uint *)(iVar1 + 500) < 0x10) {
    iVar2 = iVar1 + 0x1e0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x1e0);
  }
  FUN_009f76e0(iVar2,*(int *)(iVar1 + 0x218) + 1,1);
  if (0xf < *(uint *)(iVar1 + 0x1bc)) {
    FUN_009f76e0(*(undefined4 *)(iVar1 + 0x1a8),0x10,1);
    return 1;
  }
  FUN_009f76e0(iVar1 + 0x1a8,0x10,1);
  return 1;
}



// --- FUN_009f78f0 @ 009f78f0 (111 bytes) ---

void __thiscall FUN_009f78f0(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 1;
  iVar1 = (**(code **)(param_2 + 8))(param_2,param_1,0x10,&local_8,1);
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + iVar1;
  *(uint *)(param_1 + 8) =
       CONCAT22(CONCAT11(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9)),
                *(ushort *)(param_1 + 10) >> 8) | (uint)(byte)*(ushort *)(param_1 + 10) << 8;
  *(uint *)(param_1 + 0xc) =
       CONCAT22(CONCAT11(*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd)),
                *(ushort *)(param_1 + 0xe) >> 8) | (uint)(ushort)(*(ushort *)(param_1 + 0xe) << 8);
  return;
}



// --- FUN_009f7960 @ 009f7960 (67 bytes) ---

void __fastcall FUN_009f7960(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00cb3eb4;
  piVar1 = DAT_00d791c0;
  if (DAT_00d791c0 != (int *)0x0) {
    LOCK();
    iVar2 = DAT_00d791c0[1] + -1;
    DAT_00d791c0[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[8];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x009f79a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_009f79b0 @ 009f79b0 (159 bytes) ---

void __thiscall
FUN_009f79b0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_40 [9];
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  if (*(int *)(param_1 + 0x20) != 0) {
    *(undefined4 *)(param_1 + 0x14) = param_4;
    *(undefined4 *)(param_1 + 0x18) = param_5;
    FUN_00481890(param_1 + 4);
    FUN_0041c040(local_10,&DAT_00d38354);
    FUN_0041c040(local_1c,param_3);
    FUN_004627a0(param_3,local_1c,local_10);
    iVar1 = *(int *)(param_1 + 0x20);
    *(undefined4 *)(iVar1 + 0x54) = *param_2;
    *(undefined4 *)(iVar1 + 0x58) = param_2[1];
    *(undefined4 *)(iVar1 + 0x5c) = param_2[2];
    puVar2 = local_40;
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x20) + 0x30);
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_0045b550(0,0);
  }
  return;
}



// --- FUN_009f7a50 @ 009f7a50 (105 bytes) ---

int FUN_009f7a50(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  local_c = -(uint)(param_3 != '\0') & 2;
  local_10 = 2;
  local_8 = 0;
  iVar1 = FUN_00575b10(param_1,param_2,DAT_00d6fcd8,&local_10,0x100);
  if (iVar1 == 0) {
    FUN_004fe8f0(0,"Create RendererTexture Failed!!","error.log","..\\RenderTexture.cpp",0x7a);
  }
  return iVar1;
}



// --- FUN_009f7ac0 @ 009f7ac0 (185 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009f7ac0(int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1cec2;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x20) == 0) {
    ExceptionList = &local_10;
    iVar2 = FUN_004d95b0(0x128);
    local_8 = 0;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_004829c0();
    }
    fVar1 = (float)_DAT_00c76768;
    *(int *)(param_1 + 0x20) = iVar2;
    *(ushort *)(iVar2 + 0xac) = *(ushort *)(iVar2 + 0xac) | 4;
    local_8 = 0xffffffff;
    *(undefined1 *)(param_1 + 0x1c) = 0;
    fVar1 = 1.0 / SQRT(fVar1);
    *(float *)(param_1 + 4) = -fVar1;
    *(float *)(param_1 + 8) = fVar1;
    *(float *)(param_1 + 0xc) = fVar1;
    *(float *)(param_1 + 0x10) = -fVar1;
    *(undefined4 *)(param_1 + 0x14) = _DAT_00c4a120;
    *(undefined4 *)(param_1 + 0x18) = _DAT_00c49f78;
    FUN_00481890((float *)(param_1 + 4));
  }
  piVar3 = (int *)(*(int *)(param_1 + 0x20) + 4);
  LOCK();
  *piVar3 = *piVar3 + 1;
  UNLOCK();
  ExceptionList = local_10;
  return;
}



// --- FUN_009f7b80 @ 009f7b80 (353 bytes) ---

undefined4 * __fastcall FUN_009f7b80(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1cf00;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00cb3ef4;
  param_1[3] = 0;
  param_1[4] = 0;
  local_8 = 2;
  uStack_7 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0x20;
  local_14 = param_1;
  FUN_0046d480(0x20);
  local_8 = 3;
  FUN_00571860(param_1 + 5);
  param_1[2] = DAT_00d6fcd8;
  _local_8 = CONCAT31(uStack_7,4);
  local_1c = 0;
  local_20 = 2;
  local_18 = 0;
  piVar2 = (int *)FUN_00575b10(0x40,0x40,DAT_00d6fcd8,&local_20,0x100);
  if (piVar2 == (int *)0x0) {
    FUN_004fe8f0(0,"Create RendererTexture Failed!!","error.log","..\\RenderTexture.cpp",0x7a);
  }
  piVar4 = (int *)param_1[4];
  if (piVar4 != piVar2) {
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar1 = piVar4[1] + -1;
      piVar4[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    param_1[4] = piVar2;
    if (piVar2 != (int *)0x0) {
      LOCK();
      piVar2[1] = piVar2[1] + 1;
      UNLOCK();
    }
  }
  uVar3 = (**(code **)(*(int *)param_1[4] + 0x50))(DAT_00d6fcd8,1,0);
  piVar4 = (int *)FUN_005759e0(uVar3);
  piVar2 = (int *)param_1[3];
  if (piVar2 != piVar4) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar1 = piVar2[1] + -1;
      piVar2[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    param_1[3] = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009f7cf0 @ 009f7cf0 (316 bytes) ---

undefined4 * __thiscall FUN_009f7cf0(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1cf46;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00cb3ef4;
  param_1[3] = 0;
  param_1[4] = 0;
  local_8._0_1_ = 3;
  local_8._1_3_ = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0x20;
  FUN_0046d480(0x20);
  local_8._0_1_ = 4;
  FUN_00571860(param_1 + 5);
  param_1[2] = DAT_00d6fcd8;
  piVar1 = (int *)param_1[4];
  local_8 = CONCAT31(local_8._1_3_,5);
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[4] = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  uVar3 = (**(code **)(*param_2 + 0x50))(DAT_00d6fcd8,1,0);
  piVar4 = (int *)FUN_005759e0(uVar3);
  piVar1 = (int *)param_1[3];
  if (piVar1 != piVar4) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[3] = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  local_8 = 0xffffffff;
  LOCK();
  iVar2 = param_2[1] + -1;
  param_2[1] = iVar2;
  UNLOCK();
  if (iVar2 == 0) {
    (**(code **)(*param_2 + 4))();
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009f7e30 @ 009f7e30 (161 bytes) ---

undefined8 __fastcall FUN_009f7e30(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1cf79;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cb3ef4;
  local_8 = 3;
  FUN_00456260();
  local_8._0_1_ = 2;
  iVar4 = FUN_004d98b0(param_1[5]);
  piVar3 = (int *)param_1[4];
  local_8._0_1_ = 1;
  if (piVar3 != (int *)0x0) {
    piVar1 = piVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    iVar4 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      iVar4 = (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = (int *)param_1[3];
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar3 != (int *)0x0) {
    piVar1 = piVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    iVar4 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      iVar4 = (**(code **)(*piVar3 + 4))();
    }
  }
  *param_1 = NiRefObject::vftable;
  iVar2 = DAT_00d6f980;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  ExceptionList = local_10;
  return CONCAT44(iVar2,iVar4);
}



// --- FUN_009f7ee0 @ 009f7ee0 (154 bytes) ---

undefined4 * __thiscall FUN_009f7ee0(undefined4 *param_1,char param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1cf95;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cb3eb4;
  FUN_004b7f80(0);
  param_1[8] = 0;
  if (DAT_00d791c0 == 0) {
    iVar1 = FUN_004d95b0(0xbc);
    local_8 = 0;
    if (iVar1 == 0) {
      DAT_00d791c0 = 0;
    }
    else {
      DAT_00d791c0 = FUN_009f7b80();
    }
    local_8 = 0xffffffff;
  }
  LOCK();
  *(int *)(DAT_00d791c0 + 4) = *(int *)(DAT_00d791c0 + 4) + 1;
  UNLOCK();
  if (param_2 != '\0') {
    FUN_009f7ac0();
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009f7f80 @ 009f7f80 (198 bytes) ---

void __thiscall FUN_009f7f80(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = **(int **)(DAT_00d791c0 + 0xc);
  uVar3 = (**(code **)(*param_2 + 0x50))(0);
  (**(code **)(iVar1 + 100))(uVar3);
  *(ushort *)(DAT_00d6fff0 + 0x1c) = *(ushort *)(DAT_00d6fff0 + 0x1c) & 0xfffe;
  cVar2 = FUN_0061a880(*(undefined4 *)(param_1 + 0x20));
  if (cVar2 != '\0') {
    uVar3 = *(undefined4 *)(param_1 + 0x20);
    iVar1 = DAT_00d791c0 + 0x14;
    FUN_00a1d2c0(uVar3,param_3,DAT_00d791c0 + 0x24,iVar1,1);
    FUN_00a1d3c0(uVar3,iVar1);
    piVar4 = (int *)(DAT_00d791c0 + 8);
    FUN_004fb9a0();
    piVar4 = (int *)*piVar4;
    if (piVar4[0x27] == 2) {
      (**(code **)(*piVar4 + 0x144))();
      piVar4[0x27] = 0;
    }
  }
  if (DAT_00d3d85c != '\0') {
    *(ushort *)(DAT_00d6fff0 + 0x1c) = *(ushort *)(DAT_00d6fff0 + 0x1c) | 1;
    return;
  }
  *(ushort *)(DAT_00d6fff0 + 0x1c) = *(ushort *)(DAT_00d6fff0 + 0x1c) & 0xfffe;
  return;
}



// --- FUN_009f8050 @ 009f8050 (121 bytes) ---

void FUN_009f8050(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uVar2 = DAT_00d6fcd8;
  iVar1 = **(int **)(DAT_00d791c0 + 0xc);
  uVar3 = (**(code **)(*param_1 + 0x50))(0);
  (**(code **)(iVar1 + 100))(uVar3);
  FUN_0061a880(0);
  FUN_0047b470(uVar2);
  piVar4 = (int *)(DAT_00d791c0 + 8);
  FUN_004fb9a0();
  piVar4 = (int *)*piVar4;
  if (piVar4[0x27] == 2) {
    (**(code **)(*piVar4 + 0x144))();
    piVar4[0x27] = 0;
  }
  return;
}



// --- FUN_009f80d0 @ 009f80d0 (339 bytes) ---

int * FUN_009f80d0(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1cfcf;
  local_10 = ExceptionList;
  local_14 = 0;
  local_8 = 0;
  ExceptionList = &local_10;
  uVar1 = (**(code **)(*param_2 + 0x48))();
  local_18 = uVar1;
  uVar2 = (**(code **)(*param_2 + 0x4c))();
  local_24 = 0;
  local_28 = 2;
  local_20 = 0;
  iVar3 = FUN_00575b10(uVar1,uVar2,DAT_00d6fcd8,&local_28,0x100);
  if (iVar3 == 0) {
    FUN_004fe8f0(0,"Create RendererTexture Failed!!","error.log","..\\RenderTexture.cpp",0x7a);
  }
  *param_1 = iVar3;
  if (iVar3 != 0) {
    LOCK();
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    UNLOCK();
  }
  local_8 = 0;
  local_14 = 1;
  if (*param_1 != 0) {
    local_1c = (int *)FUN_004d95b0(0x20);
    local_8 = 1;
    if (local_1c == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0047b930(param_2);
    }
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
    *(ushort *)(piVar4[5] + 0x1c) = *(ushort *)(piVar4[5] + 0x1c) & 0xfff5 | 4;
    local_8 = 2;
    local_1c = piVar4;
    FUN_0047ba30(0,0,local_18,uVar2,0,0,param_3);
    FUN_009f8050(*param_1,piVar4);
    local_8 = local_8 & 0xffffff00;
    LOCK();
    iVar3 = piVar4[1] + -1;
    piVar4[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009f8230 @ 009f8230 (343 bytes) ---

void __thiscall FUN_009f8230(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined2 uVar2;
  byte bVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1cfe1;
  local_10 = ExceptionList;
  uVar7 = 0;
  ExceptionList = &local_10;
  if (param_2 != (int *)0x0) {
    ExceptionList = &local_10;
    param_2 = (int *)FUN_00455150(param_3);
    local_8 = 0;
    piVar4 = (int *)(**(code **)(*piVar4 + 0x5c))(&param_2);
    if (piVar4 != (int *)0x0) {
      for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == &DAT_00d6f9ac) {
          bVar3 = 1;
          goto LAB_009f82a4;
        }
      }
      bVar3 = 0;
LAB_009f82a4:
      uVar7 = -(uint)bVar3 & (uint)piVar4;
    }
    piVar4 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)param_2 + -2);
      piVar1 = param_2 + -2;
      LOCK();
      iVar6 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar6 == 2) {
        FUN_00401000();
        FUN_00455030(piVar4,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if ((((uVar7 != 0) && (*(short *)(uVar7 + 0xba) != 0)) &&
        ((int *)**(int **)(uVar7 + 0xb4) != (int *)0x0)) &&
       (puVar5 = (undefined4 *)(**(code **)(*(int *)**(int **)(uVar7 + 0xb4) + 8))(),
       puVar5 == &DAT_00d70010)) {
      piVar4 = *(int **)(param_1 + 0x20);
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar6 = piVar4[1] + -1;
        piVar4[1] = iVar6;
        UNLOCK();
        if (iVar6 == 0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      if (*(short *)(uVar7 + 0xba) == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = **(int **)(uVar7 + 0xb4);
      }
      *(int *)(param_1 + 0x20) = iVar6;
      LOCK();
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      UNLOCK();
    }
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_009f7ac0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009f8390 @ 009f8390 (87 bytes) ---

undefined4 * __thiscall FUN_009f8390(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00cb3eb4;
  piVar1 = DAT_00d791c0;
  if (DAT_00d791c0 != (int *)0x0) {
    LOCK();
    iVar2 = DAT_00d791c0[1] + -1;
    DAT_00d791c0[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[8];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009f83f0 @ 009f83f0 (38 bytes) ---

undefined4 __thiscall FUN_009f83f0(undefined4 param_1,byte param_2)

{
  FUN_009f7e30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xbc);
  }
  return param_1;
}



// --- FUN_009f8420 @ 009f8420 (47 bytes) ---

void __fastcall FUN_009f8420(int param_1)

{
  ushort uVar1;
  uint uVar2;
  
  if (*(short *)(param_1 + 0x46) != 0) {
    uVar1 = 0;
    if (*(short *)(param_1 + 0x46) != 0) {
      do {
        uVar2 = (uint)uVar1;
        uVar1 = uVar1 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x40) + uVar2 * 4) = 0;
      } while (uVar1 < *(ushort *)(param_1 + 0x46));
    }
    *(undefined2 *)(param_1 + 0x46) = 0;
    *(undefined2 *)(param_1 + 0x48) = 0;
  }
  return;
}



// --- FUN_009f8450 @ 009f8450 (139 bytes) ---

void __fastcall FUN_009f8450(undefined4 *param_1)

{
  ushort uVar1;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1cff8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cb3efc;
  local_8 = 0;
  if (*(short *)((int)param_1 + 0x46) != 0) {
    uVar1 = 0;
    if (*(short *)((int)param_1 + 0x46) != 0) {
      do {
        uVar2 = (uint)uVar1;
        uVar1 = uVar1 + 1;
        *(undefined4 *)(param_1[0x10] + uVar2 * 4) = 0;
      } while (uVar1 < *(ushort *)((int)param_1 + 0x46));
    }
    *(undefined2 *)((int)param_1 + 0x46) = 0;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  param_1[0xf] = &PTR_FUN_00c8baa0;
  FUN_004d98b0(param_1[0x10]);
  local_8 = 0xffffffff;
  FUN_00a1d140();
  ExceptionList = local_10;
  return;
}



// --- FUN_009f84e0 @ 009f84e0 (115 bytes) ---

undefined4 * __fastcall FUN_009f84e0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d00a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a1d0a0(0,8);
  *param_1 = &PTR_FUN_00cb3efc;
  local_8 = 0;
  param_1[0xf] = &PTR_FUN_00c8baa0;
  param_1[0x10] = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x4a) = 1;
  FUN_00602e90(0);
  param_1[0xf] = &PTR_FUN_00c8baa0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009f8560 @ 009f8560 (148 bytes) ---

void __thiscall FUN_009f8560(int param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(short *)(param_1 + 0x46) != 0) {
    uVar2 = 0;
    if (*(short *)(param_1 + 0x46) != 0) {
      do {
        uVar3 = (uint)uVar2;
        uVar2 = uVar2 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x40) + uVar3 * 4) = 0;
      } while (uVar2 < *(ushort *)(param_1 + 0x46));
    }
    *(undefined2 *)(param_1 + 0x46) = 0;
    *(undefined2 *)(param_1 + 0x48) = 0;
  }
  if (*(short *)(param_2 + 10) != 0) {
    do {
      uVar2 = *(ushort *)(param_1 + 0x46);
      iVar1 = *(int *)(param_2 + 4);
      if (*(ushort *)(param_1 + 0x44) <= uVar2) {
        FUN_00602e90((uint)*(ushort *)(param_1 + 0x4a) + (uint)uVar2);
      }
      FUN_005ef4d0(uVar2,iVar1 + uVar4 * 4);
      FUN_008453d0();
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_2 + 10));
  }
  return;
}



// --- FUN_009f8600 @ 009f8600 (284 bytes) ---

undefined4 __thiscall FUN_009f8600(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  
  if (*(short *)(param_1 + 0x48) == 0) {
    uVar2 = FUN_00a1cfb0(param_2,param_3,param_4);
    return uVar2;
  }
  if ((char)param_4 == '\0') {
    FUN_00a1ce70();
  }
  uVar6 = 0;
  if (*(short *)(param_1 + 0x46) != 0) {
    do {
      FUN_00a1cc90(param_2,param_3,param_1,*(undefined4 *)(*(int *)(param_1 + 0x40) + uVar6 * 4));
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(param_1 + 0x46));
  }
  uVar6 = *(uint *)(param_1 + 0x2c);
  if (uVar6 == 0) {
    return 0;
  }
  if (((*(int *)(param_1 + 8) != 1) && (*(int *)(param_1 + 0xc) != 0)) && (1 < uVar6)) {
    if (*(int *)(param_1 + 4) == 0) {
      if (uVar6 != 0) {
        piVar5 = *(int **)(param_1 + 0x20);
        param_4 = 1;
        param_3 = uVar6;
        do {
          iVar4 = *piVar5;
          if ((iVar4 != 0) && (param_4 < uVar6)) {
            iVar3 = uVar6 - param_4;
            piVar7 = piVar5;
            do {
              piVar7 = piVar7 + 1;
              iVar1 = *piVar7;
              if ((iVar1 != 0) && (*(float *)(iVar1 + 0x14) < *(float *)(iVar4 + 0x14))) {
                iVar4 = iVar1;
              }
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          param_4 = param_4 + 1;
          piVar5 = piVar5 + 1;
          param_3 = param_3 - 1;
        } while (param_3 != 0);
        return 1;
      }
    }
    else if (**(int **)(param_1 + 0x20) == 0) {
      FUN_004fe8f0(0,"pRecord0","error.log","..\\NiPick2.cpp",100);
    }
  }
  return 1;
}



// --- FUN_009f8720 @ 009f8720 (273 bytes) ---

undefined4 __thiscall FUN_009f8720(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  
  if (*(short *)(param_1 + 0x48) == 0) {
    uVar2 = FUN_00a1cfb0(param_2,param_3,param_4);
    return uVar2;
  }
  if ((char)param_4 == '\0') {
    FUN_00a1ce70();
  }
  uVar6 = 0;
  if (*(short *)(param_1 + 0x46) != 0) {
    do {
      FUN_00a1cc90(param_2,param_3,param_1,*(undefined4 *)(*(int *)(param_1 + 0x40) + uVar6 * 4));
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(param_1 + 0x46));
  }
  uVar6 = *(uint *)(param_1 + 0x2c);
  if (uVar6 != 0) {
    if (1 < uVar6) {
      if (*(int *)(param_1 + 4) == 0) {
        if ((*(int *)(param_1 + 8) != 1) && (uVar6 != 0)) {
          piVar5 = *(int **)(param_1 + 0x20);
          param_4 = 1;
          param_3 = uVar6;
          do {
            iVar4 = *piVar5;
            if ((iVar4 != 0) && (param_4 < uVar6)) {
              iVar3 = uVar6 - param_4;
              piVar7 = piVar5;
              do {
                piVar7 = piVar7 + 1;
                iVar1 = *piVar7;
                if ((iVar1 != 0) && (*(float *)(iVar1 + 0x14) < *(float *)(iVar4 + 0x14))) {
                  iVar4 = iVar1;
                }
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            param_4 = param_4 + 1;
            piVar5 = piVar5 + 1;
            param_3 = param_3 - 1;
          } while (param_3 != 0);
          return 1;
        }
      }
      else if (**(int **)(param_1 + 0x20) == 0) {
        FUN_004fe8f0(0,"pRecord0","error.log","..\\NiPick2.cpp",0xc3);
      }
    }
    return 1;
  }
  return 0;
}



// --- FUN_009f8840 @ 009f8840 (35 bytes) ---

undefined4 __thiscall FUN_009f8840(undefined4 param_1,byte param_2)

{
  FUN_009f8450();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x4c);
  }
  return param_1;
}



// --- FUN_009f8870 @ 009f8870 (44 bytes) ---

int __thiscall FUN_009f8870(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint3 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x14);
  uVar3 = (uint3)((uint)iVar1 >> 8);
  if (iVar1 < iVar2) {
    if ((iVar1 <= param_2) && (param_2 < iVar2)) {
LAB_009f8896:
      return CONCAT31(uVar3,1);
    }
  }
  else if ((param_2 < iVar2) || (iVar1 <= param_2)) goto LAB_009f8896;
  return (uint)uVar3 << 8;
}



// --- FUN_009f88a0 @ 009f88a0 (54 bytes) ---

void __fastcall FUN_009f88a0(int param_1)

{
  if ((((*(char *)(param_1 + 0x8e) != '\0') && (*(char *)(param_1 + 0x8d) != '\0')) &&
      (*(int *)(param_1 + 0xa4) != 0)) && (*(char *)(param_1 + 0x92) != '\0')) {
    FUN_009ff230();
    *(undefined1 *)(param_1 + 0x92) = 0;
  }
  return;
}



// --- FUN_009f8910 @ 009f8910 (570 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009f8910(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d02b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0xa4);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00a001f0(3,10,*(undefined4 *)(param_1 + 0xbc),*(undefined4 *)(param_1 + 0xc0));
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa4) = uVar2;
  FUN_009ff0b0(0,"Flare0.dds");
  FUN_009ff0b0(1,"Flare3.dds");
  FUN_009ff0b0(2,"Flare4.dds");
  FUN_009fee80(_DAT_00c8a20c);
  FUN_009fee50(_DAT_00c468a4);
  FUN_00a00350(0,0,0,_DAT_00c92eb4);
  FUN_00a00350(1,1,_DAT_00c9c690,_DAT_00c926dc);
  FUN_00a00350(2,1,_DAT_00c60430,_DAT_00c468a4);
  FUN_00a00350(3,2,_DAT_00c8bdf0,_DAT_00c60328);
  FUN_00a00350(4,2,_DAT_00c8bde8,_DAT_00c8d77c);
  FUN_00a00350(5,1,_DAT_00c8dd68,_DAT_00c4a120);
  FUN_00a00350(6,2,_DAT_00cb3f2c,_DAT_00c8bde8);
  FUN_00a00350(7,1,_DAT_00cb3f28,_DAT_00c6044c);
  FUN_00a00350(8,1,_DAT_00cb3f24,_DAT_00c60428);
  FUN_00a00350(9,2,_DAT_00c8df70,_DAT_00c8d77c);
  ExceptionList = local_10;
  return;
}



// --- FUN_009f8b50 @ 009f8b50 (42 bytes) ---

int FUN_009f8b50(int param_1,int param_2)

{
  if (param_1 < param_2) {
    return param_2 - param_1;
  }
  if (param_1 == param_2) {
    return 0;
  }
  return (param_2 - param_1) + 0x15180;
}



// --- FUN_009f8b80 @ 009f8b80 (16 bytes) ---

void __thiscall FUN_009f8b80(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x91) = param_2;
  return;
}



// --- FUN_009f8b90 @ 009f8b90 (261 bytes) ---

int * __thiscall
FUN_009f8b90(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  pvVar2 = ExceptionList;
  puStack_c = &LAB_00c1d04f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = param_8;
  if (param_8 != 0) {
    LOCK();
    *(int *)(param_8 + 4) = *(int *)(param_8 + 4) + 1;
    UNLOCK();
  }
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = param_4;
  param_1[4] = param_5;
  param_1[5] = param_6;
  param_1[9] = param_7;
  param_1[10] = DAT_00d38388;
  param_1[0xb] = DAT_00d3838c;
  iVar3 = DAT_00d38390;
  param_1[0xd] = 0x3f800000;
  local_8 = 0;
  param_1[0xc] = iVar3;
  if (*param_1 == 0) {
    iVar3 = FUN_004d95b0(0xe0);
    local_8._0_1_ = 1;
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0045e360(0);
    }
    piVar1 = (int *)*param_1;
    local_8 = (uint)local_8._1_3_ << 8;
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar3 = piVar1[1] + -1;
        piVar1[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *param_1 = (int)piVar4;
      if (piVar4 != (int *)0x0) {
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
    }
    ExceptionList = local_10;
    return param_1;
  }
  ExceptionList = pvVar2;
  return param_1;
}



// --- FUN_009f8ca0 @ 009f8ca0 (116 bytes) ---

void __fastcall FUN_009f8ca0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1d061;
  local_10 = ExceptionList;
  piVar1 = (int *)*param_1;
  local_8 = 0;
  ExceptionList = &local_10;
  piVar3 = param_1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    ExceptionList = &local_10;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *param_1 = 0;
  }
  param_1 = (int *)*param_1;
  local_8 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    LOCK();
    iVar2 = param_1[1] + -1;
    param_1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 4))(piVar3);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009f8d20 @ 009f8d20 (30 bytes) ---

void __fastcall FUN_009f8d20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa4);
  if (iVar1 != 0) {
    FUN_009ff800();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  return;
}



