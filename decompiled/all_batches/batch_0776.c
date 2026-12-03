// === GrandFantasia.exe FULL DECOMPILE batch_0776.c (funcs 31001..31040 / 52225) ===

// --- FUN_00bd5aa0 @ 00bd5aa0 (22 bytes) ---

void FUN_00bd5aa0(undefined4 param_1,undefined4 param_2)

{
  FUN_00bda2d0(param_1,param_2,&DAT_00cc70ec);
  return;
}



// --- FUN_00bd5ae0 @ 00bd5ae0 (283 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

bool FUN_00bd5ae0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = 0xbd5aea;
  bVar6 = false;
  iVar1 = FUN_00bc4af0();
  if (iVar1 != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x1c);
    if ((puVar2 != (undefined4 *)0x0) ||
       (puVar2 = (undefined4 *)FUN_00bc0080(), puVar2 != (undefined4 *)0x0)) {
      do {
        iVar3 = FUN_00bc75a0(puVar2,*(undefined4 *)(param_1 + 0x10));
        if (iVar3 == 0) goto LAB_00bd5bd5;
      } while (puVar2[1] == 0);
      iVar3 = *(int *)(param_1 + 0x18);
      if ((iVar3 != 0) || (iVar3 = FUN_00bc0080(), iVar3 != 0)) {
        puVar5 = puVar2;
        if ((*(byte *)(param_1 + 0x28) & 2) == 0) {
          FUN_00bbffa0(&local_14);
          local_14 = *puVar2;
          local_10 = puVar2[1];
          local_c = puVar2[2];
          local_8 = puVar2[3];
          local_4 = puVar2[4] & 0xfffffffe | local_4 & 1 | 6;
          puVar5 = &local_14;
        }
        iVar4 = FUN_00bc7990(iVar3,*(undefined4 *)(param_1 + 0x14),puVar5,
                             *(undefined4 *)(param_1 + 0xc),iVar1);
        bVar6 = iVar4 != 0;
        if (bVar6) {
          *(undefined4 **)(param_1 + 0x1c) = puVar2;
          *(int *)(param_1 + 0x18) = iVar3;
        }
        if ((iVar3 != 0) && (*(int *)(param_1 + 0x18) == 0)) {
          FUN_00bbff60(iVar3);
        }
      }
LAB_00bd5bd5:
      if ((puVar2 != (undefined4 *)0x0) && (*(int *)(param_1 + 0x1c) == 0)) {
        FUN_00bbff60(puVar2);
      }
    }
    FUN_00bc4a60(iVar1);
  }
  return bVar6;
}



// --- FUN_00bd5c00 @ 00bd5c00 (1780 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00bd5e34) */

undefined4
FUN_00bd5c00(int param_1,uint param_2,uint param_3,int param_4,void *param_5,uint param_6,
            void *param_7,int *param_8,int *param_9,undefined4 param_10)

{
  char *pcVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  bool bVar21;
  undefined4 local_a4;
  int local_98;
  int local_94;
  int local_88;
  undefined4 local_84;
  uint local_80 [7];
  char acStack_61 [33];
  undefined1 local_40 [32];
  uint local_20 [8];
  
  local_20[7] = 0xbd5c0a;
  local_a4 = 0;
  param_3 = param_3 >> 3;
  local_88 = 0;
  local_94 = 2;
  if (((param_3 != 0x14) && (param_3 != 0x1c)) && (param_3 != 0x20)) {
    return 0;
  }
  if (param_4 == 0) {
    param_4 = FUN_00bcc090();
  }
  if (param_2 < 0x200) {
    param_2 = 0x200;
  }
  uVar7 = param_2 + 0x3f & 0xffffffc0;
  if ((param_6 != 0) && (param_6 < param_3)) {
    param_5 = (void *)0x0;
  }
  if (param_3 < param_6) {
    param_6 = param_3;
  }
  if (param_5 != (void *)0x0) {
    _memcpy(local_40,param_5,param_6);
  }
  iVar8 = FUN_00bc4af0();
  if (iVar8 != 0) {
    iVar9 = FUN_00bc8f80();
    if (iVar9 != 0) {
      FUN_00bc4b70(iVar8);
      uVar10 = FUN_00bc4a90(iVar8);
      puVar11 = (undefined4 *)FUN_00bc4a90(iVar8);
      uVar12 = FUN_00bc4a90(iVar8);
      uVar13 = FUN_00bc4a90(iVar8);
      local_84 = FUN_00bc4a90(iVar8);
      uVar14 = FUN_00bc4a90(iVar8);
      uVar15 = FUN_00bc4a90(iVar8);
      uVar16 = FUN_00bc4a90(iVar8);
      uVar17 = FUN_00bc02f0(uVar7 - 1);
      iVar18 = FUN_00bcb670(uVar16,uVar17);
      if (iVar18 == 0) {
LAB_00bd61e2:
        local_a4 = 0;
      }
      else {
LAB_00bd5d50:
        do {
          iVar18 = FUN_00bdbf30(param_10,0,local_88);
          local_88 = local_88 + 1;
          if (iVar18 == 0) goto LAB_00bd61e2;
          bVar21 = param_6 != 0;
          if (bVar21) {
            param_6 = 0;
          }
          else {
            FUN_00bbf9b0(local_40,param_3);
          }
          _memcpy(acStack_61 + 1,local_40,param_3);
          _memcpy(local_20,local_40,param_3);
          uVar3 = param_3;
          do {
            if ((int)(uVar3 - 1) < 0) break;
            pcVar1 = acStack_61 + uVar3;
            *pcVar1 = *pcVar1 + '\x01';
            uVar3 = uVar3 - 1;
          } while (*pcVar1 == '\0');
          iVar18 = FUN_00bcba60(local_40,param_3,local_80,0,param_4,0);
          if ((iVar18 == 0) ||
             (iVar18 = FUN_00bcba60(acStack_61 + 1,param_3,local_20,0,param_4,0), iVar18 == 0))
          goto LAB_00bd61e2;
          iVar18 = 0;
          if (param_3 != 0) {
            if (0x1f < param_3) {
              iVar18 = 0;
              do {
                uVar3 = *(uint *)((int)local_20 + iVar18 + 4);
                uVar4 = *(uint *)((int)local_20 + iVar18 + 8);
                uVar5 = *(uint *)((int)local_20 + iVar18 + 0xc);
                *(uint *)((int)local_80 + iVar18) =
                     *(uint *)((int)local_20 + iVar18) ^ *(uint *)((int)local_80 + iVar18);
                *(uint *)((int)local_80 + iVar18 + 4) =
                     uVar3 ^ *(uint *)((int)local_80 + iVar18 + 4);
                *(uint *)((int)local_80 + iVar18 + 8) =
                     uVar4 ^ *(uint *)((int)local_80 + iVar18 + 8);
                *(uint *)((int)local_80 + iVar18 + 0xc) =
                     uVar5 ^ *(uint *)((int)local_80 + iVar18 + 0xc);
                uVar3 = *(uint *)(acStack_61 + iVar18 + -3);
                uVar4 = *(uint *)((int)local_20 + iVar18 + 0x14);
                uVar5 = *(uint *)((int)local_20 + iVar18 + 0x18);
                uVar6 = *(uint *)((int)local_20 + iVar18 + 0x1c);
                *(uint *)((int)local_80 + iVar18 + 0x10) =
                     *(uint *)((int)local_20 + iVar18 + 0x10) ^
                     *(uint *)((int)local_80 + iVar18 + 0x10);
                *(uint *)((int)local_80 + iVar18 + 0x14) =
                     uVar4 ^ *(uint *)((int)local_80 + iVar18 + 0x14);
                *(uint *)((int)local_80 + iVar18 + 0x18) =
                     uVar5 ^ *(uint *)((int)local_80 + iVar18 + 0x18);
                *(uint *)(acStack_61 + iVar18 + -3) = uVar6 ^ uVar3;
                iVar18 = iVar18 + 0x20;
              } while (iVar18 < (int)(param_3 - (param_3 & 0x8000001f)));
            }
            for (; iVar18 < (int)param_3; iVar18 = iVar18 + 1) {
              *(byte *)((int)local_80 + iVar18) =
                   *(byte *)((int)local_80 + iVar18) ^ *(byte *)((int)local_20 + iVar18);
            }
          }
          local_80[0]._0_1_ = (byte)local_80[0] | 0x80;
          pbVar2 = (byte *)((int)&local_84 + param_3 + 3);
          *pbVar2 = *pbVar2 | 1;
          iVar18 = FUN_00bbfc10(local_80,param_3,uVar13);
          if (iVar18 == 0) goto LAB_00bd61e2;
          iVar18 = FUN_00bdc200(uVar13,0x32,iVar8,!bVar21,param_10);
          if (0 < iVar18) {
            iVar18 = FUN_00bdbf30(param_10,2,0);
            if (iVar18 == 0) goto LAB_00bd61e2;
            iVar18 = FUN_00bdbf30(param_10,3,0);
            local_a4 = 0;
            if (iVar18 == 0) goto LAB_00bd62c6;
            local_98 = 0;
            do {
              if ((local_98 != 0) && (iVar18 = FUN_00bdbf30(param_10,0,local_98), iVar18 == 0))
              goto LAB_00bd61e2;
              FUN_00bc0250(uVar12,0);
              iVar18 = 0;
              uVar3 = param_3;
joined_r0x00bd5f6b:
              do {
                if (-1 < (int)(uVar3 - 1)) {
                  pcVar1 = acStack_61 + uVar3;
                  *pcVar1 = *pcVar1 + '\x01';
                  uVar3 = uVar3 - 1;
                  if (*pcVar1 == '\0') goto joined_r0x00bd5f6b;
                }
                iVar19 = FUN_00bcba60(acStack_61 + 1,param_3,local_80,0,param_4,0);
                if ((((iVar19 == 0) || (iVar19 = FUN_00bbfc10(local_80,param_3,uVar10), iVar19 == 0)
                     ) || (iVar19 = FUN_00bcb670(uVar10,uVar10,param_3 * 8 * iVar18), iVar19 == 0))
                   || (iVar19 = FUN_00bc4da0(uVar12,uVar12,uVar10), iVar19 == 0)) goto LAB_00bd61e2;
                iVar18 = iVar18 + 1;
                uVar3 = param_3;
              } while (iVar18 <= (int)((uVar7 - 1) / 0xa0));
              iVar18 = FUN_00bc0000(uVar12,uVar7 - 1);
              uVar17 = local_84;
              if (((iVar18 == 0) || (iVar18 = FUN_00bbfe50(local_84,uVar12), iVar18 == 0)) ||
                 ((iVar18 = FUN_00bc4da0(uVar17,uVar17,uVar16), iVar18 == 0 ||
                  ((iVar18 = FUN_00bcb7c0(uVar10,uVar13), iVar18 == 0 ||
                   (iVar18 = FUN_00bc8a30(0,uVar14,uVar17,uVar10,iVar8), iVar18 == 0))))))
              goto LAB_00bd61e2;
              uVar20 = FUN_00bc02f0();
              iVar18 = FUN_00bc4e30(uVar10,uVar14,uVar20);
              if ((iVar18 == 0) || (iVar18 = FUN_00bc4e30(uVar15,uVar17,uVar10), iVar18 == 0))
              goto LAB_00bd61e2;
              iVar18 = FUN_00bbfdb0(uVar15,uVar16);
              if (-1 < iVar18) {
                iVar18 = FUN_00bdc200(uVar15,0x32,iVar8,1,param_10);
                if (0 < iVar18) {
                  iVar18 = FUN_00bdbf30(param_10,2,1);
                  if (iVar18 == 0) goto LAB_00bd61e2;
                  uVar12 = FUN_00bc02f0();
                  iVar18 = FUN_00bc4e30(uVar16,uVar15,uVar12);
                  if ((((iVar18 == 0) ||
                       (iVar18 = FUN_00bc8a30(uVar10,0,uVar16,uVar13,iVar8), iVar18 == 0)) ||
                      (iVar18 = FUN_00bc0250(uVar16,2), iVar18 == 0)) ||
                     (iVar18 = FUN_00bc8fe0(iVar9,uVar15,iVar8), iVar18 == 0)) goto LAB_00bd61e2;
                  iVar18 = FUN_00bc7a00(puVar11,uVar16,uVar10,uVar15,iVar8,iVar9);
                  goto joined_r0x00bd618f;
                }
                if (iVar18 != 0) goto LAB_00bd61e2;
              }
              local_98 = local_98 + 1;
            } while (local_98 < 0x1000);
            goto LAB_00bd5d50;
          }
        } while (iVar18 == 0);
        local_a4 = 0;
      }
    }
LAB_00bd62c6:
    FUN_00bc4a20(iVar8);
    FUN_00bc4a60(iVar8);
    if (iVar9 != 0) {
      FUN_00bc8f40(iVar9);
    }
  }
  return local_a4;
joined_r0x00bd618f:
  if (iVar18 == 0) goto LAB_00bd61e2;
  if (((puVar11[1] != 1) || (*(int *)*puVar11 != 1)) || (puVar11[3] != 0)) {
    iVar18 = FUN_00bdbf30(param_10,3,1);
    if (iVar18 != 0) {
      local_a4 = 1;
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_00bbff60(*(int *)(param_1 + 0xc));
      }
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_00bbff60(*(int *)(param_1 + 0x10));
      }
      if (*(int *)(param_1 + 0x14) != 0) {
        FUN_00bbff60(*(int *)(param_1 + 0x14));
      }
      uVar10 = FUN_00bbff20(uVar15);
      *(undefined4 *)(param_1 + 0xc) = uVar10;
      uVar10 = FUN_00bbff20(uVar13);
      *(undefined4 *)(param_1 + 0x10) = uVar10;
      iVar18 = FUN_00bbff20(puVar11);
      *(int *)(param_1 + 0x14) = iVar18;
      if (((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 0x10) != 0)) && (iVar18 != 0)) {
        if (param_8 != (int *)0x0) {
          *param_8 = local_98;
        }
        if (param_9 != (int *)0x0) {
          *param_9 = local_94;
        }
        if (param_7 != (void *)0x0) {
          _memcpy(param_7,local_40,param_3);
        }
        goto LAB_00bd62c6;
      }
    }
    goto LAB_00bd61e2;
  }
  uVar12 = FUN_00bc02f0();
  iVar18 = FUN_00bc4da0(uVar16,uVar16,uVar12);
  if (iVar18 == 0) goto LAB_00bd61e2;
  local_94 = local_94 + 1;
  iVar18 = FUN_00bc7a00(puVar11,uVar16,uVar10,uVar15,iVar8,iVar9);
  goto joined_r0x00bd618f;
}



// --- FUN_00bd6320 @ 00bd6320 (161 bytes) ---

undefined4 FUN_00bd6320(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar7 = 0;
  iVar3 = FUN_00bc7400(param_2);
  if (0 < iVar3) {
    do {
      iVar3 = FUN_00bc7520(param_2,iVar7);
      pcVar6 = *(char **)(iVar3 + 4);
      cVar2 = *pcVar6;
      pcVar5 = pcVar6;
      while (cVar2 != '\0') {
        if (((cVar2 == ':') || (cVar2 == ',')) || (cVar2 == '.')) {
          if (pcVar5[1] != '\0') {
            pcVar6 = pcVar5 + 1;
          }
          break;
        }
        pcVar1 = pcVar5 + 1;
        pcVar5 = pcVar5 + 1;
        cVar2 = *pcVar1;
      }
      if (*pcVar6 == '+') {
        uVar4 = 0xffffffff;
        pcVar6 = pcVar6 + 1;
      }
      else {
        uVar4 = 0;
      }
      iVar3 = FUN_00bdd930(param_1,pcVar6,param_3,*(undefined4 *)(iVar3 + 8),0xffffffff,0xffffffff,
                           uVar4);
      if (iVar3 == 0) {
        return 0;
      }
      iVar7 = iVar7 + 1;
      iVar3 = FUN_00bc7400(param_2);
    } while (iVar7 < iVar3);
  }
  return 1;
}



// --- FUN_00bd63d0 @ 00bd63d0 (203 bytes) ---

undefined4 FUN_00bd63d0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)0x0;
  iVar2 = 0;
  iVar4 = 0;
  if (param_1 != 0) {
    iVar2 = FUN_00bc3400(param_1);
    if (iVar2 == 0) goto LAB_00bd645b;
  }
  if (param_2 != 0) {
    iVar4 = FUN_00bc3400(param_2);
    if (iVar4 == 0) goto LAB_00bd645b;
  }
  puVar3 = (undefined4 *)FUN_00bc13f0(0xc,".\\crypto\\x509v3\\v3_utl.c",0x58);
  if (puVar3 != (undefined4 *)0x0) {
    if (*param_3 == 0) {
      iVar1 = FUN_00bc73f0();
      *param_3 = iVar1;
      if (iVar1 == 0) goto LAB_00bd645b;
    }
    *puVar3 = 0;
    puVar3[1] = iVar2;
    puVar3[2] = iVar4;
    iVar1 = FUN_00bc7480(*param_3,puVar3);
    if (iVar1 != 0) {
      return 1;
    }
  }
LAB_00bd645b:
  FUN_00bbf3d0(0x22,0x69,0x41,0,0);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00bc1370(puVar3);
  }
  if (iVar2 != 0) {
    FUN_00bc1370(iVar2);
  }
  if (iVar4 != 0) {
    FUN_00bc1370(iVar4);
  }
  return 0;
}



// --- FUN_00bd6560 @ 00bd6560 (67 bytes) ---

void FUN_00bd6560(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (param_1[1] != 0) {
      FUN_00bc1370(param_1[1]);
    }
    if (param_1[2] != 0) {
      FUN_00bc1370(param_1[2]);
    }
    if (*param_1 != 0) {
      FUN_00bc1370(*param_1);
    }
    FUN_00bc1370(param_1);
  }
  return;
}



// --- FUN_00bd65b0 @ 00bd65b0 (728 bytes) ---

undefined4 FUN_00bd65b0(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  char *pcVar5;
  byte *pbVar6;
  bool bVar7;
  
  pbVar6 = (byte *)param_1[2];
  if (pbVar6 == (byte *)0x0) {
LAB_00bd6853:
    FUN_00bbf3d0(0x22,0x6e,0x68,0,0);
    FUN_00bbec30(6,"section:",*param_1,",name:",param_1[1],",value:",param_1[2]);
    return 0;
  }
  pbVar4 = &DAT_00c53e30;
  pbVar2 = pbVar6;
  do {
    bVar1 = *pbVar2;
    bVar7 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_00bd65e8:
      uVar3 = -(uint)bVar7 | 1;
      goto LAB_00bd65ed;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar7 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_00bd65e8;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_00bd65ed:
  if (uVar3 != 0) {
    pbVar4 = &DAT_00c53e20;
    pbVar2 = pbVar6;
    do {
      bVar1 = *pbVar2;
      bVar7 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_00bd6620:
        uVar3 = -(uint)bVar7 | 1;
        goto LAB_00bd6625;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar7 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_00bd6620;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_00bd6625:
    if (uVar3 != 0) {
      pbVar4 = &DAT_00c60564;
      pbVar2 = pbVar6;
      do {
        bVar1 = *pbVar2;
        bVar7 = bVar1 < *pbVar4;
        if (bVar1 != *pbVar4) {
LAB_00bd6654:
          uVar3 = -(uint)bVar7 | 1;
          goto LAB_00bd6659;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_00bd6654;
        pbVar2 = pbVar2 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_00bd6659:
      if (uVar3 != 0) {
        pbVar4 = &DAT_00c76c14;
        pbVar2 = pbVar6;
        do {
          bVar1 = *pbVar2;
          bVar7 = bVar1 < *pbVar4;
          if (bVar1 != *pbVar4) {
LAB_00bd6688:
            uVar3 = -(uint)bVar7 | 1;
            goto LAB_00bd668d;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar2[1];
          bVar7 = bVar1 < pbVar4[1];
          if (bVar1 != pbVar4[1]) goto LAB_00bd6688;
          pbVar2 = pbVar2 + 2;
          pbVar4 = pbVar4 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_00bd668d:
        if (uVar3 != 0) {
          pbVar4 = &DAT_00cc7340;
          pbVar2 = pbVar6;
          do {
            bVar1 = *pbVar2;
            bVar7 = bVar1 < *pbVar4;
            if (bVar1 != *pbVar4) {
LAB_00bd66c0:
              uVar3 = -(uint)bVar7 | 1;
              goto LAB_00bd66c5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar2[1];
            bVar7 = bVar1 < pbVar4[1];
            if (bVar1 != pbVar4[1]) goto LAB_00bd66c0;
            pbVar2 = pbVar2 + 2;
            pbVar4 = pbVar4 + 2;
          } while (bVar1 != 0);
          uVar3 = 0;
LAB_00bd66c5:
          if (uVar3 != 0) {
            pbVar4 = &DAT_00c5fd50;
            pbVar2 = pbVar6;
            do {
              bVar1 = *pbVar2;
              bVar7 = bVar1 < *pbVar4;
              if (bVar1 != *pbVar4) {
LAB_00bd66f4:
                uVar3 = -(uint)bVar7 | 1;
                goto LAB_00bd66f9;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar2[1];
              bVar7 = bVar1 < pbVar4[1];
              if (bVar1 != pbVar4[1]) goto LAB_00bd66f4;
              pbVar2 = pbVar2 + 2;
              pbVar4 = pbVar4 + 2;
            } while (bVar1 != 0);
            uVar3 = 0;
LAB_00bd66f9:
            if (uVar3 != 0) {
              pcVar5 = "FALSE";
              pbVar2 = pbVar6;
              do {
                bVar1 = *pbVar2;
                bVar7 = bVar1 < (byte)*pcVar5;
                if (bVar1 != *pcVar5) {
LAB_00bd6728:
                  uVar3 = -(uint)bVar7 | 1;
                  goto LAB_00bd672d;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar2[1];
                bVar7 = bVar1 < ((byte *)pcVar5)[1];
                if (bVar1 != ((byte *)pcVar5)[1]) goto LAB_00bd6728;
                pbVar2 = pbVar2 + 2;
                pcVar5 = (char *)((byte *)pcVar5 + 2);
              } while (bVar1 != 0);
              uVar3 = 0;
LAB_00bd672d:
              if (uVar3 != 0) {
                pbVar4 = &DAT_00c53e18;
                pbVar2 = pbVar6;
                do {
                  bVar1 = *pbVar2;
                  bVar7 = bVar1 < *pbVar4;
                  if (bVar1 != *pbVar4) {
LAB_00bd6760:
                    uVar3 = -(uint)bVar7 | 1;
                    goto LAB_00bd6765;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar2[1];
                  bVar7 = bVar1 < pbVar4[1];
                  if (bVar1 != pbVar4[1]) goto LAB_00bd6760;
                  pbVar2 = pbVar2 + 2;
                  pbVar4 = pbVar4 + 2;
                } while (bVar1 != 0);
                uVar3 = 0;
LAB_00bd6765:
                if (uVar3 != 0) {
                  pbVar4 = &DAT_00c7f5b0;
                  pbVar2 = pbVar6;
                  do {
                    bVar1 = *pbVar2;
                    bVar7 = bVar1 < *pbVar4;
                    if (bVar1 != *pbVar4) {
LAB_00bd6794:
                      uVar3 = -(uint)bVar7 | 1;
                      goto LAB_00bd6799;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar2[1];
                    bVar7 = bVar1 < pbVar4[1];
                    if (bVar1 != pbVar4[1]) goto LAB_00bd6794;
                    pbVar2 = pbVar2 + 2;
                    pbVar4 = pbVar4 + 2;
                  } while (bVar1 != 0);
                  uVar3 = 0;
LAB_00bd6799:
                  if (uVar3 != 0) {
                    pbVar4 = &DAT_00c7f528;
                    pbVar2 = pbVar6;
                    do {
                      bVar1 = *pbVar2;
                      bVar7 = bVar1 < *pbVar4;
                      if (bVar1 != *pbVar4) {
LAB_00bd67c8:
                        uVar3 = -(uint)bVar7 | 1;
                        goto LAB_00bd67cd;
                      }
                      if (bVar1 == 0) break;
                      bVar1 = pbVar2[1];
                      bVar7 = bVar1 < pbVar4[1];
                      if (bVar1 != pbVar4[1]) goto LAB_00bd67c8;
                      pbVar2 = pbVar2 + 2;
                      pbVar4 = pbVar4 + 2;
                    } while (bVar1 != 0);
                    uVar3 = 0;
LAB_00bd67cd:
                    if (uVar3 != 0) {
                      pbVar4 = &DAT_00cc7344;
                      pbVar2 = pbVar6;
                      do {
                        bVar1 = *pbVar2;
                        bVar7 = bVar1 < *pbVar4;
                        if (bVar1 != *pbVar4) {
LAB_00bd67f8:
                          uVar3 = -(uint)bVar7 | 1;
                          goto LAB_00bd67fd;
                        }
                        if (bVar1 == 0) break;
                        bVar1 = pbVar2[1];
                        bVar7 = bVar1 < pbVar4[1];
                        if (bVar1 != pbVar4[1]) goto LAB_00bd67f8;
                        pbVar2 = pbVar2 + 2;
                        pbVar4 = pbVar4 + 2;
                      } while (bVar1 != 0);
                      uVar3 = 0;
LAB_00bd67fd:
                      if (uVar3 != 0) {
                        pbVar2 = &DAT_00c5fd4c;
                        do {
                          bVar1 = *pbVar6;
                          bVar7 = bVar1 < *pbVar2;
                          if (bVar1 != *pbVar2) {
LAB_00bd6826:
                            uVar3 = -(uint)bVar7 | 1;
                            goto LAB_00bd682b;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = pbVar6[1];
                          bVar7 = bVar1 < pbVar2[1];
                          if (bVar1 != pbVar2[1]) goto LAB_00bd6826;
                          pbVar6 = pbVar6 + 2;
                          pbVar2 = pbVar2 + 2;
                        } while (bVar1 != 0);
                        uVar3 = 0;
LAB_00bd682b:
                        if (uVar3 != 0) goto LAB_00bd6853;
                      }
                    }
                  }
                }
              }
              *param_2 = 0;
              return 1;
            }
          }
        }
      }
    }
  }
  *param_2 = 0xff;
  return 1;
}



// --- FUN_00bd6890 @ 00bd6890 (74 bytes) ---

undefined4 FUN_00bd6890(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00bd7040(0,param_1[2]);
  if (iVar1 == 0) {
    FUN_00bbec30(6,"section:",*param_1,",name:",param_1[1],",value:",param_1[2]);
    return 0;
  }
  *param_2 = iVar1;
  return 1;
}



// --- FUN_00bd68e0 @ 00bd68e0 (365 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd68e0(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_8;
  char *local_4;
  
  local_4 = (char *)0xbd68ea;
  local_8 = 0;
  pcVar1 = (char *)FUN_00bc3400(param_1);
  iVar6 = 0;
  iVar4 = 1;
  cVar3 = *pcVar1;
  pcVar5 = pcVar1;
  local_4 = pcVar1;
  if (cVar3 != '\0') {
    do {
      if ((cVar3 == '\r') || (cVar3 == '\n')) break;
      if (iVar4 + -1 == 0) {
        if (cVar3 == ':') {
          iVar4 = 2;
          *pcVar5 = '\0';
          iVar6 = FUN_00bd72a0(pcVar1);
          if (iVar6 == 0) goto LAB_00bd69f2;
          pcVar1 = pcVar5 + 1;
        }
        else if (cVar3 == ',') {
          *pcVar5 = '\0';
          iVar6 = FUN_00bd72a0(pcVar1);
          pcVar1 = pcVar5 + 1;
          if (iVar6 == 0) goto LAB_00bd69f2;
          FUN_00bd63d0(iVar6,0,&local_8);
        }
      }
      else if ((iVar4 == 2) && (cVar3 == ',')) {
        *pcVar5 = '\0';
        iVar2 = FUN_00bd72a0(pcVar1);
        if (iVar2 == 0) goto LAB_00bd69dd;
        FUN_00bd63d0(iVar6,iVar2,&local_8);
        pcVar1 = pcVar5 + 1;
        iVar6 = 0;
        iVar4 = iVar4 + -1;
      }
      cVar3 = pcVar5[1];
      pcVar5 = pcVar5 + 1;
    } while (cVar3 != '\0');
    if (iVar4 == 2) {
      iVar4 = FUN_00bd72a0(pcVar1);
      if (iVar4 == 0) {
LAB_00bd69dd:
        uVar7 = 0x6d;
        goto LAB_00bd69f8;
      }
      goto LAB_00bd6a30;
    }
  }
  iVar6 = FUN_00bd72a0(pcVar1);
  if (iVar6 == 0) {
LAB_00bd69f2:
    uVar7 = 0x6c;
LAB_00bd69f8:
    FUN_00bbf3d0(0x22,0x6d,uVar7,0,0);
    FUN_00bc1370(local_4);
    FUN_00bc7430(local_8,FUN_00bd6560);
    return 0;
  }
  iVar4 = 0;
LAB_00bd6a30:
  FUN_00bd63d0(iVar6,iVar4,&local_8);
  FUN_00bc1370(local_4);
  return local_8;
}



// --- FUN_00bd6a50 @ 00bd6a50 (128 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bd6a50(char *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_10 [12];
  undefined4 uStack_4;
  
  uStack_4 = 0xbd6a5a;
  pcVar1 = _strchr(param_1,0x3a);
  if (pcVar1 == (char *)0x0) {
    iVar2 = FUN_00bd6d30(local_10,param_1);
    if (iVar2 == 0) {
      return 0;
    }
    uVar4 = 4;
  }
  else {
    iVar2 = FUN_00bd6e50();
    if (iVar2 == 0) {
      return 0;
    }
    uVar4 = 0x10;
  }
  iVar2 = FUN_00bd24a0();
  if (iVar2 != 0) {
    iVar3 = thunk_FUN_00bcfd90(iVar2,local_10,uVar4);
    if (iVar3 != 0) {
      return iVar2;
    }
    FUN_00bd2470(iVar2);
  }
  return 0;
}



// --- FUN_00bd6ad0 @ 00bd6ad0 (234 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bd6ad0(char *param_1)

{
  char *pcVar1;
  char *_Str;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_20 [28];
  undefined4 uStack_4;
  
  uStack_4 = 0xbd6ada;
  pcVar1 = _strchr(param_1,0x2f);
  if (pcVar1 == (char *)0x0) {
    return 0;
  }
  _Str = (char *)FUN_00bc3400(param_1);
  if (_Str == (char *)0x0) {
    return 0;
  }
  pcVar1[(int)_Str - (int)param_1] = '\0';
  pcVar2 = _strchr(_Str,0x3a);
  if (pcVar2 == (char *)0x0) {
    iVar3 = FUN_00bd6d30(local_20,_Str);
    if (iVar3 == 0) goto LAB_00bd6ba8;
    iVar3 = 4;
  }
  else {
    iVar3 = FUN_00bd6e50();
    if (iVar3 == 0) {
LAB_00bd6ba8:
      FUN_00bc1370(_Str);
      return 0;
    }
    iVar3 = 0x10;
  }
  iVar4 = FUN_00bd6bc0(local_20 + iVar3,pcVar1 + ((int)_Str - (int)param_1) + 1);
  FUN_00bc1370(_Str);
  if (((iVar4 != 0) && (iVar3 == iVar4)) && (iVar5 = FUN_00bd24a0(), iVar5 != 0)) {
    iVar3 = thunk_FUN_00bcfd90(iVar5,local_20,iVar4 + iVar3);
    if (iVar3 == 0) {
      FUN_00bd2470(iVar5);
      return 0;
    }
    return iVar5;
  }
  return 0;
}



// --- FUN_00bd6bc0 @ 00bd6bc0 (59 bytes) ---

byte FUN_00bd6bc0(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = _strchr(param_2,0x3a);
  if (pcVar1 != (char *)0x0) {
    iVar2 = FUN_00bd6e50();
    return -(iVar2 != 0) & 0x10;
  }
  iVar2 = FUN_00bd6d30(param_1,param_2);
  return -(iVar2 != 0) & 4;
}



// --- FUN_00bd6ce0 @ 00bd6ce0 (78 bytes) ---

int FUN_00bd6ce0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_2 == 0) {
    return param_2;
  }
  iVar1 = FUN_00bd27a0(param_2,0);
  if (iVar1 != 0) {
    iVar2 = FUN_00bceff0(iVar1);
    if (iVar2 != 0) goto LAB_00bd6d20;
  }
  FUN_00bbf3d0(0x22,0x78,0x41,0,0);
LAB_00bd6d20:
  FUN_00bbff60(iVar1);
  return iVar2;
}



// --- FUN_00bd6d30 @ 00bd6d30 (140 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd6d30(undefined1 *param_1,char *param_2)

{
  int iVar1;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  local_4 = 0xbd6d3a;
  iVar1 = FID_conflict__sscanf(param_2,"%d.%d.%d.%d",&local_c,&local_8,&local_4,&local_10);
  if (iVar1 != 4) {
    return 0;
  }
  if ((((local_c < 0x100) && (local_8 < 0x100)) && (local_4 < 0x100)) && (local_10 < 0x100)) {
    *param_1 = (char)local_c;
    param_1[2] = (char)local_4;
    param_1[1] = (char)local_8;
    param_1[3] = (char)local_10;
    return 1;
  }
  return 0;
}



// --- FUN_00bd6dc0 @ 00bd6dc0 (138 bytes) ---

undefined4 FUN_00bd6dc0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 0x10);
  if (iVar1 != 0x10) {
    if (param_2 == 0) {
      if (*(int *)(param_3 + 0x14) == -1) {
        *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
        *(int *)(param_3 + 0x14) = iVar1;
        return 1;
      }
      if (*(int *)(param_3 + 0x14) == iVar1) {
        *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
        return 1;
      }
    }
    else if (param_2 < 5) {
      iVar1 = FUN_00bd6f70(iVar1 + param_3,param_1,param_2);
      if (iVar1 != 0) {
        *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 2;
        return 1;
      }
    }
    else if ((iVar1 < 0xd) && (*(char *)(param_1 + param_2) == '\0')) {
      iVar1 = FUN_00bd6d30(iVar1 + param_3,param_1);
      if (iVar1 != 0) {
        *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 4;
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00bd6e50 @ 00bd6e50 (282 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd6e50(undefined4 *param_1,undefined4 param_2)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  size_t local_c;
  size_t local_8;
  int local_4;
  
  local_c = 0;
  local_8 = 0xffffffff;
  local_4 = 0;
  iVar3 = FUN_00bdd4a0(param_2,0x3a,0,FUN_00bd6dc0,&local_1c);
  sVar2 = local_8;
  sVar1 = local_c;
  if (iVar3 == 0) {
    return 0;
  }
  if (local_8 == 0xffffffff) {
    if (local_c != 0x10) {
      return 0;
    }
  }
  else {
    if (local_c == 0x10) {
      return 0;
    }
    if (3 < local_4) {
      return 0;
    }
    if (local_4 == 3) {
      if (0 < (int)local_c) {
        return 0;
      }
    }
    else if (local_4 == 2) {
      if ((local_8 != 0) && (local_8 != local_c)) {
        return 0;
      }
    }
    else {
      if (local_8 == 0) {
        return 0;
      }
      if (local_8 == local_c) {
        return 0;
      }
    }
    if (-1 < (int)local_8) {
      _memcpy(param_1,&local_1c,local_8);
      _memset((void *)(sVar2 + (int)param_1),0,0x10 - sVar1);
      if (local_c == local_8) {
        return 1;
      }
      _memcpy((void *)((int)param_1 + (local_8 - local_c) + 0x10),(void *)((int)&local_1c + local_8)
              ,local_c - local_8);
      return 1;
    }
  }
  *param_1 = local_1c;
  param_1[1] = uStack_18;
  param_1[2] = uStack_14;
  param_1[3] = uStack_10;
  return 1;
}



// --- FUN_00bd6f70 @ 00bd6f70 (117 bytes) ---

undefined4 FUN_00bd6f70(undefined1 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  undefined2 uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  if (4 < param_3) {
    return 0;
  }
  if (param_3 != 0) {
    do {
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
      if ((byte)(bVar1 - 0x30) < 10) {
        uVar2 = bVar1 - 0x30;
      }
      else if ((byte)(bVar1 + 0xbf) < 6) {
        uVar2 = bVar1 - 0x37;
      }
      else {
        if (5 < (byte)(bVar1 + 0x9f)) {
          return 0;
        }
        uVar2 = bVar1 - 0x57;
      }
      uVar4 = uVar4 << 4 | uVar2;
      uVar3 = (undefined2)uVar4;
    } while (param_3 != 0);
  }
  *param_1 = (char)((ushort)uVar3 >> 8);
  param_1[1] = (char)uVar3;
  return 1;
}



// --- FUN_00bd6ff0 @ 00bd6ff0 (65 bytes) ---

int FUN_00bd6ff0(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = _strncmp(param_1,param_2,(int)pcVar3 - (int)(param_2 + 1));
  if (iVar2 == 0) {
    if ((param_1[(int)pcVar3 - (int)(param_2 + 1)] != '\0') &&
       (param_1[(int)pcVar3 - (int)(param_2 + 1)] != '.')) {
      return 1;
    }
    iVar2 = 0;
  }
  return iVar2;
}



// --- FUN_00bd7040 @ 00bd7040 (243 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bd7040(undefined4 param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  int local_4;
  
  local_4 = 0;
  if (param_2 == (char *)0x0) {
    FUN_00bbf3d0(0x22,0x6c,0x6d,0,0);
    return 0;
  }
  local_4 = FUN_00bc0080();
  bVar2 = *param_2 == '-';
  if (bVar2) {
    param_2 = param_2 + 1;
  }
  if ((*param_2 == '0') && ((param_2[1] == 'x' || (param_2[1] == 'X')))) {
    param_2 = param_2 + 2;
    iVar1 = FUN_00bcf340(&local_4,param_2);
  }
  else {
    iVar1 = FUN_00bcf1c0(&local_4,param_2);
  }
  if ((iVar1 != 0) && (param_2[iVar1] == '\0')) {
    if ((bVar2) && (*(int *)(local_4 + 4) == 0)) {
      bVar2 = false;
    }
    iVar1 = FUN_00bd27f0(local_4,0);
    FUN_00bbff60(local_4);
    if (iVar1 != 0) {
      if (bVar2) {
        *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x100;
      }
      return iVar1;
    }
    FUN_00bbf3d0(0x22,0x6c,0x65,0,0);
    return 0;
  }
  FUN_00bbff60(local_4);
  FUN_00bbf3d0(0x22,0x6c,100,0,0);
  return 0;
}



// --- FUN_00bd7140 @ 00bd7140 (338 bytes) ---

byte * FUN_00bd7140(char *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  char *pcVar4;
  undefined2 uVar5;
  char cVar7;
  uint uVar6;
  undefined3 uVar8;
  byte *pbVar9;
  
  if (param_1 == (char *)0x0) {
    FUN_00bbf3d0(0x22,0x71,0x6b,0,0);
    return (byte *)0x0;
  }
  pcVar4 = param_1;
  do {
    cVar7 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar7 != '\0');
  pbVar2 = (byte *)FUN_00bc13f0((int)pcVar4 - (int)(param_1 + 1) >> 1,".\\crypto\\x509v3\\v3_utl.c",
                                400);
  if (pbVar2 == (byte *)0x0) {
    FUN_00bbf3d0(0x22,0x71,0x41,0,0);
    return (byte *)0x0;
  }
  cVar7 = *param_1;
  pbVar9 = pbVar2;
  do {
    if (cVar7 == '\0') {
      if (param_2 != (int *)0x0) {
        *param_2 = (int)pbVar9 - (int)pbVar2;
      }
      return pbVar2;
    }
    pcVar4 = param_1 + 1;
    if (*param_1 != ':') {
      cVar7 = *pcVar4;
      uVar6 = (uint)CONCAT11(cVar7,*param_1);
      pcVar4 = param_1 + 2;
      if (cVar7 == '\0') {
        FUN_00bbf3d0(0x22,0x71,0x70,0,0);
        FUN_00bc1370(pbVar2);
        return (byte *)0x0;
      }
      iVar3 = _isupper(uVar6 & 0xff);
      if (iVar3 != 0) {
        iVar3 = _tolower(uVar6 & 0xff);
        uVar6 = (uint)CONCAT11(cVar7,(char)iVar3);
      }
      iVar3 = _isupper(uVar6 >> 8);
      if (iVar3 != 0) {
        iVar3 = _tolower(uVar6 >> 8);
        uVar6 = (uint)CONCAT11((char)iVar3,(char)uVar6);
      }
      cVar7 = (char)uVar6;
      uVar8 = (undefined3)(uVar6 >> 8);
      if ((byte)(cVar7 - 0x30U) < 10) {
        uVar5 = (undefined2)CONCAT31(uVar8,cVar7 - 0x30U);
      }
      else {
        if (5 < (byte)(cVar7 + 0x9fU)) goto LAB_00bd724e;
        uVar5 = (undefined2)CONCAT31(uVar8,cVar7 + -0x57);
      }
      cVar7 = (char)((ushort)uVar5 >> 8);
      bVar1 = cVar7 - 0x30;
      if (9 < bVar1) {
        if (5 < (byte)(cVar7 + 0x9fU)) {
LAB_00bd724e:
          FUN_00bc1370(pbVar2);
          FUN_00bbf3d0(0x22,0x71,0x71,0,0);
          return (byte *)0x0;
        }
        bVar1 = cVar7 + 0xa9;
      }
      *pbVar9 = (char)uVar5 << 4 | bVar1;
      pbVar9 = pbVar9 + 1;
    }
    cVar7 = *pcVar4;
    param_1 = pcVar4;
  } while( true );
}



// --- FUN_00bd72a0 @ 00bd72a0 (130 bytes) ---

byte * FUN_00bd72a0(byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  
  if (*param_1 != 0) {
    while (iVar2 = _isspace((uint)*param_1), iVar2 != 0) {
      param_1 = param_1 + 1;
      if (*param_1 == 0) {
        return (byte *)0x0;
      }
    }
    pbVar1 = param_1;
    if (*param_1 != 0) {
      do {
        pbVar3 = pbVar1;
        pbVar1 = pbVar3 + 1;
      } while (*pbVar3 != 0);
      pbVar3 = pbVar3 + -1;
      if (pbVar3 != param_1) {
        while (iVar2 = _isspace((uint)*pbVar3), iVar2 != 0) {
          pbVar3 = pbVar3 + -1;
          if (pbVar3 == param_1) {
            if (*param_1 == 0) {
              param_1 = (byte *)0x0;
            }
            return param_1;
          }
        }
        if (param_1 != pbVar3) {
          pbVar3[1] = 0;
        }
      }
      if (*param_1 == 0) {
        param_1 = (byte *)0x0;
      }
      return param_1;
    }
  }
  return (byte *)0x0;
}



// --- FUN_00bd7330 @ 00bd7330 (50 bytes) ---

void FUN_00bd7330(void *param_1)

{
  FUN_00bcbd20((int)param_1 + 0x1c);
  FUN_00bcbd20((int)param_1 + 0x34);
  FUN_00bcbd20((int)param_1 + 4);
  _memset(param_1,0,0xd0);
  return;
}



// --- FUN_00bd7370 @ 00bd7370 (111 bytes) ---

undefined4 FUN_00bd7370(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_00bcbdc0(param_1 + 7,param_2 + 7);
  if (iVar1 != 0) {
    iVar1 = FUN_00bcbdc0(param_1 + 0xd,param_2 + 0xd);
    if (iVar1 != 0) {
      iVar1 = FUN_00bcbdc0(param_1 + 1,param_2 + 1);
      if (iVar1 != 0) {
        puVar2 = param_2 + 0x14;
        puVar3 = param_1 + 0x14;
        for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        param_1[0x13] = param_2[0x13];
        *param_1 = *param_2;
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00bd73e0 @ 00bd73e0 (39 bytes) ---

void FUN_00bd73e0(int param_1)

{
  FUN_00bcbf60(param_1 + 0x1c);
  FUN_00bcbf60(param_1 + 0x34);
  FUN_00bcbf60();
  return;
}



// --- FUN_00bd7440 @ 00bd7440 (121 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd7440(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_40 [60];
  undefined4 uStack_4;
  
  iVar2 = param_1;
  uStack_4 = 0xbd744a;
  iVar3 = param_1 + 4;
  iVar1 = FUN_00bcbb00(iVar3,local_40,&param_1);
  if (iVar1 != 0) {
    iVar2 = FUN_00bcbde0(iVar3,iVar2 + 0x34);
    if (iVar2 != 0) {
      iVar2 = FUN_00bcbd10(iVar3,local_40,param_1);
      if (iVar2 != 0) {
        iVar3 = FUN_00bcbb00(iVar3,param_2,param_3);
        if (iVar3 != 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}



// --- FUN_00bd74c0 @ 00bd74c0 (492 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd74c0(int *param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  byte abStack_80 [128];
  
  abStack_80[0x7c] = 0xca;
  abStack_80[0x7d] = 0x74;
  abStack_80[0x7e] = 0xbd;
  abStack_80[0x7f] = 0;
  bVar3 = param_4 == 0;
  if (bVar3) {
    param_4 = *param_1;
  }
  else {
    *param_1 = param_4;
  }
  if (param_2 == (void *)0x0) {
    if (bVar3) goto LAB_00bd767b;
  }
  else {
    iVar1 = FUN_00bcd300(param_4);
    if (0x80 < iVar1) {
      FUN_00bc1300(".\\crypto\\hmac\\hmac.c",0x68,"j <= (int)sizeof(ctx->key)");
    }
    if (iVar1 < (int)param_3) {
      iVar1 = FUN_00bcbb80(param_1 + 1,param_4,param_5);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_00bcbd10(param_1 + 1,param_2,param_3);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_00bcbb00(param_1 + 1,param_1 + 0x14,param_1 + 0x13);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      if (((int)param_3 < 0) || (0x80 < (int)param_3)) {
        FUN_00bc1300(".\\crypto\\hmac\\hmac.c",0x75,"len>=0 && len<=(int)sizeof(ctx->key)");
      }
      _memcpy(param_1 + 0x14,param_2,param_3);
      param_1[0x13] = param_3;
    }
    iVar1 = param_1[0x13];
    if (iVar1 != 0x80) {
      _memset((void *)((int)param_1 + iVar1 + 0x50),0,0x80 - iVar1);
    }
  }
  iVar1 = 0;
  do {
    abStack_80[iVar1] = *(byte *)((int)param_1 + iVar1 + 0x50) ^ 0x36;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x80);
  iVar1 = FUN_00bcbb80(param_1 + 7,param_4,param_5);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00bcd300(param_4);
  iVar1 = FUN_00bcbd10(param_1 + 7,abStack_80,uVar2);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = 0;
  do {
    abStack_80[iVar1] = *(byte *)((int)param_1 + iVar1 + 0x50) ^ 0x5c;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x80);
  iVar1 = FUN_00bcbb80(param_1 + 0xd,param_4,param_5);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00bcd300(param_4);
  iVar1 = FUN_00bcbd10(param_1 + 0xd,abStack_80,uVar2);
  if (iVar1 == 0) {
    return 0;
  }
LAB_00bd767b:
  iVar1 = FUN_00bcbde0(param_1 + 1,param_1 + 7);
  if (iVar1 == 0) {
    return 0;
  }
  return 1;
}



// --- FUN_00bd76b0 @ 00bd76b0 (10 bytes) ---

void FUN_00bd76b0(void)

{
  FUN_00bcbd10();
  return;
}



// --- FUN_00bd7b90 @ 00bd7b90 (164 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd7b90(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint local_10 [2];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xbd7b9a;
  iVar2 = 0;
  if ((param_1 != 0) && ((DAT_00d7e018 != 0 || (iVar1 = FUN_00bd7c40(), iVar1 != 0)))) {
    local_8 = param_1;
    local_10[0] = param_2 & 0xffff7fff;
    iVar1 = FUN_00bc49a0(DAT_00d7e018,local_10);
    while( true ) {
      if (iVar1 == 0) {
        return 0;
      }
      if ((*(int *)(iVar1 + 4) == 0) || ((param_2 & 0x8000) != 0)) break;
      iVar2 = iVar2 + 1;
      if (10 < iVar2) {
        return 0;
      }
      local_8 = *(undefined4 *)(iVar1 + 0xc);
      iVar1 = FUN_00bc49a0(DAT_00d7e018,local_10);
    }
    return *(undefined4 *)(iVar1 + 0xc);
  }
  return 0;
}



// --- FUN_00bd7c40 @ 00bd7c40 (64 bytes) ---

bool FUN_00bd7c40(void)

{
  if (DAT_00d7e018 != 0) {
    return true;
  }
  FUN_00bc2eb0(3);
  DAT_00d7e018 = FUN_00bc4880(&LAB_00bd7c90,&LAB_00bd7c80);
  FUN_00bc2eb0(2);
  return DAT_00d7e018 != 0;
}



// --- FUN_00bd7d70 @ 00bd7d70 (136 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd7d70(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_c [2];
  undefined4 uStack_4;
  
  uStack_4 = 0xbd7d7a;
  local_c[0] = param_1;
  if (DAT_00d7e074 != 0) {
    iVar1 = FUN_00bc7250(DAT_00d7e074,local_c);
    if (-1 < iVar1) {
      iVar1 = FUN_00bc7520(DAT_00d7e074,iVar1);
      if (iVar1 != 0) goto LAB_00bd7dd5;
    }
  }
  iVar1 = FUN_00bcc0a0(local_c,&DAT_00cc73d8,0x1e,0xc,&LAB_00be2cb0);
  if (iVar1 == 0) {
    return 0;
  }
LAB_00bd7dd5:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(iVar1 + 4);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(iVar1 + 8);
  }
  return 1;
}



// --- FUN_00bd7e00 @ 00bd7e00 (140 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd7e00(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 **ppuVar2;
  undefined1 *local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined4 local_4;
  
  ppuVar2 = &local_10;
  local_10 = local_c;
  local_8 = param_2;
  local_4 = param_3;
  if (DAT_00d7e070 != 0) {
    iVar1 = FUN_00bc7250(DAT_00d7e070,local_c);
    if (-1 < iVar1) {
      local_10 = (undefined1 *)FUN_00bc7520(DAT_00d7e070,iVar1);
      goto LAB_00bd7e52;
    }
  }
  ppuVar2 = (undefined1 **)FUN_00bcc0a0(&local_10,&PTR_DAT_00cc7540,0x1e,4,&LAB_00bd7e90);
  if (ppuVar2 == (undefined1 **)0x0) {
    return 0;
  }
LAB_00bd7e52:
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)*ppuVar2;
  }
  return 1;
}



// --- FUN_00bd7eb0 @ 00bd7eb0 (164 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bd7eb0(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int iVar1;
  undefined4 local_14;
  int local_10;
  undefined4 uStack_4;
  
  uStack_4 = 0xbd7eba;
  if (param_2 != 0) {
    local_14 = param_1;
    local_10 = param_2;
    if (DAT_00d7e024 != 0) {
      iVar1 = FUN_00bc7250(DAT_00d7e024,&local_14);
      if (iVar1 != -1) {
        iVar1 = FUN_00bc7520(DAT_00d7e024,iVar1);
        if (iVar1 != 0) goto LAB_00bd7f24;
      }
    }
    iVar1 = FUN_00bcc0a0(&local_14,&DAT_00cc75b8,0x15,0x14,&LAB_00bd7f60);
    if (iVar1 != 0) {
LAB_00bd7f24:
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(iVar1 + 8);
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)(iVar1 + 0xc);
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = *(undefined4 *)(iVar1 + 0x10);
      }
      return 1;
    }
  }
  return 0;
}



// --- FUN_00bd7f90 @ 00bd7f90 (133 bytes) ---

undefined4 * FUN_00bd7f90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  puVar1 = (undefined4 *)FUN_00bd8560(&DAT_00cc77c8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_00bcc230(param_1);
    *puVar1 = uVar2;
    puVar1[1] = 0;
    iVar3 = FUN_00bc73f0();
    puVar1[2] = iVar3;
    if (iVar3 != 0) {
      iVar4 = FUN_00bd24f0();
      if (iVar4 != 0) {
        iVar3 = FUN_00bc7480(puVar1[2],iVar4);
        if (iVar3 != 0) {
          FUN_00bd22a0(iVar4,param_2,param_3);
          return puVar1;
        }
      }
    }
    FUN_00bd8070(puVar1,&DAT_00cc77c8);
    if (iVar4 != 0) {
      FUN_00bd24d0(iVar4);
    }
  }
  return (undefined4 *)0x0;
}



// --- FUN_00bd8020 @ 00bd8020 (18 bytes) ---

void FUN_00bd8020(undefined4 param_1)

{
  FUN_00bd8070(param_1,&DAT_00cc77c8);
  return;
}



// --- FUN_00bd8050 @ 00bd8050 (19 bytes) ---

void FUN_00bd8050(undefined4 param_1,undefined4 param_2)

{
  FUN_00bd8200(param_1,param_2,0);
  return;
}



// --- FUN_00bd8070 @ 00bd8070 (20 bytes) ---

void FUN_00bd8070(undefined4 param_1,undefined4 param_2)

{
  FUN_00bd8200(&param_1,param_2,0);
  return;
}



// --- FUN_00bd8090 @ 00bd8090 (179 bytes) ---

void FUN_00bd8090(int *param_1,char *param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  
  if (param_2 == (char *)0x0) {
    iVar1 = *(int *)*param_1;
    param_1 = (int *)*param_1 + 1;
  }
  else {
    if ((*(int *)(param_2 + 0x10) != 0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_2 + 0x10) + 0xc),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00bd80ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (*param_2 == '\x05') {
      iVar1 = -1;
    }
    else {
      iVar1 = *(int *)(param_2 + 4);
      if (iVar1 == 1) goto LAB_00bd80d6;
    }
  }
  if (*param_1 == 0) {
    return;
  }
LAB_00bd80d6:
  switch(iVar1) {
  case 1:
    break;
  case 6:
    FUN_00bcf4d0(*param_1);
    *param_1 = 0;
    return;
  case -4:
    FUN_00bd8090(param_1,0);
    FUN_00bc1370(*param_1);
    *param_1 = 0;
    return;
  default:
    FUN_00bcfd10(*param_1);
    *param_1 = 0;
  case 5:
    *param_1 = 0;
    return;
  }
  if (param_2 == (char *)0x0) {
    *param_1 = -1;
    return;
  }
  *param_1 = *(int *)(param_2 + 0x14);
  return;
}



// --- FUN_00bd8170 @ 00bd8170 (129 bytes) ---

void FUN_00bd8170(undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar1 = param_2;
  if ((*param_2 & 6) != 0) {
    iVar5 = 0;
    uVar4 = *param_1;
    iVar2 = FUN_00bc7400(uVar4);
    if (0 < iVar2) {
      do {
        param_2 = (uint *)FUN_00bc7520(uVar4,iVar5);
        uVar3 = (*(code *)puVar1[4])(0);
        FUN_00bd8200(&param_2,uVar3);
        iVar5 = iVar5 + 1;
        iVar2 = FUN_00bc7400(uVar4);
      } while (iVar5 < iVar2);
    }
    FUN_00bc7270(uVar4);
    *param_1 = 0;
    return;
  }
  uVar4 = (*(code *)param_2[4])(*param_2 & 0x400);
  FUN_00bd8200(param_1,uVar4);
  return;
}



// --- FUN_00bd8200 @ 00bd8200 (451 bytes) ---

void FUN_00bd8200(code *param_1,char *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  piVar1 = (int *)param_1;
  iVar2 = *(int *)(param_2 + 0x10);
  if (param_1 == (code *)0x0) {
    return;
  }
  if ((*param_2 != '\0') && (*(int *)param_1 == 0)) {
    return;
  }
  if ((iVar2 == 0) || (param_1 = *(code **)(iVar2 + 0x10), param_1 == (code *)0x0)) {
    param_1 = (code *)0x0;
  }
  switch(*param_2) {
  case '\0':
    if (*(int *)(param_2 + 8) != 0) {
      FUN_00bd8170(piVar1,*(int *)(param_2 + 8));
      return;
    }
  case '\x05':
    FUN_00bd8090(piVar1,param_2);
    return;
  case '\x01':
  case '\x06':
    iVar2 = FUN_00bdf810(piVar1,0xffffffff,param_2);
    if (0 < iVar2) {
      return;
    }
    if ((param_1 != (code *)0x0) && (iVar2 = (*param_1)(2,piVar1,param_2,0), iVar2 == 2)) {
      return;
    }
    FUN_00bdf860(piVar1,param_2);
    iVar5 = 0;
    iVar2 = *(int *)(param_2 + 8) + *(int *)(param_2 + 0xc) * 0x14;
    if (0 < *(int *)(param_2 + 0xc)) {
      do {
        iVar2 = iVar2 + -0x14;
        iVar3 = FUN_00bdf780(piVar1,iVar2,0);
        if (iVar3 != 0) {
          uVar4 = FUN_00bdfa00(piVar1,iVar3);
          FUN_00bd8170(uVar4,iVar3);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_2 + 0xc));
    }
    if (param_1 != (code *)0x0) {
      (*param_1)(3,piVar1,param_2,0);
    }
    goto LAB_00bd83a7;
  case '\x02':
    if ((param_1 != (code *)0x0) && (iVar2 = (*param_1)(2,piVar1,param_2,0), iVar2 == 2)) {
      return;
    }
    iVar2 = FUN_00bdf9e0(piVar1,param_2);
    if ((-1 < iVar2) && (iVar2 < *(int *)(param_2 + 0xc))) {
      iVar2 = *(int *)(param_2 + 8) + iVar2 * 0x14;
      uVar4 = FUN_00bdfa00(piVar1,iVar2);
      FUN_00bd8170(uVar4,iVar2);
    }
    if (param_1 != (code *)0x0) {
      (*param_1)(3,piVar1,param_2,0);
    }
LAB_00bd83a7:
    if (param_3 == 0) {
      FUN_00bc1370(*piVar1);
      *piVar1 = 0;
    }
    break;
  case '\x03':
    if ((iVar2 != 0) && (*(code **)(iVar2 + 4) != (code *)0x0)) {
      (**(code **)(iVar2 + 4))(*piVar1);
      return;
    }
    break;
  case '\x04':
    if ((iVar2 != 0) && (*(code **)(iVar2 + 8) != (code *)0x0)) {
      (**(code **)(iVar2 + 8))(piVar1,param_2);
      return;
    }
  }
  return;
}



// --- FUN_00bd83e0 @ 00bd83e0 (6 bytes) ---

undefined * FUN_00bd83e0(void)

{
  return &DAT_00cc7840;
}



