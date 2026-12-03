// Address:   0x00705820
// Name:      FUN_00705820
// Size:      5208 bytes
// Signature: undefined FUN_00705820()
// Callers:   0x00706ee0 (FUN_00706ee0), 0x00706d00 (FUN_00706d00), 0x00707250 (FUN_00707250)


/* WARNING: Removing unreachable block (ram,0x00705fdb) */
/* WARNING: Removing unreachable block (ram,0x007058da) */
/* WARNING: Removing unreachable block (ram,0x00706ae7) */

void FUN_00705820(undefined4 param_1,undefined4 param_2,int param_3,int param_4,char *param_5)

{
  int *piVar1;
  short *psVar2;
  uint uVar3;
  undefined4 *puVar4;
  bool bVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  char *pcVar14;
  undefined4 *puVar15;
  char *****pppppcVar16;
  char *****pppppcVar17;
  ushort uVar18;
  int in_ECX;
  short sVar19;
  int iVar20;
  uint uVar21;
  short *psVar22;
  undefined8 uVar23;
  longlong lVar24;
  undefined1 *puVar25;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  undefined1 local_ec [4];
  char *****local_e8 [4];
  undefined4 local_d8;
  uint local_d4;
  undefined8 local_d0;
  undefined1 local_c8 [4];
  uint local_c4;
  int local_b4;
  uint local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  uint local_a0;
  uint local_90;
  uint local_8c;
  undefined1 local_85;
  uint local_84;
  int local_80;
  short *local_7c;
  uint local_74;
  uint local_70;
  undefined1 local_6c [4];
  char *****local_68 [4];
  uint local_58;
  uint local_54;
  int local_50;
  int *local_4c;
  undefined1 local_48 [4];
  undefined4 *local_44;
  undefined4 local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 *local_2c;
  int *local_28;
  bool local_22;
  bool local_21;
  undefined4 local_20;
  char local_19;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0334d;
  local_10 = ExceptionList;
  if (param_3 == 0x13) {
    return;
  }
  ExceptionList = &local_10;
  local_14 = in_ECX;
  local_44 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_44 + 0x15) = 1;
  local_44[1] = local_44;
  *local_44 = local_44;
  local_44[2] = local_44;
  local_40 = 0;
  piVar13 = *(int **)(in_ECX + 0x4bc);
  local_8 = 0;
  iVar9 = in_ECX;
  if ((piVar13 != (int *)0x0) && (*(int *)(in_ECX + 0x4c0) - (int)piVar13 >> 3 != 0)) {
    if (*(int **)(in_ECX + 0x4c0) < piVar13) {
      FUN_004dd294();
    }
    local_50 = in_ECX + 0x4b8;
    local_4c = piVar13;
    iVar8 = FUN_004ff830(&DAT_00c75fa4,0,1);
    local_38 = iVar8 + 1U & 0xffff;
    while( true ) {
      local_28 = *(int **)(in_ECX + 0x4c0);
      if (local_28 < *(int **)(in_ECX + 0x4bc)) {
        FUN_004dd294();
      }
      piVar1 = DAT_00d7c4e4;
      if (piVar13 == local_28) break;
      local_54 = 0xf;
      local_58 = 0;
      local_68[0] = (char *****)((uint)local_68[0] & 0xffffff00);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (*(int **)(in_ECX + 0x4c0) <= piVar13) {
        FUN_004dd294();
      }
      iVar9 = (**(code **)(*piVar1 + 0x18))(*(undefined4 *)(piVar13[1] + 100));
      piVar1 = DAT_00d7c4e4;
      if (iVar9 == 0) {
        if (*(int **)(in_ECX + 0x4c0) <= piVar13) {
          FUN_004dd294();
        }
        iVar9 = (**(code **)(*piVar1 + 0xd4))(*(undefined4 *)(piVar13[1] + 0xfc));
        if (iVar9 == 0) {
          if (*(int **)(in_ECX + 0x4c0) <= piVar13) {
            FUN_004dd294();
          }
          if (*(int *)(piVar13[1] + 0x100) == 0) {
            if (*(int **)(in_ECX + 0x4c0) <= piVar13) {
              FUN_004dd294();
            }
            cVar7 = FUN_00617a50(piVar13[1] + 0x130,&DAT_00c4f132);
            if (cVar7 != '\0') {
              iVar9 = FUN_00754880();
              FUN_004095b0(*(int *)(iVar9 + 4) + 0x130,0,0xffffffff);
              if (0x18 < local_58) {
                uVar10 = FUN_00409840(&DAT_00c5747c);
                local_8._0_1_ = 2;
                FUN_004ff130(local_6c,uVar10,0x18);
                local_8 = CONCAT31(local_8._1_3_,1);
                FUN_006703d0();
              }
            }
          }
          else {
            if (*(int **)(in_ECX + 0x4c0) <= piVar13) {
              FUN_004dd294();
            }
            if ((*(int *)(piVar13[1] + 0x100) < 0xc351) ||
               (iVar9 = FUN_00754880(), 60000 < *(int *)(*(int *)(iVar9 + 4) + 0x100))) {
              if (*(int **)(in_ECX + 0x4c0) <= piVar13) {
                FUN_004dd294();
              }
              if ((*(int *)(piVar13[1] + 0x100) < 0xea61) ||
                 (iVar9 = FUN_00754880(), 0xffff < *(int *)(*(int *)(iVar9 + 4) + 0x100)))
              goto LAB_00705ae2;
              local_28 = DAT_00d7c4e4;
              puVar11 = (undefined4 *)(*DAT_00d7c4e4 + 0x48);
              iVar9 = FUN_00754880();
              uVar10 = *(undefined4 *)(*(int *)(iVar9 + 4) + 0x100);
            }
            else {
              local_28 = DAT_00d7c4e4;
              puVar11 = (undefined4 *)(*DAT_00d7c4e4 + 0x10);
              iVar9 = FUN_00754880();
              uVar10 = *(undefined4 *)(*(int *)(iVar9 + 4) + 0x100);
            }
            iVar9 = (*(code *)*puVar11)(uVar10);
            if (*(uint *)(iVar9 + 0x3c) < 0x10) {
              FUN_005000d0(iVar9 + 0x28);
            }
            else {
              FUN_005000d0(*(undefined4 *)(iVar9 + 0x28));
            }
          }
        }
        else {
          FUN_004095b0(iVar9 + 4,0,0xffffffff);
        }
      }
      else {
        FUN_004095b0(iVar9 + 0x88,0,0xffffffff);
      }
LAB_00705ae2:
      pppppcVar16 = local_68[0];
      if (local_54 < 0x10) {
        pppppcVar16 = (char *****)local_68;
      }
      uVar10 = FUN_009f6dc0(1,pppppcVar16);
      uVar23 = FUN_009f32a0(uVar10);
      local_a8 = (undefined4)((ulonglong)uVar23 >> 0x20);
      if (*(int **)(in_ECX + 0x4c0) <= piVar13) {
        FUN_004dd294();
      }
      local_28 = (int *)((int)(short)*piVar13 + (int)(short)local_38);
      puVar11 = (undefined4 *)FUN_008e4b50(&local_28);
      *puVar11 = (int)uVar23;
      local_8 = local_8 & 0xffffff00;
      if (0xf < local_54) {
        OpDelete_Wrapper(local_68[0]);
        return;
      }
      if (*(int **)(in_ECX + 0x4c0) <= piVar13) {
        FUN_004dd294();
      }
      piVar13 = piVar13 + 2;
      iVar9 = local_14;
      local_4c = piVar13;
    }
  }
  iVar8 = *(int *)(*(int *)(iVar9 + 0x328) + 8);
  iVar8 = (*(int *)(iVar8 + 0x14) - *(int *)(iVar8 + 0xc)) - (int)DAT_00d76c7c;
  if (*(int *)(*(int *)(iVar9 + 0x328) + 0x4c) < iVar8) {
    FUN_009d33e0();
    local_8._0_1_ = 3;
    FUN_005ec360();
    puVar25 = local_48;
    uVar10 = FUN_005ec040(0x47d0,puVar25);
    local_70 = FUN_009d39a0(iVar8,param_1,*(undefined1 *)(iVar9 + 0x4ed),
                            *(undefined1 *)(iVar9 + 0x4ee),uVar10,puVar25);
    iVar8 = *(int *)(iVar9 + 0x328);
    iVar12 = *(int *)(iVar8 + 0x70);
    uVar21 = 0;
    bVar5 = false;
    local_19 = '\0';
    local_22 = true;
    if (iVar12 == 0) {
      iVar20 = 0;
    }
    else {
      iVar20 = *(int *)(iVar8 + 0x74) - iVar12 >> 2;
    }
    if (*(int *)(iVar8 + 0x50) <= iVar20) {
      if (iVar12 == 0) {
        iVar12 = 0;
      }
      else {
        iVar12 = *(int *)(iVar8 + 0x74) - iVar12 >> 2;
      }
      local_22 = *(int *)(iVar8 + 0x50) + *(int *)(iVar8 + 0x58) == iVar12;
    }
    iVar8 = *(int *)(iVar9 + 0x338);
    local_21 = true;
    if (iVar8 != 0) {
      if (*(int *)(iVar8 + 0x70) == 0) {
        iVar12 = 0;
      }
      else {
        iVar12 = *(int *)(iVar8 + 0x74) - *(int *)(iVar8 + 0x70) >> 2;
      }
      if (*(int *)(iVar8 + 0x50) <= iVar12) {
        if (*(int *)(iVar8 + 0x70) == 0) {
          iVar12 = 0;
        }
        else {
          iVar12 = *(int *)(iVar8 + 0x74) - *(int *)(iVar8 + 0x70) >> 2;
        }
        local_21 = *(int *)(iVar8 + 0x50) + *(int *)(iVar8 + 0x58) == iVar12;
      }
    }
    local_b0 = 0xf;
    local_b4 = 0;
    local_c4 = local_c4 & 0xffffff00;
    local_d4 = 0xf;
    local_d8 = 0;
    local_e8[0] = (char *****)((uint)local_e8[0] & 0xffffff00);
    local_8._0_1_ = 5;
    local_74 = 0;
    if (*(int *)(iVar9 + 0x4cc) == 0) {
      local_84 = 0;
    }
    else {
      local_84 = *(int *)(iVar9 + 0x4d0) - *(int *)(iVar9 + 0x4cc) >> 3;
    }
    local_38 = 0;
    if (local_70 != 0) {
      do {
        uVar6 = local_38;
        uVar3 = local_74;
        FUN_009d3070(local_38,local_c8);
        local_28 = (int *)(uVar3 + uVar21 & 0xffff);
        if (uVar6 == 0) {
          FUN_004095b0(local_c8,0,0xffffffff);
          iVar9 = FUN_004ff830(&DAT_00c75fa4,0,1);
          local_34 = local_b4 - (iVar9 + 1U & 0xffff) & 0xffff;
        }
        else {
          local_34 = uVar21 + local_b4;
          FUN_004096a0(&DAT_00c96e38,2);
          sVar19 = (short)uVar3;
          if (sVar19 <= (short)local_b4) {
            uVar10 = FUN_006030b0(local_a4,(int)sVar19,local_b4 - sVar19);
            local_8._0_1_ = 6;
            FUN_004095b0(uVar10,0,0xffffffff);
            local_8._0_1_ = 5;
            if (0xf < local_8c) {
              OpDelete_Wrapper(local_a0);
              return;
            }
            FUN_00404100(local_c8,0,0xffffffff);
          }
          local_74 = 0;
        }
        local_3c = 0;
        do {
          if (((local_3c != 4) || (*(int *)(local_14 + 0xac) != -1)) &&
             (puVar11 = (undefined4 *)(local_3c * 0x28), local_2c = puVar11,
             *(char *)((int)puVar11 + local_14 + param_3 + 0x35c) != '\0')) {
            if (*(int *)(local_14 + 0xa8) == local_3c) {
              bVar5 = true;
            }
            if (local_3c == 4) {
              local_19 = '\x01';
            }
            piVar13 = (int *)FUN_00401370(0x128);
            if (piVar13 != (int *)0x0) {
              piVar13[0x49] = 0xf;
              piVar13[0x48] = 0;
              *(undefined1 *)(piVar13 + 0x44) = 0;
              _memset(piVar13 + 1,0,0x104);
              piVar13[0x42] = 0;
              piVar13[0x42] = param_4;
              *piVar13 = param_3;
              if (param_5 != (char *)0x0) {
                pcVar14 = param_5;
                do {
                  cVar7 = *pcVar14;
                  pcVar14 = pcVar14 + 1;
                } while (cVar7 != '\0');
                FUN_004096a0(param_5,(int)pcVar14 - (int)(param_5 + 1));
              }
              pppppcVar16 = local_e8[0];
              if (local_d4 < 0x10) {
                pppppcVar16 = (char *****)local_e8;
              }
              _strcpy_s((char *)(piVar13 + 1),0x104,(char *)pppppcVar16);
              local_4c = (int *)((int)puVar11 + local_14 + 0x380);
              if (*local_4c == 0x4e) {
                iVar9 = *(int *)((int)puVar11 + local_14 + 0x37c);
                piVar1 = (int *)((int)puVar11 + local_14 + 0x374);
                puVar11 = *(undefined4 **)(iVar9 + 4);
                piVar1[2] = (int)puVar11;
                if (puVar11 == (undefined4 *)0x0) {
                  piVar1[1] = 0;
                }
                else {
                  *puVar11 = 0;
                }
                iVar8 = *(int *)(iVar9 + 8);
                (**(code **)(*piVar1 + 8))(iVar9);
                piVar1[3] = piVar1[3] + -1;
                if (iVar8 != 0) {
                  if (*(uint *)(iVar8 + 0x124) < 0x10) {
                    *(undefined4 *)(iVar8 + 0x124) = 0xf;
                    *(undefined4 *)(iVar8 + 0x120) = 0;
                    *(undefined1 *)(iVar8 + 0x110) = 0;
                    OpDelete_Wrapper(iVar8);
                    return;
                  }
                  OpDelete_Wrapper(*(undefined4 *)(iVar8 + 0x110));
                  return;
                }
                FUN_00702670(local_3c,&local_84);
                puVar11 = local_2c;
              }
              iVar8 = local_14;
              puVar15 = (undefined4 *)(**(code **)(*(int *)((int)puVar11 + local_14 + 0x374) + 4))()
              ;
              puVar15[2] = piVar13;
              puVar15[1] = 0;
              *puVar15 = *(undefined4 *)((int)puVar11 + iVar8 + 0x378);
              iVar9 = *(int *)((int)puVar11 + iVar8 + 0x378);
              if (iVar9 == 0) {
                *(undefined4 **)((int)puVar11 + iVar8 + 0x37c) = puVar15;
              }
              else {
                *(undefined4 **)(iVar9 + 4) = puVar15;
              }
              piVar13 = (int *)((int)puVar11 + iVar8 + 0x380);
              *piVar13 = *piVar13 + 1;
              iVar9 = local_14 + 0x4b8;
              *(undefined4 **)((int)puVar11 + iVar8 + 0x378) = puVar15;
              if ((*(int *)(local_14 + 0x4bc) != 0) &&
                 (*(int *)(local_14 + 0x4c0) - *(int *)(local_14 + 0x4bc) >> 3 != 0)) {
                psVar22 = *(short **)(local_14 + 0x4bc);
                local_30 = local_84;
                if (*(short **)(local_14 + 0x4c0) < psVar22) {
                  FUN_004dd294();
                }
                local_80 = iVar9;
                while( true ) {
                  psVar2 = *(short **)(iVar9 + 8);
                  local_7c = psVar22;
                  if (psVar2 < *(short **)(iVar9 + 4)) {
                    FUN_004dd294();
                  }
                  if (psVar22 == psVar2) break;
                  if (*(short **)(iVar9 + 8) <= psVar22) {
                    FUN_004dd294();
                  }
                  if ((int)*psVar22 < (short)local_28 + -1) {
LAB_00706a2c:
                    local_30 = local_30 + 1;
                  }
                  else {
                    if (*(short **)(local_14 + 0x4c0) <= psVar22) {
                      FUN_004dd294();
                    }
                    piVar13 = DAT_00d7c4e4;
                    if ((short)local_34 + -1 <= (int)*psVar22) goto LAB_00706a2c;
                    local_18 = local_14 + 0x4b8;
                    sVar19 = 0;
                    if (*(short **)(local_14 + 0x4c0) <= psVar22) {
                      FUN_004dd294();
                    }
                    iVar9 = (**(code **)(*piVar13 + 0x18))
                                      (*(undefined4 *)(*(int *)(psVar22 + 2) + 100));
                    piVar13 = DAT_00d7c4e4;
                    if (iVar9 == 0) {
                      if (*(short **)(local_18 + 8) <= psVar22) {
                        FUN_004dd294();
                      }
                      iVar9 = (**(code **)(*piVar13 + 0xd4))
                                        (*(undefined4 *)(*(int *)(psVar22 + 2) + 0xfc));
                      uVar21 = local_18;
                      if (iVar9 == 0) {
                        if (*(short **)(local_18 + 8) <= psVar22) {
                          FUN_004dd294();
                        }
                        if (*(int *)(*(int *)(psVar22 + 2) + 0x100) == 0) {
                          if (*(short **)(uVar21 + 8) <= psVar22) {
                            FUN_004dd294();
                          }
                          iVar9 = FUN_00535f10(0,*(undefined4 *)(*(int *)(psVar22 + 2) + 0x144),
                                               &DAT_00c4f132,0);
                          if (iVar9 != 0) {
                            if (*(short **)(uVar21 + 8) <= psVar22) {
                              FUN_004dd294();
                            }
                            local_8c = 0xf;
                            local_90 = 0;
                            local_a0 = local_a0 & 0xffffff00;
                            FUN_004095b0(*(int *)(psVar22 + 2) + 0x130,0,0xffffffff);
                            local_8._0_1_ = 7;
                            if (0x18 < local_90) {
                              uVar10 = FUN_00409840(&DAT_00c5747c);
                              local_8._0_1_ = 8;
                              FUN_004ff130(local_a4,uVar10,0x18);
                              FUN_006703d0();
                            }
                            local_8._0_1_ = 5;
                            sVar19 = (short)local_90;
                            if (0xf < local_8c) {
                              OpDelete_Wrapper(local_a0);
                              return;
                            }
                          }
                        }
                        else {
                          if (*(short **)(uVar21 + 8) <= psVar22) {
                            FUN_004dd294();
                          }
                          if (*(int *)(*(int *)(psVar22 + 2) + 0x100) < 0xc351) {
LAB_00706144:
                            if (*(short **)(uVar21 + 8) <= psVar22) {
                              FUN_004dd294();
                            }
                            if (60000 < *(int *)(*(int *)(psVar22 + 2) + 0x100)) {
                              if (*(short **)(uVar21 + 8) <= psVar22) {
                                FUN_004dd294();
                              }
                              if (*(int *)(*(int *)(psVar22 + 2) + 0x100) < 0x10000) {
                                puVar11 = (undefined4 *)(*DAT_00d7c4e4 + 0x48);
                                iVar9 = FUN_00754880();
                                uVar10 = *(undefined4 *)(*(int *)(iVar9 + 4) + 0x100);
                                goto LAB_0070610a;
                              }
                            }
                          }
                          else {
                            if (*(short **)(uVar21 + 8) <= psVar22) {
                              FUN_004dd294();
                            }
                            if (60000 < *(int *)(*(int *)(psVar22 + 2) + 0x100)) goto LAB_00706144;
                            puVar11 = (undefined4 *)(*DAT_00d7c4e4 + 0x10);
                            iVar9 = FUN_00754880();
                            uVar10 = *(undefined4 *)(*(int *)(iVar9 + 4) + 0x100);
LAB_0070610a:
                            iVar9 = (*(code *)*puVar11)(uVar10);
                            if (*(uint *)(iVar9 + 0x3c) < 0x10) {
                              iVar9 = iVar9 + 0x28;
                            }
                            else {
                              iVar9 = *(int *)(iVar9 + 0x28);
                            }
                            FUN_00409840(iVar9);
                            sVar19 = (short)local_90;
                            FUN_006703d0();
                            uVar21 = local_18;
                          }
                        }
                      }
                      else {
                        sVar19 = *(short *)(iVar9 + 0x18);
                      }
                    }
                    else {
                      uVar21 = local_18;
                      sVar19 = *(short *)(iVar9 + 0x9c);
                    }
                    if (*(short **)(uVar21 + 8) <= psVar22) {
                      FUN_004dd294();
                    }
                    if ((int)(short)local_34 < (int)*psVar22 + (int)sVar19) {
                      if (*(short **)(uVar21 + 8) <= psVar22) {
                        FUN_004dd294();
                      }
                      local_74 = (uint)(ushort)((*psVar22 - (short)local_34) + sVar19 + 1);
                    }
                    if (*(short **)(uVar21 + 8) <= psVar22) {
                      FUN_004dd294();
                    }
                    iVar9 = local_14;
                    uVar3 = local_30;
                    if (*(int *)(*(int *)(psVar22 + 2) + 4) == 0) {
                      if (*(short **)(uVar21 + 8) <= psVar22) {
                        FUN_004dd294();
                      }
                      iVar9 = local_14;
                      *(int *)(*(int *)(psVar22 + 2) + 4) = *(int *)(*(int *)(psVar22 + 2) + 4) + 1;
                      sVar19 = *(short *)(local_14 + 0x4dc);
                      if (*(short **)(local_18 + 8) <= psVar22) {
                        FUN_004dd294();
                      }
                      local_a8 = *(undefined4 *)(psVar22 + 2);
                      local_ac = sVar19 + 10000;
                      FUN_00b78910(&local_ac);
                      *(short *)(iVar9 + 0x4dc) = *(short *)(iVar9 + 0x4dc) + 1;
                      if (9000 < *(short *)(iVar9 + 0x4dc)) {
                        *(undefined2 *)(iVar9 + 0x4dc) = 0;
                      }
LAB_00706390:
                      local_2c = (undefined4 *)FUN_00401370(0xc);
                      local_2c[1] = *local_4c + -1;
                      local_54 = 0xf;
                      local_58 = 0;
                      local_68[0] = (char *****)((uint)local_68[0] & 0xffffff00);
                      FUN_004096a0(&DAT_00c4f132,0);
                      piVar13 = DAT_00d7c4e4;
                      local_8 = CONCAT31(local_8._1_3_,9);
                      if (*(short **)(local_18 + 8) <= psVar22) {
                        FUN_004dd294();
                      }
                      iVar8 = (**(code **)(*piVar13 + 0x18))
                                        (*(undefined4 *)(*(int *)(psVar22 + 2) + 100));
                      piVar13 = DAT_00d7c4e4;
                      if (iVar8 == 0) {
                        if (*(short **)(local_18 + 8) <= psVar22) {
                          FUN_004dd294();
                        }
                        iVar8 = (**(code **)(*piVar13 + 0xd4))
                                          (*(undefined4 *)(*(int *)(psVar22 + 2) + 0xfc));
                        uVar21 = local_18;
                        if (iVar8 == 0) {
                          if (*(short **)(local_18 + 8) <= psVar22) {
                            FUN_004dd294();
                          }
                          if (*(int *)(*(int *)(psVar22 + 2) + 0x100) == 0) {
                            if (*(short **)(uVar21 + 8) <= psVar22) {
                              FUN_004dd294();
                            }
                            iVar8 = FUN_00535f10(0,*(undefined4 *)(*(int *)(psVar22 + 2) + 0x144),
                                                 &DAT_00c4f132,0);
                            if (iVar8 != 0) {
                              if (*(short **)(uVar21 + 8) <= psVar22) {
                                FUN_004dd294();
                              }
                              FUN_004095b0(*(int *)(psVar22 + 2) + 0x130,0,0xffffffff);
                              if (0x18 < local_58) {
                                uVar10 = FUN_00409840(&DAT_00c5747c);
                                local_8._0_1_ = 10;
                                FUN_004ff130(local_6c,uVar10,0x18);
                                local_8 = CONCAT31(local_8._1_3_,9);
                                FUN_006703d0();
                              }
                            }
                          }
                          else {
                            if (*(short **)(uVar21 + 8) <= psVar22) {
                              FUN_004dd294();
                            }
                            if (*(int *)(*(int *)(psVar22 + 2) + 0x100) < 0xc351) {
LAB_007064d6:
                              if (*(short **)(uVar21 + 8) <= psVar22) {
                                FUN_004dd294();
                              }
                              if (60000 < *(int *)(*(int *)(psVar22 + 2) + 0x100)) {
                                iVar8 = FUN_00754880();
                                if (*(int *)(*(int *)(iVar8 + 4) + 0x100) < 0x10000) {
                                  puVar11 = (undefined4 *)(*DAT_00d7c4e4 + 0x48);
                                  iVar9 = FUN_00754880();
                                  uVar10 = *(undefined4 *)(*(int *)(iVar9 + 4) + 0x100);
                                  goto LAB_0070652b;
                                }
                              }
                            }
                            else {
                              if (*(short **)(uVar21 + 8) <= psVar22) {
                                FUN_004dd294();
                              }
                              if (60000 < *(int *)(*(int *)(psVar22 + 2) + 0x100))
                              goto LAB_007064d6;
                              puVar11 = (undefined4 *)(*DAT_00d7c4e4 + 0x10);
                              iVar9 = FUN_00754880();
                              uVar10 = *(undefined4 *)(*(int *)(iVar9 + 4) + 0x100);
LAB_0070652b:
                              iVar9 = (*(code *)*puVar11)(uVar10);
                              if (*(uint *)(iVar9 + 0x3c) < 0x10) {
                                FUN_005000d0(iVar9 + 0x28);
                                iVar9 = local_14;
                                uVar21 = local_18;
                              }
                              else {
                                FUN_005000d0(*(undefined4 *)(iVar9 + 0x28));
                                iVar9 = local_14;
                                uVar21 = local_18;
                              }
                            }
                          }
                        }
                        else {
                          FUN_004095b0(iVar8 + 4,0,0xffffffff);
                          uVar21 = local_18;
                        }
                      }
                      else {
                        if (*(short **)(local_18 + 8) <= psVar22) {
                          FUN_004dd294();
                        }
                        uVar10 = FUN_006c3f30();
                        FUN_004095b0(uVar10,0,0xffffffff);
                        uVar21 = local_18;
                      }
                      pppppcVar16 = local_68[0];
                      if (local_54 < 0x10) {
                        pppppcVar16 = (char *****)local_68;
                      }
                      uVar10 = FUN_009f6dc0(1,pppppcVar16);
                      lVar24 = FUN_009f32a0(uVar10);
                      local_d0 = lVar24;
                      if (local_38 == 0) {
                        if (*(short **)(uVar21 + 8) <= psVar22) {
                          FUN_004dd294();
                        }
                        sVar19 = FUN_004ff830(&DAT_00c75fa4,0,1);
                        sVar19 = *psVar22 + sVar19 + 2;
                        lVar24 = local_d0;
                      }
                      else {
                        if (*(short **)(uVar21 + 8) <= psVar22) {
                          FUN_004dd294();
                        }
                        sVar19 = (*psVar22 - (short)local_28) + 3;
                        lVar24 = local_d0;
                      }
                      local_d0._4_4_ = (int)((ulonglong)lVar24 >> 0x20);
                      local_d0._0_4_ = (int)lVar24;
                      *(short *)(local_2c + 2) = sVar19;
                      piVar13 = DAT_00d7c4e4;
                      iVar9 = *(int *)(*(int *)(iVar9 + 0x328) + 8);
                      local_fc = *(int *)(iVar9 + 0xc);
                      local_f8 = *(int *)(iVar9 + 0x10);
                      if (lVar24 == 0) {
                        local_f4 = local_fc + 0xc;
                        local_f0 = local_f8 + 0xc;
                      }
                      else {
                        local_f4 = (int)local_d0 + local_fc;
                        local_f0 = local_d0._4_4_ + 1 + local_f8;
                      }
                      local_d0 = lVar24;
                      if (*(short **)(local_18 + 8) <= psVar22) {
                        FUN_004dd294();
                      }
                      iVar9 = (**(code **)(*piVar13 + 0x18))
                                        (*(undefined4 *)(*(int *)(psVar22 + 2) + 100));
                      piVar13 = DAT_00d7c4e4;
                      if (*(short **)(local_18 + 8) <= psVar22) {
                        FUN_004dd294();
                      }
                      local_18 = (**(code **)(*piVar13 + 0x24))
                                           (*(undefined2 *)(*(int *)(psVar22 + 2) + 0x9e));
                      piVar13 = DAT_00d7c4e4;
                      if (*(short **)(local_14 + 0x4c0) <= psVar22) {
                        FUN_004dd294();
                      }
                      iVar12 = (**(code **)(*piVar13 + 0xd4))
                                         (*(undefined4 *)(*(int *)(psVar22 + 2) + 0xfc));
                      iVar8 = local_14;
                      uVar18 = 1;
                      if (iVar9 != 0) {
                        uVar18 = *(ushort *)(iVar9 + 0xe8);
                      }
                      if (local_18 == 0) {
LAB_0070676e:
                        if ((iVar9 == 0) || (uVar18 != 1)) goto LAB_00706797;
                        uVar21 = *(uint *)(iVar9 + 0xb0);
                        if (((uVar21 & 1) == 0) && ((uVar21 & 2) == 0)) {
                          if ((uVar21 & 0x10000) != 0) {
                            uVar18 = 0;
                          }
                        }
                        else {
                          uVar18 = 0;
                        }
LAB_0070679d:
                        local_20 = (&DAT_00d3eb7c)[uVar18];
                      }
                      else {
                        if (iVar9 != 0) {
                          if (((*(int *)(iVar9 + 0xa4) != 0x18) &&
                              (*(int *)(iVar9 + 0xb0) != 0x8000)) &&
                             (*(int *)(iVar9 + 0xb0) != 0x10000)) {
                            uVar18 = *(ushort *)(local_18 + 0x50);
                          }
                          goto LAB_0070676e;
                        }
LAB_00706797:
                        if (uVar18 < 8) goto LAB_0070679d;
                      }
                      if ((*(int *)(local_14 + 0x4cc) == 0) ||
                         ((uint)(*(int *)(local_14 + 0x4d0) - *(int *)(local_14 + 0x4cc) >> 3) <=
                          local_30)) {
                        OpDelete_Wrapper(local_2c);
                        return;
                      }
                      if (iVar12 != 0) {
                        switch(*(undefined4 *)(iVar12 + 0x24)) {
                        case 2:
                          local_20 = 0x1ce16f;
                          break;
                        case 3:
                          local_20 = 0xe6f405;
                          break;
                        case 4:
                          local_20 = 0x7bff;
                          break;
                        case 5:
                          local_20 = 0xe1ea;
                          break;
                        case 6:
                          local_20 = 0xcfa9fb;
                          break;
                        case 7:
                          local_20 = 0x583cfe;
                          break;
                        default:
                          local_20 = 0xffffff;
                          break;
                        case 10:
                          local_20 = 0xffdfff;
                        }
                      }
                      if (*(short **)(local_14 + 0x4c0) <= psVar22) {
                        FUN_004dd294();
                      }
                      if (*(int *)(*(int *)(psVar22 + 2) + 0x100) != 0) {
                        iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(0xf);
                        if (iVar9 != 0) {
                          local_20 = *(undefined4 *)(iVar9 + 4);
                        }
                      }
                      if (*(short **)(iVar8 + 0x4c0) <= psVar22) {
                        FUN_004dd294();
                      }
                      iVar9 = FUN_00535f10(0,*(undefined4 *)(*(int *)(psVar22 + 2) + 0x144),
                                           &DAT_00c4f132,0);
                      if (iVar9 != 0) {
                        if (*(short **)(iVar8 + 0x4c0) <= psVar22) {
                          FUN_004dd294();
                        }
                        if (*(int *)(*(int *)(psVar22 + 2) + 0x110) != 0) {
                          iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(0x25);
                          if (iVar9 != 0) {
                            local_20 = *(undefined4 *)(iVar9 + 4);
                          }
                        }
                      }
                      local_18 = (-(uint)(local_3c != 4) & 0xffffd8f0) + 30000 & 0xffff;
                      pppppcVar16 = local_68[0];
                      if (local_54 < 0x10) {
                        pppppcVar16 = (char *****)local_68;
                      }
                      local_8c = 0xf;
                      local_90 = 0;
                      local_a0 = local_a0 & 0xffffff00;
                      pppppcVar17 = pppppcVar16;
                      do {
                        cVar7 = *(char *)pppppcVar17;
                        pppppcVar17 = (char *****)((int)pppppcVar17 + 1);
                      } while (cVar7 != '\0');
                      FUN_004096a0(pppppcVar16,(int)pppppcVar17 - (int)((int)pppppcVar16 + 1));
                      local_8._0_1_ = 0xb;
                      if ((*(int *)(iVar8 + 0x4cc) == 0) ||
                         ((uint)(*(int *)(iVar8 + 0x4d0) - *(int *)(iVar8 + 0x4cc) >> 3) <= local_30
                         )) {
                        FUN_004dd294();
                      }
                      uVar10 = FUN_00704420(&local_fc,local_a4,1,
                                            *(short *)(iVar8 + 0x4de) + (short)local_18,
                                            *(undefined4 *)(*(int *)(iVar8 + 0x4cc) + local_30 * 8),
                                            local_20,1,0);
                      *local_2c = uVar10;
                      local_8._0_1_ = 9;
                      if (0xf < local_8c) {
                        OpDelete_Wrapper(local_a0);
                        return;
                      }
                      *(short *)(iVar8 + 0x4de) = *(short *)(iVar8 + 0x4de) + 1;
                      if (9000 < *(short *)(iVar8 + 0x4de)) {
                        *(undefined2 *)(iVar8 + 0x4de) = 0;
                      }
                      (**(code **)(*(int *)*local_2c + 0x38))(0);
                      FUN_0084c690(&local_2c);
                      local_8._0_1_ = 5;
                      if (0xf < local_54) {
                        OpDelete_Wrapper(local_68[0]);
                        return;
                      }
                      goto LAB_00706a2c;
                    }
                    iVar8 = *(int *)(local_14 + 0x4cc);
                    if ((iVar8 != 0) && (local_30 < (uint)(*(int *)(local_14 + 0x4d0) - iVar8 >> 3))
                       ) {
                      if ((iVar8 == 0) ||
                         ((uint)(*(int *)(local_14 + 0x4d0) - iVar8 >> 3) <= local_30)) {
                        FUN_004dd294();
                      }
                      piVar13 = (int *)(*(int *)(*(int *)(iVar9 + 0x4cc) + 4 + uVar3 * 8) + 4);
                      *piVar13 = *piVar13 + 1;
                      iVar9 = local_14;
                      goto LAB_00706390;
                    }
                    DAT_00d715ac = "error.log";
                    FUN_004fe9a0(&local_85,"[ChannelMsg] m_pchLink size error!!");
                  }
                  iVar9 = local_14 + 0x4b8;
                  if (*(short **)(local_14 + 0x4c0) <= psVar22) {
                    FUN_004dd294();
                  }
                  psVar22 = psVar22 + 4;
                }
              }
            }
          }
          local_3c = local_3c + 1;
        } while (local_3c < 5);
        if (bVar5) {
          FUN_009c9580(local_ec,param_2,param_5,0);
        }
        if ((*(int *)(local_14 + 0x338) != 0) && (local_19 != '\0')) {
          FUN_009c9580(local_ec,param_2,param_5,0);
        }
        local_38 = local_38 + 1;
        if (local_70 <= local_38) break;
        uVar21 = local_34;
      } while( true );
    }
    iVar9 = local_14;
    uVar21 = *(uint *)(local_14 + 0x4bc);
    if (*(uint *)(local_14 + 0x4c0) < uVar21) {
      FUN_004dd294();
    }
    while( true ) {
      uVar3 = *(uint *)(iVar9 + 0x4c0);
      if (uVar3 < *(uint *)(iVar9 + 0x4bc)) {
        FUN_004dd294();
      }
      if (uVar21 == uVar3) break;
      if (*(uint *)(iVar9 + 0x4c0) <= uVar21) {
        FUN_004dd294();
      }
      if (*(int *)(*(int *)(uVar21 + 4) + 4) == 0) {
        if (*(uint *)(iVar9 + 0x4c0) <= uVar21) {
          FUN_004dd294();
        }
        if (*(int *)(uVar21 + 4) != 0) {
          if (*(uint *)(iVar9 + 0x4c0) <= uVar21) {
            FUN_004dd294();
          }
          iVar8 = *(int *)(uVar21 + 4);
          if (iVar8 != 0) {
            FUN_0070b790();
            OpDelete_Wrapper(iVar8);
            return;
          }
          if (*(uint *)(iVar9 + 0x4c0) <= uVar21) {
            FUN_004dd294();
          }
          *(undefined4 *)(uVar21 + 4) = 0;
        }
      }
      if (*(uint *)(iVar9 + 0x4c0) <= uVar21) {
        FUN_004dd294();
      }
      uVar21 = uVar21 + 8;
    }
    puVar11 = *(undefined4 **)(iVar9 + 0x4c0);
    if (puVar11 < *(undefined4 **)(iVar9 + 0x4bc)) {
      FUN_004dd294();
    }
    puVar15 = *(undefined4 **)(iVar9 + 0x4bc);
    if (*(undefined4 **)(iVar9 + 0x4c0) < puVar15) {
      FUN_004dd294();
    }
    if (puVar15 != puVar11) {
      puVar4 = *(undefined4 **)(iVar9 + 0x4c0);
      iVar9 = (int)puVar4 - (int)puVar11;
      if (puVar11 != puVar4) {
        iVar8 = (int)puVar15 - (int)puVar11;
        do {
          *(undefined4 *)(iVar8 + (int)puVar11) = *puVar11;
          *(undefined4 *)(iVar8 + 4 + (int)puVar11) = puVar11[1];
          puVar11 = puVar11 + 2;
        } while (puVar11 != puVar4);
      }
      *(undefined4 **)(local_14 + 0x4c0) = puVar15 + (iVar9 >> 3) * 2;
    }
    if ((bVar5) && (local_22 != false)) {
      iVar9 = *(int *)(*(int *)(local_14 + 0x328) + 0x70);
      if (iVar9 == 0) {
        uVar21 = 0;
      }
      else {
        uVar21 = *(int *)(*(int *)(local_14 + 0x328) + 0x74) - iVar9 >> 2;
      }
    }
    else {
      uVar21 = local_70;
    }
    FUN_009c7b70(uVar21);
    FUN_00701e80();
    iVar9 = *(int *)(local_14 + 0x338);
    if (iVar9 != 0) {
      if ((local_19 == '\0') || (local_21 == false)) {
        uVar21 = local_70;
      }
      else if (*(int *)(iVar9 + 0x70) == 0) {
        uVar21 = 0;
      }
      else {
        uVar21 = *(int *)(iVar9 + 0x74) - *(int *)(iVar9 + 0x70) >> 2;
      }
      FUN_009c7b70(uVar21);
      FUN_00701f10();
    }
    if (0xf < local_d4) {
      OpDelete_Wrapper(local_e8[0]);
      return;
    }
    local_d4 = 0xf;
    local_d8 = 0;
    local_e8[0] = (char *****)((uint)local_e8[0] & 0xffffff00);
    if (0xf < local_b0) {
      OpDelete_Wrapper(local_c4);
      return;
    }
    local_b0 = 0xf;
    local_b4 = 0;
    local_c4 = local_c4 & 0xffffff00;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_009d3430();
  }
  local_8 = 0xffffffff;
  FUN_00b2a000(&local_ac,local_48,*local_44,local_48,local_44);
  OpDelete_Wrapper(local_44);
  return;
}

