// === GrandFantasia.exe FULL DECOMPILE batch_0166.c (funcs 6601..6640 / 52225) ===

// --- FUN_00583401 @ 00583401 (395 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

int __thiscall FUN_00583401(int param_1,char *param_2,double *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  double dVar8;
  undefined4 uStackY_1c;
  
  bVar1 = false;
  if (param_2 < *(char **)(param_1 + 4)) {
    uStackY_1c = 0x583421;
    iVar2 = _isdigit((int)*param_2);
    pcVar4 = param_2;
    if (iVar2 == 0) goto LAB_00583426;
    do {
      pcVar5 = pcVar4;
      pcVar4 = pcVar5 + 1;
      if (*(char **)(param_1 + 4) <= pcVar4) break;
      uStackY_1c = 0x58345b;
      iVar2 = _isdigit((int)*pcVar4);
    } while (iVar2 != 0);
    if ((pcVar4 < *(char **)(param_1 + 4)) && (*pcVar4 == '.')) {
      pcVar4 = pcVar5 + 2;
      if (pcVar4 < *(char **)(param_1 + 4)) {
        do {
          uStackY_1c = 0x583480;
          iVar2 = _isdigit((int)*pcVar4);
          if (iVar2 == 0) break;
          pcVar4 = pcVar4 + 1;
        } while (pcVar4 < *(char **)(param_1 + 4));
      }
    }
    else {
      bVar1 = true;
    }
LAB_005834aa:
    pcVar5 = pcVar4 + 1;
    if (pcVar5 < *(char **)(param_1 + 4)) {
      uStackY_1c = 0x5834bb;
      iVar2 = _tolower((int)*pcVar4);
      if (iVar2 != 0x65) goto LAB_005834e9;
      uStackY_1c = 0x5834ca;
      iVar2 = _isdigit((int)*pcVar5);
      if (iVar2 == 0) goto LAB_005834e9;
      for (pcVar4 = pcVar4 + 2; pcVar4 < *(char **)(param_1 + 4); pcVar4 = pcVar4 + 1) {
        uStackY_1c = 0x5834dc;
        iVar2 = _isdigit((int)*pcVar4);
        if (iVar2 == 0) break;
      }
    }
    else {
LAB_005834e9:
      if (pcVar4 + 2 < *(char **)(param_1 + 4)) {
        uStackY_1c = 0x5834fa;
        iVar2 = _tolower((int)*pcVar4);
        if ((iVar2 == 0x65) && (*pcVar5 == '-')) {
          uStackY_1c = 0x58350f;
          iVar2 = _isdigit((int)pcVar4[2]);
          if (iVar2 != 0) {
            for (pcVar4 = pcVar4 + 3; pcVar4 < *(char **)(param_1 + 4); pcVar4 = pcVar4 + 1) {
              uStackY_1c = 0x583522;
              iVar2 = _isdigit((int)*pcVar4);
              if (iVar2 == 0) break;
            }
            goto LAB_00583535;
          }
        }
      }
      if (bVar1) goto LAB_00583580;
    }
LAB_00583535:
    if (param_3 != (double *)0x0) {
      uVar6 = (int)pcVar4 - (int)param_2;
      iVar2 = -(uVar6 + 4 & 0xfffffffc);
      pcVar5 = param_2;
      pcVar7 = &stack0xffffffec + iVar2;
      for (uVar3 = uVar6 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar3 = uVar6 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar7 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar7 = pcVar7 + 1;
      }
      *(undefined1 **)(&stack0xffffffe8 + iVar2) = &stack0xffffffec + iVar2;
      (&stack0xffffffec)[uVar6 + iVar2] = 0;
      *(undefined4 *)((int)&uStackY_1c + iVar2) = 0x583573;
      dVar8 = _atof(*(char **)(&stack0xffffffe8 + iVar2));
      *param_3 = dVar8;
    }
    iVar2 = (int)pcVar4 - (int)param_2;
  }
  else {
LAB_00583426:
    if ((param_2 + 1 < *(char **)(param_1 + 4)) && (*param_2 == '.')) {
      uStackY_1c = 0x583444;
      iVar2 = _isdigit((int)param_2[1]);
      if (iVar2 != 0) {
        for (pcVar4 = param_2 + 2; pcVar4 < *(char **)(param_1 + 4); pcVar4 = pcVar4 + 1) {
          uStackY_1c = 0x58349f;
          iVar2 = _isdigit((int)*pcVar4);
          if (iVar2 == 0) break;
        }
        goto LAB_005834aa;
      }
    }
LAB_00583580:
    iVar2 = 0;
  }
  return iVar2;
}



// --- FUN_0058358c @ 0058358c (132 bytes) ---

uint __thiscall FUN_0058358c(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  
  if ((param_2 < *(char **)(param_1 + 4)) &&
     ((iVar1 = _isalpha((int)*param_2), pcVar3 = param_2, iVar1 != 0 || (*param_2 == '_')))) {
    do {
      pcVar3 = pcVar3 + 1;
      if (*(char **)(param_1 + 4) <= pcVar3) break;
      iVar1 = _isalnum((int)*pcVar3);
    } while ((iVar1 != 0) || (*pcVar3 == '_'));
    uVar4 = (int)pcVar3 - (int)param_2;
    pcVar3 = (char *)FUN_00539db0(uVar4 + 1,1);
    if (pcVar3 != (char *)0x0) {
      pcVar5 = pcVar3;
      for (uVar2 = uVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined4 *)pcVar5 = *(undefined4 *)param_2;
        param_2 = param_2 + 4;
        pcVar5 = pcVar5 + 4;
      }
      for (uVar2 = uVar4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar5 = *param_2;
        param_2 = param_2 + 1;
        pcVar5 = pcVar5 + 1;
      }
      pcVar3[uVar4] = '\0';
      *param_3 = pcVar3;
      return uVar4;
    }
  }
  return 0;
}



// --- FUN_00583610 @ 00583610 (270 bytes) ---

undefined4 __thiscall FUN_00583610(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  
  param_3[0] = '\0';
  param_3[1] = '\0';
  param_3[2] = '\0';
  param_3[3] = '\0';
  *param_3 = *param_2;
  pcVar1 = param_2 + 1;
  if (*(char **)(param_1 + 4) <= pcVar1) {
    return 1;
  }
  cVar2 = *param_2;
  if ((cVar2 == '#') && ((cVar3 = *pcVar1, cVar3 == '#' || (cVar3 == '@')))) {
    param_3[1] = cVar3;
    return 2;
  }
  cVar3 = *pcVar1;
  if (cVar2 != cVar3) {
    if (cVar3 == '=') {
      if (cVar2 < '0') {
        if (((cVar2 != '/') && (cVar2 != '!')) &&
           ((cVar2 < '%' || (('&' < cVar2 && ((cVar2 < '*' || (('+' < cVar2 && (cVar2 != '-'))))))))
           )) {
          return 1;
        }
      }
      else if ((((cVar2 != '<') && (cVar2 != '>')) && (cVar2 != '^')) && (cVar2 != '|')) {
        return 1;
      }
      param_3[1] = '=';
      return 2;
    }
    if (cVar2 != '-') {
      return 1;
    }
    if (cVar3 == '>') {
      param_3[1] = '>';
      return 2;
    }
    return 1;
  }
  if (cVar2 < ';') {
    if ((((cVar2 != ':') && (cVar2 != '&')) && (cVar2 != '+')) && (cVar2 != '-')) {
      if (cVar2 != '.') {
        return 1;
      }
      param_2 = param_2 + 2;
      if (param_2 < *(char **)(param_1 + 4)) {
        if (*param_2 == '.') {
          param_3[1] = cVar3;
          param_3[2] = *param_2;
          return 3;
        }
        return 1;
      }
      return 1;
    }
  }
  else {
    if (cVar2 == '<') {
LAB_005836a1:
      param_3[1] = cVar3;
      if (*(char **)(param_1 + 4) <= param_2 + 2) {
        return 2;
      }
      if (param_2[2] != '=') {
        return 2;
      }
      param_3[2] = '=';
      return 3;
    }
    if (cVar2 != '=') {
      if (cVar2 == '>') goto LAB_005836a1;
      if (cVar2 != '|') {
        return 1;
      }
    }
  }
  param_3[1] = cVar3;
  return 2;
}



// --- FUN_0058371e @ 0058371e (74 bytes) ---

int __thiscall FUN_0058371e(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  uVar3 = 5;
  if (*(char **)(param_1 + 4) <= param_2) {
    return 0;
  }
  iVar1 = _tolower((int)*param_2);
  if (iVar1 == 0x66) {
    uVar3 = 7;
  }
  else {
    pcVar2 = param_2;
    if (iVar1 != 0x68) goto LAB_00583754;
    uVar3 = 6;
  }
  pcVar2 = param_2 + 1;
LAB_00583754:
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar3;
  }
  return (int)pcVar2 - (int)param_2;
}



// --- FUN_00583768 @ 00583768 (137 bytes) ---

int __thiscall FUN_00583768(int param_1,char *param_2,undefined4 *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  
  bVar2 = false;
  bVar1 = false;
  pcVar4 = param_2;
  if (param_2 < *(char **)(param_1 + 4)) {
    do {
      if (bVar1) {
LAB_005837a3:
        if (bVar2) break;
        iVar3 = _tolower((int)*pcVar4);
        if (iVar3 != 0x6c) break;
        bVar2 = true;
      }
      else {
        iVar3 = _tolower((int)*pcVar4);
        if (iVar3 != 0x75) goto LAB_005837a3;
        bVar1 = true;
      }
      pcVar4 = pcVar4 + 1;
    } while (pcVar4 < *(char **)(param_1 + 4));
  }
  if (param_3 != (undefined4 *)0x0) {
    if (bVar1) {
      *param_3 = 4;
    }
    else if (bVar2) {
      *param_3 = 3;
    }
  }
  return (int)pcVar4 - (int)param_2;
}



// --- FUN_005837f1 @ 005837f1 (106 bytes) ---

void __thiscall FUN_005837f1(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = FUN_00583113(param_2,&param_2);
  if (-1 < iVar1) {
    if (param_3 == 0xff) {
      puVar2 = (uint *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
      *puVar2 = *puVar2 & 0x20;
      puVar2 = (uint *)(param_2 * 4 + *(int *)(param_1 + 0x1c));
      *puVar2 = *puVar2 | 1;
    }
    else if (param_3 == 0x10) {
      puVar2 = (uint *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
      *puVar2 = *puVar2 | 0x10;
    }
    else {
      puVar2 = (uint *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
      *puVar2 = *puVar2 & 0xfffffff0;
      puVar2 = (uint *)(param_2 * 4 + *(int *)(param_1 + 0x1c));
      *puVar2 = *puVar2 | param_3 & 0xf;
    }
  }
  return;
}



// --- FUN_0058385b @ 0058385b (260 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0058385b(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  STRSAFE_LPSTR pszDest;
  int iVar2;
  STRSAFE_LPSTR pcVar3;
  size_t sVar4;
  char *pcVar5;
  size_t cbDest;
  char local_1008 [4096];
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  pszDest = local_1008;
  cbDest = 0xffe;
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x10) != 0) {
      FID_conflict__StringCbPrintfA(pszDest,0xffe,"%s",*(int *)(param_2 + 0x10));
      do {
        cVar1 = *pszDest;
        pszDest = pszDest + 1;
      } while (cVar1 != '\0');
      iVar2 = (int)pszDest - (int)(local_1008 + 1);
      if (iVar2 < 0) {
        iVar2 = 0xffe;
      }
      pszDest = local_1008 + iVar2;
      cbDest = 0xffe - iVar2;
    }
    iVar2 = *(int *)(param_2 + 0x14);
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    FID_conflict__StringCbPrintfA(pszDest,cbDest,"(%u): ",iVar2);
    pcVar3 = pszDest;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    sVar4 = (int)pcVar3 - (int)(pszDest + 1);
    if ((int)pcVar3 - (int)(pszDest + 1) < 0) {
      sVar4 = cbDest;
    }
    pszDest = pszDest + sVar4;
    cbDest = cbDest - sVar4;
  }
  if (param_3 != 0) {
    FID_conflict__StringCbPrintfA(pszDest,cbDest,"error X%u: ",param_3);
    pcVar3 = pszDest;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    sVar4 = (int)pcVar3 - (int)(pszDest + 1);
    if ((int)pcVar3 - (int)(pszDest + 1) < 0) {
      sVar4 = cbDest;
    }
    pszDest = pszDest + sVar4;
    cbDest = cbDest - sVar4;
  }
  FID_conflict__StringCbVPrintfA_16(pszDest,cbDest,param_4,&stack0x00000014);
  pcVar5 = pszDest;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  sVar4 = (int)pcVar5 - (int)(pszDest + 1);
  if ((int)pcVar5 - (int)(pszDest + 1) < 0) {
    sVar4 = cbDest;
  }
  pszDest[sVar4] = '\n';
  (pszDest + sVar4)[1] = '\0';
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  FUN_00583256(local_1008);
  __security_check_cookie(local_8);
  return;
}



// --- FUN_0058395f @ 0058395f (459 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0058395f(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  char *pcVar6;
  STRSAFE_LPSTR pcVar7;
  size_t sVar8;
  char *pcVar9;
  size_t sVar10;
  char *local_1010;
  int *local_100c;
  char local_1008 [4096];
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  pcVar6 = local_1008;
  iVar3 = FUN_00583113(param_3,&local_100c);
  if (-1 < iVar3) {
    iVar3 = (int)local_100c * 4;
    uVar2 = *(uint *)(iVar3 + *(int *)(param_1 + 0x1c));
    uVar4 = uVar2 & 0xf;
    if (uVar4 == 0xf) {
      local_100c = (int *)(param_1 + 8);
      local_1010 = "error";
    }
    else {
      local_100c = (int *)(param_1 + 0xc);
      local_1010 = "warning";
      if ((((*(uint *)(param_1 + 0x10) == 0) || (uVar4 == 0)) || (*(uint *)(param_1 + 0x10) < uVar4)
          ) || (((uVar2 & 0x10) != 0 && ((uVar2 & 0x20) != 0)))) goto LAB_00583b1d;
      puVar5 = (uint *)(*(int *)(param_1 + 0x1c) + iVar3);
      *puVar5 = *puVar5 | 0x20;
    }
    if (param_2 == 0) {
      sVar10 = 0xffe;
    }
    else {
      if (*(int *)(param_2 + 0x10) == 0) {
        sVar10 = 0xffe;
      }
      else {
        FID_conflict__StringCbPrintfA(local_1008,0xffe,"%s",*(int *)(param_2 + 0x10));
        pcVar6 = local_1008;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        iVar3 = (int)pcVar6 - (int)(local_1008 + 1);
        if (iVar3 < 0) {
          iVar3 = 0xffe;
        }
        pcVar6 = local_1008 + iVar3;
        sVar10 = 0xffe - iVar3;
      }
      iVar3 = *(int *)(param_2 + 0x14);
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      FID_conflict__StringCbPrintfA(pcVar6,sVar10,"(%u): ",iVar3);
      pcVar7 = pcVar6;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      sVar8 = (int)pcVar7 - (int)(pcVar6 + 1);
      if ((int)pcVar7 - (int)(pcVar6 + 1) < 0) {
        sVar8 = sVar10;
      }
      pcVar6 = pcVar6 + sVar8;
      sVar10 = sVar10 - sVar8;
    }
    if (param_3 != 0) {
      FID_conflict__StringCbPrintfA(pcVar6,sVar10,"%s X%u: ",local_1010,param_3);
      pcVar7 = pcVar6;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      sVar8 = (int)pcVar7 - (int)(pcVar6 + 1);
      if ((int)pcVar7 - (int)(pcVar6 + 1) < 0) {
        sVar8 = sVar10;
      }
      pcVar6 = pcVar6 + sVar8;
      sVar10 = sVar10 - sVar8;
    }
    FID_conflict__StringCbVPrintfA_16(pcVar6,sVar10,param_4,&stack0x00000014);
    pcVar9 = pcVar6;
    do {
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    sVar8 = (int)pcVar9 - (int)(pcVar6 + 1);
    if ((int)pcVar9 - (int)(pcVar6 + 1) < 0) {
      sVar8 = sVar10;
    }
    pcVar6[sVar8] = '\n';
    (pcVar6 + sVar8)[1] = '\0';
    *local_100c = *local_100c + 1;
    FUN_00583256(local_1008);
  }
LAB_00583b1d:
  __security_check_cookie(local_8);
  return;
}



// --- FUN_00583b2a @ 00583b2a (285 bytes) ---

void __thiscall FUN_00583b2a(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  char local_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  switch(*param_3) {
  case 0:
    pcVar1 = "version token";
    break;
  case 1:
    goto LAB_00583bd7;
  case 2:
    pcVar1 = "integer \'%u\'";
    goto LAB_00583bdc;
  case 3:
    pcVar1 = "integer \'%dl\'";
    goto LAB_00583bdc;
  case 4:
    pcVar1 = "integer \'%uul\'";
    goto LAB_00583bdc;
  case 5:
    uVar2 = *(undefined8 *)(param_3 + 2);
    pcVar1 = "float \'%g\'";
    goto LAB_00583bbe;
  case 6:
    uVar2 = *(undefined8 *)(param_3 + 2);
    pcVar1 = "float \'%gh\'";
    goto LAB_00583bbe;
  case 7:
    uVar2 = *(undefined8 *)(param_3 + 2);
    pcVar1 = "float \'%gf\'";
    goto LAB_00583bbe;
  case 8:
    uVar2 = *(undefined8 *)(param_3 + 2);
    pcVar1 = "float \'%gl\'";
LAB_00583bbe:
    FID_conflict__StringCbPrintfA(local_108,0x100,pcVar1,uVar2);
    goto LAB_00583c20;
  case 9:
LAB_00583bd7:
    pcVar1 = "token \'%s\'";
LAB_00583bdc:
    FID_conflict__StringCbPrintfA(local_108,0x100,pcVar1);
    goto LAB_00583c20;
  case 10:
    pcVar1 = "string constant";
    break;
  default:
    pcVar1 = "token";
    break;
  case 0xc:
    pcVar1 = "end of line";
    break;
  case 0xd:
    pcVar1 = "end of file";
  }
  FID_conflict__StringCbPrintfA(local_108,0x100,pcVar1);
LAB_00583c20:
  FUN_0058385b(param_1,param_3,param_2,"syntax error : unexpected %s",local_108);
  __security_check_cookie(local_8);
  return;
}



// --- FUN_00583c7f @ 00583c7f (297 bytes) ---

undefined4 __fastcall FUN_00583c7f(uint *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 local_8;
  
  local_8 = 0;
  if (*param_1 < param_1[1]) {
    do {
      pcVar3 = (char *)*param_1;
      cVar1 = *pcVar3;
      if (cVar1 == '\n') {
        pcVar3 = pcVar3 + 1;
        param_1[7] = param_1[7] + 1;
        local_8 = 1;
LAB_00583d94:
        *param_1 = (uint)pcVar3;
      }
      else {
        if ((cVar1 == ' ') || (('\b' < cVar1 && (cVar1 < '\x0e')))) {
          pcVar3 = pcVar3 + 1;
          goto LAB_00583d94;
        }
        if (cVar1 == '/') {
          if ((pcVar3 + 1 < (char *)param_1[1]) && (pcVar3[1] == '/')) goto LAB_00583cdd;
          pcVar2 = (char *)param_1[1];
          if ((pcVar2 <= pcVar3 + 1) || (pcVar3[1] != '*')) goto LAB_00583d51;
          *param_1 = (uint)(pcVar3 + 2);
          if (pcVar3 + 2 < pcVar2) {
            do {
              pcVar3 = (char *)*param_1;
              if (((*pcVar3 == '*') && (pcVar3 + 1 < pcVar2)) && (pcVar3[1] == '/')) break;
              if (*pcVar3 == '\n') {
                param_1[7] = param_1[7] + 1;
              }
              *param_1 = (uint)(pcVar3 + 1);
            } while (pcVar3 + 1 < (char *)param_1[1]);
          }
          if ((char *)*param_1 < pcVar2) {
            pcVar3 = (char *)*param_1 + 2;
            goto LAB_00583d94;
          }
          FUN_0058385b(param_1[0xc],param_1 + 2,0x3e9,"comment continues past end of file");
        }
        else {
LAB_00583d51:
          if (((param_1[10] & 2) == 0) || (cVar1 != ';')) {
            if (cVar1 != '\\') {
              return local_8;
            }
            if ((pcVar3 + 1 < (char *)param_1[1]) && (pcVar3[1] == '\n')) {
              pcVar3 = pcVar3 + 2;
            }
            else {
              if ((char *)param_1[1] <= pcVar3 + 2) {
                return local_8;
              }
              if (pcVar3[1] != '\r') {
                return local_8;
              }
              if (pcVar3[2] != '\n') {
                return local_8;
              }
              pcVar3 = pcVar3 + 3;
            }
            param_1[7] = param_1[7] + 1;
            goto LAB_00583d94;
          }
LAB_00583cdd:
          FUN_005833a6();
        }
      }
    } while (*param_1 < param_1[1]);
  }
  return local_8;
}



// --- FUN_00583da8 @ 00583da8 (164 bytes) ---

int __thiscall FUN_00583da8(int param_1,char *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar4 = param_2 + 2;
  if ((((pcVar4 < *(char **)(param_1 + 4)) && (*param_2 == '0')) && (param_2[1] == 'x')) &&
     (iVar2 = _isxdigit((int)*pcVar4), iVar2 != 0)) {
    iVar2 = 0;
    while ((pcVar4 < *(char **)(param_1 + 4) && (iVar3 = _isxdigit((int)*pcVar4), iVar3 != 0))) {
      cVar1 = *pcVar4;
      iVar2 = iVar2 * 0x10;
      if (cVar1 < 'a') {
        if (cVar1 < 'A') {
          iVar2 = iVar2 + -0x30 + (int)cVar1;
        }
        else {
          iVar2 = iVar2 + -0x37 + (int)cVar1;
        }
      }
      else {
        iVar2 = iVar2 + -0x57 + (int)cVar1;
      }
      pcVar4 = pcVar4 + 1;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = iVar2;
    }
    iVar2 = (int)pcVar4 - (int)param_2;
    if (10 < iVar2) {
      FUN_0058385b(*(undefined4 *)(param_1 + 0x30),param_1 + 8,0x3ea,"hex value truncated to 32bits"
                  );
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}



// --- FUN_00583e4c @ 00583e4c (126 bytes) ---

int __thiscall FUN_00583e4c(int param_1,char *param_2,uint *param_3)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  if ((param_2 < *(char **)(param_1 + 4)) && (*param_2 == '0')) {
    uVar3 = 0;
    bVar2 = false;
    pcVar5 = param_2;
    while (((pcVar5 = pcVar5 + 1, pcVar5 < *(char **)(param_1 + 4) && (cVar1 = *pcVar5, '/' < cVar1)
            ) && (cVar1 < '8'))) {
      if ((uVar3 & 0xe0000000) != 0) {
        bVar2 = true;
      }
      uVar3 = cVar1 + -0x30 + uVar3 * 8;
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar3;
    }
    if (bVar2) {
      FUN_0058385b(*(undefined4 *)(param_1 + 0x30),param_1 + 8,0x3eb,
                   "octal value truncated to 32bits");
    }
    iVar4 = (int)pcVar5 - (int)param_2;
  }
  else {
    iVar4 = 0;
  }
  return iVar4;
}



// --- FUN_00583eca @ 00583eca (163 bytes) ---

int __thiscall FUN_00583eca(int param_1,char *param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  
  if ((*(char **)(param_1 + 4) <= param_2) || (iVar2 = _isdigit((int)*param_2), iVar2 == 0)) {
    return 0;
  }
  uVar5 = 0;
  bVar1 = false;
  pcVar4 = param_2;
  if (param_2 < *(char **)(param_1 + 4)) {
    do {
      iVar2 = _isdigit((int)*pcVar4);
      if (iVar2 == 0) break;
      if (0x19999999 < uVar5) {
        bVar1 = true;
      }
      uVar3 = uVar5 * 10;
      uVar5 = *pcVar4 + -0x30 + uVar3;
      if (uVar5 < uVar3) {
        bVar1 = true;
      }
      pcVar4 = pcVar4 + 1;
    } while (pcVar4 < *(char **)(param_1 + 4));
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar5;
  }
  if (bVar1) {
    FUN_0058385b(*(undefined4 *)(param_1 + 0x30),param_1 + 8,0x3ec,
                 "decimal value truncated to 32bits");
  }
  return (int)pcVar4 - (int)param_2;
}



// --- FUN_00583f6d @ 00583f6d (409 bytes) ---

int __thiscall FUN_00583f6d(int param_1,char *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (*(char **)(param_1 + 4) <= param_2) {
    return 0;
  }
  cVar1 = *param_2;
  if ((cVar1 == '\\') && ((*(byte *)(param_1 + 0x28) & 4) == 0)) {
    pcVar4 = param_2 + 1;
    if (*(char **)(param_1 + 4) <= pcVar4) {
      FUN_0058385b(*(undefined4 *)(param_1 + 0x30),param_1 + 8,0x3ef,
                   "character continues past end of file");
    }
    cVar1 = *pcVar4;
    if (cVar1 == 'a') {
      *param_3 = 7;
    }
    else if (cVar1 == 'b') {
      *param_3 = 8;
    }
    else if (cVar1 == 'f') {
      *param_3 = 0xc;
    }
    else if (cVar1 == 'n') {
      *param_3 = 10;
    }
    else if (cVar1 == 'r') {
      *param_3 = 0xd;
    }
    else if (cVar1 == 't') {
      *param_3 = 9;
    }
    else {
      if (cVar1 != 'v') {
        if (('/' < cVar1) && (cVar1 < '8')) {
          pcVar5 = *(char **)(param_1 + 4);
          if (param_2 + 4 < *(char **)(param_1 + 4)) {
            pcVar5 = param_2 + 4;
          }
          iVar3 = 0;
          for (; ((pcVar4 < pcVar5 && (cVar1 = *pcVar4, '/' < cVar1)) && (cVar1 < '8'));
              pcVar4 = pcVar4 + 1) {
            iVar3 = cVar1 + -0x30 + iVar3 * 8;
          }
          *param_3 = iVar3;
          pcVar5 = pcVar4;
          goto LAB_005840fb;
        }
        if ((cVar1 == 'x') &&
           ((pcVar5 = param_2 + 2, pcVar5 < *(char **)(param_1 + 4) &&
            (iVar3 = _isxdigit((int)*pcVar5), iVar3 != 0)))) {
          iVar3 = 0;
          while ((pcVar5 < *(char **)(param_1 + 4) && (iVar2 = _isxdigit((int)*pcVar5), iVar2 != 0))
                ) {
            cVar1 = *pcVar5;
            iVar3 = iVar3 * 0x10;
            if (cVar1 < 'a') {
              if (cVar1 < 'A') {
                iVar3 = iVar3 + -0x30 + (int)cVar1;
              }
              else {
                iVar3 = iVar3 + -0x37 + (int)cVar1;
              }
            }
            else {
              iVar3 = iVar3 + -0x57 + (int)cVar1;
            }
            pcVar5 = pcVar5 + 1;
          }
          *param_3 = iVar3;
          goto LAB_005840fb;
        }
        cVar1 = *pcVar4;
        pcVar5 = param_2 + 2;
        goto LAB_005840f6;
      }
      *param_3 = 0xb;
    }
    pcVar5 = param_2 + 2;
  }
  else {
    pcVar5 = param_2 + 1;
LAB_005840f6:
    *param_3 = (int)cVar1;
  }
LAB_005840fb:
  return (int)pcVar5 - (int)param_2;
}



// --- FUN_00584106 @ 00584106 (286 bytes) ---

void __thiscall FUN_00584106(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_40 [4];
  undefined4 local_3c;
  char *local_34;
  undefined4 *local_30;
  uint local_2c;
  char local_28 [4];
  char acStack_24 [28];
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  local_34 = param_2;
  local_30 = param_3;
  if ((((((*(byte *)(param_1 + 0x28) & 2) != 0) && (param_2 + 1 < *(char **)(param_1 + 4))) &&
       (iVar1 = _isalpha((int)*param_2), iVar1 != 0)) &&
      ((iVar1 = _isalpha((int)param_2[1]), iVar1 != 0 && (param_2 + 2 < *(char **)(param_1 + 4)))))
     && (param_2[2] == '.')) {
    iVar1 = FUN_00583eca(param_2 + 3,&local_2c);
    if (((iVar1 != 0) && (local_2c < 0x100)) &&
       ((pcVar4 = param_2 + 3 + iVar1, pcVar4 < *(char **)(param_1 + 4) && (*pcVar4 == '.')))) {
      pcVar4 = pcVar4 + 1;
      iVar1 = FUN_00583eca(pcVar4,&local_2c);
      if (iVar1 == 0) {
        iVar1 = FUN_0058358c(pcVar4,&local_2c);
        if (iVar1 == 0) goto LAB_00584216;
        local_2c = 0;
      }
      if ((local_2c < 0x100) && (pcVar4 = pcVar4 + (iVar1 - (int)local_34), pcVar4 < (char *)0x20))
      {
        pcVar3 = local_34;
        pcVar5 = local_28;
        for (uVar2 = (uint)pcVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar3;
          pcVar3 = pcVar3 + 4;
          pcVar5 = pcVar5 + 4;
        }
        for (uVar2 = (uint)pcVar4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar5 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          pcVar5 = pcVar5 + 1;
        }
        acStack_24[(int)(pcVar4 + -4)] = '\0';
        iVar1 = FUN_00539130(local_28,1,local_40);
        if (-1 < iVar1) {
          *local_30 = local_3c;
        }
      }
    }
  }
LAB_00584216:
  __security_check_cookie(local_8);
  return;
}



// --- FUN_00584224 @ 00584224 (67 bytes) ---

char * __thiscall FUN_00584224(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  
  if ((param_2 < *(char **)(param_1 + 4)) && (*param_2 == '\'')) {
    iVar1 = FUN_00583f6d(param_2 + 1,param_3);
    if ((iVar1 != 0) &&
       ((pcVar2 = param_2 + 1 + iVar1, pcVar2 < *(char **)(param_1 + 4) && (*pcVar2 == '\'')))) {
      return pcVar2 + (1 - (int)param_2);
    }
  }
  return (char *)0x0;
}



// --- FUN_00584267 @ 00584267 (330 bytes) ---

int __thiscall FUN_00584267(int param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  
  pcVar2 = param_2;
  if (*(char **)(param_1 + 4) <= param_2) {
    return 0;
  }
  if (*param_2 == '\"') {
    param_2._3_1_ = '\"';
  }
  else {
    if (*param_2 != '<') {
      return 0;
    }
    if ((*(byte *)(param_1 + 0x28) & 8) == 0) {
      return 0;
    }
    param_2._3_1_ = '>';
  }
  pcVar9 = pcVar2 + 1;
  pcVar8 = pcVar9;
  if (pcVar9 < *(char **)(param_1 + 4)) {
    pcVar6 = pcVar2 + 2;
    do {
      cVar1 = *pcVar8;
      if ((param_2._3_1_ == cVar1) || (cVar1 == '\n')) break;
      pcVar5 = pcVar6;
      pcVar7 = pcVar8;
      if ((cVar1 == '\\') && ((*(byte *)(param_1 + 0x28) & 4) == 0)) {
        pcVar7 = pcVar8 + 1;
        pcVar5 = pcVar6 + 1;
        if (pcVar7 < *(char **)(param_1 + 4)) {
          if (*pcVar7 != '\n') {
            if (((*pcVar7 != '\r') || (*(char **)(param_1 + 4) <= pcVar5)) || (*pcVar5 != '\n'))
            goto LAB_005842e5;
            pcVar7 = pcVar8 + 2;
            pcVar5 = pcVar6 + 2;
          }
          *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
        }
      }
LAB_005842e5:
      pcVar8 = pcVar7 + 1;
      pcVar6 = pcVar5 + 1;
    } while (pcVar8 < *(char **)(param_1 + 4));
  }
  if (pcVar8 < *(char **)(param_1 + 4)) {
    if (*pcVar8 != '\n') goto LAB_0058431f;
    pcVar6 = "string continues past end of line";
    uVar10 = 0x3ed;
  }
  else {
    pcVar6 = "string continues past end of file";
    uVar10 = 0x3ee;
    pcVar8 = *(char **)(param_1 + 4);
  }
  FUN_0058385b(*(undefined4 *)(param_1 + 0x30),param_1 + 8,uVar10,pcVar6);
LAB_0058431f:
  puVar3 = (undefined1 *)FUN_00539db0((int)pcVar8 - (int)pcVar2,1);
  if (puVar3 == (undefined1 *)0x0) {
    return 0;
  }
  *param_3 = puVar3;
  do {
    pcVar6 = pcVar9 + 1;
    if (pcVar6 < pcVar8) {
      pcVar5 = pcVar9 + 2;
      do {
        if ((*pcVar9 != '\\') || ((*(byte *)(param_1 + 0x28) & 4) != 0)) break;
        if (*pcVar6 == '\n') {
          pcVar9 = pcVar9 + 2;
          pcVar5 = pcVar5 + 2;
          pcVar6 = pcVar6 + 2;
        }
        else {
          if (((*pcVar6 != '\r') || (pcVar8 <= pcVar5)) || (*pcVar5 != '\n')) break;
          pcVar9 = pcVar9 + 3;
          pcVar5 = pcVar5 + 3;
          pcVar6 = pcVar6 + 3;
        }
      } while (pcVar6 < pcVar8);
    }
    if (pcVar8 <= pcVar9) {
      *puVar3 = 0;
      return ((int)pcVar8 - (int)pcVar2) + 1;
    }
    iVar4 = FUN_00583f6d(pcVar9,&param_3);
    pcVar9 = pcVar9 + iVar4;
    *puVar3 = param_3._0_1_;
    puVar3 = puVar3 + 1;
  } while( true );
}



// --- FUN_005843b1 @ 005843b1 (451 bytes) ---

undefined4 __thiscall FUN_005843b1(int *param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  param_1[10] = param_2;
  param_3[4] = param_1[6];
  iVar4 = 0;
  param_3[5] = param_1[7];
  iVar3 = FUN_00583c7f();
  if (iVar3 != 0) {
    *param_3 = 0xc;
    goto LAB_00584561;
  }
  param_3[4] = param_1[6];
  param_3[5] = param_1[7];
  pcVar2 = (char *)*param_1;
  if ((char *)param_1[1] <= pcVar2) {
    *param_3 = 0xd;
    goto LAB_00584561;
  }
  cVar1 = *pcVar2;
  if (((cVar1 < '0') || ('9' < cVar1)) && (cVar1 != '.')) {
    if (cVar1 == '\'') {
      iVar4 = FUN_00584224(pcVar2,param_3 + 2);
      if (iVar4 != 0) {
        *param_3 = 2;
        goto LAB_00584561;
      }
    }
    else if (cVar1 == '\"') {
      iVar4 = FUN_00584267(pcVar2,param_3 + 2);
      if (iVar4 != 0) {
        *param_3 = 10;
        goto LAB_00584561;
      }
    }
    else if (((*(byte *)(param_1 + 10) & 4) == 0) || (cVar1 != '<')) {
      iVar3 = _isalpha((int)cVar1);
      if ((iVar3 != 0) || (*(char *)*param_1 == '_')) {
        if (((*(byte *)(param_1 + 10) & 2) != 0) &&
           (iVar4 = FUN_00584106(*param_1,param_3 + 2), iVar4 != 0)) {
          *param_3 = 0;
          goto LAB_00584561;
        }
        iVar4 = FUN_0058358c(*param_1,param_3 + 2);
        if (iVar4 != 0) {
          *param_3 = 9;
          goto LAB_00584561;
        }
      }
    }
    else {
      iVar4 = FUN_00584267(pcVar2,param_3 + 2);
      if (iVar4 != 0) {
        *param_3 = 0xb;
        goto LAB_00584561;
      }
    }
LAB_0058454c:
    iVar4 = FUN_00583610(*param_1,param_3 + 2);
    *param_3 = 1;
  }
  else {
    iVar4 = FUN_00583401(pcVar2,param_3 + 2);
    if (iVar4 == 0) {
      iVar4 = FUN_00583da8(*param_1,param_3 + 2);
      if (((iVar4 == 0) && (iVar4 = FUN_00583e4c(*param_1,param_3 + 2), iVar4 == 0)) &&
         (iVar4 = FUN_00583eca(*param_1,param_3 + 2), iVar4 == 0)) goto LAB_0058454c;
      *param_3 = 2;
      iVar3 = FUN_00583768(*param_1 + iVar4,param_3);
    }
    else {
      *param_3 = 5;
      iVar3 = FUN_0058371e(*param_1 + iVar4,param_3);
    }
    iVar4 = iVar4 + iVar3;
  }
LAB_00584561:
  param_3[6] = *param_1;
  param_3[7] = iVar4;
  *param_1 = *param_1 + iVar4;
  return 0;
}



// --- FUN_00584574 @ 00584574 (123 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00584574(undefined4 *param_1)

{
  *(undefined8 *)(param_1 + 0x2c) = _DAT_00c45c40;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0x7ff00000;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0xfff00000;
  return;
}



// --- FUN_005845ef @ 005845ef (32 bytes) ---

undefined4 __thiscall FUN_005845ef(undefined4 param_1,byte param_2)

{
  FUN_005ab4a5();
  if ((param_2 & 1) != 0) {
    FUN_005970dc(param_1);
  }
  return param_1;
}



// --- FUN_0058460f @ 0058460f (86 bytes) ---

int __thiscall FUN_0058460f(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x94);
  if (uVar2 < param_2) {
    if (uVar2 == 0) {
      uVar2 = 0x10;
    }
    else {
      uVar2 = uVar2 * 2;
    }
    for (; uVar2 < param_2; uVar2 = uVar2 * 2) {
    }
    iVar1 = FUN_00401370(uVar2 << 2);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 0x90));
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x90);
  }
  return iVar1;
}



// --- FUN_00584672 @ 00584672 (129 bytes) ---

undefined4 * __thiscall FUN_00584672(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_2 + 2;
  if (*(uint *)(param_1 + 0x8c) < uVar2) {
    uVar3 = uVar2;
    if (uVar2 < 0x2000) {
      uVar3 = 0x2000;
    }
    puVar1 = (undefined4 *)FUN_00401370(uVar3 << 2);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *puVar1 = *(undefined4 *)(param_1 + 0x88);
    puVar1[1] = -*(int *)(param_1 + 0x8c);
    *(undefined4 **)(param_1 + 0x88) = puVar1;
    *(uint *)(param_1 + 0x8c) = uVar3;
  }
  else {
    puVar1 = *(undefined4 **)(param_1 + 0x88);
    *puVar1 = puVar1;
    puVar1[1] = *(undefined4 *)(param_1 + 0x8c);
  }
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) - uVar2;
  *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + uVar2 * 4;
  return puVar1 + 2;
}



// --- FUN_005846f3 @ 005846f3 (56 bytes) ---

void __thiscall FUN_005846f3(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + -8);
    iVar1 = *(int *)(param_2 + -4);
    if (iVar1 < 1) {
      *(int *)(param_1 + 0x8c) = -iVar1;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0((undefined4 *)(param_2 + -8));
    }
    *(int *)(param_1 + 0x8c) = iVar1;
  }
  return;
}



// --- FUN_0058472c @ 0058472c (28 bytes) ---

undefined4 FUN_0058472c(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    for (; param_2 != 0; param_2 = param_2 + -1) {
      *param_1 = 0xffffffff;
      param_1 = param_1 + 1;
    }
  }
  return 0;
}



// --- FUN_00584748 @ 00584748 (354 bytes) ---

undefined4 __thiscall
FUN_00584748(int param_1,uint *param_2,uint param_3,uint param_4,uint *param_5,uint *param_6,
            uint param_7,int *param_8,undefined4 param_9,int *param_10)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint local_1c;
  int local_c;
  int local_8;
  
  uVar7 = param_3;
  iVar6 = param_3 * param_4;
  if (iVar6 != 0) {
    if ((param_2 == (uint *)0x2) && (((uint)param_5 & 0x400) == 0)) {
      param_3 = param_4;
      bVar3 = true;
      param_4 = uVar7;
    }
    else {
      bVar3 = false;
    }
    uVar7 = param_4 + 3 >> 2;
    iVar8 = uVar7 * param_3;
    if (param_7 < *(uint *)(*(int *)(param_1 + 8) + 4)) {
      iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) + param_7 * 4);
    }
    else {
      iVar5 = 0;
    }
    if (iVar5 == 0) {
      return 0x80004005;
    }
    iVar2 = *(int *)(iVar5 + 0x10);
    iVar1 = iVar2 + iVar8;
    *(int *)(iVar5 + 0x10) = iVar1;
    if ((*(byte *)(iVar5 + 4) & 0x40) != 0) {
      *(int *)(iVar5 + 8) = iVar1;
    }
    if (param_3 != 0) {
      local_c = 0;
      local_8 = 0;
      param_5 = param_6;
      local_1c = param_3;
      do {
        uVar9 = 0;
        if (param_4 != 0) {
          param_2 = param_5;
          do {
            if (bVar3) {
              uVar4 = *param_2;
            }
            else {
              uVar4 = param_6[local_8 + uVar9];
            }
            if (uVar4 < *(uint *)(*(int *)(param_1 + 8) + 8)) {
              iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + uVar4 * 4);
            }
            else {
              iVar5 = 0;
            }
            if (iVar5 != 0) {
              *(uint *)(iVar5 + 4) = param_7;
              iVar1 = (uVar9 >> 2) + local_c + iVar2;
              *(undefined4 *)(iVar5 + 0x68) = param_9;
              *(int *)(iVar5 + 0xc) = iVar1;
              *(uint *)(iVar5 + 0x10) = uVar9 & 3;
              *(uint *)(iVar5 + 0x70) = *param_8 + (iVar1 - iVar2) * 4 + (uVar9 & 3);
            }
            param_2 = param_2 + param_3;
            uVar9 = uVar9 + 1;
          } while (uVar9 < param_4);
        }
        param_5 = param_5 + 1;
        local_8 = local_8 + param_4;
        local_c = local_c + uVar7;
        local_1c = local_1c - 1;
      } while (local_1c != 0);
    }
    *param_8 = *param_8 + iVar8 * 4;
  }
  if (param_10 != (int *)0x0) {
    *param_10 = iVar6;
  }
  return 0;
}



// --- FUN_005848aa @ 005848aa (323 bytes) ---

undefined4 __thiscall FUN_005848aa(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  iVar3 = param_2;
  uVar7 = 0;
  if (((*(int *)(param_2 + 0x14) == 0) || (*(int *)(param_2 + 0x28) == 0)) ||
     (*(int *)(param_2 + 0x38) != 0)) {
LAB_005849e4:
    uVar5 = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0x34) = 0;
    if (*(int *)(param_2 + 0x14) != 0) {
      iVar6 = *(int *)(param_2 + 0x10) << 2;
      do {
        uVar4 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) +
                                 *(int *)(iVar6 + *(int *)(param_1 + 0x18)) * 4) + 0x70) + 1;
        if (*(uint *)(param_2 + 0x34) < uVar4) {
          *(uint *)(param_2 + 0x34) = uVar4;
        }
        uVar7 = uVar7 + 1;
        iVar6 = iVar6 + 4;
      } while (uVar7 < *(uint *)(param_2 + 0x14));
    }
    iVar6 = FUN_00539db0(*(int *)(param_2 + 0x34) << 2,0x10);
    *(int *)(param_2 + 0x38) = iVar6;
    if (iVar6 != 0) {
      iVar6 = FUN_00539db0(*(int *)(param_2 + 0x14) << 2,0x10);
      *(int *)(param_2 + 0x3c) = iVar6;
      if (iVar6 != 0) {
        puVar1 = (uint *)(param_2 + 0x34);
        puVar8 = (undefined4 *)(param_2 + 0x38);
        param_2 = 0;
        puVar8 = (undefined4 *)*puVar8;
        for (uVar7 = *puVar1 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(undefined1 *)puVar8 = 0;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
        puVar8 = *(undefined4 **)(iVar3 + 0x3c);
        for (uVar7 = *(uint *)(iVar3 + 0x14) & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(undefined1 *)puVar8 = 0;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
        iVar6 = *(int *)(*(int *)(iVar3 + 0x28) + 0x20);
        if (*(int *)(iVar3 + 0x14) != 0) {
          do {
            if (iVar6 == 0) break;
            iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) +
                            *(int *)(*(int *)(param_1 + 0x18) +
                                    (*(int *)(iVar3 + 0x10) + param_2) * 4) * 4);
            if ((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) + *(int *)(iVar2 + 4) * 4
                                   ) + 4) & 0x80) == 0) {
              *(int *)(*(int *)(iVar3 + 0x38) + *(int *)(iVar2 + 0x70) * 4) =
                   *(int *)(iVar6 + 8) + 0x10;
              *(int *)(*(int *)(iVar3 + 0x3c) + *(int *)(iVar2 + 100) * 4) =
                   *(int *)(iVar6 + 8) + 0x10;
            }
            param_2 = param_2 + 1;
            iVar6 = *(int *)(iVar6 + 0xc);
          } while (param_2 < *(uint *)(iVar3 + 0x14));
        }
        goto LAB_005849e4;
      }
    }
    uVar5 = 0x8007000e;
  }
  return uVar5;
}



// --- FUN_005849ed @ 005849ed (163 bytes) ---

void __thiscall
FUN_005849ed(int param_1,double *param_2,double *param_3,double *param_4,byte param_5)

{
  double *pdVar1;
  int iVar2;
  uint uVar3;
  double local_24 [4];
  
  local_24[0] = *param_3 * *param_4;
  uVar3 = 0;
  local_24[1] = *param_3 * param_4[1];
  local_24[2] = *param_4 * param_3[1];
  local_24[3] = param_3[1] * param_4[1];
  *param_2 = *(double *)(param_1 + 0xa0);
  param_2[1] = *(double *)(param_1 + 0xa8);
  do {
    pdVar1 = local_24 + uVar3;
    iVar2 = __isnan(*pdVar1);
    if (iVar2 != 0) {
      if ((param_5 & 0x40) != 0) {
        *param_2 = local_24[uVar3];
        param_2[1] = local_24[uVar3];
        return;
      }
      *pdVar1 = 0.0;
    }
    if (*pdVar1 < *param_2) {
      *param_2 = *pdVar1;
    }
    if (param_2[1] < *pdVar1 != (NAN(param_2[1]) || NAN(*pdVar1))) {
      param_2[1] = *pdVar1;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  return;
}



// --- FUN_00584a90 @ 00584a90 (3274 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00584a90(int param_1,uint param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  float10 fVar13;
  undefined4 uVar14;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  undefined8 local_10;
  int local_8;
  
  iVar6 = *(int *)(param_1 + 8);
  puVar3 = *(uint **)(*(int *)(iVar6 + 0x14) + param_2 * 4);
  if ((*puVar3 & 0x100) != 0) {
    if (param_3 == (double *)0x0) {
      return 0;
    }
    *param_3 = *(double *)(puVar3 + 8);
    dVar1 = *(double *)(puVar3 + 10);
LAB_00584ad6:
    param_3[1] = dVar1;
    return 0;
  }
  if ((char)*puVar3 < '\0') {
    if (param_3 == (double *)0x0) {
      return 0;
    }
    *param_3 = *(double *)(puVar3 + 8);
    dVar1 = *(double *)(puVar3 + 8);
    goto LAB_00584ad6;
  }
  local_38 = *(double *)(param_1 + 0xa8);
  local_30 = *(double *)(param_1 + 0xa0);
  local_8 = param_1;
  if (puVar3[2] == 0xffffffff) {
    if (((*(byte *)(*(int *)(*(int *)(iVar6 + 0x10) + puVar3[1] * 4) + 4) & 2) != 0) &&
       (puVar3[0x12] != 0xffffffff)) {
      puVar5 = *(uint **)(*(int *)(iVar6 + 0x18) + puVar3[0x12] * 4);
      uVar7 = *puVar5;
      uVar11 = puVar3[4];
      if ((uVar7 & 0xf0000000) == 0x10000000) {
        uVar7 = uVar7 & 0xfff00000;
        if (((((uVar7 != 0x10f00000) && (uVar7 != 0x11000000)) && (uVar7 != 0x11100000)) &&
            ((uVar7 != 0x11200000 && (uVar7 != 0x11300000)))) &&
           ((uVar7 != 0x11400000 && (uVar7 != 0x11500000)))) {
          iVar6 = FUN_00584a90(*(undefined4 *)(puVar5[2] + uVar11 * 4),&local_28);
          if (iVar6 < 0) goto LAB_0058554e;
          uVar7 = *puVar5 & 0xfff00000;
          uVar12 = SUB84(local_28,0);
          uVar14 = (undefined4)((ulonglong)local_28 >> 0x20);
          if (uVar7 < 0x10700001) {
            if (uVar7 == 0x10700000) {
              if (local_28 < _DAT_00c45c28) goto LAB_005855b6;
              local_38 = DAT_00c45c20 / SQRT(local_20);
              fVar13 = (float10)DAT_00c45c20 / SQRT((float10)local_28);
            }
            else if (uVar7 == 0x10000000) {
LAB_00585399:
              local_38 = local_28;
LAB_005853e6:
              fVar13 = (float10)local_20;
            }
            else if (uVar7 == 0x10100000) {
              local_38 = -local_20;
              fVar13 = -(float10)local_28;
            }
            else if (uVar7 == 0x10200000) {
              if (local_28 < _DAT_00c45c28 == (NAN(local_28) || NAN(_DAT_00c45c28))) {
                if ((NAN(local_28) || NAN(_DAT_00c45c28)) == (local_28 == _DAT_00c45c28)) {
                  local_38 = local_28 + *(double *)(local_8 + 0xb0);
                }
                else {
                  local_38 = 0.0;
                }
              }
              else {
                local_38 = local_28 - *(double *)(local_8 + 0xb0);
              }
              if (local_20 < _DAT_00c45c28 == (NAN(local_20) || NAN(_DAT_00c45c28))) {
                if ((NAN(local_20) || NAN(_DAT_00c45c28)) != (local_20 == _DAT_00c45c28))
                goto LAB_0058552a;
                fVar13 = (float10)local_20 + (float10)*(double *)(local_8 + 0xb0);
              }
              else {
                fVar13 = (float10)local_20 - (float10)*(double *)(local_8 + 0xb0);
              }
            }
            else if (uVar7 == 0x10300000) {
              if ((local_28 <= _DAT_00c45c28) &&
                 (local_20 < _DAT_00c45c28 == (NAN(local_20) || NAN(_DAT_00c45c28))))
              goto LAB_005855b6;
              local_38 = 1.0 / local_20;
              fVar13 = (float10)1 / (float10)local_28;
            }
            else {
              if (uVar7 == 0x10400000) {
                if ((NAN(local_28) || NAN(local_20)) == (local_28 == local_20)) goto LAB_005850da;
                iVar6 = FUN_004f6309(uVar12,uVar14);
                if (iVar6 != 0) {
                  fVar13 = (float10)FUN_004de2c0(SUB84(local_20,0),
                                                 (int)((ulonglong)local_20 >> 0x20));
                  fVar13 = (float10)local_28 - fVar13;
                  goto LAB_00585599;
                }
                goto LAB_00584ed4;
              }
              if (uVar7 == 0x10500000) {
                fVar13 = (float10)FUN_004df860();
LAB_005854d8:
                local_38 = (double)fVar13;
                fVar13 = (float10)FUN_004df860();
              }
              else {
                if (uVar7 != 0x10600000) goto LAB_005855b6;
                if (local_28 <= _DAT_00c45c28) {
                  local_38 = *(double *)(local_8 + 0xa8);
                }
                else {
                  local_38 = (local_28 * 0.6931471805599453) / (_DAT_00c45c68 * 0.6931471805599453);
                }
                if (_DAT_00c45c28 < local_20) {
                  fVar13 = ((float10)0.6931471805599453 * (float10)local_20) /
                           ((float10)0.6931471805599453 * (float10)_DAT_00c45c68);
                }
                else {
                  fVar13 = (float10)*(double *)(local_8 + 0xa8);
                }
              }
            }
            goto LAB_005855b3;
          }
          if (uVar7 == 0x10800000) {
            dVar1 = _DAT_00c45680;
            if (((NAN(local_28) || NAN(local_20)) == (local_28 == local_20)) ||
               (iVar6 = FUN_004f6309(uVar12,uVar14), dVar2 = local_28, dVar1 = _DAT_00c45680,
               iVar6 == 0)) goto LAB_005855ae;
LAB_00585597:
            fVar13 = (float10)fsin((float10)dVar2);
          }
          else {
            if (uVar7 != 0x10900000) {
              if (uVar7 == 0x10a00000) {
                if ((local_28 < _DAT_00c45680) ||
                   (local_20 < DAT_00c45c20 == (local_20 == DAT_00c45c20))) goto LAB_00584f8b;
                fVar13 = (float10)FUN_004deb40();
                local_38 = (double)fVar13;
                fVar13 = (float10)FUN_004deb40();
              }
              else if (uVar7 == 0x10b00000) {
                if ((local_28 < _DAT_00c45680) ||
                   (local_20 < DAT_00c45c20 == (local_20 == DAT_00c45c20))) {
                  dVar1 = 0.0;
                  goto LAB_005851db;
                }
                fVar13 = (float10)FUN_004de9f0();
                local_38 = (double)fVar13;
                fVar13 = (float10)FUN_004de9f0();
              }
              else {
                if (uVar7 != 0x10c00000) {
                  if ((((uVar7 == 0x10d00000) || (uVar7 == 0x10e00000)) &&
                      ((NAN(local_28) || NAN(local_20)) != (local_28 == local_20))) &&
                     (iVar6 = FUN_004f6309(uVar12,uVar14), iVar6 != 0)) goto LAB_00584ed4;
                  goto LAB_005855b6;
                }
                if (((NAN(local_28) || NAN(local_20)) != (local_28 == local_20)) &&
                   (iVar6 = FUN_004f6309(uVar12,uVar14), iVar6 != 0)) {
                  fVar13 = (float10)1;
                  local_18 = local_28;
                  goto LAB_00584f0d;
                }
LAB_00584f8b:
                local_38 = _DAT_00c76538;
                fVar13 = (float10)_DAT_00c76530;
              }
              goto LAB_005855b3;
            }
            dVar1 = _DAT_00c45680;
            if (((NAN(local_28) || NAN(local_20)) == (local_28 == local_20)) ||
               (iVar6 = FUN_004f6309(uVar12,uVar14), dVar2 = local_28, dVar1 = _DAT_00c45680,
               iVar6 == 0)) goto LAB_005855ae;
LAB_005855a4:
            fVar13 = (float10)fcos((float10)dVar2);
          }
LAB_00585599:
          local_30 = (double)fVar13;
          local_38 = (double)fVar13;
        }
      }
      else if ((uVar7 & 0xf0000000) == 0x20000000) {
        if ((uVar7 & 0xfff00000) != 0x20900000) {
          iVar6 = FUN_00584a90(*(undefined4 *)(puVar5[2] + uVar11 * 4),&local_18);
          if ((iVar6 < 0) ||
             (iVar6 = FUN_00584a90(*(undefined4 *)(puVar5[2] + (puVar5[3] + uVar11) * 4),&local_28),
             iVar6 < 0)) goto LAB_0058554e;
          uVar7 = *puVar5 & 0xfff00000;
          if (uVar7 < 0x20400001) {
            if (uVar7 == 0x20400000) {
              local_38 = local_28 + local_18;
              fVar13 = (float10)local_20 + (float10)local_10;
            }
            else {
              if (uVar7 == 0x20000000) {
                local_38 = local_28;
                if (local_18 < local_28 != (NAN(local_18) || NAN(local_28))) {
                  local_38 = local_18;
                }
                if (local_10 < local_20 == (NAN(local_10) || NAN(local_20))) goto LAB_005853e6;
              }
              else {
                if (uVar7 != 0x20100000) {
                  if (uVar7 == 0x20200000) {
                    if (local_18 < local_20 == (NAN(local_18) || NAN(local_20))) goto LAB_00584ed4;
                    if (local_10 < local_28 == (NAN(local_10) || NAN(local_28))) {
LAB_005850da:
                      dVar1 = 0.0;
                      goto LAB_005855ae;
                    }
                  }
                  else {
                    if (uVar7 != 0x20300000) goto LAB_005855b6;
                    if (local_10 < local_28) goto LAB_00584ed4;
                    if (local_18 < local_20) goto LAB_005850da;
                  }
                  goto LAB_005850b5;
                }
                local_38 = local_18;
                if (local_18 <= local_28) {
LAB_00585167:
                  local_38 = local_28;
                }
LAB_0058516a:
                if (local_10 <= local_20) goto LAB_005853e6;
              }
              fVar13 = (float10)local_10;
            }
LAB_005855b3:
            local_30 = (double)fVar13;
          }
          else if (uVar7 == 0x20500000) {
            FUN_005849ed(&local_38,&local_18,&local_28,*puVar3);
          }
          else {
            if (uVar7 == 0x20600000) {
              dVar1 = _DAT_00c76528;
              if (((((NAN(local_18) || NAN(local_10)) != (local_18 == local_10)) &&
                   (iVar6 = FUN_004f6309(SUB84(local_18,0),(int)((ulonglong)local_18 >> 0x20)),
                   dVar1 = _DAT_00c76528, iVar6 != 0)) &&
                  (dVar1 = _DAT_00c76528, (NAN(local_28) || NAN(local_20)) != (local_28 == local_20)
                  )) && (iVar6 = FUN_004f6309(SUB84(local_28,0),(int)((ulonglong)local_28 >> 0x20)),
                        dVar1 = _DAT_00c76528, iVar6 != 0)) {
                fVar13 = (float10)local_28;
LAB_00584f0d:
                fVar13 = (float10)fpatan((float10)local_18,fVar13);
                goto LAB_00585599;
              }
LAB_005851db:
              local_38 = dVar1;
              fVar13 = (float10)_DAT_00c76520;
              goto LAB_005855b3;
            }
            if ((uVar7 == 0x20700000) || (uVar7 == 0x20800000)) {
              local_38 = local_18;
              if (local_18 < local_28 == (NAN(local_18) || NAN(local_28))) goto LAB_00585167;
              goto LAB_0058516a;
            }
          }
        }
      }
      else {
        uVar10 = uVar7 & 0xfff00000;
        if (uVar10 == 0x50000000) {
          local_38 = 0.0;
          local_10 = (double)(CONCAT44(uVar7,(undefined4)local_10) & 0xfffffffffffff);
          local_30 = 0.0;
          uVar11 = 0;
          if ((uVar7 & 0xfffff) != 0) {
            param_2 = (uVar7 & 0xfffff) << 2;
            do {
              iVar6 = FUN_00584a90(*(undefined4 *)(puVar5[2] + uVar11 * 4),&local_28);
              if ((iVar6 < 0) ||
                 (iVar6 = FUN_00584a90(*(undefined4 *)(param_2 + puVar5[2]),&local_48), iVar6 < 0))
              goto LAB_0058554e;
              FUN_005849ed(&local_58,&local_28,&local_48,*puVar3);
              local_38 = local_58 + local_38;
              param_2 = param_2 + 4;
              uVar11 = uVar11 + 1;
              local_30 = local_50 + local_30;
            } while (uVar11 < local_10._4_4_);
          }
        }
        else {
          if (uVar10 == 0x30000000) {
            uVar7 = puVar5[2];
            iVar6 = *(int *)(uVar7 + uVar11 * 4);
            iVar4 = *(int *)(uVar7 + (uVar11 + puVar5[3] * 2) * 4);
            local_10 = (double)CONCAT44(*(undefined4 *)(uVar7 + (puVar5[3] + uVar11) * 4),
                                        (undefined4)local_10);
            iVar8 = FUN_00584a90(iVar6,&local_58);
            if (-1 < iVar8) {
              iVar8 = FUN_00584a90(local_10._4_4_,&local_28);
              if ((-1 < iVar8) && (iVar8 = FUN_00584a90(iVar4,&local_48), -1 < iVar8)) {
                if ((*puVar5 & 0xfff00000) == 0x30000000) {
                  if (iVar6 == local_10._4_4_) {
                    if (local_28 < _DAT_00c45c28 != (NAN(local_28) || NAN(_DAT_00c45c28))) {
                      local_28 = 0.0;
                    }
                    if (local_20 < _DAT_00c45c28 != (NAN(local_20) || NAN(_DAT_00c45c28))) {
                      local_20 = 0.0;
                    }
                  }
                  if (iVar6 == iVar4) {
                    if (_DAT_00c45c28 < local_48) {
                      local_48 = 0.0;
                    }
                    fVar13 = (float10)local_40;
                    if ((float10)_DAT_00c45c28 < fVar13) {
                      fVar13 = (float10)0;
                    }
                  }
                  else {
                    fVar13 = (float10)local_40;
                  }
                  if (_DAT_00c45c28 <= local_58) goto LAB_00585399;
                  if (local_50 < _DAT_00c45c28 == (NAN(local_50) || NAN(_DAT_00c45c28))) {
                    local_38 = local_48;
                    if (local_28 < local_48 != (NAN(local_28) || NAN(local_48))) {
                      local_38 = local_28;
                    }
                    if (fVar13 < (float10)local_20) goto LAB_005853e6;
                  }
                  else {
                    local_38 = local_48;
                  }
                  goto LAB_005855b3;
                }
                goto LAB_005855b6;
              }
            }
            goto LAB_0058554e;
          }
          if (uVar10 == 0x50100000) {
            if (uVar11 != 0) {
              if (uVar11 == 1) {
                iVar6 = FUN_00584a90(*(undefined4 *)puVar5[2],&local_48);
                if (iVar6 < 0) goto LAB_0058554e;
                if (local_48 <= _DAT_00c45c28) {
                  local_38 = 0.0;
                  if (local_40 < _DAT_00c45c28 != (local_40 == _DAT_00c45c28)) goto LAB_0058552a;
                }
                else {
                  local_38 = local_48;
                }
                fVar13 = (float10)local_40;
                goto LAB_005855b3;
              }
              if (uVar11 == 2) {
                iVar6 = FUN_00584a90(*(undefined4 *)puVar5[2],&local_48);
                if (-1 < iVar6) {
                  if (local_40 < _DAT_00c45c28 != (local_40 == _DAT_00c45c28)) {
LAB_00584ed4:
                    local_38 = 0.0;
LAB_0058552a:
                    fVar13 = (float10)0;
                    goto LAB_005855b3;
                  }
                  iVar6 = FUN_00584a90(*(undefined4 *)(puVar5[2] + 4),&local_28);
                  if (-1 < iVar6) {
                    if (local_20 < _DAT_00c45c28 != (local_20 == _DAT_00c45c28)) goto LAB_00584ed4;
                    iVar6 = FUN_00584a90(*(undefined4 *)(puVar5[2] + 0xc),&local_58);
                    if (-1 < iVar6) {
                      fVar13 = (float10)FUN_004df860();
                      local_10 = local_50;
                      if (local_20 < DAT_00c45c20 != (NAN(local_20) || NAN(DAT_00c45c20))) {
                        local_10 = local_58;
                      }
                      goto LAB_005854d8;
                    }
                  }
                }
LAB_0058554e:
                local_38 = *(double *)(local_8 + 0xa8);
                uVar12 = 0x80004005;
                local_30 = *(double *)(local_8 + 0xa0);
                goto LAB_005855b8;
              }
              if (uVar11 != 3) goto LAB_005855b6;
            }
LAB_005850b5:
            dVar1 = 1.0;
LAB_005855ae:
            local_38 = dVar1;
            fVar13 = (float10)1;
            goto LAB_005855b3;
          }
          if (uVar10 == 0x50300000) {
            iVar6 = FUN_00584a90(*(undefined4 *)puVar5[2],&local_48);
            if (iVar6 < 0) goto LAB_0058554e;
            dVar1 = _DAT_00c45680;
            if (((NAN(local_48) || NAN(local_40)) == (local_48 == local_40)) ||
               (iVar6 = FUN_004f6309(SUB84(local_48,0),(int)((ulonglong)local_48 >> 0x20)),
               dVar1 = _DAT_00c45680, iVar6 == 0)) goto LAB_005855ae;
            dVar2 = local_48;
            if (uVar11 == 0) goto LAB_005855a4;
            if (uVar11 == 1) goto LAB_00585597;
          }
        }
      }
    }
  }
  else {
    iVar6 = FUN_00585efe(puVar3[2],&local_20);
    if (-1 < iVar6) {
      iVar6 = FUN_004dcc66();
      uVar7 = *(uint *)(*(int *)(param_1 + 8) + 8);
      param_2 = 0;
      local_10 = (double)CONCAT44(uVar7,(undefined4)local_10);
      if (uVar7 != 0) {
        piVar9 = *(int **)(*(int *)(param_1 + 8) + 0x14);
        do {
          iVar4 = *piVar9;
          if ((((*(uint *)(iVar4 + 4) == puVar3[1]) && (*(int *)(iVar4 + 8) == -1)) &&
              (*(int *)(iVar4 + 0xc) == iVar6 + puVar3[3])) &&
             (*(uint *)(iVar4 + 0x10) == puVar3[4])) {
            iVar6 = FUN_00584a90(param_2,&local_38);
            if (iVar6 < 0) goto LAB_0058554e;
            break;
          }
          param_2 = param_2 + 1;
          piVar9 = piVar9 + 1;
        } while (param_2 < uVar7);
      }
    }
  }
LAB_005855b6:
  uVar12 = 0;
LAB_005855b8:
  if ((*puVar3 & 4) == 0) {
    if (_DAT_00c45c28 <= local_38) {
      *puVar3 = *puVar3 | 4;
    }
  }
  else {
    if (_DAT_00c45c28 > local_38 || local_38 == _DAT_00c45c28) {
      local_38 = 0.0;
    }
    if (local_30 <= _DAT_00c45c28) {
      local_30 = 0.0;
    }
  }
  if ((*puVar3 & 8) == 0) {
    if (local_30 < _DAT_00c45c28 != (local_30 == _DAT_00c45c28)) {
      *puVar3 = *puVar3 | 8;
    }
  }
  else {
    if (local_38 < _DAT_00c45c28 == (NAN(local_38) || NAN(_DAT_00c45c28))) {
      local_38 = 0.0;
    }
    if (local_30 < _DAT_00c45c28 == (NAN(local_30) || NAN(_DAT_00c45c28))) {
      local_30 = 0.0;
    }
  }
  if ((*puVar3 & 0x10) == 0) {
    if ((_DAT_00c45680 <= local_38) && (local_30 < DAT_00c45c20 != (local_30 == DAT_00c45c20))) {
      *puVar3 = *puVar3 | 0x10;
    }
  }
  else {
    if (_DAT_00c45680 > local_38 || local_38 == _DAT_00c45680) {
      local_38 = _DAT_00c45680;
    }
    if (local_30 <= _DAT_00c45680) {
      local_30 = _DAT_00c45680;
    }
    if (local_38 < DAT_00c45c20 == (NAN(local_38) || NAN(DAT_00c45c20))) {
      local_38 = 1.0;
    }
    if (local_30 < DAT_00c45c20 == (NAN(local_30) || NAN(DAT_00c45c20))) {
      local_30 = 1.0;
    }
  }
  if (((NAN(local_38) || NAN(local_30)) != (local_38 == local_30)) &&
     (iVar6 = FUN_004f6309(SUB84(local_38,0),(int)((ulonglong)local_38 >> 0x20)), iVar6 != 0)) {
    *(byte *)puVar3 = (byte)*puVar3 | 0x80;
    if (((NAN(_DAT_00c45c28) || NAN(local_38)) != (_DAT_00c45c28 == local_38)) ||
       ((NAN(DAT_00c45c20) || NAN(local_38)) != (DAT_00c45c20 == local_38))) {
      *puVar3 = *puVar3 | 1;
    }
    iVar6 = FUN_004dcc66();
    if (ABS(local_38 - (double)iVar6) < _DAT_00c45c40 !=
        (NAN(ABS(local_38 - (double)iVar6)) || NAN(_DAT_00c45c40))) {
      *puVar3 = *puVar3 | 2;
    }
  }
  *(double *)(puVar3 + 8) = local_38;
  *(byte *)((int)puVar3 + 1) = *(byte *)((int)puVar3 + 1) | 1;
  *(double *)(puVar3 + 10) = local_30;
  if (param_3 != (double *)0x0) {
    *param_3 = local_38;
    param_3[1] = local_30;
    return uVar12;
  }
  return uVar12;
}



// --- FUN_0058575a @ 0058575a (69 bytes) ---

undefined4 __thiscall FUN_0058575a(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      uVar1 = *(uint *)(param_2 + uVar3 * 4);
      if (uVar1 < *(uint *)(*(int *)(param_1 + 8) + 8)) {
        iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + uVar1 * 4);
      }
      else {
        iVar2 = 0;
      }
      if ((iVar2 == 0) || (*(int *)(iVar2 + 0x68) == 0)) {
        return 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3);
  }
  return 1;
}



// --- FUN_0058579f @ 0058579f (404 bytes) ---

uint __thiscall FUN_0058579f(int param_1,int *param_2,int *param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  bool bVar5;
  uint local_c;
  int *local_8;
  
  if (param_3 == (int *)0x2) {
    uVar3 = param_4 * param_5;
    if (uVar3 != 0) {
      local_c = 0;
      if (param_5 != 0) {
        piVar4 = param_2;
        do {
          iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar4 * 4);
          param_3 = (int *)0x0;
          if (param_4 != 0) {
            local_8 = piVar4;
            do {
              iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *local_8 * 4);
              if (*(int *)(iVar1 + 4) != *(int *)(iVar2 + 4)) goto LAB_00585925;
              if ((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) +
                                     *(int *)(iVar1 + 4) * 4) + 4) & 0x40) == 0) {
                bVar5 = *(int *)(iVar1 + 0x48) == *(int *)(iVar2 + 0x48);
              }
              else {
                if (((uint)param_3 >> 2) + *(int *)(iVar1 + 0xc) != *(int *)(iVar2 + 0xc))
                goto LAB_00585925;
                bVar5 = ((uint)param_3 & 3) + *(int *)(iVar1 + 0x10) == *(int *)(iVar2 + 0x10);
              }
              if (!bVar5) goto LAB_00585925;
              param_3 = (int *)((int)param_3 + 1);
              local_8 = local_8 + param_5;
            } while (param_3 < param_4);
          }
          local_c = local_c + 1;
          piVar4 = piVar4 + 1;
        } while (local_c < param_5);
      }
      local_c = 0;
      if (param_4 != 0) {
        piVar4 = param_2;
        do {
          iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar4 * 4);
          param_2 = (int *)0x0;
          if (param_5 != 0) {
            param_3 = piVar4;
            do {
              iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *param_3 * 4);
              if (*(int *)(iVar1 + 4) != *(int *)(iVar2 + 4)) {
                return 0;
              }
              if ((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) +
                                     *(int *)(iVar1 + 4) * 4) + 4) & 0x40) == 0) {
                bVar5 = *(int *)(iVar1 + 0x48) == *(int *)(iVar2 + 0x48);
              }
              else {
                if (((uint)param_2 >> 2) + *(int *)(iVar1 + 0xc) != *(int *)(iVar2 + 0xc)) {
                  return 0;
                }
                bVar5 = ((uint)param_2 & 3) + *(int *)(iVar1 + 0x10) == *(int *)(iVar2 + 0x10);
              }
              if (!bVar5) {
                return 0;
              }
              param_2 = (int *)((int)param_2 + 1);
              param_3 = param_3 + 1;
            } while (param_2 < param_5);
          }
          local_c = local_c + 1;
          piVar4 = piVar4 + param_5;
        } while (local_c < param_4);
      }
LAB_00585925:
      uVar3 = 1;
    }
  }
  else {
    uVar3 = (uint)(param_4 == 1);
  }
  return uVar3;
}



// --- FUN_00585933 @ 00585933 (406 bytes) ---

uint __thiscall FUN_00585933(int param_1,int *param_2,int *param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  bool bVar5;
  uint local_c;
  int *local_8;
  
  if (param_3 == (int *)0x2) {
    uVar3 = param_4 * param_5;
    if (uVar3 != 0) {
      local_c = 0;
      if (param_4 != 0) {
        piVar4 = param_2;
        do {
          iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar4 * 4);
          param_3 = (int *)0x0;
          if (param_5 != 0) {
            local_8 = piVar4;
            do {
              iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *local_8 * 4);
              if (*(int *)(iVar1 + 4) != *(int *)(iVar2 + 4)) goto LAB_00585abb;
              if ((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) +
                                     *(int *)(iVar1 + 4) * 4) + 4) & 0x40) == 0) {
                bVar5 = *(int *)(iVar1 + 0x48) == *(int *)(iVar2 + 0x48);
              }
              else {
                if (((uint)param_3 >> 2) + *(int *)(iVar1 + 0xc) != *(int *)(iVar2 + 0xc))
                goto LAB_00585abb;
                bVar5 = ((uint)param_3 & 3) + *(int *)(iVar1 + 0x10) == *(int *)(iVar2 + 0x10);
              }
              if (!bVar5) goto LAB_00585abb;
              param_3 = (int *)((int)param_3 + 1);
              local_8 = local_8 + 1;
            } while (param_3 < param_5);
          }
          local_c = local_c + 1;
          piVar4 = piVar4 + param_5;
        } while (local_c < param_4);
      }
      local_c = 0;
      if (param_5 != 0) {
        piVar4 = param_2;
        do {
          iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar4 * 4);
          param_2 = (int *)0x0;
          if (param_4 != 0) {
            param_3 = piVar4;
            do {
              iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *param_3 * 4);
              if (*(int *)(iVar1 + 4) != *(int *)(iVar2 + 4)) {
                return 0;
              }
              if ((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) +
                                     *(int *)(iVar1 + 4) * 4) + 4) & 0x40) == 0) {
                bVar5 = *(int *)(iVar1 + 0x48) == *(int *)(iVar2 + 0x48);
              }
              else {
                if (((uint)param_2 >> 2) + *(int *)(iVar1 + 0xc) != *(int *)(iVar2 + 0xc)) {
                  return 0;
                }
                bVar5 = ((uint)param_2 & 3) + *(int *)(iVar1 + 0x10) == *(int *)(iVar2 + 0x10);
              }
              if (!bVar5) {
                return 0;
              }
              param_2 = (int *)((int)param_2 + 1);
              param_3 = param_3 + param_5;
            } while (param_2 < param_4);
          }
          local_c = local_c + 1;
          piVar4 = piVar4 + 1;
        } while (local_c < param_5);
      }
LAB_00585abb:
      uVar3 = 1;
    }
  }
  else {
    uVar3 = (uint)(1 < param_4);
  }
  return uVar3;
}



// --- FUN_00585ac9 @ 00585ac9 (278 bytes) ---

int __thiscall FUN_00585ac9(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  undefined1 local_1c [4];
  uint local_18;
  int local_10;
  int local_c;
  uint local_8;
  
  local_10 = 0;
  local_8 = 0xffffffff;
  iVar2 = *(int *)(param_1 + 4);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 4) != 4)) {
    local_10 = 0;
  }
  else {
    for (local_c = *(int *)(iVar2 + 0x1c); local_c != 0; local_c = *(int *)(local_c + 0xc)) {
      iVar2 = *(int *)(local_c + 8);
      if (((iVar2 != 0) && (*(int *)(iVar2 + 4) == 6)) && (*(int *)(iVar2 + 0x10) == 2)) {
        pbVar3 = *(byte **)(*(int *)(iVar2 + 0x14) + 0x18);
        pbVar6 = param_2;
        do {
          bVar1 = *pbVar3;
          bVar7 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) {
LAB_00585b4e:
            iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
            goto LAB_00585b53;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar7 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) goto LAB_00585b4e;
          pbVar3 = pbVar3 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
        iVar4 = 0;
LAB_00585b53:
        if (((iVar4 == 0) && (iVar2 = *(int *)(iVar2 + 0x18), *(int *)(iVar2 + 0x3c) != 0)) &&
           ((*(byte *)(iVar2 + 0x18) & 2) == 0)) {
          uVar5 = 0;
          if ((*(int *)(iVar2 + 0x1c) != 0) &&
             (iVar4 = FUN_00539130(*(undefined4 *)(*(int *)(iVar2 + 0x1c) + 0x18),0,local_1c),
             uVar5 = local_18, iVar4 < 0)) {
            uVar5 = 0xffffffff;
          }
          if ((((uVar5 & 0xffff0000) == 0) ||
              ((uVar5 & 0xffff0000) == (*(uint *)(param_1 + 0x10) & 0xffff0000))) &&
             ((((uVar5 & 0xffff) == 0 || ((uVar5 & 0xffff) == (*(uint *)(param_1 + 0x10) & 0xffff)))
              && ((local_8 == 0xffffffff || (local_8 < uVar5)))))) {
            local_10 = iVar2;
            local_8 = uVar5;
          }
        }
      }
    }
  }
  return local_10;
}



// --- FUN_00585bdf @ 00585bdf (284 bytes) ---

int __thiscall FUN_00585bdf(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_20 [4];
  uint local_1c;
  int local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_14 = 0;
  local_8 = 0xffffffff;
  local_10 = 0;
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) != 4)) {
    local_14 = 0;
  }
  else {
    for (local_c = *(int *)(iVar1 + 0x1c); local_c != 0; local_c = *(int *)(local_c + 0xc)) {
      iVar1 = *(int *)(local_c + 8);
      if ((((iVar1 != 0) && (*(int *)(iVar1 + 4) == 6)) && (*(int *)(iVar1 + 0x10) == 2)) &&
         (param_2 != 0)) {
        iVar2 = param_2;
        do {
          if (*(int *)(iVar1 + 0x24) == *(int *)(*(int *)(iVar2 + 8) + 0x18)) break;
          iVar2 = *(int *)(iVar2 + 0xc);
        } while (iVar2 != 0);
        if ((iVar2 != 0) && (iVar2 = *(int *)(iVar1 + 0x18), *(int *)(iVar2 + 0x3c) != 0)) {
          uVar4 = 0;
          if ((*(int *)(iVar2 + 0x1c) != 0) &&
             (iVar3 = FUN_00539130(*(undefined4 *)(*(int *)(iVar2 + 0x1c) + 0x18),0,local_20),
             uVar4 = local_1c, iVar3 < 0)) {
            uVar4 = 0xffffffff;
          }
          if (((((uVar4 & 0xffff0000) == 0) ||
               ((uVar4 & 0xffff0000) == (*(uint *)(param_1 + 0x10) & 0xffff0000))) &&
              (((uVar4 & 0xffff) == 0 || ((uVar4 & 0xffff) == (*(uint *)(param_1 + 0x10) & 0xffff)))
              )) && ((local_8 == 0xffffffff || (local_8 < uVar4)))) {
            local_10 = *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x18);
            local_14 = iVar2;
            local_8 = uVar4;
          }
        }
      }
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = local_10;
    }
  }
  return local_14;
}



// --- FUN_00585cfb @ 00585cfb (32 bytes) ---

undefined4 __thiscall FUN_00585cfb(undefined4 param_1,byte param_2)

{
  FUN_005ab4a5();
  if ((param_2 & 1) != 0) {
    FUN_0059763d(param_1);
  }
  return param_1;
}



// --- FUN_00585d1b @ 00585d1b (218 bytes) ---

undefined4 __fastcall FUN_00585d1b(int *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 local_18 [4];
  uint local_14;
  char *local_c;
  undefined8 *local_8;
  
  puVar3 = *(undefined8 **)(*param_1 + 0x3c);
  do {
    if (puVar3 == (undefined8 *)0x0) {
      return 0;
    }
    local_c = *(char **)((int)puVar3 + 4);
    puVar2 = (undefined8 *)0x0;
    local_8 = (undefined8 *)0x0;
    do {
      iVar1 = __stricmp(local_c,*(char **)((int)puVar3 + 4));
      if (iVar1 != 0) break;
      iVar1 = FUN_00539130(*(undefined4 *)puVar3,0,local_18);
      if (-1 < iVar1) {
        if (param_1[4] == local_14) {
          if (puVar2 == (undefined8 *)0x0) {
            puVar2 = puVar3;
          }
        }
        else if (((param_1[4] & 0xffff0000U) == local_14) && (local_8 == (undefined8 *)0x0)) {
          local_8 = puVar3;
        }
      }
      puVar3 = *(undefined8 **)(puVar3 + 5);
    } while (puVar3 != (undefined8 *)0x0);
    if ((puVar2 != (undefined8 *)0x0) || (puVar2 = local_8, local_8 != (undefined8 *)0x0)) {
      local_c = (char *)FUN_0059797a(*(undefined4 *)((int)puVar2 + 4),0xb51,1,4);
      if (local_c == (char *)0xffffffff) {
        return 0x8007000e;
      }
      local_8 = (undefined8 *)0x0;
      do {
        puVar2 = puVar2 + 1;
        iVar1 = FUN_005979d3(local_c,0,local_8,*puVar2);
        if (iVar1 == -1) {
          return 0x8007000e;
        }
        local_8 = (undefined8 *)((int)local_8 + 1);
      } while (local_8 < 4);
    }
  } while( true );
}



// --- FUN_00585df5 @ 00585df5 (114 bytes) ---

int FUN_00585df5(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 6) {
      return *(int *)(param_1 + 0x14) + 0x10;
    }
    if (iVar1 != 0xb) {
      if (iVar1 == 0xc) {
        iVar1 = FUN_00585df5(*(undefined4 *)(param_1 + 0x14));
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = FUN_00585df5(*(undefined4 *)(param_1 + 0x18));
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = FUN_00585df5(*(undefined4 *)(param_1 + 0x1c));
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = FUN_00585df5(*(undefined4 *)(param_1 + 0x20));
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      else if (iVar1 == 0xd) {
        return param_1 + 0x30;
      }
    }
  }
  return 0;
}



// --- FUN_00585e67 @ 00585e67 (87 bytes) ---

uint FUN_00585e67(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = *(int *)(*(int *)(param_3 + 8) + 0x14);
  iVar2 = *(int *)(iVar1 + *(int *)(*(int *)(param_3 + 0x18) + param_1 * 4) * 4);
  iVar1 = *(int *)(iVar1 + *(int *)(*(int *)(param_3 + 0x18) + param_2 * 4) * 4);
  uVar3 = *(uint *)(iVar2 + 0x6c);
  uVar4 = *(uint *)(iVar1 + 0x6c);
  if (uVar4 <= uVar3) {
    if (uVar4 < uVar3) {
      return 1;
    }
    uVar3 = *(uint *)(iVar2 + 0x10);
    uVar4 = *(uint *)(iVar1 + 0x10);
    if (uVar4 <= uVar3) {
      if (uVar4 < uVar3) {
        return 1;
      }
      if (param_2 <= param_1) {
        return (uint)(param_2 < param_1);
      }
    }
  }
  return 0xffffffff;
}



// --- FUN_00585ebe @ 00585ebe (26 bytes) ---

void __fastcall FUN_00585ebe(int param_1)

{
  if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 8))(1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x18));
}



// --- FUN_00585efe @ 00585efe (131 bytes) ---

int __thiscall FUN_00585efe(int param_1,int param_2,double *param_3)

{
  byte *pbVar1;
  int iVar2;
  double local_14;
  double local_c;
  
  pbVar1 = *(byte **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + param_2 * 4);
  if ((*pbVar1 & 0x80) == 0) {
    iVar2 = FUN_00584a90(param_2,&local_14);
    if (iVar2 < 0) {
      return iVar2;
    }
    if ((NAN(local_14) || NAN(local_c)) == (local_14 == local_c)) {
      return -0x7fffbffb;
    }
    iVar2 = FUN_004f6309(local_14);
    if (iVar2 == 0) {
      return -0x7fffbffb;
    }
    if (param_3 == (double *)0x0) {
      return 0;
    }
  }
  else {
    iVar2 = FUN_004f6309(*(undefined8 *)(pbVar1 + 0x20));
    if (iVar2 == 0) {
      return -0x7fffbffb;
    }
    if (param_3 == (double *)0x0) {
      return 0;
    }
    local_14 = *(double *)(pbVar1 + 0x20);
  }
  *param_3 = local_14;
  return 0;
}



// --- FUN_00585f81 @ 00585f81 (158 bytes) ---

undefined4 __thiscall FUN_00585f81(int param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = param_2;
  if (param_2 < *(uint *)(iVar1 + 8)) {
    do {
      if (*(int *)(*(int *)(iVar1 + 0x14) + uVar2 * 4) != 0) {
        FUN_00585cfb(1);
      }
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + uVar2 * 4) = 0;
      iVar1 = *(int *)(param_1 + 8);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(iVar1 + 8));
  }
  *(uint *)(*(int *)(param_1 + 8) + 8) = param_2;
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = param_3;
  if (param_3 < *(uint *)(iVar1 + 0xc)) {
    do {
      if (*(int *)(*(int *)(iVar1 + 0x18) + uVar2 * 4) != 0) {
        FUN_005845ef(1);
      }
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x18) + uVar2 * 4) = 0;
      iVar1 = *(int *)(param_1 + 8);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(iVar1 + 0xc));
  }
  *(uint *)(*(int *)(param_1 + 8) + 0xc) = param_3;
  puVar3 = *(undefined4 **)(param_1 + 0x18);
  for (uVar2 = *(uint *)(*(int *)(param_1 + 4) + 0x18) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1)
  {
    *puVar3 = *param_4;
    param_4 = param_4 + 1;
    puVar3 = puVar3 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined1 *)puVar3 = *(undefined1 *)param_4;
    param_4 = (undefined4 *)((int)param_4 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  return 0;
}



