// === GrandFantasia.exe FULL DECOMPILE batch_0772.c (funcs 30841..30880 / 52225) ===

// --- FUN_00bcbf10 @ 00bcbf10 (37 bytes) ---

void FUN_00bcbf10(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00bc13f0(0x18,".\\crypto\\evp\\digest.c",0x83);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined8 *)(puVar1 + 4) = 0;
  }
  return;
}



// --- FUN_00bcbf40 @ 00bcbf40 (26 bytes) ---

void FUN_00bcbf40(int param_1)

{
  if (param_1 != 0) {
    FUN_00bcbd20(param_1);
    FUN_00bc1370(param_1);
  }
  return;
}



// --- FUN_00bcbf60 @ 00bcbf60 (17 bytes) ---

void FUN_00bcbf60(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_00bcc090 @ 00bcc090 (6 bytes) ---

undefined * FUN_00bcc090(void)

{
  return &DAT_00cc5e38;
}



// --- FUN_00bcc0a0 @ 00bcc0a0 (31 bytes) ---

void FUN_00bcc0a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00bcc0c0(param_1,param_2,param_3,param_4,param_5,0);
  return;
}



// --- FUN_00bcc0c0 @ 00bcc0c0 (187 bytes) ---

int FUN_00bcc0c0(undefined4 param_1,int param_2,int param_3,int param_4,code *param_5,byte param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  if (param_3 == 0) {
    return 0;
  }
  iVar3 = 0;
  if (0 < param_3) {
    do {
      iVar4 = (param_3 + iVar3) / 2;
      iVar5 = iVar4 * param_4 + param_2;
      iVar1 = (*param_5)(param_1,iVar5);
      iVar2 = iVar4;
      if (-1 < iVar1) {
        if (iVar1 < 1) break;
        iVar3 = iVar4 + 1;
        iVar2 = param_3;
      }
      param_3 = iVar2;
    } while (iVar3 < iVar2);
    if (iVar1 != 0) {
      if ((param_6 & 1) != 0) {
        return iVar5;
      }
      return 0;
    }
  }
  if ((param_6 & 2) != 0) {
    if (0 < iVar4) {
      iVar5 = (iVar4 + -1) * param_4 + param_2;
      do {
        iVar3 = (*param_5)(param_1,iVar5);
        if (iVar3 != 0) break;
        iVar4 = iVar4 + -1;
        iVar5 = iVar5 - param_4;
      } while (0 < iVar4);
    }
    iVar5 = iVar4 * param_4 + param_2;
  }
  return iVar5;
}



// --- FUN_00bcc180 @ 00bcc180 (75 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bcc180(undefined4 param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 uStack_4;
  
  uStack_4 = 0xbcc18a;
  local_14 = param_1;
  if (DAT_00d7dec8 != 0) {
    local_1c = local_18;
    local_20 = 2;
    iVar1 = FUN_00bc49a0(DAT_00d7dec8,&local_20);
    if (iVar1 != 0) {
      return *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
    }
  }
  return 0;
}



// --- FUN_00bcc1d0 @ 00bcc1d0 (94 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bcc1d0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 uStack_4;
  
  uStack_4 = 0xbcc1da;
  if (DAT_00d7dec8 != 0) {
    local_1c = local_18;
    local_20 = 3;
    local_10 = param_1;
    iVar1 = FUN_00bc49a0(DAT_00d7dec8,&local_20);
    if (iVar1 != 0) {
      return *(undefined4 *)(*(int *)(iVar1 + 4) + 4);
    }
    FUN_00bbf3d0(8,0x66,0x65,0,0);
  }
  return 0;
}



// --- FUN_00bcc230 @ 00bcc230 (91 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bcc230(undefined4 param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 uStack_4;
  
  uStack_4 = 0xbcc23a;
  if (DAT_00d7dec8 != 0) {
    local_1c = local_18;
    local_20 = 3;
    local_10 = param_1;
    iVar1 = FUN_00bc49a0(DAT_00d7dec8,&local_20);
    if (iVar1 != 0) {
      return *(undefined4 *)(iVar1 + 4);
    }
    FUN_00bbf3d0(8,0x67,0x65,0,0);
  }
  return 0;
}



// --- FUN_00bcc290 @ 00bcc290 (93 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bcc290(undefined4 param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 uStack_4;
  
  uStack_4 = 0xbcc29a;
  if (DAT_00d7dec8 != 0) {
    local_1c = local_18;
    local_20 = 3;
    local_10 = param_1;
    iVar1 = FUN_00bc49a0(DAT_00d7dec8,&local_20);
    if (iVar1 != 0) {
      return **(undefined4 **)(iVar1 + 4);
    }
    FUN_00bbf3d0(8,0x68,0x65,0,0);
  }
  return 0;
}



// --- FUN_00bcc2f0 @ 00bcc2f0 (86 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bcc2f0(int param_1)

{
  int iVar1;
  undefined4 local_8;
  int local_4;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      return *(int *)(param_1 + 8);
    }
    if (DAT_00d7dec8 != 0) {
      local_4 = param_1;
      local_8 = 0;
      iVar1 = FUN_00bc49a0(DAT_00d7dec8,&local_8);
      if (iVar1 != 0) {
        return *(int *)(*(int *)(iVar1 + 4) + 8);
      }
    }
  }
  return 0;
}



// --- FUN_00bcc350 @ 00bcc350 (754 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bcc350(char *param_1,int param_2,char *param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  byte *pbVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  int local_34;
  int local_30;
  char local_1c [24];
  undefined4 uStack_4;
  
  uStack_4 = 0xbcc35a;
  local_30 = 0;
  if ((param_3 == (char *)0x0) || (*(int *)((int)param_3 + 0x10) == 0)) {
    *param_1 = '\0';
    return 0;
  }
  if (((param_4 == 0) && (iVar4 = FUN_00bcc2f0(param_3), iVar4 != 0)) &&
     ((pcVar5 = (char *)FUN_00bcc1d0(iVar4), pcVar5 != (char *)0x0 ||
      (pcVar5 = (char *)FUN_00bcc290(iVar4), pcVar5 != (char *)0x0)))) {
    if (param_1 != (char *)0x0) {
      FUN_00bc3490(param_1,pcVar5,param_2);
    }
    pcVar11 = pcVar5 + 1;
    do {
      cVar8 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar8 != '\0');
    return (int)pcVar5 - (int)pcVar11;
  }
  iVar4 = *(int *)((int)param_3 + 0xc);
  pbVar7 = *(byte **)((int)param_3 + 0x10);
  iVar12 = 0;
  bVar3 = true;
  if (iVar4 < 1) {
    return 0;
  }
  local_34 = param_2;
  param_3 = param_1;
  do {
    uVar10 = 0;
    bVar2 = false;
    while( true ) {
      bVar1 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      iVar4 = iVar4 + -1;
      if ((iVar4 == 0) && ((char)bVar1 < '\0')) goto LAB_00bcc4ca;
      if (bVar2) {
        iVar6 = FUN_00bcb360(iVar12,bVar1 & 0x7f);
        if (iVar6 == 0) goto LAB_00bcc4ca;
      }
      else {
        uVar10 = uVar10 | bVar1 & 0x7f;
      }
      if (-1 < (char)bVar1) break;
      if (bVar2) {
LAB_00bcc475:
        iVar6 = FUN_00bcb670(iVar12,iVar12,7);
        if (iVar6 == 0) goto LAB_00bcc4ca;
      }
      else {
        if (0x1ffffff < uVar10) {
          if ((iVar12 == 0) && (iVar12 = FUN_00bc0080(), iVar12 == 0)) {
            return -1;
          }
          iVar6 = FUN_00bc0250(iVar12,uVar10);
          if (iVar6 != 0) {
            bVar2 = true;
            goto LAB_00bcc475;
          }
          goto LAB_00bcc4ca;
        }
        uVar10 = uVar10 << 7;
      }
    }
    if (bVar3) {
      bVar3 = false;
      if (uVar10 < 0x50) {
        cVar8 = (char)(uVar10 / 0x28);
        uVar10 = uVar10 % 0x28;
      }
      else {
        cVar8 = '\x02';
        if (bVar2) {
          iVar6 = FUN_00bcb5b0(iVar12,0x50);
          if (iVar6 == 0) goto LAB_00bcc4ca;
        }
        else {
          uVar10 = uVar10 - 0x50;
        }
      }
      if ((param_3 != (char *)0x0) && (0 < local_34)) {
        *param_3 = cVar8 + '0';
        param_3 = param_3 + 1;
        local_34 = local_34 + -1;
      }
      local_30 = local_30 + 1;
    }
    iVar6 = local_34;
    if (bVar2) {
      pcVar5 = (char *)FUN_00bceff0(iVar12);
      if (pcVar5 == (char *)0x0) {
LAB_00bcc4ca:
        if (iVar12 != 0) {
          FUN_00bbff60(iVar12);
        }
        return -1;
      }
      pcVar11 = pcVar5;
      do {
        cVar8 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar8 != '\0');
      iVar6 = (int)pcVar11 - (int)(pcVar5 + 1);
      if (param_3 != (char *)0x0) {
        iVar9 = local_34;
        if (0 < local_34) {
          *param_3 = '.';
          param_3 = param_3 + 1;
          iVar9 = local_34 + -1;
        }
        FUN_00bc3490(param_3,pcVar5,iVar9);
        if (iVar9 < iVar6) {
          local_34 = 0;
        }
        else {
          local_34 = iVar9 - iVar6;
          iVar9 = iVar6;
        }
        param_3 = param_3 + iVar9;
      }
      local_30 = local_30 + 1 + iVar6;
      FUN_00bc1370(pcVar5);
    }
    else {
      FUN_00bc3540(local_1c,0x1a,&DAT_00cc5f58,uVar10);
      pcVar5 = local_1c;
      do {
        cVar8 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar8 != '\0');
      iVar9 = (int)pcVar5 - (int)(local_1c + 1);
      if ((param_3 != (char *)0x0) && (0 < local_34)) {
        FUN_00bc3490(param_3,local_1c,local_34);
        if (local_34 < iVar9) {
          local_34 = 0;
        }
        else {
          local_34 = local_34 - iVar9;
          iVar6 = iVar9;
        }
        param_3 = param_3 + iVar6;
      }
      local_30 = local_30 + iVar9;
    }
    if (iVar4 < 1) {
      if (iVar12 == 0) {
        return local_30;
      }
      FUN_00bbff60(iVar12);
      return local_30;
    }
  } while( true );
}



// --- FUN_00bcc650 @ 00bcc650 (255 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00bcc650(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_24 [2];
  undefined4 *local_1c;
  undefined4 local_18 [5];
  undefined4 uStack_4;
  
  uStack_4 = 0xbcc65a;
  if (param_2 == 0) {
    local_18[0] = param_1;
    if (DAT_00d7dec8 != 0) {
      local_1c = local_18;
      local_24[1] = 1;
      iVar1 = FUN_00bc49a0(DAT_00d7dec8,local_24 + 1);
      if ((iVar1 != 0) && (iVar1 = *(int *)(*(int *)(iVar1 + 4) + 8), iVar1 != 0))
      goto LAB_00bcc6ac;
    }
    iVar1 = FUN_00bcc180(param_1);
    if (iVar1 != 0) {
LAB_00bcc6ac:
      uVar2 = FUN_00bcc230(iVar1);
      return uVar2;
    }
  }
  iVar1 = FUN_00bcf5a0(0,0,param_1,0xffffffff);
  if (iVar1 < 1) {
    return 0;
  }
  uVar2 = FUN_00bcfff0(0,iVar1,6);
  iVar3 = FUN_00bc13f0(uVar2,".\\crypto\\objects\\obj_dat.c",0x1c4);
  if (iVar3 == 0) {
    return 0;
  }
  param_2 = iVar3;
  FUN_00bd0050(&param_2,0,iVar1,6,0);
  FUN_00bcf5a0(param_2,iVar1,param_1,0xffffffff);
  local_24[0] = iVar3;
  uVar2 = FUN_00bcfa60(0,local_24,uVar2);
  FUN_00bc1370(iVar3);
  return uVar2;
}



// --- FUN_00bcc750 @ 00bcc750 (417 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bcc750(int *param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 local_84;
  undefined1 local_80 [124];
  undefined4 uStack_4;
  
  uStack_4 = 0xbcc75a;
  local_84 = 0;
  iVar6 = param_2[1];
  if (iVar6 < 1) {
    param_1[1] = 0;
    return 1;
  }
  FUN_00bc4b70(param_3);
  piVar3 = param_1;
  if (param_2 == param_1) {
    piVar3 = (int *)FUN_00bc4a90(param_3);
  }
  piVar4 = (int *)FUN_00bc4a90(param_3);
  if ((piVar3 == (int *)0x0) || (piVar4 == (int *)0x0)) goto LAB_00bcc8d3;
  piVar5 = piVar3;
  if (piVar3[2] < iVar6 * 2) {
    piVar5 = (int *)FUN_00bc03f0(piVar3,iVar6 * 2);
  }
  if (piVar5 == (int *)0x0) goto LAB_00bcc8d3;
  if (iVar6 == 4) {
    FUN_00bbac00(*piVar3,*param_2);
  }
  else if (iVar6 == 8) {
    FUN_00bba8d0(*piVar3,*param_2);
  }
  else {
    if (iVar6 < 0x10) {
      puVar8 = local_80;
    }
    else {
      cVar2 = FUN_00bc0140(iVar6);
      iVar7 = 1 << (cVar2 - 1U & 0x1f);
      if (iVar6 == iVar7) {
        iVar7 = iVar7 * 4;
        piVar5 = piVar4;
        if (piVar4[2] < iVar7) {
          piVar5 = (int *)FUN_00bc03f0(piVar4,iVar7);
        }
        if (piVar5 == (int *)0x0) goto LAB_00bcc8d3;
        FUN_00bcc9c0(*piVar3,*param_2,iVar6,*piVar4);
        goto LAB_00bcc892;
      }
      piVar5 = piVar4;
      if (piVar4[2] < iVar6 * 2) {
        piVar5 = (int *)FUN_00bc03f0(piVar4,iVar6 * 2);
      }
      if (piVar5 == (int *)0x0) goto LAB_00bcc8d3;
      puVar8 = (undefined1 *)*piVar4;
    }
    FUN_00bcc900(*piVar3,*param_2,iVar6,puVar8);
  }
LAB_00bcc892:
  piVar3[3] = 0;
  uVar1 = *(uint *)(*param_2 + -4 + iVar6 * 4);
  if (uVar1 == (uVar1 & 0xffff)) {
    iVar6 = iVar6 * 2 + -1;
  }
  else {
    iVar6 = iVar6 * 2;
  }
  piVar3[1] = iVar6;
  if (piVar3 != param_1) {
    FUN_00bbfe50(param_1,piVar3);
  }
  local_84 = 1;
LAB_00bcc8d3:
  FUN_00bc4a20(param_3);
  return local_84;
}



// --- FUN_00bcc900 @ 00bcc900 (177 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00bcc900(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = param_3 + -1;
  param_1[param_3 * 2 + -1] = 0;
  *param_1 = 0;
  puVar5 = param_1 + 1;
  puVar2 = param_2;
  if (0 < iVar4) {
    puVar2 = param_2 + 1;
    uVar1 = FUN_00bb9790(puVar5,puVar2,iVar4,*param_2);
    puVar5[iVar4] = uVar1;
    puVar5 = param_1 + 3;
  }
  if (param_3 != 2 && -1 < param_3 + -2) {
    iVar3 = param_3 + -2;
    do {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      iVar4 = iVar4 + -1;
      iVar3 = iVar3 + -1;
      uVar1 = FUN_00bb94c0(puVar5,puVar2,iVar4,uVar1);
      puVar5[iVar4] = uVar1;
      puVar5 = puVar5 + 2;
    } while (0 < iVar3);
  }
  FUN_00bb9a50(param_1,param_1,param_1,param_3 * 2);
  FUN_00bb9910(param_4,param_2,param_3);
  FUN_00bb9a50(param_1,param_1,param_4,param_3 * 2);
  return;
}



// --- FUN_00bcc9c0 @ 00bcc9c0 (383 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00bcc9c0(int param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  size_t _Size;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int local_4;
  
  iVar8 = param_3 / 2;
  if (param_3 == 4) {
    FUN_00bbac00(param_1,param_2);
    return;
  }
  if (param_3 == 8) {
    FUN_00bba8d0(param_1,param_2);
    return;
  }
  if (param_3 < 0x10) {
    FUN_00bcc900(param_1,param_2,param_3,param_4);
    return;
  }
  iVar6 = param_2 + iVar8 * 4;
  iVar4 = FUN_00bc03a0(param_2,iVar6,iVar8);
  if (iVar4 < 1) {
    if (iVar4 < 0) {
      FUN_00bb9c00(param_4,iVar6,param_2,iVar8);
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
  }
  else {
    FUN_00bb9c00(param_4,param_2,iVar6,iVar8);
    bVar3 = false;
  }
  _Size = param_3 * 4;
  if (bVar3) {
    _memset((void *)(_Size + param_4),0,_Size);
  }
  else {
    FUN_00bcc9c0(_Size + param_4,param_4,iVar8,param_3 * 8 + param_4);
  }
  local_4 = _Size + param_4;
  FUN_00bcc9c0(param_1,param_2,iVar8,param_3 * 8 + param_4);
  iVar4 = param_1 + param_3 * 4;
  FUN_00bcc9c0(iVar4,iVar6,iVar8,param_3 * 8 + param_4);
  iVar4 = FUN_00bb9a50(param_4,param_1,iVar4,param_3);
  iVar5 = FUN_00bb9c00(local_4,param_4,local_4,param_3);
  iVar6 = param_1 + iVar8 * 4;
  iVar6 = FUN_00bb9a50(iVar6,iVar6,local_4,param_3);
  uVar9 = (iVar4 - iVar5) + iVar6;
  if (uVar9 != 0) {
    puVar7 = (uint *)(param_1 + (iVar8 + param_3) * 4);
    uVar2 = *puVar7;
    *puVar7 = uVar2 + uVar9;
    if (uVar2 + uVar9 < uVar9) {
      do {
        puVar1 = puVar7 + 1;
        *puVar1 = *puVar1 + 1;
        puVar7 = puVar7 + 1;
      } while (*puVar1 == 0);
    }
  }
  return;
}



// --- FUN_00bccb40 @ 00bccb40 (44 bytes) ---

void FUN_00bccb40(int param_1)

{
  if (param_1 != 0) {
    FUN_00bbff60(param_1);
    FUN_00bbff60(param_1 + 0x14);
    if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
      FUN_00bc1370(param_1);
    }
  }
  return;
}



// --- FUN_00bccb70 @ 00bccb70 (39 bytes) ---

void FUN_00bccb70(int param_1)

{
  FUN_00bbffa0(param_1);
  FUN_00bbffa0(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}



// --- FUN_00bccba0 @ 00bccba0 (64 bytes) ---

undefined4 FUN_00bccba0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00bbfe50(param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00bc0250(param_1 + 0x14,0);
  uVar2 = FUN_00bc00d0(param_2);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return 1;
}



// --- FUN_00bccbe0 @ 00bccbe0 (569 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bccbe0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00bc4b70(param_5);
  iVar1 = FUN_00bc4a90(param_5);
  iVar2 = FUN_00bc4a90(param_5);
  if (param_1 == 0) {
    param_1 = FUN_00bc4a90(param_5);
  }
  if (param_2 == 0) {
    param_2 = FUN_00bc4a90(param_5);
  }
  if ((((iVar1 != 0) && (iVar2 != 0)) && (param_1 != 0)) && (param_2 != 0)) {
    iVar3 = FUN_00bc02b0(param_3,param_4);
    if (iVar3 < 0) {
      FUN_00bc0250(param_1,0);
      iVar1 = FUN_00bbfe50(param_2,param_3);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_00bc4a20(param_5);
      return 1;
    }
    iVar4 = FUN_00bc00d0(param_3);
    iVar3 = *(int *)(param_4 + 0x28) * 2;
    if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
    if (iVar4 != *(int *)(param_4 + 0x2c)) {
      uVar5 = FUN_00bccea0(param_4 + 0x14,param_4,iVar4,param_5);
      *(undefined4 *)(param_4 + 0x2c) = uVar5;
    }
    if (((*(int *)(param_4 + 0x2c) != -1) &&
        (iVar3 = FUN_00bcb860(iVar1,param_3,*(undefined4 *)(param_4 + 0x28)), iVar3 != 0)) &&
       ((iVar1 = FUN_00bc5140(iVar2,iVar1,param_4 + 0x14,param_5), iVar1 != 0 &&
        (iVar1 = FUN_00bcb860(param_1,iVar2,iVar4 - *(int *)(param_4 + 0x28)), iVar1 != 0)))) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      iVar1 = FUN_00bc5140(iVar2,param_4,param_1,param_5);
      if ((iVar1 != 0) && (iVar1 = FUN_00bc4fd0(param_2,param_3,iVar2), iVar1 != 0)) {
        *(undefined4 *)(param_2 + 0xc) = 0;
        iVar2 = FUN_00bc02b0(param_2,param_4);
        iVar1 = 0;
        while (-1 < iVar2) {
          if (2 < iVar1) {
            FUN_00bbf3d0(3,0x82,0x65,0,0);
            goto LAB_00bcce04;
          }
          iVar2 = FUN_00bc4fd0(param_2,param_2,param_4);
          if ((iVar2 == 0) || (iVar2 = FUN_00bcb360(param_1,1), iVar2 == 0)) goto LAB_00bcce04;
          iVar2 = FUN_00bc02b0(param_2,param_4);
          iVar1 = iVar1 + 1;
        }
        if (*(int *)(param_2 + 4) == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined4 *)(param_3 + 0xc);
        }
        *(undefined4 *)(param_2 + 0xc) = uVar5;
        *(uint *)(param_1 + 0xc) = *(uint *)(param_3 + 0xc) ^ *(uint *)(param_4 + 0xc);
        local_4 = 1;
      }
    }
  }
LAB_00bcce04:
  FUN_00bc4a20(param_5);
  return local_4;
}



// --- FUN_00bcce20 @ 00bcce20 (121 bytes) ---

undefined4
FUN_00bcce20(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  FUN_00bc4b70(param_5);
  iVar1 = FUN_00bc4a90(param_5);
  if (iVar1 != 0) {
    if (param_3 != 0) {
      if (param_2 == param_3) {
        iVar2 = FUN_00bcc750(iVar1,param_2);
      }
      else {
        iVar2 = FUN_00bc5140(iVar1,param_2,param_3,param_5);
      }
      param_2 = iVar1;
      if (iVar2 == 0) goto LAB_00bcce8a;
    }
    uVar3 = FUN_00bccbe0(0,param_1,param_2,param_4,param_5);
  }
LAB_00bcce8a:
  FUN_00bc4a20(param_5);
  return uVar3;
}



// --- FUN_00bccea0 @ 00bccea0 (90 bytes) ---

undefined4 FUN_00bccea0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0xffffffff;
  FUN_00bc4b70(param_4);
  iVar1 = FUN_00bc4a90(param_4);
  if (iVar1 != 0) {
    iVar2 = FUN_00bc0190(iVar1,param_3);
    if (iVar2 != 0) {
      iVar1 = FUN_00bc8a30(param_1,0,iVar1,param_2,param_4);
      if (iVar1 != 0) {
        uVar3 = param_3;
      }
    }
  }
  FUN_00bc4a20(param_4);
  return uVar3;
}



// --- FUN_00bccf00 @ 00bccf00 (10 bytes) ---

undefined4 FUN_00bccf00(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x10);
}



// --- FUN_00bccf10 @ 00bccf10 (10 bytes) ---

undefined4 FUN_00bccf10(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0xc);
}



// --- FUN_00bccfd0 @ 00bccfd0 (8 bytes) ---

undefined4 FUN_00bccfd0(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// --- FUN_00bccfe0 @ 00bccfe0 (8 bytes) ---

undefined4 FUN_00bccfe0(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// --- FUN_00bccff0 @ 00bccff0 (107 bytes) ---

undefined4 FUN_00bccff0(int *param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  uint uVar1;
  undefined4 uVar2;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x24);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00bcd001. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE)();
    return uVar2;
  }
  if ((*(uint *)(*param_1 + 0x10) & 0x1000) != 0) {
    if (param_2 != 0) {
      uVar1 = *(uint *)(*param_1 + 0xc);
      if (0x10 < uVar1) {
        FUN_00bc1300(".\\crypto\\evp\\evp_lib.c",0x74,"j <= sizeof(c->iv)");
      }
      uVar2 = FUN_00bd0400(param_2,param_1 + 4,uVar1);
      return uVar2;
    }
    return 0;
  }
  return 0xffffffff;
}



// --- FUN_00bcd070 @ 00bcd070 (144 bytes) ---

int FUN_00bcd070(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 < 0x1a6) {
    if (iVar2 == 0x1a5) {
switchD_00bcd0bb_caseD_28a:
      return 0x1a5;
    }
    switch(iVar2) {
    case 5:
    case 0x61:
      return 5;
    case 0x1e:
    case 0x3d:
      goto switchD_00bcd092_caseD_1e;
    case 0x25:
    case 0x62:
    case 0xa6:
      return 0x25;
    }
  }
  else {
    switch(iVar2) {
    case 0x1a9:
    case 0x28b:
    case 0x28e:
      return 0x1a9;
    case 0x1ad:
    case 0x28c:
    case 0x28f:
      return 0x1ad;
    case 0x28a:
    case 0x28d:
      goto switchD_00bcd0bb_caseD_28a;
    case 0x290:
    case 0x291:
    case 0x292:
    case 0x293:
switchD_00bcd092_caseD_1e:
      return 0x1e;
    }
  }
  iVar1 = FUN_00bcc230(iVar2);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x10) == 0)) {
    iVar2 = 0;
  }
  FUN_00bcf4d0(iVar1);
  return iVar2;
}



// --- FUN_00bcd2d0 @ 00bcd2d0 (14 bytes) ---

void FUN_00bcd2d0(int param_1,uint param_2)

{
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~param_2;
  return;
}



// --- FUN_00bcd2e0 @ 00bcd2e0 (12 bytes) ---

void FUN_00bcd2e0(int param_1,uint param_2)

{
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | param_2;
  return;
}



// --- FUN_00bcd2f0 @ 00bcd2f0 (12 bytes) ---

uint FUN_00bcd2f0(int param_1,uint param_2)

{
  return *(uint *)(param_1 + 8) & param_2;
}



// --- FUN_00bcd300 @ 00bcd300 (8 bytes) ---

undefined4 FUN_00bcd300(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



// --- FUN_00bcd310 @ 00bcd310 (38 bytes) ---

undefined4 FUN_00bcd310(int param_1)

{
  if (param_1 == 0) {
    FUN_00bbf3d0(6,0xa2,0x9f,0,0);
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 8);
}



// --- FUN_00bcd340 @ 00bcd340 (7 bytes) ---

undefined4 FUN_00bcd340(undefined4 *param_1)

{
  return *param_1;
}



// --- FUN_00bcd350 @ 00bcd350 (61 bytes) ---

int FUN_00bcd350(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
    iVar1 = (**(code **)(param_1 + 0x2c))(param_1,&param_1,0,param_2);
    if (iVar1 != 0) {
      return param_1;
    }
  }
  FUN_00bbf3d0(0x26,0xc0,0x65,0,0);
  return 0;
}



// --- FUN_00bcd390 @ 00bcd390 (18 bytes) ---

void FUN_00bcd390(undefined4 param_1)

{
  FUN_00bca350(&DAT_00d7ded0,param_1);
  return;
}



// --- FUN_00bcd3b0 @ 00bcd3b0 (97 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00bcd3b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_4;
  
  iVar1 = param_1;
  uStack_4 = 0xbcd3ba;
  if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
    iVar2 = (**(code **)(param_1 + 0x2c))(param_1,0,&param_1,0);
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        iVar3 = (**(code **)(iVar1 + 0x2c))(iVar1,&uStack_4,0,*(undefined4 *)(param_1 + iVar4 * 4));
        if (iVar3 != 0) {
          FUN_00bcd8f0(uStack_4);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
  }
  return;
}



// --- FUN_00bcd420 @ 00bcd420 (61 bytes) ---

int FUN_00bcd420(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(code **)(param_1 + 0x30) != (code *)0x0) {
    iVar1 = (**(code **)(param_1 + 0x30))(param_1,&param_1,0,param_2);
    if (iVar1 != 0) {
      return param_1;
    }
  }
  FUN_00bbf3d0(0x26,0xc1,0x65,0,0);
  return 0;
}



// --- FUN_00bcd460 @ 00bcd460 (18 bytes) ---

void FUN_00bcd460(undefined4 param_1)

{
  FUN_00bca350(&DAT_00d7ded4,param_1);
  return;
}



// --- FUN_00bcd480 @ 00bcd480 (132 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bcd480(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_2;
  local_10 = 0;
  local_c = 0;
  local_4 = param_3;
  FUN_00bc0fb0(9,0x1e,".\\crypto\\engine\\tb_asnmth.c",0xeb);
  FUN_00bca320(DAT_00d7ded4,FUN_00bcd580,&local_10);
  if (local_10 != 0) {
    *(int *)(local_10 + 0x58) = *(int *)(local_10 + 0x58) + 1;
  }
  *param_1 = local_10;
  FUN_00bc0fb0(10,0x1e,".\\crypto\\engine\\tb_asnmth.c",0xf4);
  return local_c;
}



