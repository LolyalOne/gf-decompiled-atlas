// === GrandFantasia.exe FULL DECOMPILE batch_0182.c (funcs 7241..7280 / 52225) ===

// --- FUN_005d9f2d @ 005d9f2d (666 bytes) ---

int __fastcall FUN_005d9f2d(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  char *pcVar9;
  bool bVar10;
  undefined4 local_64 [4];
  char local_54 [16];
  int local_44 [5];
  uint local_30;
  uint local_2c;
  int local_28;
  int local_24;
  uint local_20;
  char *local_1c;
  uint local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint *local_8;
  
  iVar1 = FUN_005d0e3e();
  if (-1 < iVar1) {
    local_c = 0;
    uVar3 = param_1[3];
    local_2c = uVar3;
    if (uVar3 != 0) {
      do {
        puVar5 = *(uint **)(param_1[6] + local_c * 4);
        if ((*puVar5 & 0xfff00000) != 0) {
          local_10 = 0;
          local_18 = *puVar5 & 0xfffff;
          local_8 = puVar5;
          iVar1 = (**(code **)(*param_1 + 0x20))(puVar5,&local_28);
          while ((uVar4 = local_18, iVar1 != 0 && ((*puVar5 & 0xfff00000) != 0x74100000))) {
            if ((uint)param_1[0x53] <= local_c) {
              local_44[0] = -1;
              local_44[1] = 0xffffffff;
              local_44[2] = 0xffffffff;
              local_44[3] = 0xffffffff;
              local_54[0] = -1;
              local_54[1] = -1;
              local_54[2] = -1;
              local_54[3] = -1;
              local_54[4] = -1;
              local_54[5] = -1;
              local_54[6] = -1;
              local_54[7] = -1;
              local_54[8] = -1;
              local_54[9] = -1;
              local_54[10] = -1;
              local_54[0xb] = -1;
              local_54[0xc] = -1;
              local_54[0xd] = -1;
              local_54[0xe] = -1;
              local_54[0xf] = -1;
            }
            local_20 = (-(uint)(local_18 != 1) & 0xfffffffd) + 3;
            iVar1 = local_20 * 4;
            local_1c = (char *)(puVar5[2] + local_28 * local_18 * 4);
            iVar2 = local_18 << 2;
            bVar10 = true;
            pcVar7 = local_1c;
            pcVar9 = local_54 + iVar1;
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar10 = *pcVar7 == *pcVar9;
              pcVar7 = pcVar7 + 1;
              pcVar9 = pcVar9 + 1;
            } while (bVar10);
            local_14 = iVar1;
            if ((!bVar10) ||
               ((puVar5 = local_8, local_8[3] != 0 &&
                (*(int *)(*(int *)(param_1[5] + *(int *)local_8[4] * 4) + 0x14) != -1)))) {
              iVar1 = FUN_00597a33(local_18 & 0xfffff | 0x10000000,0xffffffff,0xffffffff);
              if (iVar1 == -1) {
                return -0x7ff8fff2;
              }
              local_24 = *(int *)(param_1[6] + iVar1 * 4);
              iVar1 = FUN_00596c4b(local_8);
              if (iVar1 < 0) {
                return iVar1;
              }
              piVar6 = (int *)((int)local_44 + local_14);
              iVar2 = (**(code **)(*param_1 + 0x80))(local_c,piVar6,uVar4,local_64,local_10);
              iVar1 = local_24;
              if (iVar2 < 0) {
                return iVar2;
              }
              local_44[4] = *(int *)(param_1[5] + *piVar6 * 4);
              local_30 = local_20 + uVar4;
              for (; local_20 < local_30; local_20 = local_20 + 1) {
                iVar2 = *(int *)(param_1[5] + local_44[local_20] * 4);
                if (local_8[3] != 0) {
                  *(undefined4 *)(iVar2 + 0x14) =
                       *(undefined4 *)(*(int *)(param_1[5] + *(int *)local_8[4] * 4) + 0x14);
                  *(undefined4 *)(iVar2 + 0x18) =
                       *(undefined4 *)(*(int *)(param_1[5] + *(int *)local_8[4] * 4) + 0x18);
                }
              }
              local_64[local_10] = *(undefined4 *)(local_44[4] + 0xc);
              puVar5 = local_8;
              piVar8 = *(int **)(iVar1 + 0x10);
              for (uVar3 = uVar4 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
                *piVar8 = *piVar6;
                piVar6 = piVar6 + 1;
                piVar8 = piVar8 + 1;
              }
              for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                *(char *)piVar8 = (char)*piVar6;
                piVar6 = (int *)((int)piVar6 + 1);
                piVar8 = (int *)((int)piVar8 + 1);
              }
              pcVar7 = local_1c;
              pcVar9 = *(char **)(local_24 + 8);
              for (uVar3 = uVar4 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
                *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
                pcVar7 = pcVar7 + 4;
                pcVar9 = pcVar9 + 4;
              }
              local_10 = local_10 + 1;
              for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                *pcVar9 = *pcVar7;
                pcVar7 = pcVar7 + 1;
                pcVar9 = pcVar9 + 1;
              }
              pcVar7 = local_1c;
              pcVar9 = local_54 + local_14;
              for (uVar4 = uVar4 & 0x3fffffff; iVar1 = local_14, uVar4 != 0; uVar4 = uVar4 - 1) {
                *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
                pcVar7 = pcVar7 + 4;
                pcVar9 = pcVar9 + 4;
              }
              for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
                *pcVar9 = *pcVar7;
                pcVar7 = pcVar7 + 1;
                pcVar9 = pcVar9 + 1;
              }
            }
            pcVar7 = (char *)((int)local_44 + iVar1);
            pcVar9 = local_1c;
            for (uVar3 = local_18 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
              *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
              pcVar7 = pcVar7 + 4;
              pcVar9 = pcVar9 + 4;
            }
            for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
              *pcVar9 = *pcVar7;
              pcVar7 = pcVar7 + 1;
              pcVar9 = pcVar9 + 1;
            }
            iVar1 = (**(code **)(*param_1 + 0x20))(puVar5,&local_28);
            puVar5 = local_8;
            uVar3 = local_2c;
          }
          iVar1 = FUN_00597b2c(puVar5);
          if (iVar1 == -1) {
            return -0x7ff8fff2;
          }
          FUN_005845ef(1);
          *(undefined4 *)(param_1[6] + local_c * 4) = 0;
        }
        local_c = local_c + 1;
      } while (local_c < uVar3);
    }
    if (uVar3 < (uint)param_1[3]) {
      iVar1 = 0;
      uVar4 = uVar3;
      do {
        *(undefined4 *)(iVar1 + param_1[6]) = *(undefined4 *)(param_1[6] + uVar4 * 4);
        uVar4 = uVar4 + 1;
        iVar1 = iVar1 + 4;
      } while (uVar4 < (uint)param_1[3]);
    }
    param_1[3] = param_1[3] - uVar3;
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_005da1c7 @ 005da1c7 (7656 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005da1c7(int param_1)

{
  byte *pbVar1;
  double dVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint **ppuVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  undefined4 *puVar20;
  bool bVar21;
  int local_2d0 [40];
  uint local_230 [40];
  uint auStack_190 [40];
  uint *local_f0 [16];
  uint local_b0 [16];
  uint local_70 [4];
  int local_60 [4];
  uint *local_50;
  int local_4c;
  uint local_48;
  uint *local_44;
  uint local_40;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  uint *local_30;
  uint *local_2c;
  uint *local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint *local_c;
  uint *local_8;
  
  puVar15 = *(uint **)(param_1 + 0x100);
  local_18 = param_1;
  local_c = (uint *)(*puVar15 & 0xfffff);
  local_30 = (uint *)(*puVar15 & 0xfffff);
  local_1c = (uint *)0x0;
  local_48 = 0;
  local_44 = (uint *)0x0;
  local_60[0] = 0;
  local_60[1] = 1;
  local_60[2] = 2;
  local_60[3] = 3;
  local_4c = 0;
  if ((local_c <= (uint *)(*puVar15 & 0xfffff)) && ((*puVar15 & 0xfff00000) == 0x20000000)) {
    local_2c = (uint *)0x0;
LAB_005da234:
    local_10 = 0;
    do {
      puVar13 = local_230;
      for (iVar9 = 0x28; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar13 = 0xffffffff;
        puVar13 = puVar13 + 1;
      }
      piVar12 = local_2d0;
      for (iVar9 = 0x28; iVar9 != 0; iVar9 = iVar9 + -1) {
        *piVar12 = -1;
        piVar12 = piVar12 + 1;
      }
      local_20 = (uint *)0x0;
      local_14 = 0;
      local_40 = 0;
      local_28 = (uint *)0x0;
      do {
        uVar18 = local_40;
        if (local_10 != 0) {
          uVar18 = 1 - local_40;
        }
        uVar11 = puVar15[2];
        uVar18 = *(uint *)(&DAT_00c87454 + uVar18 * 4);
        piVar12 = (int *)(uVar11 + (int)local_28 * 4);
        if (uVar18 < 0x10) {
          iVar9 = *(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar12 * 4) + 0x48);
          if (iVar9 != -1) {
            uVar3 = *(undefined4 *)(*(int *)(local_18 + 0x18) + iVar9 * 4);
            iVar9 = FUN_005cfcf3(uVar3,piVar12,local_c,local_60,local_70,
                                 *(undefined4 *)(&DAT_00c87460 + uVar18 * 0x20),0);
            if (iVar9 == 0) {
              local_14 = FUN_005cfea4(uVar3,&DAT_00c87448 + uVar18 * 0x20,local_b0,&local_20,
                                      local_2d0,local_70,local_30,0);
              goto LAB_005da337;
            }
          }
          local_14 = 1;
          break;
        }
        uVar19 = 0;
        puVar13 = local_230 + (uVar18 - 0x10) * 4;
        do {
          if ((uint *)local_60[uVar19] < local_c) {
            *puVar13 = *(uint *)(uVar11 + (int)(local_60[uVar19] + (int)local_28) * 4);
          }
          else {
            *puVar13 = 0xffffffff;
          }
          uVar19 = uVar19 + 1;
          puVar13 = puVar13 + 1;
        } while (uVar19 < 4);
LAB_005da337:
        if (local_14 == 1) break;
        local_40 = local_40 + 1;
        local_28 = (uint *)((int)local_28 + (int)local_c);
      } while (local_40 < 2);
      puVar13 = local_20;
      local_40 = 0;
      local_38 = (uint *)0x0;
      do {
        uVar18 = local_40;
        if (local_10 != 0) {
          uVar18 = 1 - local_40;
        }
        if ((0xf < *(uint *)(&DAT_00c87454 + uVar18 * 4)) &&
           (local_28 = (uint *)0x0, local_20 != (uint *)0x0)) {
          do {
            puVar14 = (uint *)0x0;
            if (local_c != (uint *)0x0) {
              uVar18 = local_b0[(int)local_28];
              puVar6 = *(uint **)(uVar18 + 0xc);
              do {
                local_8 = (uint *)0x0;
                if (puVar6 != (uint *)0x0) {
                  piVar12 = *(int **)(uVar18 + 0x10);
                  do {
                    if (*(int *)(puVar15[2] + (int)((int)local_38 + (int)puVar14) * 4) == *piVar12)
                    {
                      local_14 = 1;
                      goto LAB_005da3d2;
                    }
                    local_8 = (uint *)((int)local_8 + 1);
                    puVar6 = *(uint **)(uVar18 + 0xc);
                    piVar12 = piVar12 + 1;
                  } while (local_8 < puVar6);
                }
                puVar14 = (uint *)((int)puVar14 + 1);
              } while (puVar14 < local_c);
            }
LAB_005da3d2:
            local_28 = (uint *)((int)local_28 + 1);
          } while (local_28 < local_20);
        }
        local_40 = local_40 + 1;
        local_38 = (uint *)((int)local_38 + (int)local_c);
      } while (local_40 < 2);
      if (local_14 == 0) {
        if (local_2c != (uint *)0x0) goto LAB_005da585;
        local_28 = (uint *)0x0;
        if (local_20 != (uint *)0x0) {
          do {
            local_3c = *(uint **)(local_b0[(int)local_28] + 0xc);
            local_38 = (uint *)0x0;
            if (local_3c != (uint *)0x0) {
              do {
                if (*(uint **)(local_18 + 0xc) != (uint *)0x0) {
                  local_8 = *(uint **)(local_18 + 0x18);
                  local_34 = *(uint **)(local_18 + 0xc);
                  do {
                    puVar14 = (uint *)*local_8;
                    if ((puVar14 != (uint *)0x0) && (*puVar14 != 0)) {
                      local_40 = 0;
                      if ((uint *)puVar14[1] != (uint *)0x0) {
                        iVar9 = *(int *)(*(int *)(local_b0[(int)local_28] + 0x10) +
                                        (int)local_38 * 4);
                        piVar12 = (int *)puVar14[2];
                        local_24 = (uint *)puVar14[1];
                        do {
                          if ((*piVar12 == iVar9) ||
                             (*(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar12 * 4) + 0x38) ==
                              iVar9)) {
                            local_40 = 1;
                          }
                          piVar12 = piVar12 + 1;
                          local_24 = (uint *)((int)local_24 + -1);
                        } while (local_24 != (uint *)0x0);
                      }
                      if (puVar14 == puVar15) {
                        local_40 = 0;
                      }
                      if (local_40 != 0) {
                        puVar6 = (uint *)0x0;
                        do {
                          if (puVar14 == (uint *)local_b0[(int)puVar6]) {
                            local_40 = 0;
                          }
                          puVar6 = (uint *)((int)puVar6 + 1);
                        } while (puVar6 < local_20);
                        if (local_40 != 0) {
                          local_14 = 1;
                        }
                      }
                    }
                    local_8 = local_8 + 1;
                    local_34 = (uint *)((int)local_34 + -1);
                  } while (local_34 != (uint *)0x0);
                }
                local_38 = (uint *)((int)local_38 + 1);
              } while (local_38 < local_3c);
            }
            local_28 = (uint *)((int)local_28 + 1);
          } while (local_28 < local_20);
        }
        local_38 = (uint *)0x0;
        do {
          uVar18 = local_230[(int)local_38];
          if ((uVar18 != 0xffffffff) && (puVar14 = (uint *)0x0, local_20 != (uint *)0x0)) {
            local_3c = *(uint **)(*(int *)(local_18 + 0x14) + uVar18 * 4);
            do {
              puVar6 = *(uint **)(local_b0[(int)puVar14] + 0xc);
              if (puVar6 != (uint *)0x0) {
                puVar10 = *(uint **)(local_b0[(int)puVar14] + 0x10);
                local_34 = puVar6;
                do {
                  if ((uVar18 == *puVar10) || (local_3c[0xe] == *puVar10)) {
                    local_14 = 1;
                  }
                  puVar10 = puVar10 + 1;
                  local_34 = (uint *)((int)local_34 + -1);
                } while (local_34 != (uint *)0x0);
              }
              puVar14 = (uint *)((int)puVar14 + 1);
            } while (puVar14 < local_20);
          }
          local_38 = (uint *)((int)local_38 + 1);
        } while (local_38 < (uint *)0x28);
        if (local_14 == 0) goto LAB_005da585;
      }
      local_10 = local_10 + 1;
    } while (local_10 < 2);
    if (local_14 != 0) goto code_r0x005da576;
LAB_005da585:
    puVar14 = local_b0;
    ppuVar16 = local_f0;
    for (uVar18 = (uint)local_20 & 0x3fffffff; uVar18 != 0; uVar18 = uVar18 - 1) {
      *ppuVar16 = (uint *)*puVar14;
      puVar14 = puVar14 + 1;
      ppuVar16 = ppuVar16 + 1;
    }
    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
      *(char *)ppuVar16 = (char)*puVar14;
      puVar14 = (uint *)((int)puVar14 + 1);
      ppuVar16 = (uint **)((int)ppuVar16 + 1);
    }
    local_f0[(int)puVar13] = puVar15;
    local_44 = (uint *)((int)local_20 + 1);
    uVar18 = 0;
    do {
      iVar9 = *(int *)((int)local_230 + uVar18);
      if ((iVar9 != -1) || (iVar9 = *(int *)((int)local_2d0 + uVar18), iVar9 != -1)) {
        *(int *)((int)auStack_190 + uVar18) = iVar9;
      }
      uVar18 = uVar18 + 4;
    } while (uVar18 < 0xa0);
    local_14 = 0;
LAB_005da5e4:
    iVar9 = local_14;
    if (local_14 == 1) goto LAB_005da5f0;
    goto LAB_005da9e1;
  }
LAB_005da5f0:
  local_8 = *(uint **)(local_18 + 0x100);
  uVar18 = **(uint **)(local_18 + 0x100);
  local_20 = (uint *)(uVar18 & 0xfffff);
  if ((local_20 <= local_30) && ((uVar18 & 0xfff00000) == 0x20100000)) {
    local_38 = (uint *)0x0;
    local_40 = (int)local_44 << 2;
LAB_005da62f:
    local_28 = (uint *)0x0;
    do {
      uVar18 = local_40;
      ppuVar16 = local_f0;
      puVar15 = local_b0;
      for (uVar11 = local_40 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *puVar15 = (uint)*ppuVar16;
        ppuVar16 = ppuVar16 + 1;
        puVar15 = puVar15 + 1;
      }
      for (uVar18 = uVar18 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
        *(undefined1 *)puVar15 = *(undefined1 *)ppuVar16;
        ppuVar16 = (uint **)((int)ppuVar16 + 1);
        puVar15 = (uint *)((int)puVar15 + 1);
      }
      puVar15 = local_230;
      for (iVar9 = 0x28; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar15 = 0xffffffff;
        puVar15 = puVar15 + 1;
      }
      piVar12 = local_2d0;
      for (iVar9 = 0x28; iVar9 != 0; iVar9 = iVar9 + -1) {
        *piVar12 = -1;
        piVar12 = piVar12 + 1;
      }
      iVar9 = 0;
      local_c = local_44;
      local_14 = 0;
      local_10 = 0;
      do {
        uVar18 = local_10;
        if (local_28 != (uint *)0x0) {
          uVar18 = 1 - local_10;
        }
        uVar11 = local_8[2];
        uVar18 = *(uint *)(&DAT_00c873f4 + uVar18 * 4);
        piVar12 = (int *)(uVar11 + iVar9 * 4);
        if (uVar18 < 0x10) {
          iVar8 = *(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar12 * 4) + 0x48);
          if (iVar8 != -1) {
            uVar3 = *(undefined4 *)(*(int *)(local_18 + 0x18) + iVar8 * 4);
            iVar8 = FUN_005cfcf3(uVar3,piVar12,local_20,local_60,local_70,
                                 *(undefined4 *)(&DAT_00c87400 + uVar18 * 0x20),0);
            if (iVar8 == 0) {
              local_14 = FUN_005cfea4(uVar3,&DAT_00c873e8 + uVar18 * 0x20,local_b0,&local_c,
                                      local_2d0,local_70,local_30,0);
              goto LAB_005da740;
            }
          }
          local_14 = 1;
          break;
        }
        uVar19 = 0;
        puVar15 = local_230 + (uVar18 - 0x10) * 4;
        do {
          if ((uint *)local_60[uVar19] < local_20) {
            *puVar15 = *(uint *)(uVar11 + (iVar9 + local_60[uVar19]) * 4);
          }
          else {
            *puVar15 = 0xffffffff;
          }
          uVar19 = uVar19 + 1;
          puVar15 = puVar15 + 1;
        } while (uVar19 < 4);
LAB_005da740:
        if (local_14 == 1) break;
        local_10 = local_10 + 1;
        iVar9 = iVar9 + (int)local_20;
      } while (local_10 < 2);
      local_10 = 0;
      local_1c = (uint *)0x0;
      do {
        uVar18 = local_10;
        if (local_28 != (uint *)0x0) {
          uVar18 = 1 - local_10;
        }
        if ((0xf < *(uint *)(&DAT_00c873f4 + uVar18 * 4)) &&
           (local_2c = (uint *)0x0, local_c != (uint *)0x0)) {
          do {
            puVar15 = (uint *)0x0;
            if (local_20 != (uint *)0x0) {
              puVar13 = *(uint **)(local_b0[(int)local_2c] + 0xc);
              do {
                local_24 = (uint *)0x0;
                if (puVar13 != (uint *)0x0) {
                  piVar12 = *(int **)(local_b0[(int)local_2c] + 0x10);
                  do {
                    if (*(int *)(local_8[2] + (int)((int)local_1c + (int)puVar15) * 4) == *piVar12)
                    {
                      local_14 = 1;
                      goto LAB_005da7d7;
                    }
                    local_24 = (uint *)((int)local_24 + 1);
                    piVar12 = piVar12 + 1;
                  } while (local_24 < puVar13);
                }
                puVar15 = (uint *)((int)puVar15 + 1);
              } while (puVar15 < local_20);
            }
LAB_005da7d7:
            local_2c = (uint *)((int)local_2c + 1);
          } while (local_2c < local_c);
        }
        local_10 = local_10 + 1;
        local_1c = (uint *)((int)local_1c + (int)local_20);
      } while (local_10 < 2);
      if (local_14 == 0) {
        if (local_38 != (uint *)0x0) goto LAB_005da976;
        local_1c = (uint *)0x0;
        if (local_c != (uint *)0x0) {
          do {
            local_3c = *(uint **)(local_b0[(int)local_1c] + 0xc);
            local_2c = (uint *)0x0;
            if (local_3c != (uint *)0x0) {
              do {
                if (*(uint *)(local_18 + 0xc) != 0) {
                  local_24 = *(uint **)(local_18 + 0x18);
                  local_10 = *(uint *)(local_18 + 0xc);
                  do {
                    puVar15 = (uint *)*local_24;
                    if ((puVar15 != (uint *)0x0) && (*puVar15 != 0)) {
                      uVar18 = puVar15[1];
                      local_34 = (uint *)0x0;
                      if (uVar18 != 0) {
                        iVar9 = *(int *)(*(int *)(local_b0[(int)local_1c] + 0x10) +
                                        (int)local_2c * 4);
                        piVar12 = (int *)puVar15[2];
                        do {
                          if ((*piVar12 == iVar9) ||
                             (*(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar12 * 4) + 0x38) ==
                              iVar9)) {
                            local_34 = (uint *)&DAT_00000001;
                          }
                          piVar12 = piVar12 + 1;
                          uVar18 = uVar18 - 1;
                        } while (uVar18 != 0);
                      }
                      puVar13 = local_34;
                      if (puVar15 == local_8) {
                        puVar13 = (uint *)0x0;
                      }
                      if (puVar13 != (uint *)0x0) {
                        puVar14 = (uint *)0x0;
                        do {
                          if (puVar15 == (uint *)local_b0[(int)puVar14]) {
                            puVar13 = (uint *)0x0;
                          }
                          puVar14 = (uint *)((int)puVar14 + 1);
                        } while (puVar14 < local_c);
                        if (puVar13 != (uint *)0x0) {
                          local_14 = 1;
                        }
                      }
                    }
                    local_24 = local_24 + 1;
                    local_10 = local_10 - 1;
                  } while (local_10 != 0);
                }
                local_2c = (uint *)((int)local_2c + 1);
              } while (local_2c < local_3c);
            }
            local_1c = (uint *)((int)local_1c + 1);
          } while (local_1c < local_c);
        }
        local_2c = (uint *)0x0;
        do {
          uVar18 = local_230[(int)local_2c];
          if ((uVar18 != 0xffffffff) && (puVar15 = (uint *)0x0, local_c != (uint *)0x0)) {
            do {
              iVar9 = *(int *)(local_b0[(int)puVar15] + 0xc);
              if (iVar9 != 0) {
                puVar13 = *(uint **)(local_b0[(int)puVar15] + 0x10);
                do {
                  if ((uVar18 == *puVar13) ||
                     (*(uint *)(*(int *)(*(int *)(local_18 + 0x14) + uVar18 * 4) + 0x38) == *puVar13
                     )) {
                    local_14 = 1;
                  }
                  puVar13 = puVar13 + 1;
                  iVar9 = iVar9 + -1;
                } while (iVar9 != 0);
              }
              puVar15 = (uint *)((int)puVar15 + 1);
            } while (puVar15 < local_c);
          }
          local_2c = (uint *)((int)local_2c + 1);
        } while (local_2c < (uint *)0x28);
        if (local_14 == 0) goto LAB_005da976;
      }
      local_28 = (uint *)((int)local_28 + 1);
    } while (local_28 < (uint *)0x2);
    if (local_14 != 0) goto code_r0x005da967;
LAB_005da976:
    puVar15 = local_b0;
    ppuVar16 = local_f0;
    for (uVar18 = (uint)local_c & 0x3fffffff; uVar18 != 0; uVar18 = uVar18 - 1) {
      *ppuVar16 = (uint *)*puVar15;
      puVar15 = puVar15 + 1;
      ppuVar16 = ppuVar16 + 1;
    }
    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
      *(char *)ppuVar16 = (char)*puVar15;
      puVar15 = (uint *)((int)puVar15 + 1);
      ppuVar16 = (uint **)((int)ppuVar16 + 1);
    }
    local_f0[(int)local_c] = local_8;
    local_44 = (uint *)((int)local_c + 1);
    uVar18 = 0;
    do {
      iVar9 = *(int *)((int)local_230 + uVar18);
      if ((iVar9 != -1) || (iVar9 = *(int *)((int)local_2d0 + uVar18), iVar9 != -1)) {
        *(int *)((int)auStack_190 + uVar18) = iVar9;
      }
      uVar18 = uVar18 + 4;
    } while (uVar18 < 0xa0);
    local_14 = 0;
    iVar9 = local_14;
    goto LAB_005da9da;
  }
  iVar9 = 1;
LAB_005da9da:
  local_1c = (uint *)&DAT_00000001;
LAB_005da9e1:
  if (iVar9 == 0) {
    local_8 = (uint *)0x0;
    local_c = (uint *)0x0;
    puVar15 = auStack_190;
    do {
      puVar15 = puVar15 + 4;
      local_24 = (uint *)0x0;
      if (local_30 == (uint *)0x0) {
LAB_005daa5c:
        local_8 = auStack_190 + (int)local_c * -4 + 8;
        break;
      }
      local_34 = local_30;
      puVar13 = puVar15;
      do {
        iVar9 = *(int *)(*(int *)(local_18 + 0x14) + *puVar13 * 4);
        if ((((*(byte *)(*(int *)(*(int *)(local_18 + 0x10) + *(int *)(iVar9 + 4) * 4) + 5) & 1) ==
              0) || (*(int *)(iVar9 + 8) != -1)) ||
           ((NAN(*(double *)(iVar9 + 0x20)) || NAN((double)(int)local_1c)) ==
            (*(double *)(iVar9 + 0x20) == (double)(int)local_1c))) {
          local_24 = (uint *)&DAT_00000001;
        }
        puVar13 = puVar13 + 1;
        local_34 = (uint *)((int)local_34 + -1);
      } while (local_34 != (uint *)0x0);
      if (local_24 == (uint *)0x0) goto LAB_005daa5c;
      local_c = (uint *)((int)local_c + 1);
    } while (local_c < (uint *)0x2);
    puVar15 = (uint *)0x0;
    local_34 = (uint *)0x0;
    if (local_30 != (uint *)0x0) {
      do {
        iVar9 = *(int *)(*(int *)(local_18 + 0x14) + auStack_190[(int)puVar15] * 4);
        if ((((*(byte *)(*(int *)(*(int *)(local_18 + 0x10) + *(int *)(iVar9 + 4) * 4) + 5) & 1) !=
              0) && (*(int *)(iVar9 + 8) == -1)) &&
           ((NAN(*(double *)(iVar9 + 0x20)) || NAN((double)(int)local_1c)) !=
            (*(double *)(iVar9 + 0x20) == (double)(int)local_1c))) {
          local_34 = (uint *)&DAT_00000001;
        }
        puVar15 = (uint *)((int)puVar15 + 1);
      } while (puVar15 < local_30);
      if (local_34 != (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
    }
    puVar15 = (uint *)0x0;
    if (local_8 == (uint *)0x0) goto LAB_005dbe0e;
    puVar13 = local_8;
    if (local_30 != (uint *)0x0) {
      iVar9 = *(int *)(local_18 + 0x14);
      uVar18 = local_48;
      do {
        iVar8 = *(int *)(iVar9 + puVar13[(int)puVar15] * 4);
        uVar11 = 0;
        if (uVar18 != 0) {
          do {
            puVar13 = local_8;
            if (*(int *)(iVar8 + 0x48) == local_60[uVar11]) break;
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar18);
        }
        if (uVar11 == uVar18) {
          local_60[uVar18] = *(int *)(iVar8 + 0x48);
          uVar18 = uVar18 + 1;
        }
        puVar15 = (uint *)((int)puVar15 + 1);
      } while (puVar15 < local_30);
      local_48 = uVar18;
    }
    local_20 = puVar13;
LAB_005dbc9f:
    local_8 = (uint *)0x0;
    if (local_48 != 0) {
      do {
        if ((local_60[(int)local_8] == -1) ||
           (puVar15 = *(uint **)(*(int *)(local_18 + 0x18) + local_60[(int)local_8] * 4),
           (*puVar15 & 0xf0000000) == 0x60000000)) goto LAB_005dbdf2;
        puVar13 = (uint *)puVar15[3];
        puVar14 = (uint *)0x0;
        local_1c = (uint *)0x0;
        if (local_30 != (uint *)0x0) {
          do {
            if (puVar13 != (uint *)0x0) {
              puVar6 = (uint *)puVar15[4];
              local_3c = puVar13;
              do {
                if (*puVar6 == local_20[(int)puVar14]) {
                  local_1c = (uint *)((int)local_1c + 1);
                }
                puVar6 = puVar6 + 1;
                local_3c = (uint *)((int)local_3c + -1);
              } while (local_3c != (uint *)0x0);
            }
            puVar14 = (uint *)((int)puVar14 + 1);
          } while (puVar14 < local_30);
        }
        if (local_1c != puVar13) {
          local_4c = 1;
          break;
        }
        local_8 = (uint *)((int)local_8 + 1);
      } while (local_8 < local_48);
    }
    puVar15 = (uint *)0x0;
    if (local_4c == 0) {
      uVar11 = 0;
      uVar18 = 0xffffffff;
      if (local_30 != (uint *)0x0) {
        do {
          iVar9 = *(int *)(*(int *)(local_18 + 0x14) + local_20[(int)puVar15] * 4);
          uVar19 = *(uint *)(iVar9 + 0x58);
          if (uVar11 < uVar19) {
            uVar11 = uVar19;
          }
          uVar19 = *(uint *)(iVar9 + 0x54);
          if (uVar19 < uVar18) {
            uVar18 = uVar19;
          }
          puVar15 = (uint *)((int)puVar15 + 1);
        } while (puVar15 < local_30);
      }
      if (*(uint **)(local_18 + 0xc) != (uint *)0x0) {
        local_1c = *(uint **)(local_18 + 0x18);
        local_34 = *(uint **)(local_18 + 0xc);
        do {
          puVar15 = (uint *)*local_1c;
          if (*puVar15 != 0) {
            puVar13 = (uint *)0x0;
            bVar21 = local_44 == (uint *)0x0;
            if (local_44 != (uint *)0x0) {
              do {
                if (puVar15 == local_f0[(int)puVar13]) break;
                puVar13 = (uint *)((int)puVar13 + 1);
              } while (puVar13 < local_44);
              bVar21 = puVar13 == local_44;
            }
            if ((bVar21) && ((uint *)puVar15[1] != (uint *)0x0)) {
              puVar13 = (uint *)puVar15[2];
              local_3c = (uint *)puVar15[1];
              do {
                puVar15 = (uint *)0x0;
                if (local_30 != (uint *)0x0) {
                  do {
                    if ((local_20[(int)puVar15] == *puVar13) ||
                       (*(uint *)(*(int *)(*(int *)(local_18 + 0x14) + *puVar13 * 4) + 0x38) ==
                        local_20[(int)puVar15])) {
                      local_4c = 1;
                    }
                    puVar15 = (uint *)((int)puVar15 + 1);
                  } while (puVar15 < local_30);
                }
                puVar13 = puVar13 + 1;
                local_3c = (uint *)((int)local_3c + -1);
              } while (local_3c != (uint *)0x0);
            }
          }
          local_1c = local_1c + 1;
          local_34 = (uint *)((int)local_34 + -1);
        } while (local_34 != (uint *)0x0);
        if (local_4c != 0) goto LAB_005dbdf2;
      }
      local_3c = (uint *)0x0;
      if (local_48 != 0) {
        do {
          iVar9 = *(int *)(*(int *)(local_18 + 0x18) + local_60[(int)local_3c] * 4);
          local_50 = *(uint **)(*(int *)(local_18 + 0x100) + 0xc);
          local_c = (uint *)0x0;
          if (local_50 != (uint *)0x0) {
            do {
              local_1c = (uint *)0x0;
              if (*(int *)(iVar9 + 0xc) != 0) {
                do {
                  if (*(uint *)(*(int *)(iVar9 + 0x10) + (int)local_1c * 4) ==
                      local_20[(int)local_c]) {
                    *(undefined4 *)(*(int *)(iVar9 + 0x10) + (int)local_1c * 4) =
                         *(undefined4 *)
                          (*(int *)(*(int *)(local_18 + 0x100) + 0x10) + (int)local_c * 4);
                    pbVar1 = (byte *)(*(int *)(*(int *)(local_18 + 0x14) +
                                              *(int *)(*(int *)(iVar9 + 0x10) + (int)local_1c * 4) *
                                              4) + 0x3d);
                    *pbVar1 = *pbVar1 | 2;
                  }
                  local_1c = (uint *)((int)local_1c + 1);
                } while (local_1c < *(uint *)(iVar9 + 0xc));
              }
              local_c = (uint *)((int)local_c + 1);
            } while (local_c < local_50);
          }
          local_3c = (uint *)((int)local_3c + 1);
        } while (local_3c < local_48);
      }
      puVar15 = (uint *)0x0;
      if (local_44 != (uint *)0x0) {
        do {
          *local_f0[(int)puVar15] = 0;
          puVar15 = (uint *)((int)puVar15 + 1);
        } while (puVar15 < local_44);
      }
    }
    else {
LAB_005dbdf2:
      iVar9 = FUN_005970af(0x74);
      if (iVar9 == 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = FUN_00596c15();
      }
      if (iVar9 == 0) goto LAB_005dbe0e;
      iVar8 = FUN_005970fa((uint)local_30 & 0xfffff | 0x10000000,local_30,local_30,0);
      if ((iVar8 < 0) || (iVar8 = FUN_00596c4b(*(undefined4 *)(local_18 + 0x100)), iVar8 < 0)) {
        FUN_005845ef(1);
        return iVar8;
      }
      puVar15 = local_20;
      puVar13 = *(uint **)(iVar9 + 8);
      for (uVar18 = (uint)local_30 & 0x3fffffff; uVar18 != 0; uVar18 = uVar18 - 1) {
        *puVar13 = *puVar15;
        puVar15 = puVar15 + 1;
        puVar13 = puVar13 + 1;
      }
      for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(char *)puVar13 = (char)*puVar15;
        puVar15 = (uint *)((int)puVar15 + 1);
        puVar13 = (uint *)((int)puVar13 + 1);
      }
      puVar17 = *(undefined4 **)(*(int *)(local_18 + 0x100) + 0x10);
      puVar20 = *(undefined4 **)(iVar9 + 0x10);
      for (uVar18 = (uint)local_30 & 0x3fffffff; uVar18 != 0; uVar18 = uVar18 - 1) {
        *puVar20 = *puVar17;
        puVar17 = puVar17 + 1;
        puVar20 = puVar20 + 1;
      }
      for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(undefined1 *)puVar20 = *(undefined1 *)puVar17;
        puVar17 = (undefined4 *)((int)puVar17 + 1);
        puVar20 = (undefined4 *)((int)puVar20 + 1);
      }
      puVar15 = (uint *)0x0;
      if (local_30 != (uint *)0x0) {
        do {
          pbVar1 = (byte *)(*(int *)(*(int *)(local_18 + 0x14) +
                                    *(int *)(*(int *)(iVar9 + 0x10) + (int)puVar15 * 4) * 4) + 0x3d)
          ;
          *pbVar1 = *pbVar1 | 2;
          puVar15 = (uint *)((int)puVar15 + 1);
        } while (puVar15 < local_30);
      }
      puVar15 = (uint *)0x0;
      if (local_44 != (uint *)0x0) {
        do {
          ppuVar16 = local_f0 + (int)puVar15;
          puVar15 = (uint *)((int)puVar15 + 1);
          **ppuVar16 = 0;
        } while (puVar15 < local_44);
      }
      piVar12 = (int *)(local_18 + 0xfc);
      if (*(int *)(*(int *)(local_18 + 0x18) + *piVar12 * 4) != 0) {
        FUN_005845ef(1);
      }
      *(int *)(*(int *)(local_18 + 0x18) + *piVar12 * 4) = iVar9;
    }
    iVar9 = 0;
  }
  else {
    local_38 = *(uint **)(local_18 + 0x100);
    local_c = (uint *)(*local_38 & 0xfffff);
    local_30 = (uint *)(*local_38 & 0xfffff);
    local_3c = (uint *)&DAT_00000001;
    if ((local_c <= (uint *)(*local_38 & 0xfffff)) && ((*local_38 & 0xfff00000) == 0x30000000)) {
      local_2c = (uint *)0x0;
      local_40 = (int)local_44 << 2;
LAB_005dab62:
      local_28 = (uint *)0x0;
      do {
        uVar18 = local_40;
        ppuVar16 = local_f0;
        puVar15 = local_b0;
        for (uVar11 = local_40 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
          *puVar15 = (uint)*ppuVar16;
          ppuVar16 = ppuVar16 + 1;
          puVar15 = puVar15 + 1;
        }
        for (uVar18 = uVar18 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
          *(undefined1 *)puVar15 = *(undefined1 *)ppuVar16;
          ppuVar16 = (uint **)((int)ppuVar16 + 1);
          puVar15 = (uint *)((int)puVar15 + 1);
        }
        puVar15 = local_230;
        for (iVar9 = 0x28; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar15 = 0xffffffff;
          puVar15 = puVar15 + 1;
        }
        piVar12 = local_2d0;
        for (iVar9 = 0x28; iVar9 != 0; iVar9 = iVar9 + -1) {
          *piVar12 = -1;
          piVar12 = piVar12 + 1;
        }
        iVar9 = 0;
        local_20 = local_44;
        local_14 = 0;
        local_10 = 0;
        do {
          uVar18 = local_10;
          if (local_28 != (uint *)0x0) {
            uVar18 = 1 - local_10;
          }
          uVar11 = local_38[2];
          uVar18 = *(uint *)(&DAT_00c871f4 + uVar18 * 4);
          piVar12 = (int *)(uVar11 + iVar9 * 4);
          if (uVar18 < 0x10) {
            iVar8 = *(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar12 * 4) + 0x48);
            if (iVar8 != -1) {
              uVar3 = *(undefined4 *)(*(int *)(local_18 + 0x18) + iVar8 * 4);
              iVar8 = FUN_005cfcf3(uVar3,piVar12,local_c,local_60,local_70,
                                   *(undefined4 *)(&DAT_00c87200 + uVar18 * 0x20),0);
              if (iVar8 == 0) {
                local_14 = FUN_005cfea4(uVar3,&DAT_00c871e8 + uVar18 * 0x20,local_b0,&local_20,
                                        local_2d0,local_70,local_30,0);
                goto LAB_005dac73;
              }
            }
            local_14 = 1;
            break;
          }
          uVar19 = 0;
          puVar15 = local_230 + (uVar18 - 0x10) * 4;
          do {
            if ((uint *)local_60[uVar19] < local_c) {
              *puVar15 = *(uint *)(uVar11 + (iVar9 + local_60[uVar19]) * 4);
            }
            else {
              *puVar15 = 0xffffffff;
            }
            uVar19 = uVar19 + 1;
            puVar15 = puVar15 + 1;
          } while (uVar19 < 4);
LAB_005dac73:
          if (local_14 == 1) break;
          local_10 = local_10 + 1;
          iVar9 = iVar9 + (int)local_c;
        } while (local_10 < 3);
        puVar15 = local_20;
        local_10 = 0;
        local_24 = (uint *)0x0;
        do {
          uVar18 = local_10;
          if (local_28 != (uint *)0x0) {
            uVar18 = 1 - local_10;
          }
          if ((0xf < *(uint *)(&DAT_00c871f4 + uVar18 * 4)) &&
             (local_8 = (uint *)0x0, local_20 != (uint *)0x0)) {
            do {
              puVar13 = (uint *)0x0;
              if (local_c != (uint *)0x0) {
                puVar14 = *(uint **)(local_b0[(int)local_8] + 0xc);
                do {
                  local_1c = (uint *)0x0;
                  if (puVar14 != (uint *)0x0) {
                    piVar12 = *(int **)(local_b0[(int)local_8] + 0x10);
                    do {
                      if (*(int *)(local_38[2] + (int)((int)local_24 + (int)puVar13) * 4) ==
                          *piVar12) {
                        local_14 = 1;
                        goto LAB_005dad0a;
                      }
                      local_1c = (uint *)((int)local_1c + 1);
                      piVar12 = piVar12 + 1;
                    } while (local_1c < puVar14);
                  }
                  puVar13 = (uint *)((int)puVar13 + 1);
                } while (puVar13 < local_c);
              }
LAB_005dad0a:
              local_8 = (uint *)((int)local_8 + 1);
            } while (local_8 < local_20);
          }
          local_10 = local_10 + 1;
          local_24 = (uint *)((int)local_24 + (int)local_c);
        } while (local_10 < 3);
        if (local_14 == 0) {
          if (local_2c != (uint *)0x0) goto LAB_005daea9;
          local_1c = (uint *)0x0;
          if (local_20 != (uint *)0x0) {
            do {
              local_50 = *(uint **)(local_b0[(int)local_1c] + 0xc);
              local_8 = (uint *)0x0;
              if (local_50 != (uint *)0x0) {
                do {
                  if (*(uint *)(local_18 + 0xc) != 0) {
                    local_24 = *(uint **)(local_18 + 0x18);
                    local_10 = *(uint *)(local_18 + 0xc);
                    do {
                      puVar13 = (uint *)*local_24;
                      if ((puVar13 != (uint *)0x0) && (*puVar13 != 0)) {
                        uVar18 = puVar13[1];
                        local_34 = (uint *)0x0;
                        if (uVar18 != 0) {
                          iVar9 = *(int *)(*(int *)(local_b0[(int)local_1c] + 0x10) +
                                          (int)local_8 * 4);
                          piVar12 = (int *)puVar13[2];
                          do {
                            if ((*piVar12 == iVar9) ||
                               (*(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar12 * 4) + 0x38)
                                == iVar9)) {
                              local_34 = (uint *)&DAT_00000001;
                            }
                            piVar12 = piVar12 + 1;
                            uVar18 = uVar18 - 1;
                          } while (uVar18 != 0);
                        }
                        puVar14 = local_34;
                        if (puVar13 == local_38) {
                          puVar14 = (uint *)0x0;
                        }
                        if (puVar14 != (uint *)0x0) {
                          puVar6 = (uint *)0x0;
                          do {
                            if (puVar13 == (uint *)local_b0[(int)puVar6]) {
                              puVar14 = (uint *)0x0;
                            }
                            puVar6 = (uint *)((int)puVar6 + 1);
                          } while (puVar6 < local_20);
                          if (puVar14 != (uint *)0x0) {
                            local_14 = 1;
                          }
                        }
                      }
                      local_24 = local_24 + 1;
                      local_10 = local_10 - 1;
                    } while (local_10 != 0);
                  }
                  local_8 = (uint *)((int)local_8 + 1);
                } while (local_8 < local_50);
              }
              local_1c = (uint *)((int)local_1c + 1);
            } while (local_1c < local_20);
          }
          local_8 = (uint *)0x0;
          do {
            uVar18 = local_230[(int)local_8];
            if ((uVar18 != 0xffffffff) && (puVar13 = (uint *)0x0, local_20 != (uint *)0x0)) {
              do {
                iVar9 = *(int *)(local_b0[(int)puVar13] + 0xc);
                if (iVar9 != 0) {
                  puVar14 = *(uint **)(local_b0[(int)puVar13] + 0x10);
                  do {
                    if ((uVar18 == *puVar14) ||
                       (*(uint *)(*(int *)(*(int *)(local_18 + 0x14) + uVar18 * 4) + 0x38) ==
                        *puVar14)) {
                      local_14 = 1;
                    }
                    puVar14 = puVar14 + 1;
                    iVar9 = iVar9 + -1;
                  } while (iVar9 != 0);
                }
                puVar13 = (uint *)((int)puVar13 + 1);
              } while (puVar13 < local_20);
            }
            local_8 = (uint *)((int)local_8 + 1);
          } while (local_8 < (uint *)0x28);
          if (local_14 == 0) goto LAB_005daea9;
        }
        local_28 = (uint *)((int)local_28 + 1);
      } while (local_28 == (uint *)0x0);
      if (local_14 != 0) goto code_r0x005dae9a;
LAB_005daea9:
      puVar13 = local_b0;
      ppuVar16 = local_f0;
      for (uVar18 = (uint)local_20 & 0x3fffffff; uVar18 != 0; uVar18 = uVar18 - 1) {
        *ppuVar16 = (uint *)*puVar13;
        puVar13 = puVar13 + 1;
        ppuVar16 = ppuVar16 + 1;
      }
      for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
        *(char *)ppuVar16 = (char)*puVar13;
        puVar13 = (uint *)((int)puVar13 + 1);
        ppuVar16 = (uint **)((int)ppuVar16 + 1);
      }
      local_f0[(int)puVar15] = local_38;
      local_44 = (uint *)((int)puVar15 + 1);
      uVar18 = 0;
      do {
        iVar9 = *(int *)((int)local_230 + uVar18);
        if ((iVar9 != -1) || (iVar9 = *(int *)((int)local_2d0 + uVar18), iVar9 != -1)) {
          *(int *)((int)auStack_190 + uVar18) = iVar9;
        }
        uVar18 = uVar18 + 4;
      } while (uVar18 < 0xa0);
      local_14 = 0;
LAB_005daf0a:
      iVar9 = local_14;
      if (local_14 == 1) goto LAB_005daf16;
      goto LAB_005db303;
    }
LAB_005daf16:
    local_38 = *(uint **)(local_18 + 0x100);
    uVar18 = **(uint **)(local_18 + 0x100);
    local_20 = (uint *)(uVar18 & 0xfffff);
    if ((local_20 <= local_30) && ((uVar18 & 0xfff00000) == 0x30000000)) {
      local_2c = (uint *)0x0;
      local_40 = (int)local_44 << 2;
LAB_005daf55:
      local_28 = (uint *)0x0;
      do {
        uVar18 = local_40;
        ppuVar16 = local_f0;
        puVar15 = local_b0;
        for (uVar11 = local_40 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
          *puVar15 = (uint)*ppuVar16;
          ppuVar16 = ppuVar16 + 1;
          puVar15 = puVar15 + 1;
        }
        for (uVar18 = uVar18 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
          *(undefined1 *)puVar15 = *(undefined1 *)ppuVar16;
          ppuVar16 = (uint **)((int)ppuVar16 + 1);
          puVar15 = (uint *)((int)puVar15 + 1);
        }
        puVar15 = local_230;
        for (iVar9 = 0x28; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar15 = 0xffffffff;
          puVar15 = puVar15 + 1;
        }
        piVar12 = local_2d0;
        for (iVar9 = 0x28; iVar9 != 0; iVar9 = iVar9 + -1) {
          *piVar12 = -1;
          piVar12 = piVar12 + 1;
        }
        iVar9 = 0;
        local_c = local_44;
        local_14 = 0;
        local_10 = 0;
        do {
          uVar18 = local_10;
          if (local_28 != (uint *)0x0) {
            uVar18 = 1 - local_10;
          }
          uVar11 = local_38[2];
          uVar18 = *(uint *)(&DAT_00c87354 + uVar18 * 4);
          piVar12 = (int *)(uVar11 + iVar9 * 4);
          if (uVar18 < 0x10) {
            iVar8 = *(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar12 * 4) + 0x48);
            if (iVar8 != -1) {
              uVar3 = *(undefined4 *)(*(int *)(local_18 + 0x18) + iVar8 * 4);
              iVar8 = FUN_005cfcf3(uVar3,piVar12,local_20,local_60,local_70,
                                   *(undefined4 *)(&DAT_00c87360 + uVar18 * 0x20),0);
              if (iVar8 == 0) {
                local_14 = FUN_005cfea4(uVar3,&DAT_00c87348 + uVar18 * 0x20,local_b0,&local_c,
                                        local_2d0,local_70,local_30,0);
                goto LAB_005db065;
              }
            }
            local_14 = 1;
            break;
          }
          uVar19 = 0;
          puVar15 = local_230 + (uVar18 - 0x10) * 4;
          do {
            if ((uint *)local_60[uVar19] < local_20) {
              *puVar15 = *(uint *)(uVar11 + (int)(local_60[uVar19] + iVar9) * 4);
            }
            else {
              *puVar15 = 0xffffffff;
            }
            uVar19 = uVar19 + 1;
            puVar15 = puVar15 + 1;
          } while (uVar19 < 4);
LAB_005db065:
          if (local_14 == 1) break;
          local_10 = local_10 + 1;
          iVar9 = iVar9 + (int)local_20;
        } while (local_10 < 3);
        puVar15 = local_c;
        local_10 = 0;
        local_24 = (uint *)0x0;
        do {
          uVar18 = local_10;
          if (local_28 != (uint *)0x0) {
            uVar18 = 1 - local_10;
          }
          if ((0xf < *(uint *)(&DAT_00c87354 + uVar18 * 4)) &&
             (local_8 = (uint *)0x0, local_c != (uint *)0x0)) {
            do {
              puVar13 = (uint *)0x0;
              if (local_20 != (uint *)0x0) {
                puVar14 = *(uint **)(local_b0[(int)local_8] + 0xc);
                do {
                  local_1c = (uint *)0x0;
                  if (puVar14 != (uint *)0x0) {
                    piVar12 = *(int **)(local_b0[(int)local_8] + 0x10);
                    do {
                      if (*(int *)(local_38[2] + (int)((int)local_24 + (int)puVar13) * 4) ==
                          *piVar12) {
                        local_14 = 1;
                        goto LAB_005db0fc;
                      }
                      local_1c = (uint *)((int)local_1c + 1);
                      piVar12 = piVar12 + 1;
                    } while (local_1c < puVar14);
                  }
                  puVar13 = (uint *)((int)puVar13 + 1);
                } while (puVar13 < local_20);
              }
LAB_005db0fc:
              local_8 = (uint *)((int)local_8 + 1);
            } while (local_8 < local_c);
          }
          local_10 = local_10 + 1;
          local_24 = (uint *)((int)local_24 + (int)local_20);
        } while (local_10 < 3);
        if (local_14 == 0) {
          if (local_2c != (uint *)0x0) goto LAB_005db29b;
          local_1c = (uint *)0x0;
          if (local_c != (uint *)0x0) {
            do {
              local_50 = *(uint **)(local_b0[(int)local_1c] + 0xc);
              local_8 = (uint *)0x0;
              if (local_50 != (uint *)0x0) {
                do {
                  if (*(uint *)(local_18 + 0xc) != 0) {
                    local_24 = *(uint **)(local_18 + 0x18);
                    local_10 = *(uint *)(local_18 + 0xc);
                    do {
                      puVar13 = (uint *)*local_24;
                      if ((puVar13 != (uint *)0x0) && (*puVar13 != 0)) {
                        uVar18 = puVar13[1];
                        local_34 = (uint *)0x0;
                        if (uVar18 != 0) {
                          iVar9 = *(int *)(*(int *)(local_b0[(int)local_1c] + 0x10) +
                                          (int)local_8 * 4);
                          piVar12 = (int *)puVar13[2];
                          do {
                            if ((*piVar12 == iVar9) ||
                               (*(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar12 * 4) + 0x38)
                                == iVar9)) {
                              local_34 = (uint *)&DAT_00000001;
                            }
                            piVar12 = piVar12 + 1;
                            uVar18 = uVar18 - 1;
                          } while (uVar18 != 0);
                        }
                        puVar14 = local_34;
                        if (puVar13 == local_38) {
                          puVar14 = (uint *)0x0;
                        }
                        if (puVar14 != (uint *)0x0) {
                          puVar6 = (uint *)0x0;
                          do {
                            if (puVar13 == (uint *)local_b0[(int)puVar6]) {
                              puVar14 = (uint *)0x0;
                            }
                            puVar6 = (uint *)((int)puVar6 + 1);
                          } while (puVar6 < local_c);
                          if (puVar14 != (uint *)0x0) {
                            local_14 = 1;
                          }
                        }
                      }
                      local_24 = local_24 + 1;
                      local_10 = local_10 - 1;
                    } while (local_10 != 0);
                  }
                  local_8 = (uint *)((int)local_8 + 1);
                } while (local_8 < local_50);
              }
              local_1c = (uint *)((int)local_1c + 1);
            } while (local_1c < local_c);
          }
          local_8 = (uint *)0x0;
          do {
            uVar18 = local_230[(int)local_8];
            if ((uVar18 != 0xffffffff) && (puVar13 = (uint *)0x0, local_c != (uint *)0x0)) {
              do {
                iVar9 = *(int *)(local_b0[(int)puVar13] + 0xc);
                if (iVar9 != 0) {
                  puVar14 = *(uint **)(local_b0[(int)puVar13] + 0x10);
                  do {
                    if ((uVar18 == *puVar14) ||
                       (*(uint *)(*(int *)(*(int *)(local_18 + 0x14) + uVar18 * 4) + 0x38) ==
                        *puVar14)) {
                      local_14 = 1;
                    }
                    puVar14 = puVar14 + 1;
                    iVar9 = iVar9 + -1;
                  } while (iVar9 != 0);
                }
                puVar13 = (uint *)((int)puVar13 + 1);
              } while (puVar13 < local_c);
            }
            local_8 = (uint *)((int)local_8 + 1);
          } while (local_8 < (uint *)0x28);
          if (local_14 == 0) goto LAB_005db29b;
        }
        local_28 = (uint *)((int)local_28 + 1);
      } while (local_28 == (uint *)0x0);
      if (local_14 != 0) goto code_r0x005db28c;
LAB_005db29b:
      puVar13 = local_b0;
      ppuVar16 = local_f0;
      for (uVar18 = (uint)local_c & 0x3fffffff; uVar18 != 0; uVar18 = uVar18 - 1) {
        *ppuVar16 = (uint *)*puVar13;
        puVar13 = puVar13 + 1;
        ppuVar16 = ppuVar16 + 1;
      }
      for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
        *(char *)ppuVar16 = (char)*puVar13;
        puVar13 = (uint *)((int)puVar13 + 1);
        ppuVar16 = (uint **)((int)ppuVar16 + 1);
      }
      local_f0[(int)puVar15] = local_38;
      local_44 = (uint *)((int)puVar15 + 1);
      uVar18 = 0;
      do {
        iVar9 = *(int *)((int)local_230 + uVar18);
        if ((iVar9 != -1) || (iVar9 = *(int *)((int)local_2d0 + uVar18), iVar9 != -1)) {
          *(int *)((int)auStack_190 + uVar18) = iVar9;
        }
        uVar18 = uVar18 + 4;
      } while (uVar18 < 0xa0);
      local_14 = 0;
      iVar9 = local_14;
      goto LAB_005db2ff;
    }
    iVar9 = 1;
LAB_005db2ff:
    local_3c = (uint *)0x0;
LAB_005db303:
    if (iVar9 == 0) {
      local_8 = (uint *)0x0;
      if (local_30 != (uint *)0x0) {
        do {
          iVar9 = *(int *)(*(int *)(local_18 + 0x14) + auStack_190[(int)local_8] * 4);
          uVar18 = auStack_190[(int)(local_8 + 2)];
          local_34 = *(uint **)(*(int *)(local_18 + 0x14) + auStack_190[(int)(local_8 + 1)] * 4);
          if ((((uVar18 != auStack_190[(int)(local_8 + 5)]) ||
               (auStack_190[(int)(local_8 + 3)] != auStack_190[(int)(local_8 + 6)])) ||
              (auStack_190[(int)(local_8 + 4)] != auStack_190[(int)(local_8 + 7)])) ||
             (uVar18 != auStack_190[(int)(local_8 + 3)])) goto LAB_005dbe0e;
          iVar8 = *(int *)(local_18 + 0x10);
          iVar7 = *(int *)(*(int *)(local_18 + 0x14) + auStack_190[(int)(local_8 + 4)] * 4);
          if (((((*(byte *)(*(int *)(iVar8 + *(int *)(iVar9 + 4) * 4) + 5) & 1) == 0) ||
               ((*(byte *)(*(int *)(iVar8 + local_34[1] * 4) + 5) & 1) == 0)) ||
              (((*(byte *)(*(int *)(iVar8 + *(int *)(iVar7 + 4) * 4) + 5) & 1) == 0 ||
               ((dVar2 = *(double *)(iVar9 + 0x20),
                (NAN(dVar2) || NAN(DAT_00c45c20)) == (dVar2 == DAT_00c45c20) ||
                (local_50 = (uint *)((uint)(local_3c == (uint *)0x0) * 2 - 1),
                dVar2 = (double)(int)local_50,
                (NAN(*(double *)(local_34 + 8)) || NAN(dVar2)) ==
                (*(double *)(local_34 + 8) == dVar2))))))) ||
             (dVar2 = *(double *)(iVar7 + 0x20),
             (NAN(dVar2) || NAN(_DAT_00c45c28)) == (dVar2 == _DAT_00c45c28))) goto LAB_005dbe0e;
          iVar9 = *(int *)(*(int *)(local_18 + 0x14) + uVar18 * 4);
          if (*(int *)(iVar9 + 4) != *(int *)(local_18 + 0x88)) {
            local_4c = 1;
          }
          uVar18 = 0;
          if (local_48 != 0) {
            do {
              if (*(int *)(iVar9 + 0x48) == local_60[uVar18]) break;
              uVar18 = uVar18 + 1;
            } while (uVar18 < local_48);
          }
          if ((uVar18 == local_48) && (local_4c == 0)) {
            local_60[local_48] = *(int *)(iVar9 + 0x48);
            local_48 = local_48 + 1;
          }
          local_8 = (uint *)((int)local_8 + 1);
        } while (local_8 < local_30);
      }
      local_20 = auStack_190 + 8;
      goto LAB_005dbc9f;
    }
    if (iVar9 != 1) {
LAB_005dbc97:
      if (iVar9 != 0) {
        return iVar9;
      }
      goto LAB_005dbc9f;
    }
    local_38 = *(uint **)(local_18 + 0x100);
    uVar18 = **(uint **)(local_18 + 0x100);
    local_20 = (uint *)(uVar18 & 0xfffff);
    if ((local_30 < local_20) || ((uVar18 & 0xfff00000) != 0x30000000)) {
      iVar9 = 1;
LAB_005db4a4:
      iVar8 = local_18;
      local_c = (uint *)0x0;
      local_34 = (uint *)0x0;
      if (((*(byte *)(local_18 + 0x6e) & 0x40) == 0) ||
         ((iVar7 = FUN_005d206d(&local_c,local_f0,&local_44), iVar7 != 0 &&
          (iVar7 = FUN_005d2669(&local_c,local_f0,&local_44), iVar7 != 0)))) {
        local_44 = (uint *)&DAT_00000001;
        local_f0[0] = *(uint **)(iVar8 + 0x100);
        local_c = *(uint **)(iVar8 + 0x100);
      }
      else {
        local_34 = local_c;
      }
      if ((local_c != (uint *)0x0) && ((*local_c & 0xfff00000) == 0x70b00000)) {
        local_30 = (uint *)(*local_c & 0xfffff);
        local_3c = (uint *)((int)local_30 << 2);
        local_10 = 0;
        local_8 = (uint *)0x0;
        local_2c = (uint *)((int)local_30 * -4);
        do {
          local_24 = (uint *)0x0;
          if (local_30 != (uint *)0x0) {
            uVar18 = local_c[2];
            iVar9 = *(int *)(local_18 + 0x14);
            local_1c = (uint *)((int)local_3c + uVar18);
            puVar15 = local_8;
            do {
              pbVar1 = *(byte **)(iVar9 + *(int *)((int)puVar15 + uVar18) * 4);
              local_50 = *(uint **)(iVar9 + *local_1c * 4);
              if ((pbVar1[0x3e] & 8) == 0) {
                bVar5 = *pbVar1 & 4;
              }
              else {
                bVar5 = *pbVar1 & 8;
              }
              if ((((bVar5 == 0) ||
                   ((*(byte *)(*(int *)(*(int *)(local_18 + 0x10) + *(int *)((int)local_50 + 4) * 4)
                              + 5) & 1) == 0)) ||
                  ((NAN(*(double *)((int)local_50 + 0x20)) || NAN(DAT_00c45c20)) ==
                   (*(double *)((int)local_50 + 0x20) == DAT_00c45c20))) ||
                 (*(int *)((int)local_50 + 8) != -1)) break;
              iVar8 = *(int *)(pbVar1 + 4);
              local_70[(int)local_24] = *(uint *)((int)puVar15 + local_c[2]);
              if (iVar8 != *(int *)(local_18 + 0x88)) {
                local_4c = 1;
              }
              local_1c = local_1c + 1;
              local_24 = (uint *)((int)local_24 + 1);
              puVar15 = puVar15 + 1;
            } while (local_24 < local_30);
          }
          if (local_24 == local_30) {
            if (local_30 != (uint *)0x0) {
              iVar9 = *(int *)(local_18 + 0x14);
              piVar12 = (int *)(local_c[2] + local_10 * (int)local_30 * 4);
              puVar15 = local_30;
              do {
                uVar18 = local_48;
                iVar8 = *(int *)(iVar9 + *piVar12 * 4);
                if (*(int *)(iVar8 + 0x38) == -1) {
                  uVar11 = 0;
                  if (local_48 != 0) {
                    do {
                      if (*(int *)(iVar8 + 0x48) == local_60[uVar11]) break;
                      uVar11 = uVar11 + 1;
                    } while (uVar11 < local_48);
                  }
                  if ((uVar11 == local_48) && (local_4c == 0)) {
                    local_48 = local_48 + 1;
                    local_60[uVar18] = *(int *)(iVar8 + 0x48);
                  }
                }
                else {
                  local_4c = 1;
                }
                piVar12 = piVar12 + 1;
                puVar15 = (uint *)((int)puVar15 + -1);
              } while (puVar15 != (uint *)0x0);
            }
            break;
          }
          local_10 = local_10 + 1;
          local_8 = local_8 + (int)local_30;
          local_3c = (uint *)((int)local_3c + (int)local_2c);
        } while (local_10 < 2);
        if (local_10 == 2) goto LAB_005dbe0e;
        local_20 = local_70;
        iVar9 = 0;
      }
      if (local_34 != (uint *)0x0) {
        FUN_005845ef(1);
      }
      goto LAB_005dbc97;
    }
    local_2c = (uint *)0x0;
LAB_005db4ff:
    local_28 = (uint *)0x0;
    do {
      puVar15 = local_44;
      ppuVar16 = local_f0;
      puVar13 = local_b0;
      for (uVar18 = (uint)local_44 & 0x3fffffff; uVar18 != 0; uVar18 = uVar18 - 1) {
        *puVar13 = (uint)*ppuVar16;
        ppuVar16 = ppuVar16 + 1;
        puVar13 = puVar13 + 1;
      }
      for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
        *(undefined1 *)puVar13 = *(undefined1 *)ppuVar16;
        ppuVar16 = (uint **)((int)ppuVar16 + 1);
        puVar13 = (uint *)((int)puVar13 + 1);
      }
      puVar13 = local_230;
      for (iVar9 = 0x28; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar13 = 0xffffffff;
        puVar13 = puVar13 + 1;
      }
      iVar8 = 0;
      piVar12 = local_2d0;
      for (iVar9 = 0x28; iVar9 != 0; iVar9 = iVar9 + -1) {
        *piVar12 = -1;
        piVar12 = piVar12 + 1;
      }
      local_c = puVar15;
      local_14 = 0;
      local_10 = 0;
      do {
        uVar18 = local_10;
        if (local_28 != (uint *)0x0) {
          uVar18 = 1 - local_10;
        }
        uVar11 = local_38[2];
        uVar18 = *(uint *)(&DAT_00c87294 + uVar18 * 4);
        piVar12 = (int *)(uVar11 + iVar8 * 4);
        if (uVar18 < 0x10) {
          iVar9 = *(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar12 * 4) + 0x48);
          if (iVar9 != -1) {
            uVar3 = *(undefined4 *)(*(int *)(local_18 + 0x18) + iVar9 * 4);
            iVar9 = FUN_005cfcf3(uVar3,piVar12,local_20,local_60,local_70,
                                 *(undefined4 *)(&DAT_00c872a0 + uVar18 * 0x20),0);
            if (iVar9 == 0) {
              local_14 = FUN_005cfea4(uVar3,&DAT_00c87288 + uVar18 * 0x20,local_b0,&local_c,
                                      local_2d0,local_70,local_30,0);
              goto LAB_005db611;
            }
          }
          local_14 = 1;
          break;
        }
        uVar19 = 0;
        puVar15 = local_230 + (uVar18 - 0x10) * 4;
        do {
          if ((uint *)local_60[uVar19] < local_20) {
            *puVar15 = *(uint *)(uVar11 + (int)(local_60[uVar19] + iVar8) * 4);
          }
          else {
            *puVar15 = 0xffffffff;
          }
          uVar19 = uVar19 + 1;
          puVar15 = puVar15 + 1;
        } while (uVar19 < 4);
LAB_005db611:
        if (local_14 == 1) break;
        local_10 = local_10 + 1;
        iVar8 = iVar8 + (int)local_20;
      } while (local_10 < 3);
      puVar15 = local_c;
      local_10 = 0;
      local_24 = (uint *)0x0;
      do {
        uVar18 = local_10;
        if (local_28 != (uint *)0x0) {
          uVar18 = 1 - local_10;
        }
        if ((0xf < *(uint *)(&DAT_00c87294 + uVar18 * 4)) &&
           (local_8 = (uint *)0x0, local_c != (uint *)0x0)) {
          do {
            puVar13 = (uint *)0x0;
            if (local_20 != (uint *)0x0) {
              puVar14 = *(uint **)(local_b0[(int)local_8] + 0xc);
              do {
                local_1c = (uint *)0x0;
                if (puVar14 != (uint *)0x0) {
                  piVar12 = *(int **)(local_b0[(int)local_8] + 0x10);
                  do {
                    if (*(int *)(local_38[2] + (int)((int)local_24 + (int)puVar13) * 4) == *piVar12)
                    {
                      local_14 = 1;
                      goto LAB_005db6a8;
                    }
                    local_1c = (uint *)((int)local_1c + 1);
                    piVar12 = piVar12 + 1;
                  } while (local_1c < puVar14);
                }
                puVar13 = (uint *)((int)puVar13 + 1);
              } while (puVar13 < local_20);
            }
LAB_005db6a8:
            local_8 = (uint *)((int)local_8 + 1);
          } while (local_8 < local_c);
        }
        local_10 = local_10 + 1;
        local_24 = (uint *)((int)local_24 + (int)local_20);
      } while (local_10 < 3);
      if (local_14 == 0) {
        if (local_2c != (uint *)0x0) goto LAB_005db847;
        local_1c = (uint *)0x0;
        if (local_c != (uint *)0x0) {
          do {
            local_50 = *(uint **)(local_b0[(int)local_1c] + 0xc);
            local_8 = (uint *)0x0;
            if (local_50 != (uint *)0x0) {
              do {
                if (*(uint **)(local_18 + 0xc) != (uint *)0x0) {
                  local_34 = *(uint **)(local_18 + 0x18);
                  local_24 = *(uint **)(local_18 + 0xc);
                  do {
                    puVar13 = (uint *)*local_34;
                    if ((puVar13 != (uint *)0x0) && (*puVar13 != 0)) {
                      uVar18 = puVar13[1];
                      local_3c = (uint *)0x0;
                      if (uVar18 != 0) {
                        iVar9 = *(int *)(*(int *)(local_b0[(int)local_1c] + 0x10) + (int)local_8 * 4
                                        );
                        piVar12 = (int *)puVar13[2];
                        do {
                          if ((*piVar12 == iVar9) ||
                             (*(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar12 * 4) + 0x38) ==
                              iVar9)) {
                            local_3c = (uint *)&DAT_00000001;
                          }
                          piVar12 = piVar12 + 1;
                          uVar18 = uVar18 - 1;
                        } while (uVar18 != 0);
                      }
                      puVar14 = local_3c;
                      if (puVar13 == local_38) {
                        puVar14 = (uint *)0x0;
                      }
                      if (puVar14 != (uint *)0x0) {
                        puVar6 = (uint *)0x0;
                        do {
                          if (puVar13 == (uint *)local_b0[(int)puVar6]) {
                            puVar14 = (uint *)0x0;
                          }
                          puVar6 = (uint *)((int)puVar6 + 1);
                        } while (puVar6 < local_c);
                        if (puVar14 != (uint *)0x0) {
                          local_14 = 1;
                        }
                      }
                    }
                    local_34 = local_34 + 1;
                    local_24 = (uint *)((int)local_24 + -1);
                  } while (local_24 != (uint *)0x0);
                }
                local_8 = (uint *)((int)local_8 + 1);
              } while (local_8 < local_50);
            }
            local_1c = (uint *)((int)local_1c + 1);
          } while (local_1c < local_c);
        }
        local_8 = (uint *)0x0;
        do {
          uVar18 = local_230[(int)local_8];
          if ((uVar18 != 0xffffffff) && (puVar13 = (uint *)0x0, local_c != (uint *)0x0)) {
            do {
              iVar9 = *(int *)(local_b0[(int)puVar13] + 0xc);
              if (iVar9 != 0) {
                puVar14 = *(uint **)(local_b0[(int)puVar13] + 0x10);
                do {
                  if ((uVar18 == *puVar14) ||
                     (*(uint *)(*(int *)(*(int *)(local_18 + 0x14) + uVar18 * 4) + 0x38) == *puVar14
                     )) {
                    local_14 = 1;
                  }
                  puVar14 = puVar14 + 1;
                  iVar9 = iVar9 + -1;
                } while (iVar9 != 0);
              }
              puVar13 = (uint *)((int)puVar13 + 1);
            } while (puVar13 < local_c);
          }
          local_8 = (uint *)((int)local_8 + 1);
        } while (local_8 < (uint *)0x28);
        if (local_14 == 0) goto LAB_005db847;
      }
      local_28 = (uint *)((int)local_28 + 1);
    } while (local_28 == (uint *)0x0);
    if (local_14 != 0) goto code_r0x005db838;
LAB_005db847:
    puVar13 = local_b0;
    ppuVar16 = local_f0;
    for (uVar18 = (uint)local_c & 0x3fffffff; uVar18 != 0; uVar18 = uVar18 - 1) {
      *ppuVar16 = (uint *)*puVar13;
      puVar13 = puVar13 + 1;
      ppuVar16 = ppuVar16 + 1;
    }
    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
      *(char *)ppuVar16 = (char)*puVar13;
      puVar13 = (uint *)((int)puVar13 + 1);
      ppuVar16 = (uint **)((int)ppuVar16 + 1);
    }
    local_f0[(int)puVar15] = local_38;
    local_44 = (uint *)((int)puVar15 + 1);
    uVar18 = 0;
    do {
      iVar9 = *(int *)((int)local_230 + uVar18);
      if ((iVar9 != -1) || (iVar9 = *(int *)((int)local_2d0 + uVar18), iVar9 != -1)) {
        *(int *)((int)auStack_190 + uVar18) = iVar9;
      }
      uVar18 = uVar18 + 4;
    } while (uVar18 < 0xa0);
    local_14 = 0;
LAB_005db8a8:
    iVar9 = local_14;
    if (local_14 != 0) goto LAB_005db4a4;
    local_24 = (uint *)0x0;
    if (local_30 == (uint *)0x0) goto LAB_005dbc9f;
    while( true ) {
      local_8 = (uint *)0x0;
      local_34 = (uint *)auStack_190[(int)(local_24 + 1)];
      if (local_34 != (uint *)auStack_190[(int)(local_24 + 3)]) break;
      local_1c = (uint *)auStack_190[(int)(local_24 + 2)];
      if (((local_1c != (uint *)auStack_190[(int)(local_24 + 4)]) ||
          (puVar15 = (uint *)auStack_190[(int)(local_24 + 5)],
          puVar15 != (uint *)auStack_190[(int)(local_24 + 7)])) ||
         (puVar13 = (uint *)auStack_190[(int)(local_24 + 6)],
         puVar13 != local_f0[(int)(local_24 + -2)])) break;
      iVar9 = *(int *)(*(int *)(local_18 + 0x14) + (int)puVar15 * 4);
      iVar8 = *(int *)(*(int *)(local_18 + 0x14) + (int)puVar13 * 4);
      local_3c = *(uint **)(*(int *)(local_18 + 0x10) + *(int *)(iVar9 + 4) * 4);
      local_c = (uint *)0x0;
      iVar7 = *(int *)(*(int *)(local_18 + 0x10) + *(int *)(iVar8 + 4) * 4);
      if ((((puVar15 == local_1c) && ((*(byte *)(iVar7 + 5) & 1) != 0)) &&
          ((NAN(*(double *)(iVar8 + 0x20)) || NAN(_DAT_00c45680)) !=
           (*(double *)(iVar8 + 0x20) == _DAT_00c45680))) ||
         (((puVar13 == local_1c && ((*(byte *)((int)local_3c + 5) & 1) != 0)) &&
          ((NAN(*(double *)(iVar9 + 0x20)) || NAN(_DAT_00c45680)) !=
           (*(double *)(iVar9 + 0x20) == _DAT_00c45680))))) {
        local_c = (uint *)&DAT_00000001;
      }
      local_20 = auStack_190 + 8;
      if (local_c == (uint *)0x0) {
        iVar4 = *(int *)(*(int *)(local_18 + 0x14) + (int)local_34 * 4);
        puVar15 = *(uint **)(iVar9 + 0x38);
        if ((((puVar15 == local_34) ||
             ((puVar15 != (uint *)0xffffffff && (*(uint **)(iVar4 + 0x38) == puVar15)))) &&
            (*(uint *)(iVar9 + 0x3c) == (*(uint *)(iVar4 + 0x3c) ^ 0x80000))) &&
           (((*(byte *)(iVar7 + 5) & 1) != 0 &&
            ((NAN(*(double *)(iVar8 + 0x20)) || NAN(DAT_00c45c20)) !=
             (*(double *)(iVar8 + 0x20) == DAT_00c45c20))))) {
          local_c = (uint *)&DAT_00000001;
        }
        puVar15 = *(uint **)(iVar8 + 0x38);
        if (((puVar15 == local_34) ||
            ((puVar15 != (uint *)0xffffffff && (*(uint **)(iVar4 + 0x38) == puVar15)))) &&
           ((*(uint *)(iVar8 + 0x3c) == (*(uint *)(iVar4 + 0x3c) ^ 0x80000) &&
            (((*(byte *)((int)local_3c + 5) & 1) != 0 &&
             ((NAN(*(double *)(iVar9 + 0x20)) || NAN(DAT_00c45c20)) !=
              (*(double *)(iVar9 + 0x20) == DAT_00c45c20))))))) {
          local_c = (uint *)&DAT_00000001;
        }
        local_8 = (uint *)0x1;
        if (local_c == (uint *)0x0) {
          return 1;
        }
        local_20 = auStack_190 + 4;
      }
      iVar9 = *(int *)(local_18 + 0x14);
      iVar8 = *(int *)(iVar9 + auStack_190[(int)local_24] * 4);
      if (local_8 == (uint *)0x0) {
        iVar7 = *(int *)(iVar9 + (int)local_34 * 4);
      }
      else {
        iVar7 = *(int *)(iVar9 + (int)local_1c * 4);
      }
      if (((((*(byte *)(*(int *)(*(int *)(local_18 + 0x10) + *(int *)(iVar8 + 4) * 4) + 5) & 1) == 0
            ) || (dVar2 = *(double *)(iVar8 + 0x20),
                 (NAN(dVar2) || NAN(_DAT_00c45c28)) == (dVar2 == _DAT_00c45c28))) ||
          ((*(byte *)(*(int *)(*(int *)(local_18 + 0x10) + *(int *)(iVar7 + 4) * 4) + 5) & 1) == 0))
         || ((NAN(*(double *)(iVar7 + 0x20)) || NAN(DAT_00c45c20)) ==
             (*(double *)(iVar7 + 0x20) == DAT_00c45c20))) break;
      iVar9 = *(int *)(iVar9 + local_20[(int)local_24] * 4);
      if (*(int *)(iVar9 + 4) != *(int *)(local_18 + 0x88)) {
        local_4c = 1;
      }
      uVar18 = 0;
      if (local_48 != 0) {
        do {
          if (*(int *)(iVar9 + 0x48) == local_60[uVar18]) break;
          uVar18 = uVar18 + 1;
        } while (uVar18 < local_48);
      }
      if ((uVar18 == local_48) && (local_4c == 0)) {
        local_60[local_48] = *(int *)(iVar9 + 0x48);
        local_48 = local_48 + 1;
      }
      local_24 = (uint *)((int)local_24 + 1);
      if (local_30 <= local_24) goto LAB_005dbc9f;
    }
LAB_005dbe0e:
    iVar9 = 1;
  }
  return iVar9;
code_r0x005da576:
  local_2c = (uint *)((int)local_2c + 1);
  if (local_2c != (uint *)0x0) goto LAB_005da5e4;
  goto LAB_005da234;
code_r0x005da967:
  local_38 = (uint *)((int)local_38 + 1);
  iVar9 = local_14;
  if (local_38 != (uint *)0x0) goto LAB_005da9da;
  goto LAB_005da62f;
code_r0x005dae9a:
  local_2c = (uint *)((int)local_2c + 1);
  if (local_2c != (uint *)0x0) goto LAB_005daf0a;
  goto LAB_005dab62;
code_r0x005db28c:
  local_2c = (uint *)((int)local_2c + 1);
  iVar9 = local_14;
  if (local_2c != (uint *)0x0) goto LAB_005db2ff;
  goto LAB_005daf55;
code_r0x005db838:
  local_2c = (uint *)((int)local_2c + 1);
  if (local_2c != (uint *)0x0) goto LAB_005db8a8;
  goto LAB_005db4ff;
}



// --- FUN_005dbfaf @ 005dbfaf (1367 bytes) ---

undefined4 __thiscall
FUN_005dbfaf(int param_1,int *param_2,int *param_3,int *param_4,uint param_5,uint param_6,
            uint param_7)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined4 auStack_a8 [4];
  undefined4 auStack_98 [4];
  undefined4 auStack_88 [4];
  uint auStack_78 [4];
  undefined4 auStack_68 [4];
  int local_58 [4];
  int local_48 [4];
  int local_38 [4];
  int local_28;
  int local_24;
  uint local_20;
  int *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  
  if (param_6 == 0) {
    param_6 = *(int *)(param_1 + 0x100);
  }
  iVar6 = param_6;
  piVar8 = *(int **)(param_6 + 0x10);
  iVar7 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x88) == *(int *)(*(int *)(iVar7 + *piVar8 * 4) + 4)) {
    uVar10 = **(uint **)(param_1 + 0x100);
    uVar9 = (*(uint **)(param_1 + 0x100))[3];
    local_10 = 0;
    if ((uVar10 & 0xfffff) == uVar9) {
      local_8 = (int *)0x0;
      if (uVar9 != 0) {
        local_14 = (int)param_4 - (int)piVar8;
        local_c = piVar8;
        do {
          iVar7 = *(int *)(iVar7 + *(int *)(((int)param_4 - (int)piVar8) + (int)local_c) * 4);
          local_24 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4);
          if (((*(int *)(param_1 + 0x6c) << 0xe < 0) && ((*(byte *)(iVar7 + 0x3d) & 2) != 0)) &&
             (param_2 == (int *)0x80000)) {
            local_10 = 1;
          }
          if (((*(uint *)(iVar7 + 0x3c) & 0x1f0000) != 0) &&
             ((~(uint)param_3 & *(uint *)(iVar7 + 0x3c) & 0x1f0000) != 0)) {
            if (param_2 != (int *)0x80000) {
              return 1;
            }
            local_10 = 1;
          }
          iVar7 = *(int *)(param_1 + 0x14);
          if ((*(byte *)(*(int *)(iVar7 + *local_c * 4) + 0x3d) & 0xfe) != 0) {
            return 1;
          }
          if (((*(byte *)(param_1 + 0x6c) & 0x10) != 0) && ((*(byte *)(local_24 + 5) & 2) != 0)) {
            if ((uVar10 & 0xfff00000) != 0x10100000) {
              return 1;
            }
            local_10 = 1;
          }
          local_8 = (int *)((int)local_8 + 1);
          local_c = local_c + 1;
        } while (local_8 < *(uint *)(*(int *)(param_1 + 0x100) + 0xc));
      }
      param_2 = (int *)0x0;
      if (*(int *)(param_6 + 0xc) != 0) {
        local_18 = (int)param_4 - (int)local_38;
        do {
          bVar12 = local_10 == 0;
          iVar7 = *(int *)(*(int *)(param_1 + 0x14) +
                          *(int *)((int)param_2 * 4 + *(int *)(param_6 + 0x10)) * 4);
          iVar2 = *(int *)(*(int *)(param_1 + 0x14) +
                          *(int *)((int)(local_38 + (int)param_2) + local_18) * 4);
          local_38[(int)param_2] = *(int *)(iVar7 + 8);
          uVar3 = *(undefined4 *)(iVar7 + 0x48);
          local_58[(int)param_2] = *(int *)(iVar7 + 0xc);
          local_48[(int)param_2] = *(int *)(iVar7 + 0x10);
          auStack_98[(int)param_2] = *(undefined4 *)(iVar7 + 0x14);
          auStack_68[(int)param_2] = *(undefined4 *)(iVar7 + 0x18);
          uVar10 = *(uint *)(iVar7 + 0x3c);
          auStack_88[(int)param_2] = uVar3;
          uVar3 = *(undefined4 *)(iVar7 + 0x68);
          auStack_78[(int)param_2] = uVar10;
          auStack_a8[(int)param_2] = uVar3;
          if (bVar12) {
            *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar2 + 4);
            *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar2 + 8);
            *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
            *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
            *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
            *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
            *(undefined4 *)(iVar7 + 0x48) = *(undefined4 *)(iVar2 + 0x48);
            *(undefined4 *)(iVar7 + 0x68) = *(undefined4 *)(iVar2 + 0x68);
            uVar10 = *(uint *)(iVar2 + 0x3c) ^ param_5 | *(uint *)(iVar2 + 0x3c) & ~param_5 | uVar10
            ;
          }
          else {
            uVar10 = uVar10 ^ param_5 | ~param_5 & uVar10;
          }
          param_2 = (int *)((int)param_2 + 1);
          *(uint *)(iVar7 + 0x3c) = uVar10;
        } while (param_2 < *(uint *)(param_6 + 0xc));
      }
      uVar10 = *(uint *)(param_6 + 0xc);
      param_3 = (int *)0x0;
      local_18 = uVar10;
      if (uVar10 != 0) {
        param_2 = *(int **)(param_6 + 0x10);
        do {
          iVar7 = FUN_005d6209(*param_2);
          if (iVar7 == 1) goto LAB_005dc406;
          param_3 = (int *)((int)param_3 + 1);
          param_2 = param_2 + 1;
        } while (param_3 < uVar10);
      }
      local_8 = (int *)0xffffffff;
      param_3 = (int *)0x0;
      param_2 = (int *)0xffffffff;
      if (uVar10 != 0) {
        local_28 = (int)local_38 - (int)param_4;
        local_20 = (int)local_58 - (int)param_4;
        local_24 = *(int *)(param_6 + 0x10) - (int)param_4;
        local_1c = (int *)((int)local_48 - (int)param_4);
        local_14 = local_18;
        piVar8 = param_4;
        do {
          local_c = *(int **)(*(int *)(param_1 + 0x14) + *(int *)(local_24 + (int)piVar8) * 4);
          iVar7 = *(int *)(*(int *)(param_1 + 0x14) + *piVar8 * 4);
          if (*(int **)((int)local_c + 0x54) < local_8) {
            local_8 = *(int **)((int)local_c + 0x54);
          }
          if (param_3 < *(int **)((int)local_c + 0x58)) {
            param_3 = *(int **)((int)local_c + 0x58);
          }
          if ((((*(int *)(param_1 + 0x88) == *(int *)(iVar7 + 4)) &&
               (*(int *)(((int)local_38 - (int)param_4) + (int)piVar8) == *(int *)(iVar7 + 8))) &&
              (*(int *)(((int)local_58 - (int)param_4) + (int)piVar8) == *(int *)(iVar7 + 0xc))) &&
             (*(int *)(((int)local_48 - (int)param_4) + (int)piVar8) == *(int *)(iVar7 + 0x10))) {
            iVar7 = (int)local_c;
          }
          if (*(int **)(iVar7 + 0x50) < param_2) {
            param_2 = *(int **)(iVar7 + 0x50);
          }
          piVar8 = piVar8 + 1;
          local_14 = local_14 - 1;
        } while (local_14 != 0);
      }
      if (((param_7 != 0) || (param_3 <= param_2)) ||
         ((*(uint *)(param_1 + 0x6c) & 0x10000000) != 0)) {
        if (local_10 != 0) {
          **(uint **)(param_1 + 0x100) = **(uint **)(param_1 + 0x100) & 0xfffff | 0x10000000;
          return 0;
        }
        local_c = local_8;
        if (local_8 <= param_3) {
          local_8 = (int *)(*(int *)(param_1 + 0x18) + (int)local_8 * 4);
          do {
            puVar4 = (uint *)*local_8;
            local_10 = *puVar4;
            if (local_10 != 0) {
              uVar10 = puVar4[2];
              local_14 = 0;
              local_20 = uVar10 + puVar4[1] * 4;
              uVar9 = local_10 & 0xfffff;
              if (uVar10 < local_20) {
                do {
                  param_2 = (int *)0x0;
                  param_6 = 0;
                  if (uVar9 != 0) {
                    do {
                      param_7 = 0;
                      if (*(int *)(iVar6 + 0xc) != 0) {
                        piVar8 = *(int **)(iVar6 + 0x10);
                        do {
                          if (*piVar8 == *(int *)(uVar10 + param_6 * 4)) {
                            param_2 = (int *)((int)param_2 + 1);
                            break;
                          }
                          param_7 = param_7 + 1;
                          piVar8 = piVar8 + 1;
                          local_1c = piVar8;
                        } while (param_7 < *(uint *)(iVar6 + 0xc));
                      }
                      param_6 = param_6 + 1;
                    } while (param_6 < uVar9);
                    if (param_2 != (int *)0x0) {
                      if (((param_2 != (int *)uVar9) ||
                          (uVar11 = local_10 & 0xfff00000, uVar11 == 0x70500000)) ||
                         ((uVar11 == 0x70600000 || (uVar11 == 0x70700000)))) goto LAB_005dc406;
                      local_14 = 1;
                    }
                  }
                  uVar10 = uVar10 + uVar9 * 4;
                } while (uVar10 < local_20);
                if (((local_14 != 0) &&
                    (((((local_10 & 0xf0000000) == 0x60000000 ||
                       (uVar10 = local_10 & 0xfff00000, uVar10 == 0x10d00000)) ||
                      (uVar10 == 0x10e00000)) || (uVar10 == 0x11000000)))) &&
                   ((*(byte *)(param_1 + 0x6e) & 0x80) == 0)) goto LAB_005dc406;
              }
            }
            local_c = (int *)((int)local_c + 1);
            local_8 = local_8 + 1;
          } while (local_c <= param_3);
        }
        if (*(int *)(param_1 + 0x15c) == 0) {
          param_6 = 0;
          if (*(int *)(iVar6 + 0xc) != 0) {
            do {
              puVar4 = *(uint **)(*(int *)(param_1 + 0x14) +
                                 *(int *)(param_6 * 4 + *(int *)(iVar6 + 0x10)) * 4);
              puVar5 = *(uint **)(*(int *)(param_1 + 0x14) + param_4[param_6] * 4);
              if (puVar5[0xe] == 0xffffffff) {
                puVar4[0xe] = param_4[param_6];
              }
              else {
                puVar4[0xe] = puVar5[0xe];
              }
              uVar10 = *puVar5;
              *puVar4 = uVar10;
              if (param_5 == 0x80000) {
                if ((uVar10 & 4) != 0) {
                  *puVar4 = uVar10 & 0xfffffffb | 8;
                  goto LAB_005dc4c3;
                }
              }
              else {
LAB_005dc4c3:
                if (param_5 == 0x100000) {
                  *puVar4 = *puVar4 | 4;
                }
              }
              FUN_005975bb(puVar5);
              param_6 = param_6 + 1;
            } while (param_6 < *(uint *)(iVar6 + 0xc));
          }
          **(undefined4 **)(param_1 + 0x100) = 0;
          return 0;
        }
        *(int *)(param_1 + 0x15c) = 2;
      }
LAB_005dc406:
      uVar10 = 0;
      if (*(int *)(iVar6 + 0xc) != 0) {
        do {
          iVar7 = *(int *)(*(int *)(param_1 + 0x14) +
                          *(int *)(uVar10 * 4 + *(int *)(iVar6 + 0x10)) * 4);
          *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(param_1 + 0x88);
          *(int *)(iVar7 + 8) = local_38[uVar10];
          *(int *)(iVar7 + 0xc) = local_58[uVar10];
          *(int *)(iVar7 + 0x10) = local_48[uVar10];
          *(undefined4 *)(iVar7 + 0x14) = auStack_98[uVar10];
          *(undefined4 *)(iVar7 + 0x18) = auStack_68[uVar10];
          *(uint *)(iVar7 + 0x3c) = auStack_78[uVar10];
          puVar1 = auStack_88 + uVar10;
          uVar3 = auStack_a8[uVar10];
          uVar10 = uVar10 + 1;
          *(undefined4 *)(iVar7 + 0x48) = *puVar1;
          *(undefined4 *)(iVar7 + 0x68) = uVar3;
        } while (uVar10 < *(uint *)(iVar6 + 0xc));
      }
    }
  }
  return 1;
}



// --- FUN_005dc506 @ 005dc506 (64 bytes) ---

void __thiscall FUN_005dc506(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x15c) = 0;
  iVar1 = FUN_005dbfaf(0x80000,0xe0000,*(undefined4 *)(*(int *)(param_1 + 0x100) + 8),0x80000,0,
                       param_2);
  if (-1 < iVar1) {
    FUN_005d29c8();
  }
  return;
}



// --- FUN_005dc546 @ 005dc546 (122 bytes) ---

int __fastcall FUN_005dc546(int param_1)

{
  int iVar1;
  int *piVar2;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x100);
  local_8 = 0;
  if (*(int *)(iVar1 + 4) != 0) {
    piVar2 = *(int **)(iVar1 + 8);
    do {
      if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                             *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar2 * 4) + 4) * 4) + 5
                    ) & 2) != 0) {
        return 1;
      }
      local_8 = local_8 + 1;
      piVar2 = piVar2 + 1;
    } while (local_8 < *(uint *)(*(int *)(param_1 + 0x100) + 4));
  }
  *(undefined4 *)(param_1 + 0x15c) = 0;
  iVar1 = FUN_005dbfaf(0x100000,0,*(undefined4 *)(iVar1 + 8),0x100000,0,0);
  if (-1 < iVar1) {
    iVar1 = FUN_005d29c8();
  }
  return iVar1;
}



// --- FUN_005dc5c0 @ 005dc5c0 (3212 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_005dc5c0(int param_1,int param_2)

{
  double dVar1;
  bool bVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  int local_2c8 [40];
  int local_228 [40];
  int local_188 [40];
  uint local_e8 [16];
  uint local_a8 [16];
  undefined1 local_68 [16];
  int local_58;
  uint local_54 [5];
  int local_40;
  uint local_3c;
  int local_38;
  uint local_34;
  uint *local_30;
  uint local_2c;
  uint local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  uint local_18;
  uint local_14;
  uint *local_10;
  uint *local_c;
  int local_8;
  
  local_c = *(uint **)(param_1 + 0x100);
  local_28 = *local_c & 0xfffff;
  local_58 = 0;
  local_30 = (uint *)0x0;
  local_54[0] = 0;
  local_54[1] = 1;
  local_54[2] = 2;
  local_54[3] = 3;
  local_40 = 0;
  local_34 = *local_c & 0xfffff;
  if ((local_28 <= (*local_c & 0xfffff)) && ((*local_c & 0xfff00000) == 0x20400000)) {
    local_38 = 0;
LAB_005dc62e:
    local_14 = 0;
    do {
      piVar5 = local_228;
      for (iVar7 = 0x28; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar5 = -1;
        piVar5 = piVar5 + 1;
      }
      piVar5 = local_2c8;
      for (iVar7 = 0x28; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar5 = -1;
        piVar5 = piVar5 + 1;
      }
      local_20 = (uint *)0x0;
      local_8 = 0;
      local_18 = 0;
      local_1c = (uint *)0x0;
      do {
        uVar10 = local_18;
        if (local_14 != 0) {
          uVar10 = 1 - local_18;
        }
        uVar8 = local_c[2];
        uVar10 = *(uint *)(&DAT_00c86ef4 + uVar10 * 4);
        piVar5 = (int *)(uVar8 + (int)local_1c * 4);
        if (uVar10 < 0x10) {
          iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar5 * 4) + 0x48);
          if (iVar7 != -1) {
            local_2c = *(uint *)(*(int *)(param_1 + 0x18) + iVar7 * 4);
            iVar7 = FUN_005cfcf3(local_2c,piVar5,local_28,local_54,local_68,
                                 *(undefined4 *)(&DAT_00c86f00 + uVar10 * 0x20),0);
            if (iVar7 == 0) {
              local_8 = FUN_005cfea4(local_2c,&DAT_00c86ee8 + uVar10 * 0x20,local_a8,&local_20,
                                     local_2c8,local_68,local_34,0);
              goto LAB_005dc72f;
            }
          }
          local_8 = 1;
          break;
        }
        uVar9 = 0;
        piVar5 = local_228 + (uVar10 - 0x10) * 4;
        do {
          if (local_54[uVar9] < local_28) {
            *piVar5 = *(int *)(uVar8 + ((int)local_1c + local_54[uVar9]) * 4);
          }
          else {
            *piVar5 = -1;
          }
          uVar9 = uVar9 + 1;
          piVar5 = piVar5 + 1;
        } while (uVar9 < 4);
LAB_005dc72f:
        if (local_8 == 1) break;
        local_18 = local_18 + 1;
        local_1c = (uint *)((int)local_1c + local_28);
      } while (local_18 < 2);
      puVar3 = local_20;
      local_18 = 0;
      local_10 = (uint *)0x0;
      do {
        uVar10 = local_18;
        if (local_14 != 0) {
          uVar10 = 1 - local_18;
        }
        if ((0xf < *(uint *)(&DAT_00c86ef4 + uVar10 * 4)) &&
           (local_24 = (uint *)0x0, local_20 != (uint *)0x0)) {
          do {
            uVar10 = 0;
            if (local_28 != 0) {
              uVar8 = local_a8[(int)local_24];
              puVar11 = *(uint **)(uVar8 + 0xc);
              do {
                local_1c = (uint *)0x0;
                if (puVar11 != (uint *)0x0) {
                  piVar5 = *(int **)(uVar8 + 0x10);
                  do {
                    if (*(int *)(local_c[2] + ((int)local_10 + uVar10) * 4) == *piVar5) {
                      local_8 = 1;
                      goto LAB_005dc7cf;
                    }
                    local_1c = (uint *)((int)local_1c + 1);
                    puVar11 = *(uint **)(uVar8 + 0xc);
                    piVar5 = piVar5 + 1;
                  } while (local_1c < puVar11);
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < local_28);
            }
LAB_005dc7cf:
            local_24 = (uint *)((int)local_24 + 1);
          } while (local_24 < local_20);
        }
        local_18 = local_18 + 1;
        local_10 = (uint *)((int)local_10 + local_28);
      } while (local_18 < 2);
      if (local_8 == 0) {
        if (local_38 != 0) goto LAB_005dc978;
        local_24 = (uint *)0x0;
        if (local_20 != (uint *)0x0) {
          do {
            local_3c = *(uint *)(local_a8[(int)local_24] + 0xc);
            local_1c = (uint *)0x0;
            if (local_3c != 0) {
              do {
                if (*(int *)(param_1 + 0xc) != 0) {
                  local_10 = *(uint **)(param_1 + 0x18);
                  local_2c = *(uint *)(param_1 + 0xc);
                  do {
                    puVar11 = (uint *)*local_10;
                    if ((puVar11 != (uint *)0x0) && (*puVar11 != 0)) {
                      local_18 = 0;
                      if (puVar11[1] != 0) {
                        iVar7 = *(int *)(*(int *)(local_a8[(int)local_24] + 0x10) +
                                        (int)local_1c * 4);
                        piVar5 = (int *)puVar11[2];
                        local_54[4] = puVar11[1];
                        do {
                          if ((*piVar5 == iVar7) ||
                             (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar5 * 4) + 0x38) ==
                              iVar7)) {
                            local_18 = 1;
                          }
                          piVar5 = piVar5 + 1;
                          local_54[4] = local_54[4] - 1;
                        } while (local_54[4] != 0);
                      }
                      if (puVar11 == local_c) {
                        local_18 = 0;
                      }
                      if (local_18 != 0) {
                        puVar4 = (uint *)0x0;
                        do {
                          if (puVar11 == (uint *)local_a8[(int)puVar4]) {
                            local_18 = 0;
                          }
                          puVar4 = (uint *)((int)puVar4 + 1);
                        } while (puVar4 < local_20);
                        if (local_18 != 0) {
                          local_8 = 1;
                        }
                      }
                    }
                    local_10 = local_10 + 1;
                    local_2c = local_2c - 1;
                  } while (local_2c != 0);
                }
                local_1c = (uint *)((int)local_1c + 1);
              } while (local_1c < local_3c);
            }
            local_24 = (uint *)((int)local_24 + 1);
          } while (local_24 < local_20);
        }
        local_1c = (uint *)0x0;
        do {
          iVar7 = local_228[(int)local_1c];
          if ((iVar7 != -1) && (puVar11 = (uint *)0x0, local_20 != (uint *)0x0)) {
            local_3c = *(uint *)(*(int *)(param_1 + 0x14) + iVar7 * 4);
            do {
              uVar10 = *(uint *)(local_a8[(int)puVar11] + 0xc);
              if (uVar10 != 0) {
                piVar5 = *(int **)(local_a8[(int)puVar11] + 0x10);
                local_2c = uVar10;
                do {
                  if ((iVar7 == *piVar5) || (*(int *)(local_3c + 0x38) == *piVar5)) {
                    local_8 = 1;
                  }
                  piVar5 = piVar5 + 1;
                  local_2c = local_2c - 1;
                } while (local_2c != 0);
              }
              puVar11 = (uint *)((int)puVar11 + 1);
            } while (puVar11 < local_20);
          }
          local_1c = (uint *)((int)local_1c + 1);
        } while (local_1c < (uint *)0x28);
        if (local_8 == 0) goto LAB_005dc978;
      }
      local_14 = local_14 + 1;
    } while (local_14 < 2);
    if (local_8 != 0) goto code_r0x005dc969;
LAB_005dc978:
    puVar11 = local_a8;
    puVar4 = local_e8;
    for (uVar10 = (uint)local_20 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
      *puVar4 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar4 = puVar4 + 1;
    }
    for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(char *)puVar4 = (char)*puVar11;
      puVar11 = (uint *)((int)puVar11 + 1);
      puVar4 = (uint *)((int)puVar4 + 1);
    }
    local_e8[(int)puVar3] = (uint)local_c;
    local_30 = (uint *)((int)local_20 + 1);
    uVar10 = 0;
    do {
      iVar7 = *(int *)((int)local_228 + uVar10);
      if ((iVar7 != -1) || (iVar7 = *(int *)((int)local_2c8 + uVar10), iVar7 != -1)) {
        *(int *)((int)local_188 + uVar10) = iVar7;
      }
      uVar10 = uVar10 + 4;
    } while (uVar10 < 0xa0);
    local_8 = 0;
LAB_005dc9da:
    if (local_8 != 0) goto LAB_005dc9ec;
    goto LAB_005dd134;
  }
LAB_005dc9ec:
  local_1c = *(uint **)(param_1 + 0x100);
  uVar10 = **(uint **)(param_1 + 0x100);
  local_28 = uVar10 & 0xfffff;
  if ((local_28 <= local_34) && ((uVar10 & 0xfff00000) == 0x20400000)) {
    local_38 = 0;
LAB_005dca1c:
    local_18 = 0;
    do {
      puVar3 = local_30;
      puVar11 = local_e8;
      puVar4 = local_a8;
      for (uVar10 = (uint)local_30 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
        *puVar4 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar4 = puVar4 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(char *)puVar4 = (char)*puVar11;
        puVar11 = (uint *)((int)puVar11 + 1);
        puVar4 = (uint *)((int)puVar4 + 1);
      }
      piVar5 = local_228;
      for (iVar7 = 0x28; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar5 = -1;
        piVar5 = piVar5 + 1;
      }
      piVar5 = local_2c8;
      for (iVar7 = 0x28; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar5 = -1;
        piVar5 = piVar5 + 1;
      }
      local_20 = puVar3;
      local_8 = 0;
      local_14 = 0;
      local_10 = (uint *)0x0;
      do {
        uVar10 = local_14;
        if (local_18 != 0) {
          uVar10 = 1 - local_14;
        }
        uVar8 = local_1c[2];
        uVar10 = *(uint *)(&DAT_00c86f54 + uVar10 * 4);
        piVar5 = (int *)(uVar8 + (int)local_10 * 4);
        if (uVar10 < 0x10) {
          iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar5 * 4) + 0x48);
          if (iVar7 != -1) {
            local_3c = *(uint *)(*(int *)(param_1 + 0x18) + iVar7 * 4);
            iVar7 = FUN_005cfcf3(local_3c,piVar5,local_28,local_54,local_68,
                                 *(undefined4 *)(&DAT_00c86f60 + uVar10 * 0x20),0);
            if (iVar7 == 0) {
              local_8 = FUN_005cfea4(local_3c,&DAT_00c86f48 + uVar10 * 0x20,local_a8,&local_20,
                                     local_2c8,local_68,local_34,0);
              goto LAB_005dcb31;
            }
          }
          local_8 = 1;
          break;
        }
        uVar9 = 0;
        piVar5 = local_228 + (uVar10 - 0x10) * 4;
        do {
          if (local_54[uVar9] < local_28) {
            *piVar5 = *(int *)(uVar8 + (local_54[uVar9] + (int)local_10) * 4);
          }
          else {
            *piVar5 = -1;
          }
          uVar9 = uVar9 + 1;
          piVar5 = piVar5 + 1;
        } while (uVar9 < 4);
LAB_005dcb31:
        if (local_8 == 1) break;
        local_14 = local_14 + 1;
        local_10 = (uint *)((int)local_10 + local_28);
      } while (local_14 < 2);
      puVar3 = local_20;
      local_14 = 0;
      local_24 = (uint *)0x0;
      do {
        uVar10 = local_14;
        if (local_18 != 0) {
          uVar10 = 1 - local_14;
        }
        if ((0xf < *(uint *)(&DAT_00c86f54 + uVar10 * 4)) &&
           (local_c = (uint *)0x0, local_20 != (uint *)0x0)) {
          do {
            uVar10 = 0;
            if (local_28 != 0) {
              uVar8 = local_a8[(int)local_c];
              puVar11 = *(uint **)(uVar8 + 0xc);
              do {
                local_10 = (uint *)0x0;
                if (puVar11 != (uint *)0x0) {
                  piVar5 = *(int **)(uVar8 + 0x10);
                  do {
                    if (*(int *)(local_1c[2] + ((int)local_24 + uVar10) * 4) == *piVar5) {
                      local_8 = 1;
                      goto LAB_005dcbcc;
                    }
                    local_10 = (uint *)((int)local_10 + 1);
                    puVar11 = *(uint **)(uVar8 + 0xc);
                    piVar5 = piVar5 + 1;
                  } while (local_10 < puVar11);
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < local_28);
            }
LAB_005dcbcc:
            local_c = (uint *)((int)local_c + 1);
          } while (local_c < local_20);
        }
        local_14 = local_14 + 1;
        local_24 = (uint *)((int)local_24 + local_28);
      } while (local_14 < 2);
      if (local_8 == 0) {
        if (local_38 != 0) goto LAB_005dcd77;
        local_24 = (uint *)0x0;
        if (local_20 != (uint *)0x0) {
          do {
            local_3c = *(uint *)(local_a8[(int)local_24] + 0xc);
            local_c = (uint *)0x0;
            if (local_3c != 0) {
              do {
                if (*(int *)(param_1 + 0xc) != 0) {
                  local_10 = *(uint **)(param_1 + 0x18);
                  local_54[4] = *(uint *)(param_1 + 0xc);
                  do {
                    puVar11 = (uint *)*local_10;
                    if ((puVar11 != (uint *)0x0) && (*puVar11 != 0)) {
                      local_14 = 0;
                      if (puVar11[1] != 0) {
                        iVar7 = *(int *)(*(int *)(local_a8[(int)local_24] + 0x10) + (int)local_c * 4
                                        );
                        piVar5 = (int *)puVar11[2];
                        local_2c = puVar11[1];
                        do {
                          if ((*piVar5 == iVar7) ||
                             (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar5 * 4) + 0x38) ==
                              iVar7)) {
                            local_14 = 1;
                          }
                          piVar5 = piVar5 + 1;
                          local_2c = local_2c - 1;
                        } while (local_2c != 0);
                      }
                      if (puVar11 == local_1c) {
                        local_14 = 0;
                      }
                      if (local_14 != 0) {
                        puVar4 = (uint *)0x0;
                        do {
                          if (puVar11 == (uint *)local_a8[(int)puVar4]) {
                            local_14 = 0;
                          }
                          puVar4 = (uint *)((int)puVar4 + 1);
                        } while (puVar4 < local_20);
                        if (local_14 != 0) {
                          local_8 = 1;
                        }
                      }
                    }
                    local_10 = local_10 + 1;
                    local_54[4] = local_54[4] - 1;
                  } while (local_54[4] != 0);
                }
                local_c = (uint *)((int)local_c + 1);
              } while (local_c < local_3c);
            }
            local_24 = (uint *)((int)local_24 + 1);
          } while (local_24 < local_20);
        }
        local_c = (uint *)0x0;
        do {
          iVar7 = local_228[(int)local_c];
          if ((iVar7 != -1) && (puVar11 = (uint *)0x0, local_20 != (uint *)0x0)) {
            local_3c = *(uint *)(*(int *)(param_1 + 0x14) + iVar7 * 4);
            do {
              uVar10 = *(uint *)(local_a8[(int)puVar11] + 0xc);
              if (uVar10 != 0) {
                piVar5 = *(int **)(local_a8[(int)puVar11] + 0x10);
                local_2c = uVar10;
                do {
                  if ((iVar7 == *piVar5) || (*(int *)(local_3c + 0x38) == *piVar5)) {
                    local_8 = 1;
                  }
                  piVar5 = piVar5 + 1;
                  local_2c = local_2c - 1;
                } while (local_2c != 0);
              }
              puVar11 = (uint *)((int)puVar11 + 1);
            } while (puVar11 < local_20);
          }
          local_c = (uint *)((int)local_c + 1);
        } while (local_c < (uint *)0x28);
        if (local_8 == 0) goto LAB_005dcd77;
      }
      local_18 = local_18 + 1;
    } while (local_18 < 2);
    if (local_8 != 0) goto code_r0x005dcd68;
LAB_005dcd77:
    puVar11 = local_a8;
    puVar4 = local_e8;
    for (uVar10 = (uint)local_20 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
      *puVar4 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar4 = puVar4 + 1;
    }
    for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(char *)puVar4 = (char)*puVar11;
      puVar11 = (uint *)((int)puVar11 + 1);
      puVar4 = (uint *)((int)puVar4 + 1);
    }
    local_e8[(int)puVar3] = (uint)local_1c;
    local_30 = (uint *)((int)local_20 + 1);
    uVar10 = 0;
    do {
      iVar7 = *(int *)((int)local_228 + uVar10);
      if ((iVar7 != -1) || (iVar7 = *(int *)((int)local_2c8 + uVar10), iVar7 != -1)) {
        *(int *)((int)local_188 + uVar10) = iVar7;
      }
      uVar10 = uVar10 + 4;
    } while (uVar10 < 0xa0);
    local_8 = 0;
    iVar7 = local_8;
    goto LAB_005dcddc;
  }
  iVar7 = 1;
LAB_005dcddc:
  local_40 = 1;
  if (iVar7 == 0) {
LAB_005dd134:
    iVar7 = FUN_005970af();
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_00596c15();
    }
    uVar10 = local_34;
    if (iVar7 == 0) {
      return -0x7ff8fff2;
    }
    if (local_40 == 0) {
      uVar8 = local_34 & 0xfffff | 0x70300000;
    }
    else {
      uVar8 = local_34 & 0xfffff | 0x70400000;
    }
    local_8 = FUN_005970fa(uVar8,local_34 * 3,local_34,0);
    if (local_8 < 0) goto LAB_005dcfde;
    local_8 = FUN_00596c4b();
    if (local_8 < 0) goto LAB_005dcfde;
    local_2c = 0;
    if (uVar10 != 0) {
      local_c = (uint *)(uVar10 << 3);
      local_10 = (uint *)(uVar10 << 2);
      do {
        puVar11 = local_c;
        puVar3 = local_10;
        iVar6 = local_2c * 4;
        *(undefined4 *)(iVar6 + *(int *)(iVar7 + 0x10)) =
             *(undefined4 *)(iVar6 + *(int *)(*(int *)(param_1 + 0x100) + 0x10));
        *(int *)(iVar6 + *(int *)(iVar7 + 8)) = local_188[local_2c];
        iVar6 = local_188[local_2c + 8];
        local_10 = local_10 + 1;
        *(int *)((int)puVar3 + *(int *)(iVar7 + 8)) = local_188[local_2c + 4];
        local_c = local_c + 1;
        *(int *)((int)puVar11 + *(int *)(iVar7 + 8)) = iVar6;
        local_2c = local_2c + 1;
      } while (local_2c < local_34);
    }
    if (param_2 == 0) {
      iVar7 = FUN_005d5936(iVar7,local_e8,local_30);
      return iVar7;
    }
    local_8 = FUN_00597359();
    if (local_8 < 0) goto LAB_005dcfde;
  }
  else {
    if (param_2 != 0) {
      local_40 = 0;
      iVar7 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c86ee8,local_e8,&local_30,
                           local_188,local_54,local_34,param_2);
      if (iVar7 == 0) goto LAB_005dd134;
      iVar7 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c86f48,local_e8,&local_30,
                           local_188,local_54,local_34,param_2);
    }
    uVar10 = local_34;
    local_40 = 1;
    if (iVar7 == 0) goto LAB_005dd134;
    local_40 = 0;
    iVar7 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c86fa8,local_e8,&local_30,local_188
                         ,local_54,local_34,param_2);
    uVar8 = 0;
    if (uVar10 != 0) {
      do {
        if (local_188[uVar8] != local_188[uVar8 + 4]) {
          iVar7 = 1;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar10);
    }
    if (iVar7 == 0) {
LAB_005dcff8:
      bVar2 = true;
      uVar8 = 0;
      if (uVar10 != 0) {
        do {
          if (local_188[uVar8] != local_188[uVar8 + 4]) {
            return 1;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar10);
      }
      if (*(int *)(param_1 + 0x160) == -1) {
        iVar7 = FUN_0059797a(&DAT_00c76c34,0x311,1,4);
        *(int *)(param_1 + 0x170) = iVar7;
        if (iVar7 == -1) {
          return -0x7ff8fff2;
        }
        iVar7 = FUN_005979d3(iVar7,0,0,_DAT_00c45c68);
        *(int *)(param_1 + 0x160) = iVar7;
        if (iVar7 == -1) {
          return -0x7ff8fff2;
        }
      }
      uVar8 = 0;
      if (uVar10 != 0) {
        iVar7 = *(int *)(param_1 + 0x160);
        do {
          local_188[uVar8] = iVar7;
          if (local_188[uVar8 + 8] != local_188[8]) {
            bVar2 = false;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar10);
      }
      iVar7 = *(int *)(*(int *)(param_1 + 0x14) + local_188[8] * 4);
      if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4) + 5) & 1) != 0)
         && (bVar2)) {
        uVar10 = 0;
        piVar5 = (int *)(param_1 + 0x164);
        do {
          if ((*piVar5 == -1) ||
             (dVar1 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar5 * 4) + 0x20),
             (NAN(dVar1) || NAN(*(double *)(iVar7 + 0x20))) != (dVar1 == *(double *)(iVar7 + 0x20)))
             ) break;
          uVar10 = uVar10 + 1;
          piVar5 = piVar5 + 1;
        } while (uVar10 < 3);
        if (uVar10 != 3) {
          piVar5 = (int *)(param_1 + 0x164 + uVar10 * 4);
          if (*piVar5 == -1) {
            iVar7 = FUN_005979d3(*(undefined4 *)(param_1 + 0x170),0,uVar10 + 1,
                                 *(undefined8 *)(iVar7 + 0x20));
            *piVar5 = iVar7;
            if (iVar7 == -1) {
              return -0x7ff8fff2;
            }
          }
          if (local_34 != 0) {
            iVar7 = *piVar5;
            piVar5 = local_188 + 8;
            for (uVar10 = local_34; uVar10 != 0; uVar10 = uVar10 - 1) {
              *piVar5 = iVar7;
              piVar5 = piVar5 + 1;
            }
          }
        }
      }
      goto LAB_005dd134;
    }
    local_30 = (uint *)0x0;
    local_8 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c87008,local_e8,&local_30,
                           local_188,local_54,uVar10,param_2);
    uVar8 = 0;
    local_40 = 1;
    if (uVar10 != 0) {
      do {
        if (local_188[uVar8] != local_188[uVar8 + 4]) {
          local_8 = 1;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar10);
    }
    if (local_8 == 0) goto LAB_005dcff8;
    local_40 = 0;
    local_30 = (uint *)0x0;
    local_8 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c87068,local_e8,&local_30,
                           local_188,local_54,uVar10,param_2);
    uVar8 = 0;
    if (uVar10 != 0) {
      do {
        if (local_188[uVar8] != local_188[uVar8 + 4]) {
          local_8 = 1;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar10);
    }
    if (local_8 == 0) goto LAB_005dcff8;
    local_30 = (uint *)0x0;
    local_8 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c870c8,local_e8,&local_30,
                           local_188,local_54,uVar10,param_2);
    uVar8 = 0;
    local_40 = 1;
    if (uVar10 != 0) {
      do {
        if (local_188[uVar8] != local_188[uVar8 + 4]) {
          local_8 = 1;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar10);
    }
    iVar7 = local_58;
    if (local_8 == 0) goto LAB_005dcff8;
  }
  local_8 = 0;
LAB_005dcfde:
  if (iVar7 != 0) {
    FUN_005845ef();
  }
  return local_8;
code_r0x005dc969:
  local_38 = local_38 + 1;
  if (local_38 != 0) goto LAB_005dc9da;
  goto LAB_005dc62e;
code_r0x005dcd68:
  local_38 = local_38 + 1;
  iVar7 = local_8;
  if (local_38 != 0) goto LAB_005dcddc;
  goto LAB_005dca1c;
}



// --- FUN_005dd24c @ 005dd24c (765 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005dd24c(int param_1)

{
  double dVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint auStack_30 [4];
  int local_20 [4];
  int *local_10;
  uint local_c;
  int *local_8;
  
  uVar5 = **(uint **)(param_1 + 0x100);
  if ((uVar5 & 0xfff00000) != 0x20400000) {
    return 1;
  }
  uVar5 = uVar5 & 0xfffff;
  piVar10 = (int *)(*(uint **)(param_1 + 0x100))[2];
  local_8 = piVar10 + uVar5;
  iVar7 = *(int *)(param_1 + 0x14);
  if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                         *(int *)(*(int *)(iVar7 + *local_8 * 4) + 4) * 4) + 5) & 1) == 0) {
    if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                           *(int *)(*(int *)(iVar7 + *piVar10 * 4) + 4) * 4) + 5) & 1) == 0) {
      return 1;
    }
    local_20[3] = 1;
    piVar6 = piVar10;
  }
  else {
    local_20[3] = 0;
    piVar6 = local_8;
    local_8 = piVar10;
  }
  *(undefined4 *)(param_1 + 0x15c) = 0;
  local_10 = (int *)0x0;
  if (uVar5 != 0) {
    piVar10 = local_8;
    do {
      dVar1 = *(double *)
               (*(int *)(iVar7 + *(int *)(((int)piVar6 - (int)local_8) + (int)piVar10) * 4) + 0x20);
      if ((NAN(dVar1) || NAN(_DAT_00c822a0)) == (dVar1 == _DAT_00c822a0)) {
        return 1;
      }
      pbVar2 = *(byte **)(iVar7 + *piVar10 * 4);
      if ((((pbVar2[0x3d] & 2) == 0) && ((*pbVar2 & 4) == 0)) &&
         ((*(byte *)(param_1 + 0x6e) & 4) != 0)) {
        *(undefined4 *)(param_1 + 0x15c) = 1;
      }
      local_10 = (int *)((int)local_10 + 1);
      piVar10 = piVar10 + 1;
    } while (local_10 < uVar5);
  }
  iVar8 = *(int *)(*(int *)(iVar7 + **(int **)(*(int *)(param_1 + 0x100) + 0x10) * 4) + 4);
  local_c = uVar5;
  if (iVar8 == *(int *)(param_1 + 0x88)) {
    iVar7 = FUN_005dbfaf(0x20000,0,local_8,0x20000,0,0);
    if (*(int *)(param_1 + 0x15c) == 2) {
      FUN_005a26d0(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x125d,
                   "_bias opportunity missed because source was not clamped 0 to 1");
      return iVar7;
    }
    return iVar7;
  }
  if (iVar8 == *(int *)(param_1 + 0x84)) {
    iVar8 = FUN_005d81e3(uVar5 | 0x20400000,*(int *)(param_1 + 0x100),local_20,2);
    if (iVar8 != 0) {
      return iVar8;
    }
    local_10 = local_20 + local_20[3];
    if (*local_10 != 0) {
      local_8 = (int *)0x0;
      if (uVar5 != 0) {
        piVar10 = *(int **)(*local_10 + 8);
        do {
          pbVar2 = *(byte **)(iVar7 + *piVar10 * 4);
          if ((((pbVar2[0x3e] & 0x1f) != 0) ||
              (uVar5 = local_c,
              (*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(pbVar2 + 4) * 4) + 4) & 0x200)
              != 0)) || (((*(uint *)(pbVar2 + 0x3c) & 0x200) == 0 && ((*pbVar2 & 4) == 0)))) break;
          local_20[3] = 0;
          local_8 = (int *)((int)local_8 + 1);
          piVar10 = piVar10 + 1;
        } while (local_8 < local_c);
      }
      uVar9 = local_20[3];
      if (local_8 != (int *)uVar5) {
        local_8 = (int *)0x0;
        uVar9 = uVar5;
        if (uVar5 != 0) {
          piVar10 = (int *)(*(int *)(*local_10 + 8) + uVar5 * 4);
          do {
            pbVar2 = *(byte **)(iVar7 + *piVar10 * 4);
            uVar9 = uVar5;
            if ((((pbVar2[0x3e] & 0x1f) != 0) ||
                (uVar9 = local_c,
                (*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(pbVar2 + 4) * 4) + 4) &
                0x200) != 0)) || (((*(uint *)(pbVar2 + 0x3c) & 0x200) == 0 && ((*pbVar2 & 4) == 0)))
               ) break;
            local_8 = (int *)((int)local_8 + 1);
            piVar10 = piVar10 + 1;
            uVar5 = local_c;
          } while (local_8 < local_c);
        }
        uVar5 = uVar9;
        if (local_8 == (int *)uVar9) {
          return 1;
        }
      }
      local_8 = (int *)0x0;
      if (uVar5 != 0) {
        iVar7 = uVar9 << 2;
        do {
          iVar8 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar7 + *(int *)(*local_10 + 8)) * 4)
          ;
          uVar5 = FUN_005979d3(*(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 0xc),
                               *(undefined4 *)(iVar8 + 0x10),*(undefined8 *)(iVar8 + 0x20));
          local_20[3] = uVar5;
          auStack_30[(int)local_8] = uVar5;
          if (uVar5 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          iVar3 = *(int *)(*(int *)(param_1 + 0x14) + uVar5 * 4);
          iVar4 = *local_10;
          *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(iVar7 + *(int *)(iVar4 + 8));
          *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar8 + 0x48);
          *(undefined4 *)(iVar3 + 0x50) = *(undefined4 *)(iVar8 + 0x50);
          *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar8 + 0x54);
          *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(iVar8 + 0x54);
          *(uint *)(iVar3 + 0x3c) = *(uint *)(iVar8 + 0x3c) | 0x20000;
          *(int *)(iVar7 + *(int *)(iVar4 + 8)) = local_20[3];
          *(undefined4 *)(*(int *)(iVar4 + 0x10) + (int)local_8 * 4) =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x100) + 0x10) + (int)local_8 * 4);
          local_8 = (int *)((int)local_8 + 1);
          iVar7 = iVar7 + 4;
        } while (local_8 < local_c);
      }
      **(undefined4 **)(param_1 + 0x100) = 0;
      return 0;
    }
  }
  return 1;
}



// --- FUN_005dd549 @ 005dd549 (354 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_005dd549(int param_1)

{
  double dVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint local_c;
  
  *(undefined4 *)(param_1 + 0x15c) = 0;
  puVar2 = *(uint **)(param_1 + 0x100);
  uVar4 = *puVar2;
  if ((uVar4 & 0xfff00000) == 0x20500000) {
    uVar4 = uVar4 & 0xfffff;
    piVar7 = (int *)puVar2[2];
    piVar8 = piVar7 + uVar4;
    iVar3 = *(int *)(param_1 + 0x14);
    piVar5 = piVar8;
    if (((*(uint *)(*(int *)(*(int *)(param_1 + 0x10) +
                            *(int *)(*(int *)(iVar3 + *piVar7 * 4) + 4) * 4) + 4) & 0x100) == 0) &&
       (piVar5 = piVar7, piVar7 = piVar8,
       (*(uint *)(*(int *)(*(int *)(param_1 + 0x10) +
                          *(int *)(*(int *)(iVar3 + *piVar8 * 4) + 4) * 4) + 4) & 0x100) == 0)) {
      return 1;
    }
    if (uVar4 != 0) {
      uVar9 = 0;
      piVar8 = piVar7;
      do {
        dVar1 = *(double *)
                 (*(int *)(iVar3 + *(int *)(((int)piVar5 - (int)piVar7) + (int)piVar8) * 4) + 0x20);
        if ((NAN(dVar1) || NAN(_DAT_00c45c68)) == (dVar1 == _DAT_00c45c68)) {
          return 1;
        }
        if (((*(uint *)(*(int *)(iVar3 + *piVar8 * 4) + 0x3c) & 0x1f0000) != 0x20000) &&
           ((*(byte *)(param_1 + 0x6e) & 8) != 0)) {
          return 1;
        }
        uVar9 = uVar9 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar9 < uVar4);
    }
  }
  else {
    if ((uVar4 & 0xfff00000) != 0x20400000) {
      return 1;
    }
    piVar7 = (int *)puVar2[2];
    uVar4 = uVar4 & 0xfffff;
    local_c = 0;
    piVar8 = piVar7;
    if (uVar4 != 0) {
      do {
        if (*piVar8 != piVar8[uVar4]) {
          return 1;
        }
        if (((*(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar8 * 4) + 0x3c) & 0x1f0000) !=
             0x20000) && ((*(byte *)(param_1 + 0x6e) & 8) != 0)) {
          return 1;
        }
        local_c = local_c + 1;
        piVar8 = piVar8 + 1;
      } while (local_c < uVar4);
    }
  }
  uVar6 = FUN_005dbfaf(0x40000,0x20000,piVar7,0x40000,0,0);
  return uVar6;
}



// --- FUN_005dd6ab @ 005dd6ab (392 bytes) ---

undefined4 __thiscall FUN_005dd6ab(int param_1,uint *param_2)

{
  int iVar1;
  double dVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  bool bVar10;
  undefined4 uVar11;
  int *local_14;
  uint local_10;
  
  uVar9 = 1;
  bVar10 = param_2 == (uint *)0x0;
  if (bVar10) {
    param_2 = *(uint **)(param_1 + 0x100);
  }
  if ((*param_2 & 0xfff00000) == 0x20400000) {
    uVar6 = *param_2 & 0xfffff;
    local_14 = (int *)param_2[2];
    piVar8 = local_14 + uVar6;
    iVar3 = *(int *)(param_1 + 0x14);
    piVar7 = piVar8;
    if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                            *(int *)(*(int *)(iVar3 + *piVar8 * 4) + 4) * 4) + 5) & 1) == 0) &&
       (iVar1 = *local_14, piVar7 = local_14, local_14 = piVar8,
       (*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(*(int *)(iVar3 + iVar1 * 4) + 4) * 4)
                 + 5) & 1) == 0)) {
LAB_005dd829:
      uVar9 = 1;
    }
    else {
      puVar4 = *(uint **)(param_1 + 0x100);
      piVar8 = local_14;
      if (puVar4 != param_2) {
        piVar8 = (int *)puVar4[2];
      }
      *(undefined4 *)(param_1 + 0x15c) = 0;
      local_10 = 0;
      if (uVar6 != 0) {
        iVar1 = (int)piVar7 - (int)piVar8;
        do {
          dVar2 = *(double *)(*(int *)(iVar3 + *(int *)(iVar1 + (int)piVar8) * 4) + 0x20);
          if (((NAN(dVar2) || NAN(DAT_00c45c20)) == (dVar2 == DAT_00c45c20)) ||
             ((bVar10 && ((*(uint *)(*(int *)(iVar3 + *piVar8 * 4) + 0x3c) & 0x1f0000) != 0x80000)))
             ) goto LAB_005dd829;
          puVar5 = *(uint **)(iVar3 + *piVar8 * 4);
          if (((*(byte *)((int)puVar5 + 0x3d) & 2) == 0) &&
             ((*puVar5 & (uint)bVar10 * 4 + 0x14) == 0)) {
            *(undefined4 *)(param_1 + 0x15c) = 1;
          }
          local_10 = local_10 + 1;
          piVar8 = piVar8 + 1;
        } while (local_10 < uVar6);
      }
      if (bVar10) {
        param_2 = (uint *)0x0;
        uVar11 = 0x90000;
        uVar9 = 0x80000;
      }
      else {
        uVar11 = 0x10000;
        local_14 = (int *)puVar4[2];
        uVar9 = 0;
      }
      uVar9 = FUN_005dbfaf(0x10000,uVar9,local_14,uVar11,param_2,0);
      if (*(int *)(param_1 + 0x15c) == 2) {
        FUN_005a26d0(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x125e,
                     "complement opportunity missed because input result WAS clamped from 0 to 1");
      }
    }
  }
  return uVar9;
}



// --- FUN_005dd833 @ 005dd833 (160 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005dd833(int param_1)

{
  double dVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_8;
  
  iVar4 = 1;
  local_8 = 1;
  if (((((**(uint **)(param_1 + 0x100) & 0xfff00000) != 0x20500000) ||
       ((iVar2 = *(int *)(*(int *)(param_1 + 0x14) +
                         *(int *)((*(uint **)(param_1 + 0x100))[2] +
                                 (**(uint **)(param_1 + 0x100) & 0xfffff) * 4) * 4),
        (*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar2 + 4) * 4) + 5) & 1) != 0 &&
        (dVar1 = *(double *)(iVar2 + 0x20),
        (NAN(dVar1) || NAN(_DAT_00c45680)) != (dVar1 == _DAT_00c45680))))) &&
      (puVar3 = (undefined4 *)
                FUN_005d7f88(**(uint **)(param_1 + 0x100) & 0xfffff | 0x20400000,
                             *(uint **)(param_1 + 0x100),0,2,1), iVar4 = local_8,
      puVar3 != (undefined4 *)0x0)) && (iVar4 = FUN_005dd6ab(puVar3), iVar4 == 0)) {
    *puVar3 = 0;
  }
  return iVar4;
}



// --- FUN_005dd8d3 @ 005dd8d3 (413 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005dd8d3(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint *local_14;
  int *local_10;
  uint local_c;
  
  *(undefined4 *)(param_1 + 0x15c) = 0;
  puVar5 = *(uint **)(param_1 + 0x100);
  if ((*puVar5 & 0xfff00000) != 0x20400000) {
    return 1;
  }
  uVar8 = *puVar5 & 0xfffff;
  bVar4 = true;
  if (uVar8 != 0) {
    piVar6 = (int *)puVar5[2];
    piVar9 = piVar6 + uVar8;
    local_c = uVar8;
    do {
      if (*piVar6 != *piVar9) {
        bVar4 = false;
      }
      piVar9 = piVar9 + 1;
      piVar6 = piVar6 + 1;
      local_c = local_c - 1;
    } while (local_c != 0);
    fVar2 = _DAT_00c4a2a8;
    if (!bVar4) goto LAB_005dd964;
  }
  puVar5 = (uint *)FUN_005d7f88(uVar8 | 0x20400000,puVar5,0,2,1);
  local_14 = puVar5;
  fVar2 = _DAT_00c468a0;
  if (puVar5 == (uint *)0x0) {
    return 1;
  }
LAB_005dd964:
  local_10 = (int *)puVar5[2];
  iVar7 = *(int *)(param_1 + 0x14);
  local_c = *puVar5 & 0xfffff;
  piVar9 = local_10 + local_c;
  piVar6 = piVar9;
  if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                          *(int *)(*(int *)(iVar7 + *piVar9 * 4) + 4) * 4) + 5) & 1) == 0) &&
     (iVar1 = *local_10, piVar6 = local_10, local_10 = piVar9,
     (*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(*(int *)(iVar7 + iVar1 * 4) + 4) * 4) +
               5) & 1) == 0)) {
    return 1;
  }
  uVar8 = 0;
  if (local_c != 0) {
    do {
      fVar3 = (float)*(double *)(*(int *)(iVar7 + piVar6[uVar8] * 4) + 0x20);
      if ((NAN(fVar3) || NAN(fVar2)) == (fVar3 == fVar2)) {
        return 1;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < local_c);
  }
  if (bVar4) {
    local_10 = *(int **)(*(int *)(param_1 + 0x100) + 8);
  }
  else {
    local_14 = (uint *)FUN_005d7f88(**(uint **)(param_1 + 0x100) & 0xfffff | 0x20400000,
                                    *(uint **)(param_1 + 0x100),0,2,2);
    if (local_14 == (uint *)0x0) {
      return 1;
    }
    bVar4 = true;
    if (local_c != 0) {
      piVar6 = (int *)local_14[2];
      piVar9 = piVar6 + local_c;
      do {
        if (*piVar6 != *piVar9) {
          bVar4 = false;
        }
        piVar9 = piVar9 + 1;
        piVar6 = piVar6 + 1;
        local_c = local_c - 1;
      } while (local_c != 0);
      if (!bVar4) {
        return 1;
      }
    }
  }
  iVar7 = FUN_005dbfaf(0x60000,0,local_10,0x60000,local_14,0);
  if (iVar7 == 0) {
    *local_14 = 0;
    return 0;
  }
  return iVar7;
}



// --- FUN_005dda70 @ 005dda70 (393 bytes) ---

undefined4 __fastcall FUN_005dda70(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined1 local_1c [8];
  int local_14;
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  uVar10 = **(uint **)(param_1 + 0x100) & 0xfffff;
  if ((**(uint **)(param_1 + 0x100) & 0xfff00000) == 0x70300000) {
    local_8 = *(undefined4 *)(param_1 + 0xfc);
    iVar2 = *(int *)(param_1 + 0x100);
    local_c = param_1;
    FUN_005d81e3(uVar10 | 0x20500000,iVar2,local_1c,2);
    if (local_14 == 0) {
LAB_005ddbf1:
      uVar5 = 1;
    }
    else {
      local_10 = 0;
      if (uVar10 != 0) {
        piVar9 = *(int **)(local_14 + 0x10);
        piVar6 = (int *)(*(int *)(iVar2 + 8) + uVar10 * 8);
        do {
          if (*piVar6 != *piVar9) goto LAB_005ddbf1;
          local_10 = local_10 + 1;
          piVar6 = piVar6 + 1;
          piVar9 = piVar9 + 1;
        } while (local_10 < uVar10);
      }
      iVar3 = *(int *)(iVar2 + 8);
      iVar4 = *(int *)(local_14 + 8);
      iVar1 = uVar10 * 4 + iVar3;
      iVar7 = uVar10 * 4 + iVar4;
      iVar8 = FUN_005d5f19(iVar3,iVar1,iVar4,iVar7,local_14,iVar2,local_8);
      if ((((iVar8 == 0) ||
           (iVar8 = FUN_005d5f19(iVar1,iVar3,iVar4,iVar7,local_14,iVar2,local_8), iVar8 == 0)) ||
          (iVar8 = FUN_005d5f19(iVar3,iVar1,iVar7,iVar4,local_14,iVar2,local_8), iVar8 == 0)) ||
         (((iVar8 = FUN_005d5f19(iVar1,iVar3,iVar7,iVar4,local_14,iVar2,local_8), iVar8 == 0 ||
           (iVar8 = FUN_005d5f19(iVar4,iVar7,iVar3,iVar1,local_14,iVar2,local_8), iVar8 == 0)) ||
          ((iVar8 = FUN_005d5f19(iVar7,iVar4,iVar3,iVar1,local_14,iVar2,local_8), iVar8 == 0 ||
           (iVar8 = FUN_005d5f19(iVar4,iVar7,iVar1,iVar3,local_14,iVar2,local_8), iVar8 == 0)))))) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_005d5f19(iVar7,iVar4,iVar1,iVar3,local_14,iVar2,local_8);
      }
    }
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}



// --- FUN_005ddbf9 @ 005ddbf9 (804 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005ddbf9(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined1 local_110 [128];
  undefined1 local_90 [128];
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  uVar9 = 0;
  uVar3 = 0;
  local_10 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + uVar3 * 4) + 0x30) = 0xffffffff;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + uVar3 * 4) + 0x34) = 0xffffffff;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 8));
  }
  local_c = *(uint *)(param_1 + 0xc);
  iVar4 = FUN_005d7703(0xffffffff,1,&local_10,0,0,0,local_c,1,0,0,0);
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar7 = uVar9 * 4;
      piVar8 = (int *)(*(int *)(param_1 + 0x14) + iVar7);
      iVar5 = *piVar8;
      if ((*(int *)(iVar5 + 0x30) != -1) || (*(int *)(iVar5 + 0x34) != -1)) {
        iVar5 = *piVar8;
        *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar5 + 0x30);
        iVar5 = *(int *)(iVar7 + *(int *)(param_1 + 0x14));
        *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar5 + 0x34);
      }
      *(undefined4 *)(*(int *)(iVar7 + *(int *)(param_1 + 0x14)) + 0x30) = 0xffffffff;
      *(undefined4 *)(*(int *)(iVar7 + *(int *)(param_1 + 0x14)) + 0x34) = 0xffffffff;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(param_1 + 8));
  }
  uVar3 = 0;
  if (local_c != 0) {
    do {
      iVar5 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      **(undefined4 **)(*(int *)(param_1 + 0x18) + iVar5) = 0;
    } while (uVar3 < local_c);
  }
  if (-1 < iVar4) {
    *(undefined4 *)(param_1 + 0xfc) = 0;
    FUN_005d661c(local_110,local_90,0,0);
    local_c = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
        uVar3 = *puVar2 & 0xfff00000;
        if ((*puVar2 & 0xfffff) == 1) {
          local_10 = 0xffffffff;
          local_8 = 0xffffffff;
          if ((((uVar3 == 0x73000000) || (uVar3 == 0x73200000)) || (uVar3 == 0x73100000)) ||
             (uVar3 == 0x73300000)) {
            iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar2[2] * 4);
            uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4);
            if (((uVar3 & 0x200) != 0) && ((uVar3 & 0x2000) == 0)) {
              iVar4 = FUN_005d682a(&DAT_00c4940c,0x2000,iVar4,&local_10);
              if (iVar4 < 0) {
                return iVar4;
              }
              *(undefined4 *)puVar2[2] = local_10;
            }
          }
          else if (uVar3 == 0x73b00000) {
            iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar2[2] + 4) * 4);
            if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 5) & 1)
                  != 0) && (*(int *)(iVar4 + 8) == -1)) &&
               ((NAN(*(double *)(iVar4 + 0x20)) || NAN(_DAT_00c45c28)) !=
                (*(double *)(iVar4 + 0x20) == _DAT_00c45c28))) {
              local_8 = FUN_005979d3(0,0,0,0);
              if (local_8 == 0xffffffff) {
                return -0x7ff8fff2;
              }
              local_10 = *(undefined4 *)(*(int *)(param_1 + 0x14) + *(int *)puVar2[2] * 4);
              iVar4 = *(int *)(*(int *)(param_1 + 0x14) + local_8 * 4);
              iVar5 = FUN_005974ff();
              if (iVar5 < 0) {
                return iVar5;
              }
              iVar5 = FUN_005975bb();
              if (iVar5 < 0) {
                return iVar5;
              }
              puVar1 = (uint *)(iVar4 + 0x3c);
              *puVar1 = *puVar1 ^ 0x80000;
              *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)puVar2[2];
              *(uint *)(puVar2[2] + 4) = local_8;
            }
          }
          else if ((uVar3 == 0x74200000) || (uVar3 == 0x74100000)) {
            iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar2[2] * 4);
            uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4);
            if (((uVar3 & 0x200) != 0) && ((uVar3 & 0x40000) == 0)) {
              iVar4 = FUN_005d682a(&DAT_00c76c20,0x40000,iVar4,&local_8);
              if (iVar4 < 0) {
                return iVar4;
              }
              *(uint *)puVar2[2] = local_8;
              iVar4 = *(int *)(*(int *)(param_1 + 0x14) + local_8 * 4);
              local_8 = 1;
              if (1 < puVar2[1]) {
                do {
                  iVar5 = *(int *)(puVar2[2] + local_8 * 4);
                  iVar7 = iVar4;
                  if (iVar5 != -1) {
                    iVar7 = *(int *)(*(int *)(param_1 + 0x14) + iVar5 * 4);
                  }
                  uVar6 = FUN_005979d3(*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 0xc),
                                       local_8,*(undefined8 *)(iVar7 + 0x20));
                  uVar3 = local_8 + 1;
                  *(undefined4 *)(puVar2[2] + local_8 * 4) = uVar6;
                  local_8 = uVar3;
                } while (uVar3 < puVar2[1]);
              }
            }
          }
        }
        local_c = local_c + 1;
      } while (local_c < *(uint *)(param_1 + 0xc));
    }
    iVar4 = FUN_0059e361();
    if (-1 < iVar4) {
      iVar4 = 0;
    }
  }
  return iVar4;
}



// --- FUN_005ddf1d @ 005ddf1d (48 bytes) ---

int __thiscall FUN_005ddf1d(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_005d8881(1);
  if (-1 < iVar2) {
    piVar1 = (int *)(param_1 + 0x110);
    *(undefined4 *)(*(int *)(param_1 + 0x10c) + *piVar1 * 4) = param_2;
    *piVar1 = *piVar1 + 1;
    iVar2 = 0;
  }
  return iVar2;
}



// --- FUN_005ddf4d @ 005ddf4d (296 bytes) ---

int __fastcall FUN_005ddf4d(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *local_8;
  
  local_8 = (int *)0x0;
  FUN_005e214b(0x53455250);
  iVar1 = FUN_005a2f82();
  if (-1 < iVar1) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0xe0) + 8))(&local_8);
    if (-1 < iVar1) {
      if (iVar1 == 0) {
        uVar6 = 0;
        uVar5 = 1;
        piVar4 = local_8;
        uVar2 = (**(code **)(*local_8 + 0x10))(local_8,1,0);
        uVar2 = (**(code **)(*local_8 + 0xc))(local_8,uVar2);
        iVar1 = FUN_005e21a0(uVar2,piVar4,uVar5,uVar6);
        if (iVar1 < 0) goto LAB_005de056;
      }
      uVar3 = FUN_005e22d9();
      if (uVar3 < 0x8001) {
        iVar1 = FUN_005d8881(uVar3);
        if (-1 < iVar1) {
          _memmove((void *)(*(int *)(param_1 + 0x10c) + 4 + uVar3 * 4),
                   (void *)(*(int *)(param_1 + 0x10c) + 4),*(int *)(param_1 + 0x110) * 4 - 4);
          iVar1 = FUN_005e22e5(*(int *)(param_1 + 0x10c) + 4,uVar3);
          if (-1 < iVar1) {
            *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + uVar3;
            *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + uVar3;
            *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x110);
            iVar1 = 0;
          }
        }
      }
      else {
        FUN_005a263e(param_1,0,0x11c4,"constant table info exceeds maximum comment size");
        iVar1 = -0x7fffbffb;
      }
    }
  }
LAB_005de056:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
    local_8 = (int *)0x0;
  }
  FUN_005e2168();
  return iVar1;
}



// --- FUN_005de075 @ 005de075 (2906 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005de075(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  short sVar6;
  STRSAFE_LPCSTR pszFormat;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  short *psVar13;
  uint uVar14;
  byte *pbVar15;
  bool bVar16;
  char *pcVar17;
  undefined4 uVar18;
  undefined4 local_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined1 local_174 [4];
  int local_170;
  byte *local_16c;
  undefined1 local_168 [4];
  int local_164;
  undefined1 local_160 [4];
  int local_15c;
  undefined1 local_158 [16];
  byte *local_148;
  undefined4 *local_144;
  undefined4 *local_140;
  undefined4 *local_13c;
  int local_138;
  int *local_134;
  undefined4 *local_130;
  byte *local_12c;
  byte *local_128;
  byte *local_124;
  byte *local_120;
  byte *local_11c;
  undefined4 *local_118;
  byte *local_114;
  short *local_110;
  byte *local_10c;
  char local_108 [254];
  undefined1 local_a;
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  local_134 = param_1;
  FUN_005e214b((-(uint)(param_1[0x56] != 0) & 0x40cf503) + 0x42415443);
  puVar7 = &local_178;
  for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  local_170 = param_1[0x32];
  local_164 = param_1[0x33];
  local_178 = 0x1c;
  local_130 = (undefined4 *)0x0;
  local_118 = (undefined4 *)0x0;
  local_144 = (undefined4 *)0x0;
  local_13c = (undefined4 *)0x0;
  local_140 = (undefined4 *)0x0;
  local_12c = (byte *)0x0;
  iVar9 = FUN_005e21a0(&local_178,0x1c,1,0);
  piVar4 = local_134;
  if (-1 < iVar9) {
    pbVar15 = (byte *)0x0;
    pbVar10 = (byte *)0x0;
    local_114 = (byte *)0x0;
    local_10c = (byte *)0x0;
    if (local_134[2] != 0) {
      local_11c = (byte *)local_134[5];
      local_120 = (byte *)local_134[2];
      do {
        iVar9 = *(int *)local_11c;
        if ((((*(byte *)(iVar9 + 3) & 0x10) == 0) &&
            (local_110 = *(short **)(*(int *)(local_134[4] + *(int *)(iVar9 + 4) * 4) + 4),
            ((uint)local_110 & 0x200) != 0)) && (((uint)local_110 & 0x100) == 0)) {
          pbVar12 = *(byte **)(iVar9 + 0xc);
          if (((uint)local_110 & 0x80) == 0) {
            if (((uint)local_110 & 0x2000) == 0) {
              if (((uint)local_110 & 0x40000) == 0) {
                if (pbVar10 <= pbVar12) {
                  pbVar10 = pbVar12 + 1;
                }
              }
              else if (local_10c <= pbVar12) {
                local_10c = pbVar12 + 1;
              }
            }
            else if (local_114 <= pbVar12) {
              local_114 = pbVar12 + 1;
            }
          }
          else if (pbVar15 <= pbVar12) {
            pbVar15 = pbVar12 + 1;
          }
        }
        local_11c = local_11c + 4;
        local_120 = (byte *)((int)local_120 + -1);
      } while (local_120 != (byte *)0x0);
    }
    local_124 = pbVar10 + (int)local_114;
    local_120 = pbVar15 + (int)pbVar10 + (int)local_114;
    pbVar15 = local_10c + (int)pbVar15 + (int)pbVar10 + (int)local_114;
    local_118 = (undefined4 *)FUN_00401370((int)pbVar15 * 4);
    if ((local_118 != (undefined4 *)0x0) &&
       (local_12c = (byte *)FUN_00401370((int)pbVar15 * 4), local_12c != (byte *)0x0)) {
      local_110 = (short *)0x0;
      puVar7 = local_118;
      for (uVar11 = (uint)pbVar15 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
        *(undefined1 *)puVar7 = 0;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      if (piVar4[2] != 0) {
        do {
          iVar9 = *(int *)(piVar4[5] + (int)local_110 * 4);
          if ((((*(byte *)(iVar9 + 3) & 0x10) == 0) && (*(int *)(iVar9 + 0x60) != 0)) &&
             ((*(int *)(iVar9 + 8) == -1 &&
              ((uVar11 = *(uint *)(*(int *)(piVar4[4] + *(int *)(iVar9 + 4) * 4) + 4),
               (uVar11 & 0x200) != 0 && ((uVar11 & 0x100) == 0)))))) {
            pbVar10 = local_124;
            if ((-1 < (char)uVar11) &&
               ((pbVar10 = (byte *)0x0, (uVar11 & 0x2000) == 0 &&
                (pbVar10 = local_120, (uVar11 & 0x40000) == 0)))) {
              pbVar10 = local_114;
            }
            iVar2 = *(int *)(iVar9 + 0xc);
            uVar11 = *(uint *)(iVar9 + 0x70);
            pbVar12 = pbVar10 + iVar2 + 1;
            while (pbVar10 + (iVar2 - (uVar11 >> 2)) < pbVar12) {
              pbVar12 = pbVar12 + -1;
              if (local_118[(int)pbVar12] != 0) break;
              local_118[(int)pbVar12] = iVar9;
            }
          }
          local_110 = (short *)((int)local_110 + 1);
        } while (local_110 < (short *)piVar4[2]);
      }
      pbVar12 = (byte *)0x0;
      pbVar10 = (byte *)0x0;
      local_148 = (byte *)0x0;
      if (pbVar15 != (byte *)0x0) {
        do {
          if (local_118[(int)pbVar10] != 0) {
            local_118[(int)pbVar12] = local_118[(int)pbVar10];
            pbVar12 = pbVar12 + 1;
          }
          pbVar10 = pbVar10 + 1;
          local_148 = pbVar12;
        } while (pbVar10 < pbVar15);
      }
      pbVar15 = (byte *)0x0;
      iVar9 = 0;
      local_128 = (byte *)0x0;
      if (local_148 != (byte *)0x0) {
        do {
          if (iVar9 == 0) {
LAB_005de378:
            iVar9 = local_118[(int)pbVar15];
            if (((((iVar9 != 0) && (iVar2 = *(int *)(iVar9 + 0x60), *(int *)(iVar2 + 4) == 6)) &&
                 ((iVar3 = *(int *)(iVar2 + 0x14), iVar3 != 0 &&
                  ((*(int *)(iVar3 + 4) == 3 && (*(int *)(iVar2 + 0x18) != 0)))))) &&
                (*(int *)(*(int *)(iVar2 + 0x18) + 4) == 0xb)) &&
               ((*(int *)(iVar3 + 0x10) == 9 && (*(int *)(iVar3 + 0x18) != 0)))) {
              *(byte **)(local_12c + (int)local_128 * 4) = pbVar15;
              local_128 = local_128 + 1;
            }
          }
          else {
            iVar2 = local_118[(int)pbVar15];
            if (((*(int *)(iVar2 + 4) != *(int *)(iVar9 + 4)) ||
                (*(int *)(iVar2 + 0x60) != *(int *)(iVar9 + 0x60))) ||
               (iVar2 = local_118[(int)pbVar15],
               *(int *)(iVar2 + 0xc) - (*(uint *)(iVar2 + 0x70) >> 2) !=
               *(int *)(iVar9 + 0xc) - (*(uint *)(iVar9 + 0x70) >> 2))) goto LAB_005de378;
          }
          pbVar15 = pbVar15 + 1;
        } while (pbVar15 < local_148);
      }
      local_11c = (byte *)0x0;
      if (local_128 != (byte *)0x0) {
        do {
          local_10c = *(byte **)(local_12c + (int)local_11c * 4);
          local_120 = (byte *)local_118[(int)local_10c];
          local_124 = *(byte **)(*(int *)(*(int *)(local_120 + 0x60) + 0x14) + 0x18);
          pbVar15 = (byte *)0x0;
          if (local_11c != (byte *)0x0) {
            do {
              pbVar10 = *(byte **)(*(int *)(*(int *)(local_118[*(int *)(local_12c + (int)pbVar15 * 4
                                                                       )] + 0x60) + 0x14) + 0x18);
              pbVar12 = local_124;
              do {
                bVar1 = *pbVar12;
                bVar16 = bVar1 < *pbVar10;
                if (bVar1 != *pbVar10) {
LAB_005de460:
                  iVar9 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);
                  goto LAB_005de465;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar12[1];
                bVar16 = bVar1 < pbVar10[1];
                if (bVar1 != pbVar10[1]) goto LAB_005de460;
                pbVar12 = pbVar12 + 2;
                pbVar10 = pbVar10 + 2;
              } while (bVar1 != 0);
              iVar9 = 0;
LAB_005de465:
            } while ((-1 < iVar9) &&
                    (((0 < iVar9 ||
                      (*(uint *)(local_118[*(int *)(local_12c + (int)pbVar15 * 4)] + 4) <=
                       *(uint *)(local_120 + 4))) && (pbVar15 = pbVar15 + 1, pbVar15 < local_11c))))
            ;
            pbVar10 = local_11c;
            if (pbVar15 < local_11c) {
              do {
                *(undefined4 *)(local_12c + (int)pbVar10 * 4) =
                     *(undefined4 *)(local_12c + (int)pbVar10 * 4 + -4);
                pbVar10 = pbVar10 + -1;
              } while (pbVar15 < pbVar10);
              *(byte **)(local_12c + (int)pbVar15 * 4) = local_10c;
            }
          }
          local_11c = local_11c + 1;
        } while (local_11c < local_128);
      }
      iVar9 = (**(code **)(*local_134 + 0x8c))();
      pbVar15 = local_128 + iVar9;
      if (pbVar15 != (byte *)0x0) {
        local_130 = (undefined4 *)FUN_00401370((int)pbVar15 * 0x14);
        if (local_130 == (undefined4 *)0x0) goto LAB_005debc4;
        puVar7 = local_130;
        for (uVar11 = (int)pbVar15 * 5 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
          *(undefined1 *)puVar7 = 0;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        iVar9 = FUN_005e21a0(local_130,(int)pbVar15 * 0x14,1,local_168);
        if (iVar9 < 0) goto LAB_005debc4;
        local_120 = (byte *)0x0;
        local_16c = pbVar15;
        if (local_128 != (byte *)0x0) {
          psVar13 = (short *)(local_130 + 1);
          pbVar15 = local_12c;
          do {
            iVar9 = *(int *)(local_118[*(int *)pbVar15] + 0x60);
            local_114 = *(byte **)(iVar9 + 0x18);
            pcVar17 = *(char **)(*(int *)(iVar9 + 0x14) + 0x18);
            local_138 = *(int *)(local_134[4] + *(int *)(local_118[*(int *)pbVar15] + 4) * 4);
            local_11c = pbVar15;
            local_110 = psVar13;
            if (local_134[0x56] == 0) {
              uVar18 = 7;
            }
            else {
              uVar11 = *(uint *)(local_138 + 4);
              pszFormat = "c_%s";
              if ((uVar11 & 0x2000) == 0) {
                if ((uVar11 & 0x40000) == 0) {
                  if ((char)uVar11 < '\0') {
                    pszFormat = "s_%s";
                  }
                }
                else {
                  pszFormat = "i_%s";
                }
              }
              else {
                pszFormat = "b_%s";
              }
              FID_conflict__StringCbPrintfA(local_108,0xff,pszFormat,pcVar17);
              uVar18 = 6;
              pcVar17 = local_108;
              local_a = 0;
            }
            iVar9 = FUN_005e21a0(pcVar17,0xffffffff,uVar18,psVar13 + -2);
            if (iVar9 < 0) goto LAB_005debc4;
            pbVar10 = (byte *)(*(int *)pbVar15 + 1);
            iVar9 = 1;
            if (pbVar10 < local_148) {
              local_15c = *(int *)(local_118[*(int *)pbVar15] + 4);
              local_124 = (byte *)(local_118 + *(int *)pbVar15 + 1);
              local_10c = pbVar10;
              do {
                if (((local_15c != *(int *)(*(int *)local_124 + 4)) ||
                    (*(int *)(local_118[*(int *)pbVar15] + 0x60) !=
                     *(int *)(local_118[*(int *)pbVar15 + iVar9] + 0x60))) ||
                   (*(int *)(local_118[*(int *)pbVar15] + 0xc) -
                    (*(uint *)(local_118[*(int *)pbVar15] + 0x70) >> 2) !=
                    *(int *)(local_118[*(int *)pbVar15 + iVar9] + 0xc) -
                    (*(uint *)(local_118[*(int *)pbVar15 + iVar9] + 0x70) >> 2))) break;
                local_124 = local_124 + 4;
                iVar9 = iVar9 + 1;
                local_10c = local_10c + 1;
              } while (local_10c < local_148);
            }
            uVar11 = *(uint *)(local_138 + 4);
            if ((char)uVar11 < '\0') {
              sVar6 = 3;
            }
            else if ((uVar11 & 0x2000) == 0) {
              sVar6 = 2 - (ushort)((uVar11 & 0x40000) != 0);
            }
            else {
              sVar6 = 0;
            }
            *psVar13 = sVar6;
            psVar13[1] = *(short *)(local_118[*(int *)pbVar15] + 0xc) -
                         (short)(*(uint *)(local_118[*(int *)pbVar15] + 0x70) >> 2);
            psVar13[2] = (short)iVar9;
            if (((*(int *)(local_114 + 0x20) != 0) &&
                (iVar9 = FUN_005d8588(local_158,*(int *)(local_114 + 0x20),1,
                                      *(uint *)(local_118[*(int *)pbVar15] + 0x3c) & 0xe00000,
                                      psVar13 + 4), iVar9 < 0)) ||
               ((*(int *)(local_114 + 0x30) != 0 &&
                (iVar9 = (**(code **)(*local_134 + 0x94))(local_114,psVar13 + -2), iVar9 < 0))))
            goto LAB_005debc4;
            iVar9 = *(int *)(local_114 + 0x34);
            if (iVar9 != 0) {
              sVar6 = *psVar13;
              if (sVar6 == 1) {
                local_124 = (byte *)((iVar9 + 3U & 0xfffffffc) << 2);
                puVar7 = (undefined4 *)FUN_00401370(local_124);
                local_140 = puVar7;
                if (puVar7 == (undefined4 *)0x0) goto LAB_005debc4;
                puVar8 = puVar7;
                for (uVar11 = (uint)local_124 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
                  *puVar8 = 0;
                  puVar8 = puVar8 + 1;
                }
                uVar14 = iVar9 + 3U >> 2;
                for (uVar11 = (uint)local_124 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
                  *(undefined1 *)puVar8 = 0;
                  puVar8 = (undefined4 *)((int)puVar8 + 1);
                }
                if (uVar14 != 0) {
                  puVar8 = puVar7 + 2;
                  do {
                    *puVar8 = 1;
                    puVar8 = puVar8 + 4;
                    uVar14 = uVar14 - 1;
                  } while (uVar14 != 0);
                }
                local_10c = (byte *)0x0;
                pbVar15 = local_114;
                if (*(int *)(local_114 + 0x34) != 0) {
                  do {
                    pbVar10 = local_10c;
                    piVar4 = *(int **)((int)local_10c * 4 + *(int *)(pbVar15 + 0x38));
                    if (piVar4 != (int *)0x0) {
                      iVar9 = *piVar4;
                      if (iVar9 == 0) {
                        puVar7[(int)local_10c] = (uint)(piVar4[2] != 0);
                      }
                      else if ((iVar9 == 1) || (iVar9 == 2)) {
                        puVar7[(int)local_10c] = piVar4[2];
                      }
                      else if (iVar9 == 3) {
                        uVar18 = FUN_004dcc66();
                        puVar7[(int)pbVar10] = uVar18;
                        pbVar15 = local_114;
                      }
                    }
                    local_10c = local_10c + 1;
                  } while (local_10c < *(byte **)(pbVar15 + 0x34));
                }
                iVar9 = FUN_005e21a0(puVar7,local_124,0xb,local_110 + 6);
                if (iVar9 < 0) goto LAB_005debc4;
                local_140 = (undefined4 *)0x0;
                psVar13 = local_110;
                pbVar15 = local_11c;
              }
              else if (sVar6 == 2) {
                local_138 = (iVar9 + 3U & 0xfffffffc) << 2;
                local_144 = (undefined4 *)FUN_00401370(local_138);
                if (local_144 == (undefined4 *)0x0) goto LAB_005debc4;
                puVar7 = local_144;
                for (uVar11 = iVar9 + 3U & 0x3ffffffc; uVar11 != 0; uVar11 = uVar11 - 1) {
                  *puVar7 = 0;
                  puVar7 = puVar7 + 1;
                }
                for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                  *(undefined1 *)puVar7 = 0;
                  puVar7 = (undefined4 *)((int)puVar7 + 1);
                }
                uVar11 = 0;
                if (*(int *)(local_114 + 0x34) != 0) {
                  do {
                    piVar4 = *(int **)(uVar11 * 4 + *(int *)(local_114 + 0x38));
                    if (piVar4 != (int *)0x0) {
                      iVar9 = *piVar4;
                      if (iVar9 == 0) {
                        if (piVar4[2] == 0) {
                          fVar5 = 0.0;
                        }
                        else {
                          fVar5 = 1.0;
                        }
                      }
                      else if (iVar9 == 1) {
                        fVar5 = (float)piVar4[2];
                      }
                      else if (iVar9 == 2) {
                        local_15c = piVar4[2];
                        fVar5 = (float)local_15c;
                        if (local_15c < 0) {
                          fVar5 = fVar5 + _DAT_00c48174;
                        }
                      }
                      else {
                        if (iVar9 != 3) goto LAB_005de92a;
                        fVar5 = (float)*(double *)(piVar4 + 2);
                      }
                      local_144[uVar11] = fVar5;
                    }
LAB_005de92a:
                    uVar11 = uVar11 + 1;
                  } while (uVar11 < *(uint *)(local_114 + 0x34));
                }
                iVar9 = FUN_005e21a0(local_144,local_138,0xb,local_110 + 6);
                if (iVar9 < 0) goto LAB_005debc4;
                local_144 = (undefined4 *)0x0;
                psVar13 = local_110;
                pbVar15 = local_11c;
              }
              else if (sVar6 == 0) {
                uVar11 = *(uint *)(local_114 + 0x14);
                local_138 = uVar11 << 2;
                local_13c = (undefined4 *)FUN_00401370(local_138);
                if (local_13c == (undefined4 *)0x0) goto LAB_005debc4;
                puVar7 = local_13c;
                for (uVar11 = uVar11 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
                  *puVar7 = 0;
                  puVar7 = puVar7 + 1;
                }
                for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                  *(undefined1 *)puVar7 = 0;
                  puVar7 = (undefined4 *)((int)puVar7 + 1);
                }
                local_10c = (byte *)0x0;
                if (*(int *)(local_114 + 0x14) != 0) {
                  do {
                    piVar4 = *(int **)((int)local_10c * 4 + *(int *)(local_114 + 0x3c));
                    if (piVar4 != (int *)0x0) {
                      iVar9 = *piVar4;
                      if (((iVar9 == 0) || (iVar9 == 1)) || (iVar9 == 2)) {
                        local_13c[(int)local_10c] = (uint)(piVar4[2] != 0);
                      }
                      else if (iVar9 == 3) {
                        local_13c[(int)local_10c] =
                             (uint)((NAN(*(double *)(piVar4 + 2)) || NAN(_DAT_00c45c28)) ==
                                   (*(double *)(piVar4 + 2) == _DAT_00c45c28));
                      }
                    }
                    local_10c = local_10c + 1;
                  } while (local_10c < *(byte **)(local_114 + 0x14));
                }
                iVar9 = FUN_005e21a0(local_13c,local_138,0xb,local_110 + 6);
                if (iVar9 < 0) goto LAB_005debc4;
                local_13c = (undefined4 *)0x0;
                psVar13 = local_110;
                pbVar15 = local_11c;
              }
            }
            local_120 = local_120 + 1;
            pbVar15 = pbVar15 + 4;
            psVar13 = psVar13 + 10;
            local_11c = pbVar15;
            local_110 = psVar13;
          } while (local_120 < local_128);
        }
      }
      iVar9 = (**(code **)(*local_134 + 0x90))(local_158,local_130,local_128);
      piVar4 = local_134;
      if (-1 < iVar9) {
        local_184 = 0;
        uStack_180 = 0;
        uStack_17c = 0;
        iVar9 = FUN_005391e0(local_134[0x42],0,&local_184);
        if (((-1 < iVar9) && (iVar9 = FUN_005e21a0(local_184,0xffffffff,5,local_160), -1 < iVar9))
           && (iVar9 = FUN_005e21a0(s_NiShaderCompiler_Gamebryo_Versio_00d3bfd0,0xffffffff,5,
                                    local_174), -1 < iVar9)) {
          uVar11 = FUN_005e22d9();
          if (uVar11 < 0x8001) {
            iVar9 = FUN_005d8881(uVar11);
            if (-1 < iVar9) {
              _memmove((void *)(piVar4[0x43] + 4 + uVar11 * 4),(void *)(piVar4[0x43] + 4),
                       piVar4[0x44] * 4 - 4);
              iVar9 = FUN_005e22e5(piVar4[0x43] + 4,uVar11);
              if (-1 < iVar9) {
                piVar4[0x44] = piVar4[0x44] + uVar11;
                piVar4[0x48] = piVar4[0x48] + uVar11;
                piVar4[0x47] = piVar4[0x44];
              }
            }
          }
          else {
            FUN_005a263e(piVar4,0,0x11c4,"constant table info exceeds maximum comment size");
          }
        }
      }
    }
  }
LAB_005debc4:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_130);
}



// --- FUN_005dec23 @ 005dec23 (1617 bytes) ---

void __fastcall FUN_005dec23(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  undefined4 local_70;
  undefined1 local_6c [4];
  undefined1 local_68 [4];
  uint local_64;
  undefined1 local_60 [4];
  int *local_5c;
  undefined1 local_58 [4];
  uint local_54;
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [16];
  int local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  int *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  FUN_005e214b(0x47554244);
  iVar5 = 0;
  puVar7 = &local_70;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  local_70 = 0x28;
  local_20 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_8 = (int *)0x0;
  local_10 = FUN_005e21a0(&local_70,0x28,1,0);
  if (local_10 < 0) goto LAB_005df26c;
  local_5c = *(int **)(param_1 + 0x128);
  if (local_5c == (int *)0x0) goto LAB_005df123;
  local_20 = (undefined4 *)FUN_00401370((int)local_5c << 2);
  piVar1 = local_5c;
  puVar7 = local_20;
  if (local_20 != (undefined4 *)0x0) {
    for (; piVar1 != (int *)0x0; piVar1 = (int *)((int)piVar1 + -1)) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    local_18 = (undefined4 *)FUN_00401370((int)local_5c << 3);
    if (local_18 != (undefined4 *)0x0) {
      local_34 = (int)local_5c << 3;
      puVar7 = local_18;
      for (uVar4 = local_34 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar7 = 0;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      local_14 = (undefined4 *)FUN_00401370((int)local_5c << 4);
      if (local_14 != (undefined4 *)0x0) {
        puVar7 = local_14;
        for (uVar4 = (uint)((int)local_5c << 4) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined1 *)puVar7 = 0;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        local_c = (int *)0x0;
        if (local_5c != (int *)0x0) {
          puVar6 = (undefined2 *)((int)local_18 + 2);
          do {
            *puVar6 = 0xffff;
            puVar6[-1] = 0;
            local_2c = iVar5 + 8;
            *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(*(int *)(param_1 + 0x124) + 4 + iVar5);
            local_28 = (int *)&DAT_00000004;
            do {
              iVar3 = *(int *)(local_2c + *(int *)(param_1 + 0x124));
              if ((iVar3 != -1) &&
                 (iVar3 = *(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4),
                 *(int **)(iVar3 + 0x74) = local_c, *(int *)(iVar3 + 0x60) != 0)) {
                local_14[(int)local_8] = *(undefined4 *)(local_2c + *(int *)(param_1 + 0x124));
                local_8 = (int *)((int)local_8 + 1);
              }
              local_2c = local_2c + 4;
              local_28 = (int *)((int)local_28 + -1);
            } while (local_28 != (int *)0x0);
            iVar3 = *(int *)(iVar5 + *(int *)(param_1 + 0x124));
            if (iVar3 != 0) {
              puVar6[-1] = *(undefined2 *)(iVar3 + 0x14);
              iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x124) + iVar5) + 0x10);
              if (iVar3 != 0) {
                iVar3 = FUN_005e21a0(iVar3,0xffffffff,7,&local_30);
                if (iVar3 < 0) goto LAB_005df26c;
                local_2c = 0;
                if (local_64 != 0) {
                  do {
                    if (local_20[local_2c] == local_30) break;
                    local_2c = local_2c + 1;
                  } while (local_2c < local_64);
                }
                if (local_2c == local_64) {
                  local_20[local_64] = local_30;
                  local_64 = local_64 + 1;
                }
                *puVar6 = (short)local_2c;
              }
            }
            local_c = (int *)((int)local_c + 1);
            iVar5 = iVar5 + 0x18;
            puVar6 = puVar6 + 4;
          } while (local_c < local_5c);
        }
        if (((local_64 != 0) &&
            (local_10 = FUN_005e21a0(local_20,local_64 << 2,1,local_60), local_10 < 0)) ||
           (local_10 = FUN_005e21a0(local_18,local_34,1,local_58), puVar7 = local_14, local_10 < 0))
        goto LAB_005df26c;
        if (local_8 != (int *)0x0) {
          FUN_005981af(FUN_005cfbc9,local_14,local_8,param_1);
          piVar1 = (int *)&DAT_00000001;
          local_54 = 1;
          if (&DAT_00000001 < local_8) {
            do {
              if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + puVar7[(int)((int)piVar1 + -1)] * 4)
                          + 0x60) !=
                  *(int *)(*(int *)(*(int *)(param_1 + 0x14) + puVar7[(int)piVar1] * 4) + 0x60)) {
                local_54 = local_54 + 1;
              }
              piVar1 = (int *)((int)piVar1 + 1);
            } while (piVar1 < local_8);
          }
          local_24 = (undefined4 *)FUN_00401370(local_54 * 0x14);
          if (local_24 == (undefined4 *)0x0) goto LAB_005df24c;
          local_38 = local_54 * 0x14;
          puVar7 = local_24;
          for (uVar4 = local_54 * 5 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
          for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined1 *)puVar7 = 0;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
          }
          local_c = (int *)0x0;
          local_2c = 0;
          if (local_54 != 0) {
            piVar1 = local_24 + 3;
            do {
              local_28 = local_14 + (int)local_c;
              iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *local_28 * 4) + 0x60);
              local_30 = iVar3;
              if ((((*(int *)(iVar3 + 0x20) != 0) &&
                   (local_10 = FUN_005e21a0(*(int *)(iVar3 + 0x20),0xffffffff,7,piVar1 + -3),
                   local_10 < 0)) ||
                  ((iVar5 = *(int *)(*(int *)(iVar3 + 0x14) + 0x18), iVar5 != 0 &&
                   (local_10 = FUN_005e21a0(iVar5,0xffffffff,7,piVar1 + -2), local_10 < 0)))) ||
                 (((*(int *)(iVar3 + 0x10) == 1 || (*(int *)(iVar3 + 0x10) == 2)) &&
                  (local_10 = FUN_005d8588(local_48,*(undefined4 *)(*(int *)(iVar3 + 0x18) + 0x20),1
                                           ,*(uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                              *local_28 * 4) + 0x3c) & 0xe00000,
                                           piVar1 + -1), local_10 < 0)))) goto LAB_005df26c;
              local_28 = local_c;
              while (local_c < local_8) {
                iVar5 = *(int *)(*(int *)(param_1 + 0x14) + local_14[(int)local_c] * 4);
                if (iVar3 != *(int *)(iVar5 + 0x60)) break;
                local_34 = *(uint *)(iVar5 + 0x74);
                while (((local_c < local_8 &&
                        (iVar5 = *(int *)(*(int *)(param_1 + 0x14) + local_14[(int)local_c] * 4),
                        iVar3 == *(int *)(iVar5 + 0x60))) && (local_34 == *(uint *)(iVar5 + 0x74))))
                {
                  local_c = (int *)((int)local_c + 1);
                }
                *piVar1 = *piVar1 + 1;
              }
              local_1c = (undefined4 *)FUN_00401370(*piVar1 * 0xc);
              if (local_1c == (undefined4 *)0x0) goto LAB_005df24c;
              local_10 = *piVar1 * 0xc;
              puVar7 = local_1c;
              for (uVar4 = *piVar1 * 3 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar7 = 0;
                puVar7 = puVar7 + 1;
              }
              for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
                *(undefined1 *)puVar7 = 0;
                puVar7 = (undefined4 *)((int)puVar7 + 1);
              }
              *piVar1 = 0;
              local_c = local_28;
              while ((local_c < local_8 &&
                     (iVar3 = *(int *)(*(int *)(param_1 + 0x14) + local_14[(int)local_c] * 4),
                     local_30 == *(int *)(iVar3 + 0x60)))) {
                local_34 = *(uint *)(iVar3 + 0x74);
                local_1c[*piVar1 * 3] = local_34;
                iVar3 = *piVar1;
                local_1c[iVar3 * 3 + 1] = 0xffffffff;
                (local_1c + iVar3 * 3 + 1)[1] = 0xffffffff;
                for (; local_c < local_8; local_c = (int *)((int)local_c + 1)) {
                  local_28 = local_14 + (int)local_c;
                  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *local_28 * 4);
                  if ((local_30 != *(int *)(iVar3 + 0x60)) || (local_34 != *(uint *)(iVar3 + 0x74)))
                  break;
                  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *local_28 * 4);
                  *(undefined2 *)((int)local_1c + (*(int *)(iVar3 + 0x10) + *piVar1 * 6) * 2 + 4) =
                       *(undefined2 *)(iVar3 + 100);
                }
                *piVar1 = *piVar1 + 1;
              }
              local_10 = FUN_005e21a0(local_1c,local_10,0xb,piVar1 + 1);
              if (local_10 < 0) goto LAB_005df26c;
              local_1c = (undefined4 *)0x0;
              local_2c = local_2c + 1;
              piVar1 = piVar1 + 5;
            } while (local_2c < local_54);
          }
          local_10 = FUN_005e21a0(local_24,local_38,1,local_50);
          if (local_10 < 0) goto LAB_005df26c;
        }
LAB_005df123:
        if ((((*(int *)(param_1 + 0xd0) != 0) &&
             (local_10 = FUN_005e21a0(*(int *)(param_1 + 0xd0),0xffffffff,7,local_4c), local_10 < 0)
             ) || ((*(int *)(param_1 + 0x130) != 0 &&
                   ((iVar3 = FUN_005e21a0(*(int *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x134)
                                          ,5,local_68), iVar3 < 0 ||
                    (iVar3 = FUN_005e21a0(&DAT_00c4f132,1,5,0), iVar3 < 0)))))) ||
           (iVar3 = FUN_005e21a0(s_NiShaderCompiler_Gamebryo_Versio_00d3bfd0,0xffffffff,5,local_6c),
           iVar3 < 0)) goto LAB_005df26c;
        uVar4 = FUN_005e22d9();
        if (uVar4 < 0x8001) {
          local_10 = FUN_005d8881(uVar4);
          if (local_10 < 0) goto LAB_005df26c;
          _memmove((void *)(*(int *)(param_1 + 0x10c) + 4 + uVar4 * 4),
                   (void *)(*(int *)(param_1 + 0x10c) + 4),*(int *)(param_1 + 0x110) * 4 - 4);
          piVar1 = (int *)0x0;
          if (local_5c != (int *)0x0) {
            piVar2 = local_18 + 1;
            do {
              *piVar2 = *piVar2 + (*(int *)(param_1 + 0x120) + uVar4) * 4;
              piVar1 = (int *)((int)piVar1 + 1);
              piVar2 = piVar2 + 2;
            } while (piVar1 < local_5c);
          }
          local_10 = FUN_005e22e5(*(int *)(param_1 + 0x10c) + 4,uVar4);
          if (local_10 < 0) goto LAB_005df26c;
          *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + uVar4;
          *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + uVar4;
          *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x110);
        }
        else {
          FUN_005a26d0(param_1,0,0x11c3,
                       "debug info exceeds maximum comment size; no debug info emitted");
        }
        local_10 = 0;
        goto LAB_005df26c;
      }
    }
  }
LAB_005df24c:
  local_10 = -0x7ff8fff2;
LAB_005df26c:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_20);
}



// --- FUN_005df2a7 @ 005df2a7 (468 bytes) ---

void __thiscall FUN_005df2a7(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  void *_Base;
  uint uVar3;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined4 local_38;
  void *local_34;
  uint local_30;
  int local_2c;
  char local_28 [32];
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  uVar3 = 0;
  local_38 = param_2;
  local_30 = param_3;
  local_2c = 0;
  local_34 = (void *)0x0;
  if (*(int *)(param_1 + 0x158) == 0) {
    __security_check_cookie(DAT_00d39fcc);
    return;
  }
  iVar2 = *(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 0x1f0) + *(int *)(param_1 + 500);
  if (iVar2 != 0) {
    local_34 = (void *)FUN_00401370(iVar2 * 4);
    if (local_34 == (void *)0x0) {
      local_2c = -0x7ff8fff2;
    }
    else {
      if (*(int *)(param_1 + 0x2c) != 0) {
        do {
          FID_conflict__StringCbPrintfA(local_28,0x20,"r_$Int%d",uVar3);
          local_2c = FUN_005cd8e7(local_28,uVar3,1);
          if (local_2c < 0) goto LAB_005df465;
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(param_1 + 0x2c));
      }
      _Base = local_34;
      FUN_005cbe2e(local_34);
      iVar2 = *(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 500);
      FUN_005cbe2e((void *)((int)_Base + iVar2 * 4));
      uVar3 = iVar2 + *(int *)(param_1 + 0x1f0);
      _qsort(_Base,uVar3,4,FUN_005cd209);
      local_48 = 1;
      local_46 = 3;
      local_44 = 1;
      local_42 = 4;
      local_40 = 1;
      local_3e = 0;
      local_3c = 0;
      iVar2 = local_30 + param_4 * 0x14;
      local_30 = 0;
      if (uVar3 != 0) {
        do {
          piVar1 = (int *)((int)_Base + local_30 * 4);
          local_2c = FUN_005e21a0(*(undefined4 *)*piVar1,0xffffffff,7,iVar2);
          if ((local_2c < 0) ||
             (local_2c = FUN_005e21a0(&local_48,0x10,6,iVar2 + 0xc), local_2c < 0))
          goto LAB_005df465;
          if (*(int *)(*piVar1 + 0xc) != 0) {
            *(byte *)(iVar2 + 10) = *(byte *)(iVar2 + 10) | 1;
            local_2c = FUN_005e21a0(*piVar1 + 0x10,0x10,7,iVar2 + 0x10);
            if (local_2c < 0) goto LAB_005df465;
          }
          local_30 = local_30 + 1;
          *(undefined2 *)(iVar2 + 4) = 2;
          *(undefined2 *)(iVar2 + 6) = *(undefined2 *)(*piVar1 + 4);
          *(undefined2 *)(iVar2 + 8) = 1;
          iVar2 = iVar2 + 0x14;
          _Base = local_34;
        } while (local_30 < uVar3);
      }
      local_2c = 0;
    }
  }
LAB_005df465:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_34);
}



// --- FUN_005df47f @ 005df47f (79 bytes) ---

int __thiscall FUN_005df47f(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int local_10 [3];
  
  local_10[0] = *(int *)(param_1 + 0xf4);
  local_10[1] = *(undefined4 *)(param_1 + 0xf0);
  local_10[2] = *(undefined4 *)(param_1 + 0xf8);
  uVar2 = 0;
  iVar1 = param_2;
  while ((local_10[uVar2] == 0 ||
         (iVar1 = FUN_005d96cb(local_10[uVar2],param_2), *(int *)(iVar1 + 0x10) == -1))) {
    uVar2 = uVar2 + 1;
    if (2 < uVar2) {
      return iVar1;
    }
  }
  return iVar1;
}



// --- FUN_005df4ce @ 005df4ce (32 bytes) ---

undefined4 __thiscall FUN_005df4ce(undefined4 param_1,byte param_2)

{
  FUN_005d97cf();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005df4ef @ 005df4ef (2879 bytes) ---

void __thiscall FUN_005df4ef(int *param_1,uint *param_2)

{
  int iVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  bool bVar13;
  char *pcVar15;
  longlong lVar14;
  undefined4 local_4c [3];
  int local_40;
  int *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  int *local_30;
  undefined4 *local_2c;
  uint local_28;
  undefined4 *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  undefined4 *local_c;
  uint local_8;
  
  param_1[0x41] = 0;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_3c = (int *)0x0;
  local_28 = 0;
  local_38 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  local_30 = (int *)0x0;
  local_40 = 0;
  local_20 = (int *)0x0;
  local_2c = (undefined4 *)0x0;
  local_34 = (undefined4 *)0x0;
  iVar1 = FUN_005aab2c();
  if (-1 < iVar1) {
    iVar1 = FUN_0059797a(&DAT_00c76c20,0x40311,0xffffffff,4);
    param_1[0x61] = iVar1;
    if ((iVar1 != -1) && (iVar1 = (**(code **)(*param_1 + 0xa0))(), iVar1 == 0)) {
      param_1[0x43] = 0;
      param_1[0x44] = 0;
      param_1[0x45] = 0;
      param_1[0x47] = 0;
      param_1[0x48] = 0;
      if ((int *)param_1[0x6c] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x6c] + 8))();
        param_1[0x6c] = 0;
      }
      if (((*(byte *)(param_1 + 0x33) & 2) == 0) &&
         (((hModule = GetModuleHandleA("d3d9.dll"), hModule != (HMODULE)0x0 ||
           (hModule = LoadLibraryA("d3d9.dll"), hModule != (HMODULE)0x0)) &&
          (pFVar2 = GetProcAddress(hModule,"Direct3DShaderValidatorCreate9"), pFVar2 != (FARPROC)0x0
          )))) {
        piVar3 = (int *)(*pFVar2)();
        param_1[0x6c] = (int)piVar3;
        if ((piVar3 != (int *)0x0) &&
           (iVar1 = (**(code **)(*piVar3 + 0xc))(piVar3,FUN_005d94cf,param_1,1), iVar1 < 0))
        goto LAB_005e0005;
      }
      if ((*(byte *)(param_1 + 0x33) & 1) != 0) {
        iVar1 = FUN_00401370();
        param_1[0x49] = iVar1;
        if (iVar1 == 0) goto LAB_005e0005;
        param_1[0x4a] = 0;
        param_1[0x4b] = param_1[3] << 1;
      }
      param_1[0x4e] = -1;
      uVar4 = 0;
      param_1[0x53] = 0;
      if (param_1[2] != 0) {
        do {
          iVar1 = uVar4 * 4;
          uVar4 = uVar4 + 1;
          *(undefined4 *)(*(int *)(param_1[5] + iVar1) + 0x30) = 0;
        } while (uVar4 < (uint)param_1[2]);
      }
      local_8 = 0;
      local_c = (undefined4 *)0x0;
      if (param_1[2] != 0) {
        do {
          iVar1 = *(int *)(param_1[5] + (int)local_c * 4);
          iVar6 = *(int *)(param_1[4] + *(int *)(iVar1 + 4) * 4);
          if ((*(byte *)(iVar1 + 3) & 0x10) == 0) {
            uVar4 = *(uint *)(iVar6 + 4);
            if ((((uVar4 & 0x10) != 0) && ((uVar4 & 0x200) == 0)) || ((uVar4 & 0x20) != 0)) {
              (**(code **)(*param_1 + 4))(iVar1,0);
            }
            if ((*(byte *)(iVar6 + 4) & 0x80) != 0) {
              local_8 = local_8 + 1;
            }
          }
          local_c = (undefined4 *)((int)local_c + 1);
        } while (local_c < (undefined4 *)param_1[2]);
      }
      if ((uint)param_1[0x13] < local_8) {
        iVar1 = FUN_005391e0(param_1[0x32],0,local_4c);
        if (-1 < iVar1) {
          if (param_1[0x13] == 0) {
            FUN_005a263e(param_1,0,0x11c1,"%s target does not support texture lookups",local_4c[0]);
          }
          else {
            FUN_005a263e(param_1,0,0x119e,
                         "maximum number of samplers exceeded. %s target can have a maximum of %i samplers"
                         ,local_4c[0],param_1[0x13]);
          }
        }
      }
      else if ((((param_1[0x32] & 0xffff0000U) != 0xfffe0000) ||
               (iVar1 = FUN_005d06ba(param_1[0x20],param_1[10],0x10,0x204,0x76), -1 < iVar1)) &&
              (((param_1[0x32] & 0xffff0000U) != 0xffff0000 ||
               (iVar1 = FUN_005d06ba(0xffffffff,param_1[0x13],0x80,0,0x73), -1 < iVar1)))) {
        if (param_1[2] != 0) {
          local_1c = (int *)param_1[2];
          piVar3 = (int *)param_1[5];
          do {
            iVar1 = *piVar3;
            iVar6 = *(int *)(iVar1 + 4);
            piVar10 = local_10;
            if (((param_1[0x22] != iVar6) ||
                (piVar8 = (int *)(*(int *)(iVar1 + 0xc) + 1), piVar9 = local_14, piVar8 <= local_3c)
                ) && (((piVar8 = local_3c, param_1[0x20] != iVar6 ||
                       (piVar9 = (int *)(*(int *)(iVar1 + 0xc) + 1), piVar9 <= local_14)) &&
                      ((((param_1[0x21] != iVar6 ||
                         (piVar10 = (int *)(*(int *)(iVar1 + 0xc) + 1), piVar9 = local_14,
                         piVar10 <= local_10)) &&
                        (piVar9 = local_14, piVar10 = local_10,
                        (*(byte *)(*(int *)(param_1[4] + iVar6 * 4) + 4) & 0x80) != 0)) &&
                       (uVar4 = *(int *)(iVar1 + 0xc) + 1, local_28 < uVar4)))))) {
              local_28 = uVar4;
            }
            local_10 = piVar10;
            local_14 = piVar9;
            local_3c = piVar8;
            piVar3 = piVar3 + 1;
            local_1c = (int *)((int)local_1c + -1);
          } while (local_1c != (int *)0x0);
        }
        local_8 = (int)local_14 << 2;
        local_1c = (int *)FUN_00401370();
        if (local_1c != (int *)0x0) {
          local_3c = (int *)((int)local_10 << 2);
          local_18 = (int *)FUN_00401370();
          if (local_18 != (int *)0x0) {
            local_c = (undefined4 *)(local_28 << 2);
            local_30 = (int *)FUN_00401370();
            if (((local_30 != (int *)0x0) && (local_40 = FUN_00401370(), local_40 != 0)) &&
               (local_20 = (int *)FUN_00401370(), local_20 != (int *)0x0)) {
              piVar3 = local_1c;
              for (uVar4 = local_8 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                *piVar3 = 0;
                piVar3 = piVar3 + 1;
              }
              for (uVar4 = local_8 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                *(undefined1 *)piVar3 = 0;
                piVar3 = (int *)((int)piVar3 + 1);
              }
              piVar3 = local_18;
              for (uVar4 = (uint)local_3c >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                *piVar3 = 0;
                piVar3 = piVar3 + 1;
              }
              for (uVar4 = (uint)local_3c & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                *(undefined1 *)piVar3 = 0;
                piVar3 = (int *)((int)piVar3 + 1);
              }
              piVar3 = local_30;
              for (uVar4 = (uint)local_c >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                *piVar3 = 0;
                piVar3 = piVar3 + 1;
              }
              for (uVar4 = (uint)local_c & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                *(undefined1 *)piVar3 = 0;
                piVar3 = (int *)((int)piVar3 + 1);
              }
              uVar4 = 0;
              if (param_1[2] != 0) {
                do {
                  iVar1 = *(int *)(param_1[5] + uVar4 * 4);
                  iVar6 = *(int *)(iVar1 + 4);
                  if (param_1[0x21] == iVar6) {
                    piVar3 = local_18;
                    if (*(int *)(iVar1 + 0x6c) == -1) {
                      pcVar15 = "internal error: output register missing semantic";
LAB_005dfaf3:
                      lVar14 = ZEXT48(pcVar15) << 0x20;
                      uVar5 = 0;
                      goto LAB_005e00a8;
                    }
LAB_005df8f4:
                    piVar3[*(int *)(iVar1 + 0xc)] = iVar1;
                  }
                  else {
                    if (param_1[0x20] == iVar6) {
                      piVar3 = local_1c;
                      if (*(int *)(iVar1 + 0x6c) == -1) {
                        pcVar15 = "internal error: input register missing semantic";
                        goto LAB_005dfaf3;
                      }
                      goto LAB_005df8f4;
                    }
                    piVar3 = local_30;
                    if ((*(byte *)(*(int *)(param_1[4] + iVar6 * 4) + 4) & 0x80) != 0)
                    goto LAB_005df8f4;
                  }
                  uVar4 = uVar4 + 1;
                } while (uVar4 < (uint)param_1[2]);
              }
              local_c = (undefined4 *)0x0;
              if (param_1[2] != 0) {
                do {
                  iVar1 = *(int *)(param_1[5] + (int)local_c * 4);
                  if ((param_1[0x20] == *(int *)(iVar1 + 4)) &&
                     (piVar3 = (int *)0x0, local_14 != (int *)0x0)) {
                    do {
                      if ((local_1c[(int)piVar3] != 0) &&
                         (*(int *)(iVar1 + 0x6c) == *(int *)(local_1c[(int)piVar3] + 0x6c))) {
                        *(int **)(iVar1 + 0xc) = piVar3;
                      }
                      piVar3 = (int *)((int)piVar3 + 1);
                    } while (piVar3 < local_14);
                  }
                  local_c = (undefined4 *)((int)local_c + 1);
                } while (local_c < (undefined4 *)param_1[2]);
              }
              piVar3 = local_1c;
              for (uVar4 = local_8 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                *piVar3 = 0;
                piVar3 = piVar3 + 1;
              }
              uVar11 = 0;
              for (uVar4 = local_8 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                *(undefined1 *)piVar3 = 0;
                piVar3 = (int *)((int)piVar3 + 1);
              }
              if (param_1[2] != 0) {
                do {
                  iVar1 = *(int *)(param_1[5] + uVar11 * 4);
                  uVar4 = *(uint *)(*(int *)(param_1[4] + *(int *)(iVar1 + 4) * 4) + 4);
                  if (((uVar4 & 0x10) != 0) && ((uVar4 & 0x204) == 0)) {
                    local_1c[*(int *)(iVar1 + 0xc)] = iVar1;
                  }
                  uVar11 = uVar11 + 1;
                } while (uVar11 < (uint)param_1[2]);
              }
              piVar3 = (int *)0x0;
              local_3c = (int *)0x0;
              if (local_14 != (int *)0x0) {
                do {
                  if (local_1c[(int)piVar3] != 0) {
                    local_3c = (int *)((int)local_3c + 1);
                  }
                  piVar3 = (int *)((int)piVar3 + 1);
                } while (piVar3 < local_14);
              }
              iVar1 = FUN_005d9f2d();
              if (((-1 < iVar1) && (iVar1 = (**(code **)(*param_1 + 0x2c))(), -1 < iVar1)) &&
                 ((((*(byte *)(param_1 + 0x33) & 4) != 0 &&
                   ((*(byte *)((int)param_1 + 0x6e) & 0x20) == 0)) ||
                  ((iVar1 = FUN_005d0e3e(), -1 < iVar1 &&
                   (iVar1 = (**(code **)(*param_1 + 0x28))(), -1 < iVar1)))))) {
                if (param_1[99] != 0) {
                  local_c = (undefined4 *)FUN_0059797a(&DAT_00c76788,0x351,0xffffffff,4);
                  if (local_c == (undefined4 *)0xffffffff) goto LAB_005e0005;
                  uVar4 = 0;
                  piVar3 = param_1 + 100;
                  do {
                    iVar1 = FUN_005979d3(local_c,uVar4 >> 2,uVar4 & 3,(&DAT_00c89280)[uVar4]);
                    *piVar3 = iVar1;
                    if (iVar1 == -1) goto LAB_005e0005;
                    uVar4 = uVar4 + 1;
                    piVar3 = piVar3 + 1;
                  } while (uVar4 < 8);
                }
                iVar1 = FUN_005d06ba(param_1[0x1f],param_1[0xe],0x200,0x42080,99);
                if (((-1 < iVar1) &&
                    (iVar1 = FUN_005d06ba(param_1[0x27],param_1[0x18],0x2200,0x80,0x62), -1 < iVar1)
                    ) && (iVar1 = FUN_005d06ba(param_1[0x2c],param_1[0x10],0x40200,0x80,0x69),
                         -1 < iVar1)) {
                  uVar4 = 0;
                  param_1[0x41] = 0;
                  if (param_1[3] == 0) {
                    iVar1 = 0;
                  }
                  else {
                    iVar1 = *(int *)param_1[6];
                  }
                  param_1[0x40] = iVar1;
                  param_1[0x3f] = 0;
                  iVar1 = (**(code **)(*param_1 + 0x38))();
                  if (-1 < iVar1) {
                    local_8 = 0;
                    if (param_1[2] != 0) {
                      local_2c = (undefined4 *)param_1[2];
                      piVar3 = (int *)param_1[5];
                      do {
                        uVar11 = *(uint *)(*(int *)(param_1[4] + *(int *)(*piVar3 + 4) * 4) + 4);
                        if ((((uVar11 & 0x100) != 0) && (*(int *)(*piVar3 + 8) == -1)) &&
                           (((uVar11 & 0x800) == 0 || (param_1[0x56] != 0)))) {
                          uVar4 = uVar4 + 1;
                        }
                        piVar3 = piVar3 + 1;
                        local_2c = (undefined4 *)((int)local_2c + -1);
                      } while (local_2c != (undefined4 *)0x0);
                    }
                    local_2c = (undefined4 *)FUN_00401370();
                    if ((local_2c != (undefined4 *)0x0) &&
                       (local_38 = (undefined4 *)FUN_00401370(), local_38 != (undefined4 *)0x0)) {
                      puVar12 = local_2c;
                      for (uVar11 = (uVar4 << 4) >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
                        *puVar12 = 0;
                        puVar12 = puVar12 + 1;
                      }
                      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                        *(undefined1 *)puVar12 = 0;
                        puVar12 = (undefined4 *)((int)puVar12 + 1);
                      }
                      puVar12 = local_38;
                      for (uVar4 = uVar4 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                        *puVar12 = 0;
                        puVar12 = puVar12 + 1;
                      }
                      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                        *(undefined1 *)puVar12 = 0;
                        puVar12 = (undefined4 *)((int)puVar12 + 1);
                      }
                      uVar4 = 0;
                      if (param_1[2] != 0) {
                        do {
                          iVar1 = *(int *)(param_1[5] + uVar4 * 4);
                          uVar11 = *(uint *)(*(int *)(param_1[4] + *(int *)(iVar1 + 4) * 4) + 4);
                          if (((((uVar11 & 0x100) != 0) && (*(int *)(iVar1 + 8) == -1)) &&
                              (*(int *)(iVar1 + 0x38) == -1)) &&
                             (((uVar11 & 0x40000) == 0 &&
                              (((uVar11 & 0x800) == 0 || (param_1[0x56] != 0)))))) {
                            uVar11 = 0;
                            if (local_8 != 0) {
                              do {
                                if (local_38[uVar11] == *(int *)(iVar1 + 0xc)) break;
                                uVar11 = uVar11 + 1;
                              } while (uVar11 < local_8);
                            }
                            if (uVar11 == local_8) {
                              local_8 = local_8 + 1;
                              local_38[uVar11] = *(undefined4 *)(iVar1 + 0xc);
                            }
                            local_2c[*(int *)(iVar1 + 0x10) + uVar11 * 4] =
                                 (float)*(double *)(iVar1 + 0x20);
                          }
                          uVar4 = uVar4 + 1;
                        } while (uVar4 < (uint)param_1[2]);
                      }
                      uVar4 = 0;
                      if (local_8 != 0) {
                        local_c = local_2c;
                        do {
                          iVar1 = (**(code **)(*param_1 + 0x3c))(local_38[uVar4],local_c);
                          if (iVar1 < 0) goto LAB_005e0005;
                          local_c = local_c + 4;
                          uVar4 = uVar4 + 1;
                        } while (uVar4 < local_8);
                      }
                      local_34 = (undefined4 *)0x0;
                      local_8 = 0;
                      if (param_1[2] != 0) {
                        piVar3 = (int *)param_1[5];
                        iVar1 = param_1[2];
                        do {
                          if (((*(byte *)(*(int *)(param_1[4] + *(int *)(*piVar3 + 4) * 4) + 5) & 1)
                               != 0) && (*(int *)(*piVar3 + 8) == -1)) {
                            local_34 = (undefined4 *)((int)local_34 + 1);
                          }
                          piVar3 = piVar3 + 1;
                          iVar1 = iVar1 + -1;
                        } while (iVar1 != 0);
                      }
                      puVar12 = local_34;
                      uVar4 = (int)local_34 << 4;
                      local_34 = (undefined4 *)FUN_00401370();
                      if ((local_34 != (undefined4 *)0x0) &&
                         (local_24 = (undefined4 *)FUN_00401370(), local_24 != (undefined4 *)0x0)) {
                        local_c = (undefined4 *)0x0;
                        puVar7 = local_34;
                        for (uVar4 = uVar4 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                          *puVar7 = 0;
                          puVar7 = puVar7 + 1;
                        }
                        for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                          *(undefined1 *)puVar7 = 0;
                          puVar7 = (undefined4 *)((int)puVar7 + 1);
                        }
                        uVar4 = (uint)puVar12 & 0x3fffffff;
                        puVar12 = local_24;
                        for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                          *puVar12 = 0;
                          puVar12 = puVar12 + 1;
                        }
                        for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                          *(undefined1 *)puVar12 = 0;
                          puVar12 = (undefined4 *)((int)puVar12 + 1);
                        }
                        if (param_1[2] != 0) {
                          do {
                            iVar1 = *(int *)(param_1[5] + (int)local_c * 4);
                            uVar4 = *(uint *)(*(int *)(param_1[4] + *(int *)(iVar1 + 4) * 4) + 4);
                            if (((((uVar4 & 0x100) != 0) && (*(int *)(iVar1 + 8) == -1)) &&
                                (*(int *)(iVar1 + 0x38) == -1)) && ((uVar4 & 0x40000) != 0)) {
                              uVar4 = 0;
                              bVar13 = local_8 == 0;
                              if (local_8 != 0) {
                                do {
                                  if (local_24[uVar4] == *(int *)(iVar1 + 0xc)) break;
                                  uVar4 = uVar4 + 1;
                                } while (uVar4 < local_8);
                                bVar13 = uVar4 == local_8;
                              }
                              if (bVar13) {
                                local_8 = local_8 + 1;
                                local_24[uVar4] = *(undefined4 *)(iVar1 + 0xc);
                              }
                              uVar5 = FUN_004dcc66();
                              local_34[*(int *)(iVar1 + 0x10) + uVar4 * 4] = uVar5;
                            }
                            local_c = (undefined4 *)((int)local_c + 1);
                          } while (local_c < (undefined4 *)param_1[2]);
                        }
                        uVar4 = 0;
                        if (local_8 != 0) {
                          local_c = local_34;
                          do {
                            iVar1 = (**(code **)(*param_1 + 0x40))(local_24[uVar4],local_c);
                            if (iVar1 < 0) goto LAB_005e0005;
                            local_c = local_c + 4;
                            uVar4 = uVar4 + 1;
                          } while (uVar4 < local_8);
                        }
                        if ((int *)param_1[0x11] < local_3c) {
                          lVar14 = 0xc891f40000119a;
                          uVar5 = 0;
LAB_005e00a8:
                          FUN_005a263e(param_1,uVar5,lVar14);
                        }
                        else {
                          local_c = (undefined4 *)0x0;
                          if (local_14 != (int *)0x0) {
                            iVar1 = local_40 - (int)local_1c;
                            local_3c = local_14;
                            piVar3 = local_1c;
                            do {
                              if ((*piVar3 != 0) &&
                                 (iVar6 = (**(code **)(*param_1 + 0x44))
                                                    (*piVar3,(undefined1 *)(iVar1 + (int)piVar3)),
                                 iVar6 < 0)) {
                                local_c = (undefined4 *)&DAT_00000001;
                              }
                              piVar3 = piVar3 + 1;
                              local_3c = (int *)((int)local_3c - 1);
                            } while (local_3c != (int *)0x0);
                          }
                          iVar1 = (**(code **)(*param_1 + 0x4c))();
                          uVar4 = 0;
                          if (-1 < iVar1) {
                            if (local_28 != 0) {
                              do {
                                if ((local_30[uVar4] != 0) &&
                                   (iVar1 = (**(code **)(*param_1 + 0x48))(), iVar1 < 0)) {
                                  local_c = (undefined4 *)&DAT_00000001;
                                }
                                uVar4 = uVar4 + 1;
                              } while (uVar4 < local_28);
                            }
                            if ((*(byte *)(param_1 + 0x1c) & 0x80) == 0) {
                              if (local_10 != (int *)0x0) {
                                iVar1 = (int)local_20 - (int)local_18;
                                local_3c = local_10;
                                piVar3 = local_18;
                                do {
                                  if ((*piVar3 != 0) &&
                                     (iVar6 = (**(code **)(*param_1 + 0x6c))
                                                        (*piVar3,(undefined1 *)((int)piVar3 + iVar1)
                                                         ,0,0), iVar6 < 0)) {
                                    local_c = (undefined4 *)&DAT_00000001;
                                  }
                                  piVar3 = piVar3 + 1;
                                  local_3c = (int *)((int)local_3c - 1);
                                } while (local_3c != (int *)0x0);
                              }
                            }
                            else if (local_10 != (int *)0x0) {
                              iVar1 = (int)local_20 - (int)local_18;
                              local_3c = local_10;
                              piVar3 = local_18;
                              do {
                                if ((*piVar3 != 0) &&
                                   (iVar6 = (**(code **)(*param_1 + 0x44))
                                                      (*piVar3,(undefined1 *)(iVar1 + (int)piVar3)),
                                   iVar6 < 0)) {
                                  local_c = (undefined4 *)&DAT_00000001;
                                }
                                piVar3 = piVar3 + 1;
                                local_3c = (int *)((int)local_3c - 1);
                              } while (local_3c != (int *)0x0);
                              local_3c = (int *)0x0;
                            }
                            iVar1 = 0;
                            if (local_c == (undefined4 *)0x0) {
                              piVar3 = (int *)0x0;
                              if (local_10 != (int *)0x0) {
                                do {
                                  if ((*(int *)(iVar1 + (int)local_18) != 0) &&
                                     (local_3c = (int *)0x0, iVar1 != 0)) {
                                    piVar10 = local_20;
                                    do {
                                      if ((*(int *)(((int)local_18 - (int)local_20) + (int)piVar10)
                                           != 0) && (*(int *)(iVar1 + (int)local_20) == *piVar10)) {
                                        lVar14 = 0xc891d400001198;
                                        uVar5 = *(undefined4 *)(local_18[(int)piVar3] + 0x68);
                                        goto LAB_005e00a8;
                                      }
                                      local_3c = (int *)((int)local_3c + 1);
                                      piVar10 = piVar10 + 1;
                                    } while (local_3c < piVar3);
                                  }
                                  piVar3 = (int *)((int)piVar3 + 1);
                                  iVar1 = iVar1 + 4;
                                } while (piVar3 < local_10);
                              }
                              if (((((*(byte *)((int)param_1 + 0x6e) & 0x40) != 0) ||
                                   (iVar1 = FUN_005d0e3e(), -1 < iVar1)) &&
                                  (iVar1 = (**(code **)(*param_1 + 0x24))(), -1 < iVar1)) &&
                                 (((((param_1[0x38] == 0 || (iVar1 = FUN_005ddf4d(), -1 < iVar1)) &&
                                    ((iVar1 = FUN_005de075(), -1 < iVar1 &&
                                     (((*(byte *)(param_1 + 0x33) & 1) == 0 ||
                                      (iVar1 = FUN_005dec23(), -1 < iVar1)))))) &&
                                   (iVar1 = FUN_005ddf1d(), -1 < iVar1)) &&
                                  (((iVar1 = FUN_005d9446(), -1 < iVar1 &&
                                    ((((int *)param_1[0x6c] == (int *)0x0 || (param_1[0x35] != 0))
                                     || (iVar1 = (**(code **)(*(int *)param_1[0x6c] + 0x14))(),
                                        -1 < iVar1)))) &&
                                   ((param_2 != (uint *)0x0 &&
                                    (iVar1 = FUN_0053a4a0(param_1[0x44] << 2,&local_3c), -1 < iVar1)
                                    ))))))) {
                                puVar12 = (undefined4 *)param_1[0x43];
                                local_28 = param_1[0x44] << 2;
                                puVar7 = (undefined4 *)(**(code **)(*local_3c + 0xc))();
                                for (uVar4 = local_28 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                                  *puVar7 = *puVar12;
                                  puVar12 = puVar12 + 1;
                                  puVar7 = puVar7 + 1;
                                }
                                for (uVar4 = local_28 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                                  *(undefined1 *)puVar7 = *(undefined1 *)puVar12;
                                  puVar12 = (undefined4 *)((int)puVar12 + 1);
                                  puVar7 = (undefined4 *)((int)puVar7 + 1);
                                }
                                *param_2 = (uint)local_3c;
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
          }
        }
      }
    }
  }
LAB_005e0005:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0();
}



// --- FUN_005e00b6 @ 005e00b6 (245 bytes) ---

undefined4 __thiscall FUN_005e00b6(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (((*(byte *)(param_1 + 0xcc) & 1) != 0) && (*(int *)(param_1 + 0x124) != 0)) {
    if (*(uint *)(param_1 + 300) <= *(uint *)(param_1 + 0x128)) {
      puVar1 = (undefined4 *)FUN_00401370(*(uint *)(param_1 + 300) * 0x30);
      if (puVar1 == (undefined4 *)0x0) {
        return 0x8007000e;
      }
      puVar4 = *(undefined4 **)(param_1 + 0x124);
      for (uVar2 = (uint)(*(int *)(param_1 + 0x128) * 0x18) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar1 = puVar1 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar1 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar1 = (undefined4 *)((int)puVar1 + 1);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 0x124));
    }
    *(undefined4 *)(*(int *)(param_1 + 0x124) + *(int *)(param_1 + 0x128) * 0x18) =
         *(undefined4 *)(param_1 + 0x104);
    *(int *)(*(int *)(param_1 + 0x124) + 4 + *(int *)(param_1 + 0x128) * 0x18) =
         *(int *)(param_1 + 0x110) << 2;
    uVar2 = 0;
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x124) + 8 + (uVar2 + *(int *)(param_1 + 0x128) * 6) * 4) =
           0xffffffff;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 4);
    *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
  }
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x110);
  FUN_005ddf1d(param_2);
  return 0;
}



// --- FUN_005e01bc @ 005e01bc (23 bytes) ---

int FUN_005e01bc(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_005ddf1d(param_1);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_005e01d3 @ 005e01d3 (70 bytes) ---

int __thiscall FUN_005e01d3(int param_1,uint param_2,uint param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = FUN_005e01bc(param_2 | param_3);
  if (-1 < iVar2) {
    if (param_4 != 0) {
      iVar2 = FUN_005e01bc(param_4);
      if (iVar2 < 0) {
        return iVar2;
      }
      pbVar1 = (byte *)(*(int *)(param_1 + 0x10c) + *(int *)(param_1 + 0x118) * 4 + 3);
      *pbVar1 = *pbVar1 | 0x10;
    }
    iVar2 = 0;
  }
  return iVar2;
}



// --- FUN_005e0219 @ 005e0219 (107 bytes) ---

int __thiscall FUN_005e0219(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = FUN_005e01bc(param_2 | param_3);
  if (-1 < iVar2) {
    if (((param_2 | param_3) & 0x2000) != 0) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + param_4 * 4);
      iVar1 = *(int *)(iVar2 + 0x10);
      uVar3 = *(uint *)(iVar2 + 0xc) & 0x7ff;
      uVar4 = uVar3 | 0xb0000000;
      if (iVar1 != 0) {
        if (iVar1 == 1) {
          uVar4 = uVar3 | 0xb0550000;
        }
        else if (iVar1 == 2) {
          uVar4 = uVar3 | 0xb0aa0000;
        }
        else if (iVar1 == 3) {
          uVar4 = uVar3 | 0xb0ff0000;
        }
      }
      FUN_005e01bc(uVar4);
    }
    iVar2 = 0;
  }
  return iVar2;
}



// --- FUN_005e0284 @ 005e0284 (505 bytes) ---

int __thiscall
FUN_005e0284(int *param_1,int param_2,int *param_3,undefined4 param_4,int *param_5,int *param_6,
            int *param_7,undefined4 param_8,uint param_9,uint param_10,uint param_11,int param_12)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  iVar4 = param_2;
  uVar2 = (**(code **)(*param_1 + 0x5c))(param_2);
  iVar3 = FUN_005e00b6(uVar2);
  piVar1 = param_3;
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = (**(code **)(*param_1 + 0x6c))
                    (*(undefined4 *)(param_1[5] + *param_3 * 4),&local_8,&local_18,&local_14);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = (**(code **)(*param_1 + 0x70))(piVar1,param_4,&param_2,local_14);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = (**(code **)(*param_1 + 100))
                    (-(uint)(param_12 != 0) & 0x400000 | local_8,param_2,local_18);
  piVar1 = param_5;
  if (iVar3 < 0) {
    return iVar3;
  }
  if (iVar4 == 8) {
    param_2 = 0x70000;
    goto LAB_005e035a;
  }
  if (iVar4 != 9) {
    if (iVar4 == 0x5a) {
      param_2 = 0x30000;
      goto LAB_005e035a;
    }
    if ((((iVar4 == 6) || (iVar4 == 0xe)) || (iVar4 == 0xf)) || (iVar4 == 7)) {
      param_2 = 0x10000;
      goto LAB_005e035a;
    }
    if (iVar4 != 0x25) goto LAB_005e035a;
  }
  param_2 = 0xf0000;
LAB_005e035a:
  if (((param_5 == (int *)0x0) ||
      (((iVar4 = (**(code **)(*param_1 + 0x74))
                           (*(undefined4 *)(param_1[5] + *param_5 * 4),&local_8,&local_c),
        -1 < iVar4 &&
        (iVar4 = (**(code **)(*param_1 + 0x78))(piVar1,param_8,param_2,&local_10), -1 < iVar4)) &&
       (iVar4 = (**(code **)(*param_1 + 0x68))(local_8 ^ param_9,local_10,local_c), -1 < iVar4))))
     && (((piVar1 = param_6, param_6 == (int *)0x0 ||
          (((iVar4 = (**(code **)(*param_1 + 0x74))
                               (*(undefined4 *)(param_1[5] + *param_6 * 4),&local_8,&local_c),
            -1 < iVar4 &&
            (iVar4 = (**(code **)(*param_1 + 0x78))(piVar1,param_8,param_2,&local_10), -1 < iVar4))
           && (iVar4 = (**(code **)(*param_1 + 0x68))(local_8 ^ param_10,local_10,local_c),
              -1 < iVar4)))) &&
         (((piVar1 = param_7, param_7 == (int *)0x0 ||
           (((iVar4 = (**(code **)(*param_1 + 0x74))
                                (*(undefined4 *)(param_1[5] + *param_7 * 4),&local_8,&local_c),
             -1 < iVar4 &&
             (iVar4 = (**(code **)(*param_1 + 0x78))(piVar1,param_8,param_2,&local_10), -1 < iVar4))
            && (iVar4 = (**(code **)(*param_1 + 0x68))(local_8 ^ param_11,local_10,local_c),
               -1 < iVar4)))) &&
          ((iVar4 = (**(code **)(*param_1 + 0x60))(), -1 < iVar4 &&
           (iVar4 = FUN_005d9446(), -1 < iVar4)))))))) {
    iVar4 = 0;
  }
  return iVar4;
}



// --- FUN_005e047d @ 005e047d (332 bytes) ---

void __thiscall FUN_005e047d(int *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  char local_28 [32];
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  if (param_1[0x56] == 0) {
    if (param_2 < 0x800) {
      uVar1 = param_2 & 0x7ff | 0xa0000000;
    }
    else if (param_2 < 0x1000) {
      uVar1 = param_2 & 0x7ff | 0xb0000800;
    }
    else if (param_2 < 0x1800) {
      uVar1 = param_2 & 0x7ff | 0xc0000800;
    }
    else {
      uVar1 = param_2 & 0x7ff | 0xd0000800;
    }
    iVar2 = FUN_005e00b6(0x51);
    if ((((-1 < iVar2) && (iVar2 = (**(code **)(*param_1 + 100))(uVar1,0xf0000,0), -1 < iVar2)) &&
        (iVar2 = FUN_005ddf1d(*param_3), -1 < iVar2)) &&
       (((iVar2 = FUN_005ddf1d(param_3[1]), -1 < iVar2 &&
         (iVar2 = FUN_005ddf1d(param_3[2]), -1 < iVar2)) &&
        ((iVar2 = FUN_005ddf1d(param_3[3]), -1 < iVar2 &&
         (iVar2 = (**(code **)(*param_1 + 0x60))(), -1 < iVar2)))))) {
      FUN_005d9446();
    }
  }
  else {
    FID_conflict__StringCbPrintfA(local_28,0x20,"c_$zz%d",param_2);
    iVar2 = FUN_005cd8e7(local_28,param_2,1);
    if (-1 < iVar2) {
      iVar2 = FUN_005cbdf8(local_28);
      *(undefined4 *)(iVar2 + 0xc) = 1;
      *(undefined4 *)(iVar2 + 0x10) = *param_3;
      *(undefined4 *)(iVar2 + 0x14) = param_3[1];
      *(undefined4 *)(iVar2 + 0x18) = param_3[2];
      *(undefined4 *)(iVar2 + 0x1c) = param_3[3];
      param_1[0x7d] = param_1[0x7d] + 1;
    }
  }
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005e05c9 @ 005e05c9 (275 bytes) ---

void __thiscall FUN_005e05c9(int *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  char local_28 [32];
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  if (param_1[0x56] == 0) {
    iVar1 = FUN_005e00b6(0x30);
    if ((((-1 < iVar1) &&
         (iVar1 = (**(code **)(*param_1 + 100))(param_2 & 0x7ff | 0xf0000000,0xf0000,0), -1 < iVar1)
         ) && (iVar1 = FUN_005ddf1d(*param_3), -1 < iVar1)) &&
       (((iVar1 = FUN_005ddf1d(param_3[1]), -1 < iVar1 &&
         (iVar1 = FUN_005ddf1d(param_3[2]), -1 < iVar1)) &&
        ((iVar1 = FUN_005ddf1d(param_3[3]), -1 < iVar1 &&
         (iVar1 = (**(code **)(*param_1 + 0x60))(), -1 < iVar1)))))) {
      FUN_005d9446();
    }
  }
  else {
    FID_conflict__StringCbPrintfA(local_28,0x20,"i_$zz%d",param_2);
    iVar1 = FUN_005cd8e7(local_28,param_2,1);
    if (-1 < iVar1) {
      iVar1 = FUN_005cbdf8(local_28);
      *(undefined4 *)(iVar1 + 0xc) = 1;
      *(undefined4 *)(iVar1 + 0x10) = *param_3;
      *(undefined4 *)(iVar1 + 0x14) = param_3[1];
      *(undefined4 *)(iVar1 + 0x18) = param_3[2];
      *(undefined4 *)(iVar1 + 0x1c) = param_3[3];
      param_1[0x7d] = param_1[0x7d] + 1;
    }
  }
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005e06dc @ 005e06dc (42 bytes) ---

int __fastcall FUN_005e06dc(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_005e00b6(0x27);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*param_1 + 0x60))();
    if (-1 < iVar1) {
      iVar1 = FUN_005d9446();
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}



// --- FUN_005e0706 @ 005e0706 (42 bytes) ---

int __fastcall FUN_005e0706(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_005e00b6(0x1d);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*param_1 + 0x60))();
    if (-1 < iVar1) {
      iVar1 = FUN_005d9446();
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}



// --- FUN_005e0730 @ 005e0730 (326 bytes) ---

int __fastcall FUN_005e0730(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)param_1[0x40] & 0xfff00000;
  iVar2 = 0;
  uVar3 = *(uint *)param_1[0x40] & 0xfffff;
  if (uVar1 != 0x74300000) {
    if (uVar1 == 0x74400000) {
      iVar2 = 5;
      goto LAB_005e0786;
    }
    if (uVar1 != 0x74500000) {
      if (uVar1 == 0x74600000) {
        iVar2 = 4;
      }
      else if (uVar1 == 0x74700000) {
        iVar2 = 3;
      }
      goto LAB_005e0786;
    }
  }
  iVar2 = 2;
LAB_005e0786:
  iVar2 = FUN_005e00b6(iVar2 << 0x10 | 0x2d);
  if ((((-1 < iVar2) &&
       (iVar2 = (**(code **)(*param_1 + 0x74))
                          (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 8) * 4),&local_10
                           ,&local_8), -1 < iVar2)) &&
      (iVar2 = (**(code **)(*param_1 + 0x78))
                         (*(undefined4 *)(param_1[0x40] + 8),uVar3,0xf0000,&local_c), -1 < iVar2))
     && (iVar2 = (**(code **)(*param_1 + 0x68))(local_10,local_c,local_8), -1 < iVar2)) {
    iVar2 = (**(code **)(*param_1 + 0x74))
                      (*(undefined4 *)
                        (param_1[5] + *(int *)(uVar3 * 4 + *(int *)(param_1[0x40] + 8)) * 4),
                       &local_10,&local_8);
    if (((-1 < iVar2) &&
        (iVar2 = (**(code **)(*param_1 + 0x78))
                           (*(int *)(param_1[0x40] + 8) + uVar3 * 4,uVar3,0xf0000,&local_c),
        -1 < iVar2)) &&
       ((iVar2 = (**(code **)(*param_1 + 0x68))(local_10,local_c,local_8), -1 < iVar2 &&
        ((iVar2 = (**(code **)(*param_1 + 0x60))(), -1 < iVar2 &&
         (iVar2 = FUN_005d9446(), -1 < iVar2)))))) {
      iVar2 = 0;
    }
  }
  return iVar2;
}



// --- FUN_005e0876 @ 005e0876 (100 bytes) ---

void __fastcall FUN_005e0876(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = *(uint **)(param_1 + 0x100);
  uVar2 = puVar1[3];
  uVar3 = *puVar1;
  uVar4 = puVar1[4];
  FUN_00596c6a(0,&local_8);
  FUN_00596c6a(1,&local_c);
  FUN_005e0284(0x42,uVar4,uVar2,local_c,local_8,0,uVar3 & 0xfffff,0,0,0,0);
  return;
}



// --- FUN_005e08da @ 005e08da (559 bytes) ---

int __fastcall FUN_005e08da(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_2c = ((uint *)param_1[0x40])[3];
  uVar4 = *(uint *)param_1[0x40] & 0xfffff;
  FUN_00596c6a(0,&local_1c);
  FUN_00596c6a(1,&local_18);
  FUN_00596c6a(2,&local_20);
  FUN_00596c6a(3,&local_24);
  piVar1 = *(int **)(param_1[0x40] + 0x10);
  uVar2 = (**(code **)(*param_1 + 0x5c))(0x5d);
  iVar3 = FUN_005e00b6(uVar2);
  if (-1 < iVar3) {
    iVar3 = (**(code **)(*param_1 + 0x6c))
                      (*(undefined4 *)(param_1[5] + *piVar1 * 4),&local_8,&local_30,&local_28);
    if (-1 < iVar3) {
      iVar3 = (**(code **)(*param_1 + 0x70))(piVar1,local_2c,&local_14,local_28);
      if (-1 < iVar3) {
        iVar3 = (**(code **)(*param_1 + 100))(local_8,local_14,local_30);
        if (-1 < iVar3) {
          iVar3 = (**(code **)(*param_1 + 0x74))
                            (*(undefined4 *)(param_1[5] + *local_18 * 4),&local_8,&local_c);
          if (-1 < iVar3) {
            iVar3 = (**(code **)(*param_1 + 0x78))(local_18,uVar4,local_14,&local_10);
            if (-1 < iVar3) {
              iVar3 = (**(code **)(*param_1 + 0x68))(local_8,local_10,local_c);
              if (-1 < iVar3) {
                iVar3 = (**(code **)(*param_1 + 0x74))
                                  (*(undefined4 *)(param_1[5] + *local_1c * 4),&local_8,&local_c);
                if (-1 < iVar3) {
                  iVar3 = (**(code **)(*param_1 + 0x78))(local_1c,uVar4,local_14,&local_10);
                  if (-1 < iVar3) {
                    iVar3 = (**(code **)(*param_1 + 0x68))(local_8,local_10,local_c);
                    if (-1 < iVar3) {
                      iVar3 = (**(code **)(*param_1 + 0x74))
                                        (*(undefined4 *)(param_1[5] + *local_20 * 4),&local_8,
                                         &local_c);
                      if (-1 < iVar3) {
                        iVar3 = (**(code **)(*param_1 + 0x78))(local_20,uVar4,local_14,&local_10);
                        if (-1 < iVar3) {
                          iVar3 = (**(code **)(*param_1 + 0x68))(local_8,local_10,local_c);
                          if (-1 < iVar3) {
                            iVar3 = (**(code **)(*param_1 + 0x74))
                                              (*(undefined4 *)(param_1[5] + *local_24 * 4),&local_8,
                                               &local_c);
                            if (-1 < iVar3) {
                              iVar3 = (**(code **)(*param_1 + 0x78))
                                                (local_24,uVar4,local_14,&local_10);
                              if (-1 < iVar3) {
                                iVar3 = (**(code **)(*param_1 + 0x68))(local_8,local_10,local_c);
                                if (-1 < iVar3) {
                                  iVar3 = (**(code **)(*param_1 + 0x60))();
                                  if (-1 < iVar3) {
                                    iVar3 = FUN_005d9446();
                                    if (-1 < iVar3) {
                                      iVar3 = 0;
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
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar3;
}



// --- FUN_005e0b09 @ 005e0b09 (103 bytes) ---

void __fastcall FUN_005e0b09(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = *(uint **)(param_1 + 0x100);
  uVar2 = puVar1[3];
  uVar3 = *puVar1;
  uVar4 = puVar1[4];
  FUN_00596c6a(0,&local_8);
  FUN_00596c6a(1,&local_c);
  FUN_005e0284(0x10042,uVar4,uVar2,local_c,local_8,0,uVar3 & 0xfffff,0,0,0,0);
  return;
}



// --- FUN_005e0b70 @ 005e0b70 (103 bytes) ---

void __fastcall FUN_005e0b70(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = *(uint **)(param_1 + 0x100);
  uVar2 = puVar1[3];
  uVar3 = *puVar1;
  uVar4 = puVar1[4];
  FUN_00596c6a(0,&local_8);
  FUN_00596c6a(1,&local_c);
  FUN_005e0284(0x20042,uVar4,uVar2,local_c,local_8,0,uVar3 & 0xfffff,0,0,0,0);
  return;
}



// --- FUN_005e0bd7 @ 005e0bd7 (100 bytes) ---

void __fastcall FUN_005e0bd7(int param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  puVar1 = *(uint **)(param_1 + 0x100);
  local_8 = puVar1[3];
  uVar2 = *puVar1;
  local_c = puVar1[4];
  FUN_00596c6a(0,&local_14);
  FUN_00596c6a(1,&local_10);
  FUN_005e0284(0x5f,local_c,local_8,local_10,local_14,0,uVar2 & 0xfffff,0,0,0,0);
  return;
}



// --- FUN_005e0c3b @ 005e0c3b (54 bytes) ---

void __fastcall FUN_005e0c3b(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = *(uint **)(param_1 + 0x100);
  uVar2 = puVar1[2];
  uVar3 = *puVar1 & 0xfffff;
  FUN_005e0284(0x5a,puVar1[4],puVar1[3],uVar2,uVar2 + uVar3 * 4,uVar2 + uVar3 * 8,uVar3,0,0,0,0);
  return;
}



// --- FUN_005e0c71 @ 005e0c71 (341 bytes) ---

int __fastcall FUN_005e0c71(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  iVar2 = param_1[0x40];
  if ((*(byte *)((int)param_1 + 0x6e) & 0x40) == 0) {
    if (*(int *)(iVar2 + 4) == 4) goto LAB_005e0cd7;
    pcVar8 = "clip must be performed from a float4 vector for ps_2_0 models";
  }
  else {
    uVar3 = *(uint *)(iVar2 + 4);
    uVar5 = 0;
    if (uVar3 != 0) {
      piVar4 = *(int **)(iVar2 + 8);
      do {
        if (*(uint *)(*(int *)(param_1[5] + *piVar4 * 4) + 0x10) != uVar5) {
          pcVar8 = "cannot clip from a swizzled vector";
          goto LAB_005e0dab;
        }
        uVar3 = *(uint *)(iVar2 + 4);
        uVar5 = uVar5 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar5 < uVar3);
    }
    if (uVar3 == 3) {
LAB_005e0cd7:
      iVar1 = *(int *)(param_1[5] + **(int **)(iVar2 + 8) * 4);
      if (*(int *)(iVar1 + 4) == param_1[0x20]) {
        iVar2 = (**(code **)(*param_1 + 0x88))(iVar1,&local_c,&local_8);
        if (-1 < iVar2) {
LAB_005e0d34:
          uVar6 = local_8 | 0xfffffff8;
          uVar5 = local_8 & 0x18;
          uVar3 = local_c & 0x7ff;
          iVar2 = FUN_005e00b6(0x41);
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar2 = (**(code **)(*param_1 + 0x7c))
                            (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4),
                             &local_10);
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar2 = (**(code **)(*param_1 + 100))
                            ((uVar6 << 0x14 | uVar5) << 8 | uVar3,0xf0000,local_10);
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar2 = (**(code **)(*param_1 + 0x60))();
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar2 = FUN_005d9446();
          if (iVar2 < 0) {
            return iVar2;
          }
          return 0;
        }
        pcVar8 = "internal error: unexpected input register type";
        uVar7 = 0;
        goto LAB_005e0db3;
      }
      if (*(int *)(iVar1 + 4) == param_1[0x22]) {
        local_8 = 0;
        local_c = *(uint *)(iVar1 + 0xc);
        goto LAB_005e0d34;
      }
      pcVar8 = "clip cannot be performed from a constant or literal";
    }
    else {
      pcVar8 = "clip must be performed from a float3 vector for ps_1_x models";
    }
  }
LAB_005e0dab:
  uVar7 = *(undefined4 *)(iVar2 + 0x3c);
LAB_005e0db3:
  FUN_005a263e(param_1,uVar7,0x1194,pcVar8);
  return -0x7fffbffb;
}



// --- FUN_005e0dc6 @ 005e0dc6 (158 bytes) ---

undefined4 __fastcall FUN_005e0dc6(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int local_14 [4];
  
  local_14[3] = 0;
  iVar2 = *(int *)(param_1 + 0x100);
  local_14[2] = 0;
  iVar3 = *(int *)(param_1 + 0x10);
  do {
    iVar4 = *(int *)(local_14[2] + *(int *)(iVar2 + 0x10));
    iVar5 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
    if (((*(byte *)(*(int *)(iVar3 + *(int *)(iVar5 + 4) * 4) + 4) & 1) == 0) ||
       (*(int *)(iVar5 + 0x5c) != 0)) {
      piVar1 = local_14 + local_14[3];
      local_14[3] = local_14[3] + 1;
      *piVar1 = iVar4;
    }
    local_14[2] = local_14[2] + 4;
  } while ((uint)local_14[2] < 8);
  if (local_14[3] == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_005e0284(0x25,local_14,local_14[3],*(undefined4 *)(iVar2 + 8),
                         -(uint)(*(int *)(param_1 + 0x18c) != 0) & param_1 + 400U,
                         -(uint)(*(int *)(param_1 + 0x18c) != 0) & param_1 + 0x1a0U,4,0,0,0,0);
  }
  return uVar6;
}



// --- FUN_005e0e64 @ 005e0e64 (521 bytes) ---

int __fastcall FUN_005e0e64(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = 0;
  if (param_1[0xd] == 0) {
    return -0x7fffbfff;
  }
  uVar1 = *(uint *)param_1[0x40] & 0xfff00000;
  uVar3 = *(uint *)param_1[0x40] & 0xfffff;
  if (uVar1 != 0x10f00000) {
    if (uVar1 == 0x73500000) {
      iVar2 = 3;
      goto LAB_005e0ecb;
    }
    if (uVar1 == 0x73600000) {
      iVar2 = 4;
      goto LAB_005e0ecb;
    }
    if (uVar1 != 0x73700000) {
      if (uVar1 == 0x73800000) {
        iVar2 = 2;
      }
      goto LAB_005e0ecb;
    }
  }
  iVar2 = 5;
LAB_005e0ecb:
  iVar2 = FUN_005e00b6(iVar2 << 0x10 | 0x5e);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = (**(code **)(*param_1 + 0x6c))
                    (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4),&local_8,0,
                     &local_18);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = (**(code **)(*param_1 + 0x70))
                    (*(undefined4 *)(param_1[0x40] + 0x10),*(undefined4 *)(param_1[0x40] + 0xc),
                     &local_14,local_18);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = (**(code **)(*param_1 + 100))(local_8,local_14,0);
  if (iVar2 < 0) {
    return iVar2;
  }
  if ((*(uint *)param_1[0x40] & 0xfff00000) == 0x10f00000) {
    iVar2 = (**(code **)(*param_1 + 0x74))();
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x78))
                      (*(undefined4 *)(param_1[0x40] + 8),*(undefined4 *)(param_1[0x40] + 0xc),
                       local_14,&local_10);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x68))(local_8,local_10,local_c);
    if (iVar2 < 0) {
      return iVar2;
    }
    local_10 = local_10 ^ 0x1000000;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x74))
                      (*(undefined4 *)(param_1[5] + *(int *)((uint *)param_1[0x40])[2] * 4),&local_8
                       ,&local_c);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x78))
                      (*(undefined4 *)(param_1[0x40] + 8),uVar3,local_14,&local_10);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x68))(local_8,local_10,local_c);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x74))
                      (*(undefined4 *)
                        (param_1[5] + *(int *)(uVar3 * 4 + *(int *)(param_1[0x40] + 8)) * 4),
                       &local_8,&local_c);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x78))
                      (*(int *)(param_1[0x40] + 8) + uVar3 * 4,uVar3,local_14,&local_10);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x68))(local_8,local_10,local_c);
  if (((-1 < iVar2) && (iVar2 = (**(code **)(*param_1 + 0x60))(), -1 < iVar2)) &&
     (iVar2 = FUN_005d9446(), -1 < iVar2)) {
    iVar2 = 0;
  }
  return iVar2;
}



