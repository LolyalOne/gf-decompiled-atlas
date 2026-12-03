// === GrandFantasia.exe FULL DECOMPILE batch_0174.c (funcs 6921..6960 / 52225) ===

// --- FUN_005adbdf @ 005adbdf (1720 bytes) ---

undefined4 __thiscall
FUN_005adbdf(undefined4 param_1,int param_2,int *param_3,uint *param_4,int *param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  byte *pbVar12;
  int *piVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  undefined **ppuVar16;
  bool bVar17;
  uint local_14c [10];
  int local_124 [29];
  undefined1 local_b0 [20];
  undefined4 local_9c;
  undefined1 local_8c [20];
  uint local_78;
  uint local_54 [16];
  uint local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  uVar9 = 0;
  iVar8 = (int)param_3;
  if (param_3 != (int *)0x0) {
    do {
      iVar5 = *(int *)(iVar8 + 8);
      if ((((iVar5 == 0) || (*(int *)(iVar5 + 4) != 0xd)) || (*(int *)(iVar5 + 0x10) == 0)) ||
         (*(int *)(*(int *)(iVar5 + 0x10) + 4) != 9)) break;
      iVar8 = *(int *)(iVar8 + 0xc);
      uVar9 = uVar9 + 1;
    } while (iVar8 != 0);
    if ((iVar8 != 0) || (4 < uVar9)) {
      return 1;
    }
  }
  pbVar2 = *(byte **)(param_2 + 8);
  local_8 = 0x5e;
  uVar9 = 0;
  do {
    local_14 = local_8 + uVar9 >> 1;
    pbVar12 = (&PTR_s_D3DCOLORtoUBYTE4_00c7b7bc)[local_14 * 0x29];
    pbVar14 = pbVar2;
    do {
      bVar1 = *pbVar14;
      bVar17 = bVar1 < *pbVar12;
      if (bVar1 != *pbVar12) {
LAB_005adc8a:
        iVar8 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
        goto LAB_005adc8f;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar14[1];
      bVar17 = bVar1 < pbVar12[1];
      if (bVar1 != pbVar12[1]) goto LAB_005adc8a;
      pbVar14 = pbVar14 + 2;
      pbVar12 = pbVar12 + 2;
    } while (bVar1 != 0);
    iVar8 = 0;
LAB_005adc8f:
    if (iVar8 < 1) {
      local_8 = local_14;
      if (-1 < iVar8) {
        local_8 = local_14 + 1;
        if (local_14 == 0) goto LAB_005adcfa;
        puVar15 = (undefined4 *)(&UNK_00c7b718 + local_14 * 0xa4);
        goto LAB_005adcbf;
      }
    }
    else {
      uVar9 = local_14 + 1;
    }
    local_14 = uVar9;
    uVar9 = local_14;
  } while (local_14 < local_8);
  goto LAB_005add4d;
  while( true ) {
    local_14 = local_14 - 1;
    puVar15 = puVar15 + -0x29;
    if (local_14 == 0) break;
LAB_005adcbf:
    pbVar12 = (byte *)*puVar15;
    pbVar14 = pbVar2;
    do {
      bVar1 = *pbVar14;
      bVar17 = bVar1 < *pbVar12;
      if (bVar1 != *pbVar12) {
LAB_005adce6:
        iVar8 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
        goto LAB_005adceb;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar14[1];
      bVar17 = bVar1 < pbVar12[1];
      if (bVar1 != pbVar12[1]) goto LAB_005adce6;
      pbVar14 = pbVar14 + 2;
      pbVar12 = pbVar12 + 2;
    } while (bVar1 != 0);
    iVar8 = 0;
LAB_005adceb:
    if (iVar8 != 0) break;
  }
LAB_005adcfa:
  if (local_8 < 0x5e) {
    ppuVar16 = &PTR_s_D3DCOLORtoUBYTE4_00c7b7bc + local_8 * 0x29;
    do {
      pbVar12 = *ppuVar16;
      pbVar14 = pbVar2;
      do {
        bVar1 = *pbVar14;
        bVar17 = bVar1 < *pbVar12;
        if (bVar1 != *pbVar12) {
LAB_005add35:
          iVar8 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
          goto LAB_005add3a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar14[1];
        bVar17 = bVar1 < pbVar12[1];
        if (bVar1 != pbVar12[1]) goto LAB_005add35;
        pbVar14 = pbVar14 + 2;
        pbVar12 = pbVar12 + 2;
      } while (bVar1 != 0);
      iVar8 = 0;
LAB_005add3a:
      if (iVar8 != 0) break;
      local_8 = local_8 + 1;
      ppuVar16 = ppuVar16 + 0x29;
    } while (local_8 < 0x5e);
  }
LAB_005add4d:
  if (local_14 == local_8) {
    return 1;
  }
  local_54[0xf] = param_1;
  if (local_14 < local_8) {
    local_10 = (int *)(&DAT_00c7b7b8 + local_14 * 0xa4);
    do {
      piVar11 = local_10;
      local_54[0] = 0xffffffff;
      local_54[1] = 0xffffffff;
      local_54[2] = 0xffffffff;
      local_54[3] = 0xffffffff;
      local_54[4] = 0xffffffff;
      local_54[10] = 0x1e;
      local_54[0xb] = 0x1e;
      local_54[0xc] = 0x1e;
      local_54[0xd] = 0x1e;
      local_54[0xe] = 0x1e;
      local_54[5] = 5;
      local_54[6] = 5;
      local_54[7] = 5;
      local_54[8] = 5;
      local_54[9] = 5;
      FUN_00595c7e();
      FUN_00595c7e();
      local_c = 1;
      if (param_3 == (int *)0x0) {
LAB_005adefd:
        if (piVar11[2] != 0) {
          if (local_54[piVar11[3] + 5] == 5) {
            local_54[piVar11[3] + 5] = *(uint *)piVar11[4];
          }
          if (local_54[piVar11[5] + 10] == 0x1e) {
            local_54[piVar11[5] + 10] = *(uint *)piVar11[6];
          }
        }
        local_c = 0;
        piVar11 = local_10 + 6;
        do {
          puVar6 = (uint *)piVar11[-2];
          puVar7 = local_54 + local_c + 5;
          uVar9 = *puVar7;
          if (uVar9 == 5) {
            if (puVar6 != (uint *)0x0) {
              *puVar7 = *puVar6;
            }
          }
          else {
            if ((uVar9 == 0) && ((uVar3 = *puVar6, uVar3 == 1 || (uVar3 == 2)))) {
              *puVar7 = uVar3;
            }
            else {
              for (; (*puVar6 != 5 && (uVar9 != *puVar6)); puVar6 = puVar6 + 1) {
              }
            }
            if (*puVar6 == 5) break;
          }
          puVar7 = (uint *)*piVar11;
          uVar9 = local_54[local_c + 10];
          puVar6 = puVar7;
          if (uVar9 == 0x1e) {
            if (puVar7 != (uint *)0x0) {
              uVar9 = *puVar7;
LAB_005adf8d:
              local_54[local_c + 10] = uVar9;
            }
          }
          else {
            for (; (*puVar6 != 0x1e && (uVar9 != *puVar6)); puVar6 = puVar6 + 1) {
            }
            if (*puVar6 == 0x1e) {
              uVar9 = *puVar7;
              goto LAB_005adf8d;
            }
          }
          if (local_54[local_c] == 0xffffffff) {
            local_54[local_c] = 1;
          }
          local_c = local_c + 1;
          piVar11 = piVar11 + 8;
        } while (local_c < 5);
        if (local_c == 5) break;
      }
      else {
        piVar11 = piVar11 + 0xb;
        iVar8 = (int)param_3;
        do {
          if ((4 < local_c) || (piVar11[-2] == 0)) break;
          iVar5 = *(int *)(*(int *)(iVar8 + 8) + 0x10);
          uVar9 = local_54[*piVar11 + 5];
          if ((uVar9 == 5) ||
             ((uVar9 == 0 && ((*(int *)(iVar5 + 0x10) == 1 || (*(int *)(iVar5 + 0x10) == 2)))))) {
            iVar4 = *piVar11;
            local_54[iVar4 + 5] = *(uint *)(iVar5 + 0x10);
            local_54[iVar4 + -5] = piVar11[1];
          }
          else {
            if (*(uint *)(iVar5 + 0x10) == 0) {
              if ((uVar9 == 0) || (uVar9 == 1)) goto LAB_005ade25;
              bVar17 = uVar9 == 2;
            }
            else {
              bVar17 = *(uint *)(iVar5 + 0x10) == uVar9;
            }
            if (!bVar17) break;
          }
LAB_005ade25:
          iVar4 = piVar11[2];
          if (local_54[iVar4 + 10] == 0x1e) {
            local_54[iVar4 + 10] = *(uint *)(iVar5 + 0x14);
            local_54[iVar4 + -5] = piVar11[3];
          }
          else {
            local_78 = local_54[iVar4 + 10];
            local_9c = *(undefined4 *)(iVar5 + 0x14);
            iVar4 = FUN_005aad7c(local_8c,local_b0,local_54 + piVar11[2] + 10);
            if (iVar4 < 0) break;
          }
          iVar4 = *(int *)(iVar5 + 0x10);
          if (iVar4 != 0) {
            uVar9 = piVar11[4];
            if ((int)uVar9 < 0) {
              if (*(uint *)(iVar5 + 0x18) < local_54[~uVar9]) {
                local_54[~uVar9] = *(uint *)(iVar5 + 0x18);
              }
            }
            else if (*(uint *)(iVar5 + 0x18) < uVar9) break;
            if (iVar4 != 0) {
              uVar9 = piVar11[5];
              if ((int)uVar9 < 0) {
                if (*(uint *)(iVar5 + 0x1c) < local_54[~uVar9]) {
                  local_54[~uVar9] = *(uint *)(iVar5 + 0x1c);
                }
              }
              else if (*(uint *)(iVar5 + 0x1c) < uVar9) break;
            }
          }
          if (((*(byte *)(piVar11 + -1) & 0x20) != 0) && (iVar5 = FUN_005ac0d1(iVar5), iVar5 != 0))
          break;
          iVar8 = *(int *)(iVar8 + 0xc);
          local_c = local_c + 1;
          piVar11 = piVar11 + 8;
        } while (iVar8 != 0);
        if ((iVar8 == 0) && ((piVar11 = local_10, 4 < local_c || (local_10[local_c * 8 + 1] == 0))))
        goto LAB_005adefd;
      }
      local_14 = local_14 + 1;
      local_10 = local_10 + 0x29;
    } while (local_14 < local_8);
  }
  if (local_14 == local_8) {
    return 1;
  }
  if (param_4 != (uint *)0x0) {
    iVar8 = 5;
    do {
      FUN_00595c7e();
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    uVar9 = 0;
    iVar8 = local_14 * 0xa4;
    puVar7 = local_14c;
    puVar6 = (uint *)(&UNK_00c7b7d4 + iVar8);
    do {
      if (puVar6[-6] == 0) break;
      uVar3 = puVar6[-5];
      if (uVar3 != 0) {
        puVar7[-2] = local_54[puVar6[-4] + 5];
        puVar7[-1] = local_54[puVar6[-2] + 10];
        uVar10 = *puVar6;
        if ((int)uVar10 < 0) {
          uVar10 = local_54[~uVar10];
        }
        *puVar7 = uVar10;
        uVar10 = puVar6[1];
        if ((int)uVar10 < 0) {
          uVar10 = local_54[~uVar10];
        }
        puVar7[1] = uVar10;
        puVar7[2] = uVar3 & 0xc00;
        if ((uVar9 == 0) || ((uVar3 & 0x20) == 0)) {
          puVar7[2] = uVar3 & 0xc00 | 0x200;
        }
      }
      uVar9 = uVar9 + 1;
      puVar6 = puVar6 + 8;
      puVar7 = puVar7 + 9;
    } while (uVar9 < 5);
    iVar5 = FUN_00580b67(0x40);
    if (iVar5 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_00595d22();
    }
    uVar9 = local_8;
    if (local_8 == 0) {
      return 0x8007000e;
    }
    if (*(int *)(&UNK_00c7b7c0 + iVar8) != 0) {
      iVar5 = FUN_005966d2();
      *(int *)(uVar9 + 0x20) = iVar5;
      if (iVar5 == 0) {
        return 0x8007000e;
      }
    }
    piVar13 = (int *)(uVar9 + 0x24);
    param_3 = (int *)(&UNK_00c7b7dc + iVar8);
    local_c = 1;
    piVar11 = local_124;
    do {
      local_10 = piVar13;
      if (*param_3 == 0) break;
      iVar8 = FUN_00580b67(0x14);
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = FUN_005956ec(0,0,"Decls");
      }
      *piVar13 = iVar8;
      if (iVar8 == 0) {
        return 0x8007000e;
      }
      iVar8 = FUN_00580b67(0x30);
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = FUN_00595ac0(1,0,0,0);
      }
      if (iVar8 == 0) {
        return 0x8007000e;
      }
      *(int *)(*local_10 + 8) = iVar8;
      iVar5 = FUN_00580b67(0x30);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_005958f3(param_2);
      }
      *(int *)(iVar8 + 0x14) = iVar5;
      if (iVar5 == 0) {
        return 0x8007000e;
      }
      *(int *)(iVar5 + 0x18) = *param_3;
      iVar5 = FUN_00580b67(0x40);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_00595e1a();
      }
      if (iVar5 == 0) {
        return 0x8007000e;
      }
      *(int *)(iVar8 + 0x18) = iVar5;
      *(undefined4 *)(iVar5 + 0x10) = 0xffffffff;
      *(int *)(iVar5 + 0x14) = piVar11[-1] * *piVar11;
      *(undefined4 *)(iVar5 + 0x18) = 2;
      *(int *)(iVar5 + 0x1c) = param_3[1];
      iVar8 = FUN_005966d2();
      *(int *)(iVar5 + 0x20) = iVar8;
      if (iVar8 == 0) {
        return 0x8007000e;
      }
      param_3 = param_3 + 8;
      piVar13 = (int *)(*local_10 + 0xc);
      local_c = local_c + 1;
      piVar11 = piVar11 + 9;
      local_10 = piVar13;
    } while (local_c < 5);
    *param_4 = local_8;
  }
  uVar9 = local_14;
  iVar8 = 0;
  if (param_5 == (int *)0x0) {
    return 0;
  }
  iVar5 = FUN_00580b67(0x14);
  if (iVar5 != 0) {
    iVar8 = FUN_005956ec(0,0,"Values");
  }
  if (iVar8 != 0) {
    iVar5 = FUN_00580b67(0x40);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_00596151(2,*(undefined4 *)(&DAT_00c7b7b8 + uVar9 * 0xa4),param_2);
    }
    *(int *)(iVar8 + 8) = iVar5;
    if (iVar5 != 0) {
      *param_5 = iVar8;
      return 0;
    }
  }
  return 0x8007000e;
}



// --- FUN_005ae297 @ 005ae297 (291 bytes) ---

int FUN_005ae297(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_60 [20];
  undefined4 local_4c;
  undefined1 local_3c [20];
  undefined4 local_28;
  int local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  uVar3 = 0;
  local_18 = 0;
  local_c = FUN_005ac1bb(param_1);
  local_10 = FUN_005ac1bb(param_2);
  iVar2 = FUN_005aacca(param_1,param_2);
  if (iVar2 == 0) {
    bVar1 = false;
    local_8 = 0;
    FUN_00595c7e();
    FUN_00595c7e();
    if (local_c != 0) {
      while (uVar3 < local_10) {
        iVar2 = FUN_005ac544(param_1,uVar3,local_3c);
        if (((iVar2 < 0) || (iVar2 = FUN_005ac544(param_2,uVar3,local_60), iVar2 < 0)) ||
           (iVar2 = FUN_005aad7c(local_3c,local_60,&local_14), iVar2 < 0)) {
          bVar1 = true;
          local_8 = 1;
        }
        else {
          iVar2 = FUN_005aabe1(local_28,local_14);
          if (iVar2 != 0) {
            bVar1 = true;
          }
          iVar2 = FUN_005aabe1(local_14,local_4c);
          if (iVar2 != 0) {
            local_8 = 1;
          }
        }
        if (((bVar1) && (local_8 != 0)) || (uVar3 = uVar3 + 1, local_c <= uVar3)) break;
      }
    }
    if (local_10 < local_c) {
      local_18 = 4;
    }
    if (bVar1) {
      local_18 = local_18 + 0x200;
    }
    if (local_8 != 0) {
      local_18 = local_18 + 0x10000;
    }
    if (local_c < local_10) {
      local_18 = local_18 + 0x800000;
    }
  }
  else {
    local_18 = 0;
  }
  return local_18;
}



// --- FUN_005ae3ba @ 005ae3ba (179 bytes) ---

undefined4 __thiscall FUN_005ae3ba(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x10);
  if ((uVar1 & 0x200) != 0) {
    FUN_005abfaf(param_3,1);
  }
  if (((param_3 == 0) || (*(int *)(param_3 + 4) != 9)) || (*(int *)(param_3 + 0x10) != 2)) {
    if ((uVar1 & 0xc00) != 0) {
      FUN_005abc0a(param_1,param_1 + 8,0xc05,
                   "non-matrix types cannot be declared \'row_major\' or \'column_major\'");
      return 0x80004005;
    }
  }
  else {
    if ((uVar1 & 0xc00) == 0) {
      uVar1 = uVar1 | *(uint *)(param_1[1] + 0x38);
    }
    if ((uVar1 & 0xc00) == 0) {
      if ((*param_1 & 8) == 0) {
        if ((*param_1 & 0x10) != 0) {
          uVar1 = uVar1 | 0x800;
        }
      }
      else {
        uVar1 = uVar1 | 0x400;
      }
    }
    if ((uVar1 & 0x400) != 0) {
      *(uint *)(param_3 + 0x20) = *(uint *)(param_3 + 0x20) & 0xfffff7ff | 0x400;
    }
    if ((uVar1 & 0x800) != 0) {
      *(uint *)(param_3 + 0x20) = *(uint *)(param_3 + 0x20) & 0xfffffbff | 0x800;
    }
  }
  return 0;
}



// --- FUN_005ae46d @ 005ae46d (824 bytes) ---

undefined4 FUN_005ae46d(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  bool bVar7;
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_2c [16];
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  
  if (param_3 == 0) {
    if (param_1 == (undefined1 *)0x0) {
      if (param_2 != (undefined1 *)0x0) {
        return 0;
      }
      return 1;
    }
  }
  else if (param_1 == (undefined1 *)0x0) {
    return 1;
  }
  if (param_2 == (undefined1 *)0x0) {
    return 0;
  }
  FUN_00595c7e();
  FUN_00595c7e();
  puVar6 = param_1;
  if (*(int *)(param_1 + 4) != 9) {
    local_40 = 4;
    local_38 = 1;
    local_34 = FUN_005ac1bb(param_1);
    puVar6 = local_50;
    if ((param_3 != 0) && (iVar3 = FUN_005ac144(param_1), iVar3 != 0)) {
      local_40 = 1;
    }
  }
  puVar5 = param_2;
  if (*(int *)(param_2 + 4) != 9) {
    local_1c = 4;
    local_14 = 1;
    local_10 = FUN_005ac1bb(param_2);
    puVar5 = local_2c;
    if ((param_3 != 0) && (iVar3 = FUN_005ac144(param_2), iVar3 != 0)) {
      local_1c = 1;
    }
  }
  iVar3 = *(int *)(puVar6 + 0x10);
  if ((iVar3 == 4) || (iVar1 = *(int *)(puVar5 + 0x10), iVar1 == 4)) {
    uVar4 = *(int *)(puVar6 + 0x1c) * *(int *)(puVar6 + 0x18);
    uVar2 = *(int *)(puVar5 + 0x1c) * *(int *)(puVar5 + 0x18);
    if (param_3 == 0) {
      if (iVar3 != *(int *)(puVar5 + 0x10)) {
        return 0;
      }
      if (uVar4 - uVar2 != 0) {
        return 0;
      }
      uVar2 = 0;
      if (uVar4 == 0) {
        return 1;
      }
      do {
        iVar3 = FUN_005ac544(param_1,uVar2,local_50);
        if (iVar3 < 0) {
          return 0;
        }
        iVar3 = FUN_005ac544(param_2,uVar2,local_2c);
        if (iVar3 < 0) {
          return 0;
        }
        iVar3 = FUN_005aacca(local_50,local_2c);
        if (iVar3 == 0) {
          return 0;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar4);
      return 1;
    }
    if (uVar2 <= uVar4 && uVar4 - uVar2 != 0) {
      return 0;
    }
    uVar2 = 0;
    if (uVar4 != 0) {
      do {
        iVar3 = FUN_005ac544(param_1,uVar2,local_50);
        if (iVar3 < 0) {
          return 0;
        }
        iVar3 = FUN_005ac544(param_2,uVar2,local_2c);
        if (iVar3 < 0) {
          return 0;
        }
        iVar3 = FUN_005ae46d(local_50,local_2c,1);
        if (iVar3 == 0) {
          return 0;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar4);
    }
    return 1;
  }
  if (iVar3 != 0) {
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        if (iVar1 == 0) {
          return 1;
        }
        if (iVar1 != 1) {
          if (iVar1 == 2) {
            if (*(uint *)(puVar5 + 0x18) < *(uint *)(puVar6 + 0x18)) {
              return 0;
            }
            goto LAB_005ae618;
          }
          goto joined_r0x005ae62c;
        }
        uVar2 = *(uint *)(puVar6 + 0x18);
        if ((uVar2 == 1) && (*(uint *)(puVar5 + 0x1c) < *(uint *)(puVar6 + 0x1c))) {
          return 0;
        }
        iVar3 = *(int *)(puVar6 + 0x1c);
        if ((iVar3 == 1) && (*(uint *)(puVar5 + 0x1c) < uVar2)) {
          return 0;
        }
        if (uVar2 == 1) {
          return 1;
        }
        if (iVar3 == 1) {
          return 1;
        }
        bVar7 = uVar2 * iVar3 - *(int *)(puVar5 + 0x1c) == 0;
      }
      else {
        if (iVar3 != 3) {
          return 1;
        }
        if (iVar1 != 3) {
          return 0;
        }
        iVar3 = *(int *)(puVar5 + 0x14);
        if (iVar3 == 0xd) {
          return 1;
        }
        if (iVar3 == 0xf) {
          iVar3 = *(int *)(puVar6 + 0x14);
          if (iVar3 == 0xf) {
            return 1;
          }
          if (iVar3 == 0x10) {
            return 1;
          }
          if (iVar3 == 0x11) {
            return 1;
          }
          if (iVar3 == 0x12) {
            return 1;
          }
          bVar7 = iVar3 == 0x13;
        }
        else if (iVar3 == 0x14) {
          iVar3 = *(int *)(puVar6 + 0x14);
          if (iVar3 == 0x14) {
            return 1;
          }
          if (iVar3 == 0x15) {
            return 1;
          }
          if (iVar3 == 0x16) {
            return 1;
          }
          if (iVar3 == 0x17) {
            return 1;
          }
          bVar7 = iVar3 == 0x18;
        }
        else {
          bVar7 = *(int *)(puVar6 + 0x14) == iVar3;
        }
      }
LAB_005ae6b7:
      if (!bVar7) {
        return 0;
      }
      return 1;
    }
    if (iVar1 == 0) {
      return 1;
    }
    if (iVar1 == 1) {
LAB_005ae618:
      if (*(uint *)(puVar5 + 0x1c) < *(uint *)(puVar6 + 0x1c)) {
        return 0;
      }
      return 1;
    }
    if (iVar1 == 2) {
      uVar2 = *(uint *)(puVar5 + 0x18);
      if ((uVar2 == 1) && (*(uint *)(puVar5 + 0x1c) < *(uint *)(puVar6 + 0x1c))) {
        return 0;
      }
      iVar3 = *(int *)(puVar5 + 0x1c);
      if ((iVar3 == 1) && (uVar2 < *(uint *)(puVar6 + 0x1c))) {
        return 0;
      }
      if (uVar2 == 1) {
        return 1;
      }
      if (iVar3 == 1) {
        return 1;
      }
      bVar7 = uVar2 * iVar3 - *(int *)(puVar6 + 0x1c) == 0;
      goto LAB_005ae6b7;
    }
  }
joined_r0x005ae62c:
  if (iVar1 == 3) {
    return 0;
  }
  return 1;
}



// --- FUN_005ae7a5 @ 005ae7a5 (993 bytes) ---

void __thiscall
FUN_005ae7a5(undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4,
            undefined1 *param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  bool bVar8;
  undefined1 local_264 [16];
  undefined4 local_254;
  undefined4 local_24c;
  undefined4 local_248;
  undefined1 local_240 [16];
  undefined4 local_230;
  undefined4 local_228;
  undefined4 local_224;
  int local_21c;
  undefined4 local_218;
  undefined1 *local_214;
  undefined1 *local_210;
  undefined4 local_20c;
  undefined1 local_208 [256];
  undefined1 local_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  local_218 = param_2;
  local_21c = param_3;
  local_214 = param_4;
  local_210 = param_5;
  local_20c = param_1;
  if ((param_6 != 0) || (param_4 == (undefined1 *)0x0)) goto LAB_005aeb4e;
  if (param_5 != (undefined1 *)0x0) {
    FUN_00595c7e();
    FUN_00595c7e();
    if (*(int *)(param_4 + 4) != 9) {
      param_4 = local_240;
      local_230 = 4;
      local_228 = 1;
      local_224 = FUN_005ac1bb(local_214);
      iVar3 = FUN_005ac144(local_214);
      if (iVar3 != 0) {
        local_230 = 1;
      }
    }
    puVar6 = local_210;
    if (*(int *)(local_210 + 4) != 9) {
      puVar6 = local_264;
      local_254 = 4;
      local_24c = 1;
      local_248 = FUN_005ac1bb(local_210);
      iVar3 = FUN_005ac144(local_210);
      if (iVar3 != 0) {
        local_254 = 1;
      }
    }
    iVar3 = *(int *)(param_4 + 0x10);
    if ((iVar3 == 4) || (iVar1 = *(int *)(puVar6 + 0x10), iVar1 == 4)) {
      uVar4 = *(int *)(param_4 + 0x1c) * *(int *)(param_4 + 0x18);
      if (uVar4 < (uint)(*(int *)(puVar6 + 0x1c) * *(int *)(puVar6 + 0x18)) ||
          uVar4 - *(int *)(puVar6 + 0x1c) * *(int *)(puVar6 + 0x18) == 0) {
        uVar5 = 0;
        if (uVar4 != 0) {
          do {
            iVar3 = FUN_005ac544(local_214,uVar5,local_240);
            if (((iVar3 < 0) || (iVar3 = FUN_005ac544(local_210,uVar5,local_264), iVar3 < 0)) ||
               (iVar3 = FUN_005ae46d(local_240,local_264,1), iVar3 == 0)) goto LAB_005ae903;
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar4);
        }
        goto LAB_005aeb4e;
      }
    }
    else {
      if (iVar3 != 0) {
        if (iVar3 == 1) {
          if (iVar1 != 0) {
            if (iVar1 == 1) {
              if (*(uint *)(param_4 + 0x1c) <= *(uint *)(puVar6 + 0x1c)) goto LAB_005aeb4e;
            }
            else {
              if (iVar1 != 2) goto LAB_005aea2f;
              uVar4 = *(uint *)(puVar6 + 0x18);
              if (((uVar4 != 1) || (*(uint *)(param_4 + 0x1c) <= *(uint *)(puVar6 + 0x1c))) &&
                 ((iVar3 = *(int *)(puVar6 + 0x1c), iVar3 != 1 ||
                  (*(uint *)(param_4 + 0x1c) <= uVar4)))) {
                if ((uVar4 != 1) && (iVar3 != 1)) {
                  bVar8 = uVar4 * iVar3 - *(int *)(param_4 + 0x1c) == 0;
                  goto LAB_005aeab8;
                }
                goto LAB_005aeb4e;
              }
            }
            goto LAB_005ae903;
          }
        }
        else if (iVar3 == 2) {
          if (iVar1 != 0) {
            if (iVar1 == 1) {
              uVar4 = *(uint *)(param_4 + 0x18);
              if (((uVar4 != 1) || (*(uint *)(param_4 + 0x1c) <= *(uint *)(puVar6 + 0x1c))) &&
                 ((iVar3 = *(int *)(param_4 + 0x1c), iVar3 != 1 ||
                  (uVar4 <= *(uint *)(puVar6 + 0x1c))))) {
                if ((uVar4 != 1) && (iVar3 != 1)) {
                  bVar8 = uVar4 * iVar3 - *(int *)(puVar6 + 0x1c) == 0;
                  goto LAB_005aeab8;
                }
                goto LAB_005aeb4e;
              }
            }
            else {
              if (iVar1 != 2) goto LAB_005aea2f;
              if ((*(uint *)(param_4 + 0x18) <= *(uint *)(puVar6 + 0x18)) &&
                 (*(uint *)(param_4 + 0x1c) <= *(uint *)(puVar6 + 0x1c))) goto LAB_005aeb4e;
            }
            goto LAB_005ae903;
          }
        }
        else if (iVar3 == 3) {
          if (iVar1 != 3) goto LAB_005ae903;
          iVar3 = *(int *)(puVar6 + 0x14);
          if (iVar3 != 0xd) {
            if (iVar3 == 0xf) {
              iVar3 = *(int *)(param_4 + 0x14);
              if (((iVar3 == 0xf) || (iVar3 == 0x10)) || ((iVar3 == 0x11 || (iVar3 == 0x12))))
              goto LAB_005aeb4e;
              bVar8 = iVar3 == 0x13;
            }
            else if (iVar3 == 0x14) {
              iVar3 = *(int *)(param_4 + 0x14);
              if (((iVar3 == 0x14) || (iVar3 == 0x15)) || ((iVar3 == 0x16 || (iVar3 == 0x17))))
              goto LAB_005aeb4e;
              bVar8 = iVar3 == 0x18;
            }
            else {
              bVar8 = *(int *)(param_4 + 0x14) == iVar3;
            }
LAB_005aeab8:
            if (!bVar8) goto LAB_005ae903;
          }
        }
LAB_005aeb4e:
        pcVar7 = "";
        goto LAB_005ae908;
      }
LAB_005aea2f:
      if (iVar1 != 3) goto LAB_005aeb4e;
    }
  }
LAB_005ae903:
  pcVar7 = "implicitly ";
LAB_005ae908:
  uVar2 = local_20c;
  FUN_005ac249(local_108,0xff,local_214);
  FUN_005ac249(local_208,0xff,local_210);
  if (local_21c == 0) {
    FUN_005abc0a(uVar2,local_218,0xbc9,"cannot %sconvert from \'%s\' to \'%s\'");
  }
  else {
    FUN_005abc0a(uVar2,local_218,0xbc9,"\'%s\': cannot %sconvert from \'%s\' to \'%s\'",local_21c,
                 pcVar7,local_208,local_108);
  }
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005aeb86 @ 005aeb86 (254 bytes) ---

int FUN_005aeb86(int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = param_2;
  if ((param_3 != (undefined4 *)0x0) && (param_4 != (undefined4 *)0x0)) {
    *param_3 = 0;
    *param_4 = 0;
    if (param_5 != (int *)0x0) {
      *param_5 = 0;
    }
    if (param_1 == (int *)0x0) {
      if (param_2 == (int *)0x0) {
        return 0;
      }
    }
    else if (param_2 != (int *)0x0) {
      uVar2 = FUN_005ac1bb(param_1);
      uVar3 = FUN_005ac1bb(piVar1);
      if ((((uVar3 <= uVar2) &&
           (iVar4 = FUN_005ae46d(param_1,piVar1,0), piVar5 = param_1, iVar4 != 0)) ||
          (iVar4 = FUN_005ae46d(piVar1,param_1,0), piVar5 = piVar1, iVar4 != 0)) ||
         (iVar4 = FUN_005ae46d(param_1,piVar1,0), piVar5 = param_1, iVar4 != 0)) {
        iVar4 = FUN_005aad7c(param_1,piVar1,&param_2);
        piVar1 = param_2;
        if (iVar4 < 0) {
          return iVar4;
        }
        if ((int *)piVar5[5] != param_2) {
          piVar5 = (int *)(**(code **)(*piVar5 + 4))();
          if (piVar5 == (int *)0x0) {
            return -0x7ff8fff2;
          }
          piVar5[5] = (int)piVar1;
        }
        piVar1 = param_5;
        if (param_5 != (int *)0x0) {
          iVar4 = (**(code **)(*piVar5 + 4))();
          *piVar1 = iVar4;
          if (iVar4 == 0) {
            return -0x7ff8fff2;
          }
          FUN_005abfaf(iVar4,1);
        }
        *param_3 = piVar5;
        *param_4 = piVar5;
        return 0;
      }
    }
  }
  return -0x7fffbffb;
}



// --- FUN_005aec84 @ 005aec84 (280 bytes) ---

int FUN_005aec84(int param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  local_8 = 2;
  if (param_1 == 0) {
    local_8 = 0;
  }
  else if (0 < param_1) {
    if (param_1 < 5) {
      local_8 = 1;
    }
    else if (param_1 < 9) {
      local_8 = 2;
    }
    else if (param_1 < 0xd) {
      local_8 = 3;
    }
  }
  iVar1 = FUN_00580b67(0x50);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00595fcf(0,0,0,0,1,param_4);
  }
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_00580b67(0x24);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00595ca5(0,param_1,1,1,0x200);
  }
  *(int *)(iVar1 + 0x10) = iVar2;
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_00580b67(0x40);
  if (local_8 == 3) {
    if (iVar2 != 0) {
      iVar2 = FUN_0059611c(3,param_3,param_4);
      goto LAB_005aed59;
    }
  }
  else if (iVar2 != 0) {
    iVar2 = FUN_00596151(local_8,param_2,param_4);
    goto LAB_005aed59;
  }
  iVar2 = 0;
LAB_005aed59:
  *(int *)(iVar1 + 0x20) = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_00580b67(0x14);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_005956ec(*(undefined4 *)(iVar1 + 0x20),0,"Value");
    }
    if (iVar2 != 0) {
      *(int *)(iVar1 + 0x20) = iVar2;
      FUN_005ada44(iVar1);
      return iVar1;
    }
  }
  return 0;
}



// --- FUN_005aed9c @ 005aed9c (132 bytes) ---

void __thiscall FUN_005aed9c(int param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = 0;
  uVar5 = 0;
  piVar4 = (int *)(param_1 + 0x20);
  uVar6 = 5;
  uVar2 = 0;
  if ((param_2 != 0) && (*(int *)(param_2 + 4) == 3)) {
    piVar4 = (int *)(param_2 + 0x10);
    iVar1 = *piVar4;
    uVar2 = uVar3;
    if (iVar1 == 2) {
      uVar5 = *(uint *)(param_2 + 0x18);
      uVar6 = (uVar5 & 0xbfffffff | 0x20000000) >> 0x1d;
    }
    else {
      if (iVar1 == 3) {
        uVar6 = 4;
      }
      else {
        if (iVar1 != 4) {
          if (iVar1 == 5) {
            uVar6 = 9;
          }
          else if (iVar1 == 6) {
            uVar6 = 10;
          }
          else if (iVar1 == 7) {
            uVar6 = 0xb;
          }
          else {
            if (iVar1 != 8) goto LAB_005aee0d;
            uVar6 = 0xc;
          }
          uVar2 = *(undefined8 *)(param_2 + 0x18);
          goto LAB_005aee0d;
        }
        uVar6 = 8;
      }
      uVar5 = *(uint *)(param_2 + 0x18);
    }
  }
LAB_005aee0d:
  FUN_005aec84(uVar6,uVar5,uVar2,piVar4);
  return;
}



// --- FUN_005aee20 @ 005aee20 (230 bytes) ---

int FUN_005aee20(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  if (param_1 != 0) {
    iVar3 = FUN_00580b67(0x50);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00595fcf(0,0,0,0,1,param_1 + 0x10);
    }
    if (iVar3 != 0) {
      iVar4 = FUN_00580b67(0x24);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00595ca5(3,0xe,1,1,0x200);
      }
      *(int *)(iVar3 + 0x10) = iVar4;
      if (iVar4 != 0) {
        iVar4 = FUN_00580b67(0x40);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          pcVar2 = *(char **)(param_1 + 0x18);
          pcVar5 = pcVar2;
          do {
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          iVar4 = FUN_00596186(5,pcVar2,pcVar5 + (1 - (int)(pcVar2 + 1)),param_1 + 0x10);
        }
        *(int *)(iVar3 + 0x20) = iVar4;
        if (iVar4 != 0) {
          iVar4 = FUN_00580b67(0x14);
          if (iVar4 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = FUN_005956ec(*(undefined4 *)(iVar3 + 0x20),0,"Value");
          }
          if (iVar4 != 0) {
            *(int *)(iVar3 + 0x20) = iVar4;
            FUN_005ada44(iVar3);
            return iVar3;
          }
        }
      }
    }
  }
  return 0;
}



// --- FUN_005aef06 @ 005aef06 (232 bytes) ---

int FUN_005aef06(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int local_8;
  
  for (; *(int *)(param_1 + 4) != 3; param_1 = *(int *)(param_1 + 8)) {
  }
  iVar2 = FUN_00580b67(0x50);
  if (iVar2 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00595fcf(0,0,0,0,1,param_1 + 0x10);
  }
  if (local_8 == 0) {
LAB_005aefea:
    local_8 = 0;
  }
  else {
    if (param_2 != (int *)0x0) {
      iVar2 = (**(code **)(*param_2 + 4))();
      *(int *)(local_8 + 0x20) = iVar2;
      if (iVar2 == 0) goto LAB_005aefea;
    }
    piVar5 = (int *)(local_8 + 0x10);
    for (iVar2 = *(int *)(local_8 + 0x20); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar1 = *(int *)(iVar2 + 8);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 4) == 0xd)) && (*(int *)(iVar1 + 0x10) != 0)) {
        iVar3 = FUN_00580b67(0x14);
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_005956ec(0,0,"Types");
        }
        *piVar5 = iVar3;
        if (iVar3 == 0) goto LAB_005aefea;
        uVar4 = FUN_00595694(*(undefined4 *)(iVar1 + 0x10));
        *(undefined4 *)(*piVar5 + 8) = uVar4;
        if (*(int *)(*piVar5 + 8) == 0) goto LAB_005aefea;
        piVar5 = (int *)(*piVar5 + 0xc);
      }
    }
    FUN_005ada44(local_8);
  }
  return local_8;
}



// --- FUN_005aefee @ 005aefee (1169 bytes) ---

int __thiscall FUN_005aefee(undefined4 param_1,int *param_2,char *param_3)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  byte *pbVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  bool bVar20;
  int *local_1c;
  int local_14;
  uint local_10;
  int local_c;
  char *local_8;
  
  iVar7 = (int)param_3;
  if (param_3 == (char *)0x0) {
    return 0;
  }
  if (*(int *)((int)param_3 + 4) != 3) {
    return 0;
  }
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (param_2[1] != 0xd) {
    return 0;
  }
  iVar11 = param_2[4];
  iVar1 = (int)param_3 + 0x10;
  iVar9 = FUN_00580b67(0x50);
  if (iVar9 == 0) {
    local_c = 0;
  }
  else {
    local_c = FUN_00595fcf(0,0x17,0,0,1,iVar1);
  }
  if (local_c == 0) {
    return 0;
  }
  if (iVar11 != 0) {
    if (*(int *)(iVar11 + 4) == 1) {
      param_3 = (char *)0x0;
      do {
        iVar9 = *(int *)(iVar11 + 8);
        if ((iVar9 != 0) && (*(int *)(iVar9 + 4) == 6)) {
          iVar13 = *(int *)(iVar9 + 0x18);
          pbVar16 = *(byte **)(*(int *)(iVar9 + 0x14) + 0x18);
          pbVar10 = *(byte **)(iVar7 + 0x18);
          do {
            bVar2 = *pbVar10;
            bVar20 = bVar2 < *pbVar16;
            if (bVar2 != *pbVar16) {
LAB_005af0b0:
              iVar9 = (1 - (uint)bVar20) - (uint)(bVar20 != 0);
              goto LAB_005af0b5;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar10[1];
            bVar20 = bVar2 < pbVar16[1];
            if (bVar2 != pbVar16[1]) goto LAB_005af0b0;
            pbVar10 = pbVar10 + 2;
            pbVar16 = pbVar16 + 2;
          } while (bVar2 != 0);
          iVar9 = 0;
LAB_005af0b5:
          if (iVar9 == 0) {
            if (*(int *)(iVar13 + 0x20) != 0) {
              iVar11 = (**(code **)(**(int **)(iVar13 + 0x20) + 4))();
              *(int *)(local_c + 0x10) = iVar11;
              if (iVar11 == 0) {
                return 0;
              }
            }
            iVar11 = FUN_00580b67(0x40);
            if (iVar11 == 0) {
              iVar11 = 0;
            }
            else {
              iVar11 = FUN_00596151(2,param_3,iVar1);
            }
            *(int *)(local_c + 0x24) = iVar11;
            goto LAB_005af451;
          }
          iVar9 = FUN_005ac1bb(*(undefined4 *)(iVar13 + 0x20));
          param_3 = (char *)((int)param_3 + iVar9);
        }
        iVar11 = *(int *)(iVar11 + 0xc);
      } while (iVar11 != 0);
    }
    else if (*(int *)(iVar11 + 4) == 9) {
      piVar5 = *(int **)(iVar11 + 0x18);
      pcVar15 = *(char **)((int)param_3 + 0x18);
      piVar6 = *(int **)(iVar11 + 0x1c);
      uVar17 = *(uint *)(iVar11 + 0x20) & 0x200;
      pcVar8 = pcVar15;
      do {
        pcVar12 = pcVar8;
        pcVar8 = pcVar12 + 1;
      } while (*pcVar12 != '\0');
      cVar3 = *pcVar15;
      if (cVar3 == '_') {
        if (*(int *)(iVar11 + 0x10) != 2) goto LAB_005af0d6;
        if ((pcVar12 <= pcVar15 + 1) || (local_14 = 3, pcVar15[1] != 'm')) {
          local_14 = 2;
        }
      }
      else {
        if (cVar3 < 'a') goto LAB_005af0d6;
        if (((cVar3 < 'c') || (cVar3 == 'g')) || (cVar3 == 'r')) {
          if ((*(int *)(iVar11 + 0x10) != 0) && (*(int *)(iVar11 + 0x10) != 1)) goto LAB_005af0d6;
          local_14 = 1;
        }
        else {
          if (((cVar3 < 'w') || ('z' < cVar3)) ||
             ((*(int *)(iVar11 + 0x10) != 0 && (*(int *)(iVar11 + 0x10) != 1)))) goto LAB_005af0d6;
          local_14 = 0;
        }
      }
      local_10 = 0;
      local_1c = (int *)(local_c + 0x24);
      if (pcVar15 < pcVar12) {
        param_3 = pcVar15 + 2;
        local_8 = pcVar15 + 3;
        piVar18 = param_2;
        piVar19 = param_2;
        do {
          if (3 < local_10) break;
          if (local_14 == 0) {
            cVar3 = *pcVar15;
            if (cVar3 == 'w') {
LAB_005af331:
              piVar19 = (int *)0x3;
            }
            else if (cVar3 == 'x') {
LAB_005af30f:
              piVar19 = (int *)0x0;
            }
            else {
              if (cVar3 != 'y') {
                if (cVar3 == 'z') goto LAB_005af32d;
                goto LAB_005af0d6;
              }
LAB_005af313:
              piVar19 = (int *)&DAT_00000001;
            }
LAB_005af334:
            piVar18 = (int *)0x0;
            pcVar15 = pcVar15 + 1;
            local_8 = local_8 + 1;
            param_3 = param_3 + 1;
          }
          else {
            if (local_14 == 1) {
              cVar3 = *pcVar15;
              if (cVar3 == 'a') goto LAB_005af331;
              if (cVar3 == 'b') {
LAB_005af32d:
                piVar19 = (int *)0x2;
                goto LAB_005af334;
              }
              if (cVar3 == 'g') goto LAB_005af313;
              if (cVar3 == 'r') goto LAB_005af30f;
              goto LAB_005af0d6;
            }
            if (local_14 == 2) {
              if (((((pcVar12 <= param_3) || (*pcVar15 != '_')) || (cVar3 = pcVar15[1], cVar3 < '1')
                   ) || (('9' < cVar3 || (cVar4 = *param_3, cVar4 < '1')))) || ('9' < cVar4))
              goto LAB_005af0d6;
              local_8 = local_8 + 3;
              piVar18 = (int *)(cVar3 + -0x31);
              piVar19 = (int *)(cVar4 + -0x31);
              pcVar15 = pcVar15 + 3;
              param_3 = param_3 + 3;
            }
            else if (local_14 == 3) {
              if ((((pcVar12 <= local_8) || (*pcVar15 != '_')) ||
                  ((pcVar15[1] != 'm' ||
                   (((cVar3 = *param_3, cVar3 < '0' || ('9' < cVar3)) ||
                    (cVar4 = *local_8, cVar4 < '0')))))) || ('9' < cVar4)) goto LAB_005af0d6;
              local_8 = local_8 + 4;
              piVar18 = (int *)(cVar3 + -0x30);
              piVar19 = (int *)(cVar4 + -0x30);
              pcVar15 = pcVar15 + 4;
              param_3 = param_3 + 4;
            }
          }
          if ((piVar5 <= piVar18) || (piVar6 <= piVar19)) goto LAB_005af0d6;
          iVar9 = FUN_00580b67(0x14);
          if (iVar9 == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = FUN_005956ec(0,0,"Swizzle");
          }
          *local_1c = iVar9;
          if (iVar9 == 0) {
            return 0;
          }
          iVar9 = FUN_00580b67(0x40);
          if (iVar9 == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = FUN_00596151(2,(int *)((int)piVar18 * (int)piVar6 + (int)piVar19),iVar1);
          }
          *(int *)(*local_1c + 8) = iVar9;
          if (iVar9 == 0) {
            return 0;
          }
          local_1c = (int *)(*local_1c + 0xc);
          local_10 = local_10 + 1;
        } while (pcVar15 < pcVar12);
        if ((pcVar15 < pcVar12) || (4 < local_10)) goto LAB_005af0d6;
      }
      iVar9 = *(int *)(local_c + 0x24);
      do {
        iVar13 = iVar9;
        if ((iVar13 == 0) || (uVar17 != 0)) goto LAB_005af418;
        iVar9 = *(int *)(iVar13 + 0xc);
        if (iVar9 != 0) {
          iVar14 = iVar9;
          do {
            if (*(int *)(*(int *)(iVar13 + 8) + 0x18) == *(int *)(*(int *)(iVar14 + 8) + 0x18)) {
              uVar17 = 1;
              break;
            }
            iVar14 = *(int *)(iVar14 + 0xc);
          } while (iVar14 != 0);
        }
      } while( true );
    }
  }
  goto LAB_005af0d6;
LAB_005af418:
  iVar9 = FUN_00580b67(0x24);
  if (iVar9 == 0) {
    iVar11 = 0;
  }
  else {
    iVar11 = FUN_00595ca5(local_10 != 1,*(undefined4 *)(iVar11 + 0x14),1,local_10,
                          -(uint)(uVar17 != 0) & 0x200);
  }
  *(int *)(local_c + 0x10) = iVar11;
LAB_005af451:
  if (iVar11 == 0) {
    return 0;
  }
  iVar11 = (**(code **)(*param_2 + 4))();
  *(int *)(local_c + 0x20) = iVar11;
  if (iVar11 != 0) {
    FUN_005ada44(local_c);
    return local_c;
  }
LAB_005af0d6:
  FUN_005abc0a(param_1,iVar1,0xbca,"invalid subscript \'%s\'",*(undefined4 *)(iVar7 + 0x18));
  return 0;
}



// --- FUN_005af47f @ 005af47f (314 bytes) ---

int FUN_005af47f(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1;
  if ((((param_1 != 0) && (*(int *)(param_1 + 4) == 0xf)) &&
      (*(uint **)(param_1 + 0x30) != (uint *)0x0)) && (3 < *(uint *)(param_1 + 0x34))) {
    uVar1 = **(uint **)(param_1 + 0x30) & 0xffff0000;
    if (uVar1 == 0x7ffe0000) {
      param_1 = 0x1c;
    }
    else if (uVar1 == 0x7fff0000) {
      param_1 = 0x1b;
    }
    else if (uVar1 == 0xfffe0000) {
      param_1 = 0x1a;
    }
    else {
      if (uVar1 != 0xffff0000) {
        return 0;
      }
      param_1 = 0x19;
    }
    iVar2 = FUN_00580b67(0x50);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00595fcf(0,0,0,0,1,iVar4 + 0x10);
    }
    if (iVar2 != 0) {
      iVar3 = FUN_00580b67(0x24);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00595ca5(3,param_1,1,1,0x200);
      }
      *(int *)(iVar2 + 0x10) = iVar3;
      if (iVar3 != 0) {
        iVar3 = FUN_00580b67(0x40);
        if (iVar3 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_00596186(5,*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x34),
                               iVar4 + 0x10);
        }
        *(int *)(iVar2 + 0x20) = iVar4;
        if (iVar4 != 0) {
          iVar4 = FUN_00580b67(0x14);
          if (iVar4 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = FUN_005956ec(*(undefined4 *)(iVar2 + 0x20),0,"Value");
          }
          if (iVar4 != 0) {
            *(int *)(iVar2 + 0x20) = iVar4;
            FUN_005ada44(iVar2);
            return iVar2;
          }
        }
      }
    }
  }
  return 0;
}



// --- FUN_005af5b9 @ 005af5b9 (218 bytes) ---

int __thiscall FUN_005af5b9(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00580b67(0x50);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00595fcf(0,0,0,0,1,param_1 + 0x20);
  }
  if (iVar1 != 0) {
    iVar2 = FUN_00580b67(0x24);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00595ca5(3,0x14,1,1,0x200);
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_00580b67(0x40);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00596151(4,0,param_1 + 0x20);
      }
      if (iVar2 != 0) {
        *(int *)(iVar1 + 0x20) = iVar2;
        if (param_2 != 0) {
          iVar3 = FUN_00595694(param_2);
          *(int *)(iVar2 + 0x18) = iVar3;
          if (iVar3 == 0) {
            return 0;
          }
        }
        iVar2 = FUN_00580b67(0x14);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_005956ec(*(undefined4 *)(iVar1 + 0x20),0,"Value");
        }
        if (iVar2 != 0) {
          *(int *)(iVar1 + 0x20) = iVar2;
          FUN_005ada44(iVar1);
          return iVar1;
        }
      }
    }
  }
  return 0;
}



// --- FUN_005af693 @ 005af693 (218 bytes) ---

int __thiscall FUN_005af693(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00580b67(0x50);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00595fcf(0,0,0,0,1,param_1 + 0x20);
  }
  if (iVar1 != 0) {
    iVar2 = FUN_00580b67(0x24);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00595ca5(3,0x1d,1,1,0x200);
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_00580b67(0x40);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00596151(4,0,param_1 + 0x20);
      }
      if (iVar2 != 0) {
        *(int *)(iVar1 + 0x20) = iVar2;
        if (param_2 != 0) {
          iVar3 = FUN_00595694(param_2);
          *(int *)(iVar2 + 0x18) = iVar3;
          if (iVar3 == 0) {
            return 0;
          }
        }
        iVar2 = FUN_00580b67(0x14);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_005956ec(*(undefined4 *)(iVar1 + 0x20),0,"Value");
        }
        if (iVar2 != 0) {
          *(int *)(iVar1 + 0x20) = iVar2;
          FUN_005ada44(iVar1);
          return iVar1;
        }
      }
    }
  }
  return 0;
}



// --- FUN_005af76d @ 005af76d (2062 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005af76d(undefined4 *param_1,int param_2)

{
  uint *puVar1;
  double dVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  double *pdVar12;
  bool bVar13;
  byte bVar14;
  float10 fVar15;
  undefined8 uVar16;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  iVar7 = (int)param_1;
  if ((param_1 == (undefined4 *)0x0) || (*(int *)((int)param_1 + 4) != 0xd)) {
    return 0x80004005;
  }
  uVar10 = *(int *)((int)param_1 + 0x18) * *(int *)((int)param_1 + 0x14);
  iVar3 = FUN_005aaf2f(*(undefined4 *)((int)param_1 + 0x10),param_2);
  uVar6 = (uint)local_18;
  if (uVar10 - iVar3 != 0) {
    return 0x80004005;
  }
  iVar3 = *(int *)((int)param_1 + 0x1c);
  if (1 < iVar3) {
    if (iVar3 < 4) {
      return 0x80004005;
    }
    if (0x13 < iVar3) {
      if (iVar3 < 0x16) {
        return 0x80004005;
      }
      if (iVar3 == 0x19) {
        return 0x80004005;
      }
      if (iVar3 == 0x1a) {
        uVar4 = FUN_005ac654(param_1,param_2);
        return uVar4;
      }
      if (iVar3 == 0x1b) {
        return 0x80004005;
      }
    }
  }
  uVar11 = *(uint *)((int)param_1 + 0x20);
  local_2c = 0;
  local_20 = (double)(ulonglong)(uint)local_20;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_18 = (double)(ulonglong)(uint)local_18;
  local_24 = 0;
  uVar9 = 0;
  if ((uVar11 != 0) && (*(int *)(uVar11 + 4) == 0xd)) {
    iVar3 = *(int *)(uVar11 + 0x18) * *(int *)(uVar11 + 0x14);
    local_18 = (double)CONCAT44(iVar3,uVar6);
    local_2c = uVar11;
    local_c = (undefined4 *)FUN_00401370(iVar3 * 0x10);
    uVar9 = uVar11;
    if (local_c == (undefined4 *)0x0) goto switchD_005afdd4_default;
  }
  uVar6 = *(uint *)((int)param_1 + 0x24);
  uVar11 = 0;
  if ((uVar6 != 0) && (*(int *)(uVar6 + 4) == 0xd)) {
    local_24 = *(int *)(uVar6 + 0x18) * *(int *)(uVar6 + 0x14);
    local_20 = (double)CONCAT44(uVar6,(uint)local_20);
    local_10 = (undefined4 *)FUN_00401370(local_24 * 0x10);
    uVar11 = uVar6;
    if (local_10 == (undefined4 *)0x0) goto switchD_005afdd4_default;
  }
  if (*(int *)((int)param_1 + 0x28) == 0) {
    uVar6 = uVar9;
    if ((uVar11 != 0) && (iVar3 = FUN_005af76d(), iVar3 < 0)) goto switchD_005afdd4_default;
  }
  else {
    uVar6 = uVar11;
    if (uVar9 != 0) {
      iVar3 = FUN_005af76d();
      if (iVar3 < 0) goto switchD_005afdd4_default;
      uVar6 = local_20._4_4_;
    }
  }
  if ((uVar6 != 0) && (iVar3 = FUN_005af76d(), iVar3 < 0)) goto switchD_005afdd4_default;
  puVar8 = local_c;
  iVar3 = *(int *)((int)param_1 + 0x1c);
  if (-1 < iVar3) {
    if (iVar3 < 2) {
      if (uVar9 == 0) {
        iVar7 = *(int *)((int)param_1 + 0x20);
        if (iVar7 != 0) {
          if (*(int *)(iVar7 + 4) == 0xe) {
            if (*(int *)(iVar7 + 0x10) != 6) {
              FUN_005ab6fc(param_2,(int *)(iVar7 + 0x10),(int)param_1 + 0x30);
            }
          }
          else if ((iVar7 != 0) && (*(int *)(iVar7 + 4) == 1)) {
            do {
              iVar3 = *(int *)(iVar7 + 8);
              if (iVar3 != 0) {
                if (*(int *)(iVar3 + 4) == 0xe) {
                  if ((*(int *)(iVar3 + 0x10) == 6) ||
                     (iVar3 = FUN_005ab6fc(param_2,(int *)(iVar3 + 0x10),(int)param_1 + 0x30),
                     iVar3 < 0)) break;
                  param_2 = param_2 + 0x10;
                }
                else if ((iVar3 != 0) && (*(int *)(iVar3 + 4) == 0xd)) {
                  iVar3 = FUN_005af76d();
                  if (iVar3 < 0) break;
                  param_2 = param_2 + *(int *)(*(int *)(iVar7 + 8) + 0x18) *
                                      *(int *)(*(int *)(iVar7 + 8) + 0x14) * 0x10;
                }
              }
              iVar7 = *(int *)(iVar7 + 0xc);
            } while (iVar7 != 0);
          }
        }
      }
      else if (local_18._4_4_ == 1) {
        local_24 = 0;
        if (uVar10 != 0) {
          do {
            iVar7 = FUN_005ab6fc(param_2,local_c,(int)param_1 + 0x30);
            if (iVar7 < 0) break;
            local_24 = local_24 + 1;
            param_2 = param_2 + 0x10;
          } while (local_24 < uVar10);
        }
      }
      else if (((uVar10 == local_18._4_4_) ||
               (puVar1 = (uint *)((int)param_1 + 0x14), *(uint *)(uVar9 + 0x14) < *puVar1)) ||
              (uVar6 = *(uint *)((int)param_1 + 0x18), *(uint *)(uVar9 + 0x18) < uVar6)) {
        local_24 = 0;
        if (uVar10 != 0) {
          local_20 = (double)CONCAT44((int)param_1 + 0x30,(uint)local_20);
          iVar7 = param_2;
          do {
            iVar3 = FUN_005ab6fc(iVar7,(int)puVar8 + (iVar7 - param_2),local_20._4_4_);
            if (iVar3 < 0) break;
            local_24 = local_24 + 1;
            iVar7 = iVar7 + 0x10;
          } while (local_24 < uVar10);
        }
      }
      else {
        param_1 = (undefined4 *)0x0;
        if (*puVar1 != 0) {
          do {
            uVar10 = 0;
            if (uVar6 != 0) {
              do {
                iVar3 = FUN_005ab6fc((uVar6 * (int)param_1 + uVar10) * 0x10 + param_2,
                                     local_c + (*(int *)(local_2c + 0x18) * (int)param_1 + uVar10) *
                                               4,iVar7 + 0x30);
                if (iVar3 < 0) goto switchD_005afdd4_default;
                uVar6 = *(uint *)(iVar7 + 0x18);
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar6);
            }
            param_1 = (undefined4 *)((int)param_1 + 1);
          } while (param_1 < *(uint *)(iVar7 + 0x14));
        }
      }
      goto switchD_005afdd4_default;
    }
    if (iVar3 == 0x16) {
      iVar3 = (int)param_1 + 0x30;
      local_20 = (double)CONCAT44(iVar3,(uint)local_20);
      iVar7 = FUN_005ab838(&local_2c,local_10,iVar3);
      if (-1 < iVar7) {
        if (local_2c * uVar10 < local_18._4_4_) {
          local_24 = 0;
          if (uVar10 != 0) {
            puVar8 = local_c + local_2c * uVar10 * 4;
            do {
              iVar7 = FUN_005ab6fc(param_2,puVar8,local_20._4_4_);
              if (iVar7 < 0) break;
              local_24 = local_24 + 1;
              puVar8 = puVar8 + 4;
              param_2 = param_2 + 0x10;
            } while (local_24 < uVar10);
          }
        }
        else {
          FUN_005abc0a(local_8,iVar3,0xbd6,"array index out of bounds");
        }
      }
      goto switchD_005afdd4_default;
    }
    if (iVar3 == 0x17) {
      iVar7 = *(int *)((int)param_1 + 0x24);
      if (*(int *)(iVar7 + 4) == 0xe) {
        iVar7 = FUN_005ab838(&local_2c,iVar7 + 0x10,(int)param_1 + 0x30);
        if ((-1 < iVar7) && (local_24 = 0, uVar10 != 0)) {
          puVar8 = local_c + local_2c * 4;
          do {
            iVar7 = FUN_005ab6fc(param_2,puVar8,(int)param_1 + 0x30);
            if (iVar7 < 0) break;
            local_24 = local_24 + 1;
            param_2 = param_2 + 0x10;
            puVar8 = puVar8 + 4;
          } while (local_24 < uVar10);
        }
      }
      else if ((*(int *)(iVar7 + 4) == 1) && (local_24 = 0, uVar10 != 0)) {
        do {
          iVar3 = FUN_005ab838(&local_2c,*(int *)(iVar7 + 8) + 0x10,(int)param_1 + 0x30);
          if ((iVar3 < 0) ||
             (iVar3 = FUN_005ab6fc(param_2,local_c + local_2c * 4,(int)param_1 + 0x30), iVar3 < 0))
          break;
          local_24 = local_24 + 1;
          param_2 = param_2 + 0x10;
          iVar7 = *(int *)(iVar7 + 0xc);
        } while (local_24 < uVar10);
      }
      goto switchD_005afdd4_default;
    }
    if (iVar3 == 0x18) {
      local_24 = 0;
      if (local_18._4_4_ != 0) {
        iVar7 = (int)param_1 + 0x30;
        param_1 = local_10 + uVar10 * 4;
        local_2c = (int)local_c - (int)local_10;
        local_28 = param_2 - (int)local_10;
        puVar8 = local_10;
        do {
          iVar3 = FUN_005ab074(&local_20,local_2c + (int)puVar8,iVar7);
          if (iVar3 < 0) break;
          puVar5 = puVar8;
          if ((NAN(local_20) || NAN(_DAT_00c45c28)) != (local_20 == _DAT_00c45c28)) {
            puVar5 = param_1;
          }
          iVar3 = FUN_005ab6fc(local_28 + (int)puVar8,puVar5,iVar7);
          if (iVar3 < 0) break;
          local_24 = local_24 + 1;
          param_1 = param_1 + 4;
          puVar8 = puVar8 + 4;
        } while (local_24 < local_18._4_4_);
      }
      goto switchD_005afdd4_default;
    }
  }
  local_28 = 0;
  if (local_18._4_4_ != 0) {
    do {
      uVar16 = FUN_005ab074(puVar8 + 2,puVar8,(int)param_1 + 0x30);
      puVar8 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
      if ((int)uVar16 < 0) goto switchD_005afdd4_default;
      local_28 = local_28 + 1;
      *puVar8 = 3;
      puVar8 = puVar8 + 4;
    } while (local_28 < local_18._4_4_);
  }
  local_28 = 0;
  if (local_24 != 0) {
    puVar8 = local_10;
    do {
      uVar16 = FUN_005ab074(puVar8 + 2,puVar8,(int)param_1 + 0x30);
      puVar8 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
      if ((int)uVar16 < 0) goto switchD_005afdd4_default;
      local_28 = local_28 + 1;
      *puVar8 = 3;
      puVar8 = puVar8 + 4;
      uVar9 = local_2c;
    } while (local_28 < local_24);
  }
  if (((uVar9 == 0) || (local_18._4_4_ == uVar10)) &&
     ((local_20._4_4_ == 0 || (local_24 == uVar10)))) {
    local_24 = 0;
    if (uVar10 != 0) {
      local_2c = (int)local_c - (int)local_10;
      local_28 = param_2 - (int)local_10;
      pdVar12 = (double *)(local_10 + 2);
      do {
        if (local_c == (undefined4 *)0x0) {
          fVar15 = (float10)0;
        }
        else {
          fVar15 = (float10)*(double *)((int)pdVar12 + local_2c);
        }
        local_18 = (double)fVar15;
        if (local_10 == (undefined4 *)0x0) {
          local_20 = 0.0;
        }
        else {
          local_20 = *pdVar12;
        }
        switch(*(undefined4 *)((int)param_1 + 0x1c)) {
        case 4:
          dVar2 = _DAT_00c45c28;
          goto LAB_005afde1;
        case 5:
          fVar15 = -fVar15;
          break;
        case 6:
          break;
        case 7:
          fVar15 = fVar15 * (float10)local_20;
          break;
        case 8:
          if ((NAN(_DAT_00c45c28) || NAN(local_20)) != (_DAT_00c45c28 == local_20)) {
            FUN_005abc0a(local_8,(int)param_1 + 0x30,0xbd9,"division by zero");
            fVar15 = (float10)local_18;
          }
          fVar15 = fVar15 / (float10)local_20;
          break;
        case 9:
          if ((NAN(_DAT_00c45c28) || NAN(local_20)) != (_DAT_00c45c28 == local_20)) {
            FUN_005abc0a(local_8,(int)param_1 + 0x30,0xbd9,"division by zero");
          }
          fVar15 = (float10)FUN_004de45a();
          break;
        case 10:
          fVar15 = fVar15 + (float10)local_20;
          break;
        case 0xb:
          fVar15 = fVar15 - (float10)local_20;
          break;
        case 0xc:
          bVar13 = fVar15 < (float10)local_20 == (NAN(fVar15) || NAN((float10)local_20));
          goto joined_r0x005afeb1;
        case 0xd:
          bVar13 = (float10)local_20 < fVar15;
          goto joined_r0x005afeb1;
        case 0xe:
          bVar13 = fVar15 < (float10)local_20 == (fVar15 == (float10)local_20);
          goto joined_r0x005afeb1;
        case 0xf:
          bVar13 = (float10)local_20 <= fVar15;
          goto joined_r0x005afeb1;
        case 0x10:
          dVar2 = local_20;
LAB_005afde1:
          bVar13 = (NAN(fVar15) || NAN((float10)dVar2)) == (fVar15 == (float10)dVar2);
joined_r0x005afeb1:
          if (bVar13) {
LAB_005aff0d:
            fVar15 = (float10)1;
          }
          else {
LAB_005afdf2:
            fVar15 = (float10)0;
          }
          break;
        case 0x11:
          bVar14 = (byte)((ushort)((ushort)(NAN(fVar15) || NAN((float10)local_20)) << 10) >> 8) |
                   (byte)((ushort)((ushort)(fVar15 == (float10)local_20) << 0xe) >> 8);
LAB_005aff02:
          if ((POPCOUNT(bVar14) & 1U) != 0) goto LAB_005afdf2;
          goto LAB_005aff0d;
        case 0x12:
          if ((NAN(fVar15) || NAN((float10)_DAT_00c45c28)) == (fVar15 == (float10)_DAT_00c45c28)) {
LAB_005afef7:
            bVar14 = (byte)((ushort)((ushort)(NAN(local_20) || NAN(_DAT_00c45c28)) << 10) >> 8) |
                     (byte)((ushort)((ushort)(local_20 == _DAT_00c45c28) << 0xe) >> 8);
            goto LAB_005aff02;
          }
          goto LAB_005afdf2;
        case 0x13:
          if ((NAN(fVar15) || NAN((float10)_DAT_00c45c28)) != (fVar15 == (float10)_DAT_00c45c28))
          goto LAB_005afef7;
          goto LAB_005aff0d;
        default:
          goto switchD_005afdd4_default;
        }
        local_24 = local_24 + 1;
        *(double *)((int)pdVar12 + local_28) = (double)fVar15;
        pdVar12 = pdVar12 + 2;
      } while (local_24 < uVar10);
    }
    local_2c = 0;
    if (uVar10 != 0) {
      do {
        iVar7 = FUN_005ab897(param_2,*(undefined8 *)(param_2 + 8),(int)param_1 + 0x30);
        if (iVar7 < 0) break;
        local_2c = local_2c + 1;
        param_2 = param_2 + 0x10;
      } while (local_2c < uVar10);
    }
  }
switchD_005afdd4_default:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_10);
}



// --- FUN_005affca @ 005affca (295 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_005affca(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 local_1c [16];
  double local_c;
  
  if (param_2 != (int *)0x0) {
    if ((param_2[6] * param_2[5] == 1) && (iVar1 = FUN_005ac144(param_2[4]), iVar1 != 0)) {
      iVar1 = FUN_005ab14e(param_2);
      if (((iVar1 != 0) && (iVar1 = FUN_005af76d(param_2,local_1c), -1 < iVar1)) &&
         (iVar1 = FUN_005ab074(&local_c,local_1c,param_2 + 0xc), -1 < iVar1)) {
        if ((NAN(_DAT_00c45c28) || NAN(local_c)) != (_DAT_00c45c28 == local_c)) {
          param_3 = param_4;
        }
        iVar1 = FUN_00595694(param_3);
        return iVar1;
      }
      iVar1 = FUN_00580b67(0x24);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_00595f0c();
      }
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x10) = 2;
        iVar2 = (**(code **)(*param_2 + 4))();
        *(int *)(iVar1 + 0x18) = iVar2;
        if (iVar2 != 0) {
          if (param_3 != (int *)0x0) {
            iVar2 = (**(code **)(*param_3 + 4))();
            *(int *)(iVar1 + 0x1c) = iVar2;
            if (iVar2 == 0) {
              return 0;
            }
          }
          if (param_4 != (int *)0x0) {
            iVar2 = (**(code **)(*param_4 + 4))();
            *(int *)(iVar1 + 0x20) = iVar2;
            if (iVar2 == 0) {
              return 0;
            }
          }
          iVar2 = FUN_00580b67(0x14);
          if (iVar2 == 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = FUN_005956ec(iVar1,0,"Stmts");
          }
          if (iVar1 != 0) {
            return iVar1;
          }
        }
      }
    }
    else {
      FUN_005abc0a(param_1,param_2 + 0xc,0xbcb,"float expected");
    }
  }
  return 0;
}



// --- FUN_005b00f1 @ 005b00f1 (463 bytes) ---

int __thiscall FUN_005b00f1(undefined4 param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  undefined1 local_24 [4];
  uint local_20;
  undefined1 local_18 [4];
  uint local_14;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  local_c = param_1;
  if ((param_3 == 0) || (*(int *)(param_2 + 0x1c) == 0)) {
    if ((param_3 == 0) != (*(int *)(param_2 + 0x1c) == 0)) {
      local_8 = 2;
    }
  }
  else {
    iVar4 = FUN_00539130(*(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x18),0,local_18);
    if ((iVar4 < 0) || (iVar4 = FUN_00539130(*(undefined4 *)(param_3 + 0x18),0,local_24), iVar4 < 0)
       ) {
      pbVar8 = *(byte **)(*(int *)(param_2 + 0x1c) + 0x18);
      pbVar5 = *(byte **)(param_3 + 0x18);
      do {
        bVar2 = *pbVar5;
        bVar9 = bVar2 < *pbVar8;
        if (bVar2 != *pbVar8) {
LAB_005b01a6:
          iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_005b01ab;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar5[1];
        bVar9 = bVar2 < pbVar8[1];
        if (bVar2 != pbVar8[1]) goto LAB_005b01a6;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar2 != 0);
      iVar4 = 0;
LAB_005b01ab:
      if (iVar4 != 0) {
        return -1;
      }
    }
    else if (local_14 != local_20) {
      if (((local_20 ^ local_14) & 0xffff0000) != 0) {
        return -1;
      }
      if (((local_14 & 0xffff) != 0) && ((local_20 & 0xffff) != 0)) {
        return -1;
      }
      local_8 = 2 - (uint)((local_20 & 0xffff) != 0);
    }
  }
  iVar4 = *(int *)(param_2 + 0x24);
  param_2 = param_4;
  if (iVar4 != 0) {
    do {
      piVar1 = (int *)(iVar4 + 8);
      iVar4 = *(int *)(iVar4 + 0xc);
      bVar9 = false;
      if ((iVar4 != 0) && (*(int *)(*(int *)(iVar4 + 8) + 4) == 0xc)) {
        iVar4 = *(int *)(iVar4 + 0xc);
        bVar9 = true;
      }
      if (((param_5 & 0x10) == 0) || ((*(byte *)(*(int *)(*piVar1 + 0x18) + 0x1c) & 0x40) != 0)) {
        if (param_2 == 0) {
          if (!bVar9) {
            return -1;
          }
        }
        else {
          iVar7 = *(int *)(*piVar1 + 0x18);
          uVar3 = *(undefined4 *)(iVar7 + 0x20);
          if (*(int *)(param_2 + 8) == 0) {
            param_3 = 0;
          }
          else {
            param_3 = *(undefined4 *)(*(int *)(param_2 + 8) + 0x10);
          }
          if ((*(byte *)(iVar7 + 0x1c) & 0x10) != 0) {
            iVar6 = FUN_005ae46d(uVar3,param_3,0);
            if (iVar6 == 0) {
              return -1;
            }
            iVar6 = FUN_005ae297(uVar3,param_3);
            local_8 = local_8 + iVar6;
          }
          if ((*(byte *)(iVar7 + 0x1c) & 0x20) != 0) {
            iVar7 = FUN_005ac0d1(param_3);
            if (iVar7 != 0) {
              return -1;
            }
            iVar7 = FUN_005ae46d(param_3,uVar3,0);
            if (iVar7 == 0) {
              return -1;
            }
            iVar7 = FUN_005ae297(param_3,uVar3);
            local_8 = local_8 + iVar7;
          }
          param_2 = *(int *)(param_2 + 0xc);
        }
      }
    } while (iVar4 != 0);
  }
  if (param_2 != 0) {
    return -1;
  }
  return local_8;
}



// --- FUN_005b02c0 @ 005b02c0 (120 bytes) ---

int __thiscall FUN_005b02c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00580b67(0x14);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_005956ec(0,*(undefined4 *)(param_1 + 0x14),"UsageType");
  }
  if (iVar1 == 0) {
LAB_005b0312:
    FUN_005abd35(0);
    iVar1 = -0x7ff8fff2;
  }
  else {
    *(int *)(param_1 + 0x14) = iVar1;
    if (param_2 != 0) {
      iVar2 = FUN_00595694(param_2);
      *(int *)(iVar1 + 8) = iVar2;
      if (iVar2 == 0) goto LAB_005b0312;
      iVar1 = FUN_005ae3ba(iVar2,*(undefined4 *)(iVar2 + 0x18));
      if (iVar1 < 0) {
        return iVar1;
      }
      *(byte *)(iVar2 + 0x11) = *(byte *)(iVar2 + 0x11) & 0xf1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_005b0338 @ 005b0338 (293 bytes) ---

undefined4 FUN_005b0338(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint local_8;
  
  iVar1 = param_1;
  if ((param_1 == 0) || (*(int *)(param_1 + 4) != 0xd)) {
    return 0;
  }
  uVar2 = *(int *)(param_1 + 0x18) * *(int *)(param_1 + 0x14);
  iVar3 = FUN_00401370(uVar2 * 0x10);
  if ((iVar3 != 0) && (iVar4 = FUN_005af76d(param_1,iVar3), -1 < iVar4)) {
    iVar4 = FUN_00580b67(0x50);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00595fcf(0,0,0,0,1,param_1 + 0x30);
    }
    if (iVar4 != 0) {
      if (*(int *)(param_1 + 0x10) != 0) {
        iVar5 = (**(code **)(**(int **)(param_1 + 0x10) + 4))();
        *(int *)(iVar4 + 0x10) = iVar5;
        if (iVar5 == 0) goto LAB_005b044d;
      }
      local_8 = 0;
      piVar6 = (int *)(iVar4 + 0x20);
      param_1 = iVar3;
      if (uVar2 != 0) {
        do {
          iVar5 = FUN_00580b67(0x14);
          if (iVar5 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = FUN_005956ec(0,0,"Value");
          }
          *piVar6 = iVar5;
          if (iVar5 == 0) goto LAB_005b044d;
          iVar5 = FUN_00580b67(0x40);
          if (iVar5 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = FUN_005960d0(param_1,iVar1 + 0x30);
          }
          *(int *)(*piVar6 + 8) = iVar5;
          if (iVar5 == 0) goto LAB_005b044d;
          piVar6 = (int *)(*piVar6 + 0xc);
          local_8 = local_8 + 1;
          param_1 = param_1 + 0x10;
        } while (local_8 < uVar2);
      }
      FUN_005ada44(iVar4);
    }
  }
LAB_005b044d:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar3);
}



// --- FUN_005b0463 @ 005b0463 (89 bytes) ---

int FUN_005b0463(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_005b0338(param_1);
  if (((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x10), iVar1 != 0)) && (*(int *)(iVar1 + 4) == 9))
  {
    uVar2 = FUN_005aaca6(iVar1);
    iVar1 = (int)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 != 0) {
      iVar1 = FUN_005ab838(param_2,*(int *)(*(int *)(iVar1 + 0x20) + 8) + 0x10,iVar1 + 0x30);
      if (iVar1 < 0) {
        return iVar1;
      }
      return 0;
    }
  }
  return -0x7fffbffb;
}



// --- FUN_005b04bc @ 005b04bc (1725 bytes) ---

undefined4 __thiscall
FUN_005b04bc(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,uint param_7,int *param_8,int *param_9)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  short *psVar11;
  char *pcVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int local_114 [64];
  int local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  if (param_8 != (int *)0x0) {
    *param_8 = 0;
  }
  if (param_9 != (int *)0x0) {
    *param_9 = 0;
  }
  local_10 = 0xffffffff;
  local_c = 0;
  if (param_6 != 0) {
    do {
      if (local_10 == 0) break;
      local_14 = FUN_005aab7d(param_3,param_6);
      while ((local_14 != 0 && (local_10 != 0))) {
        iVar5 = *(int *)(local_14 + 8);
        if (param_2 != *(int *)(iVar5 + 0x10)) {
          if ((param_7 & 5) != 0) {
            FUN_005abc0a(local_8,param_3,0xbbd,"\'%s\': identifier represents a %s, not a %s",
                         *(undefined4 *)(param_3 + 8),(&PTR_DAT_00c7fb58)[*(int *)(iVar5 + 0x10)],
                         (&PTR_DAT_00c7fb58)[param_2]);
          }
          if (param_8 != (int *)0x0) {
            *param_8 = 0;
          }
          return 0x80004005;
        }
        uVar8 = 0;
        if ((param_7 & 4) != 0) {
          uVar8 = FUN_005b00f1(*(undefined4 *)(iVar5 + 0x18),param_4,param_5,param_7);
        }
        if ((param_7 & 8) != 0) {
          iVar4 = FUN_005ab5d9(*(undefined4 *)(iVar5 + 0x18),param_4,param_5,param_7);
          uVar8 = uVar8 + iVar4;
        }
        if (uVar8 != 0xffffffff) {
          if (uVar8 < local_10) {
            local_c = 0;
            local_10 = uVar8;
          }
          uVar2 = local_c;
          if ((uVar8 == local_10) && (local_c < 0x40)) {
            local_c = local_c + 1;
            local_114[uVar2] = iVar5;
          }
          if (((local_10 == 0) && (*(int *)(iVar5 + 0x2c) != 0)) && (*(int *)(iVar5 + 0x28) == 0)) {
            iVar4 = *(int *)(param_6 + 0x20);
            iVar3 = local_14;
            if ((iVar4 != 0) && (*(int *)(iVar4 + 0x10) == 4)) {
              for (iVar4 = FUN_005aab7d(param_3,iVar4); iVar3 = local_14, iVar4 != 0;
                  iVar4 = *(int *)(iVar4 + 0xc)) {
                if (*(int *)(*(int *)(iVar4 + 8) + 0x2c) == 0) {
                  FUN_005abc70(local_8,param_3,0xc06,
                               "\'%s\': loop control variable used outside for-loop scope conflicts with a previous declaration in the outer scope; most recent definition used"
                               ,*(undefined4 *)(param_3 + 8));
                  *(undefined4 *)(iVar5 + 0x28) = 1;
                  iVar3 = local_14;
                  break;
                }
              }
            }
            do {
              iVar3 = *(int *)(iVar3 + 0xc);
              if (iVar3 == 0) goto LAB_005b0633;
            } while (*(int *)(*(int *)(iVar3 + 8) + 0x2c) != 0);
            FUN_005abc70(local_8,param_3,0xc06,
                         "\'%s\': loop control variable used outside for-loop scope conflicts with a previous declaration in the outer scope; most recent definition used"
                         ,*(undefined4 *)(param_3 + 8));
            *(undefined4 *)(iVar5 + 0x28) = 1;
          }
        }
LAB_005b0633:
        local_14 = *(int *)(local_14 + 0xc);
      }
      param_6 = *(int *)(param_6 + 0x20);
    } while (param_6 != 0);
    if (local_10 == 0xffffffff) goto LAB_005b07d1;
    if ((param_7 & 4) != 0) {
      iVar5 = *(int *)(local_114[0] + 0x18);
      uVar8 = 1;
      if (1 < local_c) {
        do {
          uVar14 = FUN_005aacca(*(undefined4 *)(iVar5 + 0x20),
                                *(undefined4 *)(*(int *)(local_114[uVar8] + 0x18) + 0x20));
          if (((int)uVar14 == 0) ||
             (iVar4 = FUN_005ab5d9(iVar5,*(undefined4 *)(iVar5 + 0x1c),
                                   *(undefined4 *)((int)((ulonglong)uVar14 >> 0x20) + 0x24),0),
             iVar4 == -1)) break;
          uVar8 = uVar8 + 1;
        } while (uVar8 < local_c);
        if (uVar8 < local_c) {
          FUN_005abc0a(local_8,param_3,0xbfb,"\'%s\': ambiguous function call",
                       *(undefined4 *)(param_3 + 8));
        }
      }
    }
    if (param_8 != (int *)0x0) {
      if ((param_7 & 2) != 0) {
        *param_8 = *(int *)(local_114[0] + 0x18);
        goto LAB_005b0745;
      }
      if (*(int *)(local_114[0] + 0x18) == 0) goto LAB_005b0745;
      iVar5 = FUN_00595694(*(int *)(local_114[0] + 0x18));
      *param_8 = iVar5;
      if (iVar5 != 0) goto LAB_005b0745;
      goto LAB_005b0b3d;
    }
LAB_005b0745:
    uVar8 = 0;
    if (param_9 != (int *)0x0) {
      param_8 = (int *)0x0;
      piVar9 = (int *)&param_8;
      if (local_c != 0) {
        do {
          iVar5 = FUN_00580b67(0x14);
          if (iVar5 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = FUN_005956ec(0,0,"Values");
          }
          *piVar9 = iVar5;
          if (iVar5 == 0) goto LAB_005b0b3d;
          iVar5 = FUN_00580b67(0x40);
          if (iVar5 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = FUN_00596151(2,*(undefined4 *)(local_114[uVar8] + 0x24),param_3);
          }
          *(int *)(*piVar9 + 8) = iVar5;
          if (iVar5 == 0) goto LAB_005b0b3d;
          piVar9 = (int *)(*piVar9 + 0xc);
          uVar8 = uVar8 + 1;
        } while (uVar8 < local_c);
      }
      *param_9 = (int)param_8;
    }
    goto LAB_005b0b49;
  }
LAB_005b07d1:
  piVar9 = param_8;
  if (((param_7 & 2) != 0) || (param_9 != (int *)0x0)) goto LAB_005b0b4d;
  if (param_2 == 0) {
    iVar5 = __stricmp(*(char **)(param_3 + 8),"dword");
    if (iVar5 == 0) {
      uVar7 = 4;
LAB_005b0819:
      if (piVar9 != (int *)0x0) {
        iVar5 = FUN_00580b67(0x24);
        if (iVar5 == 0) {
LAB_005b0836:
          iVar5 = 0;
        }
        else {
          uVar17 = 1;
          uVar16 = 1;
          uVar15 = 0;
LAB_005b08a7:
          iVar5 = FUN_00595ca5(uVar15,uVar7,uVar16,uVar17,0);
        }
        *piVar9 = iVar5;
        goto LAB_005b083c;
      }
    }
    else {
      iVar5 = __stricmp(*(char **)(param_3 + 8),"float");
      if (iVar5 == 0) {
        uVar7 = 0xb;
        goto LAB_005b0819;
      }
      iVar5 = __stricmp(*(char **)(param_3 + 8),"vector");
      if (iVar5 == 0) {
        if (piVar9 == (int *)0x0) goto LAB_005b0b49;
        iVar5 = FUN_00580b67(0x24);
        if (iVar5 != 0) {
          uVar17 = 4;
          uVar16 = 1;
          uVar7 = 0xb;
          uVar15 = 1;
          goto LAB_005b08a7;
        }
        goto LAB_005b0836;
      }
      iVar5 = __stricmp(*(char **)(param_3 + 8),"matrix");
      if (iVar5 == 0) {
        if (piVar9 == (int *)0x0) goto LAB_005b0b49;
        iVar5 = FUN_00580b67(0x24);
        if (iVar5 == 0) goto LAB_005b0836;
        uVar17 = 4;
        uVar16 = 4;
        uVar7 = 0xb;
        uVar15 = 2;
        goto LAB_005b08a7;
      }
      iVar5 = __stricmp(*(char **)(param_3 + 8),"string");
      if (iVar5 != 0) {
        iVar5 = __stricmp(*(char **)(param_3 + 8),"texture");
        if (iVar5 == 0) {
          uVar7 = 0xf;
          goto LAB_005b090a;
        }
        iVar5 = __stricmp(*(char **)(param_3 + 8),"pixelshader");
        if (iVar5 == 0) {
          uVar7 = 0x19;
          goto LAB_005b090a;
        }
        iVar5 = __stricmp(*(char **)(param_3 + 8),"vertexshader");
        if (iVar5 == 0) {
          uVar7 = 0x1a;
          goto LAB_005b090a;
        }
        piVar9 = *(int **)(param_3 + 8);
        piVar6 = piVar9;
        do {
          iVar5 = *piVar6;
          piVar6 = (int *)((int)piVar6 + 1);
        } while ((char)iVar5 != '\0');
        uVar8 = (int)piVar6 - (int)((int)piVar9 + 1);
        iVar5 = 3;
        if ((uVar8 < 4) || (*piVar9 != DAT_00c4f0b0)) {
          if (2 < uVar8) {
            bVar13 = true;
            piVar6 = piVar9;
            pcVar10 = "int";
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              bVar13 = (char)*piVar6 == *pcVar10;
              piVar6 = (int *)((int)piVar6 + 1);
              pcVar10 = pcVar10 + 1;
            } while (bVar13);
            if (bVar13) {
              piVar9 = (int *)((int)piVar9 + 3);
              uVar7 = 4;
              iVar5 = uVar8 - 3;
              goto LAB_005b09e4;
            }
          }
          if ((uVar8 < 4) || (*piVar9 != DAT_00c7f8f8)) {
            if (4 < uVar8) {
              iVar5 = 5;
              bVar13 = true;
              piVar6 = piVar9;
              pcVar10 = "float";
              do {
                if (iVar5 == 0) break;
                iVar5 = iVar5 + -1;
                bVar13 = (char)*piVar6 == *pcVar10;
                piVar6 = (int *)((int)piVar6 + 1);
                pcVar10 = pcVar10 + 1;
              } while (bVar13);
              if (bVar13) {
                piVar9 = (int *)((int)piVar9 + 5);
                uVar7 = 0xb;
                iVar5 = uVar8 - 5;
                goto LAB_005b09e4;
              }
            }
            if (uVar8 < 6) goto LAB_005b0b4d;
            iVar5 = 3;
            bVar13 = true;
            piVar6 = piVar9;
            psVar11 = (short *)"double";
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              bVar13 = (short)*piVar6 == *psVar11;
              piVar6 = (int *)((int)piVar6 + 2);
              psVar11 = psVar11 + 1;
            } while (bVar13);
            if (!bVar13) goto LAB_005b0b4d;
            piVar9 = (int *)((int)piVar9 + 6);
            uVar7 = 0xc;
            iVar5 = uVar8 - 6;
          }
          else {
            piVar9 = piVar9 + 1;
            uVar7 = 10;
            iVar5 = uVar8 - 4;
          }
        }
        else {
          uVar7 = 0;
          piVar9 = piVar9 + 1;
          iVar5 = uVar8 - 4;
        }
LAB_005b09e4:
        if (iVar5 != 1) {
          if (((((iVar5 != 3) || ((char)*piVar9 < '1')) || ('4' < (char)*piVar9)) ||
              ((*(char *)((int)piVar9 + 1) != 'x' || (*(char *)((int)piVar9 + 2) < '1')))) ||
             ('4' < *(char *)((int)piVar9 + 2))) {
LAB_005b0b4d:
            if ((param_7 & 1) != 0) {
              FUN_005abc0a(local_8,param_3,0xbbc,"undeclared identifier \'%s\'",
                           *(undefined4 *)(param_3 + 8));
            }
            return 1;
          }
          if (param_8 == (int *)0x0) goto LAB_005b0b49;
          iVar5 = FUN_00580b67(0x24);
          if (iVar5 == 0) goto LAB_005b0a8a;
          cVar1 = *(char *)((int)piVar9 + 2);
          iVar5 = (char)*piVar9 + -0x30;
          uVar15 = 2;
LAB_005b0a1e:
          iVar5 = FUN_00595ca5(uVar15,uVar7,iVar5,cVar1 + -0x30,0);
LAB_005b0a8c:
          *param_8 = iVar5;
          goto LAB_005b083c;
        }
        if (((char)*piVar9 < '1') || ('4' < (char)*piVar9)) goto LAB_005b0b4d;
        if (param_8 != (int *)0x0) {
          iVar5 = FUN_00580b67(0x24);
          if (iVar5 != 0) {
            cVar1 = (char)*piVar9;
            iVar5 = 1;
            uVar15 = 1;
            goto LAB_005b0a1e;
          }
LAB_005b0a8a:
          iVar5 = 0;
          goto LAB_005b0a8c;
        }
        goto LAB_005b0b49;
      }
      uVar7 = 0xe;
LAB_005b090a:
      piVar9 = param_8;
      if (param_8 == (int *)0x0) goto LAB_005b0b49;
      iVar5 = FUN_00580b67(0x24);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_00595ca5(3,uVar7,1,1,0);
      }
      *piVar9 = iVar5;
LAB_005b083c:
      if (iVar5 == 0) goto LAB_005b0b3d;
    }
LAB_005b0b49:
    uVar7 = 0;
  }
  else {
    if (param_2 != 1) goto LAB_005b0b4d;
    iVar5 = 5;
    bVar13 = true;
    pcVar10 = *(char **)(param_3 + 8);
    pcVar12 = "NULL";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar13 = *pcVar10 == *pcVar12;
      pcVar10 = pcVar10 + 1;
      pcVar12 = pcVar12 + 1;
    } while (bVar13);
    if (!bVar13) goto LAB_005b0b4d;
    if (param_8 == (int *)0x0) goto LAB_005b0b49;
    iVar5 = FUN_00580b67(0x40);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_00595e1a();
    }
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0x14) = 1;
      *(undefined4 *)(iVar5 + 0x18) = 0;
      *(undefined4 *)(iVar5 + 0x1c) = 0x202;
      iVar4 = FUN_00580b67(0x24);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00595ca5(3,0xd,1,1,0x200);
      }
      *(int *)(iVar5 + 0x20) = iVar4;
      if (iVar4 != 0) {
        iVar4 = FUN_00580b67(0x40);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_00596186(5,0,0,param_3);
        }
        *(int *)(iVar5 + 0x24) = iVar4;
        if (iVar4 != 0) {
          *param_8 = iVar5;
          goto LAB_005b0b49;
        }
      }
    }
LAB_005b0b3d:
    uVar7 = 0x8007000e;
  }
  return uVar7;
}



// --- FUN_005b0b79 @ 005b0b79 (432 bytes) ---

int __thiscall FUN_005b0b79(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  int local_14;
  int local_10;
  uint local_c;
  undefined4 local_8;
  
  local_14 = 0;
  piVar3 = &local_14;
  local_8 = param_1;
  if (param_3 == 0) {
LAB_005b0d25:
    local_14 = 0;
  }
  else {
    do {
      if (*(int *)(param_3 + 8) == 0) goto LAB_005b0d25;
      iVar2 = FUN_00580b67(0x14);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_005956ec(0,0,"Stmts");
      }
      *piVar3 = iVar2;
      if (iVar2 == 0) goto LAB_005b0d25;
      iVar2 = FUN_00580b67(0x30);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00595ac0(0,0,0,0);
      }
      if (iVar2 == 0) goto LAB_005b0d25;
      *(int *)(*piVar3 + 8) = iVar2;
      piVar3 = (int *)(*piVar3 + 0xc);
      local_c = 1;
      local_10 = 0;
      if (param_2 != 0) {
        iVar4 = FUN_00595694(param_2);
        *(int *)(iVar2 + 0x18) = iVar4;
        if (iVar4 == 0) goto LAB_005b0d25;
      }
      for (iVar4 = *(int *)(param_3 + 8); *(int *)(iVar4 + 4) != 3; iVar4 = *(int *)(iVar4 + 8)) {
        iVar5 = FUN_00580b67(0x18);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_00595c0b();
        }
        if (iVar5 == 0) goto LAB_005b0d25;
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar2 + 0x18);
        *(int *)(iVar2 + 0x18) = iVar5;
        piVar1 = (int *)(iVar5 + 0x14);
        if (*(int *)(iVar4 + 0xc) == 0) {
          local_10 = 0xc00;
LAB_005b0c7a:
          *piVar1 = 1;
        }
        else {
          iVar5 = FUN_005b0463(*(int *)(iVar4 + 0xc),piVar1);
          if (iVar5 < 0) {
            local_10 = 0xbf2;
            goto LAB_005b0c7a;
          }
        }
        local_c = *piVar1 * local_c;
      }
      iVar5 = FUN_00595694(iVar4);
      *(int *)(iVar2 + 0x14) = iVar5;
      if (iVar5 == 0) goto LAB_005b0d25;
      if (local_10 == 0xbf2) {
        uVar8 = *(undefined4 *)(iVar4 + 0x18);
        pcVar7 = "\'%s\': array dimensions must be literal scalar expressions";
        uVar6 = 0xbf2;
LAB_005b0d19:
        FUN_005abc0a(local_8,iVar4 + 0x10,uVar6,pcVar7,uVar8);
        goto LAB_005b0d25;
      }
      if (local_10 == 0xc00) {
        uVar8 = *(undefined4 *)(iVar4 + 0x18);
        pcVar7 = "\'%s\': array dimensions of type must be explicit";
        uVar6 = 0xc00;
        goto LAB_005b0d19;
      }
      if ((local_c == 0) || (0x10000 < local_c)) {
        uVar8 = *(undefined4 *)(iVar4 + 0x18);
        pcVar7 = "\'%s\': array dimension must be between 1 and 65536";
        uVar6 = 0xbf3;
        goto LAB_005b0d19;
      }
      iVar2 = FUN_005abe65(iVar2,1);
      if (iVar2 < 0) goto LAB_005b0d25;
      param_3 = *(int *)(param_3 + 0xc);
    } while (param_3 != 0);
  }
  return local_14;
}



// --- FUN_005b0d29 @ 005b0d29 (72 bytes) ---

undefined4 FUN_005b0d29(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00580b67(0x14);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_005956ec(param_2,0,&DAT_00c7fcc0);
  }
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005b0b79(param_1,iVar1);
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  return uVar2;
}



// --- FUN_005b0d71 @ 005b0d71 (134 bytes) ---

undefined4 __thiscall FUN_005b0d71(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = param_2;
  if (param_2 != 0) {
    iVar2 = FUN_005b0463(param_3,&param_2);
    if (iVar2 < 0) {
      FUN_005abc0a(param_1,param_1 + 0x20,0xbf4,
                   "vector dimension must be a literal scalar expression");
    }
    else if ((param_2 == 0) || (4 < param_2)) {
      FUN_005abc0a(param_1,param_1 + 0x20,0xbec,"vector dimension must be between 1 and %u",4);
    }
    else {
      iVar2 = FUN_00580b67(0x24);
      if (iVar2 != 0) {
        uVar3 = FUN_00595ca5(1,*(undefined4 *)(uVar1 + 0x14),1,param_2,0);
        return uVar3;
      }
    }
  }
  return 0;
}



// --- FUN_005b0df7 @ 005b0df7 (169 bytes) ---

undefined4 __thiscall FUN_005b0df7(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = param_2;
  if (param_2 != 0) {
    iVar2 = FUN_005b0463(param_3,&param_3);
    if ((iVar2 < 0) || (iVar2 = FUN_005b0463(param_4,&param_2), iVar2 < 0)) {
      FUN_005abc0a(param_1,param_1 + 0x20,0xbf5,
                   "matrix dimensions must be literal scalar expressions");
    }
    else if ((param_3 == 0) || (((4 < param_3 || (param_2 == 0)) || (4 < param_2)))) {
      FUN_005abc0a(param_1,param_1 + 0x20,0xbed,"matrix dimensions must be between 1 and %u",4);
    }
    else {
      iVar2 = FUN_00580b67(0x24);
      if (iVar2 != 0) {
        uVar3 = FUN_00595ca5(2,*(undefined4 *)(uVar1 + 0x14),param_3,param_2,0);
        return uVar3;
      }
    }
  }
  return 0;
}



// --- FUN_005b0ea0 @ 005b0ea0 (121 bytes) ---

int __thiscall FUN_005b0ea0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_005b0463(param_3,&param_3);
  if (iVar3 < 0) {
    FUN_005abc0a(param_1,0,0xbf2,"array dimensions must be literal scalar expressions");
  }
  else {
    iVar3 = FUN_00580b67(0x18);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00595c25(0,param_3);
    }
    if (iVar3 != 0) {
      piVar1 = &param_2;
      iVar2 = param_2;
      while ((iVar2 != 0 && (*(int *)(*piVar1 + 4) == 8))) {
        piVar1 = (int *)(*piVar1 + 0x10);
        iVar2 = *piVar1;
      }
      *(int *)(iVar3 + 0x10) = *piVar1;
      *piVar1 = iVar3;
      return param_2;
    }
  }
  return 0;
}



// --- FUN_005b0f19 @ 005b0f19 (263 bytes) ---

int __thiscall FUN_005b0f19(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_8;
  
  local_8 = 0;
  if (((param_2 != 0) && (*(int *)(param_2 + 4) == 3)) &&
     ((param_2 = param_2 + 0x10, iVar4 = param_3, param_3 != 0 ||
      (iVar1 = FUN_005b04bc(1,param_2,0,0,*(undefined4 *)(param_1 + 0x10),1,&local_8,0),
      iVar4 = local_8, iVar1 == 0)))) {
    iVar1 = FUN_00580b67(0x50);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00595fcf(0,0,0,0,1,param_2);
    }
    if (iVar1 != 0) {
      if (*(int *)(iVar4 + 0x24) == 0) {
        iVar2 = FUN_00580b67(0x40);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00596186(6,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),param_2
                              );
        }
      }
      else {
        iVar2 = (**(code **)(**(int **)(iVar4 + 0x24) + 4))();
      }
      *(int *)(iVar1 + 0x20) = iVar2;
      if (iVar2 != 0) {
        uVar3 = FUN_00595694(*(undefined4 *)(iVar4 + 0x20));
        *(undefined4 *)(iVar1 + 0x10) = uVar3;
        if (param_3 != 0) {
          FUN_005abfaf(uVar3,0);
        }
        iVar4 = FUN_00580b67(0x14);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_005956ec(*(undefined4 *)(iVar1 + 0x20),0,"Value");
        }
        if (iVar4 != 0) {
          *(int *)(iVar1 + 0x20) = iVar4;
          FUN_005ada44(iVar1);
          return iVar1;
        }
      }
    }
  }
  return 0;
}



// --- FUN_005b1020 @ 005b1020 (553 bytes) ---

int __thiscall FUN_005b1020(int param_1,int *param_2,int *param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  char *pcVar9;
  int *local_c;
  int local_8;
  
  piVar1 = param_3;
  local_c = (int *)0x0;
  piVar7 = param_2;
  local_8 = param_1;
  if ((param_2 != (int *)0x0) && (param_2[1] == 3)) {
    FUN_005b04bc(0,param_2 + 4,0,0,*(undefined4 *)(param_1 + 0x10),1,&local_c,0);
    piVar7 = local_c;
  }
  param_2 = (int *)(param_1 + 0x20);
  if (param_4 == 0) {
    local_c = (int *)0x0;
    if (param_3 != (int *)0x0) {
      if (param_3[1] != 0xd) {
        return 0;
      }
      local_c = (int *)param_3[4];
      param_2 = param_3 + 0xc;
    }
    iVar2 = FUN_005ae46d(piVar7,local_c,param_5);
    if (iVar2 == 0) {
      FUN_005ae7a5(param_2,0,piVar7,local_c,param_5);
      return 0;
    }
    iVar2 = FUN_005ac0d1(piVar7);
    if ((iVar2 == 0) && (iVar2 = FUN_005ac0d1(local_c), iVar2 == 0)) {
      param_3 = (int *)0x0;
    }
    else {
      param_3 = (int *)0x1;
    }
  }
  else {
    if (((piVar7 == (int *)0x0) || (piVar7[1] != 9)) || (iVar2 = FUN_005ac144(piVar7), iVar2 == 0))
    {
      pcVar9 = "constructors only defined for numeric base types";
      uVar8 = 0xbdd;
      goto LAB_005b122b;
    }
    if ((param_3 != (int *)0x0) && (param_3[1] != 1)) {
      return 0;
    }
    param_3 = (int *)FUN_005ac0d1(piVar7);
  }
  uVar3 = FUN_005ab0d2(piVar1);
  param_3 = (int *)((uint)param_3 | uVar3);
  iVar2 = FUN_00580b67(0x50);
  iVar6 = 0;
  if (iVar2 != 0) {
    iVar6 = FUN_00595fcf(0,0,0,0,1,param_2);
  }
  if (iVar6 == 0) {
    return 0;
  }
  if (piVar7 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar7 + 4))();
    *(int *)(iVar6 + 0x10) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 4))();
    *(int *)(iVar6 + 0x20) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (param_4 != 0) {
    for (iVar2 = *(int *)(iVar6 + 0x20); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar5 = *(int *)(iVar2 + 8);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 4) == 0xd)) {
        iVar5 = FUN_005ac144(*(undefined4 *)(iVar5 + 0x10));
        if (iVar5 == 0) {
          pcVar9 = "cannot convert from \'object type\' to \'numeric type\'";
          uVar8 = 0xbc9;
          param_1 = local_8;
          goto LAB_005b122b;
        }
        if (param_3 == (int *)0x0) {
          param_3 = (int *)FUN_005ac0d1(*(undefined4 *)(*(int *)(iVar2 + 8) + 0x10));
        }
      }
    }
  }
  if (param_3 != (int *)0x0) {
    FUN_005abfaf(*(undefined4 *)(iVar6 + 0x10),1);
  }
  if (param_4 != 0) {
    iVar5 = 0;
    for (iVar2 = *(int *)(iVar6 + 0x20); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar4 = *(int *)(iVar2 + 8);
      if ((iVar4 != 0) && (*(int *)(iVar4 + 4) == 0xd)) {
        iVar4 = FUN_005ac1bb(*(undefined4 *)(iVar4 + 0x10));
        iVar5 = iVar5 + iVar4;
      }
    }
    iVar2 = FUN_005ac1bb(*(undefined4 *)(iVar6 + 0x10));
    if (iVar5 != iVar2) {
      pcVar9 = "incorrect number of arguments to numeric-type constructor";
      uVar8 = 0xbc6;
      param_1 = local_8;
LAB_005b122b:
      FUN_005abc0a(param_1,param_2,uVar8,pcVar9);
      return 0;
    }
  }
  FUN_005ada44(iVar6);
  return iVar6;
}



// --- FUN_005b1249 @ 005b1249 (880 bytes) ---

int __thiscall FUN_005b1249(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *local_24;
  int *local_20;
  undefined4 local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((((param_2 != 0) && (*(int *)(param_2 + 4) != 0xd)) ||
      ((param_3 != 0 && (*(int *)(param_3 + 4) != 0xd)))) ||
     ((param_4 != 0 && (*(int *)(param_4 + 4) != 0xd)))) {
    return 0;
  }
  local_10 = param_2 + 0x30;
  if (param_2 == 0) {
    local_10 = param_1 + 0x20;
    local_1c = 0;
  }
  else {
    local_1c = *(undefined4 *)(param_2 + 0x10);
  }
  if (param_3 == 0) {
    local_14 = (int *)0x0;
  }
  else {
    local_14 = *(int **)(param_3 + 0x10);
  }
  if (param_4 == 0) {
    local_18 = (int *)0x0;
  }
  else {
    local_18 = *(int **)(param_4 + 0x10);
  }
  local_20 = local_14;
  local_24 = local_18;
  iVar3 = 0;
  local_8 = param_1;
  iVar1 = FUN_00580b67(0x50);
  if (iVar1 == 0) {
    local_c = 0;
  }
  else {
    local_c = FUN_00595fcf(0,0x18,0,0,1,local_10);
  }
  if (local_c == 0) {
    return 0;
  }
  iVar1 = FUN_005ac144(local_1c);
  if (iVar1 == 0) {
    pcVar6 = "conditional must be numeric";
    goto LAB_005b1316;
  }
  piVar4 = (int *)(local_c + 0x10);
  iVar1 = FUN_005aeb86(local_14,local_18,&local_20,&local_24,piVar4);
  if (iVar1 < 0) {
    pcVar6 = "type mismatch between conditional values";
    param_1 = local_8;
    goto LAB_005b1316;
  }
  if (*piVar4 == 0) goto LAB_005b13d1;
  if (*(int *)(*piVar4 + 4) == 9) {
    iVar1 = FUN_00580b67(0x24);
    if (iVar1 != 0) {
      uVar7 = 0x200;
      uVar2 = *(undefined4 *)(*piVar4 + 0x1c);
      uVar5 = *(undefined4 *)(*piVar4 + 0x18);
      goto LAB_005b1395;
    }
LAB_005b13a1:
    iVar3 = 0;
  }
  else {
    iVar1 = FUN_00580b67(0x24);
    if (iVar1 == 0) goto LAB_005b13a1;
    uVar7 = 0x200;
    uVar2 = FUN_005ac1bb(*piVar4);
    uVar5 = 1;
LAB_005b1395:
    iVar3 = FUN_00595ca5(2,0,uVar5,uVar2,uVar7);
  }
  if (iVar3 == 0) {
    return 0;
  }
  iVar1 = FUN_005ae46d(iVar3,local_1c,0);
  if (iVar1 != 0) {
LAB_005b13d1:
    if (param_2 != 0) {
      iVar1 = FUN_005b1020(iVar3,param_2,0,0);
      *(int *)(local_c + 0x20) = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
    }
    iVar1 = FUN_00580b67(0x50);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00595fcf(0,0,0,0,1,local_10);
    }
    *(int *)(local_c + 0x24) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar3 = FUN_00580b67(0x14);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_005956ec(0,0,"Types");
    }
    piVar4 = local_20;
    *(int *)(iVar1 + 0x10) = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
    if (local_20 != (int *)0x0) {
      uVar2 = (**(code **)(*local_20 + 4))();
      *(undefined4 *)(*(int *)(iVar1 + 0x10) + 8) = uVar2;
      if (*(int *)(*(int *)(iVar1 + 0x10) + 8) == 0) {
        return 0;
      }
    }
    iVar3 = FUN_00580b67(0x14);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_005956ec(0,0,"Value");
    }
    *(int *)(iVar1 + 0x20) = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
    if (param_3 != 0) {
      if ((local_14 == piVar4) || (iVar3 = FUN_005aacca(local_14,piVar4), iVar3 != 0)) {
        uVar2 = FUN_00595694(param_3);
      }
      else {
        uVar2 = FUN_005b1020(piVar4,param_3,0,0);
      }
      *(undefined4 *)(*(int *)(iVar1 + 0x20) + 8) = uVar2;
      if (*(int *)(*(int *)(iVar1 + 0x20) + 8) == 0) {
        return 0;
      }
    }
    iVar3 = FUN_00580b67(0x14);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_005956ec(0,0,"Types");
    }
    piVar4 = local_24;
    *(int *)(*(int *)(iVar1 + 0x10) + 0xc) = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
    if (local_24 != (int *)0x0) {
      uVar2 = (**(code **)(*local_24 + 4))();
      *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x10) + 0xc) + 8) = uVar2;
      if (*(int *)(*(int *)(*(int *)(iVar1 + 0x10) + 0xc) + 8) == 0) {
        return 0;
      }
    }
    iVar3 = FUN_00580b67(0x14);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_005956ec(0,0,"Value");
    }
    *(int *)(*(int *)(iVar1 + 0x20) + 0xc) = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
    if (param_4 != 0) {
      if ((local_18 == piVar4) || (iVar3 = FUN_005aacca(local_18,piVar4), iVar3 != 0)) {
        uVar2 = FUN_00595694(param_4);
      }
      else {
        uVar2 = FUN_005b1020(piVar4,param_4,0,0);
      }
      *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x20) + 0xc) + 8) = uVar2;
      if (*(int *)(*(int *)(*(int *)(iVar1 + 0x20) + 0xc) + 8) == 0) {
        return 0;
      }
    }
    FUN_005ada44(iVar1);
    FUN_005ada44(local_c);
    return local_c;
  }
  pcVar6 = "dimension of conditional does not match value";
  param_1 = local_8;
LAB_005b1316:
  FUN_005abc0a(param_1,local_10,0xbcc,pcVar6);
  return 0;
}



// --- FUN_005b15b9 @ 005b15b9 (554 bytes) ---

int __thiscall FUN_005b15b9(undefined4 param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (param_2[1] != 0xd) {
    return 0;
  }
  if (param_3 == 0) {
    return 0;
  }
  if (*(int *)(param_3 + 4) != 0xd) {
    return 0;
  }
  iVar4 = param_3 + 0x30;
  iVar1 = FUN_00580b67(0x50);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00595fcf(0,0x16,0,0,1,iVar4);
  }
  if (iVar1 == 0) {
    return 0;
  }
  iVar3 = param_2[4];
  uVar6 = *(undefined4 *)(param_3 + 0x10);
  if (iVar3 == 0) {
LAB_005b17c2:
    pcVar7 = "array expected";
    uVar6 = 0xbcd;
  }
  else {
    if (*(int *)(iVar3 + 4) == 8) {
      if (*(int *)(iVar3 + 0x10) != 0) {
        iVar2 = (**(code **)(**(int **)(iVar3 + 0x10) + 4))();
        *(int *)(iVar1 + 0x10) = iVar2;
        if (iVar2 == 0) {
          return 0;
        }
      }
      uVar5 = *(uint *)(iVar3 + 0x14);
    }
    else {
      if (*(int *)(iVar3 + 4) != 9) goto LAB_005b17c2;
      if (*(int *)(iVar3 + 0x10) == 1) {
        iVar2 = FUN_00580b67(0x24);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00595ca5(0,*(undefined4 *)(iVar3 + 0x14),1,1,*(uint *)(iVar3 + 0x20) & 0x200);
        }
        *(int *)(iVar1 + 0x10) = iVar2;
        if (iVar2 == 0) {
          return 0;
        }
        uVar5 = *(uint *)(iVar3 + 0x1c);
      }
      else {
        if (*(int *)(iVar3 + 0x10) != 2) goto LAB_005b17c2;
        iVar2 = FUN_00580b67(0x24);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00595ca5(1,*(undefined4 *)(iVar3 + 0x14),1,*(undefined4 *)(iVar3 + 0x1c),
                               *(uint *)(iVar3 + 0x20) & 0x200);
        }
        *(int *)(iVar1 + 0x10) = iVar2;
        if (iVar2 == 0) {
          return 0;
        }
        uVar5 = *(uint *)(iVar3 + 0x18);
      }
    }
    iVar3 = FUN_005aaca6(uVar6);
    if (iVar3 != 0) {
      iVar3 = (**(code **)(*param_2 + 4))();
      *(int *)(iVar1 + 0x20) = iVar3;
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = FUN_005ab14e(param_3);
      if (iVar3 == 0) {
        iVar4 = FUN_00595694(param_3);
        *(int *)(iVar1 + 0x24) = iVar4;
        if (iVar4 == 0) {
          return 0;
        }
      }
      else {
        iVar3 = FUN_005b0463(param_3,&param_3);
        if (iVar3 < 0) {
          return 0;
        }
        if (uVar5 <= param_3) {
          FUN_005abc0a(param_1,iVar4,0xbd6,"array index out of bounds");
          param_3 = 0;
        }
        iVar3 = FUN_005ac1bb(*(undefined4 *)(iVar1 + 0x10));
        iVar2 = FUN_00580b67(0x40);
        if (iVar2 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_00596151(2,iVar3 * param_3,iVar4);
        }
        *(int *)(iVar1 + 0x24) = iVar4;
        if (iVar4 == 0) {
          return 0;
        }
        *(undefined4 *)(iVar1 + 0x1c) = 0x17;
      }
      FUN_005ada44(iVar1);
      return iVar1;
    }
    pcVar7 = "scalar expected";
    uVar6 = 0xbeb;
  }
  FUN_005abc0a(param_1,iVar4,uVar6,pcVar7);
  return 0;
}



// --- FUN_005b17e3 @ 005b17e3 (1049 bytes) ---

int __thiscall FUN_005b17e3(int param_1,int param_2,int *param_3,int *param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  piVar1 = param_3;
  local_14 = (int *)0x0;
  local_18 = (int *)0x0;
  local_c = (int *)0x0;
  local_10 = (int *)0x0;
  if ((param_3 != (int *)0x0) && (param_3[1] != 0xd)) {
    return 0;
  }
  if (param_4 == (int *)0x0) {
    if (param_3 != (int *)0x0) goto LAB_005b1822;
    param_3 = (int *)(param_1 + 0x20);
  }
  else {
    param_3 = param_4;
    if (param_4[1] != 0xd) {
      return 0;
    }
LAB_005b1822:
    param_3 = param_3 + 0xc;
  }
  local_8 = param_1;
  iVar2 = FUN_00580b67(0x50);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00595fcf(0,param_2,0,0,param_5,param_3);
  }
  if (iVar2 == 0) {
    return 0;
  }
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 4))();
    *(int *)(iVar2 + 0x20) = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar3 = 0x15;
  if ((((((param_2 == 0x1c) || (param_2 == 0x1d)) || (param_2 == 0x1e)) ||
       ((param_2 == 0x1f || (param_2 == 0x20)))) || (param_2 == 0x21)) || (param_2 == 0x22)) {
    if (param_2 == 0x1c) {
      piVar4 = (int *)0x7;
      param_2 = iVar3;
    }
    else if (param_2 == 0x1d) {
      piVar4 = (int *)0x8;
      param_2 = iVar3;
    }
    else if (param_2 == 0x1e) {
      piVar4 = (int *)&DAT_00000009;
      param_2 = iVar3;
    }
    else if (param_2 == 0x1f) {
      piVar4 = (int *)0xa;
      param_2 = iVar3;
    }
    else if (param_2 == 0x20) {
      piVar4 = (int *)0xb;
      param_2 = iVar3;
    }
    else if (param_2 == 0x21) {
      piVar4 = (int *)0x2;
      param_2 = 1;
    }
    else {
      piVar4 = param_4;
      if (param_2 == 0x22) {
        piVar4 = (int *)0x3;
        param_2 = 1;
      }
    }
    iVar3 = FUN_005b17e3(piVar4,piVar1,param_4,0);
    *(int *)(iVar2 + 0x24) = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
    *(int *)(iVar2 + 0x1c) = param_2;
  }
  else if (param_4 != (int *)0x0) {
    iVar3 = (**(code **)(*param_4 + 4))();
    *(int *)(iVar2 + 0x24) = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
  }
  if (*(int *)(iVar2 + 0x20) != 0) {
    local_18 = *(int **)(*(int *)(iVar2 + 0x20) + 0x10);
    local_14 = local_18;
  }
  if ((((param_2 != 0) && (param_2 != 1)) &&
      ((param_2 != 0x14 && (((param_2 != 0x15 && (param_2 != 0x10)) && (param_2 != 0x11)))))) &&
     (((local_14 == (int *)0x0 || (local_14[1] != 9)) ||
      (iVar3 = FUN_005ac144(local_14), iVar3 == 0)))) {
    pcVar7 = "scalar, vector, or matrix expected";
    uVar6 = 0xbce;
    goto LAB_005b1be3;
  }
  piVar1 = local_14;
  if (((param_2 != 2) && (param_2 != 3)) && ((param_2 != 0x14 && (param_2 != 0x15)))) {
LAB_005b19e4:
    if (*(int *)(iVar2 + 0x24) != 0) {
      local_10 = *(int **)(*(int *)(iVar2 + 0x24) + 0x10);
      local_c = local_10;
    }
    if ((param_2 == 0x14) || (param_2 == 0x15)) {
      iVar3 = FUN_005ae46d(piVar1,local_c,0);
      if (iVar3 == 0) {
        FUN_005ae7a5(param_3,0,piVar1,local_c,0);
        return 0;
      }
      if (piVar1 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar1 + 4))();
        *(int *)(iVar2 + 0x10) = iVar3;
        if (iVar3 == 0) {
          return 0;
        }
      }
      local_10 = piVar1;
    }
    else if (param_2 == 0) {
      if (piVar1 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar1 + 4))();
        *(int *)(iVar2 + 0x10) = iVar3;
        if (iVar3 == 0) {
          return 0;
        }
      }
    }
    else {
      if (((param_2 != 4) && (param_2 != 5)) &&
         ((param_2 != 6 && (((param_2 != 2 && (param_2 != 3)) && (param_2 != 1)))))) {
        if (((param_2 == 0xc) || (param_2 == 0xd)) ||
           (((param_2 == 0xe || ((param_2 == 0xf || (param_2 == 0x10)))) ||
            ((param_2 == 0x11 || ((param_2 == 0x12 || (param_2 == 0x13)))))))) {
          iVar3 = FUN_005aeb86(piVar1,local_c,&local_18,&local_10,(int *)(iVar2 + 0x10));
          if (-1 < iVar3) {
            *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x14) = 0;
            goto LAB_005b1b3f;
          }
        }
        else {
          iVar3 = FUN_005aeb86(piVar1,local_c,&local_18,&local_10,iVar2 + 0x10);
          if (-1 < iVar3) goto LAB_005b1b3f;
        }
        pcVar7 = "type mismatch";
        uVar6 = 0xbcc;
        goto LAB_005b1be3;
      }
      if (piVar1 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar1 + 4))();
        *(int *)(iVar2 + 0x10) = iVar3;
        if (iVar3 == 0) {
          return 0;
        }
      }
      FUN_005abfaf(*(undefined4 *)(iVar2 + 0x10),1);
    }
LAB_005b1b3f:
    if ((*(int *)(iVar2 + 0x20) != 0) && (piVar1 != local_18)) {
      uVar5 = FUN_005aacca(piVar1,local_18);
      if ((int)uVar5 == 0) {
        iVar3 = FUN_005b1020(local_18,(int)((ulonglong)uVar5 >> 0x20),0,0);
        if (iVar3 == 0) {
          return 0;
        }
        *(int *)(iVar2 + 0x20) = iVar3;
      }
    }
    if ((*(int *)(iVar2 + 0x24) != 0) && (local_c != local_10)) {
      uVar5 = FUN_005aacca(local_c,local_10);
      if ((int)uVar5 == 0) {
        iVar3 = FUN_005b1020(local_10,(int)((ulonglong)uVar5 >> 0x20),0,0);
        if (iVar3 == 0) {
          return 0;
        }
        *(int *)(iVar2 + 0x24) = iVar3;
      }
    }
    if (*(int *)(iVar2 + 0x10) == 0) {
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
    FUN_005ada44(iVar2);
    iVar3 = FUN_005ab14e(iVar2);
    if (iVar3 != 0) {
      iVar3 = FUN_005b0338(iVar2);
      if (iVar3 != 0) {
        return iVar3;
      }
      return iVar2;
    }
    return iVar2;
  }
  iVar3 = FUN_005ac0d1(local_14);
  if (iVar3 == 0) {
    uVar5 = FUN_005ab0d2(*(undefined4 *)(iVar2 + 0x20));
    if ((int)uVar5 == 0) {
      iVar3 = *(int *)(*(int *)((int)((ulonglong)uVar5 >> 0x20) + 0x10) + 0x10);
      if (((iVar3 == 3) || (iVar3 == 4)) && (iVar3 = FUN_005ac144(piVar1), iVar3 == 0)) {
        pcVar7 = "object assignments are not allowed inside functions";
        uVar6 = 0xbf9;
        goto LAB_005b1be3;
      }
      goto LAB_005b19e4;
    }
  }
  pcVar7 = "l-value specifies const object";
  uVar6 = 0xbd1;
LAB_005b1be3:
  FUN_005abc0a(local_8,param_3,uVar6,pcVar7);
  return 0;
}



// --- FUN_005b1bfc @ 005b1bfc (180 bytes) ---

undefined4 __thiscall FUN_005b1bfc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  iVar1 = FUN_00580b67(0x24);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00595f0c();
  }
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x10) = 1;
  iVar2 = *(int *)(param_1 + 0x18);
  if (param_2 == 0) {
    if (*(int *)(iVar2 + 0x20) == 0) goto LAB_005b1c8c;
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14);
    pcVar5 = "\'%s\': function must return a value";
    uVar4 = 0xc08;
  }
  else {
    if (*(int *)(iVar2 + 0x20) != 0) {
      uVar3 = FUN_005b17e3(0x15,*(undefined4 *)(iVar2 + 0x2c),param_2,1);
      *(undefined4 *)(iVar1 + 0x14) = uVar3;
      goto LAB_005b1c8c;
    }
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14);
    pcVar5 = "\'%s\': void functions cannot return a value";
    uVar4 = 0xc07;
  }
  FUN_005abc0a(param_1,param_1 + 0x20,uVar4,pcVar5,uVar3);
LAB_005b1c8c:
  iVar2 = FUN_00580b67(0x14);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_005956ec(iVar1,0,"Stmts");
  return uVar3;
}



// --- FUN_005b1cb0 @ 005b1cb0 (2759 bytes) ---

int __fastcall FUN_005b1cb0(int param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  
  do {
    iVar4 = FUN_00582d20((undefined4 *)(param_1 + 0x20));
    if (iVar4 < 0) {
      *(undefined4 *)(param_1 + 0x40) = 1;
      return -1;
    }
    switch(*(undefined4 *)(param_1 + 0x20)) {
    case 0:
      goto LAB_005b1cd9;
    case 1:
      cVar1 = *(char *)(param_1 + 0x29);
      if (cVar1 == '\0') {
        return (int)*(char *)(param_1 + 0x28);
      }
      if (*(char *)(param_1 + 0x2a) != '\0') {
        return 0x151;
      }
      if (cVar1 != '=') {
        cVar2 = *(char *)(param_1 + 0x28);
        if (cVar2 != cVar1) {
          return 0x151;
        }
        if (cVar2 == '&') {
          return 0x140;
        }
        if (cVar2 == '+') {
          return 0x13a;
        }
        if (cVar2 != '-') {
          if (cVar2 != '|') {
            return 0x151;
          }
          return 0x141;
        }
        return 0x13b;
      }
      cVar1 = *(char *)(param_1 + 0x28);
      if (cVar1 < '.') {
        if (cVar1 == '-') {
          return 0x146;
        }
        if (cVar1 == '!') {
          return 0x13f;
        }
        if (cVar1 == '%') {
          return 0x144;
        }
        if (cVar1 != '*') {
          if (cVar1 != '+') {
            return 0x151;
          }
          return 0x145;
        }
        return 0x142;
      }
      if (cVar1 == '/') {
        return 0x143;
      }
      if (cVar1 == '<') {
        return 0x13c;
      }
      if (cVar1 == '=') {
        return 0x13e;
      }
      if (cVar1 != '>') {
        return 0x151;
      }
      return 0x13d;
    case 2:
      return 0x147;
    case 3:
      return 0x148;
    case 4:
      return 0x149;
    case 5:
      return 0x14a;
    case 6:
      return 0x14b;
    case 7:
      return 0x14c;
    case 8:
      return 0x14d;
    case 9:
      pcVar3 = *(char **)(param_1 + 0x28);
      switch((int)*pcVar3) {
      case 0x61:
        iVar4 = 5;
        bVar8 = true;
        pcVar7 = pcVar3;
        pcVar6 = "auto";
        goto code_r0x005b1e47;
      case 0x62:
        iVar4 = 5;
        bVar8 = true;
        pcVar7 = pcVar3;
        pcVar6 = "bool";
        goto code_r0x005b1e79;
      case 99:
        iVar4 = 5;
        bVar8 = true;
        pcVar7 = pcVar3;
        pcVar6 = "case";
        goto code_r0x005b1eac;
      case 100:
        iVar4 = 8;
        bVar8 = true;
        pcVar7 = pcVar3;
        pcVar6 = "default";
        goto code_r0x005b1f82;
      case 0x65:
        iVar4 = 5;
        bVar8 = true;
        pcVar7 = pcVar3;
        pcVar6 = "else";
        goto code_r0x005b205e;
      case 0x66:
        iVar4 = 6;
        bVar8 = true;
        pcVar7 = pcVar3;
        pcVar6 = "false";
        goto code_r0x005b20be;
      case 0x67:
        pcVar7 = "goto";
        break;
      case 0x68:
        iVar4 = 5;
        bVar8 = true;
        pcVar7 = pcVar3;
        pcVar6 = "half";
        goto code_r0x005b2122;
      case 0x69:
        iVar4 = 3;
        bVar8 = true;
        pcVar7 = pcVar3;
        pcVar6 = "if";
        goto code_r0x005b2140;
      default:
        goto switchD_005b1e34_caseD_6a;
      case 0x6c:
        pcVar7 = "long";
        break;
      case 0x6d:
        iVar4 = 7;
        bVar8 = true;
        pcVar7 = pcVar3;
        pcVar6 = "matrix";
        goto code_r0x005b21d2;
      case 0x6e:
        iVar4 = 10;
        bVar8 = true;
        pcVar7 = pcVar3;
        pcVar6 = "namespace";
        goto code_r0x005b21f8;
      case 0x6f:
        iVar4 = 4;
        bVar8 = true;
        pcVar7 = pcVar3;
        pcVar6 = "out";
        goto code_r0x005b2218;
      case 0x70:
        iVar4 = 0xe;
        bVar8 = true;
        pcVar7 = pcVar3;
        pcVar6 = "pixelfragment";
        goto code_r0x005b223e;
      case 0x72:
        iVar4 = 9;
        bVar8 = true;
        pcVar7 = pcVar3;
        pcVar6 = "register";
        goto code_r0x005b22bb;
      case 0x73:
        iVar4 = 10;
        bVar8 = true;
        pcVar7 = pcVar3;
        pcVar6 = "sampler1D";
        goto code_r0x005b2321;
      case 0x74:
        iVar4 = 9;
        bVar8 = true;
        pcVar7 = pcVar3;
        pcVar6 = "template";
        goto code_r0x005b24c9;
      case 0x75:
        iVar4 = 8;
        bVar8 = true;
        pcVar7 = pcVar3;
        pcVar6 = "uniform";
        goto code_r0x005b25f0;
      case 0x76:
        iVar4 = 7;
        bVar8 = true;
        pcVar7 = pcVar3;
        pcVar6 = "vector";
        goto code_r0x005b2634;
      case 0x77:
        iVar4 = 6;
        bVar8 = true;
        pcVar7 = pcVar3;
        pcVar6 = "while";
        goto code_r0x005b26de;
      }
      iVar4 = 5;
      goto LAB_005b1e8e;
    case 10:
      return 0x14e;
    case 0xd:
      return -1;
    }
  } while( true );
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
    if (!bVar8) break;
code_r0x005b26de:
    if (iVar4 == 0) break;
  }
  if (bVar8) {
    return 0x139;
  }
  goto switchD_005b1e34_caseD_6a;
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
    if (!bVar8) break;
code_r0x005b2634:
    if (iVar4 == 0) break;
  }
  if (bVar8) {
    return 0x134;
  }
  iVar4 = 0xf;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "vertexfragment";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x135;
  }
  iVar4 = 8;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "virtual";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  iVar4 = 5;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "void";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x137;
  }
  iVar4 = 9;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "volatile";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x138;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    iVar4 = 0xd;
    bVar8 = true;
    pcVar7 = pcVar3;
    pcVar6 = "vertexshader";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar8 = *pcVar7 == *pcVar6;
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar8);
    if (bVar8) {
      return 0x136;
    }
  }
  goto switchD_005b1e34_caseD_6a;
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
    if (!bVar8) break;
code_r0x005b25f0:
    if (iVar4 == 0) break;
  }
  if (bVar8) {
    return 0x133;
  }
  iVar4 = 6;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "union";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  iVar4 = 9;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "unsigned";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  pcVar7 = "using";
  goto LAB_005b1e8c;
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
    if (!bVar8) break;
code_r0x005b24c9:
    if (iVar4 == 0) break;
  }
  if (bVar8) {
    return 0x151;
  }
  iVar4 = 10;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "texture1D";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x12d;
  }
  iVar4 = 10;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "texture2D";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x12e;
  }
  iVar4 = 10;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "texture3D";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x12f;
  }
  iVar4 = 0xc;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "textureCUBE";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x130;
  }
  iVar4 = 5;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "this";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  iVar4 = 6;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "throw";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  iVar4 = 5;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "true";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x131;
  }
  iVar4 = 4;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "try";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  iVar4 = 8;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "typedef";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x132;
  }
  iVar4 = 9;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "typename";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    iVar4 = 8;
    bVar8 = true;
    pcVar7 = pcVar3;
    pcVar6 = "texture";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar8 = *pcVar7 == *pcVar6;
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar8);
    if (bVar8) {
      return 300;
    }
  }
  goto switchD_005b1e34_caseD_6a;
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
    if (!bVar8) break;
code_r0x005b2321:
    if (iVar4 == 0) break;
  }
  if (bVar8) {
    return 0x120;
  }
  iVar4 = 10;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "sampler2D";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x121;
  }
  iVar4 = 10;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "sampler3D";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x122;
  }
  iVar4 = 0xc;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "samplerCUBE";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x123;
  }
  iVar4 = 0xe;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "sampler_state";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x124;
  }
  iVar4 = 7;
  bVar8 = true;
  iVar5 = iVar4;
  pcVar7 = pcVar3;
  pcVar6 = "shared";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x125;
  }
  iVar5 = 6;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "short";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  bVar8 = true;
  iVar5 = iVar4;
  pcVar7 = pcVar3;
  pcVar6 = "signed";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  bVar8 = true;
  iVar5 = iVar4;
  pcVar7 = pcVar3;
  pcVar6 = "sizeof";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  iVar5 = 0x11;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "stateblock_state";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x127;
  }
  bVar8 = true;
  iVar5 = iVar4;
  pcVar7 = pcVar3;
  pcVar6 = "static";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x128;
  }
  iVar5 = 0xc;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "static_cast";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  bVar8 = true;
  iVar5 = iVar4;
  pcVar7 = pcVar3;
  pcVar6 = "string";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x129;
  }
  bVar8 = true;
  iVar5 = iVar4;
  pcVar7 = pcVar3;
  pcVar6 = "struct";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x12a;
  }
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "switch";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    iVar4 = 8;
    bVar8 = true;
    pcVar7 = pcVar3;
    pcVar6 = "sampler";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar8 = *pcVar7 == *pcVar6;
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar8);
    if (bVar8) {
      return 0x11f;
    }
    iVar4 = 0xb;
    bVar8 = true;
    pcVar7 = pcVar3;
    pcVar6 = "stateblock";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar8 = *pcVar7 == *pcVar6;
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar8);
    if (bVar8) {
      return 0x126;
    }
  }
  goto switchD_005b1e34_caseD_6a;
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
    if (!bVar8) break;
code_r0x005b22bb:
    if (iVar4 == 0) break;
  }
  if (bVar8) {
    return 0x11c;
  }
  iVar4 = 0x11;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "reinterpret_cast";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  iVar4 = 10;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "row_major";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x11e;
  }
  iVar4 = 7;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "return";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x11d;
  }
  goto switchD_005b1e34_caseD_6a;
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
    if (!bVar8) break;
code_r0x005b223e:
    if (iVar4 == 0) break;
  }
  if (bVar8) {
    return 0x11a;
  }
  iVar4 = 8;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "private";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  iVar4 = 10;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "protected";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  iVar4 = 7;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "public";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    iVar4 = 0xc;
    bVar8 = true;
    pcVar7 = pcVar3;
    pcVar6 = "pixelshader";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar8 = *pcVar7 == *pcVar6;
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar8);
    if (bVar8) {
      return 0x11b;
    }
  }
  goto switchD_005b1e34_caseD_6a;
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
    if (!bVar8) break;
code_r0x005b2218:
    if (iVar4 == 0) break;
  }
  if (bVar8) {
    return 0x118;
  }
  pcVar7 = "operator";
  goto LAB_005b222b;
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
    if (!bVar8) break;
code_r0x005b21f8:
    if (iVar4 == 0) break;
  }
  if (bVar8) {
    return 0x151;
  }
  pcVar7 = "new";
  iVar4 = 4;
  goto LAB_005b1e8e;
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
    if (!bVar8) break;
code_r0x005b21d2:
    if (iVar4 == 0) break;
  }
  if (bVar8) {
    return 0x117;
  }
  pcVar7 = "mutable";
  iVar4 = 8;
  goto LAB_005b1e8e;
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
    if (!bVar8) break;
code_r0x005b2140:
    if (iVar4 == 0) break;
  }
  if (bVar8) {
    return 0x112;
  }
  iVar4 = 3;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "in";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x113;
  }
  iVar4 = 7;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "inline";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x114;
  }
  iVar4 = 6;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "inout";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x115;
  }
  iVar4 = 4;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "int";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x116;
  }
  goto switchD_005b1e34_caseD_6a;
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
    if (!bVar8) break;
code_r0x005b2122:
    if (iVar4 == 0) break;
  }
  if (bVar8) {
    return 0x111;
  }
  goto switchD_005b1e34_caseD_6a;
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
    if (!bVar8) break;
code_r0x005b20be:
    if (iVar4 == 0) break;
  }
  if (bVar8) {
    return 0x10e;
  }
  iVar4 = 6;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "float";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x10f;
  }
  iVar4 = 4;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "for";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x110;
  }
  pcVar7 = "friend";
  iVar4 = 7;
  goto LAB_005b1e8e;
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
    if (!bVar8) break;
code_r0x005b205e:
    if (iVar4 == 0) break;
  }
  if (bVar8) {
    return 0x10c;
  }
  iVar4 = 5;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "enum";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  iVar4 = 9;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "explicit";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  iVar4 = 7;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "extern";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x10d;
  }
  goto switchD_005b1e34_caseD_6a;
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
    if (!bVar8) break;
code_r0x005b1f82:
    if (iVar4 == 0) break;
  }
  if (bVar8) {
    return 0x151;
  }
  iVar4 = 7;
  bVar8 = true;
  iVar5 = iVar4;
  pcVar7 = pcVar3;
  pcVar6 = "delete";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  iVar5 = 8;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "discard";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x109;
  }
  iVar5 = 3;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "do";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x10b;
  }
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "double";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x10a;
  }
  iVar4 = 0xd;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "dynamic_cast";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  goto joined_r0x005b1ffb;
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
    if (!bVar8) break;
code_r0x005b1eac:
    if (iVar4 == 0) break;
  }
  if (bVar8) {
    return 0x151;
  }
  iVar4 = 6;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "catch";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  iVar4 = 5;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "char";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  iVar4 = 6;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "class";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  iVar4 = 0xd;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "column_major";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x104;
  }
  iVar4 = 8;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "compile";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x105;
  }
  iVar4 = 0x11;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "compile_fragment";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x106;
  }
  iVar4 = 6;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "const";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x107;
  }
  iVar4 = 0xb;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "const_cast";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x151;
  }
  pcVar7 = "continue";
LAB_005b222b:
  iVar4 = 9;
  goto LAB_005b1e8e;
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
    if (!bVar8) break;
code_r0x005b1e79:
    if (iVar4 == 0) break;
  }
  if (bVar8) {
    return 0x103;
  }
  pcVar7 = "break";
LAB_005b1e8c:
  iVar4 = 6;
LAB_005b1e8e:
  bVar8 = true;
  pcVar6 = pcVar3;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar6 == *pcVar7;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  } while (bVar8);
joined_r0x005b1ffb:
  if (bVar8) {
    return 0x151;
  }
  goto switchD_005b1e34_caseD_6a;
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
    if (!bVar8) break;
code_r0x005b1e47:
    if (iVar4 == 0) break;
  }
  if (bVar8) {
LAB_005b1cd9:
    return 0x151;
  }
  iVar4 = 0xd;
  bVar8 = true;
  pcVar7 = pcVar3;
  pcVar6 = "asm_fragment";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar7 == *pcVar6;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    return 0x102;
  }
switchD_005b1e34_caseD_6a:
  iVar4 = _tolower((int)*pcVar3);
  if (iVar4 == 0x61) {
    iVar4 = __stricmp(*(char **)(param_1 + 0x28),"asm");
    if (iVar4 == 0) {
      return 0x101;
    }
  }
  else if (iVar4 == 100) {
    iVar4 = __stricmp(*(char **)(param_1 + 0x28),"decl");
    if (iVar4 == 0) {
      return 0x108;
    }
  }
  else if (iVar4 == 0x70) {
    iVar4 = __stricmp(*(char **)(param_1 + 0x28),"pass");
    if (iVar4 == 0) {
      return 0x119;
    }
  }
  else if ((iVar4 == 0x74) &&
          (iVar4 = __stricmp(*(char **)(param_1 + 0x28),"technique"), iVar4 == 0)) {
    return 299;
  }
  iVar4 = FUN_005b04bc(0,param_1 + 0x20,0,0,*(undefined4 *)(param_1 + 0x10),0,0,0);
  return (iVar4 != 0) + 0x14f;
}



// --- FUN_005b280b @ 005b280b (2341 bytes) ---

int FUN_005b280b(int param_1,uint *param_2,uint param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int extraout_ECX;
  char *pcVar11;
  undefined8 uVar12;
  char *pcVar13;
  char *local_4c [4];
  char *local_3c;
  char *local_38;
  char *local_34 [4];
  char *local_24;
  char *local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_34[0] = "global variables";
  local_34[1] = "structure members";
  local_34[2] = "function parameters";
  local_34[3] = "local variables";
  local_24 = "loop control variables";
  local_20 = "annotation members";
  local_4c[0] = "initial value";
  local_4c[1] = "initializer";
  local_4c[2] = "default value";
  local_4c[3] = "initial value";
  local_3c = "initial value";
  local_38 = "value";
  local_1c = FUN_005aac9a();
  if (local_1c == 0) {
    return 0;
  }
  if (*(int *)(extraout_ECX + 0x10) == 0) {
    return 0;
  }
  if (param_1 == 0) {
    return 0;
  }
  local_18 = *(uint *)(local_1c + 0x18);
  iVar3 = FUN_00580b67(0x14);
  if (iVar3 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = FUN_005956ec(0,0,"Stmts");
  }
  if (local_10 == 0) {
    return 0;
  }
  iVar3 = FUN_00580b67(0x30);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00595ac0(1,0,0,0);
  }
  if (iVar3 == 0) {
    return 0;
  }
  *(int *)(local_10 + 8) = iVar3;
  local_c = iVar3;
  iVar4 = FUN_00580b67(0x40);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00595e1a();
  }
  if (iVar4 == 0) {
    return 0;
  }
  *(int *)(iVar3 + 0x18) = iVar4;
  if (param_3 != 0) {
    iVar5 = FUN_00595694(param_3);
    *(int *)(iVar3 + 0x1c) = iVar5;
    if (iVar5 == 0) {
      return 0;
    }
  }
  if (param_2 != (uint *)0x0) {
    iVar5 = FUN_00595694(param_2);
    *(int *)(iVar4 + 0x30) = iVar5;
    if (iVar5 == 0) {
      return 0;
    }
    do {
      iVar5 = *(int *)((int)param_2 + 8);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 4) == 3)) {
        iVar5 = FUN_00595694(iVar5);
        *(int *)(iVar4 + 0x2c) = iVar5;
        if (iVar5 == 0) {
          return 0;
        }
      }
      param_2 = *(uint **)((int)param_2 + 0xc);
    } while (param_2 != (uint *)0x0);
  }
  if ((param_4 != 0) && (*(int *)(param_4 + 4) != 0xd)) {
    uVar6 = FUN_005aef06();
    *(undefined4 *)(iVar4 + 0x24) = uVar6;
  }
  param_3 = 1;
  param_2 = (uint *)0x0;
  local_14 = 0;
  if (local_18 != 0) {
    iVar5 = FUN_00595694(local_18);
    *(int *)(iVar4 + 0x20) = iVar5;
    if (iVar5 == 0) {
      return 0;
    }
  }
  iVar5 = *(int *)(param_1 + 4);
  while (iVar5 != 3) {
    iVar3 = FUN_00580b67(0x18);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00595c0b();
    }
    if (iVar3 == 0) {
      return 0;
    }
    if (param_2 != (uint *)0x0) {
      local_14 = 0xc01;
    }
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar4 + 0x20);
    puVar1 = (uint *)(iVar3 + 0x14);
    puVar2 = puVar1;
    if (*(int *)(param_1 + 0xc) == 0) {
LAB_005b2a06:
      param_2 = puVar2;
      *puVar1 = 1;
    }
    else {
      iVar5 = FUN_005b0463();
      if (iVar5 < 0) {
        local_14 = 0xbf2;
        puVar2 = param_2;
        goto LAB_005b2a06;
      }
    }
    param_3 = *puVar1 * param_3;
    *(int *)(iVar4 + 0x20) = iVar3;
    param_1 = *(int *)(param_1 + 8);
    iVar3 = local_c;
    iVar5 = *(int *)(param_1 + 4);
  }
  iVar5 = FUN_00595694(param_1);
  *(int *)(iVar3 + 0x14) = iVar5;
  if (iVar5 == 0) {
    return 0;
  }
  iVar3 = *(int *)(*(int *)(local_8 + 0x10) + 0x10);
  iVar5 = param_1 + 0x10;
  if (local_14 == 0xbf2) {
    uVar6 = *(undefined4 *)(param_1 + 0x18);
    uVar12 = 0xc7fc2000000bf2;
LAB_005b311b:
    FUN_005abc0a(local_8,iVar5,uVar12,uVar6);
    return 0;
  }
  if (local_14 == 0xc01) {
    uVar6 = *(undefined4 *)(param_1 + 0x18);
    uVar12 = 0xc801bc00000c01;
    goto LAB_005b311b;
  }
  if (param_2 != (uint *)0x0) {
    if ((((iVar3 != 0) && (iVar3 != 3)) && (iVar3 != 4)) && (iVar3 != 5)) {
      pcVar11 = local_34[iVar3];
      uVar12 = CONCAT44(*(undefined4 *)(param_1 + 0x18),
                        "\'%s\': array dimensions of %s must be explicit");
      uVar6 = 0xc00;
      goto LAB_005b2a91;
    }
    iVar7 = FUN_005ac1bb(local_18);
    local_18 = iVar7 * param_3;
    if (iVar7 * param_3 == 0) {
      *param_2 = 0;
      param_3 = 0;
    }
    else {
      iVar7 = *(int *)(iVar4 + 0x24);
      if ((iVar7 == 0) || (*(int *)(iVar7 + 4) != 0xd)) {
        pcVar11 = local_4c[iVar3];
        uVar12 = CONCAT44(*(undefined4 *)(param_1 + 0x18),"\'%s\': implicit array missing %s");
        uVar6 = 0xc02;
LAB_005b2a91:
        FUN_005abc0a(local_8,iVar5,uVar6,uVar12,pcVar11);
        return 0;
      }
      uVar8 = FUN_005ac1bb(*(undefined4 *)(iVar7 + 0x10));
      if (uVar8 % local_18 != 0) {
        pcVar11 = local_4c[iVar3];
        uVar12 = CONCAT44(*(undefined4 *)(param_1 + 0x18),
                          "\'%s\': implicit array type does not match %s");
        uVar6 = 0xc03;
        goto LAB_005b2a91;
      }
      *param_2 = uVar8 / local_18;
      param_3 = (uVar8 / local_18) * param_3;
    }
  }
  if ((param_3 == 0) || (0x10000 < param_3)) {
    uVar6 = *(undefined4 *)(param_1 + 0x18);
    uVar12 = 0xc7fc8c00000bf3;
    goto LAB_005b311b;
  }
  iVar7 = FUN_005ac1bb(*(undefined4 *)(iVar4 + 0x20));
  *(int *)(iVar4 + 0x14) = iVar7;
  *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(*(int *)(local_8 + 0x10) + 0x10);
  if (*(int *)(*(int *)(local_8 + 0x10) + 0x10) == 1) {
    *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
  }
  else {
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(local_8 + 0x58);
    *(int *)(local_8 + 0x58) = *(int *)(local_8 + 0x58) + iVar7;
  }
  param_3 = *(uint *)(local_1c + 0x10);
  if (*(int *)(local_1c + 0x14) != 0) {
    FUN_005abc0a(local_8,iVar5,0xbdf,"\'%s\': %s cannot be target specific",
                 *(undefined4 *)(param_1 + 0x18),local_34[iVar3]);
  }
  if ((param_3 & 0x100) != 0) {
    FUN_005abc0a(local_8,iVar5,0xbef,"\'%s\': %s cannot be declared \'inline\'",
                 *(undefined4 *)(param_1 + 0x18),local_34[iVar3]);
  }
  if (iVar3 == 1) {
    iVar7 = FUN_005ac0d1(*(undefined4 *)(iVar4 + 0x20));
    if (iVar7 != 0) {
      FUN_005abc0a(local_8,iVar5,0xbdb,"\'%s\': %s cannot be declared \'const\'",
                   *(undefined4 *)(param_1 + 0x18),"structure members");
      goto LAB_005b2be8;
    }
LAB_005b2ccc:
    if ((((param_3 & 2) != 0) && (iVar3 != 3)) && (iVar3 != 4)) {
      FUN_005abc0a(local_8,iVar5,0xbbf,"\'%s\': %s cannot be declared \'static\'",
                   *(undefined4 *)(param_1 + 0x18),local_34[iVar3]);
      param_3 = param_3 & 0xfffffffd;
    }
    if ((param_3 & 0x40) != 0) {
      if (iVar3 != 2) {
        FUN_005abc0a(local_8,iVar5,0xbe7,"\'%s\': %s cannot be declared \'uniform\'",
                     *(undefined4 *)(param_1 + 0x18),local_34[iVar3]);
        param_3 = param_3 & 0xffffffbf;
      }
      if (((param_3 & 0x40) != 0) && ((param_3 & 0x20) != 0)) {
        FUN_005abc0a(local_8,iVar5,0xbf6,"\'%s\': %s cannot be declared \'uniform out\'",
                     *(undefined4 *)(param_1 + 0x18),local_34[iVar3]);
        param_3 = param_3 & 0xffffffbf;
      }
    }
    if ((param_3 & 1) != 0) {
      FUN_005abc0a(local_8,iVar5,0xbbe,"\'%s\': %s cannot be declared \'extern\'",
                   *(undefined4 *)(param_1 + 0x18),local_34[iVar3]);
      param_3 = param_3 & 0xfffffffe;
    }
    if ((param_3 & 8) != 0) {
      FUN_005abc0a(local_8,iVar5,0xbee,"\'%s\': %s cannot be declared \'shared\'",
                   *(undefined4 *)(param_1 + 0x18),local_34[iVar3]);
      param_3 = param_3 & 0xfffffff7;
    }
  }
  else {
LAB_005b2be8:
    if (iVar3 == 2) {
      if (((param_3 & 0x10) != 0) ||
         (iVar7 = FUN_005ac0d1(*(undefined4 *)(iVar4 + 0x20)), iVar7 == 0)) goto LAB_005b2ccc;
      FUN_005abc0a(local_8,iVar5,0xbe6,"\'%s\': output paramaters cannot be declared \'const\'",
                   *(undefined4 *)(param_1 + 0x18));
    }
    if (((iVar3 == 3) || (iVar3 == 4)) &&
       (iVar7 = FUN_005ac144(*(undefined4 *)(iVar4 + 0x20)), iVar7 == 0)) {
      FUN_005abc0a(local_8,iVar5,0xbde,"\'%s\': %s must be numeric",*(undefined4 *)(param_1 + 0x18),
                   local_34[iVar3]);
    }
    if (iVar3 != 0) goto LAB_005b2ccc;
    if ((param_3 & 2) == 0) {
LAB_005b2cc3:
      param_3 = param_3 | 0x41;
    }
    else {
      if ((param_3 & 1) != 0) {
        FUN_005abc0a(local_8,iVar5,0xbbf,"\'%s\': extern %s cannot be declared \'static\'",
                     *(undefined4 *)(param_1 + 0x18),"global variables");
        param_3 = param_3 & 0xfffffffd;
      }
      if ((param_3 & 2) == 0) goto LAB_005b2cc3;
      if ((param_3 & 0x40) != 0) {
        FUN_005abc0a(local_8,iVar5,0xbbf,"\'%s\': uniform %s cannot be declared \'static\'",
                     *(undefined4 *)(param_1 + 0x18),"global variables");
        param_3 = param_3 & 0xfffffffd;
      }
      if ((param_3 & 2) == 0) goto LAB_005b2cc3;
    }
  }
  if (((((param_3 & 4) != 0) && (iVar3 != 3)) && (iVar3 != 4)) && (iVar3 != 2)) {
    FUN_005abc0a(local_8,iVar5,0xbc0,"\'%s\': %s cannot be declared \'volatile\'",
                 *(undefined4 *)(param_1 + 0x18),local_34[iVar3]);
    param_3 = param_3 & 0xfffffffb;
  }
  if (iVar3 == 5) {
    FUN_005abfaf();
    param_3 = param_3 | 0x40;
  }
  local_18 = 0;
  *(uint *)(iVar4 + 0x1c) = param_3;
  if (param_4 == 0) {
    if ((((iVar3 == 0) || (iVar3 == 3)) || (iVar3 == 4)) && ((param_3 & 2) != 0)) {
      uVar6 = FUN_005aec84(5,0,0,iVar5);
      goto LAB_005b2e87;
    }
  }
  else {
    if (*(int *)(param_4 + 4) == 0xd) {
      uVar6 = 0;
      iVar7 = param_4;
    }
    else {
      iVar7 = *(int *)(iVar4 + 0x24);
      if (iVar7 == 0) {
        param_4 = 0;
      }
      else {
        param_4 = *(undefined4 *)(iVar7 + 0x10);
      }
      iVar9 = FUN_005ac1bb(param_4);
      uVar6 = 1;
      if (*(int *)(iVar4 + 0x14) != iVar9) {
        FUN_005ae7a5(iVar5,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(iVar4 + 0x20),param_4,1);
        *(undefined4 *)(iVar4 + 0x24) = 0;
        goto LAB_005b2e8a;
      }
    }
    uVar6 = FUN_005b1020(*(undefined4 *)(iVar4 + 0x20),iVar7,uVar6);
LAB_005b2e87:
    *(undefined4 *)(iVar4 + 0x24) = uVar6;
  }
LAB_005b2e8a:
  if (*(int *)(iVar4 + 0x24) == 0) {
    if (iVar3 == 0) {
      iVar7 = FUN_005ac0d1(*(undefined4 *)(iVar4 + 0x20));
      if (iVar7 == 0) goto LAB_005b3089;
      if ((param_3 & 2) == 0) goto LAB_005b3019;
    }
    else {
LAB_005b3019:
      if ((((iVar3 != 3) && (iVar3 != 4)) ||
          (iVar7 = FUN_005ac0d1(*(undefined4 *)(iVar4 + 0x20)), iVar7 == 0)) && (iVar3 != 5))
      goto LAB_005b3054;
    }
    FUN_005abc0a(local_8,iVar5,0xbc4,"\'%s\': missing %s",*(undefined4 *)(param_1 + 0x18),
                 local_4c[iVar3]);
LAB_005b3054:
    if ((((iVar3 == 0) || (iVar3 == 1)) || (iVar3 == 2)) || (*(int *)(iVar4 + 0x2c) == 0))
    goto LAB_005b3089;
    FUN_005abc0a(local_8,iVar5,0xbe3,"\'%s\': %s cannot have semantics",
                 *(undefined4 *)(param_1 + 0x18),local_34[iVar3]);
  }
  else {
    if (iVar3 == 1) {
      pcVar13 = "initializer";
      uVar12 = CONCAT44("structure members",*(undefined4 *)(param_1 + 0x18));
      pcVar11 = "\'%s\': %s cannot have %ss";
    }
    else {
      if ((iVar3 != 2) || (iVar7 = FUN_005ac144(*(undefined4 *)(iVar4 + 0x20)), iVar7 != 0)) {
        if (((param_3 & 0x10) == 0) && ((param_3 & 0x20) != 0)) {
          FUN_005abc0a(local_8,iVar5,0xbe5,"\'%s\': output only %s cannot have %ss",
                       *(undefined4 *)(param_1 + 0x18),local_34[iVar3],local_4c[iVar3]);
        }
        else if (((param_3 & 0x50) == 0) ||
                (iVar7 = FUN_005ab14e(*(undefined4 *)(iVar4 + 0x24)), iVar7 != 0)) {
          iVar7 = FUN_005ae46d(*(undefined4 *)(iVar4 + 0x20),
                               *(undefined4 *)(*(int *)(iVar4 + 0x24) + 0x10),0);
          if (iVar7 != 0) {
            if ((param_3 & 0x40) != 0) {
              uVar6 = FUN_005b0338(*(undefined4 *)(iVar4 + 0x24));
              *(undefined4 *)(iVar4 + 0x28) = uVar6;
            }
            if (((param_3 & 0x50) == 0) &&
               (iVar7 = FUN_005ac0d1(*(undefined4 *)(iVar4 + 0x20)), iVar7 != 0)) {
              uVar6 = FUN_005b0338(*(undefined4 *)(iVar4 + 0x24));
            }
            else {
              uVar6 = 0;
              if (((param_3 & 0x10) != 0) || ((param_3 & 0x40) == 0)) {
                uVar6 = *(undefined4 *)(iVar4 + 0x24);
                *(undefined4 *)(iVar4 + 0x24) = 0;
                uVar10 = FUN_005b0f19();
                local_18 = FUN_005b17e3(0x14,uVar10,uVar6,1);
                goto LAB_005b3054;
              }
            }
            *(undefined4 *)(iVar4 + 0x24) = uVar6;
            goto LAB_005b3054;
          }
          FUN_005ae7a5(iVar5,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(iVar4 + 0x20),
                       *(undefined4 *)(*(int *)(iVar4 + 0x24) + 0x10),0);
        }
        else {
          FUN_005abc0a(local_8,iVar5,0xbc3,"\'%s\': %s must be a literal expression",
                       *(undefined4 *)(param_1 + 0x18),local_4c[iVar3]);
        }
        *(undefined4 *)(iVar4 + 0x24) = 0;
        goto LAB_005b3054;
      }
      pcVar13 = "default value";
      uVar12 = CONCAT44("function parameters",*(undefined4 *)(param_1 + 0x18));
      pcVar11 = "\'%s\': non-numeric uniform %s cannot have %ss";
    }
    FUN_005abc0a(local_8,iVar5,0xbc1,pcVar11,uVar12,pcVar13);
  }
  *(undefined4 *)(iVar4 + 0x24) = 0;
LAB_005b3089:
  if (((*(int *)(local_c + 0x1c) != 0) && (iVar3 != 0)) && (iVar3 != 2)) {
    FUN_005abc0a(local_8,iVar5,0xbe0,"\'%s\': %s cannot have annotations",
                 *(undefined4 *)(param_1 + 0x18),local_34[iVar3]);
    *(undefined4 *)(local_c + 0x1c) = 0;
  }
  iVar3 = FUN_005abe65();
  if (iVar3 < 0) {
    return 0;
  }
  if (local_18 == 0) {
    return local_10;
  }
  iVar3 = FUN_005ab26c(local_18);
  *(int *)(local_10 + 0xc) = iVar3;
  if (iVar3 == 0) {
    return 0;
  }
  return local_10;
}



// --- FUN_005b3130 @ 005b3130 (897 bytes) ---

int __thiscall FUN_005b3130(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 local_5c [16];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_30;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = 0;
  iVar2 = FUN_005aac9a();
  local_1c = iVar2;
  FUN_00595e1a();
  if (iVar2 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  local_14 = *(int *)(iVar2 + 0x18);
  iVar5 = param_2 + 0x10;
  local_8 = iVar5;
  if ((*(byte *)(iVar2 + 0x10) & 0x40) != 0) {
    FUN_005abc0a(param_1,iVar5,0xbe7,"\'%s\': functions cannot be declared \'uniform\'",
                 *(undefined4 *)(param_2 + 0x18));
  }
  if ((*(byte *)(iVar2 + 0x10) & 1) != 0) {
    FUN_005abc0a(param_1,iVar5,0xbbe,"\'%s\': functions cannot be declared \'extern\'",
                 *(undefined4 *)(param_2 + 0x18));
  }
  iVar2 = FUN_005ac144(local_14);
  if (iVar2 == 0) {
    FUN_005abc0a(param_1,iVar5,0xbde,"\'%s\': function return value must be numeric",
                 *(undefined4 *)(param_2 + 0x18));
  }
  local_10 = 0;
  for (iVar2 = param_3; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
    iVar3 = *(int *)(iVar2 + 8);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 4) == 6)) {
      iVar1 = *(int *)(iVar2 + 0xc);
      if ((iVar1 == 0) || (*(int *)(*(int *)(iVar1 + 8) + 4) != 0xc)) {
        if (local_10 != 0) {
          FUN_005abc0a(param_1,iVar5,0xbe4,"\'%s\': missing default value for parameter \'%s\'",
                       *(undefined4 *)(param_2 + 0x18),
                       *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x18));
        }
      }
      else {
        local_10 = 1;
        iVar2 = iVar1;
      }
    }
  }
  iVar2 = FUN_00580b67(0x14);
  if (iVar2 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = FUN_005956ec(0,0,"Stmts");
  }
  if (local_10 == 0) {
    return 0;
  }
  iVar2 = FUN_00580b67(0x30);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00595ac0(2,0,0,0);
  }
  if (iVar2 == 0) {
    return 0;
  }
  *(int *)(local_10 + 8) = iVar2;
  local_c = iVar2;
  iVar5 = FUN_00595694(param_2);
  *(int *)(iVar2 + 0x14) = iVar5;
  if (iVar5 == 0) {
    return 0;
  }
  iVar5 = FUN_00580b67(0x40);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_00595d22();
  }
  if (iVar5 == 0) {
    return 0;
  }
  *(int *)(iVar2 + 0x18) = iVar5;
  *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(local_1c + 0x10);
  if (*(int *)(local_1c + 0x14) != 0) {
    iVar2 = FUN_00595694(*(int *)(local_1c + 0x14));
    *(int *)(iVar5 + 0x1c) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (local_14 != 0) {
    iVar2 = FUN_00595694(local_14);
    *(int *)(iVar5 + 0x20) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
  FUN_005abfaf(*(undefined4 *)(iVar5 + 0x20),1);
  if (param_4 != 0) {
    if (*(int *)(iVar5 + 0x20) == 0) {
      FUN_005abc0a(param_1,local_8,0xc04,"\'%s\': void function cannot have a semantic",
                   *(undefined4 *)(local_8 + 8));
      param_4 = 0;
    }
    if (param_4 != 0) {
      iVar2 = FUN_00595694(param_4);
      *(int *)(iVar5 + 0x34) = iVar2;
      if (iVar2 == 0) {
        return 0;
      }
      do {
        iVar2 = *(int *)(param_4 + 8);
        if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == 3)) {
          iVar2 = FUN_00595694(iVar2);
          *(int *)(iVar5 + 0x30) = iVar2;
          if (iVar2 == 0) {
            return 0;
          }
        }
        param_4 = *(int *)(param_4 + 0xc);
      } while (param_4 != 0);
    }
  }
  if ((param_3 != 0) && (*(int *)(param_3 + 8) != 0)) {
    iVar2 = FUN_00595694(param_3);
    *(int *)(iVar5 + 0x24) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar3 = FUN_005b04bc(2,local_8,*(undefined4 *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 0x24),
                       *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x20),10,&param_3,&local_18);
  iVar2 = param_3;
  if (-1 < iVar3) {
    if (iVar3 == 0) {
      iVar3 = FUN_005aacca(*(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(param_3 + 0x20));
      if (iVar3 == 0) {
        uVar4 = *(undefined4 *)(local_8 + 8);
        pcVar7 = "\'%s\': function return value differs from prototype";
        uVar6 = 0xbfc;
        goto LAB_005b33bd;
      }
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
      *(undefined4 *)(local_c + 0x24) = *(undefined4 *)(*(int *)(local_18 + 8) + 0x18);
    }
    else {
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(param_1 + 0x58);
      iVar3 = FUN_005ac1bb(*(undefined4 *)(iVar5 + 0x20));
      *(int *)(iVar5 + 0x14) = iVar3;
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + iVar3;
    }
    local_4c = *(undefined4 *)(iVar5 + 0x10);
    local_48 = *(undefined4 *)(iVar5 + 0x14);
    local_40 = 0;
    local_44 = 3;
    local_3c = FUN_00595694(*(undefined4 *)(iVar5 + 0x20));
    local_30 = FUN_00595694(param_4);
    FUN_005abfaf(local_3c,0);
    uVar4 = FUN_005b0f19(param_2,local_5c);
    *(undefined4 *)(iVar5 + 0x2c) = uVar4;
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + 0x20);
      iVar3 = FUN_005abe65(local_c,0);
      *(int *)(param_1 + 0x10) = iVar2;
      if (iVar3 < 0) {
        return 0;
      }
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14) = *(undefined4 *)(local_8 + 8);
    *(int *)(param_1 + 0x18) = iVar5;
    return local_10;
  }
  uVar4 = *(undefined4 *)(local_8 + 8);
  pcVar7 = "redefinition of \'%s\'";
  uVar6 = 0xbbb;
LAB_005b33bd:
  FUN_005abc0a(param_1,local_8,uVar6,pcVar7,uVar4);
  return 0;
}



// --- FUN_005b34b1 @ 005b34b1 (1048 bytes) ---

int __thiscall FUN_005b34b1(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  bool bVar8;
  char *pcVar9;
  undefined4 uVar10;
  int local_30;
  int local_2c;
  int local_28;
  int *local_24;
  int *local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = 0;
  local_1c = 0;
  local_18 = 0;
  local_2c = 0;
  local_30 = 0;
  if ((param_2 == 0) || (*(int *)(param_2 + 4) != 3)) {
    return 0;
  }
  iVar6 = param_2 + 0x10;
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x1c);
  }
  uVar5 = 6;
  if (param_4 != 0) {
    uVar5 = 0x16;
  }
  local_c = iVar6;
  local_8 = param_1;
  iVar4 = FUN_005b04bc(2,iVar6,uVar3,param_3,*(undefined4 *)(param_1 + 0x10),uVar5,&local_14,
                       &local_18);
  bVar8 = iVar4 == 0;
  if (iVar4 < 0) {
    return 0;
  }
  if (param_4 == 0) {
    if (bVar8) goto LAB_005b35d9;
    iVar4 = FUN_005adbdf(iVar6,param_3,&local_1c,&local_18);
    if (iVar4 < 0) {
      return 0;
    }
    if (iVar4 == 0) {
      bVar8 = true;
      goto LAB_005b355a;
    }
LAB_005b355e:
    iVar4 = FUN_005b04bc(2,iVar6,0,0,*(undefined4 *)(local_8 + 0x10),2,&local_14,&local_18);
    if (iVar4 < 0) {
      return 0;
    }
    if (iVar4 == 0) {
      bVar8 = true;
    }
  }
  else {
LAB_005b355a:
    if (!bVar8) goto LAB_005b355e;
  }
  if (param_4 == 0) {
    if (!bVar8) {
      iVar4 = FUN_005adbdf(iVar6,0,&local_1c,&local_18);
      if (iVar4 < 0) {
        return 0;
      }
      if (iVar4 != 0) goto LAB_005b35b1;
      bVar8 = true;
      goto LAB_005b35ad;
    }
  }
  else {
LAB_005b35ad:
    if (!bVar8) {
LAB_005b35b1:
      FUN_005abc0a(local_8,iVar6,0xbbc,"undeclared identifier \'%s\'",
                   *(undefined4 *)(param_2 + 0x18));
      return 0;
    }
  }
  if (local_1c != 0) {
    local_14 = local_1c;
  }
LAB_005b35d9:
  local_20 = &local_2c;
  local_24 = &local_30;
  iVar4 = param_3;
  for (local_10 = *(int *)(local_14 + 0x24); local_10 != 0; local_10 = *(int *)(local_10 + 0xc)) {
    iVar1 = *(int *)(local_10 + 8);
    iVar2 = *(int *)(local_10 + 0xc);
    bVar8 = false;
    if ((iVar2 != 0) && (iVar6 = local_c, *(int *)(*(int *)(iVar2 + 8) + 4) == 0xc)) {
      bVar8 = true;
      local_10 = iVar2;
    }
    if ((param_4 == 0) || ((*(byte *)(*(int *)(iVar1 + 0x18) + 0x1c) & 0x40) != 0)) {
      if (iVar4 == 0) {
        if (!bVar8) goto LAB_005b378d;
      }
      else {
        local_28 = *(int *)(iVar1 + 0x18);
        uVar3 = *(undefined4 *)(local_28 + 0x20);
        if (*(int *)(iVar4 + 8) == 0) {
          param_2 = 0;
        }
        else {
          param_2 = *(undefined4 *)(*(int *)(iVar4 + 8) + 0x10);
        }
        iVar6 = FUN_00580b67(0x14);
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = FUN_005956ec(0,0,"Inputs");
        }
        *local_20 = iVar6;
        if (iVar6 == 0) {
          return 0;
        }
        iVar6 = FUN_00580b67(0x14);
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = FUN_005956ec(0,0,"Outputs");
        }
        *local_24 = iVar6;
        if (iVar6 == 0) {
          return 0;
        }
        if ((*(byte *)(local_28 + 0x1c) & 0x10) != 0) {
          iVar6 = FUN_005ae46d(uVar3,param_2,0);
          uVar5 = uVar3;
          uVar10 = param_2;
          if (iVar6 == 0) goto LAB_005b37c2;
          uVar5 = FUN_005b1020(uVar3,*(undefined4 *)(iVar4 + 8),0,0);
          *(undefined4 *)(*local_20 + 8) = uVar5;
        }
        if ((*(byte *)(local_28 + 0x1c) & 0x20) != 0) {
          iVar6 = FUN_005ac0d1(param_2);
          uVar5 = param_2;
          uVar10 = uVar3;
          if ((iVar6 != 0) || (iVar6 = FUN_005ae46d(param_2,uVar3,0), iVar6 == 0)) {
LAB_005b37c2:
            FUN_005ae7a5(local_c,*(undefined4 *)(local_c + 8),uVar5,uVar10,0);
            return 0;
          }
          iVar6 = FUN_005b0f19(*(undefined4 *)(iVar1 + 0x14),local_28);
          if (iVar6 == 0) {
            return 0;
          }
          iVar6 = FUN_005b1020(param_2,iVar6,0,0);
          if (iVar6 == 0) {
            return 0;
          }
          iVar6 = FUN_005b17e3(0x15,*(undefined4 *)(iVar4 + 8),iVar6,1);
          if (iVar6 == 0) {
            return 0;
          }
          *(int *)(*local_24 + 8) = iVar6;
        }
        iVar4 = *(int *)(iVar4 + 0xc);
        local_20 = (int *)(*local_20 + 0xc);
        local_24 = (int *)(*local_24 + 0xc);
        iVar6 = local_c;
      }
    }
  }
  if (iVar4 == 0) {
LAB_005b378d:
    if (local_10 == 0) {
      iVar4 = FUN_00580b67(0x50);
      if (iVar4 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_00595fcf(0,(local_1c != 0) + '\x19',0,0,1,iVar6);
      }
      if (iVar6 == 0) {
        return 0;
      }
      if (*(int *)(local_14 + 0x20) != 0) {
        iVar4 = (**(code **)(**(int **)(local_14 + 0x20) + 4))();
        *(int *)(iVar6 + 0x10) = iVar4;
        if (iVar4 == 0) {
          return 0;
        }
      }
      *(undefined4 *)(iVar6 + 0x20) = local_18;
      iVar4 = FUN_00580b67(0x14);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_005956ec(0,0,"Parameters");
      }
      *(int *)(iVar6 + 0x24) = iVar4;
      if (iVar4 == 0) {
        return 0;
      }
      *(int *)(iVar4 + 8) = local_2c;
      *(int *)(*(int *)(iVar6 + 0x24) + 0xc) = local_30;
      FUN_005ada44(iVar6);
      iVar4 = FUN_005ab14e(iVar6);
      if (iVar4 == 0) {
        return iVar6;
      }
      iVar4 = FUN_005b0338(iVar6);
      if (iVar4 != 0) {
        return iVar4;
      }
      return iVar6;
    }
  }
  iVar4 = 0;
  for (; param_3 != 0; param_3 = *(int *)(param_3 + 0xc)) {
    iVar4 = iVar4 + 1;
  }
  puVar7 = &DAT_00c765b8;
  if (local_1c == 0) {
    if (iVar4 == 1) {
      puVar7 = &DAT_00c4f132;
    }
    uVar3 = *(undefined4 *)(iVar6 + 8);
    pcVar9 = "\'%s\': function does not take %u parameter%s";
  }
  else {
    if (iVar4 == 1) {
      puVar7 = &DAT_00c4f132;
    }
    uVar3 = *(undefined4 *)(iVar6 + 8);
    pcVar9 = "\'%s\': intrinsic function does not take %u parameter%s";
  }
  FUN_005abc0a(local_8,iVar6,0xbc5,pcVar9,uVar3,iVar4,puVar7);
  return 0;
}



// --- FUN_005b38c9 @ 005b38c9 (456 bytes) ---

int FUN_005b38c9(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 local_1c [4];
  uint local_18;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar2 = param_1 + 0x10;
    local_10 = iVar2;
    iVar1 = FUN_00539130(*(undefined4 *)(param_1 + 0x18),2,local_1c);
    if (iVar1 < 0) {
      FUN_005abc0a(local_c,iVar2,0xbe1,"unsupported compiler target \'%s\'",
                   *(undefined4 *)(param_1 + 0x18));
    }
    else {
      if ((local_18 & 0xffff0000) == 0xfffe0000) {
        param_4 = (uint)(param_4 != 0) * 2 + 0x1a;
      }
      else if ((local_18 & 0xffff0000) == 0xffff0000) {
        param_4 = (uint)(param_4 != 0) * 2 + 0x19;
      }
      iVar1 = FUN_00580b67(0x50);
      if (iVar1 == 0) {
        local_8 = 0;
      }
      else {
        local_8 = FUN_00595fcf(0,0x1b,0,0,1,iVar2);
      }
      iVar2 = local_8;
      if (local_8 != 0) {
        iVar1 = FUN_00580b67(0x24);
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_00595ca5(3,param_4,1,1,0x200);
        }
        *(int *)(iVar2 + 0x10) = iVar1;
        if (iVar1 != 0) {
          iVar1 = FUN_00595694(param_1);
          *(int *)(iVar2 + 0x20) = iVar1;
          if (iVar1 != 0) {
            iVar1 = FUN_005b34b1(param_2,param_3,1);
            *(int *)(iVar2 + 0x24) = iVar1;
            if (iVar1 != 0) {
              iVar2 = FUN_00580b67(0x50);
              if (iVar2 == 0) {
                iVar2 = 0;
              }
              else {
                iVar2 = FUN_00595fcf(0,0,0,0,1,local_10);
              }
              if (iVar2 != 0) {
                iVar1 = FUN_00580b67(0x24);
                if (iVar1 == 0) {
                  iVar1 = 0;
                }
                else {
                  iVar1 = FUN_00595ca5(3,param_4,1,1,0x200);
                }
                *(int *)(iVar2 + 0x10) = iVar1;
                if (iVar1 != 0) {
                  iVar1 = FUN_00580b67(0x14);
                  if (iVar1 == 0) {
                    iVar1 = 0;
                  }
                  else {
                    iVar1 = FUN_005956ec(0,0,"Value");
                  }
                  *(int *)(iVar2 + 0x20) = iVar1;
                  if (iVar1 != 0) {
                    iVar1 = FUN_00580b67(0x40);
                    if (iVar1 == 0) {
                      iVar1 = 0;
                    }
                    else {
                      iVar1 = FUN_00596151(4,local_8,local_10);
                    }
                    *(int *)(*(int *)(iVar2 + 0x20) + 8) = iVar1;
                    if (iVar1 != 0) {
                      FUN_005ada44(iVar2);
                      return iVar2;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}



// --- FUN_005b3a91 @ 005b3a91 (3781 bytes) ---

void __thiscall FUN_005b3a91(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  longlong lVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined1 *local_64 [4];
  undefined4 local_54;
  undefined1 local_24 [28];
  undefined1 *local_8;
  
  puVar7 = (undefined1 *)0x0;
  local_8 = (undefined1 *)0x0;
  if (*(int *)(param_1 + 0x44) != 0) {
    return;
  }
  while (param_3 != 0) {
    iVar6 = *(int *)(param_1 + 8);
    param_3 = param_3 + -1;
    if (iVar6 == 0) {
      pcVar13 = "internal error: stack underflow";
      goto LAB_005b4946;
    }
    local_64[param_3] = *(undefined1 **)(iVar6 + 8);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar6 + 0xc);
    *(undefined4 *)(iVar6 + 8) = 0;
    *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(int *)(param_1 + 0xc) = iVar6;
  }
  switch(param_2) {
  case 0:
    iVar6 = FUN_00580b67(0x20);
    if (iVar6 == 0) break;
    local_64[0] = (undefined1 *)0x0;
    uVar9 = 0;
    uVar12 = 0;
LAB_005b3b06:
    puVar7 = (undefined1 *)FUN_00595963(uVar12,uVar9,local_64[0]);
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 1:
    iVar6 = FUN_00580b67(0x20);
    if (iVar6 != 0) {
      uVar9 = *(undefined8 *)(param_1 + 0x54);
      uVar12 = *(undefined4 *)(param_1 + 0x50);
      goto LAB_005b3b06;
    }
    break;
  case 2:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0x12:
  case 0x14:
  case 0x21:
  case 0x24:
  case 0x25:
  case 0x28:
  case 0x2a:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x4e:
  case 0x51:
  case 0x56:
  case 0x59:
  case 0x5f:
  case 0x61:
  case 100:
  case 0x65:
  case 0x66:
  case 0x68:
  case 0x6b:
  case 0x6e:
  case 0x79:
  case 0x80:
  case 0x86:
  case 0x8c:
  case 0x93:
  case 0x97:
  case 0x9e:
  case 0xa7:
  case 0xa8:
  case 0xa9:
  case 0xaa:
  case 0xad:
  case 0xb5:
  case 0xb7:
  case 0xb9:
  case 0xbc:
  case 0xbd:
  case 0xbe:
  case 0xbf:
  case 0xc0:
  case 199:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xdb:
  case 0xe1:
  case 0xe3:
  case 0xe7:
  case 0xea:
  case 0xef:
  case 0xf2:
  case 0xf4:
  case 0xf6:
  case 0xfd:
  case 0x102:
  case 0x104:
  case 0x105:
  case 0x106:
  case 0x108:
  case 0x109:
  case 0x10b:
  case 0x10d:
  case 0x10f:
  case 0x111:
  case 0x118:
  case 0x119:
  case 0x121:
    puVar7 = local_64[0];
    goto LAB_005b3d57;
  case 3:
  case 0x52:
  case 0x62:
  case 0x6c:
  case 0x7a:
  case 0x8d:
  case 0x94:
  case 0x9f:
  case 0x107:
    goto LAB_005b3b48;
  case 4:
  case 0x2c:
  case 0x4a:
  case 0x58:
  case 0x5c:
  case 0x5e:
  case 0x67:
  case 0x74:
  case 0x75:
  case 0x78:
  case 0x88:
  case 0x8f:
  case 0x96:
  case 0x9a:
  case 0xa0:
  case 0xb3:
  case 0xb6:
  case 0xb8:
  case 0xcc:
  case 0x101:
  case 0x117:
    goto switchD_005b3ae6_caseD_4;
  case 0xb:
  case 0x15:
  case 0x81:
    FUN_005ac044();
    puVar7 = local_64[0];
    goto LAB_005b3d57;
  case 0xc:
    iVar6 = FUN_00580b67(0x1c);
    if (iVar6 == 0) break;
    lVar8 = 2;
LAB_005b3b76:
    puVar7 = (undefined1 *)FUN_00595b96(lVar8,0);
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0xd:
    iVar6 = FUN_00580b67(0x1c);
    if (iVar6 != 0) {
      lVar8 = 0x40;
      goto LAB_005b3b76;
    }
    break;
  case 0xe:
    iVar6 = FUN_00580b67(0x1c);
    if (iVar6 != 0) {
      lVar8 = 1;
      goto LAB_005b3b76;
    }
    break;
  case 0xf:
    iVar6 = FUN_00580b67(0x1c);
    if (iVar6 != 0) {
      lVar8 = 4;
      goto LAB_005b3b76;
    }
    break;
  case 0x10:
    iVar6 = FUN_00580b67(0x1c);
    if (iVar6 != 0) {
      lVar8 = 0x100;
      goto LAB_005b3b76;
    }
    break;
  case 0x11:
    iVar6 = FUN_00580b67(0x1c);
    if (iVar6 != 0) {
      lVar8 = 8;
      goto LAB_005b3b76;
    }
    break;
  case 0x13:
    iVar6 = FUN_00580b67(0x1c);
    if (iVar6 != 0) {
      lVar8 = ZEXT48(local_64[0]) << 0x20;
      goto LAB_005b3b76;
    }
    break;
  case 0x16:
    iVar6 = FUN_00580b67(0x1c);
    if (iVar6 != 0) {
      lVar8 = 0x200;
      goto LAB_005b3b76;
    }
    break;
  case 0x17:
    iVar6 = FUN_00580b67(0x1c);
    if (iVar6 != 0) {
      lVar8 = 0x400;
      goto LAB_005b3b76;
    }
    break;
  case 0x18:
    iVar6 = FUN_00580b67(0x1c);
    if (iVar6 != 0) {
      lVar8 = 0x800;
      goto LAB_005b3b76;
    }
    break;
  case 0x19:
    iVar6 = FUN_00580b67(0x1c);
    if (iVar6 != 0) {
      uVar9 = 0;
      goto LAB_005b42ad;
    }
LAB_005b3c69:
    local_64[0] = (undefined1 *)0x0;
    goto LAB_005b3c6b;
  case 0x1a:
    *(undefined1 **)(local_64[0] + 0x18) = local_64[1];
    puVar7 = local_64[0];
    goto LAB_005b3c74;
  default:
    FUN_005abccd(param_1,0,0,"internal error: unhandled production");
    goto LAB_005b3d57;
  case 0x1d:
    FUN_00595b96(0,0,*(undefined4 *)(*(int *)(local_64[0] + 8) + 0x18));
    puVar7 = local_64[0];
    local_64[0] = local_24;
    goto LAB_005b3c74;
  case 0x1e:
    *(undefined4 *)(local_64[0] + 0x18) = *(undefined4 *)(*(int *)(local_64[1] + 8) + 0x18);
    FUN_005b02c0(local_64[0]);
    *(undefined4 *)(local_64[0] + 0x18) = 0;
    goto switchD_005b3ae6_caseD_4b;
  case 0x1f:
    puVar7 = (undefined1 *)FUN_005b0b79();
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0x20:
    uVar12 = FUN_005b0b79();
    FUN_005abd35(uVar12);
    goto LAB_005b3b48;
  case 0x22:
    iVar6 = FUN_00580b67(0x14);
    if (iVar6 == 0) break;
    pcVar13 = "TypeDefs";
LAB_005b3d10:
    local_64[1] = (undefined1 *)0x0;
LAB_005b3d11:
    puVar7 = (undefined1 *)FUN_005956ec(local_64[0],local_64[1],pcVar13);
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0x23:
    iVar6 = FUN_00580b67(0x14);
    if (iVar6 != 0) {
      pcVar13 = "TypeDefs";
      goto LAB_005b3d11;
    }
    break;
  case 0x26:
    FUN_005b04bc(0,local_64[0] + 0x10,0,0,*(undefined4 *)(param_1 + 0x10),1,&local_8,0);
    puVar7 = local_8;
    goto LAB_005b3d57;
  case 0x27:
    iVar6 = FUN_005b04bc(0,local_64[0] + 0x10,0,0,*(undefined4 *)(param_1 + 0x10),1,&local_8,0);
    puVar7 = local_8;
    if (((iVar6 == 0) && (local_8 != (undefined1 *)0x0)) && (*(int *)(local_8 + 4) != 1)) {
      FUN_005abc0a(param_1,local_64[0] + 0x10,0xbbd,"invalid use of \'%s\'",
                   *(undefined4 *)(local_64[0] + 0x18));
    }
    goto LAB_005b3d57;
  case 0x29:
    FUN_005ae3ba();
    puVar7 = local_64[1];
    goto LAB_005b3d57;
  case 0x2b:
    puVar7 = (undefined1 *)FUN_005b0ea0();
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0x30:
    FUN_005adba7();
    puVar7 = local_64[0];
    goto LAB_005b3d57;
  case 0x31:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 == 0) break;
    uVar12 = 0;
LAB_005b3e16:
    uVar9 = 0x100000001;
    uVar11 = 0;
LAB_005b3e17:
    puVar7 = (undefined1 *)FUN_00595ca5(uVar11,uVar12,uVar9,0);
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0x32:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 4;
      goto LAB_005b3e16;
    }
    break;
  case 0x33:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 10;
      goto LAB_005b3e16;
    }
    break;
  case 0x34:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 0xb;
      goto LAB_005b3e16;
    }
    break;
  case 0x35:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 0xc;
      goto LAB_005b3e16;
    }
    break;
  case 0x36:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar9 = 0x400000001;
      uVar12 = 0xb;
      uVar11 = 1;
      goto LAB_005b3e17;
    }
    break;
  case 0x37:
    puVar7 = (undefined1 *)FUN_005b0d71();
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0x38:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar9 = 0x400000004;
      uVar12 = 0xb;
      uVar11 = 2;
      goto LAB_005b3e17;
    }
    break;
  case 0x39:
    puVar7 = (undefined1 *)FUN_005b0df7(local_64[0],local_64[1],local_64[2]);
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0x3a:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 0xe;
LAB_005b4080:
      uVar9 = 0x100000001;
      uVar11 = 3;
      goto LAB_005b3e17;
    }
    break;
  case 0x3b:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 0xf;
      goto LAB_005b4080;
    }
    break;
  case 0x3c:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x10;
      goto LAB_005b4080;
    }
    break;
  case 0x3d:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x11;
      goto LAB_005b4080;
    }
    break;
  case 0x3e:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x12;
      goto LAB_005b4080;
    }
    break;
  case 0x3f:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x13;
      goto LAB_005b4080;
    }
    break;
  case 0x40:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x14;
      goto LAB_005b4080;
    }
    break;
  case 0x41:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x15;
      goto LAB_005b4080;
    }
    break;
  case 0x42:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x16;
      goto LAB_005b4080;
    }
    break;
  case 0x43:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x17;
      goto LAB_005b4080;
    }
    break;
  case 0x44:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x18;
      goto LAB_005b4080;
    }
    break;
  case 0x45:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x19;
      goto LAB_005b4080;
    }
    break;
  case 0x46:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x1a;
      goto LAB_005b4080;
    }
    break;
  case 0x47:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x1b;
      goto LAB_005b4080;
    }
    break;
  case 0x48:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x1c;
      goto LAB_005b4080;
    }
    break;
  case 0x49:
    iVar6 = FUN_00580b67(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x1d;
      goto LAB_005b4080;
    }
    break;
  case 0x4b:
  case 0x5d:
  case 0x76:
  case 0x89:
  case 0x90:
  case 0x9b:
    goto switchD_005b3ae6_caseD_4b;
  case 0x4c:
    goto LAB_005b408b;
  case 0x4d:
LAB_005b408b:
    puVar7 = (undefined1 *)FUN_005b0d29();
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0x4f:
    FUN_005ae3ba();
    goto switchD_005b3ae6_caseD_4b;
  case 0x50:
    goto LAB_005b40b8;
  case 0x53:
  case 99:
  case 0x8b:
  case 0x9d:
    goto switchD_005b3ae6_caseD_53;
  case 0x54:
  case 0x55:
    iVar6 = FUN_00580b67(0x14);
    if (iVar6 != 0) {
      pcVar13 = "Semantics";
      goto LAB_005b3d10;
    }
    break;
  case 0x57:
    puVar7 = (undefined1 *)FUN_005956ad();
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0x5a:
    iVar6 = FUN_00580b67(0x18);
    if (iVar6 == 0) break;
LAB_005b4110:
    puVar7 = (undefined1 *)FUN_00596356();
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0x5b:
    iVar6 = FUN_00580b67(0x18);
    if (iVar6 != 0) goto LAB_005b4110;
    break;
  case 0x60:
    goto LAB_005b40b8;
  case 0x69:
  case 0x7b:
    puVar7 = local_64[1];
    goto LAB_005b413b;
  case 0x6a:
    puVar7 = (undefined1 *)FUN_005956ad();
    goto LAB_005b413b;
  case 0x6d:
    puVar7 = (undefined1 *)FUN_005b280b(local_64[0],local_64[1],local_64[2],local_64[3]);
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0x6f:
    iVar6 = FUN_00580b67(0x14);
    if (iVar6 != 0) {
      pcVar13 = "VariableDim";
      goto LAB_005b3d10;
    }
    break;
  case 0x70:
    iVar6 = FUN_00580b67(0x14);
    if (iVar6 != 0) {
      pcVar13 = "VariableDim";
      goto LAB_005b3d11;
    }
    break;
  case 0x71:
    FUN_005abdce();
    *(undefined4 *)(param_1 + 0x18) = 0;
    puVar7 = local_64[0];
    goto LAB_005b3d57;
  case 0x72:
    if ((local_64[0] != (undefined1 *)0x0) && (iVar6 = *(int *)(local_64[0] + 8), iVar6 != 0)) {
      iVar1 = *(int *)(iVar6 + 0x18);
      *(undefined1 **)(iVar6 + 0x1c) = local_64[1];
      *(undefined1 **)(iVar1 + 0x28) = local_64[2];
      *(undefined4 *)(iVar1 + 0x3c) = 1;
      iVar1 = *(int *)(iVar6 + 0x14);
      for (iVar4 = *(int *)(param_1 + 0x10); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x20)) {
        for (iVar3 = FUN_005aab7d(); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xc)) {
          iVar2 = *(int *)(iVar3 + 8);
          if (((iVar2 != 0) && (*(int *)(iVar2 + 4) == 6)) &&
             (*(int *)(iVar2 + 0x24) == *(int *)(iVar6 + 0x24))) {
            if (*(int *)(*(int *)(*(int *)(iVar3 + 8) + 0x18) + 0x3c) != 0) {
              FUN_005abc0a(param_1,iVar1 + 0x10,0xbfd,"\'%s\' already has a body",
                           *(undefined4 *)(iVar1 + 0x18));
            }
            *(undefined4 *)(*(int *)(*(int *)(iVar3 + 8) + 0x18) + 0x3c) = 1;
            goto LAB_005b425c;
          }
        }
      }
    }
LAB_005b425c:
    FUN_005abdce();
    *(undefined4 *)(param_1 + 0x18) = 0;
    puVar7 = local_64[0];
    goto LAB_005b3d57;
  case 0x73:
    puVar7 = (undefined1 *)FUN_005b3130(local_64[1],local_64[2],local_64[3]);
    FUN_005abd35(puVar7);
LAB_005b413b:
    FUN_005ab6e8();
    goto LAB_005b3d57;
  case 0x77:
    goto LAB_005b40b8;
  case 0x7c:
    iVar6 = FUN_00580b67(0x1c);
    if (iVar6 == 0) goto LAB_005b3c69;
    uVar9 = 0x10;
LAB_005b42ad:
    local_64[0] = (undefined1 *)FUN_00595b96(uVar9,local_64[0]);
LAB_005b3c6b:
    FUN_005abd35(local_64[0]);
    puVar7 = local_64[0];
    goto LAB_005b3c74;
  case 0x7d:
    *(undefined1 **)(local_64[0] + 0x18) = local_64[1];
    puVar7 = local_64[0];
    if ((local_64[0][0x10] & 0x70) == 0) {
      *(uint *)(local_64[0] + 0x10) = *(uint *)(local_64[0] + 0x10) | 0x10;
    }
LAB_005b3c74:
    FUN_005b02c0(local_64[0]);
    goto LAB_005b3d57;
  case 0x82:
    iVar6 = FUN_00580b67(0x1c);
    if (iVar6 != 0) {
      lVar8 = 0x10;
      goto LAB_005b3b76;
    }
    break;
  case 0x83:
    iVar6 = FUN_00580b67(0x1c);
    if (iVar6 != 0) {
      lVar8 = 0x20;
      goto LAB_005b3b76;
    }
    break;
  case 0x84:
    iVar6 = FUN_00580b67(0x1c);
    if (iVar6 != 0) {
      lVar8 = 0x30;
      goto LAB_005b3b76;
    }
    break;
  case 0x85:
    iVar6 = FUN_00580b67(0x1c);
    if (iVar6 != 0) {
      lVar8 = 0x50;
      goto LAB_005b3b76;
    }
    break;
  case 0x87:
    iVar6 = FUN_00580b67(0x14);
    if (iVar6 == 0) {
      puVar7 = (undefined1 *)0x0;
    }
    else {
      puVar7 = (undefined1 *)FUN_005956ec(0,0,"Stmts");
    }
    iVar6 = FUN_005abd35(puVar7);
    if (iVar6 != 0) {
      iVar6 = FUN_00580b67(0x30);
      if (iVar6 == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = FUN_00595ac0(3,local_64[0],local_64[2],local_64[1]);
      }
      *(undefined4 *)(puVar7 + 8) = uVar12;
      FUN_005abd35(uVar12);
    }
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
    goto LAB_005b3d57;
  case 0x8a:
    FUN_005abd6a();
    goto switchD_005b3ae6_caseD_4;
  case 0x8e:
    iVar6 = FUN_00580b67(0x14);
    if (iVar6 == 0) {
      puVar7 = (undefined1 *)0x0;
    }
    else {
      puVar7 = (undefined1 *)FUN_005956ec(0,0,"Passes");
    }
    iVar6 = FUN_005abd35(puVar7);
    if (iVar6 == 0) goto LAB_005b3d57;
    iVar6 = FUN_00580b67(0x30);
    if (iVar6 == 0) {
LAB_005b445c:
      puVar5 = (undefined1 *)0x0;
    }
    else {
      puVar5 = (undefined1 *)FUN_00595ac0(4,local_64[0],local_64[2],local_64[1]);
    }
    goto LAB_005b445e;
  case 0x91:
    FUN_005abd6a();
    *(undefined4 *)(param_1 + 0x48) = 0;
switchD_005b3ae6_caseD_4:
    puVar7 = (undefined1 *)0x0;
    goto LAB_005b3d57;
  case 0x92:
    *(undefined4 *)(param_1 + 0x48) = 1;
switchD_005b3ae6_caseD_53:
    puVar7 = (undefined1 *)0x0;
LAB_005b40c8:
    FUN_005abdce();
    goto LAB_005b3d57;
  case 0x95:
    iVar6 = FUN_00580b67(0x14);
    if (iVar6 == 0) {
      puVar7 = (undefined1 *)0x0;
    }
    else {
      puVar7 = (undefined1 *)FUN_005956ec(0,0,"States");
    }
    iVar6 = FUN_005abd35(puVar7);
    if (iVar6 == 0) goto LAB_005b3d57;
    iVar6 = FUN_00580b67(0x1c);
    if (iVar6 == 0) goto LAB_005b445c;
    puVar5 = (undefined1 *)FUN_0059622f(local_64[0],local_64[1],local_64[3]);
LAB_005b445e:
    *(undefined1 **)(puVar7 + 8) = puVar5;
    goto LAB_005b3b15;
  case 0x98:
    *(undefined4 *)(param_1 + 0x48) = 1;
    goto LAB_005b3d57;
  case 0x99:
    *(undefined4 *)(param_1 + 0x48) = 0;
    goto LAB_005b3d57;
  case 0x9c:
    goto LAB_005b40b8;
  case 0xa1:
  case 0xb4:
    puVar7 = (undefined1 *)FUN_005ab26c(local_64[0]);
    goto LAB_005b3d57;
  case 0xa2:
    local_64[0] = (undefined1 *)0x0;
    goto LAB_005b4489;
  case 0xa3:
LAB_005b4489:
    puVar7 = (undefined1 *)FUN_005b1bfc(local_64[0]);
    goto LAB_005b3d57;
  case 0xa4:
    puVar7 = local_64[0];
    puVar5 = local_64[0];
    local_64[0] = local_64[1];
    goto LAB_005b44ce;
  case 0xa5:
    iVar6 = FUN_00580b67(0x14);
    if (iVar6 != 0) {
      pcVar13 = "Stmts";
      goto LAB_005b3d10;
    }
    break;
  case 0xa6:
    puVar7 = (undefined1 *)FUN_005ab2ce();
    goto LAB_005b3d57;
  case 0xab:
  case 0xae:
    puVar7 = (undefined1 *)0x0;
    puVar5 = local_64[1];
LAB_005b44ce:
    puVar7 = (undefined1 *)FUN_005ada8c(puVar7,local_64[0],puVar5);
    goto LAB_005b3d57;
  case 0xac:
  case 0xaf:
    puVar7 = (undefined1 *)FUN_005ada8c(local_64[1],local_64[2],local_64[3],local_54);
    goto LAB_005b40c8;
  case 0xb0:
    local_64[2] = (undefined1 *)0x0;
    goto LAB_005b44fa;
  case 0xb1:
LAB_005b44fa:
    puVar7 = (undefined1 *)FUN_005affca(local_64[0],local_64[1],local_64[2]);
    goto LAB_005b3d57;
  case 0xb2:
LAB_005b40b8:
    FUN_005abd6a();
    puVar7 = (undefined1 *)0x0;
    goto LAB_005b3d57;
  case 0xba:
    iVar6 = FUN_00580b67(0x14);
    if (iVar6 != 0) {
      pcVar13 = "DwordExpr";
      goto LAB_005b3d10;
    }
    break;
  case 0xbb:
    iVar6 = FUN_00580b67(0x14);
    if (iVar6 != 0) {
      pcVar13 = "DwordExpr";
      goto LAB_005b3d11;
    }
    break;
  case 0xc1:
    uVar9 = 0x3ff0000000000000;
    uVar12 = 1;
    goto LAB_005b4565;
  case 0xc2:
    uVar9 = 0;
    uVar12 = 0;
LAB_005b4565:
    puVar7 = (undefined1 *)FUN_005aec84(0,uVar12,uVar9,param_1 + 0x20);
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0xc3:
  case 0xc4:
    puVar7 = (undefined1 *)FUN_005aed9c(local_64[0]);
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0xc5:
    puVar7 = (undefined1 *)FUN_005aee20(local_64[0]);
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0xc6:
    puVar7 = (undefined1 *)FUN_005b0f19();
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 200:
  case 0xc9:
    uVar12 = 1;
    goto LAB_005b45b2;
  case 0xca:
    puVar7 = (undefined1 *)FUN_005b34b1(local_64[0],local_64[1],0);
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0xcb:
    puVar7 = (undefined1 *)FUN_005ac60f(local_64[0]);
    goto LAB_005b3d57;
  case 0xcd:
    local_64[0] = local_64[1];
    goto LAB_005b45ee;
  case 0xce:
  case 0xcf:
LAB_005b45ee:
    puVar7 = (undefined1 *)FUN_005af47f(local_64[0]);
    goto LAB_005b3d57;
  case 0xd0:
    uVar12 = 0;
    goto LAB_005b460e;
  case 0xd1:
    puVar7 = (undefined1 *)FUN_005af5b9(local_64[0]);
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0xd2:
    uVar12 = 1;
LAB_005b460e:
    puVar7 = (undefined1 *)FUN_005b38c9(local_64[0],local_64[1],local_64[2],uVar12);
    goto LAB_005b3d57;
  case 0xd3:
    puVar7 = (undefined1 *)FUN_005af693(local_64[0]);
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0xd7:
    puVar7 = (undefined1 *)FUN_005b15b9();
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0xd8:
    puVar7 = (undefined1 *)FUN_005aefee();
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0xd9:
    uVar11 = 1;
    uVar10 = ZEXT48(local_64[0]);
    uVar12 = 0x21;
    goto LAB_005b465e;
  case 0xda:
    uVar11 = 1;
    uVar10 = ZEXT48(local_64[0]);
    uVar12 = 0x22;
    goto LAB_005b465e;
  case 0xdc:
    uVar11 = 1;
    uVar10 = ZEXT48(local_64[0]);
    uVar12 = 2;
    goto LAB_005b465e;
  case 0xdd:
    uVar11 = 1;
    uVar10 = ZEXT48(local_64[0]);
    uVar12 = 3;
    goto LAB_005b465e;
  case 0xde:
    uVar11 = 1;
    uVar10 = ZEXT48(local_64[0]);
    uVar12 = 4;
    goto LAB_005b465e;
  case 0xdf:
    uVar11 = 1;
    uVar10 = ZEXT48(local_64[0]);
    uVar12 = 5;
    goto LAB_005b465e;
  case 0xe0:
    uVar11 = 1;
    uVar10 = ZEXT48(local_64[0]);
    uVar12 = 6;
    goto LAB_005b465e;
  case 0xe2:
    uVar12 = 0;
LAB_005b45b2:
    puVar7 = (undefined1 *)FUN_005b1020(local_64[0],local_64[1],uVar12,1);
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0xe4:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 7;
    goto LAB_005b465e;
  case 0xe5:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 8;
    goto LAB_005b465e;
  case 0xe6:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 9;
    goto LAB_005b465e;
  case 0xe8:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 10;
    goto LAB_005b465e;
  case 0xe9:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0xb;
    goto LAB_005b465e;
  case 0xeb:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0xc;
    goto LAB_005b465e;
  case 0xec:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0xd;
    goto LAB_005b465e;
  case 0xed:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0xe;
    goto LAB_005b465e;
  case 0xee:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0xf;
    goto LAB_005b465e;
  case 0xf0:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x10;
    goto LAB_005b465e;
  case 0xf1:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x11;
    goto LAB_005b465e;
  case 0xf3:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x12;
    goto LAB_005b465e;
  case 0xf5:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x13;
    goto LAB_005b465e;
  case 0xf7:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x15;
    goto LAB_005b465e;
  case 0xf8:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x1c;
    goto LAB_005b465e;
  case 0xf9:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x1d;
    goto LAB_005b465e;
  case 0xfa:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x1e;
    goto LAB_005b465e;
  case 0xfb:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x1f;
    goto LAB_005b465e;
  case 0xfc:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x20;
    goto LAB_005b465e;
  case 0xfe:
    puVar7 = (undefined1 *)FUN_005b1249(local_64[0],local_64[1],local_64[2]);
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0xff:
    iVar6 = FUN_00580b67(0x14);
    if (iVar6 != 0) {
      pcVar13 = "Arguments";
      goto LAB_005b3d10;
    }
    break;
  case 0x100:
    iVar6 = FUN_00580b67(0x14);
    if (iVar6 == 0) {
      puVar7 = (undefined1 *)0x0;
    }
    else {
      puVar7 = (undefined1 *)FUN_005956ec(local_64[1],0,"Arguments");
    }
    iVar6 = FUN_005abd35(puVar7);
    if (iVar6 == 0) goto LAB_005b3d57;
LAB_005b3b48:
    puVar7 = (undefined1 *)FUN_005956ad();
    goto LAB_005b3d57;
  case 0x103:
    iVar6 = FUN_00580b67(0x14);
    if (iVar6 != 0) {
      pcVar13 = "Value";
      goto LAB_005b3d10;
    }
    break;
  case 0x10a:
    if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(*(int *)(param_1 + 0x10) + 0x10) == 7)) {
      puVar7 = local_64[1];
      if (local_64[1] == (undefined1 *)0x0) {
        puVar7 = local_64[0];
      }
      FUN_005abc70(param_1,puVar7 + 0x30,0xc09,
                   "comma expression used where an initializer list may have been intended");
    }
    uVar11 = 0;
    uVar10 = CONCAT44(local_64[0],local_64[1]);
    uVar12 = 1;
LAB_005b465e:
    puVar7 = (undefined1 *)FUN_005b17e3(uVar12,uVar10,uVar11);
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0x10c:
    *(int *)(local_64[0] + 0x18) = -*(int *)(local_64[0] + 0x18);
    puVar7 = local_64[0];
    goto LAB_005b3d57;
  case 0x10e:
    *(double *)(local_64[0] + 0x18) = -*(double *)(local_64[0] + 0x18);
    puVar7 = local_64[0];
    goto LAB_005b3d57;
  case 0x110:
    puVar7 = (undefined1 *)FUN_005ab90a();
    goto LAB_005b3d57;
  case 0x112:
  case 0x113:
  case 0x114:
  case 0x11a:
  case 0x11b:
  case 0x11c:
  case 0x11d:
  case 0x11e:
  case 0x11f:
  case 0x120:
  case 0x123:
  case 0x124:
  case 0x125:
    iVar6 = FUN_00580b67(0x30);
    if (iVar6 == 0) break;
    puVar7 = (undefined1 *)FUN_005958f3(param_1 + 0x20);
    puVar5 = puVar7;
    goto LAB_005b3b15;
  case 0x115:
  case 0x116:
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(local_64[0] + 0x18);
    puVar7 = local_64[0];
    goto LAB_005b3d57;
  case 0x122:
    puVar7 = (undefined1 *)FUN_005aba09();
    goto LAB_005b3d57;
  case 0x126:
    puVar7 = (undefined1 *)FUN_005ab351();
    goto LAB_005b3d57;
  case 0x127:
    uVar12 = 0;
    goto LAB_005b48f9;
  case 0x128:
    uVar12 = 1;
LAB_005b48f9:
    puVar7 = (undefined1 *)FUN_005ab36c(uVar12);
    goto LAB_005b3d57;
  }
  puVar7 = (undefined1 *)0x0;
  puVar5 = puVar7;
LAB_005b3b15:
  FUN_005abd35(puVar5);
LAB_005b3d57:
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar6 = *(int *)(param_1 + 0xc);
    if (iVar6 == 0) {
      iVar6 = FUN_00580b67(0x14);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_005956ec(puVar7,*(undefined4 *)(param_1 + 8),"Stack");
      }
      if (iVar6 == 0) {
        pcVar13 = "internal error: out of memory";
LAB_005b4946:
        FUN_005abccd(param_1,0,0,pcVar13);
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
      *(undefined1 **)(iVar6 + 8) = puVar7;
      *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(param_1 + 8);
    }
    *(int *)(param_1 + 8) = iVar6;
  }
  return;
switchD_005b3ae6_caseD_4b:
  puVar7 = local_64[1];
  goto LAB_005b3d57;
}



// --- FUN_005b4dfa @ 005b4dfa (3691 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005b4dfa(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar4 = 0;
  _DAT_00d73e90 = 0;
  DAT_00d73e8c = 0;
  DAT_00d73e84 = &DAT_00d73a90;
  DAT_00d73e80 = (undefined4 *)&DAT_00d732c0;
  DAT_00d73a90 = 0;
LAB_005b4e35:
  DAT_00d73e88 = -1;
LAB_005b4e3a:
  iVar2 = (int)(short)(&DAT_00c77384)[iVar4];
  if (iVar2 == 0) {
    if ((DAT_00d73e88 < 0) && (DAT_00d73e88 = FUN_005b1cb0(), DAT_00d73e88 < 0)) {
      DAT_00d73e88 = 0;
    }
    if (((((short)(&DAT_00c77834)[iVar4] != 0) &&
         (iVar2 = (short)(&DAT_00c77834)[iVar4] + DAT_00d73e88, -1 < iVar2)) && (iVar2 < 0xd89)) &&
       (*(short *)(&DAT_00c79bc4 + iVar2 * 2) == DAT_00d73e88)) {
      if (&DAT_00d73e76 <= DAT_00d73e84) goto LAB_005b5c4c;
      iVar4 = (int)*(short *)(&DAT_00c780ac + iVar2 * 2);
      DAT_00d73e84 = DAT_00d73e84 + 1;
      *DAT_00d73e84 = *(short *)(&DAT_00c780ac + iVar2 * 2);
      DAT_00d73e80 = DAT_00d73e80 + 1;
      *DAT_00d73e80 = DAT_00d73e78;
      DAT_00d73e88 = -1;
      if (0 < DAT_00d73e8c) {
        DAT_00d73e8c = DAT_00d73e8c + -1;
      }
      goto LAB_005b4e3a;
    }
    if ((((short)(&DAT_00c77bfc)[iVar4] != 0) &&
        (iVar2 = (short)(&DAT_00c77bfc)[iVar4] + DAT_00d73e88, -1 < iVar2)) &&
       ((iVar2 < 0xd89 && (*(short *)(&DAT_00c79bc4 + iVar2 * 2) == DAT_00d73e88)))) {
      iVar2 = (int)*(short *)(&DAT_00c780ac + iVar2 * 2);
      goto LAB_005b4f1e;
    }
    if (DAT_00d73e8c == 0) {
      FUN_005abad9(DAT_00d73e98,"syntax error");
      _DAT_00d73e90 = _DAT_00d73e90 + 1;
    }
    if (2 < DAT_00d73e8c) goto LAB_005b5c40;
    DAT_00d73e8c = 3;
    while ((((short)(&DAT_00c77834)[*DAT_00d73e84] == 0 ||
            (iVar4 = (short)(&DAT_00c77834)[*DAT_00d73e84] + 0x100, iVar4 < 0)) ||
           ((0xd88 < iVar4 || (*(short *)(&DAT_00c79bc4 + iVar4 * 2) != 0x100))))) {
      if (DAT_00d73e84 < (short *)((int)&DAT_00d73a90 + 1)) {
        DAT_00d73e8c = 3;
        return 1;
      }
      DAT_00d73e84 = DAT_00d73e84 + -1;
      DAT_00d73e80 = DAT_00d73e80 + -1;
    }
    if ((short *)0xd73e75 < DAT_00d73e84) goto LAB_005b5c4c;
    sVar1 = *(short *)(&DAT_00c780ac + iVar4 * 2);
    DAT_00d73e84 = DAT_00d73e84 + 1;
    *DAT_00d73e84 = sVar1;
    uVar6 = DAT_00d73e78;
  }
  else {
LAB_005b4f1e:
    iVar4 = (int)*(short *)(&DAT_00c77134 + iVar2 * 2);
    DAT_00d73e7c = DAT_00d73e80[1 - iVar4];
    switch(iVar2) {
    case 1:
      uVar7 = 0;
      uVar6 = 0;
      break;
    case 2:
      uVar7 = 1;
      uVar6 = 1;
      break;
    case 3:
      uVar7 = 1;
      uVar6 = 2;
      break;
    case 4:
      uVar7 = 2;
      uVar6 = 3;
      break;
    case 5:
      uVar7 = 0;
      uVar6 = 4;
      break;
    case 6:
      uVar7 = 1;
      uVar6 = 5;
      break;
    case 7:
      uVar7 = 1;
      uVar6 = 6;
      break;
    case 8:
      uVar7 = 1;
      uVar6 = 7;
      break;
    case 9:
      uVar7 = 1;
      uVar6 = 8;
      break;
    case 10:
      uVar7 = 1;
      uVar6 = 9;
      break;
    case 0xb:
      uVar7 = 1;
      uVar6 = 10;
      break;
    case 0xc:
      uVar7 = 2;
      uVar6 = 0xb;
      break;
    case 0xd:
      uVar7 = 0;
      uVar6 = 0xc;
      break;
    case 0xe:
      uVar7 = 0;
      uVar6 = 0xd;
      break;
    case 0xf:
      uVar7 = 0;
      uVar6 = 0xe;
      break;
    case 0x10:
      uVar7 = 0;
      uVar6 = 0xf;
      break;
    case 0x11:
      uVar7 = 0;
      uVar6 = 0x10;
      break;
    case 0x12:
      uVar7 = 0;
      uVar6 = 0x11;
      break;
    case 0x13:
      uVar7 = 1;
      uVar6 = 0x12;
      break;
    case 0x14:
      uVar7 = 1;
      uVar6 = 0x13;
      break;
    case 0x15:
      uVar7 = 1;
      uVar6 = 0x14;
      break;
    case 0x16:
      uVar7 = 2;
      uVar6 = 0x15;
      break;
    case 0x17:
      uVar7 = 0;
      uVar6 = 0x16;
      break;
    case 0x18:
      uVar7 = 0;
      uVar6 = 0x17;
      break;
    case 0x19:
      uVar7 = 0;
      uVar6 = 0x18;
      break;
    case 0x1a:
      uVar7 = 1;
      uVar6 = 0x19;
      break;
    case 0x1b:
      uVar7 = 2;
      uVar6 = 0x1a;
      break;
    case 0x1c:
      uVar7 = 1;
      uVar6 = 0x1d;
      break;
    case 0x1d:
      uVar7 = 2;
      uVar6 = 0x1e;
      break;
    case 0x1e:
      uVar7 = 2;
      uVar6 = 0x1f;
      break;
    case 0x1f:
      uVar7 = 2;
      uVar6 = 0x20;
      break;
    case 0x20:
      uVar7 = 1;
      uVar6 = 0x21;
      break;
    case 0x21:
      uVar7 = 1;
      uVar6 = 0x22;
      break;
    case 0x22:
      uVar7 = 2;
      uVar6 = 0x23;
      break;
    case 0x23:
      uVar7 = 1;
      uVar6 = 0x24;
      break;
    case 0x24:
      uVar7 = 1;
      uVar6 = 0x25;
      break;
    case 0x25:
      uVar7 = 1;
      uVar6 = 0x26;
      break;
    case 0x26:
      uVar7 = 1;
      uVar6 = 0x27;
      break;
    case 0x27:
      uVar7 = 1;
      uVar6 = 0x28;
      break;
    case 0x28:
      uVar7 = 2;
      uVar6 = 0x29;
      break;
    case 0x29:
      uVar7 = 1;
      uVar6 = 0x2a;
      break;
    case 0x2a:
      uVar7 = 2;
      uVar6 = 0x2b;
      break;
    case 0x2b:
      uVar7 = 0;
      uVar6 = 0x2c;
      break;
    case 0x2c:
      uVar7 = 1;
      uVar6 = 0x2d;
      break;
    case 0x2d:
      uVar7 = 1;
      uVar6 = 0x2e;
      break;
    case 0x2e:
      uVar7 = 1;
      uVar6 = 0x2f;
      break;
    case 0x2f:
      uVar7 = 1;
      uVar6 = 0x30;
      break;
    case 0x30:
      uVar7 = 0;
      uVar6 = 0x31;
      break;
    case 0x31:
      uVar7 = 0;
      uVar6 = 0x32;
      break;
    case 0x32:
      uVar7 = 0;
      uVar6 = 0x33;
      break;
    case 0x33:
      uVar7 = 0;
      uVar6 = 0x34;
      break;
    case 0x34:
      uVar7 = 0;
      uVar6 = 0x35;
      break;
    case 0x35:
      uVar7 = 0;
      uVar6 = 0x36;
      break;
    case 0x36:
      uVar7 = 2;
      uVar6 = 0x37;
      break;
    case 0x37:
      uVar7 = 0;
      uVar6 = 0x38;
      break;
    case 0x38:
      uVar7 = 3;
      uVar6 = 0x39;
      break;
    case 0x39:
      uVar7 = 0;
      uVar6 = 0x3a;
      break;
    case 0x3a:
      uVar7 = 0;
      uVar6 = 0x3b;
      break;
    case 0x3b:
      uVar7 = 0;
      uVar6 = 0x3c;
      break;
    case 0x3c:
      uVar7 = 0;
      uVar6 = 0x3d;
      break;
    case 0x3d:
      uVar7 = 0;
      uVar6 = 0x3e;
      break;
    case 0x3e:
      uVar7 = 0;
      uVar6 = 0x3f;
      break;
    case 0x3f:
      uVar7 = 0;
      uVar6 = 0x40;
      break;
    case 0x40:
      uVar7 = 0;
      uVar6 = 0x41;
      break;
    case 0x41:
      uVar7 = 0;
      uVar6 = 0x42;
      break;
    case 0x42:
      uVar7 = 0;
      uVar6 = 0x43;
      break;
    case 0x43:
      uVar7 = 0;
      uVar6 = 0x44;
      break;
    case 0x44:
      uVar7 = 0;
      uVar6 = 0x45;
      break;
    case 0x45:
      uVar7 = 0;
      uVar6 = 0x46;
      break;
    case 0x46:
      uVar7 = 0;
      uVar6 = 0x47;
      break;
    case 0x47:
      uVar7 = 0;
      uVar6 = 0x48;
      break;
    case 0x48:
      uVar7 = 0;
      uVar6 = 0x49;
      break;
    case 0x49:
      uVar7 = 2;
      uVar6 = 0x4a;
      break;
    case 0x4a:
      uVar7 = 3;
      uVar6 = 0x4b;
      break;
    case 0x4b:
      uVar7 = 3;
      uVar6 = 0x4c;
      break;
    case 0x4c:
      uVar7 = 4;
      uVar6 = 0x4d;
      break;
    case 0x4d:
      uVar7 = 1;
      uVar6 = 0x4e;
      break;
    case 0x4e:
      uVar7 = 2;
      uVar6 = 0x4f;
      break;
    case 0x4f:
      uVar7 = 0;
      uVar6 = 0x50;
      break;
    case 0x50:
      uVar7 = 1;
      uVar6 = 0x51;
      break;
    case 0x51:
      uVar7 = 2;
      uVar6 = 0x52;
      break;
    case 0x52:
      uVar7 = 0;
      uVar6 = 0x53;
      break;
    case 0x53:
      uVar7 = 1;
      uVar6 = 0x54;
      break;
    case 0x54:
      uVar7 = 1;
      uVar6 = 0x55;
      break;
    case 0x55:
      uVar7 = 1;
      uVar6 = 0x56;
      break;
    case 0x56:
      uVar7 = 2;
      uVar6 = 0x57;
      break;
    case 0x57:
      uVar7 = 0;
      uVar6 = 0x58;
      break;
    case 0x58:
      uVar7 = 1;
      uVar6 = 0x59;
      break;
    case 0x59:
      uVar7 = 1;
      uVar6 = 0x5a;
      break;
    case 0x5a:
      uVar7 = 2;
      uVar6 = 0x5b;
      break;
    case 0x5b:
      uVar7 = 2;
      uVar6 = 0x5c;
      break;
    case 0x5c:
      uVar7 = 3;
      uVar6 = 0x5d;
      break;
    case 0x5d:
      uVar7 = 0;
      uVar6 = 0x5e;
      break;
    case 0x5e:
      uVar7 = 1;
      uVar6 = 0x5f;
      break;
    case 0x5f:
      uVar7 = 0;
      uVar6 = 0x60;
      break;
    case 0x60:
      uVar7 = 1;
      uVar6 = 0x61;
      break;
    case 0x61:
      uVar7 = 2;
      uVar6 = 0x62;
      break;
    case 0x62:
      uVar7 = 0;
      uVar6 = 99;
      break;
    case 99:
      uVar7 = 1;
      uVar6 = 100;
      break;
    case 100:
      uVar7 = 1;
      uVar6 = 0x65;
      break;
    case 0x65:
      uVar7 = 1;
      uVar6 = 0x66;
      break;
    case 0x66:
      uVar7 = 0;
      uVar6 = 0x67;
      break;
    case 0x67:
      uVar7 = 1;
      uVar6 = 0x68;
      break;
    case 0x68:
      uVar7 = 2;
      uVar6 = 0x69;
      break;
    case 0x69:
      uVar7 = 2;
      uVar6 = 0x6a;
      break;
    case 0x6a:
      uVar7 = 1;
      uVar6 = 0x6b;
      break;
    case 0x6b:
      uVar7 = 2;
      uVar6 = 0x6c;
      break;
    case 0x6c:
      uVar7 = 4;
      uVar6 = 0x6d;
      break;
    case 0x6d:
      uVar7 = 1;
      uVar6 = 0x6e;
      break;
    case 0x6e:
      uVar7 = 1;
      uVar6 = 0x6f;
      break;
    case 0x6f:
      uVar7 = 2;
      uVar6 = 0x70;
      break;
    case 0x70:
      uVar7 = 1;
      uVar6 = 0x71;
      break;
    case 0x71:
      uVar7 = 3;
      uVar6 = 0x72;
      break;
    case 0x72:
      uVar7 = 4;
      uVar6 = 0x73;
      break;
    case 0x73:
      uVar7 = 2;
      uVar6 = 0x74;
      break;
    case 0x74:
      uVar7 = 2;
      uVar6 = 0x75;
      break;
    case 0x75:
      uVar7 = 3;
      uVar6 = 0x76;
      break;
    case 0x76:
      uVar7 = 0;
      uVar6 = 0x77;
      break;
    case 0x77:
      uVar7 = 0;
      uVar6 = 0x78;
      break;
    case 0x78:
      uVar7 = 1;
      uVar6 = 0x79;
      break;
    case 0x79:
      uVar7 = 2;
      uVar6 = 0x7a;
      break;
    case 0x7a:
      uVar7 = 2;
      uVar6 = 0x7b;
      break;
    case 0x7b:
      uVar7 = 1;
      uVar6 = 0x7c;
      break;
    case 0x7c:
      uVar7 = 2;
      uVar6 = 0x7d;
      break;
    case 0x7d:
      uVar7 = 1;
      uVar6 = 0x80;
      break;
    case 0x7e:
      uVar7 = 2;
      uVar6 = 0x81;
      break;
    case 0x7f:
      uVar7 = 0;
      uVar6 = 0x82;
      break;
    case 0x80:
      uVar7 = 0;
      uVar6 = 0x83;
      break;
    case 0x81:
      uVar7 = 0;
      uVar6 = 0x84;
      break;
    case 0x82:
      uVar7 = 0;
      uVar6 = 0x85;
      break;
    case 0x83:
      uVar7 = 1;
      uVar6 = 0x86;
      break;
    case 0x84:
      uVar7 = 3;
      uVar6 = 0x87;
      break;
    case 0x85:
      uVar7 = 2;
      uVar6 = 0x88;
      break;
    case 0x86:
      uVar7 = 3;
      uVar6 = 0x89;
      break;
    case 0x87:
      uVar7 = 0;
      uVar6 = 0x8a;
      break;
    case 0x88:
      uVar7 = 0;
      uVar6 = 0x8b;
      break;
    case 0x89:
      uVar7 = 1;
      uVar6 = 0x8c;
      break;
    case 0x8a:
      uVar7 = 2;
      uVar6 = 0x8d;
      break;
    case 0x8b:
      uVar7 = 3;
      uVar6 = 0x8e;
      break;
    case 0x8c:
      uVar7 = 2;
      uVar6 = 0x8f;
      break;
    case 0x8d:
      uVar7 = 3;
      uVar6 = 0x90;
      break;
    case 0x8e:
      uVar7 = 0;
      uVar6 = 0x91;
      break;
    case 0x8f:
      uVar7 = 0;
      uVar6 = 0x92;
      break;
    case 0x90:
      uVar7 = 1;
      uVar6 = 0x93;
      break;
    case 0x91:
      uVar7 = 2;
      uVar6 = 0x94;
      break;
    case 0x92:
      uVar7 = 5;
      uVar6 = 0x95;
      break;
    case 0x93:
      uVar7 = 0;
      uVar6 = 0x96;
      break;
    case 0x94:
      uVar7 = 1;
      uVar6 = 0x97;
      break;
    case 0x95:
      uVar7 = 0;
      uVar6 = 0x98;
      break;
    case 0x96:
      uVar7 = 0;
      uVar6 = 0x99;
      break;
    case 0x97:
      uVar7 = 2;
      uVar6 = 0x9a;
      break;
    case 0x98:
      uVar7 = 3;
      uVar6 = 0x9b;
      break;
    case 0x99:
      uVar7 = 0;
      uVar6 = 0x9c;
      break;
    case 0x9a:
      uVar7 = 0;
      uVar6 = 0x9d;
      break;
    case 0x9b:
      uVar7 = 1;
      uVar6 = 0x9e;
      break;
    case 0x9c:
      uVar7 = 2;
      uVar6 = 0x9f;
      break;
    case 0x9d:
      uVar7 = 0;
      uVar6 = 0xa0;
      break;
    case 0x9e:
      uVar7 = 1;
      uVar6 = 0xa1;
      break;
    case 0x9f:
      uVar7 = 0;
      uVar6 = 0xa2;
      break;
    case 0xa0:
      uVar7 = 1;
      uVar6 = 0xa3;
      break;
    case 0xa1:
      uVar7 = 2;
      uVar6 = 0xa4;
      break;
    case 0xa2:
      uVar7 = 1;
      uVar6 = 0xa5;
      break;
    case 0xa3:
      uVar7 = 0;
      uVar6 = 0xa6;
      break;
    case 0xa4:
      uVar7 = 1;
      uVar6 = 0xa7;
      break;
    case 0xa5:
      uVar7 = 1;
      uVar6 = 0xa8;
      break;
    case 0xa6:
      uVar7 = 1;
      uVar6 = 0xa9;
      break;
    case 0xa7:
      uVar7 = 1;
      uVar6 = 0xaa;
      break;
    case 0xa8:
      uVar7 = 2;
      uVar6 = 0xab;
      break;
    case 0xa9:
      uVar7 = 5;
      uVar6 = 0xac;
      break;
    case 0xaa:
      uVar7 = 1;
      uVar6 = 0xad;
      break;
    case 0xab:
      uVar7 = 2;
      uVar6 = 0xae;
      break;
    case 0xac:
      uVar7 = 5;
      uVar6 = 0xaf;
      break;
    case 0xad:
      uVar7 = 2;
      uVar6 = 0xb0;
      break;
    case 0xae:
      uVar7 = 3;
      uVar6 = 0xb1;
      break;
    case 0xaf:
      uVar7 = 0;
      uVar6 = 0xb2;
      break;
    case 0xb0:
      uVar7 = 0;
      uVar6 = 0xb3;
      break;
    case 0xb1:
      uVar7 = 1;
      uVar6 = 0xb4;
      break;
    case 0xb2:
      uVar7 = 1;
      uVar6 = 0xb5;
      break;
    case 0xb3:
      uVar7 = 0;
      uVar6 = 0xb6;
      break;
    case 0xb4:
      uVar7 = 1;
      uVar6 = 0xb7;
      break;
    case 0xb5:
      uVar7 = 0;
      uVar6 = 0xb8;
      break;
    case 0xb6:
      uVar7 = 1;
      uVar6 = 0xb9;
      break;
    case 0xb7:
      uVar7 = 1;
      uVar6 = 0xba;
      break;
    case 0xb8:
      uVar7 = 2;
      uVar6 = 0xbb;
      break;
    case 0xb9:
      uVar7 = 1;
      uVar6 = 0xbc;
      break;
    case 0xba:
      uVar7 = 1;
      uVar6 = 0xbd;
      break;
    case 0xbb:
      uVar7 = 1;
      uVar6 = 0xbe;
      break;
    case 0xbc:
      uVar7 = 1;
      uVar6 = 0xbf;
      break;
    case 0xbd:
      uVar7 = 1;
      uVar6 = 0xc0;
      break;
    case 0xbe:
      uVar7 = 0;
      uVar6 = 0xc1;
      break;
    case 0xbf:
      uVar7 = 0;
      uVar6 = 0xc2;
      break;
    case 0xc0:
      uVar7 = 1;
      uVar6 = 0xc3;
      break;
    case 0xc1:
      uVar7 = 1;
      uVar6 = 0xc4;
      break;
    case 0xc2:
      uVar7 = 1;
      uVar6 = 0xc5;
      break;
    case 0xc3:
      uVar7 = 1;
      uVar6 = 0xc6;
      break;
    case 0xc4:
      uVar7 = 1;
      uVar6 = 199;
      break;
    case 0xc5:
      uVar7 = 2;
      uVar6 = 200;
      break;
    case 0xc6:
      uVar7 = 2;
      uVar6 = 0xc9;
      break;
    case 199:
      uVar7 = 2;
      uVar6 = 0xca;
      break;
    case 200:
      uVar7 = 1;
      uVar6 = 0xcb;
      break;
    case 0xc9:
      uVar7 = 1;
      uVar6 = 0xcc;
      break;
    case 0xca:
      uVar7 = 2;
      uVar6 = 0xcd;
      break;
    case 0xcb:
      uVar7 = 1;
      uVar6 = 0xce;
      break;
    case 0xcc:
      uVar7 = 1;
      uVar6 = 0xcf;
      break;
    case 0xcd:
      uVar7 = 3;
      uVar6 = 0xd0;
      break;
    case 0xce:
      uVar7 = 1;
      uVar6 = 0xd1;
      break;
    case 0xcf:
      uVar7 = 3;
      uVar6 = 0xd2;
      break;
    case 0xd0:
      uVar7 = 1;
      uVar6 = 0xd3;
      break;
    case 0xd1:
      uVar7 = 1;
      uVar6 = 0xd4;
      break;
    case 0xd2:
      uVar7 = 1;
      uVar6 = 0xd5;
      break;
    case 0xd3:
      uVar7 = 1;
      uVar6 = 0xd6;
      break;
    case 0xd4:
      uVar7 = 2;
      uVar6 = 0xd7;
      break;
    case 0xd5:
      uVar7 = 2;
      uVar6 = 0xd8;
      break;
    case 0xd6:
      uVar7 = 1;
      uVar6 = 0xd9;
      break;
    case 0xd7:
      uVar7 = 1;
      uVar6 = 0xda;
      break;
    case 0xd8:
      uVar7 = 1;
      uVar6 = 0xdb;
      break;
    case 0xd9:
      uVar7 = 1;
      uVar6 = 0xdc;
      break;
    case 0xda:
      uVar7 = 1;
      uVar6 = 0xdd;
      break;
    case 0xdb:
      uVar7 = 1;
      uVar6 = 0xde;
      break;
    case 0xdc:
      uVar7 = 1;
      uVar6 = 0xdf;
      break;
    case 0xdd:
      uVar7 = 1;
      uVar6 = 0xe0;
      break;
    case 0xde:
      uVar7 = 1;
      uVar6 = 0xe1;
      break;
    case 0xdf:
      uVar7 = 2;
      uVar6 = 0xe2;
      break;
    case 0xe0:
      uVar7 = 1;
      uVar6 = 0xe3;
      break;
    case 0xe1:
      uVar7 = 2;
      uVar6 = 0xe4;
      break;
    case 0xe2:
      uVar7 = 2;
      uVar6 = 0xe5;
      break;
    case 0xe3:
      uVar7 = 2;
      uVar6 = 0xe6;
      break;
    case 0xe4:
      uVar7 = 1;
      uVar6 = 0xe7;
      break;
    case 0xe5:
      uVar7 = 2;
      uVar6 = 0xe8;
      break;
    case 0xe6:
      uVar7 = 2;
      uVar6 = 0xe9;
      break;
    case 0xe7:
      uVar7 = 1;
      uVar6 = 0xea;
      break;
    case 0xe8:
      uVar7 = 2;
      uVar6 = 0xeb;
      break;
    case 0xe9:
      uVar7 = 2;
      uVar6 = 0xec;
      break;
    case 0xea:
      uVar7 = 2;
      uVar6 = 0xed;
      break;
    case 0xeb:
      uVar7 = 2;
      uVar6 = 0xee;
      break;
    case 0xec:
      uVar7 = 1;
      uVar6 = 0xef;
      break;
    case 0xed:
      uVar7 = 2;
      uVar6 = 0xf0;
      break;
    case 0xee:
      uVar7 = 2;
      uVar6 = 0xf1;
      break;
    case 0xef:
      uVar7 = 1;
      uVar6 = 0xf2;
      break;
    case 0xf0:
      uVar7 = 2;
      uVar6 = 0xf3;
      break;
    case 0xf1:
      uVar7 = 1;
      uVar6 = 0xf4;
      break;
    case 0xf2:
      uVar7 = 2;
      uVar6 = 0xf5;
      break;
    case 0xf3:
      uVar7 = 1;
      uVar6 = 0xfd;
      break;
    case 0xf4:
      uVar7 = 3;
      uVar6 = 0xfe;
      break;
    case 0xf5:
      uVar7 = 1;
      uVar6 = 0xf6;
      break;
    case 0xf6:
      uVar7 = 2;
      uVar6 = 0xf7;
      break;
    case 0xf7:
      uVar7 = 2;
      uVar6 = 0xf8;
      break;
    case 0xf8:
      uVar7 = 2;
      uVar6 = 0xf9;
      break;
    case 0xf9:
      uVar7 = 2;
      uVar6 = 0xfa;
      break;
    case 0xfa:
      uVar7 = 2;
      uVar6 = 0xfb;
      break;
    case 0xfb:
      uVar7 = 2;
      uVar6 = 0xfc;
      break;
    case 0xfc:
      uVar7 = 1;
      uVar6 = 0xff;
      break;
    case 0xfd:
      uVar7 = 2;
      uVar6 = 0x100;
      break;
    case 0xfe:
      uVar7 = 0;
      uVar6 = 0x101;
      break;
    case 0xff:
      uVar7 = 1;
      uVar6 = 0x102;
      break;
    case 0x100:
      uVar7 = 1;
      uVar6 = 0x103;
      break;
    case 0x101:
      uVar7 = 1;
      uVar6 = 0x104;
      break;
    case 0x102:
      uVar7 = 1;
      uVar6 = 0x105;
      break;
    case 0x103:
      uVar7 = 1;
      uVar6 = 0x106;
      break;
    case 0x104:
      uVar7 = 2;
      uVar6 = 0x107;
      break;
    case 0x105:
      uVar7 = 1;
      uVar6 = 0x108;
      break;
    case 0x106:
      uVar7 = 1;
      uVar6 = 0x109;
      break;
    case 0x107:
      uVar7 = 2;
      uVar6 = 0x10a;
      break;
    case 0x108:
      uVar7 = 1;
      uVar6 = 0x10b;
      break;
    case 0x109:
      uVar7 = 1;
      uVar6 = 0x10c;
      break;
    case 0x10a:
      uVar7 = 1;
      uVar6 = 0x10d;
      break;
    case 0x10b:
      uVar7 = 1;
      uVar6 = 0x10e;
      break;
    case 0x10c:
      uVar7 = 1;
      uVar6 = 0x10f;
      break;
    case 0x10d:
      uVar7 = 2;
      uVar6 = 0x110;
      break;
    case 0x10e:
      uVar7 = 1;
      uVar6 = 0x111;
      break;
    case 0x10f:
      uVar7 = 0;
      uVar6 = 0x112;
      break;
    case 0x110:
      uVar7 = 0;
      uVar6 = 0x113;
      break;
    case 0x111:
      uVar7 = 0;
      uVar6 = 0x114;
      break;
    case 0x112:
      uVar7 = 1;
      uVar6 = 0x115;
      break;
    case 0x113:
      uVar7 = 1;
      uVar6 = 0x116;
      break;
    case 0x114:
      uVar7 = 0;
      uVar6 = 0x117;
      break;
    case 0x115:
      uVar7 = 1;
      uVar6 = 0x118;
      break;
    case 0x116:
      uVar7 = 1;
      uVar6 = 0x119;
      break;
    case 0x117:
      uVar7 = 0;
      uVar6 = 0x11a;
      break;
    case 0x118:
      uVar7 = 0;
      uVar6 = 0x11b;
      break;
    case 0x119:
      uVar7 = 0;
      uVar6 = 0x11c;
      break;
    case 0x11a:
      uVar7 = 0;
      uVar6 = 0x11d;
      break;
    case 0x11b:
      uVar7 = 0;
      uVar6 = 0x11e;
      break;
    case 0x11c:
      uVar7 = 0;
      uVar6 = 0x11f;
      break;
    case 0x11d:
      uVar7 = 0;
      uVar6 = 0x120;
      break;
    case 0x11e:
      uVar7 = 1;
      uVar6 = 0x121;
      break;
    case 0x11f:
      uVar7 = 2;
      uVar6 = 0x122;
      break;
    case 0x120:
      uVar7 = 0;
      uVar6 = 0x123;
      break;
    case 0x121:
      uVar7 = 0;
      uVar6 = 0x124;
      break;
    case 0x122:
      uVar7 = 0;
      uVar6 = 0x125;
      break;
    case 0x123:
      uVar7 = 0;
      uVar6 = 0x126;
      break;
    case 0x124:
      uVar7 = 0;
      uVar6 = 0x127;
      break;
    case 0x125:
      uVar7 = 0;
      uVar6 = 0x128;
      break;
    default:
      goto switchD_005b4f51_default;
    }
    FUN_005b3a91(uVar6,uVar7);
switchD_005b4f51_default:
    DAT_00d73e84 = DAT_00d73e84 + -iVar4;
    iVar3 = (int)*DAT_00d73e84;
    DAT_00d73e80 = DAT_00d73e80 + -iVar4;
    if ((iVar3 == 0) && (*(short *)(&UNK_00c76ee4 + iVar2 * 2) == 0)) {
      DAT_00d73e84 = DAT_00d73e84 + 1;
      iVar4 = 0x28;
      *DAT_00d73e84 = 0x28;
      DAT_00d73e80 = DAT_00d73e80 + 1;
      *DAT_00d73e80 = DAT_00d73e7c;
      bVar5 = DAT_00d73e88 == 0;
      if (DAT_00d73e88 < 0) {
        DAT_00d73e88 = FUN_005b1cb0();
        bVar5 = DAT_00d73e88 == 0;
        if (DAT_00d73e88 < 0) {
          DAT_00d73e88 = 0;
          bVar5 = true;
        }
      }
      if (bVar5) {
        return 0;
      }
      goto LAB_005b4e3a;
    }
    iVar4 = *(short *)(&UNK_00c76ee4 + iVar2 * 2) * 2;
    if ((((*(short *)(&DAT_00c77fc4 + iVar4) == 0) ||
         (iVar2 = *(short *)(&DAT_00c77fc4 + iVar4) + iVar3, iVar2 < 0)) || (0xd88 < iVar2)) ||
       (*(short *)(&DAT_00c79bc4 + iVar2 * 2) != iVar3)) {
      sVar1 = *(short *)(&DAT_00c7774c + iVar4);
    }
    else {
      sVar1 = *(short *)(&DAT_00c780ac + iVar2 * 2);
    }
    if ((short *)0xd73e75 < DAT_00d73e84) {
LAB_005b5c4c:
      FUN_005abad9(DAT_00d73e98,"yacc stack overflow");
      return 1;
    }
    DAT_00d73e84 = DAT_00d73e84 + 1;
    *DAT_00d73e84 = sVar1;
    uVar6 = DAT_00d73e7c;
  }
  iVar4 = (int)sVar1;
  DAT_00d73e80 = DAT_00d73e80 + 1;
  *DAT_00d73e80 = uVar6;
  goto LAB_005b4e3a;
LAB_005b5c40:
  if (DAT_00d73e88 == 0) {
    return 1;
  }
  goto LAB_005b4e35;
}



// --- FUN_005b60f9 @ 005b60f9 (174 bytes) ---

uint __thiscall
FUN_005b60f9(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_4 == (undefined4 *)0x0) {
    uVar1 = 0x8876086c;
  }
  else {
    *param_4 = 0;
    *param_1 = param_3;
    param_1[1] = param_2;
    param_1[2] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 1;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    DAT_00d73e98 = param_1;
    uVar1 = FUN_0057fae8(1);
    if (-1 < (int)uVar1) {
      FUN_005abd6a(0,0);
      iVar2 = FUN_005b4dfa();
      if (iVar2 != 0) {
        param_1[0x10] = 1;
      }
      uVar1 = FUN_00583066();
      if (-1 < (int)uVar1) {
        if (param_1[0x10] == 0) {
          *param_4 = *(undefined4 *)(param_1[2] + 8);
          *(undefined4 *)(param_1[2] + 8) = 0;
        }
        uVar1 = -(uint)(param_1[0x10] != 0) & 0x80004005;
      }
    }
  }
  return uVar1;
}



