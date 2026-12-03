// === GrandFantasia.exe FULL DECOMPILE batch_0172.c (funcs 6841..6880 / 52225) ===

// --- FUN_0059e48d @ 0059e48d (614 bytes) ---

undefined4 __fastcall FUN_0059e48d(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint local_10;
  uint local_c;
  uint local_8;
  
  FUN_0059bfaf();
  uVar5 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(param_1 + 0x14) + uVar5 * 4);
      iVar3 = *(int *)(*(int *)(param_1 + 0x10) + puVar1[1] * 4);
      *puVar1 = *puVar1 & 0xffffffdf;
      uVar4 = *(uint *)(iVar3 + 4);
      if (((uVar4 & 0x10) != 0) && ((uVar4 & 0x200) == 0)) {
        *puVar1 = *puVar1 | 0x20;
      }
      if ((*(byte *)(iVar3 + 5) & 8) != 0) {
        *puVar1 = *puVar1 | 0x20;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 8));
  }
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      uVar5 = *puVar1 & 0xfff00000;
      if (uVar5 != 0) {
        if ((((uVar5 == 0x50100000) || (uVar5 == 0x11000000)) || (uVar5 == 0x11200000)) ||
           ((*puVar1 & 0xf0000000) == 0x60000000)) {
          uVar5 = 0;
          if (puVar1[3] != 0) {
            do {
              puVar2 = *(uint **)(*(int *)(param_1 + 0x14) + *(int *)(puVar1[4] + uVar5 * 4) * 4);
              *puVar2 = *puVar2 | 0x20;
              uVar5 = uVar5 + 1;
            } while (uVar5 < puVar1[3]);
          }
        }
        else if (((uVar5 == 0x10f00000) || (uVar5 == 0x11100000)) || (uVar5 == 0x11400000)) {
          uVar5 = 0;
          if (puVar1[3] != 0) {
            do {
              puVar2 = *(uint **)(*(int *)(param_1 + 0x14) + *(int *)(puVar1[4] + uVar5 * 4) * 4);
              *puVar2 = *puVar2 | 0x20;
              uVar5 = uVar5 + 1;
            } while (uVar5 < puVar1[3]);
          }
        }
        else {
          uVar5 = 0;
          if (puVar1[3] != 0) {
            do {
              iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar1[4] + uVar5 * 4) * 4);
              if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar3 + 4) * 4) + 5) &
                   0x10) != 0) && (iVar3 = FUN_0059851b(*(undefined4 *)(iVar3 + 0x14)), iVar3 != 0))
              {
                puVar2 = *(uint **)(*(int *)(param_1 + 0x14) + *(int *)(puVar1[4] + uVar5 * 4) * 4);
                *puVar2 = *puVar2 | 0x20;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < puVar1[3]);
          }
          uVar5 = *puVar1 & 0xf0000000;
          if ((uVar5 < 0x10000000) || (0x40000000 < uVar5)) {
            local_10 = 0;
            if (puVar1[1] != 0) {
              puVar6 = (undefined4 *)puVar1[2];
              do {
                iVar3 = FUN_0059851b(*puVar6);
                if (iVar3 != 0) {
                  uVar5 = 0;
                  if (puVar1[3] != 0) {
                    do {
                      puVar2 = *(uint **)(*(int *)(param_1 + 0x14) +
                                         *(int *)(puVar1[4] + uVar5 * 4) * 4);
                      *puVar2 = *puVar2 | 0x20;
                      uVar5 = uVar5 + 1;
                    } while (uVar5 < puVar1[3]);
                  }
                  break;
                }
                local_10 = local_10 + 1;
                puVar6 = puVar6 + 1;
              } while (local_10 < puVar1[1]);
            }
          }
          else {
            uVar4 = puVar1[1] / (*puVar1 & 0xfffff);
            local_8 = 0;
            uVar5 = puVar1[3];
            if (uVar5 != 0) {
              do {
                local_10 = 0;
                if (uVar4 != 0) {
                  puVar6 = (undefined4 *)(puVar1[2] + local_8 * 4);
                  do {
                    iVar3 = FUN_0059851b(*puVar6);
                    if (iVar3 != 0) {
                      puVar2 = *(uint **)(*(int *)(param_1 + 0x14) +
                                         *(int *)(local_8 * 4 + puVar1[4]) * 4);
                      *puVar2 = *puVar2 | 0x20;
                      break;
                    }
                    local_10 = local_10 + 1;
                    puVar6 = puVar6 + uVar5;
                  } while (local_10 < uVar4);
                }
                local_8 = local_8 + 1;
                uVar5 = puVar1[3];
              } while (local_8 < uVar5);
            }
          }
        }
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  uVar5 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(param_1 + 0x14) + uVar5 * 4);
      if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + puVar1[1] * 4) + 4) & 0x20) != 0) {
        *puVar1 = *puVar1 | 0x20;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 8));
  }
  return 0;
}



// --- FUN_0059e6f3 @ 0059e6f3 (171 bytes) ---

undefined4 __thiscall FUN_0059e6f3(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = param_2;
  if ((*(int *)(param_2 + 0x48) != -1) && (*(int *)(param_3 + 0x14) != -1)) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(param_3 + 0x14) * 4);
    param_2 = 0;
    if (*(int *)(iVar4 + 0x48) != -1) {
      param_2 = FUN_00596dc5();
    }
    iVar2 = FUN_00597006();
    if ((iVar2 != 0) && (param_2 == 0)) {
      while( true ) {
        *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar4 + 0x14);
        *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
        if (*(int *)(iVar4 + 0x14) == -1) {
          return 0;
        }
        iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar4 + 0x14) * 4);
        if (*(int *)(iVar4 + 0x48) == -1) break;
        iVar2 = FUN_00596dc5();
        if (iVar2 != 0) {
          return 0;
        }
      }
      return 0;
    }
  }
  uVar3 = FUN_00598927(iVar1 + 0x14,iVar1 + 0x18,*(undefined4 *)(param_3 + 0x14),
                       *(undefined4 *)(param_3 + 0x18));
  return uVar3;
}



// --- FUN_0059e79e @ 0059e79e (97 bytes) ---

int __thiscall FUN_0059e79e(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  puVar1 = *(uint **)(*(int *)(param_1 + 0x14) + param_2 * 4);
  puVar2 = *(uint **)(*(int *)(param_1 + 0x14) + param_3 * 4);
  puVar2[0xc] = param_2;
  iVar4 = FUN_0059e6f3(puVar1,puVar2);
  if (-1 < iVar4) {
    uVar3 = *puVar2;
    uVar7 = *puVar1 & 0xe000000;
    uVar6 = *puVar1 & 0xf1ffffff;
    *puVar1 = uVar6;
    uVar5 = uVar3 & 0xe000000;
    if ((uVar3 & 0xe000000) < uVar7) {
      uVar5 = uVar7;
    }
    *puVar1 = uVar6 | uVar5;
    if (puVar1[0x18] == 0) {
      puVar1[0x18] = puVar2[0x18];
      puVar1[0x19] = puVar2[0x19];
    }
    iVar4 = 0;
  }
  return iVar4;
}



// --- FUN_0059e7ff @ 0059e7ff (3965 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0059e7ff(int param_1,uint *param_2,int param_3,int param_4,uint param_5)

{
  uint **ppuVar1;
  float10 fVar2;
  bool bVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  float10 fVar18;
  undefined4 uVar19;
  double dVar20;
  undefined8 uVar21;
  undefined8 local_50;
  uint *local_48 [5];
  uint *local_34;
  uint *local_30;
  uint *local_2c;
  uint local_28;
  int local_24;
  uint *local_20;
  int local_1c;
  uint *local_18;
  uint *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_2c = (uint *)*param_2;
  iVar9 = *(int *)(param_1 + 0x14);
  puVar8 = *(uint **)(*(int *)(iVar9 + param_4 * 4) + 0x30);
  puVar11 = *(uint **)(*(int *)(iVar9 + param_5 * 4) + 0x30);
  puVar14 = *(uint **)(iVar9 + param_3 * 4);
  local_20 = *(uint **)(iVar9 + (int)puVar8 * 4);
  local_18 = *(uint **)(iVar9 + (int)puVar11 * 4);
  uVar12 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + puVar14[1] * 4) + 4);
  if ((uVar12 & 1) == 0) {
    return 0;
  }
  if ((uVar12 & 0x1000) != 0) {
    return 0;
  }
  uVar12 = *local_20;
  uVar16 = *local_18;
  local_8 = uVar12 & 0x1f;
  local_c = uVar16 & 0x1f;
  uVar4 = *puVar14;
  local_28 = uVar4 & 0x40;
  if (((uVar4 & 0xe000000) == 0) &&
     (((((uVar15 = (uint)local_2c & 0xfff00000, uVar15 == 0x20000000 || (uVar15 == 0x20100000)) ||
        (uVar15 == 0x20400000)) || ((uVar15 == 0x20700000 || (uVar15 == 0x20800000)))) ||
      (uVar15 == 0x20900000)))) {
    uVar13 = uVar16 | uVar12;
    uVar15 = 0x8000000;
    if ((((uVar13 & 0x8000000) != 0) || (uVar15 = 0x4000000, (uVar13 & 0x4000000) != 0)) ||
       (uVar15 = 0x2000000, (uVar13 & 0x2000000) != 0)) {
      *puVar14 = uVar4 | uVar15;
    }
  }
  if (((*local_18 | *local_20) & 0x40) != 0) {
    uVar4 = (uint)local_2c & 0xfff00000;
    if (uVar4 < 0x20600001) {
      if (((uVar4 == 0x20600000) || (uVar4 == 0x20000000)) ||
         ((uVar4 == 0x20100000 || ((uVar4 == 0x20400000 || (uVar4 == 0x20500000)))))) {
LAB_0059e93e:
        *puVar14 = *puVar14 | 0x40;
      }
    }
    else if (((uVar4 == 0x20700000) || (uVar4 == 0x20800000)) || (uVar4 == 0x20900000))
    goto LAB_0059e93e;
  }
  local_10 = (uint)local_2c & 0xfff00000;
  if (local_10 < 0x20400001) {
    if (local_10 == 0x20400000) {
      uVar4 = local_c & local_8 & 0xe;
    }
    else if (local_10 == 0x20000000) {
      uVar4 = (local_8 | 8) & local_c | uVar12 & 8;
    }
    else {
      if (local_10 != 0x20100000) {
        if ((local_10 == 0x20200000) || (local_10 == 0x20300000)) {
          *puVar14 = *puVar14 | 0x17;
        }
        goto LAB_0059ead1;
      }
      uVar4 = (local_8 | 4) & local_c | uVar12 & 4;
    }
LAB_0059e9cf:
    *puVar14 = *puVar14 | uVar4;
  }
  else if (local_10 == 0x20500000) {
    *puVar14 = *puVar14 | local_c & local_8 & 3;
    local_48[4] = (uint *)(uVar12 & 4);
    if (((local_48[4] != (uint *)0x0) && ((uVar16 & 4) != 0)) ||
       (((uVar12 & 8) != 0 && ((uVar16 & 8) != 0)))) {
      *puVar14 = *puVar14 | 4;
    }
    if (((local_48[4] != (uint *)0x0) && ((uVar16 & 8) != 0)) ||
       (((uVar12 & 8) != 0 && ((uVar16 & 4) != 0)))) {
      *puVar14 = *puVar14 | 8;
    }
    if (local_20 == local_18) {
      *puVar14 = *puVar14 | 4;
    }
    else if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + local_20[1] * 4) + 4) & 2) == 0) ||
            (puVar5 = *(uint **)(*(int *)(param_1 + 0x18) + local_20[0x12] * 4),
            (*puVar5 & 0xfff00000) != 0x10100000)) {
      if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + local_18[1] * 4) + 4) & 2) != 0) &&
         ((puVar5 = *(uint **)(*(int *)(param_1 + 0x18) + local_18[0x12] * 4),
          (*puVar5 & 0xfff00000) == 0x10100000 && (uVar4 = 0, puVar5[3] != 0)))) {
        puVar7 = (uint *)puVar5[4];
        do {
          if ((uint *)*puVar7 == puVar11) break;
          uVar4 = uVar4 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar4 < puVar5[3]);
        if (uVar4 < puVar5[3]) {
          bVar17 = *(uint **)(puVar5[2] + uVar4 * 4) == puVar8;
          goto LAB_0059eacc;
        }
      }
    }
    else {
      uVar4 = 0;
      if (puVar5[3] != 0) {
        puVar7 = (uint *)puVar5[4];
        do {
          if ((uint *)*puVar7 == puVar8) break;
          uVar4 = uVar4 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar4 < puVar5[3]);
        if (uVar4 < puVar5[3]) {
          bVar17 = *(uint **)(puVar5[2] + uVar4 * 4) == puVar11;
LAB_0059eacc:
          if (bVar17) {
            *puVar14 = *puVar14 | 8;
          }
        }
      }
    }
  }
  else if (((local_10 == 0x20700000) || (local_10 == 0x20800000)) || (local_10 == 0x20900000)) {
    uVar4 = local_c & local_8;
    goto LAB_0059e9cf;
  }
LAB_0059ead1:
  local_1c = param_1;
  local_14 = puVar14;
  if (local_28 == 0) {
    if (((uVar12 & 4) == 0) || ((uVar16 & 8) == 0)) {
LAB_0059eb2f:
      if ((((uVar12 & 8) != 0) && ((uVar16 & 4) != 0)) &&
         ((puVar5 = puVar8, local_10 == 0x20000000 || (puVar5 = puVar11, local_10 == 0x20100000))))
      goto LAB_0059f264;
      goto LAB_0059eb4d;
    }
    puVar5 = puVar11;
    if ((local_10 == 0x20000000) || (puVar5 = puVar8, local_10 == 0x20100000)) goto LAB_0059f264;
    if (local_10 == 0x20200000) {
      dVar20 = 0.0;
    }
    else {
      if (local_10 != 0x20300000) goto LAB_0059eb2f;
      dVar20 = 1.0;
    }
LAB_0059eb0c:
    puVar5 = (uint *)FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,dVar20);
LAB_0059f264:
    puVar14[0xc] = (uint)puVar5;
    return 0;
  }
LAB_0059eb4d:
  local_24 = *(int *)(param_1 + 0x10);
  local_48[4] = *(uint **)(*(int *)(local_24 + local_20[1] * 4) + 4);
  uVar4 = (uint)local_48[4] & 0x100;
  if ((((uVar4 != 0) && (local_20[2] == 0xffffffff)) &&
      ((*(uint *)(*(int *)(local_24 + local_18[1] * 4) + 4) & 0x100) != 0)) &&
     (local_18[2] == 0xffffffff)) {
    fVar18 = (float10)*(double *)(local_20 + 8);
    dVar20 = *(double *)(local_18 + 8);
    if (local_10 == 0x20000000) {
      if (fVar18 < (float10)dVar20 == (NAN(fVar18) || NAN((float10)dVar20))) {
LAB_0059ec2d:
        fVar18 = (float10)dVar20;
      }
    }
    else {
      if (local_10 != 0x20100000) {
        if (local_10 == 0x20200000) {
          if (fVar18 < (float10)dVar20 != (NAN(fVar18) || NAN((float10)dVar20))) goto LAB_0059ee30;
        }
        else {
          if (local_10 != 0x20300000) {
            if (local_10 == 0x20400000) {
              fVar18 = fVar18 + (float10)dVar20;
            }
            else if (local_10 == 0x20500000) {
              fVar18 = fVar18 * (float10)dVar20;
            }
            else {
              if (local_10 != 0x20600000) {
                return 0;
              }
              fVar18 = (float10)fpatan(fVar18,(float10)dVar20);
            }
            goto LAB_0059ec32;
          }
          if ((float10)dVar20 <= fVar18) goto LAB_0059ee30;
        }
        goto LAB_0059ed04;
      }
      if (fVar18 < (float10)dVar20 != (NAN(fVar18) || NAN((float10)dVar20))) goto LAB_0059ec2d;
    }
    goto LAB_0059ec32;
  }
  if ((local_28 == 0) &&
     (((uVar4 != 0 && (local_20[2] == 0xffffffff)) ||
      (((*(uint *)(*(int *)(local_24 + local_18[1] * 4) + 4) & 0x100) != 0 &&
       (local_18[2] == 0xffffffff)))))) {
    if ((uVar4 == 0) || (local_20[2] != 0xffffffff)) {
      dVar20 = *(double *)(local_18 + 8);
      uVar12 = local_8;
      puVar5 = puVar8;
    }
    else {
      dVar20 = *(double *)(local_20 + 8);
      uVar12 = local_c;
      puVar5 = puVar11;
    }
    fVar18 = (float10)dVar20;
    if (local_10 == 0x20000000) {
      if (((float10)DAT_00c45c20 <= fVar18) && ((uVar12 & 1) != 0)) goto LAB_0059ef4c;
      if (fVar18 < (float10)_DAT_00c45c28 == (fVar18 == (float10)_DAT_00c45c28)) {
        return 0;
      }
      if ((uVar12 & 4) == 0) {
        return 0;
      }
    }
    else {
      if (local_10 != 0x20100000) {
        if (local_10 == 0x20200000) {
          fVar2 = (float10)_DAT_00c45c28;
          if (puVar5 == puVar11) {
            if ((fVar18 < fVar2 == (NAN(fVar18) || NAN(fVar2))) || ((uVar12 & 4) == 0)) {
              if (((float10)_DAT_00c45c28 <= fVar18) && ((uVar12 & 8) != 0)) goto LAB_0059ed04;
              dVar20 = _DAT_00c45c28;
              if ((float10)DAT_00c45c20 <= fVar18) {
joined_r0x0059ee59:
                if ((uVar12 & 1) != 0) goto LAB_0059ed04;
              }
LAB_0059ee61:
              if ((NAN(fVar18) || NAN((float10)dVar20)) == (fVar18 == (float10)dVar20)) {
                return 0;
              }
              uVar12 = uVar12 & 1;
              goto LAB_0059ee75;
            }
          }
          else {
            if ((fVar18 < fVar2 != (fVar18 == fVar2)) && ((uVar12 & 4) != 0)) goto LAB_0059ed04;
            if ((fVar18 <= (float10)_DAT_00c45c28) || ((uVar12 & 8) == 0)) {
              uVar16 = (uint)(ushort)((ushort)(fVar18 < (float10)DAT_00c45c20) << 8 |
                                     (ushort)(fVar18 == (float10)DAT_00c45c20) << 0xe);
LAB_0059eef5:
              if (uVar16 != 0) {
                return 0;
              }
              if ((uVar12 & 1) == 0) {
                return 0;
              }
            }
          }
          goto LAB_0059ee30;
        }
        if (local_10 == 0x20300000) {
          fVar2 = (float10)_DAT_00c45c28;
          if (puVar5 == puVar11) {
            if ((fVar18 < fVar2 == (NAN(fVar18) || NAN(fVar2))) || ((uVar12 & 4) == 0)) {
              if ((fVar18 < (float10)_DAT_00c45c28) || ((uVar12 & 8) == 0)) {
                uVar16 = (uint)(fVar18 < (float10)DAT_00c45c20) << 8;
                goto LAB_0059eef5;
              }
LAB_0059ee30:
              fVar18 = (float10)1;
              goto LAB_0059ec32;
            }
          }
          else {
            if ((fVar18 < fVar2 != (fVar18 == fVar2)) && ((uVar12 & 4) != 0)) goto LAB_0059ee30;
            if ((fVar18 <= (float10)_DAT_00c45c28) || ((uVar12 & 8) == 0)) {
              dVar20 = DAT_00c45c20;
              if ((float10)DAT_00c45c20 < fVar18) goto joined_r0x0059ee59;
              goto LAB_0059ee61;
            }
          }
          goto LAB_0059ed04;
        }
        if (local_10 == 0x20400000) {
          if ((NAN(fVar18) || NAN((float10)_DAT_00c45c28)) == (fVar18 == (float10)_DAT_00c45c28)) {
            return 0;
          }
          goto LAB_0059ef4c;
        }
        if (local_10 != 0x20500000) {
          if (local_10 != 0x20600000) {
            return 0;
          }
          if ((NAN(fVar18) || NAN((float10)_DAT_00c45c28)) == (fVar18 == (float10)_DAT_00c45c28)) {
            return 0;
          }
          if (puVar5 != puVar8) {
            return 0;
          }
LAB_0059ed04:
          fVar18 = (float10)0;
          goto LAB_0059ec32;
        }
        if ((NAN(fVar18) || NAN((float10)_DAT_00c45c28)) != (fVar18 == (float10)_DAT_00c45c28))
        goto LAB_0059ed04;
        if ((NAN(fVar18) || NAN((float10)DAT_00c45c20)) != (fVar18 == (float10)DAT_00c45c20))
        goto LAB_0059ef4c;
        if ((NAN(fVar18) || NAN((float10)DAT_00c5df40)) == (fVar18 == (float10)DAT_00c5df40)) {
          return 0;
        }
        iVar9 = *(int *)(param_1 + 0x14);
        iVar10 = *(int *)(iVar9 + (int)puVar5 * 4);
        if ((*(byte *)(*(int *)(local_24 + *(int *)(iVar10 + 4) * 4) + 4) & 2) == 0) {
          return 0;
        }
        puVar8 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar10 + 0x48) * 4);
        if ((*puVar8 & 0xfff00000) != 0x20400000) {
          return 0;
        }
        uVar12 = puVar8[3];
        uVar16 = 0;
        if (uVar12 != 0) {
          puVar11 = (uint *)puVar8[4];
          do {
            if ((uint *)*puVar11 == puVar5) break;
            uVar16 = uVar16 + 1;
            puVar11 = puVar11 + 1;
          } while (uVar16 < uVar12);
        }
        if (uVar12 <= uVar16) {
          return 0;
        }
        uVar4 = puVar8[2];
        if (*(int *)(uVar4 + uVar16 * 4) != *(int *)(uVar4 + (uVar12 + uVar16) * 4)) {
          return 0;
        }
        iVar10 = *(int *)(uVar16 * 4 + uVar4);
LAB_0059edc0:
        puVar11 = *(uint **)(*(int *)(iVar9 + iVar10 * 4) + 0x30);
        goto LAB_0059f76d;
      }
      if ((fVar18 < (float10)DAT_00c45c20) || ((uVar12 & 1) == 0)) {
        if (fVar18 < (float10)_DAT_00c45c28 == (fVar18 == (float10)_DAT_00c45c28)) {
          return 0;
        }
        uVar12 = uVar12 & 4;
LAB_0059ee75:
        if (uVar12 == 0) {
          return 0;
        }
LAB_0059ef4c:
        puVar14[0xc] = (uint)puVar5;
        return 0;
      }
    }
LAB_0059ec32:
    dVar20 = (double)fVar18;
    goto LAB_0059eb0c;
  }
  if (local_20 == local_18) {
    puVar5 = puVar8;
    if ((local_10 == 0x20000000) || (local_10 == 0x20100000)) goto LAB_0059f264;
    if (local_10 != 0x20200000) {
      if (local_10 == 0x20300000) {
        if (local_28 != 0) {
          return 0;
        }
        dVar20 = 1.0;
        goto LAB_0059eb0c;
      }
      if ((local_10 == 0x20500000) && ((uVar12 & 1) != 0)) goto LAB_0059f264;
      goto LAB_0059efbe;
    }
    if (local_28 != 0) {
      return 0;
    }
LAB_0059f06f:
    dVar20 = 0.0;
    goto LAB_0059eb0c;
  }
LAB_0059efbe:
  uVar12 = 0;
  if (local_28 != 0) {
    return 0;
  }
  uVar4 = 0;
  if (local_10 == 0x20400000) {
    if ((((*(byte *)(*(int *)(local_24 + local_18[1] * 4) + 4) & 2) != 0) &&
        (puVar5 = *(uint **)(*(int *)(param_1 + 0x18) + local_18[0x12] * 4),
        (*puVar5 & 0xfff00000) == 0x10100000)) && (puVar5[3] != 0)) {
      puVar7 = (uint *)puVar5[4];
      do {
        if ((uint *)*puVar7 == puVar11) break;
        uVar12 = uVar12 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar12 < puVar5[3]);
      if ((uVar12 < puVar5[3]) && (puVar8 == *(uint **)(puVar5[2] + uVar12 * 4))) goto LAB_0059f06f;
    }
    if ((((uint)local_48[4] & 2) != 0) &&
       ((puVar5 = *(uint **)(*(int *)(param_1 + 0x18) + local_20[0x12] * 4),
        (*puVar5 & 0xfff00000) == 0x10100000 && (uVar12 = 0, puVar5[3] != 0)))) {
      puVar7 = (uint *)puVar5[4];
      do {
        if ((uint *)*puVar7 == puVar8) break;
        uVar12 = uVar12 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar12 < puVar5[3]);
      if ((uVar12 < puVar5[3]) && (puVar11 == *(uint **)(puVar5[2] + uVar12 * 4)))
      goto LAB_0059f06f;
    }
    local_8 = 0;
    local_28 = 0;
    do {
      local_2c = puVar11;
      local_30 = puVar8;
      if ((local_8 & 4) != 0) {
        local_2c = puVar8;
        local_30 = puVar11;
      }
      local_48[1] = (uint *)(local_8 & 2);
      if (local_48[1] == (uint *)0x0) {
LAB_0059f136:
        iVar9 = *(int *)(*(int *)(param_1 + 0x14) + (int)local_30 * 4);
        if (((*(byte *)(*(int *)(local_24 + *(int *)(iVar9 + 4) * 4) + 4) & 2) != 0) &&
           (puVar5 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x48) * 4),
           (*puVar5 & 0xfff00000) == 0x20400000)) {
          uVar12 = puVar5[3];
          uVar4 = 0;
          if (uVar12 != 0) {
            puVar7 = (uint *)puVar5[4];
            do {
              if (local_30 == (uint *)*puVar7) {
                uVar15 = puVar5[2];
                if ((local_8 & 1) == 0) {
                  iVar9 = *(int *)(uVar15 + (uVar4 + uVar12) * 4);
                }
                else {
                  iVar9 = *(int *)(uVar15 + uVar4 * 4);
                  uVar4 = uVar4 + uVar12;
                }
                local_48[4] = *(uint **)(*(int *)(*(int *)(param_1 + 0x14) + iVar9 * 4) + 0x30);
                local_50 = (ulonglong)
                           *(uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                                             *(int *)(uVar15 + uVar4 * 4) * 4) + 0x30) << 0x20;
                break;
              }
              uVar4 = uVar4 + 1;
              puVar7 = puVar7 + 1;
            } while (uVar4 < uVar12);
          }
          if (local_48[1] == (uint *)0x0) {
            iVar9 = *(int *)(*(int *)(param_1 + 0x14) + (int)local_48[4] * 4);
            if (((*(byte *)(*(int *)(local_24 + *(int *)(iVar9 + 4) * 4) + 4) & 2) == 0) ||
               (puVar5 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x48) * 4),
               (*puVar5 & 0xfff00000) != 0x10100000)) goto LAB_0059f227;
            uVar12 = 0;
            if (puVar5[3] != 0) {
              puVar7 = (uint *)puVar5[4];
              do {
                if (local_48[4] == (uint *)*puVar7) {
                  local_48[4] = *(uint **)(*(int *)(*(int *)(param_1 + 0x14) +
                                                   *(int *)(puVar5[2] + uVar12 * 4) * 4) + 0x30);
                  break;
                }
                uVar12 = uVar12 + 1;
                puVar7 = puVar7 + 1;
              } while (uVar12 < puVar5[3]);
            }
          }
          if (local_2c == local_48[4]) {
            puVar5 = local_50._4_4_;
            goto LAB_0059f264;
          }
        }
      }
      else {
        iVar9 = *(int *)(*(int *)(param_1 + 0x14) + (int)local_2c * 4);
        if (((*(byte *)(*(int *)(local_24 + *(int *)(iVar9 + 4) * 4) + 4) & 2) != 0) &&
           (puVar5 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x48) * 4),
           (*puVar5 & 0xfff00000) == 0x10100000)) {
          local_28 = 0;
          if (puVar5[3] != 0) {
            puVar7 = (uint *)puVar5[4];
            do {
              if (local_2c == (uint *)*puVar7) {
                local_2c = *(uint **)(*(int *)(*(int *)(param_1 + 0x14) +
                                              *(int *)(puVar5[2] + local_28 * 4) * 4) + 0x30);
                break;
              }
              local_28 = local_28 + 1;
              puVar7 = puVar7 + 1;
              local_48[3] = puVar7;
            } while (local_28 < puVar5[3]);
          }
          goto LAB_0059f136;
        }
      }
LAB_0059f227:
      local_8 = local_8 + 1;
      uVar4 = local_28;
    } while (local_8 < 8);
  }
  local_28 = uVar4;
  if (local_10 == 0x20500000) {
    uVar12 = 0;
    local_48[0] = puVar8;
    local_48[1] = puVar11;
    local_30 = (uint *)0x0;
    local_34 = (uint *)0x0;
    local_48[3] = (uint *)0x0;
    local_48[2] = (uint *)0x0;
    do {
      iVar9 = *(int *)((int)local_48 + uVar12);
      while (iVar10 = *(int *)(*(int *)(param_1 + 0x14) + iVar9 * 4),
            (*(byte *)(*(int *)(local_24 + *(int *)(iVar10 + 4) * 4) + 4) & 2) != 0) {
        puVar14 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar10 + 0x48) * 4);
        if ((*puVar14 & 0xfff00000) == 0x10100000) {
          ppuVar1 = &local_34;
        }
        else {
          if ((*puVar14 & 0xfff00000) != 0x10300000) break;
          ppuVar1 = local_48 + 2;
        }
        *(uint *)((int)ppuVar1 + uVar12) = (uint)(*(uint *)((int)ppuVar1 + uVar12) == 0);
        local_48[4] = (uint *)puVar14[3];
        puVar5 = (uint *)0x0;
        if (local_48[4] != (uint *)0x0) {
          piVar6 = (int *)puVar14[4];
          do {
            if (*piVar6 == iVar9) {
              iVar9 = *(int *)(puVar14[2] + (int)puVar5 * 4);
              break;
            }
            puVar5 = (uint *)((int)puVar5 + 1);
            piVar6 = piVar6 + 1;
          } while (puVar5 < local_48[4]);
        }
        if (local_48[4] <= puVar5) {
          return 0x80004005;
        }
      }
      *(int *)((int)local_48 + uVar12) = iVar9;
      uVar12 = uVar12 + 4;
    } while (uVar12 < 8);
    if ((local_48[0] != local_48[1]) || (local_48[2] == local_48[3])) goto LAB_0059f332;
    uVar21 = _DAT_00c45680;
    if (local_34 == local_30) {
      uVar21 = 0x3ff0000000000000;
    }
    uVar19 = *(undefined4 *)(param_1 + 0x78);
  }
  else {
LAB_0059f332:
    if ((local_10 == 0x20200000) &&
       (((iVar9 = *(int *)(*(int *)(param_1 + 0x14) + (int)puVar8 * 4),
         (*(byte *)(*(int *)(local_24 + *(int *)(iVar9 + 4) * 4) + 4) & 2) != 0 &&
         ((uVar16 & 1) != 0)) &&
        (puVar14 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x48) * 4),
        (*puVar14 & 0xfff00000) == 0x10100000)))) {
      uVar12 = 0;
      if (puVar14[3] != 0) {
        puVar5 = (uint *)puVar14[4];
        do {
          if ((uint *)*puVar5 == puVar8) break;
          uVar12 = uVar12 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar12 < puVar14[3]);
      }
      if (*(uint **)(puVar14[2] + uVar12 * 4) == puVar11) goto LAB_0059f76d;
    }
    iVar9 = *(int *)(*(int *)(param_1 + 0x14) + (int)puVar8 * 4);
    if ((*(byte *)(*(int *)(local_24 + *(int *)(iVar9 + 4) * 4) + 4) & 2) == 0) {
      return 0;
    }
    if ((*(byte *)(*(int *)(local_24 +
                           *(int *)(*(int *)(*(int *)(param_1 + 0x14) + (int)puVar11 * 4) + 4) * 4)
                  + 4) & 2) == 0) {
      return 0;
    }
    if (((local_10 == 0x20500000) || (local_10 == 0x20200000)) || (local_10 == 0x20300000)) {
      puVar14 = *(uint **)(*(int *)(param_1 + 0x18) +
                          *(int *)(*(int *)(*(int *)(param_1 + 0x14) + (int)puVar8 * 4) + 0x48) * 4)
      ;
      puVar5 = *(uint **)(*(int *)(param_1 + 0x18) +
                         *(int *)(*(int *)(*(int *)(param_1 + 0x14) + (int)puVar11 * 4) + 0x48) * 4)
      ;
      if (((*puVar14 & 0xfff00000) == 0x10100000) && ((*puVar5 & 0xfff00000) == 0x10100000)) {
        local_2c = (uint *)0x0;
        if (param_2[3] != 0) {
          piVar6 = (int *)param_2[4];
          do {
            if (param_3 == *piVar6) break;
            local_2c = (uint *)((int)local_2c + 1);
            piVar6 = piVar6 + 1;
          } while (local_2c < param_2[3]);
        }
        uVar12 = 0;
        if (puVar14[3] != 0) {
          puVar7 = (uint *)puVar14[4];
          do {
            if (puVar8 == (uint *)*puVar7) break;
            uVar12 = uVar12 + 1;
            puVar7 = puVar7 + 1;
          } while (uVar12 < puVar14[3]);
        }
        uVar16 = 0;
        if (puVar5[3] != 0) {
          puVar8 = (uint *)puVar5[4];
          do {
            if (puVar11 == (uint *)*puVar8) break;
            uVar16 = uVar16 + 1;
            puVar8 = puVar8 + 1;
          } while (uVar16 < puVar5[3]);
        }
        if (local_10 == 0x20500000) {
          iVar9 = *(int *)(puVar14[2] + uVar12 * 4);
          iVar10 = *(int *)(puVar5[2] + uVar16 * 4);
        }
        else {
          iVar9 = *(int *)(puVar5[2] + uVar16 * 4);
          iVar10 = *(int *)(puVar14[2] + uVar12 * 4);
        }
        *(undefined4 *)(param_2[2] + (int)local_2c * 4) =
             *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar9 * 4) + 0x30);
        *(undefined4 *)(param_2[2] + (param_2[3] + (int)local_2c) * 4) =
             *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar10 * 4) + 0x30);
        return 0;
      }
    }
    if (local_10 != 0x20500000) {
      return 0;
    }
    if (puVar8 == puVar11) {
      puVar14 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x48) * 4);
      uVar12 = *puVar14 & 0xfff00000;
      if ((uVar12 == 0x10300000) || (uVar12 == 0x10700000)) {
        uVar16 = 0;
        if (puVar14[3] != 0) {
          puVar5 = (uint *)puVar14[4];
          do {
            if ((uint *)*puVar5 == puVar8) break;
            uVar16 = uVar16 + 1;
            puVar5 = puVar5 + 1;
          } while (uVar16 < puVar14[3]);
        }
        iVar9 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(uVar16 * 4 + puVar14[2]) * 4);
        if (((*(byte *)(*(int *)(local_24 + *(int *)(iVar9 + 4) * 4) + 4) & 2) != 0) &&
           (*(int *)(iVar9 + 8) == -1)) {
          puVar5 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x48) * 4);
          uVar4 = *puVar5 & 0xfff00000;
          if (((uVar4 == 0x10300000) || (uVar4 == 0x10700000)) && (uVar12 != uVar4)) {
            param_5 = 0;
            if (puVar5[3] != 0) {
              uVar12 = puVar5[4];
              do {
                *(undefined4 *)(uVar12 + param_5 * 4) = *(undefined4 *)(uVar16 * 4 + puVar14[2]);
                uVar12 = puVar5[4];
                if (*(int *)(uVar12 + param_5 * 4) != 0) break;
                param_5 = param_5 + 1;
              } while (param_5 < puVar5[3]);
            }
            iVar10 = *(int *)(puVar5[2] + param_5 * 4);
            iVar9 = *(int *)(param_1 + 0x14);
            goto LAB_0059edc0;
          }
        }
      }
    }
    local_50._4_4_ = (uint *)(*local_20 & 1);
    if (((*local_20 & 1) != 0) && (iVar9 = FUN_00599093(puVar8,puVar11), iVar9 != 0))
    goto LAB_0059f76d;
    local_48[3] = (uint *)(*local_18 & 1);
    if ((local_48[3] != (uint *)0x0) && (iVar9 = FUN_00599093(puVar11,puVar8), iVar9 != 0)) {
      local_14[0xc] = (uint)puVar8;
      return 0;
    }
    bVar17 = false;
    bVar3 = false;
    local_2c = (uint *)0x1;
    local_28 = 1;
    uVar12 = local_14[6];
    uVar16 = local_14[5];
    if (uVar16 == 0xffffffff) {
      return 0;
    }
    do {
      local_48[4] = (uint *)(uVar16 * 4);
      iVar9 = *(int *)(*(int *)(local_1c + 0x18) +
                      *(int *)(*(int *)((int)local_48[4] + *(int *)(local_1c + 0x14)) + 0x48) * 4);
      uVar4 = 0;
      if (*(uint *)(iVar9 + 0xc) != 0) {
        puVar14 = *(uint **)(iVar9 + 0x10);
        do {
          if (*puVar14 == uVar16) break;
          uVar4 = uVar4 + 1;
          puVar14 = puVar14 + 1;
        } while (uVar4 < *(uint *)(iVar9 + 0xc));
      }
      if (local_50._4_4_ != (uint *)0x0) {
        local_48[1] = *(uint **)(*(int *)(iVar9 + 8) + uVar4 * 4);
        uVar16 = FUN_00599093(puVar8,local_48[1]);
        if ((uVar12 & uVar16) != 0) {
          bVar17 = true;
        }
        if ((uVar12 == 0) && (iVar10 = FUN_00599093(local_48[1],puVar8), iVar10 != 0)) {
          local_2c = (uint *)0x0;
          bVar17 = true;
        }
      }
      iVar10 = local_1c;
      if (local_48[3] != (uint *)0x0) {
        uVar19 = *(undefined4 *)(*(int *)(iVar9 + 8) + uVar4 * 4);
        uVar16 = FUN_00599093(puVar11,uVar19);
        iVar10 = local_1c;
        if ((uVar12 & uVar16) != 0) {
          bVar3 = true;
        }
        if ((uVar12 == 0) && (iVar9 = FUN_00599093(uVar19,puVar11), iVar9 != 0)) {
          local_28 = 0;
          bVar3 = true;
        }
      }
      iVar9 = *(int *)(*(int *)(iVar10 + 0x14) + (int)local_48[4]);
      uVar12 = *(uint *)(iVar9 + 0x18);
      uVar16 = *(uint *)(iVar9 + 0x14);
    } while (uVar16 != 0xffffffff);
    if (bVar17) {
      if (!bVar3) {
LAB_0059f727:
        if (local_2c != (uint *)0x0) goto LAB_0059f72c;
        goto LAB_0059f736;
      }
      if (local_2c == (uint *)0x0) goto LAB_0059f736;
      if (local_28 == 0) goto LAB_0059f727;
      uVar21 = 0x3ff0000000000000;
    }
    else {
LAB_0059f72c:
      if ((!bVar3) || (local_28 != 0)) {
        if ((bVar17) && (local_2c != (uint *)0x0)) {
          local_14[0xc] = (uint)puVar11;
          return 0;
        }
        if (!bVar3) {
          return 0;
        }
        puVar11 = puVar8;
        if (local_28 == 0) {
          return 0;
        }
        goto LAB_0059f76d;
      }
LAB_0059f736:
      uVar21 = 0;
    }
    uVar19 = *(undefined4 *)(iVar10 + 0x78);
  }
  puVar11 = (uint *)FUN_005979d3(uVar19,0,0,uVar21);
LAB_0059f76d:
  local_14[0xc] = (uint)puVar11;
  return 0;
}



// --- FUN_0059f77c @ 0059f77c (1619 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall
FUN_0059f77c(int param_1,uint *param_2,int param_3,uint param_4,int param_5,int param_6)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  undefined1 local_a4 [8];
  uint *local_9c;
  int *local_94;
  int local_30;
  int *local_2c;
  int local_28;
  int local_24;
  byte *local_20;
  int *local_1c;
  int local_18;
  int local_14;
  uint *local_10;
  int *local_c;
  uint *local_8;
  
  iVar9 = *(int *)(param_1 + 0x14);
  piVar14 = *(int **)(*(int *)(iVar9 + param_4 * 4) + 0x30);
  piVar1 = *(int **)(*(int *)(iVar9 + param_5 * 4) + 0x30);
  local_20 = *(byte **)(iVar9 + (int)piVar14 * 4);
  local_10 = *(uint **)(iVar9 + (int)piVar1 * 4);
  piVar2 = *(int **)(*(int *)(iVar9 + param_6 * 4) + 0x30);
  puVar3 = *(uint **)(iVar9 + param_3 * 4);
  puVar8 = *(uint **)(iVar9 + (int)piVar2 * 4);
  uVar12 = *puVar3;
  uVar10 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + puVar3[1] * 4) + 4);
  if ((uVar10 & 1) == 0) {
    return 0;
  }
  if ((uVar10 & 0x1000) != 0) {
    return 0;
  }
  if (((uVar12 & 0xe000000) != 0) || ((*param_2 & 0xfff00000) != 0x30000000)) goto LAB_0059f852;
  uVar10 = *puVar8 | *local_10;
  if ((uVar10 & 0x8000000) == 0) {
    if ((uVar10 & 0x4000000) != 0) {
      uVar10 = uVar12 | 0x4000000;
      goto LAB_0059f842;
    }
    if ((uVar10 & 0x2000000) != 0) {
      uVar10 = uVar12 | 0x2000000;
      goto LAB_0059f842;
    }
  }
  else {
    uVar10 = uVar12 | 0x8000000;
LAB_0059f842:
    *puVar3 = uVar10;
  }
  *puVar3 = *puVar3 | *puVar8 & *local_10 & 0x1f;
LAB_0059f852:
  if ((((*puVar8 | *local_10) & 0x40) != 0) && ((*param_2 & 0xfff00000) == 0x30000000)) {
    *puVar3 = *puVar3 | 0x40;
  }
  if ((*param_2 & 0xfff00000) == 0x30000000) {
    *puVar3 = *puVar3 | *puVar8 & *local_10 & 0x1f;
    if ((piVar14 == piVar1) && ((*puVar8 & 4) != 0)) {
      *puVar3 = *puVar3 | 4;
    }
    if ((piVar14 == piVar2) && ((*local_10 & 8) != 0)) {
      *puVar3 = *puVar3 | 8;
    }
  }
  if ((*param_2 & 0xfff00000) != 0x30000000) {
    return 0;
  }
  piVar7 = piVar1;
  if (((uVar12 & 0x40) != 0) || ((*local_20 & 4) == 0)) {
    uVar10 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(local_20 + 4) * 4) + 4);
    if (((uVar10 & 0x100) == 0) || (*(int *)(local_20 + 8) != -1)) {
      if (piVar1 != piVar2) {
        uVar11 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + local_10[1] * 4) + 4) & 0x100;
        if ((((uVar11 == 0) || (local_10[2] != 0xffffffff)) ||
            ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + puVar8[1] * 4) + 5) & 1) == 0)) ||
           ((puVar8[2] != 0xffffffff ||
            ((NAN(*(double *)(local_10 + 8)) || NAN(*(double *)(puVar8 + 8))) ==
             (*(double *)(local_10 + 8) == *(double *)(puVar8 + 8)))))) {
          if ((uVar12 & 0x40) != 0) {
            return 0;
          }
          if (((((*(int *)(local_20 + 8) == -1) && ((uVar10 & 2) != 0)) &&
               ((puVar4 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(local_20 + 0x48) * 4),
                (*puVar4 & 0xfff00000) == 0x10100000 &&
                (((uVar11 != 0 && (local_10[2] == 0xffffffff)) &&
                 ((NAN(_DAT_00c45c28) || NAN(*(double *)(local_10 + 8))) !=
                  (_DAT_00c45c28 == *(double *)(local_10 + 8)))))))) &&
              (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + puVar8[1] * 4) + 5) & 1) != 0 &&
               (puVar8[2] == 0xffffffff)))) &&
             ((NAN(DAT_00c45c20) || NAN(*(double *)(puVar8 + 8))) !=
              (DAT_00c45c20 == *(double *)(puVar8 + 8)))) {
            uVar12 = 0;
            if (puVar4[3] != 0) {
              local_8 = (uint *)puVar4[4];
              do {
                if ((int *)*local_8 == piVar14) break;
                local_8 = local_8 + 1;
                uVar12 = uVar12 + 1;
              } while (uVar12 < puVar4[3]);
            }
            uVar12 = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                                       *(int *)(puVar4[2] + uVar12 * 4) * 4) + 0x30);
            if ((**(byte **)(*(int *)(param_1 + 0x14) + uVar12 * 4) & 1) != 0) {
              puVar3[0xc] = uVar12;
              return 0;
            }
          }
          if (*(int *)(local_20 + 8) != -1) {
            return 0;
          }
          local_24 = param_1;
          if (((((uVar10 & 2) != 0) &&
               (puVar4 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(local_20 + 0x48) * 4),
               (*puVar4 & 0xfff00000) == 0x20500000)) &&
              ((uVar11 != 0 &&
               (((local_10[2] == 0xffffffff &&
                 ((NAN(_DAT_00c45c28) || NAN(*(double *)(local_10 + 8))) !=
                  (_DAT_00c45c28 == *(double *)(local_10 + 8)))) &&
                ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + puVar8[1] * 4) + 5) & 1) != 0))))))
             && ((puVar8[2] == 0xffffffff &&
                 ((NAN(DAT_00c45c20) || NAN(*(double *)(puVar8 + 8))) !=
                  (DAT_00c45c20 == *(double *)(puVar8 + 8)))))) {
            local_8 = (uint *)0x0;
            if (puVar4[3] != 0) {
              puVar6 = (uint *)puVar4[4];
              do {
                if ((int *)*puVar6 == piVar14) break;
                local_8 = (uint *)((int)local_8 + 1);
                puVar6 = puVar6 + 1;
              } while (local_8 < puVar4[3]);
            }
            uVar12 = puVar4[3];
            iVar9 = *(int *)(param_1 + 0x14);
            local_c = (int *)0x0;
            local_30 = uVar12 * 4;
            local_1c = (int *)(puVar4[2] + (int)local_8 * 4);
            piVar13 = (int *)(puVar4[2] + (uVar12 + (int)local_8) * 4);
            do {
              local_2c = *(int **)(*(int *)(iVar9 + *local_1c * 4) + 0x30);
              local_24 = *(int *)(iVar9 + *(int *)(*(int *)(iVar9 + *piVar13 * 4) + 0x30) * 4);
              if ((((**(byte **)(iVar9 + (int)local_2c * 4) & 1) != 0) &&
                  ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(local_24 + 4) * 4) + 5) &
                   1) != 0)) &&
                 ((*(int *)(local_24 + 8) == -1 &&
                  (piVar7 = local_2c,
                  *(double *)(local_24 + 0x20) < _DAT_00c45c28 !=
                  (NAN(*(double *)(local_24 + 0x20)) || NAN(_DAT_00c45c28)))))) goto LAB_0059fc15;
              local_c = (int *)((int)local_c + 1);
              local_1c = local_1c + uVar12;
              piVar13 = piVar13 + -uVar12;
            } while (local_c < 2);
          }
          if (*(int *)(local_20 + 8) != -1) {
            return 0;
          }
          if ((uVar10 & 2) == 0) {
            return 0;
          }
          puVar3 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(local_20 + 0x48) * 4);
          if ((*puVar3 & 0xfff00000) != 0x20400000) {
            return 0;
          }
          local_14 = -1;
          if ((((uVar11 != 0) && (local_10[2] == 0xffffffff)) &&
              ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + puVar8[1] * 4) + 5) & 1) != 0)) &&
             (puVar8[2] == 0xffffffff)) {
            if (((NAN(_DAT_00c45c28) || NAN(*(double *)(local_10 + 8))) ==
                 (_DAT_00c45c28 == *(double *)(local_10 + 8))) ||
               ((NAN(DAT_00c45c20) || NAN(*(double *)(puVar8 + 8))) ==
                (DAT_00c45c20 == *(double *)(puVar8 + 8)))) {
              if (((NAN(DAT_00c45c20) || NAN(*(double *)(local_10 + 8))) !=
                   (DAT_00c45c20 == *(double *)(local_10 + 8))) &&
                 ((NAN(_DAT_00c45c28) || NAN(*(double *)(puVar8 + 8))) !=
                  (_DAT_00c45c28 == *(double *)(puVar8 + 8)))) {
                local_14 = 0x20300001;
              }
            }
            else {
              local_14 = 0x20200001;
            }
          }
          uVar12 = 0;
          if (puVar3[3] != 0) {
            puVar8 = (uint *)puVar3[4];
            do {
              if ((int *)*puVar8 == piVar14) break;
              uVar12 = uVar12 + 1;
              puVar8 = puVar8 + 1;
            } while (uVar12 < puVar3[3]);
          }
          uVar10 = puVar3[3];
          param_4 = 0;
          local_28 = uVar10 * 4;
          local_1c = (int *)(puVar3[2] + uVar12 * 4);
          local_8 = (uint *)(puVar3[2] + (uVar10 + uVar12) * 4);
          do {
            iVar9 = *(int *)(param_1 + 0x14);
            local_c = *(int **)(*(int *)(iVar9 + *local_1c * 4) + 0x30);
            iVar5 = *(int *)(*(int *)(iVar9 + *local_8 * 4) + 0x30);
            iVar9 = *(int *)(iVar9 + iVar5 * 4);
            if (((*(int *)(iVar9 + 8) == -1) &&
                ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar9 + 4) * 4) + 4) & 2)
                 != 0)) &&
               (puVar3 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x48) * 4),
               (*puVar3 & 0xfff00000) == 0x10100000)) {
              uVar12 = 0;
              if (puVar3[3] != 0) {
                piVar14 = (int *)puVar3[4];
                do {
                  if (*piVar14 == iVar5) break;
                  uVar12 = uVar12 + 1;
                  piVar14 = piVar14 + 1;
                  local_2c = piVar14;
                } while (uVar12 < puVar3[3]);
              }
              piVar14 = *(int **)(*(int *)(*(int *)(param_1 + 0x14) +
                                          *(int *)(puVar3[2] + uVar12 * 4) * 4) + 0x30);
              local_18 = local_14;
              if (local_14 != -1) {
LAB_0059fd56:
                FUN_00596c15();
                iVar9 = FUN_005970fa(local_18,2,1,0);
                if ((-1 < iVar9) && (iVar9 = FUN_00596c4b(param_2), -1 < iVar9)) {
                  *local_94 = param_3;
                  *local_9c = (uint)local_c;
                  local_9c[1] = (uint)piVar14;
                  iVar9 = FUN_0059e7ff(local_a4,param_3,local_c,piVar14);
                }
                FUN_005ab4a5();
                return iVar9;
              }
              if ((piVar1 == piVar14) && (piVar2 == local_c)) {
                local_18 = 0x20000001;
                goto LAB_0059fd56;
              }
              if ((piVar1 == local_c) && (piVar2 == piVar14)) {
                local_18 = 0x20100001;
                goto LAB_0059fd56;
              }
            }
            local_1c = local_1c + uVar10;
            param_4 = param_4 + 1;
            local_8 = (uint *)((int *)local_8 + -uVar10);
            if (1 < param_4) {
              return 0;
            }
          } while( true );
        }
      }
    }
    else if (*(double *)(local_20 + 0x20) < _DAT_00c45c28) {
      piVar7 = piVar2;
    }
  }
LAB_0059fc15:
  puVar3[0xc] = (uint)piVar7;
  return 0;
}



// --- FUN_0059fdcf @ 0059fdcf (569 bytes) ---

int __fastcall FUN_0059fdcf(int param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint local_8;
  
  FUN_0059bfaf();
  uVar9 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar6 = *(int *)(*(int *)(param_1 + 0x14) + uVar9 * 4);
      iVar11 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar6 + 4) * 4);
      *(undefined4 *)(iVar6 + 0x40) = 0;
      if ((*(byte *)(iVar11 + 4) & 0x40) == 0) {
        *(undefined4 *)(iVar6 + 0xc) = 0xffffffff;
        *(undefined4 *)(iVar6 + 0x10) = 0xffffffff;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(param_1 + 8));
  }
  uVar9 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + uVar9 * 4) + 0x24) = 0;
      iVar6 = uVar9 * 4;
      uVar9 = uVar9 + 1;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + iVar6) + 0x28) = 0;
    } while (uVar9 < *(uint *)(param_1 + 0xc));
  }
  FUN_0059bfaf();
  uVar9 = *(uint *)(param_1 + 0xc);
  uVar5 = uVar9;
  while( true ) {
    do {
      if (uVar5 == 0) {
        uVar5 = *(int *)(param_1 + 0xc) - uVar9 >> 1;
        local_8 = 0;
        if (uVar5 != 0) {
          iVar6 = uVar9 << 2;
          do {
            puVar8 = (undefined4 *)(iVar6 + *(int *)(param_1 + 0x18));
            uVar3 = *puVar8;
            *puVar8 = *(undefined4 *)
                       (*(int *)(param_1 + 0x18) + -4 + (*(int *)(param_1 + 0xc) - local_8) * 4);
            iVar11 = *(int *)(param_1 + 0xc) - local_8;
            local_8 = local_8 + 1;
            *(undefined4 *)(*(int *)(param_1 + 0x18) + -4 + iVar11 * 4) = uVar3;
            iVar6 = iVar6 + 4;
          } while (local_8 < uVar5);
        }
        uVar5 = 0;
        if (uVar9 != 0) {
          do {
            iVar6 = uVar5 * 4;
            uVar5 = uVar5 + 1;
            **(undefined4 **)(*(int *)(param_1 + 0x18) + iVar6) = 0;
          } while (uVar5 < uVar9);
        }
        iVar6 = FUN_005984bc();
        if (-1 < iVar6) {
          uVar9 = 0;
          if (*(int *)(param_1 + 4) != 0) {
            do {
              iVar6 = *(int *)(*(int *)(param_1 + 0x10) + uVar9 * 4);
              if ((*(byte *)(iVar6 + 4) & 0x40) == 0) {
                *(undefined4 *)(iVar6 + 0x10) = 0;
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < *(uint *)(param_1 + 4));
          }
          local_8 = 0;
          if (*(int *)(param_1 + 0xc) != 0) {
            do {
              iVar6 = *(int *)(*(int *)(param_1 + 0x18) + local_8 * 4);
              if ((((*(ushort *)(iVar6 + 2) & 0xfff0) != 0) && (*(int *)(iVar6 + 0xc) != 0)) &&
                 (iVar11 = *(int *)(*(int *)(param_1 + 0x10) +
                                   *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                    **(int **)(iVar6 + 0x10) * 4) + 4) * 4),
                 (*(byte *)(iVar11 + 4) & 0x40) == 0)) {
                uVar9 = 0;
                if (*(int *)(iVar6 + 0xc) != 0) {
                  do {
                    iVar4 = *(int *)(*(int *)(param_1 + 0x14) +
                                    *(int *)(*(int *)(iVar6 + 0x10) + uVar9 * 4) * 4);
                    uVar3 = *(undefined4 *)(iVar11 + 0x10);
                    *(uint *)(iVar4 + 0x10) = uVar9;
                    uVar9 = uVar9 + 1;
                    *(undefined4 *)(iVar4 + 0xc) = uVar3;
                  } while (uVar9 < *(uint *)(iVar6 + 0xc));
                }
                *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + 1;
              }
              local_8 = local_8 + 1;
            } while (local_8 < *(uint *)(param_1 + 0xc));
          }
          iVar6 = 0;
        }
        return iVar6;
      }
      uVar5 = uVar5 - 1;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar5 * 4);
      uVar10 = *puVar1 & 0xfff00000;
    } while (uVar10 == 0);
    uVar2 = *(uint *)(param_1 + 0xc);
    uVar7 = *puVar1 & 0xf0000000;
    if ((uVar7 < 0x10000000) || (0x40000000 < uVar7)) {
      if (uVar10 == 0x50000000) {
        iVar6 = FUN_00599f3b(puVar1);
      }
      else {
        iVar6 = FUN_0059a400(puVar1);
      }
    }
    else {
      iVar6 = FUN_00599b4d(puVar1);
    }
    if (iVar6 < 0) break;
    uVar7 = *(uint *)(param_1 + 0xc);
    for (uVar10 = uVar2; uVar10 < uVar7; uVar10 = uVar10 + 1) {
      iVar6 = FUN_0059a5a6(*(undefined4 *)(*(int *)(param_1 + 0x18) + uVar10 * 4));
      if (iVar6 < 0) {
        return iVar6;
      }
    }
    local_8 = uVar7 - uVar2 >> 1;
    if (local_8 != 0) {
      iVar11 = uVar2 << 2;
      iVar6 = uVar7 << 2;
      do {
        puVar8 = (undefined4 *)(iVar11 + *(int *)(param_1 + 0x18));
        uVar3 = *puVar8;
        *puVar8 = *(undefined4 *)(iVar6 + -4 + *(int *)(param_1 + 0x18));
        *(undefined4 *)(iVar6 + -4 + *(int *)(param_1 + 0x18)) = uVar3;
        iVar11 = iVar11 + 4;
        iVar6 = iVar6 + -4;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
    }
  }
  return iVar6;
}



// --- FUN_005a0008 @ 005a0008 (5924 bytes) ---

void __fastcall FUN_005a0008(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined8 uVar15;
  longlong lVar16;
  uint auStack_c4 [4];
  uint auStack_b4 [4];
  uint auStack_a4 [4];
  undefined1 local_94 [16];
  uint local_84 [4];
  uint local_74 [12];
  undefined4 *local_44;
  uint *local_40;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  uint *local_30;
  uint local_2c;
  uint local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  local_1c = (uint *)0x0;
  FUN_0059bfaf();
  local_14 = (uint *)0x0;
  local_44 = (undefined4 *)0x0;
  if (*(int *)(param_1 + 8) != 0) {
    piVar7 = *(int **)(param_1 + 0x14);
    iVar12 = *(int *)(param_1 + 8);
    do {
      if ((*(int *)(param_1 + 0x88) == *(int *)(*piVar7 + 4)) &&
         (puVar6 = *(uint **)(*piVar7 + 0xc), local_14 <= puVar6)) {
        local_14 = (uint *)((int)puVar6 + 1);
      }
      piVar7 = piVar7 + 1;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
  }
  if (((*(byte *)(param_1 + 0x6c) & 0x20) == 0) &&
     (local_c = (uint *)0x0, *(int *)(param_1 + 0xc) != 0)) {
    do {
      local_20 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_c * 4);
      if (*local_20 == 0x50000002) {
        iVar12 = FUN_00597a33(0x20500002,0xffffffff,0xffffffff);
        if ((iVar12 == -1) ||
           (iVar2 = FUN_00597a33(0x20400001,0xffffffff,0xffffffff), puVar6 = local_20, iVar2 == -1))
        goto LAB_005a171b;
        uVar10 = *(uint *)(*(int *)(param_1 + 0x18) + iVar12 * 4);
        local_1c = *(uint **)(*(int *)(param_1 + 0x18) + iVar2 * 4);
        local_28 = uVar10;
        FUN_00596c4b();
        FUN_00596c4b();
        puVar13 = *(undefined4 **)(uVar10 + 8);
        puVar1 = (undefined4 *)puVar6[2];
        local_8 = (uint *)0x0;
        *puVar13 = *puVar1;
        puVar13[1] = puVar1[1];
        puVar13[2] = puVar1[2];
        puVar13[3] = puVar1[3];
        *(undefined4 *)local_1c[4] = *(undefined4 *)local_20[4];
        do {
          uVar10 = local_28;
          iVar12 = (int)local_8 * 4;
          uVar3 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),local_14,local_8,0);
          *(undefined4 *)(iVar12 + local_1c[2]) = uVar3;
          *(undefined4 *)(iVar12 + *(int *)(uVar10 + 0x10)) = *(undefined4 *)(iVar12 + local_1c[2]);
          if (*(int *)(iVar12 + *(int *)(uVar10 + 0x10)) == -1) goto LAB_005a171b;
          local_8 = (uint *)((int)local_8 + 1);
          *(undefined4 *)
           (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar12 + *(int *)(local_28 + 0x10)) * 4) +
           0x18) = *(undefined4 *)
                    (*(int *)(*(int *)(param_1 + 0x14) + *(int *)local_20[4] * 4) + 0x18);
          *(undefined4 *)
           (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar12 + *(int *)(local_28 + 0x10)) * 4) +
           0x14) = *(undefined4 *)
                    (*(int *)(*(int *)(param_1 + 0x14) + *(int *)local_20[4] * 4) + 0x14);
        } while (local_8 < (uint *)0x2);
        puVar6 = *(uint **)(param_1 + 0xc);
        while (puVar6 = (uint *)((int)puVar6 + -1), local_c < puVar6) {
          puVar13 = (undefined4 *)(*(int *)(param_1 + 0x18) + (int)puVar6 * 4);
          *puVar13 = puVar13[-1];
        }
        *(uint *)(*(int *)(param_1 + 0x18) + (int)local_c * 4) = local_28;
        *(uint **)(*(int *)(param_1 + 0x18) + 4 + (int)local_c * 4) = local_1c;
        FUN_005845ef();
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
        local_14 = (uint *)((int)local_14 + 1);
        local_1c = (uint *)&DAT_00000001;
      }
      local_c = (uint *)((int)local_c + 1);
    } while (local_c < *(uint **)(param_1 + 0xc));
    if (local_1c != (uint *)0x0) {
      FUN_0059bfaf();
    }
  }
  if ((*(byte *)(param_1 + 0x6c) & 1) != 0) {
    local_2c = *(uint *)(param_1 + 0xc);
    local_28 = 0;
    if (*(uint *)(param_1 + 0xc) != 0) {
      do {
        iVar12 = *(int *)(*(int *)(param_1 + 0x18) + local_28 * 4);
        if ((((*(ushort *)(iVar12 + 2) & 0xfff0) != 0) && (*(uint *)(iVar12 + 0xc) != 0)) &&
           ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                               *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                **(int **)(iVar12 + 0x10) * 4) + 4) * 4) + 4) & 0x20
            ) != 0)) {
          uVar10 = 0;
          bVar14 = *(int *)(iVar12 + 4) == 0;
          if (*(int *)(iVar12 + 4) != 0) {
            local_10 = *(uint **)(iVar12 + 8);
            do {
              if (uVar10 != *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *local_10 * 4) + 0x10))
              break;
              local_10 = local_10 + 1;
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)(iVar12 + 4));
            bVar14 = uVar10 == *(uint *)(iVar12 + 4);
          }
          if (!bVar14) {
            iVar2 = FUN_00597a33(*(uint *)(iVar12 + 0xc) & 0xfffff | 0x10000000,0xffffffff,
                                 0xffffffff);
            if (iVar2 == -1) goto LAB_005a171b;
            local_10 = *(uint **)(*(int *)(param_1 + 0x18) + iVar2 * 4);
            FUN_00596c4b();
            iVar2 = *(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar12 + 0x10) * 4);
            local_8 = (uint *)0x0;
            local_30 = *(uint **)(iVar2 + 0x18);
            local_38 = *(uint **)(iVar2 + 0x14);
            if (*(int *)(iVar12 + 0xc) != 0) {
              do {
                iVar2 = (int)local_8 * 4;
                *(undefined4 *)(iVar2 + local_10[4]) =
                     *(undefined4 *)(iVar2 + *(int *)(iVar12 + 0x10));
                uVar3 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),local_14,local_8,0);
                *(undefined4 *)(iVar2 + *(int *)(iVar12 + 0x10)) = uVar3;
                *(undefined4 *)(iVar2 + local_10[2]) =
                     *(undefined4 *)(iVar2 + *(int *)(iVar12 + 0x10));
                if (*(int *)(iVar2 + local_10[2]) == -1) goto LAB_005a171b;
                local_8 = (uint *)((int)local_8 + 1);
                *(uint **)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar2 + local_10[2]) * 4) +
                          0x18) = local_30;
                *(uint **)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar2 + local_10[2]) * 4) +
                          0x14) = local_38;
                **(undefined4 **)(*(int *)(param_1 + 0x14) + *(int *)(iVar2 + local_10[2]) * 4) =
                     **(undefined4 **)(*(int *)(param_1 + 0x14) + *(int *)(iVar2 + local_10[4]) * 4)
                ;
              } while (local_8 < *(uint **)(iVar12 + 0xc));
            }
            local_14 = (uint *)((int)local_14 + 1);
            local_1c = (uint *)&DAT_00000001;
          }
        }
        local_28 = local_28 + 1;
      } while (local_28 < local_2c);
    }
  }
  if (((*(int *)(param_1 + 0x4c) != 0) && ((*(byte *)(param_1 + 0x70) & 0x20) == 0)) &&
     (local_c = (uint *)0x0, *(int *)(param_1 + 0xc) != 0)) {
    do {
      local_30 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_c * 4);
      if ((*local_30 & 0xf0000000) == 0x60000000) {
        local_10 = (uint *)&DAT_00000001;
        uVar15 = CONCAT44(&local_28,1);
        while (uVar10 = FUN_00596c6a(uVar15), uVar10 != 0) {
          uVar11 = 0;
          if (uVar10 != 0) {
            do {
              if (*(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)(local_28 + uVar11 * 4) * 4)
                           + 0x10) != uVar11) break;
              uVar11 = uVar11 + 1;
            } while (uVar11 < uVar10);
          }
          if (uVar11 != uVar10) {
            iVar12 = *(int *)(param_1 + 0xc);
            local_8 = (uint *)FUN_0059a68b(local_c,local_28,uVar10,&local_14);
            if ((int)local_8 < 0) goto LAB_005a0ca9;
            if (*(int *)(param_1 + 0xc) != iVar12) {
              local_c = (uint *)((int)local_c + (*(int *)(param_1 + 0xc) - iVar12));
              FUN_0059bfaf();
            }
            local_1c = (uint *)&DAT_00000001;
          }
          local_10 = (uint *)((int)local_10 + 1);
          uVar15 = CONCAT44(&local_28,local_10);
        }
      }
      local_c = (uint *)((int)local_c + 1);
    } while (local_c < *(uint **)(param_1 + 0xc));
  }
  if ((*(int *)(param_1 + 0x4c) != 0) && (local_20 = (uint *)0x0, *(int *)(param_1 + 0xc) != 0)) {
    do {
      puVar6 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_20 * 4);
      local_c = puVar6;
      if ((*puVar6 & 0xfff00000) == 0x11000000) {
        if (puVar6[1] == 4) {
          piVar7 = (int *)puVar6[2];
          iVar12 = *(int *)(param_1 + 0x14);
          if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                 *(int *)(*(int *)(iVar12 + *piVar7 * 4) + 4) * 4) + 5) & 2) == 0) {
            local_10 = (uint *)0x0;
            local_28 = 4;
            do {
              iVar2 = *piVar7;
              piVar7 = piVar7 + 1;
              local_10 = (uint *)((uint)local_10 |
                                 1 << ((byte)*(undefined4 *)(*(int *)(iVar12 + iVar2 * 4) + 0x10) &
                                      0x1f));
              local_28 = local_28 - 1;
            } while (local_28 != 0);
            local_28 = 0;
            if (local_10 == (uint *)0xf) {
              puVar4 = (uint *)puVar6[2];
              local_28 = 4;
              do {
                uVar11 = *puVar4;
                puVar4 = puVar4 + 1;
                uVar10 = local_28 - 1;
                local_28 = uVar10;
                local_74[*(int *)(*(int *)(iVar12 + uVar11 * 4) + 0x10) + 8] = uVar11;
              } while (uVar10 != 0);
              uVar10 = 0;
              do {
                *(undefined4 *)(uVar10 + puVar6[2]) = *(undefined4 *)((int)local_74 + uVar10 + 0x20)
                ;
                uVar10 = uVar10 + 4;
              } while (uVar10 < 0x10);
              goto LAB_005a06b4;
            }
          }
        }
        puVar4 = (uint *)FUN_00597a33(0x10000004,0xffffffff,0xffffffff);
        local_30 = puVar4;
        iVar12 = FUN_00597a33(0x11000004,0xffffffff,0xffffffff);
        if ((puVar4 == (uint *)0xffffffff) || (iVar12 == -1)) goto LAB_005a171b;
        iVar2 = *(int *)(*(int *)(param_1 + 0x18) + (int)puVar4 * 4);
        local_18 = *(uint **)(*(int *)(param_1 + 0x18) + iVar12 * 4);
        FUN_00596c4b();
        FUN_00596c4b();
        local_1c = (uint *)0x0;
        do {
          local_8 = local_1c;
          if ((uint *)puVar6[1] <= local_1c) {
            local_8 = (uint *)((int)puVar6[1] + -1);
          }
          local_8 = (uint *)((int)local_8 * 4);
          iVar12 = (int)local_1c * 4;
          *(undefined4 *)(iVar12 + *(int *)(iVar2 + 8)) = *(undefined4 *)((int)local_8 + local_c[2])
          ;
          uVar3 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),local_14,local_1c,0);
          *(undefined4 *)(iVar12 + *(int *)(iVar2 + 0x10)) = uVar3;
          *(undefined4 *)
           (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar12 + *(int *)(iVar2 + 0x10)) * 4) +
           0x14) = *(undefined4 *)
                    (*(int *)(*(int *)(param_1 + 0x14) + *(int *)((int)local_8 + local_c[4]) * 4) +
                    0x14);
          *(undefined4 *)
           (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar12 + *(int *)(iVar2 + 0x10)) * 4) +
           0x18) = *(undefined4 *)
                    (*(int *)(*(int *)(param_1 + 0x14) + *(int *)((int)local_8 + local_c[4]) * 4) +
                    0x18);
          if (*(int *)(iVar12 + *(int *)(iVar2 + 0x10)) == -1) goto LAB_005a171b;
          *(undefined4 *)(iVar12 + local_18[2]) = *(undefined4 *)(iVar12 + *(int *)(iVar2 + 0x10));
          uVar3 = FUN_005979d3(*(int *)(param_1 + 0xa8),
                               *(undefined4 *)
                                (*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xa8) * 4) +
                                8),local_1c,0);
          *(undefined4 *)(iVar12 + local_18[4]) = uVar3;
          local_1c = (uint *)((int)local_1c + 1);
          *(undefined4 *)
           (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar12 + local_18[4]) * 4) + 0x14) =
               *(undefined4 *)
                (*(int *)(*(int *)(param_1 + 0x14) + *(int *)((int)local_8 + local_c[4]) * 4) + 0x14
                );
          *(undefined4 *)
           (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar12 + local_18[4]) * 4) + 0x18) =
               *(undefined4 *)
                (*(int *)(*(int *)(param_1 + 0x14) + *(int *)((int)local_8 + local_c[4]) * 4) + 0x18
                );
          puVar6 = local_c;
        } while (local_1c < &DAT_00000004);
        piVar7 = (int *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xa8) * 4) + 8);
        *piVar7 = *piVar7 + 1;
        for (puVar6 = local_30; local_20 < puVar6; puVar6 = (uint *)((int)puVar6 + -1)) {
          puVar13 = (undefined4 *)(*(int *)(param_1 + 0x18) + (int)puVar6 * 4);
          *puVar13 = puVar13[-1];
        }
        *(int *)(*(int *)(param_1 + 0x18) + (int)local_20 * 4) = iVar2;
        puVar6 = (uint *)((int)local_20 + 1);
        local_20 = puVar6;
        FUN_005845ef();
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
        local_14 = (uint *)((int)local_14 + 1);
        *(uint **)(*(int *)(param_1 + 0x18) + (int)puVar6 * 4) = local_18;
        local_1c = (uint *)&DAT_00000001;
      }
LAB_005a06b4:
      local_20 = (uint *)((int)local_20 + 1);
    } while (local_20 < *(uint **)(param_1 + 0xc));
  }
  if ((*(byte *)(param_1 + 0x6c) & 6) != 0) {
    local_c = (uint *)0x0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        puVar6 = *(uint **)((int)local_c * 4 + *(int *)(param_1 + 0x18));
        local_30 = puVar6;
        if (((*puVar6 & 0xfff00000) == 0x10000000) &&
           (iVar12 = *(int *)(param_1 + 0x14),
           (*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                              *(int *)(*(int *)(iVar12 + *(int *)puVar6[4] * 4) + 4) * 4) + 4) &
           0x20) == 0)) {
          local_8 = (uint *)0x0;
          if (puVar6[3] != 0) {
            piVar7 = (int *)puVar6[2];
            iVar2 = *piVar7;
            do {
              if (*(int *)(*(int *)(iVar12 + iVar2 * 4) + 0x48) !=
                  *(int *)(*(int *)(iVar12 + *piVar7 * 4) + 0x48)) break;
              local_8 = (uint *)((int)local_8 + 1);
              piVar7 = piVar7 + 1;
            } while (local_8 < (uint *)puVar6[3]);
          }
          if (local_8 != (uint *)puVar6[3]) {
            puVar4 = (uint *)puVar6[1];
            local_18 = (uint *)0x0;
            local_1c = (uint *)0x0;
            if (puVar4 != (uint *)0x0) {
              do {
                puVar9 = (uint *)(puVar6[2] + (int)local_1c * 4);
                uVar10 = *puVar9;
                if (uVar10 != 0xffffffff) {
                  local_2c = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + uVar10 * 4) + 0x48);
                  uVar10 = 0;
                  if (local_1c < puVar4) {
                    local_28 = (int)puVar4 - (int)local_1c;
                    local_10 = puVar9;
                    do {
                      if ((*local_10 != 0xffffffff) &&
                         (local_2c ==
                          *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *local_10 * 4) + 0x48))) {
                        uVar10 = uVar10 + 1;
                      }
                      local_10 = local_10 + 1;
                      local_28 = local_28 - 1;
                    } while (local_28 != 0);
                  }
                  iVar12 = FUN_00597a33(uVar10 & 0xfffff | 0x10000000,0xffffffff,0xffffffff);
                  if (iVar12 == -1) goto LAB_005a171b;
                  puVar4 = *(uint **)(*(int *)(param_1 + 0x18) + iVar12 * 4);
                  local_24 = puVar4;
                  FUN_00596c4b();
                  local_18 = (uint *)((int)local_18 + 1);
                  local_8 = local_1c;
                  if (local_1c < (uint *)puVar6[1]) {
                    local_28 = 0;
                    do {
                      iVar12 = (int)local_8 * 4;
                      if ((*(int *)(iVar12 + puVar6[2]) != -1) &&
                         (local_2c ==
                          *(uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                                            *(int *)(iVar12 + puVar6[2]) * 4) + 0x48))) {
                        *(undefined4 *)(local_28 + puVar4[2]) = *(undefined4 *)(iVar12 + puVar6[2]);
                        *(undefined4 *)(local_28 + local_24[4]) =
                             *(undefined4 *)(iVar12 + puVar6[4]);
                        *(undefined4 *)(iVar12 + puVar6[2]) = 0xffffffff;
                        local_28 = local_28 + 4;
                        puVar4 = local_24;
                      }
                      local_8 = (uint *)((int)local_8 + 1);
                    } while (local_8 < (uint *)puVar6[1]);
                  }
                }
                local_1c = (uint *)((int)local_1c + 1);
                puVar4 = (uint *)puVar6[1];
              } while (local_1c < puVar4);
              if (local_18 != (uint *)0x0) {
                puVar4 = (uint *)(*(int *)(param_1 + 0x18) +
                                 (*(int *)(param_1 + 0xc) - (int)local_18) * 4);
                puVar9 = local_74 + 8;
                for (puVar6 = local_18; puVar6 != (uint *)0x0; puVar6 = (uint *)((int)puVar6 + -1))
                {
                  *puVar9 = *puVar4;
                  puVar4 = puVar4 + 1;
                  puVar9 = puVar9 + 1;
                }
              }
            }
            puVar6 = local_18;
            puVar4 = (uint *)((*(int *)(param_1 + 0xc) - (int)local_18) + -1);
            if (local_c < puVar4) {
              iVar12 = (int)((int)puVar4 + (int)local_18) * 4;
              do {
                *(undefined4 *)(iVar12 + -4 + *(int *)(param_1 + 0x18)) =
                     *(undefined4 *)(*(int *)(param_1 + 0x18) + (int)puVar4 * 4);
                puVar4 = (uint *)((int)puVar4 + -1);
                iVar12 = iVar12 + -4;
              } while (local_c < puVar4);
            }
            local_8 = (uint *)0x0;
            if (local_18 != (uint *)0x0) {
              iVar12 = (int)local_c << 2;
              do {
                puVar4 = local_8 + 2;
                local_8 = (uint *)((int)local_8 + 1);
                *(uint *)(iVar12 + *(int *)(param_1 + 0x18)) = local_74[(int)puVar4];
                iVar12 = iVar12 + 4;
              } while (local_8 < local_18);
            }
            FUN_005845ef();
            *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
            local_c = (uint *)((undefined1 *)((int)local_c + -1) + (int)puVar6);
            local_1c = (uint *)&DAT_00000001;
          }
        }
        local_c = (uint *)((int)local_c + 1);
      } while (local_c < *(uint **)(param_1 + 0xc));
    }
    local_18 = (uint *)0x0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        puVar6 = *(uint **)((int)local_18 * 4 + *(int *)(param_1 + 0x18));
        local_30 = puVar6;
        if ((*puVar6 & 0xfff00000) == 0x10000000) {
          iVar12 = *(int *)(param_1 + 0x14);
          if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                 *(int *)(*(int *)(iVar12 + *(int *)puVar6[4] * 4) + 4) * 4) + 4) &
              0x20) == 0) {
            puVar4 = (uint *)puVar6[3];
            local_24 = (uint *)0x0;
            local_8 = (uint *)0x0;
            local_34 = (uint *)0x0;
            if (puVar4 != (uint *)0x0) {
              local_3c = (uint *)puVar6[2];
              local_c = (uint *)0x0;
              local_10 = (uint *)((int)puVar6[4] - (int)local_3c);
              do {
                if (*(int *)(*(int *)(iVar12 + *(int *)((int)local_10 + (int)local_3c) * 4) + 0x10)
                    == *(int *)(*(int *)(iVar12 + *local_3c * 4) + 0x10)) {
                  local_34 = (uint *)((int)local_34 + 1);
                }
                local_20 = (uint *)0x0;
                if (local_c != (uint *)0x0) {
                  piVar8 = (int *)puVar6[2];
                  piVar7 = (int *)((int)piVar8 + (int)local_c);
                  do {
                    if (*(int *)(*(int *)(iVar12 + *piVar8 * 4) + 0x10) ==
                        *(int *)(*(int *)(iVar12 + *piVar7 * 4) + 0x10)) {
                      local_24 = (uint *)((int)local_24 + 1);
                      break;
                    }
                    local_20 = (uint *)((int)local_20 + 1);
                    piVar8 = piVar8 + 1;
                  } while (local_20 < local_8);
                }
                local_8 = (uint *)((int)local_8 + 1);
                puVar4 = (uint *)puVar6[3];
                local_c = local_c + 1;
                local_3c = local_3c + 1;
              } while (local_8 < puVar4);
            }
            if (((local_34 != puVar4) && ((uint *)((int)local_24 + 1) != puVar4)) &&
               ((&DAT_00000001 < local_34 || (local_24 != (uint *)0x0)))) {
              local_c = (uint *)0x0;
              if (&DAT_00000001 < local_34) {
                iVar12 = FUN_00597a33((uint)local_34 & 0xfffff | 0x10000000,0xffffffff,0xffffffff);
                if (iVar12 == -1) goto LAB_005a171b;
                local_28 = *(uint *)(*(int *)(param_1 + 0x18) + iVar12 * 4);
                FUN_00596c4b();
                local_c = (uint *)&DAT_00000001;
                local_8 = (uint *)0x0;
                if (puVar6[3] != 0) {
                  local_2c = 0;
                  do {
                    iVar12 = (int)local_8 * 4;
                    if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                         *(int *)(iVar12 + puVar6[4]) * 4) + 0x10) ==
                        *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                         *(int *)(iVar12 + puVar6[2]) * 4) + 0x10)) {
                      *(int *)(local_2c + *(int *)(local_28 + 0x10)) = *(int *)(iVar12 + puVar6[4]);
                      *(undefined4 *)(local_2c + *(int *)(local_28 + 8)) =
                           *(undefined4 *)(iVar12 + puVar6[2]);
                      *(undefined4 *)(iVar12 + puVar6[2]) = 0xffffffff;
                      local_2c = local_2c + 4;
                    }
                    local_8 = (uint *)((int)local_8 + 1);
                  } while (local_8 < (uint *)puVar6[3]);
                }
              }
              puVar4 = (uint *)puVar6[1];
              local_1c = (uint *)0x0;
              if (puVar4 != (uint *)0x0) {
                do {
                  puVar9 = (uint *)(puVar6[2] + (int)local_1c * 4);
                  uVar10 = *puVar9;
                  if (uVar10 != 0xffffffff) {
                    local_2c = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + uVar10 * 4) + 0x10);
                    uVar10 = 0;
                    if (local_1c < puVar4) {
                      local_28 = (int)puVar4 - (int)local_1c;
                      local_24 = puVar9;
                      do {
                        if ((*local_24 != 0xffffffff) &&
                           (local_2c ==
                            *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *local_24 * 4) + 0x10))) {
                          uVar10 = uVar10 + 1;
                        }
                        local_24 = local_24 + 1;
                        local_28 = local_28 - 1;
                      } while (local_28 != 0);
                    }
                    iVar12 = FUN_00597a33(uVar10 & 0xfffff | 0x10000000,0xffffffff,0xffffffff);
                    if (iVar12 == -1) goto LAB_005a171b;
                    puVar4 = *(uint **)(*(int *)(param_1 + 0x18) + iVar12 * 4);
                    local_24 = puVar4;
                    FUN_00596c4b();
                    local_c = (uint *)((int)local_c + 1);
                    local_8 = local_1c;
                    if (local_1c < (uint *)puVar6[1]) {
                      local_28 = 0;
                      do {
                        iVar12 = (int)local_8 * 4;
                        if ((*(int *)(iVar12 + puVar6[2]) != -1) &&
                           (local_2c ==
                            *(uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                                              *(int *)(iVar12 + puVar6[2]) * 4) + 0x10))) {
                          *(undefined4 *)(local_28 + puVar4[4]) =
                               *(undefined4 *)(iVar12 + puVar6[4]);
                          *(undefined4 *)(local_28 + local_24[2]) =
                               *(undefined4 *)(iVar12 + puVar6[2]);
                          *(undefined4 *)(iVar12 + puVar6[2]) = 0xffffffff;
                          local_28 = local_28 + 4;
                          puVar4 = local_24;
                        }
                        local_8 = (uint *)((int)local_8 + 1);
                      } while (local_8 < (uint *)puVar6[1]);
                    }
                  }
                  local_1c = (uint *)((int)local_1c + 1);
                  puVar4 = (uint *)puVar6[1];
                } while (local_1c < puVar4);
              }
              if (local_c != (uint *)0x0) {
                puVar4 = (uint *)(*(int *)(param_1 + 0x18) +
                                 (*(int *)(param_1 + 0xc) - (int)local_c) * 4);
                puVar9 = local_74 + 8;
                for (puVar6 = local_c; puVar6 != (uint *)0x0; puVar6 = (uint *)((int)puVar6 + -1)) {
                  *puVar9 = *puVar4;
                  puVar4 = puVar4 + 1;
                  puVar9 = puVar9 + 1;
                }
              }
              puVar6 = (uint *)((*(int *)(param_1 + 0xc) - (int)local_c) + -1);
              if (local_18 < puVar6) {
                iVar12 = (int)((int)puVar6 + (int)local_c) * 4;
                do {
                  *(undefined4 *)(iVar12 + -4 + *(int *)(param_1 + 0x18)) =
                       *(undefined4 *)(*(int *)(param_1 + 0x18) + (int)puVar6 * 4);
                  puVar6 = (uint *)((int)puVar6 + -1);
                  iVar12 = iVar12 + -4;
                } while (local_18 < puVar6);
              }
              puVar6 = (uint *)0x0;
              if (local_c != (uint *)0x0) {
                iVar12 = (int)local_18 << 2;
                do {
                  *(uint *)(iVar12 + *(int *)(param_1 + 0x18)) = local_74[(int)(puVar6 + 2)];
                  puVar6 = (uint *)((int)puVar6 + 1);
                  iVar12 = iVar12 + 4;
                } while (puVar6 < local_c);
              }
              FUN_005845ef();
              *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
              local_18 = (uint *)((undefined1 *)((int)local_18 + -1) + (int)local_c);
              local_1c = (uint *)&DAT_00000001;
            }
          }
        }
        local_18 = (uint *)((int)local_18 + 1);
      } while (local_18 < *(uint **)(param_1 + 0xc));
    }
  }
  if (local_1c != (uint *)0x0) {
    FUN_0059bfaf();
  }
  puVar6 = local_14;
  local_44 = (undefined4 *)FUN_00401370();
  if (local_44 == (undefined4 *)0x0) {
LAB_005a171b:
    local_8 = (uint *)0x8007000e;
  }
  else {
    puVar13 = local_44;
    for (uVar10 = (uint)puVar6 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    }
    uVar10 = 0;
    for (iVar12 = 0; iVar12 != 0; iVar12 = iVar12 + -1) {
      *(undefined1 *)puVar13 = 0;
      puVar13 = (undefined4 *)((int)puVar13 + 1);
    }
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar12 = *(int *)(*(int *)(param_1 + 0x14) + uVar10 * 4);
        *(undefined4 *)(iVar12 + 0x5c) = 0;
        if (*(int *)(param_1 + 0x88) == *(int *)(iVar12 + 4)) {
          if ((uint)local_44[*(int *)(iVar12 + 0xc)] <= *(uint *)(iVar12 + 0x10)) {
            local_44[*(int *)(iVar12 + 0xc)] = *(uint *)(iVar12 + 0x10) + 1;
          }
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(param_1 + 8));
    }
    uVar10 = *(uint *)(param_1 + 0xc);
    while (uVar10 != 0) {
      local_28 = uVar10 - 1;
      puVar6 = *(uint **)(*(int *)(param_1 + 0x18) + (uVar10 - 1) * 4);
      uVar11 = *puVar6;
      local_1c = puVar6;
      uVar10 = local_28;
      if ((uVar11 & 0xfff00000) != 0) {
        local_20 = (uint *)(uVar11 & 0xfffff);
        local_2c = puVar6[1] / (uint)local_20;
        if (((puVar6[3] != 0) && (0xfffffff < (uVar11 & 0xf0000000))) &&
           ((uVar11 & 0xf0000000) < 0x40000001)) {
          FUN_0059bd43(puVar6[4],local_94,local_20,1);
          uVar10 = 0;
          if (local_2c != 0) {
            do {
              FUN_0059bd43(puVar6[2] + puVar6[3] * uVar10 * 4,local_94,local_20,0);
              uVar10 = uVar10 + 1;
            } while (uVar10 < local_2c);
          }
        }
        local_74[4] = 0;
        local_74[5] = 0;
        local_74[6] = 0;
        local_74[7] = 0;
        if ((*puVar6 & 0xfff00000) == 0x10000000) {
          iVar12 = *(int *)(param_1 + 0x14);
          local_34 = *(uint **)(iVar12 + *(int *)puVar6[4] * 4);
          uVar10 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + local_34[1] * 4) + 4);
          if (((((uVar10 & 4) == 0) &&
               (((*(byte *)(param_1 + 0x6c) & 1) == 0 || ((uVar10 & 0x20) == 0)))) &&
              (*(int *)(param_1 + 0x88) == *(int *)(*(int *)(iVar12 + *(int *)puVar6[2] * 4) + 4)))
             && (local_18 = (uint *)0x0, puVar6[1] != 0)) {
            local_30 = (uint *)(*(uint *)(param_1 + 0xcc) & 4);
            local_24 = (uint *)((int)puVar6[2] - (int)(local_74 + 4));
            do {
              iVar2 = *(int *)(iVar12 + *(int *)((int)(local_74 + 4) +
                                                (int)(local_24 + (int)local_18)) * 4);
              local_2c = *(uint *)(iVar2 + 0x48);
              local_20 = *(uint **)(*(int *)(param_1 + 0x18) + local_2c * 4);
              if (local_30 == (uint *)0x0) {
LAB_005a0e13:
                if ((local_34[6] == *(uint *)(iVar2 + 0x18)) &&
                   (local_34[5] == *(uint *)(iVar2 + 0x14))) {
                  local_14 = (uint *)0x0;
                  if (local_20[3] != 0) {
                    local_3c = (uint *)local_20[4];
                    do {
                      iVar2 = *(int *)(iVar12 + *local_3c * 4);
                      if ((local_28 != *(uint *)(iVar2 + 0x54)) ||
                         (local_28 != *(uint *)(iVar2 + 0x58))) break;
                      local_14 = (uint *)((int)local_14 + 1);
                      local_3c = local_3c + 1;
                    } while (local_14 < (uint *)local_20[3]);
                  }
                  if (local_14 == (uint *)local_20[3]) {
                    local_14 = (uint *)0x0;
                    if ((uint *)local_20[3] != (uint *)0x0) {
                      piVar7 = (int *)local_20[4];
                      puVar4 = local_20;
                      do {
                        iVar2 = *(int *)(*(int *)(iVar12 + *piVar7 * 4) + 0x14);
                        puVar9 = puVar4;
                        if ((iVar2 != -1) &&
                           (puVar9 = local_20,
                           local_2c <= *(uint *)(*(int *)(iVar12 + iVar2 * 4) + 0x48))) break;
                        local_14 = (uint *)((int)local_14 + 1);
                        piVar7 = piVar7 + 1;
                        puVar4 = local_20;
                      } while (local_14 < (uint *)puVar9[3]);
                    }
                    if ((local_14 == (uint *)local_20[3]) &&
                       ((*local_20 & 0xfff00000) != 0x20700000)) {
                      local_74[(int)(local_18 + 1)] = 1;
                    }
                  }
                }
              }
              else {
                local_38 = (uint *)local_34[0x18];
                if (((local_38 == (uint *)0x0) || (*(uint **)(iVar2 + 0x60) == (uint *)0x0)) ||
                   (local_38 == *(uint **)(iVar2 + 0x60))) goto LAB_005a0e13;
              }
              local_18 = (uint *)((int)local_18 + 1);
            } while (local_18 < (uint *)puVar6[1]);
          }
        }
        if (((*puVar6 & 0xf0000000) < 0x10000000) || (0x40000000 < (*puVar6 & 0xf0000000))) {
          uVar10 = 0;
          do {
            local_84[uVar10] = uVar10;
            uVar10 = uVar10 + 1;
          } while (uVar10 < 4);
        }
        else {
          local_8 = (uint *)0x0;
          if (puVar6[3] != 0) {
            uVar10 = puVar6[4];
            iVar12 = *(int *)(param_1 + 0x14);
            do {
              iVar2 = (int)local_8 * 4;
              puVar4 = local_84 + (int)local_8;
              local_8 = (uint *)((int)local_8 + 1);
              *puVar4 = *(uint *)(*(int *)(iVar12 + *(int *)(uVar10 + iVar2) * 4) + 0x10);
            } while (local_8 < (uint *)puVar6[3]);
          }
        }
        local_2c = 0;
        lVar16 = ZEXT48(&local_c) << 0x20;
        while( true ) {
          local_18 = (uint *)FUN_00596c6a(lVar16);
          if (local_18 == (uint *)0x0) break;
          local_74[0] = 0;
          local_74[1] = 0;
          local_74[2] = 0;
          local_14 = (uint *)0x0;
          local_3c = (uint *)0x0;
          local_74[3] = 0;
          local_20 = (uint *)0x0;
          if (local_18 == (uint *)0x0) {
LAB_005a1141:
            if ((*local_1c & 0xfff00000) != 0x10000000) {
              uVar10 = 0;
              do {
                if ((uint *)local_74[uVar10] == local_18) {
                  local_14 = (uint *)&DAT_00000001;
                  break;
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < 4);
              if (local_14 != (uint *)0x0) goto LAB_005a11a5;
            }
            if ((local_3c !=
                 (uint *)local_44[*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *local_c * 4) + 0xc)]
                ) && (uVar10 = 0, local_1c[3] != 0)) {
              do {
                if (local_74[uVar10 + 4] == 0) {
                  local_14 = (uint *)&DAT_00000001;
                  break;
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < local_1c[3]);
            }
          }
          else {
            do {
              puVar6 = local_20;
              local_30 = local_c + (int)local_20;
              iVar12 = *(int *)(*(int *)(param_1 + 0x14) + local_c[(int)local_20] * 4);
              if ((*(int *)(param_1 + 0x88) != *(int *)(iVar12 + 4)) ||
                 (iVar2 = *(int *)(iVar12 + 0x48), iVar2 == -1)) break;
              if (*(int *)(iVar12 + 0x5c) != 0) {
                local_14 = (uint *)&DAT_00000001;
              }
              local_38 = *(uint **)(iVar12 + 0x10);
              local_40 = local_74 + (int)*(uint **)(iVar12 + 0x10);
              if (local_74[(int)*(uint **)(iVar12 + 0x10)] == 0) {
                local_3c = (uint *)((int)local_3c + 1);
              }
              local_74[*(int *)(iVar12 + 0x10)] = local_74[*(int *)(iVar12 + 0x10)] + 1;
              puVar4 = *(uint **)(*(int *)(param_1 + 0x18) + iVar2 * 4);
              uVar10 = *puVar4;
              uVar11 = uVar10 & 0xfff00000;
              if (((uVar11 == 0x20700000) || (uVar11 == 0x20800000)) || (uVar11 == 0x20900000)) {
LAB_005a1116:
                local_14 = (uint *)&DAT_00000001;
              }
              else if (((uVar10 & 0xf0000000) < 0x10000000) || (0x40000000 < (uVar10 & 0xf0000000)))
              {
                if (((1 < puVar4[3]) && (local_20 != local_38)) || (1 < *local_40))
                goto LAB_005a1116;
              }
              else {
                if ((*(int *)(iVar12 + 0x5c) != 0) &&
                   (local_40 = (uint *)local_84[(int)puVar6], local_40 != local_38)) {
                  local_34 = (uint *)0xffffffff;
                  local_10 = (uint *)0xffffffff;
                  local_8 = (uint *)0x0;
                  if (puVar4[3] != 0) {
                    local_24 = (uint *)puVar4[4];
                    do {
                      if (*local_30 == *local_24) {
                        local_34 = local_8;
                      }
                      if (local_40 ==
                          *(uint **)(*(int *)(*(int *)(param_1 + 0x14) + *local_24 * 4) + 0x10)) {
                        local_10 = local_8;
                      }
                      local_8 = (uint *)((int)local_8 + 1);
                      local_24 = local_24 + 1;
                    } while (local_8 < (uint *)puVar4[3]);
                    if ((local_34 != (uint *)0xffffffff) && (local_10 != (uint *)0xffffffff)) {
                      local_38 = (uint *)(puVar4[1] / (uVar10 & 0xfffff));
                      local_8 = (uint *)0x0;
                      if (local_38 != (uint *)0x0) {
                        local_24 = (uint *)(puVar4[2] + (int)local_34 * 4);
                        puVar6 = (uint *)(puVar4[2] + (int)local_10 * 4);
                        do {
                          if (*local_24 != *puVar6) break;
                          local_8 = (uint *)((int)local_8 + 1);
                          local_24 = local_24 + puVar4[3];
                          puVar6 = puVar6 + puVar4[3];
                          local_40 = puVar6;
                        } while (local_8 < local_38);
                      }
                      if (local_8 == local_38) {
                        *local_30 = *(uint *)(puVar4[4] + (int)local_10 * 4);
                      }
                    }
                  }
                }
                iVar2 = FUN_00596cda();
                if ((iVar2 != 0) && (1 < local_74[*(int *)(iVar12 + 0x10)])) {
                  local_14 = (uint *)&DAT_00000001;
                }
              }
              local_20 = (uint *)((int)local_20 + 1);
            } while (local_20 < local_18);
            if (local_20 < local_18) {
              local_14 = (uint *)&DAT_00000001;
            }
            if (local_14 == (uint *)0x0) goto LAB_005a1141;
          }
LAB_005a11a5:
          local_20 = (uint *)0x0;
          if (local_18 != (uint *)0x0) {
            local_34 = (uint *)((int)local_74 + (0x10 - (int)local_c));
            local_8 = local_c;
            do {
              if (*(int *)((int)local_34 + (int)local_8) != 0) {
                iVar12 = *(int *)(param_1 + 0x14);
                iVar2 = *(int *)(*(int *)(iVar12 + *local_8 * 4) + 0x48);
                if (iVar2 == -1) break;
                local_30 = *(uint **)(*(int *)(iVar12 + *(int *)(local_1c[4] + (int)local_20 * 4) *
                                                        4) + 4);
                iVar2 = *(int *)(*(int *)(param_1 + 0x18) + iVar2 * 4);
                local_38 = *(uint **)(iVar2 + 0xc);
                if (local_38 != (uint *)0x0) {
                  puVar6 = *(uint **)(iVar2 + 0x10);
                  local_24 = (uint *)0x0;
                  local_3c = *(uint **)(*(int *)(iVar12 + *puVar6 * 4) + 4);
                  puVar4 = local_c;
                  do {
                    if ((*(int *)((int)local_34 + (int)puVar4) != 0) && (*puVar6 == *puVar4)) {
                      local_3c = local_30;
                      break;
                    }
                    local_24 = (uint *)((int)local_24 + 1);
                    puVar4 = puVar4 + 1;
                    local_40 = puVar4;
                  } while (local_24 < local_18);
                  puVar4 = (uint *)&DAT_00000001;
                  if (local_38 < (uint *)0x2) {
LAB_005a12be:
                    if (local_14 != (uint *)0x0) goto LAB_005a12de;
                  }
                  else {
                    do {
                      puVar6 = puVar6 + 1;
                      local_10 = (uint *)0x0;
                      puVar9 = local_c;
                      do {
                        if ((*(int *)((int)local_34 + (int)puVar9) != 0) && (*puVar6 == *puVar9)) {
                          if (local_3c != local_30) {
                            local_14 = (uint *)&DAT_00000001;
                          }
                          break;
                        }
                        local_10 = (uint *)((int)local_10 + 1);
                        puVar9 = puVar9 + 1;
                      } while (local_10 < local_18);
                      if (local_14 != (uint *)0x0) goto LAB_005a12de;
                      if ((local_10 == local_18) &&
                         (*(uint **)(*(int *)(iVar12 + *puVar6 * 4) + 4) != local_3c)) {
                        local_14 = (uint *)&DAT_00000001;
                        goto LAB_005a12be;
                      }
                      puVar4 = (uint *)((int)puVar4 + 1);
                    } while (puVar4 < local_38);
                  }
                }
              }
              local_20 = (uint *)((int)local_20 + 1);
              local_8 = local_8 + 1;
            } while (local_20 < local_18);
          }
          if (local_14 == (uint *)0x0) {
            local_10 = (uint *)0x0;
            if (local_18 != (uint *)0x0) {
              do {
                puVar4 = local_10;
                puVar6 = local_1c;
                iVar12 = (int)local_10 * 4;
                if (local_74[(int)(local_10 + 1)] == 0) {
                  puVar13 = *(undefined4 **)(*(int *)(param_1 + 0x14) + local_c[(int)local_10] * 4);
                  if (local_74[puVar13[4]] == 1) {
                    local_74[(int)(local_10 + 2)] = local_c[(int)local_10];
                    puVar13[4] = local_84[(int)puVar4];
                  }
                  else {
                    uVar10 = FUN_005979d3(puVar13[1],puVar13[3],local_84[(int)local_10],0);
                    local_74[(int)(puVar4 + 2)] = uVar10;
                    if (uVar10 == 0xffffffff) goto LAB_005a171b;
                    iVar12 = uVar10 * 4;
                    FUN_005975bb();
                    **(undefined4 **)(iVar12 + *(int *)(param_1 + 0x14)) = *puVar13;
                    *(undefined4 *)(*(int *)(iVar12 + *(int *)(param_1 + 0x14)) + 0x18) = puVar13[6]
                    ;
                    *(undefined4 *)(*(int *)(iVar12 + *(int *)(param_1 + 0x14)) + 0x14) = puVar13[5]
                    ;
                    local_44[puVar13[3]] = local_44[puVar13[3]] + 1;
                    local_74[puVar13[4]] = local_74[puVar13[4]] - 1;
                  }
                }
                else {
                  uVar10 = local_1c[4];
                  uVar11 = *(uint *)(iVar12 + uVar10);
                  iVar2 = *(int *)(param_1 + 0x14);
                  local_74[(int)(local_10 + 2)] = uVar11;
                  if (*(int *)(*(int *)(iVar2 + uVar11 * 4) + 0x60) == 0) {
                    *(undefined4 *)(*(int *)(iVar2 + *(uint *)(iVar12 + uVar10) * 4) + 0x60) =
                         *(undefined4 *)(*(int *)(iVar2 + *(int *)(iVar12 + puVar6[2]) * 4) + 0x60);
                    *(undefined4 *)
                     (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar12 + puVar6[4]) * 4) + 100) =
                         *(undefined4 *)
                          (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar12 + puVar6[2]) * 4) +
                          100);
                  }
                }
                local_10 = (uint *)((int)local_10 + 1);
              } while (local_10 < local_18);
            }
            local_38 = (uint *)0x0;
            if (local_18 != (uint *)0x0) {
              do {
                puVar6 = *(uint **)(*(int *)(param_1 + 0x14) + local_c[(int)local_38] * 4);
                local_30 = puVar6;
                if (puVar6[0x17] == 0) {
                  local_14 = (uint *)0x0;
                  for (puVar4 = local_38; puVar9 = local_14, puVar4 < local_18;
                      puVar4 = (uint *)((int)puVar4 + 1)) {
                    iVar12 = *(int *)(*(int *)(param_1 + 0x14) + local_c[(int)puVar4] * 4);
                    if (puVar6[0x12] == *(uint *)(iVar12 + 0x48)) {
                      local_14 = (uint *)((int)local_14 + 1);
                      auStack_b4[(int)puVar9] = local_c[(int)puVar4];
                      auStack_a4[(int)puVar9] = local_74[(int)(puVar4 + 2)];
                      *(undefined4 *)(iVar12 + 0x5c) = 1;
                    }
                  }
                  puVar6 = *(uint **)(*(int *)(param_1 + 0x18) + puVar6[0x12] * 4);
                  uVar10 = *puVar6 & 0xf0000000;
                  if ((uVar10 < 0x10000000) || (0x40000000 < uVar10)) {
                    local_10 = (uint *)0x0;
                    if (puVar6[3] != 0) {
                      do {
                        puVar4 = (uint *)(puVar6[4] + (int)local_10 * 4);
                        puVar9 = (uint *)0x0;
                        do {
                          if (*puVar4 == local_c[(int)puVar9]) {
                            *puVar4 = local_74[(int)(puVar9 + 2)];
                            break;
                          }
                          puVar9 = (uint *)((int)puVar9 + 1);
                        } while (puVar9 < local_18);
                        local_10 = (uint *)((int)local_10 + 1);
                      } while (local_10 < (uint *)puVar6[3]);
                    }
                  }
                  else {
                    puVar4 = (uint *)0x0;
                    local_34 = (uint *)(puVar6[1] / (*puVar6 & 0xfffff));
                    if (local_14 != (uint *)0x0) {
                      puVar9 = (uint *)puVar6[3];
                      do {
                        local_10 = (uint *)0x0;
                        if (puVar9 != (uint *)0x0) {
                          puVar5 = (uint *)puVar6[4];
                          do {
                            if (*puVar5 == auStack_b4[(int)puVar4]) {
                              auStack_c4[(int)puVar4] = (uint)local_10;
                              break;
                            }
                            local_10 = (uint *)((int)local_10 + 1);
                            puVar9 = (uint *)puVar6[3];
                            puVar5 = puVar5 + 1;
                          } while (local_10 < puVar9);
                        }
                        puVar4 = (uint *)((int)puVar4 + 1);
                      } while (puVar4 < local_14);
                    }
                    iVar12 = FUN_005970af();
                    if (iVar12 == 0) {
                      iVar12 = 0;
                    }
                    else {
                      iVar12 = FUN_00596c15();
                    }
                    if (iVar12 == 0) goto LAB_005a171b;
                    local_8 = (uint *)FUN_005970fa((*puVar6 ^ (uint)local_14) & 0xfffff ^ *puVar6,
                                                   (int)local_34 * (int)local_14,local_14,0);
                    if (((int)local_8 < 0) || (local_8 = (uint *)FUN_00596c4b(), (int)local_8 < 0))
                    {
                      FUN_005845ef();
                      goto LAB_005a0ca9;
                    }
                    local_8 = (uint *)0x0;
                    if (local_14 != (uint *)0x0) {
                      do {
                        local_10 = (uint *)0x0;
                        *(uint *)((int)local_8 * 4 + *(int *)(iVar12 + 0x10)) =
                             auStack_a4[(int)local_8];
                        if (local_34 != (uint *)0x0) {
                          local_40 = (uint *)auStack_c4[(int)local_8];
                          local_24 = (uint *)((int)local_8 * 4);
                          do {
                            iVar2 = puVar6[3] * (int)local_10;
                            local_10 = (uint *)((int)local_10 + 1);
                            *(undefined4 *)((int)local_24 + *(int *)(iVar12 + 8)) =
                                 *(undefined4 *)(puVar6[2] + (int)(iVar2 + (int)local_40) * 4);
                            local_24 = local_24 + (int)local_14;
                          } while (local_10 < local_34);
                        }
                        local_8 = (uint *)((int)local_8 + 1);
                      } while (local_8 < local_14);
                    }
                    if (*(int *)(*(int *)(param_1 + 0x18) + local_30[0x12] * 4) != 0) {
                      FUN_005845ef();
                    }
                    *(int *)(*(int *)(param_1 + 0x18) + local_30[0x12] * 4) = iVar12;
                  }
                }
                local_38 = (uint *)((int)local_38 + 1);
              } while (local_38 < local_18);
            }
            puVar6 = (uint *)0x0;
            if (local_18 != (uint *)0x0) {
              do {
                local_c[(int)puVar6] = local_74[(int)(puVar6 + 2)];
                puVar4 = local_c + (int)puVar6;
                puVar6 = (uint *)((int)puVar6 + 1);
                *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + *puVar4 * 4) + 0x5c) = 1;
              } while (puVar6 < local_18);
            }
          }
          else {
LAB_005a12de:
            local_74[4] = 0;
            local_74[5] = 0;
            local_74[6] = 0;
            local_74[7] = 0;
          }
          local_2c = local_2c + 1;
          lVar16 = CONCAT44(&local_c,local_2c);
        }
        uVar10 = local_28;
        if ((*local_1c & 0xfff00000) == 0x10000000) {
          uVar11 = 0;
          local_2c = 0;
          if (local_1c[3] != 0) {
            do {
              if (local_74[local_2c + 4] == 0) {
                *(undefined4 *)(local_1c[4] + uVar11 * 4) =
                     *(undefined4 *)(local_1c[4] + local_2c * 4);
                *(undefined4 *)(local_1c[2] + uVar11 * 4) =
                     *(undefined4 *)(local_1c[2] + local_2c * 4);
                uVar11 = uVar11 + 1;
              }
              else {
                iVar12 = uVar11 * 4;
                local_40 = *(uint **)(*(int *)(param_1 + 0x14) + *(int *)(iVar12 + local_1c[4]) * 4)
                ;
                if (local_40[0x18] == 0) {
                  local_40[0x18] =
                       *(uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                                         *(int *)(iVar12 + local_1c[2]) * 4) + 0x60);
                  *(undefined4 *)
                   (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar12 + local_1c[4]) * 4) + 100) =
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar12 + local_1c[2]) * 4) +
                        100);
                }
              }
              local_2c = local_2c + 1;
            } while (local_2c < local_1c[3]);
          }
          *local_1c = -(uint)(uVar11 != 0) & (uVar11 & 0xfffff | 0x10000000);
          local_1c[1] = uVar11;
          local_1c[3] = uVar11;
        }
      }
    }
    local_8 = (uint *)0x0;
  }
LAB_005a0ca9:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0();
}



// --- FUN_005a1735 @ 005a1735 (586 bytes) ---

bool __thiscall FUN_005a1735(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  bVar3 = false;
  local_8 = 0;
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 != 0) {
    piVar7 = *(int **)(param_1 + 0x14);
    do {
      if ((*(int *)(param_1 + 0x88) == *(int *)(*piVar7 + 4)) &&
         (uVar5 = *(uint *)(*piVar7 + 0xc), local_8 <= uVar5)) {
        local_8 = uVar5 + 1;
      }
      piVar7 = piVar7 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_0059bfaf();
  local_18 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_18 * 4);
      if ((*puVar1 & 0xfff00000) != 0) {
        uVar5 = puVar1[1] / (*puVar1 & 0xfffff);
        puVar1[9] = 0;
        local_14 = 0;
        if (uVar5 != 0) {
          do {
            local_10 = FUN_00596c6a(local_14,&local_1c);
            iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *local_1c * 4);
            if (*(int *)(param_1 + 0x88) == *(int *)(iVar4 + 4)) {
              local_c = 1;
              if (1 < local_10) {
                do {
                  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + local_1c[local_c] * 4);
                  if ((*(int *)(param_1 + 0x88) == *(int *)(iVar2 + 4)) &&
                     (*(int *)(iVar2 + 0x48) != *(int *)(iVar4 + 0x48))) break;
                  local_c = local_c + 1;
                } while (local_c < local_10);
              }
              if ((local_c != local_10) && (uVar6 = 0, local_10 != 0)) {
                do {
                  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + local_1c[uVar6] * 4);
                  if (*(int *)(param_1 + 0x88) == *(int *)(iVar4 + 4)) {
                    *(undefined4 *)
                     (*(int *)(*(int *)(param_1 + 0x18) + *(int *)(iVar4 + 0x48) * 4) + 0x24) = 1;
                  }
                  uVar6 = uVar6 + 1;
                } while (uVar6 < local_10);
              }
            }
            local_14 = local_14 + 1;
          } while (local_14 < uVar5);
        }
      }
      local_18 = local_18 + 1;
    } while (local_18 < *(uint *)(param_1 + 0xc));
  }
  local_14 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0x18) + local_14 * 4);
      if (((*(ushort *)(iVar4 + 2) & 0xfff0) != 0) && (*(int *)(iVar4 + 0x24) == 0)) {
        local_1c = *(int **)(iVar4 + 0x10);
        iVar2 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x88) == *(int *)(*(int *)(iVar2 + *local_1c * 4) + 4)) {
          uVar5 = *(uint *)(iVar4 + 0xc);
          uVar6 = 0;
          if (param_2 == 0) {
            local_18 = 0;
            if (uVar5 != 0) {
              do {
                if (*(int *)(*(int *)(iVar2 + *local_1c * 4) + 0x10) == 0) break;
                local_18 = local_18 + 1;
                local_1c = local_1c + 1;
              } while (local_18 < uVar5);
            }
            if (uVar5 <= local_18) {
              uVar6 = 0;
              if (uVar5 != 0) {
                do {
                  iVar2 = uVar6 * 4;
                  uVar6 = uVar6 + 1;
                  *(uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                                    *(int *)(*(int *)(iVar4 + 0x10) + iVar2) * 4) + 0xc) = local_8;
                } while (uVar6 < *(uint *)(iVar4 + 0xc));
              }
              goto LAB_005a1957;
            }
          }
          else {
            if (uVar5 != 0) {
              do {
                if (uVar6 != *(uint *)(*(int *)(iVar2 + *local_1c * 4) + 0x10)) break;
                local_1c = local_1c + 1;
                uVar6 = uVar6 + 1;
              } while (uVar6 < uVar5);
            }
            if (uVar6 != uVar5) {
              uVar6 = 0;
              if (uVar5 != 0) {
                do {
                  *(uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                                    *(int *)(*(int *)(iVar4 + 0x10) + uVar6 * 4) * 4) + 0xc) =
                       local_8;
                  *(uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                                    *(int *)(*(int *)(iVar4 + 0x10) + uVar6 * 4) * 4) + 0x10) =
                       uVar6;
                  uVar6 = uVar6 + 1;
                } while (uVar6 < *(uint *)(iVar4 + 0xc));
              }
LAB_005a1957:
              local_8 = local_8 + 1;
              bVar3 = true;
            }
          }
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < *(uint *)(param_1 + 0xc));
  }
  return !bVar3;
}



// --- FUN_005a197f @ 005a197f (807 bytes) ---

undefined4 __fastcall FUN_005a197f(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  undefined4 *local_c;
  int local_8;
  
  local_14 = 0;
  local_8 = 0;
  local_c = (undefined4 *)0x0;
  iVar3 = FUN_005984bc();
  if ((-1 < iVar3) && (iVar3 = FUN_0059c309(), -1 < iVar3)) {
    if ((*(uint *)(param_1 + 0x6c) & 0xc000000) != 0) {
      uVar4 = 0;
      if (*(int *)(param_1 + 0xc) != 0) {
        do {
          iVar3 = uVar4 * 4;
          uVar4 = uVar4 + 1;
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + iVar3) + 0x2c) = 0;
        } while (uVar4 < *(uint *)(param_1 + 0xc));
      }
      iVar3 = *(int *)(param_1 + 0xc);
      while (iVar3 != 0) {
        iVar3 = iVar3 + -1;
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + iVar3 * 4);
        uVar4 = *puVar1 & 0xfff00000;
        if (uVar4 != 0) {
          uVar6 = puVar1[0xb];
          if (((*puVar1 & 0xf0000000) == 0x60000000) || (uVar4 == 0x11000000)) {
            puVar1[0xb] = uVar6 + 1;
            uVar6 = uVar6 + 2;
          }
          uVar4 = 0;
          if (puVar1[5] != 0) {
            do {
              iVar2 = *(int *)(*(int *)(param_1 + 0x18) + *(int *)(puVar1[6] + uVar4 * 4) * 4);
              if (*(uint *)(iVar2 + 0x2c) < uVar6) {
                *(uint *)(iVar2 + 0x2c) = uVar6;
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < puVar1[5]);
          }
        }
      }
    }
    local_1c = 0;
    local_10 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_10 * 4);
        local_18 = *puVar1 & 0xfff00000;
        if (local_18 != 0) {
          uVar4 = *(uint *)puVar1[4];
          local_20 = *(int *)(*(int *)(param_1 + 0x14) + uVar4 * 4);
          if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(local_20 + 4) * 4) + 4) & 8)
              == 0) {
            if (((local_18 == 0x20700000) || (local_18 == 0x20800000)) ||
               (iVar3 = local_20, local_18 == 0x11500000)) {
              iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar1[2] * 4);
            }
            uVar4 = *(uint *)(iVar3 + 0x14);
          }
          puVar1[0xd] = uVar4;
          if (uVar4 != 0xffffffff) {
            local_1c = 1;
          }
        }
        local_10 = local_10 + 1;
      } while (local_10 < *(uint *)(param_1 + 0xc));
    }
    uVar4 = 0;
    if ((*(byte *)(param_1 + 0xcc) & 4) != 0) {
      return 1;
    }
    iVar3 = *(int *)(param_1 + 0xc) << 2;
    if (local_1c == 0) {
      local_10 = 0;
      local_14 = FUN_00401370(iVar3);
      if (((local_14 != 0) && (local_8 = FUN_00401370(*(int *)(param_1 + 0xc) << 2), local_8 != 0))
         && (local_c = (undefined4 *)FUN_00401370(*(int *)(param_1 + 0xc) << 2),
            local_c != (undefined4 *)0x0)) {
        uVar6 = 0;
        if (*(int *)(param_1 + 0xc) != 0) {
          do {
            iVar3 = *(int *)(*(int *)(param_1 + 0x18) + uVar6 * 4);
            *(undefined4 *)(iVar3 + 0x38) = 0xffffffff;
            *(undefined4 *)(iVar3 + 0x24) = 0;
            if (((*(ushort *)(iVar3 + 2) & 0xfff0) != 0) && (*(int *)(iVar3 + 0x1c) == 0)) {
              *(uint *)(local_14 + local_10 * 4) = uVar6;
              local_10 = local_10 + 1;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(uint *)(param_1 + 0xc));
        }
        local_20 = 0;
        if (local_10 != 0) {
          do {
            iVar3 = FUN_0059ae00(*(undefined4 *)(local_14 + uVar4 * 4),local_8,&local_20);
            if (iVar3 < 0) goto LAB_005a1c99;
            uVar4 = uVar4 + 1;
          } while (uVar4 < local_10);
        }
        uVar4 = 0;
        if (*(int *)(param_1 + 0xc) != 0) {
          puVar5 = local_c;
          do {
            *puVar5 = *(undefined4 *)
                       (*(int *)(param_1 + 0x18) +
                       *(int *)((int)puVar5 + (local_8 - (int)local_c)) * 4);
            uVar4 = uVar4 + 1;
            puVar5 = puVar5 + 1;
          } while (uVar4 < *(uint *)(param_1 + 0xc));
        }
        puVar5 = local_c;
        puVar7 = *(undefined4 **)(param_1 + 0x18);
        for (uVar4 = *(uint *)(param_1 + 0xc) & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
      }
    }
    else {
      local_8 = FUN_00401370(iVar3);
      if (((local_8 != 0) &&
          (local_c = (undefined4 *)FUN_00401370(*(int *)(param_1 + 0xc) << 2),
          local_c != (undefined4 *)0x0)) && (iVar3 = FUN_0059bfaf(), -1 < iVar3)) {
        uVar4 = 0;
        if (*(int *)(param_1 + 0xc) != 0) {
          do {
            *(uint *)(local_8 + uVar4 * 4) = uVar4;
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(uint *)(param_1 + 0xc));
        }
        FUN_005981af(FUN_00597eaa,local_8,*(undefined4 *)(param_1 + 0xc),param_1);
        uVar4 = 0;
        if (*(int *)(param_1 + 0xc) != 0) {
          puVar5 = local_c;
          do {
            *puVar5 = *(undefined4 *)
                       (*(int *)(param_1 + 0x18) +
                       *(int *)((local_8 - (int)local_c) + (int)puVar5) * 4);
            uVar4 = uVar4 + 1;
            puVar5 = puVar5 + 1;
          } while (uVar4 < *(uint *)(param_1 + 0xc));
        }
        puVar5 = local_c;
        puVar7 = *(undefined4 **)(param_1 + 0x18);
        for (uVar4 = *(uint *)(param_1 + 0xc) & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        iVar3 = FUN_0059c309();
        if (-1 < iVar3) {
          (*(code *)PTR_FUN_00c76c08)(1);
        }
      }
    }
  }
LAB_005a1c99:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_14);
}



// --- FUN_005a1cbb @ 005a1cbb (536 bytes) ---

undefined4 __fastcall FUN_005a1cbb(int param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_34 [16];
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int *local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  FUN_0059bfaf();
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      uVar3 = *puVar2;
      local_8 = uVar3 & 0xfff00000;
      if (local_8 != 0) {
        uVar6 = uVar3 & 0xfffff;
        local_1c = puVar2[1] / uVar6;
        if (local_8 == 0x50000000) {
          FUN_0059bd43(puVar2[2] + uVar6 * 4,local_34,uVar6,1);
          FUN_0059bd43(puVar2[2],local_34,uVar6,0);
        }
        else if ((0xfffffff < (uVar3 & 0xf0000000)) && ((uVar3 & 0xf0000000) < 0x40000001)) {
          FUN_0059bd43(puVar2[4],local_34,uVar6,1);
          local_8 = 0;
          if (local_1c != 0) {
            do {
              FUN_0059bd43(puVar2[2] + puVar2[3] * local_8 * 4,local_34,uVar6,0);
              local_8 = local_8 + 1;
            } while (local_8 < local_1c);
          }
        }
        if (((*puVar2 & 0xf0000000) == 0x20000000) && (iVar5 = FUN_00596d04(), iVar5 != 0)) {
          iVar5 = *(int *)(param_1 + 0x14);
          local_24 = *(int *)(iVar5 + *(int *)puVar2[2] * 4);
          iVar4 = *(int *)(iVar5 + ((int *)puVar2[2])[uVar6] * 4);
          local_18 = 0xffffffff;
          local_8 = 0xffffffff;
          if (uVar6 == 0) {
LAB_005a1e27:
            local_20 = *(int *)(local_24 + 4) * 4;
            iVar5 = *(int *)(iVar4 + 4) * 4;
            if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + iVar5) + 4) <=
                 *(uint *)(*(int *)(local_20 + *(int *)(param_1 + 0x10)) + 4)) &&
               ((*(int *)(*(int *)(*(int *)(param_1 + 0x10) + local_20) + 4) !=
                 *(int *)(*(int *)(*(int *)(param_1 + 0x10) + iVar5) + 4) ||
                ((*(uint *)(iVar4 + 4) <= *(uint *)(local_24 + 4) &&
                 ((*(uint *)(local_24 + 4) != *(uint *)(iVar4 + 4) ||
                  (*(uint *)(iVar4 + 0xc) <= *(uint *)(local_24 + 0xc))))))))) {
LAB_005a1e80:
              local_8 = 0;
              if (uVar6 != 0) {
                local_24 = uVar6 << 2;
                do {
                  uVar3 = local_8 + 1;
                  piVar1 = (int *)(puVar2[2] + local_8 * 4);
                  local_20 = *piVar1;
                  *piVar1 = *(int *)(local_24 + puVar2[2]);
                  *(uint *)(local_24 + puVar2[2]) = local_20;
                  local_24 = local_24 + 4;
                  local_8 = uVar3;
                } while (uVar3 < uVar6);
              }
            }
          }
          else {
            local_10 = (int *)puVar2[2];
            local_14 = local_10 + uVar6;
            local_20 = uVar6;
            do {
              uVar3 = *(uint *)(*(int *)(iVar5 + *local_10 * 4) + 0x48);
              if (uVar3 < local_18) {
                local_18 = uVar3;
              }
              uVar3 = *(uint *)(*(int *)(iVar5 + *local_14 * 4) + 0x48);
              if (uVar3 < local_8) {
                local_8 = uVar3;
              }
              local_10 = local_10 + 1;
              local_14 = local_14 + 1;
              local_20 = local_20 - 1;
            } while (local_20 != 0);
            local_20 = 0;
            if (local_8 <= local_18) {
              if (local_18 == local_8) goto LAB_005a1e27;
              goto LAB_005a1e80;
            }
          }
        }
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  return 0;
}



// --- FUN_005a1ed3 @ 005a1ed3 (1739 bytes) ---

undefined4 __thiscall FUN_005a1ed3(int param_1,int *param_2,uint param_3,uint param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_c;
  
  piVar4 = param_2;
  FUN_0059bfaf();
  if (param_2 == (int *)0x0) {
    uVar5 = 0x80004005;
  }
  else {
    piVar11 = param_2;
    for (iVar7 = 0x19; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar11 = 0;
      piVar11 = piVar11 + 1;
    }
    param_2[0xb] = param_4;
    *param_2 = param_3;
    uVar10 = 0;
    param_2[0x18] = param_2[0x18] ^ ((*(int *)(param_1 + 0x6c) << 1) >> 0x1f ^ param_2[0x18]) & 1U;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar7 = *(int *)(*(int *)(param_1 + 0x14) + uVar10 * 4);
        if ((param_3 == *(int *)(iVar7 + 4)) && (*(int *)(iVar7 + 0x38) == -1)) {
          if ((uint)param_2[10] <= *(uint *)(iVar7 + 0xc)) {
            param_2[10] = *(uint *)(iVar7 + 0xc) + 1;
          }
          *(int *)(iVar7 + 0x74) = param_2[0x12];
          param_2[0x12] = param_2[0x12] + 1;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(param_1 + 8));
    }
    iVar7 = FUN_00401370(param_2[10] << 2);
    param_2[4] = iVar7;
    if (iVar7 != 0) {
      iVar7 = FUN_00401370(param_2[10] << 4);
      param_2[5] = iVar7;
      if (iVar7 != 0) {
        iVar7 = FUN_00401370(param_2[10] << 4);
        param_2[6] = iVar7;
        if (iVar7 != 0) {
          iVar7 = FUN_00401370(param_2[10] << 2);
          param_2[2] = iVar7;
          if (iVar7 != 0) {
            iVar7 = FUN_00401370(param_2[10] << 2);
            param_2[3] = iVar7;
            if (iVar7 != 0) {
              iVar7 = FUN_00401370(param_2[0xb] << 4);
              param_2[7] = iVar7;
              if (iVar7 != 0) {
                iVar7 = FUN_00401370(param_2[0xb] << 2);
                param_2[8] = iVar7;
                if (iVar7 != 0) {
                  iVar7 = FUN_00401370(param_2[10] << 4);
                  param_2[0xc] = iVar7;
                  if (iVar7 != 0) {
                    iVar7 = FUN_00401370(param_2[10] << 4);
                    param_2[0xd] = iVar7;
                    if (iVar7 != 0) {
                      iVar7 = FUN_00401370(param_2[10] << 2);
                      param_2[0xf] = iVar7;
                      if (iVar7 != 0) {
                        iVar7 = FUN_00401370(param_2[10] << 2);
                        param_2[0x10] = iVar7;
                        if (iVar7 != 0) {
                          iVar7 = FUN_00401370(param_2[0x12] << 2);
                          param_2[0x13] = iVar7;
                          if (iVar7 != 0) {
                            iVar7 = FUN_00401370(param_2[0x12] << 2);
                            param_2[0x14] = iVar7;
                            if (iVar7 != 0) {
                              local_c = 0;
                              do {
                                puVar12 = (undefined4 *)param_2[0xc];
                                for (uVar10 = (uint)(param_2[10] << 4) >> 2; uVar10 != 0;
                                    uVar10 = uVar10 - 1) {
                                  *puVar12 = 0;
                                  puVar12 = puVar12 + 1;
                                }
                                for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
                                  *(undefined1 *)puVar12 = 0;
                                  puVar12 = (undefined4 *)((int)puVar12 + 1);
                                }
                                local_20 = 0;
                                local_14 = 0;
                                if (*(int *)(param_1 + 0xc) != 0) {
                                  do {
                                    puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + local_14 * 4);
                                    iVar7 = FUN_00596d35();
                                    if ((iVar7 != 0) &&
                                       (param_3 ==
                                        *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                         *(int *)puVar2[4] * 4) + 4))) {
                                      uVar10 = *puVar2 & 0xfffff;
                                      local_24 = puVar2[1] / uVar10;
                                      if (local_24 != 0) {
                                        local_1c = 0;
                                        do {
                                          piVar11 = (int *)(puVar2[2] + local_1c);
                                          iVar7 = *piVar11;
                                          if ((iVar7 == -1) ||
                                             (iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                                       iVar7 * 4) + 0x38),
                                             iVar6 == -1)) {
                                            iVar6 = iVar7;
                                          }
                                          iVar8 = *(int *)(param_1 + 0x14);
                                          if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                                                 *(int *)(*(int *)(iVar8 + iVar6 * 4
                                                                                  ) + 4) * 4) + 6) &
                                              2) != 0) {
                                            if ((iVar7 == -1) ||
                                               (iVar6 = *(int *)(*(int *)(iVar8 + iVar7 * 4) + 0x38)
                                               , iVar6 == -1)) {
                                              iVar6 = iVar7;
                                            }
                                            piVar11 = *(int **)(*(int *)(*(int *)(param_1 + 0x18) +
                                                                        *(int *)(*(int *)(iVar8 + 
                                                  iVar6 * 4) + 0x48) * 4) + 8);
                                          }
                                          iVar7 = *piVar11;
                                          if ((iVar7 != -1) &&
                                             (iVar6 = *(int *)(*(int *)(iVar8 + iVar7 * 4) + 0x38),
                                             iVar6 != -1)) {
                                            iVar7 = iVar6;
                                          }
                                          if (param_3 == *(int *)(*(int *)(iVar8 + iVar7 * 4) + 4))
                                          {
                                            local_18 = 0;
                                            param_4 = 0;
                                            if (uVar10 != 0) {
                                              do {
                                                iVar7 = piVar11[param_4];
                                                if ((iVar7 != -1) &&
                                                   (iVar6 = *(int *)(*(int *)(iVar8 + iVar7 * 4) +
                                                                    0x38), iVar6 != -1)) {
                                                  iVar7 = iVar6;
                                                }
                                                uVar9 = 1 << ((byte)*(undefined4 *)
                                                                     (*(int *)(iVar8 + iVar7 * 4) +
                                                                     0x10) & 0x1f);
                                                if ((local_18 & uVar9) != 0) break;
                                                local_18 = local_18 | uVar9;
                                                param_4 = param_4 + 1;
                                              } while (param_4 < uVar10);
                                              if (param_4 < uVar10) goto LAB_005a228c;
                                            }
                                            param_4 = 0;
                                            if (uVar10 != 0) {
                                              do {
                                                iVar7 = *(int *)(param_1 + 0x14);
                                                iVar6 = piVar11[param_4];
                                                iVar8 = *(int *)(iVar7 + *(int *)(param_4 * 4 +
                                                                                 puVar2[4]) * 4);
                                                if ((iVar6 != -1) &&
                                                   (iVar3 = *(int *)(*(int *)(iVar7 + iVar6 * 4) +
                                                                    0x38), iVar3 != -1)) {
                                                  iVar6 = iVar3;
                                                }
                                                iVar6 = *(int *)(iVar7 + iVar6 * 4);
                                                iVar7 = *(int *)(iVar8 + 0x10) +
                                                        *(int *)(iVar8 + 0xc) * 4;
                                                iVar6 = *(int *)(iVar6 + 0x10) +
                                                        *(int *)(iVar6 + 0xc) * 4;
                                                if ((iVar7 != iVar6) &&
                                                   (*(int *)(iVar8 + 0x3c) == 0)) {
                                                  if (local_c == 1) {
                                                    *(int *)(param_2[0xe] +
                                                            (*(int *)(param_2[0xc] + iVar7 * 4) +
                                                            *(int *)(param_2[0xd] + iVar7 * 4)) * 4)
                                                         = iVar6;
                                                    *(int *)(param_2[0xe] +
                                                            (*(int *)(param_2[0xc] + iVar6 * 4) +
                                                            *(int *)(param_2[0xd] + iVar6 * 4)) * 4)
                                                         = iVar7;
                                                  }
                                                  piVar1 = (int *)(param_2[0xc] + iVar7 * 4);
                                                  *piVar1 = *piVar1 + 1;
                                                  piVar1 = (int *)(param_2[0xc] + iVar6 * 4);
                                                  *piVar1 = *piVar1 + 1;
                                                  local_20 = local_20 + 2;
                                                }
                                                param_4 = param_4 + 1;
                                              } while (param_4 < uVar10);
                                            }
                                          }
LAB_005a228c:
                                          local_1c = local_1c + uVar10 * 4;
                                          local_24 = local_24 - 1;
                                        } while (local_24 != 0);
                                      }
                                    }
                                    local_14 = local_14 + 1;
                                  } while (local_14 < *(uint *)(param_1 + 0xc));
                                }
                                if (local_c == 0) {
                                  iVar7 = 0;
                                  uVar10 = 0;
                                  if ((param_2[10] & 0x3fffffffU) != 0) {
                                    do {
                                      *(int *)(param_2[0xd] + uVar10 * 4) = iVar7;
                                      iVar7 = iVar7 + *(int *)(param_2[0xc] + uVar10 * 4);
                                      uVar10 = uVar10 + 1;
                                    } while (uVar10 < (uint)(param_2[10] << 2));
                                  }
                                  iVar7 = FUN_00401370(local_20 << 2);
                                  param_2[0xe] = iVar7;
                                  if (iVar7 == 0) goto LAB_005a2592;
                                }
                                local_c = local_c + 1;
                              } while (local_c < 2);
                              param_2 = (int *)0x0;
                              do {
                                puVar12 = (undefined4 *)piVar4[0xf];
                                for (uVar10 = piVar4[10] & 0x3fffffff; uVar10 != 0;
                                    uVar10 = uVar10 - 1) {
                                  *puVar12 = 0;
                                  puVar12 = puVar12 + 1;
                                }
                                for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
                                  *(undefined1 *)puVar12 = 0;
                                  puVar12 = (undefined4 *)((int)puVar12 + 1);
                                }
                                local_1c = 0;
                                param_4 = 0;
                                if (*(int *)(param_1 + 0xc) != 0) {
                                  do {
                                    puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + param_4 * 4);
                                    iVar7 = FUN_00596d6d();
                                    if (((iVar7 != 0) || ((*(byte *)(param_1 + 0x6f) & 0x80) != 0))
                                       && (iVar7 = *(int *)(*(int *)(param_1 + 0x14) +
                                                           *(int *)puVar2[4] * 4),
                                          param_3 == *(int *)(iVar7 + 4))) {
                                      uVar10 = *puVar2;
                                      local_18 = puVar2[1] / (uVar10 & 0xfffff);
                                      iVar7 = *(int *)(iVar7 + 0xc);
                                      if (local_18 != 0) {
                                        local_24 = 0;
                                        do {
                                          iVar6 = *(int *)(local_24 + puVar2[2]);
                                          if ((iVar6 != -1) &&
                                             (iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                                       iVar6 * 4) + 0x38),
                                             iVar8 != -1)) {
                                            iVar6 = iVar8;
                                          }
                                          iVar6 = *(int *)(*(int *)(param_1 + 0x14) + iVar6 * 4);
                                          if ((param_3 == *(int *)(iVar6 + 4)) &&
                                             (iVar7 != *(int *)(iVar6 + 0xc))) {
                                            if (param_2 == (int *)0x1) {
                                              *(undefined4 *)
                                               (piVar4[0x11] +
                                               (*(int *)(iVar7 * 4 + piVar4[0x10]) +
                                               *(int *)(piVar4[0xf] + iVar7 * 4)) * 4) =
                                                   *(undefined4 *)(iVar6 + 0xc);
                                              iVar8 = *(int *)(iVar6 + 0xc) * 4;
                                              *(int *)(piVar4[0x11] +
                                                      (*(int *)(iVar8 + piVar4[0x10]) +
                                                      *(int *)(piVar4[0xf] + iVar8)) * 4) = iVar7;
                                            }
                                            piVar11 = (int *)(piVar4[0xf] + iVar7 * 4);
                                            *piVar11 = *piVar11 + 1;
                                            piVar11 = (int *)(piVar4[0xf] +
                                                             *(int *)(iVar6 + 0xc) * 4);
                                            *piVar11 = *piVar11 + 1;
                                            local_1c = local_1c + 2;
                                          }
                                          local_24 = local_24 + (uVar10 & 0xfffff) * 4;
                                          local_18 = local_18 - 1;
                                        } while (local_18 != 0);
                                      }
                                    }
                                    param_4 = param_4 + 1;
                                  } while (param_4 < *(uint *)(param_1 + 0xc));
                                }
                                uVar10 = 0;
                                if (param_2 == (int *)0x0) {
                                  iVar7 = 0;
                                  if (piVar4[10] != 0) {
                                    do {
                                      *(int *)(piVar4[0x10] + uVar10 * 4) = iVar7;
                                      iVar7 = iVar7 + *(int *)(piVar4[0xf] + uVar10 * 4);
                                      uVar10 = uVar10 + 1;
                                    } while (uVar10 < (uint)piVar4[10]);
                                  }
                                  iVar7 = FUN_00401370(local_1c << 2);
                                  piVar4[0x11] = iVar7;
                                  if (iVar7 == 0) goto LAB_005a2592;
                                }
                                param_2 = (int *)((int)param_2 + 1);
                              } while (param_2 < 2);
                              param_3 = 0;
                              puVar12 = (undefined4 *)piVar4[0x13];
                              for (uVar10 = piVar4[0x12] & 0x3fffffff; uVar10 != 0;
                                  uVar10 = uVar10 - 1) {
                                *puVar12 = 0;
                                puVar12 = puVar12 + 1;
                              }
                              for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
                                *(undefined1 *)puVar12 = 0;
                                puVar12 = (undefined4 *)((int)puVar12 + 1);
                              }
                              if (*(int *)(param_1 + 0xc) != 0) {
                                do {
                                  iVar7 = *(int *)(*(int *)(param_1 + 0x18) + param_3 * 4);
                                  if ((*(ushort *)(iVar7 + 2) & 0xfff0) != 0) {
                                    param_2 = (int *)0x0;
                                    if (*(int *)(iVar7 + 0xc) != 0) {
                                      do {
                                        FUN_0059bc7c(piVar4,*(undefined4 *)
                                                             (*(int *)(iVar7 + 0x10) +
                                                             (int)param_2 * 4),param_3);
                                        param_2 = (int *)((int)param_2 + 1);
                                      } while (param_2 < *(uint *)(iVar7 + 0xc));
                                    }
                                    param_2 = (int *)0x0;
                                    if (*(int *)(iVar7 + 4) != 0) {
                                      do {
                                        FUN_0059baf9(piVar4,*(undefined4 *)
                                                             (*(int *)(iVar7 + 8) + (int)param_2 * 4
                                                             ),param_3);
                                        param_2 = (int *)((int)param_2 + 1);
                                      } while (param_2 < *(uint *)(iVar7 + 4));
                                    }
                                    iVar6 = FUN_00596ca7();
                                    if ((iVar6 != 0) &&
                                       (param_2 = (int *)0x0, *(int *)(iVar7 + 0xc) != 0)) {
                                      do {
                                        FUN_0059baf9(piVar4,*(undefined4 *)
                                                             (*(int *)(iVar7 + 0x10) +
                                                             (int)param_2 * 4),param_3);
                                        param_2 = (int *)((int)param_2 + 1);
                                      } while (param_2 < *(uint *)(iVar7 + 0xc));
                                    }
                                  }
                                  param_3 = param_3 + 1;
                                } while (param_3 < *(uint *)(param_1 + 0xc));
                              }
                              uVar10 = 0;
                              iVar7 = 0;
                              if (piVar4[0x12] != 0) {
                                do {
                                  *(int *)(piVar4[0x14] + uVar10 * 4) = iVar7;
                                  iVar7 = iVar7 + *(int *)(piVar4[0x13] + uVar10 * 4);
                                  uVar10 = uVar10 + 1;
                                } while (uVar10 < (uint)piVar4[0x12]);
                              }
                              iVar6 = FUN_00401370(iVar7 << 2);
                              piVar4[0x15] = iVar6;
                              if (iVar6 != 0) {
                                iVar7 = FUN_00401370(iVar7 * 0xc);
                                piVar4[0x16] = iVar7;
                                if (iVar7 != 0) {
                                  return 0;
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
LAB_005a2592:
    uVar5 = 0x8007000e;
  }
  return uVar5;
}



// --- FUN_005a259e @ 005a259e (160 bytes) ---

void __thiscall FUN_005a259e(int param_1,int param_2,STRSAFE_LPSTR param_3,size_t param_4)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  STRSAFE_LPSTR pcVar4;
  int iVar5;
  STRSAFE_LPCSTR pszFormat;
  
  piVar1 = (int *)(param_2 + 4);
  if (*(int *)(param_2 + 0x38) != -1) {
    param_2 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(param_2 + 0x38) * 4);
  }
  pcVar3 = (char *)**(undefined4 **)(*(int *)(param_1 + 0x10) + *piVar1 * 4);
  if ((*pcVar3 == '\0') || (pcVar3[1] != '\0')) {
    pszFormat = "%s_";
  }
  else {
    pszFormat = "%s";
  }
  FID_conflict__StringCbPrintfA(param_3,param_4,pszFormat,pcVar3);
  pcVar4 = param_3;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  iVar5 = (int)pcVar4 - (int)(param_3 + 1);
  if (*(int *)(param_2 + 0xc) == -1) {
    FID_conflict__StringCbPrintfA(param_3 + iVar5,param_4 - iVar5,"?");
  }
  else {
    FID_conflict__StringCbPrintfA(param_3 + iVar5,param_4 - iVar5,"%u",*(int *)(param_2 + 0xc));
  }
  param_3[param_4 - 1] = '\0';
  return;
}



// --- FUN_005a263e @ 005a263e (146 bytes) ---

void FUN_005a263e(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  _StringVPrintfWorkerA_16(local_108,0x100,param_4,&stack0x00000014);
  iVar2 = 0;
  local_9 = 0;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 4);
    if (iVar1 == 3) {
      iVar2 = param_2 + 0x10;
    }
    else if (iVar1 == 6) {
      iVar2 = *(int *)(param_2 + 0x14) + 0x10;
    }
    else if (iVar1 == 0xd) {
      iVar2 = param_2 + 0x30;
    }
  }
  FUN_0058385b(*(undefined4 *)(param_1 + 0xc4),iVar2,param_3,&DAT_00c4f13c,local_108);
  *(undefined4 *)(param_1 + 0xd4) = 1;
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005a26d0 @ 005a26d0 (134 bytes) ---

void FUN_005a26d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  _StringVPrintfWorkerA_16(local_108,0x100,param_4,&stack0x00000014);
  iVar2 = 0;
  local_9 = 0;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 4);
    if (iVar1 == 3) {
      iVar2 = param_2 + 0x10;
    }
    else if (iVar1 == 6) {
      iVar2 = *(int *)(param_2 + 0x14) + 0x10;
    }
    else if (iVar1 == 0xd) {
      iVar2 = param_2 + 0x30;
    }
  }
  FUN_0058395f(*(undefined4 *)(param_1 + 0xc4),iVar2,param_3,&DAT_00c4f13c,local_108);
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005a2756 @ 005a2756 (811 bytes) ---

undefined4 __fastcall FUN_005a2756(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  uint local_8;
  
  uVar6 = 0;
  bVar4 = false;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x10) + uVar6 * 4);
      uVar6 = uVar6 + 1;
      *(undefined4 *)(iVar2 + 0x28) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x24) = 0xffffffff;
    } while (uVar6 < *(uint *)(param_1 + 4));
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + uVar6 * 4);
      uVar6 = uVar6 + 1;
      *(undefined4 *)(iVar2 + 0x54) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x48) = 0xffffffff;
    } while (uVar6 < *(uint *)(param_1 + 8));
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x18) + uVar6 * 4);
      if ((*(ushort *)(iVar2 + 2) & 0xfff0) != 0) {
        local_8 = 0;
        if (*(int *)(iVar2 + 4) != 0) {
          do {
            iVar5 = *(int *)(*(int *)(param_1 + 0x14) +
                            *(int *)(*(int *)(iVar2 + 8) + local_8 * 4) * 4);
            if (uVar6 < *(uint *)(iVar5 + 0x54)) {
              *(uint *)(iVar5 + 0x54) = uVar6;
            }
            piVar1 = (int *)(iVar5 + 8);
            iVar3 = *piVar1;
            iVar7 = iVar5;
            while (iVar3 != -1) {
              iVar7 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4);
              if (uVar6 < *(uint *)(iVar7 + 0x28)) {
                *(uint *)(iVar7 + 0x28) = uVar6;
              }
              iVar7 = *(int *)(*(int *)(param_1 + 0x14) + *piVar1 * 4);
              if (uVar6 < *(uint *)(iVar7 + 0x54)) {
                *(uint *)(iVar7 + 0x54) = uVar6;
              }
              piVar1 = (int *)(iVar7 + 8);
              iVar3 = *piVar1;
            }
            while (*(int *)(iVar5 + 0x14) != -1) {
              iVar5 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar5 + 0x14) * 4);
              if (uVar6 < *(uint *)(iVar5 + 0x54)) {
                *(uint *)(iVar5 + 0x54) = uVar6;
              }
            }
            local_8 = local_8 + 1;
          } while (local_8 < *(uint *)(iVar2 + 4));
        }
        local_8 = 0;
        if (*(int *)(iVar2 + 0xc) != 0) {
          do {
            iVar5 = *(int *)(*(int *)(param_1 + 0x14) +
                            *(int *)(*(int *)(iVar2 + 0x10) + local_8 * 4) * 4);
            if (uVar6 < *(uint *)(iVar5 + 0x48)) {
              *(uint *)(iVar5 + 0x48) = uVar6;
            }
            iVar7 = iVar5;
            if (*(int *)(iVar5 + 8) != -1) {
              iVar7 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4);
              if (uVar6 < *(uint *)(iVar7 + 0x24)) {
                *(uint *)(iVar7 + 0x24) = uVar6;
              }
              iVar7 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar5 + 8) * 4);
              if (uVar6 < *(uint *)(iVar7 + 0x54)) {
                *(uint *)(iVar7 + 0x54) = uVar6;
              }
            }
            iVar3 = *(int *)(iVar7 + 8);
            while (iVar3 != -1) {
              iVar3 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4);
              if (uVar6 < *(uint *)(iVar3 + 0x28)) {
                *(uint *)(iVar3 + 0x28) = uVar6;
              }
              iVar7 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar7 + 8) * 4);
              if (uVar6 < *(uint *)(iVar7 + 0x54)) {
                *(uint *)(iVar7 + 0x54) = uVar6;
              }
              iVar3 = *(int *)(iVar7 + 8);
            }
            while (*(int *)(iVar5 + 0x14) != -1) {
              iVar5 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar5 + 0x14) * 4);
              if (uVar6 < *(uint *)(iVar5 + 0x54)) {
                *(uint *)(iVar5 + 0x54) = uVar6;
              }
            }
            local_8 = local_8 + 1;
          } while (local_8 < *(uint *)(iVar2 + 0xc));
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0xc));
  }
  FUN_0059bee4();
  local_8 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + local_8 * 4);
      iVar5 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar2 + 4) * 4);
      if (*(uint *)(iVar5 + 0x28) < *(uint *)(iVar2 + 0x54)) {
        *(uint *)(iVar2 + 0x54) = *(uint *)(iVar5 + 0x28);
      }
      if (*(uint *)(iVar5 + 0x24) < *(uint *)(iVar2 + 0x48)) {
        *(uint *)(iVar2 + 0x48) = *(uint *)(iVar5 + 0x24);
      }
      uVar6 = *(uint *)(iVar5 + 4);
      if ((((uVar6 & 0x10) == 0) && (uVar9 = *(uint *)(iVar2 + 0x54), uVar9 != 0xffffffff)) &&
         (uVar9 <= *(uint *)(iVar2 + 0x48))) {
        iVar2 = *(int *)(iVar2 + 0x60);
        if (((iVar2 == 0) || (*(int *)(iVar2 + 4) != 6)) ||
           ((iVar5 = *(int *)(iVar2 + 0x14), iVar5 == 0 || (*(int *)(iVar5 + 4) != 3)))) {
          pcVar8 = "internal error: argument used without having been initialized (A%u, I%u)";
LAB_005a29c7:
          FUN_005a263e(param_1,0,0,pcVar8,local_8,uVar9);
        }
        else if (*(int *)(iVar2 + 0x28) == 0) {
          FUN_005a263e(param_1,*(undefined4 *)
                                (*(int *)(*(int *)(param_1 + 0x18) + uVar9 * 4) + 0x3c),4000,
                       "variable \'%s\' used without having been completely initialized",
                       *(undefined4 *)(iVar5 + 0x18));
          *(undefined4 *)(iVar2 + 0x28) = 1;
        }
LAB_005a2a58:
        bVar4 = true;
      }
      else {
        if (((uVar6 & 0x20) != 0) && (*(int *)(iVar2 + 0x48) == -1)) {
          pcVar8 = "internal error: output argument was never initialized (A%u)";
          goto LAB_005a2a4d;
        }
        if (((uVar6 & 2) == 0) && (uVar9 = *(uint *)(iVar2 + 0x48), uVar9 != 0xffffffff)) {
          pcVar8 = "internal error: cannot write to argument pool (A%u, I%u)";
          goto LAB_005a29c7;
        }
        if (((uVar6 & 0xd) == 0) && (*(int *)(iVar2 + 0x54) != -1)) {
          pcVar8 = "internal error: cannot read from argument pool (A%u)";
LAB_005a2a4d:
          FUN_005a263e(param_1,0,0,pcVar8,local_8);
          goto LAB_005a2a58;
        }
        if ((((*(int *)(param_1 + 0xd8) != 0) && ((uVar6 & 0x10320) == 0)) &&
            (*(int *)(iVar2 + 0x54) == -1)) &&
           (((uVar6 & 0x10) != 0 ||
            (((*(int *)(iVar2 + 0x48) != -1 && (iVar5 = FUN_00596ca7(), iVar5 == 0)) &&
             ((**(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar2 + 0x48) * 4) & 0xfff00000) !=
              0x20900000)))))) {
          uVar9 = *(uint *)(iVar2 + 0x48);
          if (uVar9 != 0xffffffff) {
            pcVar8 = "internal error: argument was never used (A%u, I%u)";
            goto LAB_005a29c7;
          }
          pcVar8 = "internal error: argument was never used (A%u)";
          goto LAB_005a2a4d;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 8));
    if (bVar4) {
      return 0x80004005;
    }
  }
  return 0;
}



// --- FUN_005a2a81 @ 005a2a81 (1281 bytes) ---

int __fastcall FUN_005a2a81(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  if (((*(uint *)(param_1 + 0xcc) & 0x100) == 0) && ((*(uint *)(param_1 + 0xcc) & 4) == 0)) {
    iVar5 = FUN_0059e48d();
    if (-1 < iVar5) {
      iVar5 = FUN_00401370();
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_005c9e8d();
      }
      *(int *)(param_1 + 0xe0) = iVar5;
      if (iVar5 == 0) {
LAB_005a2f7b:
        iVar5 = -0x7ff8fff2;
      }
      else {
        iVar5 = FUN_0059ca5b(param_1,0x46580201,*(uint *)(param_1 + 0xcc) | 0x100);
        if (((-1 < iVar5) && (iVar5 = FUN_0059857e(), -1 < iVar5)) &&
           (iVar5 = FUN_0059878f(), -1 < iVar5)) {
          uVar6 = 0;
          if (*(int *)(param_1 + 8) != 0) {
            do {
              *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + uVar6 * 4) + 0x30) = 0xffffffff;
              *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + uVar6 * 4) + 0x44) = 0xffffffff;
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(uint *)(param_1 + 8));
          }
          local_10 = -1;
          local_c = 0;
          local_18 = 0;
          if (*(int *)(param_1 + 0xc) != 0) {
            do {
              puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_18 * 4);
              if ((*puVar1 & 0xfff00000) != 0) {
                uVar6 = puVar1[1];
                uVar10 = *puVar1 & 0xfffff;
                local_24 = 0;
                if (uVar6 / uVar10 != 0) {
                  local_14 = 0;
                  do {
                    local_8 = 0;
                    if (uVar10 != 0) {
                      piVar12 = (int *)(puVar1[2] + local_14);
                      local_20 = uVar10;
                      do {
                        if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                                *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                                 *piVar12 * 4) + 4) * 4) + 4) & 2)
                             != 0) && (iVar5 = FUN_0059851b(), iVar5 == 0)) {
                          local_8 = local_8 + 1;
                        }
                        piVar12 = piVar12 + 1;
                        local_20 = local_20 - 1;
                      } while (local_20 != 0);
                      if (local_8 != 0) {
                        if (((local_10 == -1) &&
                            (local_10 = FUN_0059797a(&DAT_00c76c34,0x80251,0xffffffff,4),
                            local_10 == -1)) ||
                           (iVar5 = FUN_00597a33(local_8 & 0xfffff | 0x10000000,local_8,local_8),
                           iVar5 == -1)) goto LAB_005a2f7b;
                        puVar2 = *(uint **)(*(int *)(*(int *)(param_1 + 0xe0) + 0x18) + iVar5 * 4);
                        FUN_00596c4b();
                        local_8 = 0;
                        local_1c = 0;
                        iVar5 = local_14;
                        do {
                          uVar3 = puVar1[2];
                          iVar4 = *(int *)(uVar3 + iVar5);
                          iVar11 = iVar4 * 4;
                          iVar8 = *(int *)(iVar11 + *(int *)(param_1 + 0x14));
                          if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                                   *(int *)(iVar8 + 4) * 4) + 4) & 2) != 0) &&
                              (iVar7 = FUN_0059851b(), iVar7 == 0)) &&
                             ((*(int *)(iVar8 + 0x48) == -1 ||
                              ((**(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar8 + 0x48) * 4) &
                               0xfff00000) != 0x10100000)))) {
                            if (*(int *)(iVar8 + 0x30) == -1) {
                              iVar8 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x84),
                                                   local_c,local_8,0);
                              if (iVar8 == -1) goto LAB_005a2f7b;
                              *(int *)(local_8 * 4 + puVar2[4]) = iVar8;
                              *(int *)(local_8 * 4 + puVar2[2]) = iVar4;
                              uVar9 = FUN_005979d3(local_10,local_c,local_8,0);
                              *(undefined4 *)(iVar5 + puVar1[2]) = uVar9;
                              if (*(int *)(iVar5 + puVar1[2]) == -1) goto LAB_005a2f7b;
                              iVar4 = *(int *)(*(int *)(param_1 + 0x14) +
                                              *(int *)(iVar5 + puVar1[2]) * 4);
                              FUN_005975bb();
                              *(undefined4 *)(iVar4 + 0x60) = 0;
                              *(undefined4 *)(iVar4 + 100) = 0;
                              local_8 = local_8 + 1;
                              *(int *)(iVar4 + 0x44) = iVar8;
                              *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar11) + 0x30) =
                                   *(undefined4 *)(iVar5 + puVar1[2]);
                            }
                            else {
                              *(int *)(uVar3 + iVar5) = *(int *)(iVar8 + 0x30);
                            }
                          }
                          local_1c = local_1c + 1;
                          iVar5 = iVar5 + 4;
                        } while (local_1c < uVar10);
                        local_c = local_c + 1;
                        *puVar2 = -(uint)(local_8 != 0) & (local_8 & 0xfffff | 0x10000000);
                        puVar2[3] = local_8;
                        puVar2[1] = local_8;
                      }
                    }
                    local_24 = local_24 + 1;
                    local_14 = local_14 + uVar10 * 4;
                  } while (local_24 < uVar6 / uVar10);
                }
              }
              local_18 = local_18 + 1;
            } while (local_18 < *(uint *)(param_1 + 0xc));
          }
          local_18 = 0;
          if (*(int *)(param_1 + 8) != 0) {
            do {
              iVar5 = *(int *)(*(int *)(param_1 + 0x14) + local_18 * 4);
              if (((*(int *)(iVar5 + 8) != -1) &&
                  (iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar5 + 8) * 4),
                  (*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4) & 2)
                  != 0)) && (iVar8 = FUN_0059851b(), iVar8 == 0)) {
                if (*(int *)(iVar4 + 0x30) == -1) {
                  if (((local_10 == -1) &&
                      (local_10 = FUN_0059797a(&DAT_00c76c34,0x80251,0xffffffff,4), local_10 == -1))
                     || (iVar8 = FUN_00597a33(0x10000001,1,1), iVar8 == -1)) goto LAB_005a2f7b;
                  iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0xe0) + 0x18) + iVar8 * 4);
                  FUN_00596c4b();
                  **(undefined4 **)(iVar8 + 8) = *(undefined4 *)(iVar5 + 8);
                  uVar9 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x84),local_c,0,0)
                  ;
                  **(undefined4 **)(iVar8 + 0x10) = uVar9;
                  if (**(int **)(iVar8 + 0x10) == -1) goto LAB_005a2f7b;
                  iVar11 = FUN_005979d3(local_10,local_c,0,0);
                  *(int *)(iVar4 + 0x30) = iVar11;
                  if (iVar11 == -1) goto LAB_005a2f7b;
                  iVar11 = *(int *)(*(int *)(param_1 + 0x14) + iVar11 * 4);
                  FUN_005975bb();
                  uVar9 = **(undefined4 **)(iVar8 + 0x10);
                  *(undefined4 *)(iVar11 + 0x60) = 0;
                  *(undefined4 *)(iVar11 + 100) = 0;
                  local_c = local_c + 1;
                  *(undefined4 *)(iVar11 + 0x44) = uVar9;
                }
                *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar4 + 0x30);
              }
              local_18 = local_18 + 1;
            } while (local_18 < *(uint *)(param_1 + 8));
          }
          iVar5 = FUN_0059d020();
          if ((iVar5 == 0) || (-1 < iVar5)) {
            iVar5 = FUN_005984bc();
            if ((iVar5 == 0) || (-1 < iVar5)) {
              FUN_0059bfaf();
              iVar5 = FUN_0059d020();
              if ((iVar5 == 0) || (-1 < iVar5)) {
                iVar5 = FUN_005984bc();
                if ((iVar5 == 0) || (-1 < iVar5)) {
                  iVar5 = FUN_0059e361();
                  if ((iVar5 == 0) || (-1 < iVar5)) {
                    iVar5 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar5 = 1;
  }
  return iVar5;
}



// --- FUN_005a2f82 @ 005a2f82 (91 bytes) ---

undefined4 __fastcall FUN_005a2f82(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0xe0) != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x14) + uVar3 * 4);
        if (*(int *)(iVar1 + 0x44) != -1) {
          *(undefined4 *)
           (*(int *)(*(int *)(*(int *)(param_1 + 0xe0) + 0x14) + *(int *)(iVar1 + 0x44) * 4) + 0xc)
               = *(undefined4 *)(iVar1 + 0xc);
          *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 0xe0) + 0x14) + *(int *)(iVar1 + 0x44) * 4)
                   + 0x44) = uVar3;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 8));
    }
    uVar2 = FUN_0059cba4();
    return uVar2;
  }
  return 1;
}



// --- FUN_005a2fdd @ 005a2fdd (451 bytes) ---

undefined4 __fastcall FUN_005a2fdd(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *local_14;
  uint local_c;
  uint local_8;
  
  uVar8 = 0;
  FUN_0059bfaf();
  puVar5 = (undefined4 *)FUN_00401370(*(int *)(param_1 + 8) << 2);
  if (puVar5 != (undefined4 *)0x0) {
    uVar6 = 0;
    local_c = 0;
    bVar4 = false;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar7 = *(int *)(*(int *)(param_1 + 0x14) + uVar6 * 4);
        *(uint *)(iVar7 + 0x30) = uVar6;
        uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4) + 4);
        if (((uVar2 & 0x100) != 0) && ((uVar2 & 0xc00) == 0)) {
          puVar5[uVar8] = uVar6;
          uVar8 = uVar8 + 1;
        }
        uVar6 = uVar6 + 1;
        local_c = uVar8;
      } while (uVar6 < *(uint *)(param_1 + 8));
    }
    FUN_005981af(FUN_00597d92,puVar5,local_c,param_1);
    local_8 = 1;
    if (1 < local_c) {
      do {
        piVar1 = puVar5 + local_8;
        iVar7 = FUN_00597d92(*(undefined4 *)
                              (*(int *)(*(int *)(param_1 + 0x14) + puVar5[local_8 - 1] * 4) + 0x30),
                             *piVar1,param_1);
        if (iVar7 == 0) {
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar1 * 4) + 4) =
               *(undefined4 *)(param_1 + 0x74);
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar1 * 4) + 0x30) =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + puVar5[local_8 - 1] * 4) + 0x30);
          bVar4 = true;
        }
        local_8 = local_8 + 1;
      } while (local_8 < local_c);
      if (bVar4) {
        FUN_0059c55a();
      }
    }
    uVar8 = 0;
    uVar6 = 0;
    local_c = 0;
    bVar4 = false;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar7 = *(int *)(*(int *)(param_1 + 0x14) + uVar8 * 4);
        *(uint *)(iVar7 + 0x30) = uVar8;
        iVar7 = *(int *)(iVar7 + 4);
        if ((*(int *)(param_1 + 0x74) != iVar7) &&
           (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + iVar7 * 4) + 4) & 0x40) != 0 ||
            (*(int *)(param_1 + 0xdc) != 0)))) {
          puVar5[uVar6] = uVar8;
          uVar6 = uVar6 + 1;
        }
        uVar8 = uVar8 + 1;
        local_c = uVar6;
      } while (uVar8 < *(uint *)(param_1 + 8));
    }
    FUN_005981af(FUN_00597de1,puVar5,local_c,param_1);
    local_14 = puVar5;
    if (local_c != 0) {
      local_14 = (undefined4 *)*puVar5;
    }
    local_8 = 1;
    if (1 < local_c) {
      do {
        puVar3 = (undefined4 *)puVar5[local_8];
        iVar7 = FUN_00597de1(local_14,puVar3,param_1);
        if (iVar7 == 0) {
          FUN_0059e79e(local_14,puVar3);
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + puVar5[local_8] * 4) + 4) =
               *(undefined4 *)(param_1 + 0x74);
          bVar4 = true;
          puVar3 = local_14;
        }
        local_14 = puVar3;
        local_8 = local_8 + 1;
      } while (local_8 < local_c);
      if (bVar4) {
        FUN_0059c55a();
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar5);
  }
  return 0x8007000e;
}



// --- FUN_005a31a9 @ 005a31a9 (1240 bytes) ---

undefined4 __fastcall FUN_005a31a9(int param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint local_38;
  uint local_34;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  bVar3 = false;
  FUN_0059c541();
  local_34 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + local_34 * 4);
      uVar6 = *puVar2 & 0xf0000000;
      if ((0xfffffff < uVar6) && (uVar6 < 0x40000001)) {
        local_14 = *puVar2 & 0xfffff;
        uVar6 = puVar2[1] / local_14;
        iVar4 = FUN_00596d04();
        local_1c = local_14;
        local_c = 1;
        if (1 < local_14) {
          iVar5 = local_14 * 4;
          local_10 = 4;
          local_24 = iVar5;
          do {
            local_24 = local_24 + 4;
            iVar7 = *(int *)(param_1 + 0x14);
            if (((*(ushort *)
                   (*(int *)(*(int *)(param_1 + 0x10) +
                            *(int *)(*(int *)(iVar7 + *(int *)(puVar2[4] + local_10) * 4) + 4) * 4)
                   + 4) & 0x1020) == 0) && (local_8 = 0, local_20 = iVar5, local_10 != 0)) {
              do {
                iVar9 = *(int *)(puVar2[4] + local_8 * 4);
                if ((iVar9 == -1) ||
                   ((*(ushort *)
                      (*(int *)(*(int *)(param_1 + 0x10) +
                               *(int *)(*(int *)(iVar7 + iVar9 * 4) + 4) * 4) + 4) & 0x1020) != 0))
                goto LAB_005a353d;
                if (uVar6 == 1) {
                  iVar9 = *(int *)(puVar2[2] + local_10);
                  if (iVar9 == -1) {
                    iVar9 = -1;
                  }
                  else {
                    iVar9 = *(int *)(*(int *)(iVar7 + iVar9 * 4) + 0x30);
                  }
                  iVar10 = *(int *)(puVar2[2] + local_8 * 4);
                  if (iVar10 == -1) {
                    iVar10 = -1;
                  }
                  else {
                    iVar10 = *(int *)(*(int *)(iVar7 + iVar10 * 4) + 0x30);
                  }
                  if (iVar9 != iVar10) goto LAB_005a32e1;
LAB_005a3555:
                  FUN_0059e79e(*(undefined4 *)(puVar2[4] + local_8 * 4),
                               *(int *)(puVar2[4] + local_10));
                  local_1c = local_1c - 1;
                  *(undefined4 *)(local_10 + puVar2[4]) = 0xffffffff;
                  break;
                }
LAB_005a32e1:
                if (uVar6 == 2) {
                  uVar11 = puVar2[2];
                  if (*(int *)(uVar11 + local_10) == -1) {
                    iVar9 = -1;
                  }
                  else {
                    iVar9 = *(int *)(*(int *)(iVar7 + *(int *)(uVar11 + local_10) * 4) + 0x30);
                  }
                  iVar10 = *(int *)(uVar11 + local_8 * 4);
                  if (iVar10 == -1) {
                    iVar8 = -1;
                  }
                  else {
                    iVar8 = *(int *)(*(int *)(iVar7 + iVar10 * 4) + 0x30);
                  }
                  if (iVar9 == iVar8) {
                    if (*(int *)(uVar11 + local_24) == -1) {
                      iVar9 = -1;
                    }
                    else {
                      iVar9 = *(int *)(*(int *)(iVar7 + *(int *)(uVar11 + local_24) * 4) + 0x30);
                    }
                    if (*(int *)(uVar11 + local_20) == -1) {
                      iVar8 = -1;
                    }
                    else {
                      iVar8 = *(int *)(*(int *)(iVar7 + *(int *)(uVar11 + local_20) * 4) + 0x30);
                    }
                    if (iVar9 == iVar8) goto LAB_005a3555;
                  }
                  if (iVar4 != 0) {
                    if (*(int *)(uVar11 + local_10) == -1) {
                      iVar9 = -1;
                    }
                    else {
                      iVar9 = *(int *)(*(int *)(iVar7 + *(int *)(uVar11 + local_10) * 4) + 0x30);
                    }
                    if (*(int *)(uVar11 + local_20) == -1) {
                      iVar8 = -1;
                    }
                    else {
                      iVar8 = *(int *)(*(int *)(iVar7 + *(int *)(uVar11 + local_20) * 4) + 0x30);
                    }
                    if (iVar9 == iVar8) {
                      if (*(int *)(uVar11 + local_24) == -1) {
                        iVar9 = -1;
                      }
                      else {
                        iVar9 = *(int *)(*(int *)(iVar7 + *(int *)(uVar11 + local_24) * 4) + 0x30);
                      }
                      if (iVar10 == -1) {
                        iVar10 = -1;
                      }
                      else {
                        iVar10 = *(int *)(*(int *)(iVar7 + iVar10 * 4) + 0x30);
                      }
                      if (iVar9 == iVar10) goto LAB_005a3555;
                      goto LAB_005a33b4;
                    }
                  }
                }
                else {
LAB_005a33b4:
                  if (uVar6 == 3) {
                    uVar11 = puVar2[2];
                    if (*(int *)(uVar11 + local_10) == -1) {
                      iVar9 = -1;
                    }
                    else {
                      iVar9 = *(int *)(*(int *)(iVar7 + *(int *)(uVar11 + local_10) * 4) + 0x30);
                    }
                    iVar10 = *(int *)(uVar11 + local_8 * 4);
                    if (iVar10 == -1) {
                      iVar10 = -1;
                    }
                    else {
                      iVar10 = *(int *)(*(int *)(iVar7 + iVar10 * 4) + 0x30);
                    }
                    if (iVar9 == iVar10) {
                      if (*(int *)(uVar11 + local_24) == -1) {
                        iVar9 = -1;
                      }
                      else {
                        iVar9 = *(int *)(*(int *)(iVar7 + *(int *)(uVar11 + local_24) * 4) + 0x30);
                      }
                      if (*(int *)(uVar11 + local_20) == -1) {
                        iVar10 = -1;
                      }
                      else {
                        iVar10 = *(int *)(*(int *)(iVar7 + *(int *)(uVar11 + local_20) * 4) + 0x30);
                      }
                      if (iVar9 == iVar10) {
                        iVar9 = *(int *)(uVar11 + (local_c + local_14 * 2) * 4);
                        if (iVar9 == -1) {
                          local_38 = -1;
                        }
                        else {
                          local_38 = *(int *)(*(int *)(iVar7 + iVar9 * 4) + 0x30);
                        }
                        iVar9 = *(int *)(uVar11 + (local_14 * 2 + local_8) * 4);
                        if (iVar9 == -1) {
                          iVar9 = -1;
                        }
                        else {
                          iVar9 = *(int *)(*(int *)(iVar7 + iVar9 * 4) + 0x30);
                        }
                        if (local_38 == iVar9) goto LAB_005a3555;
                        goto LAB_005a345f;
                      }
                    }
                  }
                  else {
LAB_005a345f:
                    if (uVar6 == 4) {
                      uVar11 = puVar2[2];
                      if (*(int *)(uVar11 + local_10) == -1) {
                        iVar9 = -1;
                      }
                      else {
                        iVar9 = *(int *)(*(int *)(iVar7 + *(int *)(uVar11 + local_10) * 4) + 0x30);
                      }
                      iVar10 = *(int *)(uVar11 + local_8 * 4);
                      if (iVar10 == -1) {
                        iVar10 = -1;
                      }
                      else {
                        iVar10 = *(int *)(*(int *)(iVar7 + iVar10 * 4) + 0x30);
                      }
                      if (iVar9 == iVar10) {
                        if (*(int *)(uVar11 + local_24) == -1) {
                          iVar9 = -1;
                        }
                        else {
                          iVar9 = *(int *)(*(int *)(iVar7 + *(int *)(uVar11 + local_24) * 4) + 0x30)
                          ;
                        }
                        if (*(int *)(uVar11 + local_20) == -1) {
                          iVar10 = -1;
                        }
                        else {
                          iVar10 = *(int *)(*(int *)(iVar7 + *(int *)(uVar11 + local_20) * 4) + 0x30
                                           );
                        }
                        if (iVar9 == iVar10) {
                          iVar9 = *(int *)(uVar11 + (local_c + local_14 * 2) * 4);
                          if (iVar9 == -1) {
                            local_38 = -1;
                          }
                          else {
                            local_38 = *(int *)(*(int *)(iVar7 + iVar9 * 4) + 0x30);
                          }
                          iVar9 = *(int *)(uVar11 + (local_14 * 2 + local_8) * 4);
                          if (iVar9 == -1) {
                            iVar9 = -1;
                          }
                          else {
                            iVar9 = *(int *)(*(int *)(iVar7 + iVar9 * 4) + 0x30);
                          }
                          if (local_38 == iVar9) {
                            iVar9 = *(int *)(uVar11 + (local_c + local_14 * 3) * 4);
                            if (iVar9 == -1) {
                              local_38 = -1;
                            }
                            else {
                              local_38 = *(int *)(*(int *)(iVar7 + iVar9 * 4) + 0x30);
                            }
                            iVar9 = *(int *)(uVar11 + (local_14 * 3 + local_8) * 4);
                            if (iVar9 == -1) {
                              iVar9 = -1;
                            }
                            else {
                              iVar9 = *(int *)(*(int *)(iVar7 + iVar9 * 4) + 0x30);
                            }
                            if (local_38 == iVar9) goto LAB_005a3555;
                          }
                        }
                      }
                    }
                  }
                }
LAB_005a353d:
                local_8 = local_8 + 1;
                local_20 = local_20 + 4;
              } while (local_8 < local_c);
            }
            local_c = local_c + 1;
            local_10 = local_10 + 4;
          } while (local_c < local_14);
          if (local_1c < local_14) {
            local_c = 0;
            if (local_14 != 0) {
              iVar4 = 0;
              do {
                iVar9 = local_c * 4;
                iVar7 = *(int *)(puVar2[4] + iVar9);
                if (iVar7 != -1) {
                  *(int *)(puVar2[4] + iVar4) = iVar7;
                  iVar7 = iVar4;
                  for (uVar11 = uVar6; uVar11 != 0; uVar11 = uVar11 - 1) {
                    puVar1 = (undefined4 *)(puVar2[2] + iVar9);
                    iVar9 = iVar9 + iVar5;
                    *(undefined4 *)(puVar2[2] + iVar7) = *puVar1;
                    iVar7 = iVar7 + iVar5;
                  }
                  iVar4 = iVar4 + 4;
                }
                local_c = local_c + 1;
              } while (local_c < local_14);
            }
            if (1 < uVar6) {
              iVar7 = uVar6 - 1;
              iVar4 = iVar5;
              local_24 = local_1c * 4;
              do {
                if (local_1c != 0) {
                  local_38 = local_1c;
                  iVar9 = iVar4;
                  iVar10 = local_24;
                  do {
                    *(undefined4 *)(puVar2[2] + iVar10) = *(undefined4 *)(puVar2[2] + iVar9);
                    iVar9 = iVar9 + 4;
                    iVar10 = iVar10 + 4;
                    local_38 = local_38 - 1;
                  } while (local_38 != 0);
                }
                iVar4 = iVar4 + iVar5;
                local_24 = local_24 + local_1c * 4;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
            }
            *puVar2 = *puVar2 ^ (*puVar2 ^ local_1c) & 0xfffff;
            puVar2[1] = local_1c * uVar6;
            puVar2[3] = local_1c;
            bVar3 = true;
          }
        }
      }
      local_34 = local_34 + 1;
    } while (local_34 < *(uint *)(param_1 + 0xc));
    if (bVar3) {
      FUN_0059c55a();
      return 0;
    }
  }
  return 1;
}



// --- FUN_005a3681 @ 005a3681 (638 bytes) ---

void __thiscall FUN_005a3681(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  bool bVar7;
  bool bVar8;
  uint *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint local_24;
  uint *local_14;
  uint local_10;
  uint local_8;
  
  local_8 = 0;
  puVar9 = (uint *)FUN_00401370(*(int *)(param_1 + 0xc) << 2);
  if (puVar9 != (uint *)0x0) {
    local_10 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        puVar3 = *(uint **)(*(int *)(param_1 + 0x18) + local_10 * 4);
        uVar13 = *puVar3 & 0xfff00000;
        if ((((uVar13 != 0) &&
             ((((param_2 == 0 || (puVar3[9] == 0)) && (uVar13 != 0x10f00000)) &&
              ((uVar13 != 0x20700000 && (uVar13 != 0x11100000)))))) && (uVar13 != 0x11200000)) &&
           (((uVar13 != 0x11300000 && (uVar13 != 0x11400000)) &&
            ((uVar13 != 0x20800000 && ((uVar13 != 0x20900000 && (uVar13 != 0x11500000)))))))) {
          uVar13 = puVar3[3];
          local_14 = (uint *)0x0;
          if (uVar13 != 0) {
            piVar10 = (int *)puVar3[4];
            do {
              if ((*(ushort *)
                    (*(int *)(*(int *)(param_1 + 0x10) +
                             *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar10 * 4) + 4) * 4) +
                    4) & 0x1020) != 0) break;
              local_14 = (uint *)((int)local_14 + 1);
              piVar10 = piVar10 + 1;
            } while (local_14 < uVar13);
          }
          if (uVar13 <= local_14) {
            puVar9[local_8] = local_10;
            local_8 = local_8 + 1;
          }
        }
        local_10 = local_10 + 1;
      } while (local_10 < *(uint *)(param_1 + 0xc));
    }
    bVar8 = false;
    while( true ) {
      uVar13 = local_8;
      bVar7 = false;
      FUN_0059c541();
      FUN_005981af(FUN_0059c7d9,puVar9,local_8,param_1);
      if (local_8 == 0) break;
      local_10 = 1;
      local_24 = local_8;
      local_14 = puVar9;
      do {
        uVar4 = *local_14;
        uVar12 = local_10;
        if (uVar4 != 0xffffffff) {
          for (; uVar12 < local_8; uVar12 = uVar12 + 1) {
            uVar5 = puVar9[uVar12];
            if (uVar5 != 0xffffffff) {
              if ((uVar5 <= uVar4) || (iVar11 = FUN_0059c63a(uVar5,param_1), iVar11 != 0)) break;
              iVar11 = *(int *)(*(int *)(param_1 + 0x18) + uVar4 * 4);
              puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x18) + uVar5 * 4);
              param_2 = 0;
              if (*(int *)(iVar11 + 0xc) != 0) {
                do {
                  iVar1 = param_2 * 4;
                  iVar2 = param_2 * 4;
                  param_2 = param_2 + 1;
                  *(undefined4 *)
                   (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar6[4] + iVar1) * 4) + 0x30) =
                       *(undefined4 *)(*(int *)(iVar11 + 0x10) + iVar2);
                } while (param_2 < *(uint *)(iVar11 + 0xc));
              }
              puVar9[uVar12] = 0xffffffff;
              *puVar6 = 0;
              puVar6[1] = 0;
              puVar6[3] = 0;
              bVar8 = true;
              bVar7 = true;
            }
          }
        }
        local_14 = local_14 + 1;
        local_10 = local_10 + 1;
        local_24 = local_24 - 1;
      } while (local_24 != 0);
      if (!bVar7) break;
      local_8 = 0;
      local_24 = 0;
      if (uVar13 != 0) {
        do {
          uVar4 = puVar9[local_24];
          if (uVar4 != 0xffffffff) {
            iVar11 = *(int *)(*(int *)(param_1 + 0x18) + uVar4 * 4);
            uVar12 = *(uint *)(iVar11 + 4);
            param_2 = 0;
            if (uVar12 != 0) {
              piVar10 = *(int **)(iVar11 + 8);
              do {
                if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar10 * 4) + 0x30) != *piVar10)
                break;
                param_2 = param_2 + 1;
                piVar10 = piVar10 + 1;
              } while (param_2 < uVar12);
            }
            if (param_2 != uVar12) {
              puVar9[local_8] = uVar4;
              local_8 = local_8 + 1;
            }
          }
          local_24 = local_24 + 1;
        } while (local_24 < uVar13);
      }
      FUN_0059c55a();
    }
    if (bVar8) {
      FUN_005a2fdd();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar9);
}



// --- FUN_005a3908 @ 005a3908 (6156 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_005a3908(int param_1)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  double *pdVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  uint *puVar15;
  double *pdVar16;
  double *pdVar17;
  uint *puVar18;
  uint *puVar19;
  int iVar20;
  double *pdVar21;
  bool bVar22;
  int local_74 [4];
  int *local_64 [4];
  undefined1 local_54 [4];
  uint *local_50;
  int local_4c;
  int *local_48;
  double *local_44;
  uint *local_40;
  int local_3c;
  double *local_38;
  double *local_34;
  double *local_30;
  uint *local_2c;
  double *local_28;
  double *local_24;
  double *local_20;
  int local_1c;
  double *local_18;
  double *local_14;
  double *local_10;
  double *local_c;
  int local_8;
  
  local_3c = -1;
  local_1c = -1;
  local_14 = (double *)0x0;
  local_10 = (double *)0x0;
  local_24 = (double *)0x0;
  FUN_0059bfaf();
  uVar7 = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + uVar7 * 4) + 0x40) = 0xffffffff;
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 8));
  }
  local_28 = (double *)0x0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar19 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_28 * 4);
      uVar7 = *puVar19 & 0xfff00000;
      local_2c = puVar19;
      if ((((uVar7 != 0) &&
           ((pdVar21 = (double *)puVar19[3], pdVar21 == (double *)0x0 ||
            ((**(byte **)(*(int *)(param_1 + 0x14) + *(int *)puVar19[4] * 4) & 0x40) == 0)))) &&
          ((uVar7 == 0x20400000 || (uVar7 == 0x20500000)))) &&
         (local_18 = (double *)0x0, pdVar21 != (double *)0x0)) {
        do {
          local_c = (double *)0x0;
          local_64[0] = (int *)(puVar19[2] + (int)local_18 * 4);
          local_64[1] = (int *)(puVar19[2] + (int)((int)pdVar21 + (int)local_18) * 4);
          do {
            iVar8 = *(int *)(param_1 + 0x14);
            local_74[0] = *(int *)(iVar8 + *local_64[0] * 4);
            iVar20 = 1 - (int)local_c;
            local_74[1] = *(undefined4 *)(iVar8 + *local_64[1] * 4);
            if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                    *(int *)(local_74[(int)local_c] + 4) * 4) + 4) & 2) != 0) &&
               (*(int *)(local_74[(int)local_c] + 8) == -1)) {
              local_44 = *(double **)
                          (*(int *)(param_1 + 0x18) + *(int *)(local_74[(int)local_c] + 0x48) * 4);
              if (((*(uint *)local_44 ^ *puVar19) & 0xfff00000) == 0) {
                pdVar21 = *(double **)((int)local_44 + 0xc);
                pdVar17 = (double *)0x0;
                local_38 = pdVar21;
                if (pdVar21 != (double *)0x0) {
                  piVar9 = *(int **)(local_44 + 2);
                  do {
                    if (*piVar9 == *local_64[(int)local_c]) break;
                    pdVar17 = (double *)((int)pdVar17 + 1);
                    piVar9 = piVar9 + 1;
                  } while (pdVar17 < pdVar21);
                }
                local_30 = (double *)0x0;
                local_64[2] = (int *)(*(uint *)(local_44 + 1) + (int)pdVar17 * 4);
                local_38 = (double *)0xffffffff;
                iVar3 = *local_64[2];
                local_64[3] = (int *)(*(uint *)(local_44 + 1) + ((int)pdVar21 + (int)pdVar17) * 4);
                iVar4 = *local_64[3];
                local_74[3] = *(undefined4 *)(iVar8 + iVar4 * 4);
                local_74[2] = *(undefined4 *)(iVar8 + iVar3 * 4);
                local_40 = (uint *)local_74[(int)local_c];
                if ((((uint *)local_74[(int)local_c])[0x17] == 1) && (iVar3 != iVar4)) {
                  FUN_00599170(*local_64[iVar20],&local_38,local_54);
                  local_44 = local_38;
                  iVar8 = FUN_00599170(*local_64[(int)local_c],&local_44,local_54);
                  local_30 = (double *)(uint)(-1 < iVar8);
                }
                local_20 = (double *)0x2;
                local_20 = (double *)0x2;
                do {
                  puVar19 = local_2c;
                  local_34 = (double *)(5 - (int)local_20);
                  local_44 = (double *)
                             (*(uint *)(*(int *)(*(int *)(param_1 + 0x10) +
                                                *(int *)(local_74[(int)local_20] + 4) * 4) + 4) &
                             0x100);
                  if ((((local_44 != (double *)0x0) && (*(int *)(local_74[(int)local_20] + 8) == -1)
                       ) && ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                                *(int *)(local_74[iVar20] + 4) * 4) + 5) & 1) != 0))
                     && (*(int *)(local_74[iVar20] + 8) == -1)) {
                    dVar1 = 0.0;
                    if ((*local_2c & 0xfff00000) == 0x20400000) {
                      dVar1 = *(double *)(local_74[(int)local_20] + 0x20) +
                              *(double *)(local_74[iVar20] + 0x20);
                    }
                    else if ((*local_2c & 0xfff00000) == 0x20500000) {
                      dVar1 = *(double *)(local_74[(int)local_20] + 0x20) *
                              *(double *)(local_74[iVar20] + 0x20);
                    }
                    *local_64[(int)local_c] = *local_64[(int)local_34];
                    iVar8 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,dVar1);
                    *local_64[iVar20] = iVar8;
LAB_005a3c6c:
                    *(undefined4 *)
                     (*(int *)(*(int *)(param_1 + 0x14) +
                              *(int *)(puVar19[4] + (int)local_18 * 4) * 4) + 0x40) = 0xffffffff;
                    local_8 = 1;
                    break;
                  }
                  if (((local_40[0x17] == 1) &&
                      ((*(uint *)(local_74[iVar20] + 0x48) == 0xffffffff ||
                       (*(uint *)(local_74[iVar20] + 0x48) < local_40[0x12])))) &&
                     (*(int *)(local_74[iVar20] + 8) == -1)) {
                    if (((local_44 == (double *)0x0) ||
                        (*(int *)(local_74[(int)local_20] + 8) != -1)) ||
                       ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                           *(int *)(local_74[iVar20] + 4) * 4) + 5) & 1) != 0)) {
                      local_48 = local_64[(int)local_20];
                      iVar8 = *local_64[(int)local_20];
                      if (*local_64[(int)local_34] == iVar8) goto LAB_005a3bbf;
                      if (local_30 == (double *)0x0) {
                        local_44 = local_38;
                        iVar8 = FUN_00599170(iVar8,&local_44,local_54);
                        if (iVar8 < 0) goto LAB_005a3bae;
                      }
                      else {
LAB_005a3bae:
                        if (*local_64[iVar20] != *local_48) goto LAB_005a3bbf;
                      }
                      piVar9 = local_64[(int)local_34];
                    }
                    else {
                      piVar9 = local_64[(int)local_20];
                    }
                    iVar8 = *local_64[iVar20];
                    *local_64[iVar20] = *piVar9;
                    *piVar9 = iVar8;
                    puVar19 = (uint *)local_74[(int)local_c];
                    puVar19[0x18] = 0;
                    puVar19[0x19] = 0;
                    *puVar19 = *puVar19 & 0xfffffff0;
                    puVar19[0x10] = 0xffffffff;
                    puVar19 = local_2c;
                    goto LAB_005a3c6c;
                  }
LAB_005a3bbf:
                  local_20 = (double *)((int)local_20 + 1);
                  puVar19 = local_2c;
                } while (local_20 < &DAT_00000004);
              }
            }
            local_c = (double *)((int)local_c + 1);
          } while (local_c < (byte *)0x2);
          pdVar21 = (double *)puVar19[3];
          local_18 = (double *)((int)local_18 + 1);
        } while (local_18 < pdVar21);
      }
      local_28 = (double *)((int)local_28 + 1);
    } while (local_28 < *(uint *)(param_1 + 0xc));
    if (local_8 != 0) {
      local_8 = 0;
      local_24 = (double *)&DAT_00000001;
      FUN_0059bfaf();
    }
  }
  local_28 = (double *)0x0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      local_20 = *(double **)(*(int *)(param_1 + 0x18) + (int)local_28 * 4);
      uVar7 = *(uint *)local_20 & 0xfff00000;
      if (((uVar7 != 0) &&
          ((*(uint *)((int)local_20 + 0xc) == 0 ||
           ((**(byte **)(*(int *)(param_1 + 0x14) + **(int **)(local_20 + 2) * 4) & 0x40) == 0))))
         && (((uVar7 == 0x30000000 || (uVar7 == 0x11000000)) &&
             (local_2c = (uint *)0x0, *(uint *)((int)local_20 + 0xc) != 0)))) {
        do {
          local_44 = (double *)(*(uint *)(local_20 + 1) + (int)local_2c * 4);
          local_18 = *(double **)local_44;
          iVar8 = *(int *)(*(int *)(param_1 + 0x14) + (int)local_18 * 4);
          iVar20 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4);
          while (((*(byte *)(iVar20 + 4) & 2) != 0 && (*(int *)(iVar8 + 8) == -1))) {
            uVar7 = *(uint *)((int)local_20 + 0xc);
            if (uVar7 < *(uint *)((int)local_20 + 4)) {
              piVar9 = (int *)(*(uint *)(local_20 + 1) + uVar7 * 4);
              do {
                if (local_18 == (double *)*piVar9) break;
                uVar7 = uVar7 + 1;
                piVar9 = piVar9 + 1;
                local_48 = piVar9;
              } while (uVar7 < *(uint *)((int)local_20 + 4));
              if (uVar7 < *(uint *)((int)local_20 + 4)) break;
            }
            puVar19 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar8 + 0x48) * 4);
            uVar7 = puVar19[3];
            uVar10 = 0;
            if (uVar7 != 0) {
              puVar14 = (undefined4 *)puVar19[4];
              do {
                if ((double *)*puVar14 == local_18) break;
                uVar10 = uVar10 + 1;
                puVar14 = puVar14 + 1;
              } while (uVar10 < uVar7);
            }
            if ((*puVar19 & 0xfff00000) == 0x20400000) {
              pdVar17 = *(double **)(puVar19[2] + uVar10 * 4);
              if (pdVar17 != *(double **)(puVar19[2] + (uVar7 + uVar10) * 4)) break;
            }
            else {
              if ((*puVar19 & 0xfff00000) != 0x20500000) break;
              pdVar21 = *(double **)(puVar19[2] + uVar10 * 4);
              local_38 = *(double **)(puVar19[2] + (uVar7 + uVar10) * 4);
              iVar8 = *(int *)(*(int *)(param_1 + 0x14) + (int)pdVar21 * 4);
              if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4) + 5) & 1
                    ) == 0) || (pdVar17 = local_38, *(double *)(iVar8 + 0x20) <= _DAT_00c45c28)) &&
                 ((iVar8 = *(int *)(*(int *)(param_1 + 0x14) + (int)local_38 * 4),
                  (*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4) + 5) & 1)
                  == 0 || (pdVar17 = pdVar21, *(double *)(iVar8 + 0x20) <= _DAT_00c45c28)))) break;
            }
            local_18 = pdVar17;
            iVar8 = *(int *)(*(int *)(param_1 + 0x14) + (int)local_18 * 4);
            iVar20 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4);
          }
          if (*(double **)local_44 != local_18) {
            *(double **)local_44 = local_18;
            local_8 = 1;
          }
          local_2c = (uint *)((int)local_2c + 1);
        } while (local_2c < *(uint **)((int)local_20 + 0xc));
      }
      local_28 = (double *)((int)local_28 + 1);
    } while (local_28 < *(double **)(param_1 + 0xc));
  }
  if (local_8 != 0) {
    local_8 = 0;
    local_24 = (double *)&DAT_00000001;
    FUN_0059bfaf();
  }
  local_2c = (uint *)0x0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar19 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_2c * 4);
      if ((((*puVar19 & 0xfff00000) != 0) &&
          (((puVar19[3] == 0 ||
            ((**(byte **)(*(int *)(param_1 + 0x14) + *(int *)puVar19[4] * 4) & 0x40) == 0)) &&
           ((*puVar19 & 0xfff00000) == 0x30000000)))) && (local_40 = (uint *)0x0, puVar19[3] != 0))
      {
        do {
          local_48 = *(int **)(puVar19[2] + (int)local_40 * 4);
          iVar8 = *(int *)(*(int *)(param_1 + 0x14) + (int)local_48 * 4);
          if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4) + 4) & 2) !=
               0) && (*(int *)(iVar8 + 8) == -1)) {
            puVar15 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar8 + 0x48) * 4);
            pdVar21 = (double *)puVar15[3];
            local_20 = (double *)0x0;
            if (pdVar21 != (double *)0x0) {
              local_38 = (double *)puVar15[4];
              do {
                if (*(int **)local_38 == local_48) break;
                local_20 = (double *)((int)local_20 + 1);
                local_38 = (double *)((int)local_38 + 4);
              } while (local_20 < pdVar21);
            }
            local_48 = (int *)(*puVar15 & 0xfff00000);
            if (local_48 == (int *)0x10100000) {
              local_28 = (double *)&DAT_00000001;
            }
            else {
              if (local_48 != (int *)0x20500000) goto LAB_005a4212;
              local_28 = (double *)0x2;
            }
            local_30 = (double *)0x0;
            if (local_28 != (double *)0x0) {
              local_4c = (int)pdVar21 * 4;
              local_50 = (uint *)((int)pdVar21 * -4);
              local_38 = (double *)(puVar15[2] + (int)local_20 * 4);
              local_34 = (double *)(puVar15[2] + ((int)pdVar21 + (int)local_20) * 4);
              do {
                local_c = *(double **)local_38;
                local_20 = *(double **)(*(int *)(param_1 + 0x14) + (int)local_c * 4);
                if ((local_48 != (int *)0x20500000) ||
                   (((local_44 = *(double **)(*(int *)(param_1 + 0x14) + *(uint *)local_34 * 4),
                     (*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(uint *)((int)local_44 + 4) * 4
                                        ) + 5) & 1) != 0 && (*(uint *)(local_44 + 1) == 0xffffffff))
                    && (local_44[4] < _DAT_00c45c28)))) {
                  if (local_c ==
                      (double *)*(byte **)(puVar19[2] + (int)((int)local_40 + puVar19[3] * 2) * 4))
                  {
                    local_18 = *(double **)(puVar19[2] + (int)(puVar19[3] + (int)local_40) * 4);
                    local_44 = *(double **)(*(int *)(param_1 + 0x14) + (int)local_18 * 4);
                    if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                             *(uint *)((int)local_44 + 4) * 4) + 5) & 1) == 0) ||
                        (*(uint *)(local_44 + 1) != 0xffffffff)) ||
                       ((NAN(local_44[4]) || NAN(_DAT_00c45c28)) == (local_44[4] == _DAT_00c45c28)))
                    goto LAB_005a4063;
                    *(double **)(puVar19[2] + (int)local_40 * 4) = local_c;
                    *(double **)(puVar19[2] + (int)(puVar19[3] + (int)local_40) * 4) = local_c;
                    *(double **)(puVar19[2] + (int)((int)local_40 + puVar19[3] * 2) * 4) = local_18;
                  }
                  else {
LAB_005a4063:
                    if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                             *(uint *)((int)local_20 + 4) * 4) + 4) & 2) == 0) ||
                        (*(uint *)(local_20 + 1) != 0xffffffff)) ||
                       (puVar15 = *(uint **)(*(int *)(param_1 + 0x18) + *(uint *)(local_20 + 9) * 4)
                       , (*puVar15 & 0xfff00000) != 0x30000000)) goto LAB_005a4167;
                    local_18 = (double *)0x0;
                    if (puVar15[3] != 0) {
                      pdVar17 = (double *)puVar15[4];
                      do {
                        if ((double *)*(byte **)pdVar17 == local_c) break;
                        local_18 = (double *)((int)local_18 + 1);
                        pdVar17 = (double *)((int)pdVar17 + 4);
                        local_44 = pdVar17;
                      } while (local_18 < (double *)puVar15[3]);
                    }
                    local_20 = *(double **)
                                (*(int *)(param_1 + 0x14) +
                                *(int *)(puVar15[2] + (int)((int)local_18 + puVar15[3]) * 4) * 4);
                    local_c = *(double **)
                               (*(int *)(param_1 + 0x14) +
                               *(int *)(puVar15[2] + (int)((int)local_18 + puVar15[3] * 2) * 4) * 4)
                    ;
                    if (((ulonglong)*local_20 & 8) == 0) {
                      if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                               *(uint *)((int)local_20 + 4) * 4) + 5) & 1) == 0) ||
                          (*(uint *)(local_20 + 1) != 0xffffffff)) || (local_20[4] <= _DAT_00c45c28)
                         ) goto LAB_005a4167;
                      local_20 = (double *)&DAT_00000001;
                    }
                    else {
                      local_20 = (double *)0x0;
                    }
                    if ((*(byte *)local_c & 8) == 0) {
                      if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                               *(int *)((int)local_c + 4) * 4) + 5) & 1) == 0) ||
                          (*(int *)((int)local_c + 8) != -1)) ||
                         (*(double *)((int)local_c + 0x20) <= _DAT_00c45c28)) goto LAB_005a4167;
                      local_38 = (double *)&DAT_00000001;
                    }
                    else {
                      local_38 = (double *)0x0;
                    }
                    uVar7 = puVar19[2];
                    local_30 = *(double **)(uVar7 + (int)((int)local_40 + puVar19[3]) * 4);
                    local_34 = *(double **)(uVar7 + (int)((int)local_40 + puVar19[3] * 2) * 4);
                    *(undefined4 *)(uVar7 + (int)local_40 * 4) =
                         *(undefined4 *)(puVar15[2] + (int)local_18 * 4);
                    pdVar21 = local_34;
                    if (local_20 == (double *)0x0) {
                      pdVar21 = local_30;
                    }
                    *(double **)(puVar19[2] + (int)(puVar19[3] + (int)local_40) * 4) = pdVar21;
                    pdVar21 = local_34;
                    if (local_38 == (double *)0x0) {
                      pdVar21 = local_30;
                    }
                    *(double **)(puVar19[2] + (int)((int)local_40 + puVar19[3] * 2) * 4) = pdVar21;
                  }
                  local_8 = 1;
                  break;
                }
LAB_005a4167:
                local_38 = (double *)((int)local_38 + local_4c);
                local_30 = (double *)((int)local_30 + 1);
                local_34 = (double *)((int)local_34 + (int)pdVar21 * -4);
              } while (local_30 < local_28);
            }
          }
LAB_005a4212:
          local_40 = (uint *)((int)local_40 + 1);
        } while (local_40 < (uint *)puVar19[3]);
      }
      local_2c = (uint *)((int)local_2c + 1);
    } while (local_2c < *(uint **)(param_1 + 0xc));
  }
  if (local_8 != 0) {
    local_8 = 0;
    local_24 = (double *)&DAT_00000001;
    FUN_0059bfaf();
  }
  local_c = (double *)0x0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar19 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_c * 4);
      if ((((*puVar19 & 0xfff00000) != 0) &&
          ((puVar19[3] == 0 ||
           ((**(byte **)(*(int *)(param_1 + 0x14) + *(int *)puVar19[4] * 4) & 0x40) == 0)))) &&
         ((*puVar19 & 0xfff00000) == 0x10500000)) {
        local_30 = (double *)0xffffffff;
        local_44 = (double *)0xffffffff;
        local_18 = (double *)0x0;
        if (puVar19[1] != 0) {
          do {
            uVar7 = *(uint *)(puVar19[2] + (int)local_18 * 4);
            iVar8 = *(int *)(*(int *)(param_1 + 0x14) + uVar7 * 4);
            if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4) + 4) & 2)
                  != 0) && (*(int *)(iVar8 + 8) == -1)) &&
               (local_28 = *(double **)(*(int *)(param_1 + 0x18) + *(int *)(iVar8 + 0x48) * 4),
               ((ulonglong)*local_28 & 0xfff00000) == 0x20500000)) {
              local_20 = (double *)0x0;
              if (*(double **)((int)local_28 + 0xc) != (double *)0x0) {
                local_38 = *(double **)(local_28 + 2);
                do {
                  if (*(uint *)local_38 == uVar7) break;
                  local_20 = (double *)((int)local_20 + 1);
                  local_38 = (double *)((int)local_38 + 4);
                } while (local_20 < *(double **)((int)local_28 + 0xc));
              }
              local_2c = (uint *)0x0;
              local_34 = (double *)&DAT_00000001;
              do {
                local_50 = *(uint **)(*(uint *)(local_28 + 1) +
                                     (int)(*(uint *)((int)local_28 + 0xc) * (int)local_2c +
                                          (int)local_20) * 4);
                puVar15 = *(uint **)(*(int *)(param_1 + 0x14) + (int)local_50 * 4);
                if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + puVar15[1] * 4) + 4) & 2) != 0)
                    && (puVar15[2] == 0xffffffff)) &&
                   (local_40 = *(uint **)(*(int *)(param_1 + 0x18) + puVar15[0x12] * 4),
                   (*local_40 & 0xfff00000) == 0x10600000)) {
                  if (puVar15[0x17] == 1) {
                    uVar7 = *puVar15;
                    uVar11 = **(uint **)(*(int *)(param_1 + 0x14) +
                                        *(int *)(puVar19[4] + (int)local_18 * 4) * 4) | uVar7;
                    uVar12 = uVar11 & 0xe000000;
                    uVar10 = 0x8000000;
                    if ((((uVar11 & 0x8000000) != 0) ||
                        (uVar10 = 0x4000000, (uVar11 & 0x4000000) != 0)) ||
                       (uVar10 = 0x2000000, (uVar11 & 0x2000000) != 0)) {
                      uVar12 = uVar10;
                    }
                    if ((uVar7 & 0xe000000) != uVar12) {
                      *puVar15 = uVar7 & 0xf1ffffff | uVar12;
                      local_8 = 1;
                    }
                  }
                  if ((((*(byte *)(param_1 + 0x6c) & 0x40) != 0) && (puVar19[3] == 1)) &&
                     ((*(byte *)(*(int *)(*(int *)(param_1 + 0x14) +
                                         *(int *)(puVar19[4] + (int)local_18 * 4) * 4) + 3) & 2) !=
                      0)) {
                    uVar7 = 0;
                    if (local_40[3] != 0) {
                      local_38 = (double *)local_40[4];
                      do {
                        if (*(uint **)local_38 == local_50) break;
                        local_38 = (double *)((int)local_38 + 4);
                        uVar7 = uVar7 + 1;
                      } while (uVar7 < local_40[3]);
                    }
                    local_30 = *(double **)(local_40[2] + uVar7 * 4);
                    local_44 = *(double **)
                                (*(uint *)(local_28 + 1) +
                                (int)(*(uint *)((int)local_28 + 0xc) * (int)local_34 + (int)local_20
                                     ) * 4);
                  }
                }
                local_2c = (uint *)((int)local_2c + 1);
                local_34 = (double *)((int)local_34 + -1);
              } while (local_2c < (uint *)0x2);
            }
            local_18 = (double *)((int)local_18 + 1);
          } while (local_18 < (double *)puVar19[1]);
          if (local_30 != (double *)0xffffffff) {
            iVar8 = FUN_00597a33(0x50100004,0xffffffff,0xffffffff);
            if ((iVar8 == -1) ||
               (iVar20 = FUN_00597a33(0x10000001,0xffffffff,0xffffffff), iVar20 == -1)) {
              return 0x8007000e;
            }
            iVar8 = *(int *)(*(int *)(param_1 + 0x18) + iVar8 * 4);
            local_38 = *(double **)(*(int *)(param_1 + 0x18) + iVar20 * 4);
            FUN_00596c4b();
            FUN_00596c4b();
            local_18 = (double *)0x0;
            piVar9 = (int *)(iVar8 + 8);
            *(double **)(*piVar9 + 4) = local_30;
            *(double **)*piVar9 = local_30;
            *(double **)(*piVar9 + 0xc) = local_44;
            *(double **)(*piVar9 + 8) = local_44;
            do {
              uVar13 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0,0,0);
              *(undefined4 *)((int)local_18 + *(int *)(iVar8 + 0x10)) = uVar13;
              if (*(int *)((int)local_18 + *(int *)(iVar8 + 0x10)) == -1) {
                return 0x8007000e;
              }
              *(undefined4 *)
               (*(int *)(*(int *)(param_1 + 0x14) +
                        *(int *)((int)local_18 + *(int *)(iVar8 + 0x10)) * 4) + 0x14) =
                   *(undefined4 *)
                    (*(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar19[4] * 4) + 0x14);
              pdVar21 = (double *)((int)local_18 + 4);
              *(undefined4 *)
               (*(int *)(*(int *)(param_1 + 0x14) +
                        *(int *)((int)local_18 + *(int *)(iVar8 + 0x10)) * 4) + 0x18) =
                   *(undefined4 *)
                    (*(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar19[4] * 4) + 0x18);
              puVar15 = *(uint **)(*(int *)(param_1 + 0x14) +
                                  *(int *)((int)local_18 + *(int *)(iVar8 + 0x10)) * 4);
              *puVar15 = *puVar15 |
                         **(uint **)(*(int *)(param_1 + 0x14) + *(int *)puVar19[4] * 4) & 0xe000000;
              local_18 = pdVar21;
            } while (pdVar21 < (double *)0x10);
            **(undefined4 **)(local_38 + 1) = *(undefined4 *)(*(int *)(iVar8 + 0x10) + 8);
            **(undefined4 **)(local_38 + 2) = *(undefined4 *)puVar19[4];
            FUN_005845ef();
            *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
            pdVar21 = *(double **)(param_1 + 0xc);
            while (pdVar21 = (double *)((int)pdVar21 + -1), local_c < pdVar21) {
              puVar14 = (undefined4 *)(*(int *)(param_1 + 0x18) + (int)pdVar21 * 4);
              *puVar14 = puVar14[-1];
            }
            *(int *)(*(int *)(param_1 + 0x18) + (int)local_c * 4) = iVar8;
            *(double **)(*(int *)(param_1 + 0x18) + 4 + (int)local_c * 4) = local_38;
            FUN_0059bfaf();
            local_8 = 1;
          }
        }
      }
      local_c = (double *)((int)local_c + 1);
    } while (local_c < *(double **)(param_1 + 0xc));
  }
  if (local_8 != 0) {
    local_8 = 0;
    local_24 = (double *)&DAT_00000001;
    FUN_0059bfaf();
  }
  local_18 = (double *)0x0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      local_40 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_18 * 4);
      if (((*local_40 & 0xfff00000) != 0) &&
         ((((local_40[3] == 0 ||
            ((**(byte **)(*(int *)(param_1 + 0x14) + *(int *)local_40[4] * 4) & 0x40) == 0)) &&
           ((*local_40 & 0xfff00000) == 0x10400000)) && (local_28 = (double *)0x0, local_40[1] != 0)
          ))) {
        do {
          local_50 = (uint *)(local_40[2] + (int)local_28 * 4);
          iVar8 = *(int *)(*(int *)(param_1 + 0x14) + *local_50 * 4);
          if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4) + 4) & 2) !=
                0) && (*(int *)(iVar8 + 8) == -1)) &&
             (puVar19 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar8 + 0x48) * 4),
             (*puVar19 & 0xfff00000) == 0x20400000)) {
            local_44 = (double *)puVar19[3];
            local_20 = (double *)0x0;
            if (local_44 != (double *)0x0) {
              local_38 = (double *)puVar19[4];
              do {
                if (*(uint *)local_38 == *local_50) break;
                local_20 = (double *)((int)local_20 + 1);
                local_38 = (double *)((int)local_38 + 4);
              } while (local_20 < local_44);
            }
            local_2c = (uint *)0x0;
            piVar9 = (int *)(puVar19[2] + (int)local_20 * 4);
            do {
              pbVar5 = *(byte **)(*(int *)(param_1 + 0x14) + *piVar9 * 4);
              if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(pbVar5 + 4) * 4) + 5) &
                    1) != 0) && ((*pbVar5 & 2) != 0)) && (*(int *)(pbVar5 + 8) == -1)) {
                local_8 = 1;
                *local_50 = *(uint *)(puVar19[2] +
                                     (int)((1 - (int)local_2c) * (int)local_44 + (int)local_20) * 4)
                ;
                break;
              }
              local_2c = (uint *)((int)local_2c + 1);
              piVar9 = piVar9 + (int)local_44;
            } while (local_2c < (uint *)0x2);
          }
          local_28 = (double *)((int)local_28 + 1);
        } while (local_28 < (double *)local_40[1]);
      }
      local_18 = (double *)((int)local_18 + 1);
    } while (local_18 < *(double **)(param_1 + 0xc));
  }
  if ((local_8 == 0) && (local_24 == (double *)0x0)) {
    local_2c = *(uint **)(param_1 + 0xc);
    local_24 = (double *)0x0;
    if (local_2c != (uint *)0x0) {
      do {
        local_2c = (uint *)((int)local_2c + -1);
        puVar19 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_2c * 4);
        pdVar21 = (double *)puVar19[3];
        local_34 = pdVar21;
        if ((pdVar21 == (double *)0x0) ||
           ((**(byte **)(*(int *)(param_1 + 0x14) + *(int *)puVar19[4] * 4) & 0x40) == 0)) {
          if (((*puVar19 & 0xfff00000) == 0x20400000) || ((*puVar19 & 0xfff00000) == 0x20500000)) {
            if (local_24 < pdVar21) {
              local_24 = pdVar21;
              if (pdVar21 < (double *)0x11) {
                local_24 = (double *)0x10;
              }
                    /* WARNING: Subroutine does not return */
              FUN_004013b0();
            }
            local_18 = (double *)0x0;
            if (pdVar21 != (double *)0x0) {
              local_28 = local_14;
              local_38 = local_10;
              do {
                *(uint *)local_28 = 0xffffffff;
                *local_38 = 1.0;
                iVar8 = FUN_00599170(*(undefined4 *)(puVar19[4] + (int)local_18 * 4),local_28,
                                     local_38);
                if ((iVar8 < 0) || (*(uint *)local_28 == *(uint *)(puVar19[4] + (int)local_18 * 4)))
                break;
                local_18 = (double *)((int)local_18 + 1);
                local_38 = local_38 + 1;
                local_28 = (double *)((int)local_28 + 4);
              } while (local_18 < pdVar21);
            }
            if (local_18 == pdVar21) {
              pdVar17 = (double *)0x0;
              local_40 = (uint *)&DAT_00000001;
              local_44 = (double *)&DAT_00000001;
              if (pdVar21 == (double *)0x0) {
LAB_005a48b8:
                if ((NAN(_DAT_00c45c68) || NAN(*local_10)) == (_DAT_00c45c68 == *local_10)) {
                  if ((NAN(DAT_00c45c20) || NAN(*local_10)) == (DAT_00c45c20 == *local_10)) {
                    if ((NAN(_DAT_00c45c28) || NAN(*local_10)) == (_DAT_00c45c28 == *local_10)) {
                      if ((NAN(_DAT_00c45680) || NAN(*local_10)) == (_DAT_00c45680 == *local_10))
                      goto LAB_005a4a80;
                      uVar7 = (uint)pdVar21 & 0xfffff | 0x10100000;
                      if (*puVar19 != uVar7) {
                        *puVar19 = uVar7;
                        puVar19[1] = (uint)pdVar21;
                        local_8 = 1;
                      }
                      local_28 = (double *)0x0;
                      if (pdVar21 != (double *)0x0) {
                        do {
                          puVar15 = (uint *)(puVar19[2] + (int)local_28 * 4);
                          uVar7 = *(uint *)((int)local_14 + (int)local_28 * 4);
                          if (*puVar15 != uVar7) {
                            *puVar15 = uVar7;
                            local_8 = 1;
                          }
                          local_28 = (double *)((int)local_28 + 1);
                        } while (local_28 < pdVar21);
                      }
                      goto LAB_005a4b96;
                    }
                    *puVar19 = (uint)pdVar21 & 0xfffff | 0x10000000;
                    puVar19[1] = (uint)pdVar21;
                    if ((local_1c == -1) &&
                       (local_1c = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,0),
                       local_1c == -1)) goto LAB_005a513a;
                    pdVar17 = (double *)0x0;
                    if (pdVar21 != (double *)0x0) {
                      do {
                        *(int *)(puVar19[2] + (int)pdVar17 * 4) = local_1c;
                        pdVar17 = (double *)((int)pdVar17 + 1);
                      } while (pdVar17 < pdVar21);
                    }
                  }
                  else {
                    local_28 = (double *)0x0;
                    *puVar19 = (uint)pdVar21 & 0xfffff | 0x10000000;
                    puVar19[1] = (uint)pdVar21;
                    if (pdVar21 != (double *)0x0) {
                      do {
                        pdVar17 = (double *)((int)local_28 + 1);
                        *(uint *)((int)local_28 * 4 + puVar19[2]) =
                             *(uint *)((int)local_14 + (int)local_28 * 4);
                        local_28 = pdVar17;
                      } while (pdVar17 < pdVar21);
                    }
                  }
                  local_8 = 1;
                }
                else {
                  uVar7 = (uint)pdVar21 & 0xfffff | 0x20400000;
                  if (*puVar19 != uVar7) {
                    *puVar19 = uVar7;
                    local_20 = (double *)((int)pdVar21 * 2);
                    local_8 = 1;
                    if ((double *)puVar19[1] < local_20) {
                      puVar14 = (undefined4 *)FUN_00597092();
                      puVar19[2] = (uint)puVar14;
                      if (puVar14 == (undefined4 *)0x0) goto LAB_005a513a;
                      puVar19[1] = (uint)local_20;
                      for (pdVar17 = local_20; pdVar21 = local_34, pdVar17 != (double *)0x0;
                          pdVar17 = (double *)((int)pdVar17 + -1)) {
                        *puVar14 = 0xffffffff;
                        puVar14 = puVar14 + 1;
                      }
                    }
                  }
                  local_28 = (double *)0x0;
                  if (pdVar21 != (double *)0x0) {
                    local_38 = (double *)((int)pdVar21 << 2);
                    do {
                      puVar18 = (uint *)((int)local_14 + (int)local_28 * 4);
                      puVar15 = (uint *)(puVar19[2] + (int)local_28 * 4);
                      uVar7 = *puVar18;
                      if (*puVar15 != uVar7) {
                        *puVar15 = uVar7;
                        local_8 = 1;
                      }
                      uVar7 = *puVar18;
                      if (*(uint *)(puVar19[2] + (int)local_38) != uVar7) {
                        *(uint *)(puVar19[2] + (int)local_38) = uVar7;
                        local_8 = 1;
                      }
                      local_28 = (double *)((int)local_28 + 1);
                      local_38 = (double *)((int)local_38 + 4);
                    } while (local_28 < pdVar21);
                  }
                }
              }
              else {
                do {
                  if ((pdVar17 != (double *)0x0) &&
                     ((NAN(local_10[(int)pdVar17]) || NAN(local_10[(int)((int)pdVar17 + -1)])) ==
                      (local_10[(int)pdVar17] == local_10[(int)((int)pdVar17 + -1)]))) {
                    local_44 = (double *)0x0;
                  }
                  if ((local_10[(int)pdVar17] < _DAT_00c45680 !=
                       (NAN(local_10[(int)pdVar17]) || NAN(_DAT_00c45680))) ||
                     (DAT_00c45c20 < local_10[(int)pdVar17])) {
                    local_40 = (uint *)0x0;
                  }
                  pdVar17 = (double *)((int)pdVar17 + 1);
                } while (pdVar17 < pdVar21);
                if (local_44 != (double *)0x0) goto LAB_005a48b8;
LAB_005a4a80:
                if (((*(byte *)(param_1 + 0x6e) & 0x10) == 0) || (local_40 != (uint *)0x0)) {
                  uVar7 = (uint)pdVar21 & 0xfffff | 0x20500000;
                  if (*puVar19 != uVar7) {
                    *puVar19 = uVar7;
                    local_20 = (double *)((int)pdVar21 * 2);
                    local_8 = 1;
                    if ((double *)puVar19[1] < local_20) {
                      puVar14 = (undefined4 *)FUN_00597092();
                      puVar19[2] = (uint)puVar14;
                      if (puVar14 == (undefined4 *)0x0) goto LAB_005a513a;
                      puVar19[1] = (uint)local_20;
                      for (pdVar17 = local_20; pdVar21 = local_34, pdVar17 != (double *)0x0;
                          pdVar17 = (double *)((int)pdVar17 + -1)) {
                        *puVar14 = 0xffffffff;
                        puVar14 = puVar14 + 1;
                      }
                    }
                  }
                  local_18 = (double *)0x0;
                  if (pdVar21 != (double *)0x0) {
                    local_28 = (double *)((int)pdVar21 << 2);
                    do {
                      puVar15 = (uint *)(puVar19[2] + (int)local_18 * 4);
                      uVar7 = *(uint *)((int)local_14 + (int)local_18 * 4);
                      if (*puVar15 != uVar7) {
                        *puVar15 = uVar7;
                        local_8 = 1;
                      }
                      if (*(int *)((int)local_28 + puVar19[2]) == -1) {
                        iVar8 = 0;
                      }
                      else {
                        iVar8 = *(int *)(*(int *)(param_1 + 0x14) +
                                        *(int *)((int)local_28 + puVar19[2]) * 4);
                      }
                      if ((((iVar8 == 0) ||
                           ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4)
                                      + 5) & 1) == 0)) || (*(int *)(iVar8 + 8) != -1)) ||
                         ((NAN(*(double *)(iVar8 + 0x20)) || NAN(local_10[(int)local_18])) ==
                          (*(double *)(iVar8 + 0x20) == local_10[(int)local_18]))) {
                        uVar13 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,
                                              local_10[(int)local_18]);
                        *(undefined4 *)((int)local_28 + puVar19[2]) = uVar13;
                        if (*(int *)((int)local_28 + puVar19[2]) == -1) goto LAB_005a513a;
                        local_8 = 1;
                      }
                      local_18 = (double *)((int)local_18 + 1);
                      local_28 = (double *)((int)local_28 + 4);
                    } while (local_18 < pdVar21);
                  }
                }
              }
            }
          }
LAB_005a4b96:
          if ((*puVar19 & 0xfff00000) == 0x20500000) {
            local_c = (double *)puVar19[3];
            pdVar21 = (double *)0x0;
            local_28 = (double *)0x0;
            local_38 = (double *)0x0;
            if (local_c != (double *)0x0) {
              while( true ) {
                local_18 = (double *)0xffffffff;
                local_20 = (double *)0xffffffff;
                local_34 = (double *)0xffffffff;
                local_30 = (double *)0xffffffff;
                puVar15 = (uint *)((int)local_14 + (int)pdVar21 * 4);
                *puVar15 = 0xffffffff;
                iVar8 = FUN_005993fa(*(undefined4 *)(puVar19[4] + (int)pdVar21 * 4),puVar15,
                                     &local_18,&local_20,&local_34,&local_30);
                if (iVar8 < 0) break;
                if ((local_18 != (double *)0xffffffff) && (local_20 != (double *)0xffffffff)) {
                  if (*(double *)(*(int *)(*(int *)(param_1 + 0x14) + (int)local_18 * 4) + 0x20) <
                      *(double *)(*(int *)(*(int *)(param_1 + 0x14) + (int)local_20 * 4) + 0x20)) {
                    local_18 = (double *)0xffffffff;
                  }
                  else {
                    local_20 = (double *)0xffffffff;
                  }
                }
                if (local_30 == (double *)0xffffffff) {
LAB_005a4c6d:
                  if ((local_34 == (double *)0xffffffff) && (local_18 != (double *)0xffffffff)) {
                    iVar8 = *(int *)(*(int *)(param_1 + 0x14) + (int)local_18 * 4);
                    pdVar17 = (double *)&DAT_00000001;
                    goto LAB_005a4cdf;
                  }
                  if (((local_30 != (double *)0xffffffff) || (local_34 != (double *)0xffffffff)) ||
                     (local_20 == (double *)0xffffffff)) goto LAB_005a4cac;
                  local_10[(int)pdVar21] =
                       *(double *)(*(int *)(*(int *)(param_1 + 0x14) + (int)local_20 * 4) + 0x20);
                  pdVar16 = (double *)0x20300000;
                  pdVar17 = (double *)0x0;
                }
                else {
                  if (local_34 != (double *)0xffffffff) {
                    dVar1 = *(double *)
                             (*(int *)(*(int *)(param_1 + 0x14) + (int)local_30 * 4) + 0x20);
                    dVar2 = *(double *)
                             (*(int *)(*(int *)(param_1 + 0x14) + (int)local_34 * 4) + 0x20);
                    if (dVar1 < dVar2 == (dVar1 == dVar2)) {
                      local_30 = (double *)0xffffffff;
                    }
                    else {
                      local_34 = (double *)0xffffffff;
                    }
                  }
                  if (local_30 == (double *)0xffffffff) goto LAB_005a4c6d;
LAB_005a4cac:
                  if ((local_18 != (double *)0xffffffff) || (local_20 != (double *)0xffffffff))
                  break;
                  if (local_34 == (double *)0xffffffff) {
                    if (local_30 == (double *)0xffffffff) break;
                    iVar8 = *(int *)(*(int *)(param_1 + 0x14) + (int)local_30 * 4);
                    pdVar17 = (double *)0x0;
LAB_005a4cdf:
                    local_10[(int)pdVar21] = *(double *)(iVar8 + 0x20);
                    pdVar16 = (double *)0x20200000;
                  }
                  else {
                    local_10[(int)pdVar21] =
                         *(double *)(*(int *)(*(int *)(param_1 + 0x14) + (int)local_34 * 4) + 0x20);
                    pdVar16 = (double *)0x20300000;
                    pdVar17 = (double *)&DAT_00000001;
                  }
                }
                pdVar6 = pdVar17;
                if (((pdVar21 != (double *)0x0) &&
                    ((pdVar16 != local_28 ||
                     (pdVar6 = local_38, pdVar16 = local_28, pdVar17 != local_38)))) ||
                   (local_28 = pdVar16, local_38 = pdVar6, pdVar21 = (double *)((int)pdVar21 + 1),
                   local_c <= pdVar21)) break;
              }
            }
            if (pdVar21 == local_c) {
              if ((*(byte *)(param_1 + 0x6c) & 0x80) == 0) {
                *puVar19 = ((uint)local_28 ^ (uint)local_c) & 0xfffff ^ (uint)local_28;
                local_20 = (double *)0x0;
                if (local_c != (double *)0x0) {
                  uVar7 = puVar19[2];
                  iVar8 = (~-(uint)(local_38 != (double *)0x0) & (uint)local_c) << 2;
                  local_38 = (double *)((-(uint)(local_38 != (double *)0x0) & (uint)local_c) << 2);
                  do {
                    *(uint *)((int)local_38 + uVar7) = *(uint *)((int)local_14 + (int)local_20 * 4);
                    uVar13 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,
                                          local_10[(int)local_20]);
                    *(undefined4 *)(iVar8 + puVar19[2]) = uVar13;
                    uVar7 = puVar19[2];
                    if (*(int *)(iVar8 + uVar7) == -1) goto LAB_005a513a;
                    local_20 = (double *)((int)local_20 + 1);
                    local_38 = (double *)((int)local_38 + 4);
                    iVar8 = iVar8 + 4;
                  } while (local_20 < local_c);
                }
              }
              else {
                uVar7 = (uint)local_c & 0xfffff;
                local_44 = (double *)FUN_00597a33(uVar7 | 0x10100000,local_c,local_c);
                local_50 = (uint *)FUN_00597a33(uVar7 | 0x20400000,(int)local_c * 2,local_c);
                iVar8 = FUN_00597a33(uVar7 | 0x30000000,(int)local_c * 3,local_c);
                if (((local_44 == (double *)0xffffffff) || (local_50 == (uint *)0xffffffff)) ||
                   (iVar8 == -1)) goto LAB_005a513a;
                iVar20 = *(int *)(param_1 + 0x18);
                local_20 = *(double **)(iVar20 + (int)local_44 * 4);
                local_18 = *(double **)(iVar20 + (int)local_50 * 4);
                local_8 = *(int *)(iVar20 + iVar8 * 4);
                FUN_00596c4b();
                FUN_00596c4b();
                FUN_00596c4b();
                bVar22 = local_38 == (double *)0x0;
                local_38 = (double *)0x0;
                if (bVar22) {
                  if (local_c != (double *)0x0) {
                    do {
                      pdVar21 = local_38;
                      iVar8 = (int)local_38 * 4;
                      uVar13 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,
                                            local_10[(int)local_38]);
                      *(undefined4 *)(iVar8 + *(uint *)(local_20 + 1)) = uVar13;
                      *(uint *)(iVar8 + *(uint *)(local_18 + 1)) =
                           *(uint *)((int)local_14 + (int)pdVar21 * 4);
                      if (*(int *)(iVar8 + *(uint *)(local_20 + 1)) == -1) goto LAB_005a513a;
                      local_38 = (double *)((int)local_38 + 1);
                    } while (local_38 < local_c);
                  }
                }
                else if (local_c != (double *)0x0) {
                  do {
                    iVar8 = (int)local_38 * 4;
                    *(uint *)(iVar8 + *(uint *)(local_20 + 1)) =
                         *(uint *)((int)local_14 + (int)local_38 * 4);
                    uVar13 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,
                                          local_10[(int)local_38]);
                    *(undefined4 *)(iVar8 + *(uint *)(local_18 + 1)) = uVar13;
                    if (*(int *)(iVar8 + *(uint *)(local_18 + 1)) == -1) goto LAB_005a513a;
                    local_38 = (double *)((int)local_38 + 1);
                  } while (local_38 < local_c);
                }
                if (((local_3c == -1) &&
                    (local_3c = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,0x3ff0000000000000)
                    , local_3c == -1)) ||
                   ((local_1c == -1 &&
                    (local_1c = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,0), local_1c == -1)
                    ))) goto LAB_005a513a;
                if (local_28 == (double *)0x20300000) {
                  if (local_c != (double *)0x0) {
                    local_44 = local_c;
                    local_38 = (double *)((int)local_c << 2);
                    local_34 = (double *)((int)local_c << 3);
                    do {
                      *(int *)((int)local_38 + *(int *)(local_8 + 8)) = local_3c;
                      pdVar21 = (double *)((int)local_34 + 4);
                      local_44 = (double *)((int)local_44 + -1);
                      *(int *)((int)local_34 + *(int *)(local_8 + 8)) = local_1c;
                      local_38 = (double *)((int)local_38 + 4);
                      local_34 = pdVar21;
                    } while (local_44 != (double *)0x0);
                    local_44 = (double *)0x0;
                  }
                }
                else if (local_c != (double *)0x0) {
                  local_44 = local_c;
                  local_38 = (double *)((int)local_c << 2);
                  local_34 = (double *)((int)local_c << 3);
                  do {
                    *(int *)((int)local_38 + *(int *)(local_8 + 8)) = local_1c;
                    pdVar21 = (double *)((int)local_34 + 4);
                    local_44 = (double *)((int)local_44 + -1);
                    *(int *)((int)local_34 + *(int *)(local_8 + 8)) = local_3c;
                    local_38 = (double *)((int)local_38 + 4);
                    local_34 = pdVar21;
                  } while (local_44 != (double *)0x0);
                }
                local_38 = (double *)0x0;
                if (local_c != (double *)0x0) {
                  local_34 = (double *)((int)local_c << 2);
                  do {
                    iVar8 = (int)local_38 * 4;
                    uVar13 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0,0,0);
                    *(undefined4 *)(iVar8 + *(uint *)(local_20 + 2)) = uVar13;
                    uVar13 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0,0,0);
                    *(undefined4 *)(iVar8 + *(uint *)(local_18 + 2)) = uVar13;
                    *(undefined4 *)(iVar8 + *(int *)(local_8 + 0x10)) =
                         *(undefined4 *)(iVar8 + puVar19[4]);
                    if ((*(int *)(iVar8 + *(uint *)(local_20 + 2)) == -1) ||
                       (*(int *)(iVar8 + *(uint *)(local_18 + 2)) == -1)) goto LAB_005a513a;
                    local_38 = (double *)((int)local_38 + 1);
                    pdVar21 = (double *)((int)local_34 + 4);
                    *(int *)((int)local_34 + *(uint *)(local_18 + 1)) =
                         *(int *)(iVar8 + *(uint *)(local_20 + 2));
                    *(undefined4 *)(iVar8 + *(int *)(local_8 + 8)) =
                         *(undefined4 *)(iVar8 + *(uint *)(local_18 + 2));
                    local_34 = pdVar21;
                  } while (local_38 < local_c);
                }
                puVar15 = (uint *)(*(int *)(param_1 + 0xc) + -3);
                while (local_2c < puVar15) {
                  puVar15 = (uint *)((int)puVar15 + -1);
                  *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc + (int)puVar15 * 4) =
                       *(undefined4 *)(*(int *)(param_1 + 0x18) + (int)puVar15 * 4);
                  local_50 = puVar15;
                }
                *(double **)(*(int *)(param_1 + 0x18) + 4 + (int)local_2c * 4) = local_20;
                *(double **)(*(int *)(param_1 + 0x18) + 8 + (int)local_2c * 4) = local_18;
                *(int *)(*(int *)(param_1 + 0x18) + 0xc + (int)local_2c * 4) = local_8;
                *puVar19 = 0;
              }
              local_8 = 1;
            }
          }
        }
      } while (local_2c != (uint *)0x0);
      if (local_8 != 0) goto LAB_005a513a;
    }
    iVar8 = FUN_0059d020();
    if ((-1 < iVar8) && (iVar8 = FUN_005984bc(), -1 < iVar8)) {
      FUN_0059e361();
    }
  }
LAB_005a513a:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0();
}



// --- FUN_005a515a @ 005a515a (772 bytes) ---

undefined4 __fastcall FUN_005a515a(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int *local_10;
  uint local_c;
  uint local_8;
  
  bVar6 = false;
  bVar5 = false;
  bVar4 = false;
  local_c = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar8 = *(int *)(*(int *)(param_1 + 0x14) + local_c * 4);
      if ((*(int *)(param_1 + 0x74) != *(int *)(iVar8 + 4)) &&
         (piVar10 = (int *)(iVar8 + 8), *piVar10 != -1)) {
        if (!bVar4) {
          FUN_0059bfaf();
          bVar4 = true;
        }
        iVar7 = *piVar10;
        iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar7 * 4) + 0x48);
        if ((iVar1 != -1) &&
           (puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + iVar1 * 4),
           (*puVar2 & 0xfff00000) == 0x10000000)) {
          local_8 = 0;
          if (puVar2[3] != 0) {
            piVar10 = (int *)puVar2[4];
            do {
              if (*piVar10 == iVar7) break;
              local_8 = local_8 + 1;
              piVar10 = piVar10 + 1;
            } while (local_8 < puVar2[3]);
          }
          piVar10 = (int *)(puVar2[2] + local_8 * 4);
        }
        iVar1 = *(int *)(*(int *)(param_1 + 0x14) + *piVar10 * 4);
        uVar11 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar1 + 4) * 4) + 4);
        if (((uVar11 & 0x100) == 0) || (*(int *)(iVar1 + 8) != -1)) {
          if (((uVar11 & 2) == 0) ||
             ((*(int *)(iVar1 + 0x48) == -1 ||
              (puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar1 + 0x48) * 4),
              (*puVar2 & 0xfff00000) != 0x20400000)))) goto LAB_005a5430;
          uVar11 = puVar2[3];
          uVar12 = 0;
          if (uVar11 != 0) {
            piVar9 = (int *)puVar2[4];
            do {
              if (*piVar9 == *piVar10) break;
              uVar12 = uVar12 + 1;
              piVar9 = piVar9 + 1;
            } while (uVar12 < uVar11);
          }
          iVar8 = *(int *)(puVar2[2] + uVar12 * 4);
          iVar1 = *(int *)(puVar2[2] + (uVar11 + uVar12) * 4);
          puVar2 = *(uint **)(*(int *)(param_1 + 0x14) + iVar8 * 4);
          puVar3 = *(uint **)(*(int *)(param_1 + 0x14) + iVar1 * 4);
          if (((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + puVar2[1] * 4) + 5) & 1) == 0) ||
               (puVar2[2] != 0xffffffff)) || ((*puVar2 & 4) == 0)) ||
             (((*puVar2 & 2) == 0 && ((*puVar3 & 2) == 0)))) {
            if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + puVar3[1] * 4) + 5) & 1) == 0) ||
                ((puVar3[2] != 0xffffffff || ((*puVar3 & 4) == 0)))) ||
               (((*puVar2 & 2) == 0 && ((*puVar3 & 2) == 0)))) goto LAB_005a5430;
            local_10 = (int *)FUN_004dcc66();
          }
          else {
            local_10 = (int *)FUN_004dcc66();
            iVar8 = iVar1;
          }
          uVar11 = 0;
          if (*piVar10 == iVar7) {
            if (*(int *)(param_1 + 8) != 0) {
              do {
                iVar1 = *(int *)(*(int *)(param_1 + 0x14) + uVar11 * 4);
                if (iVar7 == *(int *)(iVar1 + 8)) {
                  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + (int)local_10;
                  *(int *)(iVar1 + 8) = iVar8;
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < *(uint *)(param_1 + 8));
            }
          }
          else {
            if (*(int *)(param_1 + 8) != 0) {
              do {
                iVar1 = *(int *)(*(int *)(param_1 + 0x14) + uVar11 * 4);
                if (iVar7 == *(int *)(iVar1 + 8)) {
                  piVar9 = (int *)(iVar1 + 0xc);
                  *piVar9 = *piVar9 + (int)local_10;
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < *(uint *)(param_1 + 8));
            }
            *piVar10 = iVar8;
          }
        }
        else {
          iVar7 = FUN_004dcc66();
          local_8 = 0;
          uVar11 = iVar7 + *(int *)(iVar8 + 0xc);
          if (*(uint *)(param_1 + 8) != 0) {
            local_10 = *(int **)(param_1 + 0x14);
            do {
              if (((((local_8 != local_c) &&
                    (iVar7 = *local_10, *(int *)(iVar7 + 4) == *(int *)(iVar8 + 4))) &&
                   (*(int *)(iVar7 + 8) == -1)) &&
                  ((*(uint *)(iVar7 + 0xc) == uVar11 &&
                   (*(int *)(iVar7 + 0x10) == *(int *)(iVar8 + 0x10))))) &&
                 ((*(int *)(iVar7 + 0x14) == *(int *)(iVar8 + 0x14) &&
                  (*(int *)(iVar7 + 0x18) == *(int *)(iVar8 + 0x18))))) {
                if (!bVar5) {
                  FUN_0059c541();
                  bVar5 = true;
                }
                *(uint *)(iVar8 + 0x30) = local_8;
                break;
              }
              local_8 = local_8 + 1;
              local_10 = local_10 + 1;
            } while (local_8 < *(uint *)(param_1 + 8));
          }
          if (local_8 == *(uint *)(param_1 + 8)) {
            *(undefined4 *)(iVar8 + 8) = 0xffffffff;
            *(uint *)(iVar8 + 0xc) = uVar11;
            if (*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4) + 8) <=
                uVar11) {
              FUN_005a263e(param_1,*(undefined4 *)(iVar8 + 0x60),0xfa7,"array index out of bounds");
              return 0x80004005;
            }
          }
        }
        bVar6 = true;
      }
LAB_005a5430:
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 8));
    if (bVar6) {
      if (bVar5) {
        FUN_0059c55a();
      }
      return 0;
    }
  }
  return 1;
}



// --- FUN_005a545e @ 005a545e (1462 bytes) ---

undefined4 __fastcall FUN_005a545e(int param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  int *piVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int *local_8;
  
  uVar8 = 0;
  bVar4 = false;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar7 = *(int *)(*(int *)(param_1 + 0x14) + uVar8 * 4);
      iVar6 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4);
      *(undefined4 *)(iVar7 + 0x30) = *(undefined4 *)(iVar7 + 0x14);
      *(undefined4 *)(iVar7 + 0x40) = *(undefined4 *)(iVar7 + 0x18);
      uVar5 = *(uint *)(iVar6 + 4);
      if ((uVar5 & 0x10) == 0) {
        if ((uVar5 & 0x11028) == 0) {
          *(undefined4 *)(iVar7 + 0x18) = 0;
          goto LAB_005a54b1;
        }
      }
      else {
        *(undefined4 *)(iVar7 + 0x18) = 1;
LAB_005a54b1:
        *(undefined4 *)(iVar7 + 0x14) = 0xffffffff;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 8));
  }
  local_10 = *(uint *)(param_1 + 0xc);
  while (local_10 != 0) {
    local_10 = local_10 - 1;
    puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + local_10 * 4);
    if ((*puVar2 & 0xfff00000) != 0) {
      uVar8 = 1;
      if (1 < puVar2[3]) {
        do {
          FUN_0059e6f3(*(undefined4 *)(*(int *)(param_1 + 0x14) + *(int *)puVar2[4] * 4),
                       *(undefined4 *)(*(int *)(param_1 + 0x14) + ((int *)puVar2[4])[uVar8] * 4));
          uVar8 = uVar8 + 1;
        } while (uVar8 < puVar2[3]);
      }
      local_8 = (int *)&DAT_00000001;
      if (1 < puVar2[3]) {
        do {
          piVar9 = (int *)((int)local_8 + 1);
          *(undefined4 *)
           (*(int *)(*(int *)(param_1 + 0x14) + ((int *)puVar2[4])[(int)local_8] * 4) + 0x14) =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar2[4] * 4) + 0x14);
          *(undefined4 *)
           (*(int *)(*(int *)(param_1 + 0x14) + ((int *)puVar2[4])[(int)local_8] * 4) + 0x18) =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar2[4] * 4) + 0x18);
          local_8 = piVar9;
        } while (piVar9 < (int *)puVar2[3]);
      }
      uVar8 = *puVar2;
      uVar5 = uVar8 & 0xfff00000;
      if (((uVar5 == 0x20700000) || (uVar5 == 0x20800000)) || (uVar5 == 0x11500000)) {
        local_c = 0;
        if (puVar2[3] != 0) {
          do {
            iVar7 = *(int *)(param_1 + 0x14);
            iVar6 = local_c * 4;
            local_c = local_c + 1;
            *(undefined4 *)(*(int *)(iVar7 + *(int *)(iVar6 + puVar2[4]) * 4) + 0x14) =
                 *(undefined4 *)
                  (*(int *)(iVar7 + *(int *)(*(int *)(iVar7 + *(int *)(iVar6 + puVar2[2]) * 4) +
                                            0x14) * 4) + 0x14);
            iVar7 = *(int *)(param_1 + 0x14);
            *(undefined4 *)(*(int *)(iVar7 + *(int *)(iVar6 + puVar2[4]) * 4) + 0x18) =
                 *(undefined4 *)
                  (*(int *)(iVar7 + *(int *)(*(int *)(iVar7 + *(int *)(iVar6 + puVar2[2]) * 4) +
                                            0x14) * 4) + 0x18);
          } while (local_c < puVar2[3]);
        }
      }
      else if (uVar5 == 0x11200000) {
        local_14 = puVar2[1] / (uVar8 & 0xfffff);
        local_8 = (int *)0x0;
        if (puVar2[3] != 0) {
          do {
            local_c = 0;
            if (local_14 != 0) {
              do {
                for (iVar7 = *(int *)(puVar2[2] + (int)(puVar2[3] * local_c + (int)local_8) * 4);
                    iVar7 != -1;
                    iVar7 = *(int *)(*(int *)(iVar7 * 4 + *(int *)(param_1 + 0x14)) + 8)) {
                  iVar6 = *(int *)(param_1 + 0x14);
                  FUN_0059e6f3(*(undefined4 *)(iVar7 * 4 + iVar6),
                               *(undefined4 *)
                                (iVar6 + *(int *)(*(int *)(iVar6 + *(int *)(puVar2[4] +
                                                                           (int)local_8 * 4) * 4) +
                                                 0x14) * 4));
                }
                local_c = local_c + 1;
              } while (local_c < local_14);
            }
            local_8 = (int *)((int)local_8 + 1);
          } while (local_8 < (int *)puVar2[3]);
        }
      }
      else if (((uVar8 & 0xf0000000) < 0x10000000) || (0x40000000 < (uVar8 & 0xf0000000))) {
        if (puVar2[3] == 0) {
          uVar8 = 0;
          if (puVar2[1] != 0) {
            do {
              *(undefined4 *)
               (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar2[2] + uVar8 * 4) * 4) + 0x14) =
                   0xffffffff;
              iVar7 = uVar8 * 4;
              uVar8 = uVar8 + 1;
              *(undefined4 *)
               (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar2[2] + iVar7) * 4) + 0x18) = 1;
            } while (uVar8 < puVar2[1]);
          }
        }
        else {
          local_c = 0;
          if (puVar2[1] != 0) {
            do {
              for (iVar7 = *(int *)(puVar2[2] + local_c * 4); iVar7 != -1;
                  iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar7 * 4) + 8)) {
                FUN_0059e6f3(*(undefined4 *)(iVar7 * 4 + *(int *)(param_1 + 0x14)),
                             *(undefined4 *)(*(int *)(param_1 + 0x14) + *(int *)puVar2[4] * 4));
              }
              local_c = local_c + 1;
            } while (local_c < puVar2[1]);
          }
        }
      }
      else {
        local_14 = puVar2[1] / (uVar8 & 0xfffff);
        local_8 = (int *)0x0;
        if (puVar2[3] != 0) {
          do {
            local_c = 0;
            if (local_14 != 0) {
              do {
                for (iVar7 = *(int *)(puVar2[2] + (int)(puVar2[3] * local_c + (int)local_8) * 4);
                    iVar7 != -1;
                    iVar7 = *(int *)(*(int *)(iVar7 * 4 + *(int *)(param_1 + 0x14)) + 8)) {
                  FUN_0059e6f3(*(undefined4 *)(iVar7 * 4 + *(int *)(param_1 + 0x14)),
                               *(undefined4 *)
                                (*(int *)(param_1 + 0x14) +
                                *(int *)(puVar2[4] + (int)local_8 * 4) * 4));
                }
                local_c = local_c + 1;
              } while (local_c < local_14);
            }
            local_8 = (int *)((int)local_8 + 1);
          } while (local_8 < (int *)puVar2[3]);
        }
      }
    }
  }
  FUN_0059748c();
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      uVar8 = *puVar2 & 0xfff00000;
      if (((((uVar8 != 0) && (uVar8 != 0x10f00000)) &&
           ((uVar8 != 0x20700000 &&
            ((((uVar8 != 0x11100000 && (uVar8 != 0x11200000)) && (uVar8 != 0x11300000)) &&
             ((uVar8 != 0x11400000 && (uVar8 != 0x20800000)))))))) && (uVar8 != 0x20900000)) &&
         (uVar8 != 0x11500000)) {
        iVar7 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar2[4] * 4);
        if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4) + 5) & 0x10) ==
            0) {
          local_18 = 0;
          local_10 = 0;
          FUN_0059848b(*(int *)puVar2[4],&local_18);
          for (iVar6 = iVar7; iVar6 = *(int *)(iVar6 + 8), iVar6 != -1;
              iVar6 = *(int *)(*(int *)(param_1 + 0x14) + iVar6 * 4)) {
            FUN_0059848b(iVar6,&local_10);
          }
          if (puVar2[1] != 0) {
            local_8 = (int *)puVar2[2];
            local_14 = puVar2[1];
            do {
              for (iVar6 = *local_8; iVar6 != -1;
                  iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar6 * 4) + 8)) {
                FUN_0059848b(iVar6,&local_10);
              }
              local_8 = local_8 + 1;
              local_14 = local_14 - 1;
            } while (local_14 != 0);
          }
          iVar7 = *(int *)(iVar7 + 0x14);
          if (local_10 < local_18) {
            local_18 = local_18 - local_10;
            do {
              iVar7 = iVar7 * 4;
              if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                      *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar7) + 4) * 4)
                             + 5) & 0x80) != 0) && (local_8 = (int *)0x0, puVar2[3] != 0)) {
                do {
                  piVar9 = (int *)((int)local_8 + 1);
                  *(undefined4 *)
                   (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar2[4] + (int)local_8 * 4) * 4)
                   + 0x18) = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar7) + 0x18);
                  *(undefined4 *)
                   (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar2[4] + (int)local_8 * 4) * 4)
                   + 0x14) = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar7) + 0x14);
                  local_8 = piVar9;
                } while (piVar9 < (int *)puVar2[3]);
              }
              local_18 = local_18 - 1;
              iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar7) + 0x14);
            } while (local_18 != 0);
          }
        }
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 != 0) {
    piVar9 = *(int **)(param_1 + 0x14);
    do {
      iVar6 = *piVar9;
      if ((*(int *)(iVar6 + 0x30) != *(int *)(iVar6 + 0x14)) ||
         (*(int *)(iVar6 + 0x40) != *(int *)(iVar6 + 0x18))) {
        bVar4 = true;
      }
      piVar9 = piVar9 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    if (bVar4) {
      FUN_0059bfaf();
      piVar9 = *(int **)(param_1 + 0xc);
      while (piVar9 != (int *)0x0) {
        piVar9 = (int *)((int)piVar9 + -1);
        iVar7 = *(int *)(*(int *)(param_1 + 0x18) + (int)piVar9 * 4);
        if (((*(ushort *)(iVar7 + 2) & 0xfff0) != 0) &&
           (local_1c = *(int *)(iVar7 + 0xc), local_8 = piVar9, local_1c != 0)) {
          piVar11 = *(int **)(iVar7 + 0x10);
          do {
            iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar11 * 4) + 0x14);
            if ((iVar6 != -1) &&
               (piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x14) + iVar6 * 4) + 0x48),
               local_8 < piVar3)) {
              local_8 = piVar3;
            }
            piVar11 = piVar11 + 1;
            local_1c = local_1c + -1;
          } while (local_1c != 0);
          piVar11 = piVar9;
          if (piVar9 != local_8) {
            for (; piVar11 < local_8; piVar11 = (int *)((int)piVar11 + 1)) {
              puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + (int)piVar11 * 4);
              *puVar1 = puVar1[1];
            }
            *(int *)(*(int *)(param_1 + 0x18) + (int)local_8 * 4) = iVar7;
            FUN_0059bfaf();
          }
        }
      }
      uVar10 = 0;
      goto LAB_005a5a02;
    }
  }
  uVar10 = 1;
LAB_005a5a02:
  FUN_005ab4a5();
  return uVar10;
}



// --- FUN_005a5a14 @ 005a5a14 (1841 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_005a5a14(int param_1,uint *param_2,uint *param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float10 fVar16;
  undefined8 uVar17;
  double dVar18;
  
  iVar6 = *(int *)(param_1 + 0x14);
  uVar10 = *(uint *)(*(int *)(iVar6 + param_4 * 4) + 0x30);
  puVar1 = *(uint **)(iVar6 + (int)param_3 * 4);
  puVar2 = *(uint **)(iVar6 + uVar10 * 4);
  uVar15 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + puVar1[1] * 4) + 4);
  if ((uVar15 & 1) == 0) {
    return 0;
  }
  if ((uVar15 & 0x1000) != 0) {
    return 0;
  }
  uVar15 = *puVar2;
  uVar3 = *puVar1;
  uVar13 = uVar3 & 0x40;
  uVar14 = *param_2 & 0xfff00000;
  if (uVar14 == 0x10000000) {
    *puVar1 = uVar3 | uVar15 & 0x1f;
    goto LAB_005a6139;
  }
  uVar5 = uVar15 & 0x40 | uVar3;
  *puVar1 = uVar5;
  if (((uVar3 & 0xe000000) == 0) &&
     ((((uVar14 == 0x10100000 || (uVar14 == 0x10300000)) || (uVar14 == 0x10400000)) ||
      ((uVar14 == 0x10d00000 || (uVar14 == 0x10e00000)))))) {
    *puVar1 = *puVar2 & 0xe000000 | uVar5;
  }
  uVar3 = 4;
  if (uVar14 == 0x10100000) {
    *puVar1 = *puVar1 | (uVar15 & 0x1f) >> 1 & 4 | (uVar15 & 4) << 1 | uVar15 & 0x13;
  }
  else {
    if (uVar14 == 0x10300000) {
      if (((uVar15 & 4) == 0) || (uVar5 = uVar3, (uVar15 & 8) == 0)) {
        uVar5 = uVar15 & 0xc;
      }
    }
    else {
      uVar5 = 4;
      if (((uVar14 != 0x10400000) && (uVar5 = uVar3, uVar14 != 0x10500000)) &&
         (uVar14 != 0x10700000)) goto LAB_005a5b35;
    }
    *puVar1 = *puVar1 | uVar5;
  }
LAB_005a5b35:
  uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + puVar2[1] * 4) + 4);
  if (((uVar3 & 0x100) == 0) || (puVar2[2] != 0xffffffff)) {
    if ((((uVar15 & 1) == 0) || (uVar14 != 0x10400000)) &&
       (((uVar15 & 2) == 0 || (uVar14 != 0x10400000)))) {
      if ((uVar15 & 8) != 0) {
        if (uVar14 == 0x10600000) {
          if (uVar13 != 0) {
            return 0;
          }
          if ((uVar15 & 4) != 0) {
            return 0;
          }
          FUN_005a263e(param_1,param_2[0xf],0xfa2,"indefinite logarithm");
          return 0;
        }
        if (uVar14 == 0x10700000) {
          if (uVar13 != 0) {
            return 0;
          }
          FUN_005a263e(param_1,param_2[0xf],0xfa3,"imaginary square root");
          dVar18 = 0.0;
          goto LAB_005a612f;
        }
      }
      if (((uVar3 & 0x200) == 0) || ((uVar14 != 0x10d00000 && (uVar14 != 0x10e00000)))) {
        if (uVar13 != 0) {
          return 0;
        }
        if ((uVar3 & 2) == 0) {
          return 0;
        }
        if (((((uVar14 != 0x10100000) ||
              (puVar7 = *(uint **)(*(int *)(param_1 + 0x18) + puVar2[0x12] * 4),
              (*puVar7 & 0xfff00000) != 0x10100000)) &&
             ((uVar14 != 0x10300000 ||
              (puVar7 = *(uint **)(*(int *)(param_1 + 0x18) + puVar2[0x12] * 4),
              (*puVar7 & 0xfff00000) != 0x10300000)))) &&
            ((uVar14 != 0x10500000 ||
             (puVar7 = *(uint **)(*(int *)(param_1 + 0x18) + puVar2[0x12] * 4),
             (*puVar7 & 0xfff00000) != 0x10600000)))) &&
           ((uVar14 != 0x10600000 ||
            (puVar7 = *(uint **)(*(int *)(param_1 + 0x18) + puVar2[0x12] * 4),
            (*puVar7 & 0xfff00000) != 0x10500000)))) {
LAB_005a5f1a:
          if ((uVar14 == 0x10300000) &&
             (puVar7 = *(uint **)(*(int *)(param_1 + 0x18) + puVar2[0x12] * 4),
             (*puVar7 & 0xfff00000) == 0x20500000)) {
            uVar15 = 0;
            if (puVar7[3] != 0) {
              puVar8 = (uint *)puVar7[4];
              do {
                if (*puVar8 == uVar10) break;
                uVar15 = uVar15 + 1;
                puVar8 = puVar8 + 1;
              } while (uVar15 < puVar7[3]);
            }
            uVar3 = puVar7[3];
            param_3 = (uint *)0x0;
            piVar9 = (int *)(puVar7[2] + uVar15 * 4);
            piVar12 = (int *)(puVar7[2] + (uVar3 + uVar15) * 4);
            do {
              iVar6 = *piVar9;
              iVar4 = *(int *)(*(int *)(param_1 + 0x14) + iVar6 * 4);
              if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4) & 2)
                   != 0) &&
                 (puVar7 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar4 + 0x48) * 4),
                 (*puVar7 & 0xfff00000) == 0x10700000)) {
                param_2 = (uint *)0x0;
                if (puVar7[3] != 0) {
                  piVar11 = (int *)puVar7[4];
                  do {
                    if (*piVar11 == iVar6) break;
                    param_2 = (uint *)((int)param_2 + 1);
                    piVar11 = piVar11 + 1;
                  } while (param_2 < puVar7[3]);
                }
                if (*(int *)(puVar7[2] + (int)param_2 * 4) == *piVar12) {
                  puVar1[0xc] = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + iVar6 * 4) + 0x30);
                  return 0;
                }
              }
              piVar9 = piVar9 + uVar3;
              param_3 = (uint *)((int)param_3 + 1);
              piVar12 = piVar12 + -uVar3;
            } while (param_3 < 2);
          }
          if (uVar14 != 0x10500000) {
            return 0;
          }
          puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + puVar2[0x12] * 4);
          if ((*puVar2 & 0xfff00000) != 0x20500000) {
            return 0;
          }
          uVar15 = puVar2[3];
          param_2 = (uint *)0x0;
          if (uVar15 != 0) {
            param_3 = (uint *)puVar2[4];
            do {
              if (*param_3 == uVar10) break;
              param_2 = (uint *)((int)param_2 + 1);
              param_3 = param_3 + 1;
            } while (param_2 < uVar15);
          }
          param_3 = (uint *)0x0;
          iVar6 = *(int *)(param_1 + 0x14);
          piVar9 = (int *)(puVar2[2] + (int)param_2 * 4);
          do {
            iVar4 = *(int *)(iVar6 + *piVar9 * 4);
            if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4) & 2)
                 != 0) &&
               (puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar4 + 0x48) * 4),
               (*puVar2 & 0xfff00000) == 0x10600000)) {
              param_2 = (uint *)0x0;
              if (puVar2[3] != 0) {
                piVar12 = (int *)puVar2[4];
                do {
                  if (*piVar12 == *piVar9) break;
                  param_2 = (uint *)((int)param_2 + 1);
                  piVar12 = piVar12 + 1;
                } while (param_2 < puVar2[3]);
              }
              iVar6 = *(int *)(param_1 + 0x14);
              uVar10 = **(uint **)(iVar6 + *(int *)(puVar2[2] + (int)param_2 * 4) * 4);
              if (((uVar10 & 4) != 0) && ((uVar10 & 8) != 0)) goto LAB_005a6124;
            }
            piVar9 = piVar9 + uVar15;
            param_3 = (uint *)((int)param_3 + 1);
            if (1 < param_3) {
              return 0;
            }
          } while( true );
        }
        param_2 = (uint *)0x0;
        if (puVar7[3] != 0) {
          puVar8 = (uint *)puVar7[4];
          do {
            if (*puVar8 == uVar10) break;
            param_2 = (uint *)((int)param_2 + 1);
            puVar8 = puVar8 + 1;
          } while (param_2 < puVar7[3]);
        }
        if (puVar7[3] <= param_2) goto LAB_005a5f1a;
        uVar10 = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                                   *(int *)(puVar7[2] + (int)param_2 * 4) * 4) + 0x30);
        goto LAB_005a6139;
      }
    }
LAB_005a6124:
    dVar18 = 0.0;
  }
  else {
    if (uVar14 < 0x10800001) {
      if (uVar14 == 0x10800000) {
        fVar16 = (float10)fsin((float10)*(double *)(puVar2 + 8));
      }
      else if (uVar14 == 0x10100000) {
        fVar16 = -(float10)*(double *)(puVar2 + 8);
      }
      else if (uVar14 == 0x10300000) {
        if ((uVar13 == 0) &&
           ((NAN(_DAT_00c45c28) || NAN(*(double *)(puVar2 + 8))) !=
            (_DAT_00c45c28 == *(double *)(puVar2 + 8)))) {
LAB_005a5d6f:
          fVar16 = (float10)0;
        }
        else {
          fVar16 = (float10)1 / (float10)*(double *)(puVar2 + 8);
        }
      }
      else if (uVar14 == 0x10400000) {
        iVar6 = FUN_004f6309(*(undefined8 *)(puVar2 + 8));
        if (iVar6 == 0) goto LAB_005a5d6f;
        fVar16 = (float10)FUN_004de2c0(*(undefined8 *)(puVar2 + 8));
        fVar16 = (float10)*(double *)(puVar2 + 8) - fVar16;
      }
      else if (uVar14 == 0x10500000) {
        fVar16 = (float10)FUN_004df860();
      }
      else if (uVar14 == 0x10600000) {
        if ((uVar13 == 0) &&
           ((NAN(*(double *)(puVar2 + 8)) || NAN(_DAT_00c45c28)) !=
            (*(double *)(puVar2 + 8) == _DAT_00c45c28))) {
          return 0;
        }
        if (*(double *)(puVar2 + 8) < 0.0) {
          uVar17 = 0xc76e1800000fa2;
          goto LAB_005a5d60;
        }
        fVar16 = ((float10)0.6931471805599453 * (float10)*(double *)(puVar2 + 8)) /
                 ((float10)0.6931471805599453 * (float10)_DAT_00c45c68);
      }
      else {
        if (uVar14 != 0x10700000) {
          return 0;
        }
        if ((uVar13 == 0) && (*(double *)(puVar2 + 8) < 0.0)) {
          uVar17 = 0xc76e3000000fa3;
LAB_005a5d60:
          FUN_005a263e(param_1,param_2[0xf],uVar17);
          goto LAB_005a5d6f;
        }
        fVar16 = (float10)DAT_00c45c20 / SQRT((float10)*(double *)(puVar2 + 8));
      }
    }
    else if (uVar14 == 0x10900000) {
      fVar16 = (float10)fcos((float10)*(double *)(puVar2 + 8));
    }
    else if (uVar14 == 0x10a00000) {
      if ((uVar13 == 0) &&
         ((*(double *)(puVar2 + 8) < _DAT_00c45680 !=
           (NAN(*(double *)(puVar2 + 8)) || NAN(_DAT_00c45680)) ||
          (DAT_00c45c20 < *(double *)(puVar2 + 8))))) {
        uVar17 = 0xc76dec00000fa5;
        goto LAB_005a5d60;
      }
      fVar16 = (float10)FUN_004deb40();
    }
    else if (uVar14 == 0x10b00000) {
      if ((uVar13 == 0) &&
         ((*(double *)(puVar2 + 8) < _DAT_00c45680 !=
           (NAN(*(double *)(puVar2 + 8)) || NAN(_DAT_00c45680)) ||
          (DAT_00c45c20 < *(double *)(puVar2 + 8))))) {
        uVar17 = 0xc76e0000000fa6;
        goto LAB_005a5d60;
      }
      fVar16 = (float10)FUN_004de9f0();
    }
    else {
      if (uVar14 != 0x10c00000) {
        if ((uVar14 != 0x10d00000) && (uVar14 != 0x10e00000)) {
          return 0;
        }
        goto LAB_005a5d6f;
      }
      fVar16 = (float10)fpatan((float10)*(double *)(puVar2 + 8),(float10)1);
    }
    dVar18 = (double)fVar16;
  }
LAB_005a612f:
  uVar10 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,dVar18);
LAB_005a6139:
  puVar1[0xc] = uVar10;
  return 0;
}



// --- FUN_005a6145 @ 005a6145 (1367 bytes) ---

/* WARNING: Type propagation algorithm not settling */

undefined4 __fastcall FUN_005a6145(int param_1)

{
  byte *pbVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint local_68 [3];
  uint auStack_5c [9];
  int *local_38;
  int local_34;
  int *local_30;
  int local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  int *local_1c;
  uint *local_18;
  uint local_14;
  int local_10;
  uint local_c;
  undefined4 *local_8;
  
  uVar9 = 0;
  local_20 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    piVar7 = *(int **)(param_1 + 0x10);
    iVar11 = *(int *)(param_1 + 4);
    do {
      uVar12 = *(uint *)(*piVar7 + 4);
      if (((uVar12 & 0x100) != 0) && ((uVar12 & 0xc00) != 0)) {
        uVar9 = uVar9 + *(int *)(*piVar7 + 8);
      }
      piVar7 = piVar7 + 1;
      iVar11 = iVar11 + -1;
      local_20 = uVar9;
    } while (iVar11 != 0);
  }
  uVar9 = (local_20 + *(int *)(param_1 + 0xc) * 2) * 0x10;
  local_8 = (undefined4 *)FUN_00401370(uVar9);
  if (local_8 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  puVar14 = local_8;
  for (uVar9 = uVar9 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar14 = 0xffffffff;
    puVar14 = puVar14 + 1;
  }
  for (iVar11 = 0; iVar11 != 0; iVar11 = iVar11 + -1) {
    *(undefined1 *)puVar14 = 0xff;
    puVar14 = (undefined4 *)((int)puVar14 + 1);
  }
  local_34 = 0;
  FUN_0059c541();
  local_14 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      local_1c = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + local_14 * 4) + 4);
      if ((((uint)local_1c & 0x100) != 0) && (((uint)local_1c & 0xc00) != 0)) {
        local_c = 0;
        if (local_20 != 0) {
          uVar9 = *(uint *)(param_1 + 8);
          do {
            uVar12 = 0;
            if (uVar9 != 0) {
              do {
                iVar11 = *(int *)(*(int *)(param_1 + 0x14) + uVar12 * 4);
                if ((((*(uint *)(iVar11 + 4) == local_14) && (*(int *)(iVar11 + 8) == -1)) &&
                    (local_8[*(int *)(iVar11 + 0x10) + (*(int *)(iVar11 + 0xc) + local_c) * 4] != -1
                    )) && ((((uint)local_1c & 0x800) != 0 ||
                           (dVar2 = *(double *)
                                     (*(int *)(*(int *)(param_1 + 0x14) +
                                              local_8[*(int *)(iVar11 + 0x10) +
                                                      (*(int *)(iVar11 + 0xc) + local_c) * 4] * 4) +
                                     0x20),
                           (NAN(*(double *)(iVar11 + 0x20)) || NAN(dVar2)) ==
                           (*(double *)(iVar11 + 0x20) == dVar2))))) break;
                uVar12 = uVar12 + 1;
              } while (uVar12 < *(uint *)(param_1 + 8));
            }
            uVar9 = *(uint *)(param_1 + 8);
          } while ((uVar12 != uVar9) && (local_c = local_c + 1, local_c < local_20));
        }
        if (((uint)local_1c & 0x800) == 0) {
          uVar9 = 0;
          if (*(int *)(param_1 + 8) != 0) {
            do {
              iVar11 = *(int *)(*(int *)(param_1 + 0x14) + uVar9 * 4);
              if (*(uint *)(iVar11 + 4) == local_14) {
                *(int *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + local_c;
                if (*(int *)(iVar11 + 8) == -1) {
                  puVar10 = local_8 + *(int *)(iVar11 + 0x10) + *(int *)(iVar11 + 0xc) * 4;
                  if (*puVar10 == 0xffffffff) {
                    *puVar10 = uVar9;
                  }
                  else {
                    *(undefined4 *)(iVar11 + 4) = *(undefined4 *)(param_1 + 0x74);
                    *(uint *)(iVar11 + 0x30) = *puVar10;
                    local_34 = 1;
                  }
                }
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < *(uint *)(param_1 + 8));
          }
        }
        else {
          uVar9 = 0;
          if (*(int *)(param_1 + 8) != 0) {
            do {
              iVar11 = *(int *)(*(int *)(param_1 + 0x14) + uVar9 * 4);
              if (*(uint *)(iVar11 + 4) == local_14) {
                local_8[*(int *)(iVar11 + 0x10) + (*(int *)(iVar11 + 0xc) + local_c) * 4] = uVar9;
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < *(uint *)(param_1 + 8));
          }
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < *(uint *)(param_1 + 4));
    if (local_34 != 0) {
      FUN_0059c55a();
    }
  }
  uVar9 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar11 = *(int *)(*(int *)(param_1 + 0x14) + uVar9 * 4);
      uVar12 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar11 + 4) * 4) + 4);
      if (((uVar12 & 0x100) != 0) && ((uVar12 & 0xc00) == 0)) {
        *(undefined4 *)(iVar11 + 0xc) = 0xffffffff;
        *(undefined4 *)(iVar11 + 4) = *(undefined4 *)(param_1 + 0x78);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(param_1 + 8));
  }
  local_20 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      local_10 = *(int *)(*(int *)(param_1 + 0x18) + local_20 * 4);
      if ((*(ushort *)(local_10 + 2) & 0xfff0) != 0) {
        auStack_5c[5] = 0xffffffff;
        auStack_5c[6] = 0xffffffff;
        auStack_5c[7] = 0xffffffff;
        auStack_5c[8] = 0xffffffff;
        auStack_5c[1] = 0;
        auStack_5c[2] = 0;
        auStack_5c[3] = 0;
        auStack_5c[4] = 0;
        local_c = 0;
        local_2c = 0;
        local_24 = 0;
        uVar9 = FUN_00596c6a(0,&local_1c);
        local_28 = uVar9;
        if (uVar9 == 0) {
LAB_005a6499:
          iVar11 = FUN_0059b0de(local_8,auStack_5c + 5,auStack_5c + 1);
          if (-1 < iVar11) {
            iVar11 = 0;
            iVar5 = FUN_00596c6a(0,&local_38);
            while (iVar5 != 0) {
              iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *local_38 * 4);
              if ((*(int *)(param_1 + 0x78) == *(int *)(iVar4 + 4)) && (*(int *)(iVar4 + 8) == -1))
              {
                FUN_0059afed(auStack_5c + 5,local_38,iVar5);
              }
              iVar11 = iVar11 + 1;
              iVar5 = FUN_00596c6a(iVar11,&local_38);
            }
            goto LAB_005a65b4;
          }
        }
        else {
          puVar10 = local_68;
          local_18 = puVar10;
          do {
            iVar11 = *(int *)(param_1 + 0x14);
            iVar5 = *(int *)(iVar11 + *local_1c * 4);
            local_28 = uVar9;
            if ((*(int *)(param_1 + 0x78) == *(int *)(iVar5 + 4)) && (*(int *)(iVar5 + 8) == -1)) {
              *puVar10 = (~*(uint *)(param_1 + 0x6c) & 4) >> 2;
              uVar12 = 1;
              if (1 < uVar9) {
                do {
                  if (*puVar10 == 0) break;
                  dVar2 = *(double *)(*(int *)(iVar11 + local_1c[uVar12] * 4) + 0x20);
                  if ((NAN(*(double *)(iVar5 + 0x20)) || NAN(dVar2)) ==
                      (*(double *)(iVar5 + 0x20) == dVar2)) {
                    *puVar10 = 0;
                  }
                  uVar12 = uVar12 + 1;
                  uVar9 = local_28;
                } while (uVar12 < local_28);
              }
              local_14 = 0;
              if (uVar9 != 0) {
                do {
                  uVar9 = local_c;
                  uVar12 = 0;
                  if (local_c != 0) {
                    do {
                      dVar2 = *(double *)(*(int *)(iVar11 + local_1c[local_14] * 4) + 0x20);
                      dVar3 = *(double *)(*(int *)(iVar11 + auStack_5c[uVar12 + 5] * 4) + 0x20);
                      if ((NAN(dVar3) || NAN(dVar2)) != (dVar3 == dVar2)) break;
                      uVar12 = uVar12 + 1;
                    } while (uVar12 < local_c);
                    if (uVar12 == 4) {
                      local_2c = 1;
                      puVar10 = local_18;
                      break;
                    }
                  }
                  if (uVar12 == local_c) {
                    local_c = local_c + 1;
                    auStack_5c[uVar9 + 5] = local_1c[local_14];
                  }
                  if (*local_18 == 0) {
                    auStack_5c[uVar12 + 1] = auStack_5c[uVar12 + 1] | 1 << ((byte)local_14 & 0x1f);
                  }
                  local_14 = local_14 + 1;
                  puVar10 = local_18;
                } while (local_14 < local_28);
              }
              if (local_2c != 0) goto LAB_005a6503;
            }
            local_24 = local_24 + 1;
            puVar10 = puVar10 + 1;
            local_18 = puVar10;
            uVar9 = FUN_00596c6a(local_24,&local_1c);
            local_28 = uVar9;
          } while (uVar9 != 0);
          if (local_2c == 0) goto LAB_005a6499;
        }
LAB_005a6503:
        local_2c = 0;
        while (uVar9 = FUN_00596c6a(local_2c,&local_30), local_14 = uVar9, uVar9 != 0) {
          iVar11 = *(int *)(*(int *)(param_1 + 0x14) + *local_30 * 4);
          if ((*(int *)(param_1 + 0x78) == *(int *)(iVar11 + 4)) && (*(int *)(iVar11 + 8) == -1)) {
            uVar12 = 0;
            if (uVar9 != 0) {
              piVar7 = local_30;
              piVar13 = (int *)(auStack_5c + 5);
              for (uVar8 = uVar9; uVar8 != 0; uVar8 = uVar8 - 1) {
                *piVar13 = *piVar7;
                piVar7 = piVar7 + 1;
                piVar13 = piVar13 + 1;
              }
              do {
                bVar6 = (byte)uVar12;
                uVar12 = uVar12 + 1;
                auStack_5c[uVar12] = 1 << (bVar6 & 0x1f);
              } while (uVar12 < uVar9);
            }
            if (uVar9 < 4) {
              puVar14 = auStack_5c + uVar9 + 1;
              for (uVar12 = 4 - uVar9 & 0x3fffffff; uVar12 != 0; uVar12 = uVar12 - 1) {
                *puVar14 = 0;
                puVar14 = puVar14 + 1;
              }
              puVar14 = auStack_5c + uVar9 + 5;
              for (uVar12 = 4 - uVar9 & 0x3fffffff; uVar12 != 0; uVar12 = uVar12 - 1) {
                *puVar14 = 0xffffffff;
                puVar14 = puVar14 + 1;
              }
            }
            FUN_0059b0de(local_8,auStack_5c + 5,auStack_5c + 1);
            FUN_0059afed(auStack_5c + 5,local_30,local_14);
          }
          local_2c = local_2c + 1;
        }
      }
LAB_005a65b4:
      local_20 = local_20 + 1;
    } while (local_20 < *(uint *)(param_1 + 0xc));
  }
  uVar9 = 0;
  local_38 = (int *)0x0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar11 = *(int *)(*(int *)(param_1 + 0x14) + uVar9 * 4);
      if ((*(int *)(param_1 + 0x78) == *(int *)(iVar11 + 4)) && (*(int *)(iVar11 + 0xc) == -1)) {
        *(undefined4 *)(iVar11 + 4) = *(undefined4 *)(param_1 + 0x74);
      }
      else {
        uVar12 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar11 + 4) * 4) + 4);
        if (((uVar12 & 0x100) != 0) &&
           ((((uVar12 & 0x40) != 0 && ((uVar12 & 0x800) == 0)) &&
            (*(int *)(iVar11 + 4) = *(int *)(param_1 + 0x78), *(int *)(iVar11 + 8) != -1)))) {
          local_38 = (int *)0x1;
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(param_1 + 8));
  }
  puVar10 = (uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x78) * 4) + 4);
  *puVar10 = *puVar10 | 0x40;
  if (local_38 != (int *)0x0) {
    pbVar1 = (byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x78) * 4) + 5);
    *pbVar1 = *pbVar1 | 4;
  }
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x78) * 4) + 8) = 0;
  uVar9 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar11 = *(int *)(*(int *)(param_1 + 0x14) + uVar9 * 4);
      if ((*(int *)(param_1 + 0x78) == *(int *)(iVar11 + 4)) && (*(int *)(iVar11 + 8) == -1)) {
        iVar5 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x78) * 4);
        if (*(uint *)(iVar5 + 8) <= *(uint *)(iVar11 + 0xc)) {
          *(uint *)(iVar5 + 8) = *(uint *)(iVar11 + 0xc) + 1;
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(param_1 + 8));
  }
  if (local_34 != 0) {
    FUN_005a2fdd();
  }
  *(undefined4 *)(param_1 + 0xdc) = 1;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_8);
}



// --- FUN_005a669f @ 005a669f (4216 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_005a669f(int param_1,uint *param_2,uint param_3,int param_4,int *param_5,uint *param_6,
            uint param_7,uint param_8)

{
  int *piVar1;
  double *pdVar2;
  double dVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
  bool bVar14;
  uint local_d0 [4];
  double local_c0 [4];
  double adStack_a0 [4];
  undefined8 local_80;
  undefined8 local_78;
  int local_70;
  uint local_6c [4];
  uint *local_5c;
  uint *local_58;
  undefined8 local_54;
  undefined8 local_4c;
  uint *local_44;
  uint local_40 [4];
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint *local_1c;
  uint local_18;
  int *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_3 == 0) {
    return 1;
  }
  if (4 < param_3) {
    return 0;
  }
  uVar12 = 1;
  if (1 < param_3) {
    do {
      iVar6 = FUN_0059b3eb(*param_2,param_2[uVar12]);
      if (iVar6 == 0) break;
      uVar12 = uVar12 + 1;
    } while (uVar12 < param_3);
  }
  if (uVar12 != param_3) {
    puVar13 = param_2;
    puVar7 = local_40;
    for (uVar12 = param_3 & 0x3fffffff; uVar12 != 0; uVar12 = uVar12 - 1) {
      *puVar7 = *puVar13;
      puVar13 = puVar13 + 1;
      puVar7 = puVar7 + 1;
    }
    for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(char *)puVar7 = (char)*puVar13;
      puVar13 = (uint *)((int)puVar13 + 1);
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    local_30 = param_3 << 2;
    puVar13 = local_6c;
    for (uVar12 = param_3 & 0x3fffffff; uVar12 != 0; uVar12 = uVar12 - 1) {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    }
    for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined1 *)puVar13 = 0;
      puVar13 = (uint *)((int)puVar13 + 1);
    }
    if ((param_4 == 0) || (local_20 = 0, (*param_6 & 0xfff00000) == 0x11200000)) {
      local_20 = 1;
    }
    local_c = 0;
    local_8 = 0;
    if (param_3 != 0) {
      puVar13 = local_40;
      local_1c = puVar13;
LAB_005a675d:
      uVar12 = *puVar13;
      local_1c = puVar13;
LAB_005a675f:
      local_24 = uVar12;
      iVar6 = FUN_0059b381(uVar12,param_6,param_7,param_8);
      if (iVar6 != 0) {
        local_54 = 1.0;
        local_4c = 0.0;
        if (uVar12 != 0xffffffff) {
          piVar11 = *(int **)(param_1 + 0x14);
          do {
            if (((*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(piVar11[uVar12] + 4) * 4) +
                           4) & 0x100) != 0) && (*(int *)(piVar11[uVar12] + 8) == -1)) {
              if (((NAN(DAT_00c45c20) || NAN(local_54)) != (DAT_00c45c20 == local_54)) &&
                 ((NAN(_DAT_00c45c28) || NAN(local_4c)) != (_DAT_00c45c28 == local_4c)))
              goto LAB_005a6861;
              piVar1 = piVar11 + uVar12;
              uVar12 = 0;
              bVar14 = *(int *)(param_1 + 8) == 0;
              dVar3 = local_54 * *(double *)(*piVar1 + 0x20) + local_4c;
              if (*(int *)(param_1 + 8) == 0) goto LAB_005a683c;
              local_14 = piVar11;
              goto LAB_005a6808;
            }
            uVar12 = FUN_0059b43e(uVar12,&local_54,&local_4c);
            puVar13 = local_1c;
          } while (uVar12 != 0xffffffff);
        }
      }
      goto LAB_005a6886;
    }
LAB_005a68b4:
    if (local_c != param_3) {
      local_8 = 0;
      if (param_3 != 0) {
        do {
          local_58 = local_6c + local_8;
          if (local_6c[local_8] == 0) {
            uVar12 = local_40[local_8];
            local_5c = local_40 + local_8;
            iVar6 = *(int *)(*(int *)(param_1 + 0x14) + uVar12 * 4);
            if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar6 + 4) * 4) + 5) & 1)
                 == 0) || (*(int *)(iVar6 + 8) != -1)) {
              local_18 = 0xffffffff;
              local_1c = (uint *)0x0;
              local_24 = 0;
              do {
                local_c = uVar12;
                iVar6 = FUN_0059b381(local_c,param_6,param_7,param_8);
                if (iVar6 != 0) {
                  local_4c = 1.0;
                  local_54 = 0.0;
                  for (local_28 = local_c; local_28 != 0xffffffff;
                      local_28 = FUN_0059b43e(local_28,&local_4c,&local_54)) {
                    local_14 = (int *)0x0;
                    local_10 = 0;
                    if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + local_28 * 4) + 0x48) == -1) {
                      local_10 = 0xffffffff;
                    }
                    local_2c = 0;
                    do {
                      if (local_6c[local_2c] == 0) {
                        puVar13 = (uint *)local_40[local_2c];
                        local_44 = puVar13;
                        while (puVar13 != (uint *)0xffffffff) {
                          iVar6 = FUN_0059b381(puVar13,param_6,param_7,param_8);
                          puVar7 = puVar13;
                          if (iVar6 != 0) {
                            for (; puVar7 != (uint *)0xffffffff;
                                puVar7 = (uint *)FUN_0059b43e(puVar7,0,0)) {
                              iVar6 = FUN_0059b3eb(local_28,puVar7);
                              if (iVar6 != 0) {
                                local_14 = (int *)((int)local_14 + 1);
                                if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + (int)puVar7 * 4) +
                                            0x48) != -1) {
                                  iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                           (int)puVar7 * 4) + 0x48) - param_7;
                                  local_10 = local_10 + iVar6 * iVar6;
                                }
LAB_005a69eb:
                                if (puVar7 != (uint *)0xffffffff) goto LAB_005a6a09;
                                break;
                              }
                              if (local_20 != 0) {
                                puVar7 = (uint *)0xffffffff;
                                goto LAB_005a69eb;
                              }
                            }
                          }
                          puVar13 = *(uint **)(*(int *)(*(int *)(param_1 + 0x14) + (int)puVar13 * 4)
                                              + 0x34);
                          if (local_44 == puVar13) break;
                        }
                      }
LAB_005a6a09:
                      local_2c = local_2c + 1;
                    } while (local_2c < param_3);
                    if ((local_1c < local_14) ||
                       ((local_1c == (uint *)local_14 && (local_24 < local_10)))) {
                      local_78 = local_4c;
                      local_1c = (uint *)local_14;
                      local_80 = local_54;
                      local_18 = local_28;
                      local_24 = local_10;
                    }
                    if (local_20 != 0) break;
                  }
                }
                uVar12 = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + local_c * 4) + 0x34);
              } while (*local_5c != uVar12);
              if (local_18 == 0xffffffff) {
                return 0;
              }
              *local_5c = local_18;
              uVar12 = local_8;
              local_10 = 0;
              local_c0[local_8] = local_78;
              adStack_a0[uVar12] = local_80;
              *local_58 = 1;
              do {
                local_44 = local_6c + local_10;
                if (local_6c[local_10] == 0) {
                  puVar13 = local_40 + local_10;
                  uVar12 = *puVar13;
                  while (local_c = uVar12, uVar12 != 0xffffffff) {
                    iVar6 = FUN_0059b381(uVar12,param_6,param_7,param_8);
                    if (iVar6 != 0) {
                      local_54 = 1.0;
                      local_4c = 0.0;
                      for (uVar12 = local_c; uVar12 != 0xffffffff;
                          uVar12 = FUN_0059b43e(uVar12,&local_54,&local_4c)) {
                        iVar6 = FUN_0059b3eb(local_18,uVar12);
                        uVar10 = local_10;
                        if (iVar6 != 0) {
                          local_c0[local_10] = local_54;
                          *puVar13 = uVar12;
                          adStack_a0[uVar10] = local_4c;
                          *local_44 = 1;
LAB_005a6b57:
                          if (uVar12 != 0xffffffff) goto LAB_005a6b78;
                          break;
                        }
                        if (local_20 != 0) {
                          uVar12 = 0xffffffff;
                          goto LAB_005a6b57;
                        }
                      }
                    }
                    uVar12 = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + local_c * 4) + 0x34);
                    if (*puVar13 == uVar12) break;
                  }
                }
LAB_005a6b78:
                local_10 = local_10 + 1;
              } while (local_10 < param_3);
            }
          }
          local_8 = local_8 + 1;
        } while (local_8 < param_3);
      }
      uVar12 = 0;
      bVar14 = false;
      local_14 = (int *)0x0;
      local_1c = (uint *)0x0;
      local_2c = 0;
      if (param_3 != 0) {
        do {
          iVar6 = *(int *)(*(int *)(param_1 + 0x14) + local_40[uVar12] * 4);
          iVar8 = FUN_0059b3eb(local_40[uVar12],local_40[0]);
          if (iVar8 == 0) {
            bVar14 = true;
          }
          if ((NAN(DAT_00c45c20) || NAN(local_c0[uVar12])) == (DAT_00c45c20 == local_c0[uVar12])) {
            local_14 = (int *)0x1;
          }
          if ((NAN(_DAT_00c45c28) || NAN(adStack_a0[uVar12])) ==
              (_DAT_00c45c28 == adStack_a0[uVar12])) {
            local_1c = (uint *)0x1;
          }
          if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar6 + 4) * 4) + 5) & 1) !=
               0) && (*(int *)(iVar6 + 8) == -1)) {
            local_2c = 1;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < param_3);
        if (((local_14 != (int *)0x0) || (local_1c != (uint *)0x0)) || (bVar14)) {
          if (local_20 == 0) {
            param_8 = 0;
            local_8 = 0;
            local_c = (*(int *)(param_1 + 0x6c) << 0x1d) >> 0x1f;
            param_7 = 0;
            do {
              iVar6 = *(int *)(*(int *)(param_1 + 0x14) + local_40[local_8] * 4);
              uVar10 = 0;
              uVar12 = local_8;
              if ((local_c == 0) && ((*(byte *)(param_1 + 0x6c) & 2) == 0)) {
                iVar8 = *(int *)(iVar6 + 4);
                uVar12 = uVar10;
                if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + iVar8 * 4) + 5) & 1) == 0) ||
                   (*(int *)(iVar6 + 8) != -1)) {
                  if (param_7 != 0) {
                    do {
                      iVar4 = *(int *)(*(int *)(param_1 + 0x14) + local_40[uVar10] * 4);
                      if ((((NAN(*(double *)((int)local_c0 + param_7)) || NAN(local_c0[uVar10])) !=
                            (*(double *)((int)local_c0 + param_7) == local_c0[uVar10])) &&
                          ((NAN(*(double *)((int)adStack_a0 + param_7)) || NAN(adStack_a0[uVar10]))
                           != (*(double *)((int)adStack_a0 + param_7) == adStack_a0[uVar10]))) &&
                         ((iVar8 == *(int *)(iVar4 + 4) &&
                          (((*(int *)(iVar6 + 8) == *(int *)(iVar4 + 8) &&
                            (*(int *)(iVar6 + 0xc) == *(int *)(iVar4 + 0xc))) &&
                           (uVar12 = uVar10, *(int *)(iVar6 + 0x10) == *(int *)(iVar4 + 0x10)))))))
                      break;
                      uVar10 = uVar10 + 1;
                      uVar12 = uVar10;
                    } while (uVar10 < local_8);
                  }
                }
                else if (param_7 != 0) {
                  do {
                    iVar4 = *(int *)(*(int *)(param_1 + 0x14) + local_40[uVar10] * 4);
                    if (((iVar8 == *(int *)(iVar4 + 4)) && (*(int *)(iVar4 + 8) == -1)) &&
                       (uVar12 = uVar10,
                       (NAN(*(double *)(iVar6 + 0x20)) || NAN(*(double *)(iVar4 + 0x20))) !=
                       (*(double *)(iVar6 + 0x20) == *(double *)(iVar4 + 0x20)))) break;
                    uVar10 = uVar10 + 1;
                    uVar12 = uVar10;
                  } while (uVar10 < local_8);
                }
              }
              local_d0[local_8] = uVar12;
              uVar10 = local_30;
              if (local_8 == uVar12) {
                param_8 = param_8 + 1;
              }
              param_7 = param_7 + 8;
              local_8 = local_8 + 1;
            } while (local_8 < param_3);
            local_24 = 0xffffffff;
            bVar14 = true;
            local_10 = 0;
            local_8 = 0;
            do {
              if (local_8 == local_d0[local_8]) {
                iVar6 = *(int *)(*(int *)(param_1 + 0x14) + local_40[local_8] * 4);
                if (*(int *)(param_1 + 0x88) == *(int *)(iVar6 + 4)) {
                  local_18 = param_8;
                  uVar12 = 0;
                  do {
                    if (((uVar12 == local_d0[uVar12]) &&
                        (iVar8 = *(int *)(*(int *)(param_1 + 0x14) + local_40[uVar12] * 4),
                        *(int *)(param_1 + 0x88) == *(int *)(iVar8 + 4))) &&
                       ((*(int *)(iVar6 + 0xc) == *(int *)(iVar8 + 0xc) &&
                        (((NAN(DAT_00c45c20) || NAN(local_c0[uVar12])) !=
                          (DAT_00c45c20 == local_c0[uVar12]) &&
                         ((NAN(_DAT_00c45c28) || NAN(adStack_a0[uVar12])) !=
                          (_DAT_00c45c28 == adStack_a0[uVar12]))))))) {
                      local_18 = local_18 - 1;
                    }
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < param_3);
                  if ((*(int *)(param_4 + *(int *)(iVar6 + 0xc) * 4) + local_18 < 5) &&
                     (local_18 < local_24)) {
                    bVar14 = false;
                    local_24 = local_18;
                    local_10 = local_8;
                  }
                }
              }
              local_8 = local_8 + 1;
            } while (local_8 < param_3);
            if ((((local_c != 0) || ((*(byte *)(param_1 + 0x6c) & 2) != 0)) &&
                (0xfffffff < (*param_6 & 0xf0000000))) && ((*param_6 & 0xf0000000) < 0x40000001)) {
              local_c = 0;
              do {
                if (bVar14) break;
                iVar6 = *(int *)(param_1 + 0x14);
                iVar8 = *(int *)(iVar6 + local_40[local_c] * 4);
                if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4) + 5) &
                      1) == 0) || (*(int *)(iVar8 + 8) == -1)) &&
                   (*(int *)(iVar8 + 0x10) !=
                    *(int *)(*(int *)(iVar6 + *(int *)(local_c * 4 + param_6[4]) * 4) + 0x10))) {
                  local_18 = 0;
                  param_8 = 0;
                  do {
                    iVar4 = *(int *)(iVar6 + local_40[param_8] * 4);
                    if (((*(int *)(iVar4 + 4) == *(int *)(iVar8 + 4)) &&
                        (*(int *)(iVar4 + 0xc) == *(int *)(iVar8 + 0xc))) &&
                       (*(int *)(iVar4 + 8) == *(int *)(iVar8 + 8))) {
                      local_18 = local_18 + 1;
                    }
                    param_8 = param_8 + 1;
                  } while (param_8 < param_3);
                  if (1 < local_18) {
                    bVar14 = true;
                  }
                }
                local_c = local_c + 1;
              } while (local_c < param_3);
            }
            uVar12 = *param_6 & 0xfff00000;
            if (((((uVar12 == 0x10000000) && ((*(byte *)(param_1 + 0x6c) & 8) == 0)) &&
                 ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                     *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                      *(int *)param_6[4] * 4) + 4) * 4) + 4) & 0x20)
                  != 0)) || ((uVar12 == 0x11200000 || (uVar12 != 0x10000000)))) ||
               ((local_14 != (int *)0x0 || ((local_1c != (uint *)0x0 || (local_2c != 0)))))) {
              local_70 = -1;
              if (bVar14) {
                iVar6 = *param_5;
                *param_5 = iVar6 + 1;
              }
              else {
                iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + local_40[local_10] * 4) + 0xc);
              }
              iVar8 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)param_6[4] * 4);
              local_58 = (uint *)*(uint *)(iVar8 + 0x14);
              local_5c = (uint *)*(uint *)(iVar8 + 0x18);
              puVar13 = local_6c;
              for (uVar12 = local_30 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
                *puVar13 = 0;
                puVar13 = puVar13 + 1;
              }
              for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
                *(undefined1 *)puVar13 = 0;
                puVar13 = (uint *)((int)puVar13 + 1);
              }
              local_1c = (uint *)iVar6;
              uVar12 = 0;
              do {
                if ((uVar12 != local_d0[uVar12]) ||
                   ((((iVar8 = *(int *)(*(int *)(param_1 + 0x14) + local_40[uVar12] * 4),
                      *(int *)(param_1 + 0x88) == *(int *)(iVar8 + 4) &&
                      (iVar6 == *(int *)(iVar8 + 0xc))) &&
                     ((NAN(DAT_00c45c20) || NAN(local_c0[uVar12])) !=
                      (DAT_00c45c20 == local_c0[uVar12]))) &&
                    ((NAN(_DAT_00c45c28) || NAN(adStack_a0[uVar12])) !=
                     (_DAT_00c45c28 == adStack_a0[uVar12]))))) {
                  local_6c[uVar12] = 1;
                }
                uVar12 = uVar12 + 1;
              } while (uVar12 < param_3);
              if (!bVar14) {
                local_8 = 0;
                do {
                  if (local_6c[local_8] == 0) {
                    uVar12 = local_40[local_8];
                    iVar6 = *(int *)(*(int *)(param_1 + 0x14) + uVar12 * 4);
                    if (*(int *)(param_1 + 0x88) == *(int *)(iVar6 + 4)) {
                      local_14 = (int *)0x0;
                      local_18 = 0;
                      param_7 = 0;
                      do {
                        if (local_6c[param_7] == 0) {
                          local_14 = (int *)((int)local_14 + 1);
                          iVar8 = FUN_0059b3eb(uVar12,local_40[param_7]);
                          if ((iVar8 != 0) &&
                             ((local_18 = local_18 + 1,
                              (NAN(DAT_00c45c20) || NAN(local_c0[param_7])) ==
                              (DAT_00c45c20 == local_c0[param_7]) ||
                              ((NAN(_DAT_00c45c28) || NAN(adStack_a0[param_7])) ==
                               (_DAT_00c45c28 == adStack_a0[param_7]))))) break;
                        }
                        param_7 = param_7 + 1;
                      } while (param_7 < param_3);
                      if (param_3 <= param_7) {
                        iVar6 = *(int *)(iVar6 + 0xc);
                        piVar11 = (int *)(param_4 + (int)local_1c * 4);
                        if ((*(int *)(param_4 + iVar6 * 4) - local_18) + *piVar11 + (int)local_14 <
                            5) {
                          uVar12 = 0;
                          do {
                            if (((local_6c[uVar12] == 0) &&
                                (iVar8 = *(int *)(*(int *)(param_1 + 0x14) + local_40[uVar12] * 4),
                                *(int *)(param_1 + 0x88) == *(int *)(iVar8 + 4))) &&
                               (iVar6 == *(int *)(iVar8 + 0xc))) {
                              local_6c[uVar12] = 1;
                            }
                            uVar12 = uVar12 + 1;
                          } while (uVar12 < param_3);
                          uVar12 = 0;
                          if (*(int *)(param_1 + 8) != 0) {
                            do {
                              iVar8 = *(int *)(*(int *)(param_1 + 0x14) + uVar12 * 4);
                              if ((*(int *)(param_1 + 0x88) == *(int *)(iVar8 + 4)) &&
                                 (iVar6 == *(int *)(iVar8 + 0xc))) {
                                *(uint **)(iVar8 + 0xc) = local_1c;
                                *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + *piVar11;
                              }
                              uVar12 = uVar12 + 1;
                            } while (uVar12 < *(uint *)(param_1 + 8));
                          }
                          piVar1 = (int *)(param_4 + iVar6 * 4);
                          *piVar11 = *piVar11 + *piVar1;
                          *piVar1 = 0;
                        }
                      }
                    }
                  }
                  local_8 = local_8 + 1;
                } while (local_8 < param_3);
              }
              if ((*(byte *)(param_1 + 0x6c) & 6) == 0) {
                local_8 = 0;
                do {
                  if (local_6c[local_8] == 0) {
                    puVar13 = local_40 + local_8;
                    uVar12 = *puVar13;
                    iVar6 = *(int *)(*(int *)(param_1 + 0x14) + uVar12 * 4);
                    if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar6 + 4) * 4) + 5
                                   ) & 1) == 0) || (*(int *)(iVar6 + 8) != -1)) {
                      param_7 = 0;
                      param_8 = 0;
                      do {
                        if ((local_6c[param_8] == 0) &&
                           (iVar6 = FUN_0059b3eb(uVar12,local_40[param_8]), iVar6 != 0)) {
                          param_7 = param_7 + 1;
                        }
                        param_8 = param_8 + 1;
                      } while (param_8 < param_3);
                      param_8 = 0;
                      do {
                        if (3 < param_7) break;
                        if (local_6c[param_8] == 0) {
                          iVar6 = *(int *)(*(int *)(param_1 + 0x14) + local_40[param_8] * 4);
                          if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                                  *(int *)(iVar6 + 4) * 4) + 5) & 1) != 0) &&
                             (*(int *)(iVar6 + 8) == -1)) {
                            dVar3 = *(double *)(iVar6 + 0x20);
                            local_40[param_8] = *puVar13;
                            param_7 = param_7 + 1;
                            adStack_a0[param_8] = dVar3 * local_c0[param_8] + adStack_a0[param_8];
                            local_c0[param_8] = 0.0;
                          }
                        }
                        param_8 = param_8 + 1;
                      } while (param_8 < param_3);
                    }
                  }
                  local_8 = local_8 + 1;
                } while (local_8 < param_3);
              }
              local_8 = 0;
              do {
                uVar12 = 0;
                if (local_6c[local_8] == 0) {
                  uVar10 = local_40[local_8];
                  local_80 = (double)CONCAT44(uVar10,(undefined4)local_80);
                  param_8 = 0;
                  local_28 = 0;
                  local_18 = 1;
                  local_20 = 0;
                  local_30 = 1;
                  do {
                    if ((local_6c[uVar12] == 0) &&
                       (iVar6 = FUN_0059b3eb(uVar10,local_40[uVar12]), iVar6 != 0)) {
                      param_8 = param_8 + 1;
                      pdVar2 = local_c0 + uVar12;
                      if ((NAN(DAT_00c45c20) || NAN(*pdVar2)) == (DAT_00c45c20 == *pdVar2)) {
                        local_28 = 1;
                      }
                      if ((NAN(_DAT_00c45680) || NAN(*pdVar2)) == (_DAT_00c45680 == *pdVar2)) {
                        local_18 = 0;
                      }
                      if ((NAN(_DAT_00c45c28) || NAN(adStack_a0[uVar12])) ==
                          (_DAT_00c45c28 == adStack_a0[uVar12])) {
                        local_20 = 1;
                      }
                      if ((NAN(_DAT_00c45c28) || NAN(*pdVar2)) == (_DAT_00c45c28 == *pdVar2)) {
                        local_30 = 0;
                      }
                    }
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < param_3);
                  if (local_30 != 0) {
                    local_28 = 0;
                    local_20 = 0;
                  }
                  if (local_28 == 0) {
LAB_005a7376:
                    if (local_20 != 0) goto LAB_005a737b;
LAB_005a73c1:
                    if ((local_28 == 0) && (local_20 == 0)) {
                      local_24 = FUN_00597a33(param_8 & 0xfffff | 0x10000000,0xffffffff,0xffffffff);
                      if (local_24 == 0xffffffff) {
                        return 0;
                      }
                      local_2c = *(uint *)(*(int *)(param_1 + 0x18) + local_24 * 4);
                      local_10 = local_2c;
                      local_c = local_24;
                      FUN_00596c4b();
                    }
                  }
                  else {
                    if (local_18 == 0) {
                      uVar12 = param_8 & 0xfffff | 0x20500000;
                    }
                    else {
                      uVar12 = param_8 & 0xfffff | 0x10100000;
                    }
                    uVar12 = FUN_00597a33(uVar12,0xffffffff,0xffffffff);
                    if (uVar12 == 0xffffffff) {
                      return 0;
                    }
                    uVar10 = *(uint *)(*(int *)(param_1 + 0x18) + uVar12 * 4);
                    local_2c = uVar10;
                    local_c = uVar12;
                    FUN_00596c4b();
                    if (local_20 == 0) {
                      local_24 = uVar12;
                      local_10 = uVar10;
                      goto LAB_005a7376;
                    }
LAB_005a737b:
                    uVar12 = FUN_00597a33(param_8 & 0xfffff | 0x20400000,0xffffffff,0xffffffff);
                    if (uVar12 == 0xffffffff) {
                      return 0;
                    }
                    uVar10 = *(uint *)(*(int *)(param_1 + 0x18) + uVar12 * 4);
                    local_24 = uVar12;
                    local_10 = uVar10;
                    FUN_00596c4b();
                    if (local_28 == 0) {
                      local_c = uVar12;
                      local_2c = uVar10;
                      goto LAB_005a73c1;
                    }
                  }
                  local_14 = (int *)(param_8 << 2);
                  iVar6 = 0;
                  param_7 = 0;
                  local_4c = (double)CONCAT44((int)param_2 - (int)local_40,(undefined4)local_4c);
                  do {
                    local_54 = (double)CONCAT44(local_6c + param_7,(undefined4)local_54);
                    if (local_6c[param_7] == 0) {
                      local_44 = local_40 + param_7;
                      uVar12 = *local_44;
                      iVar8 = FUN_0059b3eb(local_80._4_4_,uVar12);
                      if (iVar8 != 0) {
                        if (local_30 != 0) {
                          uVar12 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,
                                                adStack_a0[param_7]);
                        }
                        uVar10 = local_2c;
                        if (uVar12 == 0xffffffff) {
                          return 0;
                        }
                        iVar8 = *(int *)(*(int *)(param_1 + 0x14) + uVar12 * 4);
                        *(uint *)(iVar6 + *(int *)(local_2c + 8)) = uVar12;
                        local_78 = (double)CONCAT44(iVar8,(undefined4)local_78);
                        if (local_30 != 0) {
                          *(uint *)(iVar8 + 0x34) = uVar12;
                        }
                        if (local_28 == 0) {
LAB_005a7583:
                          uVar12 = 0;
                          if (local_20 != 0) {
                            bVar14 = *(int *)(param_1 + 8) == 0;
                            if (*(int *)(param_1 + 8) != 0) {
                              piVar11 = *(int **)(param_1 + 0x14);
                              do {
                                iVar8 = *piVar11;
                                if (((*(int *)(param_1 + 0x78) == *(int *)(iVar8 + 4)) &&
                                    (*(int *)(iVar8 + 8) == -1)) &&
                                   ((NAN(*(double *)(iVar8 + 0x20)) || NAN(adStack_a0[param_7])) !=
                                    (*(double *)(iVar8 + 0x20) == adStack_a0[param_7]))) break;
                                uVar12 = uVar12 + 1;
                                piVar11 = piVar11 + 1;
                              } while (uVar12 < *(uint *)(param_1 + 8));
                              bVar14 = uVar12 == *(uint *)(param_1 + 8);
                            }
                            if (bVar14) {
                              uVar12 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,
                                                    adStack_a0[param_7]);
                              if (uVar12 == 0xffffffff) {
                                return 0;
                              }
                              *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + uVar12 * 4) + 0x34) =
                                   uVar12;
                            }
                            *(uint *)((int)local_14 + *(int *)(local_10 + 8)) = uVar12;
                          }
                        }
                        else {
                          if (local_18 == 0) {
                            uVar9 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,
                                                 local_c0[param_7]);
                            *(undefined4 *)((int)local_14 + *(int *)(uVar10 + 8)) = uVar9;
                            if (*(int *)((int)local_14 + *(int *)(uVar10 + 8)) == -1) {
                              return 0;
                            }
                          }
                          if (local_20 != 0) {
                            if (local_70 == -1) {
                              local_70 = *param_5;
                              *param_5 = local_70 + 1;
                            }
                            puVar13 = (uint *)(param_4 + local_70 * 4);
                            uVar12 = *puVar13;
                            *puVar13 = uVar12 + 1;
                            iVar8 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),local_70,uVar12,0);
                            if (iVar8 == -1) {
                              return 0;
                            }
                            if (4 < *puVar13) {
                              FUN_005a263e(param_1,0,0,"internal error: component out of range");
                            }
                            puVar13 = *(uint **)(*(int *)(param_1 + 0x14) + iVar8 * 4);
                            puVar13[5] = (uint)local_58;
                            puVar13[6] = (uint)local_5c;
                            *puVar13 = *local_78._4_4_ & 0xe000000;
                            puVar13[0x12] = local_c;
                            *(int *)(iVar6 + *(int *)(local_10 + 8)) = iVar8;
                            *(int *)(iVar6 + *(int *)(local_2c + 0x10)) = iVar8;
                            goto LAB_005a7583;
                          }
                        }
                        puVar13 = (uint *)(param_4 + (int)local_1c * 4);
                        uVar12 = *puVar13;
                        *puVar13 = uVar12 + 1;
                        iVar8 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),local_1c,uVar12,0);
                        if (iVar8 == -1) {
                          return 0;
                        }
                        if (4 < *puVar13) {
                          FUN_005a263e(param_1,0);
                        }
                        puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x14) + iVar8 * 4);
                        puVar5[5] = local_58;
                        puVar5[6] = local_5c;
                        piVar11 = (int *)(local_4c._4_4_ + (int)local_44);
                        *puVar5 = **(undefined4 **)(*(int *)(param_1 + 0x14) + *piVar11 * 4);
                        puVar5[0x12] = local_24;
                        *(int *)(iVar6 + *(int *)(local_10 + 0x10)) = iVar8;
                        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar8 * 4) + 0x34) =
                             *(undefined4 *)
                              (*(int *)(*(int *)(param_1 + 0x14) + *piVar11 * 4) + 0x34);
                        *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar11 * 4) + 0x34) = iVar8;
                        *local_44 = *(uint *)(iVar6 + *(int *)(local_10 + 0x10));
                        iVar6 = iVar6 + 4;
                        local_14 = (int *)((int)local_14 + 4);
                        *local_54._4_4_ = 1;
                      }
                    }
                    param_7 = param_7 + 1;
                  } while (param_7 < param_3);
                }
                local_8 = local_8 + 1;
                if (param_3 <= local_8) {
                  iVar6 = (int)local_d0 - (int)param_2;
                  uVar12 = param_3;
                  do {
                    *param_2 = local_40[*(int *)(iVar6 + (int)param_2)];
                    param_2 = param_2 + 1;
                    uVar12 = uVar12 - 1;
                  } while (uVar12 != 0);
                  uVar12 = 0;
                  do {
                    if (local_6c[uVar12] == 0) {
                      return 0;
                    }
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < param_3);
                  return 1;
                }
              } while( true );
            }
            puVar13 = local_40;
            for (uVar12 = local_30 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
              *param_2 = *puVar13;
              puVar13 = puVar13 + 1;
              param_2 = param_2 + 1;
            }
            for (local_30 = local_30 & 3; local_30 != 0; local_30 = local_30 - 1) {
              *(char *)param_2 = (char)*puVar13;
              puVar13 = (uint *)((int)puVar13 + 1);
              param_2 = (uint *)((int)param_2 + 1);
            }
          }
          return 0;
        }
      }
    }
    puVar13 = local_40;
    for (uVar12 = local_30 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
      *param_2 = *puVar13;
      puVar13 = puVar13 + 1;
      param_2 = param_2 + 1;
    }
    for (local_30 = local_30 & 3; local_30 != 0; local_30 = local_30 - 1) {
      *(char *)param_2 = (char)*puVar13;
      puVar13 = (uint *)((int)puVar13 + 1);
      param_2 = (uint *)((int)param_2 + 1);
    }
  }
  return 1;
  while( true ) {
    local_14 = local_14 + 1;
    uVar12 = uVar12 + 1;
    if (*(uint *)(param_1 + 8) <= uVar12) break;
LAB_005a6808:
    iVar6 = *local_14;
    if ((((*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar6 + 4) * 4) + 4) & 0x100) != 0
         ) && (*(int *)(iVar6 + 8) == -1)) &&
       ((NAN(dVar3) || NAN(*(double *)(iVar6 + 0x20))) != (dVar3 == *(double *)(iVar6 + 0x20))))
    break;
  }
  bVar14 = uVar12 == *(uint *)(param_1 + 8);
LAB_005a683c:
  if ((bVar14) &&
     (uVar12 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,dVar3), uVar12 == 0xffffffff)) {
    return 0;
  }
LAB_005a6861:
  uVar10 = local_8;
  puVar13 = local_1c;
  local_c = local_c + 1;
  local_c0[local_8] = 1.0;
  adStack_a0[uVar10] = 0.0;
  *puVar13 = uVar12;
  if (uVar12 != 0xffffffff) goto LAB_005a689d;
LAB_005a6886:
  uVar12 = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + local_24 * 4) + 0x34);
  if (*puVar13 == uVar12) goto LAB_005a689d;
  goto LAB_005a675f;
LAB_005a689d:
  local_8 = local_8 + 1;
  puVar13 = puVar13 + 1;
  local_1c = puVar13;
  if (param_3 <= local_8) goto LAB_005a68b4;
  goto LAB_005a675d;
}



// --- FUN_005a7717 @ 005a7717 (712 bytes) ---

int __thiscall
FUN_005a7717(int param_1,int *param_2,uint param_3,undefined4 param_4,int param_5,uint param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  int local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int local_30 [4];
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  piVar3 = param_2;
  iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_3 * 4) + 0x38);
  if (iVar5 != -1) {
    param_3 = iVar5;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x14) + param_3 * 4);
  local_18 = iVar5;
  local_8 = param_1;
  if (((*param_2 == *(int *)(iVar5 + 4)) &&
      (iVar4 = *(int *)(iVar5 + 0xc) * 4, *(int *)(iVar4 + param_2[4]) == -1)) &&
     (((uint)param_2[1] <= *(uint *)(iVar4 + param_2[2]) ||
      ((uint)param_2[1] <= *(uint *)(iVar4 + param_2[3]))))) {
    local_10 = 0xffffffff;
    local_c = 0xffffffff;
    if (param_6 == -1) {
      param_6 = 0;
      if (param_2[0xb] != 0) {
        do {
          uVar7 = *(uint *)(piVar3[8] + param_6 * 4);
          param_2 = (int *)0x0;
          iVar5 = *(int *)(local_18 + 0xc) * 4;
          local_1c = *(uint *)(piVar3[0xf] + iVar5);
          local_20 = piVar3[0x11] + *(int *)(piVar3[0x10] + iVar5) * 4;
          local_14 = uVar7;
          if (local_1c == 0) {
LAB_005a77fc:
            if (param_5 != -1) {
              param_2 = (int *)0x0;
              iVar5 = *(int *)(*(int *)(*(int *)(local_8 + 0x14) + param_5 * 4) + 0xc) * 4;
              uVar6 = *(uint *)(iVar5 + piVar3[0xf]);
              if (uVar6 != 0) {
                do {
                  if (uVar7 == *(uint *)(piVar3[4] +
                                        *(int *)(piVar3[0x11] + *(int *)(iVar5 + piVar3[0x10]) * 4 +
                                                (int)param_2 * 4) * 4)) break;
                  param_2 = (int *)((int)param_2 + 1);
                } while (param_2 < uVar6);
                if (param_2 < uVar6) goto LAB_005a7872;
              }
            }
            uVar6 = FUN_0059b883(piVar3,param_3,uVar7,param_4,&local_40,local_c);
            if (uVar6 < local_c) {
              local_30[0] = local_40;
              local_30[1] = uStack_3c;
              local_30[2] = uStack_38;
              local_30[3] = uStack_34;
              iVar5 = local_18;
              local_10 = uVar7;
              local_c = uVar6;
              if (uVar6 == 0) break;
            }
          }
          else {
            do {
              if (uVar7 == *(uint *)(piVar3[4] + *(int *)(local_20 + (int)param_2 * 4) * 4)) break;
              param_2 = (int *)((int)param_2 + 1);
            } while (param_2 < local_1c);
            if (local_1c <= param_2) goto LAB_005a77fc;
          }
LAB_005a7872:
          param_6 = param_6 + 1;
          iVar5 = local_18;
        } while (param_6 < (uint)piVar3[0xb]);
        goto LAB_005a78aa;
      }
    }
    else {
      local_10 = *(uint *)(param_2[8] + param_6 * 4);
      local_c = FUN_0059b883(param_2,param_3,local_10,param_4,local_30,0xffffffff);
LAB_005a78aa:
      if (local_c != 0xffffffff) {
        *(uint *)(piVar3[4] + *(int *)(iVar5 + 0xc) * 4) = local_10;
        if (((*(byte *)(local_8 + 0xcc) & 4) != 0) && (local_10 < (uint)piVar3[9])) {
          uVar7 = 0;
          for (puVar10 = (uint *)piVar3[8]; uVar7 = uVar7 + 1, *puVar10 != local_10;
              puVar10 = puVar10 + 1) {
          }
          if (uVar7 < (uint)piVar3[9]) {
            do {
              puVar1 = (undefined4 *)(piVar3[8] + uVar7 * 4);
              uVar7 = uVar7 + 1;
              puVar1[-1] = *puVar1;
            } while (uVar7 < (uint)piVar3[9]);
          }
          *(uint *)(piVar3[8] + -4 + piVar3[9] * 4) = local_10;
        }
        param_3 = 0;
        do {
          iVar8 = (param_3 + *(int *)(iVar5 + 0xc) * 4) * 4;
          iVar4 = *(int *)(iVar8 + piVar3[6]);
          if (iVar4 != -1) {
            iVar2 = local_30[param_3];
            *(int *)(iVar8 + piVar3[5]) = iVar2;
            piVar9 = (int *)(piVar3[7] + (iVar2 + local_10 * 4) * 4);
            if (*piVar9 != -1) {
              do {
                if (*(uint *)(*(int *)(*(int *)(local_8 + 0x14) + *piVar9 * 4) + 0x58) <=
                    *(uint *)(*(int *)(*(int *)(local_8 + 0x14) + iVar4 * 4) + 0x58)) break;
                piVar9 = (int *)(*(int *)(*piVar9 * 4 + *(int *)(local_8 + 0x14)) + 0x30);
              } while (*piVar9 != -1);
            }
            *(int *)(*(int *)(*(int *)(local_8 + 0x14) + iVar4 * 4) + 0x30) = *piVar9;
            *piVar9 = iVar4;
          }
          param_3 = param_3 + 1;
        } while (param_3 < 4);
        goto LAB_005a79ba;
      }
    }
    if ((*(byte *)(piVar3 + 0x18) & 2) != 0) {
      FUN_005a263e(local_8,*(undefined4 *)(piVar3[0x17] + 0x3c),0xfa4,
                   "program too complex; there are more active values than registers");
    }
    iVar5 = -0x7fffbffb;
  }
  else {
LAB_005a79ba:
    if ((*(int *)(iVar5 + 8) == -1) ||
       (iVar5 = FUN_005a7717(piVar3,*(int *)(iVar5 + 8),0,0xffffffff,0xffffffff), -1 < iVar5)) {
      iVar5 = 0;
    }
  }
  return iVar5;
}



// --- FUN_005a79df @ 005a79df (47 bytes) ---

int __thiscall FUN_005a79df(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_3 * 4) + 0x14);
  if ((iVar1 != -1) && (iVar1 = FUN_005a7717(param_2,iVar1,0,0xffffffff,0xffffffff), iVar1 < 0)) {
    return iVar1;
  }
  return 0;
}



// --- FUN_005a7a0e @ 005a7a0e (1715 bytes) ---

int __thiscall FUN_005a7a0e(int param_1,int *param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint local_18;
  uint local_10;
  int local_c;
  uint local_8;
  
  piVar5 = param_2;
  *(int **)(param_1 + 0xbc) = param_2;
  param_2[0x18] = param_2[0x18] ^ (param_3 * 2 ^ param_2[0x18]) & 2;
  FUN_0059bfaf();
  uVar9 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar10 = *(int *)(*(int *)(param_1 + 0x14) + uVar9 * 4);
      if (((*param_2 == *(int *)(iVar10 + 4)) && (*(int *)(iVar10 + 0x38) == -1)) &&
         (*(uint *)(iVar10 + 0x58) <= *(uint *)(iVar10 + 0x48))) {
        *(uint *)(iVar10 + 0x58) = *(uint *)(iVar10 + 0x48) + 1;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(param_1 + 8));
  }
  puVar12 = (undefined4 *)param_2[4];
  for (uVar9 = param_2[10] & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar12 = 0xffffffff;
    puVar12 = puVar12 + 1;
  }
  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
    *(undefined1 *)puVar12 = 0xff;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  }
  puVar12 = (undefined4 *)param_2[5];
  for (uVar9 = (uint)(param_2[10] << 4) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar12 = 0xffffffff;
    puVar12 = puVar12 + 1;
  }
  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
    *(undefined1 *)puVar12 = 0xff;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  }
  puVar12 = (undefined4 *)param_2[6];
  for (uVar9 = (uint)(param_2[10] << 4) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar12 = 0xffffffff;
    puVar12 = puVar12 + 1;
  }
  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
    *(undefined1 *)puVar12 = 0xff;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  }
  uVar9 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar10 = *(int *)(*(int *)(param_1 + 0x14) + uVar9 * 4);
      *(undefined4 *)(iVar10 + 0x30) = 0xffffffff;
      if ((*param_2 == *(int *)(iVar10 + 4)) && (*(int *)(iVar10 + 0x38) == -1)) {
        *(uint *)(param_2[6] + (*(int *)(iVar10 + 0x10) + *(int *)(iVar10 + 0xc) * 4) * 4) = uVar9;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(param_1 + 8));
  }
  puVar12 = (undefined4 *)param_2[2];
  for (uVar9 = param_2[10] & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
    *(undefined1 *)puVar12 = 0;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  }
  uVar9 = 0;
  if (param_2[10] != 0) {
    param_2 = (int *)0x0;
    do {
      iVar11 = 0;
      piVar6 = (int *)(piVar5[6] + (int)param_2);
      iVar10 = 4;
      do {
        if (*piVar6 != -1) {
          iVar11 = iVar11 + 1;
        }
        piVar6 = piVar6 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      param_2 = (int *)((int)param_2 + 0x10);
      *(int *)(piVar5[2] + uVar9 * 4) = iVar11;
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)piVar5[10]);
  }
  param_2 = (int *)0x0;
  puVar12 = (undefined4 *)piVar5[3];
  for (uVar9 = piVar5[10] & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
    *(undefined1 *)puVar12 = 0;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar10 = *(int *)(*(int *)(param_1 + 0x18) + (int)param_2 * 4);
      iVar11 = FUN_00596d35();
      if ((iVar11 != 0) &&
         (iVar11 = *(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar10 + 0x10) * 4),
         *piVar5 == *(int *)(iVar11 + 4))) {
        local_10 = 2;
        do {
          local_8 = 0;
          if (*(int *)(iVar10 + 4) != 0) {
            do {
              iVar7 = *(int *)(*(int *)(iVar10 + 8) + local_8 * 4);
              if ((iVar7 != -1) &&
                 (iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar7 * 4) + 0x38),
                 iVar2 != -1)) {
                iVar7 = iVar2;
              }
              iVar7 = *(int *)(*(int *)(param_1 + 0x14) + iVar7 * 4);
              if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4) + 6) & 2)
                  != 0) {
                iVar7 = *(int *)(*(int *)(param_1 + 0x14) +
                                **(int **)(*(int *)(*(int *)(param_1 + 0x18) +
                                                   *(int *)(iVar7 + 0x48) * 4) + 8) * 4);
              }
              if (*piVar5 == *(int *)(iVar7 + 4)) {
                puVar1 = (uint *)(piVar5[3] + *(int *)(iVar7 + 0xc) * 4);
                uVar9 = *(uint *)(piVar5[2] + *(int *)(iVar11 + 0xc) * 4);
                if (*puVar1 < uVar9) {
                  *puVar1 = uVar9;
                }
                puVar1 = (uint *)(piVar5[3] + *(int *)(iVar11 + 0xc) * 4);
                uVar9 = *(uint *)(piVar5[2] + *(int *)(iVar7 + 0xc) * 4);
                if (*puVar1 < uVar9) {
                  *puVar1 = uVar9;
                }
              }
              local_8 = local_8 + *(int *)(iVar10 + 0xc);
            } while (local_8 < *(uint *)(iVar10 + 4));
          }
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < *(uint *)(param_1 + 0xc));
  }
  param_2 = (int *)0x0;
  puVar12 = (undefined4 *)piVar5[0x13];
  for (uVar9 = piVar5[0x12] & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
    *(undefined1 *)puVar12 = 0;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar10 = *(int *)(*(int *)(param_1 + 0x18) + (int)param_2 * 4);
      if ((*(ushort *)(iVar10 + 2) & 0xfff0) != 0) {
        param_3 = 0;
        if (*(int *)(iVar10 + 0xc) != 0) {
          do {
            FUN_0059bc7c(piVar5,*(undefined4 *)(*(int *)(iVar10 + 0x10) + param_3 * 4),param_2);
            param_3 = param_3 + 1;
          } while (param_3 < *(uint *)(iVar10 + 0xc));
        }
        param_3 = 0;
        if (*(int *)(iVar10 + 4) != 0) {
          do {
            FUN_0059baf9(piVar5,*(undefined4 *)(*(int *)(iVar10 + 8) + param_3 * 4),param_2);
            param_3 = param_3 + 1;
          } while (param_3 < *(uint *)(iVar10 + 4));
        }
        iVar11 = FUN_00596ca7();
        if ((iVar11 != 0) && (param_3 = 0, *(int *)(iVar10 + 0xc) != 0)) {
          do {
            FUN_0059baf9(piVar5,*(undefined4 *)(*(int *)(iVar10 + 0x10) + param_3 * 4),param_2);
            param_3 = param_3 + 1;
          } while (param_3 < *(uint *)(iVar10 + 0xc));
        }
      }
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < *(uint *)(param_1 + 0xc));
  }
  local_8 = 0;
  if (piVar5[0x12] != 0) {
    do {
      iVar10 = piVar5[0x15] + *(int *)(piVar5[0x14] + local_8 * 4) * 4;
      uVar9 = *(uint *)(piVar5[0x13] + local_8 * 4);
      if (1 < uVar9) {
        FUN_005981af(FUN_00598160,iVar10,uVar9,param_1);
        param_2 = (int *)0x1;
        local_10 = 1;
        if (1 < uVar9) {
          do {
            uVar3 = *(undefined4 *)(iVar10 + local_10 * 4);
            iVar11 = FUN_005980e7();
            if (iVar11 != 0) {
              *(undefined4 *)(iVar10 + (int)param_2 * 4) = uVar3;
              param_2 = (int *)((int)param_2 + 1);
            }
            local_10 = local_10 + 1;
          } while (local_10 < uVar9);
        }
        *(int **)(piVar5[0x13] + local_8 * 4) = param_2;
        FUN_005981af(FUN_00598128,iVar10,param_2,param_1);
      }
      local_8 = local_8 + 1;
    } while (local_8 < (uint)piVar5[0x12]);
  }
  puVar12 = (undefined4 *)piVar5[7];
  for (uVar9 = (uint)(piVar5[0xb] << 4) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar12 = 0xffffffff;
    puVar12 = puVar12 + 1;
  }
  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
    *(undefined1 *)puVar12 = 0xff;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  }
  uVar9 = 0;
  if (piVar5[0xb] != 0) {
    do {
      *(uint *)(piVar5[8] + uVar9 * 4) = uVar9;
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)piVar5[0xb]);
  }
  piVar5[1] = 0;
  piVar5[9] = (uint)piVar5[0xb] >> 1;
  iVar10 = *(int *)(param_1 + 0xc);
  do {
    do {
      if (iVar10 == 0) {
        local_c = 4;
        do {
          piVar5[1] = local_c;
          iVar10 = *(int *)(param_1 + 0xc);
          while (iVar10 != 0) {
            iVar10 = iVar10 + -1;
            puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + iVar10 * 4);
            piVar5[0x17] = (int)puVar1;
            if ((*puVar1 & 0xfff00000) != 0) {
              param_2 = (int *)0x0;
              if (puVar1[3] != 0) {
                do {
                  iVar11 = FUN_005a79df(piVar5,*(undefined4 *)(puVar1[4] + (int)param_2 * 4));
                  if (iVar11 < 0) {
                    return iVar11;
                  }
                  param_2 = (int *)((int)param_2 + 1);
                } while (param_2 < puVar1[3]);
              }
              uVar9 = *puVar1;
              uVar8 = puVar1[1] / (uVar9 & 0xfffff);
              param_3 = 0;
              if (puVar1[1] != 0) {
                do {
                  param_2 = (int *)0x0;
                  if (((*(byte *)(param_1 + 0x70) & 1) != 0) && (uVar8 != 0)) {
                    piVar6 = (int *)puVar1[2];
                    local_18 = uVar8;
                    do {
                      iVar11 = *piVar6;
                      if ((iVar11 != -1) &&
                         (iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar11 * 4) + 0x38),
                         iVar7 != -1)) {
                        iVar11 = iVar7;
                      }
                      iVar11 = *(int *)(*(int *)(param_1 + 0x14) + iVar11 * 4);
                      if ((*piVar5 == *(int *)(iVar11 + 4)) &&
                         (uVar4 = *(uint *)(piVar5[4] + *(int *)(iVar11 + 0xc) * 4),
                         uVar4 != 0xffffffff)) {
                        if ((uVar4 & 1) == 0) {
                          param_2 = (int *)((int)param_2 + 1);
                        }
                        else {
                          param_2 = (int *)((int)param_2 + -1);
                        }
                      }
                      piVar6 = piVar6 + (uVar9 & 0xfffff);
                      local_18 = local_18 - 1;
                    } while (local_18 != 0);
                  }
                  iVar11 = *(int *)(puVar1[2] + param_3 * 4);
                  if ((iVar11 != -1) &&
                     (iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar11 * 4) + 0x38),
                     iVar7 != -1)) {
                    iVar11 = iVar7;
                  }
                  iVar11 = FUN_005a7717(piVar5,iVar11,param_2,0xffffffff,0xffffffff);
                  if (iVar11 < 0) {
                    return iVar11;
                  }
                  param_3 = param_3 + 1;
                } while (param_3 < puVar1[1]);
              }
            }
          }
          local_c = local_c + -1;
          if (local_c == 0) {
            if (((*(byte *)(piVar5 + 0x18) & 2) != 0) &&
               (param_2 = (int *)0x0, *(int *)(param_1 + 8) != 0)) {
              do {
                iVar10 = *(int *)(*(int *)(param_1 + 0x14) + (int)param_2 * 4);
                if (*piVar5 == *(int *)(iVar10 + 4)) {
                  iVar11 = *(int *)(iVar10 + 0xc) * 4;
                  *(undefined4 *)(iVar10 + 0x10) =
                       *(undefined4 *)(piVar5[5] + (*(int *)(iVar10 + 0x10) + iVar11) * 4);
                  *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar11 + piVar5[4]);
                }
                param_2 = (int *)((int)param_2 + 1);
              } while (param_2 < *(uint *)(param_1 + 8));
            }
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + *piVar5 * 4) + 8) = 0xffffffff;
            return 0;
          }
        } while( true );
      }
      iVar10 = iVar10 + -1;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + iVar10 * 4);
    } while (((*puVar1 & 0xfff00000) != 0x20900000) || (param_2 = (int *)0x0, puVar1[3] == 0));
    do {
      piVar5[0x17] = (int)puVar1;
      iVar11 = *(int *)(puVar1[2] + (int)param_2 * 4);
      if ((iVar11 != -1) &&
         (iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar11 * 4) + 0x38), iVar7 != -1)) {
        iVar11 = iVar7;
      }
      iVar11 = FUN_005a7717(piVar5,iVar11,0,0xffffffff,0xffffffff);
      if (iVar11 < 0) {
        return iVar11;
      }
      iVar11 = *(int *)(puVar1[2] + (puVar1[3] + (int)param_2) * 4);
      iVar7 = *(int *)(*(int *)(param_1 + 0x18) +
                      *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar11 * 4) + 0x48) * 4);
      param_3 = 0;
      if (*(uint *)(iVar7 + 0xc) != 0) {
        piVar6 = *(int **)(iVar7 + 0x10);
        do {
          if (*piVar6 == iVar11) break;
          param_3 = param_3 + 1;
          piVar6 = piVar6 + 1;
        } while (param_3 < *(uint *)(iVar7 + 0xc));
      }
      piVar5[0x17] = iVar7;
      iVar11 = FUN_005a7717(piVar5,*(undefined4 *)(puVar1[4] + (int)param_2 * 4),0,
                            *(undefined4 *)(param_3 * 4 + *(int *)(iVar7 + 8)),0xffffffff);
      if (iVar11 < 0) {
        return iVar11;
      }
      iVar11 = FUN_005a7717(piVar5,*(undefined4 *)(param_3 * 4 + *(int *)(iVar7 + 8)),0,
                            *(undefined4 *)(puVar1[4] + (int)param_2 * 4),0xffffffff);
      if (iVar11 < 0) {
        return iVar11;
      }
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < puVar1[3]);
  } while( true );
}



// --- FUN_005a80c1 @ 005a80c1 (2985 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005a80c1(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int local_4c [4];
  uint *local_3c;
  uint *local_38;
  int local_34;
  uint local_30;
  uint *local_2c;
  uint *local_28;
  int local_24;
  uint *local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  FUN_0059c541();
  FUN_0059bfaf();
  local_24 = -1;
  local_14 = -1;
  local_1c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_1c * 4);
      uVar14 = *puVar1;
      uVar13 = uVar14 & 0xfff00000;
      if (uVar13 != 0) {
        local_10 = *(uint *)(param_1 + 8);
        if (uVar13 == 0x11000000) {
          uVar14 = 0;
          if (puVar1[1] != 0) {
            piVar12 = (int *)puVar1[2];
            do {
              if ((**(byte **)(*(int *)(param_1 + 0x14) +
                              *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar12 * 4) + 0x30) * 4
                              ) & 4) == 0) break;
              uVar14 = uVar14 + 1;
              piVar12 = piVar12 + 1;
            } while (uVar14 < puVar1[1]);
          }
          if (uVar14 != puVar1[1]) goto LAB_005a8b93;
LAB_005a8b82:
          uVar14 = 0;
          puVar1[1] = 0;
          puVar1[3] = 0;
LAB_005a8b8a:
          local_8 = 1;
LAB_005a8b91:
          *puVar1 = uVar14;
        }
        else {
          uVar9 = uVar14 & 0xf0000000;
          if (uVar9 == 0x10000000) {
            local_c = 0;
            local_10 = 0;
            if (puVar1[3] != 0) {
              do {
                puVar5 = *(uint **)(local_10 * 4 + puVar1[4]);
                iVar7 = *(int *)(param_1 + 0x14);
                local_2c = *(uint **)(*(int *)(iVar7 + *(int *)(local_10 * 4 + puVar1[2]) * 4) +
                                     0x30);
                if (((*puVar1 & 0xfff00000) == 0x10000000) || ((*puVar1 & 0xfff00000) == 0x10100000)
                   ) {
                  puVar2 = *(uint **)(iVar7 + (int)puVar5 * 4);
                  puVar3 = *(uint **)(iVar7 + (int)local_2c * 4);
                  uVar14 = *puVar2;
                  uVar9 = *puVar3 | uVar14;
                  uVar6 = uVar9 & 0xe000000;
                  uVar13 = 0x2000000;
                  if (((uVar9 & 0x2000000) != 0) ||
                     ((uVar13 = 0x4000000, (uVar9 & 0x4000000) != 0 ||
                      (uVar13 = 0x8000000, (uVar9 & 0x8000000) != 0)))) {
                    uVar6 = uVar13;
                  }
                  if (uVar6 != (uVar14 & 0xe000000)) {
                    *puVar2 = uVar14 & 0xf1ffffff | uVar6;
                    local_8 = 1;
                  }
                  local_30 = *puVar3;
                  if (((uVar6 != (local_30 & 0xe000000)) &&
                      ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + puVar3[1] * 4) + 4) & 2) != 0)
                      ) && (puVar3[0x17] == 1)) {
                    *puVar3 = local_30 & 0xf1ffffff | uVar6;
                    local_8 = 1;
                  }
                }
                local_28 = puVar5;
                iVar7 = FUN_005a5a14(puVar1,puVar5,local_2c);
                if (iVar7 < 0) {
                  return iVar7;
                }
                iVar7 = *(int *)(param_1 + 0x14);
                piVar12 = (int *)(iVar7 + (int)puVar5 * 4);
                puVar2 = *(uint **)(*piVar12 + 0x30);
                if (puVar2 == puVar5) {
                  local_c = local_c + 1;
                }
                else if (*(int *)(*(int *)(iVar7 + (int)puVar2 * 4) + 0x30) == -1) {
                  iVar10 = *(int *)(*piVar12 + 0x30);
                  *(int *)(*(int *)(iVar7 + iVar10 * 4) + 0x30) = iVar10;
                }
                local_10 = local_10 + 1;
              } while (local_10 < puVar1[3]);
            }
            if (local_c == puVar1[3]) goto LAB_005a8b93;
            local_c = 0;
            local_8 = 0;
            if (puVar1[3] == 0) {
LAB_005a8327:
              uVar14 = 0;
            }
            else {
              do {
                iVar7 = *(int *)(puVar1[4] + local_8 * 4);
                iVar10 = *(int *)(param_1 + 0x14);
                if (*(int *)(*(int *)(iVar10 + iVar7 * 4) + 0x30) == iVar7) {
                  iVar10 = local_c * 4;
                  local_c = local_c + 1;
                  *(int *)(iVar10 + puVar1[4]) = iVar7;
                  *(undefined4 *)(iVar10 + puVar1[2]) = *(undefined4 *)(puVar1[2] + local_8 * 4);
                }
                else {
                  iVar7 = *(int *)(iVar10 + iVar7 * 4);
                  iVar10 = *(int *)(iVar10 + *(int *)(iVar7 + 0x30) * 4);
                  if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar10 + 4) * 4) + 4)
                       & 2) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    *(undefined4 *)(iVar10 + 0x60) = *(undefined4 *)(iVar7 + 0x60);
                    *(undefined4 *)(iVar10 + 100) =
                         *(undefined4 *)
                          (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar1[4] + local_8 * 4) * 4
                                   ) + 100);
                  }
                }
                local_8 = local_8 + 1;
              } while (local_8 < puVar1[3]);
              if (local_c == 0) goto LAB_005a8327;
              uVar14 = (*puVar1 ^ local_c) & 0xfffff ^ *puVar1;
            }
            puVar1[1] = local_c;
            puVar1[3] = local_c;
            goto LAB_005a8b8a;
          }
          if (uVar9 != 0x20000000) {
            if (uVar9 == 0x30000000) {
              local_18 = 0;
              local_c = 0;
              if (puVar1[3] != 0) {
                do {
                  uVar14 = *(uint *)(puVar1[4] + local_c * 4);
                  uVar13 = puVar1[2];
                  iVar7 = *(int *)(param_1 + 0x14);
                  local_3c = *(uint **)(*(int *)(iVar7 + *(int *)(uVar13 + local_c * 4) * 4) + 0x30)
                  ;
                  local_28 = *(uint **)(*(int *)(iVar7 + *(int *)(uVar13 + (local_c + puVar1[3]) * 4
                                                                 ) * 4) + 0x30);
                  local_34 = *(int *)(*(int *)(iVar7 + *(int *)(uVar13 + (local_c + puVar1[3] * 2) *
                                                                         4) * 4) + 0x30);
                  if ((*puVar1 & 0xfff00000) == 0x30000000) {
                    local_2c = *(uint **)(iVar7 + (int)local_28 * 4);
                    local_20 = *(uint **)(iVar7 + local_34 * 4);
                    uVar13 = *local_2c;
                    uVar6 = *local_20 | uVar13;
                    uVar11 = uVar6 & 0xe000000;
                    uVar9 = 0x8000000;
                    if ((((uVar6 & 0x8000000) != 0) || (uVar9 = 0x4000000, (uVar6 & 0x4000000) != 0)
                        ) || (uVar9 = 0x2000000, (uVar6 & 0x2000000) != 0)) {
                      uVar11 = uVar9;
                    }
                    uVar11 = uVar11 | **(uint **)(iVar7 + uVar14 * 4) & 0xe000000;
                    uVar9 = 0x2000000;
                    if ((((uVar11 & 0x2000000) != 0) ||
                        (uVar9 = 0x4000000, (uVar11 & 0x4000000) != 0)) ||
                       (uVar9 = 0x8000000, (uVar11 & 0x8000000) != 0)) {
                      uVar11 = uVar9;
                    }
                    if (((uVar11 != (uVar13 & 0xe000000)) &&
                        ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + local_2c[1] * 4) + 4) & 2)
                         != 0)) && (local_2c[0x17] == 1)) {
                      *local_2c = uVar13 & 0xf1ffffff | uVar11;
                      local_8 = 1;
                    }
                    local_38 = (uint *)*local_20;
                    if (((uVar11 != ((uint)local_38 & 0xe000000)) &&
                        ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + local_20[1] * 4) + 4) & 2)
                         != 0)) && (local_20[0x17] == 1)) {
                      *local_20 = (uint)local_38 & 0xf1ffffff | uVar11;
                      local_8 = 1;
                    }
                  }
                  local_30 = uVar14;
                  iVar7 = FUN_0059f77c(puVar1,uVar14,local_3c,local_28,local_34);
                  if (iVar7 < 0) {
                    return iVar7;
                  }
                  iVar7 = *(int *)(param_1 + 0x14);
                  piVar12 = (int *)(iVar7 + uVar14 * 4);
                  uVar13 = *(uint *)(*piVar12 + 0x30);
                  if (uVar13 == uVar14) {
                    local_18 = local_18 + 1;
                  }
                  else if (*(int *)(*(int *)(iVar7 + uVar13 * 4) + 0x30) == -1) {
                    iVar10 = *(int *)(*piVar12 + 0x30);
                    *(int *)(*(int *)(iVar7 + iVar10 * 4) + 0x30) = iVar10;
                  }
                  local_c = local_c + 1;
                } while (local_c < puVar1[3]);
              }
              uVar14 = puVar1[3];
              if (local_18 != uVar14) {
                if (local_18 == 0) {
                  local_20 = (uint *)&DAT_00000001;
                  if (1 < uVar14) {
                    piVar12 = (int *)puVar1[4];
                    iVar7 = *(int *)(param_1 + 0x14);
                    iVar10 = *piVar12;
                    do {
                      piVar12 = piVar12 + 1;
                      if (*(int *)(*(int *)(iVar7 + *(int *)(*(int *)(iVar7 + iVar10 * 4) + 0x30) *
                                                    4) + 4) !=
                          *(int *)(*(int *)(iVar7 + *(int *)(*(int *)(iVar7 + *piVar12 * 4) + 0x30)
                                                    * 4) + 4)) {
                        uVar14 = puVar1[3];
                        if (uVar14 != 0) goto LAB_005a885e;
                        break;
                      }
                      local_20 = (uint *)((int)local_20 + 1);
                    } while (local_20 < (uint *)puVar1[3]);
                  }
                  local_10 = 0;
                  if (puVar1[3] != 0) {
                    do {
                      iVar7 = *(int *)(*(int *)(param_1 + 0x14) +
                                      *(int *)(puVar1[4] + local_10 * 4) * 4);
                      iVar10 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar7 + 0x30) * 4);
                      if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar10 + 4) * 4)
                                     + 4) & 2) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                        *(undefined4 *)(iVar10 + 0x60) = *(undefined4 *)(iVar7 + 0x60);
                        *(undefined4 *)(iVar10 + 100) =
                             *(undefined4 *)
                              (*(int *)(*(int *)(param_1 + 0x14) +
                                       *(int *)(puVar1[4] + local_10 * 4) * 4) + 100);
                      }
                      local_10 = local_10 + 1;
                    } while (local_10 < puVar1[3]);
                  }
                  goto LAB_005a8b82;
                }
LAB_005a885e:
                local_18 = 0;
                if (uVar14 != 0) {
                  do {
                    uVar14 = *(uint *)(puVar1[4] + local_18 * 4);
                    local_3c = *(uint **)(*(int *)(param_1 + 0x14) + uVar14 * 4);
                    if (local_3c[0xc] != uVar14) {
                      uVar13 = **(uint **)(*(int *)(param_1 + 0x14) + local_3c[0xc] * 4) &
                               0xf1ffffff | *local_3c;
                      if (*local_3c != uVar13) {
                        *local_3c = uVar13;
                        local_8 = 1;
                      }
                      *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + uVar14 * 4) + 0x30) = uVar14;
                    }
                    local_18 = local_18 + 1;
                  } while (local_18 < puVar1[3]);
                }
                uVar14 = local_10;
                uVar13 = local_10;
                if (local_10 < *(uint *)(param_1 + 8)) {
                  do {
                    if (*(int *)(*(int *)(param_1 + 0x14) + uVar13 * 4) != 0) {
                      FUN_00585cfb();
                      uVar14 = local_10;
                    }
                    uVar13 = uVar13 + 1;
                  } while (uVar13 < *(uint *)(param_1 + 8));
                }
                goto LAB_005a88d6;
              }
              goto LAB_005a8b93;
            }
            if (uVar13 != 0x50000000) {
              if (uVar14 == 0x50100004) {
                iVar7 = *(int *)(param_1 + 0x14);
                local_4c[2] = -1;
                local_4c[1] = -1;
                local_4c[3] = 1;
                local_4c[0] = 1;
                piVar12 = (int *)puVar1[2];
                iVar10 = *(int *)(iVar7 + *piVar12 * 4);
                local_18 = *(uint *)(iVar7 + piVar12[3] * 4);
                local_20 = *(uint **)(iVar7 + piVar12[1] * 4);
                iVar4 = *(int *)(param_1 + 0x10);
                if (((*(byte *)(*(int *)(iVar4 + *(int *)(iVar10 + 4) * 4) + 5) & 1) == 0) ||
                   (*(int *)(iVar10 + 8) != -1)) {
                  if (*(int *)(*(int *)(iVar7 + *(int *)(puVar1[4] + 4) * 4) + 0x5c) == 0) {
                    local_4c[1] = 0;
                  }
LAB_005a8a63:
                  if (*(int *)(*(int *)(iVar7 + *(int *)(puVar1[4] + 8) * 4) + 0x5c) == 0) {
                    local_4c[2] = 0;
                  }
                  if ((local_4c[1] == -1) || (local_4c[2] == -1)) goto LAB_005a8b93;
                }
                else if (*(double *)(iVar10 + 0x20) <= _DAT_00c45c28) {
                  local_4c[1] = 0;
LAB_005a8a4a:
                  local_4c[2] = 0;
                }
                else {
                  local_4c[1] = 2;
                  if (((*(byte *)(*(int *)(iVar4 + local_20[1] * 4) + 5) & 1) == 0) ||
                     (local_20[2] != 0xffffffff)) goto LAB_005a8a63;
                  if (*(double *)(local_20 + 8) <= _DAT_00c45c28) goto LAB_005a8a4a;
                  if (((*(byte *)(*(int *)(iVar4 + *(int *)(local_18 + 4) * 4) + 5) & 1) == 0) ||
                     (*(int *)(local_18 + 8) != -1)) goto LAB_005a8a63;
                  if ((NAN(_DAT_00c45c28) || NAN(*(double *)(local_18 + 0x20))) ==
                      (_DAT_00c45c28 == *(double *)(local_18 + 0x20))) {
                    if ((NAN(DAT_00c45c20) || NAN(*(double *)(local_18 + 0x20))) ==
                        (DAT_00c45c20 == *(double *)(local_18 + 0x20))) goto LAB_005a8a63;
                    local_4c[2] = 3;
                  }
                  else {
                    local_4c[2] = 1;
                  }
                }
                uVar14 = 0;
                do {
                  iVar7 = *(int *)((int)local_4c + uVar14);
                  if (iVar7 == 0) {
                    if (local_14 == -1) {
                      local_14 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,0);
                      *(int *)(*(int *)(*(int *)(param_1 + 0x14) + local_14 * 4) + 0x30) = local_14;
                    }
                    iVar7 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(uVar14 + puVar1[4]) * 4);
                    iVar10 = local_14;
LAB_005a8b2e:
                    *(int *)(iVar7 + 0x30) = iVar10;
                  }
                  else {
                    if (iVar7 == 1) {
                      if (local_24 == -1) {
                        local_24 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,
                                                0x3ff0000000000000);
                        *(int *)(*(int *)(*(int *)(param_1 + 0x14) + local_24 * 4) + 0x30) =
                             local_24;
                      }
                      iVar7 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(uVar14 + puVar1[4]) * 4);
                      iVar10 = local_24;
                      goto LAB_005a8b2e;
                    }
                    if (iVar7 == 2) {
                      uVar8 = *(undefined4 *)puVar1[2];
LAB_005a8aa8:
                      *(undefined4 *)
                       (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(uVar14 + puVar1[4]) * 4) + 0x30
                       ) = uVar8;
                    }
                    else if (iVar7 == 3) {
                      uVar8 = *(undefined4 *)(puVar1[2] + 4);
                      goto LAB_005a8aa8;
                    }
                  }
                  local_3c = *(uint **)(*(int *)(param_1 + 0x14) + *(int *)(uVar14 + puVar1[4]) * 4)
                  ;
                  iVar7 = *(int *)(*(int *)(param_1 + 0x14) + local_3c[0xc] * 4);
                  if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4) + 4)
                       & 2) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    *(uint *)(iVar7 + 0x60) = local_3c[0x18];
                    *(undefined4 *)(iVar7 + 100) =
                         *(undefined4 *)
                          (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(uVar14 + puVar1[4]) * 4) +
                          100);
                  }
                  uVar14 = uVar14 + 4;
                } while (uVar14 < 0x10);
                goto LAB_005a8b82;
              }
              goto LAB_005a8b93;
            }
            iVar7 = FUN_00598a29(puVar1,1);
            if (iVar7 < 0) {
              return iVar7;
            }
            if (iVar7 != 1) {
              local_8 = 1;
            }
            iVar7 = *(int *)puVar1[4];
            iVar10 = *(int *)(param_1 + 0x14);
            if (*(int *)(*(int *)(iVar10 + iVar7 * 4) + 0x30) == iVar7) goto LAB_005a8b93;
            iVar7 = *(int *)(iVar10 + iVar7 * 4);
            iVar10 = *(int *)(iVar10 + *(int *)(iVar7 + 0x30) * 4);
            if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar10 + 4) * 4) + 4) & 2)
                 != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              *(undefined4 *)(iVar10 + 0x60) = *(undefined4 *)(iVar7 + 0x60);
              *(undefined4 *)(iVar10 + 100) =
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar1[4] * 4) + 100)
              ;
            }
            uVar14 = 0;
            puVar1[1] = 0;
            puVar1[3] = 0;
            goto LAB_005a8b91;
          }
          local_18 = 0;
          local_c = 0;
          if (puVar1[3] != 0) {
            do {
              puVar5 = *(uint **)(local_c * 4 + puVar1[4]);
              iVar7 = *(int *)(param_1 + 0x14);
              local_2c = *(uint **)(*(int *)(iVar7 + *(int *)(local_c * 4 + puVar1[2]) * 4) + 0x30);
              local_34 = *(int *)(*(int *)(iVar7 + *(int *)(puVar1[2] + (puVar1[3] + local_c) * 4) *
                                                   4) + 0x30);
              if (((*puVar1 & 0xfff00000) == 0x20000000) || ((*puVar1 & 0xfff00000) == 0x20100000))
              {
                local_28 = *(uint **)(iVar7 + (int)local_2c * 4);
                local_20 = *(uint **)(iVar7 + local_34 * 4);
                uVar14 = *local_28;
                uVar9 = *local_20 | uVar14;
                uVar6 = uVar9 & 0xe000000;
                uVar13 = 0x8000000;
                if (((uVar9 & 0x8000000) != 0) ||
                   ((uVar13 = 0x4000000, (uVar9 & 0x4000000) != 0 ||
                    (uVar13 = 0x2000000, (uVar9 & 0x2000000) != 0)))) {
                  uVar6 = uVar13;
                }
                uVar6 = uVar6 | **(uint **)(iVar7 + (int)puVar5 * 4) & 0xe000000;
                uVar13 = 0x2000000;
                if ((((uVar6 & 0x2000000) != 0) || (uVar13 = 0x4000000, (uVar6 & 0x4000000) != 0))
                   || (uVar13 = 0x8000000, (uVar6 & 0x8000000) != 0)) {
                  uVar6 = uVar13;
                }
                if (((uVar6 != (uVar14 & 0xe000000)) &&
                    ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + local_28[1] * 4) + 4) & 2) != 0)
                    ) && (local_28[0x17] == 1)) {
                  *local_28 = uVar14 & 0xf1ffffff | uVar6;
                  local_8 = 1;
                }
                local_30 = *local_20;
                if (((uVar6 != (local_30 & 0xe000000)) &&
                    ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + local_20[1] * 4) + 4) & 2) != 0)
                    ) && (local_20[0x17] == 1)) {
                  *local_20 = local_30 & 0xf1ffffff | uVar6;
                  local_8 = 1;
                }
              }
              local_38 = puVar5;
              iVar7 = FUN_0059e7ff(puVar1,puVar5,local_2c,local_34);
              if (iVar7 < 0) {
                return iVar7;
              }
              iVar7 = *(int *)(param_1 + 0x14);
              piVar12 = (int *)(iVar7 + (int)puVar5 * 4);
              puVar2 = *(uint **)(*piVar12 + 0x30);
              if (puVar2 == puVar5) {
                local_18 = local_18 + 1;
              }
              else if (*(int *)(*(int *)(iVar7 + (int)puVar2 * 4) + 0x30) == -1) {
                iVar10 = *(int *)(*piVar12 + 0x30);
                *(int *)(*(int *)(iVar7 + iVar10 * 4) + 0x30) = iVar10;
              }
              local_c = local_c + 1;
            } while (local_c < puVar1[3]);
          }
          uVar14 = puVar1[3];
          if (local_18 != uVar14) {
            if (local_18 == 0) {
              local_20 = (uint *)&DAT_00000001;
              if (1 < uVar14) {
                piVar12 = (int *)puVar1[4];
                iVar7 = *(int *)(param_1 + 0x14);
                iVar10 = *piVar12;
                do {
                  piVar12 = piVar12 + 1;
                  if (*(int *)(*(int *)(iVar7 + *(int *)(*(int *)(iVar7 + iVar10 * 4) + 0x30) * 4) +
                              4) !=
                      *(int *)(*(int *)(iVar7 + *(int *)(*(int *)(iVar7 + *piVar12 * 4) + 0x30) * 4)
                              + 4)) {
                    uVar14 = puVar1[3];
                    if (uVar14 != 0) goto LAB_005a8585;
                    break;
                  }
                  local_20 = (uint *)((int)local_20 + 1);
                } while (local_20 < (uint *)puVar1[3]);
              }
              local_c = 0;
              if (puVar1[3] != 0) {
                do {
                  iVar7 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar1[4] + local_c * 4) * 4)
                  ;
                  iVar10 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar7 + 0x30) * 4);
                  if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar10 + 4) * 4) + 4)
                       & 2) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    *(undefined4 *)(iVar10 + 0x60) = *(undefined4 *)(iVar7 + 0x60);
                    *(undefined4 *)(iVar10 + 100) =
                         *(undefined4 *)
                          (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar1[4] + local_c * 4) * 4
                                   ) + 100);
                  }
                  local_c = local_c + 1;
                } while (local_c < puVar1[3]);
              }
              goto LAB_005a8b82;
            }
LAB_005a8585:
            local_18 = 0;
            if (uVar14 != 0) {
              do {
                uVar14 = *(uint *)(puVar1[4] + local_18 * 4);
                local_38 = *(uint **)(*(int *)(param_1 + 0x14) + uVar14 * 4);
                if (local_38[0xc] != uVar14) {
                  uVar13 = **(uint **)(*(int *)(param_1 + 0x14) + local_38[0xc] * 4) & 0xf1ffffff |
                           *local_38;
                  if (*local_38 != uVar13) {
                    *local_38 = uVar13;
                    local_8 = 1;
                  }
                  *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + uVar14 * 4) + 0x30) = uVar14;
                }
                local_18 = local_18 + 1;
              } while (local_18 < puVar1[3]);
            }
            uVar14 = local_10;
            uVar13 = local_10;
            if (local_10 < *(uint *)(param_1 + 8)) {
              do {
                if (*(int *)(*(int *)(param_1 + 0x14) + uVar13 * 4) != 0) {
                  FUN_00585cfb();
                }
                uVar13 = uVar13 + 1;
                uVar14 = local_10;
              } while (uVar13 < *(uint *)(param_1 + 8));
            }
LAB_005a88d6:
            *(uint *)(param_1 + 8) = uVar14;
          }
        }
LAB_005a8b93:
        if (puVar1[3] != 0) {
          local_18 = 0;
          if (puVar1[3] != 0) {
            piVar12 = (int *)puVar1[4];
            do {
              puVar5 = *(uint **)(*(int *)(param_1 + 0x14) + *piVar12 * 4);
              local_30 = *puVar5;
              if (((((local_30 & 0x40) != 0) ||
                   ((*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + puVar5[1] * 4) + 4) & 0x11028) !=
                    0)) || ((local_30 & 4) == 0)) || ((local_30 & 8) == 0)) break;
              local_18 = local_18 + 1;
              piVar12 = piVar12 + 1;
            } while (local_18 < puVar1[3]);
          }
          if (local_18 == puVar1[3]) {
            if (local_14 == -1) {
              local_14 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,0);
              *(int *)(*(int *)(*(int *)(param_1 + 0x14) + local_14 * 4) + 0x30) = local_14;
            }
            uVar14 = 0;
            if (puVar1[3] != 0) {
              do {
                iVar7 = uVar14 * 4;
                uVar14 = uVar14 + 1;
                *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar1[4] + iVar7) * 4) + 0x30
                        ) = local_14;
              } while (uVar14 < puVar1[3]);
            }
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[3] = 0;
            local_8 = 1;
          }
        }
      }
      local_1c = local_1c + 1;
    } while (local_1c < *(uint *)(param_1 + 0xc));
    if (local_8 != 0) {
      FUN_0059c55a();
      return 0;
    }
  }
  return 1;
}



// --- FUN_005a8c6a @ 005a8c6a (1732 bytes) ---

int __fastcall FUN_005a8c6a(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int local_7c [3];
  undefined1 auStack_70 [4];
  int local_6c [4];
  int *local_5c;
  undefined1 *local_58;
  undefined4 *local_54;
  int *local_50;
  int local_4c;
  undefined4 local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  int *local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint *local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  local_44 = -1;
  FUN_0059bfaf();
  iVar4 = *(int *)(param_1 + 8);
  uVar6 = 0;
  local_24 = 0;
  if (iVar4 != 0) {
    piVar5 = *(int **)(param_1 + 0x14);
    do {
      if ((*(int *)(param_1 + 0x88) == *(int *)(*piVar5 + 4)) &&
         (uVar1 = *(uint *)(*piVar5 + 0xc), uVar6 <= uVar1)) {
        uVar6 = uVar1 + 1;
      }
      piVar5 = piVar5 + 1;
      iVar4 = iVar4 + -1;
      local_24 = uVar6;
    } while (iVar4 != 0);
  }
  uVar6 = local_24 + *(int *)(param_1 + 0xc) * 8;
  local_54 = (undefined4 *)FUN_00401370();
  if (local_54 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  puVar9 = local_54;
  for (uVar6 = uVar6 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  uVar6 = 0;
  for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)puVar9 = 0;
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0x14) + uVar6 * 4);
      if (*(int *)(param_1 + 0x88) == *(int *)(iVar4 + 4)) {
        if ((uint)local_54[*(int *)(iVar4 + 0xc)] <= *(uint *)(iVar4 + 0x10)) {
          local_54[*(int *)(iVar4 + 0xc)] = *(uint *)(iVar4 + 0x10) + 1;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 8));
  }
  local_38 = *(uint *)(param_1 + 0xc);
  local_34 = 0;
  if (local_38 == 0) {
LAB_005a92ce:
    uVar6 = 0;
    if (local_38 != 0) {
      do {
        **(undefined4 **)(*(int *)(param_1 + 0x18) + uVar6 * 4) = 0;
        uVar6 = uVar6 + 1;
      } while (uVar6 < local_38);
    }
    iVar4 = FUN_0059d020();
    if ((iVar4 == 0) || (-1 < iVar4)) {
      iVar4 = FUN_005984bc();
      if ((iVar4 == 0) || (-1 < iVar4)) {
        FUN_005a2fdd();
      }
    }
LAB_005a9313:
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
LAB_005a8d20:
  puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + local_34 * 4);
  local_14 = puVar2;
  if ((*puVar2 & 0xfff00000) != 0) {
    iVar7 = 0;
    local_40 = 1;
    iVar4 = FUN_00596c6a(0,&local_48);
    if (iVar4 != 0) {
      do {
        iVar4 = FUN_005a669f(local_48,iVar4,local_54,&local_24,puVar2,local_38,0xffffffff);
        if (iVar4 == 0) {
          local_40 = 0;
        }
        iVar7 = iVar7 + 1;
        iVar4 = FUN_00596c6a(iVar7,&local_48);
      } while (iVar4 != 0);
      if ((local_40 == 0) && (iVar4 = FUN_00596ca7(), iVar4 == 0)) {
        local_8 = 0;
        local_c = FUN_00596c6a(0,0);
        puVar3 = local_14;
        if (local_c == 0) {
          local_10 = (int *)0x0;
        }
        else {
          local_10 = (int *)(puVar2[1] / local_c);
        }
        local_6c[0] = 0;
        local_6c[1] = 0;
        local_6c[2] = 0;
        local_6c[3] = 0;
        local_20 = 0;
        if (local_c != 0) {
          local_1c = 0;
          local_58 = auStack_70;
          do {
            if (*(int *)(local_58 + local_1c + 4) == 0) {
              local_3c = local_20 + 1;
              local_18 = 1;
              if (local_3c < local_c) {
                local_30 = (local_1c + 4) - local_1c;
                do {
                  if (local_6c[local_3c] == 0) {
                    local_28 = (int *)0x0;
                    if (local_10 != (int *)0x0) {
                      piVar5 = (int *)(puVar3[2] + local_1c);
                      do {
                        local_40 = *(int *)(local_30 + (int)piVar5) * 4;
                        iVar4 = *piVar5 * 4;
                        if (((*(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar4) + 4) !=
                              *(int *)(*(int *)(*(int *)(param_1 + 0x14) + local_40) + 4)) ||
                            (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar4) + 8) !=
                             *(int *)(*(int *)(*(int *)(param_1 + 0x14) + local_40) + 8))) ||
                           (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar4) + 0xc) !=
                            *(int *)(*(int *)(*(int *)(param_1 + 0x14) + local_40) + 0xc))) break;
                        local_28 = (int *)((int)local_28 + 1);
                        piVar5 = piVar5 + local_c;
                      } while (local_28 < local_10);
                    }
                    if (local_28 == local_10) {
                      local_18 = local_18 + 1;
                    }
                  }
                  local_30 = local_30 + 4;
                  local_3c = local_3c + 1;
                } while (local_3c < local_c);
              }
              local_30 = FUN_00597a33((*puVar3 ^ local_18) & 0xfffff ^ *puVar3,0xffffffff,0xffffffff
                                     );
              if (local_30 == 0xffffffff) goto LAB_005a9313;
              iVar4 = *(int *)(*(int *)(param_1 + 0x18) + local_30 * 4);
              FUN_00596c4b();
              if (local_20 < local_c) {
                local_2c = local_18 * 4 - 4;
                local_4c = local_c * 4 - local_1c;
                local_40 = local_c;
                do {
                  local_4c = local_4c + -4;
                  local_40 = local_40 - 1;
                  local_5c = local_6c + local_40;
                  if (*local_5c == 0) {
                    local_28 = (int *)0x0;
                    if (local_10 != (int *)0x0) {
                      local_50 = (int *)(puVar3[2] + local_1c);
                      do {
                        local_3c = *local_50 * 4;
                        iVar7 = *(int *)((int)local_50 + local_4c) * 4;
                        if (((*(int *)(*(int *)(local_3c + *(int *)(param_1 + 0x14)) + 4) !=
                              *(int *)(*(int *)(iVar7 + *(int *)(param_1 + 0x14)) + 4)) ||
                            (*(int *)(*(int *)(local_3c + *(int *)(param_1 + 0x14)) + 8) !=
                             *(int *)(*(int *)(iVar7 + *(int *)(param_1 + 0x14)) + 8))) ||
                           (*(int *)(*(int *)(local_3c + *(int *)(param_1 + 0x14)) + 0xc) !=
                            *(int *)(*(int *)(iVar7 + *(int *)(param_1 + 0x14)) + 0xc))) break;
                        local_28 = (int *)((int)local_28 + 1);
                        local_50 = local_50 + local_c;
                      } while (local_28 < local_10);
                      if (local_28 < local_10) goto LAB_005a9025;
                      local_3c = local_2c;
                      local_28 = (int *)(local_40 * 4);
                      local_50 = local_10;
                      do {
                        *(undefined4 *)(local_3c + *(int *)(iVar4 + 8)) =
                             *(undefined4 *)((int)local_28 + puVar3[2]);
                        local_28 = local_28 + local_c;
                        local_3c = local_3c + local_18 * 4;
                        local_50 = (int *)((int)local_50 + -1);
                      } while (local_50 != (int *)0x0);
                      *local_5c = 1;
                    }
                    if ((*puVar3 & 0xfff00000) != 0x50000000) {
                      *(undefined4 *)(local_2c + *(int *)(iVar4 + 0x10)) =
                           *(undefined4 *)(local_40 * 4 + puVar3[4]);
                      *(uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                                        *(int *)(local_2c + *(int *)(iVar4 + 0x10)) * 4) + 0x48) =
                           local_30;
                    }
                    local_2c = local_2c - 4;
                  }
LAB_005a9025:
                } while (local_20 < local_40);
              }
              if ((*puVar3 & 0xfff00000) == 0x50000000) {
                if (local_18 == local_c) {
                  **(undefined4 **)(iVar4 + 0x10) = *(undefined4 *)puVar3[4];
                }
                else {
                  iVar7 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),local_24,local_8,0);
                  local_7c[local_8] = iVar7;
                  **(int **)(iVar4 + 0x10) = iVar7;
                  if (**(int **)(iVar4 + 0x10) == -1) goto LAB_005a9313;
                  *(undefined4 *)
                   (*(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar4 + 0x10) * 4) + 0x14) =
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar3[4] * 4) + 0x14);
                  *(undefined4 *)
                   (*(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar4 + 0x10) * 4) + 0x18) =
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar3[4] * 4) + 0x18);
                  iVar7 = FUN_00598a29(iVar4,0);
                  if (iVar7 < 0) {
                    return iVar7;
                  }
                  local_8 = local_8 + 1;
                }
                *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar4 + 0x10) * 4) + 0x48)
                     = local_30;
              }
            }
            local_20 = local_20 + 1;
            local_1c = local_1c + 4;
          } while (local_20 < local_c);
          if (local_8 == 0) goto LAB_005a92bf;
          if (local_8 == 2) {
            iVar4 = FUN_00597a33(0x20400001,0xffffffff,0xffffffff);
            local_30 = 0;
            do {
              iVar7 = local_7c[local_30] * 4;
              if ((**(uint **)(*(int *)(param_1 + 0x18) +
                              *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar7) + 0x48) * 4) &
                  0xfff00000) == 0x10000000) {
                **(undefined4 **)
                  (*(int *)(param_1 + 0x18) +
                  *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar7) + 0x48) * 4) = 0;
                local_7c[local_30] =
                     **(int **)(*(int *)(*(int *)(param_1 + 0x18) +
                                        *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar7) + 0x48)
                                        * 4) + 8);
              }
              local_30 = local_30 + 1;
            } while (local_30 < 2);
          }
          else {
            iVar4 = FUN_00597a33(local_8 & 0xfffff | 0x50000000,0xffffffff,0xffffffff);
          }
          if (iVar4 == -1) {
            return -0x7ff8fff2;
          }
          piVar5 = *(int **)(*(int *)(param_1 + 0x18) + iVar4 * 4);
          local_5c = piVar5;
          FUN_00596c4b();
          *(undefined4 *)piVar5[4] = *(undefined4 *)local_14[4];
          *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)piVar5[4] * 4) + 0x48) = iVar4;
          piVar8 = local_7c;
          piVar5 = (int *)piVar5[2];
          for (uVar6 = local_8 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
            *piVar5 = *piVar8;
            piVar8 = piVar8 + 1;
            piVar5 = piVar5 + 1;
          }
          for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
            *(char *)piVar5 = (char)*piVar8;
            piVar8 = (int *)((int)piVar8 + 1);
            piVar5 = (int *)((int)piVar5 + 1);
          }
          if (local_8 != 2) {
            if ((local_44 == -1) &&
               (local_44 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,0x3ff0000000000000),
               local_44 == -1)) goto LAB_005a9313;
            if (local_8 != 0) {
              iVar4 = local_8 << 2;
              uVar6 = local_8;
              do {
                *(int *)(iVar4 + local_5c[2]) = local_44;
                iVar4 = iVar4 + 4;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
          }
          local_24 = local_24 + 1;
        }
        goto LAB_005a92bf;
      }
    }
    local_4c = FUN_00597a33(*puVar2,puVar2[1],puVar2[3]);
    puVar2 = local_14;
    if (local_4c == -1) goto LAB_005a9313;
    piVar5 = *(int **)(*(int *)(param_1 + 0x18) + local_4c * 4);
    local_50 = piVar5;
    FUN_00596c4b();
    puVar9 = (undefined4 *)puVar2[2];
    puVar10 = (undefined4 *)piVar5[2];
    for (uVar6 = puVar2[1] & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    puVar9 = (undefined4 *)local_14[4];
    puVar10 = (undefined4 *)local_50[4];
    for (uVar6 = local_14[3] & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    uVar6 = 0;
    if (local_14[3] != 0) {
      do {
        *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)(local_50[4] + uVar6 * 4) * 4) + 0x48)
             = local_4c;
        uVar6 = uVar6 + 1;
      } while (uVar6 < local_14[3]);
    }
  }
LAB_005a92bf:
  local_34 = local_34 + 1;
  if (local_38 <= local_34) goto LAB_005a92ce;
  goto LAB_005a8d20;
}



// --- FUN_005a9331 @ 005a9331 (3740 bytes) ---

undefined4 __fastcall FUN_005a9331(int param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  undefined4 *puVar12;
  uint *puVar13;
  undefined4 *puVar14;
  uint *puVar15;
  undefined1 local_bc [16];
  uint local_ac [4];
  uint local_9c [4];
  uint local_8c [4];
  int local_7c;
  uint local_78 [4];
  undefined4 local_68;
  uint *local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  undefined4 *local_54;
  uint local_50 [4];
  uint *local_40;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  uint *local_30;
  uint *local_2c;
  uint local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  uVar4 = 0;
  if ((*(byte *)(param_1 + 0xcc) & 4) != 0) {
    return 1;
  }
  local_68 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      iVar10 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + iVar10) + 0x10) = 0;
    } while (uVar4 < *(uint *)(param_1 + 4));
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar10 = *(int *)(*(int *)(param_1 + 0x14) + uVar4 * 4);
      iVar6 = *(int *)(iVar10 + 4);
      if (*(int *)(param_1 + 0x74) != iVar6) {
        iVar6 = *(int *)(*(int *)(param_1 + 0x10) + iVar6 * 4);
        if ((((*(uint *)(iVar6 + 4) & 2) != 0) && ((*(uint *)(iVar6 + 4) & 0x400) == 0)) &&
           (uVar5 = *(int *)(iVar10 + 0xc) + 1, *(uint *)(iVar6 + 0x10) < uVar5)) {
          *(uint *)(iVar6 + 0x10) = uVar5;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 8));
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    piVar7 = *(int **)(param_1 + 0x10);
    iVar10 = *(int *)(param_1 + 4);
    do {
      uVar4 = uVar4 + *(int *)(*piVar7 + 0x10);
      piVar7 = piVar7 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  local_54 = (undefined4 *)FUN_00401370(uVar4 << 2);
  if (local_54 != (undefined4 *)0x0) {
    puVar12 = local_54;
    for (uVar4 = uVar4 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
      *(undefined1 *)puVar12 = 0;
      puVar12 = (undefined4 *)((int)puVar12 + 1);
    }
    uVar4 = 0;
    iVar10 = 0;
    if (*(int *)(param_1 + 4) != 0) {
      iVar6 = *(int *)(param_1 + 0x10);
      do {
        iVar6 = *(int *)(iVar6 + uVar4 * 4);
        *(uint *)(iVar6 + 0x1c) = -(uint)(*(int *)(iVar6 + 0x10) != 0) & (uint)(local_54 + iVar10);
        iVar6 = *(int *)(param_1 + 0x10);
        iVar10 = iVar10 + *(int *)(*(int *)(iVar6 + uVar4 * 4) + 0x10);
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 4));
    }
    uVar4 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar10 = *(int *)(*(int *)(param_1 + 0x14) + uVar4 * 4);
        if ((*(int *)(param_1 + 0x74) != *(int *)(iVar10 + 4)) &&
           (iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar10 + 4) * 4) + 0x1c),
           iVar6 != 0)) {
          puVar8 = (uint *)(iVar6 + *(int *)(iVar10 + 0xc) * 4);
          uVar5 = *(int *)(iVar10 + 0x10) + 1;
          if (*puVar8 < uVar5) {
            *puVar8 = uVar5;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 8));
    }
    local_1c = (uint *)0x0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        puVar8 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_1c * 4);
        if ((((*puVar8 & 0xf0000000) == 0x60000000) || ((*puVar8 & 0xfff00000) == 0x11000000)) &&
           (uVar4 = 0, puVar8[1] != 0)) {
          do {
            iVar10 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar8[2] + uVar4 * 4) * 4);
            iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar10 + 4) * 4) + 0x1c);
            if (iVar6 != 0) {
              *(undefined4 *)(iVar6 + *(int *)(iVar10 + 0xc) * 4) = 4;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < puVar8[1]);
        }
        local_1c = (uint *)((int)local_1c + 1);
      } while (local_1c < *(uint **)(param_1 + 0xc));
    }
    if ((*(uint *)(param_1 + 0x6c) & 6) == 0) {
      FUN_0059bfaf();
      local_c = (uint *)0x0;
      if (*(int *)(param_1 + 0xc) != 0) {
        do {
          iVar10 = *(int *)(param_1 + 0x18);
          local_20 = *(uint **)(iVar10 + (int)local_c * 4);
          if (*local_20 == 0x20400001) {
            iVar6 = *(int *)(param_1 + 0x14);
            local_2c = *(uint **)(iVar6 + ((int *)local_20[2])[1] * 4);
            iVar2 = *(int *)(iVar6 + *(int *)local_20[2] * 4);
            if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar2 + 4) * 4) + 4) & 2)
                 != 0) &&
               ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + local_2c[1] * 4) + 4) & 2) != 0)) {
              local_1c = *(uint **)(iVar10 + *(int *)(iVar2 + 0x48) * 4);
              local_14 = *(uint **)(iVar10 + local_2c[0x12] * 4);
              if (((*local_1c == 0x20500001) || ((*local_1c & 0xfff00000) == 0x50000000)) &&
                 ((*local_14 == 0x20500001 || ((*local_14 & 0xfff00000) == 0x50000000)))) {
                local_2c = (uint *)(local_14[1] >> 1);
                uVar4 = local_1c[1] >> 1;
                local_18 = (uint *)((int)local_2c + uVar4);
                if (((uint *)((~*(uint *)(param_1 + 0x6c) & 0x20 | 0x40) >> 5) <= local_18) &&
                   ((((local_18 < (uint *)0x5 &&
                      (iVar10 = *(int *)(iVar6 + *(int *)local_1c[4] * 4),
                      local_c == *(uint **)(iVar10 + 0x54))) &&
                     (local_c == *(uint **)(iVar10 + 0x58))) &&
                    ((iVar10 = *(int *)(iVar6 + *(int *)local_14[4] * 4),
                     local_c == *(uint **)(iVar10 + 0x54) && (local_c == *(uint **)(iVar10 + 0x58)))
                    )))) {
                  local_30 = (uint *)local_1c[2];
                  puVar8 = local_30;
                  puVar11 = local_78;
                  for (uVar5 = uVar4 & 0x3fffffff; puVar13 = local_14, uVar5 != 0; uVar5 = uVar5 - 1
                      ) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  local_40 = (uint *)puVar13[2];
                  local_24 = (uint *)((int)local_2c << 2);
                  puVar8 = local_40;
                  puVar11 = local_78 + uVar4;
                  for (uVar5 = (uint)local_2c & 0x3fffffff; puVar13 = local_30, uVar5 != 0;
                      uVar5 = uVar5 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  puVar8 = puVar13 + uVar4;
                  puVar11 = local_9c;
                  for (uVar5 = uVar4 & 0x3fffffff; puVar13 = local_40, uVar5 != 0; uVar5 = uVar5 - 1
                      ) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; puVar15 = local_24, iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  puVar8 = (uint *)((int)puVar13 + (int)local_24);
                  puVar11 = local_9c + uVar4;
                  local_38 = (uint *)(uVar4 * 4);
                  for (uVar5 = (uint)local_24 >> 2; puVar3 = local_18, puVar13 = local_20,
                      uVar5 != 0; uVar5 = uVar5 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (uVar4 = (uint)puVar15 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  iVar10 = FUN_005a669f(local_78,puVar3,0,0,puVar13,0,0xffffffff);
                  if ((iVar10 == 0) ||
                     (iVar10 = FUN_005a669f(local_9c,local_18,0,0,local_20,0,0xffffffff),
                     iVar10 == 0)) {
                    puVar11 = local_38;
                    puVar8 = (uint *)local_1c[2];
                    puVar13 = puVar8;
                    puVar15 = local_50;
                    for (uVar4 = (uint)local_38 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                      *puVar15 = *puVar13;
                      puVar13 = puVar13 + 1;
                      puVar15 = puVar15 + 1;
                    }
                    for (uVar4 = (uint)puVar11 & 3; puVar11 = local_24, uVar4 != 0;
                        uVar4 = uVar4 - 1) {
                      *(char *)puVar15 = (char)*puVar13;
                      puVar13 = (uint *)((int)puVar13 + 1);
                      puVar15 = (uint *)((int)puVar15 + 1);
                    }
                    local_40 = (uint *)local_14[2];
                    puVar12 = (undefined4 *)((int)local_40 + (int)local_24);
                    puVar14 = (undefined4 *)((int)local_50 + (int)local_38);
                    for (uVar4 = (uint)local_24 >> 2; puVar13 = local_38, uVar4 != 0;
                        uVar4 = uVar4 - 1) {
                      *puVar14 = *puVar12;
                      puVar12 = puVar12 + 1;
                      puVar14 = puVar14 + 1;
                    }
                    for (uVar4 = (uint)puVar11 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                      *(undefined1 *)puVar14 = *(undefined1 *)puVar12;
                      puVar12 = (undefined4 *)((int)puVar12 + 1);
                      puVar14 = (undefined4 *)((int)puVar14 + 1);
                    }
                    puVar8 = (uint *)((int)puVar8 + (int)puVar13);
                    puVar11 = local_8c;
                    for (uVar4 = (uint)puVar13 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                      *puVar11 = *puVar8;
                      puVar8 = puVar8 + 1;
                      puVar11 = puVar11 + 1;
                    }
                    for (uVar4 = (uint)puVar13 & 3; puVar15 = local_24, uVar4 != 0;
                        uVar4 = uVar4 - 1) {
                      *(char *)puVar11 = (char)*puVar8;
                      puVar8 = (uint *)((int)puVar8 + 1);
                      puVar11 = (uint *)((int)puVar11 + 1);
                    }
                    puVar8 = local_40;
                    puVar11 = (uint *)((int)local_8c + (int)puVar13);
                    for (uVar4 = (uint)local_24 >> 2; puVar3 = local_18, puVar13 = local_20,
                        uVar4 != 0; uVar4 = uVar4 - 1) {
                      *puVar11 = *puVar8;
                      puVar8 = puVar8 + 1;
                      puVar11 = puVar11 + 1;
                    }
                    for (uVar4 = (uint)puVar15 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                      *(char *)puVar11 = (char)*puVar8;
                      puVar8 = (uint *)((int)puVar8 + 1);
                      puVar11 = (uint *)((int)puVar11 + 1);
                    }
                    iVar10 = FUN_005a669f(local_50,puVar3,0,0,puVar13,0,0xffffffff);
                    if ((iVar10 == 0) ||
                       (iVar10 = FUN_005a669f(local_8c,local_18,0,0,local_20,0,0xffffffff),
                       iVar10 == 0)) goto LAB_005a984c;
                    local_38 = (uint *)&DAT_00000001;
                  }
                  else {
                    local_38 = (uint *)0x0;
                  }
                  iVar10 = FUN_005970af(0x74);
                  if (iVar10 == 0) {
                    local_34 = (uint *)0x0;
                  }
                  else {
                    local_34 = (uint *)FUN_00596c15();
                  }
                  puVar8 = local_34;
                  if (local_34 == (uint *)0x0) goto LAB_005aa1b6;
                  iVar10 = FUN_005970fa((uint)local_18 & 0xfffff | 0x50000000,(int)local_18 * 2,1,0)
                  ;
                  if ((iVar10 < 0) || (iVar10 = FUN_00596c4b(local_20), iVar10 < 0))
                  goto LAB_005a9910;
                  *(undefined4 *)puVar8[4] = *(undefined4 *)local_20[4];
                  puVar8 = local_78;
                  if (local_38 != (uint *)0x0) {
                    puVar8 = local_50;
                  }
                  puVar11 = (uint *)local_34[2];
                  for (uVar4 = (uint)local_18 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  puVar8 = local_9c;
                  if (local_38 != (uint *)0x0) {
                    puVar8 = local_8c;
                  }
                  puVar11 = (uint *)(local_34[2] + (int)local_18 * 4);
                  for (uVar4 = (uint)local_18 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  *(uint **)(*(int *)(param_1 + 0x18) + (int)local_c * 4) = local_34;
                  FUN_005845ef(1);
                  *local_1c = 0;
                  *local_14 = 0;
                }
              }
            }
          }
LAB_005a984c:
          local_c = (uint *)((int)local_c + 1);
        } while (local_c < *(uint **)(param_1 + 0xc));
      }
    }
    FUN_0059bfaf();
    local_18 = (uint *)0x0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        puVar8 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_18 * 4);
        uVar4 = *puVar8 & 0xf0000000;
        local_2c = puVar8;
        if ((((0xfffffff < uVar4) && (uVar4 < 0x40000001)) &&
            (((*puVar8 & 0xfff00000) == 0x10000000 || ((*(byte *)(param_1 + 0x6c) & 6) == 0)))) &&
           (iVar10 = FUN_00596e9f(), iVar10 == 0)) {
          iVar10 = *(int *)(param_1 + 0x14);
          local_5c = *(uint *)(*(int *)(iVar10 + *(int *)puVar8[4] * 4) + 4);
          local_24 = *(uint **)(*(int *)(*(int *)(param_1 + 0x10) + local_5c * 4) + 0x1c);
          if (local_24 != (uint *)0x0) {
            local_38 = *(uint **)(param_1 + 0xc);
            local_34 = (uint *)0x0;
            if (puVar8[1] != 0) {
              local_1c = (uint *)puVar8[2];
              local_30 = (uint *)puVar8[1];
              do {
                uVar4 = *local_1c;
                while (uVar4 != 0xffffffff) {
                  iVar6 = *(int *)(iVar10 + uVar4 * 4);
                  if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar6 + 4) * 4) + 4)
                       & 2) != 0) &&
                     (puVar11 = (uint *)(*(int *)(iVar6 + 0x48) + 1), local_34 < puVar11)) {
                    local_34 = puVar11;
                  }
                  uVar4 = *(uint *)(iVar6 + 8);
                }
                local_1c = local_1c + 1;
                local_30 = (uint *)((int)local_30 + -1);
              } while (local_30 != (uint *)0x0);
            }
            local_40 = local_38;
            if (puVar8[3] != 0) {
              local_30 = (uint *)puVar8[3];
              piVar7 = (int *)puVar8[4];
              do {
                iVar6 = *(int *)(iVar10 + *piVar7 * 4);
                if (*(uint **)(iVar6 + 0x54) < local_40) {
                  local_40 = *(uint **)(iVar6 + 0x54);
                }
                while (*(int *)(iVar6 + 8) != -1) {
                  iVar6 = *(int *)(iVar10 + *(int *)(iVar6 + 8) * 4);
                  if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar6 + 4) * 4) + 4)
                       & 2) != 0) &&
                     (puVar8 = (uint *)(*(int *)(iVar6 + 0x48) + 1), local_34 < puVar8)) {
                    local_34 = puVar8;
                  }
                }
                piVar7 = piVar7 + 1;
                local_30 = (uint *)((int)local_30 + -1);
              } while (local_30 != (uint *)0x0);
            }
            local_20 = local_34;
LAB_005a9ea1:
            if (local_20 < local_40) {
              if (local_18 == local_20) goto LAB_005a9e9b;
              local_64 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_20 * 4);
              local_8 = local_64;
              local_c = local_2c;
              if (local_18 < local_20) {
                local_8 = local_2c;
                local_c = local_64;
              }
              local_58 = *local_c;
              local_10 = (uint *)(local_58 & 0xfff00000);
              if (local_10 != (uint *)(*local_8 & 0xfff00000)) goto LAB_005a9e9b;
              iVar10 = *(int *)(param_1 + 0x14);
              iVar6 = *(int *)(iVar10 + *(int *)local_8[4] * 4);
              iVar2 = *(int *)(iVar10 + *(int *)local_c[4] * 4);
              local_3c = *(uint **)(iVar2 + 4);
              if ((((local_3c != *(uint **)(iVar6 + 4)) ||
                   (*(int *)(iVar2 + 8) != *(int *)(iVar6 + 8))) ||
                  (*(int *)(iVar2 + 0x14) != *(int *)(iVar6 + 0x14))) ||
                 (*(int *)(iVar2 + 0x18) != *(int *)(iVar6 + 0x18))) goto LAB_005a9e9b;
              local_7c = local_8[1] + local_c[1];
              local_14 = (uint *)local_c[3];
              uVar4 = local_8[3];
              local_28 = (int)local_14 + uVar4;
              local_60 = uVar4;
              if (4 < local_28) goto LAB_005a9e9b;
              local_1c = *(uint **)(iVar2 + 0xc);
              local_30 = *(uint **)(iVar6 + 0xc);
              if ((local_1c != local_30) &&
                 ((((*(byte *)(param_1 + 0x6c) & 6) != 0 ||
                   ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + (int)local_3c * 4) + 4) & 0x20)
                    != 0)) ||
                  (4 < (uint)(*(int *)((int)local_24 + (int)local_30 * 4) +
                             *(int *)((int)local_24 + (int)local_1c * 4)))))) goto LAB_005a9e9b;
              local_3c = local_18;
              if (local_20 <= local_18) {
                local_3c = local_20;
              }
              puVar11 = local_3c;
              puVar8 = local_38;
              if ((local_10 != (uint *)0x10000000) && (local_10 != (uint *)0x10100000)) {
                uVar5 = local_58 & 0xf0000000;
                if (uVar5 == 0x10000000) {
                  puVar8 = (uint *)local_8[2];
                  puVar13 = local_50;
                  for (uVar5 = uVar4 & 0x3fffffff; puVar15 = local_c, uVar5 != 0; uVar5 = uVar5 - 1)
                  {
                    *puVar13 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar13 = puVar13 + 1;
                  }
                  for (iVar10 = 0; puVar3 = local_8, iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar13 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar13 = (uint *)((int)puVar13 + 1);
                  }
                  puVar13 = (uint *)puVar15[2];
                  puVar15 = local_50 + uVar4;
                  for (puVar8 = local_14; puVar8 != (uint *)0x0; puVar8 = (uint *)((int)puVar8 + -1)
                      ) {
                    *puVar15 = *puVar13;
                    puVar13 = puVar13 + 1;
                    puVar15 = puVar15 + 1;
                  }
                  iVar6 = FUN_005a669f(local_50,local_28,0,0,puVar3,0,puVar11);
LAB_005a9e03:
                  puVar8 = local_38;
                  if (iVar6 != 0) goto LAB_005a9e5c;
                }
                else if (uVar5 == 0x20000000) {
                  puVar8 = (uint *)local_8[2];
                  puVar11 = local_50;
                  for (uVar5 = uVar4 & 0x3fffffff; puVar13 = local_c, uVar5 != 0; uVar5 = uVar5 - 1)
                  {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  local_10 = (uint *)puVar13[2];
                  uVar5 = (uint)local_14 & 0x3fffffff;
                  puVar8 = local_10;
                  puVar11 = local_50 + uVar4;
                  local_14 = (uint *)((int)local_14 << 2);
                  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  uVar5 = local_8[2];
                  for (iVar10 = 0; puVar13 = local_3c, iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  puVar8 = (uint *)(uVar5 + uVar4 * 4);
                  puVar11 = local_78;
                  for (uVar9 = uVar4 & 0x3fffffff; puVar15 = local_10, uVar9 != 0; uVar9 = uVar9 - 1
                      ) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; puVar3 = local_14, iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  puVar8 = (uint *)((int)puVar15 + (int)local_14);
                  puVar11 = local_78 + uVar4;
                  local_58 = uVar4 * 4;
                  for (uVar5 = (uint)local_14 >> 2; puVar15 = local_8, uVar4 = local_28, uVar5 != 0;
                      uVar5 = uVar5 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (uVar5 = (uint)puVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  iVar10 = FUN_005a669f(local_50,uVar4,0,0,puVar15,0,puVar13);
                  iVar6 = FUN_005a669f(local_78,local_28,0,0,local_8,0,local_3c);
                  if ((iVar10 != 0) && (iVar6 != 0)) goto LAB_005a9e5c;
                  iVar10 = FUN_00596d04();
                  uVar4 = local_58;
                  puVar8 = local_38;
                  if (iVar10 != 0) {
                    puVar8 = (uint *)local_8[2];
                    puVar11 = local_8c;
                    for (uVar5 = local_58 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
                      *puVar11 = *puVar8;
                      puVar8 = puVar8 + 1;
                      puVar11 = puVar11 + 1;
                    }
                    for (uVar5 = uVar4 & 3; puVar13 = local_14, uVar5 != 0; uVar5 = uVar5 - 1) {
                      *(char *)puVar11 = (char)*puVar8;
                      puVar8 = (uint *)((int)puVar8 + 1);
                      puVar11 = (uint *)((int)puVar11 + 1);
                    }
                    local_10 = (uint *)local_c[2];
                    puVar12 = (undefined4 *)((int)local_10 + (int)local_14);
                    puVar14 = (undefined4 *)((int)local_8c + uVar4);
                    for (uVar5 = (uint)local_14 >> 2; puVar8 = local_3c, uVar5 != 0;
                        uVar5 = uVar5 - 1) {
                      *puVar14 = *puVar12;
                      puVar12 = puVar12 + 1;
                      puVar14 = puVar14 + 1;
                    }
                    uVar5 = local_8[2];
                    for (uVar9 = (uint)puVar13 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
                      *(undefined1 *)puVar14 = *(undefined1 *)puVar12;
                      puVar12 = (undefined4 *)((int)puVar12 + 1);
                      puVar14 = (undefined4 *)((int)puVar14 + 1);
                    }
                    puVar11 = (uint *)(uVar5 + uVar4);
                    puVar13 = local_9c;
                    for (uVar9 = uVar4 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
                      *puVar13 = *puVar11;
                      puVar11 = puVar11 + 1;
                      puVar13 = puVar13 + 1;
                    }
                    for (uVar5 = uVar4 & 3; puVar15 = local_14, uVar5 != 0; uVar5 = uVar5 - 1) {
                      *(char *)puVar13 = (char)*puVar11;
                      puVar11 = (uint *)((int)puVar11 + 1);
                      puVar13 = (uint *)((int)puVar13 + 1);
                    }
                    puVar11 = local_10;
                    puVar13 = (uint *)((int)local_9c + uVar4);
                    for (uVar5 = (uint)local_14 >> 2; puVar3 = local_8, uVar4 = local_28, uVar5 != 0
                        ; uVar5 = uVar5 - 1) {
                      *puVar13 = *puVar11;
                      puVar11 = puVar11 + 1;
                      puVar13 = puVar13 + 1;
                    }
                    for (uVar5 = (uint)puVar15 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                      *(char *)puVar13 = (char)*puVar11;
                      puVar11 = (uint *)((int)puVar11 + 1);
                      puVar13 = (uint *)((int)puVar13 + 1);
                    }
                    iVar10 = FUN_005a669f(local_8c,uVar4,0,0,puVar3,0,puVar8);
                    iVar6 = FUN_005a669f(local_9c,local_28,0,0,local_8,0,local_3c);
                    puVar8 = local_38;
                    if ((iVar10 != 0) && (iVar6 != 0)) {
                      local_14 = (uint *)&DAT_00000001;
                      goto LAB_005a9e60;
                    }
                  }
                }
                else if (uVar5 == 0x30000000) {
                  puVar8 = (uint *)local_8[2];
                  puVar11 = local_50;
                  for (uVar5 = uVar4 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  local_10 = (uint *)local_c[2];
                  puVar8 = local_10;
                  puVar11 = local_50 + uVar4;
                  for (uVar5 = (uint)local_14 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  puVar8 = (uint *)(local_8[2] + uVar4 * 4);
                  puVar11 = local_78;
                  for (uVar5 = uVar4 & 0x3fffffff; puVar13 = local_10, uVar5 != 0; uVar5 = uVar5 - 1
                      ) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  puVar8 = puVar13 + (int)local_14;
                  puVar11 = local_78 + uVar4;
                  for (uVar5 = (uint)local_14 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  uVar5 = local_8[2];
                  for (iVar10 = 0; puVar13 = local_3c, iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  puVar8 = (uint *)(uVar5 + local_60 * 8);
                  puVar11 = local_ac;
                  for (uVar9 = uVar4 & 0x3fffffff; puVar15 = local_14, uVar9 != 0; uVar9 = uVar9 - 1
                      ) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  puVar8 = local_10 + (int)puVar15 * 2;
                  puVar11 = local_ac + uVar4;
                  for (uVar5 = (uint)puVar15 & 0x3fffffff; puVar15 = local_8, uVar4 = local_28,
                      uVar5 != 0; uVar5 = uVar5 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  iVar10 = FUN_005a669f(local_50,uVar4,0,0,puVar15,0,puVar13);
                  local_60 = FUN_005a669f(local_78,local_28,0,0,local_8,0,local_3c);
                  iVar6 = FUN_005a669f(local_ac,local_28,0,0,local_8,0,local_3c);
                  puVar8 = local_38;
                  if ((iVar10 != 0) && (local_60 != 0)) goto LAB_005a9e03;
                }
LAB_005a9e96:
                while (puVar8 < *(uint **)(param_1 + 0xc)) {
                  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
                  if (*(int *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0xc) * 4) != 0) {
                    FUN_005845ef(1);
                  }
                }
                goto LAB_005a9e9b;
              }
              local_10 = (uint *)local_c[2];
              iVar6 = *(int *)(iVar10 + *local_10 * 4);
              iVar10 = *(int *)(iVar10 + *(uint *)local_8[2] * 4);
              if (((*(int *)(iVar6 + 4) != *(int *)(iVar10 + 4)) ||
                  (*(int *)(iVar6 + 8) != *(int *)(iVar10 + 8))) ||
                 (*(int *)(iVar6 + 0xc) != *(int *)(iVar10 + 0xc))) goto LAB_005a9e96;
              puVar8 = (uint *)local_8[2];
              puVar11 = local_50;
              for (uVar5 = uVar4 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar11 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar11 = puVar11 + 1;
              }
              for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                *(char *)puVar11 = (char)*puVar8;
                puVar8 = (uint *)((int)puVar8 + 1);
                puVar11 = (uint *)((int)puVar11 + 1);
              }
              puVar11 = local_10;
              puVar13 = local_50 + uVar4;
              for (puVar8 = local_14; puVar8 != (uint *)0x0; puVar8 = (uint *)((int)puVar8 + -1)) {
                *puVar13 = *puVar11;
                puVar11 = puVar11 + 1;
                puVar13 = puVar13 + 1;
              }
LAB_005a9e5c:
              local_14 = (uint *)0x0;
LAB_005a9e60:
              if ((local_1c != local_30) &&
                 (puVar8 = local_38,
                 4 < (uint)(*(int *)((int)local_24 + (int)local_30 * 4) +
                           *(int *)((int)local_24 + (int)local_1c * 4)))) goto LAB_005a9e96;
              iVar10 = FUN_005970af(0x74);
              if (iVar10 == 0) {
                local_10 = (uint *)0x0;
              }
              else {
                local_10 = (uint *)FUN_00596c15();
              }
              puVar8 = local_c;
              if (local_10 == (uint *)0x0) break;
              iVar10 = FUN_005970fa((*local_c ^ local_28) & 0xfffff ^ *local_c,local_7c,local_28,0);
              if ((-1 < iVar10) &&
                 (iVar10 = FUN_00596c4b(puVar8), puVar11 = local_10, puVar8 = local_2c, -1 < iVar10)
                 ) {
                if (local_1c != local_30) {
                  uVar4 = 0;
                  if (*(int *)(param_1 + 8) != 0) {
                    do {
                      iVar10 = *(int *)(*(int *)(param_1 + 0x14) + uVar4 * 4);
                      if ((local_5c == *(uint *)(iVar10 + 4)) &&
                         (local_1c == *(uint **)(iVar10 + 0xc))) {
                        *(uint **)(iVar10 + 0xc) = local_30;
                        *(int *)(iVar10 + 0x10) =
                             *(int *)(iVar10 + 0x10) + *(int *)((int)local_24 + (int)local_30 * 4);
                      }
                      uVar4 = uVar4 + 1;
                    } while (uVar4 < *(uint *)(param_1 + 8));
                  }
                  piVar7 = (int *)((int)local_24 + (int)local_30 * 4);
                  piVar1 = (int *)((int)local_24 + (int)local_1c * 4);
                  *piVar7 = *piVar7 + *piVar1;
                  *piVar1 = 0;
                }
                puVar12 = (undefined4 *)local_8[4];
                puVar14 = (undefined4 *)local_10[4];
                for (uVar4 = local_8[3] & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                  *puVar14 = *puVar12;
                  puVar12 = puVar12 + 1;
                  puVar14 = puVar14 + 1;
                }
                for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                  *(undefined1 *)puVar14 = *(undefined1 *)puVar12;
                  puVar12 = (undefined4 *)((int)puVar12 + 1);
                  puVar14 = (undefined4 *)((int)puVar14 + 1);
                }
                puVar12 = (undefined4 *)local_c[4];
                puVar14 = (undefined4 *)(local_10[4] + local_8[3] * 4);
                for (uVar4 = local_c[3] & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                  *puVar14 = *puVar12;
                  puVar12 = puVar12 + 1;
                  puVar14 = puVar14 + 1;
                }
                for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                  *(undefined1 *)puVar14 = *(undefined1 *)puVar12;
                  puVar12 = (undefined4 *)((int)puVar12 + 1);
                  puVar14 = (undefined4 *)((int)puVar14 + 1);
                }
                if ((*local_c & 0xf0000000) == 0x10000000) {
                  puVar13 = local_50;
                  puVar15 = (uint *)local_10[2];
                  for (uVar4 = local_28; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *puVar15 = *puVar13;
                    puVar13 = puVar13 + 1;
                    puVar15 = puVar15 + 1;
                  }
                }
                if ((*local_c & 0xf0000000) == 0x20000000) {
                  puVar13 = local_50;
                  if (local_14 != (uint *)0x0) {
                    puVar13 = local_8c;
                  }
                  uVar4 = local_28 * 4;
                  local_5c = uVar4;
                  puVar15 = (uint *)local_10[2];
                  for (uVar5 = local_28 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *puVar15 = *puVar13;
                    puVar13 = puVar13 + 1;
                    puVar15 = puVar15 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar15 = (char)*puVar13;
                    puVar13 = (uint *)((int)puVar13 + 1);
                    puVar15 = (uint *)((int)puVar15 + 1);
                  }
                  puVar13 = local_78;
                  if (local_14 != (uint *)0x0) {
                    puVar13 = local_9c;
                  }
                  puVar15 = (uint *)(local_10[2] + uVar4);
LAB_005aa063:
                  for (uVar4 = uVar4 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *puVar15 = *puVar13;
                    puVar13 = puVar13 + 1;
                    puVar15 = puVar15 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar15 = (char)*puVar13;
                    puVar13 = (uint *)((int)puVar13 + 1);
                    puVar15 = (uint *)((int)puVar15 + 1);
                  }
                }
                else if ((*local_c & 0xf0000000) == 0x30000000) {
                  puVar13 = local_50;
                  puVar15 = (uint *)local_10[2];
                  for (uVar4 = local_28 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *puVar15 = *puVar13;
                    puVar13 = puVar13 + 1;
                    puVar15 = puVar15 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar15 = (char)*puVar13;
                    puVar13 = (uint *)((int)puVar13 + 1);
                    puVar15 = (uint *)((int)puVar15 + 1);
                  }
                  puVar13 = local_78;
                  puVar15 = (uint *)(local_10[2] + local_28 * 4);
                  for (uVar4 = local_28 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *puVar15 = *puVar13;
                    puVar13 = puVar13 + 1;
                    puVar15 = puVar15 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar15 = (char)*puVar13;
                    puVar13 = (uint *)((int)puVar13 + 1);
                    puVar15 = (uint *)((int)puVar15 + 1);
                  }
                  uVar4 = local_28 << 2;
                  puVar13 = local_ac;
                  puVar15 = (uint *)(local_10[2] + local_28 * 8);
                  goto LAB_005aa063;
                }
                local_2c = (uint *)(local_2c[1] / (*local_2c & 0xfffff));
                FUN_0059bd43(local_10[4],local_bc,local_28,1);
                local_24 = (uint *)0x0;
                if (local_2c != (uint *)0x0) {
                  do {
                    FUN_0059bd43(puVar11[2] + puVar11[3] * (int)local_24 * 4,local_bc,local_28,0);
                    local_24 = (uint *)((int)local_24 + 1);
                  } while (local_24 < local_2c);
                }
                if (local_64 != (uint *)0x0) {
                  FUN_005845ef(1);
                }
                local_24 = (uint *)((int)local_20 * 4);
                *(uint **)((int)local_24 + *(int *)(param_1 + 0x18)) = puVar11;
                *puVar8 = 0;
                puVar8[1] = 0;
                puVar8[3] = 0;
                if (local_38 < *(uint **)(param_1 + 0xc)) {
                  local_64 = (uint *)((int)*(uint **)(param_1 + 0xc) - (int)local_38);
                  local_30 = (uint *)((int)local_64 * 4);
                  local_2c = (uint *)FUN_00401370(local_30);
                  if (local_2c != (uint *)0x0) {
                    puVar8 = (uint *)(*(int *)(param_1 + 0x18) + (int)local_38 * 4);
                    puVar11 = local_2c;
                    for (uVar4 = (uint)local_30 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                      *puVar11 = *puVar8;
                      puVar8 = puVar8 + 1;
                      puVar11 = puVar11 + 1;
                    }
                    for (uVar4 = (uint)local_30 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                      *(char *)puVar11 = (char)*puVar8;
                      puVar8 = (uint *)((int)puVar8 + 1);
                      puVar11 = (uint *)((int)puVar11 + 1);
                    }
                    _memmove((void *)(*(int *)(param_1 + 0x18) +
                                     (int)((int)local_64 + (int)local_20) * 4),
                             (void *)((int)local_24 + *(int *)(param_1 + 0x18)),
                             ((int)local_38 - (int)local_20) * 4);
                    puVar8 = local_2c;
                    puVar11 = (uint *)(*(int *)(param_1 + 0x18) + (int)local_24);
                    for (uVar4 = (uint)local_30 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                      *puVar11 = *puVar8;
                      puVar8 = puVar8 + 1;
                      puVar11 = puVar11 + 1;
                    }
                    for (uVar4 = (uint)local_30 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                      *(char *)puVar11 = (char)*puVar8;
                      puVar8 = (uint *)((int)puVar8 + 1);
                      puVar11 = (uint *)((int)puVar11 + 1);
                    }
                    /* WARNING: Subroutine does not return */
                    FUN_004013b0(local_2c);
                  }
                  break;
                }
                FUN_0059bfaf();
                local_18 = (uint *)((int)local_34 + -1);
                local_68 = 1;
                goto LAB_005aa19d;
              }
              goto LAB_005a9910;
            }
          }
        }
LAB_005aa19d:
        local_18 = (uint *)((int)local_18 + 1);
      } while (local_18 < *(uint **)(param_1 + 0xc));
    }
  }
LAB_005aa1b6:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_54);
LAB_005a9e9b:
  local_20 = (uint *)((int)local_20 + 1);
  goto LAB_005a9ea1;
LAB_005a9910:
  FUN_005845ef(1);
  goto LAB_005aa1b6;
}



// --- FUN_005aa1d5 @ 005aa1d5 (561 bytes) ---

int __fastcall FUN_005aa1d5(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 local_7c [100];
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if ((*(byte *)(param_1 + 0x6f) & 0xc) == 0) {
    return 1;
  }
  iVar2 = FUN_005984bc();
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_005a1ed3(local_7c,*(undefined4 *)(param_1 + 0x88),*(int *)(param_1 + 0x2c) + -1);
  if ((iVar2 < 0) || (iVar2 = FUN_005a7a0e(local_7c,0), iVar2 < 0)) {
    FUN_0059bca2(local_7c);
    iVar2 = FUN_005a1ed3(local_7c,*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x2c));
    if ((iVar2 < 0) || (iVar2 = FUN_005a7a0e(local_7c,0), iVar2 < 0)) goto LAB_005aa3ef;
  }
  local_8 = (undefined4 *)FUN_00401370(*(int *)(param_1 + 0xc) << 2);
  if (local_8 != (undefined4 *)0x0) {
    puVar6 = *(undefined4 **)(param_1 + 0x18);
    puVar8 = local_8;
    for (uVar5 = *(uint *)(param_1 + 0xc) & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    local_10 = FUN_0059a97e();
    local_14 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        uVar5 = local_14;
        if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x18) + local_14 * 4) + 0x2c) & 1) != 0) {
          while ((local_c = uVar5, local_c != 0 && (iVar2 = FUN_0059aa30(local_c), iVar2 != 0))) {
            local_18 = FUN_0059a97e();
            if ((local_18 <= local_10) &&
               (((local_18 != local_10 ||
                 (((*(byte *)(param_1 + 0x6f) & 8) == 0 &&
                  (piVar3 = (int *)(*(int *)(param_1 + 0x18) + local_c * 4),
                  *(int *)(*piVar3 + 0x2c) == *(int *)(piVar3[-1] + 0x2c))))) &&
                (iVar2 = FUN_005a7a0e(local_7c,0), -1 < iVar2)))) {
              puVar6 = *(undefined4 **)(param_1 + 0x18);
              puVar8 = local_8;
              for (uVar5 = local_14 * 4 + 4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar8 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar8 = puVar8 + 1;
              }
              for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
                *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
                puVar6 = (undefined4 *)((int)puVar6 + 1);
                puVar8 = (undefined4 *)((int)puVar8 + 1);
              }
              local_10 = local_18;
            }
            uVar5 = local_c - 1;
          }
          puVar6 = local_8;
          puVar8 = *(undefined4 **)(param_1 + 0x18);
          for (uVar5 = local_14 * 4 + 4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
          for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
            *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
        }
        local_14 = local_14 + 1;
      } while (local_14 < *(uint *)(param_1 + 0xc));
    }
    uVar5 = *(uint *)(param_1 + 0xc);
    local_14 = 0;
    if (uVar5 != 0) {
      do {
        iVar2 = local_14 * 4;
        if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x18) + iVar2) + 0x2c) & 1) != 0) {
          uVar7 = local_14 + 1;
          if (uVar7 < uVar5) {
            piVar3 = (int *)(*(int *)(param_1 + 0x18) + uVar7 * 4);
            do {
              if (*(int *)(*(int *)(*(int *)(param_1 + 0x18) + iVar2) + 0x2c) !=
                  *(int *)(*piVar3 + 0x2c)) break;
              uVar7 = uVar7 + 1;
              piVar3 = piVar3 + 1;
            } while (uVar7 < *(uint *)(param_1 + 0xc));
          }
          uVar5 = uVar7 - local_14 >> 1;
          if (uVar5 != 0) {
            iVar4 = uVar7 << 2;
            local_14 = iVar2;
            local_10 = uVar5;
            do {
              puVar6 = (undefined4 *)(local_14 + *(int *)(param_1 + 0x18));
              uVar1 = *puVar6;
              *puVar6 = *(undefined4 *)(iVar4 + -4 + *(int *)(param_1 + 0x18));
              *(undefined4 *)(iVar4 + -4 + *(int *)(param_1 + 0x18)) = uVar1;
              iVar4 = iVar4 + -4;
              local_10 = local_10 - 1;
              local_14 = local_14 + 4;
            } while (local_10 != 0);
          }
          local_14 = uVar7 - 1;
        }
        uVar5 = *(uint *)(param_1 + 0xc);
        local_14 = local_14 + 1;
      } while (local_14 < uVar5);
    }
  }
LAB_005aa3ef:
  FUN_0059bca2(local_7c);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_8);
}



// --- FUN_005aa409 @ 005aa409 (922 bytes) ---

int __fastcall FUN_005aa409(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 local_80 [100];
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar4 = FUN_0059b5ab(*(undefined4 *)(param_1 + 0x88),3,0x20400);
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = FUN_0059b5ab(*(undefined4 *)(param_1 + 0x8c),6,0x401);
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = FUN_0059b5ab(*(undefined4 *)(param_1 + 0x90),10,0x4401);
  if (iVar4 < 0) {
    return iVar4;
  }
  uVar5 = *(uint *)(param_1 + 200) & 0xffff0000;
  if (((uVar5 == 0x46580000) || (uVar5 == 0x54580000)) &&
     (iVar4 = FUN_0059b5ab(*(undefined4 *)(param_1 + 0x88),2,0x31028), iVar4 < 0)) {
    return iVar4;
  }
  if (((*(uint *)(param_1 + 200) & 0xffff0000) != 0xfffe0000) &&
     (iVar4 = FUN_0059b5ab(*(undefined4 *)(param_1 + 0x80),0x10,0x200), iVar4 < 0)) {
    return iVar4;
  }
  iVar4 = FUN_0059b5ab(*(undefined4 *)(param_1 + 0x84),0x20,0x42000);
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = FUN_0059b5ab(*(undefined4 *)(param_1 + 0xb4),0x2020,0x40000);
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = FUN_0059b5ab(*(undefined4 *)(param_1 + 0xb8),0x40020,0x2000);
  if (iVar4 < 0) {
    return iVar4;
  }
  if (((*(uint *)(param_1 + 200) & 0xffff0000) != 0xffff0000) &&
     (iVar4 = FUN_0059b5ab(*(undefined4 *)(param_1 + 0x94),0x80,0), iVar4 < 0)) {
    return iVar4;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar4 = FUN_005a1ed3(local_80,*(undefined4 *)(param_1 + 0x8c),*(int *)(param_1 + 0x30));
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_005a7a0e(local_80,0);
    if (iVar4 < 0) {
      iVar4 = FUN_0059b5ab(*(undefined4 *)(param_1 + 0x88),2,0x30028);
      if (iVar4 < 0) goto LAB_005aa58c;
    }
    else {
      FUN_005a7a0e(local_80,1);
    }
    iVar4 = FUN_0059bca2(local_80);
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  iVar4 = FUN_005a1ed3(local_80,*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x2c));
  if (((((-1 < iVar4) && (iVar4 = FUN_005a7a0e(local_80,1), -1 < iVar4)) &&
       (iVar4 = FUN_0059bca2(local_80), -1 < iVar4)) &&
      ((iVar4 = FUN_005a1ed3(local_80,*(undefined4 *)(param_1 + 0x90),
                             *(undefined4 *)(param_1 + 0x34)), -1 < iVar4 &&
       (iVar4 = FUN_005a7a0e(local_80,1), -1 < iVar4)))) &&
     (iVar4 = FUN_0059bca2(local_80), -1 < iVar4)) {
    if ((*(byte *)(param_1 + 0xcc) & 4) == 0) {
      local_14 = 0;
      FUN_0059c541();
      local_c = 0;
      if (*(int *)(param_1 + 0xc) != 0) {
        do {
          puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
          if ((*puVar1 & 0xfff00000) == 0x10000000) {
            local_10 = 0;
            local_8 = 0;
            if (puVar1[3] != 0) {
              do {
                local_1c = local_8 * 4;
                local_18 = *(int *)(puVar1[4] + local_1c);
                iVar4 = *(int *)(local_1c + puVar1[2]);
                iVar2 = *(int *)(*(int *)(param_1 + 0x14) + local_18 * 4);
                iVar3 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
                if ((((*(int *)(iVar2 + 4) == *(int *)(iVar3 + 4)) &&
                     (*(int *)(iVar2 + 8) == *(int *)(iVar3 + 8))) &&
                    ((*(int *)(iVar2 + 0xc) == *(int *)(iVar3 + 0xc) &&
                     (((*(int *)(iVar2 + 0x10) == *(int *)(iVar3 + 0x10) &&
                       (*(int *)(iVar2 + 0x14) == *(int *)(iVar3 + 0x14))) &&
                      (*(int *)(iVar2 + 0x18) == *(int *)(iVar3 + 0x18))))))) &&
                   ((*(int *)(iVar2 + 0x3c) == 0 && (*(int *)(iVar3 + 0x3c) == 0)))) {
                  uVar6 = 0xffffffff;
                  if (iVar4 != -1) {
                    uVar6 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4) + 0x30);
                  }
                  *(undefined4 *)(iVar2 + 0x30) = uVar6;
                }
                else {
                  *(int *)(puVar1[4] + local_10 * 4) = local_18;
                  *(undefined4 *)(puVar1[2] + local_10 * 4) = *(undefined4 *)(puVar1[2] + local_1c);
                  local_10 = local_10 + 1;
                }
                local_8 = local_8 + 1;
              } while (local_8 < puVar1[3]);
            }
            if (local_10 != puVar1[3]) {
              *puVar1 = -(uint)(local_10 != 0) & (local_10 & 0xfffff | 0x10000000);
              puVar1[1] = local_10;
              puVar1[3] = local_10;
              local_14 = 1;
            }
          }
          local_c = local_c + 1;
        } while (local_c < *(uint *)(param_1 + 0xc));
        if (local_14 != 0) {
          iVar4 = FUN_0059c55a();
          if (iVar4 < 0) {
            return iVar4;
          }
          iVar4 = FUN_0059e361();
          if (iVar4 < 0) {
            return iVar4;
          }
          iVar4 = FUN_005984bc();
          if (iVar4 < 0) {
            return iVar4;
          }
        }
      }
    }
    return 0;
  }
LAB_005aa58c:
  FUN_0059bca2(local_80);
  return iVar4;
}



// --- FUN_005aa7a3 @ 005aa7a3 (638 bytes) ---

int __fastcall FUN_005aa7a3(int param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint local_8;
  
  iVar4 = FUN_005a2756();
  if ((((-1 < iVar4) && (iVar4 = FUN_0059d020(), -1 < iVar4)) &&
      (iVar4 = FUN_005a2fdd(), -1 < iVar4)) &&
     ((iVar4 = FUN_005984bc(), -1 < iVar4 && (iVar4 = FUN_0059e361(), -1 < iVar4)))) {
    uVar13 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar13 * 4);
        if ((*puVar1 & 0xfff00000) == 0x10200000) {
          *puVar1 = puVar1[3] & 0xfffff | 0x10000000;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(uint *)(param_1 + 0xc));
    }
    if ((*(byte *)(param_1 + 0xcc) & 4) == 0) {
      iVar4 = FUN_0059fdcf();
      if ((-1 < iVar4) && (iVar4 = FUN_0059cd3a(), -1 < iVar4)) {
        local_8 = 0;
        do {
          iVar4 = FUN_005a80c1();
          if (iVar4 == 0) {
            iVar4 = 0;
          }
          else if (iVar4 < 0) {
            return iVar4;
          }
          iVar5 = FUN_0059d020();
          if (iVar5 == 0) {
            iVar5 = 0;
          }
          else if (iVar5 < 0) {
            return iVar5;
          }
          iVar6 = FUN_005a31a9();
          if (iVar6 == 0) {
            iVar6 = 0;
          }
          else if (iVar6 < 0) {
            return iVar6;
          }
          iVar7 = FUN_005a3681(0);
          if (iVar7 == 0) {
            iVar7 = 0;
          }
          else if (iVar7 < 0) {
            return iVar7;
          }
          iVar8 = FUN_0059d4d8();
          if (iVar8 == 0) {
            iVar8 = 0;
          }
          else if (iVar8 < 0) {
            return iVar8;
          }
          iVar9 = FUN_005a3908();
          if (iVar9 == 0) {
            iVar9 = 0;
          }
          else if (iVar9 < 0) {
            return iVar9;
          }
          iVar10 = FUN_005a515a();
          if (iVar10 == 0) {
            iVar10 = 0;
          }
          else if (iVar10 < 0) {
            return iVar10;
          }
          iVar11 = FUN_0059d987();
          if (iVar11 == 0) {
            iVar11 = 0;
          }
          else if (iVar11 < 0) {
            return iVar11;
          }
          iVar12 = FUN_005a545e();
          if (iVar12 == 0) {
            iVar12 = 0;
          }
          else if (iVar12 < 0) {
            return iVar12;
          }
        } while ((iVar12 == 0 ||
                  (((((((iVar4 == 0 || iVar5 == 0) || iVar6 == 0) || iVar7 == 0) || iVar8 == 0) ||
                    iVar9 == 0) || iVar10 == 0) || iVar11 == 0)) &&
                (local_8 = local_8 + 1, local_8 < 0x100));
        if (local_8 == 0x100) {
          FUN_005a26d0(param_1,0,0,"internal warning: optimization did not converge");
        }
        uVar13 = 0;
        if (*(int *)(param_1 + 8) != 0) {
          do {
            iVar4 = *(int *)(*(int *)(param_1 + 0x14) + uVar13 * 4);
            uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4);
            if (((uVar2 & 0x100) != 0) && ((uVar2 & 0xc00) == 0)) {
              uVar3 = *(undefined4 *)(param_1 + 0x78);
              *(undefined4 *)(iVar4 + 0xc) = 0xffffffff;
              *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
              *(undefined4 *)(iVar4 + 4) = uVar3;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < *(uint *)(param_1 + 8));
        }
        iVar4 = FUN_005a2a81();
        if ((((-1 < iVar4) && (iVar4 = FUN_0059e0a9(), -1 < iVar4)) &&
            (iVar4 = FUN_005a2fdd(), -1 < iVar4)) &&
           ((iVar4 = FUN_005984bc(), -1 < iVar4 && (iVar4 = FUN_0059e361(), -1 < iVar4)))) {
          *(undefined4 *)(param_1 + 0xd8) = 1;
          iVar4 = 0;
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xd8) = 1;
      iVar4 = 0;
    }
  }
  return iVar4;
}



// --- FUN_005aaa21 @ 005aaa21 (267 bytes) ---

int __fastcall FUN_005aaa21(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0059fdcf();
  if (((-1 < iVar1) && (iVar1 = FUN_005a8c6a(), -1 < iVar1)) &&
     (iVar1 = FUN_005a1735(1), -1 < iVar1)) {
    uVar2 = 0;
    do {
      iVar1 = FUN_005a3681(1);
      if (iVar1 != 0) {
        if (iVar1 < 0) {
          return iVar1;
        }
        if (iVar1 == 1) break;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
    iVar1 = FUN_005a0008();
    if (((-1 < iVar1) && (iVar1 = FUN_005a9331(), -1 < iVar1)) &&
       ((iVar1 = (**(code **)(*param_1 + 0x10))(), -1 < iVar1 &&
        ((iVar1 = FUN_005a1735(0), -1 < iVar1 && (iVar1 = FUN_005a6145(), -1 < iVar1)))))) {
      param_1[0x37] = 1;
      iVar1 = FUN_005a197f();
      if ((-1 < iVar1) &&
         (((((iVar1 = FUN_005aa1d5(), -1 < iVar1 && (iVar1 = FUN_0059ab98(), -1 < iVar1)) &&
            (iVar1 = (**(code **)(*param_1 + 0x14))(), -1 < iVar1)) &&
           ((iVar1 = (**(code **)(*param_1 + 0x18))(), -1 < iVar1 &&
            (iVar1 = FUN_005984bc(), -1 < iVar1)))) &&
          ((iVar1 = FUN_0059e361(), -1 < iVar1 &&
           ((iVar1 = FUN_005aa409(), -1 < iVar1 && (iVar1 = FUN_005a1cbb(), -1 < iVar1)))))))) {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}



// --- FUN_005aab2c @ 005aab2c (61 bytes) ---

int __thiscall FUN_005aab2c(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  iVar1 = FUN_005aa7a3();
  if (-1 < iVar1) {
    iVar1 = FUN_005aaa21();
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}



// --- FUN_005aab7d @ 005aab7d (100 bytes) ---

undefined4 FUN_005aab7d(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = *(int *)(param_2 + 0x1c);
  if (iVar5 != 0) {
    do {
      pbVar2 = *(byte **)(iVar5 + 0x10);
      pbVar4 = *(byte **)(param_1 + 8);
      do {
        bVar1 = *pbVar4;
        bVar6 = bVar1 < *pbVar2;
        if (bVar1 != *pbVar2) {
LAB_005aabbc:
          iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_005aabc1;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar6 = bVar1 < pbVar2[1];
        if (bVar1 != pbVar2[1]) goto LAB_005aabbc;
        pbVar4 = pbVar4 + 2;
        pbVar2 = pbVar2 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_005aabc1:
      if (iVar3 == 0) {
        return *(undefined4 *)(iVar5 + 0x14);
      }
      if (iVar3 < 0) {
        iVar5 = *(int *)(iVar5 + 8);
      }
      else {
        iVar5 = *(int *)(iVar5 + 0xc);
      }
    } while (iVar5 != 0);
  }
  return 0;
}



// --- FUN_005aabe1 @ 005aabe1 (137 bytes) ---

undefined4 FUN_005aabe1(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  
  if (param_1 == param_2) {
    return 0;
  }
  switch(param_1) {
  case 1:
  case 5:
    if (param_2 < 1) {
      return 1;
    }
    bVar3 = SBORROW4(param_2,8);
    bVar2 = param_2 + -8 < 0;
    bVar1 = param_2 == 8;
    break;
  case 2:
  case 6:
    if (param_2 < 1) {
      return 1;
    }
    if (param_2 < 3) {
      return 0;
    }
    if (param_2 < 5) {
      return 1;
    }
    bVar3 = SBORROW4(param_2,6);
    bVar2 = param_2 + -6 < 0;
    bVar1 = param_2 == 6;
    break;
  case 3:
  case 7:
    if (param_2 == 1) {
      return 0;
    }
    if (param_2 == 3) {
      return 0;
    }
    param_2 = param_2 + -5;
    goto LAB_005aac29;
  case 4:
  case 8:
    if (param_2 == 1) {
      return 0;
    }
    if (param_2 < 4) {
      return 1;
    }
    if (param_2 < 6) {
      return 0;
    }
    bVar1 = param_2 == 8;
    goto LAB_005aac64;
  case 9:
    if (param_2 < 9) {
      return 1;
    }
    bVar3 = SBORROW4(param_2,0xc);
    bVar2 = param_2 + -0xc < 0;
    bVar1 = param_2 == 0xc;
    break;
  case 10:
    if (param_2 < 9) {
      return 1;
    }
    bVar3 = SBORROW4(param_2,10);
    bVar2 = param_2 + -10 < 0;
    bVar1 = param_2 == 10;
    break;
  case 0xb:
    param_2 = param_2 + -9;
LAB_005aac29:
    if (param_2 == 0) {
      return 0;
    }
    bVar1 = param_2 == 2;
    goto LAB_005aac64;
  case 0xc:
    if (param_2 == 9) {
      return 0;
    }
    bVar1 = param_2 == 0xc;
LAB_005aac64:
    if (bVar1) {
      return 0;
    }
  default:
    goto LAB_005aac09;
  }
  if (bVar1 || bVar3 != bVar2) {
    return 0;
  }
LAB_005aac09:
  return 1;
}



// --- FUN_005aac9a @ 005aac9a (12 bytes) ---

int __fastcall FUN_005aac9a(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    return iVar1;
  }
  return *(int *)(iVar1 + 8);
}



