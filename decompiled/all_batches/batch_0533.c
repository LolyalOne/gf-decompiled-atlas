// === GrandFantasia.exe FULL DECOMPILE batch_0533.c (funcs 21281..21320 / 52225) ===

// --- FUN_009da610 @ 009da610 (295 bytes) ---

uint __thiscall FUN_009da610(int *param_1,FILE *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  long lVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  
  if (param_2 == (FILE *)0x0) {
    uVar4 = FUN_009dea00(2,0,0,0);
    return uVar4 & 0xffffff00;
  }
  puVar2 = (undefined4 *)param_1[6];
  while (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar2;
    puVar2 = (undefined4 *)puVar2[0x10];
    (*(code *)*puVar3)(1);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[2] = -1;
  param_1[1] = -1;
  _fseek(param_2,0,2);
  lVar5 = _ftell(param_2);
  _fseek(param_2,0,0);
  if (lVar5 < 1) {
    uVar4 = FUN_009dea00(0xc,0,0,0);
    return uVar4 & 0xffffff00;
  }
  pcVar6 = (char *)FUN_004013f0(lVar5 + 1);
  *pcVar6 = '\0';
  iVar7 = FUN_004e0ea4(pcVar6,lVar5,1,param_2);
  if (iVar7 != 1) {
    FUN_00401430(pcVar6);
    uVar4 = FUN_009dea00(2,0,0,0);
    return uVar4 & 0xffffff00;
  }
  pcVar6[lVar5] = '\0';
  cVar1 = *pcVar6;
  pcVar8 = pcVar6;
  pcVar9 = pcVar6;
  do {
    if (cVar1 == '\0') {
      *pcVar9 = '\0';
      (**(code **)(*param_1 + 8))(pcVar6,0,param_3);
      FUN_00401430(pcVar6);
      return (uint)((char)param_1[0x11] == '\0');
    }
    if (*pcVar8 == '\r') {
      *pcVar9 = '\n';
      pcVar8 = pcVar8 + 1;
      if (*pcVar8 == '\n') goto LAB_009da704;
    }
    else {
      *pcVar9 = *pcVar8;
LAB_009da704:
      pcVar8 = pcVar8 + 1;
    }
    pcVar9 = pcVar9 + 1;
    cVar1 = *pcVar8;
  } while( true );
}



// --- FUN_009da740 @ 009da740 (89 bytes) ---

undefined1 FUN_009da740(char *param_1)

{
  FILE *_File;
  undefined1 uVar1;
  errno_t eVar2;
  FILE *local_8;
  
  local_8 = (FILE *)0x0;
  eVar2 = _fopen_s(&local_8,param_1,"w");
  _File = local_8;
  if ((eVar2 == 0) && (local_8 != (FILE *)0x0)) {
    uVar1 = FUN_009da080(local_8);
    _fclose(_File);
    return uVar1;
  }
  return 0;
}



// --- FUN_009da7a0 @ 009da7a0 (58 bytes) ---

void __thiscall FUN_009da7a0(int param_1,FILE *param_2,undefined4 param_3)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(param_1 + 0x18); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x10]) {
    (**(code **)(*piVar1 + 4))(param_2,param_3);
    _fprintf(param_2,"\n");
  }
  return;
}



// --- FUN_009da7e0 @ 009da7e0 (70 bytes) ---

void __thiscall FUN_009da7e0(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*param_2 + 8))(param_1);
  if (cVar2 != '\0') {
    piVar1 = *(int **)(param_1 + 0x18);
    while ((piVar1 != (int *)0x0 && (cVar2 = (**(code **)(*piVar1 + 0x40))(param_2), cVar2 != '\0'))
          ) {
      piVar1 = (int *)piVar1[0x10];
    }
  }
  (**(code **)(*param_2 + 0x10))(param_1);
  return;
}



// --- FUN_009da830 @ 009da830 (18 bytes) ---

int __fastcall FUN_009da830(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if ((*(int *)(iVar1 + 0x44) == 0) && (*(int *)(iVar1 + 0x28) == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_009da870 @ 009da870 (40 bytes) ---

int * __thiscall FUN_009da870(int *param_1,int *param_2)

{
  int iVar1;
  
  if ((*param_1 != 0) && (iVar1 = *(int *)(*param_1 + 0x18), iVar1 != 0)) {
    *param_2 = iVar1;
    return param_2;
  }
  *param_2 = 0;
  return param_2;
}



// --- FUN_009da8a0 @ 009da8a0 (61 bytes) ---

void __thiscall FUN_009da8a0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    iVar2 = 0;
    for (iVar1 = *(int *)(*param_1 + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x40)) {
      if (param_3 <= iVar2) {
        if (iVar1 != 0) {
          *param_2 = iVar1;
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
    }
  }
  *param_2 = 0;
  return;
}



// --- FUN_009da8e0 @ 009da8e0 (385 bytes) ---

void __thiscall FUN_009da8e0(int param_1,FILE *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_3;
  if (0 < param_3) {
    do {
      _fprintf(param_2,"    ");
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (*(uint *)(param_1 + 0x38) < 0x10) {
    iVar2 = param_1 + 0x24;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x24);
  }
  _fprintf(param_2,"<%s",iVar2);
  piVar1 = *(int **)(param_1 + 0x94);
  if (piVar1 != (int *)(param_1 + 0x44)) {
    do {
      if (piVar1 == (int *)0x0) break;
      _fprintf(param_2," ");
      (**(code **)(*piVar1 + 4))(param_2,param_3);
      piVar1 = (int *)piVar1[0x14];
    } while ((piVar1[0x11] != 0) || (piVar1[10] != 0));
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 == (int *)0x0) {
    _fprintf(param_2," />");
    return;
  }
  if ((piVar1 == *(int **)(param_1 + 0x1c)) && (iVar2 = (**(code **)(*piVar1 + 0x2c))(), iVar2 != 0)
     ) {
    _fprintf(param_2,">");
    (**(code **)(**(int **)(param_1 + 0x18) + 4))(param_2,param_3 + 1);
    if (0xf < *(uint *)(param_1 + 0x38)) {
      param_1 = *(int *)(param_1 + 0x24);
      goto LAB_009daa51;
    }
  }
  else {
    _fprintf(param_2,">");
    for (piVar1 = *(int **)(param_1 + 0x18); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x10]) {
      iVar2 = (**(code **)(*piVar1 + 0x2c))();
      if (iVar2 == 0) {
        _fprintf(param_2,"\n");
      }
      (**(code **)(*piVar1 + 4))(param_2,param_3 + 1);
    }
    _fprintf(param_2,"\n");
    if (0 < param_3) {
      do {
        _fprintf(param_2,"    ");
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    if (0xf < *(uint *)(param_1 + 0x38)) {
      param_1 = *(int *)(param_1 + 0x24);
      goto LAB_009daa51;
    }
  }
  param_1 = param_1 + 0x24;
LAB_009daa51:
  _fprintf(param_2,"</%s>",param_1);
  return;
}



// --- FUN_009daa70 @ 009daa70 (49 bytes) ---

byte __thiscall FUN_009daa70(int param_1,undefined4 param_2)

{
  int iVar1;
  char *_Src;
  
  if (*(uint *)(param_1 + 0x48) < 0x10) {
    _Src = (char *)(param_1 + 0x34);
  }
  else {
    _Src = *(char **)(param_1 + 0x34);
  }
  iVar1 = FID_conflict__sscanf(_Src,"%d",param_2);
  return -(iVar1 != 1) & 2;
}



// --- FUN_009daab0 @ 009daab0 (49 bytes) ---

byte __thiscall FUN_009daab0(int param_1,undefined4 param_2)

{
  int iVar1;
  char *_Src;
  
  if (*(uint *)(param_1 + 0x48) < 0x10) {
    _Src = (char *)(param_1 + 0x34);
  }
  else {
    _Src = *(char **)(param_1 + 0x34);
  }
  iVar1 = FID_conflict__sscanf(_Src,"%lf",param_2);
  return -(iVar1 != 1) & 2;
}



// --- FUN_009daaf0 @ 009daaf0 (32 bytes) ---

void __fastcall FUN_009daaf0(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x48)) {
    _atol(*(char **)(param_1 + 0x34));
    return;
  }
  _atol((char *)(param_1 + 0x34));
  return;
}



// --- FUN_009dab30 @ 009dab30 (73 bytes) ---

void __thiscall FUN_009dab30(int param_1,FILE *param_2,int param_3)

{
  if (0 < param_3) {
    do {
      _fprintf(param_2,"    ");
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  if (*(uint *)(param_1 + 0x38) < 0x10) {
    param_1 = param_1 + 0x24;
  }
  else {
    param_1 = *(int *)(param_1 + 0x24);
  }
  _fprintf(param_2,"<!--%s-->",param_1);
  return;
}



// --- FUN_009dab80 @ 009dab80 (73 bytes) ---

void __thiscall FUN_009dab80(int param_1,FILE *param_2,int param_3)

{
  if (0 < param_3) {
    do {
      _fprintf(param_2,"    ");
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  if (*(uint *)(param_1 + 0x38) < 0x10) {
    param_1 = param_1 + 0x24;
  }
  else {
    param_1 = *(int *)(param_1 + 0x24);
  }
  _fprintf(param_2,"<%s>",param_1);
  return;
}



// --- FUN_009dabd0 @ 009dabd0 (89 bytes) ---

int __thiscall FUN_009dabd0(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar2 = *(int *)(param_1 + 0x50);
  do {
    if (iVar2 == param_1) {
      return 0;
    }
    pbVar5 = param_2;
    if (*(uint *)(iVar2 + 0x2c) < 0x10) {
      pbVar3 = (byte *)(iVar2 + 0x18);
    }
    else {
      pbVar3 = *(byte **)(iVar2 + 0x18);
    }
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_009dac10:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_009dac15;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar6 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_009dac10;
      pbVar3 = pbVar3 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_009dac15:
    if (iVar4 == 0) {
      return iVar2;
    }
    iVar2 = *(int *)(iVar2 + 0x50);
  } while( true );
}



// --- FUN_009dac30 @ 009dac30 (76 bytes) ---

int * __thiscall FUN_009dac30(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    for (piVar1 = *(int **)(*param_1 + 0x18); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x10]) {
      iVar2 = (**(code **)(*piVar1 + 0x18))();
      if (iVar2 != 0) {
        iVar2 = (**(code **)(*piVar1 + 0x18))();
        if (iVar2 != 0) {
          *param_2 = iVar2;
          return param_2;
        }
        break;
      }
    }
  }
  *param_2 = 0;
  return param_2;
}



// --- FUN_009dac80 @ 009dac80 (149 bytes) ---

void __thiscall FUN_009dac80(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*param_1 != 0) {
    for (piVar1 = *(int **)(*param_1 + 0x18); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x10]) {
      iVar2 = (**(code **)(*piVar1 + 0x18))();
      if (iVar2 != 0) {
        iVar2 = (**(code **)(*piVar1 + 0x18))();
        goto LAB_009daca9;
      }
    }
    iVar2 = 0;
LAB_009daca9:
    iVar3 = 0;
    while (iVar2 != 0) {
      if (param_3 <= iVar3) {
        if (iVar2 != 0) {
          *param_2 = iVar2;
          return;
        }
        break;
      }
      for (piVar1 = *(int **)(iVar2 + 0x40); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x10]) {
        iVar2 = (**(code **)(*piVar1 + 0x18))();
        if (iVar2 != 0) {
          iVar2 = (**(code **)(*piVar1 + 0x18))();
          goto LAB_009dacd6;
        }
      }
      iVar2 = 0;
LAB_009dacd6:
      iVar3 = iVar3 + 1;
    }
  }
  *param_2 = 0;
  return;
}



// --- FUN_009dad20 @ 009dad20 (88 bytes) ---

int __thiscall FUN_009dad20(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar2 = *(int *)(param_1 + 0x18);
  do {
    if (iVar2 == 0) {
      return 0;
    }
    pbVar5 = param_2;
    if (*(uint *)(iVar2 + 0x38) < 0x10) {
      pbVar3 = (byte *)(iVar2 + 0x24);
    }
    else {
      pbVar3 = *(byte **)(iVar2 + 0x24);
    }
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_009dad60:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_009dad65;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar6 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_009dad60;
      pbVar3 = pbVar3 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_009dad65:
    if (iVar4 == 0) {
      return iVar2;
    }
    iVar2 = *(int *)(iVar2 + 0x40);
  } while( true );
}



// --- FUN_009dad80 @ 009dad80 (88 bytes) ---

int __thiscall FUN_009dad80(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  do {
    if (iVar2 == 0) {
      return 0;
    }
    pbVar5 = param_2;
    if (*(uint *)(iVar2 + 0x38) < 0x10) {
      pbVar3 = (byte *)(iVar2 + 0x24);
    }
    else {
      pbVar3 = *(byte **)(iVar2 + 0x24);
    }
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_009dadc0:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_009dadc5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar6 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_009dadc0;
      pbVar3 = pbVar3 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_009dadc5:
    if (iVar4 == 0) {
      return iVar2;
    }
    iVar2 = *(int *)(iVar2 + 0x3c);
  } while( true );
}



// --- FUN_009dade0 @ 009dade0 (88 bytes) ---

int __thiscall FUN_009dade0(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar2 = *(int *)(param_1 + 0x40);
  do {
    if (iVar2 == 0) {
      return 0;
    }
    pbVar5 = param_2;
    if (*(uint *)(iVar2 + 0x38) < 0x10) {
      pbVar3 = (byte *)(iVar2 + 0x24);
    }
    else {
      pbVar3 = *(byte **)(iVar2 + 0x24);
    }
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_009dae20:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_009dae25;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar6 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_009dae20;
      pbVar3 = pbVar3 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_009dae25:
    if (iVar4 == 0) {
      return iVar2;
    }
    iVar2 = *(int *)(iVar2 + 0x40);
  } while( true );
}



// --- FUN_009dae40 @ 009dae40 (88 bytes) ---

int __thiscall FUN_009dae40(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  do {
    if (iVar2 == 0) {
      return 0;
    }
    pbVar5 = param_2;
    if (*(uint *)(iVar2 + 0x38) < 0x10) {
      pbVar3 = (byte *)(iVar2 + 0x24);
    }
    else {
      pbVar3 = *(byte **)(iVar2 + 0x24);
    }
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_009dae80:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_009dae85;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar6 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_009dae80;
      pbVar3 = pbVar3 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_009dae85:
    if (iVar4 == 0) {
      return iVar2;
    }
    iVar2 = *(int *)(iVar2 + 0x3c);
  } while( true );
}



// --- FUN_009daea0 @ 009daea0 (68 bytes) ---

undefined4 FUN_009daea0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_009dad20(param_1);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    iVar2 = (**(code **)(*piVar1 + 0x18))();
    if (iVar2 != 0) break;
    piVar1 = (int *)FUN_009dade0(param_1);
  }
  uVar3 = (**(code **)(*piVar1 + 0x18))();
  return uVar3;
}



// --- FUN_009daef0 @ 009daef0 (68 bytes) ---

undefined4 FUN_009daef0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_009dade0(param_1);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    iVar2 = (**(code **)(*piVar1 + 0x18))();
    if (iVar2 != 0) break;
    piVar1 = (int *)FUN_009dade0(param_1);
  }
  uVar3 = (**(code **)(*piVar1 + 0x18))();
  return uVar3;
}



// --- FUN_009daf40 @ 009daf40 (45 bytes) ---

int FUN_009daf40(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_009dabd0(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  if (0xf < *(uint *)(iVar1 + 0x48)) {
    return *(int *)(iVar1 + 0x34);
  }
  return iVar1 + 0x34;
}



// --- FUN_009daf70 @ 009daf70 (88 bytes) ---

int FUN_009daf70(undefined4 param_1,int param_2)

{
  int iVar1;
  char *_Src;
  int iVar2;
  
  iVar1 = FUN_009dabd0(param_1);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0x48) < 0x10) {
      iVar2 = iVar1 + 0x34;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x34);
    }
    if (param_2 != 0) {
      if (*(uint *)(iVar1 + 0x48) < 0x10) {
        _Src = (char *)(iVar1 + 0x34);
      }
      else {
        _Src = *(char **)(iVar1 + 0x34);
      }
      FID_conflict__sscanf(_Src,"%d",param_2);
    }
    return iVar2;
  }
  return 0;
}



// --- FUN_009dafd0 @ 009dafd0 (88 bytes) ---

int FUN_009dafd0(undefined4 param_1,int param_2)

{
  int iVar1;
  char *_Src;
  int iVar2;
  
  iVar1 = FUN_009dabd0(param_1);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0x48) < 0x10) {
      iVar2 = iVar1 + 0x34;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x34);
    }
    if (param_2 != 0) {
      if (*(uint *)(iVar1 + 0x48) < 0x10) {
        _Src = (char *)(iVar1 + 0x34);
      }
      else {
        _Src = *(char **)(iVar1 + 0x34);
      }
      FID_conflict__sscanf(_Src,"%lf",param_2);
    }
    return iVar2;
  }
  return 0;
}



// --- FUN_009db030 @ 009db030 (74 bytes) ---

byte FUN_009db030(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *_Src;
  
  iVar1 = FUN_009dabd0(param_1);
  if (iVar1 == 0) {
    return 1;
  }
  if (*(uint *)(iVar1 + 0x48) < 0x10) {
    _Src = (char *)(iVar1 + 0x34);
  }
  else {
    _Src = *(char **)(iVar1 + 0x34);
  }
  iVar1 = FID_conflict__sscanf(_Src,"%d",param_2);
  return -(iVar1 != 1) & 2;
}



// --- FUN_009db080 @ 009db080 (89 bytes) ---

byte FUN_009db080(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  char *_Src;
  
  iVar1 = FUN_009dabd0(param_1);
  if (iVar1 == 0) {
    return 1;
  }
  param_1 = 0;
  if (*(uint *)(iVar1 + 0x48) < 0x10) {
    _Src = (char *)(iVar1 + 0x34);
  }
  else {
    _Src = *(char **)(iVar1 + 0x34);
  }
  iVar1 = FID_conflict__sscanf(_Src,"%d",&param_1);
  *param_2 = param_1;
  return -(iVar1 != 1) & 2;
}



// --- FUN_009db0e0 @ 009db0e0 (294 bytes) ---

undefined4 FUN_009db0e0(undefined4 param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_009dabd0(param_1);
  if (iVar2 == 0) {
    return 1;
  }
  if (*(uint *)(iVar2 + 0x48) < 0x10) {
    iVar3 = iVar2 + 0x34;
  }
  else {
    iVar3 = *(int *)(iVar2 + 0x34);
  }
  cVar1 = FUN_009de490(iVar3,&DAT_00c53e20,1,0);
  if (cVar1 == '\0') {
    if (*(uint *)(iVar2 + 0x48) < 0x10) {
      iVar3 = iVar2 + 0x34;
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x34);
    }
    cVar1 = FUN_009de490(iVar3,&DAT_00c5fd50,1,0);
    if (cVar1 == '\0') {
      if (*(uint *)(iVar2 + 0x48) < 0x10) {
        iVar3 = iVar2 + 0x34;
      }
      else {
        iVar3 = *(int *)(iVar2 + 0x34);
      }
      cVar1 = FUN_009de490(iVar3,&DAT_00c952dc,1,0);
      if (cVar1 == '\0') {
        if (*(uint *)(iVar2 + 0x48) < 0x10) {
          iVar3 = iVar2 + 0x34;
        }
        else {
          iVar3 = *(int *)(iVar2 + 0x34);
        }
        cVar1 = FUN_009de490(iVar3,&DAT_00c53e18,1,0);
        if (cVar1 == '\0') {
          if (*(uint *)(iVar2 + 0x48) < 0x10) {
            iVar3 = iVar2 + 0x34;
          }
          else {
            iVar3 = *(int *)(iVar2 + 0x34);
          }
          cVar1 = FUN_009de490(iVar3,&DAT_00c5fd4c,1,0);
          if (cVar1 == '\0') {
            if (*(uint *)(iVar2 + 0x48) < 0x10) {
              iVar2 = iVar2 + 0x34;
            }
            else {
              iVar2 = *(int *)(iVar2 + 0x34);
            }
            cVar1 = FUN_009de490(iVar2,&DAT_00c600c4,1,0);
            if (cVar1 == '\0') {
              return 2;
            }
          }
        }
        *param_2 = 0;
        return 0;
      }
    }
  }
  *param_2 = 1;
  return 0;
}



// --- FUN_009db210 @ 009db210 (74 bytes) ---

byte FUN_009db210(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *_Src;
  
  iVar1 = FUN_009dabd0(param_1);
  if (iVar1 == 0) {
    return 1;
  }
  if (*(uint *)(iVar1 + 0x48) < 0x10) {
    _Src = (char *)(iVar1 + 0x34);
  }
  else {
    _Src = *(char **)(iVar1 + 0x34);
  }
  iVar1 = FID_conflict__sscanf(_Src,"%lf",param_2);
  return -(iVar1 != 1) & 2;
}



// --- FUN_009db2b0 @ 009db2b0 (139 bytes) ---

int __thiscall FUN_009db2b0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 0x50);
  if (iVar7 != param_1) {
    uVar1 = *(uint *)(param_2 + 0x18);
    uVar2 = *(uint *)(param_2 + 0x14);
    do {
      if (uVar1 < 0x10) {
        iVar5 = param_2 + 4;
      }
      else {
        iVar5 = *(int *)(param_2 + 4);
      }
      uVar3 = *(uint *)(iVar7 + 0x28);
      uVar6 = uVar3;
      if (uVar2 <= uVar3) {
        uVar6 = uVar2;
      }
      if (*(uint *)(iVar7 + 0x2c) < 0x10) {
        iVar4 = iVar7 + 0x18;
      }
      else {
        iVar4 = *(int *)(iVar7 + 0x18);
      }
      iVar5 = FUN_004fe2e0(iVar4,iVar5,uVar6);
      if (((iVar5 == 0) && (uVar2 <= uVar3)) && (uVar3 == uVar2)) {
        return iVar7;
      }
      iVar7 = *(int *)(iVar7 + 0x50);
    } while (iVar7 != param_1);
  }
  return 0;
}



// --- FUN_009db340 @ 009db340 (63 bytes) ---

void __thiscall FUN_009db340(undefined4 *param_1,undefined4 param_2)

{
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  *param_1 = TiXmlNode::vftable;
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[4] = 0;
  param_1[5] = param_2;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return;
}



// --- FUN_009db380 @ 009db380 (124 bytes) ---

void __fastcall FUN_009db380(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = ExceptionList;
  puStack_c = &LAB_00c1be73;
  ExceptionList = &local_10;
  *param_1 = TiXmlNode::vftable;
  puVar1 = (undefined4 *)param_1[6];
  local_8 = 1;
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    puVar1 = (undefined4 *)puVar1[0x10];
    (*(code *)*puVar2)(1);
  }
  if ((uint)param_1[0xe] < 0x10) {
    param_1[0xe] = 0xf;
    param_1[0xd] = 0;
    *(undefined1 *)(param_1 + 9) = 0;
    *param_1 = TiXmlBase::vftable;
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[9]);
}



// --- FUN_009db400 @ 009db400 (38 bytes) ---

void FUN_009db400(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_009dad20(param_1);
    return;
  }
  FUN_009dade0(param_1);
  return;
}



// --- FUN_009db430 @ 009db430 (32 bytes) ---

int FUN_009db430(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_009db2b0(param_1);
  if (iVar1 != 0) {
    return iVar1 + 0x30;
  }
  return 0;
}



// --- FUN_009db450 @ 009db450 (74 bytes) ---

int FUN_009db450(undefined4 param_1,int param_2)

{
  int iVar1;
  char *_Src;
  
  iVar1 = FUN_009db2b0(param_1);
  if (iVar1 != 0) {
    if (param_2 != 0) {
      if (*(uint *)(iVar1 + 0x48) < 0x10) {
        _Src = (char *)(iVar1 + 0x34);
      }
      else {
        _Src = *(char **)(iVar1 + 0x34);
      }
      FID_conflict__sscanf(_Src,"%d",param_2);
    }
    return iVar1 + 0x30;
  }
  return 0;
}



// --- FUN_009db4a0 @ 009db4a0 (74 bytes) ---

int FUN_009db4a0(undefined4 param_1,int param_2)

{
  int iVar1;
  char *_Src;
  
  iVar1 = FUN_009db2b0(param_1);
  if (iVar1 != 0) {
    if (param_2 != 0) {
      if (*(uint *)(iVar1 + 0x48) < 0x10) {
        _Src = (char *)(iVar1 + 0x34);
      }
      else {
        _Src = *(char **)(iVar1 + 0x34);
      }
      FID_conflict__sscanf(_Src,"%lf",param_2);
    }
    return iVar1 + 0x30;
  }
  return 0;
}



// --- FUN_009db4f0 @ 009db4f0 (74 bytes) ---

byte FUN_009db4f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *_Src;
  
  iVar1 = FUN_009db2b0(param_1);
  if (iVar1 == 0) {
    return 1;
  }
  if (*(uint *)(iVar1 + 0x48) < 0x10) {
    _Src = (char *)(iVar1 + 0x34);
  }
  else {
    _Src = *(char **)(iVar1 + 0x34);
  }
  iVar1 = FID_conflict__sscanf(_Src,"%d",param_2);
  return -(iVar1 != 1) & 2;
}



// --- FUN_009db540 @ 009db540 (74 bytes) ---

byte FUN_009db540(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *_Src;
  
  iVar1 = FUN_009db2b0(param_1);
  if (iVar1 == 0) {
    return 1;
  }
  if (*(uint *)(iVar1 + 0x48) < 0x10) {
    _Src = (char *)(iVar1 + 0x34);
  }
  else {
    _Src = *(char **)(iVar1 + 0x34);
  }
  iVar1 = FID_conflict__sscanf(_Src,"%lf",param_2);
  return -(iVar1 != 1) & 2;
}



// --- FUN_009db590 @ 009db590 (46 bytes) ---

int * __thiscall FUN_009db590(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = FUN_009dad20(param_3);
    if (iVar1 != 0) {
      *param_2 = iVar1;
      return param_2;
    }
  }
  *param_2 = 0;
  return param_2;
}



// --- FUN_009db5c0 @ 009db5c0 (46 bytes) ---

int * __thiscall FUN_009db5c0(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = FUN_009daea0(param_3);
    if (iVar1 != 0) {
      *param_2 = iVar1;
      return param_2;
    }
  }
  *param_2 = 0;
  return param_2;
}



