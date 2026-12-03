// === GrandFantasia.exe FULL DECOMPILE batch_0366.c (funcs 14601..14640 / 52225) ===

// --- FUN_00783b00 @ 00783b00 (3660 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00783b00(int param_1)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  DWORD DVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  DWORD DVar10;
  DWORD DVar11;
  char *pcVar12;
  undefined4 ****ppppuVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  undefined4 uVar17;
  TypeDescriptor *pTVar18;
  TypeDescriptor *pTVar19;
  undefined4 uVar20;
  undefined1 local_98 [12];
  undefined4 ***local_8c [4];
  undefined4 local_7c;
  uint local_78;
  int local_70;
  undefined1 local_6c [4];
  undefined4 ***local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined4 ***local_4c [4];
  undefined4 local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  uint local_1c;
  DWORD local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06b0b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) == 0) goto LAB_00783c44;
  uVar20 = 0;
  pTVar19 = &CTrackBar::RTTI_Type_Descriptor;
  pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar17 = 0;
  ExceptionList = &local_10;
  uVar5 = FUN_009c0700(0x520a);
  iVar6 = ___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
  *(int *)(param_1 + 0xb0) = iVar6;
  if (iVar6 == 0) {
    FUN_009bfc70("..\\IsleStatueWnd.cpp",0x520a);
  }
  if (*(int *)(param_1 + 0xb0) == 0) goto LAB_00783c44;
  uVar7 = FUN_009d4110();
  if (*(int *)(param_1 + 0xdc) == 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2;
  }
  uVar14 = uVar14 / 10;
  if (*(int *)(param_1 + 0xdc) == 0) {
    uVar16 = 0;
  }
  else {
    uVar16 = *(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2;
  }
  if (uVar16 != (uVar16 / 10) * 10) {
    uVar14 = uVar14 + 1;
  }
  uVar16 = 3;
  if (uVar14 == 0) {
    uVar14 = 1;
LAB_00783bf0:
    uVar16 = uVar14;
  }
  else if (uVar14 < 3) goto LAB_00783bf0;
  if ((int)(uVar14 - uVar16) < (int)uVar7) {
    uVar7 = uVar14 - uVar16;
  }
  FUN_009d3f30(uVar14);
  FUN_009d3f70(0);
  FUN_009d4070(uVar16);
  FUN_009d3fb0(uVar7 & ((int)uVar7 < 0) - 1);
  FUN_009d42e0();
LAB_00783c44:
  uVar7 = 0;
  local_1c = 0;
  iVar6 = FUN_009d4110();
  uVar14 = iVar6 * 10;
  local_18 = iVar6 * -10 + 41000;
  while( true ) {
    if (*(int *)(param_1 + 0xdc) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2;
    }
    local_14 = uVar14;
    if (iVar6 <= (int)uVar14) break;
    if (0x1d < (int)uVar7) goto LAB_00784212;
    if (*(int *)(param_1 + 4) != 0) {
      uVar20 = 0;
      pTVar19 = &CSlot::RTTI_Type_Descriptor;
      pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
      iVar6 = local_18 + uVar14;
      uVar17 = 0;
      uVar5 = FUN_009c0700(iVar6);
      iVar8 = ___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
      *(int *)(param_1 + 0xb8) = iVar8;
      if (iVar8 == 0) {
        FUN_009bfc70("..\\IsleStatueWnd.cpp",iVar6);
      }
      if (*(int *)(param_1 + 0xb8) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = 0;
        FUN_009c39f0(0,0xffffff,0);
        piVar9 = DAT_00d7c4e4;
        if ((*(int *)(param_1 + 0xdc) == 0) ||
           ((uint)(*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2) <= uVar14)) {
          FUN_004dd294();
        }
        iVar6 = (**(code **)(*piVar9 + 0xbc))
                          (*(undefined4 *)(*(int *)(param_1 + 0xdc) + uVar14 * 4));
        local_2c = iVar6;
        if (iVar6 != 0) {
          FUN_009c2280(1,0);
          FUN_009c3c50(0,0,0);
          FUN_009ecf20(0x10);
          if (*(uint *)(iVar6 + 0x1c) < 0x10) {
            iVar6 = iVar6 + 8;
          }
          else {
            iVar6 = *(int *)(iVar6 + 8);
          }
          uVar5 = FUN_004fea80(&DAT_00c46f74,iVar6,&DAT_00c74dd8);
          local_20 = FUN_00455150(uVar5);
          local_8 = 0;
          local_28 = FUN_009bbd10(&local_20,1);
          iVar6 = local_20;
          local_8 = 0xffffffff;
          if (local_20 != 0) {
            uVar3 = *(undefined2 *)(local_20 + -2);
            piVar9 = (int *)(local_20 + -8);
            LOCK();
            iVar8 = *piVar9;
            *piVar9 = *piVar9 + -1;
            UNLOCK();
            if (iVar8 == 2) {
              FUN_00401000();
              FUN_00455030(iVar6,uVar3);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          local_70 = *(int *)(param_1 + 0xd0);
          if ((*(int *)(param_1 + 0xdc) == 0) ||
             ((uint)(*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2) <= local_14)) {
            FUN_004dd294();
          }
          piVar9 = (int *)FUN_006fb9a0(local_98,*(int *)(param_1 + 0xdc) + local_14 * 4);
          if ((*piVar9 == 0) || (*piVar9 != param_1 + 0xcc)) {
            FUN_004dd294();
          }
          if (piVar9[1] != local_70) {
            FUN_009c2280(0,1);
            if ((*(int *)(param_1 + 0xdc) == 0) ||
               ((uint)(*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2) <= local_14)) {
              FUN_004dd294();
            }
            iVar6 = local_14 * 4;
            *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) =
                 *(undefined4 *)(iVar6 + *(int *)(param_1 + 0xdc));
            if ((*(int *)(param_1 + 0xdc) == 0) ||
               ((uint)(*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2) <= local_14)) {
              FUN_004dd294();
            }
            FUN_006fb9a0(&local_34,*(int *)(param_1 + 0xdc) + iVar6);
            iVar6 = local_34;
            if (local_34 == 0) {
              FUN_004dd294();
            }
            iVar8 = local_30;
            if (local_30 == *(int *)(iVar6 + 4)) {
              FUN_004dd294();
            }
            if ((*(ushort *)(iVar8 + 0x10) & 0x100) == 0) {
              if (*(uint *)(local_2c + 0x1c) < 0x10) {
                iVar6 = local_2c + 8;
              }
              else {
                iVar6 = *(int *)(local_2c + 8);
              }
              uVar5 = FUN_004fea80("mg%s%s",iVar6 + 1,&DAT_00c74dd8);
              local_24 = FUN_00455150(uVar5);
              local_8 = 1;
              local_28 = FUN_009bbd10(&local_24,1);
              local_8 = 0xffffffff;
              FUN_00401710();
            }
            uVar7 = 0;
            local_2c = 0;
            do {
              if ((*(int *)(param_1 + 0xc0) == 0) ||
                 ((uint)(*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2) <= uVar7)) {
                FUN_004dd294();
              }
              iVar6 = *(int *)(param_1 + 0xc0);
              if ((*(int *)(param_1 + 0xdc) == 0) ||
                 ((uint)(*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2) <= local_14)) {
                FUN_004dd294();
              }
              if (*(int *)(iVar6 + uVar7 * 4) == *(int *)(local_14 * 4 + *(int *)(param_1 + 0xdc)))
              {
                local_2c = local_2c + 1;
              }
              uVar7 = uVar7 + 1;
            } while ((int)uVar7 < 0x2e);
            if (local_30 == *(int *)(local_34 + 4)) {
              FUN_004dd294();
            }
            FUN_009c39f0((uint)*(byte *)(local_30 + 0x10) - local_2c,0xffffff,0);
          }
          if (local_28 != 0) {
            FUN_009c4920(local_28);
            uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 2;
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar5);
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
          FUN_009ecf70(DAT_00d4499c);
          uVar14 = local_14;
        }
      }
    }
    uVar14 = uVar14 + 1;
    uVar7 = local_1c + 1;
    local_1c = uVar7;
  }
  if ((int)uVar7 < 0x1e) {
    iVar6 = uVar7 + 41000;
    local_1c = 0x1e - uVar7;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar20 = 0;
        pTVar19 = &CSlot::RTTI_Type_Descriptor;
        pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar17 = 0;
        local_20 = iVar6;
        uVar5 = FUN_009c0700(iVar6);
        iVar8 = ___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
        *(int *)(param_1 + 0xb8) = iVar8;
        if (iVar8 == 0) {
          FUN_009bfc70("..\\IsleStatueWnd.cpp",iVar6);
        }
        if (*(int *)(param_1 + 0xb8) != 0) {
          FUN_009c1f20();
          *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = 0;
          FUN_009c39f0(0,0xffffff,0);
          FUN_009ecf20(0xd);
          local_24 = FUN_00455150("Slot32.dds");
          local_8 = 3;
          iVar8 = FUN_009bbd10(&local_24,1);
          iVar6 = local_24;
          local_8 = 0xffffffff;
          if (local_24 != 0) {
            local_28 = (uint)*(ushort *)(local_24 + -2);
            piVar9 = (int *)(local_24 + -8);
            LOCK();
            iVar1 = *piVar9;
            *piVar9 = *piVar9 + -1;
            UNLOCK();
            if (iVar1 == 2) {
              local_18 = GetCurrentThreadId();
              do {
                DVar10 = 0;
                LOCK();
                DVar11 = local_18;
                if (DAT_00d5a270 != 0) {
                  DVar10 = DAT_00d5a270;
                  DVar11 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar11;
                UNLOCK();
              } while (DVar10 != 0);
              FUN_00455030(iVar6,local_28);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar8 != 0) {
            FUN_009c4920(iVar8);
            uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 4;
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar5);
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
          FUN_009ecf70(DAT_00d4499c);
          iVar6 = local_20;
        }
      }
      iVar6 = iVar6 + 1;
      local_1c = local_1c - 1;
      local_20 = iVar6;
    } while (local_1c != 0);
  }
LAB_00784212:
  local_14 = 0;
  do {
    uVar7 = local_14;
    if (*(int *)(param_1 + 4) != 0) {
      uVar20 = 0;
      pTVar19 = &CSlot::RTTI_Type_Descriptor;
      pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar17 = 0;
      iVar6 = local_14 + 40000;
      uVar5 = FUN_009c0700(iVar6);
      iVar8 = ___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
      *(int *)(param_1 + 0xb8) = iVar8;
      if (iVar8 == 0) {
        FUN_009bfc70("..\\IsleStatueWnd.cpp",iVar6);
      }
      piVar9 = DAT_00d7c4e4;
      if (*(int *)(param_1 + 0xb8) != 0) {
        if ((*(int *)(param_1 + 0xc0) == 0) ||
           ((uint)(*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        iVar8 = local_14 * 4;
        iVar6 = (**(code **)(*piVar9 + 0xbc))(*(undefined4 *)(*(int *)(param_1 + 0xc0) + iVar8));
        local_2c = iVar6;
        if ((*(int *)(param_1 + 0xc0) == 0) ||
           ((uint)(*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2) <= local_14)) {
          FUN_004dd294();
        }
        if ((*(int *)(iVar8 + *(int *)(param_1 + 0xc0)) == 0) || (iVar6 == 0)) {
          FUN_009c1f20();
          FUN_009ecf20(0xd);
          local_28 = FUN_00455150("Slot32.dds");
          local_8 = 5;
          iVar6 = FUN_009bbd10(&local_28,1);
          uVar7 = local_28;
          local_8 = 0xffffffff;
          if (local_28 != 0) {
            local_1c = (uint)*(ushort *)(local_28 - 2);
            piVar9 = (int *)(local_28 - 8);
            LOCK();
            iVar8 = *piVar9;
            *piVar9 = *piVar9 + -1;
            UNLOCK();
            if (iVar8 == 2) {
              local_18 = GetCurrentThreadId();
              do {
                DVar10 = 0;
                LOCK();
                DVar11 = local_18;
                if (DAT_00d5a270 != 0) {
                  DVar10 = DAT_00d5a270;
                  DVar11 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar11;
                UNLOCK();
              } while (DVar10 != 0);
              FUN_00455030(uVar7,local_1c);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar6 != 0) {
            FUN_009c4920(iVar6);
            uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 6;
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar5);
            goto LAB_00784644;
          }
        }
        else {
          FUN_009c3c50(0,0,0);
          FUN_009ecf20(0x10);
          if (*(uint *)(iVar6 + 0x1c) < 0x10) {
            iVar6 = iVar6 + 8;
          }
          else {
            iVar6 = *(int *)(iVar6 + 8);
          }
          uVar5 = FUN_004fea80(&DAT_00c46f74,iVar6,&DAT_00c74dd8);
          local_24 = FUN_00455150(uVar5);
          local_8 = 7;
          local_1c = FUN_009bbd10(&local_24,1);
          iVar6 = local_24;
          local_8 = 0xffffffff;
          if (local_24 != 0) {
            local_18 = (DWORD)*(ushort *)(local_24 + -2);
            piVar9 = (int *)(local_24 + -8);
            LOCK();
            iVar8 = *piVar9;
            *piVar9 = *piVar9 + -1;
            UNLOCK();
            if (iVar8 == 2) {
              DVar10 = GetCurrentThreadId();
              do {
                DVar11 = 0;
                LOCK();
                DVar4 = DVar10;
                if (DAT_00d5a270 != 0) {
                  DVar11 = DAT_00d5a270;
                  DVar4 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar4;
                UNLOCK();
              } while (DVar11 != 0);
              FUN_00455030(iVar6,local_18);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          local_70 = *(int *)(param_1 + 0xd0);
          if ((*(int *)(param_1 + 0xc0) == 0) ||
             ((uint)(*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2) <= local_14)) {
            FUN_004dd294();
          }
          piVar9 = (int *)FUN_006fb9a0(local_98,*(int *)(param_1 + 0xc0) + local_14 * 4);
          if ((*piVar9 == 0) || (*piVar9 != param_1 + 0xcc)) {
            FUN_004dd294();
          }
          if (piVar9[1] != local_70) {
            if ((*(int *)(param_1 + 0xc0) == 0) ||
               ((uint)(*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2) <= local_14)) {
              FUN_004dd294();
            }
            piVar9 = (int *)FUN_006fb9a0(&local_34,*(int *)(param_1 + 0xc0) + local_14 * 4);
            if (*piVar9 == 0) {
              FUN_004dd294();
            }
            if (piVar9[1] == *(int *)(*piVar9 + 4)) {
              FUN_004dd294();
            }
            if ((*(ushort *)(piVar9[1] + 0x10) & 0x100) == 0) {
              if (*(uint *)(local_2c + 0x1c) < 0x10) {
                iVar6 = local_2c + 8;
              }
              else {
                iVar6 = *(int *)(local_2c + 8);
              }
              uVar5 = FUN_004fea80("mg%s%s",iVar6 + 1,&DAT_00c74dd8);
              local_20 = FUN_00455150(uVar5);
              local_8 = 8;
              local_1c = FUN_009bbd10(&local_20,1);
              iVar6 = local_20;
              local_8 = 0xffffffff;
              if (local_20 != 0) {
                local_18 = (DWORD)*(ushort *)(local_20 + -2);
                piVar9 = (int *)(local_20 + -8);
                LOCK();
                iVar8 = *piVar9;
                *piVar9 = *piVar9 + -1;
                UNLOCK();
                if (iVar8 == 2) {
                  DVar10 = GetCurrentThreadId();
                  do {
                    DVar11 = 0;
                    LOCK();
                    DVar4 = DVar10;
                    if (DAT_00d5a270 != 0) {
                      DVar11 = DAT_00d5a270;
                      DVar4 = DAT_00d5a270;
                    }
                    DAT_00d5a270 = DVar4;
                    UNLOCK();
                  } while (DVar11 != 0);
                  FUN_00455030(iVar6,local_18);
                  LOCK();
                  DAT_00d5a270 = 0;
                  UNLOCK();
                }
              }
            }
          }
          if (local_1c != 0) {
            FUN_009c4920(local_1c);
            uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 9;
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar5);
LAB_00784644:
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
        }
        FUN_009ecf70(DAT_00d4499c);
        uVar7 = local_14;
      }
    }
    local_14 = uVar7 + 1;
    if (0x2d < (int)local_14) {
      if (*(int *)(param_1 + 4) != 0) {
        uVar20 = 0;
        pTVar19 = &CText::RTTI_Type_Descriptor;
        pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar17 = 0;
        uVar5 = FUN_009c0700(0x7533);
        iVar6 = ___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
        *(int *)(param_1 + 0xa8) = iVar6;
        if (iVar6 == 0) {
          FUN_009bfc70("..\\IsleStatueWnd.cpp",0x7533);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          if (*(int *)(param_1 + 0xdc) == 0) {
            local_18 = 0;
          }
          else {
            local_18 = *(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2;
          }
          iVar6 = FUN_004dcc30();
          uVar5 = FUN_004dcc30(iVar6 % 100);
          pcVar12 = (char *)FUN_004fea80("%ld.%02ld",uVar5);
          local_38 = 0xf;
          local_3c = 0;
          local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
          pcVar15 = pcVar12;
          do {
            cVar2 = *pcVar15;
            pcVar15 = pcVar15 + 1;
          } while (cVar2 != '\0');
          FUN_004096a0(pcVar12,(int)pcVar15 - (int)(pcVar12 + 1));
          local_8 = 10;
          iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2e91);
          if (*(uint *)(iVar6 + 0x18) < 0x10) {
            pcVar15 = (char *)(iVar6 + 4);
          }
          else {
            pcVar15 = *(char **)(iVar6 + 4);
          }
          local_54 = 0xf;
          local_58 = 0;
          local_68[0] = (undefined4 ***)((uint)local_68[0] & 0xffffff00);
          pcVar12 = pcVar15;
          do {
            cVar2 = *pcVar12;
            pcVar12 = pcVar12 + 1;
          } while (cVar2 != '\0');
          FUN_004096a0(pcVar15,(int)pcVar12 - (int)(pcVar15 + 1));
          local_8 = CONCAT31(local_8._1_3_,0xb);
          ppppuVar13 = (undefined4 ****)local_4c[0];
          if (local_38 < 0x10) {
            ppppuVar13 = local_4c;
          }
          FUN_004ff500(local_6c,&DAT_00c4f13c,ppppuVar13);
          ppppuVar13 = (undefined4 ****)local_68[0];
          if (local_54 < 0x10) {
            ppppuVar13 = local_68;
          }
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(ppppuVar13,DAT_00d44290,1);
          if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_68[0]);
          }
          local_54 = 0xf;
          local_58 = 0;
          local_68[0] = (undefined4 ***)((uint)local_68[0] & 0xffffff00);
          local_8 = 0xffffffff;
          if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_4c[0]);
          }
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar20 = 0;
        pTVar19 = &CText::RTTI_Type_Descriptor;
        pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar17 = 0;
        uVar5 = FUN_009c0700(0x7534);
        iVar6 = ___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
        *(int *)(param_1 + 0xa8) = iVar6;
        if (iVar6 == 0) {
          FUN_009bfc70("..\\IsleStatueWnd.cpp",0x7534);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          uVar5 = *(undefined4 *)(param_1 + 0xd4);
          iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x36c4);
          if (*(uint *)(iVar6 + 0x18) < 0x10) {
            iVar6 = iVar6 + 4;
          }
          else {
            iVar6 = *(int *)(iVar6 + 4);
          }
          pcVar12 = (char *)FUN_004fea80("%s %d",iVar6,uVar5);
          local_78 = 0xf;
          local_7c = 0;
          local_8c[0] = (undefined4 ***)((uint)local_8c[0] & 0xffffff00);
          pcVar15 = pcVar12;
          do {
            cVar2 = *pcVar15;
            pcVar15 = pcVar15 + 1;
          } while (cVar2 != '\0');
          FUN_004096a0(pcVar12,(int)pcVar15 - (int)(pcVar12 + 1));
          local_8 = 0xc;
          ppppuVar13 = (undefined4 ****)local_8c[0];
          if (local_78 < 0x10) {
            ppppuVar13 = local_8c;
          }
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(ppppuVar13,DAT_00d44290,1);
          if (0xf < local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_8c[0]);
          }
        }
      }
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_00784960 @ 00784960 (376 bytes) ---

undefined4 __thiscall FUN_00784960(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x520a) {
    if (uVar1 == 0x5209) {
      cVar2 = FUN_0070b400(param_1 + 0xb0,0x520a,"..\\IsleStatueWnd.cpp");
      if (cVar2 == '\0') {
        return 1;
      }
      iVar3 = FUN_009d4110();
      FUN_009d3fb0(iVar3 + 1);
      FUN_00783b00();
      return 1;
    }
    if (19999 < uVar1) {
      if (uVar1 < 0x4e22) goto LAB_00784aaa;
      if (uVar1 == 21000) {
        cVar2 = FUN_0070b400(param_1 + 0xb0,0x520a,"..\\IsleStatueWnd.cpp");
        if (cVar2 == '\0') {
          return 1;
        }
        iVar3 = FUN_009d4110();
        FUN_009d3fb0(iVar3 + -1);
        FUN_00783b00();
        return 1;
      }
    }
  }
  else {
    if (uVar1 == 29000) {
LAB_00784aaa:
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xaa,&local_c);
      return 1;
    }
    if (uVar1 == 0x7149) {
      local_18 = 0xd8;
      local_14 = 0xaa;
      local_10 = 0x2f32;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
      return 1;
    }
  }
  if ((uVar1 - 40000 < 0x2e) && (piVar4 = (int *)FUN_0060f2f0(uVar1 - 40000), *piVar4 != 0)) {
    FUN_0063bfb0(uVar1 - 0x9c32);
    return 1;
  }
  return 1;
}



// --- FUN_00784ae0 @ 00784ae0 (29 bytes) ---

undefined4 FUN_00784ae0(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 0x520a) {
    FUN_00783b00();
  }
  return 1;
}



// --- FUN_00784b00 @ 00784b00 (146 bytes) ---

undefined4 __thiscall FUN_00784b00(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x520a);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xb0) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\IsleStatueWnd.cpp",0x520a);
    }
    if (*(int *)(param_1 + 0xb0) != 0) {
      iVar2 = FUN_009d4110();
      FUN_009d3fb0(iVar2 - param_2 / 3);
      FUN_00783b00();
    }
  }
  return 1;
}



// --- FUN_00784ba0 @ 00784ba0 (125 bytes) ---

void __fastcall FUN_00784ba0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c06b2b;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CIsleStatueWnd::vftable;
  DAT_00d76f90 = 0;
  local_8 = 1;
  local_14 = param_1;
  if (param_1[0x37] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x37]);
  }
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  FUN_00b2a000(local_1c,param_1 + 0x33,*(undefined4 *)param_1[0x34],param_1 + 0x33,
               (undefined4 *)param_1[0x34]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x34]);
}



// --- FUN_00784c80 @ 00784c80 (420 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00784e06) */

byte __thiscall FUN_00784c80(int *param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06b3d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar4 = FUN_009c0090(param_2);
  if (cVar4 != '\0') {
    local_8 = 0;
    bVar5 = FUN_006d36d0(param_1[1],30000,0x2e8e,"..\\IsleStatueWnd.cpp");
    bVar6 = FUN_006d36d0(param_1[1],0x7531,0x2e8f,"..\\IsleStatueWnd.cpp");
    bVar7 = FUN_006d36d0(param_1[1],0x7532,0x2e90,"..\\IsleStatueWnd.cpp");
    bVar8 = FUN_006d36d0(param_1[1],20000,0x127,"..\\IsleStatueWnd.cpp");
    bVar9 = FUN_006d36d0(param_1[1],0x4e21,0x24f,"..\\IsleStatueWnd.cpp");
    bVar9 = bVar5 & 1 & bVar6 & bVar7 & bVar8 & bVar9;
    iVar10 = FUN_00b242b0();
    iVar2 = **(int **)(iVar10 + 4);
    while( true ) {
      iVar11 = FUN_00b242b0();
      iVar3 = *(int *)(iVar11 + 4);
      if ((iVar10 == 0) || (iVar10 != iVar11)) {
        FUN_004dd294();
      }
      if (iVar2 == iVar3) break;
      if (iVar10 == 0) {
        FUN_004dd294();
      }
      if (iVar2 == *(int *)(iVar10 + 4)) {
        FUN_004dd294();
      }
      fVar1 = *(float *)(*(int *)(iVar2 + 0x10) + 0x50);
      if (NAN(fVar1) == (fVar1 == 0.0)) {
        if (iVar2 == *(int *)(iVar10 + 4)) {
          FUN_004dd294();
        }
        param_2 = *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x44);
        FUN_00ba9d20(&param_2);
      }
      FUN_00b36cd0();
    }
    if (bVar9 != 0) {
      FUN_009bfcb0();
    }
    (**(code **)(*param_1 + 0x5c))(0);
    ExceptionList = local_10;
    return bVar9;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00784e30 @ 00784e30 (230 bytes) ---

undefined4 * __fastcall FUN_00784e30(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06b79;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CIsleStatueWnd::vftable;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  iVar1 = FUN_00b28680();
  param_1[0x34] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x34] + 4) = param_1[0x34];
  *(undefined4 *)param_1[0x34] = param_1[0x34];
  *(undefined4 *)(param_1[0x34] + 8) = param_1[0x34];
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  local_14 = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_006a4260(0x2e,&local_14);
  FUN_009c0290(0xaa);
  FUN_009bf5a0();
  if (DAT_00d76f90 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIsleStatueWnd!","UI.log",
                 "..\\IsleStatueWnd.cpp",0x3c);
  }
  DAT_00d76f90 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00784f20 @ 00784f20 (856 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00785182) */

undefined4 __thiscall FUN_00784f20(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_38 [12];
  undefined4 local_2c;
  undefined2 local_28;
  int *local_24;
  int *local_20;
  undefined1 local_1c [4];
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  iVar6 = *param_2;
  local_8 = param_1;
  if (iVar6 == 0x155) {
    iVar6 = param_2[1];
    uVar8 = 0;
    if (iVar6 != 0) {
      param_2 = (undefined4 *)0x0;
      FUN_006a4260(0x2e,&param_2);
      for (; (iVar1 = *(int *)(iVar6 + 0x18), iVar1 != 0 &&
             (uVar8 < (uint)(*(int *)(iVar6 + 0x1c) - iVar1 >> 2))); uVar8 = uVar8 + 1) {
        if ((iVar1 == 0) || ((uint)(*(int *)(iVar6 + 0x1c) - iVar1 >> 2) <= uVar8)) {
          FUN_004dd294();
        }
        uVar4 = *(int *)(*(int *)(iVar6 + 0x18) + uVar8 * 4) - 0xe;
        if (uVar4 < 0x2e) {
          param_2 = (int *)FUN_0060f2f0(uVar8);
          puVar5 = (undefined4 *)FUN_0060f2f0(uVar4);
          *puVar5 = *param_2;
        }
        param_1 = local_8;
      }
      local_20 = param_1 + 0x33;
      FUN_00b3a590(*(undefined4 *)(param_1[0x34] + 4));
      *(int *)(param_1[0x34] + 4) = param_1[0x34];
      param_1[0x35] = 0;
      *(int *)param_1[0x34] = param_1[0x34];
      *(int *)(param_1[0x34] + 8) = param_1[0x34];
      for (param_2 = (int *)0x0;
          (uVar8 = (uint)param_2, *(int *)(iVar6 + 0x48) != 0 &&
          (param_2 < (uint)(*(int *)(iVar6 + 0x4c) - *(int *)(iVar6 + 0x48) >> 3)));
          param_2 = (int *)((int)param_2 + 1)) {
        local_18 = (int *)param_1[0x38];
        local_14 = param_1 + 0x36;
        if (local_18 < (int *)param_1[0x37]) {
          FUN_004dd294();
        }
        if ((*(int *)(iVar6 + 0x48) == 0) ||
           ((uint)(*(int *)(iVar6 + 0x4c) - *(int *)(iVar6 + 0x48) >> 3) <= uVar8)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(iVar6 + 0x48);
        local_10 = (int *)param_1[0x38];
        if (local_10 < (int *)param_1[0x37]) {
          FUN_004dd294();
        }
        local_c = (int *)param_1[0x37];
        if ((int *)param_1[0x38] < local_c) {
          FUN_004dd294();
        }
        piVar9 = local_c;
        if (local_c != local_10) {
          do {
            if (*piVar9 == *(int *)(iVar1 + uVar8 * 8)) break;
            piVar9 = piVar9 + 1;
          } while (piVar9 != local_10);
        }
        if (piVar9 != local_18) {
          if ((*(int *)(iVar6 + 0x48) == 0) ||
             ((uint)(*(int *)(iVar6 + 0x4c) - *(int *)(iVar6 + 0x48) >> 3) <= param_2)) {
            FUN_004dd294();
          }
          iVar1 = *(int *)(iVar6 + 0x48);
          iVar2 = (int)param_2 * 8;
          if ((*(int *)(iVar6 + 0x48) == 0) ||
             ((uint)(*(int *)(iVar6 + 0x4c) - *(int *)(iVar6 + 0x48) >> 3) <= param_2)) {
            FUN_004dd294();
          }
          local_2c = *(undefined4 *)(iVar2 + *(int *)(iVar6 + 0x48));
          local_28 = *(undefined2 *)(iVar1 + iVar2 + 4);
          FUN_00b57430(local_38,&local_2c);
        }
        param_1 = local_8;
      }
      if (param_1[1] != 0) {
        uVar13 = 0;
        pTVar12 = &CTrackBar::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar7 = FUN_009c0700(0x520a);
        iVar6 = ___RTDynamicCast(uVar7,uVar10,pTVar11,pTVar12,uVar13);
        param_1[0x2c] = iVar6;
        if (iVar6 == 0) {
          FUN_009bfc70("..\\IsleStatueWnd.cpp",0x520a);
        }
        if (param_1[0x2c] != 0) {
          FUN_009d3fb0(0);
        }
      }
      FUN_009bfcb0();
      FUN_00783b00();
      (**(code **)(*param_1 + 0x5c))(1);
    }
  }
  else if (iVar6 == 0x156) {
    iVar6 = param_2[1];
    if (iVar6 != 0) {
      if (*(short *)(iVar6 + 0x10) == 0xb) {
        uVar8 = *(int *)(iVar6 + 0x14) - 0xe;
        if ((-1 < (int)uVar8) && (uVar4 = FUN_009d2a70(), uVar8 < uVar4)) {
          puVar5 = (undefined4 *)FUN_0060f2f0(uVar8);
          *puVar5 = *(undefined4 *)(iVar6 + 0x18);
          FUN_00783b00();
          return 1;
        }
      }
      else if (*(short *)(iVar6 + 0x10) == 0xc) {
        FUN_006fb9a0(local_1c,iVar6 + 0x14);
        local_20 = (int *)param_1[0x34];
        local_24 = param_1 + 0x33;
        cVar3 = FUN_009ef250(&local_24);
        if (cVar3 != '\0') {
          iVar6 = FUN_0087bd80();
          *(ushort *)(iVar6 + 4) = *(ushort *)(iVar6 + 4) | 0x100;
        }
      }
      FUN_00783b00();
      return 1;
    }
  }
  else if ((iVar6 == 0x3ea) && (cVar3 = FUN_009bf150(), cVar3 != '\0')) {
    FUN_0063c290();
    (**(code **)(*param_1 + 0x5c))(0);
    return 1;
  }
  return 1;
}



// --- FUN_00785280 @ 00785280 (30 bytes) ---

undefined4 __thiscall FUN_00785280(undefined4 param_1,byte param_2)

{
  FUN_00784ba0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007852d0 @ 007852d0 (5 bytes) ---

undefined1 FUN_007852d0(void)

{
  return 0;
}



// --- FUN_007852e0 @ 007852e0 (5 bytes) ---

undefined1 FUN_007852e0(void)

{
  return 0;
}



// --- FUN_007852f0 @ 007852f0 (5 bytes) ---

undefined1 FUN_007852f0(void)

{
  return 0;
}



// --- FUN_00785300 @ 00785300 (5 bytes) ---

undefined1 FUN_00785300(void)

{
  return 0;
}



// --- FUN_00785310 @ 00785310 (5 bytes) ---

undefined1 FUN_00785310(void)

{
  return 0;
}



// --- FUN_00785320 @ 00785320 (265 bytes) ---

void __thiscall FUN_00785320(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((param_2 == 0) && (DAT_00d76fa4 != 0)) {
    if ((char)param_1[0x34] != '\0') {
      puVar1 = (undefined4 *)FUN_0060f2f0(4);
      puVar2 = (undefined4 *)FUN_0060f2f0(3);
      puVar3 = (undefined4 *)FUN_0060f2f0(2);
      puVar4 = (undefined4 *)FUN_0060f2f0(1);
      puVar5 = (undefined4 *)FUN_0060f2f0(0);
      FUN_0063c440(*(undefined2 *)(DAT_00d76fa4 + 0xbc),*puVar5,*puVar4,*puVar3,*puVar2,*puVar1,
                   (int)*(short *)(DAT_00d76fa4 + 0xd4));
      (**(code **)(*param_1 + 0xa4))();
      return;
    }
    FUN_0063c440(*(undefined2 *)(DAT_00d76fa4 + 0xbc),0,0,0,0,0,0xffffffff);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00785430 @ 00785430 (102 bytes) ---

undefined4 __thiscall FUN_00785430(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 - 40000U < 5) {
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)(*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2) <= iVar1 - 40000U)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 0xc0) + (iVar1 - 40000U) * 4) != 0) {
      FUN_0063be00(iVar1 + -0x9c3a,0);
    }
  }
  return 1;
}



// --- FUN_007854a0 @ 007854a0 (181 bytes) ---

undefined4 __thiscall FUN_007854a0(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 - 40000U < 5) {
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)(*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2) <= param_2 - 40000U)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 0xc0) + (param_2 - 40000U) * 4) != 0) {
LAB_007854e6:
      *param_3 = 1;
      return 1;
    }
  }
  else if (param_2 - 41000U < 0x1e) {
    cVar1 = FUN_0070b400(param_1 + 0xb0,0x520a,"..\\IsleAltarWnd.cpp");
    if (cVar1 != '\0') {
      iVar2 = FUN_009d4110();
      if (*(int *)(param_1 + 0xdc) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2;
      }
      if (param_2 + (iVar2 + -0x1004) * 10 < iVar3) goto LAB_007854e6;
    }
  }
  return 0;
}



// --- FUN_00785560 @ 00785560 (180 bytes) ---

uint __thiscall FUN_00785560(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x520a);
    iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    *(int *)(param_1 + 0xb0) = iVar3;
    if (iVar3 == 0) {
      iVar3 = FUN_009bfc70("..\\IsleAltarWnd.cpp",0x520a);
    }
    bVar5 = *(int *)(param_1 + 0xb0) != 0;
    param_2 = CONCAT31((int3)((uint)iVar3 >> 8),bVar5);
    if ((bVar5) && (iVar1 - 41000U < 0x1e)) {
      iVar3 = FUN_009d4110();
      param_2 = *(uint *)(param_1 + 0xdc);
      if (param_2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (int)(*(int *)(param_1 + 0xe0) - param_2) >> 2;
      }
      if (iVar1 + (iVar3 + -0x1004) * 10 < iVar4) {
        return CONCAT31((int3)(param_2 >> 8),1);
      }
    }
  }
  return param_2 & 0xffffff00;
}



// --- FUN_00785620 @ 00785620 (3296 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00785620(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  DWORD DVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  DWORD DVar10;
  DWORD DVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06bb0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00605bf0();
  uVar5 = FUN_00621aa0();
  if (*(uint *)(param_1 + 0xd0) <= uVar5) {
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  sVar1 = *(short *)(param_1 + 0xbc);
  uVar12 = 0x36c5;
  local_14 = 0x36c9;
  if (sVar1 == 3) {
    uVar12 = 0x36c6;
    local_14 = 0x36ca;
  }
  else if (sVar1 == 4) {
    uVar12 = 0x36c7;
    local_14 = 0x36cb;
  }
  else if (sVar1 == 5) {
    uVar12 = 0x36c8;
    local_14 = 0x36cc;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CText::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar6 = FUN_009c0700(30000);
    iVar7 = ___RTDynamicCast(uVar6,uVar13,pTVar14,pTVar15,uVar16);
    *(int *)(param_1 + 0xa8) = iVar7;
    if (iVar7 == 0) {
      FUN_009bfc70("..\\IsleAltarWnd.cpp",30000);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar12);
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        iVar7 = iVar7 + 4;
      }
      else {
        iVar7 = *(int *)(iVar7 + 4);
      }
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar7,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar15 = &CText::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar12 = FUN_009c0700(0x7531);
    iVar7 = ___RTDynamicCast(uVar12,uVar6,pTVar14,pTVar15,uVar13);
    *(int *)(param_1 + 0xa8) = iVar7;
    if (iVar7 == 0) {
      FUN_009bfc70("..\\IsleAltarWnd.cpp",0x7531);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar7 = 0;
      for (uVar5 = 0;
          (iVar8 = *(int *)(param_1 + 0xc4), iVar8 != 0 &&
          (uVar5 < (uint)(*(int *)(param_1 + 200) - iVar8 >> 2))); uVar5 = uVar5 + 1) {
        if ((iVar8 == 0) || ((uint)(*(int *)(param_1 + 200) - iVar8 >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(param_1 + 0xc4) + uVar5 * 4) != 0) {
          iVar7 = iVar7 + 1;
        }
      }
      iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(local_14);
      if (*(uint *)(iVar8 + 0x18) < 0x10) {
        iVar8 = iVar8 + 4;
      }
      else {
        iVar8 = *(int *)(iVar8 + 4);
      }
      iVar3 = **(int **)(param_1 + 0xa8);
      uVar12 = FUN_004fea80("%s %02d%%",iVar8,iVar7 * 2,DAT_00d44290,1);
      (**(code **)(iVar3 + 0x48))(uVar12);
    }
  }
  if (*(int *)(param_1 + 0xd0) == 0) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar15 = &CText::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar12 = FUN_009c0700(0x7532);
      iVar7 = ___RTDynamicCast(uVar12,uVar6,pTVar14,pTVar15,uVar13);
      *(int *)(param_1 + 0xa8) = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\IsleAltarWnd.cpp",0x7532);
      }
      if (*(int *)(param_1 + 0xa8) != 0) {
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x36e4);
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = *(int *)(iVar7 + 4);
        }
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar7,DAT_00d44290,1);
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar15 = &CText::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar12 = FUN_009c0700(32000);
      iVar7 = ___RTDynamicCast(uVar12,uVar6,pTVar14,pTVar15,uVar13);
      *(int *)(param_1 + 0xa8) = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\IsleAltarWnd.cpp",32000);
      }
      if (*(int *)(param_1 + 0xa8) != 0) {
        iVar7 = **(int **)(param_1 + 0xa8);
        uVar12 = FUN_004fea80("%02hd",(int)*(short *)(param_1 + 0xd4),DAT_00d44290,1);
        (**(code **)(iVar7 + 0x48))(uVar12);
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar15 = &CPicture::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar12 = FUN_009c0700(0x2711);
      iVar7 = ___RTDynamicCast(uVar12,uVar6,pTVar14,pTVar15,uVar13);
      *(int *)(param_1 + 0xac) = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\IsleAltarWnd.cpp",0x2711);
      }
      if (*(int *)(param_1 + 0xac) != 0) {
        (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar12 = FUN_009c0700(0x526c);
      iVar7 = ___RTDynamicCast(uVar12,uVar6,pTVar14,pTVar15,uVar13);
      *(int *)(param_1 + 0xa4) = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\IsleAltarWnd.cpp",0x526c);
      }
      if (*(int *)(param_1 + 0xa4) != 0) {
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar12 = FUN_009c0700(0x526d);
      iVar7 = ___RTDynamicCast(uVar12,uVar6,pTVar14,pTVar15,uVar13);
      *(int *)(param_1 + 0xa4) = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\IsleAltarWnd.cpp",0x526d);
      }
      if (*(int *)(param_1 + 0xa4) != 0) {
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar12 = FUN_009c0700(21000);
      iVar7 = ___RTDynamicCast(uVar12,uVar6,pTVar14,pTVar15,uVar13);
      *(int *)(param_1 + 0xa4) = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\IsleAltarWnd.cpp",21000);
      }
      if (*(int *)(param_1 + 0xa4) != 0) {
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x36d0);
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = *(int *)(iVar7 + 4);
        }
        FUN_009c15e0(iVar7);
      }
    }
    if (*(int *)(param_1 + 4) == 0) goto LAB_00785efe;
    uVar13 = 0;
    pTVar15 = &CText::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar12 = FUN_009c0700(0x7533);
    iVar7 = ___RTDynamicCast(uVar12,uVar6,pTVar14,pTVar15,uVar13);
    *(int *)(param_1 + 0xa8) = iVar7;
    if (iVar7 == 0) {
      FUN_009bfc70("..\\IsleAltarWnd.cpp",0x7533);
    }
    if (*(int *)(param_1 + 0xa8) == 0) goto LAB_00785efe;
    piVar9 = *(int **)(param_1 + 0xa8);
  }
  else {
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar15 = &CText::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar12 = FUN_009c0700(0x7533);
      iVar7 = ___RTDynamicCast(uVar12,uVar6,pTVar14,pTVar15,uVar13);
      *(int *)(param_1 + 0xa8) = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\IsleAltarWnd.cpp",0x7533);
      }
      if (*(int *)(param_1 + 0xa8) != 0) {
        FUN_00605bf0();
        iVar7 = FUN_00621aa0();
        iVar7 = *(int *)(param_1 + 0xd0) - iVar7;
        if (iVar7 < 0) {
          iVar7 = 0;
        }
        iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x36d1);
        if (*(uint *)(iVar8 + 0x18) < 0x10) {
          local_14 = iVar8 + 4;
        }
        else {
          local_14 = *(int *)(iVar8 + 4);
        }
        iVar8 = **(int **)(param_1 + 0xa8);
        uVar12 = FUN_004fea80("%s %02d:%02d:%02d",local_14,iVar7 / 0xe10,(iVar7 % 0xe10) / 0x3c,
                              iVar7 % 0x3c,DAT_00d44290,1);
        (**(code **)(iVar8 + 0x48))(uVar12);
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar12 = FUN_009c0700(21000);
      iVar7 = ___RTDynamicCast(uVar12,uVar6,pTVar14,pTVar15,uVar13);
      *(int *)(param_1 + 0xa4) = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\IsleAltarWnd.cpp",21000);
      }
      if (*(int *)(param_1 + 0xa4) != 0) {
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x36cf);
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = *(int *)(iVar7 + 4);
        }
        FUN_009c15e0(iVar7);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar15 = &CText::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar12 = FUN_009c0700(0x7532);
      iVar7 = ___RTDynamicCast(uVar12,uVar6,pTVar14,pTVar15,uVar13);
      *(int *)(param_1 + 0xa8) = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\IsleAltarWnd.cpp",0x7532);
      }
      if (*(int *)(param_1 + 0xa8) != 0) {
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar15 = &CText::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar12 = FUN_009c0700(32000);
      iVar7 = ___RTDynamicCast(uVar12,uVar6,pTVar14,pTVar15,uVar13);
      *(int *)(param_1 + 0xa8) = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\IsleAltarWnd.cpp",32000);
      }
      if (*(int *)(param_1 + 0xa8) != 0) {
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar15 = &CPicture::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar12 = FUN_009c0700(0x2711);
      iVar7 = ___RTDynamicCast(uVar12,uVar6,pTVar14,pTVar15,uVar13);
      *(int *)(param_1 + 0xac) = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\IsleAltarWnd.cpp",0x2711);
      }
      if (*(int *)(param_1 + 0xac) != 0) {
        (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar12 = FUN_009c0700(0x526c);
      iVar7 = ___RTDynamicCast(uVar12,uVar6,pTVar14,pTVar15,uVar13);
      *(int *)(param_1 + 0xa4) = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\IsleAltarWnd.cpp",0x526c);
      }
      if (*(int *)(param_1 + 0xa4) != 0) {
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) == 0) goto LAB_00785efe;
    uVar13 = 0;
    pTVar15 = &CButton::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar12 = FUN_009c0700(0x526d);
    iVar7 = ___RTDynamicCast(uVar12,uVar6,pTVar14,pTVar15,uVar13);
    *(int *)(param_1 + 0xa4) = iVar7;
    if (iVar7 == 0) {
      FUN_009bfc70("..\\IsleAltarWnd.cpp",0x526d);
    }
    if (*(int *)(param_1 + 0xa4) == 0) goto LAB_00785efe;
    piVar9 = *(int **)(param_1 + 0xa4);
  }
  (**(code **)(*piVar9 + 0x38))(0);
LAB_00785efe:
  for (uVar5 = 0;
      (*(int *)(param_1 + 0xc4) != 0 &&
      (uVar5 < (uint)(*(int *)(param_1 + 200) - *(int *)(param_1 + 0xc4) >> 2))); uVar5 = uVar5 + 1)
  {
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar15 = &CText::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar12 = FUN_009c0700(uVar5 + 31000);
      iVar7 = ___RTDynamicCast(uVar12,uVar6,pTVar14,pTVar15,uVar13);
      *(int *)(param_1 + 0xa8) = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\IsleAltarWnd.cpp",uVar5 + 31000);
      }
      if (*(int *)(param_1 + 0xa8) != 0) {
        if ((*(int *)(param_1 + 0xc4) == 0) ||
           ((uint)(*(int *)(param_1 + 200) - *(int *)(param_1 + 0xc4) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        if ((*(int *)(*(int *)(param_1 + 0xc4) + uVar5 * 4) == 0) || (*(int *)(param_1 + 0xd0) == 0)
           ) {
          uVar12 = 0x36ce;
        }
        else {
          uVar12 = 0x36cd;
        }
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar12);
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = *(int *)(iVar7 + 4);
        }
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar7,DAT_00d44290,1);
      }
    }
  }
  local_14 = 0;
  do {
    if ((*(int *)(param_1 + 0xc4) == 0) ||
       ((uint)(*(int *)(param_1 + 200) - *(int *)(param_1 + 0xc4) >> 2) <= local_14)) {
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar15 = &CSlot::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      iVar8 = local_14 + 40000;
      uVar12 = FUN_009c0700(iVar8);
      iVar7 = ___RTDynamicCast(uVar12,uVar6,pTVar14,pTVar15,uVar13);
      *(int *)(param_1 + 0xb8) = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\IsleAltarWnd.cpp",iVar8);
      }
      uVar5 = local_14;
      if (*(int *)(param_1 + 0xb8) != 0) {
        if ((*(int *)(param_1 + 0xc4) == 0) ||
           ((uint)(*(int *)(param_1 + 200) - *(int *)(param_1 + 0xc4) >> 2) <= local_14)) {
          FUN_004dd294();
        }
        iVar7 = uVar5 * 4;
        if (*(int *)(iVar7 + *(int *)(param_1 + 0xc4)) != 0) {
          FUN_009c3c50(0,0,0);
          FUN_009ecf20(0x10);
          if ((*(int *)(param_1 + 0xc4) == 0) ||
             ((uint)(*(int *)(param_1 + 200) - *(int *)(param_1 + 0xc4) >> 2) <= uVar5)) {
            FUN_004dd294();
          }
          uVar12 = FUN_004fea80("%s%03d%s",&DAT_00c9b890,
                                *(undefined4 *)(*(int *)(param_1 + 0xc4) + iVar7),&DAT_00c74dd8);
          local_18 = FUN_00455150(uVar12);
          local_8 = 0;
          iVar8 = FUN_009bbd10(&local_18,1);
          iVar7 = local_18;
          local_8 = 0xffffffff;
          if (local_18 != 0) {
            uVar2 = *(undefined2 *)(local_18 + -2);
            piVar9 = (int *)(local_18 + -8);
            LOCK();
            iVar3 = *piVar9;
            *piVar9 = *piVar9 + -1;
            UNLOCK();
            if (iVar3 == 2) {
              DVar10 = GetCurrentThreadId();
              do {
                DVar11 = 0;
                LOCK();
                DVar4 = DVar10;
                if (DAT_00d5a270 != 0) {
                  DVar11 = DAT_00d5a270;
                  DVar4 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar4;
                UNLOCK();
              } while (DVar11 != 0);
              FUN_00455030(iVar7,uVar2);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar8 != 0) {
            FUN_009c4920(iVar8);
            uVar12 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 1;
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar12);
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
          FUN_009ecf70(DAT_00d4499c);
          if (iVar8 != 0) goto LAB_007862ef;
        }
        FUN_009c1f20();
        FUN_009ecf20(0xd);
        local_1c = FUN_00455150("Slot32.dds");
        local_8 = 2;
        iVar8 = FUN_009bbd10(&local_1c,1);
        iVar7 = local_1c;
        local_8 = 0xffffffff;
        if (local_1c != 0) {
          uVar2 = *(undefined2 *)(local_1c + -2);
          piVar9 = (int *)(local_1c + -8);
          LOCK();
          iVar3 = *piVar9;
          *piVar9 = *piVar9 + -1;
          UNLOCK();
          if (iVar3 == 2) {
            DVar10 = GetCurrentThreadId();
            do {
              DVar11 = 0;
              LOCK();
              DVar4 = DVar10;
              if (DAT_00d5a270 != 0) {
                DVar11 = DAT_00d5a270;
                DVar4 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar4;
              UNLOCK();
            } while (DVar11 != 0);
            FUN_00455030(iVar7,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        if (iVar8 != 0) {
          FUN_009c4920(iVar8);
          uVar12 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
          local_8 = 3;
          (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar12);
          local_8 = 0xffffffff;
          FUN_009d79a0();
        }
        FUN_009ecf70(DAT_00d4499c);
      }
    }
LAB_007862ef:
    local_14 = local_14 + 1;
  } while( true );
}



// --- FUN_00786310 @ 00786310 (240 bytes) ---

/* WARNING: Removing unreachable block (ram,0x007863e3) */

byte __thiscall FUN_00786310(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06bc2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    local_8 = 0;
    bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),30000,0x36c5,"..\\IsleAltarWnd.cpp");
    bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7532,0x36e4,"..\\IsleAltarWnd.cpp");
    bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),21000,0x36d0,"..\\IsleAltarWnd.cpp");
    bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x5209,0x24f,"..\\IsleAltarWnd.cpp");
    bVar5 = bVar2 & 1 & bVar3 & bVar4 & bVar5;
    if (bVar5 != 0) {
      FUN_009bfcb0();
      FUN_00785620();
    }
    ExceptionList = local_10;
    return bVar5;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00786410 @ 00786410 (72 bytes) ---

undefined4 __thiscall FUN_00786410(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if ((iVar1 - 40000U < 5) && (*(int *)(param_1 + 0xd0) == 0)) {
    puVar2 = (undefined4 *)FUN_0060f2f0(iVar1 + -40000);
    *puVar2 = 0;
    FUN_00785620();
  }
  return 1;
}



// --- FUN_00786460 @ 00786460 (151 bytes) ---

bool __thiscall FUN_00786460(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 local_c [8];
  
  iVar2 = param_2;
  uVar4 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0xc4);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 200) - iVar1 >> 2) <= uVar4)) {
      iVar2 = *(int *)(param_1 + 0xdc);
      piVar3 = (int *)FUN_0062a180(local_c,&param_2);
      if ((*piVar3 == 0) || (*piVar3 != param_1 + 0xd8)) {
        FUN_004dd294();
      }
      return piVar3[1] == iVar2;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 200) - iVar1 >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 0xc4) + uVar4 * 4) == iVar2) break;
    uVar4 = uVar4 + 1;
  }
  return false;
}



// --- FUN_00786500 @ 00786500 (499 bytes) ---

undefined4 __fastcall FUN_00786500(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  iVar2 = *(int *)(DAT_00d76c00 + 8);
  if (iVar2 == 0) {
    return 0;
  }
  iVar8 = *(int *)(*(int *)(iVar2 + 8) + 4);
  if (DAT_00d779dc == DAT_00d779d4) {
    return 1;
  }
  iVar2 = ___RTDynamicCast(iVar2,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  if ((*(int *)(*(int *)(iVar2 + 0x24) + 0x10) == 0xa9) && (iVar8 - 41000U < 0x1e)) {
    cVar1 = FUN_0070b400(param_1 + 0xb0,0x520a,"..\\IsleAltarWnd.cpp");
    if (cVar1 != '\0') {
      iVar2 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                               &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
      local_10 = *(int *)(*(int *)(iVar2 + 8) + 4);
      if (local_10 - 40000U < 5) {
        iVar2 = FUN_009d4110();
        iVar8 = iVar8 + (iVar2 + -0x1004) * 10;
        local_8 = param_1 + 0xd8;
        local_c = iVar8;
        iVar2 = FUN_009d2a70();
        if (iVar8 < iVar2) {
          local_14 = *(undefined4 *)(param_1 + 0xd0);
          piVar4 = &local_18;
          local_18 = param_1 + 0xcc;
          uVar3 = FUN_0060f2f0(iVar8);
          FUN_006fb9a0(&local_20,uVar3);
          cVar1 = FUN_009ef250(piVar4);
          if (cVar1 != '\0') {
            uVar9 = 0;
            iVar2 = FUN_009d2a70();
            if (iVar2 != 0) {
              do {
                piVar4 = (int *)FUN_0060f2f0(uVar9);
                if (*piVar4 != 0) {
                  piVar4 = (int *)FUN_0060f2f0(uVar9);
                  piVar5 = (int *)FUN_0060f2f0(local_c);
                  iVar8 = local_c;
                  if (*piVar4 == *piVar5) {
                    local_24 = 2;
                    local_20 = 0x2ee5;
                    local_1c = &DAT_00c4f132;
                    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
                    return 1;
                  }
                }
                uVar9 = uVar9 + 1;
                uVar6 = FUN_009d2a70();
              } while (uVar9 < uVar6);
            }
            puVar7 = (undefined4 *)FUN_0060f2f0(iVar8);
            FUN_0063be00(local_10 + -0x9c3a,*puVar7);
            return 1;
          }
        }
      }
    }
    return 0;
  }
  return 0;
}



// --- FUN_00786700 @ 00786700 (333 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00786700(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 41000;
  do {
    iVar1 = local_8;
    if (*(int *)(param_1 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CSlot::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar4 = FUN_009c0700(local_8);
      iVar5 = ___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
      *(int *)(param_1 + 0xb8) = iVar5;
      if (iVar5 == 0) {
        FUN_009bfc70("..\\IsleAltarWnd.cpp",iVar1);
      }
      if (*(int *)(param_1 + 0xb8) != 0) {
        local_c = *(int *)(*(int *)(param_1 + 0xb8) + 0x1c);
        FUN_006fb9a0(&local_14,&local_c);
        iVar5 = local_14;
        iVar1 = *(int *)(param_1 + 0xd0);
        if ((local_14 == 0) || (local_14 != param_1 + 0xcc)) {
          FUN_004dd294();
        }
        iVar3 = local_10;
        if (local_10 != iVar1) {
          if (iVar5 == 0) {
            FUN_004dd294();
          }
          if (iVar3 == *(int *)(iVar5 + 4)) {
            FUN_004dd294();
          }
          FUN_00605bf0();
          uVar6 = FUN_00621aa0();
          fVar2 = _DAT_00c468a0;
          if (uVar6 < *(uint *)(iVar3 + 0x10)) {
            if (iVar3 == *(int *)(iVar5 + 4)) {
              FUN_004dd294();
            }
            FUN_00605bf0();
            local_c = FUN_00621aa0();
            local_c = *(int *)(iVar3 + 0x10) - local_c;
            fVar2 = (float)local_c;
            if (local_c < 0) {
              fVar2 = fVar2 + (float)_DAT_00c45500;
            }
            fVar2 = 1.0 - fVar2 * (float)_DAT_00c9bba8;
            if (fVar2 < (float)_DAT_00c9bba0) {
              fVar2 = _DAT_00c9bb98;
            }
          }
          FUN_009c35b0(fVar2);
        }
      }
    }
    local_8 = local_8 + 1;
  } while (local_8 < 0xa046);
  return;
}



// --- FUN_00786850 @ 00786850 (186 bytes) ---

undefined4 __thiscall FUN_00786850(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  int local_8;
  
  iVar2 = param_2;
  for (uVar3 = 0;
      (iVar1 = *(int *)(param_1 + 0xc0), iVar1 != 0 &&
      (uVar3 < (uint)(*(int *)(param_1 + 0xc4) - iVar1 >> 2))); uVar3 = uVar3 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xc4) - iVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 0xc0) + uVar3 * 4) == iVar2) {
      return 0;
    }
  }
  FUN_006fb9a0(&local_c,&param_2);
  iVar2 = *(int *)(param_1 + 0xd0);
  if ((local_c == 0) || (local_c != param_1 + 0xcc)) {
    FUN_004dd294();
  }
  if (local_8 != iVar2) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    FUN_00605bf0();
    uVar3 = FUN_00621aa0();
    if (*(uint *)(local_8 + 0x10) <= uVar3) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_00786910 @ 00786910 (357 bytes) ---

undefined4 __fastcall FUN_00786910(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  iVar1 = *(int *)(DAT_00d76c00 + 8);
  if (iVar1 != 0) {
    iVar5 = *(int *)(*(int *)(iVar1 + 8) + 4);
    if (DAT_00d779dc == DAT_00d779d4) {
      return 1;
    }
    iVar4 = ___RTDynamicCast(iVar1,0,&CWnd::RTTI_Type_Descriptor,
                             &CContainerWnd::RTTI_Type_Descriptor,0);
    if ((((*(int *)(*(int *)(iVar4 + 0x24) + 0x10) == 0xa9) && (iVar5 - 41000U < 0x1e)) &&
        (*(int *)(iVar1 + 0x1c) != 0)) && (*(int *)(param_1 + 0xd0) == 0)) {
      if ((DAT_00d76fa8 != 0) && (cVar3 = FUN_00786850(*(int *)(iVar1 + 0x1c)), cVar3 == '\0')) {
        local_10 = 2;
        local_c = 0x36e9;
        local_8 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
        return 0;
      }
      cVar3 = FUN_00786460(*(undefined4 *)(iVar1 + 0x1c));
      if (cVar3 == '\0') {
        local_10 = 2;
        local_c = 0x36e9;
        local_8 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
        return 0;
      }
      if (*(int *)(param_1 + 0xe4) == 0) {
        iVar5 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                                 &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
        iVar5 = *(int *)(*(int *)(iVar5 + 8) + 4);
        if (iVar5 - 40000U < 5) {
          uVar2 = *(undefined4 *)(iVar1 + 0x1c);
          puVar6 = (undefined4 *)FUN_0060f2f0(iVar5 + -40000);
          *puVar6 = uVar2;
          FUN_00785620();
          return 1;
        }
      }
    }
    return 0;
  }
  return 0;
}



// --- FUN_00786a80 @ 00786a80 (892 bytes) ---

void __fastcall FUN_00786a80(int param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  undefined1 local_60 [4];
  undefined4 local_5c;
  uint local_48;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06bf2;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xe4) == 0) {
    if (*(int *)(param_1 + 0xd0) == 0) {
      bVar1 = false;
      ExceptionList = &local_10;
      for (uVar10 = 0;
          (iVar4 = *(int *)(param_1 + 0xc4), iVar4 != 0 &&
          (uVar10 < (uint)(*(int *)(param_1 + 200) - iVar4 >> 2))); uVar10 = uVar10 + 1) {
        if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 200) - iVar4 >> 2) <= uVar10)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(param_1 + 0xc4) + uVar10 * 4) != 0) {
          bVar1 = true;
        }
      }
      if (bVar1) {
        if ((0 < *(short *)(param_1 + 0xd4)) && (*(short *)(param_1 + 0xd4) < 0xd)) {
          iVar4 = 0;
          for (uVar10 = 0;
              (iVar8 = *(int *)(param_1 + 0xc4), iVar8 != 0 &&
              (uVar10 < (uint)(*(int *)(param_1 + 200) - iVar8 >> 2))); uVar10 = uVar10 + 1) {
            if ((iVar8 == 0) || ((uint)(*(int *)(param_1 + 200) - iVar8 >> 2) <= uVar10)) {
              FUN_004dd294();
            }
            if (*(int *)(*(int *)(param_1 + 0xc4) + uVar10 * 4) != 0) {
              iVar4 = iVar4 + 1;
            }
          }
          local_14 = (undefined4 *)iVar4;
          puVar3 = (undefined4 *)FUN_00401370(0xd8);
          local_8 = 2;
          local_18 = puVar3;
          if (puVar3 == (undefined4 *)0x0) {
            puVar3 = (undefined4 *)0x0;
          }
          else {
            FUN_009ce420();
            *puVar3 = CIsleElfWorkWnd::CSetWorkElfDlg::vftable;
            *(undefined1 *)(puVar3 + 0x34) = 1;
          }
          local_8 = 0xffffffff;
          *(undefined4 **)(param_1 + 0xe4) = puVar3;
          if (puVar3 == (undefined4 *)0x0) {
            ExceptionList = local_10;
            return;
          }
          local_28 = 0;
          local_24 = 0;
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x36d4);
          if (*(uint *)(iVar4 + 0x18) < 0x10) {
            pcVar9 = (char *)(iVar4 + 4);
          }
          else {
            pcVar9 = *(char **)(iVar4 + 4);
          }
          local_2c = 0xf;
          local_30 = 0;
          local_40 = local_40 & 0xffffff00;
          pcVar7 = pcVar9;
          do {
            cVar2 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
          FUN_004096a0(pcVar9,(int)pcVar7 - (int)(pcVar9 + 1));
          iVar4 = (int)*(short *)(param_1 + 0xd4) * (int)local_14;
          local_8 = 3;
          FUN_004ff500(local_44,"%d,%d",iVar4,iVar4);
          cVar2 = FUN_009d02a0(local_44,&local_28,3,0,1,0,0,0);
          if (cVar2 != '\0') {
            iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
            if (*(uint *)(iVar4 + 0x18) < 0x10) {
              iVar4 = iVar4 + 4;
            }
            else {
              iVar4 = *(int *)(iVar4 + 4);
            }
            iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
            if (*(uint *)(iVar8 + 0x18) < 0x10) {
              iVar8 = iVar8 + 4;
            }
            else {
              iVar8 = *(int *)(iVar8 + 4);
            }
            FUN_009ce5a0(iVar4,iVar8,0);
            FUN_009ce3e0(0xc);
            FUN_009ce170();
          }
          if (local_2c < 0x10) {
            ExceptionList = local_10;
            return;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_40);
        }
        local_1c = 0x36d3;
      }
      else {
        local_1c = 0x36d2;
      }
      local_20 = 2;
      local_18 = (undefined4 *)&DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
    }
    else {
      ExceptionList = &local_10;
      puVar3 = (undefined4 *)FUN_00401370(0xd8);
      local_8 = 0;
      local_14 = puVar3;
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        FUN_009ce420();
        *puVar3 = CIsleElfWorkWnd::CSetWorkElfDlg::vftable;
        *(undefined1 *)(puVar3 + 0x34) = 0;
      }
      local_8 = 0xffffffff;
      *(undefined4 **)(param_1 + 0xe4) = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        local_1c = 0;
        local_18 = (undefined4 *)0x0;
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x36d5);
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        FUN_00409840(iVar4);
        local_8 = 1;
        cVar2 = FUN_009d02a0(local_60,&local_1c,3,0,1,0,0,0);
        if (cVar2 != '\0') {
          uVar5 = FUN_005f96d0(0x127);
          uVar6 = FUN_005f96d0(0x128);
          FUN_009ce5a0(uVar5,uVar6,0);
          FUN_009ce3e0(0xc);
          FUN_009ce170();
        }
        if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_5c);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00786e30 @ 00786e30 (455 bytes) ---

undefined4 __thiscall FUN_00786e30(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06c04;
  local_10 = ExceptionList;
  if (param_3 - 40000U < 5) {
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       (ExceptionList = &local_10,
       (uint)(*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2) <= param_3 - 40000U)) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0xc0) + (param_3 - 40000U) * 4);
  }
  else {
    if (0x1d < param_3 - 41000U) {
      return 0;
    }
    ExceptionList = &local_10;
    iVar3 = FUN_009d4110();
    param_3 = param_3 + (iVar3 + -0x1004) * 10;
    if (*(int *)(param_1 + 0xdc) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2;
    }
    if (iVar3 <= param_3) {
      ExceptionList = local_10;
      return 0;
    }
    piVar2 = (int *)FUN_0060f2f0(param_3);
    iVar3 = *piVar2;
  }
  if ((iVar3 == 0) || (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x90))(iVar3), iVar3 == 0)) {
    ExceptionList = local_10;
    return 0;
  }
  if (*(uint *)(iVar3 + 0x28) < 0x10) {
    iVar4 = iVar3 + 0x14;
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x14);
  }
  FUN_00409840(iVar4);
  local_8 = 0;
  iVar4 = FUN_00535f10(0,local_18,&DAT_00c4f132,0);
  if (iVar4 == 0) {
    if (*(uint *)(iVar3 + 0x44) < 0x10) {
      pcVar6 = (char *)(iVar3 + 0x30);
    }
    else {
      pcVar6 = *(char **)(iVar3 + 0x30);
    }
    pcVar7 = pcVar6;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    iVar3 = (int)pcVar7 - (int)(pcVar6 + 1);
  }
  else {
    if (*(uint *)(iVar3 + 0x44) < 0x10) {
      iVar4 = iVar3 + 0x30;
    }
    else {
      iVar4 = *(int *)(iVar3 + 0x30);
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2502);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    if (*(uint *)(iVar3 + 0x28) < 0x10) {
      iVar3 = iVar3 + 0x14;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x14);
    }
    pcVar6 = (char *)FUN_004fea80("%s%s%s",iVar3,iVar5,iVar4);
    pcVar7 = pcVar6;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    iVar3 = (int)pcVar7 - (int)(pcVar6 + 1);
  }
  FUN_004096a0(pcVar6,iVar3);
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28);
}



// --- FUN_00787000 @ 00787000 (2799 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00787000(int param_1)

{
  int iVar1;
  char cVar2;
  float fVar3;
  DWORD DVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  DWORD DVar10;
  DWORD DVar11;
  char *pcVar12;
  undefined4 ****ppppuVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  undefined4 uVar17;
  TypeDescriptor *pTVar18;
  TypeDescriptor *pTVar19;
  undefined4 uVar20;
  undefined1 local_6c [4];
  undefined4 ***local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined4 ***local_4c [4];
  undefined4 local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  DWORD local_2c;
  uint local_28;
  DWORD local_24;
  int local_20;
  DWORD local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06c5e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) == 0) goto LAB_00787141;
  uVar20 = 0;
  pTVar19 = &CTrackBar::RTTI_Type_Descriptor;
  pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar17 = 0;
  ExceptionList = &local_10;
  uVar5 = FUN_009c0700(0x520a);
  iVar6 = ___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
  *(int *)(param_1 + 0xb0) = iVar6;
  if (iVar6 == 0) {
    FUN_009bfc70("..\\IsleAltarWnd.cpp",0x520a);
  }
  if (*(int *)(param_1 + 0xb0) == 0) goto LAB_00787141;
  uVar7 = FUN_009d4110();
  if (*(int *)(param_1 + 0xdc) == 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2;
  }
  uVar14 = uVar14 / 10;
  if (*(int *)(param_1 + 0xdc) == 0) {
    uVar16 = 0;
  }
  else {
    uVar16 = *(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2;
  }
  if (uVar16 != (uVar16 / 10) * 10) {
    uVar14 = uVar14 + 1;
  }
  uVar16 = 3;
  if (uVar14 == 0) {
    uVar14 = 1;
LAB_007870ed:
    uVar16 = uVar14;
  }
  else if (uVar14 < 3) goto LAB_007870ed;
  if ((int)(uVar14 - uVar16) < (int)uVar7) {
    uVar7 = uVar14 - uVar16;
  }
  FUN_009d3f30(uVar14);
  FUN_009d3f70(0);
  FUN_009d4070(uVar16);
  FUN_009d3fb0(uVar7 & ((int)uVar7 < 0) - 1);
  FUN_009d42e0();
LAB_00787141:
  iVar6 = 0;
  local_18 = 0;
  iVar8 = FUN_009d4110();
  uVar7 = iVar8 * 10;
  local_20 = iVar8 * -10 + 41000;
  while( true ) {
    if (*(int *)(param_1 + 0xdc) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2;
    }
    local_14 = uVar7;
    if (iVar8 <= (int)uVar7) break;
    if (0x1d < iVar6) goto LAB_007875f2;
    if (*(int *)(param_1 + 4) != 0) {
      uVar20 = 0;
      pTVar19 = &CSlot::RTTI_Type_Descriptor;
      pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
      iVar6 = local_20 + uVar7;
      uVar17 = 0;
      uVar5 = FUN_009c0700(iVar6);
      iVar8 = ___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
      *(int *)(param_1 + 0xb8) = iVar8;
      if (iVar8 == 0) {
        FUN_009bfc70("..\\IsleAltarWnd.cpp",iVar6);
      }
      if (*(int *)(param_1 + 0xb8) != 0) {
        FUN_009c3c50(0,0,0);
        FUN_009ecf20(0x10);
        if ((*(int *)(param_1 + 0xdc) == 0) ||
           ((uint)(*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        iVar6 = local_14 * 4;
        uVar5 = FUN_004fea80("%s%03d%s",&DAT_00c9b890,
                             *(undefined4 *)(*(int *)(param_1 + 0xdc) + iVar6),&DAT_00c74dd8);
        local_1c = FUN_00455150(uVar5);
        local_8 = 0;
        iVar8 = FUN_009bbd10(&local_1c,1);
        local_8 = 0xffffffff;
        local_2c = local_1c;
        if (local_1c != 0) {
          local_28 = (uint)*(ushort *)(local_1c - 2);
          piVar9 = (int *)(local_1c - 8);
          LOCK();
          iVar1 = *piVar9;
          *piVar9 = *piVar9 + -1;
          UNLOCK();
          if (iVar1 == 2) {
            local_24 = GetCurrentThreadId();
            do {
              DVar10 = 0;
              LOCK();
              DVar11 = local_24;
              if (DAT_00d5a270 != 0) {
                DVar10 = DAT_00d5a270;
                DVar11 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar11;
              UNLOCK();
            } while (DVar10 != 0);
            FUN_00455030(local_2c,local_28);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        if (iVar8 != 0) {
          FUN_009c4920(iVar8);
          uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
          local_8 = 1;
          (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar5);
          local_8 = 0xffffffff;
          FUN_009d79a0();
        }
        if ((*(int *)(param_1 + 0xdc) == 0) ||
           ((uint)(*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2) <= local_14)) {
          FUN_004dd294();
        }
        FUN_006fb9a0(&local_34,*(int *)(param_1 + 0xdc) + iVar6);
        iVar6 = local_34;
        local_38 = *(uint *)(param_1 + 0xd0);
        if ((local_34 == 0) || (local_34 != param_1 + 0xcc)) {
          FUN_004dd294();
        }
        uVar7 = local_30;
        fVar3 = _DAT_00c468a0;
        if (local_30 == local_38) {
          *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = 0;
          FUN_009c35b0(fVar3);
          uVar17 = 0;
          uVar5 = 1;
        }
        else {
          if (iVar6 == 0) {
            FUN_004dd294();
          }
          if (uVar7 == *(uint *)(iVar6 + 4)) {
            FUN_004dd294();
          }
          *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = *(undefined4 *)(uVar7 + 0xc);
          if (uVar7 == *(uint *)(iVar6 + 4)) {
            FUN_004dd294();
          }
          FUN_00605bf0();
          uVar14 = FUN_00621aa0();
          fVar3 = _DAT_00c468a0;
          if (uVar14 < *(uint *)(uVar7 + 0x10)) {
            if (uVar7 == *(uint *)(iVar6 + 4)) {
              FUN_004dd294();
            }
            FUN_00605bf0();
            iVar6 = FUN_00621aa0();
            local_2c = *(int *)(uVar7 + 0x10) - iVar6;
            fVar3 = (float)(int)local_2c;
            if ((int)local_2c < 0) {
              fVar3 = fVar3 + (float)_DAT_00c45500;
            }
            fVar3 = 1.0 - fVar3 * (float)_DAT_00c9bba8;
            if (fVar3 < (float)_DAT_00c9bba0) {
              fVar3 = _DAT_00c9bb98;
            }
          }
          FUN_009c35b0(fVar3);
          uVar17 = 1;
          uVar5 = 0;
        }
        FUN_009c2280(uVar5,uVar17);
        FUN_009ecf70(DAT_00d4499c);
        uVar7 = local_14;
      }
    }
    uVar7 = uVar7 + 1;
    iVar6 = local_18 + 1;
    local_18 = iVar6;
  }
  if (iVar6 < 0x1e) {
    uVar7 = iVar6 + 41000;
    local_14 = 0x1e - iVar6;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar20 = 0;
        pTVar19 = &CSlot::RTTI_Type_Descriptor;
        pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar17 = 0;
        local_18 = uVar7;
        uVar5 = FUN_009c0700(uVar7);
        iVar6 = ___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
        *(int *)(param_1 + 0xb8) = iVar6;
        if (iVar6 == 0) {
          FUN_009bfc70("..\\IsleAltarWnd.cpp",uVar7);
        }
        if (*(int *)(param_1 + 0xb8) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = 0;
          FUN_009c1f20();
          FUN_009ecf20(0xd);
          local_1c = FUN_00455150("Slot32.dds");
          local_8 = 2;
          iVar6 = FUN_009bbd10(&local_1c,1);
          DVar10 = local_1c;
          local_8 = 0xffffffff;
          if (local_1c != 0) {
            local_28 = (uint)*(ushort *)(local_1c - 2);
            piVar9 = (int *)(local_1c - 8);
            LOCK();
            iVar8 = *piVar9;
            *piVar9 = *piVar9 + -1;
            UNLOCK();
            if (iVar8 == 2) {
              local_2c = GetCurrentThreadId();
              do {
                DVar11 = 0;
                LOCK();
                DVar4 = local_2c;
                if (DAT_00d5a270 != 0) {
                  DVar11 = DAT_00d5a270;
                  DVar4 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar4;
                UNLOCK();
              } while (DVar11 != 0);
              FUN_00455030(DVar10,local_28);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar6 != 0) {
            FUN_009c4920(iVar6);
            uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 3;
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar5);
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
          FUN_009ecf70(DAT_00d4499c);
          uVar7 = local_18;
        }
      }
      uVar7 = uVar7 + 1;
      local_14 = local_14 - 1;
    } while (local_14 != 0);
  }
LAB_007875f2:
  local_18 = 0;
  do {
    uVar7 = local_18;
    if (*(int *)(param_1 + 4) != 0) {
      uVar20 = 0;
      pTVar19 = &CSlot::RTTI_Type_Descriptor;
      pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar17 = 0;
      iVar6 = local_18 + 40000;
      uVar5 = FUN_009c0700(iVar6);
      iVar8 = ___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
      *(int *)(param_1 + 0xb8) = iVar8;
      if (iVar8 == 0) {
        FUN_009bfc70("..\\IsleAltarWnd.cpp",iVar6);
      }
      if (*(int *)(param_1 + 0xb8) != 0) {
        FUN_009c1f20();
        if ((*(int *)(param_1 + 0xc0) == 0) ||
           ((uint)(*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        if (*(int *)(uVar7 * 4 + *(int *)(param_1 + 0xc0)) == 0) {
          FUN_009ecf20(0xd);
          local_1c = FUN_00455150("Slot32.dds");
          local_8 = 4;
          iVar6 = FUN_009bbd10(&local_1c,1);
          DVar10 = local_1c;
          local_8 = 0xffffffff;
          if (local_1c != 0) {
            local_28 = (uint)*(ushort *)(local_1c - 2);
            piVar9 = (int *)(local_1c - 8);
            LOCK();
            iVar8 = *piVar9;
            *piVar9 = *piVar9 + -1;
            UNLOCK();
            if (iVar8 == 2) {
              local_2c = GetCurrentThreadId();
              do {
                DVar11 = 0;
                LOCK();
                DVar4 = local_2c;
                if (DAT_00d5a270 != 0) {
                  DVar11 = DAT_00d5a270;
                  DVar4 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar4;
                UNLOCK();
              } while (DVar11 != 0);
              FUN_00455030(DVar10,local_28);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar6 != 0) {
            FUN_009c4920(iVar6);
            uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 5;
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar5);
LAB_00787894:
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
        }
        else {
          FUN_009c3c50(0,0,0);
          FUN_009ecf20(0x10);
          if ((*(int *)(param_1 + 0xc0) == 0) ||
             ((uint)(*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          uVar5 = FUN_004fea80("%s%03d%s",&DAT_00c9b890,
                               *(undefined4 *)(*(int *)(param_1 + 0xc0) + uVar7 * 4),&DAT_00c74dd8);
          local_14 = FUN_00455150(uVar5);
          local_8 = 6;
          iVar6 = FUN_009bbd10(&local_14,1);
          uVar7 = local_14;
          local_8 = 0xffffffff;
          if (local_14 != 0) {
            local_28 = (uint)*(ushort *)(local_14 - 2);
            piVar9 = (int *)(local_14 - 8);
            LOCK();
            iVar8 = *piVar9;
            *piVar9 = *piVar9 + -1;
            UNLOCK();
            if (iVar8 == 2) {
              local_2c = GetCurrentThreadId();
              do {
                DVar10 = 0;
                LOCK();
                DVar11 = local_2c;
                if (DAT_00d5a270 != 0) {
                  DVar10 = DAT_00d5a270;
                  DVar11 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar11;
                UNLOCK();
              } while (DVar10 != 0);
              FUN_00455030(uVar7,local_28);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar6 != 0) {
            FUN_009c4920(iVar6);
            uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 7;
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar5);
            goto LAB_00787894;
          }
        }
        FUN_009ecf70(DAT_00d4499c);
        uVar7 = local_18;
      }
    }
    local_18 = uVar7 + 1;
    if (4 < (int)local_18) {
      if (*(int *)(param_1 + 4) != 0) {
        uVar20 = 0;
        pTVar19 = &CText::RTTI_Type_Descriptor;
        pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar17 = 0;
        uVar5 = FUN_009c0700(0x7532);
        iVar6 = ___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
        *(int *)(param_1 + 0xa8) = iVar6;
        if (iVar6 == 0) {
          FUN_009bfc70("..\\IsleAltarWnd.cpp",0x7532);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          if (*(int *)(param_1 + 0xdc) == 0) {
            local_2c = 0;
          }
          else {
            local_2c = *(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2;
          }
          iVar6 = FUN_004dcc30();
          uVar5 = FUN_004dcc30(iVar6 % 100);
          pcVar12 = (char *)FUN_004fea80("%ld.%02ld",uVar5);
          local_38 = 0xf;
          local_3c = 0;
          local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
          pcVar15 = pcVar12;
          do {
            cVar2 = *pcVar15;
            pcVar15 = pcVar15 + 1;
          } while (cVar2 != '\0');
          FUN_004096a0(pcVar12,(int)pcVar15 - (int)(pcVar12 + 1));
          local_8 = 8;
          iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2e8d);
          if (*(uint *)(iVar6 + 0x18) < 0x10) {
            pcVar15 = (char *)(iVar6 + 4);
          }
          else {
            pcVar15 = *(char **)(iVar6 + 4);
          }
          local_54 = 0xf;
          local_58 = 0;
          local_68[0] = (undefined4 ***)((uint)local_68[0] & 0xffffff00);
          pcVar12 = pcVar15;
          do {
            cVar2 = *pcVar12;
            pcVar12 = pcVar12 + 1;
          } while (cVar2 != '\0');
          FUN_004096a0(pcVar15,(int)pcVar12 - (int)(pcVar15 + 1));
          local_8 = CONCAT31(local_8._1_3_,9);
          ppppuVar13 = (undefined4 ****)local_4c[0];
          if (local_38 < 0x10) {
            ppppuVar13 = local_4c;
          }
          FUN_004ff500(local_6c,&DAT_00c4f13c,ppppuVar13);
          ppppuVar13 = (undefined4 ****)local_68[0];
          if (local_54 < 0x10) {
            ppppuVar13 = local_68;
          }
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(ppppuVar13,DAT_00d44290,1);
          if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_68[0]);
          }
          local_54 = 0xf;
          local_58 = 0;
          local_68[0] = (undefined4 ***)((uint)local_68[0] & 0xffffff00);
          local_8 = 0xffffffff;
          if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_4c[0]);
          }
        }
      }
      if (DAT_00d76fa4 != 0) {
        uVar7 = (int)*(short *)(DAT_00d76fa4 + 0xbc) - 1;
        if ((*(int *)(param_1 + 0xc0) == 0) ||
           ((uint)(*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(param_1 + 0xc0) + uVar7 * 4) == 0) {
          local_34 = 0x3ea;
          local_30 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xe4,&local_34);
        }
      }
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_00787b00 @ 00787b00 (256 bytes) ---

undefined4 __thiscall FUN_00787b00(int param_1,int param_2)

{
  uint uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x520a) {
    if ((uVar1 == 0x5209) || (uVar1 == 20000)) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xe4,&local_c);
      return 1;
    }
    if (uVar1 == 0x4e21) {
      local_18 = 0xd8;
      local_14 = 0xe4;
      local_10 = 0x36e5;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
      return 1;
    }
    if (uVar1 == 21000) {
      FUN_00786a80();
      return 1;
    }
  }
  else if (uVar1 == 0x526c) {
    if (*(int *)(param_1 + 0xe4) == 0) {
      if (0 < *(short *)(param_1 + 0xd4)) {
        *(short *)(param_1 + 0xd4) = *(short *)(param_1 + 0xd4) + -1;
        FUN_00785620();
      }
    }
  }
  else if ((uVar1 == 0x526d) && (*(int *)(param_1 + 0xe4) == 0)) {
    if (*(short *)(param_1 + 0xd4) < 0xc) {
      *(short *)(param_1 + 0xd4) = *(short *)(param_1 + 0xd4) + 1;
      FUN_00785620();
      return 1;
    }
  }
  return 1;
}



// --- FUN_00787c00 @ 00787c00 (342 bytes) ---

undefined4 __thiscall FUN_00787c00(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x5209) {
    if (uVar1 == 21000) {
      cVar2 = FUN_0070b400(param_1 + 0xb0,0x520a,"..\\IsleAltarWnd.cpp");
      if (cVar2 == '\0') {
        return 1;
      }
      iVar3 = FUN_009d4110();
      iVar3 = iVar3 + -1;
LAB_00787d3d:
      FUN_009d3fb0(iVar3);
      FUN_00787000();
      return 1;
    }
    if ((uVar1 == 20000) || ((0x4e83 < uVar1 && (uVar1 < 0x4e86)))) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xa9,&local_c);
      return 1;
    }
  }
  else {
    if (uVar1 == 0x5209) {
      cVar2 = FUN_0070b400(param_1 + 0xb0,0x520a,"..\\IsleAltarWnd.cpp");
      if (cVar2 == '\0') {
        return 1;
      }
      iVar3 = FUN_009d4110();
      iVar3 = iVar3 + 1;
      goto LAB_00787d3d;
    }
    if (uVar1 == 0x7149) {
      local_18 = 0xd8;
      local_14 = 0xa9;
      local_10 = 0x2f2f;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
      return 1;
    }
  }
  if (((undefined1 *)(uVar1 - 22000) < &DAT_00000004) &&
     (piVar4 = (int *)FUN_0060f2f0(uVar1 - 21999), *piVar4 != 0)) {
    FUN_0063c3b0(uVar1 - 0x55ee);
    return 1;
  }
  return 1;
}



// --- FUN_00787d60 @ 00787d60 (29 bytes) ---

undefined4 FUN_00787d60(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 0x520a) {
    FUN_00787000();
  }
  return 1;
}



// --- FUN_00787d80 @ 00787d80 (146 bytes) ---

undefined4 __thiscall FUN_00787d80(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x520a);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xb0) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\IsleAltarWnd.cpp",0x520a);
    }
    if (*(int *)(param_1 + 0xb0) != 0) {
      iVar2 = FUN_009d4110();
      FUN_009d3fb0(iVar2 - param_2 / 3);
      FUN_00787000();
    }
  }
  return 1;
}



// --- FUN_00787e20 @ 00787e20 (115 bytes) ---

void __fastcall FUN_00787e20(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c06c8c;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CIsleElfWorkWnd::vftable;
  local_8 = 2;
  local_14 = param_1;
  if ((int *)param_1[0x39] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x39] + 0xa4))();
  }
  DAT_00d76fa4 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0062b4d0(local_1c,param_1 + 0x36,*(undefined4 *)param_1[0x37],param_1 + 0x36,
               (undefined4 *)param_1[0x37]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x37]);
}



// --- FUN_00787ef0 @ 00787ef0 (521 bytes) ---

/* WARNING: Removing unreachable block (ram,0x007880a3) */
/* WARNING: Removing unreachable block (ram,0x007880de) */

byte __thiscall FUN_00787ef0(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06ca6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 != '\0') {
    local_8 = 0;
    bVar3 = FUN_006d36d0(param_1[1],30000,0x2e8b,"..\\IsleAltarWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0x7531,0x2e8c,"..\\IsleAltarWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0x4e84,0x127,"..\\IsleAltarWnd.cpp");
    bVar6 = FUN_006d36d0(param_1[1],0x4e85,0x128,"..\\IsleAltarWnd.cpp");
    bVar6 = bVar3 & 1 & bVar4 & bVar5 & bVar6;
    iVar7 = FUN_00b24310();
    iVar1 = **(int **)(iVar7 + 4);
    while( true ) {
      iVar8 = FUN_00b24310();
      iVar10 = *(int *)(iVar8 + 4);
      if ((iVar7 == 0) || (iVar7 != iVar8)) {
        FUN_004dd294();
      }
      if (iVar1 == iVar10) break;
      if (iVar7 == 0) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(iVar7 + 4)) {
        FUN_004dd294();
      }
      if (*(uint *)(iVar1 + 0xc) < 500) {
        if (iVar1 == *(int *)(iVar7 + 4)) {
          FUN_004dd294();
        }
        iVar10 = *(int *)(iVar1 + 0x10);
        if (*(uint *)(iVar10 + 0x28) < 0x10) {
          pcVar11 = (char *)(iVar10 + 0x14);
        }
        else {
          pcVar11 = *(char **)(iVar10 + 0x14);
        }
        pcVar9 = pcVar11;
        do {
          cVar2 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar2 != '\0');
        FUN_004096a0(pcVar11,(int)pcVar9 - (int)(pcVar11 + 1));
        local_8 = CONCAT31(local_8._1_3_,1);
        iVar10 = FUN_00535f10(0,0,&DAT_00c4f132,0);
        if (iVar10 != 0) {
          if (iVar1 == *(int *)(iVar7 + 4)) {
            FUN_004dd294();
          }
          param_2 = **(undefined4 **)(iVar1 + 0x10);
          FUN_00ba9d20(&param_2);
        }
        local_8 = local_8 & 0xffffff00;
      }
      FUN_00b36cd0();
    }
    if (bVar6 != 0) {
      FUN_009bfcb0();
    }
    (**(code **)(*param_1 + 0x5c))(0);
    ExceptionList = local_10;
    return bVar6;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00788100 @ 00788100 (125 bytes) ---

void __fastcall FUN_00788100(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c06cc6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CIsleAltarWnd::vftable;
  DAT_00d76fa8 = 0;
  local_8 = 1;
  local_14 = param_1;
  if (param_1[0x37] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x37]);
  }
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  FUN_00b2a000(local_1c,param_1 + 0x33,*(undefined4 *)param_1[0x34],param_1 + 0x33,
               (undefined4 *)param_1[0x34]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x34]);
}



// --- FUN_007881e0 @ 007881e0 (242 bytes) ---

undefined4 * __fastcall FUN_007881e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06cf4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CIsleElfWorkWnd::vftable;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  iVar1 = FUN_006ced20();
  param_1[0x37] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[0x37] + 4) = param_1[0x37];
  *(undefined4 *)param_1[0x37] = param_1[0x37];
  *(undefined4 *)(param_1[0x37] + 8) = param_1[0x37];
  param_1[0x38] = 0;
  local_14 = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined2 *)(param_1 + 0x2f) = 2;
  FUN_006a4260(5,&local_14);
  param_1[0x34] = 0;
  *(undefined2 *)(param_1 + 0x35) = 0;
  param_1[0x39] = 0;
  FUN_009c0290(0xe4);
  FUN_009bf5a0();
  if (DAT_00d76fa4 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIsleElfWorkWnd!","UI.log",
                 "..\\IsleAltarWnd.cpp",0x47);
  }
  DAT_00d76fa4 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007882e0 @ 007882e0 (175 bytes) ---

undefined4 __thiscall FUN_007882e0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  if (*param_2 == 0x18b) {
    iVar1 = param_2[1];
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(iVar1 + 0x14);
      FUN_00605bf0();
      uVar2 = FUN_00621aa0();
      if (uVar2 < *(uint *)(param_1 + 0xd0)) {
        FUN_006706d0(iVar1 + 0x18);
      }
      else {
        param_2 = (int *)0x0;
        FUN_006a4260(5,&param_2);
      }
      *(undefined2 *)(param_1 + 0xd4) = 0;
      *(undefined2 *)(param_1 + 0xbc) = *(undefined2 *)(iVar1 + 0x10);
      FUN_006bc140(iVar1 + 0x28);
      FUN_00785620();
    }
  }
  else if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
    return 1;
  }
  return 1;
}



// --- FUN_00788390 @ 00788390 (307 bytes) ---

void __fastcall FUN_00788390(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0xd0) != 0) {
    local_c = param_1;
    cVar2 = FUN_006d6e20((undefined4 *)(param_1 + 0xa8),0x7533,"..\\IsleAltarWnd.cpp");
    if (cVar2 != '\0') {
      FUN_00605bf0();
      iVar3 = FUN_00621aa0();
      iVar3 = *(int *)(param_1 + 0xd0) - iVar3;
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x36d1);
      if (*(uint *)(local_8 + 0x18) < 0x10) {
        local_8 = local_8 + 4;
      }
      else {
        local_8 = *(int *)(local_8 + 4);
      }
      iVar1 = **(int **)(param_1 + 0xa8);
      uVar4 = FUN_004fea80("%s %02d:%02d:%02d",local_8,iVar3 / 0xe10,(iVar3 % 0xe10) / 0x3c,
                           iVar3 % 0x3c,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar4);
      param_1 = local_c;
    }
    FUN_00605bf0();
    uVar5 = FUN_00621aa0();
    if (*(uint *)(param_1 + 0xd0) <= uVar5) {
      *(undefined2 *)(param_1 + 0xd4) = 0;
      local_c = 0;
      FUN_006a4260(5,&local_c);
      FUN_00785620();
    }
  }
  return;
}



// --- FUN_007884d0 @ 007884d0 (233 bytes) ---

undefined4 * __fastcall FUN_007884d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06d30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CIsleAltarWnd::vftable;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  iVar1 = FUN_00b28680();
  param_1[0x34] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x34] + 4) = param_1[0x34];
  *(undefined4 *)param_1[0x34] = param_1[0x34];
  *(undefined4 *)(param_1[0x34] + 8) = param_1[0x34];
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  local_14 = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_006a4260(5,&local_14);
  FUN_009c0290(0xa9);
  FUN_009bf5a0();
  if (DAT_00d76fa8 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIsleAltarWnd!","UI.log",
                 "..\\IsleAltarWnd.cpp",0x1c6);
  }
  DAT_00d76fa8 = param_1;
  ExceptionList = local_10;
  return param_1;
}



