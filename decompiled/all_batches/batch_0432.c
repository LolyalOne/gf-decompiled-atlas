// === GrandFantasia.exe FULL DECOMPILE batch_0432.c (funcs 17241..17280 / 52225) ===

// --- FUN_0087cfa0 @ 0087cfa0 (327 bytes) ---

void FUN_0087cfa0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char ****ppppcVar4;
  char ****ppppcVar5;
  uint uVar6;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  char ***local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10080;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009c5940();
  FUN_009d33e0();
  local_8 = 0;
  FUN_005ec360();
  uVar2 = FUN_005ec040(0x47d0);
  uVar3 = FUN_009d3500(0x87,param_2,1,0,uVar2);
  uVar6 = 0;
  if (uVar3 != 0) {
    do {
      local_14 = 0xf;
      local_18 = 0;
      local_28[0] = (char ***)((uint)local_28[0] & 0xffffff00);
      local_8._0_1_ = 1;
      FUN_009d3070(uVar6,local_2c);
      ppppcVar5 = (char ****)local_28[0];
      if (local_14 < 0x10) {
        ppppcVar5 = local_28;
      }
      local_30 = 0xf;
      local_34 = 0;
      local_44 = local_44 & 0xffffff00;
      ppppcVar4 = ppppcVar5;
      do {
        cVar1 = *(char *)ppppcVar4;
        ppppcVar4 = (char ****)((int)ppppcVar4 + 1);
      } while (cVar1 != '\0');
      FUN_004096a0(ppppcVar5,(int)ppppcVar4 - (int)((int)ppppcVar5 + 1));
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_009c9580(local_48,param_3,0,0);
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
      local_30 = 0xf;
      local_34 = 0;
      local_44 = local_44 & 0xffffff00;
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28[0]);
      }
      uVar6 = uVar6 + 1;
      local_14 = 0xf;
      local_18 = 0;
      local_28[0] = (char ***)((uint)local_28[0] & 0xffffff00);
    } while (uVar6 < uVar3);
  }
  local_8 = 0xffffffff;
  FUN_009d3430();
  ExceptionList = local_10;
  return;
}



// --- FUN_0087d0f0 @ 0087d0f0 (689 bytes) ---

void __fastcall FUN_0087d0f0(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_3c [4];
  uint local_38;
  int local_28;
  uint local_24;
  int local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10092;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x170) != 0) {
    puVar7 = (undefined4 *)**(undefined4 **)(param_1 + 0x16c);
    local_20 = param_1 + 0x168;
    iVar9 = param_1;
    ExceptionList = &local_10;
    local_14 = param_1;
    if (*(int *)(param_1 + 0x160) != 0) {
      uVar8 = 0;
      ExceptionList = &local_10;
      do {
        uVar8 = uVar8 + 1;
        local_1c = puVar7;
        if (local_20 == 0) {
          FUN_004dd294();
          iVar9 = local_14;
        }
        if (puVar7 == *(undefined4 **)(param_1 + 0x16c)) {
          FUN_004dd294();
          iVar9 = local_14;
        }
        puVar7 = (undefined4 *)*puVar7;
      } while (uVar8 < *(uint *)(iVar9 + 0x160));
    }
    if (*(int *)(iVar9 + 0x164) != 0) {
      iVar9 = 0x189d;
      local_18 = 0x189d;
      local_1c = puVar7;
      do {
        puVar7 = local_1c;
        if (local_20 == 0) {
          FUN_004dd294();
        }
        if (puVar7 == *(undefined4 **)(local_20 + 4)) {
          FUN_004dd294();
        }
        uVar5 = puVar7[2];
        if (*(int *)(local_14 + 4) != 0) {
          uVar13 = 0;
          pTVar12 = &CSlot::RTTI_Type_Descriptor;
          pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar10 = 0;
          uVar2 = FUN_009c0700(iVar9 + -200);
          iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
          if (iVar3 == 0) {
            FUN_009bfc70("..\\AchievementMonsterInfoWnd.cpp",iVar9 + -200);
          }
          else {
            iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar5);
            if (*(int *)(iVar9 + 0x18) == 0) {
              FUN_006d1940(iVar3);
            }
            else {
              FUN_006d40c0(iVar3,uVar5);
            }
          }
        }
        iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar5);
        local_24 = 0xf;
        local_28 = 0;
        local_38 = local_38 & 0xffffff00;
        FUN_004095b0(iVar9 + 0x88,0,0xffffffff);
        iVar9 = local_14;
        local_8 = 0;
        if ((local_28 != 0) && (*(int *)(local_14 + 4) != 0)) {
          uVar13 = 0;
          pTVar12 = &CEdit::RTTI_Type_Descriptor;
          pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar10 = 0;
          uVar2 = FUN_009c0700(local_18);
          iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
          if (iVar3 == 0) {
            FUN_009bfc70("..\\AchievementMonsterInfoWnd.cpp",local_18);
          }
          else {
            iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar5);
            if ((ushort)*(uint *)(iVar4 + 0xe8) < 8) {
              uVar5 = (&DAT_00d41e98)[*(uint *)(iVar4 + 0xe8) & 0xffff];
            }
            else {
              uVar5 = 0xffffff;
            }
            FUN_0087cfa0(iVar3,local_3c,uVar5);
          }
        }
        uVar1 = *(undefined2 *)(local_1c + 10);
        if (*(int *)(iVar9 + 4) != 0) {
          uVar10 = 0;
          pTVar12 = &CText::RTTI_Type_Descriptor;
          pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar2 = 0;
          iVar9 = local_18 + 400;
          uVar5 = FUN_009c0700(iVar9);
          piVar6 = (int *)___RTDynamicCast(uVar5,uVar2,pTVar11,pTVar12,uVar10);
          if (piVar6 == (int *)0x0) {
            FUN_009bfc70("..\\AchievementMonsterInfoWnd.cpp",iVar9);
          }
          else {
            iVar9 = *piVar6;
            uVar5 = FUN_004fea80(&DAT_00c48228,uVar1,DAT_00d44290,1);
            (**(code **)(iVar9 + 0x48))(uVar5);
          }
        }
        iVar3 = local_18;
        puVar7 = local_1c;
        local_8 = 0xffffffff;
        if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_38);
        }
        iVar9 = local_18 + 1;
        local_18 = iVar9;
        if (local_1c == *(undefined4 **)(local_20 + 4)) {
          FUN_004dd294();
        }
        local_1c = (undefined4 *)*puVar7;
      } while (iVar3 - 0x189cU < *(uint *)(local_14 + 0x164));
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0087d3b0 @ 0087d3b0 (84 bytes) ---

void __thiscall FUN_0087d3b0(int param_1,int param_2)

{
  uint uVar1;
  
  if (5 < *(uint *)(param_1 + 0x170)) {
    uVar1 = *(int *)(param_1 + 0x160) - param_2;
    *(uint *)(param_1 + 0x160) = ((int)uVar1 < 0) - 1 & uVar1;
    FUN_0087d0f0();
    FUN_009d3fb0(*(undefined4 *)(param_1 + 0x160));
    FUN_009d42e0();
  }
  return;
}



// --- FUN_0087d410 @ 0087d410 (93 bytes) ---

void __thiscall FUN_0087d410(int param_1,int param_2)

{
  int iVar1;
  
  if (5 < *(uint *)(param_1 + 0x170)) {
    iVar1 = (int)(short)((short)*(uint *)(param_1 + 0x170) + -5);
    param_2 = *(int *)(param_1 + 0x160) + param_2;
    if (iVar1 < param_2) {
      *(int *)(param_1 + 0x160) = iVar1;
    }
    else {
      *(int *)(param_1 + 0x160) = param_2;
    }
    FUN_0087d0f0();
    FUN_009d3fb0(*(undefined4 *)(param_1 + 0x160));
    FUN_009d42e0();
  }
  return;
}



// --- FUN_0087d470 @ 0087d470 (61 bytes) ---

void __thiscall FUN_0087d470(int param_1,short param_2)

{
  short sVar1;
  
  if (5 < *(uint *)(param_1 + 0x170)) {
    if (param_2 < 0) {
      param_2 = 0;
    }
    sVar1 = (short)*(uint *)(param_1 + 0x170) + -5;
    if (sVar1 < param_2) {
      param_2 = sVar1;
    }
    *(int *)(param_1 + 0x160) = (int)param_2;
    FUN_0087d0f0();
  }
  return;
}



// --- FUN_0087d4b0 @ 0087d4b0 (212 bytes) ---

undefined4 __thiscall FUN_0087d4b0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  if (iVar1 == 0x3e9) {
    FUN_007f8310(0,param_2,0);
  }
  uVar2 = param_2;
  if ((int)param_2 < 1) {
    uVar2 = -param_2;
  }
  uVar2 = uVar2 / 3;
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  if (iVar1 - 0x157dU < 5) {
    if ((int)param_2 < 1) {
      FUN_0087cea0(uVar2);
    }
    else {
      FUN_0087ce30(uVar2);
    }
  }
  if ((((0x17d4 < iVar1) && (iVar1 < 0x17da)) || ((0x189c < iVar1 && (iVar1 < 0x18a2)))) ||
     (iVar1 - 0x1a2dU < 5)) {
    if (0 < (int)param_2) {
      FUN_0087d3b0(uVar2);
      *(undefined1 *)(param_1 + 0x180) = 1;
      return 1;
    }
    FUN_0087d410(uVar2);
  }
  *(undefined1 *)(param_1 + 0x180) = 1;
  return 1;
}



// --- FUN_0087d590 @ 0087d590 (489 bytes) ---

undefined4 __thiscall FUN_0087d590(int *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_120 [92];
  undefined4 local_c4;
  undefined2 local_b4;
  undefined2 local_b2;
  undefined4 local_b0;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c100a7;
  local_10 = ExceptionList;
  iVar3 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar3 < 0x1773) {
    if (iVar3 == 0x1772) {
      ExceptionList = &local_10;
      FUN_0087d410(1);
    }
    else if (iVar3 == 0x1389) {
      ExceptionList = &local_10;
      FUN_0087ce30(1);
    }
    else if (iVar3 == 0x138a) {
      ExceptionList = &local_10;
      FUN_0087cea0(1);
    }
    else {
      ExceptionList = &local_10;
      if (iVar3 == 0x1771) {
        ExceptionList = &local_10;
        FUN_0087d3b0(1);
      }
    }
  }
  else if (iVar3 == 8000) {
    local_2c = 0xd8;
    local_28 = 0x89;
    local_24 = 0x2b1a;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_2c);
  }
  else {
    ExceptionList = &local_10;
    if (iVar3 == 9000) {
      ExceptionList = &local_10;
      (**(code **)(*param_1 + 0x5c))(0);
    }
  }
  if ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) != 0) {
    if (iVar3 - 0x17d5U < 5) {
      param_2 = 0;
      cVar1 = FUN_006e3e40(&param_2,iVar3,"..\\AchievementMonsterInfoWnd.cpp");
      if (cVar1 != '\0') {
        puVar2 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0x1c));
        if (puVar2 != (undefined4 *)0x0) {
          FUN_006a2810(&DAT_00d77130);
          local_b4 = *(undefined2 *)(puVar2 + 0x67);
          local_c4 = *puVar2;
          local_b0 = puVar2[0x65];
          local_14 = (undefined4 *)local_120;
          local_18 = 0x101;
          local_8 = 0;
          local_b2 = local_b4;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_18);
          iVar3 = (**(code **)(*param_1 + 0x20))();
          local_1c = *(undefined4 *)(iVar3 + 4);
          local_20 = *(undefined4 *)(iVar3 + 8);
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
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0087d780 @ 0087d780 (58 bytes) ---

undefined4 FUN_0087d780(int param_1,short param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 == 5000) {
    FUN_0087cf40((int)param_2);
  }
  else if (iVar1 == 6000) {
    FUN_0087d470((int)param_2);
    return 1;
  }
  return 1;
}



// --- FUN_0087d7c0 @ 0087d7c0 (332 bytes) ---

void __fastcall FUN_0087d7c0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  if (*(int *)(param_1 + 0x164) != 0) {
    iVar5 = 0x189d;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CSlot::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar2 = FUN_009c0700(iVar5 + -200);
        iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
        if (iVar3 == 0) {
          FUN_009bfc70("..\\AchievementMonsterInfoWnd.cpp",iVar5 + -200);
        }
        else {
          FUN_006d1940(iVar3);
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar9 = 0;
          pTVar8 = &CEdit::RTTI_Type_Descriptor;
          pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar6 = 0;
          uVar2 = FUN_009c0700(iVar5);
          iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
          if (iVar3 == 0) {
            FUN_009bfc70("..\\AchievementMonsterInfoWnd.cpp",iVar5);
          }
          else {
            FUN_009c5940();
          }
          if (*(int *)(param_1 + 4) != 0) {
            uVar9 = 0;
            pTVar8 = &CText::RTTI_Type_Descriptor;
            pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar6 = 0;
            uVar2 = FUN_009c0700(iVar5 + 400);
            piVar4 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
            if (piVar4 == (int *)0x0) {
              FUN_009bfc70("..\\AchievementMonsterInfoWnd.cpp",iVar5 + 400);
            }
            else {
              (**(code **)(*piVar4 + 0x4c))();
            }
          }
        }
      }
      uVar1 = iVar5 - 0x189c;
      iVar5 = iVar5 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x164));
  }
  *(undefined4 *)(param_1 + 0x160) = 0;
  FUN_00a34970();
  return;
}



// --- FUN_0087d910 @ 0087d910 (422 bytes) ---

void __thiscall FUN_0087d910(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 local_1c [12];
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  iVar4 = param_2;
  local_8 = param_1;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x20))(param_2);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xa8))(iVar4);
    if (iVar2 == 0) goto LAB_0087da4e;
    param_2 = iVar4;
    piVar3 = (int *)FUN_0087ebb0(local_1c,&param_2);
    if (*piVar3 == 0) {
      FUN_004dd294();
    }
    if (piVar3[1] == *(int *)(*piVar3 + 4)) {
      FUN_004dd294();
    }
    param_2 = piVar3[1] + 0x10;
  }
  else {
    param_2 = iVar2 + 0x4c;
  }
  if (param_2 != 0) {
    local_10 = (undefined4 *)**(undefined4 **)(param_2 + 4);
    while (local_10 != *(undefined4 **)(param_2 + 4)) {
      uVar1 = local_10[2];
      puVar7 = local_10 + 2;
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar1);
      local_c = *(int *)(iVar4 + 0xac);
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar1);
      iVar4 = *(int *)(iVar4 + 0xe8);
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar1);
      if (((iVar4 != 1) && (local_c != 0x40)) && (*(int *)(iVar2 + 0xa4) != 0x1c)) {
        iVar4 = *(int *)(local_8 + 0x16c);
        iVar2 = FUN_0087ed50(iVar4,*(undefined4 *)(iVar4 + 4),puVar7);
        FUN_0087ecc0(1);
        *(int *)(iVar4 + 4) = iVar2;
        **(int **)(iVar2 + 4) = iVar2;
      }
      puVar7 = local_10;
      if (local_10 == *(undefined4 **)(param_2 + 4)) {
        FUN_004dd294();
      }
      param_1 = local_8;
      local_10 = (undefined4 *)*puVar7;
    }
  }
LAB_0087da4e:
  uVar5 = *(uint *)(param_1 + 0x170);
  uVar6 = uVar5;
  if (4 < uVar5) {
    uVar6 = 5;
  }
  *(uint *)(param_1 + 0x164) = uVar6;
  if (uVar5 < 5) {
    uVar5 = 5;
  }
  FUN_009d3f30(uVar5);
  FUN_009d3f70(0);
  FUN_009d4070(5);
  FUN_009d3fb0(0);
  FUN_009d42e0();
  return;
}



// --- FUN_0087dac0 @ 0087dac0 (187 bytes) ---

void __fastcall FUN_0087dac0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined1 local_c [8];
  
  if (*(int *)(param_1 + 0x140) != 0) {
    iVar5 = 0x157d;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CText::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar3 = FUN_009c0700(iVar5);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\AchievementMonsterInfoWnd.cpp",iVar5);
        }
        else {
          (**(code **)(*piVar4 + 0x4c))();
        }
      }
      uVar1 = iVar5 - 0x157c;
      iVar5 = iVar5 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x140));
  }
  *(undefined4 *)(param_1 + 0x13c) = 0;
  uVar1 = *(uint *)(param_1 + 0x14c);
  if (uVar1 < *(uint *)(param_1 + 0x148)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 0x148);
  if (*(uint *)(param_1 + 0x14c) < uVar2) {
    FUN_004dd294();
  }
  FUN_0082fe00(local_c,param_1 + 0x144,uVar2,param_1 + 0x144,uVar1);
  return;
}



// --- FUN_0087db80 @ 0087db80 (622 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0087dde7) */

void __fastcall FUN_0087db80(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 local_88 [4];
  uint local_84;
  undefined4 local_74;
  uint local_70;
  undefined1 local_6c [4];
  uint local_68;
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c100ea;
  local_10 = ExceptionList;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_8 = 1;
  uStack_7 = 0;
  local_14 = 0;
  ExceptionList = &local_10;
  for (local_18 = 0;
      (uVar1 = local_18, uVar3 = *(uint *)(param_1 + 0x148), uVar3 != 0 &&
      (local_18 < (uint)((int)(*(int *)(param_1 + 0x14c) - uVar3) >> 5))); local_18 = local_18 + 1)
  {
    FUN_009d33e0();
    local_8 = 2;
    if ((*(int *)(param_1 + 0x148) == 0) ||
       ((uint)(*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 5) <= uVar1)) {
      FUN_004dd294();
    }
    local_54 = 0xf;
    local_58 = 0;
    local_68 = local_68 & 0xffffff00;
    FUN_004095b0(*(int *)(param_1 + 0x148) + local_14,0,0xffffffff);
    _local_8 = CONCAT31(uStack_7,3);
    FUN_005ec360();
    uVar2 = FUN_005ec040(0x47d0);
    local_1c = FUN_009d3500(0xe6,local_6c,1,0,uVar2);
    uVar3 = 0;
    if (local_1c != 0) {
      do {
        local_70 = 0xf;
        local_74 = 0;
        local_84 = local_84 & 0xffffff00;
        local_38 = 0xf;
        local_3c = 0;
        local_4c = local_4c & 0xffffff00;
        local_34 = 0xffffff;
        _local_8 = CONCAT31(uStack_7,5);
        FUN_009d3070(uVar3,local_88);
        FUN_004095b0(local_88,0,0xffffffff);
        if ((*(int *)(param_1 + 0x148) == 0) ||
           ((uint)(*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 5) <= local_18)) {
          FUN_004dd294();
        }
        local_34 = *(undefined4 *)(local_14 + 0x1c + *(int *)(param_1 + 0x148));
        FUN_0087f7b0(local_50);
        if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_4c);
        }
        local_38 = 0xf;
        local_3c = 0;
        local_4c = local_4c & 0xffffff00;
        if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_84);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < local_1c);
    }
    if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_68);
    }
    local_54 = 0xf;
    local_58 = 0;
    local_68 = local_68 & 0xffffff00;
    local_8 = 1;
    FUN_009d3430();
    local_14 = local_14 + 0x20;
  }
  local_1c = *(uint *)(param_1 + 0x14c);
  if (local_1c < uVar3) {
    FUN_004dd294();
  }
  uVar3 = *(uint *)(param_1 + 0x148);
  if (*(uint *)(param_1 + 0x14c) < uVar3) {
    FUN_004dd294();
  }
  FUN_0082fe00(local_20,param_1 + 0x144,uVar3,param_1 + 0x144,local_1c);
  FUN_0087f570(local_30);
  if (local_2c != 0) {
    FUN_00a348f0(local_2c,local_28,local_30,local_1c);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0087de10 @ 0087de10 (801 bytes) ---

void FUN_0087de10(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char ****ppppcVar4;
  long lVar5;
  undefined4 ****ppppuVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined1 local_98 [4];
  undefined4 local_94;
  uint local_80;
  undefined1 local_7c [4];
  uint local_78;
  undefined4 local_68;
  uint local_64;
  int local_60;
  uint local_58;
  char ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  undefined4 ***local_34 [4];
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10122;
  local_10 = ExceptionList;
  iVar8 = -1;
  ExceptionList = &local_10;
  local_14 = FUN_004ff830(&DAT_00c455b4,0,1);
  do {
    iVar7 = DAT_00d41e98;
    local_1c = DAT_00d41e98;
    FUN_006030b0(local_38,iVar8 + 1,(local_14 - iVar8) + -1);
    iVar8 = local_24;
    local_3c = 0xf;
    local_40 = 0;
    local_50[0] = (char ***)((uint)local_50[0] & 0xffffff00);
    bVar9 = local_24 != 0;
    local_8._0_1_ = 1;
    local_8._1_3_ = 0;
    ppppuVar6 = (undefined4 ****)local_34[0];
    if (local_20 < 0x10) {
      ppppuVar6 = local_34;
    }
    iVar2 = FUN_004fe2e0(ppppuVar6,&DAT_00c99014,bVar9);
    if (((iVar2 == 0) && (bVar9)) && (bVar9)) {
      iVar8 = FUN_004ff830(&DAT_00c99014,1,1);
      uVar3 = FUN_006030b0(local_98,1,iVar8 + -1);
      local_8._0_1_ = 2;
      FUN_004095b0(uVar3,0,0xffffffff);
      local_8._0_1_ = 1;
      if (0xf < local_80) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_94);
      }
      uVar3 = FUN_006030b0(local_98,iVar8 + 1,local_24 - iVar8);
      local_8._0_1_ = 3;
      FUN_004095b0(uVar3,0,0xffffffff);
      local_8._0_1_ = 1;
      if (0xf < local_80) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_94);
      }
      ppppcVar4 = (char ****)local_50[0];
      if (local_3c < 0x10) {
        ppppcVar4 = local_50;
      }
      iVar8 = *DAT_00d7c4e4;
      lVar5 = _atol((char *)ppppcVar4);
      iVar8 = (**(code **)(iVar8 + 0x6c))(lVar5);
      iVar7 = *(int *)(iVar8 + 4);
      iVar8 = local_24;
      local_1c = iVar7;
    }
    iVar2 = local_18;
    if (iVar8 != 0) {
      local_64 = 0xf;
      local_68 = 0;
      local_78 = local_78 & 0xffffff00;
      local_60 = 0xffffff;
      local_8._0_1_ = 4;
      if ((*(int *)(local_18 + 0x148) == 0) ||
         (*(int *)(local_18 + 0x14c) - *(int *)(local_18 + 0x148) >> 5 == 0)) {
LAB_0087e07b:
        FUN_004095b0(local_38,0,0xffffffff);
        local_60 = iVar7;
        FUN_0087f7b0(local_7c);
      }
      else {
        ppppcVar4 = (char ****)local_50[0];
        if (local_3c < 0x10) {
          ppppcVar4 = local_50;
        }
        lVar5 = _atol((char *)ppppcVar4);
        if (lVar5 != 0xc) goto LAB_0087e07b;
        uVar1 = *(uint *)(iVar2 + 0x14c);
        if (uVar1 < *(uint *)(iVar2 + 0x148)) {
          FUN_004dd294();
        }
        local_58 = uVar1;
        if ((*(uint *)(iVar2 + 0x14c) < uVar1 - 0x20) || (uVar1 - 0x20 < *(uint *)(iVar2 + 0x148)))
        {
          FUN_004dd294();
          iVar7 = local_1c;
        }
        if (*(uint *)(iVar2 + 0x14c) <= uVar1 - 0x20) {
          FUN_004dd294();
        }
        if (iVar7 != *(int *)(uVar1 - 4)) goto LAB_0087e07b;
        uVar1 = *(uint *)(iVar2 + 0x14c);
        if (uVar1 < *(uint *)(iVar2 + 0x148)) {
          FUN_004dd294();
        }
        local_58 = uVar1;
        if ((*(uint *)(iVar2 + 0x14c) < uVar1 - 0x20) || (uVar1 - 0x20 < *(uint *)(iVar2 + 0x148)))
        {
          FUN_004dd294();
        }
        if (*(uint *)(iVar2 + 0x14c) <= uVar1 - 0x20) {
          FUN_004dd294();
        }
        FUN_00404100(local_38,0,0xffffffff);
      }
      if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_78);
      }
      local_64 = 0xf;
      local_68 = 0;
      local_78 = local_78 & 0xffffff00;
    }
    iVar8 = local_14;
    local_14 = FUN_004ff830(&DAT_00c455b4,local_14 + 1,1);
    if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50[0]);
    }
    local_3c = 0xf;
    local_40 = 0;
    local_50[0] = (char ***)((uint)local_50[0] & 0xffffff00);
    local_8 = 0xffffffff;
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34[0]);
    }
    local_20 = 0xf;
    local_24 = 0;
    local_34[0] = (undefined4 ***)((uint)local_34[0] & 0xffffff00);
    if (iVar8 < 0) {
      FUN_0087db80();
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_0087e150 @ 0087e150 (502 bytes) ---

void __thiscall FUN_0087e150(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined1 local_1c [4];
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10134;
  local_10 = ExceptionList;
  local_14 = 5;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xbc))(param_2);
  if (iVar2 != 0) {
    local_18 = *(uint *)(param_1 + 0x14c);
    if (local_18 < *(uint *)(param_1 + 0x148)) {
      FUN_004dd294();
    }
    param_2 = *(int **)(param_1 + 0x148);
    if (*(uint *)(param_1 + 0x14c) < param_2) {
      FUN_004dd294();
    }
    FUN_0082fe00(local_1c,param_1 + 0x144,param_2,param_1 + 0x144,local_18);
    param_2 = (int *)0x0;
    cVar1 = FUN_006d6e20(&param_2,0x5dc,"..\\AchievementMonsterInfoWnd.cpp");
    if (cVar1 != '\0') {
      if (*(uint *)(iVar2 + 0x38) < 0x10) {
        iVar3 = iVar2 + 0x24;
      }
      else {
        iVar3 = *(int *)(iVar2 + 0x24);
      }
      (**(code **)(*param_2 + 0x48))(iVar3,DAT_00d44290,1);
    }
    if (*(uint *)(iVar2 + 0x7c) < 0x10) {
      pcVar5 = (char *)(iVar2 + 0x68);
    }
    else {
      pcVar5 = *(char **)(iVar2 + 0x68);
    }
    local_20 = 0xf;
    local_24 = 0;
    local_34 = local_34 & 0xffffff00;
    pcVar4 = pcVar5;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
    local_8 = 0;
    FUN_0087de10(local_38);
    local_8 = 0xffffffff;
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34);
    }
    local_24 = 0;
    local_20 = 0xf;
    local_34 = local_34 & 0xffffff00;
  }
  iVar2 = *(int *)(param_1 + 0x148);
  if (iVar2 != 0) {
    if (4 < (uint)(*(int *)(param_1 + 0x14c) - iVar2 >> 5)) {
      iVar2 = 5;
      goto LAB_0087e2bf;
    }
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1 + 0x14c) - iVar2 >> 5;
      goto LAB_0087e2bf;
    }
  }
  iVar2 = 0;
LAB_0087e2bf:
  *(int *)(param_1 + 0x140) = iVar2;
  iVar2 = *(int *)(param_1 + 0x148);
  if ((iVar2 != 0) && (4 < (uint)(*(int *)(param_1 + 0x14c) - iVar2 >> 5))) {
    if (iVar2 == 0) {
      local_14 = 0;
    }
    else {
      local_14 = *(int *)(param_1 + 0x14c) - iVar2 >> 5;
    }
  }
  FUN_009d3f30(local_14);
  FUN_009d3f70(0);
  FUN_009d4070(5);
  FUN_009d3fb0(0);
  FUN_009d42e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0087e350 @ 0087e350 (585 bytes) ---

void FUN_0087e350(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int *piVar7;
  uint uVar8;
  int iStack_b0;
  undefined *puStack_ac;
  int *piStack_a8;
  undefined1 local_98 [12];
  int local_8c [2];
  uint local_84;
  undefined4 local_74;
  uint local_70;
  undefined2 local_6c;
  undefined1 local_64 [20];
  uint local_50;
  int local_48;
  undefined4 local_44 [2];
  undefined4 local_3c;
  undefined4 local_34;
  int local_2c;
  int local_28;
  undefined1 local_24 [4];
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10161;
  local_10 = ExceptionList;
  piStack_a8 = (int *)0x87e379;
  ExceptionList = &local_10;
  iVar1 = FUN_00b24260();
  iVar3 = **(int **)(iVar1 + 4);
  piStack_a8 = (int *)0x87e38b;
  local_2c = iVar1;
  local_28 = iVar3;
  iVar2 = FUN_00b24260();
  local_48 = *(int *)(iVar2 + 4);
  if ((iVar1 == 0) || (iVar1 != iVar2)) {
    piStack_a8 = (int *)0x87e3a0;
    FUN_004dd294();
  }
  if (iVar3 == local_48) {
    ExceptionList = local_10;
    return;
  }
  if (iVar1 == 0) {
    piStack_a8 = (int *)0x87e3b2;
    FUN_004dd294();
  }
  if (iVar3 == *(int *)(iVar1 + 4)) {
    piStack_a8 = (int *)0x87e3bc;
    FUN_004dd294();
  }
  puVar5 = *(undefined4 **)(iVar3 + 0x10);
  local_34 = *puVar5;
  piStack_a8 = (int *)0x87e3cf;
  local_20 = FUN_0087eb90();
  local_1c = 0;
  puVar6 = (undefined1 *)0x0;
  local_8 = 0;
  local_14 = (undefined1 *)0x0;
  piStack_a8 = (int *)0x87e3e4;
  iVar3 = FUN_0087cb90();
  if (iVar3 != 0) {
    local_18 = 0;
    do {
      local_70 = 0xf;
      local_74 = 0;
      local_84 = local_84 & 0xffffff00;
      uVar4 = puVar5[0x11];
      local_8 = CONCAT31(local_8._1_3_,1);
      if ((uVar4 == 0) || ((uint)((int)(puVar5[0x12] - uVar4) >> 4) <= puVar6)) {
LAB_0087e5dc:
        FUN_006f2580();
        return;
      }
      if ((uint)puVar5[0x12] < uVar4) {
        piStack_a8 = (int *)0x87e428;
        FUN_004dd294();
      }
      uVar8 = uVar4 + local_18;
      local_50 = uVar4;
      if (((uint)puVar5[0x12] < uVar8) || (uVar8 < (uint)puVar5[0x11])) {
        piStack_a8 = (int *)0x87e43f;
        FUN_004dd294();
      }
      if ((uint)puVar5[0x12] <= uVar8) {
        piStack_a8 = (int *)0x87e44b;
        FUN_004dd294();
      }
      iVar3 = *(int *)(uVar8 + 4);
      if (iVar3 == 0) {
        local_8 = local_8 & 0xffffff00;
        if (0xf < local_70) {
          piStack_a8 = (int *)local_84;
                    /* WARNING: Subroutine does not return */
          puStack_ac = &UNK_0087e469;
          FUN_004013b0();
        }
      }
      else {
        uVar4 = puVar5[0x11];
        local_8c[0] = iVar3;
        if ((uVar4 == 0) || ((uint)((int)(puVar5[0x12] - uVar4) >> 4) <= puVar6)) goto LAB_0087e5dc;
        if ((uint)puVar5[0x12] < uVar4) {
          piStack_a8 = (int *)0x87e49d;
          FUN_004dd294();
        }
        uVar8 = uVar4 + local_18;
        local_50 = uVar4;
        if (((uint)puVar5[0x12] < uVar8) || (uVar8 < (uint)puVar5[0x11])) {
          piStack_a8 = (int *)0x87e4b4;
          FUN_004dd294();
        }
        if ((uint)puVar5[0x12] <= uVar8) {
          piStack_a8 = (int *)0x87e4be;
          FUN_004dd294();
        }
        local_6c = *(undefined2 *)(uVar8 + 8);
        puStack_ac = *(undefined **)(local_20 + 4);
        piStack_a8 = local_8c;
        piVar7 = (int *)(local_20 + 4);
        iStack_b0 = local_20;
        iVar3 = FUN_0087ed50();
        piStack_a8 = (int *)0x1;
        puStack_ac = (undefined *)0x87e4ef;
        FUN_0087ecc0();
        *piVar7 = iVar3;
        **(int **)(iVar3 + 4) = iVar3;
        local_8 = local_8 & 0xffffff00;
        puVar6 = local_14;
        if (0xf < local_70) {
          piStack_a8 = (int *)local_84;
                    /* WARNING: Subroutine does not return */
          puStack_ac = &UNK_0087e509;
          FUN_004013b0();
        }
      }
      local_18 = local_18 + 0x10;
      puVar6 = (undefined1 *)((int)puVar6 + 1);
      piStack_a8 = (int *)0x87e520;
      local_14 = puVar6;
      uVar4 = FUN_0087cb90();
    } while (puVar6 < uVar4);
  }
  local_14 = (undefined1 *)&iStack_b0;
  FUN_0087f250(local_24);
  puVar5 = (undefined4 *)FUN_0087f750(local_64,local_34);
  local_44[0] = *puVar5;
  piStack_a8 = puVar5 + 1;
  local_8._0_1_ = 2;
  puStack_ac = (undefined *)0x87e560;
  FUN_0087f250();
  piStack_a8 = local_44;
  puStack_ac = local_98;
  local_8 = CONCAT31(local_8._1_3_,3);
  iStack_b0 = 0x87e57d;
  FUN_0087fdb0();
  piStack_a8 = (int *)0x87e585;
  FUN_00a34970();
  piStack_a8 = (int *)local_3c;
                    /* WARNING: Subroutine does not return */
  puStack_ac = &UNK_0087e58e;
  FUN_004013b0();
}



// --- FUN_0087e600 @ 0087e600 (738 bytes) ---

undefined4 __thiscall FUN_0087e600(int *param_1,undefined4 param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  int local_c;
  int local_8;
  
  bVar1 = FUN_009c0090(param_2);
  if (param_1[1] == 0) {
    bVar2 = false;
  }
  else {
    uVar18 = 0;
    pTVar17 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar11 = FUN_009c0700(5000);
    iVar12 = ___RTDynamicCast(uVar11,uVar15,pTVar16,pTVar17,uVar18);
    param_1[0x4c] = iVar12;
    if (iVar12 == 0) {
      FUN_009bfc70("..\\AchievementMonsterInfoWnd.cpp",5000);
    }
    bVar2 = param_1[0x4c] != 0;
  }
  if (param_1[1] == 0) {
    bVar3 = false;
  }
  else {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar11 = FUN_009c0700(0x1389);
    iVar12 = ___RTDynamicCast(uVar11,uVar15,pTVar16,pTVar17,uVar18);
    param_1[0x4d] = iVar12;
    if (iVar12 == 0) {
      FUN_009bfc70("..\\AchievementMonsterInfoWnd.cpp",0x1389);
    }
    bVar3 = param_1[0x4d] != 0;
  }
  if (param_1[1] == 0) {
    bVar4 = false;
  }
  else {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar11 = FUN_009c0700(0x138a);
    iVar12 = ___RTDynamicCast(uVar11,uVar15,pTVar16,pTVar17,uVar18);
    param_1[0x4e] = iVar12;
    if (iVar12 == 0) {
      FUN_009bfc70("..\\AchievementMonsterInfoWnd.cpp",0x138a);
    }
    bVar4 = param_1[0x4e] != 0;
  }
  if (param_1[1] == 0) {
    bVar5 = false;
  }
  else {
    uVar18 = 0;
    pTVar17 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar11 = FUN_009c0700(6000);
    iVar12 = ___RTDynamicCast(uVar11,uVar15,pTVar16,pTVar17,uVar18);
    param_1[0x55] = iVar12;
    if (iVar12 == 0) {
      FUN_009bfc70("..\\AchievementMonsterInfoWnd.cpp",6000);
    }
    bVar5 = param_1[0x55] != 0;
  }
  if (param_1[1] == 0) {
    bVar6 = false;
  }
  else {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar11 = FUN_009c0700(0x1771);
    iVar12 = ___RTDynamicCast(uVar11,uVar15,pTVar16,pTVar17,uVar18);
    param_1[0x56] = iVar12;
    if (iVar12 == 0) {
      FUN_009bfc70("..\\AchievementMonsterInfoWnd.cpp",0x1771);
    }
    bVar6 = param_1[0x56] != 0;
  }
  if (param_1[1] == 0) {
    bVar14 = false;
  }
  else {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar11 = FUN_009c0700(0x1772);
    iVar12 = ___RTDynamicCast(uVar11,uVar15,pTVar16,pTVar17,uVar18);
    param_1[0x57] = iVar12;
    if (iVar12 == 0) {
      FUN_009bfc70("..\\AchievementMonsterInfoWnd.cpp",0x1772);
    }
    bVar14 = param_1[0x57] != 0;
  }
  bVar7 = FUN_006d36d0(param_1[1],2000,0x2b16,"..\\AchievementMonsterInfoWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x7d1,0x2b17,"..\\AchievementMonsterInfoWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x7d2,0x2b18,"..\\AchievementMonsterInfoWnd.cpp");
  bVar10 = FUN_007f9a00();
  if ((bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar14 & bVar8 & bVar9 & bVar10) == 0
     ) {
    return 0;
  }
  FUN_009c0290(0x89);
  piVar13 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c = ((*piVar13 - piVar13[2]) + DAT_00d71354) / 2;
  local_8 = ((piVar13[1] - piVar13[3]) + DAT_00d71358) / 2;
  (**(code **)(*param_1 + 0x1c))(&local_c,0);
  FUN_0087e350();
  (**(code **)(*param_1 + 0x5c))(0);
  return 1;
}



// --- FUN_0087e8f0 @ 0087e8f0 (167 bytes) ---

void __thiscall FUN_0087e8f0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c = ((*piVar2 - piVar2[2]) + DAT_00d71354) / 2;
  local_8 = ((piVar2[1] - piVar2[3]) + DAT_00d71358) / 2;
  (**(code **)(*param_1 + 0x1c))(&local_c,0);
  FUN_0087dac0();
  FUN_0087e150(param_2);
  FUN_0087cd00();
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0xbc))(param_2);
  uVar1 = *(undefined4 *)(iVar3 + 0x44);
  FUN_007fa2b0(uVar1);
  FUN_0087d7c0();
  FUN_0087d910(uVar1);
  FUN_0087d0f0();
  (**(code **)(*param_1 + 0x5c))(1);
  return;
}



// --- FUN_0087e9a0 @ 0087e9a0 (54 bytes) ---

undefined4 __thiscall FUN_0087e9a0(undefined4 param_1,int *param_2)

{
  if (*param_2 == 0x137) {
    FUN_0087e8f0(param_2[1]);
  }
  else if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
    return 1;
  }
  return 1;
}



// --- FUN_0087e9e0 @ 0087e9e0 (86 bytes) ---

void __fastcall FUN_0087e9e0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1018f;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CAchievementMonsterInfoWnd::vftable;
  local_8 = 2;
  local_14 = param_1;
  FUN_0087fe60(local_1c,param_1 + 0x5d,*(undefined4 *)param_1[0x5e],param_1 + 0x5d,
               (undefined4 *)param_1[0x5e]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x5e]);
}



// --- FUN_0087eab0 @ 0087eab0 (212 bytes) ---

undefined4 * __fastcall FUN_0087eab0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c101bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_007fac60();
  *param_1 = CAchievementMonsterInfoWnd::vftable;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  FUN_0087f1e0(0);
  local_8 = CONCAT31(local_8._1_3_,2);
  iVar1 = FUN_00893c20();
  param_1[0x5e] = iVar1;
  *(undefined1 *)(iVar1 + 0x1d) = 1;
  *(undefined4 *)(param_1[0x5e] + 4) = param_1[0x5e];
  *(undefined4 *)param_1[0x5e] = param_1[0x5e];
  *(undefined4 *)(param_1[0x5e] + 8) = param_1[0x5e];
  param_1[0x5f] = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0087eb90 @ 0087eb90 (26 bytes) ---

void FUN_0087eb90(void)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x30);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// --- FUN_0087ebb0 @ 0087ebb0 (107 bytes) ---

void __thiscall FUN_0087ebb0(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x1d) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if ((uint)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x1d) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < (uint)local_8[3])) {
    local_14 = param_1;
    local_10 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_0087ec20 @ 0087ec20 (110 bytes) ---

void FUN_0087ec20(undefined4 *param_1,undefined4 *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c05121;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_1 != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    *param_1 = *param_2;
    param_1[7] = 0xf;
    param_1[6] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    FUN_004095b0(param_2 + 1,0,0xffffffff);
    *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_2 + 8);
    param_1[9] = param_2[9];
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0087ec90 @ 0087ec90 (42 bytes) ---

void FUN_0087ec90(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_0087ecc0 @ 0087ecc0 (140 bytes) ---

void __thiscall FUN_0087ecc0(int param_1,uint param_2)

{
  int iVar1;
  int extraout_ECX;
  undefined8 uVar2;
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
  iVar1 = *(int *)(param_1 + 8);
  if (0x6666666U - iVar1 < param_2) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("list<T> too long",0x10);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    uVar2 = __CxxThrowException_8(local_54,&DAT_00cdb1f0);
    param_2 = (uint)((ulonglong)uVar2 >> 0x20);
    iVar1 = (int)uVar2;
    param_1 = extraout_ECX;
  }
  *(uint *)(param_1 + 8) = iVar1 + param_2;
  ExceptionList = local_10;
  return;
}



// --- FUN_0087ed50 @ 0087ed50 (113 bytes) ---

undefined4 * FUN_0087ed50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c101d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x30);
  local_8 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  FUN_0087ec20(puVar1 + 2,param_3);
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@0087edc1 @ 0087edc1 (9 bytes) ---

void Catch_All_0087edc1(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_0087ede0 @ 0087ede0 (68 bytes) ---

int FUN_0087ede0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_00a40cb0(param_1,param_2,param_3,param_3,local_c,local_8);
  return (param_2 - param_1 >> 5) * 0x20 + param_3;
}



// --- FUN_0087ee30 @ 0087ee30 (116 bytes) ---

void FUN_0087ee30(int param_1,int param_2,int param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c101f1;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x18) = 0xf;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined1 *)(param_1 + 4) = 0;
      FUN_004095b0(param_3,0,0xffffffff);
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
    }
    param_1 = param_1 + 0x20;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@0087eea4 @ 0087eea4 (54 bytes) ---

void Catch_All_0087eea4(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x20) {
    FUN_0087ec90(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_0087eee0 @ 0087eee0 (101 bytes) ---

void FUN_0087eee0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c10200;
  pvStack_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    iVar1 = FUN_0087ed50(param_2,*(undefined4 *)(param_2 + 4),param_4);
    FUN_0087ecc0(1);
    *(int *)(param_2 + 4) = iVar1;
    **(int **)(iVar1 + 4) = iVar1;
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@0087ef45 @ 0087ef45 (86 bytes) ---

void Catch_All_0087ef45(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  int iVar3;
  
  if (*(uint *)(unaff_EBP + 0x10) < *(uint *)(unaff_EBP + -0x1c)) {
    uVar1 = *(undefined4 *)(unaff_EBP + 0xc);
    iVar3 = *(uint *)(unaff_EBP + -0x1c) - *(uint *)(unaff_EBP + 0x10);
    do {
      *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + 8);
      *(undefined4 *)(unaff_EBP + -0x1c) = uVar1;
      puVar2 = (undefined4 *)FUN_006fb970();
      FUN_007f80f0(unaff_EBP + -0x18,*puVar2,puVar2[1]);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_0087efa0 @ 0087efa0 (166 bytes) ---

void FUN_0087efa0(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,int param_5,
                 undefined4 *param_6)

{
  int iVar1;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c10210;
  pvStack_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    if (param_3 == 0) {
      FUN_004dd294();
    }
    if (param_4 == *(undefined4 **)(param_3 + 4)) {
      FUN_004dd294();
    }
    iVar1 = FUN_0087ed50(param_2,*(undefined4 *)(param_2 + 4),param_4 + 2);
    FUN_0087ecc0(1);
    *(int *)(param_2 + 4) = iVar1;
    **(int **)(iVar1 + 4) = iVar1;
    if (param_4 == *(undefined4 **)(param_3 + 4)) {
      FUN_004dd294();
    }
    param_4 = (undefined4 *)*param_4;
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@0087f046 @ 0087f046 (110 bytes) ---

void Catch_All_0087f046(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int unaff_EBP;
  
  cVar3 = FUN_009ef250(unaff_EBP + 0x10);
  if (cVar3 != '\0') {
    uVar1 = *(undefined4 *)(unaff_EBP + 0xc);
    uVar2 = *(undefined4 *)(unaff_EBP + 8);
    do {
      *(undefined4 *)(unaff_EBP + 8) = uVar2;
      *(undefined4 *)(unaff_EBP + 0xc) = uVar1;
      puVar4 = (undefined4 *)FUN_006fb970();
      FUN_007f80f0(unaff_EBP + 0x18,*puVar4,puVar4[1]);
      FUN_009eb1d0();
      cVar3 = FUN_009ef250(unaff_EBP + 0x10);
    } while (cVar3 != '\0');
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_0087f0c0 @ 0087f0c0 (20 bytes) ---

void __fastcall FUN_0087f0c0(int param_1)

{
  FUN_00a34970();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 8));
}



// --- FUN_0087f0e0 @ 0087f0e0 (64 bytes) ---

void __fastcall FUN_0087f0e0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00a348f0(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_0087f130 @ 0087f130 (82 bytes) ---

void __thiscall FUN_0087f130(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c10220;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_0087eee0(param_1,**(undefined4 **)(param_1 + 4),param_2,param_3);
  ExceptionList = local_10;
  return;
}



// --- Catch_All@0087f182 @ 0087f182 (18 bytes) ---

void Catch_All_0087f182(void)

{
  code *pcVar1;
  
  FUN_00a34a80();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_0087f1a0 @ 0087f1a0 (54 bytes) ---

int __thiscall FUN_0087f1a0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0087ee30(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x20 + param_2;
}



// --- FUN_0087f1e0 @ 0087f1e0 (108 bytes) ---

int __thiscall FUN_0087f1e0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_38 [8];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c07068;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 8) = 0;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  local_8 = 0;
  uVar1 = FUN_0087eb90();
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_0087f130(param_2,local_38);
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  ExceptionList = local_10;
  return param_1;
}



