// === GrandFantasia.exe FULL DECOMPILE batch_0779.c (funcs 31121..31160 / 52225) ===

// --- FUN_00bdd410 @ 00bdd410 (16 bytes) ---

void FUN_00bdd410(void)

{
  int in_stack_00000010;
  
                    /* WARNING: Could not recover jumptable at 0x00bdd41e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_stack_00000010 + 0x3c) + 0xc))();
  return;
}



// --- FUN_00bdd420 @ 00bdd420 (116 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bdd420(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_4;
  
  local_4 = 0;
  if (param_2 == 0) {
    return param_2;
  }
  uVar1 = FUN_00bda2d0(param_2,&local_4,param_1);
  if (local_4 == 0) {
    FUN_00bbf3d0(0xd,0xbf,0x41,0,0);
    return 0;
  }
  param_2 = local_4;
  iVar2 = FUN_00bd8a40(0,&param_2,uVar1,param_1);
  FUN_00bc1370(local_4);
  return iVar2;
}



// --- FUN_00bdd4a0 @ 00bdd4a0 (218 bytes) ---

int FUN_00bdd4a0(byte *param_1,int param_2,int param_3,code *param_4,undefined4 param_5)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  if (param_1 == (byte *)0x0) {
    FUN_00bbf3d0(0xe,0x77,0x73,0,0);
    return 0;
  }
  while( true ) {
    if (param_3 != 0) {
      bVar2 = *param_1;
      while ((bVar2 != 0 && (iVar3 = _isspace((uint)bVar2), iVar3 != 0))) {
        bVar2 = param_1[1];
        param_1 = param_1 + 1;
      }
    }
    pbVar4 = (byte *)_strchr((char *)param_1,param_2);
    if ((pbVar4 == param_1) || (*param_1 == 0)) {
      pbVar5 = (byte *)0x0;
      param_1 = (byte *)0x0;
    }
    else {
      pbVar1 = param_1;
      pbVar5 = pbVar4;
      if (pbVar4 == (byte *)0x0) {
        do {
          pbVar5 = pbVar1;
          pbVar1 = pbVar5 + 1;
        } while (*pbVar5 != 0);
      }
      pbVar5 = pbVar5 + -1;
      if (param_3 != 0) {
        iVar3 = _isspace((uint)*pbVar5);
        while (iVar3 != 0) {
          pbVar1 = pbVar5 + -1;
          pbVar5 = pbVar5 + -1;
          iVar3 = _isspace((uint)*pbVar1);
        }
      }
      pbVar5 = pbVar5 + (1 - (int)param_1);
    }
    iVar3 = (*param_4)(param_1,pbVar5,param_5);
    if (iVar3 < 1) break;
    if (pbVar4 == (byte *)0x0) {
      return 1;
    }
    param_1 = pbVar4 + 1;
  }
  return iVar3;
}



// --- FUN_00bdd580 @ 00bdd580 (103 bytes) ---

int * FUN_00bdd580(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = (int *)0x0;
  bVar3 = false;
  if (param_1 == (int *)0x0) {
    return param_1;
  }
  if (param_1[1] == 0x10a) {
    bVar3 = true;
  }
  else if (param_1[1] != 10) {
    return (int *)0xffffffff;
  }
  iVar2 = *param_1;
  if (iVar2 < 5) {
    if (param_1[2] != 0) {
      iVar5 = 0;
      if (0 < iVar2) {
        do {
          pbVar1 = (byte *)(param_1[2] + iVar5);
          iVar5 = iVar5 + 1;
          piVar4 = (int *)((int)piVar4 << 8 | (uint)*pbVar1);
        } while (iVar5 < iVar2);
      }
      if (bVar3) {
        piVar4 = (int *)-(int)piVar4;
      }
      return piVar4;
    }
    return (int *)0x0;
  }
  return (int *)0xffffffff;
}



// --- FUN_00bdd650 @ 00bdd650 (183 bytes) ---

uint FUN_00bdd650(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  if (((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 4) != 0)) &&
     (iVar2 = FUN_00be0720(param_1,0), iVar2 < 0)) {
    return 0xfffffffe;
  }
  if (((*(int *)(param_2 + 0xc) == 0) || (*(int *)(param_2 + 4) != 0)) &&
     (iVar2 = FUN_00be0720(param_2,0), iVar2 < 0)) {
    return 0xfffffffe;
  }
  uVar3 = *(uint *)(param_1 + 0x10) - *(int *)(param_2 + 0x10);
  if (uVar3 == 0) {
    pbVar4 = *(byte **)(param_1 + 0xc);
    pbVar5 = *(byte **)(param_2 + 0xc);
    uVar3 = *(uint *)(param_1 + 0x10);
    while (uVar1 = uVar3 - 4, 3 < uVar3) {
      if (*(int *)pbVar4 != *(int *)pbVar5) goto LAB_00bdd6cb;
      pbVar4 = pbVar4 + 4;
      pbVar5 = pbVar5 + 4;
      uVar3 = uVar1;
    }
    if (uVar1 != 0xfffffffc) {
LAB_00bdd6cb:
      bVar6 = *pbVar4 < *pbVar5;
      if ((*pbVar4 != *pbVar5) ||
         ((uVar1 != 0xfffffffd &&
          ((bVar6 = pbVar4[1] < pbVar5[1], pbVar4[1] != pbVar5[1] ||
           ((uVar1 != 0xfffffffe &&
            ((bVar6 = pbVar4[2] < pbVar5[2], pbVar4[2] != pbVar5[2] ||
             ((uVar1 != 0xffffffff && (bVar6 = pbVar4[3] < pbVar5[3], pbVar4[3] != pbVar5[3]))))))))
          )))) {
        return -(uint)bVar6 | 1;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}



// --- FUN_00bdd710 @ 00bdd710 (29 bytes) ---

undefined4 FUN_00bdd710(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    uVar1 = FUN_00bdbca0(*(undefined4 *)(*param_1 + 0x18));
    return uVar1;
  }
  return 0;
}



// --- FUN_00bdd730 @ 00bdd730 (10 bytes) ---

undefined4 FUN_00bdd730(int *param_1)

{
  return *(undefined4 *)(*param_1 + 4);
}



// --- FUN_00bdd740 @ 00bdd740 (10 bytes) ---

undefined4 FUN_00bdd740(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x14);
}



// --- FUN_00bdd750 @ 00bdd750 (13 bytes) ---

int FUN_00bdd750(int param_1)

{
  if (param_1 == 0) {
    return param_1;
  }
  return *(int *)(param_1 + 4);
}



// --- FUN_00bdd760 @ 00bdd760 (183 bytes) ---

bool FUN_00bdd760(undefined4 *param_1,uint param_2,char *param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    if ((param_3 != (char *)0x0) || (param_4 == 0)) {
      if ((0 < (int)param_2) && ((param_2 & 0x1000) != 0)) {
        uVar2 = FUN_00bcc2f0(*param_1);
        iVar3 = FUN_00be33e0(param_1 + 1,param_3,param_4,param_2,uVar2);
        return iVar3 != 0;
      }
      if (param_4 < 0) {
        pcVar4 = param_3;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        param_4 = (int)pcVar4 - (int)(param_3 + 1);
      }
      iVar3 = FUN_00bcfd90(param_1[1],param_3,param_4);
      if (iVar3 == 0) {
        return false;
      }
      if (param_2 != 0xffffffff) {
        if (param_2 == 0xfffffffe) {
          uVar2 = FUN_00be32a0(param_3,param_4);
          *(undefined4 *)(param_1[1] + 4) = uVar2;
          return true;
        }
        *(uint *)(param_1[1] + 4) = param_2;
      }
      return true;
    }
  }
  return false;
}



// --- FUN_00bdd820 @ 00bdd820 (271 bytes) ---

undefined4 FUN_00bdd820(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  uVar1 = *param_1;
  iVar2 = FUN_00bc7400(uVar1);
  iVar4 = iVar2;
  if ((param_3 <= iVar2) && (iVar4 = param_3, param_3 < 0)) {
    iVar4 = iVar2;
  }
  param_1[1] = 1;
  if (param_4 == -1) {
    if (iVar4 == 0) {
      iVar2 = 0;
      bVar5 = true;
    }
    else {
      iVar2 = FUN_00bc7520(uVar1,iVar4 + -1);
      bVar5 = false;
      iVar2 = *(int *)(iVar2 + 8);
    }
  }
  else {
    if (iVar4 < iVar2) {
      iVar2 = FUN_00bc7520(uVar1,iVar4);
      iVar2 = *(int *)(iVar2 + 8);
    }
    else if (iVar4 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00bc7520(uVar1,iVar4 + -1);
      iVar2 = *(int *)(iVar2 + 8) + 1;
    }
    bVar5 = iVar2 == 0;
  }
  iVar3 = FUN_00be0550(param_2);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 8) = iVar2;
    iVar2 = FUN_00bc72a0(uVar1,iVar3,iVar4);
    if (iVar2 != 0) {
      if (bVar5) {
        iVar2 = FUN_00bc7400(uVar1);
        while (iVar4 + 1 < iVar2) {
          iVar3 = FUN_00bc7520(uVar1,iVar4);
          *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
          iVar4 = iVar4 + 1;
        }
      }
      return 1;
    }
    FUN_00bbf3d0(0xb,0x71,0x41,0,0);
    FUN_00be0570(iVar3);
  }
  return 0;
}



// --- FUN_00bdd930 @ 00bdd930 (188 bytes) ---

undefined4
FUN_00bdd930(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00bcc650(param_2,0);
  if (iVar1 == 0) {
    FUN_00bbf3d0(0xb,0x83,0x77,0,0);
    FUN_00bbec30(2,"name=",param_2);
    return 0;
  }
  piVar2 = (int *)FUN_00be0590();
  if (piVar2 != (int *)0x0) {
    FUN_00bcf4d0(*piVar2);
    iVar3 = FUN_00bd0230(iVar1);
    *piVar2 = iVar3;
    if (iVar3 != 0) {
      iVar3 = FUN_00bdd760(piVar2,param_3,param_4,param_5);
      if (iVar3 != 0) goto LAB_00bdd9b8;
    }
    FUN_00be0570(piVar2);
  }
  piVar2 = (int *)0x0;
LAB_00bdd9b8:
  FUN_00bcf4d0(iVar1);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  uVar4 = FUN_00bdd820(param_1,piVar2,param_6,param_7);
  FUN_00be0570(piVar2);
  return uVar4;
}



// --- FUN_00bdd9f0 @ 00bdd9f0 (160 bytes) ---

int FUN_00bdd9f0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (((param_1 != (undefined4 *)0x0) && (iVar2 = FUN_00bc7400(*param_1), param_2 < iVar2)) &&
     (-1 < param_2)) {
    uVar1 = *param_1;
    iVar2 = FUN_00bc71b0(uVar1,param_2);
    iVar3 = FUN_00bc7400(uVar1);
    param_1[1] = 1;
    if (param_2 != iVar3) {
      if (param_2 == 0) {
        iVar4 = *(int *)(iVar2 + 8) + -1;
      }
      else {
        iVar4 = FUN_00bc7520(uVar1,param_2 + -1);
        iVar4 = *(int *)(iVar4 + 8);
      }
      iVar5 = FUN_00bc7520(uVar1,param_2);
      if ((iVar4 + 1 < *(int *)(iVar5 + 8)) && (param_2 < iVar3)) {
        do {
          iVar4 = FUN_00bc7520(uVar1,param_2);
          param_2 = param_2 + 1;
          *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + -1;
        } while (param_2 < iVar3);
      }
    }
    return iVar2;
  }
  return 0;
}



// --- FUN_00bdda90 @ 00bdda90 (20 bytes) ---

void FUN_00bdda90(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_00bc7400(*param_1);
  return;
}



// --- FUN_00bddab0 @ 00bddab0 (48 bytes) ---

undefined4 FUN_00bddab0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = FUN_00bc7400(*param_1);
    if ((param_2 < iVar1) && (-1 < param_2)) {
      uVar2 = FUN_00bc7520(*param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}



// --- FUN_00bddae0 @ 00bddae0 (123 bytes) ---

int FUN_00bddae0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar2 = FUN_00bcc230(param_2);
  if (iVar2 == 0) {
    return -2;
  }
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
    if (param_3 < 0) {
      param_3 = -1;
    }
    iVar3 = FUN_00bc7400(uVar1);
    do {
      param_3 = param_3 + 1;
      if (iVar3 <= param_3) {
        return -1;
      }
      puVar4 = (undefined4 *)FUN_00bc7520(uVar1,param_3);
      iVar5 = FUN_00bd01c0(*puVar4,iVar2);
    } while (iVar5 != 0);
    return param_3;
  }
  return -1;
}



// --- FUN_00bddb80 @ 00bddb80 (28 bytes) ---

void FUN_00bddb80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00bde100(*(undefined4 *)(param_1 + 8),param_2,param_3,param_4);
  return;
}



// --- FUN_00bddba0 @ 00bddba0 (22 bytes) ---

void FUN_00bddba0(int *param_1,undefined4 param_2)

{
  FUN_00be34a0(*(undefined4 *)(*param_1 + 0x24),param_2);
  return;
}



// --- FUN_00bddbc0 @ 00bddbc0 (26 bytes) ---

void FUN_00bddbc0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00be34d0(*(undefined4 *)(*param_1 + 0x24),param_2,param_3);
  return;
}



// --- FUN_00bddbe0 @ 00bddbe0 (18 bytes) ---

void FUN_00bddbe0(int *param_1)

{
  FUN_00be3550(*(undefined4 *)(*param_1 + 0x24));
  return;
}



// --- FUN_00bddc00 @ 00bddc00 (30 bytes) ---

void FUN_00bddc00(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00bde100(*(undefined4 *)(*param_1 + 0x24),param_2,param_3,param_4);
  return;
}



// --- FUN_00bddc90 @ 00bddc90 (18 bytes) ---

void FUN_00bddc90(undefined4 param_1)

{
  FUN_00bd8070(param_1,&DAT_00cc903c);
  return;
}



// --- FUN_00bddcb0 @ 00bddcb0 (14 bytes) ---

void FUN_00bddcb0(void)

{
  FUN_00bd8560(&DAT_00cc903c);
  return;
}



// --- FUN_00bddcc0 @ 00bddcc0 (14 bytes) ---

void FUN_00bddcc0(void)

{
  FUN_00bd8560(&DAT_00cc8f28);
  return;
}



// --- FUN_00bddcd0 @ 00bddcd0 (303 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bddcd0(undefined4 param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char local_50 [76];
  undefined4 uStack_4;
  
  uStack_4 = 0xbddcda;
  iVar8 = 0;
  iVar3 = FUN_00bc7400(param_2);
  if (0 < iVar3) {
    do {
      puVar4 = (undefined4 *)FUN_00bc7520(param_2,iVar8);
      param_3 = FUN_00be4130(param_1,puVar4[1],param_3);
      if (param_3 == 0) goto LAB_00bdddc9;
      iVar3 = FUN_00bc7520(param_3,iVar8);
      FUN_00bcfbd0(local_50,0x50,*puVar4);
      pcVar6 = local_50;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      pcVar7 = *(char **)(iVar3 + 4);
      pcVar1 = pcVar7 + 1;
      do {
        cVar2 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
      pcVar6 = pcVar6 + (int)(pcVar7 + ((5 - (int)pcVar1) - (int)(local_50 + 1)));
      iVar5 = FUN_00bc13f0(pcVar6,".\\crypto\\x509v3\\v3_info.c",0x76);
      if (iVar5 == 0) {
        FUN_00bbf3d0(0x22,0x8a,0x41,0,0);
        return 0;
      }
      FUN_00bc3490(iVar5,local_50,pcVar6);
      FUN_00bc3430(iVar5,&DAT_00ca224c,pcVar6);
      FUN_00bc3430(iVar5,*(undefined4 *)(iVar3 + 4),pcVar6);
      FUN_00bc1370(*(undefined4 *)(iVar3 + 4));
      *(int *)(iVar3 + 4) = iVar5;
      iVar8 = iVar8 + 1;
      iVar3 = FUN_00bc7400(param_2);
    } while (iVar8 < iVar3);
  }
  if (param_3 != 0) {
    return param_3;
  }
LAB_00bdddc9:
  iVar3 = FUN_00bc73f0();
  return iVar3;
}



// --- FUN_00bde010 @ 00bde010 (97 bytes) ---

undefined4 FUN_00bde010(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar2 = param_1;
  iVar3 = FUN_00bcc2f0(*param_1);
  if (iVar3 != 0) {
    iVar3 = FUN_00bde080(iVar3);
    if (iVar3 != 0) {
      puVar1 = (undefined4 *)puVar2[2];
      param_1 = (undefined4 *)puVar1[2];
      if (*(code **)(iVar3 + 8) != (code *)0x0) {
        uVar4 = (**(code **)(iVar3 + 8))();
        uVar4 = FUN_00bd8a40(0,&param_1,*(undefined4 *)puVar2[2],uVar4);
        return uVar4;
      }
      uVar4 = (**(code **)(iVar3 + 0x14))(0,&param_1,*puVar1);
      return uVar4;
    }
  }
  return 0;
}



// --- FUN_00bde080 @ 00bde080 (119 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bde080(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_3c;
  int local_38 [13];
  undefined4 uStack_4;
  
  uStack_4 = 0xbde08a;
  local_3c = local_38;
  if (-1 < param_1) {
    local_38[0] = param_1;
    puVar1 = (undefined4 *)FUN_00bcc0a0(&local_3c,&PTR_DAT_00d577c8,0x20,4,&LAB_00bcda50);
    if (puVar1 != (undefined4 *)0x0) {
      return *puVar1;
    }
    if (DAT_00d7e034 != 0) {
      iVar2 = FUN_00bc7250(DAT_00d7e034,local_38);
      if (iVar2 != -1) {
        uVar3 = FUN_00bc7520(DAT_00d7e034,iVar2);
        return uVar3;
      }
    }
  }
  return 0;
}



// --- FUN_00bde100 @ 00bde100 (317 bytes) ---

undefined4 FUN_00bde100(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  piVar1 = param_4;
  iVar5 = param_1;
  puVar7 = (undefined4 *)0x0;
  if (param_1 == 0) {
    if (param_4 != (int *)0x0) {
      *param_4 = -1;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0xffffffff;
    }
    return 0;
  }
  if (param_4 == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *param_4 + 1;
    if (iVar6 < 0) {
      iVar6 = 0;
    }
  }
  iVar2 = FUN_00bc7400(param_1);
  if (iVar6 < iVar2) {
    do {
      puVar3 = (undefined4 *)FUN_00bc7520(iVar5,iVar6);
      iVar2 = FUN_00bcc2f0(*puVar3);
      iVar5 = param_1;
      if (iVar2 == param_2) {
        if (piVar1 != (int *)0x0) {
          *piVar1 = iVar6;
          puVar7 = puVar3;
          break;
        }
        bVar8 = puVar7 != (undefined4 *)0x0;
        puVar7 = puVar3;
        if (bVar8) {
          if (param_3 == (undefined4 *)0x0) {
            return 0;
          }
          *param_3 = 0xfffffffe;
          return 0;
        }
      }
      iVar6 = iVar6 + 1;
      iVar2 = FUN_00bc7400(param_1);
    } while (iVar6 < iVar2);
    puVar3 = param_3;
    if (puVar7 != (undefined4 *)0x0) {
      if (param_3 != (undefined4 *)0x0) {
        uVar4 = FUN_00be3470(puVar7);
        *puVar3 = uVar4;
      }
      iVar5 = FUN_00bcc2f0(*puVar7);
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = FUN_00bde080(iVar5);
      if (iVar5 == 0) {
        return 0;
      }
      param_1 = ((undefined4 *)puVar7[2])[2];
      if (*(code **)(iVar5 + 8) != (code *)0x0) {
        uVar4 = (**(code **)(iVar5 + 8))();
        uVar4 = FUN_00bd8a40(0,&param_1,*(undefined4 *)puVar7[2],uVar4);
        return uVar4;
      }
      uVar4 = (**(code **)(iVar5 + 0x14))(0,&param_1,*(undefined4 *)puVar7[2]);
      return uVar4;
    }
  }
  if (piVar1 != (int *)0x0) {
    *piVar1 = -1;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0xffffffff;
  }
  return 0;
}



// --- FUN_00bde240 @ 00bde240 (106 bytes) ---

undefined4 FUN_00bde240(int *param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    pcVar1 = *(code **)(*param_1 + 0x1c);
    if (pcVar1 != (code *)0x0) {
      iVar2 = (*pcVar1)(param_1);
      if (iVar2 == 0) {
        return 0;
      }
    }
    if (param_1[0x18] != 0) {
      FUN_00bb9450(param_1[0x18],*(undefined4 *)(*param_1 + 0x20));
    }
  }
  if (param_1[0x18] != 0) {
    FUN_00bc1370(param_1[0x18]);
  }
  if (param_1[1] != 0) {
    FUN_00bc2c20(param_1[1]);
  }
  _memset(param_1,0,0x8c);
  return 1;
}



// --- FUN_00bde2b0 @ 00bde2b0 (243 bytes) ---

undefined4 FUN_00bde2b0(int *param_1,int *param_2)

{
  int iVar1;
  void *_Dst;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    FUN_00bbf3d0(6,0xa3,0x6f,0,0);
    return 0;
  }
  if (param_2[1] != 0) {
    iVar1 = FUN_00bc2cf0(param_2[1]);
    if (iVar1 == 0) {
      FUN_00bbf3d0(6,0xa3,0x26,0,0);
      return 0;
    }
  }
  FUN_00bde240(param_1);
  piVar3 = param_2;
  piVar4 = param_1;
  for (iVar1 = 0x23; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  if ((param_2[0x18] != 0) && (*(int *)(*param_2 + 0x20) != 0)) {
    _Dst = (void *)FUN_00bc13f0(*(int *)(*param_2 + 0x20),".\\crypto\\evp\\evp_enc.c",0x29c);
    param_1[0x18] = (int)_Dst;
    if (_Dst == (void *)0x0) {
      FUN_00bbf3d0(6,0xa3,0x41,0,0);
      return 0;
    }
    _memcpy(_Dst,(void *)param_2[0x18],*(size_t *)(*param_2 + 0x20));
  }
  if ((*(uint *)(*param_2 + 0x10) & 0x400) != 0) {
    uVar2 = (**(code **)(*param_2 + 0x2c))(param_2,8,0,param_1);
    return uVar2;
  }
  return 1;
}



// --- FUN_00bde3b0 @ 00bde3b0 (108 bytes) ---

int FUN_00bde3b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  if (*param_1 == 0) {
    FUN_00bbf3d0(6,0x7c,0x83,0,0);
    return 0;
  }
  pcVar1 = *(code **)(*param_1 + 0x2c);
  if (pcVar1 == (code *)0x0) {
    FUN_00bbf3d0(6,0x7c,0x84,0,0);
    return 0;
  }
  iVar2 = (*pcVar1)(param_1,param_2,param_3,param_4);
  if (iVar2 == -1) {
    FUN_00bbf3d0(6,0x7c,0x85,0,0);
    iVar2 = 0;
  }
  return iVar2;
}



// --- FUN_00bde420 @ 00bde420 (20 bytes) ---

void FUN_00bde420(void *param_1)

{
  _memset(param_1,0,0x8c);
  return;
}



// --- FUN_00bde440 @ 00bde440 (58 bytes) ---

uint FUN_00bde440(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  if ((*(uint *)(*param_1 + 0x10) & 0x200) != 0) {
    uVar1 = FUN_00bde3b0(param_1,6,0,param_2);
    return uVar1;
  }
  iVar2 = FUN_00bbf950(param_2,param_1[0x16]);
  return (uint)(0 < iVar2);
}



// --- FUN_00bde4e0 @ 00bde4e0 (28 bytes) ---

void FUN_00bde4e0(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00bdea20();
    return;
  }
  FUN_00bde7a0();
  return;
}



// --- FUN_00bde500 @ 00bde500 (613 bytes) ---

undefined4 FUN_00bde500(int *param_1,int *param_2,int param_3,int param_4,int *param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  int *_Src;
  
  if (param_6 == -1) {
    param_6 = param_1[2];
  }
  else {
    if (param_6 != 0) {
      param_6 = 1;
    }
    param_1[2] = param_6;
  }
  if (((param_1[1] == 0) || ((int *)*param_1 == (int *)0x0)) ||
     ((param_2 != (int *)0x0 && (*param_2 != *(int *)*param_1)))) {
    if (param_2 == (int *)0x0) {
      if (*param_1 == 0) {
        FUN_00bbf3d0(6,0x7b,0x83,0,0);
        return 0;
      }
    }
    else {
      if (*param_1 != 0) {
        iVar1 = param_1[0x17];
        FUN_00bde240(param_1);
        param_1[2] = param_6;
        param_1[0x17] = iVar1;
      }
      if (param_3 == 0) {
        param_3 = FUN_00be7e60(*param_2);
      }
      else {
        iVar1 = FUN_00bc2cf0(param_3);
        if (iVar1 == 0) goto LAB_00bde579;
      }
      if (param_3 == 0) {
        param_1[1] = 0;
      }
      else {
        param_2 = (int *)FUN_00be7e20(param_3,*param_2);
        if (param_2 == (int *)0x0) goto LAB_00bde579;
        param_1[1] = param_3;
      }
      *param_1 = (int)param_2;
      if (param_2[8] == 0) {
        param_1[0x18] = 0;
      }
      else {
        iVar1 = FUN_00bc13f0(param_2[8],".\\crypto\\evp\\evp_enc.c",0xb3);
        param_1[0x18] = iVar1;
        if (iVar1 == 0) {
          FUN_00bbf3d0(6,0x7b,0x41,0,0);
          return 0;
        }
      }
      param_1[0x16] = param_2[2];
      param_1[0x17] = 0;
      if (((*(byte *)(*param_1 + 0x10) & 0x40) != 0) &&
         (iVar1 = FUN_00bde3b0(param_1,0,0,0), iVar1 == 0)) {
LAB_00bde579:
        FUN_00bbf3d0(6,0x7b,0x86,0,0);
        return 0;
      }
    }
  }
  iVar1 = *(int *)(*param_1 + 4);
  if (((iVar1 != 1) && (iVar1 != 8)) && (iVar1 != 0x10)) {
    FUN_00bc1300(".\\crypto\\evp\\evp_enc.c",0xd8,
                 "ctx->cipher->block_size == 1 || ctx->cipher->block_size == 8 || ctx->cipher->block_size == 16"
                );
  }
  uVar2 = FUN_00bccf00(param_1);
  if ((uVar2 & 0x10) == 0) {
    uVar2 = FUN_00bccf00(param_1);
    switch(uVar2 & 0xf0007) {
    case 0:
    case 1:
      goto switchD_00bde686_caseD_0;
    case 3:
    case 4:
      param_1[0x14] = 0;
    case 2:
      iVar1 = FUN_00bccf10(param_1);
      if (0x10 < iVar1) {
        FUN_00bc1300(".\\crypto\\evp\\evp_enc.c",0xea,
                     "EVP_CIPHER_CTX_iv_length(ctx) <= (int)sizeof(ctx->iv)");
      }
      if (param_5 != (int *)0x0) {
        sVar3 = FUN_00bccf10(param_1);
        _memcpy(param_1 + 4,param_5,sVar3);
      }
      sVar3 = FUN_00bccf10(param_1);
      _Src = param_1 + 4;
      break;
    case 5:
      param_1[0x14] = 0;
      if (param_5 == (int *)0x0) goto switchD_00bde686_caseD_0;
      sVar3 = FUN_00bccf10(param_1);
      _Src = param_5;
      break;
    default:
      goto switchD_00bde686_default;
    }
    _memcpy(param_1 + 8,_Src,sVar3);
  }
switchD_00bde686_caseD_0:
  if (((param_4 == 0) && ((*(byte *)(*param_1 + 0x10) & 0x20) == 0)) ||
     (iVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_4,param_5,param_6), iVar1 != 0)) {
    param_1[3] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = *(int *)(*param_1 + 4) + -1;
    return 1;
  }
switchD_00bde686_default:
  return 0;
}



// --- FUN_00bde780 @ 00bde780 (28 bytes) ---

void FUN_00bde780(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00bdeb30();
    return;
  }
  FUN_00bde8e0();
  return;
}



// --- FUN_00bde7a0 @ 00bde7a0 (313 bytes) ---

undefined4 FUN_00bde7a0(int *param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  *param_3 = 0;
  iVar3 = *param_1;
  if ((*(uint *)(iVar3 + 0x10) & 0x100000) != 0) {
    iVar3 = (**(code **)(iVar3 + 0x18))(param_1,param_2,0,0);
    if (iVar3 < 0) {
      return 0;
    }
    *param_3 = iVar3;
    return 1;
  }
  uVar2 = *(uint *)(iVar3 + 4);
  if ((param_1[0x17] & 0x100U) == 0) {
    if (1 < uVar2) {
      if ((param_1[3] != 0) || (param_1[0x19] == 0)) {
        FUN_00bbf3d0(6,0x65,0x6d,0,0);
        return 0;
      }
      if (0x20 < uVar2) {
        FUN_00bc1300(".\\crypto\\evp\\evp_enc.c",0x217,"b <= sizeof ctx->final");
      }
      uVar4 = (uint)*(byte *)(uVar2 + 0x6b + (int)param_1);
      if ((uVar4 != 0) && ((int)uVar4 <= (int)uVar2)) {
        iVar3 = 0;
        if (uVar4 != 0) {
          iVar5 = uVar2 + 0x6c + (int)param_1;
          do {
            pbVar1 = (byte *)(iVar5 + -1);
            iVar5 = iVar5 + -1;
            if (*pbVar1 != uVar4) goto LAB_00bde89a;
            iVar3 = iVar3 + 1;
          } while (iVar3 < (int)uVar4);
        }
        iVar3 = 0;
        iVar5 = *(int *)(*param_1 + 4) - uVar4;
        if (0 < iVar5) {
          do {
            *(undefined1 *)(iVar3 + param_2) = *(undefined1 *)((int)param_1 + iVar3 + 0x6c);
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar5);
        }
        *param_3 = iVar5;
        return 1;
      }
LAB_00bde89a:
      FUN_00bbf3d0(6,0x65,100,0,0);
      return 0;
    }
  }
  else if (param_1[3] != 0) {
    FUN_00bbf3d0(6,0x65,0x8a,0,0);
    return 0;
  }
  *param_3 = 0;
  return 1;
}



// --- FUN_00bde8e0 @ 00bde8e0 (305 bytes) ---

uint FUN_00bde8e0(int *param_1,void *param_2,int *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *param_1;
  if ((*(uint *)(iVar1 + 0x10) & 0x100000) != 0) {
    iVar1 = (**(code **)(iVar1 + 0x18))(param_1,param_2,param_4,param_5);
    if (-1 < iVar1) {
      *param_3 = iVar1;
      return 1;
    }
    *param_3 = 0;
    return 0;
  }
  if (param_5 < 1) {
    *param_3 = 0;
    return (uint)(param_5 == 0);
  }
  if ((param_1[0x17] & 0x100U) != 0) {
    uVar2 = FUN_00bdeb30(param_1,param_2,param_3,param_4,param_5);
    return uVar2;
  }
  uVar2 = *(uint *)(iVar1 + 4);
  if (0x20 < uVar2) {
    FUN_00bc1300(".\\crypto\\evp\\evp_enc.c",0x1ce,"b <= sizeof ctx->final");
  }
  iVar1 = param_1[0x19];
  if (iVar1 != 0) {
    _memcpy(param_2,param_1 + 0x1b,uVar2);
    param_2 = (void *)((int)param_2 + uVar2);
  }
  iVar3 = FUN_00bdeb30(param_1,param_2,param_3,param_4,param_5);
  if (iVar3 != 0) {
    if ((uVar2 < 2) || (param_1[3] != 0)) {
      param_1[0x19] = 0;
    }
    else {
      *param_3 = *param_3 - uVar2;
      param_1[0x19] = 1;
      _memcpy(param_1 + 0x1b,(void *)(*param_3 + (int)param_2),uVar2);
    }
    if (iVar1 != 0) {
      *param_3 = *param_3 + uVar2;
    }
    return 1;
  }
  return 0;
}



// --- FUN_00bdea20 @ 00bdea20 (227 bytes) ---

int FUN_00bdea20(int *param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  
  iVar3 = *param_1;
  if ((*(uint *)(iVar3 + 0x10) & 0x100000) != 0) {
    uVar2 = (**(code **)(iVar3 + 0x18))(param_1,param_2,0,0);
    if ((int)uVar2 < 0) {
      return 0;
    }
    *param_3 = uVar2;
    return 1;
  }
  uVar2 = *(uint *)(iVar3 + 4);
  if (0x20 < uVar2) {
    FUN_00bc1300(".\\crypto\\evp\\evp_enc.c",0x193,"b <= sizeof ctx->buf");
  }
  if (uVar2 != 1) {
    uVar1 = param_1[3];
    if ((param_1[0x17] & 0x100U) == 0) {
      uVar5 = uVar2 - uVar1;
      if (uVar1 < uVar2) {
        iVar3 = (uVar5 & 0xff) * 0x1010101;
        piVar6 = (int *)((int)param_1 + uVar1 + 0x30);
        for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *piVar6 = iVar3;
          piVar6 = piVar6 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(char *)piVar6 = (char)iVar3;
          piVar6 = (int *)((int)piVar6 + 1);
        }
      }
      iVar3 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_1 + 0xc,uVar2);
      if (iVar3 != 0) {
        *param_3 = uVar2;
      }
      return iVar3;
    }
    if (uVar1 != 0) {
      FUN_00bbf3d0(6,0x7f,0x8a,0,0);
      return 0;
    }
  }
  *param_3 = 0;
  return 1;
}



// --- FUN_00bdeb30 @ 00bdeb30 (439 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

bool FUN_00bdeb30(int *param_1,int param_2,uint *param_3,void *param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  size_t _Size;
  int iVar3;
  
  iVar2 = *param_1;
  if ((*(uint *)(iVar2 + 0x10) & 0x100000) != 0) {
    uVar1 = (**(code **)(iVar2 + 0x18))(param_1,param_2,param_4,param_5);
    if (-1 < (int)uVar1) {
      *param_3 = uVar1;
      return true;
    }
    return false;
  }
  if ((int)param_5 < 1) {
    *param_3 = 0;
    return param_5 == 0;
  }
  iVar3 = param_1[3];
  if ((iVar3 == 0) && ((param_1[0x1a] & param_5) == 0)) {
    iVar2 = (**(code **)(iVar2 + 0x18))(param_1,param_2,param_4,param_5);
    if (iVar2 == 0) {
      *param_3 = 0;
      return false;
    }
    *param_3 = param_5;
    return true;
  }
  uVar1 = *(uint *)(iVar2 + 4);
  if (0x20 < (int)uVar1) {
    FUN_00bc1300(".\\crypto\\evp\\evp_enc.c",0x157,"bl <= (int)sizeof(ctx->buf)");
  }
  if (iVar3 == 0) {
    *param_3 = 0;
  }
  else {
    if ((int)(param_5 + iVar3) < (int)uVar1) {
      _memcpy((void *)((int)param_1 + iVar3 + 0x30),param_4,param_5);
      param_1[3] = param_1[3] + param_5;
      *param_3 = 0;
      return true;
    }
    _Size = uVar1 - iVar3;
    _memcpy((void *)(iVar3 + 0x30 + (int)param_1),param_4,_Size);
    iVar2 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_1 + 0xc,uVar1);
    if (iVar2 == 0) {
      return false;
    }
    param_5 = param_5 - _Size;
    param_4 = (void *)((int)param_4 + _Size);
    param_2 = param_2 + uVar1;
    *param_3 = uVar1;
  }
  uVar1 = uVar1 - 1 & param_5;
  iVar2 = param_5 - uVar1;
  if (0 < iVar2) {
    iVar3 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_4,iVar2);
    if (iVar3 == 0) {
      return false;
    }
    *param_3 = *param_3 + iVar2;
  }
  if (uVar1 != 0) {
    _memcpy(param_1 + 0xc,(void *)((int)param_4 + iVar2),uVar1);
  }
  param_1[3] = uVar1;
  return true;
}



