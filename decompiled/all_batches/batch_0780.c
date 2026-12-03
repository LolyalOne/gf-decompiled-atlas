// === GrandFantasia.exe FULL DECOMPILE batch_0780.c (funcs 31161..31200 / 52225) ===

// --- FUN_00bdecf0 @ 00bdecf0 (741 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bdecf0(undefined4 param_1,char *param_2,int param_3,int *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  char *pcVar9;
  int iVar10;
  undefined4 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 local_a8 [24];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [48];
  undefined1 auStack_40 [60];
  undefined4 uStack_4;
  
  uStack_4 = 0xbdecfa;
  local_b8 = 0;
  FUN_00bcbf60(local_a8);
  if (((param_4 == (int *)0x0) || (*param_4 != 0x10)) ||
     (puVar2 = (undefined4 *)param_4[1], puVar2 == (undefined4 *)0x0)) {
    FUN_00bbf3d0(6,0x75,0x72,0,0);
    return 0;
  }
  local_b0 = puVar2[2];
  piVar4 = (int *)FUN_00be7ea0(0,&local_b0,*puVar2);
  if (piVar4 == (int *)0x0) {
    FUN_00bbf3d0(6,0x75,0x72,0,0);
    return 0;
  }
  if (piVar4[1] == 0) {
    iVar7 = 1;
  }
  else {
    iVar7 = FUN_00bd2670(piVar4[1]);
  }
  uVar3 = ((undefined4 *)*piVar4)[2];
  local_ac = *(undefined4 *)*piVar4;
  if (param_2 == (char *)0x0) {
    param_3 = 0;
  }
  else if (param_3 == -1) {
    pcVar9 = param_2;
    do {
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    param_3 = (int)pcVar9 - (int)(param_2 + 1);
  }
  iVar5 = FUN_00bcbb80(local_a8,param_6,0);
  if (((iVar5 != 0) && (iVar5 = FUN_00bcbd10(local_a8,param_2,param_3), iVar5 != 0)) &&
     (iVar5 = FUN_00bcbd10(local_a8,uVar3,local_ac), iVar5 != 0)) {
    FUN_00be7e80(piVar4);
    iVar5 = FUN_00bcbb00(local_a8,auStack_80,0);
    if (iVar5 != 0) {
      iVar5 = FUN_00bcd310(param_6);
      if (iVar5 < 0) {
        return 0;
      }
      iVar10 = 1;
      if (1 < iVar7) {
        do {
          iVar6 = FUN_00bcbb80(local_a8,param_6,0);
          if (((iVar6 == 0) || (iVar6 = FUN_00bcbd10(local_a8,auStack_80,iVar5), iVar6 == 0)) ||
             (iVar6 = FUN_00bcbb00(local_a8,auStack_80,0), iVar6 == 0)) goto LAB_00bdef9e;
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar7);
      }
      iVar7 = FUN_00bccfe0(param_5);
      if (0x40 < iVar7) {
        FUN_00bc1300(".\\crypto\\evp\\p5_crpt.c",0x81,
                     "EVP_CIPHER_key_length(cipher) <= (int)sizeof(md_tmp)");
      }
      sVar8 = FUN_00bccfe0(param_5);
      _memcpy(auStack_40,auStack_80,sVar8);
      iVar7 = FUN_00bccfd0(param_5);
      if (0x10 < iVar7) {
        FUN_00bc1300(".\\crypto\\evp\\p5_crpt.c",0x83,"EVP_CIPHER_iv_length(cipher) <= 16");
      }
      sVar8 = FUN_00bccfd0(param_5);
      iVar7 = FUN_00bccfd0(param_5);
      _memcpy(auStack_90,auStack_70 + -iVar7,sVar8);
      iVar7 = FUN_00bde500(param_1,param_5,0,auStack_40,auStack_90,param_7);
      if (iVar7 != 0) {
        FUN_00bb9450(auStack_80,0x40);
        FUN_00bb9450(auStack_40,0x40);
        FUN_00bb9450(auStack_90,0x10);
        local_b8 = 1;
      }
    }
  }
LAB_00bdef9e:
  FUN_00bcbd20(local_a8);
  return local_b8;
}



// --- FUN_00bdefe0 @ 00bdefe0 (815 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bdefe0(char *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,uint param_7,uint *param_8)

{
  uint *puVar1;
  uint *puVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  uint *puVar11;
  int iVar12;
  uint _Size;
  undefined1 local_1f0;
  undefined1 local_1ef;
  undefined1 local_1ee;
  undefined1 local_1ed;
  int local_1ec;
  uint local_1e8;
  undefined1 auStack_1e4 [4];
  uint auStack_1e0 [16];
  undefined1 local_1a0 [208];
  undefined1 local_d0 [204];
  undefined4 uStack_4;
  
  uStack_4 = 0xbdefea;
  local_1ec = 1;
  uVar7 = FUN_00bcd310(param_6);
  if ((int)uVar7 < 0) {
    return 0;
  }
  local_1e8 = uVar7;
  FUN_00bd73e0(local_d0);
  if (param_1 == (char *)0x0) {
    param_2 = 0;
  }
  else if (param_2 == -1) {
    pcVar10 = param_1;
    do {
      cVar3 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar3 != '\0');
    param_2 = (int)pcVar10 - (int)(param_1 + 1);
    uVar7 = local_1e8;
  }
  iVar8 = FUN_00bd74c0(local_d0,param_1,param_2,param_6,0);
  if (iVar8 == 0) {
    FUN_00bd7330(local_d0);
    return 0;
  }
  if (param_7 != 0) {
    iVar8 = 1;
    do {
      local_1ed = (undefined1)iVar8;
      _Size = param_7;
      if ((int)uVar7 < (int)param_7) {
        _Size = uVar7;
      }
      local_1f0 = (undefined1)((uint)iVar8 >> 0x18);
      local_1ef = (undefined1)((uint)iVar8 >> 0x10);
      local_1ee = (undefined1)((uint)iVar8 >> 8);
      iVar8 = FUN_00bd7370(local_1a0,local_d0);
      if (iVar8 == 0) {
LAB_00bdf302:
        FUN_00bd7330(local_d0);
        return 0;
      }
      iVar8 = FUN_00bd76b0(local_1a0,param_3,param_4);
      if (((iVar8 == 0) || (iVar8 = FUN_00bd76b0(local_1a0,&local_1f0,4), iVar8 == 0)) ||
         (iVar8 = FUN_00bd7440(local_1a0,auStack_1e0,0), iVar8 == 0)) {
LAB_00bdf2db:
        FUN_00bd7330(local_d0);
        FUN_00bd7330(local_1a0);
        return 0;
      }
      FUN_00bd7330(local_1a0);
      _memcpy(param_8,auStack_1e0,_Size);
      auStack_1e4 = (undefined1  [4])0x1;
      if (1 < param_5) {
        do {
          iVar8 = FUN_00bd7370(local_1a0,local_d0);
          if (iVar8 == 0) goto LAB_00bdf302;
          iVar8 = FUN_00bd76b0(local_1a0,auStack_1e0,uVar7);
          if ((iVar8 == 0) || (iVar8 = FUN_00bd7440(local_1a0,auStack_1e0,0), iVar8 == 0))
          goto LAB_00bdf2db;
          FUN_00bd7330(local_1a0);
          iVar8 = 0;
          if (0 < (int)_Size) {
            if ((0x1f < _Size) &&
               (((uint *)((int)auStack_1e0 + (_Size - 1)) < param_8 ||
                ((uint *)((int)param_8 + (_Size - 1)) < auStack_1e0)))) {
              uVar7 = _Size & 0x8000001f;
              if ((int)uVar7 < 0) {
                uVar7 = (uVar7 - 1 | 0xffffffe0) + 1;
              }
              puVar11 = param_8;
              do {
                iVar8 = iVar8 + 0x20;
                puVar1 = puVar11 + 8;
                puVar2 = (uint *)((int)auStack_1e0 + -(int)param_8 + -0x20 + (int)puVar1);
                uVar4 = puVar2[1];
                uVar5 = puVar2[2];
                uVar6 = puVar2[3];
                *puVar11 = *puVar2 ^ *puVar11;
                puVar11[1] = uVar4 ^ puVar11[1];
                puVar11[2] = uVar5 ^ puVar11[2];
                puVar11[3] = uVar6 ^ puVar11[3];
                puVar2 = (uint *)(&local_1f0 + -(int)param_8 + (int)puVar1);
                uVar4 = puVar2[1];
                uVar5 = puVar2[2];
                uVar6 = puVar2[3];
                puVar11[4] = *puVar2 ^ puVar11[4];
                puVar11[5] = uVar4 ^ puVar11[5];
                puVar11[6] = uVar5 ^ puVar11[6];
                puVar11[7] = uVar6 ^ puVar11[7];
                puVar11 = puVar1;
              } while (iVar8 < (int)(_Size - uVar7));
            }
            if (iVar8 < (int)_Size) {
              iVar12 = _Size - iVar8;
              pbVar9 = (byte *)(iVar8 + (int)param_8);
              do {
                *pbVar9 = *pbVar9 ^ pbVar9[(int)auStack_1e0 - (int)param_8];
                iVar12 = iVar12 + -1;
                pbVar9 = pbVar9 + 1;
              } while (iVar12 != 0);
            }
          }
          auStack_1e4 = (undefined1  [4])((int)auStack_1e4 + 1);
          uVar7 = local_1e8;
        } while ((int)auStack_1e4 < param_5);
      }
      param_8 = (uint *)((int)param_8 + _Size);
      param_7 = param_7 - _Size;
      iVar8 = local_1ec + 1;
      local_1ec = iVar8;
    } while (param_7 != 0);
  }
  FUN_00bd7330(local_d0);
  return 1;
}



// --- FUN_00bdf5f0 @ 00bdf5f0 (388 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bdf5f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_54;
  undefined1 local_50 [16];
  undefined1 local_40 [60];
  undefined4 uStack_4;
  
  uStack_4 = 0xbdf5fa;
  if (((param_4 != (int *)0x0) && (*param_4 == 0x10)) &&
     (puVar1 = (undefined4 *)param_4[1], puVar1 != (undefined4 *)0x0)) {
    local_54 = puVar1[2];
    piVar4 = (int *)FUN_00be7ea0(0,&local_54,*puVar1);
    if (piVar4 == (int *)0x0) {
      FUN_00bbf3d0(0x23,0x78,0x65,0,0);
      return 0;
    }
    if (piVar4[1] == 0) {
      uVar7 = 1;
    }
    else {
      uVar7 = FUN_00bd2670(piVar4[1]);
    }
    uVar2 = *(undefined4 *)*piVar4;
    uVar3 = ((undefined4 *)*piVar4)[2];
    uVar5 = FUN_00bccfe0(param_5,local_40,param_6);
    iVar6 = FUN_00be7f40(param_2,param_3,uVar3,uVar2,1,uVar7,uVar5);
    if (iVar6 == 0) {
      uVar7 = 0x6b;
    }
    else {
      uVar5 = FUN_00bccfd0(param_5,local_50,param_6);
      iVar6 = FUN_00be7f40(param_2,param_3,uVar3,uVar2,2,uVar7,uVar5);
      if (iVar6 != 0) {
        FUN_00be7e80(piVar4);
        uVar7 = FUN_00bde500(param_1,param_5,0,local_40,local_50,param_7);
        FUN_00bb9450(local_40,0x40);
        FUN_00bb9450(local_50,0x10);
        return uVar7;
      }
      uVar7 = 0x6a;
    }
    FUN_00bbf3d0(0x23,0x78,uVar7,0,0);
    FUN_00be7e80(piVar4);
    return 0;
  }
  FUN_00bbf3d0(0x23,0x78,0x65,0,0);
  return 0;
}



// --- FUN_00bdf780 @ 00bdf780 (143 bytes) ---

uint * FUN_00bdf780(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if ((*param_2 & 0x300) == 0) {
    return param_2;
  }
  iVar1 = (*(code *)param_2[4])();
  puVar2 = (undefined4 *)(*(int *)(iVar1 + 4) + *param_1);
  if (puVar2 == (undefined4 *)0x0) {
    if (*(uint **)(iVar1 + 0x18) != (uint *)0x0) {
      return *(uint **)(iVar1 + 0x18);
    }
  }
  else {
    if ((*param_2 & 0x100) == 0) {
      iVar3 = FUN_00bd2670(*puVar2);
    }
    else {
      iVar3 = FUN_00bcc2f0();
    }
    iVar5 = 0;
    piVar4 = *(int **)(iVar1 + 0xc);
    if (0 < *(int *)(iVar1 + 0x10)) {
      do {
        if (*piVar4 == iVar3) {
          return (uint *)(piVar4 + 1);
        }
        iVar5 = iVar5 + 1;
        piVar4 = piVar4 + 6;
      } while (iVar5 < *(int *)(iVar1 + 0x10));
    }
    if (*(uint **)(iVar1 + 0x14) != (uint *)0x0) {
      return *(uint **)(iVar1 + 0x14);
    }
  }
  if (param_3 != 0) {
    FUN_00bbf3d0(0xd,0x6e,0xa4,0,0);
  }
  return (uint *)0x0;
}



// --- FUN_00bdf810 @ 00bdf810 (80 bytes) ---

undefined4 FUN_00bdf810(int *param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if ((((*param_3 == '\x01') || (*param_3 == '\x06')) &&
      (iVar1 = *(int *)(param_3 + 0x10), iVar1 != 0)) && ((*(byte *)(iVar1 + 4) & 1) != 0)) {
    puVar3 = (undefined4 *)(*(int *)(iVar1 + 8) + *param_1);
    if (param_2 == 0) {
      *puVar3 = 1;
      return 1;
    }
    uVar2 = FUN_00bc0e10(puVar3,param_2,*(undefined4 *)(iVar1 + 0xc),".\\crypto\\asn1\\tasn_utl.c",
                         0x75);
    return uVar2;
  }
  return 0;
}



// --- FUN_00bdf860 @ 00bdf860 (76 bytes) ---

void FUN_00bdf860(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) &&
      (iVar1 = *(int *)(param_2 + 0x10), iVar1 != 0)) &&
     (((*(byte *)(iVar1 + 4) & 2) != 0 &&
      (piVar2 = (int *)(*(int *)(iVar1 + 0x14) + *param_1), piVar2 != (int *)0x0)))) {
    if (*piVar2 != 0) {
      FUN_00bc1370(*piVar2);
    }
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[2] = 1;
  }
  return;
}



// --- FUN_00bdf8b0 @ 00bdf8b0 (59 bytes) ---

void FUN_00bdf8b0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) &&
      (iVar1 = *(int *)(param_2 + 0x10), iVar1 != 0)) &&
     (((*(byte *)(iVar1 + 4) & 2) != 0 &&
      (puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x14) + *param_1), puVar2 != (undefined4 *)0x0)))) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 1;
  }
  return;
}



// --- FUN_00bdf8f0 @ 00bdf8f0 (99 bytes) ---

undefined4 FUN_00bdf8f0(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((((param_3 != (int *)0x0) && (*param_3 != 0)) &&
      (iVar1 = *(int *)(param_4 + 0x10), iVar1 != 0)) &&
     ((((*(byte *)(iVar1 + 4) & 2) != 0 &&
       (puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x14) + *param_3), puVar2 != (undefined4 *)0x0)) &&
      (puVar2[2] == 0)))) {
    if (param_2 != (int *)0x0) {
      _memcpy((void *)*param_2,(void *)*puVar2,puVar2[1]);
      *param_2 = *param_2 + puVar2[1];
    }
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = puVar2[1];
    }
    return 1;
  }
  return 0;
}



// --- FUN_00bdf960 @ 00bdf960 (126 bytes) ---

undefined4 FUN_00bdf960(int *param_1,void *param_2,size_t param_3,int param_4)

{
  int iVar1;
  void *_Dst;
  int *piVar2;
  
  if ((((param_1 == (int *)0x0) || (*param_1 == 0)) ||
      (iVar1 = *(int *)(param_4 + 0x10), iVar1 == 0)) ||
     (((*(byte *)(iVar1 + 4) & 2) == 0 ||
      (piVar2 = (int *)(*(int *)(iVar1 + 0x14) + *param_1), piVar2 == (int *)0x0)))) {
    return 1;
  }
  if (*piVar2 != 0) {
    FUN_00bc1370(*piVar2);
  }
  _Dst = (void *)FUN_00bc13f0(param_3,".\\crypto\\asn1\\tasn_utl.c",0xaf);
  *piVar2 = (int)_Dst;
  if (_Dst == (void *)0x0) {
    return 0;
  }
  _memcpy(_Dst,param_2,param_3);
  piVar2[1] = param_3;
  piVar2[2] = 0;
  return 1;
}



// --- FUN_00bdf9e0 @ 00bdf9e0 (17 bytes) ---

undefined4 FUN_00bdf9e0(int *param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_2 + 4) + *param_1);
}



// --- FUN_00bdfa00 @ 00bdfa00 (27 bytes) ---

int * FUN_00bdfa00(int *param_1,uint *param_2)

{
  if ((*param_2 & 0x400) != 0) {
    return param_1;
  }
  return (int *)(param_2[2] + *param_1);
}



// --- FUN_00bdfa20 @ 00bdfa20 (22 bytes) ---

undefined4 FUN_00bdfa20(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(*(int *)(param_3 + 4) + *param_1);
  uVar1 = *puVar2;
  *puVar2 = param_2;
  return uVar1;
}



// --- FUN_00bdfa90 @ 00bdfa90 (271 bytes) ---

undefined4 FUN_00bdfa90(int *param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  size_t _Size;
  int iVar4;
  byte bVar5;
  
  iVar4 = (int)((param_2 >> 0x1f & 7U) + param_2) >> 3;
  bVar2 = (byte)(1 << (7 - ((byte)param_2 & 7) & 0x1f));
  bVar5 = ~bVar2;
  if (param_3 == 0) {
    bVar2 = 0;
  }
  if (param_1 == (int *)0x0) {
    return 0;
  }
  param_1[3] = param_1[3] & 0xfffffff0;
  iVar1 = iVar4 + 1;
  if ((*param_1 < iVar1) || (param_1[2] == 0)) {
    if (param_3 == 0) {
      return 1;
    }
    if (param_1[2] == 0) {
      iVar3 = FUN_00bc13f0(iVar1,".\\crypto\\asn1\\a_bitstr.c",0xc3);
    }
    else {
      iVar3 = FUN_00bc14e0(param_1[2],*param_1,iVar1,".\\crypto\\asn1\\a_bitstr.c",199);
    }
    if (iVar3 == 0) {
      FUN_00bbf3d0(0xd,0xb7,0x41,0,0);
      return 0;
    }
    _Size = (iVar4 - *param_1) + 1;
    if (0 < (int)_Size) {
      _memset((void *)(*param_1 + iVar3),0,_Size);
    }
    param_1[2] = iVar3;
    *param_1 = iVar1;
  }
  *(byte *)(param_1[2] + iVar4) = bVar5 & *(byte *)(param_1[2] + iVar4) | bVar2;
  if (0 < *param_1) {
    do {
      if (*(char *)(param_1[2] + -1 + *param_1) != '\0') {
        return 1;
      }
      iVar4 = *param_1 + -1;
      *param_1 = iVar4;
    } while (0 < iVar4);
  }
  return 1;
}



// --- FUN_00bdfba0 @ 00bdfba0 (273 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

size_t * FUN_00bdfba0(int *param_1,int *param_2,byte *param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  void *_Dst;
  byte *_Src;
  size_t _Size;
  size_t *psVar4;
  
  psVar4 = (size_t *)0x0;
  if ((int)param_3 < 1) {
    uVar3 = 0x98;
LAB_00bdfc29:
    FUN_00bbf3d0(0xd,0xbd,uVar3,0,0);
    if ((psVar4 != (size_t *)0x0) && ((param_1 == (int *)0x0 || ((size_t *)*param_1 != psVar4)))) {
      FUN_00bcfd10(psVar4);
    }
    return (size_t *)0x0;
  }
  if (((param_1 == (int *)0x0) || (psVar4 = (size_t *)*param_1, psVar4 == (size_t *)0x0)) &&
     (psVar4 = (size_t *)FUN_00bcfe80(3), psVar4 == (size_t *)0x0)) {
    return (size_t *)0x0;
  }
  bVar2 = *(byte *)*param_2;
  _Src = (byte *)*param_2 + 1;
  _Size = (int)param_3 - 1;
  psVar4[3] = bVar2 & 7 | psVar4[3] & 0xfffffff8 | 8;
  if ((int)param_3 < 2) {
    _Dst = (void *)0x0;
    param_3 = _Src;
  }
  else {
    _Dst = (void *)FUN_00bc13f0(_Size,".\\crypto\\asn1\\a_bitstr.c",0x93);
    if (_Dst == (void *)0x0) {
      uVar3 = 0x41;
      goto LAB_00bdfc29;
    }
    _memcpy(_Dst,_Src,_Size);
    pbVar1 = (byte *)((int)param_3 + -2 + (int)_Dst);
    *pbVar1 = *pbVar1 & -1 << (bVar2 & 0x1f);
    param_3 = _Src + _Size;
  }
  *psVar4 = _Size;
  if (psVar4[2] != 0) {
    FUN_00bc1370(psVar4[2]);
  }
  psVar4[2] = (size_t)_Dst;
  psVar4[1] = 3;
  if (param_1 != (int *)0x0) {
    *param_1 = (int)psVar4;
  }
  *param_2 = (int)param_3;
  return psVar4;
}



// --- FUN_00bdfcc0 @ 00bdfcc0 (196 bytes) ---

int FUN_00bdfcc0(size_t *param_1,int *param_2)

{
  byte bVar1;
  size_t _Size;
  byte *pbVar2;
  
  if (param_1 == (size_t *)0x0) {
    return 0;
  }
  _Size = *param_1;
  if (0 < (int)_Size) {
    if ((param_1[3] & 8) != 0) {
      bVar1 = (byte)param_1[3] & 7;
      goto LAB_00bdfd4a;
    }
    do {
      if (*(char *)((param_1[2] - 1) + _Size) != '\0') break;
      _Size = _Size - 1;
    } while (0 < (int)_Size);
    bVar1 = *(byte *)((param_1[2] - 1) + _Size);
    if ((bVar1 & 1) == 0) {
      if ((bVar1 & 2) == 0) {
        if ((bVar1 & 4) == 0) {
          if ((bVar1 & 8) == 0) {
            if ((bVar1 & 0x10) == 0) {
              if ((bVar1 & 0x20) == 0) {
                if ((bVar1 & 0x40) == 0) {
                  bVar1 = -((bVar1 & 0x80) != 0) & 7;
                }
                else {
                  bVar1 = 6;
                }
              }
              else {
                bVar1 = 5;
              }
            }
            else {
              bVar1 = 4;
            }
          }
          else {
            bVar1 = 3;
          }
        }
        else {
          bVar1 = 2;
        }
      }
      else {
        bVar1 = 1;
      }
      goto LAB_00bdfd4a;
    }
  }
  bVar1 = 0;
LAB_00bdfd4a:
  if (param_2 != (int *)0x0) {
    pbVar2 = (byte *)*param_2;
    *pbVar2 = bVar1;
    pbVar2 = pbVar2 + 1;
    _memcpy(pbVar2,(void *)param_1[2],_Size);
    pbVar2 = pbVar2 + _Size;
    if (0 < (int)_Size) {
      pbVar2[-1] = pbVar2[-1] & -1 << bVar1;
    }
    *param_2 = (int)pbVar2;
  }
  return _Size + 1;
}



// --- FUN_00bdfd90 @ 00bdfd90 (194 bytes) ---

undefined4
FUN_00bdfd90(int *param_1,int param_2,uint *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (((param_1 == (int *)0x0) || (iVar1 = *param_1, iVar1 == 0)) || (*(int *)(iVar1 + 0x50) == 0))
  {
    FUN_00bbf3d0(6,0x69,0x96,0,0);
    return 0xfffffffe;
  }
  if (param_1[4] != 0x100) {
    FUN_00bbf3d0(6,0x69,0x97,0,0);
    return 0xffffffff;
  }
  if ((*(byte *)(iVar1 + 4) & 2) != 0) {
    uVar2 = FUN_00bd2110(param_1[2]);
    if (param_2 == 0) {
      *param_3 = uVar2;
      return 1;
    }
    if (*param_3 < uVar2) {
      FUN_00bbf3d0(6,0x69,0x9b,0,0);
      return 0;
    }
  }
  uVar3 = (**(code **)(*param_1 + 0x50))(param_1,param_2,param_3,param_4,param_5);
  return uVar3;
}



// --- FUN_00bdfe60 @ 00bdfe60 (92 bytes) ---

int FUN_00bdfe60(int *param_1)

{
  int iVar1;
  
  if (((param_1 == (int *)0x0) || (iVar1 = *param_1, iVar1 == 0)) || (*(int *)(iVar1 + 0x50) == 0))
  {
    FUN_00bbf3d0(6,0x8b,0x96,0,0);
    iVar1 = -2;
  }
  else {
    param_1[4] = 0x100;
    if (*(code **)(iVar1 + 0x4c) == (code *)0x0) {
      return 1;
    }
    iVar1 = (**(code **)(iVar1 + 0x4c))(param_1);
    if (iVar1 < 1) {
      param_1[4] = 0;
      return iVar1;
    }
  }
  return iVar1;
}



// --- FUN_00bdfec0 @ 00bdfec0 (200 bytes) ---

undefined4
FUN_00bdfec0(int *param_1,int param_2,uint *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (((param_1 == (int *)0x0) || (iVar1 = *param_1, iVar1 == 0)) || (*(int *)(iVar1 + 0x28) == 0))
  {
    FUN_00bbf3d0(6,0x8c,0x96,0,0);
    return 0xfffffffe;
  }
  if (param_1[4] != 8) {
    FUN_00bbf3d0(6,0x8c,0x97,0,0);
    return 0xffffffff;
  }
  if ((*(byte *)(iVar1 + 4) & 2) != 0) {
    uVar2 = FUN_00bd2110(param_1[2]);
    if (param_2 == 0) {
      *param_3 = uVar2;
      return 1;
    }
    if (*param_3 < uVar2) {
      FUN_00bbf3d0(6,0x8c,0x9b,0,0);
      return 0;
    }
  }
  uVar3 = (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3,param_4,param_5);
  return uVar3;
}



// --- FUN_00bdff90 @ 00bdff90 (92 bytes) ---

int FUN_00bdff90(int *param_1)

{
  int iVar1;
  
  if (((param_1 == (int *)0x0) || (iVar1 = *param_1, iVar1 == 0)) || (*(int *)(iVar1 + 0x28) == 0))
  {
    FUN_00bbf3d0(6,0x8d,0x96,0,0);
    iVar1 = -2;
  }
  else {
    param_1[4] = 8;
    if (*(code **)(iVar1 + 0x24) == (code *)0x0) {
      return 1;
    }
    iVar1 = (**(code **)(iVar1 + 0x24))(param_1);
    if (iVar1 < 1) {
      param_1[4] = 0;
      return iVar1;
    }
  }
  return iVar1;
}



// --- FUN_00bdfff0 @ 00bdfff0 (91 bytes) ---

undefined4 FUN_00bdfff0(int *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;
  
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x30), UNRECOVERED_JUMPTABLE != (code *)0x0)) {
    if (param_1[4] != 0x10) {
      FUN_00bbf3d0(6,0x8e,0x97,0,0);
      return 0xffffffff;
    }
                    /* WARNING: Could not recover jumptable at 0x00be002b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  FUN_00bbf3d0(6,0x8e,0x96,0,0);
  return 0xfffffffe;
}



// --- FUN_00be0050 @ 00be0050 (92 bytes) ---

int FUN_00be0050(int *param_1)

{
  int iVar1;
  
  if (((param_1 == (int *)0x0) || (iVar1 = *param_1, iVar1 == 0)) || (*(int *)(iVar1 + 0x30) == 0))
  {
    FUN_00bbf3d0(6,0x8f,0x96,0,0);
    iVar1 = -2;
  }
  else {
    param_1[4] = 0x10;
    if (*(code **)(iVar1 + 0x2c) == (code *)0x0) {
      return 1;
    }
    iVar1 = (**(code **)(iVar1 + 0x2c))(param_1);
    if (iVar1 < 1) {
      param_1[4] = 0;
      return iVar1;
    }
  }
  return iVar1;
}



// --- FUN_00be0220 @ 00be0220 (6 bytes) ---

undefined * FUN_00be0220(void)

{
  return &DAT_00cc956c;
}



// --- FUN_00be0230 @ 00be0230 (401 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00be0230(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_c;
  void *local_8;
  undefined4 *local_4;
  
  local_c = 0;
  _Src = (void *)*param_2;
  local_4 = (undefined4 *)0x0;
  local_8 = _Src;
  iVar2 = FUN_00bd8aa0(&local_c,&local_8,param_3,&DAT_00cc9d0c,param_5,param_6,param_7,param_8);
  if (0 < iVar2) {
    if (*param_1 != 0) {
      FUN_00be04b0(param_1,0);
    }
    iVar2 = FUN_00be0420(&local_4,0);
    puVar1 = local_4;
    if ((iVar2 != 0) && (iVar2 = FUN_00bdab80(local_4[2],(int)local_8 - (int)_Src), iVar2 != 0)) {
      _memcpy(*(void **)(puVar1[2] + 4),_Src,(int)local_8 - (int)_Src);
      iVar4 = 0;
      iVar2 = FUN_00bc7400(local_c);
      if (0 < iVar2) {
        do {
          uVar3 = FUN_00bc7520(local_c,iVar4);
          iVar5 = 0;
          iVar2 = FUN_00bc7400(uVar3);
          if (0 < iVar2) {
            do {
              iVar2 = FUN_00bc7520(uVar3,iVar5);
              *(int *)(iVar2 + 8) = iVar4;
              iVar2 = FUN_00bc7480(*puVar1,iVar2);
              if (iVar2 == 0) goto LAB_00be0393;
              iVar5 = iVar5 + 1;
              iVar2 = FUN_00bc7400(uVar3);
            } while (iVar5 < iVar2);
          }
          FUN_00bc7270(uVar3);
          iVar4 = iVar4 + 1;
          iVar2 = FUN_00bc7400(local_c);
        } while (iVar4 < iVar2);
      }
      FUN_00bc7270(local_c);
      iVar2 = FUN_00be07d0(puVar1);
      if (iVar2 != 0) {
        puVar1[1] = 0;
        *param_1 = (int)puVar1;
        *param_2 = local_8;
        return iVar2;
      }
    }
LAB_00be0393:
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00bd8070(puVar1,&DAT_00cc9d44);
    }
    FUN_00bbf3d0(0xd,0x9e,0x3a,0,0);
    iVar2 = 0;
  }
  return iVar2;
}



// --- FUN_00be0420 @ 00be0420 (137 bytes) ---

undefined4 FUN_00be0420(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00bc13f0(0x14,".\\crypto\\asn1\\x_name.c",0x87);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_00bc73f0();
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_00bdad40();
      piVar1[2] = iVar2;
      if (iVar2 != 0) {
        piVar1[3] = 0;
        piVar1[4] = 0;
        piVar1[1] = 1;
        *param_1 = piVar1;
        return 1;
      }
    }
  }
  FUN_00bbf3d0(0xd,0xab,0x41,0,0);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_00bc7270(*piVar1);
    }
    FUN_00bc1370(piVar1);
  }
  return 0;
}



// --- FUN_00be04b0 @ 00be04b0 (73 bytes) ---

void FUN_00be04b0(int *param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 != (int *)0x0) && (puVar1 = (undefined4 *)*param_1, puVar1 != (undefined4 *)0x0)) {
    FUN_00bdab40(puVar1[2]);
    FUN_00bc7430(*puVar1,FUN_00be0570);
    if (puVar1[3] != 0) {
      FUN_00bc1370(puVar1[3]);
    }
    FUN_00bc1370(puVar1);
    *param_1 = 0;
  }
  return;
}



// --- FUN_00be0550 @ 00be0550 (18 bytes) ---

void FUN_00be0550(undefined4 param_1)

{
  FUN_00bdd420(&DAT_00cc9cac,param_1);
  return;
}



// --- FUN_00be0570 @ 00be0570 (18 bytes) ---

void FUN_00be0570(undefined4 param_1)

{
  FUN_00bd8070(param_1,&DAT_00cc9cac);
  return;
}



// --- FUN_00be0590 @ 00be0590 (14 bytes) ---

void FUN_00be0590(void)

{
  FUN_00bd8560(&DAT_00cc9cac);
  return;
}



// --- FUN_00be05a0 @ 00be05a0 (18 bytes) ---

void FUN_00be05a0(undefined4 param_1)

{
  FUN_00bdd420(&DAT_00cc9d44,param_1);
  return;
}



// --- FUN_00be05c0 @ 00be05c0 (18 bytes) ---

void FUN_00be05c0(undefined4 param_1)

{
  FUN_00bd8070(param_1,&DAT_00cc9d44);
  return;
}



// --- FUN_00be05f0 @ 00be05f0 (14 bytes) ---

void FUN_00be05f0(void)

{
  FUN_00bd8560(&DAT_00cc9d44);
  return;
}



// --- FUN_00be0600 @ 00be0600 (273 bytes) ---

bool FUN_00be0600(int *param_1,int param_2)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  uVar4 = FUN_00bd9100(*(undefined4 *)(param_2 + 4));
  if ((uVar4 & 0x2956) == 0) {
    iVar5 = FUN_00bcfc70(param_1,param_2);
    return iVar5 != 0;
  }
  piVar1 = param_1 + 2;
  param_1[1] = 0xc;
  iVar5 = FUN_00be14f0(piVar1,param_2);
  *param_1 = iVar5;
  if (iVar5 == -1) {
    return false;
  }
  pbVar8 = (byte *)*piVar1;
  while (((0 < iVar5 && (-1 < (char)*pbVar8)) && (iVar6 = _isspace((uint)*pbVar8), iVar6 != 0))) {
    iVar5 = iVar5 + -1;
    pbVar8 = pbVar8 + 1;
  }
  pbVar9 = pbVar8 + iVar5 + -1;
  while (((0 < iVar5 && (-1 < (char)*pbVar9)) && (iVar6 = _isspace((uint)*pbVar9), iVar6 != 0))) {
    iVar5 = iVar5 + -1;
    pbVar9 = pbVar9 + -1;
  }
  pbVar9 = (byte *)*piVar1;
  iVar6 = 0;
  if (0 < iVar5) {
    do {
      bVar3 = *pbVar8;
      if ((char)bVar3 < '\0') {
LAB_00be06f7:
        *pbVar9 = bVar3;
        pbVar8 = pbVar8 + 1;
        iVar6 = iVar6 + 1;
      }
      else {
        iVar7 = _isspace((uint)bVar3);
        if (iVar7 == 0) {
          iVar7 = _tolower((uint)*pbVar8);
          bVar3 = (byte)iVar7;
          goto LAB_00be06f7;
        }
        *pbVar9 = 0x20;
        do {
          pbVar2 = pbVar8 + 1;
          pbVar8 = pbVar8 + 1;
          iVar6 = iVar6 + 1;
          if ((char)*pbVar2 < '\0') break;
          iVar7 = _isspace((uint)*pbVar2);
        } while (iVar7 != 0);
      }
      pbVar9 = pbVar9 + 1;
    } while (iVar6 < iVar5);
  }
  *param_1 = (int)pbVar9 - param_1[2];
  return true;
}



// --- FUN_00be0720 @ 00be0720 (22 bytes) ---

void FUN_00be0720(undefined4 param_1,undefined4 param_2)

{
  FUN_00bda2d0(param_1,param_2,&DAT_00cc9d44);
  return;
}



// --- FUN_00be0740 @ 00be0740 (93 bytes) ---

int FUN_00be0740(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = param_1;
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = FUN_00bc7400(param_1);
  uVar2 = param_2;
  if (0 < iVar3) {
    do {
      param_1 = FUN_00bc7520(uVar1,iVar4);
      iVar3 = FUN_00bd9f80(&param_1,uVar2,&DAT_00cc9cdc,0xffffffff,0xffffffff);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar5 = iVar5 + iVar3;
      iVar4 = iVar4 + 1;
      iVar3 = FUN_00bc7400(uVar1);
    } while (iVar4 < iVar3);
  }
  return iVar5;
}



// --- FUN_00be07d0 @ 00be07d0 (370 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00be07d0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int local_c;
  int local_4;
  
  local_4 = 0xbe07da;
  uVar5 = 0;
  iVar7 = 0;
  local_c = -1;
  if (param_1[3] != 0) {
    FUN_00bc1370(param_1[3]);
    param_1[3] = 0;
  }
  iVar1 = FUN_00bc7400(*param_1);
  if (iVar1 == 0) {
    param_1[4] = 0;
    return 1;
  }
  iVar1 = FUN_00bc73f0();
  if (iVar1 != 0) {
    iVar6 = 0;
    iVar2 = FUN_00bc7400(*param_1);
    if (0 < iVar2) {
      do {
        puVar3 = (undefined4 *)FUN_00bc7520(*param_1,iVar6);
        if (puVar3[2] != local_c) {
          iVar7 = FUN_00bc73f0();
          if (iVar7 == 0) goto LAB_00be0925;
          iVar2 = FUN_00bc7480(iVar1,iVar7);
          if (iVar2 == 0) goto LAB_00be0925;
          local_c = puVar3[2];
        }
        puVar4 = (undefined4 *)FUN_00bd8560(&DAT_00cc9cac);
        uVar5 = FUN_00bd0230(*puVar3);
        *puVar4 = uVar5;
        iVar2 = FUN_00be0600(puVar4[1],puVar3[1]);
        if (iVar2 == 0) {
LAB_00be0917:
          FUN_00bd8070(puVar4,&DAT_00cc9cac);
          goto LAB_00be0925;
        }
        iVar2 = FUN_00bc7480(iVar7,puVar4);
        if (iVar2 == 0) goto LAB_00be0917;
        iVar6 = iVar6 + 1;
        iVar2 = FUN_00bc7400(*param_1);
      } while (iVar6 < iVar2);
    }
    uVar5 = FUN_00be0740(iVar1,0);
    param_1[4] = uVar5;
    local_4 = FUN_00bc13f0(uVar5,".\\crypto\\asn1\\x_name.c",0x16d);
    if (local_4 == 0) {
LAB_00be0925:
      uVar5 = 0;
    }
    else {
      param_1[3] = local_4;
      FUN_00be0740(iVar1,&local_4);
      uVar5 = 1;
    }
    FUN_00bc7430(iVar1,&LAB_00be07b0);
  }
  return uVar5;
}



// --- FUN_00be0950 @ 00be0950 (320 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00be0950(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_4 = 0xbe095a;
  local_c = 0;
  iVar4 = 0;
  local_8 = -1;
  local_c = FUN_00bc73f0();
  if (local_c != 0) {
    iVar5 = 0;
    iVar1 = FUN_00bc7400(*param_1);
    if (0 < iVar1) {
      do {
        iVar1 = FUN_00bc7520(*param_1,iVar5);
        if (*(int *)(iVar1 + 8) != local_8) {
          iVar4 = FUN_00bc73f0();
          if ((iVar4 == 0) || (iVar2 = FUN_00bc7480(local_c,iVar4), iVar2 == 0)) goto LAB_00be0a65;
          local_8 = *(int *)(iVar1 + 8);
        }
        iVar1 = FUN_00bc7480(iVar4,iVar1);
        if (iVar1 == 0) goto LAB_00be0a65;
        iVar5 = iVar5 + 1;
        iVar1 = FUN_00bc7400(*param_1);
      } while (iVar5 < iVar1);
    }
    uVar3 = FUN_00bd9f80(&local_c,0,&DAT_00cc9d0c,0xffffffff,0xffffffff);
    iVar4 = FUN_00bdab80(param_1[2],uVar3);
    if (iVar4 != 0) {
      local_4 = *(undefined4 *)(param_1[2] + 4);
      FUN_00bd9f80(&local_c,&local_4,&DAT_00cc9d0c,0xffffffff,0xffffffff);
      FUN_00bc7430(local_c,&LAB_00be07a0);
      param_1[1] = 0;
      return uVar3;
    }
  }
LAB_00be0a65:
  FUN_00bc7430(local_c,&LAB_00be07a0);
  FUN_00bbf3d0(0xd,0xcb,0x41,0,0);
  return 0xffffffff;
}



// --- FUN_00be0bc0 @ 00be0bc0 (6 bytes) ---

undefined * FUN_00be0bc0(void)

{
  return &DAT_00cc9f18;
}



// --- FUN_00be0c10 @ 00be0c10 (368 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

char FUN_00be0c10(int *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_18 [5];
  undefined4 uStack_4;
  
  piVar1 = param_1;
  uStack_4 = 0xbe0c1a;
  local_18[0] = param_3;
  iVar2 = FUN_00bc7350(*(undefined4 *)(*param_1 + 0x14));
  if (iVar2 == 0) {
    FUN_00bc0fb0(9,6,".\\crypto\\asn1\\x_crl.c",0x1c7);
    FUN_00bc74f0(*(undefined4 *)(*param_1 + 0x14));
    FUN_00bc0fb0(10,6,".\\crypto\\asn1\\x_crl.c",0x1c9);
  }
  iVar2 = FUN_00bc7250(*(undefined4 *)(*param_1 + 0x14),local_18);
  if (iVar2 < 0) {
    return '\0';
  }
  iVar3 = FUN_00bc7400(*(undefined4 *)(*param_1 + 0x14));
  param_1 = (int *)iVar2;
  if (iVar2 < iVar3) {
    do {
      puVar4 = (undefined4 *)FUN_00bc7520(*(undefined4 *)(*piVar1 + 0x14),param_1);
      iVar2 = FUN_00bd2630(*puVar4,param_3);
      if (iVar2 != 0) {
        return '\0';
      }
      if (puVar4[3] == 0) {
        if ((param_4 == 0) ||
           (iVar2 = FUN_00bdd650(param_4,*(undefined4 *)(*piVar1 + 8)), iVar2 == 0)) {
LAB_00be0cf2:
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = puVar4;
          }
          return (puVar4[4] == 8) + '\x01';
        }
      }
      else {
        iVar2 = param_4;
        if (param_4 == 0) {
          iVar2 = *(int *)(*piVar1 + 8);
        }
        iVar6 = 0;
        iVar3 = FUN_00bc7400(puVar4[3]);
        if (0 < iVar3) {
          do {
            piVar5 = (int *)FUN_00bc7520(puVar4[3],iVar6);
            if ((*piVar5 == 4) && (iVar3 = FUN_00bdd650(iVar2,piVar5[1]), iVar3 == 0))
            goto LAB_00be0cf2;
            iVar6 = iVar6 + 1;
            iVar3 = FUN_00bc7400(puVar4[3]);
          } while (iVar6 < iVar3);
        }
      }
      param_1 = (int *)((int)param_1 + 1);
      iVar2 = FUN_00bc7400(*(undefined4 *)(*piVar1 + 0x14));
    } while ((int)param_1 < iVar2);
  }
  return '\0';
}



// --- FUN_00be0fd0 @ 00be0fd0 (364 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00be0fd0(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int local_8;
  
  piVar2 = param_1;
  iVar8 = 0;
  local_8 = 0;
  uVar1 = *(undefined4 *)(*param_1 + 0x14);
  iVar3 = FUN_00bc7400(uVar1);
  if (0 < iVar3) {
    while( true ) {
      iVar3 = FUN_00bc7520(uVar1,iVar8);
      iVar4 = FUN_00bddb80(iVar3,0x303,&param_1,0);
      if (iVar4 == 0) break;
      if (piVar2[0x10] == 0) {
        iVar5 = FUN_00bc73f0();
        piVar2[0x10] = iVar5;
        if (iVar5 == 0) {
          return 0;
        }
      }
      iVar5 = FUN_00bc7480(piVar2[0x10],iVar4);
      local_8 = iVar4;
      if (iVar5 == 0) {
        return 0;
      }
LAB_00be106f:
      *(int *)(iVar3 + 0xc) = local_8;
      iVar4 = FUN_00bddb80(iVar3,0x8d,&param_1,0);
      if (iVar4 == 0) {
        if (param_1 != (int *)0xffffffff) goto LAB_00be102d;
        *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
      }
      else {
        uVar6 = FUN_00bdd580(iVar4);
        *(undefined4 *)(iVar3 + 0x10) = uVar6;
        FUN_00bd23b0(iVar4);
      }
      uVar6 = *(undefined4 *)(iVar3 + 8);
      param_1 = (int *)0x0;
      iVar3 = FUN_00bc7400(uVar6);
      if ((int)param_1 < iVar3) {
        do {
          puVar7 = (undefined4 *)FUN_00bc7520(uVar6,param_1);
          if ((0 < (int)puVar7[1]) && (iVar3 = FUN_00bcc2f0(*puVar7), iVar3 != 0x303)) {
            piVar2[4] = piVar2[4] | 0x200;
            break;
          }
          param_1 = (int *)((int)param_1 + 1);
          iVar3 = FUN_00bc7400(uVar6);
        } while ((int)param_1 < iVar3);
      }
      iVar8 = iVar8 + 1;
      iVar3 = FUN_00bc7400(uVar1);
      if (iVar3 <= iVar8) {
        return 1;
      }
    }
    if (param_1 == (int *)0xffffffff) goto LAB_00be106f;
LAB_00be102d:
    piVar2[4] = piVar2[4] | 0x80;
  }
  return 1;
}



// --- FUN_00be11d0 @ 00be11d0 (782 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

char * FUN_00be11d0(undefined4 *param_1,char *param_2,size_t param_3)

{
  char cVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  char *_Src;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  char *pcVar15;
  size_t _Size;
  int local_78;
  int local_74;
  int local_70;
  uint local_60 [4];
  char local_50 [76];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe11da;
  local_78 = 0;
  if (param_2 == (char *)0x0) {
    local_78 = FUN_00bdad40();
    if ((local_78 == 0) || (iVar5 = FUN_00bdab80(local_78,200), iVar5 == 0)) {
LAB_00be14a4:
      FUN_00bbf3d0(0xb,0x74,0x41,0,0);
      if (local_78 != 0) {
        FUN_00bdab40(local_78);
      }
      return (char *)0x0;
    }
    param_3 = 200;
    **(undefined1 **)(local_78 + 4) = 0;
  }
  if (param_1 == (undefined4 *)0x0) {
    if (local_78 != 0) {
      param_2 = *(char **)(local_78 + 4);
      FUN_00bc1370(local_78);
    }
    _strncpy(param_2,"NO X509_NAME",param_3);
    param_2[param_3 - 1] = '\0';
    return param_2;
  }
  local_70 = 0;
  iVar12 = 0;
  local_74 = 0;
  iVar5 = FUN_00bc7400(*param_1);
  if (0 < iVar5) {
    do {
      puVar6 = (undefined4 *)FUN_00bc7520(*param_1,local_74);
      iVar5 = FUN_00bcc2f0(*puVar6);
      if ((iVar5 == 0) || (_Src = (char *)FUN_00bcc290(iVar5), _Src == (char *)0x0)) {
        FUN_00bcfbd0(local_50,0x50,*puVar6);
        _Src = local_50;
      }
      pcVar15 = _Src;
      do {
        cVar1 = *pcVar15;
        pcVar15 = pcVar15 + 1;
      } while (cVar1 != '\0');
      puVar3 = (uint *)puVar6[1];
      _Size = (int)pcVar15 - (int)(_Src + 1);
      uVar4 = *puVar3;
      uVar10 = puVar3[2];
      if (puVar3[1] == 0x1b) {
        uVar7 = uVar4 & 0x80000003;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
        }
        if (uVar7 != 0) goto LAB_00be135f;
        local_60[2] = 0;
        uVar9 = 0;
        local_60[1] = 0;
        local_60[0] = 0;
        uVar7 = 0;
        uVar11 = 0;
        uVar13 = 0;
        if (0 < (int)uVar4) {
          do {
            if (*(char *)(uVar9 + uVar10) != '\0') {
              local_60[uVar9 & 3] = 1;
            }
            uVar9 = uVar9 + 1;
            uVar7 = local_60[0];
            uVar11 = local_60[2];
            uVar13 = local_60[1];
          } while ((int)uVar9 < (int)uVar4);
        }
        local_60[3] = 1;
        local_60[2] = uVar7 | uVar13 | uVar11;
        if (local_60[2] != 0) goto LAB_00be1367;
        local_60[1] = local_60[2];
        local_60[0] = local_60[2];
      }
      else {
LAB_00be135f:
        local_60[3] = 1;
LAB_00be1367:
        local_60[0] = 1;
        local_60[1] = 1;
        local_60[2] = 1;
      }
      local_60[3] = 1;
      uVar7 = 0;
      iVar5 = 0;
      iVar12 = iVar5;
      if (0 < (int)uVar4) {
        do {
          iVar5 = iVar12;
          if (local_60[uVar7 & 3] != 0) {
            bVar2 = *(byte *)(uVar7 + uVar10);
            iVar5 = iVar12 + 1;
            if ((bVar2 < 0x20) || (0x7e < bVar2)) {
              iVar5 = iVar12 + 4;
            }
          }
          uVar7 = uVar7 + 1;
          iVar12 = iVar5;
        } while ((int)uVar7 < (int)uVar4);
      }
      iVar5 = local_70 + 2 + iVar5 + _Size;
      local_60[0] = local_60[2];
      local_60[1] = local_60[2];
      if (local_78 == 0) {
        pcVar15 = param_2;
        if ((int)(param_3 - 1) < iVar5) goto LAB_00be14d8;
      }
      else {
        iVar12 = FUN_00bdab80(local_78,iVar5 + 1);
        if (iVar12 == 0) goto LAB_00be14a4;
        pcVar15 = *(char **)(local_78 + 4);
      }
      pcVar15 = pcVar15 + local_70;
      *pcVar15 = '/';
      pcVar15 = pcVar15 + 1;
      _memcpy(pcVar15,_Src,_Size);
      uVar10 = 0;
      pcVar15[_Size] = '=';
      pbVar14 = (byte *)(pcVar15 + _Size + 1);
      iVar12 = *(int *)(puVar6[1] + 8);
      if (0 < (int)uVar4) {
        do {
          if (local_60[uVar10 & 3] != 0) {
            bVar2 = *(byte *)(uVar10 + iVar12);
            uVar7 = (uint)bVar2;
            if (uVar7 - 0x20 < 0x5f) {
              *pbVar14 = bVar2;
              pbVar14 = pbVar14 + 1;
            }
            else {
              pbVar14[0] = 0x5c;
              pbVar14[1] = 0x78;
              pbVar14[2] = "0123456789ABCDEF"[(int)uVar7 >> 4];
              pbVar14[3] = "0123456789ABCDEF"[uVar7 & 0xf];
              pbVar14 = pbVar14 + 4;
            }
          }
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < (int)uVar4);
      }
      *pbVar14 = 0;
      iVar12 = local_74 + 1;
      iVar8 = FUN_00bc7400(*param_1);
      local_74 = iVar12;
      local_70 = iVar5;
    } while (iVar12 < iVar8);
  }
  local_74 = iVar12;
  if (local_78 != 0) {
    param_2 = *(char **)(local_78 + 4);
    FUN_00bc1370(local_78);
  }
LAB_00be14d8:
  if (local_74 == 0) {
    *param_2 = '\0';
  }
  return param_2;
}



