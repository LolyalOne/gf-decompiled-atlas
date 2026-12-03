// === GrandFantasia.exe FULL DECOMPILE batch_0782.c (funcs 31241..31280 / 52225) ===

// --- FUN_00be47d1 @ 00be47d1 (343 bytes) ---

undefined4
FUN_00be47d1(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined4 unaff_retaddr;
  
  iVar8 = 0;
  iVar2 = FUN_00bc7400(param_5);
  if (0 < iVar2) {
    do {
      puVar3 = (undefined4 *)FUN_00bc7520(param_5,iVar8);
      puVar9 = *(undefined4 **)(param_3 + 0x34);
      pbVar6 = (byte *)puVar9[1];
      if (pbVar6 != (byte *)0x0) {
        do {
          pbVar4 = (byte *)puVar9[2];
          pbVar7 = (byte *)puVar3[1];
          do {
            bVar1 = *pbVar4;
            bVar10 = bVar1 < *pbVar7;
            if (bVar1 != *pbVar7) {
LAB_00be4840:
              uVar5 = -(uint)bVar10 | 1;
              goto LAB_00be4845;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar4[1];
            bVar10 = bVar1 < pbVar7[1];
            if (bVar1 != pbVar7[1]) goto LAB_00be4840;
            pbVar4 = pbVar4 + 2;
            pbVar7 = pbVar7 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_00be4845:
          pbVar4 = (byte *)puVar3[1];
          if (uVar5 == 0) {
LAB_00be4885:
            iVar2 = FUN_00bdfa90(unaff_retaddr,*puVar9,1);
            if (iVar2 == 0) {
              FUN_00bbf3d0(0x22,0x65,0x41,0,0);
              FUN_00bcfd10(unaff_retaddr);
              return 0;
            }
            break;
          }
          do {
            bVar1 = *pbVar6;
            bVar10 = bVar1 < *pbVar4;
            if (bVar1 != *pbVar4) {
LAB_00be4870:
              uVar5 = -(uint)bVar10 | 1;
              goto LAB_00be4875;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar6[1];
            bVar10 = bVar1 < pbVar4[1];
            if (bVar1 != pbVar4[1]) goto LAB_00be4870;
            pbVar6 = pbVar6 + 2;
            pbVar4 = pbVar4 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_00be4875:
          if (uVar5 == 0) goto LAB_00be4885;
          pbVar6 = (byte *)puVar9[4];
          puVar9 = puVar9 + 3;
        } while (pbVar6 != (byte *)0x0);
      }
      if (puVar9[1] == 0) {
        FUN_00bbf3d0(0x22,0x65,0x6f,0,0);
        FUN_00bbec30(6,"section:",*puVar3,",name:",puVar3[1],",value:",puVar3[2]);
        FUN_00bcfd10(unaff_retaddr);
        return 0;
      }
      iVar8 = iVar8 + 1;
      iVar2 = FUN_00bc7400(param_5);
    } while (iVar8 < iVar2);
  }
  return unaff_retaddr;
}



// --- FUN_00be4a40 @ 00be4a40 (93 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00be4a40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_50 [76];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe4a4a;
  iVar3 = 0;
  iVar1 = FUN_00bc7400(param_2);
  if (0 < iVar1) {
    do {
      uVar2 = FUN_00bc7520(param_2,iVar3);
      FUN_00bcfbd0(local_50,0x50,uVar2);
      FUN_00bd63d0(0,local_50,&param_3);
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00bc7400(param_2);
    } while (iVar3 < iVar1);
  }
  return param_3;
}



// --- FUN_00be4be0 @ 00be4be0 (139 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00be4be0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_4;
  
  local_4 = 0;
  iVar3 = 0;
  iVar1 = FUN_00bc7400(param_3);
  uVar2 = 0;
  if (0 < iVar1) {
    do {
      iVar1 = FUN_00bc7520(param_3,iVar3);
      uVar2 = *(undefined4 *)(iVar1 + 8);
      iVar1 = FUN_00bd7040(0,*(undefined4 *)(iVar1 + 4));
      if (iVar1 == 0) {
        FUN_00bbf3d0(0x22,0x7d,0x83,0,0);
        return 0;
      }
      iVar1 = FUN_00be4c90(&local_4,iVar1,uVar2,0xffffffff);
      if (iVar1 == 0) {
        return 0;
      }
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00bc7400(param_3);
      uVar2 = local_4;
    } while (iVar3 < iVar1);
  }
  return uVar2;
}



// --- FUN_00be4c90 @ 00be4c90 (361 bytes) ---

undefined4 FUN_00be4c90(int *param_1,int param_2,char *param_3,int param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  
  piVar4 = (int *)0x0;
  if (((param_1 == (int *)0x0) || (param_2 == 0)) || (param_3 == (char *)0x0)) {
    FUN_00bbf3d0(0x22,0x7e,0x6b,0,0);
    return 0;
  }
  if (param_4 == -1) {
    pcVar5 = param_3;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    param_4 = (int)pcVar5 - (int)(param_3 + 1);
  }
  if (0x40 < param_4) {
    FUN_00bbf3d0(0x22,0x7e,0x84,0,0);
    return 0;
  }
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_00bd8560(&DAT_00ccae40);
    if (puVar2 == (undefined4 *)0x0) goto LAB_00be4dac;
    iVar3 = FUN_00bd26e0(*puVar2,0);
    if (iVar3 == 0) goto LAB_00be4dac;
    *param_1 = (int)puVar2;
  }
  iVar3 = FUN_00be4e00(puVar2,param_2);
  if (iVar3 != 0) {
    FUN_00bbf3d0(0x22,0x7e,0x85,0,0);
    return 0;
  }
  piVar4 = (int *)FUN_00bd8560(&DAT_00ccadfc);
  if (piVar4 != (int *)0x0) {
    if (param_4 == -1) {
      pcVar5 = param_3;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      param_4 = (int)pcVar5 - (int)(param_3 + 1);
    }
    iVar3 = FUN_00bcfd90(piVar4[1],param_3,param_4);
    if (iVar3 != 0) {
      iVar3 = FUN_00bc7480(puVar2[1],piVar4);
      if (iVar3 != 0) {
        *piVar4 = param_2;
        return 1;
      }
    }
  }
LAB_00be4dac:
  FUN_00bbf3d0(0x22,0x7e,0x41,0,0);
  FUN_00bd8070(piVar4,&DAT_00ccadfc);
  FUN_00bd8070(puVar2,&DAT_00ccae40);
  *param_1 = 0;
  return 0;
}



// --- FUN_00be4e00 @ 00be4e00 (89 bytes) ---

undefined4 FUN_00be4e00(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_00bc7400(*(undefined4 *)(param_1 + 4));
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)FUN_00bc7520(*(undefined4 *)(param_1 + 4),iVar3);
      iVar1 = FUN_00bcfbf0(*puVar2,param_2);
      if (iVar1 == 0) {
        return puVar2[1];
      }
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00bc7400(*(undefined4 *)(param_1 + 4));
    } while (iVar3 < iVar1);
  }
  return 0;
}



// --- FUN_00be4f50 @ 00be4f50 (282 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00be4f50(undefined4 param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  undefined4 local_44;
  undefined1 local_40 [60];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe4f5a;
  pbVar8 = &DAT_00ccb0c4;
  pbVar3 = param_3;
  do {
    bVar1 = *pbVar3;
    bVar9 = bVar1 < *pbVar8;
    if (bVar1 != *pbVar8) {
LAB_00be4f86:
      uVar4 = -(uint)bVar9 | 1;
      goto LAB_00be4f8b;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar9 = bVar1 < pbVar8[1];
    if (bVar1 != pbVar8[1]) goto LAB_00be4f86;
    pbVar3 = pbVar3 + 2;
    pbVar8 = pbVar8 + 2;
  } while (bVar1 != 0);
  uVar4 = 0;
LAB_00be4f8b:
  if (uVar4 != 0) {
    iVar5 = FUN_00be5070(param_1,param_2,param_3);
    return iVar5;
  }
  iVar5 = FUN_00bcfe80(4);
  if (iVar5 == 0) {
    FUN_00bbf3d0(0x22,0x73,0x41,0,0);
    return 0;
  }
  if (param_2 == (int *)0x0) {
LAB_00be5049:
    uVar6 = 0x72;
  }
  else {
    if (*param_2 == 1) {
      return iVar5;
    }
    if ((int *)param_2[3] == (int *)0x0) {
      if (param_2[2] == 0) goto LAB_00be5049;
      iVar7 = *(int *)(*(int *)param_2[2] + 0x18);
    }
    else {
      iVar7 = *(int *)(*(int *)param_2[3] + 0x14);
    }
    puVar2 = *(undefined4 **)(iVar7 + 4);
    if (puVar2 == (undefined4 *)0x0) goto LAB_00be5049;
    uVar6 = FUN_00bcc090(0);
    iVar7 = FUN_00bcba60(puVar2[2],*puVar2,local_40,&local_44,uVar6);
    if (iVar7 == 0) goto LAB_00be5059;
    iVar7 = FUN_00bcfd90(iVar5,local_40,local_44);
    if (iVar7 != 0) {
      return iVar5;
    }
    uVar6 = 0x41;
  }
  FUN_00bbf3d0(0x22,0x73,uVar6,0,0);
LAB_00be5059:
  FUN_00bcfd10(iVar5);
  return 0;
}



// --- FUN_00be5070 @ 00be5070 (97 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 * FUN_00be5070(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_4;
  
  local_4 = 0xbe507a;
  puVar1 = (undefined4 *)FUN_00bcfe80(4);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00bbf3d0(0x22,0x70,0x41,0,0);
    return (undefined4 *)0x0;
  }
  iVar2 = FUN_00bd7140(param_3,&local_4);
  puVar1[2] = iVar2;
  if (iVar2 == 0) {
    FUN_00bcfd10(puVar1);
    return (undefined4 *)0x0;
  }
  *puVar1 = local_4;
  return puVar1;
}



// --- FUN_00be5170 @ 00be5170 (767 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int * FUN_00be5170(undefined4 param_1,int *param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  char cVar11;
  int iVar12;
  bool bVar13;
  undefined4 uVar14;
  char local_11;
  int local_c;
  int local_8;
  int local_4;
  
  cVar11 = '\0';
  local_11 = '\0';
  iVar12 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  iVar3 = FUN_00bc7400(param_3);
  cVar2 = '\0';
  if (0 < iVar3) {
    do {
      cVar11 = cVar2;
      iVar3 = FUN_00bc7520(param_3,iVar12);
      pbVar10 = &DAT_00ccb104;
      pbVar6 = *(byte **)(iVar3 + 4);
      pbVar4 = pbVar6;
      do {
        bVar1 = *pbVar4;
        bVar13 = bVar1 < *pbVar10;
        if (bVar1 != *pbVar10) {
LAB_00be51f0:
          uVar5 = -(uint)bVar13 | 1;
          goto LAB_00be51f5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar13 = bVar1 < pbVar10[1];
        if (bVar1 != pbVar10[1]) goto LAB_00be51f0;
        pbVar4 = pbVar4 + 2;
        pbVar10 = pbVar10 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_00be51f5:
      if (uVar5 == 0) {
        pbVar6 = *(byte **)(iVar3 + 8);
        local_11 = '\x01';
        if (pbVar6 != (byte *)0x0) {
          pbVar4 = &DAT_00ccb10c;
          do {
            bVar1 = *pbVar6;
            bVar13 = bVar1 < *pbVar4;
            if (bVar1 != *pbVar4) {
LAB_00be5230:
              uVar5 = -(uint)bVar13 | 1;
              goto LAB_00be5235;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar6[1];
            bVar13 = bVar1 < pbVar4[1];
            if (bVar1 != pbVar4[1]) goto LAB_00be5230;
            pbVar6 = pbVar6 + 2;
            pbVar4 = pbVar4 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_00be5235:
          if (uVar5 == 0) {
            local_11 = '\x02';
          }
        }
      }
      else {
        pcVar7 = "issuer";
        do {
          bVar1 = *pbVar6;
          bVar13 = bVar1 < (byte)*pcVar7;
          if (bVar1 != *pcVar7) {
LAB_00be5270:
            uVar5 = -(uint)bVar13 | 1;
            goto LAB_00be5275;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar13 = bVar1 < ((byte *)pcVar7)[1];
          if (bVar1 != ((byte *)pcVar7)[1]) goto LAB_00be5270;
          pbVar6 = pbVar6 + 2;
          pcVar7 = (char *)((byte *)pcVar7 + 2);
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_00be5275:
        if (uVar5 != 0) {
          FUN_00bbf3d0(0x22,0x77,0x78,0,0);
          FUN_00bbec30(2,"name=",*(undefined4 *)(iVar3 + 4));
          return (int *)0x0;
        }
        pbVar6 = *(byte **)(iVar3 + 8);
        cVar11 = '\x01';
        if (pbVar6 != (byte *)0x0) {
          pbVar4 = &DAT_00ccb10c;
          do {
            bVar1 = *pbVar6;
            bVar13 = bVar1 < *pbVar4;
            if (bVar1 != *pbVar4) {
LAB_00be52b0:
              uVar5 = -(uint)bVar13 | 1;
              goto LAB_00be52b5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar6[1];
            bVar13 = bVar1 < pbVar4[1];
            if (bVar1 != pbVar4[1]) goto LAB_00be52b0;
            pbVar6 = pbVar6 + 2;
            pbVar4 = pbVar4 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_00be52b5:
          cVar11 = '\x01';
          if (uVar5 == 0) {
            cVar11 = '\x02';
          }
        }
      }
      iVar12 = iVar12 + 1;
      iVar3 = FUN_00bc7400(param_3);
      cVar2 = cVar11;
    } while (iVar12 < iVar3);
  }
  if (param_2 != (int *)0x0) {
    iVar3 = param_2[1];
    if (iVar3 != 0) {
      if (local_11 != '\0') {
        iVar12 = FUN_00bddbc0(iVar3,0x52,0xffffffff);
        if ((-1 < iVar12) && (iVar12 = FUN_00bddba0(iVar3,iVar12), iVar12 != 0)) {
          local_c = FUN_00bde010(iVar12);
        }
        if ((local_11 == '\x02') && (local_c == 0)) {
          uVar14 = 0x7b;
          goto LAB_00be5459;
        }
      }
      if (((cVar11 == '\0') || (local_c != 0)) && (cVar11 != '\x02')) {
        iVar12 = 0;
LAB_00be53dc:
        piVar8 = (int *)FUN_00be9270();
        if (piVar8 == (int *)0x0) goto LAB_00be53b7;
        if (iVar12 == 0) {
LAB_00be541d:
          piVar8[1] = local_8;
          piVar8[2] = local_4;
          *piVar8 = local_c;
          return piVar8;
        }
        local_8 = FUN_00bc73f0();
        if (((local_8 != 0) && (puVar9 = (undefined4 *)FUN_00bddcb0(), puVar9 != (undefined4 *)0x0))
           && (iVar3 = FUN_00bc7480(local_8,puVar9), iVar3 != 0)) {
          *puVar9 = 4;
          puVar9[1] = iVar12;
          goto LAB_00be541d;
        }
        uVar14 = 0x41;
      }
      else {
        uVar14 = FUN_00bccf10(iVar3);
        iVar12 = FUN_00be05a0(uVar14);
        uVar14 = FUN_00bdd730(iVar3);
        local_4 = FUN_00bcfcb0(uVar14);
        if ((iVar12 != 0) && (local_4 != 0)) goto LAB_00be53dc;
        uVar14 = 0x7a;
      }
      FUN_00bbf3d0(0x22,0x77,uVar14,0,0);
LAB_00be53b7:
      FUN_00be05c0(iVar12);
      FUN_00bcfd10(local_4);
      FUN_00bcfd10(local_c);
      return (int *)0x0;
    }
    if (*param_2 == 1) {
      piVar8 = (int *)FUN_00be9270();
      return piVar8;
    }
  }
  uVar14 = 0x79;
LAB_00be5459:
  FUN_00bbf3d0(0x22,0x77,uVar14,0,0);
  return (int *)0x0;
}



// --- FUN_00be54e0 @ 00be54e0 (333 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00be54e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_00bc7400(param_2);
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)FUN_00bc7520(param_2,local_8);
      FUN_00bc3520(param_3,"%*sPolicy: ",param_4,&DAT_00c4f132);
      FUN_00bcfaf0(param_3,*puVar2);
      FUN_00bcb090(param_3,&DAT_00c455b4);
      iVar1 = puVar2[1];
      if (iVar1 != 0) {
        iVar4 = 0;
        iVar3 = FUN_00bc7400(iVar1);
        if (0 < iVar3) {
          do {
            puVar2 = (undefined4 *)FUN_00bc7520(iVar1,iVar4);
            iVar3 = FUN_00bcc2f0(*puVar2);
            if (iVar3 == 0xa4) {
              FUN_00bc3520(param_3,"%*sCPS: %s\n",param_4 + 2,&DAT_00c4f132,
                           *(undefined4 *)(puVar2[1] + 8));
            }
            else if (iVar3 == 0xa5) {
              FUN_00bc3520(param_3,"%*sUser Notice:\n",param_4 + 2,&DAT_00c4f132);
              FUN_00be5f80(param_3,puVar2[1],param_4 + 4);
            }
            else {
              FUN_00bc3520(param_3,"%*sUnknown Qualifier: ",param_4 + 4,&DAT_00c4f132);
              FUN_00bcfaf0(param_3,*puVar2);
              FUN_00bcb090(param_3,&DAT_00c455b4);
            }
            iVar4 = iVar4 + 1;
            iVar3 = FUN_00bc7400(iVar1);
          } while (iVar4 < iVar3);
        }
      }
      local_8 = local_8 + 1;
      iVar1 = FUN_00bc7400(param_2);
    } while (local_8 < iVar1);
  }
  return 1;
}



// --- FUN_00be5630 @ 00be5630 (47 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00be5630(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint uVar8;
  int *piVar9;
  byte *pbVar10;
  int iVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined4 uStack_8;
  
  iVar3 = FUN_00bc73f0();
  if (iVar3 == 0) {
    FUN_00bbf3d0(0x22,0x82,0x41,0,0);
    return 0;
  }
  iVar4 = FUN_00bd68e0(param_3);
  if (iVar4 != 0) {
    uStack_8 = 0;
    iVar11 = 0;
    iVar5 = FUN_00bc7400(iVar4);
    if (0 < iVar5) {
      do {
        puVar6 = (undefined4 *)FUN_00bc7520(iVar4,iVar11);
        if ((puVar6[2] != 0) || (pbVar2 = (byte *)puVar6[1], pbVar2 == (byte *)0x0)) {
          uVar13 = 0x86;
          goto LAB_00be57f8;
        }
        pbVar10 = &DAT_00ccb5d4;
        pbVar7 = pbVar2;
        do {
          bVar1 = *pbVar7;
          bVar12 = bVar1 < *pbVar10;
          if (bVar1 != *pbVar10) {
LAB_00be56f8:
            uVar8 = -(uint)bVar12 | 1;
            goto LAB_00be56fd;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar12 = bVar1 < pbVar10[1];
          if (bVar1 != pbVar10[1]) goto LAB_00be56f8;
          pbVar7 = pbVar7 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar1 != 0);
        uVar8 = 0;
LAB_00be56fd:
        if (uVar8 == 0) {
          uStack_8 = 1;
        }
        else {
          if (*pbVar2 == 0x40) {
            iVar5 = FUN_00be7dc0(param_2,pbVar2 + 1);
            if (iVar5 == 0) {
              uVar13 = 0x87;
LAB_00be57f8:
              FUN_00bbf3d0(0x22,0x82,uVar13,0,0);
              FUN_00bbec30(6,"section:",*puVar6,",name:",puVar6[1],",value:",puVar6[2]);
              goto LAB_00be5825;
            }
            piVar9 = (int *)FUN_00be5c90(param_2,iVar5,uStack_8);
            FUN_00be7e00(param_2,iVar5);
            if (piVar9 == (int *)0x0) goto LAB_00be5825;
          }
          else {
            iVar5 = FUN_00bcc650(pbVar2,0);
            if (iVar5 == 0) {
              uVar13 = 0x6e;
              goto LAB_00be57f8;
            }
            piVar9 = (int *)FUN_00bd8560(&DAT_00ccb3d8);
            *piVar9 = iVar5;
          }
          iVar5 = FUN_00bc7480(iVar3,piVar9);
          if (iVar5 == 0) {
            FUN_00bd8070(piVar9,&DAT_00ccb3d8);
            FUN_00bbf3d0(0x22,0x82,0x41,0,0);
            goto LAB_00be5825;
          }
        }
        iVar11 = iVar11 + 1;
        iVar5 = FUN_00bc7400(iVar4);
      } while (iVar11 < iVar5);
    }
    FUN_00bc7430(iVar4,FUN_00bd6560);
    return iVar3;
  }
  FUN_00bbf3d0(0x22,0x82,0x22,0,0);
LAB_00be5825:
  FUN_00bc7430(iVar4,FUN_00bd6560);
  FUN_00bc7430(iVar3,&LAB_00be58b0);
  return 0;
}



// --- FUN_00be565f @ 00be565f (495 bytes) ---

undefined4 FUN_00be565f(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  bool bVar11;
  undefined4 unaff_retaddr;
  undefined4 uStack00000004;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uVar12;
  
  iVar3 = FUN_00bd68e0(in_stack_00000018);
  if (iVar3 == 0) {
    FUN_00bbf3d0(0x22,0x82,0x22,0,0);
LAB_00be5825:
    FUN_00bc7430(iVar3,FUN_00bd6560);
    FUN_00bc7430(unaff_retaddr,&LAB_00be58b0);
    return 0;
  }
  uStack00000004 = 0;
  iVar10 = 0;
  iVar4 = FUN_00bc7400(iVar3);
  if (0 < iVar4) {
    do {
      puVar5 = (undefined4 *)FUN_00bc7520(iVar3,iVar10);
      if ((puVar5[2] != 0) || (pbVar2 = (byte *)puVar5[1], pbVar2 == (byte *)0x0)) {
        uVar12 = 0x86;
        goto LAB_00be57f8;
      }
      pbVar9 = &DAT_00ccb5d4;
      pbVar6 = pbVar2;
      do {
        bVar1 = *pbVar6;
        bVar11 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_00be56f8:
          uVar7 = -(uint)bVar11 | 1;
          goto LAB_00be56fd;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar11 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_00be56f8;
        pbVar6 = pbVar6 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_00be56fd:
      if (uVar7 == 0) {
        uStack00000004 = 1;
      }
      else {
        if (*pbVar2 == 0x40) {
          iVar4 = FUN_00be7dc0(in_stack_00000014,pbVar2 + 1);
          if (iVar4 == 0) {
            uVar12 = 0x87;
LAB_00be57f8:
            FUN_00bbf3d0(0x22,0x82,uVar12,0,0);
            FUN_00bbec30(6,"section:",*puVar5,",name:",puVar5[1],",value:",puVar5[2]);
            goto LAB_00be5825;
          }
          piVar8 = (int *)FUN_00be5c90(in_stack_00000014,iVar4,uStack00000004);
          FUN_00be7e00(in_stack_00000014,iVar4);
          if (piVar8 == (int *)0x0) goto LAB_00be5825;
        }
        else {
          iVar4 = FUN_00bcc650(pbVar2,0);
          if (iVar4 == 0) {
            uVar12 = 0x6e;
            goto LAB_00be57f8;
          }
          piVar8 = (int *)FUN_00bd8560(&DAT_00ccb3d8);
          *piVar8 = iVar4;
        }
        iVar4 = FUN_00bc7480(unaff_retaddr,piVar8);
        if (iVar4 == 0) {
          FUN_00bd8070(piVar8,&DAT_00ccb3d8);
          FUN_00bbf3d0(0x22,0x82,0x41,0,0);
          goto LAB_00be5825;
        }
      }
      iVar10 = iVar10 + 1;
      iVar4 = FUN_00bc7400(iVar3);
    } while (iVar10 < iVar4);
  }
  FUN_00bc7430(iVar3,FUN_00bd6560);
  return unaff_retaddr;
}



// --- FUN_00be58f0 @ 00be58f0 (760 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 * FUN_00be58f0(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  byte *pbVar11;
  char *pcVar12;
  int iVar13;
  char *pcVar14;
  byte *pbVar15;
  bool bVar16;
  int local_c;
  
  puVar3 = (undefined4 *)FUN_00bd8560(&DAT_00ccb47c);
  if (puVar3 != (undefined4 *)0x0) {
    uVar4 = FUN_00bcc230(0xa5);
    *puVar3 = uVar4;
    piVar5 = (int *)FUN_00bd8560(&DAT_00ccb4c0);
    if (piVar5 != (int *)0x0) {
      puVar3[1] = piVar5;
      local_c = 0;
      iVar6 = FUN_00bc7400(param_2);
      if (0 < iVar6) {
        do {
          puVar7 = (undefined4 *)FUN_00bc7520(param_2,local_c);
          pcVar14 = "explicitText";
          pbVar15 = (byte *)puVar7[1];
          pbVar11 = pbVar15;
          do {
            bVar1 = *pbVar11;
            bVar16 = bVar1 < (byte)*pcVar14;
            if (bVar1 != *pcVar14) {
LAB_00be5996:
              uVar8 = -(uint)bVar16 | 1;
              goto LAB_00be599b;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar11[1];
            bVar16 = bVar1 < ((byte *)pcVar14)[1];
            if (bVar1 != ((byte *)pcVar14)[1]) goto LAB_00be5996;
            pbVar11 = pbVar11 + 2;
            pcVar14 = (char *)((byte *)pcVar14 + 2);
          } while (bVar1 != 0);
          uVar8 = 0;
LAB_00be599b:
          if (uVar8 == 0) {
            iVar6 = FUN_00bcfe80(0x1a);
            piVar5[1] = iVar6;
            pcVar14 = (char *)puVar7[2];
            pcVar12 = pcVar14;
            do {
              cVar2 = *pcVar12;
              pcVar12 = pcVar12 + 1;
            } while (cVar2 != '\0');
            iVar13 = (int)pcVar12 - (int)(pcVar14 + 1);
LAB_00be5a4d:
            iVar6 = FUN_00bcfd90(iVar6,pcVar14,iVar13);
            if (iVar6 == 0) goto LAB_00be5a5d;
          }
          else {
            pcVar14 = "organization";
            pbVar11 = pbVar15;
            do {
              bVar1 = *pbVar11;
              bVar16 = bVar1 < (byte)*pcVar14;
              if (bVar1 != *pcVar14) {
LAB_00be59f0:
                uVar8 = -(uint)bVar16 | 1;
                goto LAB_00be59f5;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar11[1];
              bVar16 = bVar1 < ((byte *)pcVar14)[1];
              if (bVar1 != ((byte *)pcVar14)[1]) goto LAB_00be59f0;
              pbVar11 = pbVar11 + 2;
              pcVar14 = (char *)((byte *)pcVar14 + 2);
            } while (bVar1 != 0);
            uVar8 = 0;
LAB_00be59f5:
            if (uVar8 == 0) {
              piVar9 = (int *)*piVar5;
              if (piVar9 == (int *)0x0) {
                piVar9 = (int *)FUN_00bd8560(&DAT_00ccb504);
                if (piVar9 == (int *)0x0) goto LAB_00be5a5d;
                *piVar5 = (int)piVar9;
              }
              if (param_3 == 0) {
                *(undefined4 *)(*piVar9 + 4) = 0x1a;
              }
              else {
                *(undefined4 *)(*piVar9 + 4) = 0x16;
              }
              pcVar14 = (char *)puVar7[2];
              pcVar12 = pcVar14;
              do {
                cVar2 = *pcVar12;
                pcVar12 = pcVar12 + 1;
              } while (cVar2 != '\0');
              iVar13 = (int)pcVar12 - (int)(pcVar14 + 1);
              iVar6 = *piVar9;
              goto LAB_00be5a4d;
            }
            pcVar14 = "noticeNumbers";
            do {
              bVar1 = *pbVar15;
              bVar16 = bVar1 < (byte)*pcVar14;
              if (bVar1 != *pcVar14) {
LAB_00be5ab2:
                uVar8 = -(uint)bVar16 | 1;
                goto LAB_00be5ab7;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar15[1];
              bVar16 = bVar1 < ((byte *)pcVar14)[1];
              if (bVar1 != ((byte *)pcVar14)[1]) goto LAB_00be5ab2;
              pbVar15 = pbVar15 + 2;
              pcVar14 = (char *)((byte *)pcVar14 + 2);
            } while (bVar1 != 0);
            uVar8 = 0;
LAB_00be5ab7:
            if (uVar8 != 0) {
              FUN_00bbf3d0(0x22,0x84,0x8a,0,0);
              FUN_00bbec30(6,"section:",*puVar7,",name:",puVar7[1],",value:",puVar7[2]);
              goto LAB_00be5a72;
            }
            iVar6 = *piVar5;
            if (iVar6 == 0) {
              iVar6 = FUN_00bd8560(&DAT_00ccb504);
              if (iVar6 == 0) goto LAB_00be5a5d;
              *piVar5 = iVar6;
            }
            iVar13 = FUN_00bd68e0(puVar7[2]);
            if ((iVar13 == 0) || (iVar10 = FUN_00bc7400(iVar13), iVar10 == 0)) {
              FUN_00bbf3d0(0x22,0x84,0x8d,0,0);
              FUN_00bbec30(6,"section:",*puVar7,",name:",puVar7[1],",value:",puVar7[2]);
              goto LAB_00be5a72;
            }
            iVar6 = FUN_00be5bf0(*(undefined4 *)(iVar6 + 4),iVar13);
            FUN_00bc7430(iVar13,FUN_00bd6560);
            if (iVar6 == 0) goto LAB_00be5a72;
          }
          local_c = local_c + 1;
          iVar6 = FUN_00bc7400(param_2);
        } while (local_c < iVar6);
      }
      piVar5 = (int *)*piVar5;
      if ((piVar5 == (int *)0x0) || ((piVar5[1] != 0 && (*piVar5 != 0)))) {
        return puVar3;
      }
      uVar4 = 0x8e;
      goto LAB_00be5a63;
    }
  }
LAB_00be5a5d:
  uVar4 = 0x41;
LAB_00be5a63:
  FUN_00bbf3d0(0x22,0x84,uVar4,0,0);
LAB_00be5a72:
  FUN_00bd8070(puVar3,&DAT_00ccb47c);
  return (undefined4 *)0x0;
}



// --- FUN_00be5bf0 @ 00be5bf0 (145 bytes) ---

undefined4 FUN_00be5bf0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = 0;
  iVar1 = FUN_00bc7400(param_2);
  if (0 < iVar1) {
    do {
      iVar1 = FUN_00bc7520(param_2,iVar2);
      iVar1 = FUN_00bd7040(0,*(undefined4 *)(iVar1 + 4));
      if (iVar1 == 0) {
        uVar3 = 0x8c;
LAB_00be5c5e:
        FUN_00bbf3d0(0x22,0x85,uVar3,0,0);
        FUN_00bc7430(param_1,FUN_00bcfd10);
        return 0;
      }
      iVar1 = FUN_00bc7480(param_1,iVar1);
      if (iVar1 == 0) {
        uVar3 = 0x41;
        goto LAB_00be5c5e;
      }
      iVar2 = iVar2 + 1;
      iVar1 = FUN_00bc7400(param_2);
    } while (iVar2 < iVar1);
  }
  return 1;
}



// --- FUN_00be5c90 @ 00be5c90 (742 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int * FUN_00be5c90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  char *pcVar11;
  bool bVar12;
  undefined4 uVar13;
  int local_4;
  
  piVar3 = (int *)FUN_00bd8560(&DAT_00ccb3d8);
  if (piVar3 == (int *)0x0) {
LAB_00be5f4b:
    uVar13 = 0x41;
  }
  else {
    local_4 = 0;
    iVar4 = FUN_00bc7400(param_2);
    if (0 < iVar4) {
      do {
        puVar5 = (undefined4 *)FUN_00bc7520(param_2,local_4);
        pcVar11 = "policyIdentifier";
        pbVar9 = (byte *)puVar5[1];
        do {
          bVar1 = *pbVar9;
          bVar12 = bVar1 < (byte)*pcVar11;
          if (bVar1 != *pcVar11) {
LAB_00be5d06:
            uVar6 = -(uint)bVar12 | 1;
            goto LAB_00be5d0b;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar9[1];
          bVar12 = bVar1 < ((byte *)pcVar11)[1];
          if (bVar1 != ((byte *)pcVar11)[1]) goto LAB_00be5d06;
          pbVar9 = pbVar9 + 2;
          pcVar11 = (char *)((byte *)pcVar11 + 2);
        } while (bVar1 != 0);
        uVar6 = 0;
LAB_00be5d0b:
        if (uVar6 == 0) {
          iVar4 = FUN_00bcc650(puVar5[2],0);
          if (iVar4 == 0) {
            FUN_00bbf3d0(0x22,0x83,0x6e,0,0);
            FUN_00bbec30(6,"section:",*puVar5,",name:",puVar5[1],",value:",puVar5[2]);
            goto LAB_00be5f60;
          }
          *piVar3 = iVar4;
        }
        else {
          iVar4 = FUN_00bd6ff0((byte *)puVar5[1],&DAT_00ccb5f0);
          if (iVar4 == 0) {
            if (piVar3[1] == 0) {
              iVar4 = FUN_00bc73f0();
              piVar3[1] = iVar4;
            }
            puVar7 = (undefined4 *)FUN_00bd8560(&DAT_00ccb47c);
            if (puVar7 == (undefined4 *)0x0) goto LAB_00be5f4b;
            iVar4 = FUN_00bc7480(piVar3[1],puVar7);
            if (iVar4 == 0) goto LAB_00be5f4b;
            uVar13 = FUN_00bcc230(0xa4);
            *puVar7 = uVar13;
            uVar13 = FUN_00bcfe80(0x16);
            puVar7[1] = uVar13;
            pcVar11 = (char *)puVar5[2];
            pcVar10 = pcVar11;
            do {
              cVar2 = *pcVar10;
              pcVar10 = pcVar10 + 1;
            } while (cVar2 != '\0');
            iVar4 = FUN_00bcfd90(uVar13,pcVar11,(int)pcVar10 - (int)(pcVar11 + 1));
          }
          else {
            iVar4 = FUN_00bd6ff0(puVar5[1],"userNotice");
            if (iVar4 != 0) {
              FUN_00bbf3d0(0x22,0x83,0x8a,0,0);
              FUN_00bbec30(6,"section:",*puVar5,",name:",puVar5[1],",value:",puVar5[2]);
              goto LAB_00be5f60;
            }
            if (*(char *)puVar5[2] != '@') {
              FUN_00bbf3d0(0x22,0x83,0x89,0,0);
              FUN_00bbec30(6,"section:",*puVar5,",name:",puVar5[1],",value:",puVar5[2]);
              goto LAB_00be5f60;
            }
            iVar4 = FUN_00be7dc0(param_1,(char *)puVar5[2] + 1);
            if (iVar4 == 0) {
              FUN_00bbf3d0(0x22,0x83,0x87,0,0);
              FUN_00bbec30(6,"section:",*puVar5,",name:",puVar5[1],",value:",puVar5[2]);
              goto LAB_00be5f60;
            }
            iVar8 = FUN_00be58f0(param_1,iVar4,param_3);
            FUN_00be7e00(param_1,iVar4);
            if (iVar8 == 0) goto LAB_00be5f60;
            if (piVar3[1] == 0) {
              iVar4 = FUN_00bc73f0();
              piVar3[1] = iVar4;
            }
            iVar4 = FUN_00bc7480(piVar3[1],iVar8);
          }
          if (iVar4 == 0) goto LAB_00be5f4b;
        }
        local_4 = local_4 + 1;
        iVar4 = FUN_00bc7400(param_2);
      } while (local_4 < iVar4);
    }
    if (*piVar3 != 0) {
      return piVar3;
    }
    uVar13 = 0x8b;
  }
  FUN_00bbf3d0(0x22,0x83,uVar13,0,0);
LAB_00be5f60:
  FUN_00bd8070(piVar3,&DAT_00ccb3d8);
  return (int *)0x0;
}



// --- FUN_00be5f80 @ 00be5f80 (234 bytes) ---

void FUN_00be5f80(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    FUN_00bc3520(param_1,"%*sOrganization: %s\n",param_3,&DAT_00c4f132,*(undefined4 *)(*piVar1 + 8))
    ;
    iVar2 = FUN_00bc7400(piVar1[1]);
    puVar4 = &DAT_00c765b8;
    if (iVar2 < 2) {
      puVar4 = &DAT_00c4f132;
    }
    FUN_00bc3520(param_1,"%*sNumber%s: ",param_3,&DAT_00c4f132,puVar4);
    iVar5 = 0;
    iVar2 = FUN_00bc7400(piVar1[1]);
    if (0 < iVar2) {
      do {
        uVar3 = FUN_00bc7520(piVar1[1],iVar5);
        if (iVar5 != 0) {
          FUN_00bcb090(param_1,&DAT_00c53974);
        }
        uVar3 = FUN_00bd6ce0(0,uVar3);
        FUN_00bcb090(param_1,uVar3);
        FUN_00bc1370(uVar3);
        iVar5 = iVar5 + 1;
        iVar2 = FUN_00bc7400(piVar1[1]);
      } while (iVar5 < iVar2);
    }
    FUN_00bcb090(param_1,&DAT_00c455b4);
  }
  if (param_2[1] != 0) {
    FUN_00bc3520(param_1,"%*sExplicit Text: %s\n",param_3,&DAT_00c4f132,
                 *(undefined4 *)(param_2[1] + 8));
  }
  return;
}



// --- FUN_00be6400 @ 00be6400 (548 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00be6400(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  bool bVar12;
  
  iVar3 = FUN_00bd8560(&DAT_00ccb874);
  if (iVar3 == 0) {
    FUN_00bbf3d0(0x22,0x9d,0x41,0,0);
LAB_00be660e:
    FUN_00bd8070(iVar3,&DAT_00ccb874);
    return 0;
  }
  iVar10 = 0;
  iVar4 = FUN_00bc7400(param_3);
  if (0 < iVar4) {
    do {
      puVar5 = (undefined4 *)FUN_00bc7520(param_3,iVar10);
      uVar2 = puVar5[2];
      pbVar11 = (byte *)puVar5[1];
      iVar4 = FUN_00be6ac0(iVar3,param_2,puVar5);
      if (iVar4 < 1) {
        if (iVar4 < 0) goto LAB_00be660e;
        pcVar8 = "onlyuser";
        pbVar6 = pbVar11;
        do {
          bVar1 = *pbVar6;
          bVar12 = bVar1 < (byte)*pcVar8;
          if (bVar1 != *pcVar8) {
LAB_00be64a6:
            uVar7 = -(uint)bVar12 | 1;
            goto LAB_00be64ab;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar12 = bVar1 < ((byte *)pcVar8)[1];
          if (bVar1 != ((byte *)pcVar8)[1]) goto LAB_00be64a6;
          pbVar6 = pbVar6 + 2;
          pcVar8 = (char *)((byte *)pcVar8 + 2);
        } while (bVar1 != 0);
        uVar7 = 0;
LAB_00be64ab:
        if (uVar7 == 0) {
          iVar4 = FUN_00bd65b0(puVar5,iVar3 + 4);
        }
        else {
          pbVar9 = &DAT_00ccb9dc;
          pbVar6 = pbVar11;
          do {
            bVar1 = *pbVar6;
            bVar12 = bVar1 < *pbVar9;
            if (bVar1 != *pbVar9) {
LAB_00be64e5:
              uVar7 = -(uint)bVar12 | 1;
              goto LAB_00be64ea;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar6[1];
            bVar12 = bVar1 < pbVar9[1];
            if (bVar1 != pbVar9[1]) goto LAB_00be64e5;
            pbVar6 = pbVar6 + 2;
            pbVar9 = pbVar9 + 2;
          } while (bVar1 != 0);
          uVar7 = 0;
LAB_00be64ea:
          if (uVar7 == 0) {
            iVar4 = FUN_00bd65b0(puVar5,iVar3 + 8);
          }
          else {
            pbVar9 = &DAT_00ccba48;
            pbVar6 = pbVar11;
            do {
              bVar1 = *pbVar6;
              bVar12 = bVar1 < *pbVar9;
              if (bVar1 != *pbVar9) {
LAB_00be6524:
                uVar7 = -(uint)bVar12 | 1;
                goto LAB_00be6529;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar6[1];
              bVar12 = bVar1 < pbVar9[1];
              if (bVar1 != pbVar9[1]) goto LAB_00be6524;
              pbVar6 = pbVar6 + 2;
              pbVar9 = pbVar9 + 2;
            } while (bVar1 != 0);
            uVar7 = 0;
LAB_00be6529:
            if (uVar7 == 0) {
              iVar4 = FUN_00bd65b0(puVar5,iVar3 + 0x14);
            }
            else {
              pcVar8 = "indirectCRL";
              pbVar6 = pbVar11;
              do {
                bVar1 = *pbVar6;
                bVar12 = bVar1 < (byte)*pcVar8;
                if (bVar1 != *pcVar8) {
LAB_00be6563:
                  uVar7 = -(uint)bVar12 | 1;
                  goto LAB_00be6568;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar6[1];
                bVar12 = bVar1 < ((byte *)pcVar8)[1];
                if (bVar1 != ((byte *)pcVar8)[1]) goto LAB_00be6563;
                pbVar6 = pbVar6 + 2;
                pcVar8 = (char *)((byte *)pcVar8 + 2);
              } while (bVar1 != 0);
              uVar7 = 0;
LAB_00be6568:
              if (uVar7 == 0) {
                iVar4 = FUN_00bd65b0(puVar5,iVar3 + 0x10);
              }
              else {
                pcVar8 = "onlysomereasons";
                do {
                  bVar1 = *pbVar11;
                  bVar12 = bVar1 < (byte)*pcVar8;
                  if (bVar1 != *pcVar8) {
LAB_00be65a0:
                    uVar7 = -(uint)bVar12 | 1;
                    goto LAB_00be65a5;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar11[1];
                  bVar12 = bVar1 < ((byte *)pcVar8)[1];
                  if (bVar1 != ((byte *)pcVar8)[1]) goto LAB_00be65a0;
                  pbVar11 = pbVar11 + 2;
                  pcVar8 = (char *)((byte *)pcVar8 + 2);
                } while (bVar1 != 0);
                uVar7 = 0;
LAB_00be65a5:
                if (uVar7 != 0) {
                  FUN_00bbf3d0(0x22,0x9d,0x6a,0,0);
                  FUN_00bbec30(6,"section:",*puVar5,",name:",puVar5[1],",value:",puVar5[2]);
                  goto LAB_00be660e;
                }
                iVar4 = FUN_00be6c80(iVar3 + 0xc,uVar2);
              }
            }
          }
        }
        if (iVar4 == 0) goto LAB_00be660e;
      }
      iVar10 = iVar10 + 1;
      iVar4 = FUN_00bc7400(param_3);
    } while (iVar10 < iVar4);
  }
  return iVar3;
}



// --- FUN_00be6680 @ 00be6680 (168 bytes) ---

undefined4 FUN_00be6680(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 == (int *)0x0) || (*param_1 != 1)) {
    return 1;
  }
  iVar3 = param_1[1];
  iVar1 = FUN_00be05a0(param_2);
  param_1[2] = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  iVar4 = 0;
  iVar1 = FUN_00bc7400(iVar3);
  if (0 < iVar1) {
    do {
      uVar2 = FUN_00bc7520(iVar3,iVar4);
      iVar1 = FUN_00bdd820(param_1[2],uVar2,0xffffffff,iVar4 == 0);
      if (iVar1 == 0) goto LAB_00be6700;
      iVar4 = iVar4 + 1;
      iVar1 = FUN_00bc7400(iVar3);
    } while (iVar4 < iVar1);
  }
  iVar3 = FUN_00be0720(param_1[2],0);
  if (-1 < iVar3) {
    return 1;
  }
LAB_00be6700:
  FUN_00be05c0(param_1[2]);
  param_1[2] = 0;
  return 0;
}



// --- FUN_00be6750 @ 00be6750 (277 bytes) ---

int FUN_00be6750(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  bool bVar10;
  
  iVar2 = FUN_00bd8560(&DAT_00ccb828);
  if (iVar2 == 0) {
    return 0;
  }
  iVar9 = 0;
  iVar3 = FUN_00bc7400(param_2);
  if (0 < iVar3) {
    do {
      iVar3 = FUN_00bc7520(param_2,iVar9);
      iVar4 = FUN_00be6ac0(iVar2,param_1,iVar3);
      if (iVar4 < 1) {
        if (iVar4 < 0) goto LAB_00be6850;
        pbVar8 = *(byte **)(iVar3 + 4);
        pcVar7 = "reasons";
        pbVar5 = pbVar8;
        do {
          bVar1 = *pbVar5;
          bVar10 = bVar1 < (byte)*pcVar7;
          if (bVar1 != *pcVar7) {
LAB_00be67d0:
            uVar6 = -(uint)bVar10 | 1;
            goto LAB_00be67d5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar10 = bVar1 < ((byte *)pcVar7)[1];
          if (bVar1 != ((byte *)pcVar7)[1]) goto LAB_00be67d0;
          pbVar5 = pbVar5 + 2;
          pcVar7 = (char *)((byte *)pcVar7 + 2);
        } while (bVar1 != 0);
        uVar6 = 0;
LAB_00be67d5:
        if (uVar6 == 0) {
          iVar3 = FUN_00be6c80(iVar2 + 4,*(undefined4 *)(iVar3 + 8));
        }
        else {
          pcVar7 = "CRLissuer";
          do {
            bVar1 = *pbVar8;
            bVar10 = bVar1 < (byte)*pcVar7;
            if (bVar1 != *pcVar7) {
LAB_00be6830:
              uVar6 = -(uint)bVar10 | 1;
              goto LAB_00be6835;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar10 = bVar1 < ((byte *)pcVar7)[1];
            if (bVar1 != ((byte *)pcVar7)[1]) goto LAB_00be6830;
            pbVar8 = pbVar8 + 2;
            pcVar7 = (char *)((byte *)pcVar7 + 2);
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_00be6835:
          if (uVar6 != 0) goto LAB_00be67f0;
          iVar3 = FUN_00be6870(param_1,*(undefined4 *)(iVar3 + 8));
          *(int *)(iVar2 + 8) = iVar3;
        }
        if (iVar3 == 0) {
LAB_00be6850:
          FUN_00bd8070(iVar2,&DAT_00ccb828);
          return 0;
        }
      }
LAB_00be67f0:
      iVar9 = iVar9 + 1;
      iVar3 = FUN_00bc7400(param_2);
    } while (iVar9 < iVar3);
  }
  return iVar2;
}



// --- FUN_00be6870 @ 00be6870 (132 bytes) ---

undefined4 FUN_00be6870(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_2 == '@') {
    iVar1 = FUN_00be7dc0(param_1,param_2 + 1);
  }
  else {
    iVar1 = FUN_00bd68e0(param_2);
  }
  if (iVar1 == 0) {
    FUN_00bbf3d0(0x22,0x9c,0x96,0,0);
    return 0;
  }
  uVar2 = FUN_00be4430(0,param_1,iVar1);
  if (*param_2 == '@') {
    FUN_00be7e00(param_1,iVar1);
    return uVar2;
  }
  FUN_00bc7430(iVar1,FUN_00bd6560);
  return uVar2;
}



// --- FUN_00be6900 @ 00be6900 (151 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00be6900(undefined4 param_1,int *param_2,int param_3)

{
  int local_14 [4];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe690a;
  if (*param_2 == 0) {
    FUN_00bc3520(param_1,"%*sFull Name:\n",param_3);
    FUN_00be69a0(param_1,param_2[1],param_3);
    return 1;
  }
  local_14[0] = param_2[1];
  FUN_00bc3520(param_1,"%*sRelative Name:\n%*s",param_3,&DAT_00c4f132,param_3 + 2,&DAT_00c4f132);
  FUN_00be1570(param_1,local_14,0,0x82031f);
  FUN_00bcb090(param_1,&DAT_00c455b4);
  return 1;
}



// --- FUN_00be69a0 @ 00be69a0 (100 bytes) ---

undefined4 FUN_00be69a0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_00bc7400(param_2);
  if (0 < iVar1) {
    do {
      FUN_00bc3520(param_1,&DAT_00cca2b8,param_3 + 2,&DAT_00c4f132);
      uVar2 = FUN_00bc7520(param_2,iVar3);
      FUN_00be3a70(param_1,uVar2);
      FUN_00bcb090(param_1,&DAT_00c455b4);
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00bc7400(param_2);
    } while (iVar3 < iVar1);
  }
  return 1;
}



// --- FUN_00be6ac0 @ 00be6ac0 (444 bytes) ---

undefined4 FUN_00be6ac0(int *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  iVar8 = 0;
  iVar9 = 0;
  iVar2 = _strncmp(*(char **)(param_3 + 4),"fullname",9);
  if (iVar2 == 0) {
    iVar8 = FUN_00be6870(param_2,*(undefined4 *)(param_3 + 8));
    if (iVar8 == 0) {
      return 0xffffffff;
    }
  }
  else {
    pbVar3 = *(byte **)(param_3 + 4);
    pcVar7 = "relativename";
    do {
      bVar1 = *pbVar3;
      bVar10 = bVar1 < (byte)*pcVar7;
      if (bVar1 != *pcVar7) {
LAB_00be6b70:
        uVar4 = -(uint)bVar10 | 1;
        goto LAB_00be6b75;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar10 = bVar1 < ((byte *)pcVar7)[1];
      if (bVar1 != ((byte *)pcVar7)[1]) goto LAB_00be6b70;
      pbVar3 = pbVar3 + 2;
      pcVar7 = (char *)((byte *)pcVar7 + 2);
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_00be6b75:
    if (uVar4 != 0) {
      return 0;
    }
    piVar5 = (int *)FUN_00be05f0();
    if (piVar5 == (int *)0x0) {
      return 0xffffffff;
    }
    iVar9 = FUN_00be7dc0(param_2,*(undefined4 *)(param_3 + 8));
    if (iVar9 == 0) {
      FUN_00bbf3d0(0x22,0x9e,0x96,0,0);
      return 0xffffffff;
    }
    iVar2 = FUN_00bd6320(piVar5,iVar9,0x1001);
    FUN_00be7e00(param_2,iVar9);
    iVar9 = *piVar5;
    *piVar5 = 0;
    FUN_00be05c0(piVar5);
    if ((iVar2 == 0) || (iVar2 = FUN_00bc7400(iVar9), iVar2 < 1)) goto LAB_00be6b2e;
    iVar2 = FUN_00bc7400(iVar9);
    iVar2 = FUN_00bc7520(iVar9,iVar2 + -1);
    if (*(int *)(iVar2 + 8) != 0) {
      FUN_00bbf3d0(0x22,0x9e,0xa1,0,0);
      goto LAB_00be6b2e;
    }
  }
  if (*param_1 == 0) {
    puVar6 = (undefined4 *)FUN_00bd8560(&DAT_00ccb7d0);
    *param_1 = (int)puVar6;
    if (puVar6 != (undefined4 *)0x0) {
      if (iVar8 == 0) {
        *puVar6 = 1;
        *(int *)(*param_1 + 4) = iVar9;
        return 1;
      }
      *puVar6 = 0;
      *(int *)(*param_1 + 4) = iVar8;
      return 1;
    }
  }
  else {
    FUN_00bbf3d0(0x22,0x9e,0xa0,0,0);
  }
  if (iVar8 != 0) {
    FUN_00bc7430(iVar8,FUN_00bddc90);
  }
LAB_00be6b2e:
  if (iVar9 != 0) {
    FUN_00bc7430(iVar9,FUN_00be0570);
  }
  return 0xffffffff;
}



// --- FUN_00be6c80 @ 00be6c80 (283 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00be6c80(int *param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  bool bVar11;
  undefined4 local_4;
  
  local_4 = 0;
  iVar5 = FUN_00bd68e0(param_2);
  if (iVar5 == 0) {
    return 0;
  }
  if (*param_1 != 0) {
    return 0;
  }
  iVar10 = 0;
  iVar6 = FUN_00bc7400(iVar5);
  if (0 < iVar6) {
    do {
      iVar6 = FUN_00bc7520(iVar5,iVar10);
      pbVar2 = *(byte **)(iVar6 + 4);
      if (*param_1 == 0) {
        iVar6 = FUN_00bd2390();
        *param_1 = iVar6;
        if (iVar6 == 0) goto LAB_00be6d81;
      }
      puVar4 = &DAT_00ccb718;
      puVar3 = PTR_s_Unused_00ccb71c;
      while (puVar3 != (undefined *)0x0) {
        pbVar9 = (byte *)puVar4[2];
        pbVar7 = pbVar2;
        do {
          bVar1 = *pbVar9;
          bVar11 = bVar1 < *pbVar7;
          if (bVar1 != *pbVar7) {
LAB_00be6d30:
            uVar8 = -(uint)bVar11 | 1;
            goto LAB_00be6d35;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar9[1];
          bVar11 = bVar1 < pbVar7[1];
          if (bVar1 != pbVar7[1]) goto LAB_00be6d30;
          pbVar9 = pbVar9 + 2;
          pbVar7 = pbVar7 + 2;
        } while (bVar1 != 0);
        uVar8 = 0;
LAB_00be6d35:
        if (uVar8 == 0) {
          iVar6 = FUN_00bdfa90(*param_1,*puVar4,1);
          if (iVar6 == 0) goto LAB_00be6d81;
          break;
        }
        puVar3 = (undefined *)puVar4[4];
        puVar4 = puVar4 + 3;
      }
      if (puVar4[1] == 0) goto LAB_00be6d81;
      iVar10 = iVar10 + 1;
      iVar6 = FUN_00bc7400(iVar5);
    } while (iVar10 < iVar6);
  }
  local_4 = 1;
LAB_00be6d81:
  FUN_00bc7430(iVar5,FUN_00bd6560);
  return local_4;
}



// --- FUN_00be6e50 @ 00be6e50 (693 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int * FUN_00be6e50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  int *local_4;
  
  local_4 = (int *)0x0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  uVar2 = FUN_00bd68e0(param_3);
  iVar7 = 0;
  local_8 = uVar2;
  iVar3 = FUN_00bc7400(uVar2);
  if (iVar3 < 1) {
LAB_00be70a9:
    FUN_00bbf3d0(0x22,0x9b,0x9a,0,0);
  }
  else {
    do {
      puVar4 = (undefined4 *)FUN_00bc7520(uVar2,iVar7);
      pcVar1 = (char *)puVar4[1];
      if (pcVar1 == (char *)0x0) {
LAB_00be7060:
        FUN_00bbf3d0(0x22,0x9b,0x99,0,0);
        FUN_00bbec30(6,"section:",*puVar4,",name:",puVar4[1],",value:",puVar4[2]);
        iVar3 = local_14;
        goto LAB_00be709a;
      }
      if (*pcVar1 == '@') {
LAB_00be6ed1:
        iVar6 = 1;
        iVar3 = FUN_00be7dc0(param_2,pcVar1 + 1);
        if (iVar3 == 0) {
          FUN_00bbf3d0(0x22,0x9b,0x87,0,0);
          FUN_00bbec30(6,"section:",*puVar4,",name:",puVar4[1],",value:",puVar4[2]);
          uVar2 = local_8;
          iVar3 = local_14;
          goto LAB_00be709a;
        }
        iVar8 = 0;
        do {
          iVar5 = FUN_00bc7400(iVar3);
          if (iVar5 <= iVar8) break;
          uVar2 = FUN_00bc7520(iVar3,iVar8,&local_14,&local_10,&local_c);
          iVar6 = FUN_00be7110(uVar2);
          iVar8 = iVar8 + 1;
        } while (iVar6 != 0);
        FUN_00be7e00(param_2,iVar3);
        uVar2 = local_8;
        iVar3 = local_14;
        if (iVar6 == 0) goto LAB_00be709a;
      }
      else {
        if (puVar4[2] == 0) goto LAB_00be7060;
        if (*pcVar1 == '@') goto LAB_00be6ed1;
        iVar3 = FUN_00be7110(puVar4,&local_14,&local_10,&local_c);
        if (iVar3 == 0) {
          FUN_00bbec30(6,"section:",*puVar4,",name:",puVar4[1],",value:",puVar4[2]);
          iVar3 = local_14;
          goto LAB_00be709a;
        }
      }
      iVar7 = iVar7 + 1;
      iVar6 = FUN_00bc7400(uVar2);
      iVar3 = local_14;
    } while (iVar7 < iVar6);
    if (local_14 == 0) goto LAB_00be70a9;
    iVar7 = FUN_00bcc2f0(local_14);
    if (((iVar7 == 0x29b) || (iVar7 == 0x299)) && (local_c != 0)) {
      FUN_00bbf3d0(0x22,0x9b,0x9f,0,0);
    }
    else {
      local_4 = (int *)FUN_00beb210();
      if (local_4 != (int *)0x0) {
        *(int *)local_4[1] = iVar3;
        *(int *)(local_4[1] + 4) = local_c;
        *local_4 = local_10;
        local_10 = 0;
        goto LAB_00be70eb;
      }
      FUN_00bbf3d0(0x22,0x9b,0x41,0,0);
    }
LAB_00be709a:
    if (iVar3 != 0) {
      FUN_00bcf4d0(iVar3);
    }
  }
  if (local_10 != 0) {
    FUN_00bd2410(local_10);
    local_10 = 0;
  }
  if (local_c != 0) {
    FUN_00bd2470(local_c);
  }
LAB_00be70eb:
  FUN_00bc7430(uVar2,FUN_00bd6560);
  return local_4;
}



// --- FUN_00be7110 @ 00be7110 (1333 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00be7110(undefined4 *param_1,int *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  void *_Src;
  size_t _Size;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;
  bool bVar10;
  undefined4 uVar11;
  size_t local_80c;
  int local_808;
  undefined1 local_800 [2044];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe711a;
  pcVar9 = "language";
  local_808 = 0;
  pbVar8 = (byte *)param_1[1];
  pbVar3 = pbVar8;
  do {
    bVar1 = *pbVar3;
    bVar10 = bVar1 < (byte)*pcVar9;
    if (bVar1 != *pcVar9) {
LAB_00be7157:
      uVar4 = -(uint)bVar10 | 1;
      goto LAB_00be715c;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar10 = bVar1 < ((byte *)pcVar9)[1];
    if (bVar1 != ((byte *)pcVar9)[1]) goto LAB_00be7157;
    pbVar3 = pbVar3 + 2;
    pcVar9 = (char *)((byte *)pcVar9 + 2);
  } while (bVar1 != 0);
  uVar4 = 0;
LAB_00be715c:
  if (uVar4 == 0) {
    if (*param_2 != 0) {
      FUN_00bbf3d0(0x22,0x96,0x9b,0);
      FUN_00bbec30(6,"section:",*param_1,",name:",param_1[1],",value:",param_1[2]);
      return 0;
    }
    iVar5 = FUN_00bcc650(param_1[2],0);
    *param_2 = iVar5;
    if (iVar5 != 0) {
      return 1;
    }
    FUN_00bbf3d0(0x22,0x96,0x6e,0,0);
    FUN_00bbec30(6,"section:",*param_1,",name:",param_1[1],",value:",param_1[2]);
    return 0;
  }
  pcVar9 = "pathlen";
  pbVar3 = pbVar8;
  do {
    bVar1 = *pbVar3;
    bVar10 = bVar1 < (byte)*pcVar9;
    if (bVar1 != *pcVar9) {
LAB_00be7230:
      uVar4 = -(uint)bVar10 | 1;
      goto LAB_00be7235;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar10 = bVar1 < ((byte *)pcVar9)[1];
    if (bVar1 != ((byte *)pcVar9)[1]) goto LAB_00be7230;
    pbVar3 = pbVar3 + 2;
    pcVar9 = (char *)((byte *)pcVar9 + 2);
  } while (bVar1 != 0);
  uVar4 = 0;
LAB_00be7235:
  if (uVar4 == 0) {
    if (*param_3 != 0) {
      FUN_00bbf3d0(0x22,0x96,0x9d,0,0);
      FUN_00bbec30(6,"section:",*param_1,",name:",param_1[1],",value:",param_1[2]);
      return 0;
    }
    iVar5 = FUN_00bd6890(param_1,param_3);
    if (iVar5 != 0) {
      return 1;
    }
    FUN_00bbf3d0(0x22,0x96,0x9c,0,0);
    FUN_00bbec30(6,"section:",*param_1,",name:",param_1[1],",value:",param_1[2]);
    return 0;
  }
  pcVar9 = "policy";
  do {
    bVar1 = *pbVar8;
    bVar10 = bVar1 < (byte)*pcVar9;
    if (bVar1 != *pcVar9) {
LAB_00be7304:
      uVar4 = -(uint)bVar10 | 1;
      goto LAB_00be7309;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar8[1];
    bVar10 = bVar1 < ((byte *)pcVar9)[1];
    if (bVar1 != ((byte *)pcVar9)[1]) goto LAB_00be7304;
    pbVar8 = pbVar8 + 2;
    pcVar9 = (char *)((byte *)pcVar9 + 2);
  } while (bVar1 != 0);
  uVar4 = 0;
LAB_00be7309:
  if (uVar4 != 0) {
    return 1;
  }
  iVar5 = 0;
  if (*param_4 == 0) {
    iVar6 = FUN_00bd24a0();
    *param_4 = iVar6;
    if (iVar6 == 0) {
      FUN_00bbf3d0(0x22,0x96,0x41,0,0);
      FUN_00bbec30(6,"section:",*param_1,",name:",param_1[1],",value:",param_1[2]);
      return 0;
    }
    local_808 = 1;
  }
  iVar6 = _strncmp((char *)param_1[2],"hex:",4);
  if (iVar6 == 0) {
    _Src = (void *)FUN_00bd7140(param_1[2] + 4,&local_80c);
    if (_Src == (void *)0x0) {
      uVar11 = 0x71;
    }
    else {
      iVar5 = FUN_00bc1460(((int *)*param_4)[2],local_80c + 1 + *(int *)*param_4,
                           ".\\crypto\\x509v3\\v3_pci.c",0x8b);
      if (iVar5 == 0) {
        FUN_00bc1370(_Src);
        *(undefined4 *)(*param_4 + 8) = 0;
        *(undefined4 *)*param_4 = 0;
        FUN_00bbf3d0(0x22,0x96,0x41,0,0);
        FUN_00bbec30(6,"section:",*param_1,",name:",param_1[1],",value:",param_1[2]);
        goto LAB_00be7611;
      }
      *(int *)(*param_4 + 8) = iVar5;
      _memcpy((void *)(((int *)*param_4)[2] + *(int *)*param_4),_Src,local_80c);
      *(int *)*param_4 = *(int *)*param_4 + local_80c;
      *(undefined1 *)(((int *)*param_4)[2] + *(int *)*param_4) = 0;
      FUN_00bc1370(_Src);
LAB_00be75ba:
      if (iVar5 != 0) {
        return 1;
      }
      uVar11 = 0x41;
    }
  }
  else {
    iVar6 = _strncmp((char *)param_1[2],"file:",5);
    if (iVar6 == 0) {
      iVar6 = FUN_00bcaa20(param_1[2] + 5,&DAT_00c76c28);
      if (iVar6 == 0) {
        uVar11 = 0x20;
      }
      else {
        do {
          while( true ) {
            _Size = FUN_00bcb130(iVar6,local_800,0x800);
            if ((int)_Size < 1) break;
            iVar5 = FUN_00bc1460(((int *)*param_4)[2],*(int *)*param_4 + 1 + _Size,
                                 ".\\crypto\\x509v3\\v3_pci.c",0xb1);
            if (iVar5 == 0) goto LAB_00be74bf;
            *(int *)(*param_4 + 8) = iVar5;
            _memcpy((void *)(((int *)*param_4)[2] + *(int *)*param_4),local_800,_Size);
            *(int *)*param_4 = *(int *)*param_4 + _Size;
            *(undefined1 *)(((int *)*param_4)[2] + *(int *)*param_4) = 0;
          }
        } while ((_Size == 0) && (iVar7 = FUN_00bcb2a0(iVar6,8), iVar7 != 0));
LAB_00be74bf:
        FUN_00bcade0(iVar6);
        if (-1 < (int)_Size) goto LAB_00be75ba;
        uVar11 = 0x20;
      }
    }
    else {
      iVar5 = _strncmp((char *)param_1[2],"text:",5);
      if (iVar5 == 0) {
        pcVar9 = (char *)(param_1[2] + 5);
        do {
          cVar2 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar2 != '\0');
        local_80c = (int)pcVar9 - (param_1[2] + 6);
        iVar5 = FUN_00bc1460(((int *)*param_4)[2],*(int *)*param_4 + 1 + local_80c,
                             ".\\crypto\\x509v3\\v3_pci.c",0xc9);
        if (iVar5 != 0) {
          *(int *)(*param_4 + 8) = iVar5;
          _memcpy((void *)(((int *)*param_4)[2] + *(int *)*param_4),(void *)(param_1[2] + 5),
                  local_80c);
          *(int *)*param_4 = *(int *)*param_4 + local_80c;
          *(undefined1 *)(((int *)*param_4)[2] + *(int *)*param_4) = 0;
          goto LAB_00be75ba;
        }
        *(undefined4 *)(*param_4 + 8) = 0;
        uVar11 = 0x41;
        *(undefined4 *)*param_4 = 0;
      }
      else {
        uVar11 = 0x98;
      }
    }
  }
  FUN_00bbf3d0(0x22,0x96,uVar11,0,0);
  FUN_00bbec30(6,"section:",*param_1,",name:",param_1[1],",value:",param_1[2]);
LAB_00be7611:
  if (local_808 != 0) {
    FUN_00bd2470(*param_4);
    *param_4 = 0;
  }
  return 0;
}



// --- FUN_00be7650 @ 00be7650 (308 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00be7650(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar1 = FUN_00bc73f0();
  if (iVar1 == 0) {
    FUN_00bbf3d0(0x22,0x91,0x41,0,0);
    return 0;
  }
  iVar6 = 0;
  iVar2 = FUN_00bc7400(param_3);
  if (0 < iVar2) {
    do {
      puVar3 = (undefined4 *)FUN_00bc7520(param_3,iVar6);
      if ((puVar3[2] == 0) || (puVar3[1] == 0)) {
LAB_00be773e:
        FUN_00bc7430(iVar1,&LAB_00be7840);
        FUN_00bbf3d0(0x22,0x91,0x6e,0,0);
        FUN_00bbec30(6,"section:",*puVar3,",name:",puVar3[1],",value:",puVar3[2]);
        return 0;
      }
      iVar2 = FUN_00bcc650(puVar3[1],0);
      iVar4 = FUN_00bcc650(puVar3[2],0);
      if ((iVar2 == 0) || (iVar4 == 0)) goto LAB_00be773e;
      piVar5 = (int *)FUN_00bd8560(&DAT_00ccbc50);
      if (piVar5 == (int *)0x0) {
        FUN_00bc7430(iVar1,&LAB_00be7840);
        FUN_00bbf3d0(0x22,0x91,0x41,0,0);
        return 0;
      }
      *piVar5 = iVar2;
      piVar5[1] = iVar4;
      FUN_00bc7480(iVar1,piVar5);
      iVar6 = iVar6 + 1;
      iVar2 = FUN_00bc7400(param_3);
    } while (iVar6 < iVar2);
  }
  return iVar1;
}



// --- FUN_00be7790 @ 00be7790 (130 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00be7790(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_a0 [80];
  undefined1 local_50 [76];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe779a;
  iVar3 = 0;
  iVar1 = FUN_00bc7400(param_2);
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)FUN_00bc7520(param_2,iVar3);
      FUN_00bcfbd0(local_50,0x50,*puVar2);
      FUN_00bcfbd0(local_a0,0x50,puVar2[1]);
      FUN_00bd63d0(local_50,local_a0,&param_3);
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00bc7400(param_2);
    } while (iVar3 < iVar1);
  }
  return param_3;
}



// --- FUN_00be78a0 @ 00be78a0 (362 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int * FUN_00be78a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  char *pcVar8;
  int iVar9;
  bool bVar10;
  int *piVar11;
  
  piVar2 = (int *)FUN_00bd8560(&DAT_00ccbd44,0xbe78aa);
  if (piVar2 == (int *)0x0) {
    FUN_00bbf3d0(0x22,0x92,0x41,0,0);
    return (int *)0x0;
  }
  iVar9 = 0;
  iVar3 = FUN_00bc7400(param_3);
  if (0 < iVar3) {
    do {
      puVar4 = (undefined4 *)FUN_00bc7520(param_3,iVar9);
      pcVar8 = "requireExplicitPolicy";
      pbVar6 = (byte *)puVar4[1];
      pbVar7 = pbVar6;
      do {
        bVar1 = *pbVar7;
        bVar10 = bVar1 < (byte)*pcVar8;
        if (bVar1 != *pcVar8) {
LAB_00be7926:
          uVar5 = -(uint)bVar10 | 1;
          goto LAB_00be792b;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar10 = bVar1 < ((byte *)pcVar8)[1];
        if (bVar1 != ((byte *)pcVar8)[1]) goto LAB_00be7926;
        pbVar7 = pbVar7 + 2;
        pcVar8 = (char *)((byte *)pcVar8 + 2);
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_00be792b:
      piVar11 = piVar2;
      if (uVar5 != 0) {
        pcVar8 = "inhibitPolicyMapping";
        do {
          bVar1 = *pbVar6;
          bVar10 = bVar1 < (byte)*pcVar8;
          if (bVar1 != *pcVar8) {
LAB_00be7960:
            uVar5 = -(uint)bVar10 | 1;
            goto LAB_00be7965;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar10 = bVar1 < ((byte *)pcVar8)[1];
          if (bVar1 != ((byte *)pcVar8)[1]) goto LAB_00be7960;
          pbVar6 = pbVar6 + 2;
          pcVar8 = (char *)((byte *)pcVar8 + 2);
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_00be7965:
        if (uVar5 != 0) {
          FUN_00bbf3d0(0x22,0x92,0x6a,0,0);
          FUN_00bbec30(6,"section:",*puVar4,",name:",puVar4[1],",value:",puVar4[2]);
          goto LAB_00be79bb;
        }
        piVar11 = piVar2 + 1;
      }
      iVar3 = FUN_00bd6890(puVar4,piVar11);
      if (iVar3 == 0) goto LAB_00be79bb;
      iVar9 = iVar9 + 1;
      iVar3 = FUN_00bc7400(param_3);
    } while (iVar9 < iVar3);
  }
  if ((piVar2[1] == 0) && (*piVar2 == 0)) {
    FUN_00bbf3d0(0x22,0x92,0x97,0,0);
LAB_00be79bb:
    FUN_00bd8070(piVar2,&DAT_00ccbd44);
    piVar2 = (int *)0x0;
  }
  return piVar2;
}



// --- FUN_00be7a20 @ 00be7a20 (359 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int * FUN_00be7a20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 local_c [4];
  int local_8;
  undefined4 local_4;
  
  local_4 = 0xbe7a2a;
  puVar4 = (undefined4 *)0x0;
  piVar1 = (int *)FUN_00bd8560(&DAT_00ccbe8c);
  if (piVar1 == (int *)0x0) {
LAB_00be7b40:
    uVar7 = 0x41;
LAB_00be7b46:
    FUN_00bbf3d0(0x22,0x93,uVar7,0,0);
LAB_00be7b55:
    if (piVar1 != (int *)0x0) {
      FUN_00bd8070(piVar1,&DAT_00ccbe8c);
    }
    if (puVar4 != (undefined4 *)0x0) {
      FUN_00bd8070(puVar4,&DAT_00ccbe48);
    }
    return (int *)0x0;
  }
  iVar5 = 0;
  iVar2 = FUN_00bc7400(param_3);
  if (0 < iVar2) {
    do {
      puVar4 = (undefined4 *)0x0;
      iVar2 = FUN_00bc7520(param_3,iVar5);
      iVar3 = _strncmp(*(char **)(iVar2 + 4),"permitted",9);
      if ((iVar3 == 0) && (*(char *)(*(int *)(iVar2 + 4) + 9) != '\0')) {
        local_8 = *(int *)(iVar2 + 4) + 10;
        piVar6 = piVar1;
      }
      else {
        iVar3 = _strncmp(*(char **)(iVar2 + 4),"excluded",8);
        if ((iVar3 != 0) || (*(char *)(*(int *)(iVar2 + 4) + 8) == '\0')) {
          uVar7 = 0x8f;
          goto LAB_00be7b46;
        }
        piVar6 = piVar1 + 1;
        local_8 = *(int *)(iVar2 + 4) + 9;
      }
      local_4 = *(undefined4 *)(iVar2 + 8);
      puVar4 = (undefined4 *)FUN_00bd8560(&DAT_00ccbe48);
      iVar2 = FUN_00be44c0(*puVar4,param_1,param_2,local_c,1);
      if (iVar2 == 0) goto LAB_00be7b55;
      if (*piVar6 == 0) {
        iVar2 = FUN_00bc73f0();
        *piVar6 = iVar2;
        if (iVar2 == 0) goto LAB_00be7b40;
      }
      iVar2 = FUN_00bc7480(*piVar6,puVar4);
      if (iVar2 == 0) goto LAB_00be7b40;
      iVar5 = iVar5 + 1;
      iVar2 = FUN_00bc7400(param_3);
    } while (iVar5 < iVar2);
  }
  return piVar1;
}



// --- FUN_00be7c10 @ 00be7c10 (367 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00be7c10(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  
  iVar1 = FUN_00bc7400(param_2);
  if (0 < iVar1) {
    FUN_00bc3520(param_3,"%*s%s:\n",param_4,&DAT_00c4f132,param_5);
  }
  iVar4 = 0;
  iVar1 = FUN_00bc7400(param_2);
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_00bc7520(param_2,iVar4);
      FUN_00bc3520(param_3,&DAT_00cca2b8,param_4 + 2,&DAT_00c4f132);
      piVar2 = (int *)*piVar2;
      if (*piVar2 == 7) {
        puVar3 = (undefined1 *)((int *)piVar2[1])[2];
        iVar1 = *(int *)piVar2[1];
        FUN_00bcb090(param_3,&DAT_00ccbf3c);
        if (iVar1 == 8) {
          FUN_00bc3520(param_3,"%d.%d.%d.%d/%d.%d.%d.%d",*puVar3,puVar3[1],puVar3[2],puVar3[3],
                       puVar3[4],puVar3[5],puVar3[6],puVar3[7]);
        }
        else if (iVar1 == 0x20) {
          iVar1 = 0;
          do {
            FUN_00bc3520(param_3,&DAT_00cca828,CONCAT11(*puVar3,puVar3[1]));
            puVar3 = puVar3 + 2;
            if (iVar1 == 7) {
              puVar5 = (undefined2 *)&DAT_00c5f69c;
LAB_00be7d28:
              FUN_00bcb090(param_3,puVar5);
            }
            else if (iVar1 != 0xf) {
              puVar5 = &DAT_00c75fa4;
              goto LAB_00be7d28;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 < 0x10);
        }
        else {
          FUN_00bc3520(param_3,"IP Address:<invalid>");
        }
      }
      else {
        FUN_00be3a70(param_3,piVar2);
      }
      FUN_00bcb090(param_3,&DAT_00c455b4);
      iVar4 = iVar4 + 1;
      iVar1 = FUN_00bc7400(param_2);
    } while (iVar4 < iVar1);
  }
  return 1;
}



// --- FUN_00be7dc0 @ 00be7dc0 (58 bytes) ---

undefined4 FUN_00be7dc0(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;
  
  if (((*(int *)(param_1 + 0x18) != 0) && (*(int *)(param_1 + 0x14) != 0)) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14) + 4),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00be7ddd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  FUN_00bbf3d0(0x22,0x8e,0x94,0,0);
  return 0;
}



// --- FUN_00be7e00 @ 00be7e00 (32 bytes) ---

void FUN_00be7e00(int param_1,int param_2)

{
  code *pcVar1;
  
  if (param_2 != 0) {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x14) + 0xc);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(*(undefined4 *)(param_1 + 0x18),param_2);
    }
  }
  return;
}



// --- FUN_00be7e20 @ 00be7e20 (64 bytes) ---

int FUN_00be7e20(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(code **)(param_1 + 0x24) != (code *)0x0) {
    iVar1 = (**(code **)(param_1 + 0x24))(param_1,&param_1,0,param_2);
    if (iVar1 != 0) {
      return param_1;
    }
  }
  FUN_00bbf3d0(0x26,0xb9,0x92,0,0);
  return 0;
}



// --- FUN_00be7e60 @ 00be7e60 (18 bytes) ---

void FUN_00be7e60(undefined4 param_1)

{
  FUN_00bca350(&DAT_00d7e048,param_1);
  return;
}



// --- FUN_00be7e80 @ 00be7e80 (18 bytes) ---

void FUN_00be7e80(undefined4 param_1)

{
  FUN_00bd8070(param_1,&DAT_00ccbf80);
  return;
}



// --- FUN_00be7ea0 @ 00be7ea0 (26 bytes) ---

void FUN_00be7ea0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bd8a40(param_1,param_2,param_3,&DAT_00ccbf80);
  return;
}



// --- FUN_00be7f40 @ 00be7f40 (167 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00be7f40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9)

{
  int iVar1;
  undefined4 local_4;
  
  local_4 = 0xbe7f4a;
  if (param_1 == 0) {
    local_4 = 0;
  }
  else {
    iVar1 = FUN_00bebfe0(param_1,param_2,&param_1,&local_4);
    if (iVar1 == 0) {
      FUN_00bbf3d0(0x23,0x6e,0x41,0,0);
      return 0;
    }
  }
  iVar1 = FUN_00be7ff0(param_1,local_4,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if (0 < iVar1) {
    if (param_1 != 0) {
      FUN_00bb9450(param_1,local_4);
      FUN_00bc1370(param_1);
    }
    return iVar1;
  }
  return 0;
}



// --- FUN_00be7ff0 @ 00be7ff0 (1145 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00be7ff0(int param_1,int param_2,int param_3,int param_4,byte param_5,int param_6,size_t param_7
            ,void *param_8,undefined4 param_9)

{
  uint _Size;
  size_t sVar1;
  int *piVar2;
  void *_Src;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  size_t _Size_00;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int local_30;
  undefined4 local_1c;
  undefined1 local_18 [20];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe7ffa;
  local_1c = 0;
  FUN_00bcbf60(local_18);
  _Size = FUN_00bcd300(param_9);
  sVar1 = FUN_00bcd310(param_9);
  if ((int)sVar1 < 0) {
    return 0;
  }
  piVar2 = (int *)FUN_00bc13f0(_Size,".\\crypto\\pkcs12\\p12_key.c",0x8a);
  _Src = (void *)FUN_00bc13f0(sVar1,".\\crypto\\pkcs12\\p12_key.c",0x8b);
  iVar3 = FUN_00bc13f0(_Size + 1,".\\crypto\\pkcs12\\p12_key.c",0x8c);
  iVar9 = ((int)(param_4 + -1 + _Size) / (int)_Size) * _Size;
  if (param_2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = ((int)(param_2 + -1 + _Size) / (int)_Size) * _Size;
  }
  iVar5 = iVar4 + iVar9;
  puVar6 = (undefined1 *)FUN_00bc13f0(iVar5,".\\crypto\\pkcs12\\p12_key.c",0x91);
  iVar7 = FUN_00bc0080();
  iVar8 = FUN_00bc0080();
  if (((((piVar2 != (int *)0x0) && (_Src != (void *)0x0)) && (iVar3 != 0)) &&
      ((puVar6 != (undefined1 *)0x0 && (iVar7 != 0)))) && (iVar8 != 0)) {
    if (0 < (int)_Size) {
      piVar13 = piVar2;
      for (uVar10 = _Size >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *piVar13 = (uint)param_5 * 0x1010101;
        piVar13 = piVar13 + 1;
      }
      for (uVar10 = _Size & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(char *)piVar13 = (char)((uint)param_5 * 0x1010101);
        piVar13 = (int *)((int)piVar13 + 1);
      }
    }
    puVar11 = puVar6;
    if (0 < iVar9) {
      iVar12 = 0;
      do {
        iVar14 = iVar12 + 1;
        *puVar11 = *(undefined1 *)(iVar12 % param_4 + param_3);
        puVar11 = puVar11 + 1;
        iVar12 = iVar14;
      } while (iVar14 < iVar9);
    }
    if (0 < iVar4) {
      iVar9 = 0;
      do {
        iVar12 = iVar9 + 1;
        *puVar11 = *(undefined1 *)(iVar9 % param_2 + param_1);
        puVar11 = puVar11 + 1;
        iVar9 = iVar12;
      } while (iVar12 < iVar4);
    }
    iVar9 = FUN_00bcbb80(local_18,param_9,0);
    if (iVar9 != 0) {
      while (((iVar9 = FUN_00bcbd10(local_18,piVar2,_Size), iVar9 != 0 &&
              (iVar9 = FUN_00bcbd10(local_18,puVar6,iVar5), iVar9 != 0)) &&
             (iVar9 = FUN_00bcbb00(local_18,_Src,0), iVar9 != 0))) {
        iVar9 = 1;
        if (1 < param_6) {
          do {
            iVar4 = FUN_00bcbb80(local_18,param_9,0);
            if (((iVar4 == 0) || (iVar4 = FUN_00bcbd10(local_18,_Src,sVar1), iVar4 == 0)) ||
               (iVar4 = FUN_00bcbb00(local_18,_Src,0), iVar4 == 0)) goto LAB_00be8402;
            iVar9 = iVar9 + 1;
          } while (iVar9 < param_6);
        }
        _Size_00 = sVar1;
        if ((int)param_7 < (int)sVar1) {
          _Size_00 = param_7;
        }
        _memcpy(param_8,_Src,_Size_00);
        if ((int)param_7 <= (int)sVar1) {
          local_1c = 1;
          goto LAB_00be8418;
        }
        param_8 = (void *)((int)param_8 + sVar1);
        param_7 = param_7 - sVar1;
        iVar9 = 0;
        if (0 < (int)_Size) {
          do {
            *(undefined1 *)(iVar9 + iVar3) = *(undefined1 *)(iVar9 % (int)sVar1 + (int)_Src);
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)_Size);
        }
        iVar9 = FUN_00bbfc10(iVar3,_Size,iVar8);
        if ((iVar9 == 0) || (iVar9 = FUN_00bcb360(iVar8,1), iVar9 == 0)) break;
        local_30 = 0;
        puVar11 = puVar6;
        if (0 < iVar5) {
          do {
            iVar9 = FUN_00bbfc10(puVar11,_Size,iVar7);
            if (((iVar9 == 0) || (iVar9 = FUN_00bc4da0(iVar7,iVar7,iVar8), iVar9 == 0)) ||
               (iVar9 = FUN_00bbfd00(iVar7,iVar3), iVar9 == 0)) goto LAB_00be8402;
            iVar9 = FUN_00bc00d0(iVar7);
            iVar9 = (int)((iVar9 + 7 >> 0x1f & 7U) + iVar9 + 7) >> 3;
            if ((int)_Size < iVar9) {
              iVar9 = FUN_00bbfd00(iVar7,iVar3);
              if (iVar9 == 0) goto LAB_00be8402;
              _memcpy(puVar11,(void *)(iVar3 + 1),_Size);
            }
            else {
              if (iVar9 < (int)_Size) {
                _memset(puVar11,0,_Size - iVar9);
                iVar9 = FUN_00bbfd00(iVar7,puVar6 + _Size + (local_30 - iVar9));
              }
              else {
                iVar9 = FUN_00bbfd00(iVar7,puVar11);
              }
              if (iVar9 == 0) goto LAB_00be8402;
            }
            local_30 = local_30 + _Size;
            puVar11 = puVar11 + _Size;
          } while (local_30 < iVar5);
        }
        iVar9 = FUN_00bcbb80(local_18,param_9,0);
        if (iVar9 == 0) break;
      }
    }
  }
LAB_00be8402:
  FUN_00bbf3d0(0x23,0x6f,0x41,0,0);
LAB_00be8418:
  FUN_00bc1370(_Src);
  FUN_00bc1370(iVar3);
  FUN_00bc1370(piVar2);
  FUN_00bc1370(puVar6);
  FUN_00bbff60(iVar7);
  FUN_00bbff60(iVar8);
  FUN_00bcbd20(local_18);
  return local_1c;
}



// --- FUN_00be8470 @ 00be8470 (400 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00be8470(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_20;
  undefined4 local_1c;
  undefined1 local_18 [20];
  undefined4 uStack_4;
  
  iVar1 = param_1;
  uStack_4 = 0xbe847a;
  local_20 = 0;
  uVar2 = FUN_00bcc2f0(**(undefined4 **)(param_1 + 8));
  uVar2 = FUN_00bcc290(uVar2);
  iVar3 = FUN_00bd1f00(uVar2);
  if (iVar3 == 0) {
    return 0;
  }
  FUN_00bcbf60(local_18);
  iVar3 = FUN_00bdb1e0(local_18,&local_1c,iVar3,0,*(undefined4 *)(iVar1 + 0x1c));
  if (0 < iVar3) {
    iVar3 = FUN_00bcd630(local_1c,0xffffffff,8,5,0,iVar1);
    if (iVar3 < 1) {
LAB_00be84e6:
      FUN_00bbf3d0(0x21,0x8b,0x98,0,0);
    }
    else {
      uVar2 = FUN_00be0220();
      uVar2 = FUN_00bda2d0(*(undefined4 *)(iVar1 + 0xc),&local_20,uVar2);
      if (local_20 == 0) goto LAB_00be850f;
      iVar3 = FUN_00bcbd10(local_18,local_20,uVar2);
      if (0 < iVar3) {
        FUN_00bc1370(local_20);
        local_20 = 0;
        iVar3 = FUN_00bdb0d0(local_18,0,&param_1);
        if (0 < iVar3) {
          local_20 = FUN_00bc13f0(param_1,".\\crypto\\pkcs7\\pk7_doit.c",0x3ab);
          if (local_20 == 0) goto LAB_00be850f;
          iVar3 = FUN_00bdb0d0(local_18,local_20,&param_1);
          if (0 < iVar3) {
            iVar3 = FUN_00bcd630(local_1c,0xffffffff,8,5,1,iVar1);
            if (0 < iVar3) {
              FUN_00bcbd20(local_18);
              FUN_00bcfe50(*(undefined4 *)(iVar1 + 0x14),local_20,param_1);
              return 1;
            }
            goto LAB_00be84e6;
          }
        }
      }
    }
  }
  if (local_20 != 0) {
    FUN_00bc1370(local_20);
  }
LAB_00be850f:
  FUN_00bcbd20(local_18);
  return 0;
}



// --- FUN_00be8600 @ 00be8600 (10 bytes) ---

void FUN_00be8600(void)

{
  FUN_00be8ef0();
  return;
}



