// === GrandFantasia.exe FULL DECOMPILE batch_0781.c (funcs 31201..31240 / 52225) ===

// --- FUN_00be14f0 @ 00be14f0 (120 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00be14f0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int *local_14;
  int local_10 [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xbe14fa;
  local_14 = local_10;
  if (((param_2 == (undefined4 *)0x0) || (0x1e < (uint)param_2[1])) ||
     ((int)(char)(&DAT_00cca264)[param_2[1]] == 0xffffffff)) {
    iVar1 = -1;
  }
  else {
    local_8 = 0;
    local_10[0] = 0;
    iVar1 = FUN_00be9a40(&local_14,param_2[2],*param_2,
                         (int)(char)(&DAT_00cca264)[param_2[1]] | 0x1000,0x2000);
    if (-1 < iVar1) {
      *param_1 = local_8;
      return local_10[0];
    }
  }
  return iVar1;
}



// --- FUN_00be1570 @ 00be1570 (56 bytes) ---

void FUN_00be1570(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (param_4 == 0) {
    FUN_00bdb970(param_1,param_2,param_3);
    return;
  }
  FUN_00be1a50(&LAB_00be1f60,param_1,param_2,param_3,param_4);
  return;
}



// --- FUN_00be15b0 @ 00be15b0 (398 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00be15b0(byte *param_1,int param_2,uint param_3,byte param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint local_1c;
  byte *local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  undefined1 local_8 [4];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe15ba;
  local_18 = param_1 + param_2;
  iVar6 = 0;
  if (param_1 != local_18) {
    local_c = param_3 & 7;
    pbVar4 = param_1;
    do {
      if ((pbVar4 == param_1) && ((param_4 & 1) != 0)) {
        bVar3 = 0x20;
      }
      else {
        bVar3 = 0;
      }
      switch(local_c) {
      case 0:
        iVar1 = FUN_00be95d0(pbVar4,param_2,&local_1c);
        if (iVar1 < 0) {
          return -1;
        }
        pbVar4 = pbVar4 + iVar1;
        break;
      case 1:
        local_1c = (uint)*pbVar4;
        pbVar4 = pbVar4 + 1;
        break;
      case 2:
        local_1c = (uint)CONCAT11(*pbVar4,pbVar4[1]);
        pbVar4 = pbVar4 + 2;
        break;
      default:
        goto switchD_00be1601_caseD_3;
      case 4:
        local_1c = (uint)*pbVar4 << 0x18 | (uint)pbVar4[1] << 0x10 | (uint)pbVar4[2] << 8 |
                   (uint)pbVar4[3];
        pbVar4 = pbVar4 + 4;
      }
      if ((pbVar4 == local_18) && ((param_4 & 1) != 0)) {
        bVar3 = 0x40;
      }
      if ((param_3 & 8) == 0) {
        iVar1 = FUN_00be1830(local_1c,bVar3 | param_4,param_5,param_6,param_7);
        if (iVar1 < 0) {
switchD_00be1601_caseD_3:
          return -1;
        }
        iVar6 = iVar6 + iVar1;
      }
      else {
        iVar1 = FUN_00be9890(local_8,6,local_1c);
        iVar5 = 0;
        local_14 = iVar1;
        if (0 < iVar1) {
          local_10 = CONCAT31((int3)((uint)iVar1 >> 8),bVar3 | param_4);
          do {
            iVar2 = FUN_00be1830(local_8[iVar5],local_10,param_5,param_6,param_7);
            if (iVar2 < 0) {
              return -1;
            }
            iVar6 = iVar6 + iVar2;
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar1);
        }
      }
    } while (pbVar4 != local_18);
  }
  return iVar6;
}



// --- FUN_00be1760 @ 00be1760 (207 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00be1760(uint param_1,code *param_2,undefined4 param_3,undefined4 *param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_8;
  undefined4 *puStack_4;
  
  uVar2 = param_3;
  pcVar1 = param_2;
  puStack_4 = (undefined4 *)0xbe176a;
  iVar3 = (*param_2)(param_3,&DAT_00c48ec8,1);
  if (iVar3 != 0) {
    if ((param_1 & 0x200) != 0) {
      uStack_8 = param_4[1];
      puStack_4 = param_4;
      uVar4 = FUN_00bd2610(&uStack_8,0);
      iVar3 = FUN_00bc13f0(uVar4,".\\crypto\\asn1\\a_strex.c",0x119);
      if (iVar3 != 0) {
        param_2 = (code *)iVar3;
        FUN_00bd2610(&uStack_8,&param_2);
        iVar5 = FUN_00be19a0(pcVar1,uVar2,iVar3,uVar4);
        FUN_00bc1370(iVar3);
        if (-1 < iVar5) {
          return iVar5 + 1;
        }
      }
      return -1;
    }
    iVar3 = FUN_00be19a0(pcVar1,uVar2,param_4[2],*param_4);
    if (-1 < iVar3) {
      return iVar3 + 1;
    }
  }
  return -1;
}



// --- FUN_00be1830 @ 00be1830 (355 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00be1830(uint param_1,byte param_2,undefined1 *param_3,code *param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 local_c [8];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe183a;
  if (0xffff < param_1) {
    FUN_00bc3540(local_c,0xb,"\\W%08lX",param_1);
    iVar2 = (*param_4)(param_5,local_c,10);
    return (-(uint)(iVar2 != 0) & 0xb) - 1;
  }
  if (0xff < param_1) {
    FUN_00bc3540(local_c,0xb,"\\U%04lX",param_1);
    iVar2 = (*param_4)(param_5,local_c,6);
    return (-(uint)(iVar2 != 0) & 7) - 1;
  }
  if ((byte)param_1 < 0x80) {
    bVar1 = (&DAT_00cca1d0)[param_1 & 0xff] & param_2;
  }
  else {
    bVar1 = param_2 & 4;
  }
  if ((bVar1 & 0x61) == 0) {
    if ((bVar1 & 6) != 0) {
      FUN_00bc3540(local_c,0xb,"\\%02X",param_1 & 0xff);
      iVar2 = (*param_4)(param_5,local_c,3);
      return (-(uint)(iVar2 != 0) & 4) - 1;
    }
    if (((byte)param_1 == 0x5c) && ((param_2 & 0xf) != 0)) {
      uVar4 = 2;
      puVar3 = (undefined4 *)&DAT_00c56a40;
      goto LAB_00be192a;
    }
  }
  else {
    if ((bVar1 & 8) == 0) {
      iVar2 = (*param_4)(param_5,&DAT_00c56a08,1);
      if (iVar2 == 0) {
        return -1;
      }
      uVar4 = 1;
      puVar3 = &param_1;
LAB_00be192a:
      iVar2 = (*param_4)(param_5,puVar3,uVar4);
      return (-(uint)(iVar2 != 0) & 3) - 1;
    }
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = 1;
    }
  }
  iVar2 = (*param_4)(param_5,&param_1,1);
  return (-(uint)(iVar2 != 0) & 2) - 1;
}



// --- FUN_00be19a0 @ 00be19a0 (106 bytes) ---

int FUN_00be19a0(code *param_1,int param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  
  iVar3 = param_4;
  iVar2 = param_2;
  if ((param_2 != 0) && (pbVar1 = param_3 + param_4, pbVar5 = param_3, param_3 != pbVar1)) {
    do {
      param_2._0_2_ = CONCAT11("0123456789ABCDEF"[*pbVar5 & 0xf],"0123456789ABCDEF"[*pbVar5 >> 4]);
      iVar4 = (*param_1)(iVar2,&param_2,2);
      if (iVar4 == 0) {
        return -1;
      }
      pbVar5 = pbVar5 + 1;
    } while (pbVar5 != pbVar1);
  }
  return iVar3 * 2;
}



// --- FUN_00be1a10 @ 00be1a10 (61 bytes) ---

undefined4 FUN_00be1a10(code *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      iVar1 = (*param_1)(param_2,&DAT_00c538ac,1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  return 1;
}



// --- FUN_00be1a50 @ 00be1a50 (907 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00be1a50(code *param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int local_84;
  int local_80;
  undefined *local_7c;
  undefined2 *local_78;
  int local_74;
  undefined *local_70;
  int local_6c;
  int local_68;
  char acStack_50 [76];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe1a5a;
  iVar12 = param_4;
  if (param_4 < 0) {
    iVar12 = 0;
  }
  local_68 = -1;
  iVar2 = FUN_00be1a10(param_1,param_2,iVar12);
  if (iVar2 == 0) {
    return -1;
  }
  uVar3 = param_5 & 0xf0000;
  if (uVar3 < 0x30001) {
    if (uVar3 == 0x30000) {
      local_78 = (undefined2 *)&DAT_00c93e68;
      local_80 = 2;
      param_4 = 0;
    }
    else {
      if (uVar3 == 0x10000) {
        local_78 = (undefined2 *)&DAT_00c53e38;
        local_80 = 1;
        local_7c = &DAT_00c5f6a8;
        local_84 = 1;
        param_4 = 0;
        goto LAB_00be1b5f;
      }
      if (uVar3 != 0x20000) {
        return -1;
      }
      local_78 = (undefined2 *)&DAT_00c53974;
      local_80 = 2;
      param_4 = 0;
    }
  }
  else {
    if (uVar3 != 0x40000) {
      return -1;
    }
    local_78 = &DAT_00c455b4;
    local_80 = 1;
    param_4 = iVar12;
  }
  local_7c = &DAT_00cca2b4;
  local_84 = 3;
LAB_00be1b5f:
  if ((param_5 & 0x800000) == 0) {
    local_70 = &DAT_00c56ea0;
    local_74 = 1;
  }
  else {
    local_70 = &DAT_00c5333c;
    local_74 = 3;
  }
  uVar3 = param_5 & 0x600000;
  iVar2 = FUN_00bdda90(param_3);
  local_6c = 0;
  if (0 < iVar2) {
    iVar11 = iVar2;
    do {
      iVar11 = iVar11 + -1;
      iVar4 = local_6c;
      if ((param_5 & 0x100000) != 0) {
        iVar4 = iVar11;
      }
      iVar4 = FUN_00bddab0(param_3,iVar4);
      if (local_68 != -1) {
        if (local_68 == *(int *)(iVar4 + 8)) {
          iVar5 = (*param_1)(param_2,local_7c,local_84);
          if (iVar5 == 0) {
            return -1;
          }
          iVar12 = iVar12 + local_84;
        }
        else {
          iVar5 = (*param_1)(param_2,local_78,local_80);
          if (iVar5 == 0) {
            return -1;
          }
          iVar5 = FUN_00be1a10(param_1,param_2,param_4);
          if (iVar5 == 0) {
            return -1;
          }
          iVar12 = iVar12 + param_4 + local_80;
        }
      }
      local_68 = *(int *)(iVar4 + 8);
      uVar6 = FUN_00be3490(iVar4);
      uVar7 = FUN_00bdd750(iVar4);
      iVar4 = FUN_00bcc2f0(uVar6);
      if (uVar3 != 0x600000) {
        if ((uVar3 == 0x400000) || (iVar4 == 0)) {
          FUN_00bcc350(acStack_50,0x50,uVar6,1);
          pcVar8 = acStack_50;
LAB_00be1cd4:
          iVar5 = 0;
        }
        else if (uVar3 == 0) {
          iVar5 = 10;
          pcVar8 = (char *)FUN_00bcc290(iVar4);
        }
        else {
          if (uVar3 != 0x200000) {
            pcVar8 = "";
            goto LAB_00be1cd4;
          }
          iVar5 = 0x19;
          pcVar8 = (char *)FUN_00bcc1d0(iVar4);
        }
        pcVar13 = pcVar8;
        do {
          cVar1 = *pcVar13;
          pcVar13 = pcVar13 + 1;
        } while (cVar1 != '\0');
        iVar14 = (int)pcVar13 - (int)(pcVar8 + 1);
        iVar9 = (*param_1)(param_2,pcVar8,iVar14);
        if (iVar9 == 0) {
          return -1;
        }
        if ((iVar14 < iVar5) && ((param_5 & 0x2000000) != 0)) {
          iVar9 = FUN_00be1a10(param_1,param_2,iVar5 - iVar14);
          if (iVar9 == 0) {
            return -1;
          }
          iVar12 = iVar12 + (iVar5 - iVar14);
        }
        iVar5 = (*param_1)(param_2,local_70,local_74);
        if (iVar5 == 0) {
          return -1;
        }
        iVar12 = iVar12 + local_74 + iVar14;
      }
      if ((iVar4 == 0) && ((param_5 & 0x1000000) != 0)) {
        uVar10 = 0x80;
      }
      else {
        uVar10 = 0;
      }
      iVar4 = FUN_00be1de0(param_1,param_2,uVar10 | param_5,uVar7);
      if (iVar4 < 0) {
        return -1;
      }
      iVar12 = iVar12 + iVar4;
      local_6c = local_6c + 1;
    } while (local_6c < iVar2);
  }
  return iVar12;
}



// --- FUN_00be1de0 @ 00be1de0 (381 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00be1de0(code *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  char local_5;
  int local_4;
  
  uVar3 = param_3;
  cVar2 = (char)param_3;
  local_4 = param_4[1];
  iVar6 = 0;
  local_5 = '\0';
  param_3 = param_3 & 0xffffff0f;
  if ((uVar3 & 0x40) != 0) {
    pcVar4 = (char *)FUN_00be9a10(local_4);
    pcVar7 = pcVar4;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    iVar6 = (*param_1)(param_2,pcVar4,(int)pcVar7 - (int)(pcVar4 + 1));
    if (iVar6 == 0) {
      return -1;
    }
    iVar6 = (*param_1)(param_2,&DAT_00c75fa4,1);
    if (iVar6 == 0) {
      return -1;
    }
    iVar6 = ((int)pcVar7 - (int)(pcVar4 + 1)) + 1;
  }
  if (cVar2 < '\0') {
LAB_00be1f43:
    iVar5 = FUN_00be1760(uVar3,param_1,param_2,param_4);
    if (iVar5 < 0) {
      return -1;
    }
    return iVar5 + iVar6;
  }
  if ((uVar3 & 0x20) == 0) {
    if ((local_4 - 1U < 0x1e) && (uVar8 = (uint)(char)(&DAT_00cca264)[local_4], uVar8 != 0xffffffff)
       ) goto LAB_00be1e9d;
    if ((uVar3 & 0x100) != 0) goto LAB_00be1f43;
  }
  uVar8 = 1;
LAB_00be1e9d:
  if ((uVar3 & 0x10) != 0) {
    if (uVar8 == 0) {
      uVar8 = 1;
    }
    else {
      uVar8 = uVar8 | 8;
    }
  }
  iVar5 = FUN_00be15b0(param_4[2],*param_4,uVar8,param_3,&local_5,param_1,0);
  if (-1 < iVar5) {
    iVar6 = iVar6 + iVar5;
    if (local_5 != '\0') {
      iVar6 = iVar6 + 2;
    }
    if ((param_2 == 0) ||
       ((((local_5 == '\0' || (iVar5 = (*param_1)(param_2,&DAT_00cb18b0,1), iVar5 != 0)) &&
         (iVar5 = FUN_00be15b0(param_4[2],*param_4,uVar8,param_3,0,param_1,param_2), -1 < iVar5)) &&
        ((local_5 == '\0' || (iVar5 = (*param_1)(param_2,&DAT_00cb18b0,1), iVar5 != 0)))))) {
      return iVar6;
    }
  }
  return -1;
}



// --- FUN_00be1f90 @ 00be1f90 (1649 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

uint FUN_00be1f90(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 *param_6,undefined4 param_7,int param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int local_128;
  uint local_120;
  uint local_11c;
  int local_114;
  int local_10c;
  uint local_108;
  int local_104 [32];
  int aiStack_84 [32];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe1f9a;
  local_108 = 0;
  local_128 = 0;
  if ((*(byte *)*param_6 & 1) == 0) {
    FUN_00bbf3d0(3,0x76,0x66,0,0);
    return 0;
  }
  iVar2 = FUN_00bc00d0(param_3);
  iVar3 = FUN_00bc00d0(param_5);
  if ((iVar2 == 0) && (iVar3 == 0)) {
    uVar4 = FUN_00bc0250(param_1,1);
    return uVar4;
  }
  local_114 = iVar3;
  if (iVar3 < iVar2) {
    local_114 = iVar2;
  }
  FUN_00bc4b70(param_7);
  iVar5 = FUN_00bc4a90(param_7);
  iVar6 = FUN_00bc4a90(param_7);
  iVar7 = FUN_00bc4a90(param_7);
  aiStack_84[1] = iVar7;
  local_104[1] = FUN_00bc4a90(param_7);
  if ((((iVar5 == 0) || (iVar6 == 0)) || (iVar7 == 0)) || (local_104[1] == 0)) {
LAB_00be25d4:
    if (param_8 != 0) goto LAB_00be25ef;
  }
  else {
    if (param_8 != 0) {
      local_128 = param_8;
LAB_00be20c8:
      if (iVar2 < 0x2a0) {
        if (iVar2 < 0xf0) {
          if (iVar2 < 0x50) {
            local_120 = (uint)(0x17 < iVar2) * 2 + 1;
          }
          else {
            local_120 = 4;
          }
        }
        else {
          local_120 = 5;
        }
      }
      else {
        local_120 = 6;
      }
      if (iVar3 < 0x2a0) {
        if (iVar3 < 0xf0) {
          if (iVar3 < 0x50) {
            local_11c = (uint)(0x17 < iVar3) * 2 + 1;
          }
          else {
            local_11c = 4;
          }
        }
        else {
          local_11c = 5;
        }
      }
      else {
        local_11c = 6;
      }
      if (((*(int *)(param_2 + 0xc) == 0) && (iVar2 = FUN_00bc02b0(param_2,param_6), iVar2 < 0)) ||
         (iVar2 = FUN_00bc8a30(0,iVar7,param_2,param_6,param_7), param_2 = iVar7, iVar2 != 0)) {
        if (*(int *)(param_2 + 4) == 0) {
          FUN_00bc0250(param_1,0);
          local_108 = 1;
        }
        else {
          iVar2 = FUN_00bc9560(iVar7,param_2,local_128 + 4,local_128,param_7);
          if (iVar2 != 0) {
            if (1 < local_120) {
              iVar2 = FUN_00bc9560(iVar5,iVar7,iVar7,local_128,param_7);
              if (iVar2 == 0) goto LAB_00be25d4;
              iVar3 = 1 << ((char)local_120 - 1U & 0x1f);
              iVar2 = 1;
              if (1 < iVar3) {
                do {
                  iVar7 = FUN_00bc4a90(param_7);
                  aiStack_84[iVar2 + 1] = iVar7;
                  if ((iVar7 == 0) ||
                     (iVar7 = FUN_00bc9560(iVar7,aiStack_84[iVar2],iVar5,local_128,param_7),
                     iVar7 == 0)) goto LAB_00be25d4;
                  iVar2 = iVar2 + 1;
                } while (iVar2 < iVar3);
              }
            }
            if (((*(int *)(param_4 + 0xc) == 0) &&
                (iVar3 = FUN_00bc02b0(param_4,param_6), iVar2 = local_104[1], iVar3 < 0)) ||
               (iVar2 = local_104[1], iVar3 = FUN_00bc8a30(0,local_104[1],param_4,param_6,param_7),
               param_4 = iVar2, iVar3 != 0)) {
              if (*(int *)(param_4 + 4) == 0) {
                FUN_00bc0250(param_1,0);
                local_108 = 1;
              }
              else {
                iVar3 = FUN_00bc9560(iVar2,param_4,local_128 + 4,local_128,param_7);
                if (iVar3 != 0) {
                  if (1 < local_11c) {
                    iVar2 = FUN_00bc9560(iVar5,iVar2,iVar2,local_128,param_7);
                    if (iVar2 == 0) goto LAB_00be25d4;
                    iVar3 = 1 << ((char)local_11c - 1U & 0x1f);
                    iVar2 = 1;
                    if (1 < iVar3) {
                      do {
                        iVar7 = FUN_00bc4a90(param_7);
                        local_104[iVar2 + 1] = iVar7;
                        if ((iVar7 == 0) ||
                           (iVar7 = FUN_00bc9560(iVar7,local_104[iVar2],iVar5,local_128,param_7),
                           iVar7 == 0)) goto LAB_00be25d4;
                        iVar2 = iVar2 + 1;
                      } while (iVar2 < iVar3);
                    }
                  }
                  iVar3 = 0;
                  iVar5 = 0;
                  bVar1 = true;
                  local_10c = 0;
                  iVar2 = 0;
                  local_104[0] = 0;
                  uVar8 = FUN_00bc02f0(local_128 + 4,local_128,param_7);
                  iVar7 = FUN_00bc9560(iVar6,uVar8);
                  if (iVar7 != 0) {
                    iVar7 = local_114 + -1;
                    if (-1 < iVar7) {
                      local_114 = local_114 + -2;
                      do {
                        if ((!bVar1) &&
                           (iVar9 = FUN_00bc9560(iVar6,iVar6,iVar6,local_128,param_7), iVar9 == 0))
                        goto LAB_00be25d4;
                        if ((iVar2 == 0) && (iVar9 = FUN_00bbffc0(param_3,iVar7), iVar9 != 0)) {
                          local_10c = (2 - local_11c) + (local_11c - local_120) + local_114;
                          iVar2 = FUN_00bbffc0(param_3,local_10c);
                          while (iVar2 == 0) {
                            local_10c = local_10c + 1;
                            iVar2 = FUN_00bbffc0(param_3,local_10c);
                          }
                          iVar2 = 1;
                          for (iVar9 = local_114; local_10c <= iVar9; iVar9 = iVar9 + -1) {
                            iVar2 = iVar2 * 2;
                            iVar5 = FUN_00bbffc0(param_3,iVar9);
                            if (iVar5 != 0) {
                              iVar2 = iVar2 + 1;
                            }
                            iVar5 = local_104[0];
                          }
                        }
                        if ((iVar3 == 0) && (iVar9 = FUN_00bbffc0(param_5,iVar7), iVar9 != 0)) {
                          iVar5 = (2 - local_11c) + local_114;
                          local_104[0] = iVar5;
                          iVar3 = FUN_00bbffc0(param_5,iVar5);
                          iVar9 = local_104[0];
                          while (iVar3 == 0) {
                            iVar5 = iVar5 + 1;
                            iVar3 = FUN_00bbffc0(param_5,iVar5);
                            iVar9 = iVar5;
                          }
                          iVar3 = 1;
                          local_104[0] = iVar9;
                          for (iVar10 = local_114; iVar5 <= iVar10; iVar10 = iVar10 + -1) {
                            iVar3 = iVar3 * 2;
                            iVar9 = FUN_00bbffc0(param_5,iVar10);
                            if (iVar9 != 0) {
                              iVar3 = iVar3 + 1;
                            }
                          }
                        }
                        if ((iVar2 != 0) && (iVar7 == local_10c)) {
                          iVar2 = FUN_00bc9560(iVar6,iVar6,aiStack_84[(iVar2 >> 1) + 1],local_128,
                                               param_7);
                          if (iVar2 == 0) goto LAB_00be25d4;
                          iVar2 = 0;
                          bVar1 = false;
                        }
                        if ((iVar3 != 0) && (iVar7 == iVar5)) {
                          iVar3 = FUN_00bc9560(iVar6,iVar6,local_104[(iVar3 >> 1) + 1],local_128,
                                               param_7);
                          if (iVar3 == 0) goto LAB_00be25d4;
                          iVar3 = 0;
                          bVar1 = false;
                        }
                        local_114 = local_114 + -1;
                        iVar7 = iVar7 + -1;
                      } while (-1 < iVar7);
                    }
                    iVar2 = FUN_00bc9280(param_1,iVar6,local_128,param_7);
                    local_108 = (uint)(iVar2 != 0);
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_00be25d4;
    }
    local_128 = FUN_00bc8f80();
    if (local_128 == 0) goto LAB_00be25ef;
    iVar9 = FUN_00bc8fe0(local_128,param_6,param_7);
    if (iVar9 != 0) goto LAB_00be20c8;
  }
  if (local_128 != 0) {
    FUN_00bc8f40(local_128);
  }
LAB_00be25ef:
  FUN_00bc4a20(param_7);
  return local_108;
}



// --- FUN_00be2610 @ 00be2610 (64 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00be2610(undefined4 param_1)

{
  int local_c [2];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe261a;
  if (DAT_00d7e038 == 0) {
    DAT_00d7e038 = FUN_00bea7d0();
  }
  (**(code **)(DAT_00d7e038 + 8))(local_c);
  uStack_4 = param_1;
  (**(code **)(local_c[0] + 0x10))(local_c);
  return;
}



// --- FUN_00be26c0 @ 00be26c0 (122 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00be26c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_c [8];
  int iStack_4;
  
  iStack_4 = 0xbe26ca;
  if (param_1 == 0) {
    iVar1 = FUN_00beae90(0,param_2,param_3);
    if (iVar1 == 0) {
      FUN_00bbf3d0(0xe,0x6d,0x6a,0,0);
      return 0;
    }
  }
  else {
    if (DAT_00d7e038 == 0) {
      DAT_00d7e038 = FUN_00bea7d0();
    }
    (**(code **)(DAT_00d7e038 + 8))(local_c);
    iStack_4 = param_1;
    iVar1 = FUN_00be2790(local_c,param_2,param_3);
  }
  return iVar1;
}



// --- FUN_00be2790 @ 00be2790 (91 bytes) ---

int FUN_00be2790(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00beae90(param_1,param_2,param_3);
  if (iVar1 == 0) {
    if (param_1 == 0) {
      FUN_00bbf3d0(0xe,0x6d,0x6a,0,0);
      return 0;
    }
    FUN_00bbf3d0(0xe,0x6d,0x6c,0,0);
    FUN_00bbec30(4,"group=",param_2," name=",param_3);
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_00be2af0 @ 00be2af0 (247 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00be2af0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_1c [6];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe2afa;
  if ((*(uint *)(param_1 + 0x28) & 0x100) == 0) {
    FUN_00bc0fb0(9,3,".\\crypto\\x509v3\\v3_purp.c",0x72);
    FUN_00be2db0(param_1);
    FUN_00bc0fb0(10,3,".\\crypto\\x509v3\\v3_purp.c",0x74);
  }
  if (param_2 == -1) {
    return 1;
  }
  if (param_2 - 1U < 9) {
    param_2 = param_2 + -1;
  }
  else {
    local_1c[0] = param_2;
    if (DAT_00d7e040 == 0) {
      return 0xffffffff;
    }
    param_2 = FUN_00bc7250(DAT_00d7e040,local_1c);
    if (param_2 == -1) {
      return 0xffffffff;
    }
    param_2 = param_2 + 9;
  }
  if (param_2 == -1) {
    return 0xffffffff;
  }
  if (-1 < param_2) {
    if (8 < param_2) {
      iVar2 = FUN_00bc7520(DAT_00d7e040,param_2 + -9);
      uVar1 = (**(code **)(iVar2 + 0xc))(iVar2,param_1,param_3);
      return uVar1;
    }
    uVar1 = (*(code *)(&PTR_LAB_00d5786c)[param_2 * 7])
                      (&DAT_00d57860 + param_2 * 0x1c,param_1,param_3);
    return uVar1;
  }
  uVar1 = (*pcRam0000000c)(0,param_1,param_3);
  return uVar1;
}



// --- FUN_00be2c50 @ 00be2c50 (92 bytes) ---

undefined4 FUN_00be2c50(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x28);
  if (((uVar1 & 2) == 0) || ((*(byte *)(param_1 + 0x2c) & 4) != 0)) {
    if ((uVar1 & 1) == 0) {
      if (((byte)uVar1 & 0x60) == 0x60) {
        return 3;
      }
      if ((uVar1 & 2) != 0) {
        return 4;
      }
      if ((((uVar1 & 8) != 0) && ((*(uint *)(param_1 + 0x34) & 7) != 0)) &&
         ((*(uint *)(param_1 + 0x34) & 4) != 0)) {
        return 5;
      }
    }
    else if ((uVar1 & 0x10) != 0) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_00be2cc0 @ 00be2cc0 (232 bytes) ---

void FUN_00be2cc0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  uVar1 = FUN_00bddc00(param_1,0x67,0,0);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  iVar2 = FUN_00bc7400(uVar1);
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      piVar3 = (int *)FUN_00bc7520(*(undefined4 *)(param_1 + 0x44),iVar2);
      piVar5 = (int *)piVar3[1];
      if (piVar5 == (int *)0x0) {
        piVar3[3] = 0x807f;
      }
      else {
        if (0 < *piVar5) {
          piVar3[3] = (uint)*(byte *)piVar5[2];
        }
        if (1 < *piVar5) {
          piVar3[3] = piVar3[3] | (uint)*(byte *)(piVar5[2] + 1) << 8;
        }
        piVar3[3] = piVar3[3] & 0x807f;
      }
      if (((int *)*piVar3 != (int *)0x0) && (*(int *)*piVar3 == 1)) {
        iVar6 = 0;
        iVar4 = FUN_00bc7400(piVar3[2]);
        if (0 < iVar4) {
          do {
            piVar5 = (int *)FUN_00bc7520(piVar3[2],iVar6);
            if (*piVar5 == 4) {
              iVar4 = piVar5[1];
              if (iVar4 != 0) goto LAB_00be2d84;
              break;
            }
            iVar6 = iVar6 + 1;
            iVar4 = FUN_00bc7400(piVar3[2]);
          } while (iVar6 < iVar4);
        }
        iVar4 = FUN_00bccf10(param_1);
LAB_00be2d84:
        FUN_00be6680(*piVar3,iVar4);
      }
      iVar2 = iVar2 + 1;
      iVar4 = FUN_00bc7400(*(undefined4 *)(param_1 + 0x44));
    } while (iVar2 < iVar4);
  }
  return;
}



// --- FUN_00be2db0 @ 00be2db0 (914 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00be2db0(undefined4 *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int local_4;
  
  puVar2 = param_1;
  local_4 = 0xbe2dba;
  if ((param_1[10] & 0x100) == 0) {
    uVar3 = FUN_00bcc090(param_1 + 0x14,0);
    FUN_00be3240(puVar2,uVar3);
    uVar3 = FUN_00bccf10(puVar2);
    uVar3 = FUN_00bdd740(puVar2,uVar3);
    iVar4 = FUN_00bdd650(uVar3);
    if (iVar4 == 0) {
      puVar2[10] = puVar2[10] | 0x20;
    }
    iVar4 = FUN_00bd2670(*(undefined4 *)*puVar2);
    if (iVar4 == 0) {
      puVar2[10] = puVar2[10] | 0x40;
    }
    piVar5 = (int *)FUN_00bddc00(puVar2,0x57,0,0);
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        puVar2[10] = puVar2[10] | 0x10;
      }
      iVar4 = piVar5[1];
      if (iVar4 == 0) {
        puVar2[8] = 0xffffffff;
      }
      else if ((*(int *)(iVar4 + 4) == 0x102) || (*piVar5 == 0)) {
        puVar2[10] = puVar2[10] | 0x80;
        puVar2[8] = 0;
      }
      else {
        uVar3 = FUN_00bd2670(iVar4);
        puVar2[8] = uVar3;
      }
      FUN_00be4780(piVar5);
      puVar2[10] = puVar2[10] | 1;
    }
    piVar5 = (int *)FUN_00bddc00(puVar2,0x297,0,0);
    if (piVar5 != (int *)0x0) {
      if ((((*(byte *)(puVar2 + 10) & 0x10) != 0) ||
          (iVar4 = FUN_00bddbc0(puVar2,0x55,0xffffffff), -1 < iVar4)) ||
         (iVar4 = FUN_00bddbc0(puVar2,0x56,0xffffffff), -1 < iVar4)) {
        puVar2[10] = puVar2[10] | 0x80;
      }
      if (*piVar5 == 0) {
        puVar2[9] = 0xffffffff;
      }
      else {
        uVar3 = FUN_00bd2670(*piVar5);
        puVar2[9] = uVar3;
      }
      FUN_00beb1e0(piVar5);
      puVar2[10] = puVar2[10] | 0x400;
    }
    piVar5 = (int *)FUN_00bddc00(puVar2,0x53,0,0);
    if (piVar5 != (int *)0x0) {
      if (*piVar5 < 1) {
        puVar2[0xb] = 0;
      }
      else {
        bVar1 = *(byte *)piVar5[2];
        puVar2[0xb] = (uint)bVar1;
        if (1 < *piVar5) {
          puVar2[0xb] = (uint)CONCAT11(*(undefined1 *)(piVar5[2] + 1),bVar1);
        }
      }
      puVar2[10] = puVar2[10] | 2;
      FUN_00bd2360(piVar5);
    }
    puVar2[0xc] = 0;
    iVar4 = FUN_00bddc00(puVar2,0x7e,0,0);
    if (iVar4 != 0) {
      puVar2[10] = puVar2[10] | 4;
      param_1 = (undefined4 *)0x0;
      iVar6 = FUN_00bc7400(iVar4);
      if ((int)param_1 < iVar6) {
        do {
          uVar3 = FUN_00bc7520(iVar4,param_1);
          uVar3 = FUN_00bcc2f0(uVar3);
          switch(uVar3) {
          case 0x81:
            puVar2[0xc] = puVar2[0xc] | 1;
            break;
          case 0x82:
            puVar2[0xc] = puVar2[0xc] | 2;
            break;
          case 0x83:
            puVar2[0xc] = puVar2[0xc] | 8;
            break;
          case 0x84:
            puVar2[0xc] = puVar2[0xc] | 4;
            break;
          case 0x85:
            puVar2[0xc] = puVar2[0xc] | 0x40;
            break;
          case 0x89:
          case 0x8b:
            puVar2[0xc] = puVar2[0xc] | 0x10;
            break;
          case 0xb4:
            puVar2[0xc] = puVar2[0xc] | 0x20;
            break;
          case 0x129:
            puVar2[0xc] = puVar2[0xc] | 0x80;
          }
          param_1 = (undefined4 *)((int)param_1 + 1);
          iVar6 = FUN_00bc7400(iVar4);
        } while ((int)param_1 < iVar6);
      }
      FUN_00bc7430(iVar4,FUN_00bcf4d0);
    }
    piVar5 = (int *)FUN_00bddc00(puVar2,0x47,0,0);
    if (piVar5 != (int *)0x0) {
      if (*piVar5 < 1) {
        puVar2[0xd] = 0;
      }
      else {
        puVar2[0xd] = (uint)*(byte *)piVar5[2];
      }
      puVar2[10] = puVar2[10] | 8;
      FUN_00bd2360(piVar5);
    }
    uVar3 = FUN_00bddc00(puVar2,0x52,0,0);
    puVar2[0xe] = uVar3;
    uVar3 = FUN_00bddc00(puVar2,0x5a,0,0);
    puVar2[0xf] = uVar3;
    uVar3 = FUN_00bddc00(puVar2,0x55,0,0);
    puVar2[0x12] = uVar3;
    iVar4 = FUN_00bddc00(puVar2,0x29a,&param_1,0);
    puVar2[0x13] = iVar4;
    if ((iVar4 == 0) && (param_1 != (undefined4 *)0xffffffff)) {
      puVar2[10] = puVar2[10] | 0x80;
    }
    FUN_00be2cc0(puVar2);
    param_1 = (undefined4 *)0x0;
    iVar4 = FUN_00bddbe0(puVar2);
    if ((int)param_1 < iVar4) {
      do {
        uVar3 = FUN_00bddba0(puVar2,param_1);
        uVar7 = FUN_00be3490(uVar3);
        iVar4 = FUN_00bcc2f0(uVar7);
        if (iVar4 == 0x359) {
          puVar2[10] = puVar2[10] | 0x1000;
        }
        iVar4 = FUN_00be3470(uVar3);
        if (iVar4 != 0) {
          uVar3 = FUN_00be3490(uVar3);
          local_4 = FUN_00bcc2f0(uVar3);
          if ((local_4 == 0) ||
             (iVar4 = FUN_00bcc0a0(&local_4,&DAT_00cca440,0xb,4,&LAB_00be2cb0), iVar4 == 0)) {
            puVar2[10] = puVar2[10] | 0x200;
            break;
          }
        }
        param_1 = (undefined4 *)((int)param_1 + 1);
        iVar4 = FUN_00bddbe0(puVar2);
        if (iVar4 <= (int)param_1) {
          puVar2[10] = puVar2[10] | 0x100;
          return;
        }
      } while( true );
    }
    puVar2[10] = puVar2[10] | 0x100;
  }
  return;
}



// --- FUN_00be3240 @ 00be3240 (31 bytes) ---

void FUN_00be3240(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00be0bc0(param_2,param_1,param_3,param_4);
  FUN_00beb230(uVar1);
  return;
}



// --- FUN_00be32a0 @ 00be32a0 (193 bytes) ---

undefined4 FUN_00be32a0(byte *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  
  bVar2 = false;
  bVar1 = false;
  if (param_2 < 1) {
    param_2 = -1;
  }
  if ((param_1 != (byte *)0x0) && (*param_1 != 0)) {
    bVar3 = *param_1;
    do {
      if (param_2 == 0) break;
      param_1 = param_1 + 1;
      if ((((((bVar3 < 0x61) || (0x7a < bVar3)) && ((bVar3 < 0x41 || (0x5a < bVar3)))) &&
           (bVar3 != 0x20)) &&
          ((((bVar3 < 0x30 || (0x39 < bVar3)) && (bVar3 != 0x27)) &&
           ((bVar3 != 0x28 && (bVar3 != 0x29)))))) &&
         ((((bVar3 != 0x2b && ((bVar3 != 0x2c && (bVar3 != 0x2d)))) &&
           ((bVar3 != 0x2e && (((bVar3 != 0x2f && (bVar3 != 0x3a)) && (bVar3 != 0x3d)))))) &&
          (bVar3 != 0x3f)))) {
        bVar2 = true;
      }
      if ((bVar3 & 0x80) != 0) {
        bVar1 = true;
      }
      param_2 = param_2 + -1;
      bVar3 = *param_1;
    } while (*param_1 != 0);
    if (bVar1) {
      return 0x14;
    }
    if (bVar2) {
      return 0x16;
    }
  }
  return 0x13;
}



// --- FUN_00be3370 @ 00be3370 (100 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00be3370(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14 [4];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe337a;
  local_14[0] = param_1;
  iVar1 = FUN_00bcc0a0(local_14,&DAT_00cca5b0,0x13,0x14,&LAB_00be2cb0);
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((DAT_00d7e044 != 0) && (iVar1 = FUN_00bc7250(DAT_00d7e044,local_14), -1 < iVar1)) {
    iVar1 = FUN_00bc7520(DAT_00d7e044,iVar1);
    return iVar1;
  }
  return 0;
}



// --- FUN_00be33e0 @ 00be33e0 (139 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00be33e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_4;
  
  local_4 = 0;
  puVar3 = &local_4;
  if (param_1 != (undefined4 *)0x0) {
    puVar3 = param_1;
  }
  iVar1 = FUN_00be3370(param_5);
  if (iVar1 == 0) {
    iVar1 = FUN_00be9a40(puVar3,param_2,param_3,param_4,DAT_00d5795c & 0x2806);
  }
  else {
    uVar2 = *(uint *)(iVar1 + 0xc);
    if ((*(byte *)(iVar1 + 0x10) & 2) == 0) {
      uVar2 = uVar2 & DAT_00d5795c;
    }
    iVar1 = FUN_00be9a70(puVar3,param_2,param_3,param_4,uVar2,*(undefined4 *)(iVar1 + 4),
                         *(undefined4 *)(iVar1 + 8));
  }
  if (iVar1 < 1) {
    return 0;
  }
  return *puVar3;
}



// --- FUN_00be3470 @ 00be3470 (17 bytes) ---

bool FUN_00be3470(int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (param_1 != 0) {
    bVar1 = 0 < *(int *)(param_1 + 4);
  }
  return bVar1;
}



// --- FUN_00be3490 @ 00be3490 (12 bytes) ---

undefined4 * FUN_00be3490(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return param_1;
  }
  return (undefined4 *)*param_1;
}



// --- FUN_00be34a0 @ 00be34a0 (46 bytes) ---

undefined4 FUN_00be34a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_00bc7400(param_1);
    if ((param_2 < iVar1) && (-1 < param_2)) {
      uVar2 = FUN_00bc7520(param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}



// --- FUN_00be34d0 @ 00be34d0 (45 bytes) ---

int FUN_00be34d0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = FUN_00bcc230(param_2);
  if (iVar1 == 0) {
    return -2;
  }
  if (param_1 == 0) {
    return -1;
  }
  param_3 = param_3 + 1;
  if (param_3 < 0) {
    param_3 = 0;
  }
  iVar2 = FUN_00bc7400(param_1);
  while( true ) {
    if (iVar2 <= param_3) {
      return -1;
    }
    puVar3 = (undefined4 *)FUN_00bc7520(param_1,param_3);
    iVar4 = FUN_00bd01c0(*puVar3,iVar1);
    if (iVar4 == 0) break;
    param_3 = param_3 + 1;
  }
  return param_3;
}



// --- FUN_00be34fe @ 00be34fe (77 bytes) ---

int FUN_00be34fe(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  param_4 = param_4 + 1;
  if (param_4 < 0) {
    param_4 = 0;
  }
  iVar1 = FUN_00bc7400();
  while( true ) {
    if (iVar1 <= param_4) {
      return -1;
    }
    puVar2 = (undefined4 *)FUN_00bc7520();
    iVar3 = FUN_00bd01c0(*puVar2,param_3);
    if (iVar3 == 0) break;
    param_4 = param_4 + 1;
  }
  return param_4;
}



// --- FUN_00be3550 @ 00be3550 (18 bytes) ---

void FUN_00be3550(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00bc7400();
  return;
}



// --- FUN_00be3570 @ 00be3570 (647 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00be3570(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  char *pcVar8;
  char *pcVar9;
  int local_110;
  int local_10c;
  char local_108 [7];
  char acStack_101 [253];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe357a;
  iVar6 = 0;
  local_10c = 0;
  iVar2 = FUN_00bc7400(param_2);
  if (0 < iVar2) {
    do {
      puVar3 = (undefined4 *)FUN_00bc7520(param_2,iVar6);
      local_110 = param_3;
      switch(*puVar3) {
      case 0:
        FUN_00bd63d0("othername","<unsupported>",&local_110);
        break;
      case 1:
        thunk_FUN_00bd63d0("email",*(undefined4 *)(puVar3[1] + 8),&local_110);
        break;
      case 2:
        thunk_FUN_00bd63d0(&DAT_00cca818,*(undefined4 *)(puVar3[1] + 8),&local_110);
        break;
      case 3:
        FUN_00bd63d0("X400Name","<unsupported>",&local_110);
        break;
      case 4:
        FUN_00be11d0(puVar3[1],acStack_101 + 1,0x100);
        pcVar9 = "DirName";
        goto LAB_00be37b7;
      case 5:
        FUN_00bd63d0("EdiPartyName","<unsupported>",&local_110);
        break;
      case 6:
        thunk_FUN_00bd63d0(&DAT_00cca81c,*(undefined4 *)(puVar3[1] + 8),&local_110);
        break;
      case 7:
        puVar7 = (undefined1 *)((int *)puVar3[1])[2];
        iVar2 = *(int *)puVar3[1];
        if (iVar2 == 4) {
          FUN_00bc3540(acStack_101 + 1,0x100,"%d.%d.%d.%d",*puVar7,puVar7[1],puVar7[2],puVar7[3]);
        }
        else {
          if (iVar2 != 0x10) {
            FUN_00bd63d0("IP Address","<invalid>",&local_110);
            break;
          }
          acStack_101[1] = 0;
          iVar2 = 0;
          do {
            FUN_00bc3540(local_108,5,&DAT_00cca828,CONCAT11(*puVar7,puVar7[1]));
            puVar7 = puVar7 + 2;
            pcVar9 = local_108;
            do {
              cVar1 = *pcVar9;
              pcVar9 = pcVar9 + 1;
            } while (cVar1 != '\0');
            uVar5 = (int)pcVar9 - (int)local_108;
            pcVar9 = acStack_101;
            do {
              pcVar8 = pcVar9 + 1;
              pcVar9 = pcVar9 + 1;
            } while (*pcVar8 != '\0');
            pcVar8 = local_108;
            for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
              pcVar8 = pcVar8 + 4;
              pcVar9 = pcVar9 + 4;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *pcVar9 = *pcVar8;
              pcVar8 = pcVar8 + 1;
              pcVar9 = pcVar9 + 1;
            }
            if (iVar2 != 7) {
              pcVar9 = acStack_101;
              do {
                pcVar8 = pcVar9 + 1;
                pcVar9 = pcVar9 + 1;
              } while (*pcVar8 != '\0');
              *(undefined2 *)pcVar9 = DAT_00c75fa4;
            }
            iVar2 = iVar2 + 1;
            iVar6 = local_10c;
          } while (iVar2 < 8);
        }
        FUN_00bd63d0("IP Address",acStack_101 + 1,&local_110);
        break;
      case 8:
        FUN_00bcfbd0(acStack_101 + 1,0x100,puVar3[1]);
        pcVar9 = "Registered ID";
LAB_00be37b7:
        FUN_00bd63d0(pcVar9,acStack_101 + 1,&local_110);
      }
      param_3 = local_110;
      iVar6 = iVar6 + 1;
      local_10c = iVar6;
      iVar2 = FUN_00bc7400(param_2);
    } while (iVar6 < iVar2);
  }
  if (param_3 != 0) {
    return param_3;
  }
  iVar6 = FUN_00bc73f0();
  return iVar6;
}



// --- FUN_00be3843 @ 00be3843 (296 bytes) ---

undefined4 FUN_00be3843(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 unaff_EDI;
  bool bVar8;
  
  iVar7 = 0;
  iVar2 = FUN_00bc7400(param_4);
  if (0 < iVar2) {
    do {
      iVar2 = FUN_00bc7520(param_4,iVar7);
      iVar3 = FUN_00bd6ff0(*(undefined4 *)(iVar2 + 4),"email");
      if ((iVar3 == 0) && (pbVar4 = *(byte **)(iVar2 + 8), pbVar4 != (byte *)0x0)) {
        pbVar6 = &DAT_00cca8fc;
        do {
          bVar1 = *pbVar4;
          bVar8 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) {
LAB_00be38b0:
            uVar5 = -(uint)bVar8 | 1;
            goto LAB_00be38b5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar8 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) goto LAB_00be38b0;
          pbVar4 = pbVar4 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_00be38b5:
        if (uVar5 != 0) goto LAB_00be38bc;
LAB_00be390b:
        iVar2 = FUN_00be3e10(param_3);
        if (iVar2 == 0) {
LAB_00be3919:
          FUN_00bc7430();
          return 0;
        }
      }
      else {
LAB_00be38bc:
        iVar3 = FUN_00bd6ff0(*(undefined4 *)(iVar2 + 4),"email");
        if ((iVar3 == 0) && (pbVar4 = *(byte **)(iVar2 + 8), pbVar4 != (byte *)0x0)) {
          pbVar6 = &DAT_00cca904;
          do {
            bVar1 = *pbVar4;
            bVar8 = bVar1 < *pbVar6;
            if (bVar1 != *pbVar6) {
LAB_00be3900:
              uVar5 = -(uint)bVar8 | 1;
              goto LAB_00be3905;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar4[1];
            bVar8 = bVar1 < pbVar6[1];
            if (bVar1 != pbVar6[1]) goto LAB_00be3900;
            pbVar4 = pbVar4 + 2;
            pbVar6 = pbVar6 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_00be3905:
          if (uVar5 == 0) goto LAB_00be390b;
        }
        iVar2 = FUN_00be44c0(0,param_2,param_3,iVar2,0);
        if (iVar2 == 0) goto LAB_00be3919;
        FUN_00bc7480();
      }
      iVar7 = iVar7 + 1;
      iVar2 = FUN_00bc7400(param_4);
    } while (iVar7 < iVar2);
  }
  return unaff_EDI;
}



// --- FUN_00be3a70 @ 00be3a70 (434 bytes) ---

int FUN_00be3a70(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  
  switch(*param_2) {
  case 0:
    FUN_00bc3520(param_1,"othername:<unsupported>");
    return 1;
  case 1:
    FUN_00bc3520(param_1,"email:%s",*(undefined4 *)(param_2[1] + 8));
    return 1;
  case 2:
    FUN_00bc3520(param_1,"DNS:%s",*(undefined4 *)(param_2[1] + 8));
    return 1;
  case 3:
    FUN_00bc3520(param_1,"X400Name:<unsupported>");
    return 1;
  case 4:
    FUN_00bc3520(param_1,"DirName: ");
    FUN_00be1570(param_1,param_2[1],0,0x82031f);
    return 1;
  case 5:
    FUN_00bc3520(param_1,"EdiPartyName:<unsupported>");
    return 1;
  case 6:
    FUN_00bc3520(param_1,"URI:%s",*(undefined4 *)(param_2[1] + 8));
    return 1;
  case 7:
    break;
  case 8:
    FUN_00bc3520(param_1,"Registered ID");
    FUN_00bcfaf0(param_1,param_2[1]);
  default:
    return 1;
  }
  puVar1 = (undefined1 *)((int *)param_2[1])[2];
  iVar3 = *(int *)param_2[1];
  if (iVar3 == 4) {
    FUN_00bc3520(param_1,"IP Address:%d.%d.%d.%d",*puVar1,puVar1[1],puVar1[2],puVar1[3]);
    return 1;
  }
  if (iVar3 != 0x10) {
    FUN_00bc3520(param_1,"IP Address:<invalid>");
    return 1;
  }
  FUN_00bc3520(param_1,"IP Address");
  iVar3 = 8;
  do {
    iVar2 = iVar3;
    FUN_00bc3520(param_1,&DAT_00cca8e0,CONCAT11(*puVar1,puVar1[1]));
    puVar1 = puVar1 + 2;
    iVar3 = iVar2 + -1;
  } while (iVar3 != 0);
  FUN_00bcb090(param_1,&DAT_00c455b4);
  return iVar2;
}



// --- FUN_00be3c50 @ 00be3c50 (407 bytes) ---

undefined4 *
FUN_00be3c50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char *param_5,int param_6)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  if (param_5 == (char *)0x0) {
    FUN_00bbf3d0(0x22,0xa4,0x7c,0,0);
    return (undefined4 *)0x0;
  }
  puVar2 = param_1;
  if ((param_1 == (undefined4 *)0x0) &&
     (puVar2 = (undefined4 *)FUN_00bddcb0(), puVar2 == (undefined4 *)0x0)) {
    FUN_00bbf3d0(0x22,0xa4,0x41,0,0);
    return (undefined4 *)0x0;
  }
  switch(param_4) {
  case 0:
    iVar3 = FUN_00be4090(puVar2,param_5,param_3);
    if (iVar3 != 0) {
LAB_00be3daa:
      *puVar2 = param_4;
      return puVar2;
    }
    uVar5 = 0x93;
    break;
  case 1:
  case 2:
  case 6:
    iVar3 = FUN_00bcfe80(0x16);
    puVar2[1] = iVar3;
    if (iVar3 != 0) {
      pcVar4 = param_5;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      iVar3 = FUN_00bcfd90(iVar3,param_5,(int)pcVar4 - (int)(param_5 + 1));
      if (iVar3 != 0) goto LAB_00be3daa;
    }
    uVar5 = 0x41;
    break;
  default:
    uVar5 = 0xa7;
    break;
  case 4:
    iVar3 = FUN_00be4000(puVar2,param_5,param_3);
    if (iVar3 != 0) goto LAB_00be3daa;
    uVar5 = 0x95;
    break;
  case 7:
    if (param_6 == 0) {
      iVar3 = FUN_00bd6a50(param_5);
    }
    else {
      iVar3 = FUN_00bd6ad0();
    }
    puVar2[1] = iVar3;
    if (iVar3 != 0) goto LAB_00be3daa;
    FUN_00bbf3d0(0x22,0xa4,0x76,0,0);
    FUN_00bbec30(2,"value=",param_5);
    goto LAB_00be3dd3;
  case 8:
    iVar3 = FUN_00bcc650(param_5,0);
    if (iVar3 != 0) {
      *puVar2 = param_4;
      puVar2[1] = iVar3;
      return puVar2;
    }
    FUN_00bbf3d0(0x22,0xa4,0x77,0,0);
    FUN_00bbec30(2,"value=",param_5);
    goto LAB_00be3dd3;
  }
  FUN_00bbf3d0(0x22,0xa4,uVar5,0,0);
LAB_00be3dd3:
  if (param_1 == (undefined4 *)0x0) {
    FUN_00bddc90(puVar2);
  }
  return (undefined4 *)0x0;
}



// --- FUN_00be3e10 @ 00be3e10 (270 bytes) ---

undefined4 FUN_00be3e10(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar6 = 0;
  puVar7 = (undefined4 *)0x0;
  if (param_1 == (int *)0x0) {
LAB_00be3ef6:
    uVar1 = 0x7d;
  }
  else {
    if (*param_1 == 1) {
      return 1;
    }
    if (param_1[2] == 0) {
      if (param_1[3] == 0) goto LAB_00be3ef6;
      uVar1 = *(undefined4 *)(*(int *)param_1[3] + 0x10);
    }
    else {
      uVar1 = FUN_00bdd740(param_1[2]);
    }
    iVar2 = FUN_00bddae0(uVar1,0x30,0xffffffff);
    if (iVar2 < 0) {
      return 1;
    }
    while( true ) {
      puVar7 = (undefined4 *)0x0;
      uVar3 = FUN_00bddab0(uVar1,iVar2);
      uVar4 = FUN_00bdd750(uVar3);
      iVar6 = FUN_00bcfcb0(uVar4);
      if (param_3 != 0) {
        FUN_00bdd9f0(uVar1,iVar2);
        FUN_00be0570(uVar3);
        iVar2 = iVar2 + -1;
      }
      if ((iVar6 == 0) || (puVar7 = (undefined4 *)FUN_00bddcb0(), puVar7 == (undefined4 *)0x0))
      break;
      puVar7[1] = iVar6;
      iVar6 = 0;
      *puVar7 = 1;
      iVar5 = FUN_00bc7480(param_2,puVar7);
      if (iVar5 == 0) break;
      iVar2 = FUN_00bddae0(uVar1,0x30,iVar2);
      if (iVar2 < 0) {
        return 1;
      }
    }
    uVar1 = 0x41;
  }
  FUN_00bbf3d0(0x22,0x7a,uVar1,0,0);
  FUN_00bddc90(puVar7);
  FUN_00bcfd10(iVar6);
  return 0;
}



// --- FUN_00be4000 @ 00be4000 (142 bytes) ---

int FUN_00be4000(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00be05f0();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_00be7dc0(param_3,param_2);
  if (iVar2 == 0) {
    FUN_00bbf3d0(0x22,0x90,0x96,0,0);
    FUN_00bbec30(2,"section=",param_2);
    FUN_00be05c0(iVar1);
    return 0;
  }
  iVar3 = FUN_00bd6320(iVar1,iVar2,0x1001);
  if (iVar3 == 0) {
    FUN_00be05c0(iVar1);
  }
  *(int *)(param_1 + 4) = iVar1;
  FUN_00be7e00(param_3,iVar2);
  return iVar3;
}



// --- FUN_00be4090 @ 00be4090 (156 bytes) ---

bool FUN_00be4090(int param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  size_t _Count;
  
  pcVar1 = _strchr(param_2,0x3b);
  if (pcVar1 == (char *)0x0) {
    return false;
  }
  iVar2 = FUN_00bddcc0();
  *(int *)(param_1 + 4) = iVar2;
  if (iVar2 != 0) {
    FUN_00bd24d0(*(undefined4 *)(iVar2 + 4));
    iVar2 = FUN_00beb2a0(pcVar1 + 1,param_3);
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar2;
    if (iVar2 != 0) {
      _Count = (int)pcVar1 - (int)param_2;
      pcVar1 = (char *)FUN_00bc13f0(_Count + 1,".\\crypto\\x509v3\\v3_alt.c",0x245);
      _strncpy(pcVar1,param_2,_Count);
      pcVar1[_Count] = '\0';
      uVar3 = FUN_00bcc650(pcVar1,0);
      **(undefined4 **)(param_1 + 4) = uVar3;
      FUN_00bc1370(pcVar1);
      return **(int **)(param_1 + 4) != 0;
    }
  }
  return false;
}



// --- FUN_00be4130 @ 00be4130 (688 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00be4130(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char local_108 [7];
  char acStack_101 [253];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe413a;
  switch(*param_2) {
  case 0:
    FUN_00bd63d0("othername","<unsupported>",&param_3);
    return param_3;
  case 1:
    thunk_FUN_00bd63d0("email",*(undefined4 *)(param_2[1] + 8),&param_3);
    return param_3;
  case 2:
    thunk_FUN_00bd63d0(&DAT_00cca818,*(undefined4 *)(param_2[1] + 8),&param_3);
    return param_3;
  case 3:
    FUN_00bd63d0("X400Name","<unsupported>",&param_3);
    return param_3;
  case 4:
    FUN_00be11d0(param_2[1],acStack_101 + 1,0x100);
    FUN_00bd63d0("DirName",acStack_101 + 1,&param_3);
    return param_3;
  case 5:
    FUN_00bd63d0("EdiPartyName","<unsupported>",&param_3);
    return param_3;
  case 6:
    thunk_FUN_00bd63d0(&DAT_00cca81c,*(undefined4 *)(param_2[1] + 8),&param_3);
    return param_3;
  case 7:
    break;
  case 8:
    FUN_00bcfbd0(acStack_101 + 1,0x100,param_2[1]);
    FUN_00bd63d0("Registered ID",acStack_101 + 1,&param_3);
  default:
    return param_3;
  }
  puVar6 = (undefined1 *)((int *)param_2[1])[2];
  iVar5 = *(int *)param_2[1];
  if (iVar5 == 4) {
    FUN_00bc3540(acStack_101 + 1,0x100,"%d.%d.%d.%d",*puVar6,puVar6[1],puVar6[2],puVar6[3]);
  }
  else {
    if (iVar5 != 0x10) {
      FUN_00bd63d0("IP Address","<invalid>",&param_3);
      return param_3;
    }
    acStack_101[1] = 0;
    iVar5 = 0;
    do {
      FUN_00bc3540(local_108,5,&DAT_00cca828,CONCAT11(*puVar6,puVar6[1]));
      puVar6 = puVar6 + 2;
      pcVar3 = local_108;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar4 = (int)pcVar3 - (int)local_108;
      pcVar3 = acStack_101;
      do {
        pcVar7 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar7 != '\0');
      pcVar7 = local_108;
      for (uVar2 = uVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined4 *)pcVar3 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar3 = pcVar3 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar3 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar3 = pcVar3 + 1;
      }
      if (iVar5 != 7) {
        pcVar3 = acStack_101;
        do {
          pcVar7 = pcVar3 + 1;
          pcVar3 = pcVar3 + 1;
        } while (*pcVar7 != '\0');
        *(undefined2 *)pcVar3 = DAT_00c75fa4;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 8);
  }
  FUN_00bd63d0("IP Address",acStack_101 + 1,&param_3);
  return param_3;
}



// --- FUN_00be4430 @ 00be4430 (142 bytes) ---

int FUN_00be4430(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_00bc73f0();
  if (iVar1 == 0) {
    FUN_00bbf3d0(0x22,0x76,0x41,0,0);
    return 0;
  }
  iVar4 = 0;
  iVar2 = FUN_00bc7400(param_3);
  if (0 < iVar2) {
    do {
      uVar3 = FUN_00bc7520(param_3,iVar4);
      iVar2 = FUN_00be44c0(0,param_1,param_2,uVar3,0);
      if (iVar2 == 0) {
        FUN_00bc7430(iVar1,FUN_00bddc90);
        return 0;
      }
      FUN_00bc7480(iVar1,iVar2);
      iVar4 = iVar4 + 1;
      iVar2 = FUN_00bc7400(param_3);
    } while (iVar4 < iVar2);
  }
  return iVar1;
}



// --- FUN_00be44c0 @ 00be44c0 (273 bytes) ---

undefined4
FUN_00be44c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_4 + 8);
  uVar3 = *(undefined4 *)(param_4 + 4);
  if (iVar1 == 0) {
    FUN_00bbf3d0(0x22,0x75,0x7c,0,0);
    return 0;
  }
  iVar2 = FUN_00bd6ff0(uVar3,"email");
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = FUN_00bd6ff0(uVar3,&DAT_00cca81c);
    if (iVar2 == 0) {
      iVar2 = 6;
    }
    else {
      iVar2 = FUN_00bd6ff0(uVar3,&DAT_00cca818);
      if (iVar2 == 0) {
        iVar2 = 2;
      }
      else {
        iVar2 = FUN_00bd6ff0(uVar3,&DAT_00cca90c);
        if (iVar2 == 0) {
          iVar2 = 8;
        }
        else {
          iVar2 = FUN_00bd6ff0(uVar3,&DAT_00cca910);
          if (iVar2 == 0) {
            iVar2 = 7;
          }
          else {
            iVar2 = FUN_00bd6ff0(uVar3,"dirName");
            if (iVar2 == 0) {
              iVar2 = 4;
            }
            else {
              iVar2 = FUN_00bd6ff0(uVar3,"otherName");
              if (iVar2 != 0) {
                FUN_00bbf3d0(0x22,0x75,0x75,0,0);
                FUN_00bbec30(2,"name=",uVar3);
                return 0;
              }
            }
          }
        }
      }
    }
  }
  uVar3 = FUN_00be3c50(param_1,param_2,param_3,iVar2,iVar1,param_5);
  return uVar3;
}



// --- FUN_00be4630 @ 00be4630 (328 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00be4630(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  bool bVar11;
  
  iVar2 = FUN_00bd8560(&DAT_00cca9b0,0xbe463a);
  if (iVar2 == 0) {
    FUN_00bbf3d0(0x22,0x66,0x41,0,0);
    return 0;
  }
  iVar10 = 0;
  iVar3 = FUN_00bc7400(param_3);
  if (0 < iVar3) {
    do {
      puVar4 = (undefined4 *)FUN_00bc7520(param_3,iVar10);
      pbVar9 = &DAT_00cca9ec;
      pbVar7 = (byte *)puVar4[1];
      pbVar8 = pbVar7;
      do {
        bVar1 = *pbVar8;
        bVar11 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_00be46b6:
          uVar5 = -(uint)bVar11 | 1;
          goto LAB_00be46bb;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar11 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_00be46b6;
        pbVar8 = pbVar8 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_00be46bb:
      if (uVar5 == 0) {
        iVar3 = FUN_00bd65b0(puVar4,iVar2);
      }
      else {
        pcVar6 = "pathlen";
        do {
          bVar1 = *pbVar7;
          bVar11 = bVar1 < (byte)*pcVar6;
          if (bVar1 != *pcVar6) {
LAB_00be46f0:
            uVar5 = -(uint)bVar11 | 1;
            goto LAB_00be46f5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar11 = bVar1 < ((byte *)pcVar6)[1];
          if (bVar1 != ((byte *)pcVar6)[1]) goto LAB_00be46f0;
          pbVar7 = pbVar7 + 2;
          pcVar6 = (char *)((byte *)pcVar6 + 2);
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_00be46f5:
        if (uVar5 != 0) {
          FUN_00bbf3d0(0x22,0x66,0x6a,0,0);
          FUN_00bbec30(6,"section:",*puVar4,",name:",puVar4[1],",value:",puVar4[2]);
          goto LAB_00be475f;
        }
        iVar3 = FUN_00bd6890(puVar4,iVar2 + 4);
      }
      if (iVar3 == 0) {
LAB_00be475f:
        FUN_00bd8070(iVar2,&DAT_00cca9b0);
        return 0;
      }
      iVar10 = iVar10 + 1;
      iVar3 = FUN_00bc7400(param_3);
    } while (iVar10 < iVar3);
  }
  return iVar2;
}



// --- FUN_00be4780 @ 00be4780 (18 bytes) ---

void FUN_00be4780(undefined4 param_1)

{
  FUN_00bd8070(param_1,&DAT_00cca9b0);
  return;
}



// --- FUN_00be47a0 @ 00be47a0 (49 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00be47a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 *puVar10;
  bool bVar11;
  int iVar12;
  undefined4 uVar13;
  
  uVar13 = 0xbe47aa;
  iVar2 = FUN_00bcfe80(3);
  if (iVar2 == 0) {
    FUN_00bbf3d0(0x22,0x65,0x41,0,0,0,uVar13);
    return 0;
  }
  iVar9 = 0;
  iVar3 = FUN_00bc7400(param_3);
  iVar12 = iVar2;
  if (0 < iVar3) {
    do {
      puVar4 = (undefined4 *)FUN_00bc7520(param_3,iVar9);
      puVar10 = *(undefined4 **)(param_1 + 0x34);
      pbVar7 = (byte *)puVar10[1];
      iVar2 = iVar12;
      if (pbVar7 != (byte *)0x0) {
        do {
          pbVar5 = (byte *)puVar10[2];
          pbVar8 = (byte *)puVar4[1];
          do {
            bVar1 = *pbVar5;
            bVar11 = bVar1 < *pbVar8;
            if (bVar1 != *pbVar8) {
LAB_00be4840:
              uVar6 = -(uint)bVar11 | 1;
              goto LAB_00be4845;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar5[1];
            bVar11 = bVar1 < pbVar8[1];
            if (bVar1 != pbVar8[1]) goto LAB_00be4840;
            pbVar5 = pbVar5 + 2;
            pbVar8 = pbVar8 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_00be4845:
          pbVar5 = (byte *)puVar4[1];
          if (uVar6 == 0) {
LAB_00be4885:
            iVar3 = FUN_00bdfa90(iVar12,*puVar10,1);
            if (iVar3 == 0) {
              FUN_00bbf3d0(0x22,0x65,0x41,0,0);
              FUN_00bcfd10(iVar12);
              return 0;
            }
            break;
          }
          do {
            bVar1 = *pbVar7;
            bVar11 = bVar1 < *pbVar5;
            if (bVar1 != *pbVar5) {
LAB_00be4870:
              uVar6 = -(uint)bVar11 | 1;
              goto LAB_00be4875;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar11 = bVar1 < pbVar5[1];
            if (bVar1 != pbVar5[1]) goto LAB_00be4870;
            pbVar7 = pbVar7 + 2;
            pbVar5 = pbVar5 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_00be4875:
          if (uVar6 == 0) goto LAB_00be4885;
          pbVar7 = (byte *)puVar10[4];
          puVar10 = puVar10 + 3;
        } while (pbVar7 != (byte *)0x0);
      }
      if (puVar10[1] == 0) {
        FUN_00bbf3d0(0x22,0x65,0x6f,0,0);
        FUN_00bbec30(6,"section:",*puVar4,",name:",puVar4[1],",value:",puVar4[2]);
        FUN_00bcfd10(iVar2);
        return 0;
      }
      iVar9 = iVar9 + 1;
      iVar3 = FUN_00bc7400(param_3);
      iVar12 = iVar2;
    } while (iVar9 < iVar3);
  }
  return iVar2;
}



