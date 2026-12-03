// === GrandFantasia.exe FULL DECOMPILE batch_0784.c (funcs 31321..31360 / 52225) ===

// --- FUN_00beb540 @ 00beb540 (189 bytes) ---

undefined4 FUN_00beb540(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  if ((iVar2 != -1) && (param_6 == 0)) {
    FUN_00bbf3d0(0xd,0xb0,0xb3,0,0);
    return 0;
  }
  iVar3 = param_1[0x69];
  if (iVar3 == 0x14) {
    FUN_00bbf3d0(0xd,0xb0,0xae,0,0);
    return 0;
  }
  piVar1 = param_1 + (iVar3 + 1) * 5;
  param_1[0x69] = iVar3 + 1;
  if (iVar2 != -1) {
    *piVar1 = iVar2;
    piVar1[1] = param_1[1];
    *param_1 = -1;
    param_1[1] = -1;
    piVar1[2] = param_4;
    piVar1[3] = param_5;
    return 1;
  }
  *piVar1 = param_2;
  piVar1[1] = param_3;
  piVar1[2] = param_4;
  piVar1[3] = param_5;
  return 1;
}



// --- FUN_00beb600 @ 00beb600 (536 bytes) ---

undefined4 FUN_00beb600(char *param_1,int param_2,int *param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  pcVar1 = param_1;
  iVar5 = 0;
  pcVar6 = (char *)0x0;
  pcVar7 = (char *)0x0;
  pcVar2 = param_1;
  iVar4 = param_2;
  if (0 < param_2) {
    do {
      if (*pcVar2 == ':') {
        pcVar7 = pcVar2 + 1;
        pcVar6 = param_1 + (param_2 - (int)pcVar7);
        iVar4 = (int)pcVar2 - (int)param_1;
        break;
      }
      iVar5 = iVar5 + 1;
      pcVar2 = pcVar2 + 1;
    } while (iVar5 < param_2);
  }
  uVar3 = FUN_00beb980(param_1,iVar4);
  if (uVar3 == 0xffffffff) {
    FUN_00bbf3d0(0xd,0xb1,0xc2,0,0);
    FUN_00bbec30(2,&DAT_00cccae8,pcVar1);
    return 0xffffffff;
  }
  if ((uVar3 & 0x10000) == 0) {
    param_3[2] = uVar3;
    param_3[4] = (int)pcVar7;
    if ((pcVar7 != (char *)0x0) || (pcVar1[iVar4] == '\0')) {
      return 0;
    }
    uVar8 = 0xbd;
    goto LAB_00beb693;
  }
  switch(uVar3) {
  case 0x10001:
    if (*param_3 == -1) {
      iVar4 = FUN_00bebe80(pcVar7,pcVar6,param_3,param_3 + 1);
      if (iVar4 == 0) {
        return 0xffffffff;
      }
      return 1;
    }
    uVar8 = 0xb5;
    goto LAB_00beb693;
  case 0x10002:
    iVar4 = FUN_00bebe80(pcVar7,pcVar6,&param_2,&param_1);
    if (iVar4 == 0) {
      return 0xffffffff;
    }
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 1;
    iVar4 = param_2;
    pcVar7 = param_1;
    break;
  default:
    goto switchD_00beb6bc_caseD_10003;
  case 0x10004:
    uVar10 = 1;
    uVar9 = 1;
    uVar8 = 0;
    iVar4 = 3;
    pcVar7 = (char *)0x0;
    break;
  case 0x10005:
    uVar10 = 1;
    uVar9 = 0;
    uVar8 = 0;
    iVar4 = 4;
    pcVar7 = (char *)0x0;
    break;
  case 0x10006:
    uVar10 = 1;
    uVar9 = 0;
    uVar8 = 1;
    iVar4 = 0x10;
    pcVar7 = (char *)0x0;
    break;
  case 0x10007:
    uVar10 = 1;
    uVar9 = 0;
    uVar8 = 1;
    iVar4 = 0x11;
    pcVar7 = (char *)0x0;
    break;
  case 0x10008:
    iVar4 = _strncmp(pcVar7,"ASCII",5);
    if (iVar4 == 0) {
      param_3[3] = 1;
      return 1;
    }
    iVar4 = _strncmp(pcVar7,"UTF8",4);
    if (iVar4 == 0) {
      param_3[3] = 2;
      return 1;
    }
    iVar4 = _strncmp(pcVar7,"HEX",3);
    if (iVar4 == 0) {
      param_3[3] = 3;
      return 1;
    }
    iVar4 = _strncmp(pcVar7,"BITLIST",3);
    if (iVar4 == 0) {
      param_3[3] = 4;
      return 1;
    }
    uVar8 = 0xc3;
LAB_00beb693:
    FUN_00bbf3d0(0xd,0xb1,uVar8,0,0);
    return 0xffffffff;
  }
  iVar4 = FUN_00beb540(param_3,iVar4,pcVar7,uVar8,uVar9,uVar10);
  if (iVar4 == 0) {
    return 0xffffffff;
  }
switchD_00beb6bc_caseD_10003:
  return 1;
}



// --- FUN_00beb840 @ 00beb840 (316 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int * FUN_00beb840(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  local_4 = 0xbeb84a;
  iVar4 = 0;
  local_8 = 0;
  iVar1 = FUN_00bc73f0();
  if (iVar1 == 0) {
LAB_00beb93f:
    piVar3 = (int *)0x0;
  }
  else if (param_2 == 0) {
LAB_00beb8db:
    if (param_1 == 0x11) {
      local_4 = FUN_00bd25f0();
    }
    else {
      local_4 = FUN_00bd25d0(iVar1,&local_8);
    }
    if (local_4 < 0) goto LAB_00beb93f;
    piVar3 = (int *)FUN_00bd24f0();
    if (piVar3 != (int *)0x0) {
      iVar2 = FUN_00bcfe80(param_1);
      piVar3[1] = iVar2;
      if (iVar2 != 0) {
        *piVar3 = param_1;
        *(int *)(iVar2 + 8) = local_8;
        *(int *)piVar3[1] = local_4;
        local_8 = 0;
        goto LAB_00beb952;
      }
    }
  }
  else {
    if (param_3 == 0) goto LAB_00beb93f;
    iVar4 = FUN_00be7dc0(param_3,param_2);
    piVar3 = (int *)0x0;
    if (iVar4 != 0) {
      iVar2 = FUN_00bc7400(iVar4);
      if (0 < iVar2) {
        do {
          iVar2 = FUN_00bc7520(iVar4,piVar3,param_3);
          iVar2 = FUN_00beb2a0(*(undefined4 *)(iVar2 + 8));
          if ((iVar2 == 0) || (iVar2 = FUN_00bc7480(iVar1,iVar2), iVar2 == 0)) goto LAB_00beb93f;
          piVar3 = (int *)((int)piVar3 + 1);
          iVar2 = FUN_00bc7400(iVar4);
        } while ((int)piVar3 < iVar2);
      }
      goto LAB_00beb8db;
    }
  }
  if (local_8 != 0) {
    FUN_00bc1370(local_8);
  }
LAB_00beb952:
  if (iVar1 != 0) {
    FUN_00bc7430(iVar1,FUN_00bd24d0);
  }
  if (iVar4 != 0) {
    FUN_00be7e00(param_3,iVar4);
  }
  return piVar3;
}



// --- FUN_00beb980 @ 00beb980 (102 bytes) ---

undefined * FUN_00beb980(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 == (char *)0xffffffff) {
    param_2 = param_1;
    do {
      cVar1 = *param_2;
      param_2 = param_2 + 1;
    } while (cVar1 != '\0');
    param_2 = param_2 + -(int)(param_1 + 1);
  }
  uVar3 = 0;
  DAT_00d7e04c = &PTR_DAT_00ccc780;
  do {
    if (param_2 == DAT_00d7e04c[1]) {
      iVar2 = _strncmp(*DAT_00d7e04c,param_1,(size_t)param_2);
      if (iVar2 == 0) {
        return DAT_00d7e04c[2];
      }
    }
    uVar3 = uVar3 + 1;
    DAT_00d7e04c = DAT_00d7e04c + 3;
  } while (uVar3 < 0x31);
  return (undefined *)0xffffffff;
}



// --- FUN_00beb9f0 @ 00beb9f0 (960 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int * FUN_00beb9f0(char *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char *local_4;
  
  local_4 = (char *)0xbeb9fa;
  piVar1 = (int *)FUN_00bd24f0();
  if (piVar1 == (int *)0x0) {
    FUN_00bbf3d0(0xd,0xb3,0x41,0,0);
    return (int *)0x0;
  }
  pcVar4 = "";
  if (param_1 != (char *)0x0) {
    pcVar4 = param_1;
  }
  switch(param_3) {
  case 1:
    if (param_2 != 1) {
      FUN_00bbf3d0(0xd,0xb3,0xbe,0,0);
      FUN_00bd24d0(piVar1);
      return (int *)0x0;
    }
    local_8 = 0;
    local_c = 0;
    local_4 = pcVar4;
    iVar3 = FUN_00bd65b0(&local_c,piVar1 + 1);
    if (iVar3 != 0) goto LAB_00bebd14;
    uVar5 = 0xb0;
    break;
  case 2:
  case 10:
    if (param_2 != 1) {
      FUN_00bbf3d0(0xd,0xb3,0xb9,0,0);
      FUN_00bd24d0(piVar1);
      return (int *)0x0;
    }
    iVar3 = FUN_00bd7040(0,pcVar4);
    piVar1[1] = iVar3;
    if (iVar3 != 0) goto LAB_00bebd14;
    uVar5 = 0xb4;
    break;
  case 3:
  case 4:
    iVar3 = FUN_00bcfd40();
    piVar1[1] = iVar3;
    if (iVar3 == 0) {
      FUN_00bbf3d0(0xd,0xb3,0x41,0,0);
      FUN_00bd24d0(piVar1);
      return (int *)0x0;
    }
    if (param_2 == 3) {
      iVar3 = FUN_00bd7140(pcVar4,&local_10);
      if (iVar3 == 0) {
        uVar5 = 0xb2;
        break;
      }
      *(int *)(piVar1[1] + 8) = iVar3;
      *(undefined4 *)piVar1[1] = local_10;
      *(int *)(piVar1[1] + 4) = param_3;
    }
    else {
      if (param_2 != 1) {
        if ((param_2 != 4) || (param_3 != 3)) {
          FUN_00bbf3d0(0xd,0xb3,0xaf,0,0);
          FUN_00bd24d0(piVar1);
          return (int *)0x0;
        }
        iVar3 = FUN_00bdd4a0(pcVar4,0x2c,1,FUN_00bebdf0,iVar3);
        if (iVar3 != 0) goto LAB_00bebd14;
        uVar5 = 0xbc;
        break;
      }
      FUN_00bcfd90(iVar3,pcVar4,0xffffffff);
    }
    if (param_3 == 3) {
      *(uint *)(piVar1[1] + 0xc) = *(uint *)(piVar1[1] + 0xc) & 0xfffffff0;
      *(uint *)(piVar1[1] + 0xc) = *(uint *)(piVar1[1] + 0xc) | 8;
    }
    goto LAB_00bebd14;
  case 5:
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      FUN_00bbf3d0(0xd,0xb3,0xb6,0,0);
      FUN_00bd24d0(piVar1);
      return (int *)0x0;
    }
LAB_00bebd14:
    *piVar1 = param_3;
    return piVar1;
  case 6:
    if (param_2 != 1) {
      FUN_00bbf3d0(0xd,0xb3,0xbf,0);
      FUN_00bd24d0(piVar1);
      return (int *)0x0;
    }
    iVar3 = FUN_00bcc650(pcVar4,0);
    piVar1[1] = iVar3;
    if (iVar3 != 0) goto LAB_00bebd14;
    uVar5 = 0xb7;
    break;
  default:
    uVar5 = 0xc4;
    break;
  case 0xc:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x16:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1e:
    if (param_2 == 1) {
      uVar5 = 0x1001;
    }
    else {
      if (param_2 != 2) {
        FUN_00bbf3d0(0xd,0xb3,0xb1,0,0);
        FUN_00bd24d0(piVar1);
        return (int *)0x0;
      }
      uVar5 = 0x1000;
    }
    uVar2 = FUN_00bd9100(param_3);
    iVar3 = FUN_00be9a40(piVar1 + 1,pcVar4,0xffffffff,uVar5,uVar2);
    if (0 < iVar3) goto LAB_00bebd14;
    goto LAB_00bebc48;
  case 0x17:
  case 0x18:
    if (param_2 != 1) {
      FUN_00bbf3d0(0xd,0xb3,0xc1,0,0);
      FUN_00bd24d0(piVar1);
      return (int *)0x0;
    }
    iVar3 = FUN_00bcfd40();
    piVar1[1] = iVar3;
    if ((iVar3 != 0) && (iVar3 = FUN_00bcfd90(iVar3,pcVar4,0xffffffff), iVar3 != 0)) {
      *(int *)(piVar1[1] + 4) = param_3;
      iVar3 = FUN_00be9380(piVar1[1]);
      if (iVar3 != 0) goto LAB_00bebd14;
      uVar5 = 0xb8;
      break;
    }
LAB_00bebc48:
    uVar5 = 0x41;
  }
  FUN_00bbf3d0(0xd,0xb3,uVar5,0,0);
  FUN_00bbec30(2,"string=",pcVar4);
  FUN_00bd24d0(piVar1);
  return (int *)0x0;
}



// --- FUN_00bebdf0 @ 00bebdf0 (129 bytes) ---

undefined4 FUN_00bebdf0(char *param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  
  pcVar1 = param_1;
  if (param_1 != (char *)0x0) {
    uVar2 = _strtoul(param_1,&param_1,10);
    if (((param_1 == (char *)0x0) || (*param_1 == '\0')) || (param_1 == pcVar1 + param_2)) {
      if (-1 < (int)uVar2) {
        iVar3 = FUN_00bdfa90(param_3,uVar2,1);
        if (iVar3 == 0) {
          FUN_00bbf3d0(0xd,0xb4,0x41,0,0);
          return 0;
        }
        return 1;
      }
      FUN_00bbf3d0(0xd,0xb4,0xbb,0,0);
    }
  }
  return 0;
}



// --- FUN_00bebe80 @ 00bebe80 (295 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bebe80(char *param_1,int param_2,ulong *param_3,undefined4 *param_4)

{
  char *pcVar1;
  ulong uVar2;
  byte *local_4;
  
  pcVar1 = param_1;
  local_4 = (byte *)0xbebe8a;
  if (param_1 == (char *)0x0) {
    return 0;
  }
  uVar2 = _strtoul(param_1,(char **)&local_4,10);
  if (((local_4 != (byte *)0x0) && (*local_4 != 0)) && (pcVar1 + param_2 < local_4)) {
    return 0;
  }
  if ((int)uVar2 < 0) {
    FUN_00bbf3d0(0xd,0xb6,0xbb,0,0);
    return 0;
  }
  *param_3 = uVar2;
  if ((local_4 != (byte *)0x0) && (pcVar1 + (param_2 - (int)local_4) != (char *)0x0)) {
    switch(*local_4) {
    case 0x41:
      *param_4 = 0x40;
      return 1;
    default:
      param_1._0_2_ = (ushort)*local_4;
      FUN_00bbf3d0(0xd,0xb6,0xba,0,0);
      FUN_00bbec30(2,"Char=",&param_1);
      return 0;
    case 0x43:
      break;
    case 0x50:
      *param_4 = 0xc0;
      return 1;
    case 0x55:
      *param_4 = 0;
      return 1;
    }
  }
  *param_4 = 0x80;
  return 1;
}



// --- FUN_00bebfe0 @ 00bebfe0 (126 bytes) ---

int FUN_00bebfe0(char *param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  if (param_2 == -1) {
    pcVar4 = param_1;
    do {
      cVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    param_2 = (int)pcVar4 - (int)(param_1 + 1);
  }
  param_2 = param_2 * 2;
  iVar1 = param_2 + 2;
  iVar3 = FUN_00bc13f0(iVar1,".\\crypto\\pkcs12\\p12_utl.c",0x47);
  if (iVar3 == 0) {
    return 0;
  }
  iVar5 = 0;
  if (0 < param_2) {
    do {
      *(undefined1 *)(iVar3 + iVar5) = 0;
      *(char *)(iVar3 + 1 + iVar5) = param_1[iVar5 >> 1];
      iVar5 = iVar5 + 2;
    } while (iVar5 < param_2);
  }
  *(undefined2 *)(iVar3 + -2 + iVar1) = 0;
  if (param_4 != (int *)0x0) {
    *param_4 = iVar1;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar3;
  }
  return iVar3;
}



// --- FUN_00bec060 @ 00bec060 (141 bytes) ---

size_t FUN_00bec060(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = *(int **)(param_1 + 0x20);
  if (param_2 == (void *)0x0) {
    FUN_00bbf3d0(0x20,0x75,0x73,0,0);
    return 0xffffffff;
  }
  if ((*(uint *)(param_1 + 0x14) & 0x200) != 0) {
    FUN_00bbf3d0(0x20,0x75,0x7e,0,0);
    return 0xffffffff;
  }
  FUN_00bcac70(param_1,0xf);
  iVar3 = *piVar2;
  iVar1 = iVar3 + param_3;
  iVar4 = FUN_00bdac50(piVar2,iVar1);
  if (iVar4 == iVar1) {
    _memcpy((void *)(piVar2[1] + iVar3),param_2,param_3);
    return param_3;
  }
  return 0xffffffff;
}



// --- FUN_00bec0f0 @ 00bec0f0 (135 bytes) ---

size_t FUN_00bec0f0(int param_1,void *param_2,uint param_3)

{
  uint *puVar1;
  size_t _Size;
  
  puVar1 = *(uint **)(param_1 + 0x20);
  FUN_00bcac70(param_1,0xf);
  if (((int)param_3 < 0) || (_Size = *puVar1, param_3 <= *puVar1)) {
    _Size = param_3;
  }
  if ((param_2 != (void *)0x0) && (0 < (int)_Size)) {
    _memcpy(param_2,(void *)puVar1[1],_Size);
    *puVar1 = *puVar1 - _Size;
    if ((*(uint *)(param_1 + 0x14) & 0x200) != 0) {
      puVar1[1] = puVar1[1] + _Size;
      return _Size;
    }
    _memmove((void *)puVar1[1],(void *)((int)puVar1[1] + _Size),*puVar1);
    return _Size;
  }
  if ((*puVar1 == 0) && (_Size = *(size_t *)(param_1 + 0x1c), _Size != 0)) {
    FUN_00bcb290(param_1,9);
  }
  return _Size;
}



// --- FUN_00bec1b0 @ 00bec1b0 (205 bytes) ---

size_t FUN_00bec1b0(int param_1,undefined1 *param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  size_t _Size;
  
  piVar1 = *(int **)(param_1 + 0x20);
  FUN_00bcac70(param_1,0xf);
  iVar3 = *piVar1;
  if (param_3 + -1 < iVar3) {
    iVar3 = param_3 + -1;
  }
  if (iVar3 < 1) {
    *param_2 = 0;
    return 0;
  }
  uVar4 = 0;
  if (0 < iVar3) {
    do {
      if (*(char *)(uVar4 + piVar1[1]) == '\n') {
        uVar4 = uVar4 + 1;
        break;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar3);
  }
  puVar2 = *(uint **)(param_1 + 0x20);
  FUN_00bcac70(param_1,0xf);
  if (((int)uVar4 < 0) || (_Size = *puVar2, uVar4 <= *puVar2)) {
    _Size = uVar4;
  }
  if ((param_2 == (undefined1 *)0x0) || ((int)_Size < 1)) {
    if (*puVar2 == 0) {
      _Size = *(size_t *)(param_1 + 0x1c);
      if (_Size == 0) {
        return 0;
      }
      FUN_00bcb290(param_1,9);
    }
  }
  else {
    _memcpy(param_2,(void *)puVar2[1],_Size);
    *puVar2 = *puVar2 - _Size;
    if ((*(uint *)(param_1 + 0x14) & 0x200) == 0) {
      _memmove((void *)puVar2[1],(void *)((int)puVar2[1] + _Size),*puVar2);
    }
    else {
      puVar2[1] = puVar2[1] + _Size;
    }
  }
  if (0 < (int)_Size) {
    param_2[_Size] = 0;
  }
  return _Size;
}



// --- FUN_00bec460 @ 00bec460 (71 bytes) ---

undefined4 FUN_00bec460(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
     (iVar1 = *(int *)(param_1 + 0x20), iVar1 != 0)) {
    if ((*(uint *)(param_1 + 0x14) & 0x200) != 0) {
      *(undefined4 *)(iVar1 + 4) = 0;
    }
    FUN_00bdab40(iVar1);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return 1;
}



// --- FUN_00bec4b0 @ 00bec4b0 (106 bytes) ---

int FUN_00bec4b0(char *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  
  if (param_1 == (char *)0x0) {
    FUN_00bbf3d0(0x20,0x7e,0x73,0,0);
    return 0;
  }
  if (param_2 < 0) {
    pcVar4 = param_1;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    param_2 = (int)pcVar4 - (int)(param_1 + 1);
  }
  iVar3 = FUN_00bcafe0(&DAT_00d57f68);
  if (iVar3 == 0) {
    return 0;
  }
  piVar2 = *(int **)(iVar3 + 0x20);
  *piVar2 = param_2;
  piVar2[2] = param_2;
  piVar2[1] = (int)param_1;
  *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) | 0x200;
  *(undefined4 *)(iVar3 + 0x1c) = 0;
  return iVar3;
}



// --- FUN_00bec520 @ 00bec520 (6 bytes) ---

undefined * FUN_00bec520(void)

{
  return &DAT_00d57f68;
}



// --- FUN_00bec5e0 @ 00bec5e0 (6 bytes) ---

undefined * FUN_00bec5e0(void)

{
  return &DAT_00d57f90;
}



// --- FUN_00bec5f0 @ 00bec5f0 (372 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bec5f0(int *param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_5c;
  undefined1 local_58 [24];
  undefined1 local_40 [60];
  undefined4 uStack_4;
  
  puVar2 = param_3;
  uStack_4 = 0xbec5fa;
  iVar5 = 0;
  uVar6 = 0;
  *param_3 = 0;
  FUN_00bcbf60(local_58);
  iVar3 = FUN_00bcbde0(local_58,param_1);
  if (iVar3 != 0) {
    iVar3 = FUN_00bcbb00(local_58,local_40,&local_5c);
    if (iVar3 != 0) {
      FUN_00bcbd20(local_58);
      piVar4 = param_4;
      puVar1 = (undefined4 *)*param_1;
      if ((*(byte *)(puVar1 + 3) & 4) == 0) {
        iVar3 = 0;
        piVar4 = puVar1 + 0xb;
        do {
          if (*piVar4 == 0) break;
          if (*param_4 == *piVar4) {
            if ((code *)puVar1[9] == (code *)0x0) {
              FUN_00bbf3d0(6,0x6b,0x68,0,0);
              return 0;
            }
            uVar6 = (*(code *)puVar1[9])(*puVar1,local_40,local_5c,param_2,puVar2,param_4[5]);
            return uVar6;
          }
          iVar3 = iVar3 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar3 < 4);
        FUN_00bbf3d0(6,0x6b,0x6e,0,0);
        return 0;
      }
      param_3 = (undefined4 *)FUN_00bd2110(param_4);
      uVar6 = 0;
      iVar5 = FUN_00bcd850(piVar4,0);
      if (iVar5 != 0) {
        iVar3 = FUN_00bdff90(iVar5);
        if (0 < iVar3) {
          iVar3 = FUN_00bcd630(iVar5,0xffffffff,0xf8,1,0,*param_1);
          if (0 < iVar3) {
            iVar3 = FUN_00bdfec0(iVar5,param_2,&param_3,local_40,local_5c);
            if (0 < iVar3) {
              uVar6 = 1;
              *puVar2 = param_3;
            }
          }
        }
      }
    }
  }
  FUN_00bcd7f0(iVar5);
  return uVar6;
}



// --- FUN_00bec8c0 @ 00bec8c0 (260 bytes) ---

int FUN_00bec8c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  switch(param_2) {
  case 1:
    if (*(int *)(param_1 + 0xc) == 0) {
      return 0;
    }
    iVar2 = FUN_00bcbb80(puVar1,*puVar1,0);
    if (iVar2 < 1) {
      return iVar2;
    }
  default:
    iVar2 = FUN_00bcaca0(*(undefined4 *)(param_1 + 0x24),param_2,param_3,param_4);
    return iVar2;
  case 0xc:
    iVar2 = FUN_00bcbde0(param_4[8],puVar1);
    if (iVar2 == 0) {
      return 0;
    }
    break;
  case 0x65:
    FUN_00bcac70(param_1,0xf);
    iVar2 = FUN_00bcaca0(*(undefined4 *)(param_1 + 0x24),param_2,param_3,param_4);
    FUN_00bcac80(param_1);
    return iVar2;
  case 0x6f:
    iVar2 = FUN_00bcbb80(puVar1,param_4,0);
    if (0 < iVar2) {
      *(undefined4 *)(param_1 + 0xc) = 1;
      return iVar2;
    }
    return iVar2;
  case 0x70:
    if (*(int *)(param_1 + 0xc) == 0) {
      return 0;
    }
    *param_4 = *puVar1;
    return 1;
  case 0x78:
    *param_4 = puVar1;
    break;
  case 0x94:
    if (*(int *)(param_1 + 0xc) == 0) {
      return 0;
    }
    *(undefined4 **)(param_1 + 0x20) = param_4;
    return 1;
  }
  *(undefined4 *)(param_1 + 0xc) = 1;
  return 1;
}



// --- FUN_00becab0 @ 00becab0 (52 bytes) ---

undefined4 FUN_00becab0(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  FUN_00bcbf40(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return 1;
}



// --- FUN_00becaf0 @ 00becaf0 (6 bytes) ---

undefined * FUN_00becaf0(void)

{
  return &DAT_00d57fb8;
}



// --- FUN_00becb00 @ 00becb00 (346 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00becb00(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  piVar1 = *(int **)(param_1 + 0x20);
  FUN_00bcac70(param_1,0xf);
  for (iVar4 = *piVar1 - piVar1[1]; 0 < iVar4; iVar4 = iVar4 - iVar2) {
    iVar2 = FUN_00bcb2b0(*(undefined4 *)(param_1 + 0x24),piVar1[1] + 0xa0 + (int)piVar1,iVar4);
    if (iVar2 < 1) {
      FUN_00bcac80(param_1);
      return iVar2;
    }
    piVar1[1] = piVar1[1] + iVar2;
  }
  if ((param_2 != 0) && (0 < param_3)) {
    piVar1[1] = 0;
    local_4 = 0x1000;
    iVar4 = param_3;
    do {
      iVar2 = iVar4;
      if (0x1000 < iVar4) {
        iVar2 = local_4;
      }
      FUN_00bde780(piVar1 + 5,piVar1 + 0x28,piVar1,param_2,iVar2);
      iVar4 = iVar4 - iVar2;
      param_2 = param_2 + iVar2;
      piVar1[1] = 0;
      for (iVar2 = *piVar1; 0 < iVar2; iVar2 = iVar2 - iVar3) {
        iVar3 = FUN_00bcb2b0(*(undefined4 *)(param_1 + 0x24),piVar1[1] + 0xa0 + (int)piVar1,iVar2);
        if (iVar3 < 1) {
          FUN_00bcac80(param_1);
          if (param_3 != iVar4) {
            iVar3 = param_3 - iVar4;
          }
          return iVar3;
        }
        piVar1[1] = piVar1[1] + iVar3;
      }
      *piVar1 = 0;
      piVar1[1] = 0;
    } while (0 < iVar4);
    FUN_00bcac80(param_1);
    return param_3;
  }
  return 0;
}



// --- FUN_00becdd0 @ 00becdd0 (361 bytes) ---

int FUN_00becdd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x20);
  switch(param_2) {
  case 1:
    piVar1[4] = 1;
    piVar1[3] = 0;
    FUN_00bde500(piVar1 + 5,0,0,0,0,piVar1[7]);
    iVar2 = FUN_00bcaca0(*(undefined4 *)(param_1 + 0x24),param_2,param_3,param_4);
    return iVar2;
  case 2:
    if (piVar1[2] < 1) {
      return 1;
    }
    break;
  case 10:
  case 0xd:
    if (0 < *piVar1 - piVar1[1]) {
      return *piVar1 - piVar1[1];
    }
    break;
  case 0xb:
    while( true ) {
      if (*piVar1 != piVar1[1]) {
        do {
          iVar2 = FUN_00becb00(param_1,0,0);
          if (iVar2 < 0) {
            return iVar2;
          }
        } while (*piVar1 != piVar1[1]);
      }
      if (piVar1[3] != 0) break;
      piVar1[3] = 1;
      piVar1[1] = 0;
      iVar2 = FUN_00bde4e0(piVar1 + 5,piVar1 + 0x28,piVar1);
      piVar1[4] = iVar2;
      if (iVar2 < 1) {
        return iVar2;
      }
    }
    break;
  case 0xc:
    iVar2 = param_4[8];
    FUN_00bde420(iVar2 + 0x14);
    iVar2 = FUN_00bde2b0(iVar2 + 0x14,piVar1 + 5);
    if (iVar2 == 0) {
      return 0;
    }
    param_4[3] = 1;
    return iVar2;
  case 0x65:
    FUN_00bcac70(param_1,0xf);
    iVar2 = FUN_00bcaca0(*(undefined4 *)(param_1 + 0x24),param_2,param_3,param_4);
    FUN_00bcac80(param_1);
    return iVar2;
  case 0x71:
    return piVar1[4];
  case 0x81:
    *param_4 = piVar1 + 5;
    *(undefined4 *)(param_1 + 0xc) = 1;
    return 1;
  }
  iVar2 = FUN_00bcaca0(*(undefined4 *)(param_1 + 0x24),param_2,param_3,param_4);
  return iVar2;
}



// --- FUN_00bed060 @ 00bed060 (77 bytes) ---

undefined4 FUN_00bed060(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  FUN_00bde240(*(int *)(param_1 + 0x20) + 0x14);
  FUN_00bb9450(*(undefined4 *)(param_1 + 0x20),0x10e4);
  FUN_00bc1370(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return 1;
}



// --- FUN_00bed0d0 @ 00bed0d0 (6 bytes) ---

undefined * FUN_00bed0d0(void)

{
  return &DAT_00d57fe0;
}



// --- FUN_00bed0e0 @ 00bed0e0 (130 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00bed0e0(int param_1,undefined4 param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0xbed0ea;
  __time64((__time64_t *)&local_8);
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0xc) & 0x40) == 0)) {
    if (*(int *)(param_1 + 4) == 0x17) {
      FUN_00bed510(param_1,local_8,local_4,0,param_2);
      return;
    }
    if (*(int *)(param_1 + 4) == 0x18) {
      FUN_00bed780(param_1,local_8,local_4,0,param_2);
      return;
    }
  }
  FUN_00be92c0(param_1,local_8,local_4,0,param_2);
  return;
}



// --- FUN_00bed170 @ 00bed170 (62 bytes) ---

undefined4 FUN_00bed170(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    param_2 = FUN_00bed0e0(0,0);
    if (param_2 == 0) {
      FUN_00bbf3d0(0x21,0x87,0x41,0,0);
      return 0;
    }
  }
  uVar1 = FUN_00be8600(param_1,0x34,0x17,param_2);
  return uVar1;
}



// --- FUN_00bed1b0 @ 00bed1b0 (74 bytes) ---

undefined4 FUN_00bed1b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00bd24a0();
  if (iVar1 != 0) {
    iVar2 = FUN_00bcfd90(iVar1,param_2,param_3);
    if (iVar2 != 0) {
      iVar2 = FUN_00be8600(param_1,0x33,4,iVar1);
      if (iVar2 != 0) {
        return 1;
      }
    }
    FUN_00bd2470(iVar1);
  }
  return 0;
}



// --- FUN_00bed240 @ 00bed240 (48 bytes) ---

void FUN_00bed240(__time64_t *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  tm *ptVar4;
  
  ptVar4 = __gmtime64(param_1);
  if (ptVar4 == (tm *)0x0) {
    return;
  }
  iVar1 = ptVar4->tm_min;
  iVar2 = ptVar4->tm_hour;
  iVar3 = ptVar4->tm_mday;
  *param_2 = ptVar4->tm_sec;
  param_2[1] = iVar1;
  param_2[2] = iVar2;
  param_2[3] = iVar3;
  iVar1 = ptVar4->tm_year;
  iVar2 = ptVar4->tm_wday;
  iVar3 = ptVar4->tm_yday;
  param_2[4] = ptVar4->tm_mon;
  param_2[5] = iVar1;
  param_2[6] = iVar2;
  param_2[7] = iVar3;
  param_2[8] = ptVar4->tm_isdst;
  return;
}



// --- FUN_00bed270 @ 00bed270 (292 bytes) ---

undefined4 FUN_00bed270(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = param_1;
  iVar5 = param_3 / 0x15180 + param_2;
  iVar4 = param_3 % 0x15180 + *param_1 + (param_1[1] + (param_1[2] * 0x10 - param_1[2]) * 4) * 0x3c;
  if (iVar4 < 0x15180) {
    if (iVar4 < 0) {
      iVar5 = iVar5 + -1;
      iVar4 = iVar4 + 0x15180;
    }
  }
  else {
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + -0x15180;
  }
  piVar1 = param_1 + 3;
  param_2 = param_1[4] + 1;
  param_3 = param_1[5] + 0x76c;
  param_1 = (int *)*piVar1;
  iVar3 = FUN_00bed3a0(param_3,param_2,*piVar1);
  if (-1 < iVar3 + iVar5) {
    FUN_00bed430(iVar3 + iVar5,&param_3,&param_2,&param_1);
    if (param_3 - 0x76cU < 0x1fa4) {
      piVar2[5] = param_3 + -0x76c;
      piVar2[4] = param_2 + -1;
      piVar2[3] = (int)param_1;
      piVar2[2] = iVar4 / 0xe10;
      piVar2[1] = (iVar4 / 0x3c) % 0x3c;
      *piVar2 = iVar4 % 0x3c;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00bed3a0 @ 00bed3a0 (139 bytes) ---

int FUN_00bed3a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (param_2 + -0xe) / 0xc;
  param_1 = param_1 + iVar2;
  iVar1 = ((param_1 + 0x1324) / 100) * 3;
  iVar3 = (param_1 + 0x12c0) * 0x5b5;
  return ((int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2) +
         (((param_2 + iVar2 * -0xc + -2) * 0x16f) / 0xc - ((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2)
         ) + -0x7d4b + param_3;
}



// --- FUN_00bed430 @ 00bed430 (220 bytes) ---

void FUN_00bed430(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = ((param_1 + 0x10bd9) * 4) / 0x23ab1;
  iVar2 = iVar1 * 0x23ab1 + 3;
  iVar4 = (param_1 + 0x10bd9) - ((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2);
  iVar2 = ((iVar4 + 1) * 4000) / 0x164b09;
  iVar3 = iVar2 * 0x5b5;
  iVar4 = iVar4 + (0x1f - ((int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2));
  iVar3 = (iVar4 * 0x50) / 0x98f;
  *param_4 = iVar4 - (iVar3 * 0x98f) / 0x50;
  *param_3 = iVar3 + (iVar3 / 0xb) * -0xc + 2;
  *param_2 = (iVar1 + -0x31) * 100 + iVar2 + iVar3 / 0xb;
  return;
}



// --- FUN_00bed510 @ 00bed510 (295 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

uint * FUN_00bed510(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined1 local_24 [32];
  undefined4 uStack_4;
  
  uStack_4 = 0xbed51a;
  if ((param_1 == (uint *)0x0) && (param_1 = (uint *)FUN_00bcfe80(0x17), param_1 == (uint *)0x0)) {
    return (uint *)0x0;
  }
  puVar3 = (undefined4 *)FUN_00bed240(&param_2,local_24);
  if (puVar3 != (undefined4 *)0x0) {
    if (((param_4 != 0) || (param_5 != 0)) &&
       (iVar4 = FUN_00bed270(puVar3,param_4,param_5), iVar4 == 0)) {
      return (uint *)0x0;
    }
    if ((0x31 < (int)puVar3[5]) && ((int)puVar3[5] < 0x96)) {
      pcVar5 = (char *)param_1[2];
      if ((pcVar5 == (char *)0x0) || (*param_1 < 0x14)) {
        pcVar5 = (char *)FUN_00bc13f0(0x14,".\\crypto\\asn1\\a_utctm.c",0xdd);
        if (pcVar5 == (char *)0x0) {
          FUN_00bbf3d0(0xd,0xda,0x41,0,0);
          return (uint *)0x0;
        }
        if (param_1[2] != 0) {
          FUN_00bc1370(param_1[2]);
        }
        param_1[2] = (uint)pcVar5;
      }
      FUN_00bc3540(pcVar5,0x14,"%02d%02d%02d%02d%02d%02dZ",(int)puVar3[5] % 100,puVar3[4] + 1,
                   puVar3[3],puVar3[2],puVar3[1],*puVar3);
      pcVar1 = pcVar5 + 1;
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      param_1[1] = 0x17;
      *param_1 = (int)pcVar5 - (int)pcVar1;
      return param_1;
    }
  }
  return (uint *)0x0;
}



// --- FUN_00bed640 @ 00bed640 (309 bytes) ---

bool FUN_00bed640(int *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = 0;
  if (param_1[1] == 0x17) {
    iVar3 = *param_1;
    iVar4 = param_1[2];
    if (10 < iVar3) {
      iVar7 = 0;
      do {
        if ((iVar7 == 5) &&
           (((cVar1 = *(char *)(iVar5 + iVar4), cVar1 == 'Z' || (cVar1 == '+')) || (cVar1 == '-'))))
        break;
        cVar1 = *(char *)(iVar5 + iVar4);
        if (cVar1 < '0') {
          return false;
        }
        if ('9' < cVar1) {
          return false;
        }
        if (iVar3 < iVar5 + 1) {
          return false;
        }
        cVar2 = *(char *)(iVar5 + 1 + iVar4);
        if (cVar2 < '0') {
          return false;
        }
        if ('9' < cVar2) {
          return false;
        }
        iVar5 = iVar5 + 2;
        iVar6 = (int)cVar2 + (cVar1 + -0x30) * 10 + -0x30;
        if (iVar3 < iVar5) {
          return false;
        }
        if (iVar6 < (int)(&DAT_00cccb90)[iVar7]) {
          return false;
        }
        if ((int)(&DAT_00cccbb0)[iVar7] < iVar6) {
          return false;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 6);
      cVar1 = *(char *)(iVar5 + iVar4);
      if (cVar1 == 'Z') {
        return iVar5 + 1 == iVar3;
      }
      if ((cVar1 == '+') || (cVar1 == '-')) {
        if (iVar3 < iVar5 + 5) {
          return false;
        }
        iVar7 = 0;
        iVar5 = iVar5 + 1;
        do {
          cVar1 = *(char *)(iVar5 + iVar4);
          if (cVar1 < '0') {
            return false;
          }
          if ('9' < cVar1) {
            return false;
          }
          cVar2 = *(char *)(iVar5 + 1 + iVar4);
          if (cVar2 < '0') {
            return false;
          }
          if ('9' < cVar2) {
            return false;
          }
          iVar6 = (int)cVar2 + (cVar1 + -0x30) * 10 + -0x30;
          if (iVar6 < *(int *)((int)&DAT_00cccba8 + iVar7)) {
            return false;
          }
          if (*(int *)((int)&DAT_00cccbc8 + iVar7) < iVar6) {
            return false;
          }
          iVar7 = iVar7 + 4;
          iVar5 = iVar5 + 2;
        } while (iVar7 < 8);
      }
      return iVar5 == iVar3;
    }
  }
  return false;
}



// --- FUN_00bed780 @ 00bed780 (267 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

uint * FUN_00bed780(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined1 local_24 [32];
  undefined4 uStack_4;
  
  uStack_4 = 0xbed78a;
  if ((param_1 == (uint *)0x0) && (param_1 = (uint *)FUN_00bcfe80(0x18), param_1 == (uint *)0x0)) {
    return (uint *)0x0;
  }
  puVar3 = (undefined4 *)FUN_00bed240(&param_2,local_24);
  if (puVar3 == (undefined4 *)0x0) {
    return (uint *)0x0;
  }
  if (((param_4 != 0) || (param_5 != 0)) &&
     (iVar4 = FUN_00bed270(puVar3,param_4,param_5), iVar4 == 0)) {
    return (uint *)0x0;
  }
  pcVar5 = (char *)param_1[2];
  if ((pcVar5 == (char *)0x0) || (*param_1 < 0x14)) {
    pcVar5 = (char *)FUN_00bc13f0(0x14,".\\crypto\\asn1\\a_gentm.c",0xf3);
    if (pcVar5 == (char *)0x0) {
      FUN_00bbf3d0(0xd,0xd8,0x41,0,0);
      return (uint *)0x0;
    }
    if (param_1[2] != 0) {
      FUN_00bc1370(param_1[2]);
    }
    param_1[2] = (uint)pcVar5;
  }
  FUN_00bc3540(pcVar5,0x14,"%04d%02d%02d%02d%02d%02dZ",puVar3[5] + 0x76c,puVar3[4] + 1,puVar3[3],
               puVar3[2],puVar3[1],*puVar3);
  pcVar1 = pcVar5 + 1;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  param_1[1] = 0x18;
  *param_1 = (int)pcVar5 - (int)pcVar1;
  return param_1;
}



// --- FUN_00bed890 @ 00bed890 (371 bytes) ---

bool FUN_00bed890(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = 0;
  if (param_1[1] == 0x18) {
    iVar2 = *param_1;
    iVar3 = param_1[2];
    if (0xc < iVar2) {
      iVar7 = 0;
      do {
        if ((iVar7 == 6) &&
           (((cVar5 = *(char *)(iVar4 + iVar3), cVar5 == 'Z' || (cVar5 == '+')) || (cVar5 == '-'))))
        break;
        cVar5 = *(char *)(iVar4 + iVar3);
        if (cVar5 < '0') {
          return false;
        }
        if ('9' < cVar5) {
          return false;
        }
        if (iVar2 < iVar4 + 1) {
          return false;
        }
        cVar1 = *(char *)(iVar4 + 1 + iVar3);
        if (cVar1 < '0') {
          return false;
        }
        if ('9' < cVar1) {
          return false;
        }
        iVar4 = iVar4 + 2;
        iVar6 = (int)cVar1 + (cVar5 + -0x30) * 10 + -0x30;
        if (iVar2 < iVar4) {
          return false;
        }
        if (iVar6 < (int)(&DAT_00cccc04)[iVar7]) {
          return false;
        }
        if ((int)(&DAT_00cccc28)[iVar7] < iVar6) {
          return false;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 7);
      if (*(char *)(iVar4 + iVar3) == '.') {
        iVar7 = iVar4 + 1;
        if (iVar2 < iVar7) {
          return false;
        }
        cVar5 = *(char *)(iVar7 + iVar3);
        iVar4 = iVar7;
        if (cVar5 < '0') {
          return false;
        }
        do {
          if (('9' < cVar5) || (iVar2 < iVar4)) break;
          cVar5 = *(char *)(iVar4 + 1 + iVar3);
          iVar4 = iVar4 + 1;
        } while ('/' < cVar5);
        if (iVar7 == iVar4) {
          return false;
        }
      }
      cVar5 = *(char *)(iVar4 + iVar3);
      if (cVar5 == 'Z') {
        return iVar4 + 1 == iVar2;
      }
      if (((cVar5 == '+') || (cVar5 == '-')) && (iVar7 = iVar4 + 1, iVar4 + 5 <= iVar2)) {
        iVar4 = 0;
        while ((cVar5 = *(char *)(iVar7 + iVar3), '/' < cVar5 && (cVar5 < ':'))) {
          cVar1 = *(char *)(iVar7 + 1 + iVar3);
          if (cVar1 < '0') {
            return false;
          }
          if ('9' < cVar1) {
            return false;
          }
          iVar6 = (int)cVar1 + (cVar5 + -0x30) * 10 + -0x30;
          if (iVar6 < *(int *)((int)&DAT_00cccc20 + iVar4)) {
            return false;
          }
          if (*(int *)((int)&DAT_00cccc44 + iVar4) < iVar6) {
            return false;
          }
          iVar4 = iVar4 + 4;
          iVar7 = iVar7 + 2;
          if (7 < iVar4) {
            return iVar7 == iVar2;
          }
        }
      }
    }
  }
  return false;
}



// --- Unwind@00bedbc0 @ 00bedbc0 (11 bytes) ---

void Unwind_00bedbc0(void)

{
  FUN_004016a0();
  return;
}



// --- Unwind@00bedbcb @ 00bedbcb (11 bytes) ---

void Unwind_00bedbcb(void)

{
  FUN_00401710();
  return;
}



// --- Unwind@00bedbe0 @ 00bedbe0 (8 bytes) ---

void Unwind_00bedbe0(void)

{
  FUN_00401b70();
  return;
}



// --- Unwind@00bedbf2 @ 00bedbf2 (8 bytes) ---

void Unwind_00bedbf2(void)

{
  FUN_00401b70();
  return;
}



// --- Unwind@00bedc04 @ 00bedc04 (8 bytes) ---

void Unwind_00bedc04(void)

{
  FUN_00401be0();
  return;
}



// --- Unwind@00bedc16 @ 00bedc16 (8 bytes) ---

void Unwind_00bedc16(void)

{
  FUN_00401b70();
  return;
}



