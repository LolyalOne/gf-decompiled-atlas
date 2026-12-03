// === GrandFantasia.exe FULL DECOMPILE batch_0211.c (funcs 8401..8440 / 52225) ===

// --- FUN_00613680 @ 00613680 (45 bytes) ---

void FUN_00613680(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  if (param_2 == 0x3bd) {
    Ordinal_604(*param_4);
    *param_4 = 0;
    param_4[1] = 0;
  }
  return;
}



// --- FUN_00613750 @ 00613750 (261 bytes) ---

void __fastcall FUN_00613750(int param_1)

{
  SHORT SVar1;
  int iVar2;
  undefined4 uVar3;
  rsize_t _DstSize;
  void *_Src;
  void *_Dst;
  float10 fVar4;
  uint local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x34) == '\0') {
    SVar1 = GetAsyncKeyState(0x1b);
    if (-1 < SVar1) goto LAB_0061378f;
  }
  if (*(char *)(param_1 + 8) == '\0') {
    *(undefined1 *)(param_1 + 8) = 1;
    iVar2 = FUN_0060e3b0();
    uVar3 = FUN_0060e470(iVar2 + 200);
    FUN_0063a070(uVar3);
  }
LAB_0061378f:
  fVar4 = (float10)FUN_004d9b40();
  if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    local_8 = 0;
    if ((*(int *)(param_1 + 0x28) == 0) || (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x28))) {
      FUN_004dd294();
    }
    _Src = *(void **)(param_1 + 0x28);
    iVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x50))(&local_8);
    _Dst = (void *)(iVar2 + (*(int *)(param_1 + 0x14) + -1) * local_8);
    iVar2 = Ordinal_602(*(undefined4 *)(param_1 + 0xc),(float)fVar4 - *(float *)(param_1 + 0x20),
                        _Src);
    local_c = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
      _DstSize = *(int *)(param_1 + 0x10) * 4;
      do {
        _memcpy_s(_Dst,_DstSize,_Src,_DstSize);
        _Dst = (void *)((int)_Dst - local_8);
        _DstSize = *(int *)(param_1 + 0x10) * 4;
        local_c = local_c + 1;
        _Src = (void *)((int)_Src + _DstSize);
      } while (local_c < *(uint *)(param_1 + 0x14));
    }
    (**(code **)(**(int **)(param_1 + 0x18) + 0x54))();
    *(bool *)(param_1 + 0x34) = iVar2 == -1;
  }
  return;
}



// --- FUN_006138c0 @ 006138c0 (1490 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_006138c0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  MMRESULT MVar8;
  undefined4 *puVar9;
  float10 fVar10;
  WAVEFORMATEX local_5c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9288;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(int *)(param_1 + 0x10) = DAT_00d71354;
  *(int *)(param_1 + 0x14) = DAT_00d71358;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  iVar3 = FUN_0060aa80();
  if (*(char *)(iVar3 + 0xcc) == '\0') {
    FUN_0060aa80();
    uVar4 = FUN_004dcc30();
  }
  else {
    uVar4 = 0;
  }
  *(undefined4 *)(param_1 + 0x44) = uVar4;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (DAT_00d75738 == 0) {
    FUN_005ef280();
  }
  FUN_006c7bb0();
  local_28 = (int *)FUN_004d95b0(0x60);
  local_8 = 0;
  if (local_28 == (int *)0x0) {
    local_20 = (int *)0x0;
  }
  else {
    local_20 = (int *)FUN_00463650();
  }
  if (local_20 != (int *)0x0) {
    LOCK();
    local_20[1] = local_20[1] + 1;
    UNLOCK();
  }
  local_20[0x11] = DAT_00d38388;
  local_20[0x12] = DAT_00d3838c;
  iVar3 = DAT_00d38390;
  local_20[0x16] = local_20[0x16] + 1;
  local_8 = 1;
  local_20[0x13] = iVar3;
  local_2c = local_20;
  local_1c = (int *)FUN_004d95b0(0x20);
  local_8._0_1_ = 2;
  local_28 = local_1c;
  if (local_1c == (int *)0x0) {
    local_1c = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *local_1c = (int)NiZBufferProperty::vftable;
    *(undefined2 *)(local_1c + 7) = 0xf;
  }
  if (local_1c != (int *)0x0) {
    LOCK();
    local_1c[1] = local_1c[1] + 1;
    UNLOCK();
  }
  *(ushort *)(local_1c + 7) = *(ushort *)(local_1c + 7) & 0xfffe;
  local_8._0_1_ = 3;
  local_30 = local_1c;
  local_18 = (int *)FUN_004d95b0(0x24);
  local_8._0_1_ = 4;
  if (local_18 == (int *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    local_28 = local_18;
    FUN_0045ab60();
    *local_18 = (int)NiAlphaProperty::vftable;
    *(undefined1 *)(local_18 + 8) = 0;
    local_18[7] = 0x10000ec;
  }
  piVar6 = local_18;
  if (local_18 != (int *)0x0) {
    LOCK();
    local_18[1] = local_18[1] + 1;
    UNLOCK();
  }
  local_18[7] = local_18[7] | 1;
  fVar1 = (float)DAT_00d71354;
  local_8._0_1_ = 5;
  if (DAT_00d71354 < 0) {
    fVar1 = fVar1 + _DAT_00c48174;
  }
  fVar2 = (float)DAT_00d71358;
  if (DAT_00d71358 < 0) {
    fVar2 = fVar2 + _DAT_00c48174;
  }
  local_28 = (int *)((((fVar1 / fVar2) * fVar2) / fVar1 - _DAT_00c4688c) * _DAT_00c468a4);
  local_34 = local_18;
  iVar3 = Ordinal_600("Movies/Opening.ogv",param_1 + 0x10,*(undefined4 *)(param_1 + 0x14));
  *(int *)(param_1 + 0xc) = iVar3;
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0x34) = 1;
  }
  else {
    local_44 = 0;
    local_48 = 2;
    local_40 = 0;
    piVar5 = (int *)FUN_00a1d590(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                                 &local_48,0);
    piVar6 = *(int **)(param_1 + 0x18);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        LOCK();
        iVar3 = piVar6[1] + -1;
        piVar6[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar6 + 4))();
        }
      }
      *(int **)(param_1 + 0x18) = piVar5;
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
    }
    local_24 = (int *)FUN_004d95b0(0x38);
    local_8._0_1_ = 6;
    if (local_24 == (int *)0x0) {
      local_14 = (int *)0x0;
    }
    else {
      local_14 = (int *)FUN_004608b0();
    }
    if (local_14 != (int *)0x0) {
      LOCK();
      local_14[1] = local_14[1] + 1;
      UNLOCK();
    }
    local_8._0_1_ = 7;
    local_38 = local_14;
    FUN_0047b5a0(*(undefined4 *)(param_1 + 0x18));
    local_24 = (int *)FUN_004d95b0(0xc4);
    local_8._0_1_ = 8;
    if (local_24 == (int *)0x0) {
      local_24 = (int *)0x0;
    }
    else {
      local_24 = (int *)FUN_0047cc50(0,0,1,1,1,4,1,2,1);
    }
    piVar6 = local_24;
    if (local_24 != (int *)0x0) {
      LOCK();
      local_24[1] = local_24[1] + 1;
      UNLOCK();
    }
    local_8._0_1_ = 9;
    local_3c = local_24;
    FUN_0047c180(4,0,0);
    FUN_0047c760(0,-(float)local_28,0,(float)local_28 + (float)local_28 + 1.0,0x3f800000);
    FUN_0047ca90(0,0,0,0,0x3f800000,0x3f800000);
    *(ushort *)(piVar6 + 0xe) = *(ushort *)(piVar6 + 0xe) & 0xfff | 0x4000;
    local_28 = (int *)FUN_004d95b0(0xf0);
    local_8._0_1_ = 10;
    if (local_28 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_0047d530(piVar6);
    }
    piVar5 = *(int **)(param_1 + 0x1c);
    local_8 = CONCAT31(local_8._1_3_,9);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        LOCK();
        iVar3 = piVar5[1] + -1;
        piVar5[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      *(int **)(param_1 + 0x1c) = piVar6;
      if (piVar6 != (int *)0x0) {
        LOCK();
        piVar6[1] = piVar6[1] + 1;
        UNLOCK();
      }
    }
    FUN_0045c070(local_14);
    FUN_0045c070(local_20);
    FUN_0045c070(local_1c);
    FUN_0045b9f0();
    FUN_0045bbf0();
    FUN_005fcf20(*(int *)(param_1 + 0x14) * *(int *)(param_1 + 0x10) * 4,0);
    iVar3 = Ordinal_603("Movies/Opening.ogv",(DWORD *)(param_1 + 0x38),param_1 + 0x3c,param_1 + 0x40
                       );
    *(int *)(param_1 + 0x48) = iVar3;
    if (iVar3 != 0) {
      local_5c.nChannels = *(ushort *)(param_1 + 0x3c);
      local_5c.nSamplesPerSec = *(DWORD *)(param_1 + 0x38);
      uVar7 = (int)((uint)local_5c.nChannels * 0x10) >> 3;
      local_5c.nBlockAlign = (WORD)uVar7;
      local_5c.nAvgBytesPerSec = (uVar7 & 0xffff) * local_5c.nSamplesPerSec;
      local_5c.wFormatTag = 1;
      local_5c.wBitsPerSample = 0x10;
      local_5c.cbSize = 0;
      MVar8 = waveOutOpen((LPHWAVEOUT)(param_1 + 0x4c),0xffffffff,&local_5c,0x613680,0,0x30000);
      if (MVar8 == 0) {
        uVar7 = 0;
        if ((*(uint *)(param_1 + 0x40) & 0xfffffffe) != 0) {
          do {
            iVar3 = (int)*(short *)(*(int *)(param_1 + 0x48) + uVar7 * 2) * *(int *)(param_1 + 0x44)
            ;
            *(short *)(*(int *)(param_1 + 0x48) + uVar7 * 2) =
                 (short)(iVar3 + (iVar3 >> 0x1f & 0xffffU) >> 0x10);
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(uint *)(param_1 + 0x40) >> 1);
        }
        puVar9 = (undefined4 *)FUN_00401370(0x20);
        *(undefined4 **)(param_1 + 0x50) = puVar9;
        *puVar9 = *(undefined4 *)(param_1 + 0x48);
        *(undefined4 *)(*(int *)(param_1 + 0x50) + 4) = *(undefined4 *)(param_1 + 0x40);
        *(undefined4 *)(*(int *)(param_1 + 0x50) + 8) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x50) + 0xc) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x10) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x14) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x18) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x1c) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0;
        waveOutPrepareHeader(*(HWAVEOUT *)(param_1 + 0x4c),*(LPWAVEHDR *)(param_1 + 0x50),0x20);
        waveOutWrite(*(HWAVEOUT *)(param_1 + 0x4c),*(LPWAVEHDR *)(param_1 + 0x50),0x20);
        waveOutUnprepareHeader(*(HWAVEOUT *)(param_1 + 0x4c),*(LPWAVEHDR *)(param_1 + 0x50),0x20);
      }
      else {
        Ordinal_604(*(undefined4 *)(param_1 + 0x48));
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(LPHWAVEOUT)(param_1 + 0x4c) = (HWAVEOUT)0x0;
      }
    }
    fVar10 = (float10)FUN_004d9b40();
    *(float *)(param_1 + 0x20) = (float)fVar10;
    local_8._0_1_ = 7;
    LOCK();
    iVar3 = local_24[1] + -1;
    local_24[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*local_24 + 4))();
    }
    local_8._0_1_ = 5;
    piVar6 = local_18;
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar3 = local_14[1] + -1;
      local_14[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*local_14 + 4))();
        piVar6 = local_18;
      }
    }
  }
  local_8._0_1_ = 3;
  LOCK();
  iVar3 = piVar6[1] + -1;
  piVar6[1] = iVar3;
  UNLOCK();
  if (iVar3 == 0) {
    (**(code **)(*piVar6 + 4))();
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  LOCK();
  iVar3 = local_1c[1] + -1;
  local_1c[1] = iVar3;
  UNLOCK();
  if (iVar3 == 0) {
    (**(code **)(*local_1c + 4))();
  }
  local_8 = 0xffffffff;
  LOCK();
  iVar3 = local_20[1] + -1;
  local_20[1] = iVar3;
  UNLOCK();
  if (iVar3 == 0) {
    (**(code **)(*local_20 + 4))();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00613eb0 @ 00613eb0 (35 bytes) ---

size_t FUN_00613eb0(void *param_1,int param_2,int param_3,FILE *param_4)

{
  _fwrite(param_1,param_2 * param_3,1,param_4);
  return param_2 * param_3;
}



// --- FUN_00613ee0 @ 00613ee0 (110 bytes) ---

char * __thiscall FUN_00613ee0(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  
  if (DAT_00d3d7c8 == '\0') {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    iVar3 = 0;
    uVar4 = 0;
    if (pcVar2 != param_2 + 1) {
      do {
        if (param_2[uVar4] == ' ') {
          *(undefined1 *)(param_1 + 0x44 + iVar3) = 0x25;
          *(undefined1 *)(param_1 + iVar3 + 0x45) = 0x32;
          iVar3 = iVar3 + 2;
          *(undefined1 *)(param_1 + 0x44 + iVar3) = 0x30;
        }
        else {
          *(char *)(param_1 + 0x44 + iVar3) = param_2[uVar4];
        }
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + 1;
      } while (uVar4 < (uint)((int)pcVar2 - (int)(param_2 + 1)));
    }
    *(undefined1 *)(iVar3 + 0x44 + param_1) = 0;
    param_2 = (char *)(param_1 + 0x44);
  }
  return param_2;
}



// --- FUN_00613f70 @ 00613f70 (244 bytes) ---

int FUN_00613f70(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *_Str;
  long lVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 local_2ec [65];
  undefined1 local_1e8;
  int local_1a8;
  int local_1a4;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf92b3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_005e6920();
  uVar1 = *(undefined4 *)(iVar2 + 0x114);
  FUN_005eb960();
  iVar5 = 0;
  local_8 = 0;
  puVar3 = (undefined4 *)FUN_005ebcb0(uVar1,0x104,3,"123qweasd1qa2ws3ed");
  puVar6 = local_2ec;
  for (iVar2 = 0x41; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  local_1e8 = 0;
  FUN_005ea590();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_005eae80(local_2ec,&DAT_00c53e38);
  iVar2 = 0;
  if (0 < local_1a4) {
    iVar7 = 0;
    do {
      _Str = *(char **)(iVar7 + 4 + local_1a8);
      if (_Str == (char *)0x0) {
        _Str = "";
      }
      lVar4 = _atol(_Str);
      iVar2 = iVar2 + 1;
      iVar5 = iVar5 + lVar4;
      iVar7 = iVar7 + 0x10;
    } while (iVar2 < local_1a4);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_005ea7f0();
  local_8 = 0xffffffff;
  FUN_005eb9e0();
  ExceptionList = local_10;
  return iVar5;
}



// --- FUN_00614070 @ 00614070 (132 bytes) ---

void FUN_00614070(FILE *param_1)

{
  errno_t eVar1;
  long lVar2;
  int iVar3;
  
  eVar1 = _fopen_s(&param_1,(char *)param_1,"rb");
  if (eVar1 == 0) {
    _fseek(param_1,0,2);
    lVar2 = _ftell(param_1);
    _fseek(param_1,0,0);
    iVar3 = FUN_004013f0(lVar2);
    FUN_004e0ea4(iVar3,lVar2,1,param_1);
    if (param_1 != (FILE *)0x0) {
      _fclose(param_1);
      param_1 = (FILE *)0x0;
    }
    if (iVar3 != 0) {
      FUN_00401430(iVar3);
    }
  }
  return;
}



// --- FUN_00614100 @ 00614100 (172 bytes) ---

void __fastcall FUN_00614100(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = Ordinal_402();
  *(undefined4 *)(param_1 + 0x148) = uVar1;
  Ordinal_400(uVar1,0x55,1);
  Ordinal_400(*(undefined4 *)(param_1 + 0x148),0x2722,"libcurl-agent/1.0");
  Ordinal_400(*(undefined4 *)(param_1 + 0x148),0x2b,0);
  Ordinal_400(*(undefined4 *)(param_1 + 0x148),0x4e2b,FUN_00613eb0);
  Ordinal_400(*(undefined4 *)(param_1 + 0x148),99,1);
  Ordinal_400(*(undefined4 *)(param_1 + 0x148),0x29,0);
  Ordinal_400(*(undefined4 *)(param_1 + 0x148),0x2a,0);
  Ordinal_400(*(undefined4 *)(param_1 + 0x148),0x4e,5);
  Ordinal_400(*(undefined4 *)(param_1 + 0x148),0xd,10);
  return;
}



// --- FUN_006141b0 @ 006141b0 (128 bytes) ---

undefined1 FUN_006141b0(FILE **param_1,char *param_2,int *param_3)

{
  char *_Filename;
  int iVar1;
  char *_Mode;
  errno_t eVar2;
  undefined1 uVar3;
  undefined1 local_34 [20];
  int local_20;
  
  _Filename = param_2;
  uVar3 = 0;
  iVar1 = FUN_004e0050(param_2,local_34);
  if (iVar1 == 0) {
    *param_3 = local_20;
    param_3[1] = local_20 >> 0x1f;
    if (DAT_00d3d7c8 != '\0') {
      uVar3 = 1;
      _Mode = "ab+";
      goto LAB_006141f1;
    }
  }
  _Mode = "wb";
LAB_006141f1:
  eVar2 = _fopen_s(param_1,_Filename,_Mode);
  if (eVar2 != 0) {
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"Disk full or found bad section, Can\'t open file: [%s]",
                 _Filename);
    *param_1 = (FILE *)0x0;
  }
  return uVar3;
}



// --- FUN_00614230 @ 00614230 (113 bytes) ---

undefined4 FUN_00614230(char *param_1)

{
  errno_t eVar1;
  FILE *local_8;
  
  local_8 = (FILE *)0x0;
  eVar1 = _fopen_s(&local_8,param_1,"rb");
  if (eVar1 == 0) {
    param_1 = (char *)0x0;
    FUN_004e0ea4(&param_1,4,1,local_8);
    if (local_8 != (FILE *)0x0) {
      _fclose(local_8);
    }
    if (((char)param_1 != '<') || (param_1._1_1_ != '!')) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_006142b0 @ 006142b0 (198 bytes) ---

void __fastcall FUN_006142b0(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf92e9;
  local_10 = ExceptionList;
  local_8 = 2;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) != 0) {
    ExceptionList = &local_10;
    FUN_005e4180(0);
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      local_8 = CONCAT31(local_8._1_3_,3);
      FUN_005e41f0();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
  }
  FUN_00615530();
  FUN_00615530();
  Ordinal_401(*(undefined4 *)(param_1 + 0x148));
  Ordinal_406();
  DAT_00d76130 = 0;
  *(undefined ***)(param_1 + 0x28) = &PTR_FUN_00c8d83c;
  local_8 = CONCAT31(local_8._1_3_,5);
  FUN_006152c0();
  FUN_00615050();
  FUN_00615050();
  FUN_00615050();
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00614383 @ 00614383 (13 bytes) ---

undefined * Catch_All_00614383(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 2;
  return &DAT_00614390;
}



// --- FUN_006143a0 @ 006143a0 (347 bytes) ---

void __fastcall FUN_006143a0(int param_1)

{
  int iVar1;
  errno_t eVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 local_434 [1036];
  size_t local_28;
  undefined1 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  FILE *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9303;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  eVar2 = _fopen_s(&local_14,"./UserSetting/update.dat","wb");
  if (eVar2 == 0) {
    FUN_005eb960();
    iVar5 = 0;
    local_8 = 0;
    if (0 < *(int *)(param_1 + 0x10)) {
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0xc) + iVar5 * 4);
        _memset(local_434,0,0x400);
        local_28 = 0;
        local_24 = (undefined1 *)0x0;
        local_20 = 0;
        local_1c = 0;
        puVar3 = *(undefined1 **)(iVar1 + 0x14);
        local_8._0_1_ = 1;
        if (puVar3 == (undefined1 *)0x0) {
          puVar3 = &DAT_00c4f132;
        }
        puVar4 = *(undefined1 **)(iVar1 + 4);
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_00c4f132;
        }
        FUN_004fc2b0(&local_28,"%s,%s,%ld",puVar4,puVar3,*(undefined4 *)(iVar1 + 0x20));
        puVar3 = local_24;
        if (local_24 == (undefined1 *)0x0) {
          puVar3 = &DAT_00c4f132;
        }
        _memcpy(local_434,puVar3,local_28);
        FUN_005ebcb0(local_434,0x400,0,"IllegalLOG");
        _fwrite(local_434,0x400,1,local_14);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_004fbb70();
        iVar5 = iVar5 + 1;
        param_1 = local_18;
      } while (iVar5 < *(int *)(local_18 + 0x10));
    }
    if (local_14 != (FILE *)0x0) {
      _fclose(local_14);
      local_14 = (FILE *)0x0;
    }
    local_8 = 0xffffffff;
    FUN_005eb9e0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00614500 @ 00614500 (452 bytes) ---

undefined4 __thiscall
FUN_00614500(int param_1,undefined4 param_2,FILE *param_3,undefined *param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  char *pcVar6;
  undefined1 *puVar7;
  uint local_28;
  undefined1 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf9315;
  local_10 = ExceptionList;
  local_28 = 0;
  local_24 = (undefined1 *)0x0;
  local_20 = 0;
  local_1c = 0;
  local_8 = 0;
  pcVar6 = "ftp:";
  if (DAT_00d3d7c8 == '\0') {
    pcVar6 = "http:";
  }
  ExceptionList = &local_10;
  uVar2 = FUN_00613ee0(param_4);
  FUN_004fc2b0(&local_28,"%s//%s/%s/%s",pcVar6,param_2,param_3,uVar2);
  puVar7 = local_24;
  uVar3 = 0;
  if (local_28 != 0) {
    do {
      if (local_24[uVar3] == '\\') {
        local_24[uVar3] = 0x2f;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_28);
  }
  param_3 = (FILE *)0x0;
  FUN_006141b0(&param_3,param_5,local_18);
  if (param_3 != (FILE *)0x0) {
    puVar4 = puVar7;
    if (puVar7 == (undefined1 *)0x0) {
      puVar4 = &DAT_00c4f132;
    }
    Ordinal_400(*(undefined4 *)(param_1 + 0x148),0x2712,puVar4);
    Ordinal_400(*(undefined4 *)(param_1 + 0x148),0x2711,param_3);
    iVar5 = Ordinal_403(*(undefined4 *)(param_1 + 0x148));
    if (param_3 != (FILE *)0x0) {
      _fclose(param_3);
      local_8 = 0;
      param_3 = (FILE *)0x0;
    }
    param_4 = &DAT_00c8d8d0;
    if (DAT_00d3d7c8 == '\0') {
      param_4 = &DAT_00c8d8c8;
    }
    if (iVar5 == 0) {
      cVar1 = FUN_00614230(param_5);
      if (cVar1 == '\0') {
        if (puVar7 == (undefined1 *)0x0) {
          puVar7 = &DAT_00c4f132;
        }
        DAT_00d715ac = "error.log";
        FUN_004fe9a0((int)&param_5 + 3,"%s dumpfile: %s\n",param_4,puVar7);
        local_8 = 0xffffffff;
        FUN_004fbb70();
        ExceptionList = local_10;
        return 1;
      }
    }
    if (puVar7 == (undefined1 *)0x0) {
      puVar7 = &DAT_00c4f132;
    }
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_4 + 3,"%s dumpfile Error: %s\n",param_4,puVar7);
  }
  local_8 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006146d0 @ 006146d0 (222 bytes) ---

undefined1 * __fastcall FUN_006146d0(undefined1 *param_1)

{
  char cVar1;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf934b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined ***)(param_1 + 8) = &PTR_FUN_00c8d7e4;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_00615080(0);
  local_8 = 0;
  *(undefined ***)(param_1 + 0x18) = &PTR_FUN_00c8d7e4;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_00615080(0);
  local_8._0_1_ = 1;
  FUN_00615c00(0x11);
  *(undefined4 *)(param_1 + 0x40) = 0;
  local_8._0_1_ = 2;
  DAT_00d76130 = param_1;
  FUN_005ea590();
  local_8 = CONCAT31(local_8._1_3_,3);
  cVar1 = FUN_005e8880("pkg.idx",1);
  if (cVar1 == '\0') {
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&local_11,"LOCAL NO PACK CONNECT!!!");
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_005ea7f0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006147b0 @ 006147b0 (40 bytes) ---

uint FUN_006147b0(void)

{
  return (uint)ExceptionList & 0xffffff00;
}



// --- FUN_006147e0 @ 006147e0 (485 bytes) ---

void __thiscall FUN_006147e0(int param_1,undefined4 param_2)

{
  char cVar1;
  size_t *psVar2;
  char *pcVar3;
  size_t _Size;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  char *_Src;
  int local_1cc;
  int local_1c8;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf938b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005e7310();
  local_8 = 0;
  FUN_005ea590();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_005eb860(param_2,1);
  local_14 = 0;
  if (0 < local_1c8) {
    do {
      iVar5 = *(int *)(local_1cc + local_14 * 4);
      cVar1 = FUN_004fc350(&DAT_00c8d918);
      if ((cVar1 != '\0') || (cVar1 = FUN_004fc350(&DAT_00c8d910), cVar1 != '\0')) {
        psVar2 = (size_t *)FUN_00401370(0x24);
        if (psVar2 == (size_t *)0x0) {
          psVar2 = (size_t *)0x0;
        }
        else {
          *psVar2 = 0;
          psVar2[1] = 0;
          psVar2[2] = 0;
          psVar2[3] = 0;
          psVar2[4] = 0;
          psVar2[5] = 0;
          psVar2[6] = 0;
          psVar2[7] = 0;
        }
        _Src = *(char **)(iVar5 + 0x24);
        local_8 = CONCAT31(local_8._1_3_,1);
        if (_Src == (char *)0x0) {
          _Src = "";
        }
        pcVar3 = _Src;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        _Size = (int)pcVar3 - (int)(_Src + 1);
        if (_Size != 0) {
          FUN_004fbb70();
          *psVar2 = _Size;
          FUN_004fb5c0(_Size + 1,1);
          _memcpy((void *)psVar2[1],_Src,_Size);
          *(undefined1 *)(_Size + psVar2[1]) = 0;
        }
        puVar7 = *(undefined1 **)(iVar5 + 0x24);
        if (puVar7 == (undefined1 *)0x0) {
          puVar7 = &DAT_00c4f132;
        }
        puVar6 = *(undefined1 **)(iVar5 + 4);
        if (puVar6 == (undefined1 *)0x0) {
          puVar6 = &DAT_00c4f132;
        }
        puVar4 = *(undefined1 **)(iVar5 + 0x14);
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_00c4f132;
        }
        FUN_004fc2b0(psVar2 + 4,"%s\\%s%s",puVar4,puVar6,puVar7);
        puVar7 = (undefined1 *)psVar2[5];
        if (puVar7 == (undefined1 *)0x0) {
          puVar7 = &DAT_00c4f132;
        }
        FUN_005e7350(puVar7,psVar2 + 8);
        iVar5 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x10) == iVar5) {
          if (iVar5 == 0) {
            iVar5 = 0x10;
          }
          else {
            iVar5 = iVar5 * 2;
          }
          FUN_00615080(iVar5);
        }
        *(size_t **)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) * 4) = psVar2;
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      }
      local_14 = local_14 + 1;
    } while (local_14 < local_1c8);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_005ea7f0();
  local_8 = 0xffffffff;
  FUN_005e71e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_006149d0 @ 006149d0 (639 bytes) ---

void __fastcall FUN_006149d0(undefined1 *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf93ad;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_0060e3b0();
  iVar1 = *(int *)(DAT_00d71340 + 4);
  if (*(uint *)(iVar3 + 0xfc) < 0x10) {
    pcVar5 = (char *)(iVar3 + 0xe8);
  }
  else {
    pcVar5 = *(char **)(iVar3 + 0xe8);
  }
  pcVar4 = pcVar5;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  pcVar4 = pcVar4 + -(int)(pcVar5 + 1);
  pcVar6 = (char *)0x0;
  if (pcVar4 != (char *)0x0) {
    FUN_004fbb70();
    FUN_004fb5c0(pcVar4 + 1,1);
    _memcpy((void *)0x0,pcVar5,(size_t)pcVar4);
    *pcVar4 = '\0';
    pcVar6 = pcVar4;
  }
  pcVar5 = (char *)0x0;
  local_8 = 0;
  if (pcVar6 != (char *)0x0) {
    do {
      if (('@' < *pcVar5) && (*pcVar5 < '[')) {
        *pcVar5 = *pcVar5 + ' ';
      }
      pcVar5 = pcVar5 + 1;
    } while (pcVar5 < pcVar6);
  }
  cVar2 = FUN_004fc350("a3272bc326c44f6");
  if (cVar2 != '\0') {
    *param_1 = 1;
  }
  cVar2 = FUN_004fc350("b3272bc326c44f7");
  if (cVar2 != '\0') {
    *param_1 = 1;
  }
  if (*(uint *)(iVar3 + 0xe0) < 0x10) {
    pcVar5 = (char *)(iVar3 + 0xcc);
  }
  else {
    pcVar5 = *(char **)(iVar3 + 0xcc);
  }
  pcVar4 = pcVar5;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  pcVar4 = pcVar4 + -(int)(pcVar5 + 1);
  pcVar6 = (char *)0x0;
  if (pcVar4 != (char *)0x0) {
    FUN_004fbb70();
    FUN_004fb5c0(pcVar4 + 1,1);
    _memcpy((void *)0x0,pcVar5,(size_t)pcVar4);
    *pcVar4 = '\0';
    pcVar6 = pcVar4;
  }
  pcVar5 = (char *)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (pcVar6 != (char *)0x0) {
    do {
      if (('@' < *pcVar5) && (*pcVar5 < '[')) {
        *pcVar5 = *pcVar5 + ' ';
      }
      pcVar5 = pcVar5 + 1;
    } while (pcVar5 < pcVar6);
  }
  cVar2 = FUN_004fc350("00:30:18:ab:96:2d");
  if (cVar2 != '\0') {
    *param_1 = 1;
  }
  pcVar4 = (char *)(iVar1 + 0x30);
  pcVar5 = pcVar4;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar5 = pcVar5 + -(iVar1 + 0x31);
  pcVar6 = (char *)0x0;
  if (pcVar5 != (char *)0x0) {
    FUN_004fbb70();
    FUN_004fb5c0(pcVar5 + 1,1);
    _memcpy((void *)0x0,pcVar4,(size_t)pcVar5);
    *pcVar5 = '\0';
    pcVar6 = pcVar5;
  }
  pcVar5 = (char *)0x0;
  local_8._0_1_ = 2;
  if (pcVar6 != (char *)0x0) {
    do {
      if (('@' < *pcVar5) && (*pcVar5 < '[')) {
        *pcVar5 = *pcVar5 + ' ';
      }
      pcVar5 = pcVar5 + 1;
    } while (pcVar5 < pcVar6);
  }
  cVar2 = FUN_004fc350("vb6.exe");
  if (cVar2 != '\0') {
    *param_1 = 1;
  }
  FUN_00615530();
  FUN_006147e0(&DAT_00c8d950);
  FUN_006147e0("D:\\Program Files\\Microsoft Visual Studio\\VB98");
  local_8._0_1_ = 1;
  FUN_004fbb70();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_004fbb70();
  local_8 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_10;
  return;
}



// --- FUN_00614c50 @ 00614c50 (701 bytes) ---

void FUN_00614c50(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  char local_140 [260];
  undefined4 local_3c;
  char *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  char *local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf93c7;
  local_10 = ExceptionList;
  if (DAT_00d7b87c != 0) {
    ExceptionList = &local_10;
    iVar2 = FUN_0060e3b0();
    local_14 = *(char **)(DAT_00d71340 + 4);
    FUN_00615150(local_140,0x104,&DAT_00c4f13c,(int)local_14 + 0x130);
    pcVar3 = local_140;
    uVar7 = 0;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (pcVar3 != local_140 + 1) {
      do {
        if (local_140[uVar7] == '\\') {
          local_140[uVar7] = '/';
        }
        pcVar3 = local_140;
        uVar7 = uVar7 + 1;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
      } while (uVar7 < (uint)((int)pcVar3 - (int)(local_140 + 1)));
    }
    iVar4 = FUN_00401370(0x118);
    if (iVar4 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_00615810(1);
    }
    FUN_004095b0(iVar2 + 4,0,0xffffffff);
    FUN_004095b0(iVar2 + 0x3c,0,0xffffffff);
    FUN_004095b0(iVar2 + 0x58,0,0xffffffff);
    pcVar6 = (char *)((int)local_14 + 0x30);
    local_14 = (char *)((int)local_14 + 0x31);
    pcVar3 = pcVar6;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar3 - (int)local_14);
    FUN_004095b0(iVar2 + 0x74,0,0xffffffff);
    *(undefined2 *)(piVar5 + 0x40) = *(undefined2 *)(iVar2 + 0x128);
    FUN_005e7d00();
    local_3c = 0;
    local_38 = (char *)0x0;
    local_34 = 0;
    local_30 = 0;
    local_8 = 0;
    iVar4 = FUN_005e7f40();
    FUN_004fc2b0(&local_3c,"%s-%dbit",&DAT_00d752b8,(-(iVar4 != 0) & 0x20U) + 0x20);
    pcVar3 = local_38;
    if (local_38 == (char *)0x0) {
      pcVar3 = "";
    }
    local_14 = pcVar3 + 1;
    pcVar6 = pcVar3;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar3,(int)pcVar6 - (int)local_14);
    local_18 = FUN_00613f70();
    local_2c = 0;
    local_28 = (char *)0x0;
    local_24 = 0;
    local_20 = 0;
    local_8 = CONCAT31(local_8._1_3_,1);
    if (*(uint *)(iVar2 + 0xfc) < 0x10) {
      iVar4 = iVar2 + 0xe8;
    }
    else {
      iVar4 = *(int *)(iVar2 + 0xe8);
    }
    FUN_004fc2b0(&local_2c,"%s-%d",iVar4,local_18);
    pcVar3 = local_28;
    if (local_28 == (char *)0x0) {
      pcVar3 = "";
    }
    local_14 = pcVar3 + 1;
    pcVar6 = pcVar3;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar3,(int)pcVar6 - (int)local_14);
    FUN_005ec360();
    cVar1 = FUN_005ec040(1);
    if (cVar1 != '\0') {
      pcVar3 = local_140;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(local_140,(int)pcVar3 - (int)(local_140 + 1));
      FUN_004095b0(iVar2 + 200,0,0xffffffff);
    }
    *(undefined2 *)(piVar5 + 0x40) = 0;
    FUN_00a33460(*(int *)(*piVar5 + 4) + (int)piVar5);
    *(undefined4 *)(local_1c + 0x40) = local_18;
    local_8 = local_8 & 0xffffff00;
    FUN_004fbb70();
    local_8 = 0xffffffff;
    FUN_004fbb70();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00614f10 @ 00614f10 (40 bytes) ---

undefined4 FUN_00614f10(void)

{
  return CONCAT31((int3)((uint)ExceptionList >> 8),1);
}



// --- FUN_00614f40 @ 00614f40 (141 bytes) ---

void __fastcall FUN_00614f40(char *param_1)

{
  char cVar1;
  undefined4 uStack_8;
  
  if (DAT_00d71391 != '\0') {
    uStack_8 = param_1;
    if ((((DAT_00d7135f == '\0') && (*(char *)(*(int *)(DAT_00d71340 + 4) + 2) == '\0')) &&
        (*(char *)(*(int *)(DAT_00d71340 + 4) + 1) == '\0')) && (*param_1 == '\0')) {
      if (param_1[1] == '\0') {
        FUN_00614c50(1);
        param_1[1] = '\x01';
        return;
      }
    }
    else if (DAT_00d76136 == '\0') {
      cVar1 = FUN_00614f10();
      if (cVar1 == '\0') {
        DAT_00d715ac = "error.log";
        FUN_004fe9a0((int)&uStack_8 + 3,"Detect Illegal Exit!!\n");
        FUN_005ec950();
        FUN_005ec9b0();
      }
      DAT_00d76136 = '\x01';
    }
  }
  return;
}



// --- FUN_00614fd0 @ 00614fd0 (59 bytes) ---

char FUN_00614fd0(void)

{
  char cVar1;
  char cVar2;
  
  if (*(int *)(DAT_00d71340 + 4) == 0) {
    return '\0';
  }
  cVar1 = FUN_00616230();
  if (cVar1 != '\0') {
    cVar2 = FUN_00614f10();
    if (cVar2 == '\0') {
      FUN_005ec950();
      FUN_005ec9b0();
    }
  }
  return cVar1;
}



// --- FUN_00615010 @ 00615010 (42 bytes) ---

void __thiscall FUN_00615010(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d76134);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00615040 @ 00615040 (7 bytes) ---

undefined2 FUN_00615040(void)

{
  return DAT_00d76134;
}



// --- FUN_00615050 @ 00615050 (34 bytes) ---

void __fastcall FUN_00615050(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c8d7e4;
  if (param_1[1] != 0) {
    FUN_00401430(param_1[1]);
    param_1[1] = 0;
  }
  return;
}



// --- FUN_00615080 @ 00615080 (102 bytes) ---

void __thiscall FUN_00615080(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  *(uint *)(param_1 + 0xc) = param_2;
  if (0 < (int)param_2) {
    uVar2 = FUN_004013f0(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)param_2 * 4));
    *(undefined4 *)(param_1 + 4) = uVar2;
  }
  uVar4 = *(uint *)(param_1 + 8);
  if ((int)param_2 < (int)*(uint *)(param_1 + 8)) {
    uVar4 = param_2;
  }
  iVar3 = 0;
  if (0 < (int)uVar4) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 4) + iVar3 * 4) = *(undefined4 *)(iVar1 + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar4);
  }
  if (iVar1 != 0) {
    FUN_00401430(iVar1);
  }
  return;
}



// --- FUN_006150f0 @ 006150f0 (30 bytes) ---

undefined4 __thiscall FUN_006150f0(undefined4 param_1,byte param_2)

{
  FUN_00615050();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00615150 @ 00615150 (33 bytes) ---

void FUN_00615150(char *param_1,size_t param_2,char *param_3)

{
  __vsnprintf_s(param_1,param_2,param_2 - 1,param_3,&stack0x00000010);
  return;
}



// --- FUN_00615180 @ 00615180 (73 bytes) ---

void __thiscall FUN_00615180(int param_1,int param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_00401430(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    return;
  }
  if (*(int *)(param_1 + 0xc) < param_2) {
    FUN_005e2820(param_2);
  }
  *(int *)(param_1 + 8) = param_2;
  return;
}



// --- FUN_006151d0 @ 006151d0 (148 bytes) ---

int __thiscall FUN_006151d0(int param_1,uint param_2,int *param_3)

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
  if (-1 < iVar2) {
    while( true ) {
      iVar2 = *param_3;
      uVar1 = **(uint **)(*(int *)(param_1 + 0xc) + iVar2 * 4);
      if (uVar1 == param_2) {
        *(int *)(param_1 + 4) = iVar2;
        return *param_3;
      }
      if (iVar2 == iVar5) break;
      iVar4 = iVar2;
      if (uVar1 < param_2) {
        iVar4 = iVar3;
        iVar5 = iVar2;
      }
      iVar2 = iVar4 + iVar5 >> 1;
      *param_3 = iVar2;
      if (iVar5 == iVar4) {
        return -1;
      }
      iVar3 = iVar4;
      if (iVar2 < 0) {
        return -1;
      }
    }
    if (uVar1 < param_2) {
      *param_3 = *param_3 + 1;
    }
  }
  return -1;
}



// --- FUN_00615270 @ 00615270 (65 bytes) ---

undefined4 * __thiscall FUN_00615270(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8d7cc;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_006152c0 @ 006152c0 (141 bytes) ---

void __fastcall FUN_006152c0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf93e0;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 8);
  ExceptionList = &local_10;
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
  FUN_00615370(0);
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00615333 @ 00615333 (13 bytes) ---

undefined * Catch_All_00615333(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_00615340;
}



// --- FUN_00615370 @ 00615370 (73 bytes) ---

void __thiscall FUN_00615370(int param_1,int param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_00401430(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    return;
  }
  if (*(int *)(param_1 + 0xc) < param_2) {
    FUN_00615080(param_2);
  }
  *(int *)(param_1 + 8) = param_2;
  return;
}



// --- FUN_006153c0 @ 006153c0 (131 bytes) ---

int * __thiscall FUN_006153c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)FUN_00401370(8);
  piVar3 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar3 = piVar1;
  }
  *piVar3 = param_2;
  FUN_006151d0(param_2,&param_2);
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x10) == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 0x10;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_00615080(iVar2);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  for (iVar2 = *(int *)(param_1 + 0x10) + -2; param_2 <= iVar2; iVar2 = iVar2 + -1) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar2 * 4 + 4) =
         *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar2 * 4);
  }
  *(int **)(*(int *)(param_1 + 0xc) + param_2 * 4) = piVar3;
  return piVar3;
}



// --- FUN_00615450 @ 00615450 (223 bytes) ---

uint __thiscall FUN_00615450(undefined4 *param_1,uint param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  if ((int)param_1[3] < 1) {
    return 0;
  }
  uVar4 = param_2 % (uint)param_1[3];
  puVar2 = *(undefined4 **)(param_1[2] + uVar4 * 4);
  ExceptionList = &local_10;
  local_14 = param_1;
  if (puVar2 == (undefined4 *)0x0) {
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00401370(0x18);
    local_8 = 0;
    local_14 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = &PTR_FUN_00c8d838;
      puVar2[2] = &PTR_FUN_00c8d7e4;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      FUN_00615080(0);
    }
    *(undefined4 **)(param_1[2] + uVar4 * 4) = puVar2;
  }
  local_8 = 0xffffffff;
  iVar3 = FUN_006151d0(param_2,&local_14);
  if ((iVar3 < 0) ||
     (puVar1 = *(uint **)(puVar2[3] + (int)local_14 * 4),
     uVar4 = (*puVar1 != param_2) - 1 & (uint)puVar1, uVar4 == 0)) {
    uVar4 = FUN_006153c0(param_2);
  }
  ExceptionList = local_10;
  return uVar4;
}



// --- FUN_00615530 @ 00615530 (163 bytes) ---

void __fastcall FUN_00615530(int param_1)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bf93f8;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 8);
  ExceptionList = &local_10;
  while( true ) {
    do {
      local_8 = 0xffffffff;
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        FUN_00615370(0);
        ExceptionList = local_10;
        return;
      }
    } while (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) == 0);
    iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 4);
    if (iVar1 != 0) break;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
  }
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FUN_004fbb70();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_004fbb70();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar1);
}



// --- Catch_All@006155bc @ 006155bc (13 bytes) ---

undefined * Catch_All_006155bc(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_006155c9;
}



// --- FUN_006155f0 @ 006155f0 (74 bytes) ---

void __fastcall FUN_006155f0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf943b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c8d83c;
  local_8 = 0;
  FUN_006152c0();
  FUN_00615050();
  ExceptionList = local_10;
  return;
}



// --- FUN_00615640 @ 00615640 (94 bytes) ---

undefined4 * __thiscall FUN_00615640(undefined4 *param_1,byte param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf943b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c8d83c;
  local_8 = 0;
  FUN_006152c0();
  FUN_00615050();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  ExceptionList = local_10;
  return param_1;
}



