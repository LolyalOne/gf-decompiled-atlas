// === GrandFantasia.exe FULL DECOMPILE batch_0778.c (funcs 31081..31120 / 52225) ===

// --- FUN_00bdb200 @ 00bdb200 (193 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bdb200(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 local_5c;
  undefined1 local_58 [16];
  int *local_48;
  undefined1 local_40 [60];
  undefined4 uStack_4;
  
  uStack_4 = 0xbdb20a;
  bVar2 = *(int *)(**(int **)(param_1 + 0x10) + 0x48) == 0;
  FUN_00bcbf60(local_58);
  iVar1 = FUN_00bcbde0(local_58,param_1);
  if (iVar1 == 0) {
    return -1;
  }
  if (bVar2) {
    iVar1 = FUN_00bcbb00(local_58,local_40,&local_5c);
  }
  else {
    iVar1 = (**(code **)(*local_48 + 0x48))(local_48,param_2,param_3,local_58);
  }
  FUN_00bcbd20(local_58);
  if ((bVar2) && (iVar1 != 0)) {
    iVar1 = FUN_00bdfff0(*(undefined4 *)(param_1 + 0x10),param_2,param_3,local_40,local_5c);
    return iVar1;
  }
  return iVar1;
}



// --- FUN_00bdb2d0 @ 00bdb2d0 (31 bytes) ---

void FUN_00bdb2d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00bdb2f0(param_1,param_2,param_3,param_4,param_5,1);
  return;
}



// --- FUN_00bdb2f0 @ 00bdb2f0 (285 bytes) ---

bool FUN_00bdb2f0(int param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = param_1;
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar3 = FUN_00bcd850(param_5,param_4);
    *(int *)(iVar6 + 0x10) = iVar3;
    if (iVar3 == 0) {
      return false;
    }
  }
  iVar3 = param_3;
  if (param_3 == 0) {
    iVar3 = FUN_00bd2050(param_5,&param_1);
    if (iVar3 < 1) {
LAB_00bdb34a:
      FUN_00bbf3d0(6,0xa1,0x9e,0,0);
      return false;
    }
    uVar4 = FUN_00bcc290(param_1);
    iVar3 = FUN_00bd1f00(uVar4);
    if (iVar3 == 0) goto LAB_00bdb34a;
  }
  piVar1 = *(int **)(iVar6 + 0x10);
  if (param_6 == 0) {
    pcVar2 = *(code **)(*piVar1 + 0x3c);
    if (pcVar2 != (code *)0x0) {
      iVar5 = (*pcVar2)(piVar1,iVar6);
      if (iVar5 < 1) {
        return false;
      }
      *(undefined4 *)(*(int *)(iVar6 + 0x10) + 0x10) = 0x40;
      goto LAB_00bdb3ce;
    }
    iVar5 = FUN_00bdff90(piVar1);
  }
  else {
    pcVar2 = *(code **)(*piVar1 + 0x44);
    if (pcVar2 != (code *)0x0) {
      iVar5 = (*pcVar2)(piVar1,iVar6);
      if (iVar5 < 1) {
        return false;
      }
      *(undefined4 *)(*(int *)(iVar6 + 0x10) + 0x10) = 0x80;
      goto LAB_00bdb3ce;
    }
    iVar5 = FUN_00be0050(piVar1);
  }
  if (iVar5 < 1) {
    return false;
  }
LAB_00bdb3ce:
  iVar5 = FUN_00bcd630(*(undefined4 *)(iVar6 + 0x10),0xffffffff,0xf8,1,0,iVar3);
  if (iVar5 < 1) {
    return false;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(iVar6 + 0x10);
  }
  iVar6 = FUN_00bcbb80(iVar6,iVar3,param_4);
  return iVar6 != 0;
}



// --- FUN_00bdb460 @ 00bdb460 (18 bytes) ---

void FUN_00bdb460(undefined4 param_1)

{
  FUN_00bd8070(param_1,&DAT_00cc7b34);
  return;
}



// --- FUN_00bdb480 @ 00bdb480 (6 bytes) ---

undefined * FUN_00bdb480(void)

{
  return &DAT_00cc7b34;
}



// --- FUN_00bdb490 @ 00bdb490 (14 bytes) ---

void FUN_00bdb490(void)

{
  FUN_00bd8560(&DAT_00cc7b34);
  return;
}



// --- FUN_00bdb4a0 @ 00bdb4a0 (26 bytes) ---

void FUN_00bdb4a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bd8a40(param_1,param_2,param_3,&DAT_00cc7abc);
  return;
}



// --- FUN_00bdb4c0 @ 00bdb4c0 (26 bytes) ---

void FUN_00bdb4c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bd8a40(param_1,param_2,param_3,&DAT_00cc7b18);
  return;
}



// --- FUN_00bdb4e0 @ 00bdb4e0 (26 bytes) ---

void FUN_00bdb4e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bd8a40(param_1,param_2,param_3,&DAT_00cc7b34);
  return;
}



// --- FUN_00bdb500 @ 00bdb500 (22 bytes) ---

void FUN_00bdb500(undefined4 param_1,undefined4 param_2)

{
  FUN_00bda2d0(param_1,param_2,&DAT_00cc7abc);
  return;
}



// --- FUN_00bdb520 @ 00bdb520 (22 bytes) ---

void FUN_00bdb520(undefined4 param_1,undefined4 param_2)

{
  FUN_00bda2d0(param_1,param_2,&DAT_00cc7b18);
  return;
}



// --- FUN_00bdb540 @ 00bdb540 (18 bytes) ---

void FUN_00bdb540(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 8);
  }
  return;
}



// --- FUN_00bdb560 @ 00bdb560 (44 bytes) ---

void FUN_00bdb560(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x1c);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 8);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0x10);
  }
  return;
}



// --- FUN_00bdb590 @ 00bdb590 (182 bytes) ---

int FUN_00bdb590(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_00bcc2f0(*(undefined4 *)(param_1 + 0x10));
  if (param_2 == 1) {
    if (iVar1 == 0x16) {
      *(int *)(param_1 + 0xc) = param_3;
      if (param_3 != 0) {
        iVar1 = FUN_00bcc2f0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 0x10));
        if (iVar1 == 0x15) {
          FUN_00bd2470(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 0x14));
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 0x14) = 0;
        }
      }
      return param_3;
    }
  }
  else {
    if (param_2 != 2) {
      FUN_00bbf3d0(0x21,0x68,0x6e,0,0);
      return 0;
    }
    if (iVar1 == 0x16) {
      if ((*(int *)(param_1 + 0x14) != 0) &&
         (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 0x14) != 0)) {
        *(undefined4 *)(param_1 + 0xc) = 0;
        return 0;
      }
      *(undefined4 *)(param_1 + 0xc) = 1;
      return 1;
    }
  }
  FUN_00bbf3d0(0x21,0x68,0x68,0,0);
  return 0;
}



// --- FUN_00bdb650 @ 00bdb650 (145 bytes) ---

undefined4 FUN_00bdb650(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00bcc2f0(*(undefined4 *)(param_2 + 0x10));
  switch(uVar1) {
  case 0x15:
    iVar2 = *(int *)(param_2 + 0x14);
    break;
  case 0x16:
    iVar2 = *(int *)(*(int *)(*(int *)(param_2 + 0x14) + 0x14) + 0x14);
    break;
  case 0x17:
    iVar2 = *(int *)(*(int *)(*(int *)(param_2 + 0x14) + 8) + 8);
    if (iVar2 != 0) goto LAB_00bdb6c9;
    iVar2 = FUN_00bcfe80(4);
    *(int *)(*(int *)(*(int *)(param_2 + 0x14) + 8) + 8) = iVar2;
    break;
  case 0x18:
    iVar2 = *(int *)(*(int *)(*(int *)(param_2 + 0x14) + 0x14) + 8);
    if (iVar2 != 0) goto LAB_00bdb6c9;
    iVar2 = FUN_00bcfe80(4);
    *(int *)(*(int *)(*(int *)(param_2 + 0x14) + 0x14) + 8) = iVar2;
    break;
  default:
    goto switchD_00bdb668_default;
  }
  if (iVar2 != 0) {
LAB_00bdb6c9:
    *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 0x10;
    *param_1 = iVar2 + 8;
    return 1;
  }
switchD_00bdb668_default:
  return 0;
}



// --- FUN_00bdb700 @ 00bdb700 (453 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

bool FUN_00bdb700(undefined4 param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  int local_18;
  
  iVar6 = *param_2;
  pcVar8 = (char *)0x0;
  pcVar3 = (char *)param_2[2];
  iVar9 = 0;
  local_18 = 0;
  if (0xb < iVar6) {
    iVar4 = 0;
    do {
      if (('9' < pcVar3[iVar4]) || (pcVar3[iVar4] < '0')) goto LAB_00bdb8a9;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0xc);
    iVar4 = (int)pcVar3[5] + pcVar3[4] * 10;
    if (iVar4 - 0x211U < 0xc) {
      if (((((0xd < iVar6) && (cVar1 = pcVar3[0xc], '/' < cVar1)) && (cVar1 < ':')) &&
          ((cVar2 = pcVar3[0xd], '/' < cVar2 && (cVar2 < ':')))) &&
         ((local_18 = (int)cVar2 + cVar1 * 10 + -0x210, 0xe < iVar6 && (pcVar3[0xe] == '.')))) {
        pcVar8 = pcVar3 + 0xe;
        iVar9 = 1;
        if (0xf < iVar6) {
          pcVar7 = pcVar3 + 0xf;
          do {
            if ((*pcVar7 < '0') || ('9' < *pcVar7)) break;
            pcVar7 = pcVar7 + 1;
            iVar9 = iVar9 + 1;
          } while ((int)(pcVar7 + (0xe - (int)pcVar8)) < iVar6);
        }
      }
      puVar5 = &DAT_00cc7c18;
      if (pcVar3[iVar6 + -1] != 'Z') {
        puVar5 = &DAT_00c4f132;
      }
      iVar6 = FUN_00bc3520(param_1,"%s %2d %02d:%02d:%02d%.*s %d%s",
                           (&PTR_s_0123456789ABCDEF_00d57714)[iVar4 + -0x210],
                           (int)pcVar3[7] + pcVar3[6] * 10 + -0x210,
                           (int)pcVar3[9] + pcVar3[8] * 10 + -0x210,
                           (int)pcVar3[0xb] + pcVar3[10] * 10 + -0x210,local_18,iVar9,pcVar8,
                           (int)pcVar3[3] +
                           ((int)pcVar3[2] + ((int)pcVar3[1] + *pcVar3 * 10) * 10) * 10 + -0xd050,
                           puVar5);
      return 0 < iVar6;
    }
  }
LAB_00bdb8a9:
  FUN_00bcb2b0(param_1,"Bad time value",0xe);
  return false;
}



// --- FUN_00bdb8d0 @ 00bdb8d0 (149 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bdb8d0(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char local_50 [80];
  
  local_50[0x4c] = -0x26;
  local_50[0x4d] = -0x48;
  local_50[0x4e] = -0x43;
  local_50[0x4f] = '\0';
  iVar3 = 0;
  if (param_2 != (int *)0x0) {
    iVar2 = param_2[2];
    iVar4 = 0;
    if (0 < *param_2) {
      do {
        cVar1 = *(char *)(iVar4 + iVar2);
        if ((cVar1 == '\x7f') || (((cVar1 < ' ' && (cVar1 != '\n')) && (cVar1 != '\r')))) {
          local_50[iVar3] = '.';
        }
        else {
          local_50[iVar3] = cVar1;
        }
        iVar3 = iVar3 + 1;
        if (0x4f < iVar3) {
          iVar3 = FUN_00bcb2b0(param_1,local_50,iVar3);
          if (iVar3 < 1) {
            return 0;
          }
          iVar3 = 0;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *param_2);
      if ((0 < iVar3) && (iVar3 = FUN_00bcb2b0(param_1,local_50,iVar3), iVar3 < 1)) {
        return 0;
      }
    }
    iVar3 = 1;
  }
  return iVar3;
}



// --- FUN_00bdb970 @ 00bdb970 (231 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bdb970(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  pcVar2 = (char *)FUN_00be11d0(param_2,0,0,0,0xbdb97a);
  if (*pcVar2 == '\0') {
    FUN_00bc1370(pcVar2);
    return 1;
  }
  pcVar4 = pcVar2 + 1;
  for (pcVar5 = pcVar4;
      ((((*pcVar5 != '/' || (pcVar5[1] < 'A')) || ('Z' < pcVar5[1])) ||
       ((cVar1 = pcVar5[2], cVar1 != '=' && (((cVar1 < 'A' || ('Z' < cVar1)) || (pcVar5[3] != '=')))
        ))) && (*pcVar5 != '\0')); pcVar5 = pcVar5 + 1) {
LAB_00bdba20:
  }
  iVar3 = FUN_00bcb2b0(param_1,pcVar4,(int)pcVar5 - (int)pcVar4);
  if (iVar3 == (int)pcVar5 - (int)pcVar4) {
    pcVar4 = pcVar5 + 1;
    if (*pcVar5 != '\0') {
      iVar3 = FUN_00bcb2b0(param_1,&DAT_00c53974,2);
      if (iVar3 != 2) goto LAB_00bdba2d;
      if (*pcVar5 != '\0') goto LAB_00bdba20;
    }
    uVar6 = 1;
  }
  else {
LAB_00bdba2d:
    FUN_00bbf3d0(0xb,0x75,7,0,0);
  }
  FUN_00bc1370(pcVar2);
  return uVar6;
}



// --- FUN_00bdba60 @ 00bdba60 (212 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

bool FUN_00bdba60(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  
  puVar1 = (undefined1 *)*param_2;
  iVar6 = 0;
  iVar3 = param_2[2];
  if (0 < (int)puVar1) {
    do {
      if (iVar6 == (iVar6 / 0x12) * 0x12) {
        iVar2 = FUN_00bcb2b0(param_1,&DAT_00c455b4,1);
        if (iVar2 < 1) {
          return false;
        }
        iVar2 = FUN_00bcaf10(param_1,param_3,param_3);
        if (iVar2 < 1) {
          return false;
        }
      }
      puVar4 = (undefined2 *)&DAT_00c4f132;
      puVar5 = (undefined1 *)(iVar3 + iVar6);
      if (puVar5 + (1 - iVar3) != puVar1) {
        puVar4 = &DAT_00c75fa4;
      }
      iVar2 = FUN_00bc3520(param_1,"%02x%s",*puVar5,puVar4);
      if (iVar2 < 1) {
        return false;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)puVar1);
  }
  iVar3 = FUN_00bcb2b0(param_1,&DAT_00c455b4,1);
  return iVar3 == 1;
}



// --- FUN_00bdbb80 @ 00bdbb80 (103 bytes) ---

undefined4
FUN_00bdbb80(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)param_5[2];
  }
  iVar1 = *(int *)param_5[3];
  if (iVar1 == 4) {
    *param_5 = 0;
  }
  else {
    if (iVar1 != 0x10) {
      return 0;
    }
    *param_5 = 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(((int *)param_5[3])[1] + 8);
    *param_3 = **(undefined4 **)(param_5[3] + 4);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = param_5[2];
  }
  return 1;
}



// --- FUN_00bdbbf0 @ 00bdbbf0 (143 bytes) ---

undefined4
FUN_00bdbbf0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  
  piVar4 = (int *)0x0;
  if ((-1 < param_3) && (iVar1 = FUN_00bd26e0(param_1[1],param_3), iVar1 == 0)) {
    return 0;
  }
  if (param_6 != 0) {
    puVar2 = (undefined4 *)FUN_00bd24a0();
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    piVar4 = puVar2 + 2;
    *puVar2 = param_7;
    *piVar4 = param_6;
    uVar3 = 4;
    if (*param_1 == 1) {
      uVar3 = 0x10;
    }
    FUN_00bd22a0(param_1[3],uVar3,puVar2);
  }
  iVar1 = FUN_00bd8460(param_1[2],param_2,param_4,param_5);
  if (iVar1 == 0) {
    if (piVar4 != (int *)0x0) {
      *piVar4 = 0;
    }
    return 0;
  }
  return 1;
}



// --- FUN_00bdbca0 @ 00bdbca0 (307 bytes) ---

int FUN_00bdbca0(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[2] != 0) {
      FUN_00bc0e10(param_1[2] + 8,1,10,".\\crypto\\asn1\\x_pubkey.c",0x8d);
      return param_1[2];
    }
    if (param_1[1] != 0) {
      iVar2 = FUN_00bd2080();
      if (iVar2 == 0) {
        FUN_00bbf3d0(0xb,0x77,0x41,0,0);
        return 0;
      }
      uVar3 = FUN_00bcc2f0(*(undefined4 *)*param_1);
      iVar4 = FUN_00bd20f0(iVar2,uVar3);
      if (iVar4 == 0) {
        uVar3 = 0x6f;
      }
      else {
        pcVar1 = *(code **)(*(int *)(iVar2 + 0xc) + 0x14);
        if (pcVar1 == (code *)0x0) {
          uVar3 = 0x7c;
        }
        else {
          iVar4 = (*pcVar1)(iVar2,param_1);
          if (iVar4 != 0) {
            FUN_00bc0fb0(9,10,".\\crypto\\asn1\\x_pubkey.c",0xaf);
            if (param_1[2] == 0) {
              param_1[2] = iVar2;
              FUN_00bc0fb0(10,10,".\\crypto\\asn1\\x_pubkey.c",0xb9);
            }
            else {
              FUN_00bc0fb0(10,10,".\\crypto\\asn1\\x_pubkey.c",0xb2);
              FUN_00bd1fd0(iVar2);
              iVar2 = param_1[2];
            }
            FUN_00bc0e10(iVar2 + 8,1,10,".\\crypto\\asn1\\x_pubkey.c",0xbb);
            return iVar2;
          }
          uVar3 = 0x7d;
        }
      }
      FUN_00bbf3d0(0xb,0x77,uVar3,0,0);
      FUN_00bd1fd0(iVar2);
    }
  }
  return 0;
}



// --- FUN_00bdbde0 @ 00bdbde0 (63 bytes) ---

undefined4
FUN_00bdbde0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)*param_5;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_5[1] + 8);
    *param_3 = *(undefined4 *)param_5[1];
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *param_5;
  }
  return 1;
}



// --- FUN_00bdbe30 @ 00bdbe30 (98 bytes) ---

undefined4
FUN_00bdbe30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = FUN_00bd8460(*param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_5 != 0) {
    if (*(int *)(param_1[1] + 8) != 0) {
      FUN_00bc1370(*(int *)(param_1[1] + 8));
    }
    *(int *)(param_1[1] + 8) = param_5;
    *(undefined4 *)param_1[1] = param_6;
    *(uint *)(param_1[1] + 0xc) = *(uint *)(param_1[1] + 0xc) & 0xfffffff0;
    *(uint *)(param_1[1] + 0xc) = *(uint *)(param_1[1] + 0xc) | 8;
  }
  return 1;
}



// --- FUN_00bdbea0 @ 00bdbea0 (51 bytes) ---

void FUN_00bdbea0(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      FUN_00bbff60(*param_1);
    }
    if (param_1[1] != 0) {
      FUN_00bbff60(param_1[1]);
    }
    FUN_00bc1370(param_1);
  }
  return;
}



// --- FUN_00bdbee0 @ 00bdbee0 (36 bytes) ---

void FUN_00bdbee0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00bc13f0(8,".\\crypto\\dsa\\dsa_sign.c",0x5f);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  return;
}



// --- FUN_00bdbf20 @ 00bdbf20 (16 bytes) ---

void FUN_00bdbf20(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00bdbf2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x3c) + 8))();
  return;
}



// --- FUN_00bdbf30 @ 00bdbf30 (66 bytes) ---

undefined4 FUN_00bdbf30(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 != 1) {
      if (*param_1 != 2) {
        return 0;
      }
      uVar1 = (*(code *)param_1[2])(param_2,param_3,param_1);
      return uVar1;
    }
    if ((code *)param_1[2] != (code *)0x0) {
      (*(code *)param_1[2])(param_2,param_3,param_1[1]);
    }
  }
  return 1;
}



// --- FUN_00bdbf80 @ 00bdbf80 (624 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bdbf80(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_c;
  undefined4 local_4;
  
  local_4 = 0;
  local_c = 0;
  if (param_2 < 0x514) {
    if (param_2 < 0x352) {
      if (param_2 < 0x28a) {
        if (param_2 < 0x226) {
          if (param_2 < 0x1c2) {
            if (param_2 < 400) {
              if (param_2 < 0x15e) {
                if (param_2 < 300) {
                  if (param_2 < 0xfa) {
                    if (param_2 < 200) {
                      iVar6 = 0x1b;
                      if (0x95 < param_2) {
                        iVar6 = 0x12;
                      }
                    }
                    else {
                      iVar6 = 0xf;
                    }
                  }
                  else {
                    iVar6 = 0xc;
                  }
                }
                else {
                  iVar6 = 9;
                }
              }
              else {
                iVar6 = 8;
              }
            }
            else {
              iVar6 = 7;
            }
          }
          else {
            iVar6 = 6;
          }
        }
        else {
          iVar6 = 5;
        }
      }
      else {
        iVar6 = 4;
      }
    }
    else {
      iVar6 = 3;
    }
  }
  else {
    iVar6 = 2;
  }
  iVar1 = FUN_00bc4af0();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00bc4b70(iVar1);
  iVar2 = FUN_00bc4a90(iVar1);
  iVar3 = local_c;
  if (iVar2 != 0) {
LAB_00bdc094:
    do {
      local_c = iVar3;
      if (param_4 == 0) {
        iVar3 = FUN_00bdc5d0(param_1,param_2);
      }
      else if (param_3 == 0) {
        iVar3 = FUN_00bdc690(param_1,param_2,param_4,param_5,iVar1);
      }
      else {
        iVar3 = FUN_00bdc7a0();
      }
      if (iVar3 == 0) goto LAB_00bdc1d4;
      if (param_6 == (int *)0x0) {
LAB_00bdc101:
        iVar4 = 1;
      }
      else {
        if (*param_6 == 1) {
          if ((code *)param_6[2] != (code *)0x0) {
            (*(code *)param_6[2])(0,local_c,param_6[1]);
          }
          goto LAB_00bdc101;
        }
        if (*param_6 == 2) {
          iVar4 = (*(code *)param_6[2])(0,local_c,param_6);
        }
        else {
          iVar4 = 0;
        }
      }
      iVar3 = local_c + 1;
      if (iVar4 == 0) goto LAB_00bdc1d4;
      if (param_3 != 0) {
        iVar4 = FUN_00bcb9b0(iVar2,param_1);
        if (iVar4 == 0) goto LAB_00bdc1d4;
        iVar4 = 0;
        while( true ) {
          if (iVar6 <= iVar4) goto LAB_00bdc1cb;
          iVar5 = FUN_00bdc200(param_1,1,iVar1,0,param_6);
          if (iVar5 == -1) goto LAB_00bdc1d4;
          if (iVar5 == 0) break;
          iVar5 = FUN_00bdc200(iVar2,1,iVar1,0,param_6);
          if (iVar5 == -1) goto LAB_00bdc1d4;
          if (iVar5 == 0) break;
          iVar5 = FUN_00bdbf30(param_6,2,local_c);
          if (iVar5 == 0) goto LAB_00bdc1d4;
          iVar4 = iVar4 + 1;
        }
        goto LAB_00bdc094;
      }
      iVar4 = FUN_00bdc200(param_1,iVar6,iVar1,0,param_6);
      if (iVar4 == -1) goto LAB_00bdc1d4;
    } while (iVar4 == 0);
LAB_00bdc1cb:
    local_4 = 1;
  }
LAB_00bdc1d4:
  FUN_00bc4a20(iVar1);
  FUN_00bc4a60(iVar1);
  return local_4;
}



// --- FUN_00bdc200 @ 00bdc200 (966 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bdc200(undefined4 *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined4 *puStack_14;
  undefined4 local_10;
  
  local_10 = 0xffffffff;
  uVar1 = FUN_00bc02f0();
  iVar2 = FUN_00bbfdb0(param_1,uVar1);
  if (iVar2 < 1) {
    return 0;
  }
  if (param_2 == 0) {
    iVar2 = FUN_00bc00d0(param_1);
    if (iVar2 < 0x514) {
      iVar2 = FUN_00bc00d0(param_1);
      if (iVar2 < 0x352) {
        iVar2 = FUN_00bc00d0(param_1);
        if (iVar2 < 0x28a) {
          iVar2 = FUN_00bc00d0(param_1);
          if (iVar2 < 0x226) {
            iVar2 = FUN_00bc00d0(param_1);
            if (iVar2 < 0x1c2) {
              iVar2 = FUN_00bc00d0(param_1);
              if (iVar2 < 400) {
                iVar2 = FUN_00bc00d0(param_1);
                if (iVar2 < 0x15e) {
                  iVar2 = FUN_00bc00d0(param_1);
                  if (iVar2 < 300) {
                    iVar2 = FUN_00bc00d0(param_1);
                    if (iVar2 < 0xfa) {
                      iVar2 = FUN_00bc00d0(param_1);
                      if (iVar2 < 200) {
                        iVar2 = FUN_00bc00d0(param_1);
                        param_2 = 0x1b;
                        if (0x95 < iVar2) {
                          param_2 = 0x12;
                        }
                      }
                      else {
                        param_2 = 0xf;
                      }
                    }
                    else {
                      param_2 = 0xc;
                    }
                  }
                  else {
                    param_2 = 9;
                  }
                }
                else {
                  param_2 = 8;
                }
              }
              else {
                param_2 = 7;
              }
            }
            else {
              param_2 = 6;
            }
          }
          else {
            param_2 = 5;
          }
        }
        else {
          param_2 = 4;
        }
      }
      else {
        param_2 = 3;
      }
    }
    else {
      param_2 = 2;
    }
  }
  if (((int)param_1[1] < 1) || ((*(byte *)*param_1 & 1) == 0)) {
    if ((param_1[1] == 1) && ((*(int *)*param_1 == 2 && (param_1[3] == 0)))) {
      return 1;
    }
    return 0;
  }
  if (param_4 != 0) {
    puVar9 = &DAT_00cc7da2;
    do {
      iVar2 = FUN_00bcb4d0(param_1,*puVar9);
      if (iVar2 == 0) {
        return 0;
      }
      puVar9 = puVar9 + 1;
    } while ((int)puVar9 < 0xcc8da0);
    if (param_5 != (int *)0x0) {
      if (*param_5 == 1) {
        if ((code *)param_5[2] != (code *)0x0) {
          (*(code *)param_5[2])(1,0xffffffff,param_5[1]);
        }
      }
      else {
        if (*param_5 != 2) {
          return 0xffffffff;
        }
        iVar2 = (*(code *)param_5[2])(1,0xffffffff,param_5);
        if (iVar2 == 0) {
          return 0xffffffff;
        }
      }
    }
  }
  iVar2 = param_3;
  if ((param_3 == 0) && (iVar2 = FUN_00bc4af0(), iVar2 == 0)) {
    return 0xffffffff;
  }
  FUN_00bc4b70(iVar2);
  if (param_1[3] == 0) {
    puStack_14 = param_1;
LAB_00bdc42b:
    iVar3 = FUN_00bc4a90(iVar2);
    uVar1 = FUN_00bc4a90(iVar2);
    iVar4 = FUN_00bc4a90(iVar2);
    if (((iVar4 != 0) && (iVar5 = FUN_00bbfe50(iVar3,puStack_14), iVar5 != 0)) &&
       (iVar5 = FUN_00bcb5b0(iVar3,1), iVar5 != 0)) {
      if (*(int *)(iVar3 + 4) == 0) {
        local_10 = 0;
      }
      else {
        iVar5 = 1;
        iVar8 = FUN_00bbffc0(iVar3,1);
        while (iVar8 == 0) {
          iVar5 = iVar5 + 1;
          iVar8 = FUN_00bbffc0(iVar3,iVar5);
        }
        iVar8 = FUN_00bcb860(uVar1,iVar3,iVar5);
        if (iVar8 != 0) {
          iVar8 = FUN_00bc8f80();
          if ((iVar8 != 0) && (iVar6 = FUN_00bc8fe0(iVar8,puStack_14,iVar2), iVar6 != 0)) {
            iVar6 = 0;
            if (0 < param_2) {
              do {
                iVar7 = FUN_00bc7560(iVar4,iVar3);
                if (((iVar7 == 0) || (iVar7 = FUN_00bcb360(iVar4,1), iVar7 == 0)) ||
                   (iVar7 = FUN_00bdc930(iVar4,puStack_14,iVar3,uVar1,iVar5,iVar2,iVar8),
                   iVar7 == -1)) goto LAB_00bdc47b;
                if (iVar7 != 0) {
                  local_10 = 0;
                  goto LAB_00bdc47b;
                }
                iVar7 = FUN_00bdbf30(param_5,1,iVar6);
                if (iVar7 == 0) goto LAB_00bdc47b;
                iVar6 = iVar6 + 1;
              } while (iVar6 < param_2);
            }
            local_10 = 1;
          }
          goto LAB_00bdc47b;
        }
      }
    }
  }
  else {
    puStack_14 = (undefined4 *)FUN_00bc4a90(iVar2);
    if (puStack_14 != (undefined4 *)0x0) {
      FUN_00bbfe50(puStack_14,param_1);
      puStack_14[3] = 0;
      goto LAB_00bdc42b;
    }
  }
  iVar8 = 0;
LAB_00bdc47b:
  if ((iVar2 != 0) && (FUN_00bc4a20(iVar2), param_3 == 0)) {
    FUN_00bc4a60(iVar2);
  }
  if (iVar8 != 0) {
    FUN_00bc8f40(iVar8);
  }
  return local_10;
}



// --- FUN_00bdc5d0 @ 00bdc5d0 (192 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

bool FUN_00bdc5d0(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  ushort auStack_ffe [2045];
  undefined4 uStack_4;
  
  uStack_4 = 0xbdc5da;
  iVar2 = FUN_00bc7580(param_1,param_2,1,1);
  do {
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = 0;
    do {
      uVar1 = FUN_00bcb4d0(param_1,*(undefined2 *)((int)&DAT_00cc7da2 + iVar2));
      *(undefined2 *)((int)auStack_ffe + iVar2) = uVar1;
      iVar2 = iVar2 + 2;
    } while (iVar2 < 0xffe);
    uVar3 = 0;
    do {
      iVar2 = 0;
      while( true ) {
        if (0xffd < iVar2) {
          iVar2 = FUN_00bcb360(param_1,uVar3);
          return iVar2 != 0;
        }
        if ((*(ushort *)((int)auStack_ffe + iVar2) + uVar3) %
            (uint)*(ushort *)((int)&DAT_00cc7da2 + iVar2) < 2) break;
        iVar2 = iVar2 + 2;
      }
      uVar3 = uVar3 + 2;
    } while (uVar3 < 0xffffba39);
    iVar2 = FUN_00bc7580(param_1,param_2,1,1);
  } while( true );
}



// --- FUN_00bdc690 @ 00bdc690 (257 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bdc690(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00bc4b70(param_5);
  iVar1 = FUN_00bc4a90(param_5);
  if ((((iVar1 != 0) && (iVar2 = FUN_00bc7580(param_1,param_2,0,1), iVar2 != 0)) &&
      (iVar2 = FUN_00bc8a30(0,iVar1,param_1,param_3,param_5), iVar2 != 0)) &&
     (iVar1 = FUN_00bc4e30(param_1,param_1,iVar1), iVar1 != 0)) {
    if (param_4 == 0) {
      iVar1 = FUN_00bcb360(param_1,1);
    }
    else {
      iVar1 = FUN_00bc4da0(param_1,param_1,param_4);
    }
    if (iVar1 != 0) {
      do {
        puVar4 = &DAT_00cc7da2;
        while( true ) {
          if (0xcc8d9f < (int)puVar4) {
            local_4 = 1;
            goto LAB_00bdc780;
          }
          uVar3 = FUN_00bcb4d0(param_1,*puVar4);
          if (uVar3 < 2) break;
          puVar4 = puVar4 + 1;
        }
        iVar1 = FUN_00bc4da0(param_1,param_1,param_3);
        if (iVar1 == 0) {
          FUN_00bc4a20(param_5);
          return 0;
        }
      } while( true );
    }
  }
LAB_00bdc780:
  FUN_00bc4a20(param_5);
  return local_4;
}



// --- FUN_00bdc7a0 @ 00bdc7a0 (393 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bdc7a0(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00bc4b70(param_5);
  uVar1 = FUN_00bc4a90(param_5);
  uVar2 = FUN_00bc4a90(param_5);
  iVar3 = FUN_00bc4a90(param_5);
  if ((((iVar3 != 0) && (iVar4 = FUN_00bcb9b0(iVar3,param_3), iVar4 != 0)) &&
      (iVar4 = FUN_00bc7580(uVar2,param_2 + -1,0,1), iVar4 != 0)) &&
     ((iVar4 = FUN_00bc8a30(0,uVar1,uVar2,iVar3,param_5), iVar4 != 0 &&
      (iVar4 = FUN_00bc4e30(uVar2,uVar2,uVar1), iVar4 != 0)))) {
    if (param_4 == 0) {
      iVar4 = FUN_00bcb360(uVar2,1);
    }
    else {
      iVar4 = FUN_00bcb9b0(uVar1,param_4);
      if (iVar4 == 0) goto LAB_00bdc914;
      iVar4 = FUN_00bc4da0(uVar2,uVar2,uVar1);
    }
    if (((iVar4 != 0) && (iVar4 = FUN_00bcb7c0(param_1,uVar2), iVar4 != 0)) &&
       (iVar4 = FUN_00bcb360(param_1,1), iVar4 != 0)) {
      while( true ) {
        puVar5 = &DAT_00cc7da2;
        while( true ) {
          if (0xcc8d9f < (int)puVar5) {
            local_4 = 1;
            goto LAB_00bdc914;
          }
          iVar4 = FUN_00bcb4d0(param_1,*puVar5);
          if ((iVar4 == 0) || (iVar4 = FUN_00bcb4d0(uVar2,*puVar5), iVar4 == 0)) break;
          puVar5 = puVar5 + 1;
        }
        iVar4 = FUN_00bc4da0(param_1,param_1,param_3);
        if (iVar4 == 0) break;
        iVar4 = FUN_00bc4da0(uVar2,uVar2,iVar3);
        if (iVar4 == 0) {
          FUN_00bc4a20(param_5);
          return 0;
        }
      }
    }
  }
LAB_00bdc914:
  FUN_00bc4a20(param_5);
  return local_4;
}



// --- FUN_00bdc930 @ 00bdc930 (179 bytes) ---

undefined4
FUN_00bdc930(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = FUN_00bc7a00(param_1,param_1,param_4,param_2,param_6,param_7);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (((param_1[1] == 1) && (*(int *)*param_1 == 1)) && (param_1[3] == 0)) {
    return 0;
  }
  iVar1 = FUN_00bbfdb0(param_1,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  param_5 = param_5 + -1;
  while( true ) {
    if (param_5 == 0) {
      return 1;
    }
    iVar1 = FUN_00bc78c0(param_1,param_1,param_1,param_2,param_6);
    if (iVar1 == 0) break;
    if (((param_1[1] == 1) && (*(int *)*param_1 == 1)) && (param_1[3] == 0)) {
      return 1;
    }
    iVar1 = FUN_00bbfdb0(param_1,param_3);
    if (iVar1 == 0) {
      return 0;
    }
    param_5 = param_5 + -1;
  }
  return 0xffffffff;
}



// --- FUN_00bdc9f0 @ 00bdc9f0 (571 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int * FUN_00bdc9f0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined1 local_28 [20];
  undefined1 local_14 [16];
  undefined4 uStack_4;
  
  uStack_4 = 0xbdc9fa;
  local_34 = 0;
  iVar4 = 0;
  local_38 = 0;
  iVar6 = 0;
  local_2c = 3;
  piVar5 = (int *)0x0;
  local_30 = 0;
  FUN_00bbffa0(local_28);
  FUN_00bbffa0(local_14);
  if (((*(int *)(param_3 + 0xc) == 0) || (*(int *)(param_3 + 0x10) == 0)) ||
     (*(int *)(param_3 + 0x14) == 0)) {
    uVar3 = 0x65;
  }
  else {
    iVar6 = FUN_00bc0080();
    if ((iVar6 == 0) || (iVar4 = FUN_00bc4af0(), iVar4 == 0)) {
LAB_00bdcbc7:
      uVar3 = 3;
    }
    else {
      do {
        iVar2 = *(int *)(param_3 + 0x20);
        if ((iVar2 == 0) || (iVar1 = *(int *)(param_3 + 0x24), iVar1 == 0)) {
          iVar2 = FUN_00bdbf20(param_3,iVar4,&local_34,&local_38);
          if (iVar2 == 0) goto LAB_00bdcbae;
        }
        else {
          *(undefined4 *)(param_3 + 0x20) = 0;
          *(undefined4 *)(param_3 + 0x24) = 0;
          local_30 = 1;
          local_38 = iVar1;
          local_34 = iVar2;
        }
        iVar2 = FUN_00bc00d0(*(undefined4 *)(param_3 + 0x10));
        if ((int)(iVar2 + 7 + (iVar2 + 7 >> 0x1f & 7U)) >> 3 < param_2) {
          iVar2 = FUN_00bc00d0(*(undefined4 *)(param_3 + 0x10));
          param_2 = (int)(iVar2 + 7 + (iVar2 + 7 >> 0x1f & 7U)) >> 3;
        }
        iVar2 = FUN_00bbfc10(param_1,param_2,local_28);
        if (((iVar2 == 0) ||
            (iVar2 = FUN_00bc78c0(local_14,*(undefined4 *)(param_3 + 0x1c),local_38,
                                  *(undefined4 *)(param_3 + 0x10),iVar4), iVar2 == 0)) ||
           ((iVar2 = FUN_00bc4da0(iVar6,local_14,local_28), iVar2 == 0 ||
            (((iVar2 = FUN_00bbfdb0(iVar6,*(undefined4 *)(param_3 + 0x10)), 0 < iVar2 &&
              (iVar2 = FUN_00bc4e30(iVar6,iVar6,*(undefined4 *)(param_3 + 0x10)), iVar2 == 0)) ||
             (iVar2 = FUN_00bc78c0(iVar6,iVar6,local_34,*(undefined4 *)(param_3 + 0x10),iVar4),
             iVar2 == 0)))))) goto LAB_00bdcbae;
        piVar5 = (int *)FUN_00bdbee0();
        if (piVar5 == (int *)0x0) goto LAB_00bdcbc7;
        if ((*(int *)(local_38 + 4) != 0) && (*(int *)(iVar6 + 4) != 0)) {
          *piVar5 = local_38;
          piVar5[1] = iVar6;
          goto LAB_00bdcbae;
        }
      } while (local_30 == 0);
      local_2c = 0x6e;
LAB_00bdcbae:
      uVar3 = local_2c;
      if (piVar5 != (int *)0x0) goto LAB_00bdcbec;
    }
  }
  FUN_00bbf3d0(10,0x70,uVar3,0,0);
  FUN_00bbff60(local_38);
  FUN_00bbff60(iVar6);
LAB_00bdcbec:
  if (iVar4 != 0) {
    FUN_00bc4a60(iVar4);
  }
  FUN_00bbfd60(local_28);
  FUN_00bbfd60(local_14);
  if (local_34 != 0) {
    FUN_00bbfd60(local_34);
  }
  return piVar5;
}



// --- FUN_00bdcc30 @ 00bdcc30 (549 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bdcc30(int param_1,int param_2,int *param_3,int *param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 local_28 [4];
  int local_24;
  uint local_18;
  undefined1 local_14 [16];
  undefined4 uStack_4;
  
  uStack_4 = 0xbdcc3a;
  iVar6 = 0;
  if (((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 0x10) == 0)) ||
     (*(int *)(param_1 + 0x14) == 0)) {
    FUN_00bbf3d0(10,0x6b,0x65,0,0);
    return 0;
  }
  FUN_00bbffa0(local_28);
  FUN_00bbffa0(local_14);
  iVar2 = param_2;
  if (((param_2 != 0) || (iVar2 = FUN_00bc4af0(), iVar2 != 0)) &&
     (iVar6 = FUN_00bc0080(), iVar6 != 0)) {
    do {
      iVar3 = FUN_00bc75a0(local_28,*(undefined4 *)(param_1 + 0x10));
      if (iVar3 == 0) goto LAB_00bdcc89;
    } while (local_24 == 0);
    if ((*(uint *)(param_1 + 0x28) & 2) == 0) {
      local_18 = local_18 | 4;
    }
    if (((*(uint *)(param_1 + 0x28) & 1) == 0) ||
       (iVar3 = FUN_00bc91d0(param_1 + 0x2c,8,*(undefined4 *)(param_1 + 0xc),iVar2), iVar3 != 0)) {
      if ((*(byte *)(param_1 + 0x28) & 2) == 0) {
        iVar3 = FUN_00bbfe50(local_14,local_28);
        if ((iVar3 != 0) &&
           (iVar3 = FUN_00bc4da0(local_14,local_14,*(undefined4 *)(param_1 + 0x10)), iVar3 != 0)) {
          iVar3 = FUN_00bc00d0(local_14);
          iVar4 = FUN_00bc00d0(*(undefined4 *)(param_1 + 0x10));
          if ((iVar4 < iVar3) ||
             (iVar3 = FUN_00bc4da0(local_14,local_14,*(undefined4 *)(param_1 + 0x10)), iVar3 != 0))
          {
            puVar5 = local_14;
            goto LAB_00bdcda4;
          }
        }
      }
      else {
        puVar5 = local_28;
LAB_00bdcda4:
        pcVar1 = *(code **)(*(int *)(param_1 + 0x3c) + 0x14);
        if (pcVar1 == (code *)0x0) {
          iVar3 = FUN_00bc7a00(iVar6,*(undefined4 *)(param_1 + 0x14),puVar5,
                               *(undefined4 *)(param_1 + 0xc),iVar2,*(undefined4 *)(param_1 + 0x2c))
          ;
        }
        else {
          iVar3 = (*pcVar1)(param_1);
        }
        if (((iVar3 != 0) &&
            (iVar3 = FUN_00bc8a30(0,iVar6,iVar6,*(undefined4 *)(param_1 + 0x10),iVar2), iVar3 != 0))
           && (iVar3 = FUN_00bc5e00(0,local_28,*(undefined4 *)(param_1 + 0x10),iVar2), iVar3 != 0))
        {
          if (*param_3 != 0) {
            FUN_00bbfd60(*param_3);
          }
          *param_3 = iVar3;
          if (*param_4 != 0) {
            FUN_00bbfd60(*param_4);
          }
          *param_4 = iVar6;
          uVar7 = 1;
          goto LAB_00bdccaa;
        }
      }
    }
  }
LAB_00bdcc89:
  FUN_00bbf3d0(10,0x6b,3,0,0);
  if (iVar6 != 0) {
    FUN_00bbfd60(iVar6);
  }
  uVar7 = 0;
LAB_00bdccaa:
  if (param_2 == 0) {
    FUN_00bc4a60(iVar2);
  }
  FUN_00bbfd60(local_28);
  FUN_00bbfd60(local_14);
  return uVar7;
}



// --- FUN_00bdce60 @ 00bdce60 (665 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

uint FUN_00bdce60(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 local_3c [20];
  undefined1 local_28 [20];
  undefined1 local_14 [16];
  undefined4 uStack_4;
  
  uStack_4 = 0xbdce6a;
  uVar5 = 0xffffffff;
  if (((*(int *)(param_4 + 0xc) == 0) || (*(int *)(param_4 + 0x10) == 0)) ||
     (*(int *)(param_4 + 0x14) == 0)) {
    FUN_00bbf3d0(10,0x71,0x65,0,0);
    return 0xffffffff;
  }
  iVar2 = FUN_00bc00d0(*(int *)(param_4 + 0x10));
  if (((iVar2 != 0xa0) && (iVar2 != 0xe0)) && (iVar2 != 0x100)) {
    uVar6 = 0x66;
LAB_00bdcebc:
    FUN_00bbf3d0(10,0x71,uVar6,0,0);
    return 0xffffffff;
  }
  iVar3 = FUN_00bc00d0(*(undefined4 *)(param_4 + 0xc));
  if (10000 < iVar3) {
    uVar6 = 0x67;
    goto LAB_00bdcebc;
  }
  FUN_00bbffa0(local_3c);
  FUN_00bbffa0(local_28);
  FUN_00bbffa0(local_14);
  iVar3 = FUN_00bc4af0();
  if (iVar3 != 0) {
    iVar4 = *param_3;
    if (((*(int *)(iVar4 + 4) == 0) || (*(int *)(iVar4 + 0xc) != 0)) ||
       ((iVar4 = FUN_00bc02b0(iVar4,*(undefined4 *)(param_4 + 0x10)), -1 < iVar4 ||
        (((iVar4 = param_3[1], *(int *)(iVar4 + 4) == 0 || (*(int *)(iVar4 + 0xc) != 0)) ||
         (iVar4 = FUN_00bc02b0(iVar4,*(undefined4 *)(param_4 + 0x10)), -1 < iVar4)))))) {
      uVar5 = 0;
    }
    else {
      iVar4 = FUN_00bc5e00(local_28,param_3[1],*(undefined4 *)(param_4 + 0x10),iVar3);
      if (iVar4 != 0) {
        if (iVar2 >> 3 < param_2) {
          param_2 = iVar2 >> 3;
        }
        iVar2 = FUN_00bbfc10(param_1,param_2,local_3c);
        if (((iVar2 != 0) &&
            (iVar2 = FUN_00bc78c0(local_3c,local_3c,local_28,*(undefined4 *)(param_4 + 0x10),iVar3),
            iVar2 != 0)) &&
           (iVar2 = FUN_00bc78c0(local_28,*param_3,local_28,*(undefined4 *)(param_4 + 0x10),iVar3),
           iVar2 != 0)) {
          if ((*(byte *)(param_4 + 0x28) & 1) == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = FUN_00bc91d0(param_4 + 0x2c,8,*(undefined4 *)(param_4 + 0xc),iVar3);
            if (iVar2 == 0) goto LAB_00bdd094;
          }
          pcVar1 = *(code **)(*(int *)(param_4 + 0x3c) + 0x10);
          if (pcVar1 == (code *)0x0) {
            iVar2 = FUN_00be1f90(local_14,*(undefined4 *)(param_4 + 0x14),local_3c,
                                 *(undefined4 *)(param_4 + 0x18),local_28,
                                 *(undefined4 *)(param_4 + 0xc),iVar3,iVar2);
          }
          else {
            iVar2 = (*pcVar1)(param_4);
          }
          if ((iVar2 != 0) &&
             (iVar2 = FUN_00bc8a30(0,local_3c,local_14,*(undefined4 *)(param_4 + 0x10),iVar3),
             iVar2 != 0)) {
            iVar2 = FUN_00bc02b0(local_3c,*param_3);
            uVar5 = (uint)(iVar2 == 0);
            if (uVar5 == 1) goto LAB_00bdd0a6;
          }
        }
      }
    }
  }
LAB_00bdd094:
  FUN_00bbf3d0(10,0x71,3,0,0);
LAB_00bdd0a6:
  if (iVar3 != 0) {
    FUN_00bc4a60(iVar3);
  }
  FUN_00bbff60(local_3c);
  FUN_00bbff60(local_28);
  FUN_00bbff60(local_14);
  return uVar5;
}



// --- FUN_00bdd130 @ 00bdd130 (6 bytes) ---

undefined ** FUN_00bdd130(void)

{
  return &PTR_s_OpenSSL_DSA_method_00d57748;
}



// --- FUN_00bdd140 @ 00bdd140 (16 bytes) ---

void FUN_00bdd140(void)

{
  FUN_00bca350(&DAT_00d7e028,1);
  return;
}



// --- FUN_00bdd350 @ 00bdd350 (133 bytes) ---

undefined4
FUN_00bdd350(uint *param_1,byte *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  
  if (param_3 < 5) {
    if ((param_3 == 0) || ((*param_2 & 0x80) == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    uVar3 = 0;
    iVar4 = 0;
    if (0 < param_3) {
      do {
        if (bVar1) {
          bVar2 = ~param_2[iVar4];
        }
        else {
          bVar2 = param_2[iVar4];
        }
        iVar4 = iVar4 + 1;
        uVar3 = uVar3 << 8 | (uint)bVar2;
      } while (iVar4 < param_3);
    }
    if (bVar1) {
      uVar3 = -uVar3 - 1;
    }
    if (uVar3 != *(uint *)(param_6 + 0x14)) {
      *param_1 = uVar3;
      return 1;
    }
  }
  FUN_00bbf3d0(0xd,0xa6,0x80,0,0);
  return 0;
}



