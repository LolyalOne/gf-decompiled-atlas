// === GrandFantasia.exe FULL DECOMPILE batch_0431.c (funcs 17201..17240 / 52225) ===

// --- FUN_0087ae90 @ 0087ae90 (2585 bytes) ---

void __thiscall FUN_0087ae90(void *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  TypeDescriptor *pTVar7;
  int *piVar8;
  void *pvVar9;
  uint uVar10;
  TypeDescriptor aTStack_264 [11];
  undefined4 uStack_208;
  char *pcStack_204;
  undefined *puStack_200;
  TypeDescriptor *pTStack_1fc;
  TypeDescriptor *pTStack_1f8;
  char *pcStack_1f4;
  undefined1 local_1e4 [120];
  undefined4 local_16c [30];
  char local_f4 [12];
  undefined4 local_e8 [2];
  undefined1 local_e0;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c4;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 local_a8;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_8c;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74 [4];
  uint local_70;
  undefined4 local_60;
  uint local_5c;
  undefined1 local_58 [4];
  undefined4 local_54;
  uint local_40;
  int local_38;
  int local_34;
  undefined4 *local_30;
  int local_2c;
  undefined4 *local_28;
  int local_24;
  int local_1c;
  TypeDescriptor local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ff80;
  local_10 = ExceptionList;
  local_1c = 0;
  uVar10 = 0;
  ExceptionList = &local_10;
  local_18.spare = param_1;
  do {
    iVar6 = *(int *)(iVar2 + 0x14);
    if ((iVar6 == 0) || ((uint)(*(int *)(iVar2 + 0x18) - iVar6 >> 2) <= uVar10)) {
      if (local_1c < 0x14) {
        param_2 = 0x14 - local_1c;
        iVar6 = local_1c + 0x1005;
        do {
          if (*(int *)((int)local_18.spare + 4) != 0) {
            pcStack_1f4 = (char *)0x0;
            pTStack_1f8 = &CText::RTTI_Type_Descriptor;
            pTStack_1fc = &CContainerWnd::RTTI_Type_Descriptor;
            pcStack_204 = (char *)(iVar6 + -100);
            puStack_200 = (undefined *)0x0;
            uStack_208 = 0x87b625;
            pcStack_204 = (char *)FUN_009c0700();
            uStack_208 = 0x87b62b;
            piVar8 = (int *)___RTDynamicCast();
            if (piVar8 == (int *)0x0) {
              pcStack_1f4 = (char *)(iVar6 + -100);
              pTStack_1f8 = (TypeDescriptor *)0xca3e44;
              pTStack_1fc = (TypeDescriptor *)0x87b642;
              FUN_009bfc70();
            }
            else {
              pcStack_1f4 = (char *)0x87b65b;
              (**(code **)(*piVar8 + 0x4c))();
              piVar8[7] = 0;
              if (*(int *)((int)local_18.spare + 4) != 0) {
                pcStack_1f4 = (char *)0x0;
                pTStack_1f8 = &CText::RTTI_Type_Descriptor;
                pTStack_1fc = &CContainerWnd::RTTI_Type_Descriptor;
                puStack_200 = (undefined *)0x0;
                uStack_208 = 0x87b684;
                pcStack_204 = (char *)iVar6;
                pcStack_204 = (char *)FUN_009c0700();
                uStack_208 = 0x87b68a;
                piVar8 = (int *)___RTDynamicCast();
                if (piVar8 == (int *)0x0) {
                  pTStack_1f8 = (TypeDescriptor *)0xca3e44;
                  pTStack_1fc = (TypeDescriptor *)0x87b69e;
                  pcStack_1f4 = (char *)iVar6;
                  FUN_009bfc70();
                }
                else {
                  pcStack_1f4 = (char *)0x87b6b7;
                  (**(code **)(*piVar8 + 0x4c))();
                  piVar8[7] = 0;
                  if (*(int *)((int)local_18.spare + 4) != 0) {
                    pcStack_1f4 = (char *)0x0;
                    pTStack_1f8 = &CText::RTTI_Type_Descriptor;
                    pTStack_1fc = &CContainerWnd::RTTI_Type_Descriptor;
                    pcStack_204 = (char *)(iVar6 + 100);
                    puStack_200 = (undefined *)0x0;
                    uStack_208 = 0x87b6e3;
                    pcStack_204 = (char *)FUN_009c0700();
                    uStack_208 = 0x87b6e9;
                    piVar8 = (int *)___RTDynamicCast();
                    if (piVar8 == (int *)0x0) {
                      pcStack_1f4 = (char *)(iVar6 + 100);
                      pTStack_1f8 = (TypeDescriptor *)0xca3e44;
                      pTStack_1fc = (TypeDescriptor *)0x87b700;
                      FUN_009bfc70();
                    }
                    else {
                      pcStack_1f4 = (char *)0x87b715;
                      (**(code **)(*piVar8 + 0x4c))();
                      piVar8[7] = 0;
                      if (*(int *)((int)local_18.spare + 4) != 0) {
                        pcStack_1f4 = (char *)0x0;
                        pTStack_1f8 = &CText::RTTI_Type_Descriptor;
                        pTStack_1fc = &CContainerWnd::RTTI_Type_Descriptor;
                        pcStack_204 = (char *)(iVar6 + 200);
                        puStack_200 = (undefined *)0x0;
                        uStack_208 = 0x87b740;
                        pcStack_204 = (char *)FUN_009c0700();
                        uStack_208 = 0x87b746;
                        piVar8 = (int *)___RTDynamicCast();
                        if (piVar8 == (int *)0x0) {
                          pcStack_1f4 = (char *)(iVar6 + 200);
                          pTStack_1f8 = (TypeDescriptor *)0xca3e44;
                          pTStack_1fc = (TypeDescriptor *)0x87b760;
                          FUN_009bfc70();
                        }
                        else {
                          pcStack_1f4 = (char *)0x87b775;
                          (**(code **)(*piVar8 + 0x4c))();
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          iVar6 = iVar6 + 1;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
      if (*(int *)((int)local_18.spare + 4) != 0) {
        pcStack_1f4 = (char *)0x0;
        pTStack_1f8 = &CText::RTTI_Type_Descriptor;
        pTStack_1fc = &CContainerWnd::RTTI_Type_Descriptor;
        puStack_200 = (undefined *)0x0;
        pcStack_204 = (char *)0xc30;
        uStack_208 = 0x87b7a4;
        pcStack_204 = (char *)FUN_009c0700();
        uStack_208 = 0x87b7aa;
        piVar8 = (int *)___RTDynamicCast();
        if (piVar8 == (int *)0x0) {
          pcStack_1f4 = (char *)0xc30;
          pTStack_1f8 = (TypeDescriptor *)0xca3e44;
          pTStack_1fc = (TypeDescriptor *)0x87b7c2;
          FUN_009bfc70();
        }
        else {
          pTStack_1fc = (TypeDescriptor *)(int)*(short *)(iVar2 + 0x52);
          iVar6 = *piVar8;
          pcStack_1f4 = (char *)0x1;
          pTStack_1f8 = (TypeDescriptor *)DAT_00d44290;
          puStack_200 = (undefined *)(*(short *)(iVar2 + 0x50) + 1);
          pcStack_204 = "%d / %d";
          uStack_208 = 0x87b7f3;
          pTStack_1fc = (TypeDescriptor *)FUN_004fea80();
          puStack_200 = (undefined *)0x87b7fd;
          (**(code **)(iVar6 + 0x48))();
        }
      }
      pvVar9 = local_18.spare;
      if (*(int *)((int)local_18.spare + 4) != 0) {
        pcStack_1f4 = (char *)0x0;
        pTStack_1f8 = &CText::RTTI_Type_Descriptor;
        pTStack_1fc = &CContainerWnd::RTTI_Type_Descriptor;
        puStack_200 = (undefined *)0x0;
        pcStack_204 = (char *)0xbea;
        uStack_208 = 0x87b81f;
        pcStack_204 = (char *)FUN_009c0700();
        uStack_208 = 0x87b825;
        piVar8 = (int *)___RTDynamicCast();
        if (piVar8 == (int *)0x0) {
          pcStack_1f4 = (char *)0xbea;
          pTStack_1f8 = (TypeDescriptor *)0xca3e44;
          pTStack_1fc = (TypeDescriptor *)0x87b83d;
          FUN_009bfc70();
        }
        else {
          pTStack_1fc = (TypeDescriptor *)(int)*(short *)(iVar2 + 0x54);
          iVar6 = *piVar8;
          pcStack_1f4 = (char *)0x1;
          pTStack_1f8 = (TypeDescriptor *)DAT_00d44290;
          puStack_200 = &DAT_00c48228;
          pcStack_204 = (char *)0x87b865;
          pTStack_1fc = (TypeDescriptor *)FUN_004fea80();
          puStack_200 = (undefined *)0x87b86f;
          (**(code **)(iVar6 + 0x48))();
          pvVar9 = local_18.spare;
        }
      }
      *(undefined1 *)((int)pvVar9 + 0xb8) = 0;
      *(undefined2 *)((int)pvVar9 + 0xa4) = *(undefined2 *)(iVar2 + 0x50);
      *(undefined2 *)((int)pvVar9 + 0xa6) = *(undefined2 *)(iVar2 + 0x52);
      if (*(int **)((int)pvVar9 + 0xa8) != (int *)0x0) {
        pcStack_1f4 = (char *)0x0;
        pTStack_1f8 = (TypeDescriptor *)0x87b8a4;
        (**(code **)(**(int **)((int)pvVar9 + 0xa8) + 0x38))();
      }
      ExceptionList = local_10;
      return;
    }
    if ((iVar6 == 0) || ((uint)(*(int *)(iVar2 + 0x18) - iVar6 >> 2) <= uVar10)) {
      pcStack_1f4 = (char *)0x87aef0;
      FUN_004dd294();
    }
    piVar8 = (int *)(*(int *)(iVar2 + 0x14) + uVar10 * 4);
    local_28 = *(undefined4 **)((int)local_18.spare + 0xb0);
    if (*(char *)((int)local_28[1] + 0x85) == '\0') {
      puVar5 = (undefined4 *)local_28[1];
      do {
        if ((int)puVar5[3] < *piVar8) {
          puVar4 = (undefined4 *)puVar5[2];
        }
        else {
          puVar4 = (undefined4 *)*puVar5;
          local_28 = puVar5;
        }
        puVar5 = puVar4;
      } while (*(char *)((int)puVar4 + 0x85) == '\0');
    }
    local_2c = (int)local_18.spare + 0xac;
    if ((local_28 == *(undefined4 **)((int)local_18.spare + 0xb0)) || (*piVar8 < (int)local_28[3]))
    {
      local_34 = (int)local_18.spare + 0xac;
      local_30 = *(undefined4 **)((int)local_18.spare + 0xb0);
      piVar8 = &local_34;
    }
    else {
      piVar8 = &local_2c;
    }
    local_24 = *piVar8;
    iVar6 = piVar8[1];
    local_38 = *(int *)((int)local_18.spare + 0xb0);
    if ((local_24 == 0) || (local_24 != (int)local_18.spare + 0xac)) {
      pcStack_1f4 = (char *)0x87af84;
      FUN_004dd294();
    }
    if (iVar6 == local_38) {
      local_cc = 0xf;
      local_d0 = 0;
      local_e0 = 0;
      local_b0 = 0xf;
      local_b4 = 0;
      local_c4 = 0;
      local_94 = 0xf;
      local_98 = 0;
      local_a8 = 0;
      local_78 = 0xf;
      local_7c = 0;
      local_8c = 0;
      local_8 = 1;
      if ((*(int *)(iVar2 + 0x14) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x14) >> 2) <= uVar10)) {
        pcStack_1f4 = (char *)0x87b16e;
        FUN_004dd294();
      }
      local_e8[0] = *(undefined4 *)(*(int *)(iVar2 + 0x14) + uVar10 * 4);
      if ((*(int *)(iVar2 + 0x24) == 0) ||
         ((uint)((*(int *)(iVar2 + 0x28) - *(int *)(iVar2 + 0x24)) / 0x1c) <= uVar10)) {
        pcStack_1f4 = (char *)0x87b1a4;
        FUN_004dd294();
      }
      pcStack_1f4 = (char *)0xffffffff;
      pTStack_1fc = (TypeDescriptor *)(*(int *)(iVar2 + 0x24) + uVar10 * 0x1c);
      pTStack_1f8 = (TypeDescriptor *)0x0;
      puStack_200 = (undefined *)0x87b1c9;
      FUN_004095b0();
      if ((*(int *)(iVar2 + 0x34) == 0) ||
         ((uint)((*(int *)(iVar2 + 0x38) - *(int *)(iVar2 + 0x34)) / 0x1c) <= uVar10)) {
        pcStack_1f4 = (char *)0x87b1f1;
        FUN_004dd294();
      }
      pcStack_1f4 = (char *)0xffffffff;
      pTStack_1fc = (TypeDescriptor *)(*(int *)(iVar2 + 0x34) + uVar10 * 0x1c);
      pTStack_1f8 = (TypeDescriptor *)0x0;
      puStack_200 = (undefined *)0x87b206;
      FUN_004095b0();
      if ((*(int *)(iVar2 + 0x44) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x48) - *(int *)(iVar2 + 0x44) >> 2) <= uVar10)) {
        pcStack_1f4 = (char *)0x87b21e;
        FUN_004dd294();
      }
      pcStack_1f4 = *(char **)(*(int *)(iVar2 + 0x44) + uVar10 * 4);
      pTStack_1f8 = (TypeDescriptor *)local_58;
      pTStack_1fc = (TypeDescriptor *)0x87b23c;
      pTStack_1fc = (TypeDescriptor *)FUN_0087aa40();
      pcStack_1f4 = (char *)0xffffffff;
      pTStack_1f8 = (TypeDescriptor *)0x0;
      local_8._0_1_ = 2;
      puStack_200 = (undefined *)0x87b250;
      FUN_004095b0();
      local_8._0_1_ = 1;
      if (0xf < local_40) {
        pcStack_1f4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
        pTStack_1f8 = (TypeDescriptor *)&UNK_0087b263;
        FUN_004013b0();
      }
      local_18.pVFTable = aTStack_264;
      FUN_0087bf20(local_e8);
      puVar5 = (undefined4 *)FUN_0087bfe0(local_1e4,local_e8[0]);
      local_16c[0] = *puVar5;
      pcStack_1f4 = (char *)(puVar5 + 1);
      local_8._0_1_ = 3;
      pTStack_1f8 = (TypeDescriptor *)0x87b2ab;
      FUN_0087bf20();
      pcStack_1f4 = (char *)local_16c;
      pTStack_1f8 = (TypeDescriptor *)local_f4;
      local_8 = CONCAT31(local_8._1_3_,4);
      pTStack_1fc = (TypeDescriptor *)0x87b2c8;
      FUN_0087c650();
      pcStack_1f4 = (char *)0x87b2d3;
      FUN_0087be30();
      pcStack_1f4 = (char *)0x87b2de;
      FUN_0087be30();
      local_8 = 0xffffffff;
      pcStack_1f4 = (char *)0x87b2f0;
      FUN_0087be30();
    }
    else {
      if ((*(int *)(iVar2 + 0x14) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x14) >> 2) <= uVar10)) {
        pcStack_1f4 = (char *)0x87afaa;
        FUN_004dd294();
      }
      iVar1 = *(int *)(iVar2 + 0x14);
      if (local_24 == 0) {
        pcStack_1f4 = (char *)0x87afc5;
        FUN_004dd294();
      }
      if (iVar6 == *(int *)(local_24 + 4)) {
        pcStack_1f4 = (char *)0x87afd5;
        FUN_004dd294();
      }
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar1 + uVar10 * 4);
      if ((*(int *)(iVar2 + 0x24) == 0) ||
         ((uint)((*(int *)(iVar2 + 0x28) - *(int *)(iVar2 + 0x24)) / 0x1c) <= uVar10)) {
        pcStack_1f4 = (char *)0x87b005;
        FUN_004dd294();
      }
      local_18.pVFTable = (void *)(*(int *)(iVar2 + 0x24) + uVar10 * 0x1c);
      if (iVar6 == *(int *)(local_24 + 4)) {
        pcStack_1f4 = (char *)0x87b02a;
        FUN_004dd294();
      }
      pcStack_1f4 = (char *)0xffffffff;
      pTStack_1f8 = (TypeDescriptor *)0x0;
      pTStack_1fc = (TypeDescriptor *)local_18.pVFTable;
      puStack_200 = (undefined *)0x87b03a;
      FUN_004095b0();
      if ((*(int *)(iVar2 + 0x34) == 0) ||
         ((uint)((*(int *)(iVar2 + 0x38) - *(int *)(iVar2 + 0x34)) / 0x1c) <= uVar10)) {
        pcStack_1f4 = (char *)0x87b062;
        FUN_004dd294();
      }
      local_18.pVFTable = (void *)(*(int *)(iVar2 + 0x34) + uVar10 * 0x1c);
      if (iVar6 == *(int *)(local_24 + 4)) {
        pcStack_1f4 = (char *)0x87b078;
        FUN_004dd294();
      }
      pcStack_1f4 = (char *)0xffffffff;
      pTStack_1f8 = (TypeDescriptor *)0x0;
      pTStack_1fc = (TypeDescriptor *)local_18.pVFTable;
      puStack_200 = (undefined *)0x87b088;
      FUN_004095b0();
      if ((*(int *)(iVar2 + 0x44) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x48) - *(int *)(iVar2 + 0x44) >> 2) <= uVar10)) {
        pcStack_1f4 = (char *)0x87b0a0;
        FUN_004dd294();
      }
      pcStack_1f4 = *(char **)(*(int *)(iVar2 + 0x44) + uVar10 * 4);
      pTStack_1f8 = (TypeDescriptor *)local_58;
      pTStack_1fc = (TypeDescriptor *)0x87b0bb;
      local_18.pVFTable = (void *)FUN_0087aa40();
      local_8 = 0;
      if (iVar6 == *(int *)(local_24 + 4)) {
        pcStack_1f4 = (char *)0x87b0d2;
        FUN_004dd294();
      }
      pcStack_1f4 = (char *)0xffffffff;
      pTStack_1f8 = (TypeDescriptor *)0x0;
      pTStack_1fc = (TypeDescriptor *)local_18.pVFTable;
      puStack_200 = (undefined *)0x87b0e2;
      FUN_004095b0();
      local_8 = 0xffffffff;
      if (0xf < local_40) {
        pcStack_1f4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
        pTStack_1f8 = (TypeDescriptor *)&UNK_0087b0fc;
        FUN_004013b0();
      }
    }
    param_2 = uVar10 * 0x1c;
    if (*(int *)((int)local_18.spare + 4) != 0) {
      pcStack_1f4 = (char *)0x0;
      pTStack_1f8 = &CText::RTTI_Type_Descriptor;
      pTStack_1fc = &CContainerWnd::RTTI_Type_Descriptor;
      puStack_200 = (undefined *)0x0;
      pcStack_204 = (char *)(uVar10 + 0xfa1);
      uStack_208 = 0x87b318;
      pcStack_204 = (char *)FUN_009c0700();
      uStack_208 = 0x87b31e;
      piVar8 = (int *)___RTDynamicCast();
      if (piVar8 == (int *)0x0) {
        pcStack_1f4 = (char *)(uVar10 + 0xfa1);
        pTStack_1f8 = (TypeDescriptor *)0xca3e44;
        pTStack_1fc = (TypeDescriptor *)0x87b338;
        FUN_009bfc70();
      }
      else {
        local_18.pVFTable = (void *)(*piVar8 + 0x48);
        pcStack_1f4 = (char *)0x1;
        pTStack_1f8 = (TypeDescriptor *)DAT_00d44290;
        pTStack_1fc = (TypeDescriptor *)(uVar10 + 1 + *(short *)(iVar2 + 0x50) * 0x14);
        puStack_200 = &DAT_00ca3e98;
        pcStack_204 = (char *)0x87b36e;
        pTStack_1fc = (TypeDescriptor *)FUN_004fea80();
        puStack_200 = (undefined *)0x87b37b;
        (*(code *)*(void **)local_18.pVFTable)();
        if ((*(int *)(iVar2 + 0x14) == 0) ||
           ((uint)(*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x14) >> 2) <= uVar10)) {
          pcStack_1f4 = (char *)0x87b393;
          FUN_004dd294();
        }
        piVar8[7] = *(int *)(*(int *)(iVar2 + 0x14) + uVar10 * 4);
        if (*(int *)((int)local_18.spare + 4) != 0) {
          pcStack_1f4 = (char *)0x0;
          pTStack_1f8 = &CText::RTTI_Type_Descriptor;
          pTStack_1fc = &CContainerWnd::RTTI_Type_Descriptor;
          puStack_200 = (undefined *)0x0;
          pcStack_204 = (char *)(uVar10 + 0x1005);
          uStack_208 = 0x87b3c4;
          pcStack_204 = (char *)FUN_009c0700();
          uStack_208 = 0x87b3ca;
          piVar8 = (int *)___RTDynamicCast();
          if (piVar8 == (int *)0x0) {
            pcStack_1f4 = (char *)(uVar10 + 0x1005);
            pTStack_1f8 = (TypeDescriptor *)0xca3e44;
            pTStack_1fc = (TypeDescriptor *)0x87b3e4;
            FUN_009bfc70();
          }
          else {
            if ((*(int *)(iVar2 + 0x24) == 0) ||
               ((uint)((*(int *)(iVar2 + 0x28) - *(int *)(iVar2 + 0x24)) / 0x1c) <= uVar10)) {
              pcStack_1f4 = (char *)0x87b41c;
              FUN_004dd294();
            }
            iVar6 = *(int *)(iVar2 + 0x24) + param_2;
            if (*(uint *)(iVar6 + 0x18) < 0x10) {
              pTStack_1fc = (TypeDescriptor *)(iVar6 + 4);
            }
            else {
              pTStack_1fc = *(TypeDescriptor **)(iVar6 + 4);
            }
            pcStack_1f4 = (char *)0x1;
            pTStack_1f8 = (TypeDescriptor *)DAT_00d44290;
            puStack_200 = (undefined *)0x87b443;
            (**(code **)(*piVar8 + 0x48))();
            if ((*(int *)(iVar2 + 0x14) == 0) ||
               ((uint)(*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x14) >> 2) <= uVar10)) {
              pcStack_1f4 = (char *)0x87b45b;
              FUN_004dd294();
            }
            piVar8[7] = *(int *)(*(int *)(iVar2 + 0x14) + uVar10 * 4);
            if (*(int *)((int)local_18.spare + 4) != 0) {
              pcStack_1f4 = (char *)0x0;
              pTStack_1f8 = &CText::RTTI_Type_Descriptor;
              pTStack_1fc = &CContainerWnd::RTTI_Type_Descriptor;
              puStack_200 = (undefined *)0x0;
              pcStack_204 = (char *)(uVar10 + 0x1069);
              uStack_208 = 0x87b48c;
              pcStack_204 = (char *)FUN_009c0700();
              uStack_208 = 0x87b492;
              pTVar7 = (TypeDescriptor *)___RTDynamicCast();
              local_18.pVFTable = pTVar7;
              if (pTVar7 == (TypeDescriptor *)0x0) {
                pcStack_1f4 = (char *)(uVar10 + 0x1069);
                pTStack_1f8 = (TypeDescriptor *)0xca3e44;
                pTStack_1fc = (TypeDescriptor *)0x87b4af;
                FUN_009bfc70();
              }
              else {
                if ((*(int *)(iVar2 + 0x14) == 0) ||
                   ((uint)(*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x14) >> 2) <= uVar10)) {
                  pcStack_1f4 = (char *)0x87b4d7;
                  FUN_004dd294();
                }
                pTVar7[3].spare = *(void **)(*(int *)(iVar2 + 0x14) + uVar10 * 4);
                if ((*(int *)(iVar2 + 0x34) == 0) ||
                   ((uint)((*(int *)(iVar2 + 0x38) - *(int *)(iVar2 + 0x34)) / 0x1c) <= uVar10)) {
                  pcStack_1f4 = (char *)0x87b508;
                  FUN_004dd294();
                }
                param_2 = *(int *)(iVar2 + 0x34) + param_2;
                if (*(uint *)(param_2 + 0x18) < 0x10) {
                  pTStack_1fc = (TypeDescriptor *)(param_2 + 4);
                }
                else {
                  pTStack_1fc = *(TypeDescriptor **)(param_2 + 4);
                }
                pcStack_1f4 = (char *)0x1;
                pTStack_1f8 = (TypeDescriptor *)DAT_00d44290;
                puStack_200 = (undefined *)0x87b52f;
                (**(code **)((int)pTVar7->pVFTable + 0x48))();
                pcStack_1f4 = "..\\MessageBoardWnd.cpp";
                pTStack_1f8 = (TypeDescriptor *)(uVar10 + 0x10cd);
                pTStack_1fc = &local_18;
                puStack_200 = (undefined *)0x87b547;
                cVar3 = FUN_006d6e20();
                if (cVar3 != '\0') {
                  if ((*(int *)(iVar2 + 0x44) == 0) ||
                     ((uint)(*(int *)(iVar2 + 0x48) - *(int *)(iVar2 + 0x44) >> 2) <= uVar10)) {
                    pcStack_1f4 = (char *)0x87b567;
                    FUN_004dd294();
                  }
                  pcStack_1f4 = *(char **)(*(int *)(iVar2 + 0x44) + uVar10 * 4);
                  pTStack_1f8 = (TypeDescriptor *)local_74;
                  pTStack_1fc = (TypeDescriptor *)0x87b583;
                  iVar6 = FUN_0087aa40();
                  local_8 = 5;
                  if (*(uint *)(iVar6 + 0x18) < 0x10) {
                    pTStack_1fc = (TypeDescriptor *)(iVar6 + 4);
                  }
                  else {
                    pTStack_1fc = *(TypeDescriptor **)(iVar6 + 4);
                  }
                  pcStack_1f4 = (char *)0x1;
                  pTStack_1f8 = (TypeDescriptor *)DAT_00d44290;
                  puStack_200 = (undefined *)0x87b5ac;
                  (**(code **)((int)*(void **)local_18.pVFTable + 0x48))();
                  local_8 = 0xffffffff;
                  if (0xf < local_5c) {
                    pcStack_1f4 = (char *)local_70;
                    /* WARNING: Subroutine does not return */
                    pTStack_1f8 = (TypeDescriptor *)&UNK_0087b5c2;
                    FUN_004013b0();
                  }
                  local_1c = local_1c + 1;
                  local_5c = 0xf;
                  local_60 = 0;
                  local_70 = local_70 & 0xffffff00;
                }
              }
            }
          }
        }
      }
    }
    uVar10 = uVar10 + 1;
  } while( true );
}



// --- FUN_0087b8c0 @ 0087b8c0 (331 bytes) ---

undefined4 __thiscall FUN_0087b8c0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *param_2;
  if (iVar2 == 0xe6) {
    FUN_0087ae90(param_2[1]);
    return 1;
  }
  if (iVar2 != 0x3e9) {
    if (iVar2 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
      FUN_00636d80();
      cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x55);
      if (cVar1 != '\0') {
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x55,&local_c);
      }
      cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x54);
      if (cVar1 != '\0') {
        local_14 = 0x3ea;
        local_10 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x54,&local_14);
      }
    }
    return 1;
  }
  (**(code **)(*param_1 + 0x5c))(1);
  if (param_1[0x2a] != 0) {
    (**(code **)(*(int *)param_1[0x2a] + 0x38))(0);
  }
  param_2 = (int *)0x0;
  FUN_006e3de0(&param_2,0x7ee,"..\\MessageBoardWnd.cpp");
  if (param_2 != (int *)0x0) {
    iVar2 = FUN_00604210();
    (**(code **)(*DAT_00d7c4e4 + 100))(0x222);
    iVar3 = FUN_004dcc30();
    if (*(int *)(iVar2 + 0x1c) < iVar3) {
      uVar4 = 3;
    }
    else {
      uVar4 = 0;
    }
    FUN_009c0f00(uVar4);
  }
  FUN_0087a6f0(0);
  FUN_0087a570();
  return 1;
}



// --- FUN_0087ba10 @ 0087ba10 (87 bytes) ---

void __fastcall FUN_0087ba10(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0ff92;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CMessageBoardWnd::vftable;
  DAT_00d773d0 = 0;
  local_8 = 0;
  local_14 = param_1;
  FUN_0087c710(local_1c,param_1 + 0x2b,*(undefined4 *)param_1[0x2c],param_1 + 0x2b,
               (undefined4 *)param_1[0x2c]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x2c]);
}



// --- FUN_0087baa0 @ 0087baa0 (171 bytes) ---

undefined4 * __fastcall FUN_0087baa0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ffb2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CMessageBoardWnd::vftable;
  *(undefined2 *)(param_1 + 0x29) = 0;
  *(undefined2 *)((int)param_1 + 0xa6) = 0;
  param_1[0x2a] = 0;
  iVar1 = FUN_0087bdb0();
  param_1[0x2c] = iVar1;
  *(undefined1 *)(iVar1 + 0x85) = 1;
  *(undefined4 *)(param_1[0x2c] + 4) = param_1[0x2c];
  *(undefined4 *)param_1[0x2c] = param_1[0x2c];
  *(undefined4 *)(param_1[0x2c] + 8) = param_1[0x2c];
  param_1[0x2d] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  FUN_009c0290(0x53);
  FUN_009bf5a0();
  DAT_00d773d0 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0087bb50 @ 0087bb50 (34 bytes) ---

void FUN_0087bb50(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0x85);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0x85);
  }
  return;
}



// --- FUN_0087bb80 @ 0087bb80 (32 bytes) ---

void FUN_0087bb80(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x85);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x85);
  }
  return;
}



// --- FUN_0087bba0 @ 0087bba0 (118 bytes) ---

void __fastcall FUN_0087bba0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 0x85) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x85) != '\0') {
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x85);
      while ((cVar1 == '\0' && (param_1[1] == *(int *)(iVar2 + 8)))) {
        param_1[1] = iVar2;
        iVar2 = *(int *)(iVar2 + 4);
        cVar1 = *(char *)(iVar2 + 0x85);
      }
      param_1[1] = iVar2;
      return;
    }
    cVar1 = *(char *)(*piVar3 + 0x85);
    piVar4 = (int *)*piVar3;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar4 + 0x85);
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
    }
    param_1[1] = (int)piVar3;
    return;
  }
  FUN_004dd294();
  return;
}



// --- FUN_0087bc20 @ 0087bc20 (86 bytes) ---

void __thiscall FUN_0087bc20(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  *(int *)(param_2 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x85) == '\0') {
    *(int *)(*piVar1 + 4) = param_2;
  }
  piVar1[1] = *(int *)(param_2 + 4);
  if (param_2 == *(int *)(*(int *)(param_1 + 4) + 4)) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2 = *(int **)(param_2 + 4);
  if (param_2 == *piVar2) {
    *piVar2 = (int)piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2[2] = (int)piVar1;
  *piVar1 = param_2;
  *(int **)(param_2 + 4) = piVar1;
  return;
}



// --- FUN_0087bc80 @ 0087bc80 (90 bytes) ---

void __thiscall FUN_0087bc80(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  *param_2 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x85) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_2;
  }
  *(int *)(iVar1 + 4) = param_2[1];
  if (param_2 == *(int **)(*(int *)(param_1 + 4) + 4)) {
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_2[1];
  if (param_2 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_0087bce0 @ 0087bce0 (150 bytes) ---

void __fastcall FUN_0087bce0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  piVar2 = (int *)param_1[1];
  if (*(char *)((int)piVar2 + 0x85) == '\0') {
    iVar3 = *piVar2;
    if (*(char *)(iVar3 + 0x85) == '\0') {
      cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x85);
      iVar4 = *(int *)(iVar3 + 8);
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x85);
        iVar3 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      param_1[1] = iVar3;
      return;
    }
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x85);
    while ((cVar1 == '\0' && (param_1[1] == *piVar2))) {
      param_1[1] = (int)piVar2;
      piVar2 = (int *)piVar2[1];
      cVar1 = *(char *)((int)piVar2 + 0x85);
    }
    if (*(char *)(param_1[1] + 0x85) != '\0') {
      FUN_004dd294();
      return;
    }
    param_1[1] = (int)piVar2;
  }
  else {
    iVar3 = piVar2[2];
    param_1[1] = iVar3;
    if (*(char *)(iVar3 + 0x85) != '\0') {
      FUN_004dd294();
      return;
    }
  }
  return;
}



// --- FUN_0087bd80 @ 0087bd80 (36 bytes) ---

int __fastcall FUN_0087bd80(int *param_1)

{
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  if (param_1[1] == *(int *)(*param_1 + 4)) {
    FUN_004dd294();
  }
  return param_1[1] + 0xc;
}



// --- FUN_0087bdb0 @ 0087bdb0 (64 bytes) ---

void FUN_0087bdb0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x88);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 0x21) = 1;
  *(undefined1 *)((int)puVar1 + 0x85) = 0;
  return;
}



// --- FUN_0087bdf0 @ 0087bdf0 (60 bytes) ---

void __thiscall FUN_0087bdf0(int param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar3[1] + 0x85) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[3] < *param_3) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x85) == '\0');
  }
  param_2[1] = (int)puVar3;
  *param_2 = param_1;
  return;
}



// --- FUN_0087be30 @ 0087be30 (112 bytes) ---

void __fastcall FUN_0087be30(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x70)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x5c));
  }
  *(undefined4 *)(param_1 + 0x70) = 0xf;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  if (0xf < *(uint *)(param_1 + 0x54)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x40));
  }
  *(undefined4 *)(param_1 + 0x54) = 0xf;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  if (0xf < *(uint *)(param_1 + 0x38)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x38) = 0xf;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  if (0xf < *(uint *)(param_1 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}



// --- FUN_0087beb0 @ 0087beb0 (8 bytes) ---

void FUN_0087beb0(void)

{
  FUN_0087be30();
  return;
}



// --- FUN_0087bec0 @ 0087bec0 (96 bytes) ---

void __thiscall FUN_0087bec0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  FUN_0087bdf0(&local_c,param_3);
  iVar1 = *(int *)(param_1 + 4);
  if ((local_c == 0) || (local_c != param_1)) {
    FUN_004dd294();
  }
  if ((local_8 == iVar1) || (*param_3 < *(int *)(local_8 + 0xc))) {
    local_10 = *(undefined4 *)(param_1 + 4);
    local_14 = param_1;
    piVar2 = &local_14;
  }
  else {
    piVar2 = &local_c;
  }
  iVar1 = piVar2[1];
  *param_2 = *piVar2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_0087bf20 @ 0087bf20 (186 bytes) ---

undefined4 * __thiscall FUN_0087bf20(undefined4 *param_1,undefined4 *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ffe1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = *param_2;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_004095b0(param_2 + 1,0,0xffffffff);
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  FUN_004095b0(param_2 + 8,0,0xffffffff);
  param_1[0x15] = 0xf;
  param_1[0x14] = 0;
  local_8._0_1_ = 1;
  *(undefined1 *)(param_1 + 0x10) = 0;
  FUN_004095b0(param_2 + 0xf,0,0xffffffff);
  param_1[0x1c] = 0xf;
  param_1[0x1b] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined1 *)(param_1 + 0x17) = 0;
  FUN_004095b0(param_2 + 0x16,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0087bfe0 @ 0087bfe0 (79 bytes) ---

undefined4 * FUN_0087bfe0(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0fff8;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  *param_1 = param_2;
  FUN_0087bf20(&stack0x0000000c);
  FUN_0087be30();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0087c030 @ 0087c030 (143 bytes) ---

undefined4 *
FUN_0087c030(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10021;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x88);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = *param_4;
    FUN_0087bf20(param_4 + 1);
    *(undefined1 *)(puVar1 + 0x21) = param_5;
    *(undefined1 *)((int)puVar1 + 0x85) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@0087c0bf @ 0087c0bf (9 bytes) ---

void Catch_All_0087c0bf(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_0087c0e0 @ 0087c0e0 (789 bytes) ---

void FUN_0087c0e0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa18;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x85) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar2;
  FUN_0087bba0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x85) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x85) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x85) == '\0') {
          piVar7[1] = (int)piVar5;
        }
        *piVar5 = (int)piVar7;
        param_3[2] = piVar2[2];
        *(int **)(piVar2[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar2[1];
        if ((int *)*puVar1 == piVar2) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar2[1];
      iVar6 = param_3[0x21];
      *(char *)(param_3 + 0x21) = (char)piVar2[0x21];
      *(char *)(piVar2 + 0x21) = (char)iVar6;
      goto LAB_0087c26f;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x85) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == piVar2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar2) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar7 + 0x85) == '\0') {
      piVar3 = (int *)FUN_0087bb80(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x85) == '\0') {
      uVar4 = FUN_0087bb50(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_0087c26f:
  if ((char)local_18[0x21] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[0x21] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[0x21] == '\0') {
            *(undefined1 *)(piVar5 + 0x21) = 1;
            *(undefined1 *)(piVar2 + 0x21) = 0;
            FUN_0087bc20(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x85) == '\0') {
            if ((*(char *)(*piVar5 + 0x84) != '\x01') || (*(char *)(piVar5[2] + 0x84) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x84) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x84) = 1;
                *(undefined1 *)(piVar5 + 0x21) = 0;
                FUN_0087bc80(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 0x21) = (char)piVar2[0x21];
              *(undefined1 *)(piVar2 + 0x21) = 1;
              *(undefined1 *)(piVar5[2] + 0x84) = 1;
              FUN_0087bc20(piVar2);
              break;
            }
LAB_0087c37c:
            *(undefined1 *)(piVar5 + 0x21) = 0;
          }
        }
        else {
          if ((char)piVar5[0x21] == '\0') {
            *(undefined1 *)(piVar5 + 0x21) = 1;
            *(undefined1 *)(piVar2 + 0x21) = 0;
            FUN_0087bc80(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x85) == '\0') {
            if ((*(char *)(piVar5[2] + 0x84) == '\x01') && (*(char *)(*piVar5 + 0x84) == '\x01'))
            goto LAB_0087c37c;
            if (*(char *)(*piVar5 + 0x84) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x84) = 1;
              *(undefined1 *)(piVar5 + 0x21) = 0;
              FUN_0087bc20(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 0x21) = (char)piVar2[0x21];
            *(undefined1 *)(piVar2 + 0x21) = 1;
            *(undefined1 *)(*piVar5 + 0x84) = 1;
            FUN_0087bc80(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 0x21) = 1;
  }
  FUN_0087be30();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_0087c430 @ 0087c430 (56 bytes) ---

void FUN_0087c430(int param_1)

{
  if (*(char *)(param_1 + 0x85) == '\0') {
    FUN_0087c430(*(undefined4 *)(param_1 + 8));
    FUN_0087be30();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_0087c480 @ 0087c480 (451 bytes) ---

void __thiscall
FUN_0087c480(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x2222220 < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar4 = (int *)FUN_0087c030(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar4;
    **(undefined4 **)(param_1 + 4) = piVar4;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar4;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar4;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar4;
    }
  }
  else {
    *param_4 = piVar4;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar4;
    }
  }
  cVar1 = *(char *)(piVar4[1] + 0x84);
  piVar7 = piVar4;
  do {
    if (cVar1 != '\0') {
      iVar6 = *(int *)(*(int *)(param_1 + 4) + 4);
      *param_2 = param_1;
      param_2[1] = (int)piVar4;
      *(undefined1 *)(iVar6 + 0x84) = 1;
      ExceptionList = local_10;
      return;
    }
    piVar5 = piVar7 + 1;
    piVar2 = (int *)*piVar5;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar6 = piVar3[2];
      if (*(char *)(iVar6 + 0x84) == '\0') {
LAB_0087c5b5:
        *(undefined1 *)(piVar2 + 0x21) = 1;
        *(undefined1 *)(iVar6 + 0x84) = 1;
        *(undefined1 *)(*(int *)(*piVar5 + 4) + 0x84) = 0;
        piVar7 = *(int **)(*piVar5 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_0087bc20(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x84) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x84) = 0;
        FUN_0087bc80(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar6 = *piVar3;
      if (*(char *)(iVar6 + 0x84) == '\0') goto LAB_0087c5b5;
      if (piVar7 == (int *)*piVar2) {
        FUN_0087bc80(piVar2);
        piVar7 = piVar2;
      }
      *(undefined1 *)(piVar7[1] + 0x84) = 1;
      *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x84) = 0;
      FUN_0087bc20(*(undefined4 *)(piVar7[1] + 4));
    }
    cVar1 = *(char *)(piVar7[1] + 0x84);
  } while( true );
}



// --- FUN_0087c650 @ 0087c650 (180 bytes) ---

void __thiscall FUN_0087c650(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  bVar2 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar5[1] + 0x85) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < (int)puVar5[3];
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x85) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_0087c6ae;
    }
    FUN_0087bce0();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_0087c6ae:
  piVar4 = (int *)FUN_0087c480(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_0087c710 @ 0087c710 (198 bytes) ---

void __thiscall
FUN_0087c710(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_0087c430(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_0087bba0();
    FUN_0087c0e0(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_0087c7e0 @ 0087c7e0 (38 bytes) ---

void __fastcall FUN_0087c7e0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_0087c710(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_0087c820 @ 0087c820 (30 bytes) ---

undefined4 __thiscall FUN_0087c820(undefined4 param_1,byte param_2)

{
  FUN_0087ba10();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0087c850 @ 0087c850 (92 bytes) ---

undefined4 * __fastcall FUN_0087c850(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10038;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009957a0();
  local_8 = 0;
  *param_1 = CSearchOptWnd::vftable;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  FUN_009c0290(0x3f);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0087c8c0 @ 0087c8c0 (209 bytes) ---

byte __thiscall FUN_0087c8c0(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],200,0x1f6,"..\\SearchOptWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0xc9,0x1f7,"..\\SearchOptWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],100,0x127,"..\\SearchOptWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x65,0x128,"..\\SearchOptWnd.cpp");
  bVar6 = FUN_006e3de0(param_1 + 0x2b,300,"..\\SearchOptWnd.cpp");
  bVar7 = FUN_006e3de0(param_1 + 0x2c,0x12d,"..\\SearchOptWnd.cpp");
  bVar7 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7;
  if (bVar7 != 0) {
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return bVar7;
}



// --- FUN_0087c9a0 @ 0087c9a0 (84 bytes) ---

void __thiscall FUN_0087c9a0(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = FUN_009bf140();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x10))(param_2);
    if ((cVar1 == '\0') && ((DAT_00d77b64 & 3) != 0)) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3f,&local_c);
    }
  }
  return;
}



// --- FUN_0087ca00 @ 0087ca00 (232 bytes) ---

undefined4 __thiscall FUN_0087ca00(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0xc9) {
    if (uVar1 != 200) {
      if (uVar1 == 100) {
        uVar3 = (undefined2)((uint)*(int *)(param_2 + 8) >> 0x10);
        FUN_00636710(CONCAT22(uVar3,(ushort)(*(int *)(param_1[0x2b] + 0x3c) == 1)),
                     CONCAT22(uVar3,(ushort)(*(int *)(param_1[0x2c] + 0x3c) == 1)));
      }
      else if (uVar1 != 0x65) {
        return 1;
      }
LAB_0087ca7f:
      iVar2 = FUN_00604210();
      FUN_009c0f00((*(byte *)(iVar2 + 0x1f8) & 2) != 0);
      FUN_009c0f00((*(byte *)(iVar2 + 0x1f8) & 1) != 0);
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
    iVar2 = *(int *)(param_1[0x2b] + 0x3c);
  }
  else {
    if (uVar1 != 0xc9) {
      if (uVar1 != 9000) {
        return 1;
      }
      goto LAB_0087ca7f;
    }
    iVar2 = *(int *)(param_1[0x2c] + 0x3c);
  }
  if (iVar2 != 1) {
    FUN_009c0f00(1);
    return 1;
  }
  FUN_009c0f00(0);
  return 1;
}



// --- FUN_0087caf0 @ 0087caf0 (108 bytes) ---

undefined4 __thiscall FUN_0087caf0(int *param_1,int *param_2)

{
  int iVar1;
  
  if (*param_2 == 0x3e9) {
    (**(code **)(*param_1 + 0x5c))(1);
    iVar1 = FUN_00604210();
    FUN_009c0f00(*(uint *)(iVar1 + 0x1f8) >> 1 & 1);
    FUN_009c0f00(*(byte *)(iVar1 + 0x1f8) & 1);
  }
  else if (*param_2 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
    return 1;
  }
  return 1;
}



// --- FUN_0087cb60 @ 0087cb60 (36 bytes) ---

undefined4 * __thiscall FUN_0087cb60(undefined4 *param_1,byte param_2)

{
  *param_1 = CSearchOptWnd::vftable;
  FUN_009957d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0087cb90 @ 0087cb90 (19 bytes) ---

int __fastcall FUN_0087cb90(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 4;
}



// --- FUN_0087cbb0 @ 0087cbb0 (73 bytes) ---

undefined4 FUN_0087cbb0(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (param_1 - 0x17d5U < 5) {
    param_1 = 0;
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\AchievementMonsterInfoWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(param_1 + 0x1c) != 0)) {
      *param_2 = 2;
      return 1;
    }
  }
  return 0;
}



// --- FUN_0087cc00 @ 0087cc00 (241 bytes) ---

undefined4 __thiscall
FUN_0087cc00(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1005b;
  local_10 = ExceptionList;
  if (param_3 - 0x17d5U < 5) {
    param_3 = 0;
    ExceptionList = &local_10;
    cVar1 = FUN_006e3e40(&param_3,iVar3,"..\\AchievementMonsterInfoWnd.cpp");
    if (cVar1 != '\0') {
      if (*(char *)(param_1 + 0x180) != '\0') {
        *param_2 = 1;
        *(undefined1 *)(param_1 + 0x180) = 0;
      }
      puVar2 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_3 + 0x1c));
      param_3 = FUN_00401370(0xf4);
      local_8 = 0;
      if (param_3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_006c3880();
      }
      *(undefined4 *)(iVar3 + 0x5c) = *puVar2;
      *(undefined2 *)(iVar3 + 0x6c) = *(undefined2 *)(puVar2 + 0x67);
      *(undefined2 *)(iVar3 + 0x6e) = *(undefined2 *)(puVar2 + 0x67);
      *(undefined4 *)(iVar3 + 0x70) = puVar2[0x65];
      *(undefined2 *)(iVar3 + 0x94) = 0;
      *(int *)(param_5 + 0x48) = iVar3;
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0087cd00 @ 0087cd00 (300 bytes) ---

void __fastcall FUN_0087cd00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  uint local_8;
  
  if (((*(int *)(param_1 + 0x148) != 0) &&
      (*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 5 != 0)) &&
     (local_8 = 0, *(int *)(param_1 + 0x140) != 0)) {
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar10 = 0;
        pTVar9 = &CText::RTTI_Type_Descriptor;
        pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar7 = 0;
        uVar2 = FUN_009c0700(local_8 + 0x157d);
        piVar3 = (int *)___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
        if (piVar3 == (int *)0x0) {
          FUN_009bfc70("..\\AchievementMonsterInfoWnd.cpp",local_8 + 0x157d);
        }
        else {
          uVar4 = *(int *)(param_1 + 0x13c) + local_8;
          if ((*(int *)(param_1 + 0x148) == 0) ||
             ((uint)(*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 5) <= uVar4)) {
            FUN_004dd294();
          }
          iVar1 = *(int *)(param_1 + 0x148);
          uVar5 = *(int *)(param_1 + 0x13c) + local_8;
          if ((*(int *)(param_1 + 0x148) == 0) ||
             ((uint)(*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 5) <= uVar5)) {
            FUN_004dd294();
          }
          iVar6 = uVar5 * 0x20 + *(int *)(param_1 + 0x148);
          if (*(uint *)(iVar6 + 0x18) < 0x10) {
            iVar6 = iVar6 + 4;
          }
          else {
            iVar6 = *(int *)(iVar6 + 4);
          }
          (**(code **)(*piVar3 + 0x48))(iVar6,*(undefined4 *)(uVar4 * 0x20 + iVar1 + 0x1c),1);
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0x140));
  }
  return;
}



// --- FUN_0087ce30 @ 0087ce30 (101 bytes) ---

void __thiscall FUN_0087ce30(int param_1,int param_2)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + 0x148) != 0) &&
     (5 < (uint)(*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 5))) {
    uVar1 = *(int *)(param_1 + 0x13c) - param_2;
    *(uint *)(param_1 + 0x13c) = ((int)uVar1 < 0) - 1 & uVar1;
    FUN_0087cd00();
    FUN_009d3fb0(*(undefined4 *)(param_1 + 0x13c));
    FUN_009d42e0();
  }
  return;
}



// --- FUN_0087cea0 @ 0087cea0 (154 bytes) ---

void __thiscall FUN_0087cea0(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  
  iVar1 = *(int *)(param_1 + 0x148);
  if ((iVar1 != 0) && (5 < (uint)(*(int *)(param_1 + 0x14c) - iVar1 >> 5))) {
    if (iVar1 == 0) {
      sVar2 = 0;
    }
    else {
      sVar2 = (short)(*(int *)(param_1 + 0x14c) - iVar1 >> 5);
    }
    param_2 = *(int *)(param_1 + 0x13c) + param_2;
    if ((short)(sVar2 + -5) <= param_2) {
      if (*(int *)(param_1 + 0x148) == 0) {
        sVar2 = 0;
      }
      else {
        sVar2 = (short)(*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 5);
      }
      param_2 = (int)(short)(sVar2 + -5);
    }
    *(int *)(param_1 + 0x13c) = param_2;
    FUN_0087cd00();
    FUN_009d3fb0(*(undefined4 *)(param_1 + 0x13c));
    FUN_009d42e0();
  }
  return;
}



// --- FUN_0087cf40 @ 0087cf40 (95 bytes) ---

void __thiscall FUN_0087cf40(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  
  iVar1 = *(int *)(param_1 + 0x148);
  if ((iVar1 != 0) && (5 < (uint)(*(int *)(param_1 + 0x14c) - iVar1 >> 5))) {
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (iVar1 == 0) {
      sVar2 = 0;
    }
    else {
      sVar2 = (short)(*(int *)(param_1 + 0x14c) - iVar1 >> 5);
    }
    if ((short)(sVar2 + -5) < param_2) {
      param_2 = sVar2 + -5;
    }
    *(int *)(param_1 + 0x13c) = (int)param_2;
    FUN_0087cd00();
  }
  return;
}



