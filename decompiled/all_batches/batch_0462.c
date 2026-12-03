// === GrandFantasia.exe FULL DECOMPILE batch_0462.c (funcs 18441..18480 / 52225) ===

// --- FUN_008e22f0 @ 008e22f0 (8 bytes) ---

void FUN_008e22f0(void)

{
  FUN_008e2150();
  return;
}



// --- FUN_008e2300 @ 008e2300 (241 bytes) ---

void __thiscall FUN_008e2300(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  if (param_2 == 0) {
    iVar2 = *DAT_00d7c4e4;
    iVar1 = FUN_00604210();
    iVar2 = (**(code **)(iVar2 + 0x30))
                      (*(undefined4 *)(iVar1 + 0x1468 + (param_1[0x34] * 5 + param_1[0x35]) * 4));
    if (iVar2 != 0) {
      iVar2 = *DAT_00d7c4e4;
      iVar1 = FUN_008e4960(3);
      (**(code **)(iVar2 + 100))(*(int *)(iVar1 + 8) + 0x148);
      iVar2 = FUN_004dcc30();
      iVar1 = FUN_00604210();
      if (*(int *)(iVar1 + 0x1454 + param_1[0x34] * 8) < iVar2) {
        local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x335a);
        if (*(uint *)(local_8 + 0x18) < 0x10) {
          local_8 = local_8 + 4;
        }
        else {
          local_8 = *(int *)(local_8 + 4);
        }
        local_c = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      }
      else {
        FUN_006384d0(param_1[0x34] & 0xffff,(short)param_1[0x35]);
      }
    }
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008e2400 @ 008e2400 (316 bytes) ---

undefined4 FUN_008e2400(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *local_c;
  int local_8;
  
  FUN_00b4c080(&local_c,&param_1);
  puVar3 = local_c;
  iVar1 = DAT_00d776e8;
  if ((local_c == (undefined *)0x0) || (local_c != &DAT_00d776e4)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (puVar3 == (undefined *)0x0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(puVar3 + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(local_8 + 0x10) != 0) {
      uVar2 = 0;
      while( true ) {
        if (local_8 == *(int *)(puVar3 + 4)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(*(int *)(local_8 + 0x10) + 8);
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(*(int *)(local_8 + 0x10) + 0xc) - iVar1 >> 2;
        }
        if (iVar1 <= (int)uVar2) {
          return 0;
        }
        if (local_8 == *(int *)(puVar3 + 4)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(local_8 + 0x10);
        if ((*(int *)(iVar1 + 8) == 0) ||
           ((uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) <= uVar2)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(iVar1 + 8) + uVar2 * 4) == param_1) break;
        uVar2 = uVar2 + 1;
        puVar3 = local_c;
      }
      if (-1 < (int)uVar2) {
        if (local_8 == *(int *)(local_c + 4)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(*(int *)(local_8 + 0x10) + 8);
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(*(int *)(local_8 + 0x10) + 0xc) - iVar1 >> 2;
        }
        if ((int)uVar2 <= iVar1 + -2) {
          if (local_8 == *(int *)(local_c + 4)) {
            FUN_004dd294();
          }
          iVar1 = *(int *)(local_8 + 0x10);
          if ((*(int *)(iVar1 + 8) == 0) ||
             ((uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) <= uVar2 + 1)) {
            FUN_004dd294();
          }
          return *(undefined4 *)(*(int *)(iVar1 + 8) + (uVar2 + 1) * 4);
        }
      }
    }
  }
  return 0;
}



// --- FUN_008e2540 @ 008e2540 (174 bytes) ---

void __fastcall FUN_008e2540(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  iVar5 = *DAT_00d7c4e4;
  iVar2 = FUN_00604210();
  puVar3 = (undefined4 *)
           (**(code **)(iVar5 + 0x30))
                     (*(undefined4 *)
                       (iVar2 + 0x1468 +
                       (*(int *)(param_1 + 0xc4) * 5 + *(int *)(param_1 + 200)) * 4));
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CEdit::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar4 = FUN_009c0700(uVar1);
    iVar5 = ___RTDynamicCast(uVar4,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\ElfSkillWnd.cpp",uVar1);
    }
    else {
      iVar5 = FUN_008e2400(*puVar3);
      if (iVar5 == 0) {
        FUN_009c64c0(0,0xffffffff);
        FUN_009c6500(0,0x646464);
      }
    }
  }
  return;
}



// --- FUN_008e25f0 @ 008e25f0 (375 bytes) ---

undefined4 * __thiscall
FUN_008e25f0(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13832;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009ce420();
  local_8 = 0;
  *param_1 = CElfSkillWnd::CDecomposeCheckWnd::vftable;
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *(short *)((int)param_1 + 0xd2) = (short)param_3;
  *(short *)(param_1 + 0x35) = (short)param_4;
  FUN_00604210();
  uVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3405);
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  FUN_004095b0(uVar1,0,0xffffffff);
  local_8 = CONCAT31(local_8._1_3_,1);
  iVar2 = FUN_00694510(param_3,param_4);
  if (iVar2 == 0) {
    FUN_009ce1f0();
  }
  else {
    iVar2 = FUN_006c3f30();
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_004ff500(local_38,&DAT_00c4f13c,iVar2);
    local_1c = 0;
    local_18 = 0;
    FUN_009d02a0(local_38,&local_1c,3,0,8,0,0,0);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_009ce5a0(iVar3,iVar2,0);
    FUN_009ce3e0(0xc);
    FUN_009ce170();
  }
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008e2770 @ 008e2770 (1187 bytes) ---

void FUN_008e2770(void)

{
  char cVar1;
  int iVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  short *psVar8;
  int iVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 local_48 [4];
  undefined4 ***local_44 [4];
  undefined4 local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13844;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = FUN_00604210();
  local_2c = *(int *)(local_18 + 0x208);
  if (local_2c != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar15 = 0;
    FUN_00603a70(0);
    iVar2 = FUN_00624c70(uVar15);
    if (iVar2 != 0) {
      local_1c = (int *)0x0;
      local_28 = iVar2;
      cVar1 = FUN_006d6e20(&local_1c,0x4e21,"..\\ElfSkillWnd.cpp");
      if (cVar1 != '\0') {
        uVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x334a);
        local_30 = 0xf;
        local_34 = 0;
        local_44[0] = (undefined4 ***)((uint)local_44[0] & 0xffffff00);
        FUN_004095b0(uVar15,0,0xffffffff);
        local_8 = 0;
        if (*(uint *)(iVar2 + 0x238) < 0x10) {
          iVar2 = iVar2 + 0x224;
        }
        else {
          iVar2 = *(int *)(iVar2 + 0x224);
        }
        FUN_004ff500(local_48,&DAT_00c4f13c,iVar2);
        ppppuVar3 = (undefined4 ****)local_44[0];
        if (local_30 < 0x10) {
          ppppuVar3 = local_44;
        }
        (**(code **)(*local_1c + 0x48))(ppppuVar3,DAT_00d44290,1);
        local_8 = 0xffffffff;
        if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_44[0]);
        }
        local_30 = 0xf;
        local_34 = 0;
        local_44[0] = (undefined4 ***)((uint)local_44[0] & 0xffffff00);
      }
      iVar2 = 0;
      puVar6 = (undefined4 *)(local_14 + 0xb0);
      do {
        iVar9 = *(int *)*puVar6;
        iVar4 = FUN_006a6bc0();
        (**(code **)(iVar9 + 0x38))(CONCAT31((int3)((uint)(iVar4 + -1) >> 8),iVar4 + -1 <= iVar2));
        iVar2 = iVar2 + 1;
        puVar6 = puVar6 + 1;
      } while (iVar2 < 3);
      local_1c = (int *)0x51a;
      local_28 = 50000;
      do {
        local_20 = 0;
        iVar2 = local_28;
        do {
          iVar9 = local_20;
          local_24 = iVar2;
          if (*(int *)(local_14 + 4) != 0) {
            uVar16 = 0;
            pTVar14 = &CSlot::RTTI_Type_Descriptor;
            pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar12 = 0;
            uVar15 = FUN_009c0700(iVar2);
            iVar4 = ___RTDynamicCast(uVar15,uVar12,pTVar13,pTVar14,uVar16);
            if (iVar4 == 0) {
              FUN_009bfc70("..\\ElfSkillWnd.cpp",iVar2);
            }
            else {
              iVar2 = *(int *)(local_18 + ((int)local_1c + iVar9) * 4);
              puVar6 = (undefined4 *)(local_18 + ((int)local_1c + iVar9) * 4);
              if (iVar2 == 0) {
                FUN_006d1940(iVar4);
                bVar11 = false;
                uVar15 = 1;
              }
              else {
                iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x30))(iVar2);
                if (iVar2 == 0) goto LAB_008e29bd;
                FUN_006d4440(iVar4,*puVar6);
                if ((*(int *)(iVar2 + 0x104) == 0) ||
                   ((uint)((*(int *)(iVar2 + 0x108) - *(int *)(iVar2 + 0x104)) / 0xc) < 4)) {
                  FUN_004dd294();
                }
                iVar9 = *(int *)(*(int *)(iVar2 + 0x104) + 0x2c);
                bVar11 = iVar9 != 0;
                uVar15 = CONCAT31((int3)((uint)*(int *)(iVar2 + 0x104) >> 8),iVar9 == 0);
              }
              FUN_009c2280(uVar15,bVar11);
            }
          }
LAB_008e29bd:
          local_20 = local_20 + 1;
          iVar2 = local_24 + 1;
        } while (local_20 < 5);
        local_1c = (int *)((int)local_1c + 5);
        local_28 = local_28 + 1000;
      } while (local_28 < 53000);
      iVar9 = 54000;
      puVar7 = (uint *)(local_18 + 0x14a8);
      local_28 = 5;
      local_24 = iVar2;
      do {
        if (*(int *)(local_14 + 4) != 0) {
          uVar16 = 0;
          pTVar14 = &CSlot::RTTI_Type_Descriptor;
          pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar12 = 0;
          uVar15 = FUN_009c0700(iVar9);
          iVar2 = ___RTDynamicCast(uVar15,uVar12,pTVar13,pTVar14,uVar16);
          if (iVar2 == 0) {
            FUN_009bfc70("..\\ElfSkillWnd.cpp",iVar9);
          }
          else {
            if (puVar7[-1] == 0) {
              FUN_006d1940(iVar2);
            }
            else {
              FUN_006d4440(iVar2,puVar7[-1]);
            }
            if (*puVar7 != 0xffffffff) {
              FUN_00605bf0();
              uVar5 = FUN_00621aa0();
              if (*puVar7 <= uVar5) {
                FUN_006d1940(iVar2);
                FUN_006d1a90(iVar2,"normal097.dds",0xf);
              }
            }
          }
        }
        iVar9 = iVar9 + 1;
        puVar7 = puVar7 + 2;
        local_28 = local_28 + -1;
      } while (local_28 != 0);
      puVar10 = (undefined4 *)(local_14 + 0xa4);
      puVar6 = (undefined4 *)(local_18 + 0x1454);
      local_28 = 3;
      do {
        iVar2 = *(int *)*puVar10;
        uVar15 = FUN_004fea80(&DAT_00c9e334,*puVar6,DAT_00d44290,1);
        (**(code **)(iVar2 + 0x48))(uVar15);
        puVar10 = puVar10 + 1;
        puVar6 = puVar6 + 2;
        local_28 = local_28 + -1;
      } while (local_28 != 0);
      iVar2 = 0;
      puVar6 = (undefined4 *)(local_18 + 0x1450);
      local_28 = 0;
      do {
        (**(code **)(*DAT_00d7c4e4 + 100))(iVar2 + 0x138);
        uVar15 = FUN_004dcc30();
        FUN_009cd770(uVar15);
        FUN_009cdd40(*puVar6);
        iVar2 = iVar2 + 1;
        puVar6 = puVar6 + 2;
      } while (iVar2 < 3);
      iVar2 = 0xc355;
      psVar8 = (short *)(local_14 + 200);
      do {
        if (*(int *)(local_14 + 4) != 0) {
          uVar16 = 0;
          pTVar14 = &CSlot::RTTI_Type_Descriptor;
          pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar12 = 0;
          uVar15 = FUN_009c0700(iVar2);
          iVar9 = ___RTDynamicCast(uVar15,uVar12,pTVar13,pTVar14,uVar16);
          if (iVar9 == 0) {
            FUN_009bfc70("..\\ElfSkillWnd.cpp",iVar2);
          }
          else if (*psVar8 == -1) {
            FUN_006d1940(iVar9);
          }
          else {
            iVar4 = FUN_00694510(*psVar8,psVar8[1]);
            if (iVar4 == 0) {
              FUN_006d1940(iVar9);
            }
            else {
              puVar6 = (undefined4 *)
                       (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar4 + 0x5c));
              FUN_006d40c0(iVar9,*puVar6);
            }
          }
        }
        iVar2 = iVar2 + 1000;
        psVar8 = psVar8 + 2;
      } while (iVar2 < 0xcf0d);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008e2c30 @ 008e2c30 (338 bytes) ---

undefined4 * __thiscall FUN_008e2c30(undefined4 *param_1,undefined4 param_2,short param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1385e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009ce420();
  *param_1 = CElfSkillWnd::CRentShortcutWnd::vftable;
  DAT_00d776d0 = param_1;
  param_1[0x34] = param_2;
  *(short *)(param_1 + 0x35) = param_3;
  local_8 = 0;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))((-(uint)(param_3 != 0) & 0x5f1) + 0x3358);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  local_8._0_1_ = 1;
  local_1c = 0;
  local_18 = 0;
  FUN_009d02a0(local_38,&local_1c,3,0,1,0,0,0);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  _param_3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
  if (*(uint *)(_param_3 + 0x18) < 0x10) {
    _param_3 = _param_3 + 4;
  }
  else {
    _param_3 = *(int *)(_param_3 + 4);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  FUN_009ce5a0(iVar2,_param_3,0);
  FUN_009ce3e0(0xc);
  FUN_009ce170();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008e2d90 @ 008e2d90 (1017 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_008e2d90(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *******pppppppuVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined1 local_74 [28];
  undefined1 local_58 [4];
  undefined4 *******local_54 [5];
  uint local_40;
  undefined1 local_3c [4];
  undefined4 *******local_38 [4];
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1389e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3354);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar10 = (char *)(iVar3 + 4);
  }
  else {
    pcVar10 = *(char **)(iVar3 + 4);
  }
  pcVar4 = pcVar10;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),pcVar10,(int)pcVar4 - (int)(pcVar10 + 1));
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3356);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar10 = (char *)(iVar3 + 4);
    }
    else {
      pcVar10 = *(char **)(iVar3 + 4);
    }
    local_24 = 0xf;
    local_28 = 0;
    local_38[0] = (undefined4 *******)((uint)local_38[0] & 0xffffff00);
    pcVar4 = pcVar10;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar10,(int)pcVar4 - (int)(pcVar10 + 1));
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    iVar3 = *DAT_00d7c4e4;
    iVar5 = FUN_00604210();
    puVar6 = (undefined4 *)
             (**(code **)(iVar3 + 0x30))
                       (*(undefined4 *)
                         (iVar5 + 0x1468 +
                         (*(int *)(param_1 + 0xc4) * 5 + *(int *)(param_1 + 200)) * 4));
    local_54[0] = local_38[0];
    uVar2 = (undefined1)local_8;
    local_40 = local_24;
    if (puVar6 != (undefined4 *)0x0) {
      iVar3 = *DAT_00d7c4e4;
      iVar5 = FUN_008e4960(3);
      (**(code **)(iVar3 + 100))(*(int *)(iVar5 + 8) + 0x148);
      uVar7 = FUN_004dcc30();
      iVar5 = local_14;
      iVar3 = *DAT_00d7c4e4;
      uVar8 = FUN_008e2400(*puVar6);
      iVar3 = (**(code **)(iVar3 + 0x30))(uVar8);
      local_54[0] = local_38[0];
      uVar2 = (undefined1)local_8;
      local_40 = local_24;
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0x8c) < 0x10) {
          iVar3 = iVar3 + 0x78;
        }
        else {
          iVar3 = *(int *)(iVar3 + 0x78);
        }
        FUN_004ff500(local_3c,"%s,%d",iVar3,uVar7);
        if (DAT_00d776c4 == 0) {
          iVar3 = FUN_00401370(0xd8);
          local_8._0_1_ = 1;
          if (iVar3 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_008e1c30(*(undefined4 *)(iVar5 + 0xc4),*(undefined4 *)(iVar5 + 200));
          }
          local_8._0_1_ = 0;
          uVar2 = (undefined1)local_8;
          local_8._0_1_ = 0;
          local_54[0] = local_38[0];
          local_40 = local_24;
          if (iVar3 == 0) goto joined_r0x008e316b;
          local_18 = 0;
          local_14 = 0;
          pppppppuVar9 = local_38[0];
          if (local_24 < 0x10) {
            pppppppuVar9 = local_38;
          }
          FUN_00409840(pppppppuVar9);
          local_8._0_1_ = 2;
          FUN_009d02a0(local_58,&local_18,3,0,1,0,0,0);
          local_8._0_1_ = 0;
          FUN_006703d0();
          uVar11 = 0;
          uVar7 = FUN_005f96d0(0x24f);
          uVar8 = FUN_005f96d0(0x127);
          FUN_009ce5a0(uVar8,uVar7,uVar11);
        }
        FUN_009cf090(local_3c);
        FUN_009ce170();
        local_54[0] = local_38[0];
        uVar2 = (undefined1)local_8;
        local_40 = local_24;
      }
    }
  }
  else {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3355);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar10 = (char *)(iVar3 + 4);
    }
    else {
      pcVar10 = *(char **)(iVar3 + 4);
    }
    pcVar4 = pcVar10;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),pcVar10,(int)pcVar4 - (int)(pcVar10 + 1))
    ;
    if (iVar3 != 0) {
      ExceptionList = local_10;
      return;
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3357);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_00409840(iVar3);
    iVar3 = *DAT_00d7c4e4;
    local_8._0_1_ = 3;
    local_8._1_3_ = 0;
    iVar5 = FUN_00604210();
    iVar3 = (**(code **)(iVar3 + 0x30))
                      (*(undefined4 *)
                        (iVar5 + 0x1468 +
                        (*(int *)(param_1 + 0xc4) * 5 + *(int *)(param_1 + 200)) * 4));
    uVar2 = (undefined1)local_8;
    if (iVar3 != 0) {
      if (*(uint *)(iVar3 + 0x8c) < 0x10) {
        iVar3 = iVar3 + 0x78;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0x78);
      }
      FUN_004ff500(local_58,&DAT_00c4f13c,iVar3);
      if (DAT_00d776c8 == 0) {
        iVar3 = FUN_00401370(0xd8);
        local_8._0_1_ = 4;
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_008e1c80(*(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 200));
        }
        local_8._0_1_ = 3;
        uVar2 = (undefined1)local_8;
        if (iVar3 == 0) goto joined_r0x008e316b;
        local_20 = 0;
        local_1c = 0;
        pppppppuVar9 = local_54[0];
        if (local_40 < 0x10) {
          pppppppuVar9 = local_54;
        }
        FUN_00409840(pppppppuVar9);
        local_8._0_1_ = 5;
        FUN_009d02a0(local_74,&local_20,3,0,1,0,0,0);
        local_8._0_1_ = 3;
        FUN_006703d0();
        uVar11 = 0;
        uVar7 = FUN_005f96d0(0x24f);
        uVar8 = FUN_005f96d0(0x127);
        FUN_009ce5a0(uVar8,uVar7,uVar11);
      }
      FUN_009cf090(local_58);
      FUN_009ce170();
      uVar2 = (undefined1)local_8;
    }
  }
joined_r0x008e316b:
  local_8._0_1_ = uVar2;
  if (local_40 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_54[0]);
}



// --- FUN_008e3190 @ 008e3190 (281 bytes) ---

undefined4 __thiscall FUN_008e3190(undefined4 param_1,int *param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c138be;
  local_10 = ExceptionList;
  iVar1 = *param_2;
  if (iVar1 < 0x3eb) {
    if (iVar1 == 0x3ea) {
      ExceptionList = &local_10;
      FUN_008e1e40(0xffffffff);
      FUN_009bca80(param_1,0);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar1 == 0x17f) {
      if (DAT_00d776d0 == 0) {
        ExceptionList = &local_10;
        iVar1 = FUN_00401370(0xd8);
        local_8 = 0;
        if (iVar1 != 0) {
          FUN_008e2c30(param_2[1],0);
          ExceptionList = local_10;
          return 1;
        }
      }
    }
    else if ((iVar1 == 0x196) && (DAT_00d776d0 == 0)) {
      ExceptionList = &local_10;
      iVar1 = FUN_00401370(0xd8);
      local_8 = 1;
      if (iVar1 != 0) {
        FUN_008e2c30(param_2[1],1);
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  else if (iVar1 == 0x3ec) {
    ExceptionList = &local_10;
    FUN_008e2770();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008e32b0 @ 008e32b0 (910 bytes) ---

undefined4 __thiscall
FUN_008e32b0(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined1 local_48 [28];
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  iVar5 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c138d8;
  local_10 = ExceptionList;
  if (param_3 - 12000U < 3) {
    if (*(char *)(*(int *)(param_1 + -0xbad0 + param_3 * 4) + 0x20) == '\0') {
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d7c4e4 + 100))(param_3 + -0x2da8);
      uVar2 = FUN_004dcc30();
      iVar3 = FUN_00604210(uVar2);
      pcVar4 = (char *)FUN_004fea80("%lu/%ld",*(undefined4 *)(iVar3 + -0x162b0 + iVar5 * 8));
      pcVar8 = pcVar4;
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar4,(int)pcVar8 - (int)(pcVar4 + 1));
      ExceptionList = local_10;
      return 1;
    }
  }
  else if (((param_3 == 0xc355) || (param_3 == 0xc73d)) || (param_3 == 0xcb25)) {
    iVar5 = (param_3 % 50000) / 1000;
    ExceptionList = &local_10;
    FUN_00604210();
    iVar5 = FUN_00694510(*(undefined2 *)(param_1 + 200 + iVar5 * 4),
                         *(undefined2 *)(param_1 + 0xca + iVar5 * 4));
    if (iVar5 != 0) {
      iVar3 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                               &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
      *(int *)(iVar3 + 0x48) = iVar5;
      ExceptionList = local_10;
      return 1;
    }
  }
  else if (param_3 - 50000U < 0x7d5) {
    if (*(char *)(*(int *)(param_1 + 0xb0 + ((param_3 % 50000) / 1000) * 4) + 0x20) == '\0') {
      param_3 = 0;
      ExceptionList = &local_10;
      cVar1 = FUN_006e3e40(&param_3,iVar5,"..\\ElfSkillWnd.cpp");
      iVar5 = param_3;
      if ((cVar1 != '\0') && (*(int *)(param_3 + 0x1c) != 0)) {
        iVar3 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                                 &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
        *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(iVar5 + 0x1c);
        *param_2 = 1;
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  else if (param_3 - 54000U < 6) {
    param_3 = 0;
    ExceptionList = &local_10;
    cVar1 = FUN_006e3e40(&param_3,iVar5,"..\\ElfSkillWnd.cpp");
    iVar3 = param_3;
    if (cVar1 != '\0') {
      if (*(int *)(param_3 + 0x1c) != 0) {
        iVar5 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                                 &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
        *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(iVar3 + 0x1c);
        *param_2 = 1;
        ExceptionList = local_10;
        return 1;
      }
      if ((iVar5 == 0xd2f3) || (iVar5 == 0xd2f4)) {
        iVar3 = FUN_00604210();
        if (*(int *)(iVar3 + -0x682d8 + iVar5 * 8) != -1) {
          FUN_00605bf0();
          uVar6 = FUN_00621aa0();
          iVar3 = FUN_00604210();
          if (uVar6 <= *(uint *)(iVar3 + -0x682d8 + iVar5 * 8)) {
            uVar2 = FUN_005f96d0(0x3364);
            FUN_00409840(uVar2);
            local_8 = 0;
            FUN_00605bf0();
            iVar3 = FUN_00621aa0();
            iVar7 = FUN_00604210();
            uVar2 = FUN_006d2df0(local_48,*(int *)(iVar7 + -0x682d8 + iVar5 * 8) - iVar3);
            local_8._0_1_ = 1;
            FUN_00404100(uVar2,0,0xffffffff);
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_006703d0();
            FUN_004095b0(local_2c,0,0xffffffff);
            FUN_006703d0();
            ExceptionList = local_10;
            return 1;
          }
          uVar2 = FUN_005f96d0(0x3365);
          FUN_005000d0(uVar2);
          ExceptionList = local_10;
          return 1;
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008e3640 @ 008e3640 (1183 bytes) ---

undefined4 __fastcall FUN_008e3640(int param_1)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  iVar6 = *(int *)(DAT_00d76c00 + 8);
  if (iVar6 == 0) {
    return 0;
  }
  local_14 = *(int *)(*(int *)(iVar6 + 8) + 4);
  iVar5 = FUN_00604210();
  local_10 = *(uint *)(iVar5 + 0x208);
  if (local_10 == 0) {
    return 0;
  }
  if (DAT_00d779dc == DAT_00d779d4) {
    return 1;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar10 = 0;
  FUN_00603a70(0);
  iVar5 = FUN_00624c70(uVar10);
  if (iVar5 == 0) {
    return 0;
  }
  iVar5 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                           &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  uVar9 = *(uint *)(*(int *)(iVar5 + 8) + 4);
  iVar6 = ___RTDynamicCast(iVar6,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  iVar5 = local_14;
  iVar6 = *(int *)(*(int *)(iVar6 + 0x24) + 0x10);
  if (iVar6 == 4) {
    if (((uVar9 != 0xc355) && (uVar9 != 0xc73d)) && (uVar9 != 0xcb25)) {
      return 0;
    }
    cVar2 = FUN_006d7640(local_14);
    if (cVar2 == '\0') {
      return 0;
    }
    uVar3 = FUN_006d7760(iVar5);
    local_8 = 0xffffffff;
    local_c = 0xffffffff;
    cVar2 = FUN_00692230(0,uVar3,&local_8,&local_c);
    if (cVar2 == '\0') {
      return 0;
    }
    uVar7 = FUN_00694510(local_8,local_c);
    local_10 = uVar7;
    local_1c = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(uVar7 + 0x5c));
    if (local_1c == 0) {
      return 0;
    }
    if ((*(byte *)(uVar7 + 0x91) & 0x60) != 0) {
      (**(code **)(*DAT_00d76b9c + 8))(0x71);
      local_20 = local_8 & 0xffff;
      local_1c = local_c & 0xffff;
      local_24 = 0x12;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_24);
      local_20 = 0xf5;
      local_1c = 0;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_20);
      local_20 = 0x10b;
      local_1c = 0xe;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_20);
      return 0;
    }
    local_18 = *(int *)(local_1c + 0xa4);
    if ((local_18 - 1U < 0x12) && (*(char *)(local_1c + 0xbc) != '\0')) {
      uVar7 = (uVar9 % 50000) / 1000;
      local_14 = uVar7 + 2;
      uVar4 = FUN_006c37b0();
      if (((ushort)local_14 <= uVar4) &&
         (uVar4 = FUN_006c37b0(), uVar4 <= (ushort)((short)local_14 + 2U))) {
        FUN_008e1e40(uVar7);
        *(short *)(param_1 + 200 + uVar7 * 4) = (short)local_8;
        *(short *)(param_1 + 0xca + uVar7 * 4) = (short)local_c;
        goto LAB_008e3953;
      }
    }
    if ((((0x35 < local_18) && (local_18 < 0x39)) || (local_18 - 0x3bU < 2)) &&
       (*(char *)(local_1c + 0xbc) != '\0')) {
      uVar9 = (uVar9 % 50000) / 1000;
      uVar4 = FUN_006c37b0();
      if (((ushort)((short)uVar9 + 2U) <= uVar4) &&
         (uVar4 = FUN_006c37b0(), uVar4 <= (ushort)((short)uVar9 + 4U))) {
        FUN_008e1e40(uVar9);
        *(short *)(param_1 + 200 + uVar9 * 4) = (short)local_8;
        *(short *)(param_1 + 0xca + uVar9 * 4) = (short)local_c;
LAB_008e3953:
        if (DAT_00d76c38 != 0) {
          FUN_006deaf0(local_8,local_c,1);
        }
        FUN_008e2770();
        return 1;
      }
    }
    local_1c = FUN_005f96d0(0x3359);
    local_20 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
  }
  else if (iVar6 == 0xd3) {
    if (4 < uVar9 - 54000) {
      return 0;
    }
    local_10 = 0;
    cVar2 = FUN_006e3e40(&local_10,local_14,"..\\ElfSkillWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(local_10 + 0x1c) != 0)) {
      iVar6 = uVar9 - 54000;
      iVar5 = 0;
      uVar9 = local_10;
      do {
        if ((iVar5 != iVar6) &&
           (iVar1 = *(int *)(uVar9 + 0x1c), iVar8 = FUN_00604210(), uVar9 = local_10,
           *(int *)(iVar8 + 0x14a4 + iVar5 * 8) == iVar1)) {
          local_1c = FUN_005f96d0(0x33d7);
          local_20 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
          goto LAB_008e39a3;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 5);
      if (-1 < iVar6) {
        FUN_00604210();
        FUN_00605bf0();
        uVar7 = FUN_00621aa0();
        iVar5 = FUN_00604210();
        if (uVar7 < *(uint *)(iVar5 + 0x14a8 + iVar6 * 8)) {
          uVar10 = *(undefined4 *)(uVar9 + 0x1c);
          iVar5 = FUN_00604210();
          *(undefined4 *)(iVar5 + 0x14a4 + iVar6 * 8) = uVar10;
          iVar6 = FUN_00604210();
          iVar6 = FUN_00604210(*(undefined4 *)(iVar6 + 0x14c4));
          iVar6 = FUN_00604210(*(undefined4 *)(iVar6 + 0x14bc));
          iVar6 = FUN_00604210(*(undefined4 *)(iVar6 + 0x14b4));
          iVar6 = FUN_00604210(*(undefined4 *)(iVar6 + 0x14ac));
          FUN_00638590(*(undefined4 *)(iVar6 + 0x14a4));
          return 1;
        }
      }
    }
  }
LAB_008e39a3:
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  return 0;
}



// --- FUN_008e3ae0 @ 008e3ae0 (328 bytes) ---

void FUN_008e3ae0(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c138ed;
  local_10 = ExceptionList;
  if (DAT_00d776ec == 0) {
    ExceptionList = &local_10;
    local_20 = FUN_00b24190();
    local_1c = **(int **)(local_20 + 4);
    local_18 = local_20;
    while( true ) {
      iVar4 = local_1c;
      iVar3 = local_20;
      iVar1 = *(int *)(local_18 + 4);
      if ((local_20 == 0) || (local_20 != local_18)) {
        FUN_004dd294();
      }
      if (iVar4 == iVar1) break;
      if (iVar3 == 0) {
        FUN_004dd294();
      }
      if (iVar4 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
      }
      puVar6 = *(undefined4 **)(iVar4 + 0x10);
      if (puVar6[0x4f] == 0) {
        puVar5 = (undefined4 *)FUN_00401370(0x14);
        puVar7 = (undefined4 *)0x0;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar7 = puVar5;
        }
        local_8 = 0xffffffff;
        *puVar7 = *puVar6;
        FUN_00746660(puVar7);
        puVar6 = puVar7;
LAB_008e3bf5:
        puVar6 = (undefined4 *)FUN_008e4b50(puVar6);
        *puVar6 = puVar7;
      }
      else {
        FUN_00b4c080(&local_28,puVar6 + 0x4f);
        puVar2 = local_28;
        iVar1 = DAT_00d776e8;
        if ((local_28 == (undefined *)0x0) || (local_28 != &DAT_00d776e4)) {
          FUN_004dd294();
        }
        iVar3 = local_24;
        if (local_24 != iVar1) {
          if (puVar2 == (undefined *)0x0) {
            FUN_004dd294();
          }
          if (iVar3 == *(int *)(puVar2 + 4)) {
            FUN_004dd294();
          }
          puVar7 = *(undefined4 **)(iVar3 + 0x10);
          local_14 = *puVar6;
          FUN_00746660(&local_14);
          local_14 = *puVar6;
          puVar6 = &local_14;
          goto LAB_008e3bf5;
        }
      }
      FUN_00b36cd0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008e3c30 @ 008e3c30 (614 bytes) ---

byte __thiscall FUN_008e3c30(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e21,0x334a,"..\\ElfSkillWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e22,0x334b,"..\\ElfSkillWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e23,0x334c,"..\\ElfSkillWnd.cpp");
  bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e24,0x334d,"..\\ElfSkillWnd.cpp");
  bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e25,0x334f,"..\\ElfSkillWnd.cpp");
  bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e26,0x334f,"..\\ElfSkillWnd.cpp");
  bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e27,0x334f,"..\\ElfSkillWnd.cpp");
  bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e28,0x334e,"..\\ElfSkillWnd.cpp");
  bVar10 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7533,0x3351,"..\\ElfSkillWnd.cpp");
  bVar11 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),31000,0x3350,"..\\ElfSkillWnd.cpp");
  bVar12 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7919,0x3350,"..\\ElfSkillWnd.cpp");
  bVar13 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x791a,0x3350,"..\\ElfSkillWnd.cpp");
  bVar14 = FUN_006d6dc0(param_1 + 0xbc,12000,"..\\ElfSkillWnd.cpp");
  bVar15 = FUN_006d6dc0(param_1 + 0xc0,0x2ee1,"..\\ElfSkillWnd.cpp");
  bVar16 = FUN_006d6dc0(param_1 + 0xc4,0x2ee2,"..\\ElfSkillWnd.cpp");
  bVar17 = FUN_006d6e20(param_1 + 0xa4,21000,"..\\ElfSkillWnd.cpp");
  bVar18 = FUN_006d6e20(param_1 + 0xa8,0x5209,"..\\ElfSkillWnd.cpp");
  bVar19 = FUN_006d6e20(param_1 + 0xac,0x520a,"..\\ElfSkillWnd.cpp");
  bVar20 = FUN_006d6e80(param_1 + 0xb0,11000,"..\\ElfSkillWnd.cpp");
  bVar21 = FUN_006d6e80(param_1 + 0xb4,0x2af9,"..\\ElfSkillWnd.cpp");
  bVar22 = FUN_006d6e80(param_1 + 0xb8,0x2afa,"..\\ElfSkillWnd.cpp");
  bVar22 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 &
           bVar22;
  if (bVar22 != 0) {
    FUN_008e3ae0();
    FUN_008e2770();
    FUN_009bfcb0();
  }
  return bVar22;
}



// --- FUN_008e3ea0 @ 008e3ea0 (1709 bytes) ---

undefined4 __thiscall FUN_008e3ea0(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined2 in_FPUControlWord;
  float10 fVar9;
  undefined1 local_88 [28];
  undefined1 local_6c [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13941;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x7919) {
    if (uVar1 == 31000) {
      if (*(short *)(param_1 + 200) < 0) {
        ExceptionList = &local_10;
        local_2c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3359);
        if (*(uint *)(local_2c + 0x18) < 0x10) {
          local_2c = local_2c + 4;
          local_30 = 3;
          puVar7 = &local_30;
        }
        else {
          local_2c = *(int *)(local_2c + 4);
          local_30 = 3;
          puVar7 = &local_30;
        }
      }
      else {
        ExceptionList = &local_10;
        fVar9 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x152);
        param_2 = CONCAT22(in_FPUControlWord,(undefined2)param_2);
        local_18 = (longlong)ROUND(fVar9);
        uVar8 = (uint)local_18;
        iVar4 = FUN_00604210();
        if (*(uint *)(iVar4 + 0x1454) < uVar8) {
          if (*(int *)(param_1 + 0xd4) != 0) goto switchD_008e3eea_default;
          param_2 = FUN_00401370(0xd8);
          local_8 = 0;
          if (param_2 != 0) {
            uVar6 = FUN_008e25f0(0,*(undefined2 *)(param_1 + 200),*(undefined2 *)(param_1 + 0xca));
            local_8 = 0xffffffff;
            *(undefined4 *)(param_1 + 0xd4) = uVar6;
            goto switchD_008e3eea_default;
          }
          goto LAB_008e4265;
        }
        local_24 = FUN_005f96d0(0x33d6);
        local_28 = 3;
        puVar7 = &local_28;
      }
      goto LAB_008e429d;
    }
    ExceptionList = &local_10;
    switch(uVar1) {
    case 30000:
      local_20 = 0x3ea;
      local_1c = 1;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd3,&local_20);
      break;
    case 0x7531:
      puVar7 = &local_5c;
      local_5c = 0xd8;
      local_58 = 0xd3;
      local_54 = 0x3352;
      uVar6 = 0x48;
      ExceptionList = &local_10;
      goto LAB_008e42a0;
    case 0x7532:
      local_68 = 0xd8;
      local_64 = 0xd3;
      local_60 = 0x3353;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_68);
      break;
    case 0x7533:
      ExceptionList = &local_10;
      FUN_00638590(0,0,0,0,0);
    }
  }
  else {
    if (uVar1 == 0x7919) {
      if (-1 < *(short *)(param_1 + 0xcc)) {
        ExceptionList = &local_10;
        fVar9 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x152);
        param_2 = CONCAT22(in_FPUControlWord,(undefined2)param_2);
        local_18 = (longlong)ROUND(fVar9);
        uVar8 = (uint)local_18;
        iVar4 = FUN_00604210();
        if (uVar8 <= *(uint *)(iVar4 + 0x145c)) {
          local_44 = FUN_005f96d0(0x33d6);
          local_48 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_48);
          goto switchD_008e3eea_default;
        }
        if (*(int *)(param_1 + 0xd4) != 0) goto switchD_008e3eea_default;
        param_2 = FUN_00401370(0xd8);
        local_8 = 1;
        if (param_2 != 0) {
          uVar6 = FUN_008e25f0(1,*(undefined2 *)(param_1 + 0xcc),*(undefined2 *)(param_1 + 0xce));
          local_8 = 0xffffffff;
          *(undefined4 *)(param_1 + 0xd4) = uVar6;
          goto switchD_008e3eea_default;
        }
LAB_008e4265:
        local_8 = 0xffffffff;
        *(undefined4 *)(param_1 + 0xd4) = 0;
        goto switchD_008e3eea_default;
      }
      ExceptionList = &local_10;
      local_4c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3359);
      if (*(uint *)(local_4c + 0x18) < 0x10) {
        local_4c = local_4c + 4;
      }
      else {
        local_4c = *(int *)(local_4c + 4);
      }
      local_50 = 3;
      puVar7 = &local_50;
    }
    else {
      ExceptionList = &local_10;
      if (uVar1 != 0x791a) goto switchD_008e3eea_default;
      if (-1 < *(short *)(param_1 + 0xd0)) {
        ExceptionList = &local_10;
        fVar9 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x152);
        param_2 = CONCAT22(in_FPUControlWord,(undefined2)param_2);
        local_18 = (longlong)ROUND(fVar9);
        uVar8 = (uint)local_18;
        iVar4 = FUN_00604210();
        if (uVar8 <= *(uint *)(iVar4 + 0x1464)) {
          local_34 = FUN_005f96d0(0x33d6);
          local_38 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_38);
          goto switchD_008e3eea_default;
        }
        if (*(int *)(param_1 + 0xd4) != 0) goto switchD_008e3eea_default;
        param_2 = FUN_00401370(0xd8);
        local_8 = 2;
        if (param_2 != 0) {
          uVar6 = FUN_008e25f0(2,*(undefined2 *)(param_1 + 0xd0),*(undefined2 *)(param_1 + 0xd2));
          local_8 = 0xffffffff;
          *(undefined4 *)(param_1 + 0xd4) = uVar6;
          goto switchD_008e3eea_default;
        }
        goto LAB_008e4265;
      }
      ExceptionList = &local_10;
      local_3c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3359);
      if (*(uint *)(local_3c + 0x18) < 0x10) {
        local_3c = local_3c + 4;
        local_40 = 3;
        puVar7 = &local_40;
      }
      else {
        local_3c = *(int *)(local_3c + 4);
        local_40 = 3;
        puVar7 = &local_40;
      }
    }
LAB_008e429d:
    uVar6 = 7;
LAB_008e42a0:
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar6,puVar7);
  }
switchD_008e3eea_default:
  FUN_005ec360();
  cVar2 = FUN_005ec040(4);
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return 1;
  }
  if (((uVar1 == 0xc355) || (uVar1 == 0xc73d)) || (uVar1 == 0xcb25)) {
    cVar2 = FUN_008e1e40((uVar1 % 50000) / 1000);
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
  }
  else {
    if (uVar1 - 50000 < 0x7d5) {
      uVar8 = (uVar1 % 50000) / 1000;
      iVar4 = uVar1 % 5 + uVar8 * 5;
      param_2 = iVar4 * 4 + 0x1468;
      iVar3 = FUN_00604210();
      if (*(int *)(iVar3 + (iVar4 + 0x51a) * 4) == 0) {
        ExceptionList = local_10;
        return 1;
      }
      iVar4 = FUN_00401370(0xcc);
      local_18 = CONCAT44(iVar4,(uint)local_18);
      local_8 = 3;
      if (iVar4 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_008e1ba0(uVar8,uVar1 % 5);
      }
      local_8 = 0xffffffff;
      if (piVar5 == (int *)0x0) {
        ExceptionList = local_10;
        return 1;
      }
      iVar4 = *DAT_00d7c4e4;
      iVar3 = FUN_00604210();
      (**(code **)(iVar4 + 0x30))(*(undefined4 *)(iVar3 + param_2));
      local_68 = 0;
      local_64 = 0;
      local_60 = 0;
      local_8 = 4;
      uVar6 = FUN_005f96d0(0x3354);
      FUN_00409840(uVar6);
      local_8._0_1_ = 5;
      FUN_00500860(local_88);
      local_8._0_1_ = 4;
      FUN_006703d0();
      uVar6 = FUN_005f96d0(0x3355);
      FUN_00409840(uVar6);
      local_8._0_1_ = 6;
      FUN_00500860(local_88);
      local_8 = CONCAT31(local_8._1_3_,4);
      FUN_006703d0();
      (**(code **)(*piVar5 + 0xac))(DAT_00d77b5c,DAT_00d77b60,local_6c,0);
      FUN_008e2540();
      FUN_004fdc20();
      ExceptionList = local_10;
      return 1;
    }
    if (4 < uVar1 - 54000) {
      ExceptionList = local_10;
      return 1;
    }
    param_2 = 0;
    cVar2 = FUN_006e3e40(&param_2,uVar1,"..\\ElfSkillWnd.cpp");
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    if (*(int *)(param_2 + 0x1c) == 0) {
      ExceptionList = local_10;
      return 1;
    }
    iVar4 = FUN_00604210();
    if (*(int *)(iVar4 + (uVar1 * 2 + -0x1a0b7) * 4) == 0) {
      ExceptionList = local_10;
      return 1;
    }
    iVar4 = FUN_00604210();
    *(undefined4 *)(iVar4 + -0x682dc + uVar1 * 8) = 0;
    iVar4 = FUN_00604210();
    iVar4 = FUN_00604210(*(undefined4 *)(iVar4 + 0x14c4));
    iVar4 = FUN_00604210(*(undefined4 *)(iVar4 + 0x14bc));
    iVar4 = FUN_00604210(*(undefined4 *)(iVar4 + 0x14b4));
    iVar4 = FUN_00604210(*(undefined4 *)(iVar4 + 0x14ac));
    FUN_00638590(*(undefined4 *)(iVar4 + 0x14a4));
  }
  FUN_008e2770();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008e4560 @ 008e4560 (695 bytes) ---

undefined4 FUN_008e4560(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_40 [28];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1396e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005ec360();
  cVar2 = FUN_005ec040(4);
  if (cVar2 != '\0') {
    ExceptionList = local_10;
    return 1;
  }
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if (((uVar1 == 0xc355) || (uVar1 == 0xc73d)) || (uVar1 == 0xcb25)) {
    cVar2 = FUN_008e1e40((uVar1 % 50000) / 1000);
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
  }
  else {
    if (uVar1 - 50000 < 0x7d5) {
      uVar7 = (uVar1 % 50000) / 1000;
      iVar6 = uVar1 % 5 + uVar7 * 5;
      param_1 = iVar6 * 4 + 0x1468;
      iVar3 = FUN_00604210();
      if (*(int *)(iVar3 + (iVar6 + 0x51a) * 4) == 0) {
        ExceptionList = local_10;
        return 1;
      }
      local_14 = FUN_00401370(0xcc);
      local_8 = 0;
      if (local_14 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_008e1ba0(uVar7,uVar1 % 5);
      }
      local_8 = 0xffffffff;
      if (piVar4 == (int *)0x0) {
        ExceptionList = local_10;
        return 1;
      }
      iVar6 = *DAT_00d7c4e4;
      iVar3 = FUN_00604210();
      (**(code **)(iVar6 + 0x30))(*(undefined4 *)(iVar3 + param_1));
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_8 = 1;
      uVar5 = FUN_005f96d0(0x3354);
      FUN_00409840(uVar5);
      local_8._0_1_ = 2;
      FUN_00500860(local_40);
      local_8._0_1_ = 1;
      FUN_006703d0();
      uVar5 = FUN_005f96d0(0x3355);
      FUN_00409840(uVar5);
      local_8._0_1_ = 3;
      FUN_00500860(local_40);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_006703d0();
      (**(code **)(*piVar4 + 0xac))(DAT_00d77b5c,DAT_00d77b60,local_24,0);
      FUN_008e2540();
      FUN_004fdc20();
      ExceptionList = local_10;
      return 1;
    }
    if (4 < uVar1 - 54000) {
      ExceptionList = local_10;
      return 1;
    }
    param_1 = 0;
    cVar2 = FUN_006e3e40(&param_1,uVar1,"..\\ElfSkillWnd.cpp");
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      ExceptionList = local_10;
      return 1;
    }
    iVar6 = FUN_00604210();
    if (*(int *)(iVar6 + (uVar1 * 2 + -0x1a0b7) * 4) == 0) {
      ExceptionList = local_10;
      return 1;
    }
    iVar6 = FUN_00604210();
    *(undefined4 *)(iVar6 + -0x682dc + uVar1 * 8) = 0;
    iVar6 = FUN_00604210();
    iVar6 = FUN_00604210(*(undefined4 *)(iVar6 + 0x14c4));
    iVar6 = FUN_00604210(*(undefined4 *)(iVar6 + 0x14bc));
    iVar6 = FUN_00604210(*(undefined4 *)(iVar6 + 0x14b4));
    iVar6 = FUN_00604210(*(undefined4 *)(iVar6 + 0x14ac));
    FUN_00638590(*(undefined4 *)(iVar6 + 0x14a4));
  }
  FUN_008e2770();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008e4820 @ 008e4820 (46 bytes) ---

undefined4 * __thiscall FUN_008e4820(undefined4 *param_1,byte param_2)

{
  *param_1 = CElfSkillWnd::CRentShortcutWnd::vftable;
  DAT_00d776d0 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008e4860 @ 008e4860 (46 bytes) ---

undefined4 * __thiscall FUN_008e4860(undefined4 *param_1,byte param_2)

{
  *param_1 = CElfSkillWnd::CLevelUpDlg::vftable;
  DAT_00d776c4 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008e48a0 @ 008e48a0 (46 bytes) ---

undefined4 * __thiscall FUN_008e48a0(undefined4 *param_1,byte param_2)

{
  *param_1 = CElfSkillWnd::COblivionDlg::vftable;
  DAT_00d776c8 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008e48e0 @ 008e48e0 (55 bytes) ---

undefined4 * __thiscall FUN_008e48e0(undefined4 *param_1,byte param_2)

{
  *param_1 = CElfSkillWnd::CDecomposeCheckWnd::vftable;
  if (DAT_00d776cc != 0) {
    *(undefined4 *)(DAT_00d776cc + 0xd4) = 0;
  }
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008e4920 @ 008e4920 (46 bytes) ---

undefined4 * __thiscall FUN_008e4920(undefined4 *param_1,byte param_2)

{
  DAT_00d776cc = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008e4960 @ 008e4960 (62 bytes) ---

int __thiscall FUN_008e4960(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0xc) <= param_2)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 4) + param_2 * 0xc;
}



// --- FUN_008e49a0 @ 008e49a0 (429 bytes) ---

undefined4 * __thiscall
FUN_008e49a0(int param_1,undefined4 *param_2,int param_3,int param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  uint *puVar5;
  bool bVar6;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_0084c260(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar2 = param_4;
  if (param_4 == local_8) {
    puVar5 = param_5;
    if (*param_5 < *(uint *)(param_4 + 0xc)) {
      FUN_0084c260(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (iVar1 != param_1)) {
      FUN_004dd294();
    }
    puVar5 = param_5;
    if (iVar2 == local_8) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(uint *)(iVar1 + 0xc) < *param_5) {
        FUN_0084c260(param_2,0,iVar1,param_5);
        return param_2;
      }
    }
    else {
      bVar6 = *(uint *)(iVar2 + 0xc) < *param_5;
      if (*param_5 < *(uint *)(iVar2 + 0xc)) {
        local_c = param_3;
        local_8 = iVar2;
        FUN_00a98aa0();
        if (*(uint *)(local_8 + 0xc) < *puVar5) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x15) != '\0') {
            FUN_0084c260(param_2,0,local_8,puVar5);
            return param_2;
          }
          FUN_0084c260(param_2,1,iVar2,puVar5);
          return param_2;
        }
        bVar6 = *(uint *)(iVar2 + 0xc) < *puVar5;
      }
      if (bVar6) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar2;
        param_3 = param_1;
        FUN_00b36cd0();
        cVar3 = FUN_00893b70(&param_3);
        if ((cVar3 != '\0') || (*puVar5 < *(uint *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar2 + 8) + 0x15) != '\0') {
            FUN_0084c260(param_2,0,iVar2,puVar5);
            return param_2;
          }
          FUN_0084c260(param_2,1,local_8,puVar5);
          return param_2;
        }
      }
    }
  }
  puVar4 = (undefined4 *)FUN_00b64a70(local_10,puVar5);
  *param_2 = *puVar4;
  param_2[1] = puVar4[1];
  return param_2;
}



// --- FUN_008e4b50 @ 008e4b50 (131 bytes) ---

undefined4 * __thiscall FUN_008e4b50(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_14 [8];
  uint local_c [2];
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((uint)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) || (*param_2 < (uint)puVar4[3])) {
    local_c[0] = *param_2;
    local_c[1] = 0;
    piVar3 = (int *)FUN_008e49a0(local_14,param_1,puVar4,local_c);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  return puVar4 + 4;
}



// --- FUN_008e4be0 @ 008e4be0 (166 bytes) ---

undefined4 * __fastcall FUN_008e4be0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13988;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CElfGladiatorWnd::vftable;
  *(undefined2 *)(param_1 + 0x29) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 1;
  FUN_009c0290(0xd2);
  FUN_009bf5a0();
  if (DAT_00d776f0 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CArenaScoreWnd!","UI.log",
                 "..\\ElfGladiatorWnd.cpp",0x22);
  }
  DAT_00d776f0 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008e4c90 @ 008e4c90 (99 bytes) ---

void __fastcall FUN_008e4c90(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1399a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CElfGladiatorWnd::vftable;
  local_8 = 0;
  FUN_006383c0(1);
  DAT_00d776f0 = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008e4d00 @ 008e4d00 (323 bytes) ---

byte __thiscall FUN_008e4d00(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  undefined4 uVar10;
  
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3e9,0x28ac,"..\\ElfGladiatorWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),3000,0x3330,"..\\ElfGladiatorWnd.cpp");
  bVar5 = FUN_006d6e20(param_1 + 0xa8,0x3eb,"..\\ElfGladiatorWnd.cpp");
  piVar1 = (int *)(param_1 + 0xac);
  bVar6 = FUN_006d6e20(piVar1,0x3ea,"..\\ElfGladiatorWnd.cpp");
  bVar7 = FUN_006d6e80(param_1 + 0xb0,2000,"..\\ElfGladiatorWnd.cpp");
  bVar8 = FUN_006d6dc0((int *)(param_1 + 0xb4),5000,"..\\ElfGladiatorWnd.cpp");
  if (*piVar1 != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar10 = 0;
    FUN_00603a70(0);
    iVar9 = FUN_00624c70(uVar10);
    if (*(uint *)(iVar9 + 0x238) < 0x10) {
      iVar9 = iVar9 + 0x224;
    }
    else {
      iVar9 = *(int *)(iVar9 + 0x224);
    }
    (**(code **)(*(int *)*piVar1 + 0x48))(iVar9,DAT_00d44290,1);
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    FUN_009cd840(0);
    FUN_009cd770(0x14);
    FUN_009cdd40(0);
    FUN_009cdba0();
  }
  return bVar3 & 1 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8;
}



// --- FUN_008e4e50 @ 008e4e50 (546 bytes) ---

undefined4 FUN_008e4e50(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 *local_2c;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  (**(code **)(*DAT_00d7c4e4 + 100))(0x133);
  uVar5 = FUN_004dcc66();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar2 = FUN_00604210();
  if ((iVar3 < *(int *)(iVar2 + 0xfc)) ||
     ((iVar3 <= *(int *)(iVar2 + 0xfc) && ((uint)uVar5 <= *(uint *)(iVar2 + 0xf8))))) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar10 = 0;
    FUN_00603a70(0);
    iVar2 = FUN_00624c70(uVar10);
    if (*(short *)(iVar2 + 0x244) < 2) {
      local_34 = 2;
      local_30 = 0x2833;
      local_2c = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
      return 0;
    }
    (**(code **)(*DAT_00d7c4e4 + 100))(0x137);
    iVar2 = FUN_004dcc30();
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar10 = 0;
    FUN_00603a70(0);
    iVar3 = FUN_00624c70(uVar10);
    if (iVar2 <= *(int *)(iVar3 + 0x254)) {
      local_8 = 0;
      iVar3 = FUN_00604210();
      puVar9 = &local_8;
      iVar2 = *(int *)(iVar3 + 0x1b0);
      puVar8 = local_18;
      FUN_00604210(puVar8,puVar9);
      piVar4 = (int *)FUN_00682420(puVar8,puVar9);
      if ((*piVar4 == 0) || (*piVar4 != iVar3 + 0x1ac)) {
        FUN_004dd294();
      }
      if (piVar4[1] != iVar2) {
        local_8 = 0;
        local_14 = 0;
        puVar9 = &local_8;
        puVar8 = local_20;
        local_10 = 0xb799;
        FUN_00604210(puVar8,puVar9);
        FUN_00682420(puVar8,puVar9);
        local_c = FUN_0087bd80();
        local_8 = *(undefined4 *)(local_c + 8);
        local_c = local_c + 4;
        piVar4 = &local_c;
        puVar9 = &local_10;
        puVar8 = local_28;
        puVar7 = &local_14;
        puVar6 = &local_30;
        FUN_00604210(puVar6,puVar7,puVar8,puVar9,piVar4);
        FUN_00682420(puVar6,puVar7);
        FUN_0087bd80();
        FUN_00682420(puVar8,puVar9);
        cVar1 = FUN_006237b0(piVar4);
        if (cVar1 != '\0') {
          local_34 = 2;
          local_30 = 0x2876;
          local_2c = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
          return 0;
        }
      }
      return 1;
    }
    local_30 = 0x27e3;
  }
  else {
    local_30 = 0x2360;
  }
  local_34 = 2;
  local_2c = &DAT_00c4f132;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
  return 0;
}



// --- FUN_008e5080 @ 008e5080 (424 bytes) ---

undefined4 __thiscall FUN_008e5080(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 3000) {
    cVar2 = FUN_008e4e50();
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xdd);
      if (cVar2 != '\0') {
        local_24 = 2;
        local_20 = 0x2d83;
        local_1c = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
        return 1;
      }
      param_2 = 0;
      cVar2 = FUN_006e3de0(&param_2,3000,"..\\ElfGladiatorWnd.cpp");
      if (cVar2 != '\0') {
        if (*(int *)(param_1 + 0xb8) == 1) {
          *(undefined4 *)(param_1 + 0xb8) = 0;
          uVar3 = FUN_005f96d0(0x333e);
          FUN_009c15e0(uVar3);
          iVar1 = **(int **)(param_1 + 0xa8);
          uVar5 = 1;
          uVar3 = DAT_00d44290;
          uVar4 = FUN_005f96d0(0x3331);
          (**(code **)(iVar1 + 0x48))(uVar4,uVar3,uVar5);
        }
        else if (*(int *)(param_1 + 0xb8) == 0) {
          *(undefined4 *)(param_1 + 0xb8) = 1;
          uVar3 = FUN_005f96d0(0x3330);
          FUN_009c15e0(uVar3);
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x4c))();
        }
        FUN_006383c0(*(undefined2 *)(param_1 + 0xb8));
      }
    }
  }
  else {
    if (iVar1 == 0xbb9) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd2,&local_c);
      return 1;
    }
    if (iVar1 == 0xbba) {
      local_18 = 0xd8;
      local_14 = 0xd2;
      local_10 = 0x3332;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
      return 1;
    }
  }
  return 1;
}



// --- FUN_008e5230 @ 008e5230 (411 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008e5230(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 ***local_40 [4];
  undefined4 local_30;
  uint local_2c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c139bc;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xb4) == 0) {
    return;
  }
  ExceptionList = &local_10;
  FUN_009cdd40((int)*(short *)(param_1 + 0xa4));
  FUN_009cdba0();
  local_2c = 0xf;
  local_30 = 0;
  local_40[0] = (undefined4 ***)((uint)local_40[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  if (*(short *)(param_1 + 0xa4) < 1) {
    pcVar7 = "F95043.dds";
  }
  else {
    if (*(short *)(param_1 + 0xa4) < 6) {
      FUN_005000d0("F95042.dds");
      goto LAB_008e52ce;
    }
    pcVar7 = "F95041.dds";
  }
  FUN_004096a0(pcVar7,10);
LAB_008e52ce:
  FUN_009ecf20(8);
  ppppuVar3 = (undefined4 ****)local_40[0];
  if (local_2c < 0x10) {
    ppppuVar3 = local_40;
  }
  local_14 = FUN_00455150(ppppuVar3);
  local_8._0_1_ = 1;
  iVar4 = FUN_009bbd10(&local_14,1);
  local_8._0_1_ = 0;
  local_18 = local_14;
  if (local_14 != 0) {
    uVar2 = *(undefined2 *)(local_14 + -2);
    piVar5 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(local_18,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (iVar4 != 0) {
    FUN_009c4920(iVar4);
    uVar6 = FUN_009d7950(0,0,_DAT_00ca7a14,_DAT_00c93c70);
    local_8._0_1_ = 2;
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x34))(uVar6);
    local_8._0_1_ = 0;
    FUN_009d79a0();
  }
  FUN_009ecf70(DAT_00d4499c);
  if (local_2c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_40[0]);
}



// --- FUN_008e53d0 @ 008e53d0 (365 bytes) ---

undefined4 __thiscall FUN_008e53d0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      FUN_00638420();
      FUN_009bfcb0();
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
    switch(iVar1 + -0x177) {
    case 0:
      *(short *)(param_1 + 0x29) = (short)param_2[1];
      FUN_008e5230();
      return 1;
    case 1:
      param_2 = (int *)0x0;
      cVar2 = FUN_006e3de0(&param_2,3000,"..\\ElfGladiatorWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c0f00(3);
        return 1;
      }
      break;
    case 2:
      param_2 = (int *)0x0;
      cVar2 = FUN_006e3de0(&param_2,3000,"..\\ElfGladiatorWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c0f00(3);
        if ((int *)param_1[0x2a] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x2a] + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          return 1;
        }
      }
      break;
    case 3:
      param_2 = (int *)0x0;
      cVar2 = FUN_006e3de0(&param_2,3000,"..\\ElfGladiatorWnd.cpp");
      if (cVar2 != '\0') {
        param_1[0x2e] = 1;
        FUN_009c0f00(0);
        uVar3 = FUN_005f96d0(0x3330);
        FUN_009c15e0(uVar3);
        (**(code **)(*(int *)param_1[0x2a] + 0x4c))();
        return 1;
      }
    }
  }
  else if (iVar1 == 0x3ea) {
    FUN_009bca80(param_1,0);
  }
  return 1;
}



// --- FUN_008e5550 @ 008e5550 (30 bytes) ---

undefined4 __thiscall FUN_008e5550(undefined4 param_1,byte param_2)

{
  FUN_008e4c90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008e5580 @ 008e5580 (35 bytes) ---

undefined4 * __thiscall FUN_008e5580(undefined4 *param_1,undefined2 param_2)

{
  FUN_00991a40();
  *(undefined2 *)(param_1 + 0x31) = param_2;
  *param_1 = CRideTrainWnd::CTypeListWnd::vftable;
  return param_1;
}



// --- FUN_008e55b0 @ 008e55b0 (55 bytes) ---

undefined4 * __fastcall FUN_008e55b0(undefined4 *param_1)

{
  FUN_009ce420();
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *param_1 = CRideTrainWnd::CCheckWnd::vftable;
  *(undefined2 *)(param_1 + 0x35) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xd6) = 0xffff;
  return param_1;
}



// --- FUN_008e55f0 @ 008e55f0 (186 bytes) ---

void __thiscall FUN_008e55f0(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  
  iVar3 = FUN_00604210();
  if ((param_2 == 0) && (*(int *)(iVar3 + 0x208) != 0)) {
    iVar3 = FUN_00694510((short)param_1[0x35],*(undefined2 *)((int)param_1 + 0xd6));
    if ((iVar3 != 0) && ((param_1[0x36] == 0 || (*(int *)(iVar3 + 0x5c) == param_1[0x36])))) {
      iVar3 = param_1[0x34];
      if (iVar3 == 0) {
        uVar1 = *(undefined2 *)((int)param_1 + 0xd6);
        uVar2 = (undefined2)param_1[0x35];
        iVar3 = 0;
      }
      else {
        if (iVar3 != 1) {
          if (iVar3 == 2) {
            FUN_00638360();
            (**(code **)(*param_1 + 0xa4))();
            return;
          }
          goto LAB_008e5699;
        }
        iVar3 = param_1[0x37];
        uVar1 = *(undefined2 *)((int)param_1 + 0xd6);
        uVar2 = (undefined2)param_1[0x35];
      }
      FUN_00638300(uVar2,uVar1,iVar3);
    }
  }
LAB_008e5699:
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008e56b0 @ 008e56b0 (174 bytes) ---

undefined4 * __fastcall FUN_008e56b0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c139d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CRideTrainWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  *(undefined2 *)((int)param_1 + 0xd6) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  param_1[0x37] = 0;
  FUN_009c0290(0xd1);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008e5760 @ 008e5760 (109 bytes) ---

void __fastcall FUN_008e5760(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c139ea;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CRideTrainWnd::vftable;
  local_8 = 0;
  if ((int *)param_1[0x34] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x34] + 0xa4))();
  }
  param_1[0x34] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008e57d0 @ 008e57d0 (5 bytes) ---

undefined1 FUN_008e57d0(void)

{
  return 0;
}



// --- FUN_008e57e0 @ 008e57e0 (142 bytes) ---

int __fastcall FUN_008e57e0(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_00604210();
  if ((*(int *)(param_1 + 0xdc) == 0) || (*(int *)(iVar2 + 0x208) == 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00694510(*(undefined2 *)(param_1 + 0xd6),*(undefined2 *)(param_1 + 0xd8));
    if (*(int *)(iVar2 + 0x5c) != *(int *)(param_1 + 0xdc)) {
      cVar1 = FUN_006925c0(0,*(int *)(param_1 + 0xdc),(undefined2 *)(param_1 + 0xd6),
                           (undefined2 *)(param_1 + 0xd8));
      if (cVar1 != '\0') {
        iVar2 = FUN_00694510(*(undefined2 *)(param_1 + 0xd6),*(undefined2 *)(param_1 + 0xd8));
        return iVar2;
      }
      return 0;
    }
  }
  return iVar2;
}



// --- FUN_008e5870 @ 008e5870 (71 bytes) ---

void FUN_008e5870(uint param_1,int *param_2,int *param_3)

{
  uint uVar1;
  
  *param_2 = 0;
  *param_3 = 0;
  uVar1 = 0;
  do {
    if ((param_1 & 1 << ((byte)uVar1 & 0x1f)) != 0) {
      if (*param_2 == 0) {
        *param_2 = uVar1 + 1;
      }
      else {
        *param_3 = uVar1 + 1;
      }
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x17);
  return;
}



// --- FUN_008e58c0 @ 008e58c0 (42 bytes) ---

undefined4 FUN_008e58c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 == 50000) {
    iVar1 = FUN_008e57e0();
    if (iVar1 != 0) {
      *param_2 = 2;
      return 1;
    }
  }
  return 0;
}



