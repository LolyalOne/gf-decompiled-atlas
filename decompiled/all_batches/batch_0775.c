// === GrandFantasia.exe FULL DECOMPILE batch_0775.c (funcs 30961..31000 / 52225) ===

// --- FUN_00bd26e0 @ 00bd26e0 (187 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd26e0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_8 [4];
  undefined4 uStack_4;
  
  uStack_4 = 0xbd26ea;
  param_1[1] = 2;
  if (*param_1 < 5) {
    if (param_1[2] != 0) {
      FUN_00bc1370(param_1[2]);
    }
    puVar1 = (undefined4 *)FUN_00bc13f0(5,".\\crypto\\asn1\\a_int.c",0x15b);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      *(undefined1 *)(puVar1 + 1) = 0;
    }
  }
  if (param_1[2] == 0) {
    FUN_00bbf3d0(0xd,0x76,0x41,0,0);
    return 0;
  }
  if (param_2 < 0) {
    param_2 = -param_2;
    param_1[1] = 0x102;
  }
  uVar2 = 0;
  do {
    if (param_2 == 0) break;
    auStack_8[uVar2] = (char)param_2;
    uVar2 = uVar2 + 1;
    param_2 = param_2 >> 8;
  } while (uVar2 < 4);
  iVar3 = 0;
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    *(undefined1 *)(iVar3 + param_1[2]) = auStack_8[uVar2];
    iVar3 = iVar3 + 1;
  }
  *param_1 = iVar3;
  return 1;
}



// --- FUN_00bd27a0 @ 00bd27a0 (75 bytes) ---

int FUN_00bd27a0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00bbfc10(param_1[2],*param_1,param_2);
  if (iVar1 == 0) {
    FUN_00bbf3d0(0xd,0x77,0x69,0,0);
    return 0;
  }
  if (param_1[1] == 0x102) {
    FUN_00bc0220(iVar1,1);
  }
  return iVar1;
}



// --- FUN_00bd27f0 @ 00bd27f0 (194 bytes) ---

int * FUN_00bd27f0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = param_2;
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)FUN_00bcfe80(2);
  }
  if (piVar1 != (int *)0x0) {
    iVar2 = 2;
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar2 = 0x102;
    }
    piVar1[1] = iVar2;
    iVar2 = FUN_00bc00d0(param_1);
    if (iVar2 != 0) {
      iVar2 = ((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3) + 1;
    }
    if (*piVar1 < iVar2 + 4) {
      iVar2 = FUN_00bc1460(piVar1[2],iVar2 + 4,".\\crypto\\asn1\\a_int.c",0x1a9);
      if (iVar2 == 0) {
        uVar3 = 0x41;
        goto LAB_00bd2869;
      }
      piVar1[2] = iVar2;
    }
    iVar2 = FUN_00bbfd00(param_1,piVar1[2]);
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      *(undefined1 *)piVar1[2] = 0;
      *piVar1 = 1;
    }
    return piVar1;
  }
  uVar3 = 0x3a;
LAB_00bd2869:
  FUN_00bbf3d0(0xd,0x8b,uVar3,0,0);
  if (piVar1 != param_2) {
    FUN_00bcfd10(piVar1);
  }
  return (int *)0x0;
}



// --- FUN_00bd28c0 @ 00bd28c0 (356 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

size_t * FUN_00bd28c0(int *param_1,int *param_2,size_t param_3)

{
  byte *pbVar1;
  byte bVar2;
  size_t *psVar3;
  undefined1 *_Dst;
  size_t sVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  if ((param_1 == (int *)0x0) || (psVar3 = (size_t *)*param_1, psVar3 == (size_t *)0x0)) {
    psVar3 = (size_t *)FUN_00bcfe80(2);
    if (psVar3 == (size_t *)0x0) {
      return (size_t *)0x0;
    }
    psVar3[1] = 2;
  }
  pbVar5 = (byte *)*param_2;
  pbVar1 = pbVar5 + param_3;
  _Dst = (undefined1 *)FUN_00bc13f0(param_3 + 1,".\\crypto\\asn1\\a_int.c",199);
  if (_Dst == (undefined1 *)0x0) {
    FUN_00bbf3d0(0xd,0xc2,0x41,0,0);
    if ((psVar3 != (size_t *)0x0) && ((param_1 == (int *)0x0 || ((size_t *)*param_1 != psVar3)))) {
      FUN_00bcfd10(psVar3);
    }
    return (size_t *)0x0;
  }
  if (param_3 == 0) {
    psVar3[1] = 2;
  }
  else if ((*pbVar5 & 0x80) == 0) {
    psVar3[1] = 2;
    if ((*pbVar5 == 0) && (param_3 != 1)) {
      pbVar5 = pbVar5 + 1;
      param_3 = param_3 - 1;
    }
    _memcpy(_Dst,pbVar5,param_3);
  }
  else {
    psVar3[1] = 0x102;
    if ((*pbVar5 == 0xff) && (param_3 != 1)) {
      pbVar5 = pbVar5 + 1;
      param_3 = param_3 - 1;
    }
    pbVar5 = pbVar5 + (param_3 - 1);
    pbVar6 = _Dst + (param_3 - 1);
    bVar2 = *pbVar5;
    sVar4 = param_3;
    while (bVar2 == 0) {
      if (sVar4 == 0) goto LAB_00bd29a4;
      pbVar5 = pbVar5 + -1;
      *pbVar6 = 0;
      pbVar6 = pbVar6 + -1;
      sVar4 = sVar4 - 1;
      bVar2 = *pbVar5;
    }
    if (sVar4 == 0) {
LAB_00bd29a4:
      *_Dst = 1;
      _Dst[param_3] = 0;
      param_3 = param_3 + 1;
    }
    else {
      *pbVar6 = ~*pbVar5 + 1;
      while (sVar4 = sVar4 - 1, 0 < (int)sVar4) {
        pbVar6 = pbVar6 + -1;
        pbVar5 = pbVar5 + -1;
        *pbVar6 = ~*pbVar5;
      }
    }
  }
  if (psVar3[2] != 0) {
    FUN_00bc1370(psVar3[2]);
  }
  psVar3[2] = (size_t)_Dst;
  *psVar3 = param_3;
  if (param_1 != (int *)0x0) {
    *param_1 = (int)psVar3;
  }
  *param_2 = (int)pbVar1;
  return psVar3;
}



// --- FUN_00bd2a30 @ 00bd2a30 (317 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

size_t * FUN_00bd2a30(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  size_t *psVar4;
  undefined4 uVar5;
  void *_Dst;
  size_t local_c;
  int local_8 [2];
  
  piVar1 = param_1;
  local_8[1] = 0xbd2a3a;
  if ((param_1 == (int *)0x0) || (psVar4 = (size_t *)*param_1, psVar4 == (size_t *)0x0)) {
    psVar4 = (size_t *)FUN_00bcfe80(2);
    if (psVar4 == (size_t *)0x0) {
      return (size_t *)0x0;
    }
    psVar4[1] = 2;
  }
  piVar2 = param_2;
  param_1 = (int *)*param_2;
  cVar3 = FUN_00bcfed0(&param_1,&local_c,local_8,local_8 + 1,param_3);
  if (cVar3 < '\0') {
    uVar5 = 0x66;
  }
  else if (local_8[0] == 2) {
    _Dst = (void *)FUN_00bc13f0(local_c + 1,".\\crypto\\asn1\\a_int.c",0x131);
    if (_Dst != (void *)0x0) {
      psVar4[1] = 2;
      if (local_c != 0) {
        if ((*(char *)param_1 == '\0') && (local_c != 1)) {
          param_1 = (int *)((int)param_1 + 1);
          local_c = local_c - 1;
        }
        _memcpy(_Dst,param_1,local_c);
        param_1 = (int *)((int)param_1 + local_c);
      }
      if (psVar4[2] != 0) {
        FUN_00bc1370(psVar4[2]);
      }
      psVar4[2] = (size_t)_Dst;
      *psVar4 = local_c;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)psVar4;
      }
      *piVar2 = (int)param_1;
      return psVar4;
    }
    uVar5 = 0x41;
  }
  else {
    uVar5 = 0x73;
  }
  FUN_00bbf3d0(0xd,0x96,uVar5,0,0);
  if ((psVar4 != (size_t *)0x0) && ((piVar1 == (int *)0x0 || ((size_t *)*piVar1 != psVar4)))) {
    FUN_00bcfd10(psVar4);
  }
  return (size_t *)0x0;
}



// --- FUN_00bd2b70 @ 00bd2b70 (265 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bd2b70(size_t *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  undefined1 uVar3;
  byte *pbVar4;
  undefined1 *_Dst;
  byte *pbVar5;
  int iVar6;
  size_t sVar7;
  int iVar8;
  
  uVar3 = 0;
  iVar6 = 0;
  if (param_1 == (size_t *)0x0) {
    return 0;
  }
  uVar2 = param_1[1];
  sVar7 = *param_1;
  if (sVar7 == 0) {
    iVar8 = 1;
  }
  else {
    bVar1 = *(byte *)param_1[2];
    if ((uVar2 & 0x100) == 0) {
      if (0x7f < bVar1) {
        iVar6 = 1;
        uVar3 = 0;
      }
    }
    else if (bVar1 < 0x81) {
      if (bVar1 == 0x80) {
        iVar8 = 1;
        if (1 < (int)sVar7) {
          do {
            if (((byte *)param_1[2])[iVar8] != 0) goto LAB_00bd2bc7;
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)sVar7);
        }
        uVar3 = 0;
      }
    }
    else {
LAB_00bd2bc7:
      iVar6 = 1;
      uVar3 = 0xff;
    }
    iVar8 = sVar7 + iVar6;
  }
  if (param_2 != (int *)0x0) {
    _Dst = (undefined1 *)*param_2;
    if (iVar6 != 0) {
      *_Dst = uVar3;
      _Dst = _Dst + 1;
    }
    sVar7 = *param_1;
    if (sVar7 == 0) {
      *_Dst = 0;
      *param_2 = *param_2 + iVar8;
      return iVar8;
    }
    if ((uVar2 & 0x100) == 0) {
      _memcpy(_Dst,(void *)param_1[2],sVar7);
      *param_2 = *param_2 + iVar8;
      return iVar8;
    }
    pbVar5 = _Dst + (sVar7 - 1);
    pbVar4 = (byte *)((sVar7 - 1) + param_1[2]);
    bVar1 = *pbVar4;
    while (bVar1 == 0) {
      pbVar4 = pbVar4 + -1;
      *pbVar5 = 0;
      pbVar5 = pbVar5 + -1;
      sVar7 = sVar7 - 1;
      bVar1 = *pbVar4;
    }
    *pbVar5 = ~*pbVar4 + 1;
    while (sVar7 = sVar7 - 1, 0 < (int)sVar7) {
      pbVar5 = pbVar5 + -1;
      pbVar4 = pbVar4 + -1;
      *pbVar5 = ~*pbVar4;
    }
    *param_2 = *param_2 + iVar8;
  }
  return iVar8;
}



// --- FUN_00bd2c80 @ 00bd2c80 (163 bytes) ---

undefined4 FUN_00bd2c80(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = param_2;
  iVar2 = FUN_00bcc2f0(*param_2);
  if (iVar2 == 0x390) {
    iVar2 = FUN_00bd38c0(puVar1,&param_2);
    puVar1 = param_2;
    param_2 = (undefined4 *)FUN_00bd3950(param_1,iVar2,param_2,param_4);
    if (iVar2 != 0) {
      FUN_00bdb460(iVar2);
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00bd83f0(puVar1);
    }
    if (param_2 != (undefined4 *)0x0) {
      if (param_3 == 0) {
        return 1;
      }
LAB_00bd2cec:
      uVar3 = FUN_00bdba60(param_1,param_3,param_4);
      return uVar3;
    }
  }
  else {
    if (param_3 != 0) goto LAB_00bd2cec;
    iVar2 = FUN_00bcb090(param_1,&DAT_00c455b4);
    if (0 < iVar2) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_00bd2d30 @ 00bd2d30 (146 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd2d30(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int local_4;
  
  local_4 = 0;
  if (param_2 == 1) {
    if (param_3 != 0) {
      return 1;
    }
    FUN_00bdb560(param_4,0,0,&local_4);
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 3) {
        *param_4 = 0x40;
        return 1;
      }
      return 0xfffffffe;
    }
    if (param_3 != 0) {
      return 1;
    }
    FUN_00bdb540(param_4,&local_4);
  }
  if (local_4 != 0) {
    uVar1 = FUN_00bcc230(6,5,0);
    FUN_00bd8460(local_4,uVar1);
  }
  return 1;
}



// --- FUN_00bd2dd0 @ 00bd2dd0 (619 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bd2dd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_8;
  undefined4 *local_4;
  
  puVar1 = param_4;
  local_4 = (undefined4 *)0xbd2dda;
  uVar6 = 0xffffffff;
  iVar2 = FUN_00bcc2f0(*param_4);
  if (iVar2 != 0x390) {
    FUN_00bbf3d0(4,0x9c,0x9b,0,0);
    return 0xffffffff;
  }
  piVar3 = (int *)FUN_00bd38c0(puVar1,&local_4);
  puVar1 = local_4;
  if (piVar3 == (int *)0x0) {
    FUN_00bbf3d0(4,0x9c,0x95,0,0);
    goto LAB_00bd301c;
  }
  if ((undefined4 *)piVar3[1] == (undefined4 *)0x0) {
    local_4 = (undefined4 *)FUN_00bcc090();
  }
  else {
    iVar2 = FUN_00bcc2f0(*(undefined4 *)piVar3[1]);
    if (iVar2 != 0x38f) {
      FUN_00bbf3d0(4,0x9c,0x99,0,0);
      goto LAB_00bd301c;
    }
    if (puVar1 == (undefined4 *)0x0) {
      FUN_00bbf3d0(4,0x9c,0x9a,0,0);
      goto LAB_00bd301c;
    }
    uVar4 = FUN_00bcc2f0(*puVar1);
    uVar4 = FUN_00bcc290(uVar4);
    local_4 = (undefined4 *)FUN_00bd1f00(uVar4);
    if (local_4 == (undefined4 *)0x0) {
      FUN_00bbf3d0(4,0x9c,0x97,0,0);
      goto LAB_00bd301c;
    }
  }
  if ((undefined4 *)*piVar3 == (undefined4 *)0x0) {
    local_8 = FUN_00bcc090();
  }
  else {
    uVar4 = FUN_00bcc2f0(*(undefined4 *)*piVar3);
    uVar4 = FUN_00bcc290(uVar4);
    local_8 = FUN_00bd1f00(uVar4);
    if (local_8 == 0) {
      FUN_00bbf3d0(4,0x9c,0x98,0,0);
      goto LAB_00bd301c;
    }
  }
  if (piVar3[2] == 0) {
    iVar2 = 0x14;
  }
  else {
    iVar2 = FUN_00bd2670(piVar3[2]);
    if (iVar2 < 0) {
      FUN_00bbf3d0(4,0x9c,0x96,0,0);
      goto LAB_00bd301c;
    }
  }
  if ((piVar3[3] == 0) || (iVar5 = FUN_00bd2670(piVar3[3]), iVar5 == 1)) {
    iVar5 = FUN_00bdb2d0(param_1,&param_4,local_8,0,param_6);
    if ((((iVar5 != 0) && (iVar5 = FUN_00bcd630(param_4,6,0xffffffff,0x1001,6,0), 0 < iVar5)) &&
        (iVar2 = FUN_00bcd630(param_4,6,0x18,0x1002,iVar2,0), 0 < iVar2)) &&
       (iVar2 = FUN_00bcd630(param_4,6,0xf8,0x1005,0,local_4), 0 < iVar2)) {
      uVar6 = 2;
    }
  }
  else {
    FUN_00bbf3d0(4,0x9c,0x8b,0,0);
  }
LAB_00bd301c:
  FUN_00bdb460(piVar3);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00bd83f0(puVar1);
  }
  return uVar6;
}



// --- FUN_00bd3040 @ 00bd3040 (643 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bd3040(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  iVar4 = param_1;
  local_4 = 0xbd304a;
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = FUN_00bcd630(uVar6,6,0xffffffff,0x1006,0,&local_4);
  if (iVar1 < 1) {
    return 0;
  }
  if ((local_4 == 1) || (local_4 != 6)) {
    return 2;
  }
  iVar1 = 0;
  local_14 = 0;
  uVar2 = FUN_00bccfe0(uVar6);
  local_8 = 0;
  uVar3 = FUN_00be3490(iVar4);
  iVar4 = FUN_00bcd630(uVar6,6,0xf8,0x1008,0,&local_10);
  if (iVar4 < 1) goto LAB_00bd329b;
  iVar4 = FUN_00bcd630(uVar6,6,0x18,0x1007,0,&param_1);
  if (iVar4 == 0) goto LAB_00bd329b;
  if (param_1 == -1) {
    param_1 = FUN_00bcd310(uVar3);
  }
  else if (param_1 == -2) {
    iVar4 = FUN_00bcd310(uVar3);
    param_1 = FUN_00bd2110(uVar2);
    param_1 = param_1 + (-2 - iVar4);
    iVar4 = FUN_00bd1f40(uVar2);
    if ((iVar4 - 1U & 7) == 0) {
      param_1 = param_1 + -1;
    }
  }
  piVar5 = (int *)FUN_00bdb490();
  if (piVar5 == (int *)0x0) goto LAB_00bd329b;
  if (param_1 == 0x14) {
LAB_00bd3170:
    iVar4 = FUN_00bcd340(uVar3);
    if (iVar4 != 0x40) {
      iVar4 = FUN_00bd8450();
      *piVar5 = iVar4;
      if (iVar4 == 0) goto LAB_00bd3292;
      FUN_00bd84e0(iVar4,uVar3);
    }
    iVar4 = FUN_00bcd340(local_10);
    if (iVar4 == 0x40) {
LAB_00bd320b:
      uVar6 = FUN_00bdb480(&local_14);
      iVar7 = FUN_00bdb040(piVar5,uVar6);
      iVar4 = param_5;
      if (iVar7 != 0) {
        if (param_5 != 0) {
          iVar7 = FUN_00bcfcb0(local_14);
          if (iVar7 == 0) goto LAB_00bd3285;
          uVar6 = FUN_00bcc230(0x390,0x10,iVar7);
          FUN_00bd8460(iVar4,uVar6);
        }
        uVar6 = FUN_00bcc230(0x390,0x10,local_14);
        FUN_00bd8460(param_4,uVar6);
        local_14 = 0;
        local_8 = 3;
      }
    }
    else {
      local_c = 0;
      iVar1 = FUN_00bd8450();
      FUN_00bd84e0(iVar1,local_10);
      uVar6 = FUN_00bd83e0(&local_c);
      iVar4 = FUN_00bdb040(iVar1,uVar6);
      if (iVar4 != 0) {
        iVar4 = FUN_00bd8450();
        piVar5[1] = iVar4;
        if (iVar4 != 0) {
          uVar6 = FUN_00bcc230(0x38f,0x10,local_c);
          FUN_00bd8460(piVar5[1],uVar6);
          goto LAB_00bd320b;
        }
      }
    }
LAB_00bd3285:
    if (iVar1 != 0) {
      FUN_00bd83f0(iVar1);
    }
  }
  else {
    iVar4 = FUN_00bd2440();
    piVar5[2] = iVar4;
    if (iVar4 != 0) {
      iVar4 = FUN_00bd26e0(iVar4,param_1);
      if (iVar4 != 0) goto LAB_00bd3170;
    }
  }
LAB_00bd3292:
  FUN_00bdb460(piVar5);
LAB_00bd329b:
  if (local_14 != 0) {
    FUN_00bcfd10(local_14);
  }
  return local_8;
}



// --- FUN_00bd32d0 @ 00bd32d0 (98 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd32d0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = FUN_00bdb520(*(undefined4 *)(param_2 + 0x14),&local_4);
  if (0 < iVar1) {
    uVar2 = FUN_00bcc230(6,5,0,local_4,iVar1);
    iVar1 = FUN_00bdbe30(param_1,uVar2);
    if (iVar1 != 0) {
      return 1;
    }
    FUN_00bc1370(local_4);
  }
  return 0;
}



// --- FUN_00bd3340 @ 00bd3340 (111 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd3340(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0xbd334a;
  iVar1 = FUN_00bdbde0(0,&local_4,&local_8,0,param_2);
  if (iVar1 != 0) {
    iVar1 = FUN_00bdb4c0(0,&local_4,local_8);
    if (iVar1 != 0) {
      FUN_00bd1f10(param_1,6,iVar1);
      return 1;
    }
    FUN_00bbf3d0(4,0x8b,4,0,0);
  }
  return 0;
}



// --- FUN_00bd33b0 @ 00bd33b0 (71 bytes) ---

undefined4 FUN_00bd33b0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00bbfdb0(*(undefined4 *)(*(int *)(param_2 + 0x14) + 0x10),
                       *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10));
  if (iVar1 == 0) {
    iVar1 = FUN_00bbfdb0(*(undefined4 *)(*(int *)(param_2 + 0x14) + 0x14),
                         *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14));
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_00bd3470 @ 00bd3470 (110 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd3470(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = FUN_00bdb500(*(undefined4 *)(param_2 + 0x14),&local_4);
  if (0 < iVar1) {
    uVar2 = FUN_00bcc230(6,0,5,0,local_4,iVar1);
    iVar1 = FUN_00bdbbf0(param_1,uVar2);
    if (iVar1 != 0) {
      return 1;
    }
  }
  FUN_00bbf3d0(4,0x8a,0x41,0,0);
  return 0;
}



// --- FUN_00bd34e0 @ 00bd34e0 (111 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd34e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0xbd34ea;
  iVar1 = FUN_00bdbb80(0,&local_4,&local_8,0,param_2);
  if (iVar1 != 0) {
    iVar1 = FUN_00bdb4a0(0,&local_4,local_8);
    if (iVar1 != 0) {
      FUN_00bd1f10(param_1,6,iVar1);
      return 1;
    }
    FUN_00bbf3d0(4,0x93,4,0,0);
  }
  return 0;
}



// --- FUN_00bd35d0 @ 00bd35d0 (744 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd35d0(undefined4 param_1,char *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_4;
  
  iVar5 = (int)param_2;
  local_4 = 0;
  uVar6 = 0;
  if (*(int *)((int)param_2 + 0x10) != 0) {
    iVar1 = FUN_00bc00d0(*(int *)((int)param_2 + 0x10));
    uVar2 = (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
    if (uVar2 != 0) {
      uVar6 = uVar2;
    }
  }
  if (*(int *)((int)param_2 + 0x14) != 0) {
    iVar1 = FUN_00bc00d0(*(int *)((int)param_2 + 0x14));
    uVar2 = (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
    if (uVar6 < uVar2) {
      uVar6 = uVar2;
    }
  }
  if (param_4 != 0) {
    if (*(int *)((int)param_2 + 0x18) != 0) {
      iVar1 = FUN_00bc00d0(*(int *)((int)param_2 + 0x18));
      uVar2 = (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
      if (uVar6 < uVar2) {
        uVar6 = uVar2;
      }
    }
    if (*(int *)((int)param_2 + 0x1c) != 0) {
      iVar1 = FUN_00bc00d0(*(int *)((int)param_2 + 0x1c));
      uVar2 = (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
      if (uVar6 < uVar2) {
        uVar6 = uVar2;
      }
    }
    if (*(int *)((int)param_2 + 0x20) != 0) {
      iVar1 = FUN_00bc00d0(*(int *)((int)param_2 + 0x20));
      uVar2 = (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
      if (uVar6 < uVar2) {
        uVar6 = uVar2;
      }
    }
    if (*(int *)((int)param_2 + 0x24) != 0) {
      iVar1 = FUN_00bc00d0(*(int *)((int)param_2 + 0x24));
      uVar2 = (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
      if (uVar6 < uVar2) {
        uVar6 = uVar2;
      }
    }
    if (*(int *)((int)param_2 + 0x28) != 0) {
      iVar1 = FUN_00bc00d0(*(int *)((int)param_2 + 0x28));
      uVar2 = (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
      if (uVar6 < uVar2) {
        uVar6 = uVar2;
      }
    }
    if (*(int *)((int)param_2 + 0x2c) != 0) {
      iVar1 = FUN_00bc00d0(*(int *)((int)param_2 + 0x2c));
      uVar2 = (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
      if (uVar6 < uVar2) {
        uVar6 = uVar2;
      }
    }
  }
  iVar1 = FUN_00bc13f0(uVar6 + 10,".\\crypto\\rsa\\rsa_ameth.c",0xcc);
  if (iVar1 == 0) {
    FUN_00bbf3d0(4,0x92,0x41,0,0);
    return 0;
  }
  if (*(int *)((int)param_2 + 0x10) != 0) {
    local_4 = FUN_00bc00d0(*(int *)((int)param_2 + 0x10));
  }
  iVar3 = FUN_00bcaf10(param_1,param_3,0x80);
  if (iVar3 != 0) {
    if ((param_4 == 0) || (*(int *)((int)param_2 + 0x18) == 0)) {
      iVar3 = FUN_00bc3520(param_1,"Public-Key: (%d bit)\n",local_4);
      if (iVar3 < 1) goto LAB_00bd38a5;
      pcVar4 = "Modulus:";
      param_2 = "Exponent:";
    }
    else {
      iVar3 = FUN_00bc3520(param_1,"Private-Key: (%d bit)\n",local_4);
      if (iVar3 < 1) goto LAB_00bd38a5;
      pcVar4 = "modulus:";
      param_2 = "publicExponent:";
    }
    iVar3 = FUN_00bdae80(param_1,pcVar4,*(undefined4 *)(iVar5 + 0x10),iVar1,param_3);
    if (iVar3 != 0) {
      iVar3 = FUN_00bdae80(param_1,param_2,*(undefined4 *)(iVar5 + 0x14),iVar1,param_3);
      if (iVar3 != 0) {
        if (param_4 == 0) {
LAB_00bd388f:
          FUN_00bc1370(iVar1);
          return 1;
        }
        iVar3 = FUN_00bdae80(param_1,"privateExponent:",*(undefined4 *)(iVar5 + 0x18),iVar1,param_3)
        ;
        if (iVar3 != 0) {
          iVar3 = FUN_00bdae80(param_1,"prime1:",*(undefined4 *)(iVar5 + 0x1c),iVar1,param_3);
          if (iVar3 != 0) {
            iVar3 = FUN_00bdae80(param_1,"prime2:",*(undefined4 *)(iVar5 + 0x20),iVar1,param_3);
            if (iVar3 != 0) {
              iVar3 = FUN_00bdae80(param_1,"exponent1:",*(undefined4 *)(iVar5 + 0x24),iVar1,param_3)
              ;
              if (iVar3 != 0) {
                iVar3 = FUN_00bdae80(param_1,"exponent2:",*(undefined4 *)(iVar5 + 0x28),iVar1,
                                     param_3);
                if (iVar3 != 0) {
                  iVar5 = FUN_00bdae80(param_1,"coefficient:",*(undefined4 *)(iVar5 + 0x2c),iVar1,
                                       param_3);
                  if (iVar5 != 0) goto LAB_00bd388f;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00bd38a5:
  FUN_00bc1370(iVar1);
  return 0;
}



// --- FUN_00bd38c0 @ 00bd38c0 (142 bytes) ---

int FUN_00bd38c0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  puVar3 = param_2;
  *param_2 = 0;
  piVar1 = *(int **)(param_1 + 4);
  if ((piVar1 != (int *)0x0) && (*piVar1 == 0x10)) {
    param_2 = *(undefined4 **)(piVar1[1] + 8);
    iVar4 = FUN_00bdb4e0(0,&param_2,*(undefined4 *)piVar1[1]);
    if (iVar4 != 0) {
      puVar2 = *(undefined4 **)(iVar4 + 4);
      if (puVar2 != (undefined4 *)0x0) {
        piVar1 = (int *)puVar2[1];
        iVar5 = FUN_00bcc2f0(*puVar2);
        if ((iVar5 == 0x38f) && (*piVar1 == 0x10)) {
          param_2 = *(undefined4 **)(piVar1[1] + 8);
          uVar6 = FUN_00bd8520(0,&param_2,*(undefined4 *)piVar1[1]);
          *puVar3 = uVar6;
        }
      }
      return iVar4;
    }
    return 0;
  }
  return 0;
}



// --- FUN_00bd3950 @ 00bd3950 (516 bytes) ---

bool FUN_00bd3950(undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  char *pcVar3;
  
  bVar2 = false;
  if (param_2 == (int *)0x0) {
    iVar1 = FUN_00bcb090(param_1," (INVALID PSS PARAMETERS)\n");
    return 0 < iVar1;
  }
  iVar1 = FUN_00bcb090(param_1,&DAT_00c455b4);
  if (iVar1 < 1) {
    return false;
  }
  iVar1 = FUN_00bcaf10(param_1,param_4,0x80);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_00bcb090(param_1,"Hash Algorithm: ");
  if (iVar1 < 1) {
    return false;
  }
  if ((undefined4 *)*param_2 == (undefined4 *)0x0) {
    iVar1 = FUN_00bcb090(param_1,"sha1 (default)");
  }
  else {
    iVar1 = FUN_00bcfaf0(param_1,*(undefined4 *)*param_2);
  }
  if (iVar1 < 1) {
    return false;
  }
  iVar1 = FUN_00bcb090(param_1,&DAT_00c455b4);
  if (iVar1 < 1) {
    return false;
  }
  iVar1 = FUN_00bcaf10(param_1,param_4,0x80);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_00bcb090(param_1,"Mask Algorithm: ");
  if (iVar1 < 1) {
    return false;
  }
  if ((undefined4 *)param_2[1] == (undefined4 *)0x0) {
    pcVar3 = "mgf1 with sha1 (default)";
  }
  else {
    iVar1 = FUN_00bcfaf0(param_1,*(undefined4 *)param_2[1]);
    if (iVar1 < 1) {
      return false;
    }
    iVar1 = FUN_00bcb090(param_1," with ");
    if (iVar1 < 1) {
      return false;
    }
    if (param_3 != (undefined4 *)0x0) {
      iVar1 = FUN_00bcfaf0(param_1,*param_3);
      goto LAB_00bd3a83;
    }
    pcVar3 = "INVALID";
  }
  iVar1 = FUN_00bcb090(param_1,pcVar3);
LAB_00bd3a83:
  if (0 < iVar1) {
    FUN_00bcb090(param_1,&DAT_00c455b4);
    iVar1 = FUN_00bcaf10(param_1,param_4,0x80);
    if ((iVar1 != 0) && (iVar1 = FUN_00bcb090(param_1,"Salt Length: 0x"), 0 < iVar1)) {
      if (param_2[2] == 0) {
        iVar1 = FUN_00bcb090(param_1,"14 (default)");
      }
      else {
        iVar1 = FUN_00bdad80(param_1,param_2[2]);
      }
      if (0 < iVar1) {
        FUN_00bcb090(param_1,&DAT_00c455b4);
        iVar1 = FUN_00bcaf10(param_1,param_4,0x80);
        if ((iVar1 != 0) && (iVar1 = FUN_00bcb090(param_1,"Trailer Field: 0x"), 0 < iVar1)) {
          if (param_2[3] == 0) {
            iVar1 = FUN_00bcb090(param_1,"BC (default)");
          }
          else {
            iVar1 = FUN_00bdad80(param_1,param_2[3]);
          }
          if (0 < iVar1) {
            FUN_00bcb090(param_1,&DAT_00c455b4);
            bVar2 = true;
          }
        }
      }
    }
  }
  return bVar2;
}



// --- FUN_00bd3b60 @ 00bd3b60 (346 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd3b60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  int local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0xbd3b6a;
  iVar1 = FUN_00bdbde0(0,&local_4,&local_8,&local_18,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00bd8410(0,&local_14,&local_10,local_18);
  if (local_14 == 0x10) {
    local_c = local_10[2];
    iVar1 = FUN_00bd5a40(0,&local_c,*local_10);
    if (iVar1 == 0) {
      FUN_00bbf3d0(10,0x75,0x68,0,0);
      return 0;
    }
  }
  else {
    if ((local_14 != 5) && (local_14 != -1)) {
      FUN_00bbf3d0(10,0x75,0x69,0,0);
      return 0;
    }
    iVar1 = FUN_00bd56a0();
    if (iVar1 == 0) {
      FUN_00bbf3d0(10,0x75,0x41,0,0);
      return 0;
    }
  }
  iVar2 = FUN_00bd2530(0,&local_4,local_8);
  if (iVar2 == 0) {
    FUN_00bbf3d0(10,0x75,0x68,0);
  }
  else {
    iVar3 = FUN_00bd27a0(iVar2,0);
    *(int *)(iVar1 + 0x18) = iVar3;
    if (iVar3 != 0) {
      FUN_00bd2410(iVar2);
      FUN_00bd1f10(param_1,0x74,iVar1);
      return 1;
    }
    FUN_00bbf3d0(10,0x75,0x6c,0,0);
    FUN_00bd2410(iVar2);
  }
  if (iVar1 != 0) {
    FUN_00bd55c0(iVar1);
  }
  return 0;
}



// --- FUN_00bd3cc0 @ 00bd3cc0 (208 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd3cc0(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int local_4;
  
  iVar3 = *(int *)(param_2 + 0x14);
  piVar5 = (int *)0x0;
  local_4 = 0;
  if ((((*(int *)(param_2 + 0x18) == 0) || (*(int *)(iVar3 + 0xc) == 0)) ||
      (*(int *)(iVar3 + 0x10) == 0)) || (*(int *)(iVar3 + 0x14) == 0)) {
    uVar4 = 0xffffffff;
LAB_00bd3d4b:
    *(undefined4 *)(iVar3 + 8) = 0;
    iVar3 = FUN_00bd5a80(iVar3,&local_4);
    if (0 < iVar3) {
      uVar4 = FUN_00bcc230(0x74,uVar4,piVar5,local_4,iVar3);
      iVar3 = FUN_00bdbe30(param_1,uVar4);
      if (iVar3 != 0) {
        return 1;
      }
      goto LAB_00bd3d1a;
    }
  }
  else {
    piVar1 = (int *)FUN_00bcfd40();
    iVar2 = FUN_00bd5aa0(iVar3,piVar1 + 2);
    *piVar1 = iVar2;
    if (0 < iVar2) {
      uVar4 = 0x10;
      piVar5 = piVar1;
      goto LAB_00bd3d4b;
    }
  }
  FUN_00bbf3d0(10,0x76,0x41,0,0);
LAB_00bd3d1a:
  if (local_4 != 0) {
    FUN_00bc1370(local_4);
  }
  if (piVar5 != (int *)0x0) {
    FUN_00bcfd10(piVar5);
  }
  return 0;
}



// --- FUN_00bd3ff0 @ 00bd3ff0 (243 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd3ff0(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_4;
  
  iVar4 = 0;
  local_4 = 0;
  piVar1 = (int *)FUN_00bcfd40();
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_00bd5aa0(*(undefined4 *)(param_2 + 0x14),piVar1 + 2);
    *piVar1 = iVar2;
    if (0 < iVar2) {
      piVar1[1] = 0x10;
      iVar4 = FUN_00bd27f0(*(undefined4 *)(*(int *)(param_2 + 0x14) + 0x1c),0);
      if (iVar4 == 0) {
        FUN_00bbf3d0(10,0x74,0x6d,0,0);
      }
      else {
        uVar3 = FUN_00bd2590(iVar4,&local_4);
        FUN_00bd2410(iVar4);
        uVar3 = FUN_00bcc230(0x74,0,0x10,piVar1,local_4,uVar3);
        iVar2 = FUN_00bdbbf0(param_1,uVar3);
        if (iVar2 != 0) {
          return 1;
        }
      }
      goto LAB_00bd40a7;
    }
  }
  FUN_00bbf3d0(10,0x74,0x41,0,0);
LAB_00bd40a7:
  if (local_4 != 0) {
    FUN_00bc1370(local_4);
  }
  if (piVar1 != (int *)0x0) {
    FUN_00bcfd10(piVar1);
  }
  if (iVar4 != 0) {
    FUN_00bd2410(iVar4);
  }
  return 0;
}



// --- FUN_00bd4200 @ 00bd4200 (95 bytes) ---

undefined4 FUN_00bd4200(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00bbfdb0(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc),
                       *(undefined4 *)(*(int *)(param_2 + 0x14) + 0xc));
  if (iVar1 == 0) {
    iVar1 = FUN_00bbfdb0(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10),
                         *(undefined4 *)(*(int *)(param_2 + 0x14) + 0x10));
    if (iVar1 == 0) {
      iVar1 = FUN_00bbfdb0(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14),
                           *(undefined4 *)(*(int *)(param_2 + 0x14) + 0x14));
      if (iVar1 == 0) {
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00bd43c0 @ 00bd43c0 (329 bytes) ---

uint FUN_00bd43c0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  puVar2 = param_3;
  if (param_3 == (undefined4 *)0x0) {
    iVar3 = FUN_00bcb090(param_1,&DAT_00c455b4);
    return (uint)(0 < iVar3);
  }
  uVar1 = *param_3;
  param_3 = (undefined4 *)param_3[2];
  piVar4 = (int *)FUN_00bd5a20(0,&param_3,uVar1);
  if (piVar4 != (int *)0x0) {
    uVar8 = 0;
    uVar7 = 0;
    if (*piVar4 != 0) {
      iVar3 = FUN_00bc00d0(*piVar4);
      uVar5 = (int)(iVar3 + 7 + (iVar3 + 7 >> 0x1f & 7U)) >> 3;
      if (uVar5 != 0) {
        uVar7 = uVar5;
      }
    }
    if (piVar4[1] != 0) {
      iVar3 = FUN_00bc00d0(piVar4[1]);
      uVar5 = (int)(iVar3 + 7 + (iVar3 + 7 >> 0x1f & 7U)) >> 3;
      if (uVar7 < uVar5) {
        uVar7 = uVar5;
      }
    }
    iVar3 = FUN_00bc13f0(uVar7 + 10,".\\crypto\\dsa\\dsa_ameth.c",0x237);
    if (iVar3 == 0) {
      FUN_00bbf3d0(10,0x7d,0x41,0,0);
      FUN_00bdbea0(piVar4);
      return 0;
    }
    iVar6 = FUN_00bcb2b0(param_1,&DAT_00c455b4,1);
    if (iVar6 == 1) {
      iVar6 = FUN_00bdae80(param_1,"r:   ",*piVar4,iVar3,param_4);
      if (iVar6 != 0) {
        iVar6 = FUN_00bdae80(param_1,"s:   ",piVar4[1],iVar3,param_4);
        if (iVar6 != 0) {
          uVar8 = 1;
        }
      }
    }
    FUN_00bc1370(iVar3);
    FUN_00bdbea0(piVar4);
    return uVar8;
  }
  uVar7 = FUN_00bdba60(param_1,puVar2,param_4);
  return uVar7;
}



// --- FUN_00bd4510 @ 00bd4510 (186 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd4510(undefined4 param_1,int *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0xbd451a;
  if (param_2 != (int *)&DAT_00000001) {
    if (param_2 == (int *)0x3) {
      *param_4 = 0x40;
      return 2;
    }
    return 0xfffffffe;
  }
  if (param_3 != 0) {
    return 1;
  }
  FUN_00bdb560(param_4,0,&param_2,&local_4);
  if (((param_2 != (int *)0x0) && (*param_2 != 0)) && (iVar1 = FUN_00bcc2f0(*param_2), iVar1 != 0))
  {
    uVar2 = FUN_00bcd340(param_1);
    iVar1 = FUN_00bd7e00(&local_8,iVar1,uVar2);
    if (iVar1 != 0) {
      uVar2 = FUN_00bcc230(local_8,0xffffffff,0);
      FUN_00bd8460(local_4,uVar2);
      return 1;
    }
  }
  return 0xffffffff;
}



// --- FUN_00bd45d0 @ 00bd45d0 (541 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

bool FUN_00bd45d0(undefined4 param_1,char *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int local_8;
  
  iVar6 = (int)param_2;
  bVar8 = false;
  if (param_4 == 2) {
    local_8 = *(int *)((int)param_2 + 0x1c);
    iVar5 = *(int *)((int)param_2 + 0x18);
  }
  else {
    local_8 = 0;
    if (param_4 < 1) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)((int)param_2 + 0x18);
    }
  }
  if (param_4 == 2) {
    param_2 = "Private-Key";
  }
  else {
    param_2 = "Public-Key";
    if (param_4 != 1) {
      param_2 = "DSA-Parameters";
    }
  }
  uVar7 = 0;
  if (*(int *)(iVar6 + 0xc) != 0) {
    iVar1 = FUN_00bc00d0(*(int *)(iVar6 + 0xc));
    uVar2 = (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
    if (uVar2 != 0) {
      uVar7 = uVar2;
    }
  }
  if (*(int *)(iVar6 + 0x10) != 0) {
    iVar1 = FUN_00bc00d0(*(int *)(iVar6 + 0x10));
    uVar2 = (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
    if (uVar7 < uVar2) {
      uVar7 = uVar2;
    }
  }
  if (*(int *)(iVar6 + 0x14) != 0) {
    iVar1 = FUN_00bc00d0(*(int *)(iVar6 + 0x14));
    uVar2 = (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
    if (uVar7 < uVar2) {
      uVar7 = uVar2;
    }
  }
  if (local_8 != 0) {
    iVar1 = FUN_00bc00d0(local_8);
    uVar2 = (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
    if (uVar7 < uVar2) {
      uVar7 = uVar2;
    }
  }
  if (iVar5 != 0) {
    iVar1 = FUN_00bc00d0(iVar5);
    uVar2 = (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
    if (uVar7 < uVar2) {
      uVar7 = uVar2;
    }
  }
  iVar1 = FUN_00bc13f0(uVar7 + 10,".\\crypto\\dsa\\dsa_ameth.c",0x1ce);
  if (iVar1 == 0) {
    FUN_00bbf3d0(10,0x68,0x41,0,0);
    return false;
  }
  if (local_8 != 0) {
    iVar3 = FUN_00bcaf10(param_1,param_3,0x80);
    if (iVar3 == 0) goto LAB_00bd47d8;
    uVar4 = FUN_00bc00d0(*(undefined4 *)(iVar6 + 0xc));
    iVar3 = FUN_00bc3520(param_1,"%s: (%d bit)\n",param_2,uVar4);
    if (iVar3 < 1) goto LAB_00bd47d8;
  }
  iVar3 = FUN_00bdae80(param_1,"priv:",local_8,iVar1,param_3);
  if ((((iVar3 != 0) && (iVar5 = FUN_00bdae80(param_1,"pub: ",iVar5,iVar1,param_3), iVar5 != 0)) &&
      (iVar5 = FUN_00bdae80(param_1,"P:   ",*(undefined4 *)(iVar6 + 0xc),iVar1,param_3), iVar5 != 0)
      ) && (iVar5 = FUN_00bdae80(param_1,"Q:   ",*(undefined4 *)(iVar6 + 0x10),iVar1,param_3),
           iVar5 != 0)) {
    iVar6 = FUN_00bdae80(param_1,"G:   ",*(undefined4 *)(iVar6 + 0x14),iVar1,param_3);
    bVar8 = iVar6 != 0;
  }
LAB_00bd47d8:
  FUN_00bc1370(iVar1);
  return bVar8;
}



// --- FUN_00bd4910 @ 00bd4910 (29 bytes) ---

void FUN_00bd4910(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 8) + 0x34);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00bd4922. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  FUN_00bd4930();
  return;
}



// --- FUN_00bd4930 @ 00bd4930 (1184 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd4930(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int local_48;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = 0xbd493a;
  local_48 = 0;
  iVar2 = FUN_00bc4af0();
  if (iVar2 != 0) {
    FUN_00bc4b70(iVar2);
    puVar3 = (undefined4 *)FUN_00bc4a90(iVar2);
    puVar4 = (undefined4 *)FUN_00bc4a90(iVar2);
    uVar5 = FUN_00bc4a90(iVar2);
    iVar6 = FUN_00bc4a90(iVar2);
    if (iVar6 != 0) {
      iVar6 = (param_2 + 1) / 2;
      if (*(int *)(param_1 + 0x10) == 0) {
        iVar7 = FUN_00bc0080();
        *(int *)(param_1 + 0x10) = iVar7;
        if (iVar7 == 0) goto LAB_00bd4aeb;
      }
      if (*(int *)(param_1 + 0x18) == 0) {
        iVar7 = FUN_00bc0080();
        *(int *)(param_1 + 0x18) = iVar7;
        if (iVar7 == 0) goto LAB_00bd4aeb;
      }
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar7 = FUN_00bc0080();
        *(int *)(param_1 + 0x14) = iVar7;
        if (iVar7 == 0) goto LAB_00bd4aeb;
      }
      if (*(int *)(param_1 + 0x1c) == 0) {
        iVar7 = FUN_00bc0080();
        *(int *)(param_1 + 0x1c) = iVar7;
        if (iVar7 == 0) goto LAB_00bd4aeb;
      }
      if (*(int *)(param_1 + 0x20) == 0) {
        iVar7 = FUN_00bc0080();
        *(int *)(param_1 + 0x20) = iVar7;
        if (iVar7 == 0) goto LAB_00bd4aeb;
      }
      if (*(int *)(param_1 + 0x24) == 0) {
        iVar7 = FUN_00bc0080();
        *(int *)(param_1 + 0x24) = iVar7;
        if (iVar7 == 0) goto LAB_00bd4aeb;
      }
      if (*(int *)(param_1 + 0x28) == 0) {
        iVar7 = FUN_00bc0080();
        *(int *)(param_1 + 0x28) = iVar7;
        if (iVar7 == 0) goto LAB_00bd4aeb;
      }
      if (*(int *)(param_1 + 0x2c) == 0) {
        iVar7 = FUN_00bc0080();
        *(int *)(param_1 + 0x2c) = iVar7;
        if (iVar7 == 0) goto LAB_00bd4aeb;
      }
      FUN_00bbfe50(*(undefined4 *)(param_1 + 0x14),param_3);
      iVar7 = FUN_00bdbf80(*(undefined4 *)(param_1 + 0x1c),iVar6,0,0,0,param_4);
      while (iVar7 != 0) {
        uVar8 = FUN_00bc02f0();
        iVar7 = FUN_00bc4e30(uVar5,*(undefined4 *)(param_1 + 0x1c),uVar8);
        if ((iVar7 == 0) ||
           (iVar7 = FUN_00bc5d60(puVar4,uVar5,*(undefined4 *)(param_1 + 0x14),iVar2), iVar7 == 0))
        break;
        if ((puVar4[1] == 1) && ((*(int *)*puVar4 == 1 && (puVar4[3] == 0)))) {
          iVar7 = FUN_00bdbf30(param_4,3,0);
          if (iVar7 != 0) goto LAB_00bd4b33;
          break;
        }
        iVar7 = FUN_00bdbf30(param_4,2,local_48);
        local_48 = local_48 + 1;
        if (iVar7 == 0) break;
        iVar7 = FUN_00bdbf80(*(undefined4 *)(param_1 + 0x1c),iVar6,0,0,0,param_4);
      }
    }
  }
  goto LAB_00bd4aeb;
  while( true ) {
    iVar7 = FUN_00bdbf30(param_4,2,local_48);
    local_48 = local_48 + 1;
    if (iVar7 == 0) break;
LAB_00bd4b33:
    uVar9 = 0;
    do {
      iVar7 = FUN_00bdbf80(*(undefined4 *)(param_1 + 0x20),param_2 - iVar6,0,0,0,param_4);
      if (iVar7 == 0) goto LAB_00bd4aeb;
      iVar7 = FUN_00bbfdb0(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
    } while ((iVar7 == 0) && (uVar9 = uVar9 + 1, uVar9 < 3));
    if (uVar9 == 3) {
      uVar5 = 0;
      FUN_00bbf3d0(4,0x81,0x78,0,0);
      goto LAB_00bd4b02;
    }
    uVar8 = FUN_00bc02f0();
    iVar7 = FUN_00bc4e30(uVar5,*(undefined4 *)(param_1 + 0x20),uVar8);
    if ((iVar7 == 0) ||
       (iVar7 = FUN_00bc5d60(puVar4,uVar5,*(undefined4 *)(param_1 + 0x14),iVar2), iVar7 == 0))
    break;
    if ((puVar4[1] == 1) && ((*(int *)*puVar4 == 1 && (puVar4[3] == 0)))) {
      iVar6 = FUN_00bdbf30(param_4,3,1);
      if (iVar6 != 0) {
        iVar6 = FUN_00bbfdb0(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
        if (iVar6 < 0) {
          uVar8 = *(undefined4 *)(param_1 + 0x1c);
          *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
          *(undefined4 *)(param_1 + 0x20) = uVar8;
        }
        iVar6 = FUN_00bc5140(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x1c),
                             *(undefined4 *)(param_1 + 0x20),iVar2);
        if (iVar6 != 0) {
          uVar8 = FUN_00bc02f0();
          iVar6 = FUN_00bc4e30(puVar4,*(undefined4 *)(param_1 + 0x1c),uVar8);
          if (iVar6 != 0) {
            uVar8 = FUN_00bc02f0();
            iVar6 = FUN_00bc4e30(uVar5,*(undefined4 *)(param_1 + 0x20),uVar8);
            if ((iVar6 != 0) && (iVar6 = FUN_00bc5140(puVar3,puVar4,uVar5,iVar2), iVar6 != 0)) {
              if ((*(uint *)(param_1 + 0x3c) & 0x100) == 0) {
                local_3c = *puVar3;
                local_38 = puVar3[1];
                local_34 = puVar3[2];
                local_30 = puVar3[3];
                local_2c = puVar3[4] & 0xfffffffe | local_2c & 1 | 6;
                puVar3 = &local_3c;
              }
              iVar6 = FUN_00bc5e00(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x14),
                                   puVar3,iVar2);
              if (iVar6 != 0) {
                if ((*(uint *)(param_1 + 0x3c) & 0x100) == 0) {
                  puVar1 = *(undefined4 **)(param_1 + 0x18);
                  puVar3 = &local_28;
                  local_28 = *puVar1;
                  local_24 = puVar1[1];
                  local_20 = puVar1[2];
                  local_1c = puVar1[3];
                  local_18 = puVar1[4] & 0xfffffffe | local_18 & 1 | 6;
                }
                else {
                  puVar3 = *(undefined4 **)(param_1 + 0x18);
                }
                iVar6 = FUN_00bc8a30(0,*(undefined4 *)(param_1 + 0x24),puVar3,puVar4,iVar2);
                if ((iVar6 != 0) &&
                   (iVar6 = FUN_00bc8a30(0,*(undefined4 *)(param_1 + 0x28),puVar3,uVar5,iVar2),
                   iVar6 != 0)) {
                  if ((*(uint *)(param_1 + 0x3c) & 0x100) == 0) {
                    puVar4 = *(undefined4 **)(param_1 + 0x1c);
                    puVar3 = &local_14;
                    local_14 = *puVar4;
                    local_10 = puVar4[1];
                    local_c = puVar4[2];
                    local_8 = puVar4[3];
                    local_4 = puVar4[4] & 0xfffffffe | local_4 & 1 | 6;
                  }
                  else {
                    puVar3 = *(undefined4 **)(param_1 + 0x1c);
                  }
                  iVar6 = FUN_00bc5e00(*(undefined4 *)(param_1 + 0x2c),
                                       *(undefined4 *)(param_1 + 0x20),puVar3,iVar2);
                  if (iVar6 != 0) {
                    uVar5 = 1;
                    goto LAB_00bd4b02;
                  }
                }
              }
            }
          }
        }
      }
      break;
    }
  }
LAB_00bd4aeb:
  FUN_00bbf3d0(4,0x81,3,0,0);
  uVar5 = 0;
LAB_00bd4b02:
  if (iVar2 != 0) {
    FUN_00bc4a20(iVar2);
    FUN_00bc4a60(iVar2);
  }
  return uVar5;
}



// --- FUN_00bd4ec0 @ 00bd4ec0 (699 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bd4ec0(int param_1,byte *param_2,undefined4 param_3,int param_4,int param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  byte *pbVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined1 local_18 [20];
  undefined4 uStack_4;
  
  uStack_4 = 0xbd4eca;
  uVar13 = 0;
  pbVar12 = (byte *)0x0;
  if (param_5 == 0) {
    param_5 = param_4;
  }
  uVar6 = FUN_00bcd310(param_4);
  if ((int)uVar6 < 0) {
    return 0;
  }
  uVar14 = uVar6;
  if (((param_6 != 0xffffffff) && (uVar14 = param_6, param_6 != 0xfffffffe)) && ((int)param_6 < -2))
  {
    FUN_00bbf3d0(4,0x94,0x88,0,0);
    return 0;
  }
  cVar4 = FUN_00bc00d0(*(undefined4 *)(param_1 + 0x10));
  bVar5 = cVar4 - 1U & 7;
  iVar7 = FUN_00bbf7c0(param_1);
  if (bVar5 == 0) {
    *param_2 = 0;
    param_2 = param_2 + 1;
    iVar7 = iVar7 + -1;
  }
  if (uVar14 == 0xfffffffe) {
    uVar14 = (iVar7 - uVar6) - 2;
  }
  else if (iVar7 < (int)(uVar6 + 2 + uVar14)) {
    uVar13 = 0x6e;
    goto LAB_00bd4f6f;
  }
  if (0 < (int)uVar14) {
    pbVar12 = (byte *)FUN_00bc13f0(uVar14,".\\crypto\\rsa\\rsa_pss.c",0xf2);
    if (pbVar12 == (byte *)0x0) {
      uVar13 = 0x41;
LAB_00bd4f6f:
      FUN_00bbf3d0(4,0x94,uVar13,0,0);
      return 0;
    }
    iVar8 = FUN_00bbf950(pbVar12,uVar14);
    if (iVar8 < 1) goto LAB_00bd5164;
  }
  iVar8 = (iVar7 - uVar6) + -1;
  FUN_00bcbf60(local_18);
  iVar9 = FUN_00bcbb80(local_18,param_4,0);
  if ((((iVar9 != 0) && (iVar9 = FUN_00bcbd10(local_18,&DAT_00cc7038,8), iVar9 != 0)) &&
      ((iVar9 = FUN_00bcbd10(local_18,param_3,uVar6), iVar9 != 0 &&
       ((uVar14 == 0 || (iVar9 = FUN_00bcbd10(local_18,pbVar12,uVar14), iVar9 != 0)))))) &&
     (iVar9 = FUN_00bcbb00(local_18,param_2 + iVar8,0), iVar9 != 0)) {
    FUN_00bcbd20(local_18);
    iVar8 = FUN_00bc9960(param_2,iVar8,param_2 + iVar8,uVar6,param_5);
    if (iVar8 == 0) {
      iVar8 = (iVar7 - uVar6) - uVar14;
      param_2[iVar8 + -2] = param_2[iVar8 + -2] ^ 1;
      puVar11 = (uint *)(param_2 + iVar8 + -1);
      if (0 < (int)uVar14) {
        iVar9 = 0;
        if ((0x1f < uVar14) &&
           ((pbVar12 + (uVar14 - 1) < puVar11 || (param_2 + uVar14 + iVar8 + -2 < pbVar12)))) {
          uVar6 = uVar14 & 0x8000001f;
          if ((int)uVar6 < 0) {
            uVar6 = (uVar6 - 1 | 0xffffffe0) + 1;
          }
          puVar10 = (uint *)(pbVar12 + 0x10);
          do {
            iVar9 = iVar9 + 0x20;
            uVar1 = puVar10[-3];
            uVar2 = puVar10[-2];
            uVar3 = puVar10[-1];
            *puVar11 = puVar10[-4] ^ *puVar11;
            puVar11[1] = uVar1 ^ puVar11[1];
            puVar11[2] = uVar2 ^ puVar11[2];
            puVar11[3] = uVar3 ^ puVar11[3];
            uVar1 = puVar10[1];
            uVar2 = puVar10[2];
            uVar3 = puVar10[3];
            puVar11[4] = *puVar10 ^ puVar11[4];
            puVar11[5] = uVar1 ^ puVar11[5];
            puVar11[6] = uVar2 ^ puVar11[6];
            puVar11[7] = uVar3 ^ puVar11[7];
            puVar11 = puVar11 + 8;
            puVar10 = puVar10 + 8;
          } while (iVar9 < (int)(uVar14 - uVar6));
        }
        for (; iVar9 < (int)uVar14; iVar9 = iVar9 + 1) {
          *(byte *)puVar11 = (byte)*puVar11 ^ pbVar12[iVar9];
          puVar11 = (uint *)((int)puVar11 + 1);
        }
      }
      if (bVar5 != 0) {
        *param_2 = *param_2 & (byte)(0xff >> (8 - bVar5 & 0x1f));
      }
      uVar13 = 1;
      param_2[iVar7 + -1] = 0xbc;
    }
  }
LAB_00bd5164:
  if (pbVar12 != (byte *)0x0) {
    FUN_00bc1370(pbVar12);
  }
  return uVar13;
}



// --- FUN_00bd5180 @ 00bd5180 (999 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bd5180(int param_1,undefined4 param_2,int param_3,int param_4,byte *param_5,uint param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  undefined4 uVar16;
  undefined4 local_64;
  undefined1 local_58 [24];
  byte abStack_40 [64];
  
  abStack_40[0x3c] = 0x8a;
  abStack_40[0x3d] = 0x51;
  abStack_40[0x3e] = 0xbd;
  abStack_40[0x3f] = 0;
  local_64 = 0;
  FUN_00bcbf60(local_58);
  if (param_4 == 0) {
    param_4 = param_3;
  }
  uVar7 = FUN_00bcd310(param_3);
  if ((int)uVar7 < 0) goto LAB_00bd5423;
  uVar14 = uVar7;
  if (((param_6 != 0xffffffff) && (uVar14 = param_6, param_6 != 0xfffffffe)) && ((int)param_6 < -2))
  {
    FUN_00bbf3d0(4,0x95,0x88,0,0);
    goto LAB_00bd5423;
  }
  param_6 = uVar14;
  cVar5 = FUN_00bc00d0(*(undefined4 *)(param_1 + 0x10));
  bVar6 = cVar5 - 1U & 7;
  iVar8 = FUN_00bbf7c0(param_1);
  if ((*param_5 & (byte)(0xff << bVar6)) != 0) {
    FUN_00bbf3d0(4,0x95,0x85,0,0);
    goto LAB_00bd5423;
  }
  if (bVar6 == 0) {
    param_5 = param_5 + 1;
    iVar8 = iVar8 + -1;
  }
  if (iVar8 < (int)(uVar7 + 2 + param_6)) {
    FUN_00bbf3d0(4,0x95,0x6d,0,0);
    goto LAB_00bd5423;
  }
  if (param_5[iVar8 + -1] != 0xbc) {
    FUN_00bbf3d0(4,0x95,0x86,0,0);
    goto LAB_00bd5423;
  }
  iVar8 = iVar8 - uVar7;
  uVar14 = iVar8 - 1;
  pbVar15 = param_5 + uVar14;
  puVar9 = (uint *)FUN_00bc13f0(uVar14,".\\crypto\\rsa\\rsa_pss.c",0x88);
  if (puVar9 == (uint *)0x0) {
    FUN_00bbf3d0(4,0x95,0x41,0,0);
    goto LAB_00bd5423;
  }
  iVar10 = FUN_00bc9960(puVar9,uVar14,pbVar15,uVar7,param_4);
  if (iVar10 < 0) goto LAB_00bd5417;
  param_4 = 0;
  if (0 < (int)uVar14) {
    if ((0x1f < uVar14) &&
       ((param_4 = 0, param_5 + iVar8 + -2 < puVar9 ||
        ((byte *)((int)puVar9 + iVar8 + -2) < param_5)))) {
      uVar11 = uVar14 & 0x8000001f;
      if ((int)uVar11 < 0) {
        uVar11 = (uVar11 - 1 | 0xffffffe0) + 1;
      }
      param_4 = 0;
      puVar12 = puVar9;
      do {
        puVar1 = (uint *)(param_5 + (-0x20 - (int)puVar9) + (int)(puVar12 + 8));
        uVar2 = puVar1[1];
        uVar3 = puVar1[2];
        uVar4 = puVar1[3];
        *puVar12 = *puVar1 ^ *puVar12;
        puVar12[1] = uVar2 ^ puVar12[1];
        puVar12[2] = uVar3 ^ puVar12[2];
        puVar12[3] = uVar4 ^ puVar12[3];
        puVar1 = (uint *)(param_5 + param_4 + 0x10);
        uVar2 = puVar1[1];
        uVar3 = puVar1[2];
        uVar4 = puVar1[3];
        param_4 = param_4 + 0x20;
        puVar12[4] = *puVar1 ^ puVar12[4];
        puVar12[5] = uVar2 ^ puVar12[5];
        puVar12[6] = uVar3 ^ puVar12[6];
        puVar12[7] = uVar4 ^ puVar12[7];
        puVar12 = puVar12 + 8;
      } while (param_4 < (int)(uVar14 - uVar11));
    }
    if (param_4 < (int)uVar14) {
      iVar10 = uVar14 - param_4;
      pbVar13 = (byte *)(param_4 + (int)puVar9);
      do {
        *pbVar13 = *pbVar13 ^ pbVar13[(int)param_5 - (int)puVar9];
        iVar10 = iVar10 + -1;
        pbVar13 = pbVar13 + 1;
      } while (iVar10 != 0);
    }
  }
  if (bVar6 != 0) {
    *(byte *)puVar9 = (byte)*puVar9 & (byte)(0xff >> (8 - bVar6 & 0x1f));
  }
  iVar10 = 0;
  if ((byte)*puVar9 == 0) {
    do {
      if (iVar8 + -2 <= iVar10) break;
      iVar10 = iVar10 + 1;
    } while (*(byte *)(iVar10 + (int)puVar9) == 0);
  }
  iVar8 = iVar10 + 1;
  if (*(byte *)(iVar10 + (int)puVar9) == 1) {
    if ((-1 < (int)param_6) && (uVar14 - iVar8 != param_6)) {
      uVar16 = 0x88;
      goto LAB_00bd5404;
    }
    iVar10 = FUN_00bcbb80(local_58,param_3,0);
    if (((((iVar10 != 0) && (iVar10 = FUN_00bcbd10(local_58,&DAT_00cc7038,8), iVar10 != 0)) &&
         (iVar10 = FUN_00bcbd10(local_58,param_2,uVar7), iVar10 != 0)) &&
        ((uVar14 - iVar8 == 0 ||
         (iVar8 = FUN_00bcbd10(local_58,(byte *)(iVar8 + (int)puVar9),uVar14 - iVar8), iVar8 != 0)))
        ) && (iVar8 = FUN_00bcbb00(local_58,abStack_40,0), iVar8 != 0)) {
      pbVar13 = abStack_40;
      while (uVar14 = uVar7 - 4, 3 < uVar7) {
        if (*(int *)pbVar13 != *(int *)pbVar15) goto LAB_00bd550a;
        pbVar13 = pbVar13 + 4;
        pbVar15 = pbVar15 + 4;
        uVar7 = uVar14;
      }
      if (uVar14 != 0xfffffffc) {
LAB_00bd550a:
        if ((*pbVar13 != *pbVar15) ||
           ((uVar14 != 0xfffffffd &&
            ((pbVar13[1] != pbVar15[1] ||
             ((uVar14 != 0xfffffffe &&
              ((pbVar13[2] != pbVar15[2] || ((uVar14 != 0xffffffff && (pbVar13[3] != pbVar15[3])))))
              ))))))) {
          FUN_00bbf3d0(4,0x95,0x68,0,0);
          local_64 = 0;
          goto LAB_00bd5417;
        }
      }
      local_64 = 1;
    }
  }
  else {
    uVar16 = 0x87;
LAB_00bd5404:
    FUN_00bbf3d0(4,0x95,uVar16,0,0);
  }
LAB_00bd5417:
  FUN_00bc1370(puVar9);
LAB_00bd5423:
  FUN_00bcbd20(local_58);
  return local_64;
}



// --- FUN_00bd5570 @ 00bd5570 (25 bytes) ---

void FUN_00bd5570(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 2;
  param_1[1] = param_2;
  param_1[2] = &LAB_00bd5590;
  return;
}



// --- FUN_00bd55c0 @ 00bd55c0 (217 bytes) ---

void FUN_00bd55c0(int param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = FUN_00bc0e10(param_1 + 0x30,0xffffffff,8,".\\crypto\\dsa\\dsa_lib.c",0xc9);
    if (iVar2 < 1) {
      pcVar1 = *(code **)(*(int *)(param_1 + 0x3c) + 0x1c);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(param_1);
      }
      if (*(int *)(param_1 + 0x40) != 0) {
        FUN_00bc2c20(*(int *)(param_1 + 0x40));
      }
      FUN_00bc09b0(7,param_1,param_1 + 0x34);
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_00bbfd60(*(int *)(param_1 + 0xc));
      }
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_00bbfd60(*(int *)(param_1 + 0x10));
      }
      if (*(int *)(param_1 + 0x14) != 0) {
        FUN_00bbfd60(*(int *)(param_1 + 0x14));
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        FUN_00bbfd60(*(int *)(param_1 + 0x18));
      }
      if (*(int *)(param_1 + 0x1c) != 0) {
        FUN_00bbfd60(*(int *)(param_1 + 0x1c));
      }
      if (*(int *)(param_1 + 0x20) != 0) {
        FUN_00bbfd60(*(int *)(param_1 + 0x20));
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        FUN_00bbfd60(*(int *)(param_1 + 0x24));
      }
      FUN_00bc1370(param_1);
    }
  }
  return;
}



// --- FUN_00bd56a0 @ 00bd56a0 (11 bytes) ---

void FUN_00bd56a0(void)

{
  FUN_00bd56b0(0);
  return;
}



// --- FUN_00bd56b0 @ 00bd56b0 (362 bytes) ---

undefined4 * FUN_00bd56b0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_00bc13f0(0x44,".\\crypto\\dsa\\dsa_lib.c",0x82);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00bbf3d0(10,0x67,0x41,0,0);
    return (undefined4 *)0x0;
  }
  if (DAT_00d7dfb0 == 0) {
    DAT_00d7dfb0 = FUN_00bdd130();
  }
  puVar1[0xf] = DAT_00d7dfb0;
  if (param_1 == 0) {
    uVar3 = FUN_00bdd140();
    puVar1[0x10] = uVar3;
  }
  else {
    iVar2 = FUN_00bc2cf0(param_1);
    if (iVar2 == 0) {
      FUN_00bbf3d0(10,0x67,0x26,0,0);
      FUN_00bc1370(puVar1);
      return (undefined4 *)0x0;
    }
    puVar1[0x10] = param_1;
  }
  if (puVar1[0x10] != 0) {
    iVar2 = FUN_00bccfd0(puVar1[0x10]);
    puVar1[0xf] = iVar2;
    if (iVar2 == 0) {
      FUN_00bbf3d0(10,0x67,0x26,0,0);
      FUN_00bc2c20(puVar1[0x10]);
      FUN_00bc1370(puVar1);
      return (undefined4 *)0x0;
    }
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 1;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 1;
  puVar1[10] = *(uint *)(puVar1[0xf] + 0x20) & 0xfffffbff;
  FUN_00bc0a10(7,puVar1,puVar1 + 0xd);
  if (*(code **)(puVar1[0xf] + 0x18) != (code *)0x0) {
    iVar2 = (**(code **)(puVar1[0xf] + 0x18))(puVar1);
    if (iVar2 == 0) {
      if (puVar1[0x10] != 0) {
        FUN_00bc2c20(puVar1[0x10]);
      }
      FUN_00bc09b0(7,puVar1,puVar1 + 0xd);
      FUN_00bc1370(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}



// --- FUN_00bd5820 @ 00bd5820 (87 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00bd5820(int param_1)

{
  int iVar1;
  int local_10 [2];
  undefined4 *local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xbd582a;
  iVar1 = FUN_00bc00d0(*(undefined4 *)(param_1 + 0x10));
  local_10[1] = 2;
  param_1 = CONCAT31(param_1._1_3_,0xff);
  local_10[0] = (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
  local_8 = &param_1;
  iVar1 = FUN_00bd2590(local_10,0);
  FUN_00bcfff0(1,iVar1 * 2,0x10);
  return;
}



// --- FUN_00bd5990 @ 00bd5990 (106 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bd5990(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int local_4;
  
  local_4 = 0xbd599a;
  uVar2 = 0xffffffff;
  local_4 = FUN_00bdbee0();
  if (local_4 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_00bd8a40(&local_4,&param_4,param_5,&DAT_00cc7210);
  if (iVar1 != 0) {
    uVar2 = FUN_00bdd410(param_2,param_3,local_4,param_6);
  }
  FUN_00bdbea0(local_4);
  return uVar2;
}



// --- FUN_00bd5a00 @ 00bd5a00 (26 bytes) ---

void FUN_00bd5a00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bd8a40(param_1,param_2,param_3,&DAT_00cc7244);
  return;
}



// --- FUN_00bd5a20 @ 00bd5a20 (26 bytes) ---

void FUN_00bd5a20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bd8a40(param_1,param_2,param_3,&DAT_00cc7210);
  return;
}



// --- FUN_00bd5a40 @ 00bd5a40 (26 bytes) ---

void FUN_00bd5a40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bd8a40(param_1,param_2,param_3,&DAT_00cc70ec);
  return;
}



// --- FUN_00bd5a60 @ 00bd5a60 (22 bytes) ---

void FUN_00bd5a60(undefined4 param_1,undefined4 param_2)

{
  FUN_00bda2d0(param_1,param_2,&DAT_00cc7244);
  return;
}



// --- FUN_00bd5a80 @ 00bd5a80 (22 bytes) ---

void FUN_00bd5a80(undefined4 param_1,undefined4 param_2)

{
  FUN_00bda2d0(param_1,param_2,&DAT_00cc71b4);
  return;
}



