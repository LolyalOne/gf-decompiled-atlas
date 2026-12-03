// === GrandFantasia.exe FULL DECOMPILE batch_0315.c (funcs 12561..12600 / 52225) ===

// --- FUN_006c96a0 @ 006c96a0 (11 bytes) ---

void FUN_006c96a0(void)

{
  DAT_00d779e4 = 0;
  return;
}



// --- FUN_006c96b0 @ 006c96b0 (9 bytes) ---

void FUN_006c96b0(void)

{
  FUN_009bb810();
  return;
}



// --- FUN_006c96d0 @ 006c96d0 (9 bytes) ---

void FUN_006c96d0(void)

{
  FUN_009bbd10();
  return;
}



// --- FUN_006c96e0 @ 006c96e0 (806 bytes) ---

ushort FUN_006c96e0(int param_1,float param_2,int *param_3)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int *piVar6;
  short *psVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  short local_214 [6];
  undefined1 local_208 [500];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00230;
  local_10 = ExceptionList;
  fVar4 = (float)DAT_00d71354;
  param_3 = (int *)((float)param_3 / (float)DAT_00d71358);
  ExceptionList = &local_10;
  local_14 = FUN_004d95b0(0xc4);
  local_8 = 0;
  if (local_14 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_0047cc50(0,1,1,1,1,4,1,2,1);
  }
  local_8 = 0xffffffff;
  local_14 = FUN_004d95b0(0xf0);
  local_8 = 1;
  if (local_14 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_0047d530(uVar5);
  }
  local_214[1] = 2;
  local_214[4] = 2;
  local_8 = 0xffffffff;
  local_214[0] = 0;
  local_214[2] = 1;
  local_214[3] = 1;
  local_214[5] = 3;
  _memset(local_208,0,500);
  iVar10 = param_1 + -1;
  psVar7 = local_214;
  if (0 < iVar10) {
    do {
      psVar7[6] = *psVar7 + 4;
      psVar7[7] = psVar7[1] + 4;
      psVar7[8] = psVar7[2] + 4;
      psVar7[9] = psVar7[3] + 4;
      psVar7[10] = psVar7[4] + 4;
      psVar7[0xb] = psVar7[5] + 4;
      psVar7 = psVar7 + 6;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  FUN_0047c180(param_1 * 4,param_1 * 2,local_214);
  iVar10 = FUN_0047cb30(0);
  if (0 < param_1 * 4) {
    iVar11 = (param_1 * 4 - 1U >> 2) + 1;
    puVar9 = (undefined4 *)(iVar10 + 8);
    fVar2 = 0.0;
    do {
      iVar11 = iVar11 + -1;
      puVar9[-2] = fVar2;
      puVar9[-1] = 0;
      *puVar9 = 0;
      fVar3 = fVar2 + param_2 / fVar4;
      puVar9[1] = fVar3;
      puVar9[7] = fVar3;
      puVar9[2] = 0;
      puVar9[3] = 0;
      puVar9[6] = 0;
      puVar9[9] = 0;
      puVar9[4] = fVar2;
      puVar9[5] = param_3;
      puVar9[8] = param_3;
      puVar9 = puVar9 + 0xc;
      fVar2 = fVar3;
    } while (iVar11 != 0);
  }
  piVar8 = (int *)FUN_004d95b0(0x20);
  local_8 = 2;
  param_3 = piVar8;
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *piVar8 = (int)NiVertexColorProperty::vftable;
    *(undefined2 *)(piVar8 + 7) = 8;
  }
  local_8 = 0xffffffff;
  if (piVar8 != (int *)0x0) {
    *(ushort *)(piVar8 + 7) = *(ushort *)(piVar8 + 7) & 0xffd7 | 0x10;
    FUN_0045c070(piVar8);
  }
  FUN_009be620(10,0,1,0);
  puVar9 = (undefined4 *)FUN_009be780(0x30);
  FUN_0045c070(*puVar9);
  FUN_009f43a0(&param_3,piVar6);
  if (param_3 != (int *)0x0) {
    LOCK();
    iVar10 = param_3[1] + -1;
    param_3[1] = iVar10;
    UNLOCK();
    if (iVar10 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  FUN_0047c900(0,&DAT_00d383a4);
  FUN_0045b550(0,1);
  FUN_0047beb0();
  FUN_0045b9f0();
  LOCK();
  piVar6[1] = piVar6[1] + 1;
  UNLOCK();
  uVar1 = *(ushort *)(DAT_00d71340 + 0xd2);
  local_8 = 3;
  param_3 = piVar6;
  if (*(ushort *)(DAT_00d71340 + 0xd0) <= uVar1) {
    FUN_004fbdc0((uint)*(ushort *)(DAT_00d71340 + 0xd6) + (uint)uVar1);
  }
  FUN_0060d6b0(uVar1,&param_3);
  local_8 = 0xffffffff;
  LOCK();
  iVar10 = piVar6[1] + -1;
  piVar6[1] = iVar10;
  UNLOCK();
  if (iVar10 == 0) {
    (**(code **)(*piVar6 + 4))();
  }
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_006c9a10 @ 006c9a10 (451 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_006c9a10(int param_1,char *param_2,float *param_3)

{
  float fVar1;
  char cVar2;
  float fVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  int *piVar9;
  
  iVar6 = DAT_00d71340;
  pcVar4 = param_2;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  uVar5 = (int)pcVar4 - (int)(param_2 + 1);
  if ((param_1 == -1) || ((int)(uint)*(ushort *)(DAT_00d71340 + 0xd2) <= param_1)) {
    param_1 = FUN_006c96e0(uVar5,_DAT_00c8e0b0,_DAT_00c93814);
    if (param_3 == (float *)0x0) {
      return param_1;
    }
    piVar9 = *(int **)(*(int *)(iVar6 + 0xcc) + param_1 * 4);
    fVar3 = (float)DAT_00d71358;
    fVar1 = param_3[1];
    piVar9[0x15] = (int)(*param_3 / (float)DAT_00d71354);
    piVar9[0x16] = (int)(fVar1 / fVar3);
    piVar9[0x17] = 0;
    (**(code **)(*piVar9 + 100))(0,0);
  }
  else {
    piVar9 = *(int **)(*(int *)(DAT_00d71340 + 0xcc) + param_1 * 4);
  }
  if (piVar9 != (int *)0x0) {
    iVar6 = FUN_0047c720(0);
    uVar7 = (int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2;
    if (uVar7 <= uVar5) {
      uVar5 = uVar7;
    }
    pfVar8 = (float *)FUN_0047cbe0(0,0);
    FUN_009be620(10,0,1,0);
    uVar7 = 0;
    if (uVar5 != 0) {
      do {
        iVar6 = FUN_009be780((int)param_2[uVar7]);
        fVar3 = _DAT_00d3e020;
        uVar7 = uVar7 + 1;
        fVar1 = *(float *)(iVar6 + 0xc);
        *pfVar8 = *(float *)(iVar6 + 8) * _DAT_00d3e020;
        pfVar8[1] = fVar1 * fVar3;
        fVar1 = *(float *)(iVar6 + 0xc);
        pfVar8[2] = *(float *)(iVar6 + 0x10) * fVar3;
        pfVar8[3] = fVar1 * fVar3;
        fVar1 = *(float *)(iVar6 + 0x14);
        pfVar8[4] = *(float *)(iVar6 + 8) * fVar3;
        pfVar8[5] = fVar3 * fVar1;
        fVar1 = *(float *)(iVar6 + 0x14);
        pfVar8[6] = *(float *)(iVar6 + 0x10) * fVar3;
        pfVar8[7] = fVar3 * fVar1;
        pfVar8 = pfVar8 + 8;
      } while (uVar7 < uVar5);
    }
    FUN_009f3600(piVar9);
  }
  return param_1;
}



// --- FUN_006c9be0 @ 006c9be0 (31 bytes) ---

undefined4 * __thiscall FUN_006c9be0(undefined4 *param_1,byte param_2)

{
  *param_1 = IUIBridge::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006c9c10 @ 006c9c10 (18 bytes) ---

undefined4 * __fastcall FUN_006c9c10(undefined4 *param_1)

{
  FUN_0054b8f0();
  *param_1 = CDX9RendererHC::vftable;
  return param_1;
}



// --- FUN_006c9c50 @ 006c9c50 (13 bytes) ---

void FUN_006c9c50(undefined4 param_1)

{
  DAT_00d3e028 = param_1;
  return;
}



// --- FUN_006c9c60 @ 006c9c60 (48 bytes) ---

void FUN_006c9c60(undefined1 param_1)

{
  if ((&DAT_00d76ba8)[DAT_00d3e028] != 0) {
    (**(code **)(*DAT_00d76ba0 + 0x30))(DAT_00d76ba0,param_1);
    DAT_00d76ba4 = param_1;
  }
  return;
}



// --- FUN_006c9c90 @ 006c9c90 (102 bytes) ---

void __fastcall FUN_006c9c90(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *param_1 = CHardwareCursor::vftable;
  piVar1 = DAT_00d76bf8;
  if (DAT_00d76bf8 != (int *)0x0) {
    LOCK();
    iVar2 = DAT_00d76bf8[1] + -1;
    DAT_00d76bf8[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    DAT_00d76bf8 = (int *)0x0;
  }
  DAT_00d3e028 = 0x14;
  DAT_00d3e02c = 0x14;
  uVar3 = 0;
  do {
    piVar1 = *(int **)((int)&DAT_00d76ba8 + uVar3);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)((int)&DAT_00d76ba8 + uVar3) = 0;
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x50);
  return;
}



// --- FUN_006c9d00 @ 006c9d00 (54 bytes) ---

void FUN_006c9d00(void)

{
  if (((&DAT_00d76ba8)[DAT_00d3e02c] != 0) && ((&DAT_00d76ba8)[DAT_00d3e028] != 0)) {
    (**(code **)(*DAT_00d76ba0 + 0x30))(DAT_00d76ba0,1);
    DAT_00d76ba4 = 1;
  }
  return;
}



// --- FUN_006c9d40 @ 006c9d40 (107 bytes) ---

void FUN_006c9d40(void)

{
  if ((DAT_00d3e028 != DAT_00d3e02c) && ((&DAT_00d76ba8)[DAT_00d3e028] != 0)) {
    DAT_00d3e02c = DAT_00d3e028;
    (**(code **)(*DAT_00d76ba0 + 0x28))
              (DAT_00d76ba0,*(undefined4 *)(DAT_00d3e028 * 0xc + 0xd3e034),
               *(undefined4 *)(DAT_00d3e028 * 0xc + 0xd3e038),(&DAT_00d76ba8)[DAT_00d3e028]);
    if ((&DAT_00d76ba8)[DAT_00d3e028] != 0) {
      (**(code **)(*DAT_00d76ba0 + 0x30))(DAT_00d76ba0,1);
      DAT_00d76ba4 = 1;
    }
  }
  return;
}



// --- FUN_006c9db0 @ 006c9db0 (25 bytes) ---

void FUN_006c9db0(void)

{
  DAT_00d3e028 = 0;
  DAT_00d3e02c = 0x14;
  FUN_006c9d40();
  return;
}



// --- FUN_006c9dd0 @ 006c9dd0 (130 bytes) ---

undefined4 * __fastcall FUN_006c9dd0(undefined4 *param_1)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *param_1 = CHardwareCursor::vftable;
  piVar1 = *(int **)(DAT_00d71340 + 0xc);
  if (piVar1 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    for (puVar4 = (undefined *)(**(code **)(*piVar1 + 8))(); puVar4 != (undefined *)0x0;
        puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_00d72168) {
        bVar2 = 1;
        goto LAB_006c9e08;
      }
    }
    bVar2 = 0;
LAB_006c9e08:
    uVar3 = -(uint)bVar2 & (uint)piVar1;
  }
  DAT_00d76ba0 = *(int **)(uVar3 + 0xac);
  puVar5 = &DAT_00d76ba8;
  iVar6 = 0x14;
  do {
    (**(code **)(*DAT_00d76ba0 + 0x90))(DAT_00d76ba0,0x20,0x20,0x15,3,puVar5,0);
    puVar5 = puVar5 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return param_1;
}



// --- FUN_006c9e60 @ 006c9e60 (215 bytes) ---

void FUN_006c9e60(void)

{
  int *piVar1;
  int iVar2;
  void *_Src;
  int iVar3;
  int iVar4;
  void *_Dst;
  undefined4 local_18;
  void *local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_10 = DAT_00d76bf8[0x11];
  iVar3 = 0;
  local_c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_8 = 0;
  do {
    iVar4 = 0;
    iVar2 = (**(code **)(*(int *)(&DAT_00d76ba8)[local_8] + 0x34))
                      ((int *)(&DAT_00d76ba8)[local_8],&local_18,0,0);
    _Dst = local_14;
    if (iVar2 == 0) {
      do {
        _Src = (void *)FUN_0046fec0(iVar3,iVar4 + local_c,0,0);
        _memcpy_s(_Dst,0x80,_Src,0x80);
        iVar4 = iVar4 + 1;
        _Dst = (void *)((int)_Dst + 0x80);
      } while (iVar4 < 0x20);
      (**(code **)(*(int *)(&DAT_00d76ba8)[local_8] + 0x38))((int *)(&DAT_00d76ba8)[local_8]);
    }
    piVar1 = DAT_00d76bf8;
    local_8 = local_8 + 1;
    iVar3 = iVar3 + 0x20;
    if ((local_8 & 7) == 0) {
      iVar3 = 0;
      local_c = local_c + 0x20;
    }
  } while (local_8 < 0x14);
  if (DAT_00d76bf8 != (int *)0x0) {
    LOCK();
    iVar3 = DAT_00d76bf8[1] + -1;
    DAT_00d76bf8[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    DAT_00d76bf8 = (int *)0x0;
  }
  return;
}



// --- FUN_006c9f40 @ 006c9f40 (537 bytes) ---

void FUN_006c9f40(void)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0025f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_14 = FUN_00455150("SystemCursors.dds");
  local_8 = 0;
  piVar3 = (int *)FUN_0046a960(&local_14,&DAT_00d384b8,0,0);
  piVar4 = DAT_00d76bf8;
  if (DAT_00d76bf8 != piVar3) {
    if (DAT_00d76bf8 != (int *)0x0) {
      LOCK();
      iVar5 = DAT_00d76bf8[1] + -1;
      DAT_00d76bf8[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    DAT_00d76bf8 = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  iVar5 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar2 = *(undefined2 *)(local_14 + -2);
    piVar4 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  (**(code **)(*DAT_00d76bf8 + 0x50))();
  if ((DAT_00d76bf8 != (int *)0x0) && (DAT_00d76bf8[0x11] != 0)) {
    iVar5 = FUN_004d95b0(0x70);
    piVar4 = DAT_00d76bf8;
    local_8 = 1;
    if (iVar5 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      uVar10 = 1;
      uVar9 = 1;
      puVar8 = &DAT_00d390f8;
      uVar6 = (**(code **)(*DAT_00d76bf8 + 0x4c))(&DAT_00d390f8,1,1);
      uVar7 = (**(code **)(*piVar4 + 0x48))(uVar6);
      piVar4 = (int *)FUN_00470430(uVar7,uVar6,puVar8,uVar9,uVar10);
    }
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
    local_8 = 2;
    piVar3 = (int *)FUN_00470dc0();
    iVar5 = (**(code **)(*piVar3 + 0x14))(DAT_00d76bf8[0x11],piVar4 + 2,piVar4,0);
    if (iVar5 != 0) {
      uVar6 = FUN_0046aa30(piVar4,&DAT_00d384b8,1);
      FUN_0045c950(uVar6);
      FUN_006c9e60();
    }
    DAT_00d3e028 = 0;
    DAT_00d3e02c = 0x14;
    FUN_006c9d40();
    if ((&DAT_00d76ba8)[DAT_00d3e028] != 0) {
      (**(code **)(*DAT_00d76ba0 + 0x30))(DAT_00d76ba0,1);
      DAT_00d76ba4 = 1;
    }
    local_8 = 0xffffffff;
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar5 = piVar4[1] + -1;
      piVar4[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006ca160 @ 006ca160 (44 bytes) ---

undefined4 * __thiscall FUN_006ca160(undefined4 *param_1,byte param_2)

{
  *param_1 = CDX9RendererHC::vftable;
  FUN_0054bf30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x9b0);
  }
  return param_1;
}



// --- FUN_006ca190 @ 006ca190 (30 bytes) ---

undefined4 __thiscall FUN_006ca190(undefined4 param_1,byte param_2)

{
  FUN_006c9c90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006ca1c0 @ 006ca1c0 (34 bytes) ---

void __thiscall FUN_006ca1c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*(int *)(param_1 + 0x10) + 0x28))(param_2,param_3);
  return;
}



// --- FUN_006ca1f0 @ 006ca1f0 (42 bytes) ---

void __thiscall
FUN_006ca1f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  (**(code **)(*(int *)(param_1 + 0x10) + 0x30))(param_2,param_3,param_4,param_5);
  return;
}



// --- FUN_006ca230 @ 006ca230 (42 bytes) ---

undefined4 FUN_006ca230(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*(int *)(DAT_00d75948 + 0x10) + 0x28))(param_1,param_2);
  return 1;
}



// --- FUN_006ca290 @ 006ca290 (145 bytes) ---

undefined4 FUN_006ca290(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_00604250(param_1);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  FUN_005ec360();
  cVar1 = FUN_005ec040(4);
  if (cVar1 == '\0') {
    iVar3 = (**(code **)(*piVar2 + 4))();
    if (iVar3 == 0x33) {
      FUN_00611530();
    }
    else if (iVar3 == 0x43) goto LAB_006ca2fa;
    return 1;
  }
  iVar3 = (**(code **)(*piVar2 + 4))();
  if (iVar3 != 0x43) {
    FUN_00611940(param_1,0,0);
    return 1;
  }
LAB_006ca2fa:
  (**(code **)(*(int *)(DAT_00d75948 + 0x10) + 0x20))(param_1);
  return 1;
}



// --- FUN_006ca330 @ 006ca330 (139 bytes) ---

undefined4 FUN_006ca330(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_00604250(param_1);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  FUN_005ec360();
  cVar1 = FUN_005ec040(4);
  if (cVar1 == '\0') {
    iVar3 = (**(code **)(*piVar2 + 4))();
    if (iVar3 == 0x33) {
      FUN_00611530();
    }
    else if (iVar3 == 0x43) goto LAB_006ca37e;
    FUN_00611940(param_1,0,0);
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 4))();
    if (iVar3 == 0x43) {
LAB_006ca37e:
      (**(code **)(*(int *)(DAT_00d75948 + 0x10) + 0x20))(param_1);
      return 1;
    }
  }
  return 1;
}



// --- FUN_006ca400 @ 006ca400 (26 bytes) ---

undefined4 FUN_006ca400(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x9c))(param_2);
  return 1;
}



// --- FUN_006ca420 @ 006ca420 (26 bytes) ---

undefined4 FUN_006ca420(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0xa0))(param_2);
  return 1;
}



// --- FUN_006ca440 @ 006ca440 (5 bytes) ---

undefined1 FUN_006ca440(void)

{
  return 0;
}



// --- FUN_006ca450 @ 006ca450 (5 bytes) ---

undefined1 FUN_006ca450(void)

{
  return 0;
}



// --- FUN_006ca460 @ 006ca460 (5 bytes) ---

undefined1 FUN_006ca460(void)

{
  return 0;
}



// --- FUN_006ca470 @ 006ca470 (5 bytes) ---

undefined1 FUN_006ca470(void)

{
  return 0;
}



// --- FUN_006ca480 @ 006ca480 (5 bytes) ---

undefined1 FUN_006ca480(void)

{
  return 0;
}



// --- FUN_006ca490 @ 006ca490 (5 bytes) ---

undefined1 FUN_006ca490(void)

{
  return 0;
}



// --- FUN_006ca4a0 @ 006ca4a0 (3 bytes) ---

undefined1 FUN_006ca4a0(void)

{
  return 0;
}



// --- FUN_006ca4b0 @ 006ca4b0 (3 bytes) ---

undefined1 FUN_006ca4b0(void)

{
  return 0;
}



// --- FUN_006ca4c0 @ 006ca4c0 (15 bytes) ---

undefined1 FUN_006ca4c0(void)

{
  FUN_006c9c50(0xd);
  return 1;
}



// --- FUN_006ca4d0 @ 006ca4d0 (15 bytes) ---

undefined1 FUN_006ca4d0(void)

{
  FUN_006c9c50(0xd);
  return 1;
}



// --- FUN_006ca4e0 @ 006ca4e0 (15 bytes) ---

undefined1 FUN_006ca4e0(void)

{
  FUN_006c9c50(0xc);
  return 1;
}



// --- FUN_006ca4f0 @ 006ca4f0 (15 bytes) ---

undefined1 FUN_006ca4f0(void)

{
  FUN_006c9c50(0xc);
  return 1;
}



// --- FUN_006ca500 @ 006ca500 (5 bytes) ---

undefined1 FUN_006ca500(void)

{
  return 0;
}



// --- FUN_006ca510 @ 006ca510 (148 bytes) ---

uint FUN_006ca510(void)

{
  uint uVar1;
  undefined4 local_8;
  
  local_8 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(5,&local_8);
  local_8 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_8);
  local_8 = 0x71;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_8);
  local_8 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_8);
  local_8 = 0x71;
  uVar1 = (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_8);
  return uVar1 & 0xffffff00;
}



// --- FUN_006ca5b0 @ 006ca5b0 (5 bytes) ---

undefined1 FUN_006ca5b0(void)

{
  return 0;
}



