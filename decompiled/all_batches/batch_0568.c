// === GrandFantasia.exe FULL DECOMPILE batch_0568.c (funcs 22681..22720 / 52225) ===

// --- FUN_00a29c70 @ 00a29c70 (1209 bytes) ---

void FUN_00a29c70(int *param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  int iVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  byte *local_3c;
  uint local_30;
  
  puVar3 = (undefined4 *)param_1[7];
  uVar15 = puVar3[0xe];
  pbVar16 = (byte *)(*param_1 + -1);
  pbVar2 = pbVar16 + param_1[1] + -5;
  iVar4 = param_1[4];
  iVar13 = iVar4 - param_2;
  puVar20 = (undefined1 *)(param_1[3] + -1);
  iVar19 = puVar3[10];
  uVar5 = puVar3[0xb];
  uVar6 = puVar3[0xc];
  iVar26 = puVar3[0xd];
  iVar7 = puVar3[0x13];
  iVar8 = puVar3[0x14];
  uVar9 = puVar3[0x15];
  uVar10 = puVar3[0x16];
  uVar24 = puVar3[0xf];
  puVar21 = puVar20;
  local_3c = pbVar16;
LAB_00a29d10:
  if (uVar24 < 0xf) {
    pbVar17 = pbVar16 + 1;
    pbVar16 = pbVar16 + 2;
    uVar15 = uVar15 + ((uint)*pbVar17 << ((byte)uVar24 & 0x1f)) +
             ((uint)*pbVar16 << ((byte)uVar24 + 8 & 0x1f));
    uVar24 = uVar24 + 0x10;
    local_3c = pbVar16;
  }
  uVar14 = *(uint *)(iVar7 + ((1 << ((byte)uVar9 & 0x1f)) - 1U & uVar15) * 4);
  uVar15 = uVar15 >> ((byte)(uVar14 >> 8) & 0x1f);
  uVar24 = uVar24 - (uVar14 >> 8 & 0xff);
  while ((uVar14 & 0xff) != 0) {
    if ((uVar14 & 0x10) != 0) {
      param_2 = uVar14 >> 0x10;
      uVar14 = uVar14 & 0xf;
      if (uVar14 != 0) {
        if (uVar24 < uVar14) {
          pbVar17 = pbVar16 + 1;
          pbVar16 = pbVar16 + 1;
          uVar15 = uVar15 + ((uint)*pbVar17 << ((byte)uVar24 & 0x1f));
          uVar24 = uVar24 + 8;
          local_3c = pbVar16;
        }
        param_2 = param_2 + ((1 << (sbyte)uVar14) - 1U & uVar15);
        uVar15 = uVar15 >> (sbyte)uVar14;
        uVar24 = uVar24 - uVar14;
      }
      if (uVar24 < 0xf) {
        pbVar17 = pbVar16 + 1;
        pbVar1 = pbVar16 + 2;
        pbVar16 = pbVar16 + 2;
        uVar15 = uVar15 + ((uint)*pbVar17 << ((byte)uVar24 & 0x1f)) +
                 ((uint)*pbVar1 << ((byte)uVar24 + 8 & 0x1f));
        uVar24 = uVar24 + 0x10;
        local_3c = pbVar16;
      }
      local_30 = *(uint *)(iVar8 + ((1 << ((byte)uVar10 & 0x1f)) - 1U & uVar15) * 4);
      uVar14 = local_30 & 0xff;
      uVar15 = uVar15 >> ((byte)(local_30 >> 8) & 0x1f);
      uVar24 = uVar24 - (local_30 >> 8 & 0xff);
      if ((local_30 & 0x10) == 0) goto LAB_00a29e30;
      goto LAB_00a29e6b;
    }
    if ((uVar14 & 0x40) != 0) {
      if ((uVar14 & 0x20) != 0) {
        *puVar3 = 0xb;
        goto LAB_00a2a0da;
      }
      param_1[6] = (int)"invalid literal/length code";
      goto LAB_00a2a0d0;
    }
    uVar14 = *(uint *)(iVar7 + (((1 << ((byte)uVar14 & 0x1f)) - 1U & uVar15) + (uVar14 >> 0x10)) * 4
                      );
    uVar15 = uVar15 >> ((byte)(uVar14 >> 8) & 0x1f);
    uVar24 = uVar24 - (uVar14 >> 8 & 0xff);
  }
  puVar21[1] = (char)(uVar14 >> 0x10);
  puVar22 = puVar21 + 1;
  goto LAB_00a2a015;
  while( true ) {
    local_30 = *(uint *)(iVar8 + (((1 << ((byte)uVar14 & 0x1f)) - 1U & uVar15) + (local_30 >> 0x10))
                                 * 4);
    uVar14 = local_30 & 0xff;
    uVar15 = uVar15 >> ((byte)(local_30 >> 8) & 0x1f);
    uVar24 = uVar24 - (local_30 >> 8 & 0xff);
    if ((local_30 & 0x10) != 0) break;
LAB_00a29e30:
    if ((uVar14 & 0x40) != 0) {
      param_1[6] = (int)"invalid distance code";
      goto LAB_00a2a0d0;
    }
  }
LAB_00a29e6b:
  uVar14 = uVar14 & 0xf;
  pbVar17 = pbVar16;
  uVar25 = uVar24;
  if (uVar24 < uVar14) {
    pbVar17 = pbVar16 + 1;
    uVar25 = uVar24 + 8;
    uVar15 = uVar15 + ((uint)pbVar16[1] << ((byte)uVar24 & 0x1f));
    local_3c = pbVar17;
    if (uVar25 < uVar14) {
      pbVar17 = pbVar16 + 2;
      uVar15 = uVar15 + ((uint)pbVar16[2] << ((byte)uVar25 & 0x1f));
      uVar25 = uVar24 + 0x10;
      local_3c = pbVar17;
    }
  }
  uVar24 = uVar25 - uVar14;
  uVar25 = (local_30 >> 0x10) + ((1 << (sbyte)uVar14) - 1U & uVar15);
  uVar15 = uVar15 >> (sbyte)uVar14;
  if (uVar25 <= (uint)((int)puVar21 - (int)(puVar20 + iVar13))) {
    iVar11 = (int)puVar21 - uVar25;
    do {
      puVar23 = puVar21;
      iVar12 = iVar11;
      puVar23[1] = *(undefined1 *)(iVar12 + 1);
      puVar23[2] = *(undefined1 *)(iVar12 + 2);
      puVar21 = puVar23 + 3;
      *puVar21 = *(undefined1 *)(iVar12 + 3);
      param_2 = param_2 - 3;
      iVar11 = iVar12 + 3;
    } while (2 < param_2);
    pbVar16 = pbVar17;
    puVar22 = puVar21;
    if (param_2 != 0) {
      puVar23[4] = *(undefined1 *)(iVar12 + 4);
      puVar22 = puVar23 + 4;
      if (1 < param_2) {
        puVar23[5] = *(undefined1 *)(iVar12 + 5);
        puVar22 = puVar23 + 5;
      }
    }
    goto LAB_00a2a015;
  }
  uVar14 = uVar25 - ((int)puVar21 - (int)(puVar20 + iVar13));
  pbVar16 = local_3c;
  if ((uVar5 < uVar14) && (puVar3[0x6f2] != 0)) {
    param_1[6] = (int)"invalid distance too far back";
LAB_00a2a0d0:
    *puVar3 = 0x1d;
LAB_00a2a0da:
    iVar19 = (int)pbVar16 - (uVar24 >> 3);
    iVar26 = uVar24 + (uVar24 >> 3) * -8;
    *param_1 = iVar19 + 1;
    param_1[3] = (int)(puVar21 + 1);
    param_1[4] = (int)(puVar20 + iVar4 + -0x101 + (0x101 - (int)puVar21));
    param_1[1] = (int)(pbVar2 + (5 - iVar19));
    puVar3[0xf] = iVar26;
    puVar3[0xe] = uVar15 & (1 << ((byte)iVar26 & 0x1f)) - 1U;
    return;
  }
  iVar11 = iVar26 + -1;
  if (uVar6 == 0) {
    iVar12 = iVar11 + (iVar19 - uVar14);
    uVar18 = uVar14;
    if (uVar14 < param_2) {
      do {
        puVar23 = (undefined1 *)(iVar12 + 1);
        iVar12 = iVar12 + 1;
        puVar21 = puVar21 + 1;
        uVar18 = uVar18 - 1;
        *puVar21 = *puVar23;
      } while (uVar18 != 0);
LAB_00a29fa6:
      param_2 = param_2 - uVar14;
      iVar12 = (int)puVar21 - uVar25;
    }
  }
  else if (uVar6 < uVar14) {
    uVar18 = uVar14 - uVar6;
    iVar12 = iVar11 + (uVar6 - uVar14) + iVar19;
    if (uVar18 < param_2) {
      param_2 = param_2 - uVar18;
      do {
        puVar23 = (undefined1 *)(iVar12 + 1);
        iVar12 = iVar12 + 1;
        puVar21 = puVar21 + 1;
        uVar18 = uVar18 - 1;
        *puVar21 = *puVar23;
      } while (uVar18 != 0);
      iVar12 = iVar11;
      if (uVar6 < param_2) {
        param_2 = param_2 - uVar6;
        uVar14 = uVar6;
        do {
          puVar23 = (undefined1 *)(iVar11 + 1);
          iVar11 = iVar11 + 1;
          puVar21 = puVar21 + 1;
          uVar14 = uVar14 - 1;
          *puVar21 = *puVar23;
        } while (uVar14 != 0);
        iVar12 = (int)puVar21 - uVar25;
      }
    }
  }
  else {
    iVar12 = iVar11 + (uVar6 - uVar14);
    uVar18 = uVar14;
    if (uVar14 < param_2) {
      do {
        puVar23 = (undefined1 *)(iVar12 + 1);
        iVar12 = iVar12 + 1;
        puVar21 = puVar21 + 1;
        uVar18 = uVar18 - 1;
        *puVar21 = *puVar23;
      } while (uVar18 != 0);
      goto LAB_00a29fa6;
    }
  }
  if (2 < param_2) {
    iVar11 = (param_2 - 3) / 3 + 1;
    do {
      param_2 = param_2 - 3;
      puVar21[1] = *(undefined1 *)(iVar12 + 1);
      puVar21[2] = *(undefined1 *)(iVar12 + 2);
      puVar23 = (undefined1 *)(iVar12 + 3);
      iVar12 = iVar12 + 3;
      puVar21 = puVar21 + 3;
      iVar11 = iVar11 + -1;
      *puVar21 = *puVar23;
    } while (iVar11 != 0);
  }
  puVar22 = puVar21;
  if (param_2 != 0) {
    puVar22 = puVar21 + 1;
    *puVar22 = *(undefined1 *)(iVar12 + 1);
    if (1 < param_2) {
      puVar22 = puVar21 + 2;
      *puVar22 = *(undefined1 *)(iVar12 + 2);
    }
  }
LAB_00a2a015:
  puVar21 = puVar22;
  if ((pbVar2 <= pbVar16) || (puVar20 + iVar4 + -0x101 <= puVar22)) goto LAB_00a2a0da;
  goto LAB_00a29d10;
}



// --- FUN_00a2a130 @ 00a2a130 (110 bytes) ---

void __fastcall FUN_00a2a130(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = (undefined2 *)(param_2 + 0x94);
  iVar2 = 0x11e;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined2 *)(param_2 + 0x988);
  iVar2 = 0x20;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined2 *)(param_2 + 0xa8c);
  iVar2 = 0x13;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(param_2 + 0x16bc) = 0;
  *(undefined4 *)(param_2 + 0x16b8) = 0;
  *(undefined4 *)(param_2 + 0x16c0) = 0;
  *(undefined4 *)(param_2 + 0x16b0) = 0;
  *(undefined2 *)(param_2 + 0x494) = 1;
  return;
}



// --- FUN_00a2a1a0 @ 00a2a1a0 (198 bytes) ---

void FUN_00a2a1a0(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_EAX;
  int iVar6;
  int iVar7;
  int unaff_EDI;
  bool bVar8;
  
  iVar7 = *(int *)(in_EAX + 0x1460);
  iVar3 = *(int *)(in_EAX + 0xb6c + param_1 * 4);
  iVar6 = param_1 * 2;
  bVar8 = SBORROW4(iVar6,iVar7);
  iVar5 = iVar6 - iVar7;
  if (iVar7 < iVar6) {
    *(int *)(in_EAX + 0xb6c + param_1 * 4) = iVar3;
    return;
  }
  do {
    iVar7 = iVar6;
    if (bVar8 != iVar5 < 0) {
      iVar5 = *(int *)(in_EAX + 0xb70 + iVar6 * 4);
      iVar4 = *(int *)(in_EAX + 0xb6c + iVar6 * 4);
      uVar1 = *(ushort *)(unaff_EDI + iVar5 * 4);
      uVar2 = *(ushort *)(unaff_EDI + iVar4 * 4);
      if ((uVar1 < uVar2) ||
         ((uVar1 == uVar2 &&
          (*(byte *)(iVar5 + 0x1468 + in_EAX) <= *(byte *)(in_EAX + 0x1468 + iVar4))))) {
        iVar7 = iVar6 + 1;
      }
    }
    iVar5 = *(int *)(in_EAX + 0xb6c + iVar7 * 4);
    uVar1 = *(ushort *)(unaff_EDI + iVar3 * 4);
    uVar2 = *(ushort *)(unaff_EDI + iVar5 * 4);
    if (uVar1 < uVar2) break;
    if ((uVar1 == uVar2) &&
       (*(byte *)(in_EAX + 0x1468 + iVar3) <= *(byte *)(iVar5 + 0x1468 + in_EAX))) {
      *(int *)(in_EAX + 0xb6c + param_1 * 4) = iVar3;
      return;
    }
    *(int *)(in_EAX + 0xb6c + param_1 * 4) = iVar5;
    iVar4 = *(int *)(in_EAX + 0x1460);
    iVar6 = iVar7 * 2;
    bVar8 = SBORROW4(iVar6,iVar4);
    iVar5 = iVar6 - iVar4;
    param_1 = iVar7;
  } while (iVar6 <= iVar4);
  *(int *)(in_EAX + 0xb6c + param_1 * 4) = iVar3;
  return;
}



// --- FUN_00a2a270 @ 00a2a270 (529 bytes) ---

void __fastcall FUN_00a2a270(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int in_EAX;
  uint uVar7;
  int iVar8;
  short *psVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  ushort *puVar13;
  int iVar14;
  uint uVar15;
  int local_20;
  int *local_1c;
  int local_18;
  uint local_14;
  int local_10;
  
  iVar2 = param_1[1];
  iVar3 = *param_1;
  piVar4 = (int *)param_1[2];
  iVar11 = piVar4[1];
  iVar8 = *piVar4;
  iVar5 = piVar4[2];
  uVar10 = piVar4[4];
  *(undefined4 *)(in_EAX + 0xb4c) = 0;
  *(undefined4 *)(in_EAX + 0xb50) = 0;
  *(undefined4 *)(in_EAX + 0xb54) = 0;
  *(undefined4 *)(in_EAX + 0xb58) = 0;
  *(undefined4 *)(in_EAX + 0xb5c) = 0;
  *(undefined4 *)(in_EAX + 0xb60) = 0;
  *(undefined4 *)(in_EAX + 0xb64) = 0;
  *(undefined4 *)(in_EAX + 0xb68) = 0;
  *(undefined2 *)(iVar3 + 2 + *(int *)(in_EAX + 0xb6c + *(int *)(in_EAX + 0x1464) * 4) * 4) = 0;
  iVar14 = *(int *)(in_EAX + 0x1464) + 1;
  local_18 = 0;
  if (iVar14 < 0x23d) {
    local_1c = (int *)(in_EAX + 0xb6c + iVar14 * 4);
    local_10 = 0x23d - iVar14;
    iVar14 = iVar14 + local_10;
    do {
      iVar6 = *local_1c;
      uVar7 = *(ushort *)(iVar3 + 2 + (uint)*(ushort *)(iVar3 + 2 + iVar6 * 4) * 4) + 1;
      if ((int)uVar10 < (int)uVar7) {
        local_18 = local_18 + 1;
        uVar7 = uVar10;
      }
      *(short *)(iVar3 + 2 + iVar6 * 4) = (short)uVar7;
      if (iVar6 <= iVar2) {
        psVar9 = (short *)(in_EAX + 0xb4c + uVar7 * 2);
        *psVar9 = *psVar9 + 1;
        iVar12 = 0;
        if (iVar5 <= iVar6) {
          iVar12 = *(int *)(iVar11 + (iVar6 - iVar5) * 4);
        }
        uVar15 = (uint)*(ushort *)(iVar3 + iVar6 * 4);
        *(int *)(in_EAX + 0x16b8) = *(int *)(in_EAX + 0x16b8) + (uVar7 + iVar12) * uVar15;
        if (iVar8 != 0) {
          *(int *)(in_EAX + 0x16bc) =
               *(int *)(in_EAX + 0x16bc) +
               ((uint)*(ushort *)(iVar8 + 2 + iVar6 * 4) + iVar12) * uVar15;
        }
      }
      local_1c = local_1c + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    if (local_18 != 0) {
      iVar11 = uVar10 - 1;
      puVar13 = (ushort *)(in_EAX + 0xb4c + uVar10 * 2);
      do {
        psVar9 = (short *)(in_EAX + 0xb4c + iVar11 * 2);
        sVar1 = *(short *)(in_EAX + 0xb4c + iVar11 * 2);
        iVar8 = iVar11;
        while (sVar1 == 0) {
          psVar9 = psVar9 + -1;
          iVar8 = iVar8 + -1;
          sVar1 = *psVar9;
        }
        psVar9 = (short *)(in_EAX + 0xb4c + iVar8 * 2);
        *psVar9 = *psVar9 + -1;
        psVar9 = (short *)(in_EAX + 0xb4e + iVar8 * 2);
        *psVar9 = *psVar9 + 2;
        *puVar13 = *puVar13 - 1;
        local_18 = local_18 + -2;
        local_20 = iVar14;
      } while (0 < local_18);
      for (; uVar10 != 0; uVar10 = uVar10 - 1) {
        uVar7 = (uint)*puVar13;
        if (uVar7 != 0) {
          iVar11 = in_EAX + 0xb6c + iVar14 * 4;
          local_14 = uVar7;
          do {
            iVar8 = *(int *)(iVar11 + -4);
            iVar14 = local_20 + -1;
            iVar11 = iVar11 + -4;
            if (iVar8 <= iVar2) {
              uVar7 = (uint)*(ushort *)(iVar3 + 2 + iVar8 * 4);
              if (uVar7 != uVar10) {
                *(int *)(in_EAX + 0x16b8) =
                     *(int *)(in_EAX + 0x16b8) +
                     (uVar10 - uVar7) * (uint)*(ushort *)(iVar3 + iVar8 * 4);
                *(short *)(iVar3 + 2 + iVar8 * 4) = (short)uVar10;
              }
              uVar7 = local_14 - 1;
              local_14 = uVar7;
            }
            local_20 = iVar14;
          } while (uVar7 != 0);
        }
        puVar13 = puVar13 + -1;
      }
    }
  }
  return;
}



// --- FUN_00a2a490 @ 00a2a490 (226 bytes) ---

void __thiscall FUN_00a2a490(int param_1,int param_2)

{
  short *psVar1;
  ushort uVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort *local_c;
  uint local_8;
  int local_4;
  
  uVar2 = *(ushort *)(in_EAX + 2);
  iVar4 = 0;
  local_8 = 0xffffffff;
  iVar3 = 7;
  iVar5 = 4;
  if (uVar2 == 0) {
    iVar3 = 0x8a;
    iVar5 = 3;
  }
  *(undefined2 *)(in_EAX + 6 + param_1 * 4) = 0xffff;
  if (-1 < param_1) {
    local_c = (ushort *)(in_EAX + 6);
    local_4 = param_1 + 1;
    uVar6 = (uint)uVar2;
    do {
      uVar7 = (uint)*local_c;
      iVar4 = iVar4 + 1;
      if ((iVar3 <= iVar4) || (uVar6 != uVar7)) {
        if (iVar4 < iVar5) {
          psVar1 = (short *)(param_2 + 0xa8c + uVar6 * 4);
          *psVar1 = *psVar1 + (short)iVar4;
        }
        else if (uVar6 == 0) {
          if (iVar4 < 0xb) {
            *(short *)(param_2 + 0xad0) = *(short *)(param_2 + 0xad0) + 1;
          }
          else {
            *(short *)(param_2 + 0xad4) = *(short *)(param_2 + 0xad4) + 1;
          }
        }
        else {
          if (uVar6 != local_8) {
            psVar1 = (short *)(param_2 + 0xa8c + uVar6 * 4);
            *psVar1 = *psVar1 + 1;
          }
          *(short *)(param_2 + 0xacc) = *(short *)(param_2 + 0xacc) + 1;
        }
        iVar4 = 0;
        local_8 = uVar6;
        if (uVar7 == 0) {
          iVar3 = 0x8a;
          iVar5 = 3;
        }
        else if (uVar6 == uVar7) {
          iVar3 = 6;
          iVar5 = 3;
        }
        else {
          iVar3 = 7;
          iVar5 = 4;
        }
      }
      local_c = local_c + 2;
      local_4 = local_4 + -1;
      uVar6 = uVar7;
    } while (local_4 != 0);
  }
  return;
}



// --- FUN_00a2a580 @ 00a2a580 (1285 bytes) ---

void __fastcall FUN_00a2a580(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  int in_EAX;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint local_14;
  ushort *local_10;
  uint local_c;
  int local_8;
  
  local_c = 0xffffffff;
  iVar4 = 7;
  iVar9 = 4;
  if (*(ushort *)(param_2 + 2) == 0) {
    iVar4 = 0x8a;
    iVar9 = 3;
  }
  if (-1 < param_1) {
    local_10 = (ushort *)(param_2 + 6);
    local_8 = param_1 + 1;
    iVar7 = 0;
    local_14 = (uint)*(ushort *)(param_2 + 2);
    do {
      uVar5 = (uint)*local_10;
      iVar6 = iVar7 + 1;
      if ((iVar4 <= iVar6) || (local_14 != uVar5)) {
        if (iVar6 < iVar9) {
          do {
            uVar8 = (uint)*(ushort *)(in_EAX + 0xa8e + local_14 * 4);
            iVar4 = *(int *)(in_EAX + 0x16cc);
            if ((int)(0x10 - uVar8) < iVar4) {
              uVar1 = *(ushort *)(in_EAX + 0xa8c + local_14 * 4);
              *(ushort *)(in_EAX + 0x16c8) =
                   *(ushort *)(in_EAX + 0x16c8) | uVar1 << ((byte)iVar4 & 0x1f);
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16c8);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16c9);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              iVar4 = *(int *)(in_EAX + 0x16cc) + -0x10;
              *(ushort *)(in_EAX + 0x16c8) =
                   uVar1 >> (0x10U - (char)*(int *)(in_EAX + 0x16cc) & 0x1f);
            }
            else {
              *(ushort *)(in_EAX + 0x16c8) =
                   *(ushort *)(in_EAX + 0x16c8) |
                   *(short *)(in_EAX + 0xa8c + local_14 * 4) << ((byte)iVar4 & 0x1f);
            }
            iVar6 = iVar6 + -1;
            *(uint *)(in_EAX + 0x16cc) = iVar4 + uVar8;
          } while (iVar6 != 0);
        }
        else if (local_14 == 0) {
          iVar4 = *(int *)(in_EAX + 0x16cc);
          bVar3 = (byte)iVar4;
          if (iVar6 < 0xb) {
            uVar1 = *(ushort *)(in_EAX + 0xad2);
            if ((int)(0x10 - (uint)uVar1) < iVar4) {
              uVar2 = *(ushort *)(in_EAX + 0xad0);
              *(ushort *)(in_EAX + 0x16c8) = *(ushort *)(in_EAX + 0x16c8) | uVar2 << (bVar3 & 0x1f);
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16c8);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16c9);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              iVar4 = *(int *)(in_EAX + 0x16cc) + -0x10;
              *(ushort *)(in_EAX + 0x16c8) =
                   uVar2 >> (0x10U - (char)*(int *)(in_EAX + 0x16cc) & 0x1f);
            }
            else {
              *(ushort *)(in_EAX + 0x16c8) =
                   *(ushort *)(in_EAX + 0x16c8) | *(short *)(in_EAX + 0xad0) << (bVar3 & 0x1f);
            }
            iVar4 = iVar4 + (uint)uVar1;
            iVar7 = iVar7 + -2;
            *(int *)(in_EAX + 0x16cc) = iVar4;
            if (iVar4 < 0xe) {
              *(ushort *)(in_EAX + 0x16c8) =
                   *(ushort *)(in_EAX + 0x16c8) | (ushort)(iVar7 << ((byte)iVar4 & 0x1f));
              iVar4 = iVar4 + 3;
LAB_00a2aa40:
              *(int *)(in_EAX + 0x16cc) = iVar4;
            }
            else {
              *(ushort *)(in_EAX + 0x16c8) =
                   *(ushort *)(in_EAX + 0x16c8) | (ushort)(iVar7 << ((byte)iVar4 & 0x1f));
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16c8);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16c9);
              iVar4 = *(int *)(in_EAX + 0x16cc);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(int *)(in_EAX + 0x16cc) = iVar4 + -0xd;
              *(ushort *)(in_EAX + 0x16c8) = (ushort)iVar7 >> (0x10U - (char)iVar4 & 0x1f);
            }
          }
          else {
            uVar1 = *(ushort *)(in_EAX + 0xad6);
            if ((int)(0x10 - (uint)uVar1) < iVar4) {
              uVar2 = *(ushort *)(in_EAX + 0xad4);
              *(ushort *)(in_EAX + 0x16c8) = *(ushort *)(in_EAX + 0x16c8) | uVar2 << (bVar3 & 0x1f);
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16c8);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16c9);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              iVar4 = *(int *)(in_EAX + 0x16cc) + -0x10;
              *(ushort *)(in_EAX + 0x16c8) =
                   uVar2 >> (0x10U - (char)*(int *)(in_EAX + 0x16cc) & 0x1f);
            }
            else {
              *(ushort *)(in_EAX + 0x16c8) =
                   *(ushort *)(in_EAX + 0x16c8) | *(short *)(in_EAX + 0xad4) << (bVar3 & 0x1f);
            }
            iVar4 = iVar4 + (uint)uVar1;
            iVar7 = iVar7 + -10;
            *(int *)(in_EAX + 0x16cc) = iVar4;
            if (iVar4 < 10) {
              *(ushort *)(in_EAX + 0x16c8) =
                   *(ushort *)(in_EAX + 0x16c8) | (ushort)(iVar7 << ((byte)iVar4 & 0x1f));
              iVar4 = iVar4 + 7;
              goto LAB_00a2aa40;
            }
            *(ushort *)(in_EAX + 0x16c8) =
                 *(ushort *)(in_EAX + 0x16c8) | (ushort)(iVar7 << ((byte)iVar4 & 0x1f));
            *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                 *(undefined1 *)(in_EAX + 0x16c8);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                 *(undefined1 *)(in_EAX + 0x16c9);
            iVar4 = *(int *)(in_EAX + 0x16cc);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            *(int *)(in_EAX + 0x16cc) = iVar4 + -9;
            *(ushort *)(in_EAX + 0x16c8) = (ushort)iVar7 >> (0x10U - (char)iVar4 & 0x1f);
          }
        }
        else {
          if (local_14 != local_c) {
            uVar8 = (uint)*(ushort *)(in_EAX + 0xa8e + local_14 * 4);
            iVar4 = *(int *)(in_EAX + 0x16cc);
            if ((int)(0x10 - uVar8) < iVar4) {
              uVar1 = *(ushort *)(in_EAX + 0xa8c + local_14 * 4);
              *(ushort *)(in_EAX + 0x16c8) =
                   *(ushort *)(in_EAX + 0x16c8) | uVar1 << ((byte)iVar4 & 0x1f);
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16c8);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16c9);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              iVar4 = *(int *)(in_EAX + 0x16cc) + -0x10;
              *(ushort *)(in_EAX + 0x16c8) =
                   uVar1 >> (0x10U - (char)*(int *)(in_EAX + 0x16cc) & 0x1f);
            }
            else {
              *(ushort *)(in_EAX + 0x16c8) =
                   *(ushort *)(in_EAX + 0x16c8) |
                   *(short *)(in_EAX + 0xa8c + local_14 * 4) << ((byte)iVar4 & 0x1f);
            }
            *(uint *)(in_EAX + 0x16cc) = iVar4 + uVar8;
            iVar6 = iVar7;
          }
          uVar1 = *(ushort *)(in_EAX + 0xace);
          iVar4 = *(int *)(in_EAX + 0x16cc);
          if ((int)(0x10 - (uint)uVar1) < iVar4) {
            uVar2 = *(ushort *)(in_EAX + 0xacc);
            *(ushort *)(in_EAX + 0x16c8) =
                 *(ushort *)(in_EAX + 0x16c8) | uVar2 << ((byte)iVar4 & 0x1f);
            *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                 *(undefined1 *)(in_EAX + 0x16c8);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                 *(undefined1 *)(in_EAX + 0x16c9);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            iVar4 = *(int *)(in_EAX + 0x16cc) + -0x10;
            *(ushort *)(in_EAX + 0x16c8) = uVar2 >> (0x10U - (char)*(int *)(in_EAX + 0x16cc) & 0x1f)
            ;
          }
          else {
            *(ushort *)(in_EAX + 0x16c8) =
                 *(ushort *)(in_EAX + 0x16c8) | *(short *)(in_EAX + 0xacc) << ((byte)iVar4 & 0x1f);
          }
          iVar4 = iVar4 + (uint)uVar1;
          iVar6 = iVar6 + -3;
          *(int *)(in_EAX + 0x16cc) = iVar4;
          if (iVar4 < 0xf) {
            *(ushort *)(in_EAX + 0x16c8) =
                 *(ushort *)(in_EAX + 0x16c8) | (ushort)(iVar6 << ((byte)iVar4 & 0x1f));
            iVar4 = iVar4 + 2;
            goto LAB_00a2aa40;
          }
          *(ushort *)(in_EAX + 0x16c8) =
               *(ushort *)(in_EAX + 0x16c8) | (ushort)(iVar6 << ((byte)iVar4 & 0x1f));
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16c8);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16c9);
          iVar4 = *(int *)(in_EAX + 0x16cc);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(int *)(in_EAX + 0x16cc) = iVar4 + -0xe;
          *(ushort *)(in_EAX + 0x16c8) = (ushort)iVar6 >> (0x10U - (char)iVar4 & 0x1f);
        }
        iVar6 = 0;
        local_c = local_14;
        if (uVar5 == 0) {
          iVar4 = 0x8a;
          iVar9 = 3;
        }
        else if (local_14 == uVar5) {
          iVar4 = 6;
          iVar9 = 3;
        }
        else {
          iVar4 = 7;
          iVar9 = 4;
        }
      }
      local_10 = local_10 + 2;
      local_8 = local_8 + -1;
      iVar7 = iVar6;
      local_14 = uVar5;
    } while (local_8 != 0);
  }
  return;
}



// --- FUN_00a2aa90 @ 00a2aa90 (603 bytes) ---

void FUN_00a2aa90(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  
  iVar3 = *(int *)(in_EAX + 0x16cc);
  if (iVar3 < 0xc) {
    *(ushort *)(in_EAX + 0x16c8) =
         *(ushort *)(in_EAX + 0x16c8) | (ushort)(param_1 + -0x101 << ((byte)iVar3 & 0x1f));
    *(int *)(in_EAX + 0x16cc) = iVar3 + 5;
  }
  else {
    *(ushort *)(in_EAX + 0x16c8) =
         *(ushort *)(in_EAX + 0x16c8) | (ushort)(param_1 + -0x101 << ((byte)iVar3 & 0x1f));
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16c8);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16c9);
    iVar3 = *(int *)(in_EAX + 0x16cc);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(int *)(in_EAX + 0x16cc) = iVar3 + -0xb;
    *(ushort *)(in_EAX + 0x16c8) = (ushort)(param_1 + -0x101) >> (0x10U - (char)iVar3 & 0x1f);
  }
  iVar3 = *(int *)(in_EAX + 0x16cc);
  if (iVar3 < 0xc) {
    *(ushort *)(in_EAX + 0x16c8) =
         *(ushort *)(in_EAX + 0x16c8) | (ushort)(param_2 + -1 << ((byte)iVar3 & 0x1f));
    *(int *)(in_EAX + 0x16cc) = iVar3 + 5;
  }
  else {
    *(ushort *)(in_EAX + 0x16c8) =
         *(ushort *)(in_EAX + 0x16c8) | (ushort)(param_2 + -1 << ((byte)iVar3 & 0x1f));
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16c8);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16c9);
    iVar3 = *(int *)(in_EAX + 0x16cc);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(int *)(in_EAX + 0x16cc) = iVar3 + -0xb;
    *(ushort *)(in_EAX + 0x16c8) = (ushort)(param_2 + -1) >> (0x10U - (char)iVar3 & 0x1f);
  }
  iVar3 = *(int *)(in_EAX + 0x16cc);
  if (iVar3 < 0xd) {
    *(ushort *)(in_EAX + 0x16c8) =
         *(ushort *)(in_EAX + 0x16c8) | (ushort)(param_3 + -4 << ((byte)iVar3 & 0x1f));
    *(int *)(in_EAX + 0x16cc) = iVar3 + 4;
  }
  else {
    *(ushort *)(in_EAX + 0x16c8) =
         *(ushort *)(in_EAX + 0x16c8) | (ushort)(param_3 + -4 << ((byte)iVar3 & 0x1f));
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16c8);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16c9);
    iVar3 = *(int *)(in_EAX + 0x16cc);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(int *)(in_EAX + 0x16cc) = iVar3 + -0xc;
    *(ushort *)(in_EAX + 0x16c8) = (ushort)(param_3 + -4) >> (0x10U - (char)iVar3 & 0x1f);
  }
  iVar3 = 0;
  if (0 < param_3) {
    do {
      iVar2 = *(int *)(in_EAX + 0x16cc);
      if (iVar2 < 0xe) {
        *(ushort *)(in_EAX + 0x16c8) =
             *(ushort *)(in_EAX + 0x16c8) |
             *(short *)(in_EAX + 0xa8e + (uint)(byte)(&DAT_00cb5aa4)[iVar3] * 4) <<
             ((byte)iVar2 & 0x1f);
        *(int *)(in_EAX + 0x16cc) = iVar2 + 3;
      }
      else {
        uVar1 = *(ushort *)(in_EAX + 0xa8e + (uint)(byte)(&DAT_00cb5aa4)[iVar3] * 4);
        *(ushort *)(in_EAX + 0x16c8) = *(ushort *)(in_EAX + 0x16c8) | uVar1 << ((byte)iVar2 & 0x1f);
        *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
             *(undefined1 *)(in_EAX + 0x16c8);
        *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
        *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
             *(undefined1 *)(in_EAX + 0x16c9);
        iVar2 = *(int *)(in_EAX + 0x16cc);
        *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
        *(int *)(in_EAX + 0x16cc) = iVar2 + -0xd;
        *(ushort *)(in_EAX + 0x16c8) = uVar1 >> (0x10U - (char)iVar2 & 0x1f);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  FUN_00a2a580();
  FUN_00a2a580();
  return;
}



// --- FUN_00a2acf0 @ 00a2acf0 (1038 bytes) ---

void FUN_00a2acf0(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int in_EAX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  uVar4 = 0;
  if (*(int *)(in_EAX + 0x16b0) != 0) {
    do {
      uVar7 = (uint)*(ushort *)(*(int *)(in_EAX + 0x16b4) + uVar4 * 2);
      uVar8 = (uint)*(byte *)(uVar4 + *(int *)(in_EAX + 0x16a8));
      uVar4 = uVar4 + 1;
      if (uVar7 == 0) {
        uVar7 = (uint)*(ushort *)(param_1 + 2 + uVar8 * 4);
        iVar5 = *(int *)(in_EAX + 0x16cc);
        if ((int)(0x10 - uVar7) < iVar5) {
          uVar2 = *(ushort *)(param_1 + uVar8 * 4);
          *(ushort *)(in_EAX + 0x16c8) =
               *(ushort *)(in_EAX + 0x16c8) | uVar2 << ((byte)iVar5 & 0x1f);
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16c8);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16c9);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          iVar5 = *(int *)(in_EAX + 0x16cc) + -0x10 + uVar7;
          *(ushort *)(in_EAX + 0x16c8) = uVar2 >> (0x10U - (char)*(int *)(in_EAX + 0x16cc) & 0x1f);
        }
        else {
          *(ushort *)(in_EAX + 0x16c8) =
               *(ushort *)(in_EAX + 0x16c8) |
               *(short *)(param_1 + uVar8 * 4) << ((byte)iVar5 & 0x1f);
          iVar5 = iVar5 + uVar7;
        }
LAB_00a2b04d:
        *(int *)(in_EAX + 0x16cc) = iVar5;
      }
      else {
        uVar6 = (uint)(byte)(&DAT_00d7e380)[uVar8];
        uVar10 = (uint)*(ushort *)(param_1 + 0x406 + uVar6 * 4);
        iVar5 = *(int *)(in_EAX + 0x16cc);
        if ((int)(0x10 - uVar10) < iVar5) {
          uVar2 = *(ushort *)(param_1 + 0x404 + uVar6 * 4);
          *(ushort *)(in_EAX + 0x16c8) =
               *(ushort *)(in_EAX + 0x16c8) | uVar2 << ((byte)iVar5 & 0x1f);
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16c8);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16c9);
          iVar5 = *(int *)(in_EAX + 0x16cc);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(uint *)(in_EAX + 0x16cc) = iVar5 + -0x10 + uVar10;
          *(ushort *)(in_EAX + 0x16c8) = uVar2 >> (0x10U - (char)iVar5 & 0x1f);
        }
        else {
          *(ushort *)(in_EAX + 0x16c8) =
               *(ushort *)(in_EAX + 0x16c8) |
               *(short *)(param_1 + 0x404 + uVar6 * 4) << ((byte)iVar5 & 0x1f);
          *(uint *)(in_EAX + 0x16cc) = iVar5 + uVar10;
        }
        iVar5 = *(int *)(&DAT_00cb5a30 + uVar6 * 4);
        if (iVar5 != 0) {
          iVar9 = uVar8 - *(int *)(&DAT_00d7a148 + uVar6 * 4);
          iVar3 = *(int *)(in_EAX + 0x16cc);
          if (0x10 - iVar5 < iVar3) {
            *(ushort *)(in_EAX + 0x16c8) =
                 *(ushort *)(in_EAX + 0x16c8) | (ushort)(iVar9 << ((byte)iVar3 & 0x1f));
            *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                 *(undefined1 *)(in_EAX + 0x16c8);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                 *(undefined1 *)(in_EAX + 0x16c9);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            iVar3 = *(int *)(in_EAX + 0x16cc) + -0x10;
            *(ushort *)(in_EAX + 0x16c8) =
                 (ushort)iVar9 >> (0x10U - (char)*(int *)(in_EAX + 0x16cc) & 0x1f);
          }
          else {
            *(ushort *)(in_EAX + 0x16c8) =
                 *(ushort *)(in_EAX + 0x16c8) | (ushort)(iVar9 << ((byte)iVar3 & 0x1f));
          }
          *(int *)(in_EAX + 0x16cc) = iVar3 + iVar5;
        }
        uVar8 = uVar7 - 1;
        if (uVar8 < 0x100) {
          bVar1 = (&DAT_00d7e07f)[uVar7];
        }
        else {
          bVar1 = (&DAT_00d7e180)[uVar8 >> 7];
        }
        uVar6 = (uint)bVar1;
        uVar7 = (uint)*(ushort *)(param_2 + 2 + uVar6 * 4);
        iVar5 = *(int *)(in_EAX + 0x16cc);
        if ((int)(0x10 - uVar7) < iVar5) {
          uVar2 = *(ushort *)(param_2 + uVar6 * 4);
          *(ushort *)(in_EAX + 0x16c8) =
               *(ushort *)(in_EAX + 0x16c8) | uVar2 << ((byte)iVar5 & 0x1f);
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16c8);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16c9);
          iVar5 = *(int *)(in_EAX + 0x16cc);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(uint *)(in_EAX + 0x16cc) = iVar5 + -0x10 + uVar7;
          *(ushort *)(in_EAX + 0x16c8) = uVar2 >> (0x10U - (char)iVar5 & 0x1f);
        }
        else {
          *(ushort *)(in_EAX + 0x16c8) =
               *(ushort *)(in_EAX + 0x16c8) |
               *(short *)(param_2 + uVar6 * 4) << ((byte)iVar5 & 0x1f);
          *(uint *)(in_EAX + 0x16cc) = iVar5 + uVar7;
        }
        iVar5 = *(int *)(&DAT_00cb5ab8 + uVar6 * 4);
        if (iVar5 != 0) {
          iVar3 = *(int *)(in_EAX + 0x16cc);
          iVar9 = uVar8 - *(int *)(&DAT_00d7a1c0 + uVar6 * 4);
          if (0x10 - iVar5 < iVar3) {
            *(ushort *)(in_EAX + 0x16c8) =
                 *(ushort *)(in_EAX + 0x16c8) | (ushort)(iVar9 << ((byte)iVar3 & 0x1f));
            *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                 *(undefined1 *)(in_EAX + 0x16c8);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                 *(undefined1 *)(in_EAX + 0x16c9);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            iVar5 = *(int *)(in_EAX + 0x16cc) + -0x10 + iVar5;
            *(ushort *)(in_EAX + 0x16c8) =
                 (ushort)iVar9 >> (0x10U - (char)*(int *)(in_EAX + 0x16cc) & 0x1f);
          }
          else {
            *(ushort *)(in_EAX + 0x16c8) =
                 *(ushort *)(in_EAX + 0x16c8) | (ushort)(iVar9 << ((byte)iVar3 & 0x1f));
            iVar5 = iVar3 + iVar5;
          }
          goto LAB_00a2b04d;
        }
      }
    } while (uVar4 < *(uint *)(in_EAX + 0x16b0));
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0x402);
  iVar5 = *(int *)(in_EAX + 0x16cc);
  if (iVar5 <= (int)(0x10 - uVar4)) {
    *(ushort *)(in_EAX + 0x16c8) =
         *(ushort *)(in_EAX + 0x16c8) | *(short *)(param_1 + 0x400) << ((byte)iVar5 & 0x1f);
    *(uint *)(in_EAX + 0x16cc) = iVar5 + uVar4;
    return;
  }
  uVar2 = *(ushort *)(param_1 + 0x400);
  *(ushort *)(in_EAX + 0x16c8) = *(ushort *)(in_EAX + 0x16c8) | uVar2 << ((byte)iVar5 & 0x1f);
  *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) = *(undefined1 *)(in_EAX + 0x16c8)
  ;
  *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
  *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) = *(undefined1 *)(in_EAX + 0x16c9)
  ;
  iVar5 = *(int *)(in_EAX + 0x16cc);
  *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
  *(uint *)(in_EAX + 0x16cc) = iVar5 + -0x10 + uVar4;
  *(ushort *)(in_EAX + 0x16c8) = uVar2 >> (0x10U - (char)iVar5 & 0x1f);
  return;
}



// --- FUN_00a2b110 @ 00a2b110 (109 bytes) ---

undefined4 FUN_00a2b110(void)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  int unaff_ESI;
  
  uVar3 = 0xf3ffc07f;
  iVar1 = 0;
  psVar2 = (short *)(unaff_ESI + 0x94);
  while (((uVar3 & 1) == 0 || (*psVar2 == 0))) {
    iVar1 = iVar1 + 1;
    psVar2 = psVar2 + 2;
    uVar3 = uVar3 >> 1;
    if (0x1f < iVar1) {
      if (((*(short *)(unaff_ESI + 0xb8) == 0) && (*(short *)(unaff_ESI + 0xbc) == 0)) &&
         (*(short *)(unaff_ESI + 200) == 0)) {
        iVar1 = 0x20;
        psVar2 = (short *)(unaff_ESI + 0x114);
        while (*psVar2 == 0) {
          iVar1 = iVar1 + 1;
          psVar2 = psVar2 + 2;
          if (0xff < iVar1) {
            return 0;
          }
        }
      }
      return 1;
    }
  }
  return 0;
}



// --- FUN_00a2b180 @ 00a2b180 (117 bytes) ---

void FUN_00a2b180(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x16cc) == 0x10) {
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16c8);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16c9);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined4 *)(in_EAX + 0x16cc) = 0;
    *(undefined2 *)(in_EAX + 0x16c8) = 0;
    return;
  }
  if (7 < *(int *)(in_EAX + 0x16cc)) {
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16c8);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(int *)(in_EAX + 0x16cc) = *(int *)(in_EAX + 0x16cc) + -8;
    *(ushort *)(in_EAX + 0x16c8) = (ushort)*(byte *)(in_EAX + 0x16c9);
  }
  return;
}



// --- FUN_00a2b200 @ 00a2b200 (115 bytes) ---

void FUN_00a2b200(void)

{
  int in_EAX;
  
  if (8 < *(int *)(in_EAX + 0x16cc)) {
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16c8);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16c9);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined2 *)(in_EAX + 0x16c8) = 0;
    *(undefined4 *)(in_EAX + 0x16cc) = 0;
    return;
  }
  if (0 < *(int *)(in_EAX + 0x16cc)) {
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16c8);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
  }
  *(undefined2 *)(in_EAX + 0x16c8) = 0;
  *(undefined4 *)(in_EAX + 0x16cc) = 0;
  return;
}



// --- FUN_00a2b280 @ 00a2b280 (120 bytes) ---

void __fastcall FUN_00a2b280(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = FUN_00a2b200();
  if (param_3 != 0) {
    *(byte *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = (byte)param_1;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    bVar2 = (byte)((uint)param_1 >> 8);
    *(byte *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = bVar2;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    *(byte *)(*(int *)(iVar1 + 8) + *(int *)(iVar1 + 0x14)) = ~(byte)param_1;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    *(byte *)(*(int *)(iVar1 + 8) + *(int *)(iVar1 + 0x14)) = ~bVar2;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  }
  if (param_1 != 0) {
    do {
      param_1 = param_1 + -1;
      *(undefined1 *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = *param_2;
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
      param_2 = param_2 + 1;
    } while (param_1 != 0);
  }
  return;
}



// --- FUN_00a2b300 @ 00a2b300 (118 bytes) ---

void __fastcall FUN_00a2b300(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  int unaff_EBX;
  uint uVar7;
  int unaff_EDI;
  ushort auStack_20 [16];
  
  uVar5 = 0;
  iVar2 = 1;
  do {
    uVar5 = (*(short *)(param_2 + iVar2 * 2 + -2) + uVar5) * 2;
    auStack_20[iVar2] = uVar5;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  iVar2 = 0;
  if (-1 < unaff_EBX) {
    do {
      uVar6 = (uint)*(ushort *)(unaff_EDI + 2 + iVar2 * 4);
      if (uVar6 != 0) {
        uVar3 = (uint)auStack_20[uVar6];
        auStack_20[uVar6] = auStack_20[uVar6] + 1;
        uVar1 = 0;
        do {
          uVar4 = uVar1;
          uVar7 = uVar3 & 1;
          uVar6 = uVar6 - 1;
          uVar3 = uVar3 >> 1;
          uVar1 = (uVar4 | uVar7) * 2;
        } while (0 < (int)uVar6);
        *(ushort *)(unaff_EDI + iVar2 * 4) = (ushort)uVar4 | (ushort)uVar7;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= unaff_EBX);
  }
  return;
}



// --- FUN_00a2b380 @ 00a2b380 (503 bytes) ---

void FUN_00a2b380(int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_ESI;
  
  iVar2 = *param_1;
  iVar7 = ((int *)param_1[2])[3];
  iVar8 = *(int *)param_1[2];
  iVar6 = -1;
  iVar4 = 0;
  *(undefined4 *)(unaff_ESI + 0x1460) = 0;
  *(undefined4 *)(unaff_ESI + 0x1464) = 0x23d;
  if (0 < iVar7) {
    do {
      if (*(short *)(iVar2 + iVar4 * 4) == 0) {
        *(undefined2 *)(iVar2 + 2 + iVar4 * 4) = 0;
      }
      else {
        *(int *)(unaff_ESI + 0x1460) = *(int *)(unaff_ESI + 0x1460) + 1;
        *(int *)(unaff_ESI + 0xb6c + *(int *)(unaff_ESI + 0x1460) * 4) = iVar4;
        *(undefined1 *)(iVar4 + 0x1468 + unaff_ESI) = 0;
        iVar6 = iVar4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar7);
  }
  iVar4 = *(int *)(unaff_ESI + 0x1460);
  while (iVar4 < 2) {
    if (iVar6 < 2) {
      iVar4 = iVar6 + 1;
      iVar6 = iVar4;
    }
    else {
      iVar4 = 0;
    }
    *(int *)(unaff_ESI + 0x1460) = *(int *)(unaff_ESI + 0x1460) + 1;
    *(int *)(unaff_ESI + 0xb6c + *(int *)(unaff_ESI + 0x1460) * 4) = iVar4;
    *(undefined2 *)(iVar2 + iVar4 * 4) = 1;
    *(undefined1 *)(unaff_ESI + 0x1468 + iVar4) = 0;
    *(int *)(unaff_ESI + 0x16b8) = *(int *)(unaff_ESI + 0x16b8) + -1;
    if (iVar8 != 0) {
      *(int *)(unaff_ESI + 0x16bc) =
           *(int *)(unaff_ESI + 0x16bc) - (uint)*(ushort *)(iVar8 + 2 + iVar4 * 4);
    }
    iVar4 = *(int *)(unaff_ESI + 0x1460);
  }
  param_1[1] = iVar6;
  for (iVar8 = *(int *)(unaff_ESI + 0x1460) / 2; 0 < iVar8; iVar8 = iVar8 + -1) {
    FUN_00a2a1a0(iVar8);
  }
  do {
    uVar3 = *(undefined4 *)(unaff_ESI + 0xb6c + *(int *)(unaff_ESI + 0x1460) * 4);
    iVar8 = *(int *)(unaff_ESI + 0xb70);
    *(int *)(unaff_ESI + 0x1460) = *(int *)(unaff_ESI + 0x1460) + -1;
    *(undefined4 *)(unaff_ESI + 0xb70) = uVar3;
    FUN_00a2a1a0(1);
    iVar6 = *(int *)(unaff_ESI + 0xb70);
    *(int *)(unaff_ESI + 0x1464) = *(int *)(unaff_ESI + 0x1464) + -1;
    *(int *)(unaff_ESI + 0xb6c + *(int *)(unaff_ESI + 0x1464) * 4) = iVar8;
    *(int *)(unaff_ESI + 0x1464) = *(int *)(unaff_ESI + 0x1464) + -1;
    *(int *)(unaff_ESI + 0xb6c + *(int *)(unaff_ESI + 0x1464) * 4) = iVar6;
    *(short *)(iVar2 + iVar7 * 4) = *(short *)(iVar2 + iVar6 * 4) + *(short *)(iVar2 + iVar8 * 4);
    bVar5 = *(byte *)(unaff_ESI + 0x1468 + iVar6);
    bVar1 = *(byte *)(unaff_ESI + 0x1468 + iVar8);
    if (bVar5 <= bVar1) {
      bVar5 = bVar1;
    }
    *(byte *)(unaff_ESI + 0x1468 + iVar7) = bVar5 + 1;
    *(short *)(iVar2 + 2 + iVar6 * 4) = (short)iVar7;
    *(short *)(iVar2 + 2 + iVar8 * 4) = (short)iVar7;
    *(int *)(unaff_ESI + 0xb70) = iVar7;
    iVar7 = iVar7 + 1;
    FUN_00a2a1a0(1);
  } while (1 < *(int *)(unaff_ESI + 0x1460));
  *(int *)(unaff_ESI + 0x1464) = *(int *)(unaff_ESI + 0x1464) + -1;
  *(undefined4 *)(unaff_ESI + 0xb6c + *(int *)(unaff_ESI + 0x1464) * 4) =
       *(undefined4 *)(unaff_ESI + 0xb70);
  FUN_00a2a270();
  FUN_00a2b300();
  return;
}



// --- FUN_00a2b580 @ 00a2b580 (198 bytes) ---

void FUN_00a2b580(void)

{
  int in_EAX;
  int iVar1;
  
  FUN_00a2a490();
  FUN_00a2a490();
  FUN_00a2b380(in_EAX + 0xb40);
  iVar1 = 0x12;
  do {
    if (*(short *)(in_EAX + 0xa8e + (uint)(byte)(&DAT_00cb5aa4)[iVar1] * 4) != 0) {
LAB_00a2b63d:
      *(int *)(in_EAX + 0x16b8) = *(int *)(in_EAX + 0x16b8) + iVar1 * 3 + 0x11;
      return;
    }
    if (*(short *)(in_EAX + 0xa8e + (uint)(byte)(&UNK_00cb5aa3)[iVar1] * 4) != 0) {
      *(int *)(in_EAX + 0x16b8) = *(int *)(in_EAX + 0x16b8) + (iVar1 + -1) * 3 + 0x11;
      return;
    }
    if (*(short *)(in_EAX + 0xa8e + (uint)(byte)(&UNK_00cb5aa2)[iVar1] * 4) != 0) {
      *(int *)(in_EAX + 0x16b8) = *(int *)(in_EAX + 0x16b8) + (iVar1 + -2) * 3 + 0x11;
      return;
    }
    if (*(short *)(in_EAX + 0xa8e + (uint)(byte)(&UNK_00cb5aa1)[iVar1] * 4) != 0) {
      iVar1 = iVar1 + -3;
      goto LAB_00a2b63d;
    }
    iVar1 = iVar1 + -4;
    if (iVar1 < 3) {
      *(int *)(in_EAX + 0x16b8) = *(int *)(in_EAX + 0x16b8) + iVar1 * 3 + 0x11;
      return;
    }
  } while( true );
}



// --- FUN_00a2b650 @ 00a2b650 (159 bytes) ---

void FUN_00a2b650(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x16cc);
  if (0xd < iVar1) {
    *(ushort *)(param_1 + 0x16c8) =
         *(ushort *)(param_1 + 0x16c8) | (ushort)(param_4 << ((byte)iVar1 & 0x1f));
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16c8);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16c9);
    iVar1 = *(int *)(param_1 + 0x16cc);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x16cc) = iVar1 + -0xd;
    *(ushort *)(param_1 + 0x16c8) = (ushort)param_4 >> (0x10U - (char)iVar1 & 0x1f);
    FUN_00a2b280(1);
    return;
  }
  *(int *)(param_1 + 0x16cc) = iVar1 + 3;
  *(ushort *)(param_1 + 0x16c8) =
       *(ushort *)(param_1 + 0x16c8) | (ushort)(param_4 << ((byte)iVar1 & 0x1f));
  FUN_00a2b280(1);
  return;
}



// --- FUN_00a2b6f0 @ 00a2b6f0 (9 bytes) ---

void FUN_00a2b6f0(void)

{
  FUN_00a2b180();
  return;
}



// --- FUN_00a2b700 @ 00a2b700 (523 bytes) ---

void FUN_00a2b700(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int local_4;
  
  local_4 = 0;
  if (param_1[0x21] < 1) {
    uVar4 = param_3 + 5;
  }
  else {
    iVar1 = *param_1;
    if (*(int *)(iVar1 + 0x2c) == 2) {
      uVar3 = FUN_00a2b110();
      *(undefined4 *)(iVar1 + 0x2c) = uVar3;
    }
    FUN_00a2b380(param_1 + 0x2ca);
    FUN_00a2b380(param_1 + 0x2cd);
    local_4 = FUN_00a2b580();
    uVar5 = param_1[0x5ae] + 10U >> 3;
    uVar4 = param_1[0x5af] + 10U >> 3;
    if (uVar5 < uVar4) goto LAB_00a2b776;
  }
  uVar5 = uVar4;
LAB_00a2b776:
  if ((uVar5 < param_3 + 4U) || (param_2 == 0)) {
    if ((param_1[0x22] == 4) || (uVar4 == uVar5)) {
      iVar2 = param_1[0x5b3];
      iVar1 = param_4 + 2;
      if (iVar2 < 0xe) {
        *(ushort *)(param_1 + 0x5b2) =
             *(ushort *)(param_1 + 0x5b2) | (ushort)(iVar1 << ((byte)iVar2 & 0x1f));
        param_1[0x5b3] = iVar2 + 3;
      }
      else {
        *(ushort *)(param_1 + 0x5b2) =
             *(ushort *)(param_1 + 0x5b2) | (ushort)(iVar1 << ((byte)iVar2 & 0x1f));
        *(char *)(param_1[5] + param_1[2]) = (char)param_1[0x5b2];
        param_1[5] = param_1[5] + 1;
        *(undefined1 *)(param_1[5] + param_1[2]) = *(undefined1 *)((int)param_1 + 0x16c9);
        iVar2 = param_1[0x5b3];
        param_1[5] = param_1[5] + 1;
        param_1[0x5b3] = iVar2 + -0xd;
        *(ushort *)(param_1 + 0x5b2) = (ushort)iVar1 >> (0x10U - (char)iVar2 & 0x1f);
      }
      FUN_00a2acf0(&DAT_00d79cc8,&DAT_00d79c48);
    }
    else {
      iVar2 = param_1[0x5b3];
      iVar1 = param_4 + 4;
      if (iVar2 < 0xe) {
        *(ushort *)(param_1 + 0x5b2) =
             *(ushort *)(param_1 + 0x5b2) | (ushort)(iVar1 << ((byte)iVar2 & 0x1f));
        param_1[0x5b3] = iVar2 + 3;
      }
      else {
        *(ushort *)(param_1 + 0x5b2) =
             *(ushort *)(param_1 + 0x5b2) | (ushort)(iVar1 << ((byte)iVar2 & 0x1f));
        *(char *)(param_1[5] + param_1[2]) = (char)param_1[0x5b2];
        param_1[5] = param_1[5] + 1;
        *(undefined1 *)(param_1[5] + param_1[2]) = *(undefined1 *)((int)param_1 + 0x16c9);
        iVar2 = param_1[0x5b3];
        param_1[5] = param_1[5] + 1;
        param_1[0x5b3] = iVar2 + -0xd;
        *(ushort *)(param_1 + 0x5b2) = (ushort)iVar1 >> (0x10U - (char)iVar2 & 0x1f);
      }
      FUN_00a2aa90(param_1[0x2cb] + 1,param_1[0x2ce] + 1,local_4 + 1);
      FUN_00a2acf0(param_1 + 0x25,param_1 + 0x262);
    }
  }
  else {
    FUN_00a2b650(param_1,param_2,param_3,param_4);
  }
  FUN_00a2a130();
  if (param_4 == 0) {
    return;
  }
  FUN_00a2b200();
  return;
}



// --- FUN_00a2b910 @ 00a2b910 (617 bytes) ---

uint FUN_00a2b910(uint param_1,byte *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  
  uVar18 = param_1 >> 0x10;
  param_1 = param_1 & 0xffff;
  if (param_3 == 1) {
    param_1 = param_1 + *param_2;
    if (0xfff0 < param_1) {
      param_1 = param_1 - 0xfff1;
    }
    uVar18 = uVar18 + param_1;
    if (0xfff0 < uVar18) {
      uVar18 = uVar18 - 0xfff1;
    }
    return uVar18 << 0x10 | param_1;
  }
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  if (param_3 < 0x10) {
    if (param_3 != 0) {
      do {
        param_1 = param_1 + *param_2;
        param_3 = param_3 - 1;
        param_2 = param_2 + 1;
        uVar18 = uVar18 + param_1;
      } while (param_3 != 0);
    }
    if (0xfff0 < param_1) {
      param_1 = param_1 - 0xfff1;
    }
    return ((uVar18 / 0xfff1) * 0xf + uVar18) * 0x10000 | param_1;
  }
  if (0x15af < param_3) {
    uVar17 = param_3 / 0x15b0;
    do {
      param_3 = param_3 - 0x15b0;
      iVar1 = 0x15b;
      do {
        iVar2 = param_1 + *param_2;
        iVar3 = iVar2 + (uint)param_2[1];
        iVar4 = iVar3 + (uint)param_2[2];
        iVar5 = iVar4 + (uint)param_2[3];
        iVar6 = iVar5 + (uint)param_2[4];
        iVar7 = iVar6 + (uint)param_2[5];
        iVar8 = iVar7 + (uint)param_2[6];
        iVar9 = iVar8 + (uint)param_2[7];
        iVar10 = iVar9 + (uint)param_2[8];
        iVar11 = iVar10 + (uint)param_2[9];
        iVar12 = iVar11 + (uint)param_2[10];
        iVar13 = iVar12 + (uint)param_2[0xb];
        iVar14 = iVar13 + (uint)param_2[0xc];
        iVar15 = iVar14 + (uint)param_2[0xd];
        iVar16 = iVar15 + (uint)param_2[0xe];
        param_1 = iVar16 + (uint)param_2[0xf];
        uVar18 = uVar18 + iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10 +
                 iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 + param_1;
        param_2 = param_2 + 0x10;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      param_1 = param_1 % 0xfff1;
      uVar18 = uVar18 % 0xfff1;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
  }
  if (param_3 != 0) {
    if (0xf < param_3) {
      uVar17 = param_3 >> 4;
      do {
        iVar1 = param_1 + *param_2;
        iVar2 = iVar1 + (uint)param_2[1];
        iVar3 = iVar2 + (uint)param_2[2];
        iVar4 = iVar3 + (uint)param_2[3];
        iVar5 = iVar4 + (uint)param_2[4];
        iVar6 = iVar5 + (uint)param_2[5];
        iVar7 = iVar6 + (uint)param_2[6];
        iVar8 = iVar7 + (uint)param_2[7];
        iVar9 = iVar8 + (uint)param_2[8];
        iVar10 = iVar9 + (uint)param_2[9];
        iVar11 = iVar10 + (uint)param_2[10];
        iVar12 = iVar11 + (uint)param_2[0xb];
        iVar13 = iVar12 + (uint)param_2[0xc];
        iVar14 = iVar13 + (uint)param_2[0xd];
        iVar15 = iVar14 + (uint)param_2[0xe];
        param_1 = iVar15 + (uint)param_2[0xf];
        param_3 = param_3 - 0x10;
        uVar18 = uVar18 + iVar1 + iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 +
                 iVar10 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + param_1;
        param_2 = param_2 + 0x10;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    for (; param_3 != 0; param_3 = param_3 - 1) {
      param_1 = param_1 + *param_2;
      param_2 = param_2 + 1;
      uVar18 = uVar18 + param_1;
    }
    param_1 = param_1 % 0xfff1;
    uVar18 = uVar18 % 0xfff1;
  }
  return uVar18 << 0x10 | param_1;
}



// --- FUN_00a2bb90 @ 00a2bb90 (8 bytes) ---

void __fastcall FUN_00a2bb90(LPCRITICAL_SECTION param_1)

{
  DeleteCriticalSection(param_1);
  return;
}



// --- FUN_00a2bba0 @ 00a2bba0 (10 bytes) ---

void __fastcall FUN_00a2bba0(undefined4 *param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)*param_1);
  return;
}



// --- FUN_00a2bbb0 @ 00a2bbb0 (330 bytes) ---

void FUN_00a2bbb0(undefined4 *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  code *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *unaff_EBX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00c1f180;
  local_c = (undefined4 *)ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  local_14 = 0;
  local_10 = 0;
  *param_2 = 0;
  iVar1 = FUN_00a2c890(&DAT_00d44b30,&local_14);
  if (iVar1 == 0) {
    FUN_00a2d060(0xfc1441d3,7,0xf4,0xfb48e643);
    local_4 = 0;
    uVar2 = FUN_004c2f90();
    pcVar3 = (code *)FUN_00a2c700(local_14,uVar2);
    local_4 = 0xffffffff;
    FUN_00a2d410();
    FUN_00a2d060(0x295ad0b4,10,0xcd,0x288f7530);
    local_4 = 1;
    uVar2 = FUN_004c2f90();
    pcVar4 = (code *)FUN_00a2c700(local_14,uVar2);
    local_4 = 0xffffffff;
    FUN_00a2d410();
    if ((pcVar3 != (code *)0x0) && (pcVar4 != (code *)0x0)) {
      (*pcVar3)(&local_10,param_2,param_3,param_4);
      puVar5 = (undefined4 *)FUN_004013f0(*param_2);
      *local_c = puVar5;
      uVar7 = *param_2;
      for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar5 = *unaff_EBX;
        unaff_EBX = unaff_EBX + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)unaff_EBX;
        unaff_EBX = (undefined4 *)((int)unaff_EBX + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      (*pcVar4)();
      local_10 = 0;
    }
    FUN_00a2cc00(local_14);
  }
  ExceptionList = local_c;
  return;
}



// --- FUN_00a2bd20 @ 00a2bd20 (62 bytes) ---

LPCRITICAL_SECTION __fastcall FUN_00a2bd20(LPCRITICAL_SECTION param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00c1f198;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  InitializeCriticalSection(param_1);
  ExceptionList = pvStack_c;
  return param_1;
}



// --- FUN_00a2bd60 @ 00a2bd60 (55 bytes) ---

void __fastcall FUN_00a2bd60(LPCRITICAL_SECTION param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00c1f198;
  pvStack_c = ExceptionList;
  local_4 = 0xffffffff;
  ExceptionList = &pvStack_c;
  DeleteCriticalSection(param_1);
  ExceptionList = pvStack_c;
  return;
}



// --- FUN_00a2bda0 @ 00a2bda0 (130 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a2bda0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00a2d140();
  if (iVar1 != 0) {
    uVar2 = FUN_00a2d140();
    FUN_00a2cc30(uVar2);
  }
  iVar1 = FUN_00a2d140();
  if (iVar1 != 0) {
    FUN_00401430(iVar1);
  }
  FUN_00a2d0e0(0);
  FUN_00a2d0e0(0);
  FUN_00a2d0e0(0);
  DAT_00d7a248 = 0;
  DAT_00d7a250 = 0;
  DAT_00d7a24c = 0;
  _DAT_00d7a254 = 0;
  DAT_00d7a258 = 0;
  DAT_00d7a25c = 0;
  return;
}



// --- FUN_00a2be30 @ 00a2be30 (774 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a2be30(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined4 uStack_15c;
  int aiStack_158 [2];
  undefined4 *puStack_150;
  uint uStack_14c;
  undefined4 uStack_148;
  undefined *local_144;
  undefined1 auStack_140 [4];
  int iStack_13c;
  int iStack_134;
  int iStack_12c;
  int iStack_124;
  int iStack_11c;
  undefined4 uStack_114;
  CHAR aCStack_110 [256];
  undefined4 local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00c1f1d1;
  pvStack_c = ExceptionList;
  local_10 = DAT_00d39fcc;
  local_144 = &DAT_00d7a270;
  ExceptionList = &pvStack_c;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d7a270);
  uStack_4 = 0;
  aiStack_158[0] = 0;
  uStack_148 = 0;
  iVar2 = FUN_00a2d140();
  if (iVar2 < 1) {
LAB_00a2be9f:
    GetModuleFileNameA((HMODULE)0x0,aCStack_110,0xff);
    pcVar3 = _strrchr(aCStack_110,0x5c);
    pcVar3[1] = '\0';
    FUN_00a2d060(0x13928535,10,0x7b,0x12c7299d);
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    pcVar4 = (char *)FUN_004c2f90();
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar10 = (char *)((int)&uStack_114 + 3);
    do {
      pcVar9 = pcVar10 + 1;
      pcVar10 = pcVar10 + 1;
    } while (*pcVar9 != '\0');
    pcVar9 = pcVar4;
    for (uVar8 = (uint)((int)pcVar3 - (int)pcVar4) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar8 = (int)pcVar3 - (int)pcVar4 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar10 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uStack_4 = uStack_4 & 0xffffff00;
    FUN_00a2d410();
    FUN_00a2d210();
    uStack_4._0_1_ = 2;
    FUN_00a2d260(aCStack_110,0,0);
    if (puStack_150 == (undefined4 *)0x0) {
      uStack_4 = (uint)uStack_4._1_3_ << 8;
      FUN_00a2d230();
      uStack_4 = 0xffffffff;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d7a270);
      goto LAB_00a2c111;
    }
    puVar5 = (undefined4 *)FUN_004013f0(uStack_14c);
    puVar11 = puVar5;
    for (uVar8 = uStack_14c >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar11 = *puStack_150;
      puStack_150 = puStack_150 + 1;
      puVar11 = puVar11 + 1;
    }
    for (uVar8 = uStack_14c & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined1 *)puVar11 = *(undefined1 *)puStack_150;
      puStack_150 = (undefined4 *)((int)puStack_150 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
    FUN_00a2d0e0(puVar5);
    FUN_00a2d0e0(uStack_14c);
    _DAT_00d7a288 = FUN_00a2d140();
    _DAT_00d7a28c = FUN_00a2d140();
    uStack_4 = (uint)uStack_4._1_3_ << 8;
    FUN_00a2d230();
  }
  else {
    iVar2 = FUN_00a2d140();
    if (iVar2 == 0) goto LAB_00a2be9f;
  }
  uVar6 = FUN_00a2d140();
  uVar6 = FUN_00a2d140(uVar6);
  FUN_00a2bbb0(aiStack_158,&uStack_148,uVar6);
  iVar2 = aiStack_158[0];
  uStack_15c = 0;
  iVar7 = FUN_00a2cca0(aiStack_158[0],&uStack_15c,auStack_140);
  if (iVar7 == 0) {
    FUN_00a2d0e0(uStack_15c);
    if (iVar2 != 0) {
      FUN_00401430(iVar2);
    }
    DAT_00d7a250 = iStack_13c;
    DAT_00d7a248 = iStack_134;
    DAT_00d7a258 = iStack_12c;
    _DAT_00d7a254 = iStack_124;
    DAT_00d7a25c = iStack_11c;
    DAT_00d7a24c = uStack_114;
    if ((((iStack_134 == 0) || (uStack_114 == 0)) || (iStack_13c == 0)) ||
       (((iStack_124 == 0 || (iStack_12c == 0)) || (iStack_11c == 0)))) {
      FUN_00a2bda0();
      uStack_4 = 0xffffffff;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d7a270);
    }
    else {
      uStack_4 = 0xffffffff;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d7a270);
    }
  }
  else {
    if (iVar2 != 0) {
      FUN_00401430(iVar2);
    }
    FUN_00a2d0e0(0);
    uStack_4 = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d7a270);
  }
LAB_00a2c111:
  ExceptionList = pvStack_c;
  __security_check_cookie(local_10);
  return;
}



// --- FUN_00a2c140 @ 00a2c140 (68 bytes) ---

void FUN_00a2c140(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00a2d140();
  if ((iVar1 != 0) && (DAT_00d7a250 != (code *)0x0)) {
    uVar2 = FUN_00a2d140();
    (*DAT_00d7a250)(uVar2);
  }
  FUN_00a2d0e0(0);
  FUN_00a2bda0();
  DAT_00d7a244 = 0;
  return;
}



// --- FUN_00a2c190 @ 00a2c190 (61 bytes) ---

void FUN_00a2c190(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = DAT_00d39fcc;
  if (DAT_00d7a260 != (code *)0x0) {
    local_c = 0x42399999;
    local_8 = param_1;
    (*DAT_00d7a260)(&local_c,8);
  }
  __security_check_cookie(local_4);
  return;
}



// --- FUN_00a2c1d0 @ 00a2c1d0 (204 bytes) ---

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00a2c253) overlaps instruction at (ram,0x00a2c24f)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00a2c1d0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  bool bVar5;
  undefined4 *local_18;
  void *pvStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f1e8;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  iVar1 = FUN_00a2f505(&LAB_00a2bd00);
  DAT_00d7a260 = param_1;
  FUN_00a2d0c0(param_1);
  local_8 = 0;
  bVar5 = param_1 == 0;
  if (bVar5) {
    local_18 = (undefined4 *)0xffffff7e;
  }
  else {
    FUN_006b45b0();
    if ((bVar5) || (!bVar5)) {
      return &param_1;
    }
    iVar2 = func_0x68d62ab5(extraout_ECX);
    if ((char)((char)&stack0x00000008 + (char)iVar2) == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piVar3 = (int *)((int)&DAT_00d7a244 + iVar2);
    _DAT_c7fffffe = iVar2;
    *piVar3 = (int)(*piVar3 + (int)piVar3);
    *(char *)piVar3 = (char)*piVar3 + (char)piVar3;
    local_8._0_1_ = 1;
    local_18 = (undefined4 *)FUN_00a2be30();
    if (-1 < (int)local_18) {
      puVar4 = (undefined4 *)FUN_00a2c302();
      return puVar4;
    }
    DAT_00d7a244 = 0;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00a2c190(local_18);
  }
  if (iVar1 != 0) {
    FUN_00a2f505(iVar1);
  }
  local_8 = 0xffffffff;
  FUN_00a0b290();
  ExceptionList = pvStack_10;
  return local_18;
}



// --- Catch@00a2c2d4 @ 00a2c2d4 (23 bytes) ---

undefined4 Catch_00a2c2d4(void)

{
  int unaff_EBP;
  
  DAT_00d7a244 = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0xffffffee;
  return 0xa2c585;
}



// --- Catch@00a2c2eb @ 00a2c2eb (23 bytes) ---

undefined4 Catch_00a2c2eb(void)

{
  int unaff_EBP;
  
  DAT_00d7a244 = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0xffffffed;
  return 0xa2c585;
}



// --- FUN_00a2c302 @ 00a2c302 (96 bytes) ---

void FUN_00a2c302(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 3;
  iVar1 = FUN_00a2d140();
  if ((iVar1 == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    *(undefined1 *)(unaff_EBP + -4) = 4;
    if (DAT_00d7a25c != (code *)0x0) {
      (*DAT_00d7a25c)(&DAT_00d44b30,0x3ea);
    }
    if (DAT_00d7a258 != (code *)0x0) {
      uVar2 = FUN_00a2d140();
      (*DAT_00d7a258)(uVar2);
    }
    FUN_00a2c3b4();
    return;
  }
  FUN_00a2c577();
  return;
}



// --- Catch@00a2c362 @ 00a2c362 (73 bytes) ---

undefined * Catch_00a2c362(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  iVar1 = FUN_00a2d140();
  if (iVar1 != 0) {
    uVar2 = FUN_00a2d140();
    (*DAT_00d7a250)(uVar2);
  }
  FUN_00a2bda0();
  FUN_00a2d0e0(0);
  FUN_00a2d0e0(0);
  *(undefined4 *)(unaff_EBP + -0x14) = 0xffffffec;
  return &DAT_00a2c3ab;
}



// --- FUN_00a2c3b4 @ 00a2c3b4 (108 bytes) ---

undefined4 FUN_00a2c3b4(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 3;
  *(undefined1 *)(unaff_EBP + -4) = 6;
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  iVar1 = (*DAT_00d7a248)(unaff_EBP + -0x30);
  if (iVar1 < 0) {
    (*DAT_00d7a250)(*(undefined4 *)(unaff_EBP + -0x30));
    FUN_00a2bda0();
    *(undefined4 *)(unaff_EBP + -0x30) = 0;
    *(undefined4 *)(unaff_EBP + -0x14) = 0xfffffffc;
    *(undefined1 *)(unaff_EBP + -4) = 0;
  }
  else {
    FUN_00a2d0e0(*(undefined4 *)(unaff_EBP + -0x30));
    if (*(int *)(unaff_EBP + -0x30) != 0) {
      uVar2 = FUN_00a2c472();
      return uVar2;
    }
    *(undefined4 *)(unaff_EBP + -0x14) = 0xfffffffb;
    *(undefined1 *)(unaff_EBP + -4) = 0;
  }
  FUN_00a2c190(*(undefined4 *)(unaff_EBP + -0x14));
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    FUN_00a2f505(*(undefined4 *)(unaff_EBP + -0x1c));
  }
  *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00a0b290();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x3c);
}



// --- Catch@00a2c420 @ 00a2c420 (73 bytes) ---

undefined * Catch_00a2c420(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  iVar1 = FUN_00a2d140();
  if (iVar1 != 0) {
    uVar2 = FUN_00a2d140();
    (*DAT_00d7a250)(uVar2);
  }
  FUN_00a2bda0();
  FUN_00a2d0e0(0);
  FUN_00a2d0e0(0);
  *(undefined4 *)(unaff_EBP + -0x14) = 0xffffffeb;
  return &DAT_00a2c469;
}



// --- FUN_00a2c472 @ 00a2c472 (110 bytes) ---

undefined4 FUN_00a2c472(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 3;
  uVar1 = FUN_00a2d140(*(undefined4 *)(unaff_EBP + 0xc),0,0);
  uVar1 = (*DAT_00d7a24c)(&DAT_00d7a270,uVar1);
  *(undefined4 *)(unaff_EBP + -0x28) = uVar1;
  if (*(int *)(unaff_EBP + -0x28) < 0) {
    uVar1 = FUN_00a2d140();
    (*DAT_00d7a250)(uVar1);
    FUN_00a2bda0();
    FUN_00a2d0e0(0);
    *(undefined4 *)(unaff_EBP + -0x14) = 0xfffffffa;
    *(undefined1 *)(unaff_EBP + -4) = 0;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
    *(undefined1 *)(unaff_EBP + -4) = 0;
  }
  FUN_00a2c190(*(undefined4 *)(unaff_EBP + -0x14));
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    FUN_00a2f505(*(undefined4 *)(unaff_EBP + -0x1c));
  }
  *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00a0b290();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x3c);
}



// --- Catch@00a2c4e5 @ 00a2c4e5 (73 bytes) ---

undefined4 Catch_00a2c4e5(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  iVar1 = FUN_00a2d140();
  if (iVar1 != 0) {
    uVar2 = FUN_00a2d140();
    (*DAT_00d7a250)(uVar2);
  }
  FUN_00a2bda0();
  FUN_00a2d0e0(0);
  FUN_00a2d0e0(0);
  *(undefined4 *)(unaff_EBP + -0x14) = 0xfffffff6;
  return 0xa2c585;
}



// --- Catch@00a2c52e @ 00a2c52e (73 bytes) ---

undefined4 Catch_00a2c52e(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  iVar1 = FUN_00a2d140();
  if (iVar1 != 0) {
    uVar2 = FUN_00a2d140();
    (*DAT_00d7a250)(uVar2);
  }
  FUN_00a2bda0();
  FUN_00a2d0e0(0);
  FUN_00a2d0e0(0);
  *(undefined4 *)(unaff_EBP + -0x14) = 0xffffffef;
  return 0xa2c585;
}



// --- FUN_00a2c577 @ 00a2c577 (87 bytes) ---

undefined4 FUN_00a2c577(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0xfffffff4;
  FUN_00a2c190(*(undefined4 *)(unaff_EBP + -0x14));
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    FUN_00a2f505(*(undefined4 *)(unaff_EBP + -0x1c));
  }
  *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00a0b290();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x3c);
}



// --- FUN_00a2c5d0 @ 00a2c5d0 (107 bytes) ---

void FUN_00a2c5d0(void)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f200;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_00a2f505(&LAB_00a2bd00);
  local_8 = 0;
  if (DAT_00d7a244 == 0) {
    local_8 = 0xffffffff;
    FUN_00a2c68b();
    return;
  }
  DAT_00d7a244 = DAT_00d7a244 + -1;
  if (DAT_00d7a244 != 0) {
    DAT_00d7a244 = 0;
  }
  FUN_00a2c140();
  local_8 = 0xffffffff;
  FUN_00a2c68b();
  return;
}



