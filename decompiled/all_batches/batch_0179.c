// === GrandFantasia.exe FULL DECOMPILE batch_0179.c (funcs 7121..7160 / 52225) ===

// --- FUN_005cbe58 @ 005cbe58 (28 bytes) ---

void __fastcall FUN_005cbe58(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0xd] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1e] = 0;
  return;
}



// --- FUN_005cbe74 @ 005cbe74 (110 bytes) ---

undefined4
FUN_005cbe74(undefined4 param_1,undefined4 param_2,short param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  if (param_3 == 1) {
LAB_005cbebb:
    FUN_0058395f(*param_6,param_6[0xc],param_4 + 5000,&DAT_00c4f13c,param_5);
  }
  else {
    if (param_3 != 2) {
      if (param_3 == 5) goto LAB_005cbebb;
      if (param_3 != 6) {
        return 0;
      }
    }
    FUN_0058385b(*param_6,param_6[0xc],param_4 + 5000,&DAT_00c4f13c,param_5);
    param_6[0x13] = 1;
  }
  return 0;
}



// --- FUN_005cbee2 @ 005cbee2 (58 bytes) ---

int __thiscall FUN_005cbee2(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    if (param_1[0x13] == 0) {
      FUN_0058385b(*param_1,param_1 + 4,0,"internal error: production failed");
      param_1[0x13] = 1;
    }
    param_1[0x14] = 1;
    param_2 = 0;
  }
  return param_2;
}



// --- FUN_005cbf1c @ 005cbf1c (2289 bytes) ---

void __thiscall FUN_005cbf1c(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  int local_5c;
  byte *local_2c;
  uint local_24;
  uint local_20;
  uint local_1c;
  byte local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  local_2c = *(byte **)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x54) = 0;
  local_1c = 0x10d;
  local_5c = 0;
  local_20 = 0;
  local_24 = 0;
  bVar16 = true;
  bVar18 = false;
  bVar1 = false;
  bVar2 = false;
  bVar19 = false;
  bVar4 = false;
  bVar5 = false;
  bVar20 = false;
  bVar3 = false;
  iVar13 = 0;
  if (*local_2c != 0) {
    do {
      pbVar9 = local_2c;
      iVar13 = 3;
      for (; (*local_2c != 0 && (*local_2c != 0x5f)); local_2c = local_2c + 1) {
      }
      uVar8 = (int)local_2c - (int)pbVar9;
      if (0xf < uVar8) goto LAB_005cc7fe;
      pbVar14 = local_18;
      for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)pbVar14 = *(undefined4 *)pbVar9;
        pbVar9 = pbVar9 + 4;
        pbVar14 = pbVar14 + 4;
      }
      for (uVar11 = uVar8 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *pbVar14 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar14 = pbVar14 + 1;
      }
      local_18[uVar8] = 0;
      if (*local_2c != 0) {
        local_2c = local_2c + 1;
      }
      if (bVar16) {
        iVar13 = 0;
        uVar8 = 0;
        do {
          pbVar14 = *(byte **)((int)&PTR_DAT_00c83a38 + uVar8);
          pbVar9 = local_18;
          do {
            bVar7 = *pbVar9;
            bVar16 = bVar7 < *pbVar14;
            if (bVar7 != *pbVar14) {
LAB_005cc008:
              iVar10 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);
              goto LAB_005cc00f;
            }
            if (bVar7 == 0) break;
            bVar7 = pbVar9[1];
            bVar16 = bVar7 < pbVar14[1];
            if (bVar7 != pbVar14[1]) goto LAB_005cc008;
            pbVar9 = pbVar9 + 2;
            pbVar14 = pbVar14 + 2;
          } while (bVar7 != 0);
          iVar10 = 0;
LAB_005cc00f:
          if (iVar10 == 0) break;
          uVar8 = uVar8 + 0x44;
          iVar13 = iVar13 + 1;
        } while (uVar8 < 0x1650);
        if (iVar13 == 0x54) goto LAB_005cc7fe;
        iVar10 = *(int *)(param_1 + 0x38);
        uVar8 = *(uint *)(&DAT_00c83a40 + (iVar13 * 0x11 + iVar10) * 4);
        if (uVar8 < 0xfffffffb) {
          if (uVar8 == 0xfffffffa) {
            local_1c = 0x10c;
          }
          else if (uVar8 == 0) {
            local_1c = 0x102;
          }
          else if (uVar8 == 1) {
            local_1c = 0x103;
          }
          else if (uVar8 == 2) {
            local_1c = 0x104;
          }
          else if (uVar8 == 3) {
            local_1c = 0x105;
          }
          else if (uVar8 == 4) {
            local_1c = 0x106;
          }
          else if (uVar8 == 5) {
            local_1c = 0x107;
          }
        }
        else if (uVar8 == 0xfffffffb) {
          local_1c = 0x10b;
        }
        else if (uVar8 == 0xfffffffc) {
          local_1c = 0x10a;
        }
        else if (uVar8 == 0xfffffffd) {
          local_1c = 0x108;
        }
        else if (uVar8 == 0xfffffffe) {
          local_1c = 0x109;
        }
        else if (uVar8 == 0xffffffff) {
          *(undefined4 *)(param_1 + 0x54) = 0x7e7;
          goto LAB_005cc7fe;
        }
        local_5c = *(int *)(&UNK_00c83a3c + iVar13 * 0x44);
        bVar16 = false;
        if ((((5 < iVar10) && (iVar10 < 10)) && (0x102 < local_1c)) && (local_1c < 0x108)) {
          bVar18 = true;
        }
        if (((((3 < iVar10) && (iVar10 < 6)) || ((5 < iVar10 && (iVar10 < 0xf)))) &&
            ((0x102 < local_1c && (local_1c < 0x108)))) && (local_5c != 0x1f)) {
          bVar1 = true;
        }
        if (9 < iVar10) {
          if ((iVar10 < 0xf) && (local_5c == 0x1f)) {
            bVar2 = true;
          }
          if ((((9 < iVar10) && (iVar10 < 0xf)) && (0x102 < local_1c)) && (local_1c < 0x108)) {
            bVar3 = true;
          }
        }
        if ((((3 < iVar10) && (iVar10 < 6)) || ((9 < iVar10 && (iVar10 < 0xf)))) &&
           (local_5c == 0x1f)) {
          bVar19 = true;
        }
        if (((0xc < iVar10) && (iVar10 < 0xf)) && (local_5c == 0x1f)) {
          bVar4 = true;
        }
        if (((-1 < iVar10) && (iVar10 < 6)) && (local_5c == 0x1f)) {
          bVar5 = true;
        }
        if (((local_5c == 0x28) || (local_5c == 0x2c)) || (local_5c == 0x5e)) {
          bVar20 = true;
        }
        *(undefined4 *)(param_1 + 0x54) = 0x7e8;
      }
      else {
        if (bVar1) {
          iVar10 = 4;
          bVar17 = true;
          pbVar9 = local_18;
          pbVar14 = &DAT_00c86330;
          do {
            if (iVar10 == 0) break;
            iVar10 = iVar10 + -1;
            bVar17 = *pbVar9 == *pbVar14;
            pbVar9 = pbVar9 + 1;
            pbVar14 = pbVar14 + 1;
          } while (bVar17);
          if (bVar17) {
            local_20 = local_20 | 0x100000;
            bVar18 = false;
            bVar1 = false;
            goto LAB_005cc782;
          }
        }
        if (bVar2) {
          iVar10 = 9;
          bVar17 = true;
          pbVar9 = local_18;
          pbVar14 = (byte *)"centroid";
          do {
            if (iVar10 == 0) break;
            iVar10 = iVar10 + -1;
            bVar17 = *pbVar9 == *pbVar14;
            pbVar9 = pbVar9 + 1;
            pbVar14 = pbVar14 + 1;
          } while (bVar17);
          if (bVar17) {
            local_20 = local_20 | 0x400000;
            bVar2 = false;
            goto LAB_005cc782;
          }
        }
        if (bVar18) {
          bVar18 = true;
          iVar10 = iVar13;
          pbVar9 = local_18;
          pbVar14 = &DAT_00c86320;
          do {
            if (iVar10 == 0) break;
            iVar10 = iVar10 + -1;
            bVar18 = *pbVar9 == *pbVar14;
            pbVar9 = pbVar9 + 1;
            pbVar14 = pbVar14 + 1;
          } while (bVar18);
          if (bVar18) {
            local_20 = 0x3000000;
          }
          else {
            bVar18 = true;
            iVar10 = iVar13;
            pbVar9 = local_18;
            pbVar14 = &DAT_00c8631c;
            do {
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
              bVar18 = *pbVar9 == *pbVar14;
              pbVar9 = pbVar9 + 1;
              pbVar14 = pbVar14 + 1;
            } while (bVar18);
            if (bVar18) {
              local_20 = 0x2000000;
            }
            else {
              bVar18 = true;
              iVar10 = iVar13;
              pbVar9 = local_18;
              pbVar14 = &DAT_00c86318;
              do {
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
                bVar18 = *pbVar9 == *pbVar14;
                pbVar9 = pbVar9 + 1;
                pbVar14 = pbVar14 + 1;
              } while (bVar18);
              if (bVar18) {
                local_20 = 0x1000000;
              }
              else {
                bVar18 = true;
                iVar10 = iVar13;
                pbVar9 = local_18;
                pbVar14 = &DAT_00c86314;
                do {
                  if (iVar10 == 0) break;
                  iVar10 = iVar10 + -1;
                  bVar18 = *pbVar9 == *pbVar14;
                  pbVar9 = pbVar9 + 1;
                  pbVar14 = pbVar14 + 1;
                } while (bVar18);
                if (bVar18) {
                  local_20 = 0xf000000;
                }
                else {
                  bVar18 = true;
                  iVar10 = iVar13;
                  pbVar9 = local_18;
                  pbVar14 = &DAT_00c86310;
                  do {
                    if (iVar10 == 0) break;
                    iVar10 = iVar10 + -1;
                    bVar18 = *pbVar9 == *pbVar14;
                    pbVar9 = pbVar9 + 1;
                    pbVar14 = pbVar14 + 1;
                  } while (bVar18);
                  if (bVar18) {
                    local_20 = 0xe000000;
                  }
                  else {
                    bVar18 = true;
                    pbVar9 = local_18;
                    pbVar14 = &DAT_00c8630c;
                    do {
                      if (iVar13 == 0) break;
                      iVar13 = iVar13 + -1;
                      bVar18 = *pbVar9 == *pbVar14;
                      pbVar9 = pbVar9 + 1;
                      pbVar14 = pbVar14 + 1;
                    } while (bVar18);
                    if (!bVar18) goto LAB_005cc7fe;
                    local_20 = 0xd000000;
                  }
                }
              }
            }
          }
          bVar18 = false;
        }
        else {
          if (bVar19) {
            uVar8 = 0;
            bVar19 = true;
            iVar10 = iVar13;
            pbVar9 = local_18;
            pbVar14 = &DAT_00c86308;
            do {
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
              bVar19 = *pbVar9 == *pbVar14;
              pbVar9 = pbVar9 + 1;
              pbVar14 = pbVar14 + 1;
            } while (bVar19);
            if (bVar19) {
              uVar8 = 0x10000000;
            }
            else {
              iVar10 = 5;
              bVar19 = true;
              pbVar9 = local_18;
              pbVar14 = &DAT_00c86300;
              do {
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
                bVar19 = *pbVar9 == *pbVar14;
                pbVar9 = pbVar9 + 1;
                pbVar14 = pbVar14 + 1;
              } while (bVar19);
              if (bVar19) {
                uVar8 = 0x18000000;
              }
              else {
                iVar10 = 7;
                bVar19 = true;
                pbVar9 = local_18;
                pbVar14 = (byte *)"volume";
                do {
                  if (iVar10 == 0) break;
                  iVar10 = iVar10 + -1;
                  bVar19 = *pbVar9 == *pbVar14;
                  pbVar9 = pbVar9 + 1;
                  pbVar14 = pbVar14 + 1;
                } while (bVar19);
                if (bVar19) {
                  uVar8 = 0x20000000;
                }
              }
            }
            local_24 = local_24 | uVar8;
            bVar19 = false;
            if (uVar8 != 0) {
              bVar4 = false;
              bVar5 = false;
              goto LAB_005cc782;
            }
          }
          if (bVar3) {
            bVar17 = true;
            pbVar9 = local_18;
            pbVar14 = &DAT_00c862f4;
            do {
              if (iVar13 == 0) break;
              iVar13 = iVar13 + -1;
              bVar17 = *pbVar9 == *pbVar14;
              pbVar9 = pbVar9 + 1;
              pbVar14 = pbVar14 + 1;
            } while (bVar17);
            if (bVar17) {
              local_20 = local_20 | 0x200000;
              bVar3 = false;
              goto LAB_005cc782;
            }
          }
          if (bVar4) {
            pbVar9 = local_18;
            if (local_18[0] == 0) {
LAB_005cc383:
              uVar8 = 0;
            }
            else {
              do {
                iVar13 = _isalpha((int)(char)*pbVar9);
                if (iVar13 == 0) break;
                pbVar9 = pbVar9 + 1;
              } while (*pbVar9 != 0);
              if (*pbVar9 == 0) goto LAB_005cc383;
              uVar8 = _atol((char *)pbVar9);
            }
            if (0xf < uVar8) goto LAB_005cc51e;
            bVar7 = *pbVar9;
            pbVar14 = pbVar9;
            if (bVar7 != 0) {
              *pbVar9 = 0;
              pbVar14 = pbVar9 + 1;
            }
            bVar6 = *pbVar14;
            if (bVar6 != 0) {
              do {
                iVar13 = _isdigit((int)(char)bVar6);
                if (iVar13 == 0) break;
                pbVar14 = pbVar14 + 1;
                bVar6 = *pbVar14;
              } while (bVar6 != 0);
              if (*pbVar14 == 0) goto LAB_005cc3c2;
LAB_005cc516:
              *pbVar9 = bVar7;
              goto LAB_005cc51e;
            }
LAB_005cc3c2:
            iVar13 = 9;
            uVar11 = 0;
            bVar17 = true;
            pbVar14 = local_18;
            pbVar15 = (byte *)"position";
            do {
              if (iVar13 == 0) break;
              iVar13 = iVar13 + -1;
              bVar17 = *pbVar14 == *pbVar15;
              pbVar14 = pbVar14 + 1;
              pbVar15 = pbVar15 + 1;
            } while (bVar17);
            if (bVar17) {
              if (uVar8 == 0) goto LAB_005cc516;
            }
            else {
              iVar13 = 0xc;
              bVar17 = true;
              pbVar14 = local_18;
              pbVar15 = (byte *)"blendweight";
              do {
                if (iVar13 == 0) break;
                iVar13 = iVar13 + -1;
                bVar17 = *pbVar14 == *pbVar15;
                pbVar14 = pbVar14 + 1;
                pbVar15 = pbVar15 + 1;
              } while (bVar17);
              if (bVar17) {
                uVar11 = 1;
              }
              else {
                iVar13 = 0xd;
                bVar17 = true;
                pbVar14 = local_18;
                pbVar15 = (byte *)"blendindices";
                do {
                  if (iVar13 == 0) break;
                  iVar13 = iVar13 + -1;
                  bVar17 = *pbVar14 == *pbVar15;
                  pbVar14 = pbVar14 + 1;
                  pbVar15 = pbVar15 + 1;
                } while (bVar17);
                if (bVar17) {
                  uVar11 = 2;
                }
                else {
                  iVar13 = 7;
                  bVar17 = true;
                  pbVar14 = local_18;
                  pbVar15 = (byte *)"normal";
                  do {
                    if (iVar13 == 0) break;
                    iVar13 = iVar13 + -1;
                    bVar17 = *pbVar14 == *pbVar15;
                    pbVar14 = pbVar14 + 1;
                    pbVar15 = pbVar15 + 1;
                  } while (bVar17);
                  if (bVar17) {
                    uVar11 = 3;
                  }
                  else {
                    uVar11 = 6;
                    bVar17 = true;
                    uVar12 = uVar11;
                    pbVar14 = local_18;
                    pbVar15 = (byte *)"psize";
                    do {
                      if (uVar12 == 0) break;
                      uVar12 = uVar12 - 1;
                      bVar17 = *pbVar14 == *pbVar15;
                      pbVar14 = pbVar14 + 1;
                      pbVar15 = pbVar15 + 1;
                    } while (bVar17);
                    if (bVar17) {
                      uVar11 = 4;
                    }
                    else {
                      iVar13 = 9;
                      bVar17 = true;
                      pbVar14 = local_18;
                      pbVar15 = (byte *)"texcoord";
                      do {
                        if (iVar13 == 0) break;
                        iVar13 = iVar13 + -1;
                        bVar17 = *pbVar14 == *pbVar15;
                        pbVar14 = pbVar14 + 1;
                        pbVar15 = pbVar15 + 1;
                      } while (bVar17);
                      if (bVar17) {
                        uVar11 = 5;
                      }
                      else {
                        iVar13 = 8;
                        bVar17 = true;
                        pbVar14 = local_18;
                        pbVar15 = (byte *)"tangent";
                        do {
                          if (iVar13 == 0) break;
                          iVar13 = iVar13 + -1;
                          bVar17 = *pbVar14 == *pbVar15;
                          pbVar14 = pbVar14 + 1;
                          pbVar15 = pbVar15 + 1;
                        } while (bVar17);
                        if (!bVar17) {
                          iVar13 = 9;
                          bVar17 = true;
                          pbVar14 = local_18;
                          pbVar15 = (byte *)"binormal";
                          do {
                            if (iVar13 == 0) break;
                            iVar13 = iVar13 + -1;
                            bVar17 = *pbVar14 == *pbVar15;
                            pbVar14 = pbVar14 + 1;
                            pbVar15 = pbVar15 + 1;
                          } while (bVar17);
                          if (bVar17) {
                            uVar11 = 7;
                          }
                          else {
                            iVar13 = 0xb;
                            bVar17 = true;
                            pbVar14 = local_18;
                            pbVar15 = (byte *)"tessfactor";
                            do {
                              if (iVar13 == 0) break;
                              iVar13 = iVar13 + -1;
                              bVar17 = *pbVar14 == *pbVar15;
                              pbVar14 = pbVar14 + 1;
                              pbVar15 = pbVar15 + 1;
                            } while (bVar17);
                            if (bVar17) {
                              uVar11 = 8;
                            }
                            else {
                              uVar11 = 10;
                              bVar17 = true;
                              uVar12 = uVar11;
                              pbVar14 = local_18;
                              pbVar15 = (byte *)"positiont";
                              do {
                                if (uVar12 == 0) break;
                                uVar12 = uVar12 - 1;
                                bVar17 = *pbVar14 == *pbVar15;
                                pbVar14 = pbVar14 + 1;
                                pbVar15 = pbVar15 + 1;
                              } while (bVar17);
                              if (bVar17) {
                                uVar11 = 9;
                              }
                              else {
                                iVar13 = 6;
                                bVar17 = true;
                                pbVar14 = local_18;
                                pbVar15 = (byte *)"color";
                                do {
                                  if (iVar13 == 0) break;
                                  iVar13 = iVar13 + -1;
                                  bVar17 = *pbVar14 == *pbVar15;
                                  pbVar14 = pbVar14 + 1;
                                  pbVar15 = pbVar15 + 1;
                                } while (bVar17);
                                if (!bVar17) {
                                  iVar13 = 4;
                                  bVar17 = true;
                                  pbVar14 = local_18;
                                  pbVar15 = &DAT_00c82df8;
                                  do {
                                    if (iVar13 == 0) break;
                                    iVar13 = iVar13 + -1;
                                    bVar17 = *pbVar14 == *pbVar15;
                                    pbVar14 = pbVar14 + 1;
                                    pbVar15 = pbVar15 + 1;
                                  } while (bVar17);
                                  if (bVar17) {
                                    uVar11 = 0xb;
                                  }
                                  else {
                                    iVar13 = 6;
                                    bVar17 = true;
                                    pbVar14 = local_18;
                                    pbVar15 = (byte *)"depth";
                                    do {
                                      if (iVar13 == 0) break;
                                      iVar13 = iVar13 + -1;
                                      bVar17 = *pbVar14 == *pbVar15;
                                      pbVar14 = pbVar14 + 1;
                                      pbVar15 = pbVar15 + 1;
                                    } while (bVar17);
                                    if (bVar17) {
                                      uVar11 = 0xc;
                                    }
                                    else {
                                      iVar13 = 7;
                                      bVar17 = true;
                                      pbVar14 = local_18;
                                      pbVar15 = (byte *)"sample";
                                      do {
                                        if (iVar13 == 0) break;
                                        iVar13 = iVar13 + -1;
                                        bVar17 = *pbVar14 == *pbVar15;
                                        pbVar14 = pbVar14 + 1;
                                        pbVar15 = pbVar15 + 1;
                                      } while (bVar17);
                                      if (!bVar17) goto LAB_005cc516;
                                      uVar11 = 0xd;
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
            local_24 = local_24 | (uVar8 & 0xf) << 0x10 | uVar11;
            bVar4 = false;
          }
          else {
LAB_005cc51e:
            if (!bVar5) {
              if (bVar20) {
                iVar13 = 3;
                bVar20 = true;
                iVar10 = iVar13;
                pbVar9 = local_18;
                pbVar14 = &DAT_00c86298;
                do {
                  if (iVar10 == 0) break;
                  iVar10 = iVar10 + -1;
                  bVar20 = *pbVar9 == *pbVar14;
                  pbVar9 = pbVar9 + 1;
                  pbVar14 = pbVar14 + 1;
                } while (bVar20);
                if (bVar20) {
                  local_24 = 1;
                }
                else {
                  bVar20 = true;
                  iVar10 = iVar13;
                  pbVar9 = local_18;
                  pbVar14 = &DAT_00c86294;
                  do {
                    if (iVar10 == 0) break;
                    iVar10 = iVar10 + -1;
                    bVar20 = *pbVar9 == *pbVar14;
                    pbVar9 = pbVar9 + 1;
                    pbVar14 = pbVar14 + 1;
                  } while (bVar20);
                  if (bVar20) {
                    local_24 = 2;
                  }
                  else {
                    bVar20 = true;
                    iVar10 = iVar13;
                    pbVar9 = local_18;
                    pbVar14 = &DAT_00c86290;
                    do {
                      if (iVar10 == 0) break;
                      iVar10 = iVar10 + -1;
                      bVar20 = *pbVar9 == *pbVar14;
                      pbVar9 = pbVar9 + 1;
                      pbVar14 = pbVar14 + 1;
                    } while (bVar20);
                    if (bVar20) {
                      local_24 = 3;
                    }
                    else {
                      bVar20 = true;
                      iVar10 = iVar13;
                      pbVar9 = local_18;
                      pbVar14 = &DAT_00c8628c;
                      do {
                        if (iVar10 == 0) break;
                        iVar10 = iVar10 + -1;
                        bVar20 = *pbVar9 == *pbVar14;
                        pbVar9 = pbVar9 + 1;
                        pbVar14 = pbVar14 + 1;
                      } while (bVar20);
                      if (bVar20) {
                        local_24 = 4;
                      }
                      else {
                        bVar20 = true;
                        iVar10 = iVar13;
                        pbVar9 = local_18;
                        pbVar14 = &DAT_00c86288;
                        do {
                          if (iVar10 == 0) break;
                          iVar10 = iVar10 + -1;
                          bVar20 = *pbVar9 == *pbVar14;
                          pbVar9 = pbVar9 + 1;
                          pbVar14 = pbVar14 + 1;
                        } while (bVar20);
                        if (bVar20) {
                          local_24 = 5;
                        }
                        else {
                          bVar20 = true;
                          pbVar9 = local_18;
                          pbVar14 = &DAT_00c86284;
                          do {
                            if (iVar13 == 0) break;
                            iVar13 = iVar13 + -1;
                            bVar20 = *pbVar9 == *pbVar14;
                            pbVar9 = pbVar9 + 1;
                            pbVar14 = pbVar14 + 1;
                          } while (bVar20);
                          if (!bVar20) goto LAB_005cc7fe;
                          local_24 = 6;
                        }
                      }
                    }
                  }
                }
                bVar20 = false;
                goto LAB_005cc782;
              }
              goto LAB_005cc7fe;
            }
            pbVar9 = local_18;
            if (local_18[0] == 0) {
LAB_005cc555:
              uVar8 = 0;
            }
            else {
              do {
                iVar13 = _isalpha((int)(char)*pbVar9);
                if (iVar13 == 0) break;
                pbVar9 = pbVar9 + 1;
              } while (*pbVar9 != 0);
              if (*pbVar9 == 0) goto LAB_005cc555;
              uVar8 = _atol((char *)pbVar9);
            }
            if (0xf < uVar8) goto LAB_005cc7fe;
            if (*pbVar9 != 0) {
              *pbVar9 = 0;
              pbVar9 = pbVar9 + 1;
            }
            bVar7 = *pbVar9;
            if (bVar7 != 0) {
              do {
                iVar13 = _isdigit((int)(char)bVar7);
                if (iVar13 == 0) break;
                pbVar9 = pbVar9 + 1;
                bVar7 = *pbVar9;
              } while (bVar7 != 0);
              if (*pbVar9 != 0) goto LAB_005cc7fe;
            }
            iVar13 = 9;
            local_24 = 0;
            bVar19 = true;
            pbVar9 = local_18;
            pbVar14 = (byte *)"position";
            do {
              if (iVar13 == 0) break;
              iVar13 = iVar13 + -1;
              bVar19 = *pbVar9 == *pbVar14;
              pbVar9 = pbVar9 + 1;
              pbVar14 = pbVar14 + 1;
            } while (bVar19);
            if (!bVar19) {
              iVar13 = 0xc;
              bVar19 = true;
              pbVar9 = local_18;
              pbVar14 = (byte *)"blendweight";
              do {
                if (iVar13 == 0) break;
                iVar13 = iVar13 + -1;
                bVar19 = *pbVar9 == *pbVar14;
                pbVar9 = pbVar9 + 1;
                pbVar14 = pbVar14 + 1;
              } while (bVar19);
              if (bVar19) {
                local_24 = 1;
              }
              else {
                iVar13 = 0xd;
                bVar19 = true;
                pbVar9 = local_18;
                pbVar14 = (byte *)"blendindices";
                do {
                  if (iVar13 == 0) break;
                  iVar13 = iVar13 + -1;
                  bVar19 = *pbVar9 == *pbVar14;
                  pbVar9 = pbVar9 + 1;
                  pbVar14 = pbVar14 + 1;
                } while (bVar19);
                if (bVar19) {
                  local_24 = 2;
                }
                else {
                  iVar13 = 7;
                  bVar19 = true;
                  pbVar9 = local_18;
                  pbVar14 = (byte *)"normal";
                  do {
                    if (iVar13 == 0) break;
                    iVar13 = iVar13 + -1;
                    bVar19 = *pbVar9 == *pbVar14;
                    pbVar9 = pbVar9 + 1;
                    pbVar14 = pbVar14 + 1;
                  } while (bVar19);
                  if (bVar19) {
                    local_24 = 3;
                  }
                  else {
                    iVar13 = 6;
                    bVar19 = true;
                    pbVar9 = local_18;
                    pbVar14 = (byte *)"psize";
                    do {
                      if (iVar13 == 0) break;
                      iVar13 = iVar13 + -1;
                      bVar19 = *pbVar9 == *pbVar14;
                      pbVar9 = pbVar9 + 1;
                      pbVar14 = pbVar14 + 1;
                    } while (bVar19);
                    if (bVar19) {
                      local_24 = 4;
                    }
                    else {
                      iVar13 = 9;
                      bVar19 = true;
                      pbVar9 = local_18;
                      pbVar14 = (byte *)"texcoord";
                      do {
                        if (iVar13 == 0) break;
                        iVar13 = iVar13 + -1;
                        bVar19 = *pbVar9 == *pbVar14;
                        pbVar9 = pbVar9 + 1;
                        pbVar14 = pbVar14 + 1;
                      } while (bVar19);
                      if (bVar19) {
                        local_24 = 5;
                      }
                      else {
                        local_24 = 8;
                        bVar19 = true;
                        uVar11 = local_24;
                        pbVar9 = local_18;
                        pbVar14 = (byte *)"tangent";
                        do {
                          if (uVar11 == 0) break;
                          uVar11 = uVar11 - 1;
                          bVar19 = *pbVar9 == *pbVar14;
                          pbVar9 = pbVar9 + 1;
                          pbVar14 = pbVar14 + 1;
                        } while (bVar19);
                        if (bVar19) {
                          local_24 = 6;
                        }
                        else {
                          iVar13 = 9;
                          bVar19 = true;
                          pbVar9 = local_18;
                          pbVar14 = (byte *)"binormal";
                          do {
                            if (iVar13 == 0) break;
                            iVar13 = iVar13 + -1;
                            bVar19 = *pbVar9 == *pbVar14;
                            pbVar9 = pbVar9 + 1;
                            pbVar14 = pbVar14 + 1;
                          } while (bVar19);
                          if (bVar19) {
                            local_24 = 7;
                          }
                          else {
                            iVar13 = 0xb;
                            bVar19 = true;
                            pbVar9 = local_18;
                            pbVar14 = (byte *)"tessfactor";
                            do {
                              if (iVar13 == 0) break;
                              iVar13 = iVar13 + -1;
                              bVar19 = *pbVar9 == *pbVar14;
                              pbVar9 = pbVar9 + 1;
                              pbVar14 = pbVar14 + 1;
                            } while (bVar19);
                            if (!bVar19) {
                              local_24 = 10;
                              bVar19 = true;
                              uVar11 = local_24;
                              pbVar9 = local_18;
                              pbVar14 = (byte *)"positiont";
                              do {
                                if (uVar11 == 0) break;
                                uVar11 = uVar11 - 1;
                                bVar19 = *pbVar9 == *pbVar14;
                                pbVar9 = pbVar9 + 1;
                                pbVar14 = pbVar14 + 1;
                              } while (bVar19);
                              if (bVar19) {
                                local_24 = 9;
                              }
                              else {
                                iVar13 = 6;
                                bVar19 = true;
                                pbVar9 = local_18;
                                pbVar14 = (byte *)"color";
                                do {
                                  if (iVar13 == 0) break;
                                  iVar13 = iVar13 + -1;
                                  bVar19 = *pbVar9 == *pbVar14;
                                  pbVar9 = pbVar9 + 1;
                                  pbVar14 = pbVar14 + 1;
                                } while (bVar19);
                                if (!bVar19) {
                                  iVar13 = 4;
                                  bVar19 = true;
                                  pbVar9 = local_18;
                                  pbVar14 = &DAT_00c82df8;
                                  do {
                                    if (iVar13 == 0) break;
                                    iVar13 = iVar13 + -1;
                                    bVar19 = *pbVar9 == *pbVar14;
                                    pbVar9 = pbVar9 + 1;
                                    pbVar14 = pbVar14 + 1;
                                  } while (bVar19);
                                  if (bVar19) {
                                    local_24 = 0xb;
                                  }
                                  else {
                                    iVar13 = 6;
                                    bVar19 = true;
                                    pbVar9 = local_18;
                                    pbVar14 = (byte *)"depth";
                                    do {
                                      if (iVar13 == 0) break;
                                      iVar13 = iVar13 + -1;
                                      bVar19 = *pbVar9 == *pbVar14;
                                      pbVar9 = pbVar9 + 1;
                                      pbVar14 = pbVar14 + 1;
                                    } while (bVar19);
                                    if (bVar19) {
                                      local_24 = 0xc;
                                    }
                                    else {
                                      iVar13 = 7;
                                      bVar19 = true;
                                      pbVar9 = local_18;
                                      pbVar14 = (byte *)"sample";
                                      do {
                                        if (iVar13 == 0) break;
                                        iVar13 = iVar13 + -1;
                                        bVar19 = *pbVar9 == *pbVar14;
                                        pbVar9 = pbVar9 + 1;
                                        pbVar14 = pbVar14 + 1;
                                      } while (bVar19);
                                      if (!bVar19) goto LAB_005cc7fe;
                                      local_24 = 0xd;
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
            local_24 = (uVar8 & 0xf) << 0x10 | local_24;
            bVar5 = false;
          }
          bVar19 = false;
        }
      }
LAB_005cc782:
    } while (*local_2c != 0);
    if (local_5c == 0x28) {
      if (!bVar20) {
        if (*(int *)(&DAT_00c85090 + *(int *)(param_1 + 0x38) * 4) == -1) goto LAB_005cc7fe;
        local_5c = 0x29;
        goto LAB_005cc7b2;
      }
    }
    else {
LAB_005cc7b2:
      if (local_5c == 0x2c) {
        if (bVar20) goto LAB_005cc7dd;
        if (*(int *)(&DAT_00c850d8 + *(int *)(param_1 + 0x38) * 4) == -1) goto LAB_005cc7fe;
        local_5c = 0x2d;
      }
      if ((local_5c == 0x5e) && (bVar20)) goto LAB_005cc7fe;
    }
LAB_005cc7dd:
    iVar13 = local_5c;
    if (bVar5) goto LAB_005cc7fe;
  }
  *(uint *)(param_1 + 0x44) = local_20;
  *(uint *)(param_1 + 0x48) = local_24;
  *(int *)(param_1 + 0x40) = iVar13;
  *(undefined4 *)(param_1 + 0x54) = 0;
LAB_005cc7fe:
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005cc80d @ 005cc80d (181 bytes) ---

uint __thiscall FUN_005cc80d(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *local_8;
  
  pcVar1 = *(char **)(param_2 + 8);
  uVar2 = 0;
  if ((pcVar1 == (char *)0x0) ||
     (cVar3 = *pcVar1, pcVar5 = pcVar1, local_8 = param_1, cVar3 == '\0')) {
    uVar2 = 0xf0000;
  }
  else {
    do {
      if (cVar3 < 'x') {
        if ((cVar3 == 'w') || (cVar3 == 'a')) {
          puVar4 = (undefined4 *)0x3;
          uVar2 = uVar2 | 0x80000;
        }
        else {
          if (cVar3 != 'b') {
            if (cVar3 == 'g') goto LAB_005cc88a;
            if (cVar3 != 'r') goto LAB_005cc894;
            goto LAB_005cc84f;
          }
LAB_005cc880:
          puVar4 = (undefined4 *)0x2;
          uVar2 = uVar2 | 0x40000;
        }
      }
      else if (cVar3 == 'x') {
LAB_005cc84f:
        puVar4 = (undefined4 *)0x0;
        uVar2 = uVar2 | 0x10000;
      }
      else {
        if (cVar3 != 'y') {
          if (cVar3 != 'z') goto LAB_005cc894;
          goto LAB_005cc880;
        }
LAB_005cc88a:
        puVar4 = (undefined4 *)&DAT_00000001;
        uVar2 = uVar2 | 0x20000;
      }
      if ((pcVar5 != pcVar1) && (puVar4 <= local_8)) {
LAB_005cc894:
        FUN_0058385b(*param_1,param_2,0x7d3,"invalid mask \'%s\'",pcVar1);
        param_1[0x13] = 1;
        return 0;
      }
      cVar3 = pcVar5[1];
      pcVar5 = pcVar5 + 1;
      local_8 = puVar4;
    } while (cVar3 != '\0');
  }
  return uVar2;
}



// --- FUN_005cc8c2 @ 005cc8c2 (188 bytes) ---

uint __thiscall FUN_005cc8c2(undefined4 *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  uint local_c;
  uint local_8;
  
  pcVar3 = *(char **)(param_2 + 8);
  iVar5 = 0;
  local_c = 0;
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    local_c = 0xe40000;
  }
  else {
    local_8 = 0x10;
    pcVar4 = pcVar3;
    do {
      cVar2 = *pcVar4;
      if (cVar2 != '\0') {
        if (cVar2 < 'x') {
          if ((cVar2 == 'w') || (cVar2 == 'a')) {
            iVar5 = 3;
          }
          else {
            if (cVar2 != 'b') {
              if (cVar2 == 'g') goto LAB_005cc968;
              if (cVar2 == 'r') goto LAB_005cc915;
              goto LAB_005cc931;
            }
LAB_005cc964:
            iVar5 = 2;
          }
        }
        else if (cVar2 == 'x') {
LAB_005cc915:
          iVar5 = 0;
        }
        else {
          if (cVar2 != 'y') {
            if (cVar2 == 'z') goto LAB_005cc964;
            goto LAB_005cc931;
          }
LAB_005cc968:
          iVar5 = 1;
        }
        pcVar4 = pcVar4 + 1;
      }
      uVar1 = local_8 + 2;
      local_c = local_c | iVar5 << ((byte)local_8 & 0x1f);
      local_8 = uVar1;
    } while (uVar1 < 0x18);
    if (*pcVar4 != '\0') {
LAB_005cc931:
      FUN_0058385b(*param_1,param_2,0x7d4,"invalid swizzle \'%s\'",pcVar3);
      param_1[0x13] = 1;
      local_c = 0;
    }
  }
  return local_c;
}



// --- FUN_005cc97e @ 005cc97e (85 bytes) ---

int __thiscall FUN_005cc97e(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    uVar2 = *(uint *)(param_1 + 100);
    if (uVar2 < *(uint *)(param_1 + 0x5c)) {
      *(int *)(param_1 + 0x30) = param_2;
      iVar3 = (**(code **)(*piVar1 + 0x10))
                        (piVar1,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
                         *(int *)(param_1 + 0x58) + uVar2 * 4,*(uint *)(param_1 + 0x5c) - uVar2);
      if (iVar3 < 0) {
        *(undefined4 *)(param_1 + 0x4c) = 1;
        *(undefined4 *)(param_1 + 0x50) = 1;
      }
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x5c);
      return iVar3;
    }
  }
  return 0;
}



// --- FUN_005cc9d3 @ 005cc9d3 (131 bytes) ---

undefined4 __thiscall FUN_005cc9d3(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = param_2;
  uVar3 = param_2 + *(int *)(param_1 + 0x5c);
  param_2 = *(uint *)(param_1 + 0x60);
  if (param_2 < uVar3) {
    if (param_2 == 0) {
      param_2 = 0x100;
    }
    if (param_2 < uVar3) {
      do {
        param_2 = param_2 * 2;
      } while (param_2 < (uint)(*(int *)(param_1 + 0x5c) + iVar4));
    }
    puVar1 = (undefined4 *)FUN_00401370(param_2 << 2);
    if (puVar1 != (undefined4 *)0x0) {
      puVar5 = *(undefined4 **)(param_1 + 0x58);
      for (uVar3 = *(uint *)(param_1 + 0x5c) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar1 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar1 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar1 = (undefined4 *)((int)puVar1 + 1);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 0x58));
    }
    uVar2 = 0x8007000e;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// --- FUN_005cca64 @ 005cca64 (41 bytes) ---

int __thiscall FUN_005cca64(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_005cc9d3(1);
  if (-1 < iVar1) {
    *(undefined4 *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x5c) * 4) = param_2;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_005cca8d @ 005cca8d (1916 bytes) ---

int __thiscall FUN_005cca8d(undefined4 *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  bool bVar10;
  undefined4 uVar11;
  char *pcVar12;
  int *local_8;
  
  iVar4 = param_2;
  *(undefined4 *)(param_2 + 0x58) = param_1[0x17] << 2;
  iVar5 = *(int *)(param_2 + 0x30);
  local_8 = (int *)0x1;
  bVar9 = false;
  if (iVar5 == 0x1f) {
    local_8 = (int *)0x2;
  }
  if (param_1[0x1e] != 0) {
    if ((((iVar5 == 0x1a) || (iVar5 == 0x19)) || (iVar5 == 0x1c)) || (iVar5 == 0x1e)) {
      pcVar12 = "call, callnz, label, and ret instructions are not allowed in assembly fragments";
      uVar11 = 0x7e9;
LAB_005ccb07:
      FUN_0058385b(*param_1,param_2 + 0x10,uVar11,pcVar12);
      return -0x7fffbffb;
    }
    if (((((iVar5 == 0x14) || (iVar5 == 0x15)) ||
         ((iVar5 == 0x16 || ((iVar5 == 0x17 || (iVar5 == 0x18)))))) &&
        (*(int *)(param_2 + 0x48) != 0)) && (*(int *)(*(int *)(param_2 + 0x48) + 0x10) == 0)) {
      pcVar12 = "Matrices cannot be specified in temp registers with the fragment linker";
      uVar11 = 0x7ea;
      goto LAB_005ccb07;
    }
  }
  iVar5 = *(int *)(param_2 + 0x3c);
  piVar8 = local_8;
  if ((iVar5 != 0) && (*(int *)(iVar5 + 4) == 0x13)) {
    bVar9 = *(int *)(iVar5 + 0x10) == -1;
    if (*(int *)(iVar5 + 0x14) != 0) {
      FUN_0058385b(*param_1,param_2 + 0x10,0x7de,
                   "source modifiers are not allowed on destination parameters");
      param_1[0x13] = 1;
    }
    iVar5 = *(int *)(iVar5 + 0x28);
    piVar8 = (int *)((int)local_8 + 1);
    if (iVar5 != 0) {
      if (((int)param_1[0xe] < 4) || (5 < (int)param_1[0xe])) {
        FUN_0058385b(*param_1,param_2 + 0x10,0x7d8,
                     "relative addressing of destination parameters is not supported in this shader version"
                    );
        param_1[0x13] = 1;
      }
      else {
        bVar9 = *(int *)(iVar5 + 0x10) == -1 || bVar9;
        if (*(int *)(iVar5 + 0x28) != 0) {
          FUN_0058385b(*param_1,param_2 + 0x10,0x7d9,
                       "only one address register reference is allowed in a relative address expression"
                      );
          param_1[0x13] = 1;
        }
        piVar8 = (int *)((int)local_8 + 2);
      }
    }
  }
  local_8 = piVar8;
  if ((*(int *)(param_2 + 0x40) != 0) && (*(int *)(*(int *)(param_2 + 0x40) + 4) == 0x13)) {
    iVar5 = param_1[0xe];
    if (((-1 < iVar5) && (iVar5 < 2)) || ((5 < iVar5 && (iVar5 < 0xb)))) {
      FUN_0058385b(*param_1,param_2 + 0x10,0x7e5,
                   "predicates are not supported in this shader version");
      param_1[0x13] = 1;
    }
    iVar5 = *(int *)(param_2 + 0x40);
    local_8 = (int *)((int)local_8 + 1);
    if (*(int *)(iVar5 + 0x10) == -1) {
      bVar9 = true;
    }
    if ((*(int *)(iVar5 + 0x14) != 0) && (*(int *)(iVar5 + 0x14) != 0xd000000)) {
      FUN_0058385b(*param_1,param_2 + 0x10,0x7e3,"source modifiers are not allowed on predicates");
      param_1[0x13] = 1;
    }
    if (*(int *)(iVar5 + 0x28) != 0) {
      FUN_0058385b(*param_1,param_2 + 0x10,0x7e4,
                   "relative addressing of predicates is not supported in this shader version");
      param_1[0x13] = 1;
    }
  }
  param_2 = 0;
  piVar8 = (int *)(iVar4 + 0x44);
  do {
    iVar5 = *piVar8;
    if (iVar5 == 0) break;
    iVar6 = *(int *)(iVar4 + 0x30);
    piVar1 = (int *)((int)local_8 + 1);
    if (((iVar6 != 0x51) && (iVar6 != 0x30)) && (iVar6 != 0x2f)) {
      if (*(int *)(iVar5 + 0x10) == -1) {
        bVar9 = true;
      }
      iVar5 = *(int *)(iVar5 + 0x28);
      if (iVar5 != 0) {
        if (*(int *)(iVar5 + 0x10) == -1) {
          bVar9 = true;
        }
        if (*(int *)(iVar5 + 0x28) != 0) {
          FUN_0058385b(*param_1,iVar4 + 0x10,0x7d9,
                       "only one address register reference is allowed in a relative address expression"
                      );
          param_1[0x13] = 1;
        }
        if (param_1[0xe] != 0) {
          piVar1 = (int *)((int)local_8 + 2);
        }
      }
    }
    local_8 = piVar1;
    param_2 = param_2 + 1;
    piVar8 = piVar8 + 1;
  } while (param_2 < 4);
  iVar5 = FUN_005cc9d3(local_8);
  if (iVar5 < 0) {
    return iVar5;
  }
  iVar5 = param_1[0x17] + (int)local_8;
  uVar7 = *(uint *)(iVar4 + 0x30);
  if ((uVar7 != 3) ||
     (((iVar6 = param_1[0xe], iVar6 < 0 || (5 < iVar6)) && ((iVar6 < 10 || (0xe < iVar6))))))
  goto LAB_005cce37;
  iVar6 = *(int *)(iVar4 + 0x48);
  uVar2 = *(uint *)(iVar6 + 0x14);
  uVar11 = 0x7000000;
  uVar7 = 2;
  if (uVar2 < 0x7000001) {
    if (uVar2 == 0x7000000) {
      *(undefined4 *)(iVar6 + 0x14) = 0x8000000;
      goto LAB_005cce37;
    }
    if (uVar2 == 0) {
      *(undefined4 *)(iVar6 + 0x14) = 0x1000000;
      goto LAB_005cce37;
    }
    if (uVar2 == 0x1000000) {
      *(undefined4 *)(iVar6 + 0x14) = 0;
      goto LAB_005cce37;
    }
    uVar11 = 0x2000000;
    if (uVar2 == 0x2000000) {
      *(undefined4 *)(iVar6 + 0x14) = 0x3000000;
      goto LAB_005cce37;
    }
    if (uVar2 != 0x3000000) {
      uVar11 = 0x4000000;
      if (uVar2 == 0x4000000) {
        *(undefined4 *)(iVar6 + 0x14) = 0x5000000;
        goto LAB_005cce37;
      }
      if (uVar2 != 0x5000000) {
        bVar10 = uVar2 == 0x6000000;
        goto LAB_005ccda6;
      }
    }
  }
  else if (uVar2 != 0x8000000) {
    if ((uVar2 != 0x9000000) && (uVar2 != 0xa000000)) {
      uVar11 = 0xb000000;
      if (uVar2 == 0xb000000) {
        *(undefined4 *)(iVar6 + 0x14) = 0xc000000;
        goto LAB_005cce37;
      }
      if (uVar2 == 0xc000000) goto LAB_005cce34;
      bVar10 = uVar2 == 0xd000000;
LAB_005ccda6:
      if (!bVar10) goto LAB_005cce37;
    }
    FUN_0058385b(*param_1,iVar4 + 0x10,0x7dd,"source modifiers incompatible with SUB instruction");
    param_1[0x13] = 1;
    goto LAB_005cce37;
  }
LAB_005cce34:
  *(undefined4 *)(iVar6 + 0x14) = uVar11;
LAB_005cce37:
  if (*(int *)(iVar4 + 0x54) != 0) {
    uVar7 = uVar7 | 0x40000000;
  }
  if (*(int *)(iVar4 + 0x40) != 0) {
    uVar7 = uVar7 | 0x10000000;
  }
  iVar6 = param_1[0xe];
  if (((0 < iVar6) && (iVar6 < 6)) || ((9 < iVar6 && (iVar6 < 0xf)))) {
    uVar7 = uVar7 | ((int)local_8 + -1) * 0x1000000;
  }
  iVar6 = *(int *)(iVar4 + 0x30);
  if (((iVar6 == 0x29) || (iVar6 == 0x2d)) || (iVar6 == 0x5e)) {
    uVar7 = uVar7 | (*(uint *)(iVar4 + 0x38) & 7) << 0x10;
  }
  *(uint *)(param_1[0x16] + param_1[0x17] * 4) = uVar7;
  param_1[0x17] = param_1[0x17] + 1;
  iVar6 = param_1[0x17];
  if (*(int *)(iVar4 + 0x30) == 0x1f) {
    *(uint *)(param_1[0x16] + iVar6 * 4) = *(uint *)(iVar4 + 0x38) | 0x80000000;
    param_1[0x17] = param_1[0x17] + 1;
    iVar6 = param_1[0x17];
  }
  iVar3 = *(int *)(iVar4 + 0x3c);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 4) == 0x13)) {
    if ((param_1[0xe] == 0) && (*(int *)(iVar3 + 0x20) == 0xf0000)) {
      iVar6 = *(int *)(iVar4 + 0x30);
      if ((iVar6 == 0x15) || (iVar6 == 0x17)) {
        *(undefined4 *)(iVar3 + 0x20) = 0x70000;
      }
      else if (iVar6 == 0x18) {
        *(undefined4 *)(iVar3 + 0x20) = 0x30000;
      }
    }
    uVar7 = ((*(uint *)(iVar3 + 0x10) | 0xfffffff8) << 0x14 | *(uint *)(iVar3 + 0x10) & 0x18) << 8 |
            *(uint *)(iVar4 + 0x34) & 0xff00000 | *(uint *)(iVar3 + 0x18) & 0x7ff |
            *(uint *)(iVar3 + 0x20) & 0xf0000;
    if (*(int *)(iVar3 + 0x28) != 0) {
      uVar7 = uVar7 | 0x2000;
    }
    *(uint *)(param_1[0x16] + param_1[0x17] * 4) = uVar7;
    param_1[0x17] = param_1[0x17] + 1;
    iVar3 = *(int *)(iVar3 + 0x28);
    iVar6 = param_1[0x17];
    if (iVar3 != 0) {
      *(uint *)(param_1[0x16] + iVar6 * 4) =
           ((*(uint *)(iVar3 + 0x10) | 0xfffffff8) << 0x14 | *(uint *)(iVar3 + 0x10) & 0x18) << 8 |
           *(uint *)(iVar3 + 0x14) & 0xf000000 | *(uint *)(iVar3 + 0x18) & 0x7ff |
           *(uint *)(iVar3 + 0x24) & 0xff0000;
      param_1[0x17] = param_1[0x17] + 1;
      iVar6 = param_1[0x17];
    }
  }
  iVar3 = *(int *)(iVar4 + 0x40);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 4) == 0x13)) {
    *(uint *)(param_1[0x16] + iVar6 * 4) =
         ((*(uint *)(iVar3 + 0x10) | 0xfffffff8) << 0x14 | *(uint *)(iVar3 + 0x10) & 0x18) << 8 |
         *(uint *)(iVar3 + 0x14) & 0xf000000 | *(uint *)(iVar3 + 0x18) & 0x7ff |
         *(uint *)(iVar3 + 0x24) & 0xff0000;
    param_1[0x17] = param_1[0x17] + 1;
    iVar6 = param_1[0x17];
  }
  iVar3 = *(int *)(iVar4 + 0x30);
  if (iVar3 == 0x51) {
    param_2 = 0;
    piVar8 = (int *)(iVar4 + 0x44);
    do {
      iVar3 = *piVar8;
      if (iVar3 == 0) break;
      if ((4 < *(int *)(iVar3 + 0x10)) && (*(int *)(iVar3 + 0x10) < 9)) {
        *(float *)(param_1[0x16] + iVar6 * 4) = (float)*(double *)(iVar3 + 0x18);
      }
      param_1[0x17] = param_1[0x17] + 1;
      param_2 = param_2 + 1;
      iVar6 = param_1[0x17];
      piVar8 = piVar8 + 1;
    } while (param_2 < 4);
  }
  else if (iVar3 == 0x30) {
    param_2 = 0;
    piVar8 = (int *)(iVar4 + 0x44);
    do {
      iVar3 = *piVar8;
      if (iVar3 == 0) break;
      if ((*(int *)(iVar3 + 0x10) == 2) || (*(int *)(iVar3 + 0x10) == 4)) {
        *(undefined4 *)(param_1[0x16] + iVar6 * 4) = *(undefined4 *)(iVar3 + 0x18);
      }
      param_1[0x17] = param_1[0x17] + 1;
      param_2 = param_2 + 1;
      iVar6 = param_1[0x17];
      piVar8 = piVar8 + 1;
    } while (param_2 < 4);
  }
  else if (iVar3 == 0x2f) {
    *(uint *)(param_1[0x16] + iVar6 * 4) = (uint)(*(int *)(*(int *)(iVar4 + 0x44) + 0x18) != 0);
    param_1[0x17] = param_1[0x17] + 1;
  }
  else {
    param_2 = 0;
    local_8 = (int *)(iVar4 + 0x44);
    do {
      iVar6 = *local_8;
      if (iVar6 == 0) break;
      if (((param_1[0xe] == 0) && (*(int *)(iVar6 + 0x24) == 0xe40000)) &&
         ((iVar3 = *(int *)(iVar4 + 0x30), iVar3 == 6 ||
          ((((iVar3 == 7 || (iVar3 == 0xe)) || (iVar3 == 0x4e)) ||
           ((iVar3 == 0xf || (iVar3 == 0x4f)))))))) {
        *(undefined4 *)(iVar6 + 0x24) = 0xff0000;
      }
      uVar7 = ((*(uint *)(iVar6 + 0x10) | 0xfffffff8) << 0x14 | *(uint *)(iVar6 + 0x10) & 0x18) << 8
              | *(uint *)(iVar6 + 0x14) & 0xf000000 | *(uint *)(iVar6 + 0x18) & 0x7ff |
              *(uint *)(iVar6 + 0x24) & 0xff0000;
      if (*(int *)(iVar6 + 0x28) != 0) {
        uVar7 = uVar7 | 0x2000;
      }
      *(uint *)(param_1[0x16] + param_1[0x17] * 4) = uVar7;
      param_1[0x17] = param_1[0x17] + 1;
      iVar6 = *(int *)(iVar6 + 0x28);
      if (iVar6 != 0) {
        if (param_1[0xe] == 0) {
          if (((*(int *)(iVar6 + 0x10) != 3) || (*(int *)(iVar6 + 0x14) != 0)) ||
             ((*(int *)(iVar6 + 0x18) != 0 || (*(int *)(iVar6 + 0x24) != 0)))) {
            FUN_0058385b(*param_1,iVar4 + 0x10,0x7d7,
                         "only a0.x is allowed as a relative address register in vs_1_1");
            param_1[0x13] = 1;
          }
        }
        else {
          *(uint *)(param_1[0x16] + param_1[0x17] * 4) =
               ((*(uint *)(iVar6 + 0x10) | 0xfffffff8) << 0x14 | *(uint *)(iVar6 + 0x10) & 0x18) <<
               8 | *(uint *)(iVar6 + 0x14) & 0xf000000 | *(uint *)(iVar6 + 0x18) & 0x7ff |
               *(uint *)(iVar6 + 0x24) & 0xff0000;
          param_1[0x17] = param_1[0x17] + 1;
        }
      }
      param_2 = param_2 + 1;
      local_8 = local_8 + 1;
    } while (param_2 < 4);
  }
  if (param_1[0x17] != iVar5) {
    FUN_0058385b(*param_1,iVar4 + 0x10,0,"internal error: instruction size mismatch");
    param_1[0x13] = 1;
  }
  if (bVar9) {
    param_1[0x19] = param_1[0x17];
  }
  else {
    iVar5 = FUN_005cc97e(iVar4 + 0x10);
    if (iVar5 < 0) {
      param_1[0x14] = 1;
    }
  }
  return 0;
}



// --- FUN_005cd209 @ 005cd209 (199 bytes) ---

int FUN_005cd209(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  
  pbVar8 = *(byte **)*param_1;
  if ((((DAT_00c86638 == *(short *)pbVar8) || (DAT_00c86634 == *(short *)pbVar8)) ||
      (DAT_00c86630 == *(short *)pbVar8)) ||
     (((pbVar6 = *(byte **)*param_2, DAT_00c86638 == *(short *)pbVar6 ||
       (DAT_00c86634 == *(short *)pbVar6)) ||
      (pbVar3 = pbVar8, pbVar4 = pbVar6, DAT_00c86630 == *(short *)pbVar6)))) {
    pbVar6 = *(byte **)*param_2;
    do {
      bVar1 = *pbVar8;
      bVar9 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) goto LAB_005cd2a0;
      if (bVar1 == 0) break;
      bVar1 = pbVar8[1];
      bVar9 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_005cd2a0;
      pbVar8 = pbVar8 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
  }
  else {
    do {
      bVar1 = pbVar3[2];
      bVar2 = pbVar4[2];
      bVar9 = bVar1 < bVar2;
      if (bVar1 != bVar2) {
LAB_005cd28c:
        iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_005cd291;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[3];
      bVar9 = bVar1 < pbVar4[3];
      if (bVar1 != pbVar4[3]) goto LAB_005cd28c;
      pbVar3 = pbVar3 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_005cd291:
    if (iVar5 == 0) {
      iVar7 = 2;
      bVar9 = false;
      iVar5 = 0;
      bVar10 = true;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        bVar9 = *pbVar8 < *pbVar6;
        bVar10 = *pbVar8 == *pbVar6;
        pbVar8 = pbVar8 + 1;
        pbVar6 = pbVar6 + 1;
      } while (bVar10);
      if (!bVar10) {
LAB_005cd2a0:
        iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      }
    }
  }
  return iVar5;
}



// --- FUN_005cd2d0 @ 005cd2d0 (602 bytes) ---

void __fastcall FUN_005cd2d0(undefined4 *param_1)

{
  int iVar1;
  void *_Base;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined1 local_24 [16];
  void *local_14;
  undefined4 *local_10;
  uint local_c;
  undefined4 *local_8;
  
  FUN_005e214b(0x464e4946);
  iVar1 = param_1[0x1e];
  local_14 = (void *)0x0;
  local_8 = (undefined4 *)0x0;
  iVar1 = *(int *)(iVar1 + 0xac) + *(int *)(iVar1 + 0xa8) + *(int *)(iVar1 + 0xa4) +
          *(int *)(iVar1 + 0xa0) + *(int *)(iVar1 + 0x9c);
  if ((iVar1 != 0) &&
     (_Base = (void *)FUN_00401370(iVar1 * 4), local_14 = _Base, _Base != (void *)0x0)) {
    FUN_005cbe2e(_Base);
    iVar1 = *(int *)(param_1[0x1e] + 0xac);
    FUN_005cbe2e((void *)((int)_Base + iVar1 * 4));
    iVar1 = iVar1 + *(int *)(param_1[0x1e] + 0xa8);
    FUN_005cbe2e((void *)((int)_Base + iVar1 * 4));
    iVar1 = iVar1 + *(int *)(param_1[0x1e] + 0x9c);
    FUN_005cbe2e((void *)((int)_Base + iVar1 * 4));
    iVar1 = iVar1 + *(int *)(param_1[0x1e] + 0xa0);
    FUN_005cbe2e((void *)((int)_Base + iVar1 * 4));
    uVar3 = iVar1 + *(int *)(param_1[0x1e] + 0xa4);
    _qsort(_Base,uVar3,4,FUN_005cd209);
    local_10 = (undefined4 *)(uVar3 * 0x14);
    local_8 = (undefined4 *)FUN_00401370(local_10);
    if (local_8 != (undefined4 *)0x0) {
      puVar4 = &local_40;
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      local_38 = 0;
      local_2c = param_1[0xf] | 4;
      local_40 = 0x1c;
      local_34 = uVar3;
      iVar1 = FUN_005e21a0(&local_40,0x1c,1,0);
      if (-1 < iVar1) {
        puVar4 = local_8;
        for (uVar2 = (uint)local_10 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        for (uVar2 = (uint)local_10 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined1 *)puVar4 = 0;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
        iVar1 = FUN_005e21a0(local_8,local_10,1,local_30);
        if (-1 < iVar1) {
          local_c = 0;
          if (uVar3 != 0) {
            local_10 = local_8;
            do {
              puVar4 = *(undefined4 **)((int)local_14 + local_c * 4);
              iVar1 = FUN_005cf845(local_24,local_10,*puVar4,puVar4[1],*(undefined4 *)param_1[0x16])
              ;
              if (iVar1 < 0) goto LAB_005cd522;
              local_c = local_c + 1;
              local_10 = local_10 + 5;
            } while (local_c < uVar3);
          }
          iVar1 = FUN_005e21a0(s_NiShaderAssembler_Gamebryo_Versi_00d3bfa0,0xffffffff,5,local_3c);
          if (-1 < iVar1) {
            uVar3 = FUN_005e22d9();
            if (uVar3 < 0x8001) {
              iVar1 = FUN_005cc9d3(uVar3);
              if (-1 < iVar1) {
                _memmove((void *)(param_1[0x16] + 4 + uVar3 * 4),(void *)(param_1[0x16] + 4),
                         param_1[0x17] * 4 - 4);
                iVar1 = FUN_005e22e5(param_1[0x16] + 4,uVar3);
                if (-1 < iVar1) {
                  param_1[0x17] = param_1[0x17] + uVar3;
                  param_1[0x1a] = param_1[0x1a] + uVar3;
                  param_1[0x19] = param_1[0x17];
                }
              }
            }
            else {
              FUN_0058385b(*param_1,param_1 + 4,0x7ef,"fragment info exceeds maximum comment size");
            }
          }
        }
      }
    }
  }
LAB_005cd522:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_14);
}



// --- FUN_005cd542 @ 005cd542 (716 bytes) ---

void __fastcall FUN_005cd542(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 local_54;
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  uint local_48;
  undefined1 local_44 [4];
  uint local_40;
  undefined1 local_3c [12];
  undefined1 local_30 [20];
  uint local_1c;
  int local_18;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  FUN_005e214b(0x47554244);
  puVar7 = &local_54;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  iVar3 = 0;
  local_54 = 0x28;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_8 = FUN_005e21a0(&local_54,0x28,1,0);
  if (local_8 < 0) goto LAB_005cd806;
  for (iVar1 = param_1[0xd]; iVar8 = iVar3, iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    if ((*(int *)(iVar1 + 8) != 0) && (*(int *)(*(int *)(iVar1 + 8) + 4) == 0x12)) {
      iVar3 = *(int *)(iVar1 + 8);
      iVar8 = iVar3;
      break;
    }
  }
  for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xc)) {
    local_40 = local_40 + 1;
  }
  if (local_40 == 0) {
LAB_005cd6e5:
    if ((((param_1[0x1d] == 0) ||
         (local_8 = FUN_005e21a0(param_1[0x1d],0xffffffff,7,local_30), -1 < local_8)) &&
        ((param_1[0x1b] == 0 ||
         ((iVar3 = FUN_005e21a0(param_1[0x1b],param_1[0x1c],5,local_4c), -1 < iVar3 &&
          (iVar3 = FUN_005e21a0(&DAT_00c4f132,1,5,0), -1 < iVar3)))))) &&
       (iVar3 = FUN_005e21a0(s_NiShaderAssembler_Gamebryo_Versi_00d3bfa0,0xffffffff,5,local_50),
       -1 < iVar3)) {
      uVar4 = FUN_005e22d9();
      if (uVar4 < 0x8001) {
        local_8 = FUN_005cc9d3(uVar4);
        if (local_8 < 0) goto LAB_005cd806;
        _memmove((void *)(param_1[0x16] + 4 + uVar4 * 4),(void *)(param_1[0x16] + 4),
                 param_1[0x17] * 4 - 4);
        uVar5 = 0;
        if (local_40 != 0) {
          piVar2 = local_c + 1;
          do {
            *piVar2 = *piVar2 + (param_1[0x1a] + uVar4) * 4;
            uVar5 = uVar5 + 1;
            piVar2 = piVar2 + 2;
          } while (uVar5 < local_40);
        }
        local_8 = FUN_005e22e5(param_1[0x16] + 4,uVar4);
        if (local_8 < 0) goto LAB_005cd806;
        param_1[0x17] = param_1[0x17] + uVar4;
        param_1[0x1a] = param_1[0x1a] + uVar4;
        param_1[0x19] = param_1[0x17];
      }
      else {
        FUN_0058395f(*param_1,param_1 + 4,0x7ee,
                     "debug info exceeds maximum comment size; no debug info emitted");
      }
      local_8 = 0;
    }
  }
  else {
    local_10 = (undefined4 *)FUN_00401370(local_40 << 2);
    uVar4 = local_40;
    puVar7 = local_10;
    if (local_10 != (undefined4 *)0x0) {
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      local_c = (undefined4 *)FUN_00401370(local_40 << 3);
      if (local_c != (undefined4 *)0x0) {
        local_1c = local_40 << 3;
        puVar7 = local_c;
        for (uVar4 = local_1c >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined1 *)puVar7 = 0;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        if (iVar8 != 0) {
          puVar6 = (undefined2 *)((int)local_c + local_40 * 8 + -6);
          do {
            *puVar6 = 0xffff;
            puVar6[-1] = *(undefined2 *)(iVar8 + 0x24);
            *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(iVar8 + 0x58);
            if (*(int *)(iVar8 + 0x20) != 0) {
              iVar3 = FUN_005e21a0(*(int *)(iVar8 + 0x20),0xffffffff,7,&local_18);
              if (iVar3 < 0) goto LAB_005cd806;
              local_14 = 0;
              if (local_48 != 0) {
                do {
                  if (local_10[local_14] == local_18) break;
                  local_14 = local_14 + 1;
                } while (local_14 < local_48);
              }
              if (local_14 == local_48) {
                local_10[local_48] = local_18;
                local_48 = local_48 + 1;
              }
              *puVar6 = (short)local_14;
            }
            iVar8 = *(int *)(iVar8 + 0xc);
            puVar6 = puVar6 + -4;
          } while (iVar8 != 0);
        }
        if (((local_48 != 0) &&
            (local_8 = FUN_005e21a0(local_10,local_48 << 2,1,local_44), local_8 < 0)) ||
           (local_8 = FUN_005e21a0(local_c,local_1c,1,local_3c), local_8 < 0)) goto LAB_005cd806;
        goto LAB_005cd6e5;
      }
    }
    local_8 = -0x7ff8fff2;
  }
LAB_005cd806:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_10);
}



// --- FUN_005cd828 @ 005cd828 (89 bytes) ---

int __thiscall FUN_005cd828(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *local_8;
  
  local_8 = param_1;
  iVar1 = FUN_0053a4a0(param_1[0x17] << 2,&local_8);
  if (-1 < iVar1) {
    uVar2 = (**(code **)(*local_8 + 0x10))(local_8);
    puVar5 = (undefined4 *)param_1[0x16];
    puVar3 = (undefined4 *)(**(code **)(*local_8 + 0xc))(local_8);
    for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar3 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar3 = puVar3 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    *param_2 = local_8;
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_005cd881 @ 005cd881 (38 bytes) ---

void __thiscall
FUN_005cd881(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  param_1[3] = 0;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[8] = param_5;
  return;
}



// --- FUN_005cd8a7 @ 005cd8a7 (32 bytes) ---

undefined4 __thiscall FUN_005cd8a7(undefined4 param_1,byte param_2)

{
  FUN_005ce3fa();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005cd8c8 @ 005cd8c8 (31 bytes) ---

void __fastcall FUN_005cd8c8(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + uVar1 * 4) != 0) {
      FUN_005cd8a7(1);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 7);
  return;
}



// --- FUN_005cd8e7 @ 005cd8e7 (144 bytes) ---

undefined4 __thiscall FUN_005cd8e7(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  
  iVar2 = FUN_005cbdb7(param_2);
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = pcVar3 + (1 - (int)(param_2 + 1));
  pcVar4 = (char *)FUN_00401370(pcVar3);
  if (pcVar4 != (char *)0x0) {
    pcVar7 = pcVar4;
    for (uVar6 = (uint)pcVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar6 = (uint)pcVar3 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar7 = *param_2;
      param_2 = param_2 + 1;
      pcVar7 = pcVar7 + 1;
    }
    iVar5 = FUN_00401370(0x24);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_005cd881(pcVar4,param_3,param_4,*(undefined4 *)(param_1 + iVar2 * 4));
    }
    if (iVar5 != 0) {
      *(int *)(param_1 + iVar2 * 4) = iVar5;
      return 0;
    }
  }
  return 0x8007000e;
}



// --- FUN_005cd977 @ 005cd977 (143 bytes) ---

undefined4 * __thiscall FUN_005cd977(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 7;
  puVar3 = param_1;
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = param_1 + 7;
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = param_1 + 0xe;
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = param_1 + 0x15;
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = param_1 + 0x1c;
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x2b] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = param_2;
  param_1[0x2c] = 0;
  if ((3 < param_2) && (param_2 < 6)) {
    param_1[0x2c] = 1;
  }
  return param_1;
}



// --- FUN_005cda06 @ 005cda06 (45 bytes) ---

void FUN_005cda06(void)

{
  FUN_005cd8c8();
  FUN_005cd8c8();
  FUN_005cd8c8();
  FUN_005cd8c8();
  FUN_005cd8c8();
  return;
}



// --- FUN_005cda33 @ 005cda33 (11 bytes) ---

int __thiscall
FUN_005cda33(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,short *param_5,
            int param_6,undefined4 *param_7,undefined4 *param_8,uint *param_9)

{
  undefined4 *puVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  char *pcVar8;
  
  puVar1 = param_7;
  psVar3 = param_5;
  psVar4 = param_5;
  do {
    sVar2 = *psVar4;
    psVar4 = (short *)((int)psVar4 + 1);
  } while ((char)sVar2 != '\0');
  if ((uint)((int)psVar4 - (int)((int)param_5 + 1)) < 3) {
    FUN_0058385b(param_2,param_4,0x7d5,"invalid register, input, or constant name \'%s\'",param_5);
    return -0x7fffbffb;
  }
  *param_7 = 0;
  *param_8 = 0;
  *param_9 = 0;
  if (*param_5 != DAT_00c86638) {
    if (*param_5 == DAT_00c86634) {
      *param_7 = 0;
      iVar5 = FUN_005cbdf8(param_5);
      if (iVar5 == 0) {
        puVar7 = (uint *)(param_1 + 0xa4);
        *param_9 = *puVar7;
        FUN_005cd8e7(psVar3,*puVar7,1);
        *puVar7 = *puVar7 + 1;
      }
      else {
        *param_9 = *(uint *)(iVar5 + 4);
      }
      if (param_6 == 0) {
        return 0;
      }
      pcVar8 = "addressing operations not allowed on temporary registers \'%s\'";
    }
    else {
      sVar2 = *param_5;
      if ((((sVar2 == DAT_00c86838) || (sVar2 == DAT_00c86834)) || (sVar2 == DAT_00c86830)) ||
         (sVar2 == DAT_00c8682c)) {
        if (*param_5 == DAT_00c86834) {
          *param_7 = 0xe;
          iVar5 = 0;
        }
        else if (*param_5 == DAT_00c86830) {
          *param_7 = 7;
          iVar5 = 1;
        }
        else if (*param_5 == DAT_00c8682c) {
          *param_7 = 10;
          iVar5 = 2;
        }
        else {
          *param_7 = 2;
          iVar5 = 3;
        }
        iVar6 = FUN_005cbdf8(param_5);
        if (iVar6 == 0) {
          iVar6 = FUN_005cf630(param_4,psVar3,&param_8);
          if (iVar6 < 0) {
            return iVar6;
          }
          if (param_8 == (undefined4 *)0x0) {
            FUN_0058385b(param_2,param_4,0x7d5,
                         "constant register \'%s\' must be defined as a variable \'%s\'",psVar3,
                         psVar3 + 1);
            return -0x7fffbffb;
          }
          puVar7 = (uint *)(param_1 + 0x8c + iVar5 * 4);
          *param_9 = *puVar7;
          FUN_005cd8e7(psVar3,*puVar7,param_8);
          *puVar7 = *puVar7 + (int)param_8;
          *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
        }
        else {
          *param_9 = *(uint *)(iVar6 + 4);
          param_8 = *(undefined4 **)(iVar6 + 8);
        }
        if (param_6 == 0) {
          return 0;
        }
        puVar1 = *(undefined4 **)(param_6 + 0x18);
        if (param_8 < puVar1) {
          FUN_0058385b(param_2,param_4,0x7d5,
                       "constant register address out of bounds on constant \'%s\', size %d, offset %d"
                       ,psVar3,param_8,puVar1);
          return -0x7fffbffb;
        }
        *param_9 = *param_9 + (int)puVar1;
        return 0;
      }
      if ((*(int *)(param_1 + 0xb0) == 0) || (sVar2 != DAT_00c86630)) {
        pcVar8 = 
        "\'%s\' is not a valid register name.  Registers must start with v_, r_, c_, b_, or i_ depending on the register type. (o_ for vs_3_0 only)"
        ;
      }
      else {
        *param_7 = 6;
        iVar5 = FUN_005cbdf8(param_5);
        if (iVar5 == 0) {
          iVar5 = FUN_005cbb61(psVar3 + 1,(int)&param_7 + 3,(int)&param_5 + 3);
          if (iVar5 < 0) {
            pcVar8 = "Invalid output register \'%s\' specified";
            goto LAB_005cdac3;
          }
          puVar7 = (uint *)(param_1 + 0xa0);
          *param_9 = *puVar7;
          FUN_005cd8e7(psVar3,*puVar7,1);
          *puVar7 = *puVar7 + 1;
        }
        else {
          *param_9 = *(uint *)(iVar5 + 4);
        }
        if (param_6 == 0) {
          return 0;
        }
        pcVar8 = "addressing operations are not allowed on output registers \'%s\'";
      }
    }
    goto LAB_005cdac3;
  }
  if ((*(int *)(param_1 + 0xb4) < 10) || (0xc < *(int *)(param_1 + 0xb4))) {
    *param_7 = 1;
    iVar5 = FUN_005cbdf8(param_5);
    if (iVar5 == 0) {
      iVar5 = FUN_005cbb61(psVar3 + 1,(int)&param_7 + 3,(int)&param_5 + 3);
      if (iVar5 < 0) goto LAB_005cdabd;
      puVar7 = (uint *)(param_1 + 0x9c);
      *param_9 = *puVar7;
      FUN_005cd8e7(psVar3,*puVar7,1);
      *puVar7 = *puVar7 + 1;
    }
    else {
      *param_9 = *(uint *)(iVar5 + 4);
    }
    if (param_6 == 0) {
      return 0;
    }
    pcVar8 = "addressing operations are not allowed on input registers \'%s\'";
  }
  else {
    iVar5 = FUN_005cbb61(param_5 + 1,(int)&param_6 + 3,(int)&param_5 + 3);
    if (-1 < iVar5) {
      if (param_6._3_1_ == '\x05') {
        *puVar1 = 3;
      }
      else {
        if (param_6._3_1_ != '\n') {
          pcVar8 = "Invalid pixel shader input register \'%s\' specified";
          goto LAB_005cdac3;
        }
        *puVar1 = 1;
      }
      *param_9 = (uint)param_5 >> 0x18;
      return 0;
    }
LAB_005cdabd:
    pcVar8 = "Invalid input register \'%s\' specified";
  }
LAB_005cdac3:
  FUN_0058385b(param_2,param_4,0x7d5,pcVar8,psVar3);
  return -0x7fffbffb;
}



// --- FUN_005cda3e @ 005cda3e (871 bytes) ---

int __fastcall FUN_005cda3e(int param_1)

{
  char cVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  char *in_EAX;
  int iVar7;
  int iVar8;
  short *unaff_EBX;
  int unaff_EBP;
  int *piVar9;
  char *pcVar10;
  
  pcVar10 = in_EAX + 1;
  do {
    cVar1 = *in_EAX;
    in_EAX = in_EAX + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)in_EAX - (int)pcVar10) < 3) {
    FUN_0058385b(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0x10),0x7d5,
                 "invalid register, input, or constant name \'%s\'");
    return -0x7fffbffb;
  }
  puVar3 = *(undefined4 **)(unaff_EBP + 0x20);
  puVar4 = *(undefined4 **)(unaff_EBP + 0x1c);
  *puVar4 = 0;
  *puVar3 = 0;
  **(undefined4 **)(unaff_EBP + 0x24) = 0;
  if (*unaff_EBX != DAT_00c86638) {
    if (*unaff_EBX == DAT_00c86634) {
      *puVar4 = 0;
      iVar7 = FUN_005cbdf8(unaff_EBX);
      if (iVar7 == 0) {
        piVar9 = (int *)(param_1 + 0xa4);
        **(int **)(unaff_EBP + 0x24) = *piVar9;
        FUN_005cd8e7(unaff_EBX,*piVar9,1);
        *piVar9 = *piVar9 + 1;
      }
      else {
        **(int **)(unaff_EBP + 0x24) = *(int *)(iVar7 + 4);
      }
      if (*(int *)(unaff_EBP + 0x18) == 0) {
        return 0;
      }
      pcVar10 = "addressing operations not allowed on temporary registers \'%s\'";
    }
    else {
      sVar2 = *unaff_EBX;
      if ((((sVar2 == DAT_00c86838) || (sVar2 == DAT_00c86834)) || (sVar2 == DAT_00c86830)) ||
         (sVar2 == DAT_00c8682c)) {
        if (*unaff_EBX == DAT_00c86834) {
          *puVar4 = 0xe;
          iVar7 = 0;
        }
        else if (*unaff_EBX == DAT_00c86830) {
          *puVar4 = 7;
          iVar7 = 1;
        }
        else if (*unaff_EBX == DAT_00c8682c) {
          *puVar4 = 10;
          iVar7 = 2;
        }
        else {
          *puVar4 = 2;
          iVar7 = 3;
        }
        iVar8 = FUN_005cbdf8(unaff_EBX);
        if (iVar8 == 0) {
          iVar8 = FUN_005cf630(*(undefined4 *)(unaff_EBP + 0x10),unaff_EBX,unaff_EBP + 0x20);
          if (iVar8 < 0) {
            return iVar8;
          }
          if (*(int *)(unaff_EBP + 0x20) == 0) {
            FUN_0058385b(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0x10),0x7d5,
                         "constant register \'%s\' must be defined as a variable \'%s\'");
            return -0x7fffbffb;
          }
          uVar5 = *(undefined4 *)(unaff_EBP + 0x20);
          piVar9 = (int *)(param_1 + 0x8c + iVar7 * 4);
          **(int **)(unaff_EBP + 0x24) = *piVar9;
          FUN_005cd8e7(unaff_EBX,*piVar9,uVar5);
          *piVar9 = *piVar9 + *(int *)(unaff_EBP + 0x20);
          *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
          piVar9 = *(int **)(unaff_EBP + 0x24);
        }
        else {
          piVar9 = *(int **)(unaff_EBP + 0x24);
          *piVar9 = *(int *)(iVar8 + 4);
          *(undefined4 *)(unaff_EBP + 0x20) = *(undefined4 *)(iVar8 + 8);
        }
        if (*(int *)(unaff_EBP + 0x18) == 0) {
          return 0;
        }
        uVar6 = *(uint *)(*(int *)(unaff_EBP + 0x18) + 0x18);
        if (*(uint *)(unaff_EBP + 0x20) < uVar6) {
          FUN_0058385b(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0x10),0x7d5,
                       "constant register address out of bounds on constant \'%s\', size %d, offset %d"
                      );
          return -0x7fffbffb;
        }
        *piVar9 = *piVar9 + uVar6;
        return 0;
      }
      if ((*(int *)(param_1 + 0xb0) == 0) || (sVar2 != DAT_00c86630)) {
        pcVar10 = 
        "\'%s\' is not a valid register name.  Registers must start with v_, r_, c_, b_, or i_ depending on the register type. (o_ for vs_3_0 only)"
        ;
      }
      else {
        *puVar4 = 6;
        iVar7 = FUN_005cbdf8(unaff_EBX);
        if (iVar7 == 0) {
          iVar7 = FUN_005cbb61(unaff_EBX + 1,unaff_EBP + 0x1f,unaff_EBP + 0x17);
          if (iVar7 < 0) {
            pcVar10 = "Invalid output register \'%s\' specified";
            goto LAB_005cdac3;
          }
          piVar9 = (int *)(param_1 + 0xa0);
          **(int **)(unaff_EBP + 0x24) = *piVar9;
          FUN_005cd8e7(unaff_EBX,*piVar9,1);
          *piVar9 = *piVar9 + 1;
        }
        else {
          **(undefined4 **)(unaff_EBP + 0x24) = *(undefined4 *)(iVar7 + 4);
        }
        if (*(int *)(unaff_EBP + 0x18) == 0) {
          return 0;
        }
        pcVar10 = "addressing operations are not allowed on output registers \'%s\'";
      }
    }
    goto LAB_005cdac3;
  }
  if ((*(int *)(param_1 + 0xb4) < 10) || (0xc < *(int *)(param_1 + 0xb4))) {
    *puVar4 = 1;
    iVar7 = FUN_005cbdf8(unaff_EBX);
    if (iVar7 == 0) {
      iVar7 = FUN_005cbb61(unaff_EBX + 1,unaff_EBP + 0x1f,unaff_EBP + 0x17);
      if (iVar7 < 0) goto LAB_005cdabd;
      piVar9 = (int *)(param_1 + 0x9c);
      **(int **)(unaff_EBP + 0x24) = *piVar9;
      FUN_005cd8e7(unaff_EBX,*piVar9,1);
      *piVar9 = *piVar9 + 1;
    }
    else {
      **(undefined4 **)(unaff_EBP + 0x24) = *(undefined4 *)(iVar7 + 4);
    }
    if (*(int *)(unaff_EBP + 0x18) == 0) {
      return 0;
    }
    pcVar10 = "addressing operations are not allowed on input registers \'%s\'";
  }
  else {
    iVar7 = FUN_005cbb61(unaff_EBX + 1,unaff_EBP + 0x1b,unaff_EBP + 0x17);
    if (-1 < iVar7) {
      if (*(char *)(unaff_EBP + 0x1b) == '\x05') {
        *puVar4 = 3;
      }
      else {
        if (*(char *)(unaff_EBP + 0x1b) != '\n') {
          pcVar10 = "Invalid pixel shader input register \'%s\' specified";
          goto LAB_005cdac3;
        }
        *puVar4 = 1;
      }
      **(uint **)(unaff_EBP + 0x24) = (uint)*(byte *)(unaff_EBP + 0x17);
      return 0;
    }
LAB_005cdabd:
    pcVar10 = "Invalid input register \'%s\' specified";
  }
LAB_005cdac3:
  FUN_0058385b(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0x10),0x7d5,pcVar10);
  return -0x7fffbffb;
}



// --- FUN_005cdda5 @ 005cdda5 (32 bytes) ---

undefined4 __thiscall FUN_005cdda5(undefined4 param_1,byte param_2)

{
  FUN_005cda06();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005cdea4 @ 005cdea4 (1366 bytes) ---

void __thiscall FUN_005cdea4(undefined4 *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  char *pcVar15;
  undefined4 local_40;
  byte *local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 *local_28;
  int local_24;
  int local_20;
  uint local_1c;
  byte local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  pbVar1 = *(byte **)(param_2 + 8);
  bVar3 = *pbVar1;
  local_20 = 0;
  local_1c = 0;
  local_30 = 0;
  local_40 = 0;
  bVar12 = true;
  bVar2 = false;
  bVar14 = false;
  pbVar9 = pbVar1;
  pbVar8 = pbVar1;
  local_34 = pbVar1;
  local_2c = param_2;
  while (pbVar7 = pbVar9, local_28 = param_1, local_24 = param_3, bVar3 != 0) {
    while ((*pbVar7 != 0 && (*pbVar7 != 0x5f))) {
      pbVar7 = pbVar7 + 1;
      local_34 = pbVar7;
    }
    uVar4 = (int)pbVar7 - (int)pbVar8;
    if (0xf < uVar4) goto LAB_005ce287;
    pbVar9 = local_18;
    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pbVar9 = *(undefined4 *)pbVar8;
      pbVar8 = pbVar8 + 4;
      pbVar9 = pbVar9 + 4;
    }
    iVar5 = 3;
    bVar3 = *pbVar7;
    for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pbVar9 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      pbVar9 = pbVar9 + 1;
    }
    local_18[uVar4] = 0;
    if (bVar3 != 0) {
      pbVar7 = pbVar7 + 1;
      local_34 = pbVar7;
    }
    iVar10 = 0;
    if (bVar12) {
      pbVar8 = local_18;
      if (local_18[0] == 0) {
LAB_005cdfba:
        local_1c = 0xffffffff;
      }
      else {
        do {
          iVar5 = _isalpha((int)(char)*pbVar8);
          if (iVar5 == 0) break;
          pbVar8 = pbVar8 + 1;
        } while (*pbVar8 != 0);
        if (*pbVar8 == 0) goto LAB_005cdfba;
        local_1c = _atol((char *)pbVar8);
      }
      if (*pbVar8 != 0) {
        *pbVar8 = 0;
        pbVar8 = pbVar8 + 1;
      }
      bVar3 = *pbVar8;
      if (bVar3 != 0) {
        do {
          iVar5 = _isdigit((int)(char)bVar3);
          if (iVar5 == 0) break;
          pbVar8 = pbVar8 + 1;
          bVar3 = *pbVar8;
        } while (bVar3 != 0);
        if (*pbVar8 != 0) goto LAB_005ce287;
      }
      uVar4 = 0;
      do {
        pbVar9 = *(byte **)((int)&PTR_DAT_00c85118 + uVar4);
        pbVar8 = local_18;
        do {
          bVar3 = *pbVar8;
          bVar12 = bVar3 < *pbVar9;
          if (bVar3 != *pbVar9) {
LAB_005ce018:
            iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
            goto LAB_005ce01d;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar8[1];
          bVar12 = bVar3 < pbVar9[1];
          if (bVar3 != pbVar9[1]) goto LAB_005ce018;
          pbVar8 = pbVar8 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar3 != 0);
        iVar5 = 0;
LAB_005ce01d:
        if (iVar5 == 0) break;
        uVar4 = uVar4 + 0x48;
        iVar10 = iVar10 + 1;
      } while (uVar4 < 0x5e8);
      if (iVar10 != 0x15) {
        iVar5 = local_28[0xe];
        uVar4 = *(uint *)(&DAT_00c85120 + (iVar5 + iVar10 * 0x12) * 4);
        if (uVar4 != 0xffffffff) {
          if ((int)uVar4 < 0) {
            if (local_1c == 0xffffffff) {
              if (local_24 == 0) goto LAB_005ce287;
              local_1c = *(uint *)(local_24 + 0x18);
            }
            else if (local_24 != 0) {
              local_1c = local_1c + *(int *)(local_24 + 0x18);
            }
            uVar4 = -uVar4;
          }
          else if (local_24 != 0) goto LAB_005ce287;
          if (local_1c == 0xffffffff) {
            if (uVar4 == 0) {
              local_1c = 0;
LAB_005ce0ad:
              local_20 = *(int *)(&UNK_00c8511c + iVar10 * 0x48);
              local_40 = *(undefined4 *)(&UNK_00c8515c + iVar10 * 0x48);
              if (local_20 == 2) {
                uVar4 = local_1c & 0x1fff;
                if (uVar4 < 0x800) {
                  local_20 = 2;
                }
                else if (uVar4 < 0x1000) {
                  local_20 = 0xb;
                }
                else if (uVar4 < 0x1800) {
                  local_20 = 0xc;
                }
                else if (uVar4 < 0x2000) {
                  local_20 = 0xd;
                }
                local_1c = local_1c & 0x7ff;
              }
              else if (local_20 == -3) {
                local_20 = 4;
LAB_005ce127:
                local_1c = 0;
              }
              else if (local_20 == -4) {
                local_20 = 4;
                local_1c = 2;
              }
              else {
                if (local_20 == -5) {
                  local_20 = 4;
                }
                else {
                  if (local_20 == -6) {
                    local_20 = 0x11;
                    goto LAB_005ce127;
                  }
                  if (local_20 != -7) goto LAB_005ce16d;
                  local_20 = 0x11;
                }
                local_1c = 1;
              }
LAB_005ce16d:
              bVar12 = false;
              if ((5 < iVar5) && (iVar5 < 10)) {
                bVar2 = true;
              }
              pbVar9 = local_34;
              if (((3 < iVar5) && (iVar5 < 6)) || ((0xc < iVar5 && (iVar5 < 0xf)))) {
                bVar14 = true;
              }
              goto LAB_005ce1a0;
            }
          }
          else if (((local_24 != 0) && (*(int *)(local_24 + 0x28) != 0)) || (local_1c < uVar4))
          goto LAB_005ce0ad;
        }
      }
LAB_005ce287:
      iVar5 = local_24;
      param_1 = local_28;
      if (local_28[0x1e] != 0) {
        iVar10 = FUN_005cda33(*local_28,local_28[0x1f],local_2c,pbVar1,local_24,&local_20,&local_30,
                              &local_1c);
        if (iVar10 < 0) goto LAB_005ce390;
        iVar10 = FUN_00580b67(0x2c);
        if (iVar10 == 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = FUN_005e2497(local_20,local_30,local_1c,local_40,0);
        }
        if ((iVar10 != 0) && (iVar5 != 0)) {
          *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
          *(undefined4 *)(iVar5 + 0x28) = 0;
        }
        goto LAB_005ce3eb;
      }
      if (local_24 == 0) {
        pcVar15 = "invalid register \'%s\'";
      }
      else {
        if (*(int *)(local_24 + 0x28) == 0) {
          FUN_0058385b(*local_28,local_2c,0x7d5,"invalid register \'%s[%u]\'",pbVar1,
                       *(undefined4 *)(local_24 + 0x18));
          goto LAB_005ce390;
        }
        if (*(int *)(*(int *)(local_24 + 0x28) + 0x10) == -1) goto LAB_005ce390;
        pcVar15 = "invalid register \'%s[...]\'";
      }
      FUN_0058385b(*local_28,local_2c,0x7d5,pcVar15,pbVar1);
      goto LAB_005ce390;
    }
    pbVar9 = pbVar7;
    if (!bVar2) {
LAB_005ce255:
      if (bVar14) {
        iVar5 = 4;
        bVar14 = true;
        pbVar8 = local_18;
        pbVar11 = &DAT_00c7f620;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar14 = *pbVar8 == *pbVar11;
          pbVar8 = pbVar8 + 1;
          pbVar11 = pbVar11 + 1;
        } while (bVar14);
        if (bVar14) {
          bVar14 = false;
          local_30 = 0xb000000;
          goto LAB_005ce1a0;
        }
      }
      goto LAB_005ce287;
    }
    iVar10 = 5;
    bVar13 = true;
    pbVar8 = local_18;
    pbVar11 = &DAT_00c81298;
    do {
      if (iVar10 == 0) break;
      iVar10 = iVar10 + -1;
      bVar13 = *pbVar8 == *pbVar11;
      pbVar8 = pbVar8 + 1;
      pbVar11 = pbVar11 + 1;
    } while (bVar13);
    if (bVar13) {
      local_30 = 0x2000000;
    }
    else {
      iVar10 = 4;
      bVar13 = true;
      pbVar8 = local_18;
      pbVar11 = &DAT_00c86a00;
      do {
        if (iVar10 == 0) break;
        iVar10 = iVar10 + -1;
        bVar13 = *pbVar8 == *pbVar11;
        pbVar8 = pbVar8 + 1;
        pbVar11 = pbVar11 + 1;
      } while (bVar13);
      if (bVar13) {
        local_30 = 0x4000000;
      }
      else {
        bVar13 = true;
        iVar10 = iVar5;
        pbVar8 = local_18;
        pbVar11 = &DAT_00c86318;
        do {
          if (iVar10 == 0) break;
          iVar10 = iVar10 + -1;
          bVar13 = *pbVar8 == *pbVar11;
          pbVar8 = pbVar8 + 1;
          pbVar11 = pbVar11 + 1;
        } while (bVar13);
        if (bVar13) {
          local_30 = 0x7000000;
        }
        else {
          bVar13 = true;
          iVar10 = iVar5;
          pbVar8 = local_18;
          pbVar11 = &DAT_00c869fc;
          do {
            if (iVar10 == 0) break;
            iVar10 = iVar10 + -1;
            bVar13 = *pbVar8 == *pbVar11;
            pbVar8 = pbVar8 + 1;
            pbVar11 = pbVar11 + 1;
          } while (bVar13);
          if (!bVar13) {
            bVar13 = true;
            iVar10 = iVar5;
            pbVar8 = local_18;
            pbVar11 = &DAT_00c869f8;
            do {
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
              bVar13 = *pbVar8 == *pbVar11;
              pbVar8 = pbVar8 + 1;
              pbVar11 = pbVar11 + 1;
            } while (bVar13);
            if (!bVar13) {
              bVar13 = true;
              iVar10 = iVar5;
              pbVar8 = local_18;
              pbVar11 = &DAT_00c869f4;
              do {
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
                bVar13 = *pbVar8 == *pbVar11;
                pbVar8 = pbVar8 + 1;
                pbVar11 = pbVar11 + 1;
              } while (bVar13);
              if (!bVar13) {
                bVar13 = true;
                pbVar8 = local_18;
                pbVar11 = &DAT_00c869f0;
                do {
                  if (iVar5 == 0) break;
                  iVar5 = iVar5 + -1;
                  bVar13 = *pbVar8 == *pbVar11;
                  pbVar8 = pbVar8 + 1;
                  pbVar11 = pbVar11 + 1;
                } while (bVar13);
                if (!bVar13) goto LAB_005ce255;
              }
              local_30 = 0xa000000;
              goto LAB_005ce24c;
            }
          }
          local_30 = 0x9000000;
        }
      }
    }
LAB_005ce24c:
    bVar2 = false;
LAB_005ce1a0:
    bVar3 = *pbVar9;
    pbVar8 = pbVar7;
    param_1 = local_28;
    param_3 = local_24;
  }
  if (param_1[0x1e] == 0) {
LAB_005ce3b7:
    iVar5 = FUN_00580b67(0x2c);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_005e2497(local_20,local_30,local_1c,local_40,0);
    }
    if ((iVar5 != 0) && (param_3 != 0)) {
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(param_3 + 0x28);
      *(undefined4 *)(param_3 + 0x28) = 0;
    }
  }
  else {
    if (*(int *)(param_1[0x1e] + 0xb0) == 0) {
      if ((((((local_20 == 3) || (local_20 == 5)) || (local_20 == 6)) ||
           ((local_20 == 8 || (local_20 == 9)))) ||
          ((local_20 == 4 || ((local_20 == 0xf || (local_20 == 0x12)))))) || (local_20 == 0x13))
      goto LAB_005ce3b7;
      pcVar15 = "temporary and constant registers are not allowed in assembly fragments";
    }
    else {
      if ((((local_20 == 3) || (local_20 == 0xf)) || (local_20 == 0x12)) || (local_20 == 0x13))
      goto LAB_005ce3b7;
      pcVar15 = 
      "temporary, constant, and output registers are not allowed in vs_3_0 assembly fragments";
    }
    FUN_0058385b(*param_1,local_2c,0x7d5,pcVar15);
LAB_005ce390:
    param_1[0x13] = 1;
    iVar5 = FUN_00580b67(0x2c);
    if (iVar5 != 0) {
      FUN_005e2497(0xffffffff,0,0,0,0);
    }
  }
LAB_005ce3eb:
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005ce3fa @ 005ce3fa (12 bytes) ---

void __fastcall FUN_005ce3fa(undefined4 *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*param_1);
}



// --- FUN_005ce417 @ 005ce417 (30 bytes) ---

void __fastcall FUN_005ce417(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x58));
}



// --- FUN_005ce446 @ 005ce446 (1276 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005ce446(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  double dVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  int local_44 [16];
  
  if (param_1[0x14] != 0) {
    return;
  }
  iVar4 = local_44[1];
  iVar2 = local_44[0];
  for (iVar5 = param_3 - 1; local_44[0] = iVar2, local_44[1] = iVar4, -1 < iVar5; iVar5 = iVar5 + -1
      ) {
    iVar4 = param_1[0xd];
    if (iVar4 == 0) {
      FUN_0058385b(*param_1,param_1 + 4,0,"internal error: stack underflow");
      param_1[0x13] = 1;
      return;
    }
    local_44[iVar5] = *(int *)(iVar4 + 8);
    param_1[0xd] = *(undefined4 *)(iVar4 + 0xc);
    *(undefined4 *)(iVar4 + 8) = 0;
    *(undefined4 *)(iVar4 + 0xc) = 0;
    iVar4 = local_44[1];
    iVar2 = local_44[0];
  }
  iVar7 = 1;
  iVar5 = 0;
  switch(param_2) {
  case 0:
  case 6:
    iVar5 = 0;
    break;
  case 1:
  case 2:
  case 4:
  case 5:
  case 10:
  case 0x17:
  case 0x19:
  case 0x1d:
  case 0x23:
  case 0x29:
  case 0x2a:
  case 0x2f:
  case 0x30:
    iVar5 = iVar2;
    break;
  case 3:
    iVar5 = FUN_005956ad(iVar4,iVar2);
    break;
  case 7:
    iVar5 = 0;
    if (param_1[0x1d] == 0) {
      param_1[0x1d] = *(undefined4 *)(iVar2 + 0x18);
    }
    break;
  case 8:
    goto LAB_005ce517;
  case 9:
    if (((int)param_1[0xe] < 6) || (9 < (int)param_1[0xe])) {
      pcVar9 = "instruction coissue is not supported in this shader version";
      uVar8 = 0x7eb;
      iVar5 = iVar2;
      goto LAB_005ce55f;
    }
    *(undefined4 *)(iVar2 + 0x54) = 1;
LAB_005ce517:
    FUN_005cca8d(iVar2);
    iVar5 = iVar2;
    break;
  case 0xb:
    iVar5 = param_1[0xe];
    if (((1 < iVar5) && (iVar5 < 6)) || ((10 < iVar5 && (iVar5 < 0xf)))) {
      *(int *)(iVar4 + 0x40) = iVar2;
      iVar5 = iVar4;
      break;
    }
    pcVar9 = "instruction predication is not supported in this shader version";
    uVar8 = 0x7ec;
    iVar5 = iVar4;
LAB_005ce55f:
    puVar3 = (undefined4 *)(iVar5 + 0x10);
    goto LAB_005ce6f1;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
    local_44[0] = 0;
    if (1 < param_3) {
      local_44[1] = 0;
      *(int *)(iVar2 + 0x3c) = iVar4;
    }
    iVar4 = 2;
    iVar5 = iVar2;
    if (2 < (int)param_3) {
      piVar6 = (int *)(iVar2 + 0x44);
      do {
        iVar5 = local_44[iVar4];
        local_44[iVar4] = 0;
        *piVar6 = iVar5;
        iVar4 = iVar4 + 1;
        piVar6 = piVar6 + 1;
        iVar5 = iVar2;
      } while (iVar4 < (int)param_3);
    }
    break;
  case 0x15:
  case 0x16:
    local_44[0] = 0;
    iVar5 = iVar2;
    if (1 < (int)param_3) {
      piVar6 = (int *)(iVar2 + 0x44);
      do {
        iVar5 = local_44[iVar7];
        local_44[iVar7] = 0;
        *piVar6 = iVar5;
        iVar7 = iVar7 + 1;
        piVar6 = piVar6 + 1;
        iVar5 = iVar2;
      } while (iVar7 < (int)param_3);
    }
    break;
  case 0x18:
    if (*(int *)(iVar2 + 0x1c) == 0) {
      uVar8 = FUN_005cc80d(iVar4 + 0x10);
      *(undefined4 *)(iVar2 + 0x20) = uVar8;
      iVar5 = iVar2;
    }
    else {
      FUN_0058385b(*param_1,param_1 + 4,0x7e6,"scalar registers cannot be masked");
      param_1[0x13] = 1;
      *(undefined4 *)(iVar2 + 0x20) = 0xf0000;
      iVar5 = iVar2;
    }
    break;
  case 0x1a:
    if (*(int *)(iVar2 + 0x14) == 0) {
      *(undefined4 *)(iVar2 + 0x14) = 0xd000000;
      iVar5 = iVar2;
      break;
    }
    pcVar9 = "not cannot be used with other modifiers";
    uVar8 = 0x7e2;
    iVar5 = iVar2;
    goto LAB_005ce6ee;
  case 0x1b:
    iVar4 = *(int *)(iVar2 + 0x14);
    if (iVar4 == 0) {
      *(undefined4 *)(iVar2 + 0x14) = 0x1000000;
      iVar5 = iVar2;
      break;
    }
    if (iVar4 == 0x2000000) {
      *(undefined4 *)(iVar2 + 0x14) = 0x3000000;
      iVar5 = iVar2;
      break;
    }
    if (iVar4 == 0x4000000) {
      *(undefined4 *)(iVar2 + 0x14) = 0x5000000;
      iVar5 = iVar2;
      break;
    }
    if (iVar4 == 0x7000000) {
      *(undefined4 *)(iVar2 + 0x14) = 0x8000000;
      iVar5 = iVar2;
      break;
    }
    if ((iVar4 != 0x9000000) && (iVar4 != 0xa000000)) {
      iVar5 = iVar2;
      if (iVar4 == 0xb000000) {
        *(undefined4 *)(iVar2 + 0x14) = 0xc000000;
      }
      break;
    }
    pcVar9 = "negate and divide modifiers cannot be combined";
    uVar8 = 0x7db;
    iVar5 = iVar2;
    goto LAB_005ce6ee;
  case 0x1c:
    if (*(int *)(iVar2 + 0x18) == 1) {
      if (((int)param_1[0xe] < 6) || (9 < (int)param_1[0xe])) {
        pcVar9 = "complement is not supported in this shader version";
        uVar8 = 0x7ed;
        iVar5 = iVar4;
      }
      else {
        if (*(int *)(iVar4 + 0x14) == 0) {
          *(undefined4 *)(iVar4 + 0x14) = 0x6000000;
          iVar5 = iVar4;
          break;
        }
        pcVar9 = "complement cannot be used with other modifiers";
        uVar8 = 0x7dc;
        iVar5 = iVar4;
      }
    }
    else {
      pcVar9 = "invalid complement expression";
      uVar8 = 0x7da;
      iVar5 = iVar4;
    }
    goto LAB_005ce6ee;
  case 0x1e:
    if (*(int *)(iVar2 + 0x1c) == 0) {
      uVar8 = FUN_005cc8c2(iVar4 + 0x10);
      *(undefined4 *)(iVar2 + 0x24) = uVar8;
      iVar5 = iVar2;
    }
    else {
      FUN_0058385b(*param_1,param_1 + 4,0x7e6,"scalar registers cannot be swizzled");
      param_1[0x13] = 1;
      *(undefined4 *)(iVar2 + 0x24) = 0xe40000;
      iVar5 = iVar2;
    }
    break;
  case 0x21:
    iVar4 = 0;
    goto LAB_005ce767;
  case 0x22:
LAB_005ce767:
    iVar5 = FUN_005cdea4(iVar2 + 0x10,iVar4);
    goto LAB_005ce8eb;
  case 0x24:
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + *(int *)(iVar4 + 0x18);
    if (*(int *)(iVar2 + 0x28) == 0) {
      *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar4 + 0x28);
      *(undefined4 *)(iVar4 + 0x28) = 0;
      iVar5 = iVar2;
      break;
    }
    iVar5 = iVar2;
    if (*(int *)(iVar4 + 0x28) == 0) break;
    pcVar9 = "only one address register reference allowed in a relative address expression";
    uVar8 = 0x7d9;
LAB_005ce6ee:
    puVar3 = param_1 + 4;
LAB_005ce6f1:
    FUN_0058385b(*param_1,puVar3,uVar8,pcVar9);
    param_1[0x13] = 1;
    break;
  case 0x25:
    iVar4 = FUN_00580b67(0x2c);
    iVar5 = 0;
    if (iVar4 != 0) {
      uVar8 = 0;
      iVar5 = local_44[0];
LAB_005ce7ce:
      iVar5 = FUN_005e2497(0,0,uVar8,0,iVar5);
    }
    goto LAB_005ce8eb;
  case 0x26:
    iVar4 = FUN_00580b67(0x2c);
    iVar5 = 0;
    if (iVar4 != 0) {
      uVar8 = *(undefined4 *)(local_44[0] + 0x18);
      iVar5 = 0;
      goto LAB_005ce7ce;
    }
    goto LAB_005ce8eb;
  case 0x27:
    iVar5 = FUN_00580b67(0x30);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_005958f3(param_1 + 4);
    }
    FUN_005cbee2(iVar5);
    *(undefined4 *)(iVar5 + 0x10) = 2;
    *(undefined4 *)(iVar5 + 0x18) = 1;
    break;
  case 0x28:
    iVar5 = FUN_00580b67(0x30);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_005958f3(param_1 + 4);
    }
    FUN_005cbee2(iVar5);
    *(undefined4 *)(iVar5 + 0x18) = 0;
    *(undefined4 *)(iVar5 + 0x10) = 2;
    break;
  case 0x2b:
    *(int *)(iVar2 + 0x18) = -*(int *)(iVar2 + 0x18);
    iVar5 = iVar2;
    break;
  case 0x2c:
  case 0x2d:
    dVar1 = (double)*(int *)(iVar2 + 0x18);
    *(undefined4 *)(iVar2 + 0x10) = 5;
    if (*(int *)(iVar2 + 0x18) < 0) {
      dVar1 = dVar1 + _DAT_00c45500;
    }
    goto LAB_005ce883;
  case 0x2e:
    dVar1 = (double)*(int *)(iVar2 + 0x18);
    *(undefined4 *)(iVar2 + 0x10) = 5;
    if (*(int *)(iVar2 + 0x18) < 0) {
      dVar1 = dVar1 + _DAT_00c45500;
    }
    goto LAB_005ce8aa;
  case 0x31:
    dVar1 = *(double *)(iVar2 + 0x18);
LAB_005ce8aa:
    dVar1 = -dVar1;
LAB_005ce883:
    *(double *)(iVar2 + 0x18) = dVar1;
    iVar5 = iVar2;
    break;
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
    iVar5 = FUN_00580b67(0x60);
    if (iVar5 == 0) {
LAB_005ce8e9:
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_005e2410(param_1 + 4,param_1[0x10],param_1[0x11],param_1[0x12]);
    }
    goto LAB_005ce8eb;
  case 0x3d:
  case 0x3e:
  case 0x3f:
    iVar5 = FUN_00580b67(0x30);
    if (iVar5 == 0) goto LAB_005ce8e9;
    iVar5 = FUN_005958f3(param_1 + 4);
LAB_005ce8eb:
    FUN_005cbee2(iVar5);
  }
  if (param_1[0x14] == 0) {
    iVar4 = FUN_00580b67(0x14);
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_005956ec(iVar5,param_1[0xd],"Stack");
    }
    if (iVar5 == 0) {
      FUN_0058385b(*param_1,param_1 + 4,0,"internal error: out of memory");
      param_1[0x14] = 1;
      param_1[0x13] = 1;
    }
    else {
      param_1[0xd] = iVar5;
    }
  }
  return;
}



// --- FUN_005ce9f2 @ 005ce9f2 (198 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_005ce9f2(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 local_1008 [255];
  undefined1 local_f09;
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  iVar2 = 0xd;
  bVar4 = true;
  param_1[0x13] = 1;
  pcVar6 = param_2;
  pcVar3 = "syntax error";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar4 = *pcVar6 == *pcVar3;
    pcVar6 = pcVar6 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    piVar1 = param_1 + 4;
    FUN_00583b2a(2000,piVar1);
    if (*piVar1 != 9) goto LAB_005ceaab;
    if (param_1[0x15] == 0x7e7) {
      FUN_0058385b(*param_1,piVar1,0x7e7,"\'%s\' is not a valid instruction in this shader version",
                   param_1[6]);
    }
    if (param_1[0x15] != 0x7e8) goto LAB_005ceaab;
    puVar7 = (undefined1 *)param_1[6];
    pcVar6 = "invalid instruction modifiers \'%s\'";
    uVar5 = 0x7e8;
  }
  else {
    _StringVPrintfWorkerA_16(local_1008,0x1000,param_2,&stack0x0000000c);
    puVar7 = local_1008;
    pcVar6 = "%s";
    uVar5 = 0;
    local_f09 = 0;
  }
  FUN_0058385b(*param_1,param_1 + 4,uVar5,pcVar6,puVar7);
LAB_005ceaab:
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005cf09f @ 005cf09f (66 bytes) ---

undefined4 __thiscall
FUN_005cf09f(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 *param_5)

{
  if (((param_3 & 0xffffff3c) == 0) && (param_5 != (undefined4 *)0x0)) {
    *param_5 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x58));
  }
  return 0x8876086c;
}



// --- FUN_005cf557 @ 005cf557 (22 bytes) ---

void __thiscall FUN_005cf557(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// --- FUN_005cf56d @ 005cf56d (195 bytes) ---

int FUN_005cf56d(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = param_2;
  iVar1 = param_1;
  piVar4 = param_3;
  if (param_3 == (int *)0x0) {
    piVar4 = &param_1;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 9) {
    iVar2 = *(int *)(param_1 + 0x10);
    iVar1 = 1;
    piVar5 = piVar4;
    if ((iVar2 == 1) || (iVar2 == 0)) {
      *param_2 = 1;
      iVar1 = *(int *)(param_1 + 0x1c);
    }
    else if (iVar2 == 2) {
      *param_2 = *(int *)(param_1 + 0x1c);
      iVar1 = *(int *)(param_1 + 0x18);
    }
    else {
      if (iVar2 != 3) {
        return -0x7fffbffb;
      }
      *param_2 = 1;
    }
  }
  else {
    if (iVar2 != 8) {
      if (iVar2 != 1) {
        return -0x7fffbffb;
      }
      *param_2 = 0;
      *piVar4 = 0;
      do {
        iVar2 = FUN_005cf56d(*(undefined4 *)(*(int *)(*(int *)(iVar1 + 8) + 0x18) + 0x20),&param_3,
                             &param_2);
        if (iVar2 < 0) {
          return iVar2;
        }
        *piVar5 = *piVar5 + (int)param_3;
        piVar3 = (int *)*piVar4;
        if ((int *)*piVar4 < param_2) {
          piVar3 = param_2;
        }
        *piVar4 = (int)piVar3;
        iVar1 = *(int *)(iVar1 + 0xc);
      } while (iVar1 != 0);
      return 0;
    }
    iVar2 = FUN_005cf56d(*(undefined4 *)(param_1 + 0x10),param_2,piVar4);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar1 = *(int *)(iVar1 + 0x14) * *piVar5;
  }
  *piVar5 = iVar1;
  return 0;
}



// --- FUN_005cf630 @ 005cf630 (251 bytes) ---

int __thiscall FUN_005cf630(int *param_1,undefined4 *param_2,short *param_3,undefined4 *param_4)

{
  short *psVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  short **ppsVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  short *local_24 [8];
  
  psVar1 = param_3;
  puVar4 = param_2;
  ppsVar5 = local_24;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *ppsVar5 = (short *)*puVar4;
    puVar4 = puVar4 + 1;
    ppsVar5 = ppsVar5 + 1;
  }
  local_24[2] = param_3 + 1;
  local_24[0] = (short *)0xa;
  iVar2 = FUN_005b04bc(1,local_24,0,0,param_1[1],2,&param_3,0);
  if (iVar2 == 0) {
    uVar6 = FUN_005cf56d(*(undefined4 *)(param_3 + 0x10),param_4,0);
    piVar3 = (int *)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 < 0) {
      return (int)uVar6;
    }
    if (*psVar1 == DAT_00c86834) {
      if (((*piVar3 != 1) || (iVar2 = *(int *)(param_3 + 0x10), *(int *)(iVar2 + 4) != 9)) ||
         ((*(int *)(iVar2 + 0x10) != 0 || (*(int *)(iVar2 + 0x14) != 0)))) {
        pcVar8 = "boolean constant register \'%s\' must be defined as a variable of type bool only";
        uVar7 = 0xb54;
LAB_005cf70d:
        FUN_0058385b(*(int *)(*param_1 + 4) + 0x18,param_2,uVar7,pcVar8,psVar1);
        return -0x7fffbffb;
      }
    }
    else if ((*psVar1 == DAT_00c86830) &&
            ((((*piVar3 != 1 || (iVar2 = *(int *)(param_3 + 0x10), *(int *)(iVar2 + 4) != 9)) ||
              (*(int *)(iVar2 + 0x10) != 1)) ||
             ((*(int *)(iVar2 + 0x14) != 4 || (*(uint *)(iVar2 + 0x1c) < 3)))))) {
      pcVar8 = 
      "integer constant register \'%s\' must be defined as a variable of type int3 or int4 only";
      uVar7 = 0xb55;
      goto LAB_005cf70d;
    }
  }
  else {
    *param_4 = 0;
  }
  return 0;
}



// --- FUN_005cf72b @ 005cf72b (189 bytes) ---

undefined4
FUN_005cf72b(undefined4 param_1,float *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  float *local_8;
  
  local_8 = (float *)0x0;
  if (*(int *)(param_4 + 4) != 0xd) {
    return 0;
  }
  iVar6 = *(int *)(param_4 + 0x20);
  if (*(int *)(iVar6 + 4) == 1) {
    uVar5 = (int)param_2 << 4;
    local_8 = (float *)FUN_00401370(uVar5);
    if (local_8 != (float *)0x0) {
      pfVar4 = local_8;
      for (uVar2 = uVar5 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pfVar4 = 0.0;
        pfVar4 = pfVar4 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)pfVar4 = 0;
        pfVar4 = (float *)((int)pfVar4 + 1);
      }
      if (param_2 != (float *)0x0) {
        param_4 = (int)param_2;
        param_2 = local_8;
        do {
          pfVar4 = param_2;
          iVar3 = param_3;
          if (param_3 != 0) {
            do {
              iVar1 = *(int *)(iVar6 + 8);
              if (*(int *)(iVar1 + 0x10) == 3) {
                *pfVar4 = (float)*(double *)(iVar1 + 0x18);
              }
              else {
                *pfVar4 = *(float *)(iVar1 + 0x18);
              }
              iVar6 = *(int *)(iVar6 + 0xc);
              iVar3 = iVar3 + -1;
              pfVar4 = pfVar4 + 1;
            } while (iVar3 != 0);
          }
          param_2 = param_2 + 4;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
      FUN_005e21a0(local_8,uVar5,6,param_5);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_8);
}



// --- FUN_005cf7ee @ 005cf7ee (78 bytes) ---

void FUN_005cf7ee(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar4 = param_2 << 4;
  puVar1 = (undefined4 *)FUN_00401370(uVar4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar5 = puVar1;
    for (uVar2 = uVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar5 = 0;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    FUN_005e21a0(puVar1,uVar4,6,param_3);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar1);
}



// --- FUN_005cf845 @ 005cf845 (843 bytes) ---

int __thiscall
FUN_005cf845(int *param_1,undefined4 param_2,char *param_3,short *param_4,undefined2 param_5,
            uint param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 local_60 [2];
  short *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined4 local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_24;
  int *local_20;
  short *local_1c;
  char *local_18;
  char *local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  iVar1 = (int)param_3;
  param_6 = param_6 | 0x80000000;
  local_8 = 0;
  local_20 = param_1;
  if ((((DAT_00c86838 == *param_4) || (DAT_00c86834 == *param_4)) || (DAT_00c86830 == *param_4)) ||
     (DAT_00c8682c == *param_4)) {
    local_58 = param_4 + 1;
    local_60[0] = 10;
    local_50 = 0;
    local_4c = 0;
    local_1c = local_58;
    FUN_005b04bc(1,local_60,0,0,param_1[1],2,&local_8,0);
    iVar2 = FUN_005cf56d(*(undefined4 *)(local_8 + 0x20),&local_c,&local_24);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (*(int *)(local_8 + 0x30) == 0) {
LAB_005cfa9e:
      if ((*(byte *)(local_8 + 0x1c) & 2) != 0) {
        *(byte *)(iVar1 + 10) = *(byte *)(iVar1 + 10) | 1;
      }
      iVar2 = *(int *)(local_8 + 0x28);
      if (iVar2 == 0) {
        if (*(int *)(local_8 + 0x24) != 0) {
          iVar2 = *(int *)(local_8 + 0x24);
          goto LAB_005cfb11;
        }
        if ((*(byte *)(iVar1 + 10) & 1) != 0) {
          iVar2 = FUN_005cf7ee(param_2,local_c,iVar1 + 0x10);
          goto LAB_005cfacc;
        }
      }
      else {
LAB_005cfb11:
        iVar2 = FUN_005cf72b(param_2,local_c,local_24,iVar2,iVar1 + 0x10);
LAB_005cfacc:
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      if ((*(int *)(*(int *)(local_8 + 0x20) + 4) != 9) ||
         (*(int *)(*(int *)(local_8 + 0x20) + 0x14) != 0x14)) {
        iVar2 = FUN_005d8588(param_2,*(undefined4 *)(local_8 + 0x20),1,0,iVar1 + 0xc);
        if (iVar2 < 0) {
          return iVar2;
        }
        goto LAB_005cfb3c;
      }
      FUN_0058385b(*(int *)(*local_20 + 4) + 0x18,0,0xb59,
                   "Sampler variable \'%s\' does not specify the sampler type.  Explicit sampler types required for asm fragments."
                   ,local_1c);
    }
    else {
      local_10 = *(int *)(local_8 + 0x30);
      param_3 = (char *)0x0;
      local_14 = (char *)0x0;
      local_18 = (char *)0x0;
      if (local_10 == 0) {
LAB_005cf9fc:
        param_3 = local_14;
        if ((local_14 == (char *)0x0) && (param_3 = local_18, local_18 == (char *)0x0))
        goto LAB_005cfa9e;
      }
      else {
        do {
          iVar2 = *(int *)(local_10 + 8);
          pcVar6 = param_3;
          if (*(int *)(iVar2 + 4) == 0x11) {
            if (*(int *)(iVar2 + 0x10) == 0) {
              iVar4 = 0;
            }
            else {
              iVar4 = *(int *)(*(int *)(iVar2 + 0x10) + 0x18);
            }
            if (*(int *)(iVar2 + 0x14) == 0) {
              pcVar5 = (char *)0x0;
            }
            else {
              pcVar5 = *(char **)(*(int *)(iVar2 + 0x14) + 0x18);
            }
            if (iVar4 == 0) {
              if ((pcVar5 != (char *)0x0) &&
                 (iVar2 = _tolower((int)*pcVar5), iVar2 == (char)*param_4)) {
                local_18 = pcVar5;
              }
            }
            else {
              iVar2 = FUN_00539130(iVar4,0,local_30);
              if (((-1 < iVar2) && (pcVar5 != (char *)0x0)) &&
                 ((iVar2 = _tolower((int)*pcVar5), iVar2 == (char)*param_4 &&
                  (((pcVar6 = pcVar5, param_6 != local_2c &&
                    (pcVar6 = param_3, ((local_2c ^ param_6) & 0xffff0000) == 0)) &&
                   ((short)local_2c == 0)))))) {
                local_14 = pcVar5;
              }
            }
          }
          param_3 = pcVar6;
          local_10 = *(int *)(local_10 + 0xc);
        } while (local_10 != 0);
        local_10 = 0;
        if (param_3 == (char *)0x0) goto LAB_005cf9fc;
      }
      iVar2 = _tolower((int)*param_3);
      if ((char)*param_4 != iVar2) goto LAB_005cfa9e;
      iVar2 = _isdigit((int)param_3[1]);
      if (iVar2 == 0) goto LAB_005cfa9e;
      pcVar6 = param_3 + 2;
      while (iVar2 = _isdigit((int)*pcVar6), iVar2 != 0) {
        pcVar6 = pcVar6 + 1;
      }
      if (*pcVar6 != '\0') goto LAB_005cfa9e;
      uVar3 = _atol(param_3 + 1);
      if (uVar3 < 0x2000) {
        *(ushort *)(iVar1 + 10) = *(ushort *)(iVar1 + 10) | (ushort)(uVar3 << 2) | 2;
        goto LAB_005cfa9e;
      }
      FUN_0058385b(*(int *)(*local_20 + 4) + 0x18,0,0xb56,
                   "Constant variable \'%s\' bound to register greater than 8191 (%d requested)",
                   local_1c,uVar3);
    }
    iVar2 = -0x7fffbffb;
  }
  else {
    local_40 = 1;
    local_3e = 3;
    local_3c = 1;
    local_3a = 4;
    local_38 = 1;
    local_36 = 0;
    local_34 = 0;
    iVar2 = FUN_005e21a0(&local_40,0x10,6,(int)param_3 + 0xc);
    if (iVar2 < 0) {
      return iVar2;
    }
    local_c = 1;
LAB_005cfb3c:
    iVar2 = FUN_005e21a0(param_4,0xffffffff,7,iVar1);
    if (-1 < iVar2) {
      if (DAT_00c86834 == *param_4) {
        *(undefined2 *)(iVar1 + 4) = 0;
      }
      else {
        *(ushort *)(iVar1 + 4) = (DAT_00c86830 != *param_4) + 1;
      }
      *(undefined2 *)(iVar1 + 6) = param_5;
      *(undefined2 *)(iVar1 + 8) = (undefined2)local_c;
    }
  }
  return iVar2;
}



// --- FUN_005cfb90 @ 005cfb90 (57 bytes) ---

int FUN_005cfb90(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(*(int *)(*(int *)(param_3 + 0x10) + param_1 * 4) + 8);
  uVar2 = *(uint *)(*(int *)(*(int *)(param_3 + 0x10) + param_2 * 4) + 8);
  if (uVar2 <= uVar1) {
    if (uVar2 < uVar1) {
      return -1;
    }
    if (param_1 <= param_2) {
      return -(uint)(param_1 < param_2);
    }
  }
  return 1;
}



// --- FUN_005cfbc9 @ 005cfbc9 (221 bytes) ---

uint FUN_005cfbc9(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  
  iVar2 = *(int *)(*(int *)(param_3 + 0x14) + param_1 * 4);
  iVar3 = *(int *)(*(int *)(param_3 + 0x14) + param_2 * 4);
  uVar4 = *(uint *)(iVar2 + 0x60);
  pbVar5 = *(byte **)(uVar4 + 0x20);
  if (pbVar5 == (byte *)0x0) {
    pbVar5 = &DAT_00c4f132;
  }
  pbVar7 = *(byte **)(*(int *)(iVar3 + 0x60) + 0x20);
  pbVar8 = &DAT_00c4f132;
  if (pbVar7 != (byte *)0x0) {
    pbVar8 = pbVar7;
  }
  do {
    bVar1 = *pbVar5;
    bVar9 = bVar1 < *pbVar8;
    if (bVar1 != *pbVar8) {
LAB_005cfc25:
      iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_005cfc2a;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar9 = bVar1 < pbVar8[1];
    if (bVar1 != pbVar8[1]) goto LAB_005cfc25;
    pbVar5 = pbVar5 + 2;
    pbVar8 = pbVar8 + 2;
  } while (bVar1 != 0);
  iVar6 = 0;
LAB_005cfc2a:
  if (iVar6 < 1) {
    if (-1 < iVar6) {
      pbVar5 = *(byte **)(*(int *)(*(int *)(iVar3 + 0x60) + 0x14) + 0x18);
      pbVar7 = *(byte **)(*(int *)(uVar4 + 0x14) + 0x18);
      do {
        bVar1 = *pbVar7;
        bVar9 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_005cfc6e:
          iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_005cfc73;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar9 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_005cfc6e;
        pbVar7 = pbVar7 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_005cfc73:
      if (0 < iVar6) goto LAB_005cfc2e;
      if (-1 < iVar6) {
        if (*(uint *)(iVar3 + 0x60) < uVar4) goto LAB_005cfc2e;
        if (*(uint *)(iVar3 + 0x60) <= uVar4) {
          if (*(uint *)(iVar3 + 0x74) <= *(uint *)(iVar2 + 0x74)) {
            if (*(uint *)(iVar3 + 0x74) < *(uint *)(iVar2 + 0x74)) goto LAB_005cfc2e;
            if (*(uint *)(iVar3 + 0x10) <= *(uint *)(iVar2 + 0x10)) {
              return (uint)(*(uint *)(iVar3 + 0x10) < *(uint *)(iVar2 + 0x10));
            }
          }
        }
      }
    }
    uVar4 = 0xffffffff;
  }
  else {
LAB_005cfc2e:
    uVar4 = 1;
  }
  return uVar4;
}



// --- FUN_005cfca6 @ 005cfca6 (33 bytes) ---

uint __thiscall FUN_005cfca6(int param_1,uint param_2,int param_3)

{
  return param_3 << ((byte)*(undefined4 *)(param_1 + 0xec) & 0x1f) |
         *(uint *)(param_1 + 0xe4) & param_2;
}



// --- FUN_005cfcc7 @ 005cfcc7 (18 bytes) ---

uint __thiscall FUN_005cfcc7(int param_1,uint param_2)

{
  return *(uint *)(param_1 + 0xe4) & param_2;
}



// --- FUN_005cfcd9 @ 005cfcd9 (26 bytes) ---

uint __thiscall FUN_005cfcd9(int param_1,uint param_2)

{
  return (*(uint *)(param_1 + 0xe8) & param_2) >> ((byte)*(undefined4 *)(param_1 + 0xec) & 0x1f);
}



