// === GrandFantasia.exe FULL DECOMPILE batch_0345.c (funcs 13761..13800 / 52225) ===

// --- FUN_007391a0 @ 007391a0 (1173 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00739462) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007391a0(void)

{
  int iVar1;
  char cVar2;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  char *pcVar9;
  undefined4 *******pppppppuVar10;
  DWORD DVar11;
  DWORD DVar12;
  char *pcVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined2 uVar18;
  TypeDescriptor *pTVar19;
  TypeDescriptor *pTVar20;
  undefined4 uVar21;
  undefined1 local_88 [4];
  undefined4 *******local_84 [5];
  uint local_70;
  undefined4 *******local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [16];
  int local_40;
  uint *local_3c;
  int local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0471e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = FUN_00604210();
  local_24 = *(undefined4 *)(iVar4 + 0x208);
  local_18 = 0x7d1;
  local_34 = 0;
  do {
    uVar16 = local_34;
    uVar15 = local_34 & 0xffff;
    iVar4 = FUN_00691f30(uVar15);
    local_40 = iVar4;
    if (iVar4 != 0) {
      if (*(uint *)(local_1c + 0xbc) < local_18) {
        ExceptionList = local_10;
        return;
      }
      local_11 = '\x01';
      iVar5 = FUN_006937a0(uVar15);
      if (iVar5 == 0) {
        local_11 = '\0';
      }
      FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
      local_8 = 0;
      for (local_20 = 0;
          (uVar16 = local_20, *(int *)(iVar4 + 8) != 0 &&
          (local_20 < (uint)(*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) >> 2)));
          local_20 = local_20 + 1) {
        if (*(int *)(local_1c + 4) == 0) {
LAB_00739623:
          local_8 = 0xffffffff;
          FUN_009d79a0();
          ExceptionList = local_10;
          return;
        }
        uVar21 = 0;
        pTVar20 = &CSlot::RTTI_Type_Descriptor;
        pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar17 = 0;
        uVar6 = FUN_009c0700(local_18);
        piVar7 = (int *)___RTDynamicCast(uVar6,uVar17,pTVar19,pTVar20,uVar21);
        if (piVar7 == (int *)0x0) {
          FUN_009bfc70("..\\StorageUI.cpp",local_18);
          goto LAB_00739623;
        }
        if ((*(int *)(iVar4 + 8) == 0) ||
           ((uint)(*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) >> 2) <= uVar16)) {
          FUN_004dd294();
        }
        iVar4 = *(int *)(*(int *)(iVar4 + 8) + uVar16 * 4);
        piVar7[7] = *(int *)(iVar4 + 0x5c);
        if (*(int *)(iVar4 + 0x5c) == 0) {
          pcVar13 = "Slot32.dds";
          if (local_11 == '\0') {
            pcVar13 = "invalid.dds";
          }
          local_54 = 0xf;
          local_58 = 0;
          local_68[0] = (undefined4 *******)((uint)local_68[0] & 0xffffff00);
          pcVar9 = pcVar13;
          do {
            cVar2 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar2 != '\0');
          FUN_004096a0(pcVar13,(int)pcVar9 - (int)(pcVar13 + 1));
          local_8._0_1_ = 3;
          FUN_009c1f20();
          FUN_009ecf20(0xe);
          pppppppuVar10 = local_68[0];
          if (local_54 < 0x10) {
            pppppppuVar10 = local_68;
          }
          local_30 = FUN_00455150(pppppppuVar10);
          local_8._0_1_ = 4;
          local_38 = FUN_009bbd10(&local_30,1);
          iVar4 = local_30;
          local_8 = CONCAT31(local_8._1_3_,3);
          if (local_30 != 0) {
            local_3c = (uint *)(uint)*(ushort *)(local_30 + -2);
            piVar8 = (int *)(local_30 + -8);
            LOCK();
            iVar5 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar5 == 2) {
              DVar11 = GetCurrentThreadId();
              do {
                DVar12 = 0;
                LOCK();
                DVar3 = DVar11;
                if (DAT_00d5a270 != 0) {
                  DVar12 = DAT_00d5a270;
                  DVar3 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar3;
                UNLOCK();
              } while (DVar12 != 0);
              FUN_00455030(iVar4,local_3c);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          iVar4 = local_38;
          FUN_009ecf70(DAT_00d4499c);
          if (iVar4 != 0) {
            FUN_009c4920(iVar4);
            (**(code **)(*piVar7 + 0x34))(local_50);
          }
          FUN_009c39f0(0,0xffffff,0);
          if (*(char *)((int)piVar7 + 0x6d) != '\0') {
            FUN_009c2280(0,1);
          }
          local_8 = local_8 & 0xffffff00;
          if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_68[0]);
          }
          local_54 = 0xf;
          local_58 = 0;
          local_68[0] = (undefined4 *******)((uint)local_68[0] & 0xffffff00);
        }
        else {
          FUN_009c3c50(*(int *)(iVar4 + 0x5c),0,0);
          iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar4 + 0x5c));
          local_2c = iVar5;
          if (iVar5 != 0) {
            FUN_006829f0(local_88,iVar5 + 4,&DAT_00c74dd8);
            local_8._0_1_ = 1;
            FUN_009ecf20(0xe);
            pppppppuVar10 = local_84[0];
            if (local_70 < 0x10) {
              pppppppuVar10 = local_84;
            }
            local_28 = FUN_00455150(pppppppuVar10);
            local_8._0_1_ = 2;
            local_3c = (uint *)FUN_009bbd10(&local_28,1);
            local_8 = CONCAT31(local_8._1_3_,1);
            local_38 = local_28;
            if (local_28 != 0) {
              uVar18 = *(undefined2 *)(local_28 + -2);
              piVar8 = (int *)(local_28 + -8);
              LOCK();
              iVar1 = *piVar8;
              *piVar8 = *piVar8 + -1;
              UNLOCK();
              iVar5 = local_2c;
              if (iVar1 == 2) {
                FUN_00401000();
                FUN_00455030(local_38,uVar18);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
                iVar5 = local_2c;
              }
            }
            FUN_009ecf70(DAT_00d4499c);
            if (local_3c != (uint *)0x0) {
              FUN_009c4920(local_3c);
              (**(code **)(*piVar7 + 0x34))(local_50);
            }
            if (*(ushort *)(iVar5 + 0x19e) < 2) {
              uVar18 = 0;
            }
            else {
              uVar18 = *(undefined2 *)(iVar4 + 0x6c);
            }
            FUN_009c39f0(uVar18,0xffffff,0);
            uVar6 = 1;
            if (local_11 == '\0') {
LAB_00739470:
              FUN_009c2280(1,uVar6);
            }
            else {
              FUN_009c2280(0,1);
              iVar4 = local_1c;
              local_3c = *(uint **)(local_1c + 0xdc);
              if (local_3c < *(uint **)(local_1c + 0xd8)) {
                FUN_004dd294();
              }
              puVar14 = *(uint **)(iVar4 + 0xd8);
              if (*(uint **)(iVar4 + 0xdc) < puVar14) {
                FUN_004dd294();
              }
              for (; (puVar14 != local_3c && (*puVar14 != local_18)); puVar14 = puVar14 + 1) {
              }
              local_3c = *(uint **)(iVar4 + 0xdc);
              if (local_3c < *(uint **)(iVar4 + 0xd8)) {
                FUN_004dd294();
              }
              if (puVar14 != local_3c) {
                uVar6 = 0;
                goto LAB_00739470;
              }
            }
            local_8 = local_8 & 0xffffff00;
            if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_84[0]);
            }
          }
        }
        local_18 = local_18 + 1;
        iVar4 = local_40;
      }
      local_8 = 0xffffffff;
      FUN_009d79a0();
      uVar16 = local_34;
    }
    local_34 = uVar16 + 1;
    if (4 < (int)local_34) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_00739650 @ 00739650 (955 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00739650(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  undefined4 ****ppppuVar8;
  int *piVar9;
  char *pcVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  undefined1 local_7c [4];
  undefined4 ***local_78 [5];
  uint local_64;
  undefined4 ***local_5c [4];
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [16];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04750;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  iVar3 = *(int *)(iVar3 + 0x208);
  local_20 = 4;
  local_28 = iVar3;
  FUN_008a7e30(&local_34,&local_20);
  iVar6 = *(int *)(iVar3 + 0x34);
  if ((local_34 == 0) || (local_34 != iVar3 + 0x30)) {
    FUN_004dd294();
  }
  if (local_30 != iVar6) {
    local_18 = 3000;
    if (local_34 == 0) {
      FUN_004dd294();
    }
    if (local_30 == *(int *)(local_34 + 4)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(local_30 + 0x10);
    local_30 = iVar3;
    FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 0;
    local_14 = 0;
    iVar6 = 3000;
    while( true ) {
      if (((*(int *)(iVar3 + 8) == 0) ||
          ((uint)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2) <= local_14)) ||
         (*(int *)(local_24 + 4) == 0)) goto LAB_00739a04;
      uVar14 = 0;
      pTVar13 = &CSlot::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      uVar4 = FUN_009c0700(iVar6);
      piVar5 = (int *)___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
      if (piVar5 == (int *)0x0) break;
      iVar6 = FUN_006937a0(local_14);
      if ((*(int *)(iVar3 + 8) == 0) ||
         ((uint)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2) <= local_14)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 8) + local_14 * 4);
      piVar5[7] = *(int *)(iVar3 + 0x5c);
      if (*(int *)(iVar3 + 0x5c) == 0) {
        pcVar10 = "Slot32.dds";
        if (iVar6 == 0) {
          pcVar10 = "invalidbank.dds";
        }
        local_48 = 0xf;
        local_4c = 0;
        local_5c[0] = (undefined4 ***)((uint)local_5c[0] & 0xffffff00);
        pcVar7 = pcVar10;
        do {
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar10,(int)pcVar7 - (int)(pcVar10 + 1));
        local_8._0_1_ = 3;
        FUN_009c1f20();
        FUN_009ecf20(0xe);
        ppppuVar8 = (undefined4 ****)local_5c[0];
        if (local_48 < 0x10) {
          ppppuVar8 = local_5c;
        }
        local_20 = FUN_00455150(ppppuVar8);
        local_8._0_1_ = 4;
        local_2c = FUN_009bbd10(&local_20,1);
        iVar3 = local_20;
        local_8 = CONCAT31(local_8._1_3_,3);
        if (local_20 != 0) {
          uVar2 = *(undefined2 *)(local_20 + -2);
          piVar9 = (int *)(local_20 + -8);
          LOCK();
          iVar6 = *piVar9;
          *piVar9 = *piVar9 + -1;
          UNLOCK();
          if (iVar6 == 2) {
            FUN_00401000();
            FUN_00455030(iVar3,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        FUN_009ecf70(DAT_00d4499c);
        if (local_2c != 0) {
          FUN_009c4920(local_2c);
          (**(code **)(*piVar5 + 0x34))(local_44);
        }
        FUN_009c39f0(0,0xffffff,0);
        (**(code **)(*piVar5 + 0x24))(0xffffff);
        FUN_009c1f60(0xffffff);
        local_8 = local_8 & 0xffffff00;
        if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_5c[0]);
        }
        local_48 = 0xf;
        local_4c = 0;
        local_5c[0] = (undefined4 ***)((uint)local_5c[0] & 0xffffff00);
LAB_007399f1:
        local_18 = local_18 + 1;
      }
      else {
        FUN_009c3c50(*(int *)(iVar3 + 0x5c),0,0);
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
        if (iVar3 != 0) {
          FUN_006829f0(local_7c,iVar3 + 4,&DAT_00c74dd8);
          local_8._0_1_ = 1;
          FUN_009ecf20(0xe);
          ppppuVar8 = (undefined4 ****)local_78[0];
          if (local_64 < 0x10) {
            ppppuVar8 = local_78;
          }
          local_1c = FUN_00455150(ppppuVar8);
          local_8._0_1_ = 2;
          iVar3 = FUN_009bbd10(&local_1c,1);
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_00401710();
          FUN_009ecf70(DAT_00d4499c);
          if (iVar3 != 0) {
            FUN_009c4920(iVar3);
            (**(code **)(*piVar5 + 0x34))(local_44);
          }
          FUN_009c39f0(0,0xffffff,0);
          if (iVar6 != 0) {
            (**(code **)(*piVar5 + 0x24))(0xffffff);
            uVar4 = 0xffffff;
          }
          else {
            (**(code **)(*piVar5 + 0x24))(0x646464);
            uVar4 = 0x646464;
          }
          FUN_009c1f60(uVar4);
          local_8 = local_8 & 0xffffff00;
          if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_78[0]);
          }
          goto LAB_007399f1;
        }
      }
      local_14 = local_14 + 1;
      iVar6 = local_18;
      iVar3 = local_30;
    }
    FUN_009bfc70("..\\StorageUI.cpp",iVar6);
LAB_00739a04:
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00739a30 @ 00739a30 (1174 bytes) ---

/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall FUN_00739a30(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 local_f0 [28];
  undefined1 local_d4 [28];
  undefined1 local_b8 [28];
  undefined1 local_9c [28];
  undefined1 local_80 [28];
  undefined1 local_64 [4];
  undefined4 *******local_60 [5];
  uint local_4c;
  undefined1 local_48 [28];
  int local_2c;
  undefined4 local_28;
  uint local_24 [3];
  undefined4 *******local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c047c4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_2c = param_1;
  FUN_00604210();
  if (*(char *)(param_1 + 0xc4) == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  local_24[0] = 0;
  local_14 = 0;
  local_28 = 4;
  if ((param_2 < 0x7d1) || (*(uint *)(param_1 + 0xbc) < param_2)) {
    if (4 < param_2 - 3000) {
      ExceptionList = local_10;
      return 0;
    }
    param_2 = param_2 - 3000;
    local_14 = param_2 & 0xffff;
    local_24[0] = 4;
    cVar1 = FUN_006920f0(4,local_14);
    if (cVar1 == '\0') {
      local_24[1] = 1;
      local_24[2] = FUN_005f96d0(0x2379);
      local_18 = (undefined4 *******)0xc;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,local_24 + 1);
      ExceptionList = local_10;
      return 0;
    }
    iVar2 = FUN_006948a0(4,local_14);
    local_28 = 5;
  }
  else {
    param_2 = param_2 - 0x7d1;
    cVar1 = FUN_00692230(4,param_2,local_24,&local_14);
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    iVar2 = FUN_006946f0(local_24[0],local_14);
  }
  param_2 = param_2 & 0xffff;
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar2 + 0x5c));
  if (iVar3 != 0) {
    if ((*(uint *)(iVar3 + 0xac) & 8) != 0) {
      uVar4 = FUN_005f96d0(0x242e);
      FUN_00409840(uVar4);
      local_8 = 0;
      if (local_4c < 0x10) {
        local_60[0] = local_60;
      }
      local_24[2] = 3;
      local_18 = local_60[0];
      (**(code **)(*DAT_00d76b9c + 0x10))(7,local_24 + 2);
      FUN_006703d0();
      ExceptionList = local_10;
      return 0;
    }
    if ((*(byte *)(iVar2 + 0x91) & 0x60) == 0) {
      uVar4 = FUN_005f96d0(0x156);
      FUN_00409840(uVar4);
      local_8 = 1;
      if (*(ushort *)(iVar3 + 0x19e) < 2) {
        uVar4 = FUN_006829f0(local_80,local_48,&DAT_00c98794);
        local_8._0_1_ = 2;
        uVar4 = FUN_006e4370(local_9c,uVar4,iVar3 + 0x88);
        local_8._0_1_ = 3;
        uVar4 = FUN_006829f0(local_64,uVar4,&DAT_00c76c3c);
        local_8 = CONCAT31(local_8._1_3_,4);
        FUN_004095b0(uVar4,0,0xffffffff);
        FUN_006703d0();
        FUN_006703d0();
      }
      else {
        uVar4 = FUN_006829f0(local_f0,local_48,&DAT_00c98794);
        local_8._0_1_ = 5;
        uVar4 = FUN_006e4370(local_d4,uVar4,iVar3 + 0x88);
        local_8._0_1_ = 6;
        uVar4 = FUN_006829f0(local_b8,uVar4,&DAT_00c94db0);
        local_8._0_1_ = 7;
        uVar5 = FUN_004fea80(&DAT_00c48228,(int)*(short *)(iVar2 + 0x6c));
        uVar4 = FUN_006829f0(local_9c,uVar4,uVar5);
        local_8._0_1_ = 8;
        uVar4 = FUN_006829f0(local_80,uVar4,&DAT_00c94dac);
        local_8 = CONCAT31(local_8._1_3_,9);
        FUN_004095b0(uVar4,0,0xffffffff);
        FUN_006703d0();
        FUN_006703d0();
        FUN_006703d0();
        FUN_006703d0();
      }
      local_8._0_1_ = 1;
      FUN_006703d0();
      local_18 = (undefined4 *******)FUN_00401370(0xe0);
      iVar2 = local_2c;
      local_8._0_1_ = 10;
      if (local_18 == (undefined4 *******)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00736c30(local_2c,param_2,local_28);
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      *(int *)(iVar2 + 0xac) = iVar3;
      if ((iVar3 == 0) || (cVar1 = FUN_00737720(local_48,0,0,3,0,1), cVar1 == '\0')) {
        if (*(int **)(iVar2 + 0xac) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0xac) + 0x98))(1);
          *(undefined4 *)(iVar2 + 0xac) = 0;
        }
      }
      else {
        iVar3 = FUN_005f96d0(0x127);
        iVar6 = FUN_005f96d0(0x128);
        if ((iVar3 != 0) && (iVar6 != 0)) {
          FUN_009ce5a0(iVar3,iVar6,0);
        }
        FUN_006d1db0(*(undefined4 *)(iVar2 + 0xac));
      }
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
    (**(code **)(*DAT_00d76b9c + 8))(0x71);
    local_24[2] = local_24[0] & 0xffff;
    local_18 = (undefined4 *******)(local_14 & 0xffff);
    local_24[1] = 0x12;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,local_24 + 1);
    local_18 = (undefined4 *******)local_28;
    local_24[2] = 0xf5;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,local_24 + 2);
    local_24[2] = 0x10b;
    local_18 = (undefined4 *******)0x3;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,local_24 + 2);
    ExceptionList = local_10;
    return 0;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00739ed0 @ 00739ed0 (2241 bytes) ---

undefined4 __fastcall FUN_00739ed0(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  local_1c = *(uint *)(DAT_00d76c00 + 8);
  if (local_1c == 0) {
    return 0;
  }
  iVar5 = *(int *)(*(int *)(local_1c + 8) + 4);
  FUN_007371b0();
  iVar4 = FUN_00604210();
  local_8 = *(undefined4 *)(iVar4 + 0x208);
  if (DAT_00d779dc == DAT_00d779d4) {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    cVar2 = FUN_009be870();
    if (cVar2 != '\0') {
      return 0;
    }
    FUN_00739a30(iVar5);
    return 1;
  }
  iVar4 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                           &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  uVar1 = *(uint *)(*(int *)(iVar4 + 8) + 4);
  iVar4 = ___RTDynamicCast(local_1c,0,&CWnd::RTTI_Type_Descriptor,
                           &CContainerWnd::RTTI_Type_Descriptor,0);
  iVar4 = *(int *)(*(int *)(iVar4 + 0x24) + 0x10);
  if (iVar4 == 0x10) {
    if ((2000 < uVar1) && (uVar1 <= *(uint *)(param_1 + 0xbc))) {
      local_18 = uVar1 - 0x7d1 & 0xffff;
      local_c = 0;
      local_10 = 0;
      cVar2 = FUN_00692230(4,local_18,&local_10,&local_c);
      if (cVar2 != '\0') {
        iVar4 = FUN_006cfb00();
        if (*(char *)(iVar4 + 0x11) != '\0') {
          iVar4 = FUN_006cfb00();
          FUN_00699ec0(iVar5 + -0x7d1,local_18,*(undefined2 *)(iVar4 + 0x12),4);
          return 1;
        }
        if (iVar5 - 3000U < 5) {
          local_18 = iVar5 - 3000U & 0xffff;
          iVar4 = FUN_006946f0(local_10,local_c);
          if (((iVar4 != 0) && (iVar4 = FUN_006a1fd0(), iVar4 != 0)) &&
             (*(int *)(iVar4 + 0xa4) == 0x2f)) {
            local_1c = FUN_005f96d0(0x30aa);
            local_20 = 3;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
            return 0;
          }
          cVar2 = FUN_007380c0(4,local_10,local_c,local_18,4);
          if (cVar2 == '\0') goto LAB_0073a753;
          cVar2 = FUN_00738db0(uVar1,iVar5,4,5);
          if (cVar2 == '\0') {
            FUN_00698920(5,local_18,4,4,local_c,local_10);
            return 1;
          }
        }
        else {
          cVar2 = FUN_00736fb0(iVar5);
          if (cVar2 != '\0') {
            FUN_007370c0(iVar5 + -0x7d1,local_18);
            return 1;
          }
        }
        return 1;
      }
      goto LAB_0073a753;
    }
    if (4 < uVar1 - 3000) {
      return 1;
    }
    if (uVar1 == 3000) goto LAB_0073a753;
    local_10 = uVar1 - 3000;
    iVar4 = FUN_006937a0(local_10);
    if (iVar4 != 0) {
      if (iVar5 - 3000U < 5) {
        FUN_00698920(5,iVar5 + -3000,4,5,local_10,4);
        *(undefined1 *)(param_1 + 0xc5) = 1;
        return 1;
      }
      cVar2 = FUN_00736fb0(iVar5);
      if (cVar2 == '\0') {
        return 1;
      }
      local_18 = 0;
      local_14 = 0;
      local_10 = local_10 & 0xffff;
      cVar2 = FUN_00692230(4,iVar5 + -0x7d1,&local_18,&local_14);
      if ((cVar2 != '\0') && (cVar2 = FUN_00737ff0(4,local_18,local_14,local_10), cVar2 != '\0')) {
        cVar2 = FUN_00738db0(iVar5,uVar1,4,5);
        if (cVar2 != '\0') {
          return 1;
        }
        FUN_00698920(4,local_14,local_18,5,local_10,4);
        return 1;
      }
      goto LAB_0073a753;
    }
    uVar7 = 0x2561;
LAB_0073a72b:
    local_1c = FUN_005f96d0(uVar7);
    local_20 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
  }
  else {
    if (iVar4 == 4) {
      cVar2 = FUN_006d7640(iVar5);
      if (cVar2 != '\0') {
        iVar4 = FUN_006cfb00();
        if (*(char *)(iVar4 + 0x11) == '\0') {
          local_c = 0xffffffff;
          local_10 = 0xffffffff;
          local_14 = 0xffffffff;
          local_18 = 0xffffffff;
          uVar3 = FUN_006d7760(iVar5);
          cVar2 = FUN_00692230(0,uVar3,&local_c,&local_10);
          if (cVar2 != '\0') {
            cVar2 = FUN_00736fb0(uVar1);
            if (cVar2 == '\0') {
              if (4 < uVar1 - 3000) {
                return 0;
              }
              local_18 = uVar1 - 3000 & 0xffff;
              local_14 = 4;
              cVar2 = FUN_00737ff0(0,local_c,local_10,local_18);
              if (cVar2 != '\0') {
                cVar2 = FUN_00738db0(iVar5,uVar1,0,5);
                if (cVar2 == '\0') {
                  FUN_00698920(0,local_10,local_c,5,local_18,local_14);
                }
                return 1;
              }
            }
            else {
              cVar2 = FUN_00692230(4,uVar1 - 0x7d1,&local_14,&local_18);
              if ((cVar2 != '\0') && (cVar2 = FUN_00694c50(local_c,local_10,0), cVar2 == '\0')) {
                FUN_00698920(0,local_10,local_c,4,local_18,local_14);
                return 1;
              }
            }
          }
        }
        goto LAB_0073a753;
      }
      cVar2 = FUN_006d7670(iVar5);
      if (cVar2 == '\0') {
        return 0;
      }
      if ((DAT_00d76c38 != 0) && (cVar2 = FUN_006d9550(), cVar2 == '\0')) goto LAB_0073a753;
      local_18 = FUN_006d7720(iVar5);
      local_18 = local_18 & 0xffff;
      local_10 = 0xffffffff;
      local_c = 0xffffffff;
      cVar2 = FUN_00736fb0(uVar1);
      if (cVar2 != '\0') {
        cVar2 = FUN_00692230(4,uVar1 - 0x7d1,&local_10,&local_c);
        if (cVar2 != '\0') {
          iVar4 = FUN_006946f0(local_10,local_c);
          if (((iVar4 != 0) && (iVar4 = FUN_006a1fd0(), iVar4 != 0)) &&
             (*(int *)(iVar4 + 0xa4) == 0x2f)) {
            local_1c = FUN_005f96d0(0x30aa);
            local_20 = 3;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
            return 0;
          }
          cVar2 = FUN_007380c0(4,local_10,local_c,local_18,0);
          if (cVar2 != '\0') {
            if ((DAT_00d76c38 != 0) && (cVar2 = FUN_006de230(uVar1,iVar5,4,5), cVar2 != '\0')) {
              return 1;
            }
            FUN_00698920(5,local_18,0,4,local_c,local_10);
            return 1;
          }
        }
        goto LAB_0073a753;
      }
      if (4 < uVar1 - 3000) {
        return 1;
      }
      iVar5 = FUN_006937a0(uVar1 - 3000);
      if (iVar5 != 0) {
        local_c = uVar1 - 3000 & 0xffff;
        local_10 = 4;
        FUN_00698920(5,local_18,0,5,local_c,4);
        return 1;
      }
      local_1c = FUN_005f96d0(0x2561);
      local_20 = 3;
      puVar6 = &local_20;
    }
    else {
      if (iVar4 != 0xc5) {
        return 0;
      }
      cVar2 = FUN_007375d0(uVar1);
      if (cVar2 != '\0') goto LAB_0073a753;
      uVar7 = FUN_006bc060(0xc5,0,&CFrameWnd::RTTI_Type_Descriptor,
                           &CElfInventoryWnd::RTTI_Type_Descriptor,0);
      local_10 = ___RTDynamicCast(uVar7);
      if (local_10 == 0) {
        return 0;
      }
      cVar2 = FUN_0072cbc0(iVar5);
      if (cVar2 == '\0') {
        cVar2 = FUN_0072cbf0(iVar5);
        if (cVar2 == '\0') {
          return 0;
        }
        local_1c = FUN_0072cc10(iVar5);
        local_1c = local_1c & 0xffff;
        local_18 = 0xffffffff;
        local_14 = 0xffffffff;
        cVar2 = FUN_00736fb0(uVar1);
        if (cVar2 == '\0') {
          if (4 < uVar1 - 3000) {
LAB_0073a76e:
            FUN_00698920(5,local_1c,8,4,local_14,local_18);
            return 1;
          }
          uVar7 = 0x30aa;
          goto LAB_0073a72b;
        }
        cVar2 = FUN_00692230(4,uVar1 - 0x7d1,&local_18,&local_14);
        if ((cVar2 == '\0') || (cVar2 = FUN_007380c0(4,local_18,local_14,local_1c,8), cVar2 == '\0')
           ) goto LAB_0073a753;
        iVar4 = FUN_00694740(uVar1 - 0x7d1);
        if (iVar4 == 0) {
          return 0;
        }
        if ((*(int *)(iVar4 + 0x5c) == 0) ||
           (iVar4 = FUN_006a1fd0(), *(int *)(iVar4 + 0xa4) == 0x2f)) {
          cVar2 = FUN_0072f920(uVar1,iVar5,4,5);
          if (cVar2 != '\0') {
            return 1;
          }
          goto LAB_0073a76e;
        }
        local_28 = 0x2329;
      }
      else {
        iVar4 = FUN_006cfb00();
        if (*(char *)(iVar4 + 0x11) != '\0') goto LAB_0073a753;
        local_c = 0xffffffff;
        local_1c = 0xffffffff;
        local_18 = 0xffffffff;
        local_14 = 0xffffffff;
        uVar3 = FUN_0072d310(iVar5);
        cVar2 = FUN_00692230(8,uVar3,&local_c,&local_1c);
        if (cVar2 == '\0') goto LAB_0073a753;
        cVar2 = FUN_00736fb0(uVar1);
        if (cVar2 == '\0') {
          return 0;
        }
        cVar2 = FUN_00692230(4,uVar1 - 0x7d1,&local_18,&local_14);
        if ((cVar2 == '\0') || (iVar5 = FUN_006946f0(local_18,local_14), iVar5 == 0))
        goto LAB_0073a753;
        if (*(int *)(iVar5 + 0x5c) == 0) {
LAB_0073a60b:
          FUN_00698920(8,local_1c,local_c,4,local_14,local_18);
          return 1;
        }
        puVar6 = (undefined4 *)FUN_006a1fd0();
        cVar2 = FUN_00690ed0(*puVar6);
        if (cVar2 != '\0') goto LAB_0073a60b;
        local_28 = 0x30ab;
      }
      local_2c = 2;
      local_24 = &DAT_00c4f132;
      puVar6 = &local_2c;
    }
    (**(code **)(*DAT_00d76b9c + 0x10))(7,puVar6);
  }
LAB_0073a753:
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  return 0;
}



// --- FUN_0073a7a0 @ 0073a7a0 (206 bytes) ---

undefined4 * __fastcall FUN_0073a7a0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c047e4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CStorageUI::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0xc5) = 0;
  *(undefined1 *)((int)param_1 + 0xc6) = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  param_1[0x2f] = 0x7f0;
  param_1[0x30] = 0x7f0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  local_8 = 1;
  FUN_009c0290(0x10);
  FUN_009bf5a0();
  DAT_00d76e48 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0073a870 @ 0073a870 (1054 bytes) ---

void __fastcall FUN_0073a870(int *param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  bool bVar10;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0481a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = FUN_00604210();
  if (*(int *)(iVar4 + 0x208) != 0) {
    sVar2 = FUN_006911d0();
    iVar4 = sVar2 + 2000;
    if ((param_1[0x2f] != iVar4) || (*(char *)((int)param_1 + 0xc5) != '\0')) {
      FUN_007372d0();
      uVar7 = (uint)(short)(sVar2 + -0x20);
      param_1[0x2f] = iVar4;
      param_1[0x30] = iVar4;
      *(undefined1 *)((int)param_1 + 0xc5) = 0;
      sVar3 = (short)((int)(uVar7 + ((int)uVar7 >> 0x1f & 7U)) >> 3);
      *(short *)(param_1 + 0x32) = sVar3;
      if (0 < (short)(sVar2 + -0x20)) {
        uVar7 = uVar7 & 0x80000007;
        bVar10 = uVar7 == 0;
        if ((int)uVar7 < 0) {
          bVar10 = (uVar7 - 1 | 0xfffffff8) == 0xffffffff;
        }
        if (!bVar10) {
          *(short *)(param_1 + 0x32) = sVar3 + 1;
        }
      }
      if (0 < (short)param_1[0x32]) {
        cVar1 = FUN_006e3e40(&local_2c,0x7d1,"..\\StorageUI.cpp");
        if (cVar1 != '\0') {
          local_38 = *(undefined4 *)(local_2c + 8);
          local_1c = 0;
          cVar1 = FUN_006d6e80(&local_28,0x3e9,"..\\StorageUI.cpp");
          if (cVar1 != '\0') {
            local_1c = *(int *)(local_28 + 8);
          }
          local_14 = 0x7f1;
          local_44 = 0;
          local_40 = 0;
          local_30 = 0;
          if (0 < (short)param_1[0x32]) {
            local_18 = 0;
            local_24 = 0x3f3;
            do {
              piVar9 = (int *)0x0;
              if (local_1c != 0) {
                local_3c = (int *)FUN_00401370(0x40);
                local_8 = 0;
                if (local_3c != (int *)0x0) {
                  piVar9 = (int *)FUN_009d08d0(param_1);
                }
                local_8 = 0xffffffff;
                local_3c = (int *)FUN_00401370(0xa8);
                local_8 = 1;
                if (local_3c == (int *)0x0) {
                  local_20 = 0;
                }
                else {
                  local_20 = FUN_009d7b00();
                }
                iVar4 = local_20;
                local_8 = 0xffffffff;
                if ((piVar9 != (int *)0x0) && (local_20 != 0)) {
                  FUN_006e4750(local_1c);
                  FUN_005000d0("uiobj01.dds");
                  *(int *)(iVar4 + 4) = local_24;
                  iVar4 = *(int *)(local_28 + 8);
                  (**(code **)(*piVar9 + 0x30))(local_20);
                  local_44 = *(int *)(iVar4 + 0xc);
                  local_40 = *(int *)(iVar4 + 0x10) + 0x22 + local_18;
                  (**(code **)(*piVar9 + 0x10))(&local_44);
                  iVar4 = *piVar9;
                  uVar5 = FUN_009bf150();
                  (**(code **)(iVar4 + 0x38))(uVar5);
                  FUN_009c0d50(piVar9,0);
                }
              }
              FUN_009ecf20(0xe);
              local_20 = 0;
              do {
                local_3c = (int *)FUN_00401370(0x90);
                local_8 = 2;
                if (local_3c == (int *)0x0) {
                  piVar9 = (int *)0x0;
                }
                else {
                  piVar9 = (int *)FUN_009c16d0(param_1);
                }
                local_8 = 0xffffffff;
                local_3c = (int *)FUN_00401370(0x94);
                local_8 = 3;
                if (local_3c == (int *)0x0) {
                  iVar4 = 0;
                }
                else {
                  iVar4 = FUN_009d7a40();
                }
                local_8 = 0xffffffff;
                if ((piVar9 != (int *)0x0) && (iVar4 != 0)) {
                  FUN_006e4620(local_38);
                  *(uint *)(iVar4 + 4) = local_14;
                  pcVar8 = "invalid.dds";
                  if (local_14 <= (uint)param_1[0x2f]) {
                    pcVar8 = "Slot32.dds";
                  }
                  local_3c = (int *)(pcVar8 + 1);
                  pcVar6 = pcVar8;
                  do {
                    cVar1 = *pcVar6;
                    pcVar6 = pcVar6 + 1;
                  } while (cVar1 != '\0');
                  FUN_004096a0(pcVar8,(int)pcVar6 - (int)local_3c);
                  if ((uint)param_1[0x2f] < local_14) {
                    param_1[0x30] = param_1[0x30] + 1;
                  }
                  cVar1 = (**(code **)(*piVar9 + 0x30))(iVar4);
                  if (cVar1 != '\0') {
                    local_44 = *(int *)(*(int *)(local_2c + 8) + 0xc) + local_20;
                    local_40 = *(int *)(*(int *)(local_2c + 8) + 0x10) + 0x88 + local_18;
                    (**(code **)(*piVar9 + 0x10))(&local_44);
                    iVar4 = *piVar9;
                    uVar5 = FUN_009bf150();
                    (**(code **)(iVar4 + 0x38))(uVar5);
                    FUN_009c0d50(piVar9,0);
                    local_14 = local_14 + 1;
                  }
                }
                local_20 = local_20 + 0x22;
              } while (local_20 < 0x110);
              FUN_009ecf70(DAT_00d4499c);
              piVar9 = (int *)param_1[1];
              if (piVar9 == (int *)0x0) {
                ExceptionList = local_10;
                return;
              }
              iVar4 = piVar9[2];
              local_4c = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc);
              local_48 = (*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10)) + 0x22;
              (**(code **)(*piVar9 + 0x14))(&local_4c);
              local_24 = local_24 + 10;
              local_18 = local_18 + 0x22;
              local_30 = local_30 + 1;
            } while (local_30 < (short)param_1[0x32]);
          }
        }
        cVar1 = FUN_006d6e80(&local_3c,0x3ea,"..\\StorageUI.cpp");
        if (cVar1 != '\0') {
          local_34 = *(undefined4 *)(local_3c[2] + 0xc);
          local_30 = *(int *)(local_3c[2] + 0x10) + (short)param_1[0x32] * 0x22;
          (**(code **)(*local_3c + 0x10))(&local_34);
        }
        (**(code **)(*param_1 + 0x18))(0,0,0);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0073ac90 @ 0073ac90 (36 bytes) ---

void FUN_0073ac90(void)

{
  char cVar1;
  
  cVar1 = FUN_009bf150();
  if (cVar1 != '\0') {
    FUN_0073a870();
    FUN_007391a0();
    FUN_00739650();
    return;
  }
  return;
}



// --- FUN_0073acc0 @ 0073acc0 (113 bytes) ---

void __thiscall FUN_0073acc0(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  uVar3 = param_2 & 0xffff;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(uVar3);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\StorageUI.cpp",uVar3);
    }
    else {
      FUN_009c2280(1,0);
      param_2 = uVar3;
      FUN_00ba9d20(&param_2);
    }
  }
  return;
}



// --- FUN_0073ad40 @ 0073ad40 (359 bytes) ---

void __thiscall FUN_0073ad40(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = param_2;
  FUN_009bfd00(param_2);
  if ((char)uVar2 != '\0') {
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      FUN_0073a870();
      FUN_007391a0();
      FUN_00739650();
    }
    cVar1 = FUN_009bf150();
    if (cVar1 == '\0') {
      param_2 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
    }
    uVar2 = (**(code **)(*DAT_00d76c38 + 0x20))();
    cVar1 = FUN_009bf160(uVar2);
    if (cVar1 != '\0') {
      iVar3 = (**(code **)(*param_1 + 0x20))();
      local_8 = *(undefined4 *)(iVar3 + 4);
      local_c = *(undefined4 *)(iVar3 + 8);
      local_10 = &local_c;
      local_14 = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_14);
    }
    param_1[0x2d] = 0;
    return;
  }
  if (DAT_00d77960 != 0) {
    FUN_009bca80(DAT_00d77960,0);
  }
  if (((int *)param_1[0x2d] != (int *)0x0) && (DAT_00d76e44 != 0)) {
    (**(code **)(*(int *)param_1[0x2d] + 0xa4))();
  }
  if (((int *)param_1[0x2c] != (int *)0x0) && (DAT_00d76e40 != 0)) {
    (**(code **)(*(int *)param_1[0x2c] + 0xa4))();
  }
  if (((int *)param_1[0x2b] != (int *)0x0) && (DAT_00d76e3c != 0)) {
    (**(code **)(*(int *)param_1[0x2b] + 0xa4))();
  }
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  FUN_009be870();
  param_1[0x2d] = 0;
  return;
}



// --- FUN_0073aeb0 @ 0073aeb0 (743 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0073aeb0(int *param_1,int *param_2)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar5 = *param_2;
  if (0x3e9 < iVar5) {
    if (iVar5 == 0x3ea) {
      if ((char)param_2[1] != '\0') {
        FUN_006341b0(0xffffffff);
      }
      local_44 = 0x68;
      local_40 = 0;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_44);
      local_4c = 0x3ea;
      local_48 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_4c);
      local_54 = 0x68;
      local_50 = 0;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_54);
      (**(code **)(*param_1 + 0x5c))(0);
    }
    else if (iVar5 == 0x3ec) {
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        FUN_0073a870();
        FUN_007391a0();
        FUN_00739650();
        return 1;
      }
    }
    else if (iVar5 == 0x3ed) {
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        local_3c = 0x3ea;
        local_38 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x10,&local_3c);
        return 1;
      }
      param_2 = (int *)0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x10,&param_2);
      return 1;
    }
    return 1;
  }
  if (iVar5 == 0x3e9) {
    cVar2 = FUN_009bf710();
    if (cVar2 != '\0') {
      piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
      local_c = (DAT_00d71354 / 2 - piVar3[2]) + *piVar3;
      local_8 = (DAT_00d71358 - (piVar3[3] - piVar3[1])) / 2;
      (**(code **)(*param_1 + 0x1c))(&local_c,0);
    }
    uVar4 = (**(code **)(*DAT_00d76c38 + 0x20))();
    cVar2 = FUN_009bf160(uVar4);
    if ((cVar2 != '\0') || (cVar2 = FUN_009bf710(), cVar2 != '\0')) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
      local_14 = piVar3[2];
      local_10 = piVar3[1];
      local_18 = &local_14;
      local_1c = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_1c);
      cVar2 = FUN_009bf710();
      if (cVar2 != '\0') {
        local_24 = (DAT_00d71354 / 2 - piVar3[2]) + *piVar3;
        local_20 = (DAT_00d71358 - (piVar3[3] - piVar3[1])) / 2;
        (**(code **)(*param_1 + 0x1c))(&local_24,0);
        iVar5 = (**(code **)(*param_1 + 0x20))();
        uVar4 = *(undefined4 *)(iVar5 + 4);
        iVar5 = (**(code **)(*param_1 + 0x20))();
        local_2c = *(undefined4 *)(iVar5 + 8);
        local_30 = &local_2c;
        local_34 = 0x48;
        local_28 = uVar4;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_34);
      }
    }
    (**(code **)(*param_1 + 0x5c))(1);
    return 1;
  }
  if (iVar5 == 0x78) {
    return 1;
  }
  if (iVar5 != 0x11e) {
    if (iVar5 != 0x184) {
      return 1;
    }
    fVar1 = (float)param_2[1];
    if (param_2[1] < 0) {
      fVar1 = fVar1 + _DAT_00c48174;
    }
    param_1[0x39] = (int)fVar1;
    return 1;
  }
  iVar5 = param_2[1];
  *(undefined1 *)(param_1 + 0x31) = 1;
  FUN_00739a30((short)iVar5 + 0x7d1);
  return 1;
}



// --- FUN_0073b1a0 @ 0073b1a0 (46 bytes) ---

undefined4 * __thiscall FUN_0073b1a0(undefined4 *param_1,byte param_2)

{
  *param_1 = CStoDropAnswerWnd::vftable;
  DAT_00d76e3c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0073b1e0 @ 0073b1e0 (46 bytes) ---

undefined4 * __thiscall FUN_0073b1e0(undefined4 *param_1,byte param_2)

{
  *param_1 = CStoItemBindWnd::vftable;
  DAT_00d76e44 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0073b220 @ 0073b220 (62 bytes) ---

undefined4 * __thiscall FUN_0073b220(undefined4 *param_1,byte param_2)

{
  *param_1 = CStoDivideItemWnd::vftable;
  DAT_00d76e40 = 0;
  if (param_1[0x36] != 0) {
    *(undefined4 *)(param_1[0x36] + 0xb0) = 0;
  }
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0073b270 @ 0073b270 (30 bytes) ---

undefined4 __thiscall FUN_0073b270(undefined4 param_1,byte param_2)

{
  FUN_00737900();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0073b2a0 @ 0073b2a0 (100 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_0073b2a0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04838;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CFamilyStorageWnd::vftable;
  FUN_009c0290(0x75);
  _DAT_00d76e4c = param_1;
  *(undefined2 *)(param_1 + 0x29) = 0;
  param_1[0x2a] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0073b310 @ 0073b310 (37 bytes) ---

int FUN_0073b310(int param_1,undefined4 *param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)(param_1 - 0x3e9U >> 8);
  if (param_1 - 0x3e9U < 0x28) {
    *param_2 = 2;
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}



// --- FUN_0073b340 @ 0073b340 (5 bytes) ---

undefined1 FUN_0073b340(void)

{
  return 0;
}



// --- FUN_0073b350 @ 0073b350 (27 bytes) ---

bool FUN_0073b350(int param_1)

{
  return param_1 - 0x3e9U < 0x28;
}



// --- FUN_0073b370 @ 0073b370 (34 bytes) ---

int FUN_0073b370(int param_1)

{
  if (param_1 - 0x3e9U < 0x28) {
    return param_1 + -0x3e9;
  }
  return 0xffff;
}



// --- FUN_0073b3a0 @ 0073b3a0 (8 bytes) ---

undefined2 __fastcall FUN_0073b3a0(int param_1)

{
  return *(undefined2 *)(param_1 + 0xa4);
}



// --- FUN_0073b3b0 @ 0073b3b0 (114 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0073b3b0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0484a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CFamilyStorageWnd::vftable;
  _DAT_00d76e4c = 0;
  iVar1 = param_1[0x2a];
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_006c3820();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0073b430 @ 0073b430 (123 bytes) ---

undefined4 FUN_0073b430(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(*(int *)(param_1 + 8) + 4) != 0xcb) {
    return 0;
  }
  param_1 = 0;
  cVar1 = FUN_0070b390(&param_1,0xbb9,"..\\FamilyStorageWnd.cpp");
  if (cVar1 != '\0') {
    if (*(int *)(param_1 + 0x70) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
    }
    iVar2 = iVar2 - *(int *)(param_1 + 0x50);
    iVar3 = param_2;
    if (iVar2 < param_2) {
      iVar3 = iVar2;
    }
    iVar3 = iVar3 - *(int *)(param_1 + 0x58);
    if (iVar3 < 0) {
      FUN_009c77b0(-iVar3);
      return 1;
    }
    if (0 < iVar3) {
      FUN_009c7b70(iVar3);
    }
  }
  return 1;
}



// --- FUN_0073b4b0 @ 0073b4b0 (218 bytes) ---

void __fastcall FUN_0073b4b0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CEdit::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    local_8 = param_1;
    uVar2 = FUN_009c0700(0xbb9);
    iVar3 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\FamilyStorageWnd.cpp",0xbb9);
    }
    else {
      local_8 = 0;
      cVar1 = FUN_0070b400(&local_8,0xcb,"..\\FamilyStorageWnd.cpp");
      if (cVar1 != '\0') {
        if (*(int *)(iVar3 + 0x70) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(iVar3 + 0x74) - *(int *)(iVar3 + 0x70) >> 2;
        }
        if (iVar4 < 1) {
          iVar4 = 1;
        }
        iVar6 = *(int *)(iVar3 + 0x50);
        if (iVar4 < *(int *)(iVar3 + 0x50)) {
          iVar6 = iVar4;
        }
        iVar5 = *(int *)(iVar3 + 0x58);
        if (iVar4 - iVar6 < *(int *)(iVar3 + 0x58)) {
          iVar5 = iVar4 - iVar6;
        }
        FUN_009d3f30(iVar4);
        FUN_009d3f70(0);
        FUN_009d4070(iVar6);
        FUN_009d3fb0(iVar5);
        FUN_009d42e0();
      }
    }
  }
  return;
}



// --- FUN_0073b590 @ 0073b590 (145 bytes) ---

undefined4 __thiscall FUN_0073b590(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (((iVar1 != 0) && (uVar2 = *(uint *)(*(int *)(iVar1 + 8) + 4), 200 < uVar2)) &&
     ((uVar2 < 0xcc || (uVar2 == 0xbb9)))) {
    local_8 = 0;
    cVar3 = FUN_0070b390(&local_8,0xbb9,"..\\FamilyStorageWnd.cpp");
    if (cVar3 != '\0') {
      if (0 < param_2) {
        FUN_009c77b0(param_2);
        FUN_0073b4b0();
        return 1;
      }
      FUN_009c7b70(-param_2);
      FUN_0073b4b0();
    }
  }
  return 1;
}



// --- FUN_0073b630 @ 0073b630 (178 bytes) ---

undefined4 __fastcall FUN_0073b630(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined *local_c;
  int local_8;
  
  FUN_007f2160(&local_c,param_1 + 0xa4);
  puVar2 = local_c;
  iVar1 = DAT_00d7bbd8;
  if ((local_c == (undefined *)0x0) || (local_c != &DAT_00d7bbd4)) {
    FUN_004dd294();
  }
  iVar3 = local_8;
  if (local_8 != iVar1) {
    if (puVar2 == (undefined *)0x0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(puVar2 + 4)) {
      FUN_004dd294();
    }
    FUN_008a7e30(&local_c,&stack0x00000004);
    if (iVar3 == *(int *)(puVar2 + 4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(iVar3 + 0x14);
    if ((local_c == (undefined *)0x0) || (local_c != (undefined *)(iVar3 + 0x10))) {
      FUN_004dd294();
    }
    if (local_8 != iVar1) {
      if (local_c == (undefined *)0x0) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
      return *(undefined4 *)(local_8 + 0x10);
    }
  }
  return 0;
}



// --- FUN_0073b6f0 @ 0073b6f0 (689 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0073b6f0(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  int local_30;
  int local_2c;
  undefined *local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04864;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  FUN_007f2160(&local_28,param_1 + 0xa4);
  iVar7 = DAT_00d7bbd8;
  if ((local_28 == (undefined *)0x0) || (local_28 != &DAT_00d7bbd4)) {
    FUN_004dd294();
  }
  if (local_24 == iVar7) {
    iVar7 = 0x3e9;
    local_14 = 0x28;
    do {
      FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
      local_8 = 0;
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CSlot::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar4 = FUN_009c0700(iVar7);
        iVar5 = ___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
        if (iVar5 == 0) {
          FUN_009bfc70("..\\FamilyStorageWnd.cpp",iVar7);
        }
        else {
          FUN_006d1940(iVar5);
        }
      }
      local_8 = 0xffffffff;
      FUN_009d79a0();
      iVar7 = iVar7 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    ExceptionList = local_10;
    return;
  }
  local_14 = 0x3e9;
  local_18 = 0x3e9;
  do {
    iVar5 = local_14;
    iVar7 = local_18;
    FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 1;
    if (*(int *)(local_1c + 4) == 0) {
LAB_0073b880:
      local_8 = 0xffffffff;
      FUN_009d79a0();
      local_18 = iVar7;
      local_14 = iVar5;
    }
    else {
      uVar11 = 0;
      pTVar10 = &CSlot::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar4 = FUN_009c0700(iVar7);
      iVar6 = ___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
      puVar3 = local_28;
      if (iVar6 == 0) {
        FUN_009bfc70("..\\FamilyStorageWnd.cpp",iVar7);
        goto LAB_0073b880;
      }
      local_20 = iVar5 - 0x3e9U & 0xffff;
      if (local_28 == (undefined *)0x0) {
        FUN_004dd294();
      }
      iVar7 = local_24;
      if (local_24 == *(int *)(puVar3 + 4)) {
        FUN_004dd294();
      }
      FUN_008a7e30(&local_30,&local_20);
      if (iVar7 == *(int *)(puVar3 + 4)) {
        FUN_004dd294();
      }
      iVar2 = local_30;
      iVar5 = *(int *)(iVar7 + 0x14);
      if ((local_30 == 0) || (local_30 != iVar7 + 0x10)) {
        FUN_004dd294();
      }
      iVar7 = local_2c;
      if (local_2c == iVar5) {
        FUN_006d1940(iVar6);
      }
      else {
        if (iVar2 == 0) {
          FUN_004dd294();
        }
        if (iVar7 == *(int *)(iVar2 + 4)) {
          FUN_004dd294();
        }
        puVar1 = *(undefined2 **)(iVar7 + 0x10);
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*puVar1);
        if (iVar7 != 0) {
          FUN_006d40c0(iVar6,*puVar1);
          if (*(ushort *)(iVar7 + 0x19e) < 2) {
            FUN_009c39f0(0,0xffffff,0);
          }
          else {
            FUN_009c39f0(puVar1[1],0xffffff,0);
          }
        }
      }
      local_8 = 0xffffffff;
      FUN_009d79a0();
    }
    local_14 = local_14 + 1;
    local_18 = local_18 + 1;
    if (0x410 < (short)local_14) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_0073b9b0 @ 0073b9b0 (181 bytes) ---

undefined4 __thiscall FUN_0073b9b0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  iVar3 = *(int *)(*(int *)(param_2 + 8) + 4);
  FUN_005ec360();
  cVar1 = FUN_005ec040(4);
  if ((cVar1 == '\0') && (iVar3 - 0x3e9U < 0x28)) {
    iVar3 = iVar3 + -0x3e9;
    iVar2 = FUN_0073b630(iVar3);
    if (iVar2 != 0) {
      iVar2 = *(short *)(param_1 + 0xa4) + 8;
      FUN_00604210(iVar2);
      cVar1 = FUN_0067ef70(iVar2);
      if (cVar1 != '\0') {
        FUN_006360d0(*(undefined2 *)(param_1 + 0xa4),iVar3,0xffffffff,0xffffffff,0);
        return 1;
      }
      local_10 = 2;
      local_c = 0x288d;
      local_8 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
    }
  }
  return 1;
}



// --- FUN_0073ba70 @ 0073ba70 (595 bytes) ---

undefined4 __fastcall FUN_0073ba70(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = param_1;
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  iVar4 = *(int *)(DAT_00d76c00 + 8);
  if ((iVar4 == 0) ||
     (local_8 = *(undefined4 *)(*(int *)(iVar4 + 8) + 4), *(char *)(DAT_00d76c00 + 0x11) != '\0')) {
    return 0;
  }
  FUN_00604210();
  iVar3 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                           &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 8) + 4);
  if (0x27 < iVar3 - 0x3e9U) {
    return 1;
  }
  iVar4 = ___RTDynamicCast(iVar4,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  iVar4 = *(int *)(*(int *)(iVar4 + 0x24) + 0x10);
  if (iVar4 == 4) {
    cVar1 = FUN_006d7640(local_8);
    if (cVar1 == '\0') {
      return 1;
    }
    iVar4 = FUN_006cfb00();
    if (*(char *)(iVar4 + 0x11) == '\0') {
      local_10 = 0xffffffff;
      local_c = 0xffffffff;
      uVar7 = iVar3 - 0x3e9U & 0xffff;
      uVar2 = FUN_006d7760(local_8);
      cVar1 = FUN_00692230(0,uVar2,&local_10,&local_c);
      iVar4 = local_14;
      if ((cVar1 != '\0') && (iVar3 = FUN_0073b630(uVar7), iVar3 == 0)) {
        iVar3 = *(short *)(iVar4 + 0xa4) + 8;
        FUN_00604210(iVar3);
        cVar1 = FUN_0067ef70(iVar3);
        if (cVar1 != '\0') {
          uVar8 = 0;
          uVar5 = local_10;
          uVar6 = local_c;
LAB_0073bc76:
          FUN_00636140(*(undefined2 *)(iVar4 + 0xa4),uVar7,uVar5,uVar6,uVar8);
          return 1;
        }
LAB_0073bc92:
        local_20 = 2;
        local_1c = 0x288d;
        local_18 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
        return 1;
      }
    }
  }
  else {
    if (iVar4 == 0x75) {
      return 0;
    }
    if (iVar4 != 0xc5) {
      return 0;
    }
    cVar1 = FUN_0072cbc0(local_8);
    if (cVar1 == '\0') {
      return 1;
    }
    iVar4 = FUN_006cfb00();
    if (*(char *)(iVar4 + 0x11) == '\0') {
      local_c = 0xffffffff;
      local_10 = 0xffffffff;
      uVar7 = iVar3 - 0x3e9U & 0xffff;
      uVar2 = FUN_0072d310(local_8);
      cVar1 = FUN_00692230(8,uVar2,&local_c,&local_10);
      iVar4 = local_14;
      if ((cVar1 != '\0') && (iVar3 = FUN_0073b630(uVar7), iVar3 == 0)) {
        iVar3 = *(short *)(iVar4 + 0xa4) + 8;
        FUN_00604210(iVar3);
        cVar1 = FUN_0067ef70(iVar3);
        if (cVar1 != '\0') {
          uVar8 = 8;
          uVar5 = local_c;
          uVar6 = local_10;
          goto LAB_0073bc76;
        }
        goto LAB_0073bc92;
      }
    }
  }
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  return 0;
}



// --- FUN_0073bcd0 @ 0073bcd0 (151 bytes) ---

void __thiscall FUN_0073bcd0(int param_1,uint param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  uVar4 = 0x65;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CButton::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(uVar4);
      iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\FamilyStorageWnd.cpp",uVar4);
      }
      else {
        FUN_009c0f00(uVar4 == param_2);
        FUN_009c0fe0();
      }
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x68);
  sVar1 = (short)param_2 + -0x65;
  if (*(short *)(param_1 + 0xa4) != sVar1) {
    *(short *)(param_1 + 0xa4) = sVar1;
    FUN_0073b6f0();
  }
  return;
}



// --- FUN_0073bd70 @ 0073bd70 (312 bytes) ---

byte __thiscall FUN_0073bd70(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0x7d1,0x2887,"..\\FamilyStorageWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x65,0x2888,"..\\FamilyStorageWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x66,0x2889,"..\\FamilyStorageWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x67,0x288a,"..\\FamilyStorageWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x12d,0x128,"..\\FamilyStorageWnd.cpp");
  bVar6 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6;
  if (bVar6 != 0) {
    param_2 = 0;
    bVar2 = FUN_0070b390(&param_2,0xbb9,"..\\FamilyStorageWnd.cpp");
    if ((bVar6 & bVar2) != 0) {
      FUN_009c4ca0(1);
    }
    param_2 = 0;
    bVar3 = FUN_0070b400(&param_2,0xcb,"..\\FamilyStorageWnd.cpp");
    bVar6 = bVar6 & bVar2 & bVar3;
    if (bVar6 != 0) {
      FUN_009d3f30(1);
      FUN_009d3f70(0);
      FUN_009d4070(1);
      FUN_009d3fb0(0);
      FUN_009d42e0();
    }
    FUN_0073bcd0(0x65);
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return bVar6;
}



// --- FUN_0073beb0 @ 0073beb0 (711 bytes) ---

undefined4 __thiscall FUN_0073beb0(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (0xca < uVar1) {
    if (uVar1 == 0x12d) {
LAB_0073c07f:
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x75,&local_c);
    }
    else if (uVar1 == 0x385) {
      local_3c = 0xd8;
      local_38 = 0x75;
      local_34 = (undefined1 *)0x288b;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_3c);
    }
    else if (uVar1 == 0x386) goto LAB_0073c07f;
    goto switchD_0073bee8_caseD_68;
  }
  if (uVar1 == 0xca) {
    param_2 = 0;
    cVar2 = FUN_0070b390(&param_2,0xbb9,"..\\FamilyStorageWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c7b70(1);
      FUN_0073b4b0();
    }
    goto switchD_0073bee8_caseD_68;
  }
  switch(uVar1) {
  case 0x65:
    if (DAT_00d7ba0d < '\x06') {
      param_2 = 0;
      cVar2 = FUN_006e3de0(&param_2,0x65,"..\\FamilyStorageWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c0f00(0);
        FUN_009c0fe0();
      }
      local_18 = 2;
      local_14 = 0x288c;
      local_10 = &DAT_00c4f132;
      puVar4 = &local_18;
      goto LAB_0073c15d;
    }
    break;
  case 0x66:
    if (DAT_00d7ba0d < '\b') {
      param_2 = 0;
      cVar2 = FUN_006e3de0(&param_2,0x66,"..\\FamilyStorageWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c0f00(0);
        FUN_009c0fe0();
      }
      local_24 = 2;
      local_20 = 0x288c;
      local_1c = &DAT_00c4f132;
      puVar4 = &local_24;
      goto LAB_0073c15d;
    }
    break;
  case 0x67:
    if (DAT_00d7ba0d < '\n') {
      param_2 = 0;
      cVar2 = FUN_006e3de0(&param_2,0x67,"..\\FamilyStorageWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c0f00(0);
        FUN_009c0fe0();
      }
      local_30 = 2;
      local_2c = 0x288c;
      local_28 = &DAT_00c4f132;
      puVar4 = &local_30;
      goto LAB_0073c15d;
    }
    break;
  default:
    goto switchD_0073bee8_caseD_68;
  case 0xc9:
    param_2 = 0;
    cVar2 = FUN_0070b390(&param_2,0xbb9,"..\\FamilyStorageWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c77b0(1);
      FUN_0073b4b0();
    }
    goto switchD_0073bee8_caseD_68;
  }
  FUN_0073bcd0(uVar1);
switchD_0073bee8_caseD_68:
  FUN_005ec360();
  cVar2 = FUN_005ec040(4);
  if (cVar2 == '\0') {
    return 1;
  }
  if (0x27 < uVar1 - 0x3e9) {
    return 1;
  }
  iVar3 = FUN_0073b630(uVar1 - 0x3e9);
  if (iVar3 == 0) {
    return 1;
  }
  iVar3 = *(short *)(param_1 + 0xa4) + 8;
  FUN_00604210(iVar3);
  cVar2 = FUN_0067ef70(iVar3);
  if (cVar2 != '\0') {
    FUN_006360d0(*(undefined2 *)(param_1 + 0xa4),uVar1 - 0x3e9,0xffffffff,0xffffffff,0);
    return 1;
  }
  local_3c = 2;
  local_38 = 0x288d;
  local_34 = &DAT_00c4f132;
  puVar4 = &local_3c;
LAB_0073c15d:
  (**(code **)(*DAT_00d76b9c + 0x10))(7,puVar4);
  return 1;
}



// --- FUN_0073c200 @ 0073c200 (950 bytes) ---

uint __thiscall
FUN_0073c200(int param_1,undefined1 *param_2,ushort *param_3,int param_4,int param_5)

{
  byte *pbVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04879;
  local_10 = ExceptionList;
  if ((((int)param_3 - 0x3e9U < 0x28) && (param_4 == 2)) && (*(int *)(param_5 + 4) == 2)) {
    ExceptionList = &local_10;
    puVar2 = (ushort *)FUN_0073b630((int)param_3 + -0x3e9);
    param_3 = puVar2;
    if (puVar2 != (ushort *)0x0) {
      if (*(int *)(param_1 + 0xa8) == 0) {
        iVar3 = FUN_00401370(0xf4);
        local_8 = 0;
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_006c3880();
        }
        local_8 = 0xffffffff;
        *(undefined4 *)(param_1 + 0xa8) = uVar4;
      }
      param_3 = *(ushort **)(param_1 + 0xa8);
      if (param_3 != (ushort *)0x0) {
        param_3[0x36] = puVar2[1];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0x6e) = puVar2[2];
        *(uint *)(*(int *)(param_1 + 0xa8) + 0x5c) = (uint)*puVar2;
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0x96) = puVar2[0x1c];
        pbVar1 = (byte *)(*(int *)(param_1 + 0xa8) + 0x90);
        *pbVar1 = *pbVar1 ^ (*(byte *)(*(int *)(param_1 + 0xa8) + 0x90) ^ (byte)puVar2[0x12]) & 0xf;
        pbVar1 = (byte *)(*(int *)(param_1 + 0xa8) + 0x90);
        *pbVar1 = *pbVar1 ^ (*(byte *)(*(int *)(param_1 + 0xa8) + 0x90) ^ (byte)puVar2[0x12]) & 0x10
        ;
        pbVar1 = (byte *)(*(int *)(param_1 + 0xa8) + 0x90);
        *pbVar1 = *pbVar1 ^ (*(byte *)(*(int *)(param_1 + 0xa8) + 0x90) ^ (byte)puVar2[0x12]) & 0x20
        ;
        pbVar1 = (byte *)(*(int *)(param_1 + 0xa8) + 0x91);
        *pbVar1 = *pbVar1 ^ (*(byte *)(*(int *)(param_1 + 0xa8) + 0x91) ^
                            *(byte *)((int)puVar2 + 0x25)) & 7;
        pbVar1 = (byte *)(*(int *)(param_1 + 0xa8) + 0x91);
        *pbVar1 = *pbVar1 ^ (*(byte *)(*(int *)(param_1 + 0xa8) + 0x91) ^
                            *(byte *)((int)puVar2 + 0x25)) & 0x18;
        pbVar1 = (byte *)(*(int *)(param_1 + 0xa8) + 0x91);
        *pbVar1 = *pbVar1 ^ (*(byte *)(*(int *)(param_1 + 0xa8) + 0x91) ^
                            *(byte *)((int)puVar2 + 0x25)) & 0x60;
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0x60) = puVar2[0x13];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0x62) = puVar2[0x14];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 100) = puVar2[0x15];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0x66) = puVar2[0x16];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0x68) = puVar2[0x17];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0x6a) = puVar2[0x18];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0xac) = puVar2[0x19];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0xa6) = puVar2[0x23];
        *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x70) = *(undefined4 *)(puVar2 + 0x1a);
        *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xa8) = *(undefined4 *)(puVar2 + 0x24);
        FUN_00500040(puVar2 + 4);
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0x98) = puVar2[0x1d];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0x9a) = puVar2[0x1e];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0x9c) = puVar2[0x1f];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0x9e) = puVar2[0x20];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0xa0) = puVar2[0x21];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0xa2) = puVar2[0x22];
        *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xb0) = *(undefined4 *)(puVar2 + 0x26);
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0xb4) = puVar2[0x28];
        *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xb8) = *(undefined4 *)(puVar2 + 0x2a);
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0xbc) = puVar2[0x2c];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0xbe) = puVar2[0x2d];
        *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xc0) = *(undefined4 *)(puVar2 + 0x2e);
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0xc4) = puVar2[0x30];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0xc6) = puVar2[0x31];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 200) = puVar2[0x32];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0xca) = puVar2[0x33];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0xcc) = puVar2[0x34];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0xce) = puVar2[0x35];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0xd0) = puVar2[0x36];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0xd2) = puVar2[0x37];
        *(ushort *)(*(int *)(param_1 + 0xa8) + 0xd4) = puVar2[0x38];
        uVar4 = *(undefined4 *)(param_1 + 0xa8);
        *(undefined4 *)(param_5 + 0x48) = uVar4;
        *(undefined1 *)(param_5 + 0x4d) = 0;
        *(undefined1 *)(param_5 + 0x4c) = 0;
        *param_2 = 1;
        ExceptionList = local_10;
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
  }
  ExceptionList = local_10;
  return (uint)param_3 & 0xffffff00;
}



// --- FUN_0073c5c0 @ 0073c5c0 (628 bytes) ---

undefined4 __thiscall FUN_0073c5c0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  undefined1 local_114 [92];
  uint local_b8;
  ushort local_b4;
  ushort local_b2;
  ushort local_b0;
  ushort local_ae;
  ushort local_ac;
  ushort local_aa;
  ushort local_a8;
  ushort local_a6;
  undefined4 local_a4;
  byte local_84;
  byte local_83;
  undefined2 local_82;
  ushort local_7e;
  ushort local_7c;
  ushort local_7a;
  ushort local_78;
  ushort local_76;
  ushort local_74;
  ushort local_72;
  ushort local_6e;
  undefined4 local_6c;
  ushort local_68;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0488e;
  local_10 = ExceptionList;
  iVar4 = *(int *)(*(int *)(param_2 + 8) + 4);
  ExceptionList = &local_10;
  FUN_00604210();
  if (0x27 < iVar4 - 0x3e9U) {
    ExceptionList = local_10;
    return 0;
  }
  iVar2 = FUN_0073b630(iVar4 + -0x3e9);
  if (iVar2 != 0) {
    if ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) == 0) {
      ExceptionList = local_10;
      return 1;
    }
    param_2 = 0;
    cVar1 = FUN_006e3e40(&param_2,iVar4,"..\\FamilyStorageWnd.cpp");
    if (cVar1 != '\0') {
      puVar3 = (ushort *)FUN_0073b630(iVar4 + -0x3e9);
      if (puVar3 != (ushort *)0x0) {
        FUN_006c3880();
        local_82 = 0xffff;
        local_a8 = puVar3[1];
        local_a6 = puVar3[2];
        local_b8 = (uint)*puVar3;
        local_7e = puVar3[0x1c];
        local_84 = local_84 ^ ((byte)puVar3[0x12] ^ local_84) & 0xf;
        local_84 = local_84 ^ ((byte)puVar3[0x12] ^ local_84) & 0x10;
        local_84 = local_84 ^ ((byte)puVar3[0x12] ^ local_84) & 0x20;
        local_83 = local_83 ^ (*(byte *)((int)puVar3 + 0x25) ^ local_83) & 7;
        local_83 = local_83 ^ (*(byte *)((int)puVar3 + 0x25) ^ local_83) & 0x18;
        local_83 = local_83 ^ (*(byte *)((int)puVar3 + 0x25) ^ local_83) & 0x60;
        local_b4 = puVar3[0x13];
        local_b2 = puVar3[0x14];
        local_b0 = puVar3[0x15];
        local_ae = puVar3[0x16];
        local_ac = puVar3[0x17];
        local_aa = puVar3[0x18];
        local_68 = puVar3[0x19];
        local_6e = puVar3[0x23];
        local_a4 = *(undefined4 *)(puVar3 + 0x1a);
        local_6c = *(undefined4 *)(puVar3 + 0x24);
        local_8 = 0;
        FUN_004095b0(puVar3 + 4,0,0xffffffff);
        local_7c = puVar3[0x1d];
        local_7a = puVar3[0x1e];
        local_78 = puVar3[0x1f];
        local_76 = puVar3[0x20];
        local_74 = puVar3[0x21];
        local_72 = puVar3[0x22];
        local_14 = (undefined4 *)local_114;
        local_18 = 0x101;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_18);
        iVar4 = (**(code **)(*param_1 + 0x20))();
        local_1c = *(undefined4 *)(iVar4 + 4);
        local_20 = *(undefined4 *)(iVar4 + 8);
        local_14 = &local_20;
        local_18 = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_18);
        local_8 = 0xffffffff;
        FUN_006c3820();
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0073c840 @ 0073c840 (795 bytes) ---

void __fastcall FUN_0073c840(int param_1)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  char ****ppppcVar5;
  char ****ppppcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_74 [4];
  uint local_70;
  undefined4 local_60;
  uint local_5c;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined1 local_3c [4];
  char ***local_38 [4];
  undefined4 local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c048bb;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CEdit::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    ExceptionList = &local_10;
    local_20 = param_1;
    uVar3 = FUN_009c0700(0xbb9);
    iVar4 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
    local_14 = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\FamilyStorageWnd.cpp",0xbb9);
    }
    else {
      FUN_009c5940();
      local_1c = DAT_00d7bbf0 - 1U & 0xffff;
      sVar2 = (short)(DAT_00d7bbf0 - 1U);
      if (-1 < sVar2) {
        iVar9 = (int)sVar2;
        do {
          uVar7 = DAT_00d7bbec;
          local_24 = 0xf;
          local_28 = 0;
          local_38[0] = (char ***)((uint)local_38[0] & 0xffffff00);
          local_8 = 0;
          local_18 = iVar9;
          if (DAT_00d7bbec + DAT_00d7bbf0 < DAT_00d7bbec) {
            FUN_004dd294();
          }
          uVar7 = uVar7 + iVar9;
          if ((DAT_00d7bbec + DAT_00d7bbf0 < uVar7) || (uVar7 < DAT_00d7bbec)) {
            FUN_004dd294();
          }
          if (DAT_00d7bbec + DAT_00d7bbf0 <= uVar7) {
            FUN_004dd294();
          }
          if (DAT_00d7bbe8 <= uVar7) {
            uVar7 = uVar7 - DAT_00d7bbe8;
          }
          if (**(short **)(DAT_00d7bbe4 + uVar7 * 4) == 0) {
            uVar3 = 0x2886;
          }
          else {
            uVar3 = 0x2885;
          }
          uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar3);
          FUN_004095b0(uVar3,0,0xffffffff);
          uVar7 = DAT_00d7bbec;
          if (DAT_00d7bbec + DAT_00d7bbf0 < DAT_00d7bbec) {
            FUN_004dd294();
          }
          uVar7 = uVar7 + iVar9;
          if ((DAT_00d7bbec + DAT_00d7bbf0 < uVar7) || (uVar7 < DAT_00d7bbec)) {
            FUN_004dd294();
          }
          if (DAT_00d7bbec + DAT_00d7bbf0 <= uVar7) {
            FUN_004dd294();
          }
          if (DAT_00d7bbe8 <= uVar7) {
            uVar7 = uVar7 - DAT_00d7bbe8;
          }
          iVar4 = *(int *)(DAT_00d7bbe4 + uVar7 * 4);
          if (*(uint *)(iVar4 + 0x1c) < 0x10) {
            iVar4 = iVar4 + 8;
          }
          else {
            iVar4 = *(int *)(iVar4 + 8);
          }
          FUN_004ff500(local_3c,&DAT_00c4f13c,iVar4);
          FUN_009d33e0();
          local_8._0_1_ = 1;
          FUN_005ec360();
          ppppcVar6 = (char ****)local_38[0];
          if (local_24 < 0x10) {
            ppppcVar6 = local_38;
          }
          local_5c = 0xf;
          local_60 = 0;
          local_70 = local_70 & 0xffffff00;
          ppppcVar5 = ppppcVar6;
          do {
            cVar1 = *(char *)ppppcVar5;
            ppppcVar5 = (char ****)((int)ppppcVar5 + 1);
          } while (cVar1 != '\0');
          FUN_004096a0(ppppcVar6,(int)ppppcVar5 - (int)((int)ppppcVar6 + 1));
          iVar4 = *(int *)(*(int *)(local_14 + 8) + 0x14);
          iVar9 = *(int *)(*(int *)(local_14 + 8) + 0xc);
          local_8 = CONCAT31(local_8._1_3_,2);
          uVar3 = FUN_005ec040(0x47d0);
          uVar7 = FUN_009d3500(iVar4 - iVar9,local_74,0,0,uVar3);
          if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_70);
          }
          uVar8 = 0;
          if (uVar7 != 0) {
            do {
              local_40 = 0xf;
              local_44 = 0;
              local_54 = local_54 & 0xffffff00;
              local_8 = CONCAT31(local_8._1_3_,3);
              FUN_009d3070(uVar8,local_58);
              FUN_009c9580(local_58,0xff00,0,0);
              if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_54);
              }
              uVar8 = uVar8 + 1;
              local_40 = 0xf;
              local_44 = 0;
              local_54 = local_54 & 0xffffff00;
            } while (uVar8 < uVar7);
          }
          local_8 = local_8 & 0xffffff00;
          FUN_009d3430();
          local_8 = 0xffffffff;
          if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_38[0]);
          }
          iVar9 = local_18 + -1;
          local_1c = local_1c - 1;
          local_24 = 0xf;
          local_28 = 0;
          local_38[0] = (char ***)((uint)local_38[0] & 0xffffff00);
          iVar4 = local_14;
          local_18 = iVar9;
        } while (-1 < (short)local_1c);
      }
      FUN_009c77b0((int)*(short *)(iVar4 + 0x58));
      FUN_0073b4b0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0073cb70 @ 0073cb70 (497 bytes) ---

undefined4 __thiscall FUN_0073cb70(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  iVar4 = *param_2;
  if (iVar4 < 0x3eb) {
    if (iVar4 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
      FUN_006361b0();
      local_34 = 0x68;
      local_30 = 0;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_34);
      FUN_0073cda0();
      FUN_00a413b0();
      return 1;
    }
    if (iVar4 == 0x112) {
      cVar1 = FUN_009bf150();
      if (cVar1 != '\0') {
        FUN_0073c840();
        return 1;
      }
    }
    else if ((iVar4 == 0x3e9) && (cVar1 = FUN_009bf150(), cVar1 == '\0')) {
      cVar1 = FUN_009bf710();
      if (cVar1 != '\0') {
        FUN_009bfcb0();
      }
      uVar2 = (**(code **)(*DAT_00d76c38 + 0x20))();
      cVar1 = FUN_009bf160(uVar2);
      if ((cVar1 != '\0') || (cVar1 = FUN_009bf710(), cVar1 != '\0')) {
        piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
        local_c = piVar3[2];
        local_8 = piVar3[1];
        local_10 = &local_c;
        local_14 = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_14);
        cVar1 = FUN_009bf710();
        if (cVar1 != '\0') {
          local_1c = (DAT_00d71354 / 2 - piVar3[2]) + *piVar3;
          local_18 = (DAT_00d71358 - (piVar3[3] - piVar3[1])) / 2;
          (**(code **)(*param_1 + 0x1c))(&local_1c,0);
          iVar4 = (**(code **)(*param_1 + 0x20))();
          uVar2 = *(undefined4 *)(iVar4 + 4);
          iVar4 = (**(code **)(*param_1 + 0x20))();
          local_24 = *(undefined4 *)(iVar4 + 8);
          local_28 = &local_24;
          local_2c = 0x48;
          local_20 = uVar2;
          (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_2c);
        }
      }
      param_2 = (int *)0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_0073b6f0();
      return 1;
    }
  }
  else if ((iVar4 == 0x3ec) && (cVar1 = FUN_009bf150(), cVar1 != '\0')) {
    FUN_0073b6f0();
  }
  return 1;
}



// --- FUN_0073cd70 @ 0073cd70 (30 bytes) ---

undefined4 __thiscall FUN_0073cd70(undefined4 param_1,byte param_2)

{
  FUN_0073b3b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0073cda0 @ 0073cda0 (146 bytes) ---

void __fastcall FUN_0073cda0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  while (iVar3 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar2 = *(int *)(param_1 + 0x10) + -1 + *(int *)(param_1 + 0xc);
      if (*(uint *)(param_1 + 8) <= uVar2) {
        uVar2 = uVar2 - *(uint *)(param_1 + 8);
      }
      iVar3 = *(int *)(*(int *)(param_1 + 4) + uVar2 * 4);
      if (0xf < *(uint *)(iVar3 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar3 + 8));
      }
      *(undefined4 *)(iVar3 + 0x1c) = 0xf;
      *(undefined4 *)(iVar3 + 0x18) = 0;
      *(undefined1 *)(iVar3 + 8) = 0;
      piVar1 = (int *)(param_1 + 0x10);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
    }
    iVar3 = *(int *)(param_1 + 0x10);
  }
  iVar3 = *(int *)(param_1 + 8);
  while (iVar3 != 0) {
    iVar3 = iVar3 + -1;
    if (*(int *)(*(int *)(param_1 + 4) + iVar3 * 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(*(int *)(param_1 + 4) + iVar3 * 4));
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(int *)(param_1 + 4));
}



// --- FUN_0073ce50 @ 0073ce50 (111 bytes) ---

undefined4 * __fastcall FUN_0073ce50(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c048d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CSerialNumberNewWnd::vftable;
  local_8 = 0;
  if (DAT_00d76e50 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR: Try to create multi instance of CSerialNumberNewWnd!","UI.log",
                 "..\\ItemMallNewWnd.cpp",0x9f);
  }
  DAT_00d76e50 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0073cee0 @ 0073cee0 (63 bytes) ---

undefined4 * __thiscall
FUN_0073cee0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *param_1 = CCheckBuyAmountDlg::vftable;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  *(undefined2 *)(param_1 + 0x35) = param_4;
  DAT_00d76e54 = param_1;
  return param_1;
}



// --- FUN_0073cf40 @ 0073cf40 (45 bytes) ---

void __thiscall FUN_0073cf40(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  *(undefined2 *)(param_1 + 0xd0) = param_2;
  *(undefined2 *)(param_1 + 0xd2) = param_3;
  *(undefined2 *)(param_1 + 0xd4) = param_4;
  FUN_009ce170();
  return;
}



