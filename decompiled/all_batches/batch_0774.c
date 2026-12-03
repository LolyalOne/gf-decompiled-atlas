// === GrandFantasia.exe FULL DECOMPILE batch_0774.c (funcs 30921..30960 / 52225) ===

// --- FUN_00bd0400 @ 00bd0400 (64 bytes) ---

undefined4 FUN_00bd0400(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00bcfe80(4);
  if (iVar1 != 0) {
    iVar2 = FUN_00bcfd90(iVar1,param_2,param_3);
    if (iVar2 != 0) {
      FUN_00bd22a0(param_1,4,iVar1);
      return 1;
    }
  }
  return 0;
}



// --- FUN_00bd0440 @ 00bd0440 (195 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bd0440(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_6c [26];
  undefined4 uStack_4;
  
  uStack_4 = 0xbd044a;
  uVar4 = param_2;
  do {
    param_2 = local_6c;
    local_6c[0] = uVar4;
    if (DAT_00d7dfa4 == 0) {
LAB_00bd049d:
      piVar2 = (int *)FUN_00bcc0a0(&param_2,&PTR_DAT_00d576e4,9,4,&LAB_00bcda50);
      if ((piVar2 == (int *)0x0) || (iVar1 = *piVar2, iVar1 == 0)) {
        iVar1 = 0;
LAB_00bd04d6:
        if (param_1 != (int *)0x0) {
          iVar3 = FUN_00bcd460(uVar4);
          if (iVar3 != 0) {
            *param_1 = iVar3;
            iVar1 = FUN_00bcd420(iVar3,uVar4);
            return iVar1;
          }
          *param_1 = 0;
        }
        return iVar1;
      }
    }
    else {
      iVar1 = FUN_00bc7250(DAT_00d7dfa4,local_6c);
      if (iVar1 < 0) goto LAB_00bd049d;
      iVar1 = FUN_00bc7520(DAT_00d7dfa4,iVar1);
    }
    if ((iVar1 == 0) || ((*(byte *)(iVar1 + 8) & 1) == 0)) goto LAB_00bd04d6;
    uVar4 = *(undefined4 *)(iVar1 + 4);
  } while( true );
}



// --- FUN_00bd0510 @ 00bd0510 (247 bytes) ---

undefined * FUN_00bd0510(size_t *param_1,char *param_2,size_t param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined *puVar6;
  char *pcVar7;
  size_t _MaxCount;
  
  _MaxCount = param_3;
  if (param_3 == 0xffffffff) {
    pcVar7 = param_2;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    _MaxCount = (int)pcVar7 - (int)(param_2 + 1);
  }
  if (param_1 != (size_t *)0x0) {
    uVar2 = FUN_00bcd480(&param_3,param_2,_MaxCount);
    if (uVar2 != 0) {
      iVar3 = FUN_00bc2cf0(param_3);
      FUN_00bca4a0(param_3);
      *param_1 = param_3;
      return (undefined *)(-(uint)(iVar3 != 0) & uVar2);
    }
    *param_1 = 0;
  }
  iVar3 = 0;
  while( true ) {
    iVar4 = 9;
    if (DAT_00d7dfa4 != 0) {
      iVar4 = FUN_00bc7400(DAT_00d7dfa4);
      iVar4 = iVar4 + 9;
    }
    if (iVar4 <= iVar3) break;
    if (iVar3 < 0) {
      puVar6 = (undefined *)0x0;
    }
    else if (iVar3 < 9) {
      puVar6 = (&PTR_DAT_00d576e4)[iVar3];
    }
    else {
      puVar6 = (undefined *)FUN_00bc7520(DAT_00d7dfa4,iVar3 + -9);
    }
    if ((puVar6[8] & 1) == 0) {
      pcVar7 = *(char **)(puVar6 + 0xc);
      pcVar5 = pcVar7;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if ((int)pcVar5 - (int)(pcVar7 + 1) == _MaxCount) {
        iVar4 = __strnicmp(pcVar7,param_2,_MaxCount);
        if (iVar4 == 0) {
          return puVar6;
        }
      }
    }
    iVar3 = iVar3 + 1;
  }
  return (undefined *)0x0;
}



// --- FUN_00bd0610 @ 00bd0610 (58 bytes) ---

void FUN_00bd0610(int param_1)

{
  if ((param_1 != 0) && ((*(byte *)(param_1 + 8) & 2) != 0)) {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00bc1370(*(int *)(param_1 + 0xc));
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_00bc1370(*(int *)(param_1 + 0x10));
    }
    FUN_00bc1370(param_1);
  }
  return;
}



// --- FUN_00bd09a0 @ 00bd09a0 (172 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bd09a0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 local_c [8];
  undefined4 uStack_4;
  
  uStack_4 = 0xbd09aa;
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  if (puVar1[1] == 0) {
    iVar2 = FUN_00bc0080();
    puVar1[1] = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_00bc0250(iVar2,0x10001);
      if (iVar2 != 0) goto LAB_00bd09df;
    }
    return 0;
  }
LAB_00bd09df:
  iVar2 = FUN_00bbe3e0();
  if (iVar2 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar4 = (undefined1 *)0x0;
  }
  else {
    puVar4 = local_c;
    FUN_00bd5570(puVar4,param_1);
  }
  iVar3 = FUN_00bd4910(iVar2,*puVar1,puVar1[1],puVar4);
  if (0 < iVar3) {
    FUN_00bd1f10(param_2,6);
    return iVar3;
  }
  FUN_00bbe2c0(iVar2);
  return iVar3;
}



// --- FUN_00bd1230 @ 00bd1230 (102 bytes) ---

undefined4 FUN_00bd1230(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (param_2 == 3) {
      FUN_00bbf3d0(4,0x8c,0x8d,0,0);
      return 0;
    }
    if (param_2 == 5) {
      uVar1 = FUN_00bcd340(param_1);
      iVar2 = FUN_00bca1a0(uVar1);
      if (iVar2 == -1) {
        FUN_00bbf3d0(4,0x8c,0x8e,0,0);
        return 0;
      }
    }
  }
  return 1;
}



// --- FUN_00bd1710 @ 00bd1710 (139 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bd1710(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 local_c [8];
  undefined4 uStack_4;
  
  uStack_4 = 0xbd171a;
  puVar4 = local_c;
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar4 = (undefined1 *)0x0;
  }
  else {
    FUN_00bd5570(local_c,param_1);
  }
  iVar2 = FUN_00bd56a0();
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_00bd5c00(iVar2,*puVar1,puVar1[1],puVar1[2],0,0,0,0,0,puVar4);
  if (iVar3 != 0) {
    FUN_00bd1f10(param_2,0x74);
    return iVar3;
  }
  FUN_00bd55c0(iVar2);
  return 0;
}



// --- FUN_00bd1f00 @ 00bd1f00 (15 bytes) ---

void FUN_00bd1f00(undefined4 param_1)

{
  FUN_00bd7b90(param_1,1);
  return;
}



// --- FUN_00bd1f10 @ 00bd1f10 (44 bytes) ---

bool FUN_00bd1f10(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_00bd2170(param_1,param_2,0,0xffffffff);
  if (iVar1 == 0) {
    return false;
  }
  *(int *)(param_1 + 0x14) = param_3;
  return param_3 != 0;
}



// --- FUN_00bd1f40 @ 00bd1f40 (31 bytes) ---

undefined4 FUN_00bd1f40(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xc) + 0x34),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00bd1f5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  return 0;
}



// --- FUN_00bd1fd0 @ 00bd1fd0 (121 bytes) ---

void FUN_00bd1fd0(int param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = FUN_00bc0e10(param_1 + 8,0xffffffff,10,".\\crypto\\evp\\p_lib.c",0x189);
    if (iVar2 < 1) {
      if ((*(int *)(param_1 + 0xc) != 0) &&
         (pcVar1 = *(code **)(*(int *)(param_1 + 0xc) + 0x54), pcVar1 != (code *)0x0)) {
        (*pcVar1)(param_1);
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_00bc2c20(*(int *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      if (*(int *)(param_1 + 0x1c) != 0) {
        FUN_00bc7430(*(int *)(param_1 + 0x1c),FUN_00bd8020);
      }
      FUN_00bc1370(param_1);
    }
  }
  return;
}



// --- FUN_00bd2050 @ 00bd2050 (39 bytes) ---

undefined4 FUN_00bd2050(int param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 0xc) + 0x58), pcVar1 != (code *)0x0)) {
    uVar2 = (*pcVar1)(param_1,3,0,param_2);
    return uVar2;
  }
  return 0xfffffffe;
}



// --- FUN_00bd2080 @ 00bd2080 (99 bytes) ---

undefined4 * FUN_00bd2080(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00bc13f0(0x20,".\\crypto\\evp\\p_lib.c",0xba);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00bbf3d0(6,0x6a,0x41,0,0);
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 1;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[7] = 0;
  puVar1[6] = 1;
  return puVar1;
}



// --- FUN_00bd20f0 @ 00bd20f0 (21 bytes) ---

void FUN_00bd20f0(undefined4 param_1,undefined4 param_2)

{
  FUN_00bd2170(param_1,param_2,0,0xffffffff);
  return;
}



// --- FUN_00bd2110 @ 00bd2110 (31 bytes) ---

undefined4 FUN_00bd2110(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xc) + 0x30),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00bd212a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  return 0;
}



// --- FUN_00bd2130 @ 00bd2130 (60 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd2130(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int local_4;
  
  local_4 = 0xbd213a;
  puVar1 = (undefined4 *)FUN_00bd0440(&local_4,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  if (local_4 != 0) {
    FUN_00bc2c20(local_4);
  }
  return uVar2;
}



// --- FUN_00bd2170 @ 00bd2170 (261 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd2170(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  int local_4;
  
  local_4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[5] != 0) {
      if ((param_1[3] != 0) && (pcVar1 = *(code **)(param_1[3] + 0x54), pcVar1 != (code *)0x0)) {
        (*pcVar1)(param_1);
        param_1[5] = 0;
      }
      if (param_1[4] != 0) {
        FUN_00bc2c20(param_1[4]);
        param_1[4] = 0;
      }
    }
    if ((param_2 == param_1[1]) && (param_1[3] != 0)) {
      return 1;
    }
    if (param_1[4] != 0) {
      FUN_00bc2c20(param_1[4]);
      param_1[4] = 0;
    }
  }
  if (param_3 == 0) {
    puVar2 = (undefined4 *)FUN_00bd0440(&local_4,param_2);
  }
  else {
    puVar2 = (undefined4 *)FUN_00bd0510(&local_4,param_3,param_4);
  }
  if ((param_1 == (undefined4 *)0x0) && (local_4 != 0)) {
    FUN_00bc2c20(local_4);
  }
  if (puVar2 == (undefined4 *)0x0) {
    FUN_00bbf3d0(6,0x9e,0x9c,0,0);
    return 0;
  }
  if (param_1 != (undefined4 *)0x0) {
    param_1[3] = puVar2;
    param_1[4] = local_4;
    *param_1 = *puVar2;
    param_1[1] = param_2;
  }
  return 1;
}



// --- FUN_00bd2280 @ 00bd2280 (21 bytes) ---

int FUN_00bd2280(int *param_1)

{
  if ((param_1[1] == 0) && (*param_1 != 5)) {
    return 0;
  }
  return *param_1;
}



// --- FUN_00bd22a0 @ 00bd22a0 (62 bytes) ---

void FUN_00bd22a0(int *param_1,int param_2,uint param_3)

{
  if (param_1[1] != 0) {
    FUN_00bd8090(&param_1,0);
  }
  *param_1 = param_2;
  if (param_2 == 1) {
    param_3 = -(uint)(param_3 != 0) & 0xff;
  }
  param_1[1] = param_3;
  return;
}



// --- FUN_00bd22e0 @ 00bd22e0 (18 bytes) ---

void FUN_00bd22e0(undefined4 param_1)

{
  FUN_00bd8070(param_1,&DAT_00cc647c);
  return;
}



// --- FUN_00bd2310 @ 00bd2310 (26 bytes) ---

void FUN_00bd2310(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bd8a40(param_1,param_2,param_3,&DAT_00cc647c);
  return;
}



// --- FUN_00bd2330 @ 00bd2330 (22 bytes) ---

void FUN_00bd2330(undefined4 param_1,undefined4 param_2)

{
  FUN_00bda2d0(param_1,param_2,&DAT_00cc647c);
  return;
}



// --- FUN_00bd2360 @ 00bd2360 (18 bytes) ---

void FUN_00bd2360(undefined4 param_1)

{
  FUN_00bd8070(param_1,&DAT_00cc6790);
  return;
}



// --- FUN_00bd2390 @ 00bd2390 (14 bytes) ---

void FUN_00bd2390(void)

{
  FUN_00bd8560(&DAT_00cc6790);
  return;
}



// --- FUN_00bd23b0 @ 00bd23b0 (18 bytes) ---

void FUN_00bd23b0(undefined4 param_1)

{
  FUN_00bd8070(param_1,&DAT_00cc6774);
  return;
}



// --- FUN_00bd2410 @ 00bd2410 (18 bytes) ---

void FUN_00bd2410(undefined4 param_1)

{
  FUN_00bd8070(param_1,&DAT_00cc6758);
  return;
}



// --- FUN_00bd2440 @ 00bd2440 (14 bytes) ---

void FUN_00bd2440(void)

{
  FUN_00bd8560(&DAT_00cc6758);
  return;
}



// --- FUN_00bd2470 @ 00bd2470 (18 bytes) ---

void FUN_00bd2470(undefined4 param_1)

{
  FUN_00bd8070(param_1,&DAT_00cc67ac);
  return;
}



// --- FUN_00bd24a0 @ 00bd24a0 (14 bytes) ---

void FUN_00bd24a0(void)

{
  FUN_00bd8560(&DAT_00cc67ac);
  return;
}



// --- FUN_00bd24d0 @ 00bd24d0 (18 bytes) ---

void FUN_00bd24d0(undefined4 param_1)

{
  FUN_00bd8070(param_1,&DAT_00cc65fc);
  return;
}



// --- FUN_00bd24f0 @ 00bd24f0 (14 bytes) ---

void FUN_00bd24f0(void)

{
  FUN_00bd8560(&DAT_00cc65fc);
  return;
}



// --- FUN_00bd2530 @ 00bd2530 (26 bytes) ---

void FUN_00bd2530(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bd8a40(param_1,param_2,param_3,&DAT_00cc6758);
  return;
}



// --- FUN_00bd2550 @ 00bd2550 (26 bytes) ---

void FUN_00bd2550(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bd8a40(param_1,param_2,param_3,&DAT_00cc670c);
  return;
}



// --- FUN_00bd2570 @ 00bd2570 (26 bytes) ---

void FUN_00bd2570(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bd8a40(param_1,param_2,param_3,&DAT_00cc65fc);
  return;
}



// --- FUN_00bd2590 @ 00bd2590 (22 bytes) ---

void FUN_00bd2590(undefined4 param_1,undefined4 param_2)

{
  FUN_00bda2d0(param_1,param_2,&DAT_00cc6758);
  return;
}



// --- FUN_00bd25d0 @ 00bd25d0 (22 bytes) ---

void FUN_00bd25d0(undefined4 param_1,undefined4 param_2)

{
  FUN_00bda2d0(param_1,param_2,&DAT_00cc670c);
  return;
}



// --- FUN_00bd25f0 @ 00bd25f0 (22 bytes) ---

void FUN_00bd25f0(undefined4 param_1,undefined4 param_2)

{
  FUN_00bda2d0(param_1,param_2,&DAT_00cc673c);
  return;
}



// --- FUN_00bd2610 @ 00bd2610 (22 bytes) ---

void FUN_00bd2610(undefined4 param_1,undefined4 param_2)

{
  FUN_00bda2d0(param_1,param_2,&DAT_00cc65fc);
  return;
}



// --- FUN_00bd2630 @ 00bd2630 (64 bytes) ---

int FUN_00bd2630(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4) & 0x100;
  if (uVar2 != (*(uint *)(param_2 + 4) & 0x100)) {
    return (uint)(uVar2 == 0) * 2 + -1;
  }
  iVar1 = FUN_00bcfbf0(param_1,param_2);
  if (uVar2 != 0) {
    iVar1 = -iVar1;
  }
  return iVar1;
}



// --- FUN_00bd2670 @ 00bd2670 (103 bytes) ---

int * FUN_00bd2670(int *param_1)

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
  if (param_1[1] == 0x102) {
    bVar3 = true;
  }
  else if (param_1[1] != 2) {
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



