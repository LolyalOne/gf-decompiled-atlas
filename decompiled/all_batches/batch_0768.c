// === GrandFantasia.exe FULL DECOMPILE batch_0768.c (funcs 30681..30720 / 52225) ===

// --- FUN_00bc2a40 @ 00bc2a40 (6 bytes) ---

undefined ** FUN_00bc2a40(void)

{
  return &PTR_s_Eric_Young_s_PKCS_1_RSA_00d57644;
}



// --- FUN_00bc2a50 @ 00bc2a50 (97 bytes) ---

undefined4 FUN_00bc2a50(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    uVar1 = FUN_00bc1590(param_2,0,param_1,param_4);
    return uVar1;
  }
  FUN_00bc0fb0(9,0x19,".\\crypto\\rsa\\rsa_eay.c",0x149);
  uVar1 = FUN_00bc1590(param_2,param_3,param_1,param_4);
  FUN_00bc0fb0(10,0x19,".\\crypto\\rsa\\rsa_eay.c",0x14b);
  return uVar1;
}



// --- FUN_00bc2ac0 @ 00bc2ac0 (324 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bc2ac0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_8 [4];
  undefined4 uStack_4;
  
  uStack_4 = 0xbc2aca;
  bVar1 = false;
  FUN_00bc0fb0(5,9,".\\crypto\\rsa\\rsa_eay.c",0x105);
  if (*(int *)(param_1 + 0x50) == 0) {
    FUN_00bc0fb0(6,9,".\\crypto\\rsa\\rsa_eay.c",0x109);
    FUN_00bc0fb0(9,9,".\\crypto\\rsa\\rsa_eay.c",0x10a);
    bVar1 = true;
    if (*(int *)(param_1 + 0x50) == 0) {
      uVar2 = FUN_00bbf630(param_1,param_3);
      *(undefined4 *)(param_1 + 0x50) = uVar2;
    }
  }
  iVar4 = *(int *)(param_1 + 0x50);
  if (iVar4 != 0) {
    FUN_00bc0dc0(local_8);
    uVar2 = FUN_00bc1880(iVar4);
    iVar3 = FUN_00bc0d50(local_8,uVar2);
    if (iVar3 == 0) {
      *param_2 = 1;
    }
    else {
      *param_2 = 0;
      if (*(int *)(param_1 + 0x54) == 0) {
        if (!bVar1) {
          FUN_00bc0fb0(6,9,".\\crypto\\rsa\\rsa_eay.c",0x12a);
          FUN_00bc0fb0(9,9,".\\crypto\\rsa\\rsa_eay.c",299);
          bVar1 = true;
        }
        if (*(int *)(param_1 + 0x54) == 0) {
          uVar2 = FUN_00bbf630(param_1,param_3);
          *(undefined4 *)(param_1 + 0x54) = uVar2;
        }
      }
      iVar4 = *(int *)(param_1 + 0x54);
    }
  }
  if (bVar1) {
    FUN_00bc0fb0(10,9,".\\crypto\\rsa\\rsa_eay.c",0x137);
    return iVar4;
  }
  FUN_00bc0fb0(6,9,".\\crypto\\rsa\\rsa_eay.c",0x139);
  return iVar4;
}



// --- FUN_00bc2c10 @ 00bc2c10 (16 bytes) ---

void FUN_00bc2c10(void)

{
  FUN_00bca350(&DAT_00d7da14,1);
  return;
}



// --- FUN_00bc2c20 @ 00bc2c20 (203 bytes) ---

int FUN_00bc2c20(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_00bbf3d0(0x26,0x6b,0x43,0,0);
    return 0;
  }
  FUN_00bc0fb0(9,0x1e,".\\crypto\\engine\\eng_init.c",0x91);
  iVar3 = 1;
  piVar1 = (int *)(param_1 + 0x5c);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(int *)(param_1 + 0x3c) != 0)) {
    FUN_00bc0fb0(10,0x1e,".\\crypto\\engine\\eng_init.c",0x61);
    iVar3 = (**(code **)(param_1 + 0x3c))(param_1);
    FUN_00bc0fb0(9,0x1e,".\\crypto\\engine\\eng_init.c",100);
    if (iVar3 != 0) goto LAB_00bc2c93;
  }
  else {
LAB_00bc2c93:
    iVar2 = FUN_00bca510(param_1,0);
    if (iVar2 != 0) goto LAB_00bc2cb7;
    FUN_00bbf3d0(0x26,0xbf,0x6a,0,0);
  }
  iVar3 = 0;
LAB_00bc2cb7:
  FUN_00bc0fb0(10,0x1e,".\\crypto\\engine\\eng_init.c",0x93);
  if (iVar3 == 0) {
    FUN_00bbf3d0(0x26,0x6b,0x6a,0,0);
    return 0;
  }
  return iVar3;
}



// --- FUN_00bc2cf0 @ 00bc2cf0 (115 bytes) ---

int FUN_00bc2cf0(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_00bbf3d0(0x26,0x77,0x43,0,0);
    return 0;
  }
  FUN_00bc0fb0(9,0x1e,".\\crypto\\engine\\eng_init.c",0x81);
  iVar1 = 1;
  if ((*(int *)(param_1 + 0x5c) == 0) && (*(code **)(param_1 + 0x38) != (code *)0x0)) {
    iVar1 = (**(code **)(param_1 + 0x38))(param_1);
    if (iVar1 == 0) goto LAB_00bc2d48;
  }
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
LAB_00bc2d48:
  FUN_00bc0fb0(10,0x1e,".\\crypto\\engine\\eng_init.c",0x83);
  return iVar1;
}



// --- FUN_00bc2d70 @ 00bc2d70 (133 bytes) ---

int FUN_00bc2d70(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 1;
  piVar1 = (int *)(param_1 + 0x5c);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(int *)(param_1 + 0x3c) != 0)) {
    if (param_2 != 0) {
      FUN_00bc0fb0(10,0x1e,".\\crypto\\engine\\eng_init.c",0x61);
    }
    iVar3 = (**(code **)(param_1 + 0x3c))(param_1);
    if (param_2 != 0) {
      FUN_00bc0fb0(9,0x1e,".\\crypto\\engine\\eng_init.c",100);
    }
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar2 = FUN_00bca510(param_1,0);
  if (iVar2 == 0) {
    FUN_00bbf3d0(0x26,0xbf,0x6a,0,0);
    return 0;
  }
  return iVar3;
}



// --- FUN_00bc2e00 @ 00bc2e00 (41 bytes) ---

int FUN_00bc2e00(int param_1)

{
  int iVar1;
  
  iVar1 = 1;
  if (((*(int *)(param_1 + 0x5c) == 0) && (*(code **)(param_1 + 0x38) != (code *)0x0)) &&
     (iVar1 = (**(code **)(param_1 + 0x38))(param_1), iVar1 == 0)) {
    return 0;
  }
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  return iVar1;
}



// --- FUN_00bc2e30 @ 00bc2e30 (126 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bc2e30(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_8 [4];
  undefined4 uStack_4;
  
  uStack_4 = 0xbc2e3a;
  if (((byte)DAT_00d7da18 & 1) == 0) {
    return 0;
  }
  FUN_00bc0dc0(local_8);
  FUN_00bc0fb0(5,0x14,".\\crypto\\mem_dbg.c",0x126);
  if (((byte)DAT_00d7da18 & 2) == 0) {
    iVar1 = FUN_00bc0d50(&DAT_00d7da34,local_8);
    if (iVar1 == 0) {
      uVar2 = 0;
      goto LAB_00bc2e8b;
    }
  }
  uVar2 = 1;
LAB_00bc2e8b:
  FUN_00bc0fb0(6,0x14,".\\crypto\\mem_dbg.c",299);
  return uVar2;
}



// --- FUN_00bc2eb0 @ 00bc2eb0 (343 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

uint FUN_00bc2eb0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_8 [4];
  undefined4 uStack_4;
  
  uVar1 = DAT_00d7da18;
  uStack_4 = 0xbc2eba;
  FUN_00bc0fb0(9,0x14,".\\crypto\\mem_dbg.c",0xdc);
  switch(param_1) {
  case 0:
    DAT_00d7da18 = 0;
    DAT_00d7da2c = 0;
    break;
  case 1:
    DAT_00d7da18 = 3;
    DAT_00d7da2c = 0;
    break;
  case 2:
    if ((((DAT_00d7da18 & 1) != 0) && (DAT_00d7da2c != 0)) &&
       (DAT_00d7da2c = DAT_00d7da2c + -1, DAT_00d7da2c == 0)) {
      DAT_00d7da18 = DAT_00d7da18 | 2;
      FUN_00bc0fb0(10,0x1b,".\\crypto\\mem_dbg.c",0x111);
    }
    break;
  case 3:
    if ((DAT_00d7da18 & 1) != 0) {
      FUN_00bc0dc0(local_8);
      if ((DAT_00d7da2c == 0) || (iVar2 = FUN_00bc0d50(&DAT_00d7da34,local_8), iVar2 != 0)) {
        FUN_00bc0fb0(10,0x14,".\\crypto\\mem_dbg.c",0xfa);
        FUN_00bc0fb0(9,0x1b,".\\crypto\\mem_dbg.c",0x100);
        FUN_00bc0fb0(9,0x14,".\\crypto\\mem_dbg.c",0x101);
        DAT_00d7da18 = DAT_00d7da18 & 0xfffffffd;
        FUN_00bc0da0(&DAT_00d7da34,local_8);
      }
      DAT_00d7da2c = DAT_00d7da2c + 1;
    }
  }
  FUN_00bc0fb0(10,0x14,".\\crypto\\mem_dbg.c",0x11a);
  return uVar1;
}



// --- FUN_00bc3020 @ 00bc3020 (334 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

bool FUN_00bc3020(void)

{
  int iVar1;
  undefined1 local_8 [4];
  undefined4 uStack_4;
  
  uStack_4 = 0xbc302a;
  iVar1 = FUN_00bc2e30();
  if (iVar1 == 0) {
    return false;
  }
  FUN_00bc0fb0(9,0x14,".\\crypto\\mem_dbg.c",0xdc);
  if ((DAT_00d7da18 & 1) == 0) goto LAB_00bc30dc;
  FUN_00bc0dc0(local_8);
  if (DAT_00d7da2c == 0) {
LAB_00bc3084:
    FUN_00bc0fb0(10,0x14,".\\crypto\\mem_dbg.c",0xfa);
    FUN_00bc0fb0(9,0x1b,".\\crypto\\mem_dbg.c",0x100);
    FUN_00bc0fb0(9,0x14,".\\crypto\\mem_dbg.c",0x101);
    DAT_00d7da18 = DAT_00d7da18 & 0xfffffffd;
    FUN_00bc0da0(&DAT_00d7da34,local_8);
  }
  else {
    iVar1 = FUN_00bc0d50(&DAT_00d7da34,local_8);
    if (iVar1 != 0) goto LAB_00bc3084;
  }
  DAT_00d7da2c = DAT_00d7da2c + 1;
LAB_00bc30dc:
  FUN_00bc0fb0(10,0x14,".\\crypto\\mem_dbg.c",0x11a);
  iVar1 = FUN_00bc3380();
  FUN_00bc0fb0(9,0x14,".\\crypto\\mem_dbg.c",0xdc);
  if ((((DAT_00d7da18 & 1) != 0) && (DAT_00d7da2c != 0)) &&
     (DAT_00d7da2c = DAT_00d7da2c + -1, DAT_00d7da2c == 0)) {
    DAT_00d7da18 = DAT_00d7da18 | 2;
    FUN_00bc0fb0(10,0x1b,".\\crypto\\mem_dbg.c",0x111);
  }
  FUN_00bc0fb0(10,0x14,".\\crypto\\mem_dbg.c",0x11a);
  return iVar1 != 0;
}



// --- FUN_00bc3170 @ 00bc3170 (453 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bc3170(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_8 [4];
  undefined4 uStack_4;
  
  uStack_4 = 0xbc317a;
  iVar1 = FUN_00bc2e30();
  if (iVar1 != 0) {
    FUN_00bc0fb0(9,0x14,".\\crypto\\mem_dbg.c",0xdc);
    if ((DAT_00d7da18 & 1) != 0) {
      FUN_00bc0dc0(local_8);
      if ((DAT_00d7da2c == 0) || (iVar1 = FUN_00bc0d50(&DAT_00d7da34,local_8), iVar1 != 0)) {
        FUN_00bc0fb0(10,0x14,".\\crypto\\mem_dbg.c",0xfa);
        FUN_00bc0fb0(9,0x1b,".\\crypto\\mem_dbg.c",0x100);
        FUN_00bc0fb0(9,0x14,".\\crypto\\mem_dbg.c",0x101);
        DAT_00d7da18 = DAT_00d7da18 & 0xfffffffd;
        FUN_00bc0da0(&DAT_00d7da34,local_8);
      }
      DAT_00d7da2c = DAT_00d7da2c + 1;
    }
    FUN_00bc0fb0(10,0x14,".\\crypto\\mem_dbg.c",0x11a);
    iVar1 = FUN_00bc13f0(0x1c,".\\crypto\\mem_dbg.c",0x196);
    if (iVar1 != 0) {
      if ((DAT_00d7da24 == 0) &&
         (DAT_00d7da24 = FUN_00bc4880(&LAB_00bc3340,&LAB_00bbf590), DAT_00d7da24 == 0)) {
        FUN_00bc1370(iVar1);
      }
      else {
        FUN_00bc0dc0(iVar1);
        *(undefined4 *)(iVar1 + 8) = param_2;
        iVar2 = DAT_00d7da24;
        *(undefined4 *)(iVar1 + 0xc) = param_3;
        *(undefined4 *)(iVar1 + 0x10) = param_1;
        *(undefined4 *)(iVar1 + 0x18) = 1;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        iVar2 = FUN_00bc47f0(iVar2,iVar1);
        if (iVar2 != 0) {
          *(int *)(iVar1 + 0x14) = iVar2;
        }
      }
    }
    FUN_00bc0fb0(9,0x14,".\\crypto\\mem_dbg.c",0xdc);
    if ((((DAT_00d7da18 & 1) != 0) && (DAT_00d7da2c != 0)) &&
       (DAT_00d7da2c = DAT_00d7da2c + -1, DAT_00d7da2c == 0)) {
      DAT_00d7da18 = DAT_00d7da18 | 2;
      FUN_00bc0fb0(10,0x1b,".\\crypto\\mem_dbg.c",0x111);
    }
    FUN_00bc0fb0(10,0x14,".\\crypto\\mem_dbg.c",0x11a);
    return 0;
  }
  return 0;
}



// --- FUN_00bc3380 @ 00bc3380 (126 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bc3380(void)

{
  int iVar1;
  int iVar2;
  undefined1 local_1c [24];
  undefined4 uStack_4;
  
  uStack_4 = 0xbc338a;
  if (DAT_00d7da24 == 0) {
    return 0;
  }
  FUN_00bc0dc0(local_1c);
  iVar2 = FUN_00bc46f0(DAT_00d7da24,local_1c);
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x14);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
      FUN_00bc47f0(DAT_00d7da24,iVar1);
    }
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + -1;
    if (*(int *)(iVar2 + 0x18) < 1) {
      *(undefined4 *)(iVar2 + 0x14) = 0;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + -1;
      }
      FUN_00bc1370(iVar2);
    }
  }
  return iVar2;
}



// --- FUN_00bc3400 @ 00bc3400 (38 bytes) ---

undefined4 FUN_00bc3400(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00bc34d0(param_1,(int)pcVar2 - (int)(param_1 + 1));
  return uVar3;
}



// --- FUN_00bc3430 @ 00bc3430 (83 bytes) ---

char * FUN_00bc3430(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (param_3 != 0) {
    do {
      if (*param_1 == '\0') break;
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 1;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  iVar4 = 0;
  for (; (1 < param_3 && (*param_2 != '\0')); param_2 = param_2 + 1) {
    *param_1 = *param_2;
    param_3 = param_3 - 1;
    param_1 = param_1 + 1;
    iVar4 = iVar4 + 1;
  }
  if (param_3 != 0) {
    *param_1 = '\0';
  }
  pcVar1 = param_2 + 1;
  do {
    cVar2 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  return param_2 + iVar3 + (iVar4 - (int)pcVar1);
}



// --- FUN_00bc3490 @ 00bc3490 (62 bytes) ---

char * FUN_00bc3490(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = 0;
  if (1 < param_3) {
    do {
      if (*param_2 == '\0') break;
      *param_1 = *param_2;
      param_3 = param_3 - 1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      iVar3 = iVar3 + 1;
    } while (1 < param_3);
  }
  if (param_3 != 0) {
    *param_1 = '\0';
  }
  pcVar1 = param_2 + 1;
  do {
    cVar2 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  return param_2 + (iVar3 - (int)pcVar1);
}



// --- FUN_00bc34d0 @ 00bc34d0 (79 bytes) ---

int FUN_00bc34d0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_00bc13f0(param_2 + 1,".\\crypto\\buffer\\buf_str.c",0x4b);
  if (iVar1 == 0) {
    FUN_00bbf3d0(7,0x68,0x41,0,0);
    return 0;
  }
  FUN_00bc3490(iVar1,param_1,param_2 + 1);
  return iVar1;
}



// --- FUN_00bc3520 @ 00bc3520 (22 bytes) ---

void FUN_00bc3520(undefined4 param_1,undefined4 param_2)

{
  FUN_00bc35a0(param_1,param_2,&stack0x0000000c);
  return;
}



// --- FUN_00bc3540 @ 00bc3540 (91 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

uint FUN_00bc3540(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int local_8;
  uint local_4;
  
  local_4 = 0xbc354a;
  FUN_00bc3670(&param_1,0,&param_2,&local_4,&local_8,param_3,&stack0x00000010);
  uVar1 = 0xffffffff;
  if ((local_8 == 0) && (local_4 < 0x80000000)) {
    uVar1 = local_4;
  }
  return uVar1;
}



// --- FUN_00bc35a0 @ 00bc35a0 (193 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bc35a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_814;
  undefined4 local_810;
  undefined4 local_80c;
  undefined1 *local_808;
  undefined1 local_804 [4];
  undefined1 local_800 [2044];
  undefined4 uStack_4;
  
  uStack_4 = 0xbc35aa;
  local_808 = local_800;
  local_80c = 0x800;
  local_814 = 0;
  FUN_00bc3170("doapr()",".\\crypto\\bio\\b_print.c",0x31a);
  FUN_00bc3670(&local_808,&local_814,&local_80c,&local_810,local_804,param_2,param_3);
  iVar1 = local_814;
  if (local_814 != 0) {
    uVar2 = FUN_00bcb2b0(param_1,local_814,local_810);
    FUN_00bc1370(iVar1);
    FUN_00bc3020();
    return uVar2;
  }
  uVar2 = FUN_00bcb2b0(param_1,local_800,local_810);
  FUN_00bc3020();
  return uVar2;
}



// --- FUN_00bc3670 @ 00bc3670 (1294 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00bc3670(undefined4 param_1,int param_2,uint *param_3,int *param_4,uint *param_5,
                 byte *param_6,int param_7)

{
  undefined8 *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  undefined8 uVar10;
  byte local_59;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  
  puVar8 = (uint *)(param_7 + -4);
  local_59 = *param_6;
  param_7 = param_7 + -8;
  local_50 = 0;
LAB_00bc36ae:
  local_44 = 0;
  local_54 = 0;
  local_58 = 0;
  param_6 = param_6 + 1;
  local_48 = 0xffffffff;
  local_4c = 0;
  uVar3 = local_58;
  uVar6 = 0;
  bVar5 = local_59;
  do {
    if ((bVar5 == 0) ||
       ((param_2 == 0 && (uVar3 = local_58, uVar6 = local_4c, *param_3 <= local_50))))
    goto LAB_00bc3727;
    switch(uVar3) {
    case 0:
      if (bVar5 == 0x25) {
        local_58 = 1;
      }
      else {
        FUN_00bc3c90(param_1,param_2,&local_50,param_3,(int)(char)bVar5);
        uVar6 = local_4c;
      }
      local_59 = *param_6;
      param_6 = param_6 + 1;
      uVar3 = local_58;
      bVar5 = local_59;
    default:
      if (uVar3 == 7) {
LAB_00bc3727:
        uVar3 = (uint)(*param_3 - 1 < local_50);
        *param_5 = uVar3;
        if (uVar3 != 0) {
          local_50 = *param_3 - 1;
        }
        FUN_00bc3c90(param_1,param_2,&local_50,param_3,0);
        *param_4 = local_50 - 1;
        return;
      }
      break;
    case 1:
      switch(bVar5) {
      case 0x20:
        local_54 = local_54 | 4;
        local_59 = *param_6;
        param_6 = param_6 + 1;
        uVar3 = local_58;
        bVar5 = local_59;
        break;
      default:
        local_58 = 2;
        uVar3 = 2;
        break;
      case 0x23:
        local_54 = local_54 | 8;
        local_59 = *param_6;
        param_6 = param_6 + 1;
        uVar3 = local_58;
        bVar5 = local_59;
        break;
      case 0x2b:
        local_54 = local_54 | 2;
        local_59 = *param_6;
        param_6 = param_6 + 1;
        uVar3 = local_58;
        bVar5 = local_59;
        break;
      case 0x2d:
        local_54 = local_54 | 1;
        local_59 = *param_6;
        param_6 = param_6 + 1;
        uVar3 = local_58;
        bVar5 = local_59;
        break;
      case 0x30:
        local_54 = local_54 | 0x10;
        local_59 = *param_6;
        param_6 = param_6 + 1;
        uVar3 = local_58;
        bVar5 = local_59;
      }
      break;
    case 2:
      iVar4 = _isdigit((uint)bVar5);
      uVar6 = local_4c;
      if (iVar4 == 0) {
        if (local_59 == 0x2a) {
          local_59 = *param_6;
          puVar8 = puVar8 + 1;
          param_7 = param_7 + 4;
          param_6 = param_6 + 1;
          local_44 = *puVar8;
        }
        local_58 = 3;
        uVar3 = 3;
        bVar5 = local_59;
      }
      else {
        iVar4 = (int)(char)local_59;
        local_59 = *param_6;
        local_44 = (iVar4 + local_44 * 10) - 0x30;
        param_6 = param_6 + 1;
        uVar3 = local_58;
        bVar5 = local_59;
      }
      break;
    case 3:
      if (bVar5 == 0x2e) {
        local_59 = *param_6;
        local_58 = 4;
        param_6 = param_6 + 1;
        uVar3 = local_58;
        bVar5 = local_59;
      }
      else {
        local_58 = 5;
        uVar3 = 5;
      }
      break;
    case 4:
      iVar4 = _isdigit((uint)bVar5);
      uVar6 = local_4c;
      if (iVar4 == 0) {
        if (local_59 == 0x2a) {
          local_59 = *param_6;
          puVar8 = puVar8 + 1;
          param_7 = param_7 + 4;
          param_6 = param_6 + 1;
          local_48 = *puVar8;
        }
        local_58 = 5;
        uVar3 = 5;
        bVar5 = local_59;
      }
      else {
        if ((int)local_48 < 0) {
          local_48 = 0;
        }
        iVar4 = (int)(char)local_59;
        local_59 = *param_6;
        local_48 = (iVar4 + local_48 * 10) - 0x30;
        param_6 = param_6 + 1;
        uVar3 = local_58;
        bVar5 = local_59;
      }
      break;
    case 5:
      switch(bVar5) {
      case 0x4c:
        uVar6 = 3;
        break;
      default:
        goto switchD_00bc38eb_caseD_4d;
      case 0x68:
        uVar6 = 1;
        break;
      case 0x6c:
        if (*param_6 == 0x6c) {
          uVar6 = 4;
          param_6 = param_6 + 1;
        }
        else {
          uVar6 = 2;
        }
        break;
      case 0x71:
        uVar6 = 4;
      }
      local_59 = *param_6;
      param_6 = param_6 + 1;
      local_4c = uVar6;
      bVar5 = local_59;
switchD_00bc38eb_caseD_4d:
      local_58 = 6;
      uVar3 = 6;
      break;
    case 6:
      goto switchD_00bc36e2_caseD_6;
    }
  } while( true );
switchD_00bc36e2_caseD_6:
  local_4c = (uint)(char)bVar5;
  switch(local_4c) {
  case 0x25:
    uVar3 = local_4c;
    goto LAB_00bc3aa9;
  case 0x45:
  case 0x47:
  case 0x65:
  case 0x67:
    param_7 = param_7 + 8;
    puVar8 = puVar8 + 2;
    break;
  case 0x58:
    local_54 = local_54 | 0x20;
    goto LAB_00bc39ba;
  case 99:
    puVar2 = puVar8 + 1;
    param_7 = param_7 + 4;
    puVar8 = puVar8 + 1;
    uVar3 = *puVar2;
LAB_00bc3aa9:
    FUN_00bc3c90(param_1,param_2,&local_50,param_3,uVar3);
    break;
  case 100:
  case 0x69:
    if (uVar6 == 1) {
      local_58 = (uint)(short)puVar8[1];
LAB_00bc3981:
      iVar9 = param_7 + 4;
      puVar8 = puVar8 + 1;
      iVar4 = (int)local_58 >> 0x1f;
    }
    else {
      if ((uVar6 == 2) || (uVar6 != 4)) {
        local_58 = puVar8[1];
        goto LAB_00bc3981;
      }
      local_58 = *(uint *)(param_7 + 8);
      iVar9 = param_7 + 8;
      puVar8 = puVar8 + 2;
      iVar4 = *(int *)(param_7 + 0xc);
    }
    uVar7 = 10;
    goto LAB_00bc3990;
  case 0x66:
    puVar1 = (undefined8 *)(param_7 + 8);
    param_7 = param_7 + 8;
    puVar8 = puVar8 + 2;
    FUN_00bc3d40(param_1,param_2,&local_50,param_3,*puVar1,local_44,local_48,local_54);
    break;
  case 0x6e:
    puVar2 = (uint *)puVar8[1];
    puVar8 = puVar8 + 1;
    param_7 = param_7 + 4;
    if (uVar6 == 1) {
      *(undefined2 *)puVar2 = (undefined2)local_50;
    }
    else {
      *puVar2 = local_50;
      if ((uVar6 != 2) && (uVar6 == 4)) {
        puVar2[1] = 0;
      }
    }
    break;
  case 0x6f:
  case 0x75:
  case 0x78:
LAB_00bc39ba:
    local_54 = local_54 | 0x40;
    if (uVar6 == 1) {
      local_58 = (uint)(ushort)puVar8[1];
      iVar9 = param_7 + 4;
      puVar8 = puVar8 + 1;
      local_4c = 0;
    }
    else if ((uVar6 == 2) || (uVar6 != 4)) {
      local_58 = puVar8[1];
      iVar9 = param_7 + 4;
      puVar8 = puVar8 + 1;
      local_4c = 0;
    }
    else {
      local_58 = *(uint *)(param_7 + 8);
      iVar9 = param_7 + 8;
      puVar8 = puVar8 + 2;
      local_4c = *(uint *)(param_7 + 0xc);
    }
    if (bVar5 == 0x6f) {
      uVar10 = CONCAT44(8,local_4c);
    }
    else {
      uVar7 = 0x10;
      if (bVar5 == 0x75) {
        uVar7 = 10;
      }
      uVar10 = CONCAT44(uVar7,local_4c);
    }
LAB_00bc3992:
    FUN_00bc40c0(param_1,param_2,&local_50,param_3,local_58,uVar10,local_44,local_48,local_54);
    param_7 = iVar9;
    break;
  case 0x70:
    puVar8 = puVar8 + 1;
    iVar9 = param_7 + 4;
    local_54 = local_54 | 8;
    local_58 = *puVar8;
    iVar4 = (int)local_58 >> 0x1f;
    uVar7 = 0x10;
LAB_00bc3990:
    uVar10 = CONCAT44(uVar7,iVar4);
    goto LAB_00bc3992;
  case 0x73:
    param_7 = param_7 + 4;
    puVar8 = puVar8 + 1;
    uVar3 = local_48;
    if ((int)local_48 < 0) {
      if (param_2 == 0) {
        uVar3 = *param_3;
      }
      else {
        local_48 = 0x7fffffff;
        uVar3 = local_48;
      }
    }
    FUN_00bc4310(param_1,param_2,&local_50,param_3,*puVar8,local_54,local_44,uVar3);
    break;
  case 0x77:
    param_6 = param_6 + 1;
  }
  local_59 = *param_6;
  goto LAB_00bc36ae;
}



// --- FUN_00bc3c90 @ 00bc3c90 (173 bytes) ---

void FUN_00bc3c90(int *param_1,int *param_2,uint *param_3,uint *param_4,undefined1 param_5)

{
  uint uVar1;
  void *_Dst;
  int iVar2;
  
  if ((param_2 != (int *)0x0) && (*param_4 <= *param_3)) {
    do {
      if (*param_2 == 0) {
        if (*param_4 == 0) {
          *param_4 = 0x400;
        }
        _Dst = (void *)FUN_00bc13f0(*param_4,".\\crypto\\bio\\b_print.c",0x2e5);
        *param_2 = (int)_Dst;
        if (*param_3 != 0) {
          _memcpy(_Dst,(void *)*param_1,*param_3);
        }
        *param_1 = 0;
      }
      else {
        *param_4 = *param_4 + 0x400;
        iVar2 = FUN_00bc1460(*param_2,*param_4,".\\crypto\\bio\\b_print.c",0x2ed);
        *param_2 = iVar2;
      }
    } while (*param_4 <= *param_3);
  }
  uVar1 = *param_3;
  if (uVar1 < *param_4) {
    if (*param_1 != 0) {
      *(undefined1 *)(*param_1 + uVar1) = param_5;
      *param_3 = *param_3 + 1;
      return;
    }
    *(undefined1 *)(uVar1 + *param_2) = param_5;
    *param_3 = *param_3 + 1;
  }
  return;
}



// --- FUN_00bc3d40 @ 00bc3d40 (893 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bc3d40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int param_7,int param_8,uint param_9)

{
  double dVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  char acStack_38 [19];
  char acStack_25 [21];
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  dVar6 = (double)CONCAT44(param_6,param_5);
  iVar5 = 0;
  local_4 = 0;
  if (param_8 < 0) {
    param_8 = 6;
  }
  if (0.0 <= dVar6) {
    if ((param_9 & 2) == 0) {
      param_6 = 0;
      if ((param_9 & 4) != 0) {
        param_6 = 0x20;
      }
    }
    else {
      param_6 = 0x2b;
    }
  }
  else {
    dVar6 = (double)((ulonglong)dVar6 ^ _DAT_00cc5b30);
    param_6 = 0x2d;
  }
  iVar3 = (int)dVar6;
  dVar1 = DAT_00c45c20;
  iVar4 = param_8;
  if (9 < param_8) {
    param_8 = 9;
    iVar4 = param_8;
  }
  for (; param_8 != 0; param_8 = param_8 + -1) {
    dVar1 = dVar1 * DAT_00c76778;
  }
  local_c = (int)dVar1;
  dVar7 = DAT_00c45c20;
  iVar2 = iVar4;
  if (DAT_00c5df40 <= dVar1 - (double)local_c) {
    local_c = local_c + 1;
  }
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    dVar7 = dVar7 * DAT_00c76778;
  }
  dVar7 = (dVar6 - (double)iVar3) * dVar7;
  local_8 = (int)dVar7;
  if (DAT_00c5df40 <= dVar7 - (double)local_8) {
    local_8 = local_8 + 1;
  }
  if (local_c <= local_8) {
    iVar3 = iVar3 + 1;
    local_8 = local_8 - local_c;
  }
  do {
    acStack_25[iVar5 + 1] = "0123456789abcdef"[iVar3 % 10];
    iVar5 = iVar5 + 1;
    if (iVar3 / 10 == 0) break;
    iVar3 = iVar3 / 10;
  } while (iVar5 < 0x14);
  if (iVar5 == 0x14) {
    iVar5 = 0x13;
  }
  local_c = iVar5;
  acStack_25[iVar5 + 1] = '\0';
  iVar5 = local_8;
  do {
    acStack_38[local_4] = "0123456789abcdef"[iVar5 % 10];
    local_4 = local_4 + 1;
    iVar5 = iVar5 / 10;
  } while (local_4 < iVar4);
  if (local_4 == 0x14) {
    local_4 = 0x13;
  }
  acStack_38[local_4] = '\0';
  local_10 = iVar4 - local_4;
  if (local_10 < 0) {
    local_10 = 0;
  }
  param_7 = (((param_7 - (uint)(param_6 != 0)) - local_c) - iVar4) + -1;
  if (param_7 < 0) {
    param_7 = 0;
  }
  if ((param_9 & 1) != 0) {
    param_7 = -param_7;
  }
  if ((param_9 & 0x10) == 0) {
    for (; 0 < param_7; param_7 = param_7 + -1) {
      FUN_00bc3c90(param_1,param_2,param_3,param_4,0x20);
    }
  }
  else if (0 < param_7) {
    if (param_6 != 0) {
      FUN_00bc3c90(param_1,param_2,param_3,param_4,param_6);
      param_7 = param_7 + -1;
      param_6 = 0;
    }
    for (; 0 < param_7; param_7 = param_7 + -1) {
      FUN_00bc3c90(param_1,param_2,param_3,param_4,0x30);
    }
  }
  iVar5 = local_c;
  if (param_6 != 0) {
    FUN_00bc3c90(param_1,param_2,param_3,param_4,param_6);
    iVar5 = local_c;
  }
  for (; 0 < iVar5; iVar5 = iVar5 + -1) {
    FUN_00bc3c90(param_1,param_2,param_3,param_4,(int)acStack_25[iVar5]);
  }
  if ((0 < iVar4) || (iVar5 = local_10, (param_9 & 8) != 0)) {
    FUN_00bc3c90(param_1,param_2,param_3,param_4,0x2e);
    for (iVar3 = local_4; iVar5 = local_10, 0 < iVar3; iVar3 = iVar3 + -1) {
      FUN_00bc3c90(param_1,param_2,param_3,param_4,(int)acStack_25[iVar3 + -0x14]);
    }
  }
  for (; 0 < iVar5; iVar5 = iVar5 + -1) {
    FUN_00bc3c90(param_1,param_2,param_3,param_4,0x30);
  }
  if (param_7 < 0) {
    param_7 = -param_7;
    do {
      FUN_00bc3c90(param_1,param_2,param_3,param_4,0x20);
      param_7 = param_7 + -1;
    } while (param_7 != 0);
  }
  return;
}



// --- FUN_00bc40c0 @ 00bc40c0 (579 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00bc40c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6,int param_7,int param_8,int param_9,uint param_10)

{
  char cVar1;
  char *pcVar2;
  int extraout_ECX;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  longlong lVar8;
  int local_24;
  undefined4 local_20;
  char acStack_1c [24];
  undefined4 uStack_4;
  
  uStack_4 = 0xbc40ca;
  iVar6 = 0;
  local_24 = 0;
  local_20 = "";
  if (param_9 < 0) {
    param_9 = 0;
  }
  if ((param_10 & 0x40) == 0) {
    if ((param_6 < 1) && (param_6 < 0)) {
      bVar7 = param_5 != 0;
      param_5 = -param_5;
      local_24 = 0x2d;
      param_6 = -(param_6 + (uint)bVar7);
    }
    else if ((param_10 & 2) == 0) {
      local_24 = 0;
      if ((param_10 & 4) != 0) {
        local_24 = 0x20;
      }
    }
    else {
      local_24 = 0x2b;
    }
  }
  if ((param_10 & 8) != 0) {
    if (param_7 == 8) {
      local_20 = "0";
    }
    else {
      local_20 = "0x";
      if (param_7 != 0x10) {
        local_20 = "";
      }
    }
  }
  pcVar4 = local_20;
  pcVar2 = "0123456789ABCDEF";
  lVar8 = CONCAT44(param_6,param_5);
  if ((param_10 & 0x20) == 0) {
    pcVar2 = "0123456789abcdef";
    lVar8 = CONCAT44(param_6,param_5);
  }
  do {
    lVar8 = __aulldvrm(lVar8,param_7,0);
    acStack_1c[iVar6] = pcVar2[extraout_ECX];
    iVar6 = iVar6 + 1;
    if (lVar8 == 0) break;
  } while (iVar6 < 0x1a);
  if (iVar6 == 0x1a) {
    iVar6 = 0x19;
  }
  iVar3 = param_9 - iVar6;
  acStack_1c[iVar6] = '\0';
  pcVar2 = pcVar4 + 1;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar5 = iVar6;
  if (iVar6 <= param_9) {
    iVar5 = param_9;
  }
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  iVar5 = ((param_8 - iVar5) - (uint)(local_24 != 0)) - ((int)pcVar4 - (int)pcVar2);
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  param_7 = iVar3;
  if ((param_10 & 0x10) != 0) {
    param_7 = iVar5;
    if (iVar5 <= iVar3) {
      param_7 = iVar3;
    }
    iVar5 = 0;
  }
  if ((param_10 & 1) != 0) {
    iVar5 = -iVar5;
  }
  for (; 0 < iVar5; iVar5 = iVar5 + -1) {
    FUN_00bc3c90(param_1,param_2,param_3,param_4,0x20);
  }
  if (local_24 != 0) {
    FUN_00bc3c90(param_1,param_2,param_3,param_4,local_24);
  }
  cVar1 = *local_20;
  pcVar4 = local_20;
  while (cVar1 != '\0') {
    FUN_00bc3c90(param_1,param_2,param_3,param_4,(int)cVar1);
    pcVar2 = pcVar4 + 1;
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar2;
  }
  for (; 0 < param_7; param_7 = param_7 + -1) {
    FUN_00bc3c90(param_1,param_2,param_3,param_4,0x30);
  }
  for (; 0 < iVar6; iVar6 = iVar6 + -1) {
    FUN_00bc3c90(param_1,param_2,param_3,param_4,(int)acStack_1c[iVar6 + -1]);
  }
  if (iVar5 < 0) {
    iVar5 = -iVar5;
    do {
      FUN_00bc3c90(param_1,param_2,param_3,param_4,0x20);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}



// --- FUN_00bc4310 @ 00bc4310 (391 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00bc4310(int *param_1,int *param_2,uint *param_3,uint *param_4,char *param_5,byte param_6,
                 int param_7,int param_8)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  char *pcVar5;
  int local_4;
  
  local_4 = 0;
  pcVar5 = "<NULL>";
  if (param_5 != (char *)0x0) {
    pcVar5 = param_5;
  }
  iVar3 = 0;
  cVar2 = *pcVar5;
  while (cVar2 != '\0') {
    iVar3 = iVar3 + 1;
    cVar2 = pcVar5[iVar3];
  }
  param_7 = param_7 - iVar3;
  if (param_7 < 0) {
    param_7 = 0;
  }
  iVar3 = local_4;
  if ((param_6 & 1) != 0) {
    param_7 = -param_7;
  }
  for (; (0 < param_7 && (iVar3 < param_8)); iVar3 = iVar3 + 1) {
    if ((param_2 != (int *)0x0) && (*param_4 <= *param_3)) {
      do {
        if (*param_2 == 0) {
          if (*param_4 == 0) {
            *param_4 = 0x400;
          }
          _Dst = (void *)FUN_00bc13f0(*param_4,".\\crypto\\bio\\b_print.c",0x2e5);
          *param_2 = (int)_Dst;
          if (*param_3 != 0) {
            _memcpy(_Dst,(void *)*param_1,*param_3);
          }
          *param_1 = 0;
        }
        else {
          *param_4 = *param_4 + 0x400;
          iVar4 = FUN_00bc1460(*param_2,*param_4,".\\crypto\\bio\\b_print.c",0x2ed);
          *param_2 = iVar4;
        }
      } while (*param_4 <= *param_3);
    }
    uVar1 = *param_3;
    if (uVar1 < *param_4) {
      if (*param_1 == 0) {
        *(undefined1 *)(uVar1 + *param_2) = 0x20;
      }
      else {
        *(undefined1 *)(*param_1 + uVar1) = 0x20;
      }
      *param_3 = *param_3 + 1;
    }
    param_7 = param_7 + -1;
  }
  cVar2 = *pcVar5;
  local_4 = iVar3;
  if (cVar2 != '\0') {
    do {
      if (param_8 <= local_4) break;
      FUN_00bc3c90(param_1,param_2,param_3,param_4,(int)cVar2);
      local_4 = local_4 + 1;
      cVar2 = pcVar5[local_4 - iVar3];
    } while (cVar2 != '\0');
  }
  for (; (param_7 < 0 && (local_4 < param_8)); local_4 = local_4 + 1) {
    FUN_00bc3c90(param_1,param_2,param_3,param_4,0x20);
    param_7 = param_7 + 1;
  }
  return;
}



// --- FUN_00bc44a0 @ 00bc44a0 (142 bytes) ---

void FUN_00bc44a0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(*param_1 + -4 + (param_1[5] + param_1[6]) * 4);
  *(undefined4 *)(*param_1 + -4 + (param_1[5] + param_1[6]) * 4) = 0;
  iVar4 = param_1[5];
  if (iVar4 == 0) {
    iVar3 = FUN_00bc1460(*param_1,param_1[6] << 2,".\\crypto\\lhash\\lhash.c",0x177);
    if (iVar3 == 0) {
      param_1[0x17] = param_1[0x17] + 1;
      return;
    }
    param_1[0xd] = param_1[0xd] + 1;
    param_1[4] = (uint)param_1[4] >> 1;
    param_1[6] = (uint)param_1[6] >> 1;
    iVar4 = param_1[6];
    *param_1 = iVar3;
  }
  param_1[3] = param_1[3] + -1;
  param_1[0xc] = param_1[0xc] + 1;
  param_1[5] = iVar4 + -1;
  piVar1 = (int *)(*param_1 + (iVar4 + -1) * 4);
  iVar4 = *piVar1;
  if (iVar4 == 0) {
    *piVar1 = iVar2;
    return;
  }
  iVar3 = *(int *)(iVar4 + 4);
  while (iVar3 != 0) {
    iVar4 = *(int *)(iVar4 + 4);
    iVar3 = *(int *)(iVar4 + 4);
  }
  *(int *)(iVar4 + 4) = iVar2;
  return;
}



// --- FUN_00bc4540 @ 00bc4540 (94 bytes) ---

void FUN_00bc4540(int *param_1,int param_2,code *param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != (int *)0x0) {
    iVar1 = param_1[3];
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      puVar3 = *(undefined4 **)(*param_1 + iVar1 * 4);
      while (puVar3 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)puVar3[1];
        if (param_2 == 0) {
          (*param_3)(*puVar3);
          puVar3 = puVar2;
        }
        else {
          (*param_4)(*puVar3,param_5);
          puVar3 = puVar2;
        }
      }
    }
  }
  return;
}



// --- FUN_00bc45a0 @ 00bc45a0 (197 bytes) ---

void FUN_00bc45a0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  
  uVar2 = param_1[5];
  param_1[3] = param_1[3] + 1;
  piVar5 = (int *)(*param_1 + uVar2 * 4);
  param_1[10] = param_1[10] + 1;
  param_1[5] = uVar2 + 1;
  piVar1 = (int *)(*param_1 + (param_1[6] + uVar2) * 4);
  *piVar1 = 0;
  uVar3 = param_1[4];
  iVar4 = *piVar5;
  while (iVar4 != 0) {
    if (*(uint *)(iVar4 + 8) % uVar3 == uVar2) {
      piVar5 = (int *)(*piVar5 + 4);
    }
    else {
      *piVar5 = *(int *)(*piVar5 + 4);
      *(int *)(iVar4 + 4) = *piVar1;
      *piVar1 = iVar4;
    }
    iVar4 = *piVar5;
  }
  if ((uint)param_1[6] <= (uint)param_1[5]) {
    uVar2 = param_1[4] * 2;
    iVar4 = FUN_00bc1460(*param_1,param_1[4] * 8,".\\crypto\\lhash\\lhash.c",0x15b);
    if (iVar4 == 0) {
      param_1[0x17] = param_1[0x17] + 1;
      param_1[5] = 0;
      return;
    }
    uVar3 = param_1[4];
    if (uVar3 < uVar2) {
      puVar7 = (undefined4 *)(iVar4 + uVar3 * 4);
      for (iVar6 = uVar2 - uVar3; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
    param_1[0xb] = param_1[0xb] + 1;
    param_1[6] = param_1[4];
    param_1[4] = uVar2;
    *param_1 = iVar4;
    param_1[5] = 0;
  }
  return;
}



// --- FUN_00bc4670 @ 00bc4670 (115 bytes) ---

undefined4 * FUN_00bc4670(int *param_1,undefined4 param_2,uint *param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar3 = (*(code *)param_1[2])(param_2);
  param_1[0xe] = param_1[0xe] + 1;
  *param_3 = uVar3;
  uVar5 = uVar3 % (uint)param_1[6];
  if (uVar5 < (uint)param_1[5]) {
    uVar5 = uVar3 % (uint)param_1[4];
  }
  puVar1 = *(undefined4 **)(*param_1 + uVar5 * 4);
  puVar6 = (undefined4 *)(*param_1 + uVar5 * 4);
  pcVar2 = (code *)param_1[1];
  do {
    if (puVar1 == (undefined4 *)0x0) {
      return puVar6;
    }
    param_1[0x16] = param_1[0x16] + 1;
    if (puVar1[2] == uVar3) {
      param_1[0xf] = param_1[0xf] + 1;
      iVar4 = (*pcVar2)(*puVar1,param_2);
      if (iVar4 == 0) {
        return puVar6;
      }
    }
    puVar6 = puVar1 + 1;
    puVar1 = (undefined4 *)*puVar6;
  } while( true );
}



// --- FUN_00bc46f0 @ 00bc46f0 (105 bytes) ---

undefined4 FUN_00bc46f0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = param_1;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  piVar4 = (int *)FUN_00bc4670(param_1,param_2,&param_1);
  puVar1 = (undefined4 *)*piVar4;
  if (puVar1 == (undefined4 *)0x0) {
    *(int *)(iVar3 + 0x4c) = *(int *)(iVar3 + 0x4c) + 1;
    return 0;
  }
  *piVar4 = puVar1[1];
  uVar2 = *puVar1;
  FUN_00bc1370(puVar1);
  *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) + -1;
  *(int *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x48) + 1;
  if ((0x10 < *(uint *)(iVar3 + 0xc)) &&
     ((uint)(*(int *)(iVar3 + 0x24) << 8) / *(uint *)(iVar3 + 0xc) <= *(uint *)(iVar3 + 0x20))) {
    FUN_00bc44a0(iVar3);
  }
  return uVar2;
}



// --- FUN_00bc4760 @ 00bc4760 (23 bytes) ---

void FUN_00bc4760(undefined4 param_1,undefined4 param_2)

{
  FUN_00bc4540(param_1,0,param_2,0,0);
  return;
}



// --- FUN_00bc4780 @ 00bc4780 (25 bytes) ---

void FUN_00bc4780(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bc4540(param_1,1,0,param_2,param_3);
  return;
}



// --- FUN_00bc47a0 @ 00bc47a0 (73 bytes) ---

void FUN_00bc47a0(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 != (int *)0x0) {
    uVar3 = 0;
    if (param_1[3] != 0) {
      do {
        iVar2 = *(int *)(*param_1 + uVar3 * 4);
        while (iVar2 != 0) {
          iVar1 = *(int *)(iVar2 + 4);
          FUN_00bc1370(iVar2);
          iVar2 = iVar1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)param_1[3]);
    }
    FUN_00bc1370(*param_1);
    FUN_00bc1370(param_1);
  }
  return;
}



// --- FUN_00bc47f0 @ 00bc47f0 (140 bytes) ---

undefined4 FUN_00bc47f0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  iVar2 = param_1;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (*(uint *)(param_1 + 0x1c) <= (uint)(*(int *)(param_1 + 0x24) << 8) / *(uint *)(param_1 + 0xc))
  {
    FUN_00bc45a0(param_1);
  }
  uVar3 = param_2;
  piVar4 = (int *)FUN_00bc4670(iVar2,param_2,&param_1);
  puVar5 = (undefined4 *)*piVar4;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)FUN_00bc13f0(0xc,".\\crypto\\lhash\\lhash.c",0xc1);
    if (puVar5 == (undefined4 *)0x0) {
      *(int *)(iVar2 + 0x5c) = *(int *)(iVar2 + 0x5c) + 1;
      return 0;
    }
    *puVar5 = uVar3;
    puVar5[2] = param_1;
    puVar5[1] = 0;
    *piVar4 = (int)puVar5;
    *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + 1;
    *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + 1;
    return 0;
  }
  uVar1 = *puVar5;
  *puVar5 = uVar3;
  *(int *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) + 1;
  return uVar1;
}



// --- FUN_00bc4880 @ 00bc4880 (266 bytes) ---

int * FUN_00bc4880(code *param_1,code *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00bc13f0(0x60,".\\crypto\\lhash\\lhash.c",0x77);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_00bc13f0(0x40,".\\crypto\\lhash\\lhash.c",0x79);
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      iVar2 = 0;
      do {
        *(undefined4 *)(iVar2 + *piVar1) = 0;
        iVar2 = iVar2 + 4;
      } while (iVar2 < 0x40);
      piVar1[3] = 8;
      piVar1[4] = 0x10;
      if (param_2 == (code *)0x0) {
        param_2 = _strcmp;
      }
      piVar1[5] = 0;
      piVar1[1] = (int)param_2;
      piVar1[6] = 8;
      if (param_1 == (code *)0x0) {
        param_1 = FUN_00bc49d0;
      }
      piVar1[7] = 0x200;
      piVar1[2] = (int)param_1;
      piVar1[8] = 0x100;
      piVar1[9] = 0;
      piVar1[10] = 0;
      piVar1[0xb] = 0;
      piVar1[0xc] = 0;
      piVar1[0xd] = 0;
      piVar1[0xe] = 0;
      piVar1[0xf] = 0;
      piVar1[0x10] = 0;
      piVar1[0x11] = 0;
      piVar1[0x12] = 0;
      piVar1[0x13] = 0;
      piVar1[0x14] = 0;
      piVar1[0x15] = 0;
      piVar1[0x16] = 0;
      piVar1[0x17] = 0;
      return piVar1;
    }
    FUN_00bc1370(piVar1);
  }
  return (int *)0x0;
}



// --- FUN_00bc4990 @ 00bc4990 (15 bytes) ---

undefined4 FUN_00bc4990(int param_1)

{
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 0x24);
  }
  return 0;
}



// --- FUN_00bc49a0 @ 00bc49a0 (48 bytes) ---

undefined4 * FUN_00bc49a0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_1;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  piVar3 = (int *)FUN_00bc4670(param_1,param_2,&param_1);
  puVar1 = (undefined4 *)*piVar3;
  if (puVar1 == (undefined4 *)0x0) {
    piVar3 = (int *)(iVar2 + 0x54);
    *piVar3 = *piVar3 + 1;
    return puVar1;
  }
  puVar1 = (undefined4 *)*puVar1;
  piVar3 = (int *)(iVar2 + 0x50);
  *piVar3 = *piVar3 + 1;
  return puVar1;
}



// --- FUN_00bc49d0 @ 00bc49d0 (74 bytes) ---

uint FUN_00bc49d0(byte *param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if ((param_1 != (byte *)0x0) && (bVar2 = *param_1, bVar2 != 0)) {
    uVar4 = 0x100;
    do {
      param_1 = param_1 + 1;
      uVar1 = (int)(char)bVar2 | uVar4;
      uVar4 = uVar4 + 0x100;
      bVar2 = ((byte)(uVar1 >> 2) ^ bVar2) & 0xf;
      uVar3 = (uVar3 << bVar2 | uVar3 >> 0x20 - bVar2) ^ uVar1 * uVar1;
      bVar2 = *param_1;
    } while (bVar2 != 0);
    return uVar3 >> 0x10 ^ uVar3;
  }
  return 0;
}



// --- FUN_00bc4a20 @ 00bc4a20 (63 bytes) ---

void FUN_00bc4a20(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    return;
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  uVar1 = *(uint *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18) * 4);
  if (uVar1 < *(uint *)(param_1 + 0x20)) {
    FUN_00bc4cd0(param_1,*(uint *)(param_1 + 0x20) - uVar1);
  }
  *(uint *)(param_1 + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}



// --- FUN_00bc4a60 @ 00bc4a60 (43 bytes) ---

void FUN_00bc4a60(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_00bc1370(*(undefined4 *)(param_1 + 0x14));
    }
    FUN_00bc4bc0(param_1);
    FUN_00bc1370(param_1);
  }
  return;
}



