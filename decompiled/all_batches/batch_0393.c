// === GrandFantasia.exe FULL DECOMPILE batch_0393.c (funcs 15681..15720 / 52225) ===

// --- FUN_007ece40 @ 007ece40 (56 bytes) ---

void __thiscall FUN_007ece40(int *param_1,int param_2)

{
  FUN_00637400(param_2 == 0,DAT_00d77110);
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_007ece80 @ 007ece80 (80 bytes) ---

void __fastcall FUN_007ece80(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xcc) + -1 < 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = 0;
  }
  FUN_009c0f00(uVar1);
  if (*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xd4) < *(int *)(param_1 + 0xcc) + 1) {
    FUN_009c0f00(3);
    return;
  }
  FUN_009c0f00(0);
  return;
}



// --- FUN_007eced0 @ 007eced0 (100 bytes) ---

undefined4 FUN_007eced0(int param_1,undefined4 *param_2)

{
  if (param_1 - 6000U < 0x2c3) {
    *param_2 = 1;
    return 1;
  }
  if (param_1 - 7000U < 0x2bd) {
    if (param_1 + -7000 == ((param_1 + -7000) / 100) * 100) {
      *param_2 = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_007ecf50 @ 007ecf50 (1225 bytes) ---

undefined1 __thiscall FUN_007ecf50(int *param_1,undefined4 param_2)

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
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d6e80(param_1 + 0x3b,4,"..\\FamilyBattleScheduleWnd.cpp");
  bVar3 = FUN_006d6e80(param_1 + 0x3d,1,"..\\FamilyBattleScheduleWnd.cpp");
  bVar4 = FUN_006d6e80(param_1 + 0x3c,3,"..\\FamilyBattleScheduleWnd.cpp");
  bVar5 = FUN_006d6e80(param_1 + 0x3e,2,"..\\FamilyBattleScheduleWnd.cpp");
  bVar6 = FUN_006e3de0(param_1 + 0x3f,0x1f6,"..\\FamilyBattleScheduleWnd.cpp");
  bVar7 = FUN_006e3de0(param_1 + 0x40,0x1f7,"..\\FamilyBattleScheduleWnd.cpp");
  bVar8 = FUN_0070b400(param_1 + 0x41,0x1f8,"..\\FamilyBattleScheduleWnd.cpp");
  bVar9 = FUN_006d6e20(param_1 + 0x42,0xfa9,"..\\FamilyBattleScheduleWnd.cpp");
  bVar10 = FUN_006d6e20(param_1 + 0x43,0xfaa,"..\\FamilyBattleScheduleWnd.cpp");
  bVar11 = FUN_006d6e20(param_1 + 0x44,0xfab,"..\\FamilyBattleScheduleWnd.cpp");
  bVar12 = FUN_006d6e20(param_1 + 0x45,0xfac,"..\\FamilyBattleScheduleWnd.cpp");
  bVar13 = FUN_006d6e20(param_1 + 0x46,0xfad,"..\\FamilyBattleScheduleWnd.cpp");
  bVar14 = FUN_006d6e20(param_1 + 0x47,0xfae,"..\\FamilyBattleScheduleWnd.cpp");
  bVar15 = FUN_006e3de0(param_1 + 0x48,0x191,"..\\FamilyBattleScheduleWnd.cpp");
  bVar16 = FUN_006e3de0(param_1 + 0x49,0xfb1,"..\\FamilyBattleScheduleWnd.cpp");
  bVar17 = FUN_006e3de0(param_1 + 0x4a,0xfb4,"..\\FamilyBattleScheduleWnd.cpp");
  bVar18 = FUN_006e3de0(param_1 + 0x4b,0xfb7,"..\\FamilyBattleScheduleWnd.cpp");
  bVar19 = FUN_0070b390(param_1 + 0x4c,0x12e,"..\\FamilyBattleScheduleWnd.cpp");
  bVar20 = FUN_006e3de0(param_1 + 0x4d,0x12f,"..\\FamilyBattleScheduleWnd.cpp");
  bVar21 = FUN_006e3de0(param_1 + 0x4e,0x130,"..\\FamilyBattleScheduleWnd.cpp");
  bVar22 = FUN_0070b400(param_1 + 0x4f,0x131,"..\\FamilyBattleScheduleWnd.cpp");
  bVar23 = FUN_006d36d0(param_1[1],0x65,0x28bd,"..\\FamilyBattleScheduleWnd.cpp");
  bVar24 = FUN_006d36d0(param_1[1],0x66,0x28be,"..\\FamilyBattleScheduleWnd.cpp");
  bVar25 = FUN_006d36d0(param_1[1],0x7d1,0x28c5,"..\\FamilyBattleScheduleWnd.cpp");
  bVar26 = FUN_006d36d0(param_1[1],0x7d2,0x28c6,"..\\FamilyBattleScheduleWnd.cpp");
  bVar27 = FUN_006d36d0(param_1[1],0x7d3,0x28c7,"..\\FamilyBattleScheduleWnd.cpp");
  bVar28 = FUN_006d36d0(param_1[1],0x7d4,0x28c8,"..\\FamilyBattleScheduleWnd.cpp");
  bVar29 = FUN_006d36d0(param_1[1],0xfa1,0x28ca,"..\\FamilyBattleScheduleWnd.cpp");
  bVar30 = FUN_006d36d0(param_1[1],0xfa2,0x28cb,"..\\FamilyBattleScheduleWnd.cpp");
  bVar31 = FUN_006d36d0(param_1[1],0xfa3,0x28cc,"..\\FamilyBattleScheduleWnd.cpp");
  bVar32 = FUN_006d36d0(param_1[1],0xfa4,0x28cd,"..\\FamilyBattleScheduleWnd.cpp");
  bVar33 = FUN_006d36d0(param_1[1],0xfa5,0x28ce,"..\\FamilyBattleScheduleWnd.cpp");
  bVar34 = FUN_006d36d0(param_1[1],0xfa6,0x28cf,"..\\FamilyBattleScheduleWnd.cpp");
  bVar35 = FUN_006d36d0(param_1[1],0xfa7,0x269f,"..\\FamilyBattleScheduleWnd.cpp");
  bVar36 = FUN_006d36d0(param_1[1],0xfa8,0x28d1,"..\\FamilyBattleScheduleWnd.cpp");
  bVar37 = FUN_006d36d0(param_1[1],0x1389,0x28d9,"..\\FamilyBattleScheduleWnd.cpp");
  bVar38 = FUN_006d36d0(param_1[1],0x191,0x28d2,"..\\FamilyBattleScheduleWnd.cpp");
  bVar39 = FUN_006d36d0(param_1[1],0xfb1,0x28d3,"..\\FamilyBattleScheduleWnd.cpp");
  bVar40 = FUN_006d36d0(param_1[1],0xfb4,0x28d3,"..\\FamilyBattleScheduleWnd.cpp");
  bVar41 = FUN_006d36d0(param_1[1],0xfb7,0x28d3,"..\\FamilyBattleScheduleWnd.cpp");
  if ((bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12
       & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 & bVar22 &
       bVar23 & bVar24 & bVar25 & bVar26 & bVar27 & bVar28 & bVar29 & bVar30 & bVar31 & bVar32 &
       bVar33 & bVar34 & bVar35 & bVar36 & bVar37 & bVar38 & bVar39 & bVar40 & bVar41) == 0) {
    return 0;
  }
  param_2 = 0;
  cVar1 = FUN_006e3de0(&param_2,0x66,"..\\FamilyBattleScheduleWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c0f00(3);
  }
  FUN_009c5940();
  FUN_009c4d30(param_1[0x4f],param_1[0x4d],param_1[0x4e]);
  FUN_009c5320();
  param_1[0x35] =
       (*(int *)(*(int *)(param_1[0x3b] + 8) + 0x18) - *(int *)(*(int *)(param_1[0x3b] + 8) + 0x10))
       / 0xe;
  (**(code **)(*param_1 + 0x5c))(0);
  FUN_009bfcb0();
  return 1;
}



// --- FUN_007ed420 @ 007ed420 (477 bytes) ---

void __fastcall FUN_007ed420(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  int local_8;
  
  (**(code **)(**(int **)(param_1 + 0x108) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  (**(code **)(**(int **)(param_1 + 0x10c) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  (**(code **)(**(int **)(param_1 + 0x110) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  (**(code **)(**(int **)(param_1 + 0x114) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  (**(code **)(**(int **)(param_1 + 0x118) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  (**(code **)(**(int **)(param_1 + 0x11c) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  iVar4 = 0xfaf;
  local_8 = 3;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CPicture::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(iVar4);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\FamilyBattleScheduleWnd.cpp",iVar4);
      }
      else {
        (**(code **)(*piVar2 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CText::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(iVar4 + 1);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\FamilyBattleScheduleWnd.cpp",iVar4 + 1);
      }
      else {
        (**(code **)(*piVar2 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CButton::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(iVar4 + 2);
      iVar3 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\FamilyBattleScheduleWnd.cpp",iVar4 + 2);
      }
      else {
        *(undefined4 *)(iVar3 + 0x1c) = 0;
      }
    }
    iVar4 = iVar4 + 3;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  (**(code **)(**(int **)(param_1 + 0x124) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0x128) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 300) + 0x38))(0);
  return;
}



// --- FUN_007ed600 @ 007ed600 (624 bytes) ---

void __thiscall FUN_007ed600(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 local_5c [24];
  int local_44;
  undefined1 local_38 [12];
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_14 [3];
  int local_8;
  
  iVar3 = param_2;
  local_14[1] = 0;
  local_14[0] = param_2;
  iVar2 = FUN_00a2e2e8(local_5c,local_14);
  if (iVar2 != 0) {
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"FamilyBattle-Cant\'t Get Local Time");
    return;
  }
  param_2 = local_44;
  if (local_44 < 7) {
    if (2 < local_44) {
LAB_007ed681:
      iVar3 = (6 - param_2) * 0x15180 + iVar3;
      local_8 = 0;
      local_14[2] = iVar3;
      iVar2 = FUN_00a2e2e8(local_38,local_14 + 2);
      if (iVar2 == 0) {
        *(int *)(param_1 + 0xa4) = local_24 + 0x76c;
        *(int *)(param_1 + 0xa8) = local_28 + 1;
        *(undefined4 *)(param_1 + 0xac) = local_2c;
      }
      local_14[2] = iVar3 + 0x15180;
      local_8 = local_14[2] >> 0x1f;
      iVar3 = FUN_00a2e2e8(local_38,local_14 + 2);
      if (iVar3 != 0) {
        return;
      }
      *(int *)(param_1 + 0xb0) = local_24 + 0x76c;
      *(int *)(param_1 + 0xb4) = local_28 + 1;
      *(undefined4 *)(param_1 + 0xb8) = local_2c;
      return;
    }
    FUN_005ec360();
    cVar1 = FUN_005ec040(0x10);
    if (cVar1 != '\0') {
      if (0 < local_44) goto LAB_007ed681;
      goto LAB_007ed7d8;
    }
  }
  if (local_44 - 1U < 2) {
    local_8 = 0;
    iVar3 = iVar3 + ((local_44 != 1) + 2) * -0x15180;
    local_14[2] = iVar3;
    iVar2 = FUN_00a2e2e8(local_38,local_14 + 2);
    if (iVar2 == 0) {
      *(int *)(param_1 + 0xa4) = local_24 + 0x76c;
      *(int *)(param_1 + 0xa8) = local_28 + 1;
      *(undefined4 *)(param_1 + 0xac) = local_2c;
    }
    local_14[2] = iVar3 + 0x15180;
    local_8 = local_14[2] >> 0x1f;
    iVar3 = FUN_00a2e2e8(local_38,local_14 + 2);
    if (iVar3 != 0) {
      return;
    }
    *(int *)(param_1 + 0xb0) = local_24 + 0x76c;
    *(int *)(param_1 + 0xb4) = local_28 + 1;
    *(undefined4 *)(param_1 + 0xb8) = local_2c;
    return;
  }
LAB_007ed7d8:
  if (local_44 == 0) {
    local_14[2] = iVar3;
    local_8 = 0;
    iVar2 = FUN_00a2e2e8(local_38,local_14 + 2);
    if (iVar2 == 0) {
      *(int *)(param_1 + 0xb0) = local_24 + 0x76c;
      *(int *)(param_1 + 0xb4) = local_28 + 1;
      *(undefined4 *)(param_1 + 0xb8) = local_2c;
    }
    local_14[2] = iVar3 + -0x15180;
    local_8 = 0;
    iVar3 = FUN_00a2e2e8(local_38,local_14 + 2);
    if (iVar3 == 0) {
      *(int *)(param_1 + 0xa4) = local_24 + 0x76c;
      *(int *)(param_1 + 0xa8) = local_28 + 1;
      *(undefined4 *)(param_1 + 0xac) = local_2c;
    }
  }
  return;
}



// --- FUN_007ed870 @ 007ed870 (397 bytes) ---

int __thiscall FUN_007ed870(int param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_88 [24];
  int local_70;
  undefined1 local_64 [12];
  int local_58;
  int local_54;
  int local_50;
  undefined1 local_40 [12];
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [3];
  int local_8;
  
  local_1c = *(undefined4 *)(param_1 + 0x144);
  param_2 = param_2 / 10000;
  iVar3 = 0;
  local_18 = 0;
  iVar1 = FUN_00a2e2e8(local_88,&local_1c);
  if (iVar1 != 0) {
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&stack0x0000000b,"FamilyBattle-Cant\'t Get Local Time");
    return 0;
  }
  if (local_70 == 0) {
    local_70 = 7;
  }
  iVar1 = 0;
  if (local_70 < param_2) {
    if (param_3 != '\0') {
      param_2 = param_2 + -7;
    }
    iVar1 = param_2 - local_70;
  }
  else if ((param_2 < local_70) && (iVar1 = param_2 - local_70, param_3 == '\0')) {
    iVar1 = iVar1 + 7;
  }
  iVar1 = iVar1 * 0x15180 + *(int *)(param_1 + 0x144);
  local_14[1] = 0;
  local_14[0] = iVar1;
  iVar2 = FUN_00a2e2e8(local_40,local_14);
  if (iVar2 == 0) {
    iVar3 = ((local_2c % 100) * 100 + 1 + local_30) * 100 + local_34;
  }
  local_8 = *(int *)(param_1 + 0xbc);
  if ((local_8 == 0) && (*(int *)(param_1 + 0xc0) == 0)) {
    local_14[2] = iVar1 + 0x15180;
    *(int *)(param_1 + 0xbc) = iVar3;
    iVar1 = FUN_00a2e2e8(local_64,local_14 + 2);
    if (iVar1 == 0) {
      *(int *)(param_1 + 0xc0) = ((local_50 % 100) * 100 + 1 + local_54) * 100 + local_58;
      return iVar3;
    }
  }
  else {
    if (iVar3 < local_8) {
      *(int *)(param_1 + 0xbc) = iVar3;
      return iVar3;
    }
    if (*(int *)(param_1 + 0xc0) < iVar3) {
      *(int *)(param_1 + 0xc0) = iVar3;
    }
  }
  return iVar3;
}



// --- FUN_007eda00 @ 007eda00 (149 bytes) ---

void __fastcall FUN_007eda00(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xd4);
  *(int *)(param_1 + 0xd8) = iVar1;
  if (iVar1 < 1) {
    iVar2 = 1;
    *(undefined4 *)(param_1 + 0xd8) = 1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xd0);
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    *(int *)(param_1 + 0xd0) = iVar2;
    if (iVar1 <= iVar2) goto LAB_007eda3f;
  }
  *(int *)(param_1 + 0xd4) = iVar2;
LAB_007eda3f:
  FUN_009d3f70(0);
  FUN_009d3f30(*(undefined4 *)(param_1 + 0xd0));
  FUN_009d4070(*(undefined4 *)(param_1 + 0xd4));
  FUN_009d3fb0(*(undefined4 *)(param_1 + 0xcc));
  FUN_009d42e0();
  FUN_007ece80();
  return;
}



// --- FUN_007edaa0 @ 007edaa0 (136 bytes) ---

void __thiscall FUN_007edaa0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0xec);
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x30) != 0)) &&
      (*(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30) >> 2 != 0)) && (param_2 < param_3)) {
    do {
      piVar2 = (int *)FUN_009c0700(param_2);
      if (piVar2 != (int *)0x0) {
        if ((*(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0x10) < *(int *)(piVar2[2] + 0x10))
           || (*(int *)(piVar2[2] + 0x18) < *(int *)(*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0x18))
           ) {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
        (**(code **)(*piVar2 + 0x38))(uVar3);
      }
      param_2 = param_2 + 1;
    } while (param_2 < param_3);
  }
  return;
}



// --- FUN_007edb30 @ 007edb30 (130 bytes) ---

void __fastcall FUN_007edb30(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x130);
  if (*(int *)(iVar1 + 0x70) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x130) + 0x50);
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  if (iVar2 < iVar4) {
    iVar4 = iVar2;
  }
  iVar3 = *(int *)(iVar1 + 0x58);
  if (iVar2 - iVar4 < *(int *)(iVar1 + 0x58)) {
    iVar3 = iVar2 - iVar4;
  }
  FUN_009d3f30(iVar2);
  FUN_009d3f70(0);
  FUN_009d4070(iVar4);
  FUN_009d3fb0(iVar3);
  FUN_009d42e0();
  return;
}



// --- FUN_007edbc0 @ 007edbc0 (90 bytes) ---

void __thiscall FUN_007edbc0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x130);
  if (*(int *)(iVar1 + 0x70) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
  }
  iVar2 = iVar2 - *(int *)(iVar1 + 0x50);
  if (iVar2 < param_2) {
    param_2 = iVar2;
  }
  param_2 = param_2 - *(int *)(iVar1 + 0x58);
  if (param_2 < 0) {
    FUN_009c77b0(-param_2);
    FUN_007edb30();
    return;
  }
  if (0 < param_2) {
    FUN_009c7b70(param_2);
  }
  FUN_007edb30();
  return;
}



// --- FUN_007edc20 @ 007edc20 (1680 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_007edc20(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 ****ppppuVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 ***local_74 [4];
  undefined4 local_64;
  uint local_60;
  undefined1 local_3c [16];
  int local_2c;
  uint local_28;
  uint local_20;
  int local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  iVar3 = (int)param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a722;
  local_10 = ExceptionList;
  local_14 = 0;
  if ((((0x2c2 < (int)param_2 - 6000U) && (700 < (int)param_2 - 0x13eeU)) ||
      (ExceptionList = &local_10, iVar2 = FUN_009c0700(param_2), iVar2 == 0)) ||
     (param_2 = *(int **)(iVar2 + 0x1c), param_2 == (int *)0x0)) {
    ExceptionList = local_10;
    return 0;
  }
  local_20 = (iVar3 % (int)(((iVar3 < 6000) - 1 & 1000) + 5000)) / 100 & 0xffff;
  FUN_007f2160(&local_2c,&local_20);
  iVar3 = local_2c;
  local_20 = *(uint *)(param_1 + 0x14c);
  if ((local_2c == 0) || (local_2c != param_1 + 0x148)) {
    FUN_004dd294();
  }
  uVar6 = local_28;
  if (local_28 != local_20) {
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (uVar6 == *(uint *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    FUN_006fb9a0(&local_2c,&param_2);
    local_20 = *(uint *)(uVar6 + 0x14);
    if ((local_2c == 0) || (local_2c != uVar6 + 0x10)) {
      FUN_004dd294();
    }
    if (local_28 != local_20) {
      if (local_2c == 0) {
        FUN_004dd294();
      }
      if (local_28 == *(uint *)(local_2c + 4)) {
        FUN_004dd294();
      }
      uVar6 = *(uint *)(local_28 + 0x10);
      if (uVar6 != 0) {
        local_20 = uVar6;
        iVar3 = FUN_00604210();
        if ((*(int *)(uVar6 + 4) == *(int *)(iVar3 + 0x160)) && (*(char *)(iVar3 + 0x390) == '\x01')
           ) {
          (**(code **)(**(int **)(param_1 + 0x120) + 0x38))(1);
          (**(code **)(**(int **)(param_1 + 0x124) + 0x38))(1);
          (**(code **)(**(int **)(param_1 + 0x128) + 0x38))(1);
          uVar12 = 1;
        }
        else {
          (**(code **)(**(int **)(param_1 + 0x120) + 0x38))(0);
          (**(code **)(**(int **)(param_1 + 0x124) + 0x38))(0);
          (**(code **)(**(int **)(param_1 + 0x128) + 0x38))(0);
          uVar12 = 0;
        }
        (**(code **)(**(int **)(param_1 + 300) + 0x38))(uVar12);
        local_28 = **(int **)(uVar6 + 0x44);
        local_2c = uVar6 + 0x40;
        bVar7 = *(int *)(uVar6 + 0x24) != 0;
        iVar3 = 0xfaf;
        local_1c = local_2c;
        if (bVar7) {
          uVar12 = FUN_009d7950(_DAT_00c9f8d8,_DAT_00c93d34,_DAT_00c9f8dc,_DAT_00c9a048);
          uVar6 = 2;
        }
        else {
          uVar12 = FUN_009d7950(_DAT_00c9f8d8,_DAT_00c93d44,_DAT_00c9f8dc,_DAT_00c9f8e0);
          uVar6 = 1;
        }
        local_8 = (uint)bVar7;
        local_14 = uVar6;
        FUN_009d7970(uVar12);
        local_8 = 3;
        if ((uVar6 & 2) != 0) {
          uVar6 = uVar6 & 0xfffffffd;
          local_14 = uVar6;
          FUN_009d79a0();
        }
        local_8 = CONCAT31(local_8._1_3_,4);
        if ((uVar6 & 1) != 0) {
          FUN_009d79a0();
        }
        do {
          iVar2 = local_2c;
          local_14 = *(int *)(local_1c + 4);
          if ((local_2c == 0) || (local_2c != local_1c)) {
            FUN_004dd294();
          }
          if (local_28 == local_14) {
            for (; iVar3 < 0xfb7; iVar3 = iVar3 + 3) {
              if (*(int *)(param_1 + 4) != 0) {
                uVar11 = 0;
                pTVar10 = &CPicture::RTTI_Type_Descriptor;
                pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar8 = 0;
                uVar12 = FUN_009c0700(iVar3);
                piVar5 = (int *)___RTDynamicCast(uVar12,uVar8,pTVar9,pTVar10,uVar11);
                if (piVar5 == (int *)0x0) {
                  FUN_009bfc70("..\\FamilyBattleScheduleWnd.cpp",iVar3);
                }
                else {
                  (**(code **)(*piVar5 + 0x38))(0);
                }
              }
              if (*(int *)(param_1 + 4) != 0) {
                uVar11 = 0;
                pTVar10 = &CText::RTTI_Type_Descriptor;
                pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar8 = 0;
                uVar12 = FUN_009c0700(iVar3 + 1);
                piVar5 = (int *)___RTDynamicCast(uVar12,uVar8,pTVar9,pTVar10,uVar11);
                if (piVar5 == (int *)0x0) {
                  FUN_009bfc70("..\\FamilyBattleScheduleWnd.cpp",iVar3 + 1);
                }
                else {
                  (**(code **)(*piVar5 + 0x38))(0);
                }
              }
              if (*(int *)(param_1 + 4) != 0) {
                uVar11 = 0;
                pTVar10 = &CButton::RTTI_Type_Descriptor;
                pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar8 = 0;
                uVar12 = FUN_009c0700(iVar3 + 2);
                piVar5 = (int *)___RTDynamicCast(uVar12,uVar8,pTVar9,pTVar10,uVar11);
                if (piVar5 == (int *)0x0) {
                  FUN_009bfc70("..\\FamilyBattleScheduleWnd.cpp",iVar3 + 2);
                }
                else {
                  (**(code **)(*piVar5 + 0x38))(0);
                  piVar5[7] = 0;
                }
              }
            }
            if (*(uint *)(local_20 + 0x20) < 0x10) {
              iVar3 = local_20 + 0xc;
            }
            else {
              iVar3 = *(int *)(local_20 + 0xc);
            }
            (**(code **)(**(int **)(param_1 + 0x108) + 0x48))(iVar3,DAT_00d44290,1);
            uVar6 = local_20;
            iVar3 = **(int **)(param_1 + 0x10c);
            uVar12 = FUN_004fea80(&DAT_00c9746c,(int)*(char *)(local_20 + 0x28),DAT_00d44290,1);
            (**(code **)(iVar3 + 0x48))(uVar12);
            iVar3 = **(int **)(param_1 + 0x110);
            uVar12 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(uVar6 + 0x2c),DAT_00d44290,1);
            (**(code **)(iVar3 + 0x48))(uVar12);
            iVar3 = **(int **)(param_1 + 0x114);
            uVar12 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(uVar6 + 0x3c),DAT_00d44290,1);
            (**(code **)(iVar3 + 0x48))(uVar12);
            iVar3 = **(int **)(param_1 + 0x118);
            uVar12 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(uVar6 + 0x2a),DAT_00d44290,1);
            (**(code **)(iVar3 + 0x48))(uVar12);
            iVar3 = (**(code **)(*DAT_00d7c4e4 + 0xc0))(*(undefined4 *)(uVar6 + 0x30));
            if (iVar3 == 0) {
              iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26b4);
              if (*(uint *)(iVar3 + 0x18) < 0x10) {
                iVar3 = iVar3 + 4;
              }
              else {
                iVar3 = *(int *)(iVar3 + 4);
              }
            }
            else if (*(uint *)(iVar3 + 0x1c) < 0x10) {
              iVar3 = iVar3 + 8;
            }
            else {
              iVar3 = *(int *)(iVar3 + 8);
            }
            (**(code **)(**(int **)(param_1 + 0x11c) + 0x48))(iVar3,DAT_00d44290,1);
            local_8 = 0xffffffff;
            FUN_009d79a0();
            ExceptionList = local_10;
            return 1;
          }
          param_2 = (int *)0x0;
          cVar1 = FUN_006d6e80(&param_2,iVar3,"..\\FamilyBattleScheduleWnd.cpp");
          piVar5 = param_2;
          if (cVar1 != '\0') {
            (**(code **)(*param_2 + 0x34))(local_3c);
            (**(code **)(*piVar5 + 0x38))(1);
            iVar2 = local_2c;
          }
          param_2 = (int *)0x0;
          cVar1 = FUN_006d6e20(&param_2,iVar3 + 1,"..\\FamilyBattleScheduleWnd.cpp");
          if (cVar1 != '\0') {
            if (iVar2 == 0) {
              FUN_004dd294();
            }
            if (local_28 == *(int *)(iVar2 + 4)) {
              FUN_004dd294();
            }
            local_60 = 0xf;
            local_64 = 0;
            local_74[0] = (undefined4 ***)((uint)local_74[0] & 0xffffff00);
            FUN_004095b0(local_28 + 0x10,0,0xffffffff);
            piVar5 = param_2;
            local_8._0_1_ = 5;
            ppppuVar4 = (undefined4 ****)local_74[0];
            if (local_60 < 0x10) {
              ppppuVar4 = local_74;
            }
            (**(code **)(*param_2 + 0x48))(ppppuVar4,DAT_00d44290,1);
            (**(code **)(*piVar5 + 0x38))(1);
            local_8 = CONCAT31(local_8._1_3_,4);
            if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_74[0]);
            }
            local_60 = 0xf;
            local_64 = 0;
            local_74[0] = (undefined4 ***)((uint)local_74[0] & 0xffffff00);
            iVar2 = local_2c;
          }
          param_2 = (int *)0x0;
          cVar1 = FUN_006e3de0(&param_2,iVar3 + 2,"..\\FamilyBattleScheduleWnd.cpp");
          if (cVar1 != '\0') {
            if (iVar2 == 0) {
              FUN_004dd294();
            }
            if (local_28 == *(int *)(iVar2 + 4)) {
              FUN_004dd294();
            }
            *(undefined4 *)((int)param_2 + 0x1c) = *(undefined4 *)(local_28 + 0xc);
          }
          iVar3 = iVar3 + 3;
          FUN_009e5710();
        } while( true );
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_007ee2c0 @ 007ee2c0 (174 bytes) ---

void __thiscall FUN_007ee2c0(int *param_1,int param_2)

{
  int iVar1;
  undefined1 local_3c [4];
  uint local_38;
  int local_28;
  uint local_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 local_18;
  int *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a734;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  local_14 = param_1;
  if (param_2 == 0) {
    local_24 = 0xf;
    local_28 = 0;
    local_38 = local_38 & 0xffffff00;
    ExceptionList = &pvStack_10;
    FUN_004096a0();
    local_8 = 0;
    FUN_009cf100();
    if (local_28 == 0) {
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        local_14 = (int *)(iVar1 + 4);
      }
      else {
        local_14 = *(int **)(iVar1 + 4);
      }
      local_18 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      if (local_24 < 0x10) {
        ExceptionList = pvStack_10;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    FUN_004095b0(local_3c,0,0xffffffff);
    FUN_0063b7a0();
    iStack_1c = (**(code **)(*DAT_00d7c4e4 + 0x38))();
    if (*(uint *)(iStack_1c + 0x18) < 0x10) {
      iStack_1c = iStack_1c + 4;
    }
    else {
      iStack_1c = *(int *)(iStack_1c + 4);
    }
    uStack_20 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    local_8 = 0xffffffff;
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    local_24 = 0xf;
    local_28 = 0;
    local_38 = local_38 & 0xffffff00;
  }
  local_8 = 0xffffffff;
  (**(code **)(*local_14 + 0xa4))();
  ExceptionList = pvStack_10;
  return;
}



// --- FUN_007ee383 @ 007ee383 (173 bytes) ---

void FUN_007ee383(void)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined1 auStack_1c [4];
  undefined1 local_18;
  undefined *puStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  *(undefined1 **)(unaff_EBP + 8) = auStack_1c;
  local_18 = (char)unaff_EBX;
  FUN_004095b0(unaff_EBP + -0x38,unaff_EBX,0xffffffff);
  FUN_0063b7a0();
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
  piVar1 = DAT_00d76b9c;
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  *(int *)(unaff_EBP + -0x18) = iVar2;
  *(undefined4 *)(unaff_EBP + -0x1c) = 3;
  uStack_c = 7;
  uStack_10 = 0x7ee3ed;
  (**(code **)(*piVar1 + 0x10))();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (0xf < *(uint *)(unaff_EBP + -0x20)) {
    uStack_10 = *(undefined4 *)(unaff_EBP + -0x34);
                    /* WARNING: Subroutine does not return */
    puStack_14 = &UNK_007ee402;
    FUN_004013b0();
  }
  *(undefined4 *)(unaff_EBP + -0x20) = 0xf;
  *(undefined4 *)(unaff_EBP + -0x24) = unaff_EBX;
  *(char *)(unaff_EBP + -0x34) = (char)unaff_EBX;
  uStack_10 = 0x7ee421;
  (**(code **)(**(int **)(unaff_EBP + -0x10) + 0xa4))();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_007ee440 @ 007ee440 (1967 bytes) ---

void FUN_007ee440(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 ****ppppuVar6;
  undefined4 ****ppppuVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  undefined1 local_108 [4];
  uint local_104;
  undefined4 local_f4;
  uint local_f0;
  undefined1 local_ec [4];
  undefined4 ***local_e8 [4];
  undefined4 local_d8;
  uint local_d4;
  undefined1 local_d0 [4];
  undefined4 ***local_cc [4];
  undefined4 local_bc;
  uint local_b8;
  undefined1 local_b4 [4];
  undefined4 ***local_b0 [4];
  undefined4 local_a0;
  uint local_9c;
  undefined1 local_98 [4];
  undefined4 ***local_94 [4];
  undefined4 local_84;
  uint local_80;
  undefined1 local_7c [4];
  undefined4 ***local_78 [4];
  undefined4 local_68;
  uint local_64;
  undefined1 local_60 [4];
  undefined4 ***local_5c [4];
  undefined4 local_4c;
  uint local_48;
  char *local_44;
  undefined4 ***local_3c [4];
  undefined4 local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a78d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28c4);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar8 = (char *)(iVar2 + 4);
  }
  else {
    pcVar8 = *(char **)(iVar2 + 4);
  }
  local_d4 = 0xf;
  local_d8 = 0;
  local_e8[0] = (undefined4 ***)((uint)local_e8[0] & 0xffffff00);
  pcVar3 = pcVar8;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar8,(int)pcVar3 - (int)(pcVar8 + 1));
  local_8 = 0;
  local_28 = 0xf;
  local_2c = 0;
  local_3c[0] = (undefined4 ***)((uint)local_3c[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  iVar2 = *(int *)(local_14 + 0xc4);
  local_8._0_1_ = 1;
  local_18 = 0;
  if (iVar2 == 1) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28c1);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar2 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar2 + 4);
    }
    pcVar3 = pcVar8;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar8,(int)pcVar3 - (int)(pcVar8 + 1));
    local_18 = 0x21af;
  }
  else if (iVar2 == 2) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28c2);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar2 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar2 + 4);
    }
    pcVar3 = pcVar8;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar8,(int)pcVar3 - (int)(pcVar8 + 1));
    local_18 = 0x21b0;
  }
  else if (iVar2 == 3) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28c3);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar2 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar2 + 4);
    }
    pcVar3 = pcVar8;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar8,(int)pcVar3 - (int)(pcVar8 + 1));
    local_18 = 0x21b1;
  }
  else if (iVar2 == 4) {
    uVar4 = FUN_005f96d0(0x3812);
    FUN_005000d0(uVar4);
    local_18 = 0x381d;
  }
  ppppuVar7 = (undefined4 ****)local_3c[0];
  if (local_28 < 0x10) {
    ppppuVar7 = local_3c;
  }
  FUN_004ff500(local_ec,&DAT_00c4f13c,ppppuVar7);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28bf);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar8 = (char *)(iVar2 + 4);
  }
  else {
    pcVar8 = *(char **)(iVar2 + 4);
  }
  local_80 = 0xf;
  local_84 = 0;
  local_94[0] = (undefined4 ***)((uint)local_94[0] & 0xffffff00);
  pcVar3 = pcVar8;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar8,(int)pcVar3 - (int)(pcVar8 + 1));
  local_8 = CONCAT31(local_8._1_3_,2);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28c0);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  ppppuVar7 = (undefined4 ****)local_e8[0];
  if (local_d4 < 0x10) {
    ppppuVar7 = local_e8;
  }
  FUN_004ff500(local_98,"%s,%s",ppppuVar7,iVar2);
  iVar2 = local_14;
  if (*(int *)(local_14 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar4 = FUN_009c0700(0x3ea);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar12,pTVar13,pTVar14,uVar15);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleScheduleWnd.cpp",0x3ea);
    }
    else {
      ppppuVar7 = (undefined4 ****)local_94[0];
      if (local_80 < 0x10) {
        ppppuVar7 = local_94;
      }
      (**(code **)(*piVar5 + 0x48))(ppppuVar7,DAT_00d44290,1);
    }
  }
  if ((*(int *)(iVar2 + 0xbc) == 0) || (*(int *)(iVar2 + 0xc0) == 0)) {
    local_1c = *(int *)(iVar2 + 0xac);
    local_24 = *(int *)(iVar2 + 0xb0);
    iVar9 = *(int *)(iVar2 + 0xa4);
    iVar10 = *(int *)(iVar2 + 0xa8);
    iVar11 = *(int *)(iVar2 + 0xb4);
    local_20 = *(int *)(iVar2 + 0xb8);
  }
  else {
    local_1c = *(int *)(iVar2 + 0xbc);
    iVar9 = local_1c / 10000 + 2000;
    iVar10 = (local_1c % 10000) / 100;
    local_1c = local_1c % 100;
    local_20 = *(int *)(iVar2 + 0xc0);
    local_24 = local_20 / 10000 + 2000;
    iVar11 = (local_20 % 10000) / 100;
    local_20 = local_20 % 100;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ec);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar8 = (char *)(iVar2 + 4);
  }
  else {
    pcVar8 = *(char **)(iVar2 + 4);
  }
  local_44 = pcVar8 + 1;
  local_64 = 0xf;
  local_68 = 0;
  local_78[0] = (undefined4 ***)((uint)local_78[0] & 0xffffff00);
  pcVar3 = pcVar8;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar8,(int)pcVar3 - (int)local_44);
  local_8._0_1_ = 3;
  FUN_004ff500(local_7c,"%d,%d,%d",iVar9,iVar10,local_1c);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ec);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar8 = (char *)(iVar2 + 4);
  }
  else {
    pcVar8 = *(char **)(iVar2 + 4);
  }
  local_48 = 0xf;
  local_4c = 0;
  local_5c[0] = (undefined4 ***)((uint)local_5c[0] & 0xffffff00);
  pcVar3 = pcVar8;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar8,(int)pcVar3 - (int)(pcVar8 + 1));
  local_8._0_1_ = 4;
  FUN_004ff500(local_60,"%d,%d,%d",local_24,iVar11,local_20);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28bf);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar8 = (char *)(iVar2 + 4);
  }
  else {
    pcVar8 = *(char **)(iVar2 + 4);
  }
  local_b8 = 0xf;
  local_bc = 0;
  local_cc[0] = (undefined4 ***)((uint)local_cc[0] & 0xffffff00);
  pcVar3 = pcVar8;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar8,(int)pcVar3 - (int)(pcVar8 + 1));
  local_8 = CONCAT31(local_8._1_3_,5);
  ppppuVar7 = (undefined4 ****)local_5c[0];
  if (local_48 < 0x10) {
    ppppuVar7 = local_5c;
  }
  ppppuVar6 = (undefined4 ****)local_78[0];
  if (local_64 < 0x10) {
    ppppuVar6 = local_78;
  }
  FUN_004ff500(local_d0,"%s,%s",ppppuVar6,ppppuVar7);
  if (*(int *)(local_14 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar4 = FUN_009c0700(0x3eb);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar12,pTVar13,pTVar14,uVar15);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleScheduleWnd.cpp",0x3eb);
    }
    else {
      ppppuVar7 = (undefined4 ****)local_cc[0];
      if (local_b8 < 0x10) {
        ppppuVar7 = local_cc;
      }
      (**(code **)(*piVar5 + 0x48))(ppppuVar7,DAT_00d44290,1);
    }
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28c9);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar8 = (char *)(iVar2 + 4);
  }
  else {
    pcVar8 = *(char **)(iVar2 + 4);
  }
  local_9c = 0xf;
  local_a0 = 0;
  local_b0[0] = (undefined4 ***)((uint)local_b0[0] & 0xffffff00);
  pcVar3 = pcVar8;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar8,(int)pcVar3 - (int)(pcVar8 + 1));
  local_8 = CONCAT31(local_8._1_3_,6);
  ppppuVar7 = (undefined4 ****)local_3c[0];
  if (local_28 < 0x10) {
    ppppuVar7 = local_3c;
  }
  FUN_004ff500(local_b4,&DAT_00c4f13c,ppppuVar7);
  if (*(int *)(local_14 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar4 = FUN_009c0700(0x12d);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar12,pTVar13,pTVar14,uVar15);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleScheduleWnd.cpp",0x12d);
    }
    else {
      ppppuVar7 = (undefined4 ****)local_b0[0];
      if (local_9c < 0x10) {
        ppppuVar7 = local_b0;
      }
      (**(code **)(*piVar5 + 0x48))(ppppuVar7,DAT_00d44290,1);
    }
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(local_18);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar8 = (char *)(iVar2 + 4);
  }
  else {
    pcVar8 = *(char **)(iVar2 + 4);
  }
  local_f0 = 0xf;
  local_f4 = 0;
  local_104 = local_104 & 0xffffff00;
  pcVar3 = pcVar8;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar8,(int)pcVar3 - (int)(pcVar8 + 1));
  local_8 = CONCAT31(local_8._1_3_,7);
  FUN_009c98d0(local_108);
  if (0xf < local_f0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_104);
  }
  if (0xf < local_9c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_b0[0]);
  }
  local_9c = 0xf;
  local_a0 = 0;
  local_b0[0] = (undefined4 ***)((uint)local_b0[0] & 0xffffff00);
  if (0xf < local_b8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_cc[0]);
  }
  local_b8 = 0xf;
  local_bc = 0;
  local_cc[0] = (undefined4 ***)((uint)local_cc[0] & 0xffffff00);
  if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_5c[0]);
  }
  local_48 = 0xf;
  local_4c = 0;
  local_5c[0] = (undefined4 ***)((uint)local_5c[0] & 0xffffff00);
  if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_78[0]);
  }
  local_64 = 0xf;
  local_68 = 0;
  local_78[0] = (undefined4 ***)((uint)local_78[0] & 0xffffff00);
  if (0xf < local_80) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_94[0]);
  }
  local_80 = 0xf;
  local_84 = 0;
  local_94[0] = (undefined4 ***)((uint)local_94[0] & 0xffffff00);
  if (local_28 < 0x10) {
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (undefined4 ***)((uint)local_3c[0] & 0xffffff00);
    if (local_d4 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_e8[0]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_3c[0]);
}



// --- FUN_007eec10 @ 007eec10 (335 bytes) ---

int * __thiscall
FUN_007eec10(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint in_stack_0000002c;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c0a7b5;
  local_10 = ExceptionList;
  piVar4 = (int *)0x0;
  local_8 = 0;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0xa8);
  local_8._0_1_ = 1;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009d7b00();
  }
  local_8._0_1_ = 0;
  *(undefined4 *)(iVar2 + 8) = 0x10000001;
  FUN_004095b0(&param_6,0,0xffffffff);
  *(undefined4 *)(iVar2 + 0xc) = *param_2;
  *(undefined4 *)(iVar2 + 0x10) = param_2[1];
  *(undefined4 *)(iVar2 + 0x14) = param_2[2];
  *(undefined4 *)(iVar2 + 0x18) = param_2[3];
  *(undefined4 *)(iVar2 + 4) = param_5;
  FUN_009d79b0(param_3);
  *(undefined4 *)(iVar2 + 0x68) = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xec) + 8) + 4);
  iVar3 = FUN_00401370(0x40);
  local_8._0_1_ = 2;
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_009d08d0(*(undefined4 *)(*(int *)(param_1 + 4) + 0x24));
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x30))(iVar2);
    FUN_009c0d50(piVar4,0);
    piVar4[3] = *(int *)(param_1 + 0xec);
    piVar4[7] = param_4;
    cVar1 = FUN_009bf150();
    if (cVar1 == '\0') {
      (**(code **)(*piVar4 + 0x38))(0);
    }
    if (0xf < in_stack_0000002c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(param_7);
    }
    ExceptionList = local_10;
    return piVar4;
  }
  if (0xf < in_stack_0000002c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_7);
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_007eed70 @ 007eed70 (339 bytes) ---

void FUN_007eed70(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a7d2;
  local_10 = ExceptionList;
  if (DAT_00d77108 == (undefined4 *)0x0) {
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00401370(0xd0);
    local_8 = 0;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      local_14 = puVar2;
      FUN_009ce420();
      *puVar2 = CInviteDlg::vftable;
      DAT_00d77108 = puVar2;
    }
    local_8 = 0xffffffff;
    if (puVar2 != (undefined4 *)0x0) {
      local_18 = 0;
      local_14 = (undefined4 *)0x0;
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28e2);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00409840(iVar3);
      local_8 = 1;
      cVar1 = FUN_009d02a0(local_34,&local_18,3,0,2,0,0,0);
      local_8 = 0xffffffff;
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
      local_1c = 0xf;
      local_20 = 0;
      local_30 = local_30 & 0xffffff00;
      if (cVar1 != '\0') {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        FUN_009ce5a0(iVar3,iVar4,0);
        FUN_009ce3e0(0xc);
        FUN_009ce170();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007eeed0 @ 007eeed0 (458 bytes) ---

void FUN_007eeed0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  uint in_stack_00000020;
  undefined4 *in_stack_00000028;
  uint in_stack_0000003c;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0a7ff;
  local_10 = ExceptionList;
  local_8 = 1;
  ExceptionList = &local_10;
  if (DAT_00d7710c != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    FUN_00637400(0,DAT_00d77110);
    FUN_009bca80(DAT_00d7710c,1);
    DAT_00d7710c = (undefined4 *)0x0;
  }
  puVar3 = (undefined4 *)FUN_00401370(0xd0);
  local_8._0_1_ = 2;
  local_14 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_009ce420();
    *puVar3 = CBeInviteDlg::vftable;
    DAT_00d77110 = param_1;
    DAT_00d7710c = puVar3;
  }
  local_8._0_1_ = 1;
  uVar1 = (undefined1)local_8;
  local_8._0_1_ = 1;
  if (puVar3 != (undefined4 *)0x0) {
    local_18 = 0;
    local_14 = (undefined4 *)0x0;
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28e3);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar4 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar4 + 4);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    pcVar5 = pcVar7;
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
    local_8._0_1_ = 3;
    puVar3 = in_stack_00000028;
    if (in_stack_0000003c < 0x10) {
      puVar3 = &stack0x00000028;
    }
    FUN_004ff500(local_34,&DAT_00c4f13c,puVar3);
    cVar2 = FUN_009d02a0(local_34,&local_18,3,0,1,0,0,0);
    if (cVar2 != '\0') {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      FUN_009ce5a0(iVar4,iVar6,0);
      FUN_009ce170();
    }
    uVar1 = (undefined1)local_8;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  local_8._0_1_ = uVar1;
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
  if (in_stack_0000003c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(in_stack_00000028);
}



// --- FUN_007ef0b0 @ 007ef0b0 (888 bytes) ---

undefined4 __thiscall
FUN_007ef0b0(int param_1,undefined1 *param_2,int param_3,uint param_4,int param_5)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *****local_58 [4];
  int local_48;
  uint local_44;
  undefined1 local_40 [28];
  uint local_24;
  undefined4 *local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a819;
  local_10 = ExceptionList;
  if ((((param_3 < 6000) || (0x1a32 < param_3)) && (700 < param_3 - 7000U)) ||
     ((param_4 != 1 || (*(int *)(param_5 + 4) != 1)))) {
    return 0;
  }
  param_4 = (param_3 % 1000) / 100 & 0xffff;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_007f2160(&local_1c,&param_4);
  iVar3 = *(int *)(param_1 + 0x14c);
  if ((local_1c == 0) || (local_1c != param_1 + 0x148U)) {
    FUN_004dd294();
  }
  if (local_18 != iVar3) {
    iVar3 = FUN_0087bd80();
    uVar8 = iVar3 + 4;
    if (*(int *)(iVar3 + 0xc) == 2) {
      local_20 = *(undefined4 **)(iVar3 + 8);
      local_18 = *local_20;
      iVar7 = 0;
      local_24 = uVar8;
      local_1c = uVar8;
      cVar1 = FUN_009ef250(&local_24);
      if (cVar1 != '\0') {
        iVar4 = FUN_0087bd80();
        iVar4 = *(int *)(iVar4 + 4);
        FUN_00b36cd0();
        local_20 = *(undefined4 **)(iVar3 + 8);
        local_24 = uVar8;
        cVar1 = FUN_009ef250(&local_24);
        if (cVar1 != '\0') {
          iVar3 = FUN_0087bd80();
          iVar7 = *(int *)(iVar3 + 4);
        }
        if ((iVar4 != 0) && (iVar7 != 0)) {
          uVar5 = FUN_005f96d0(0x2c69);
          FUN_00409840(uVar5);
          iVar3 = *(int *)(iVar4 + 0x34);
          local_8 = 0;
          if ((iVar3 == -1) && (*(int *)(iVar7 + 0x34) == -1)) {
            uVar5 = FUN_005f96d0(0x2c6a);
            FUN_005000d0(uVar5);
          }
          else {
            iVar6 = *(int *)(iVar7 + 0x34);
            if (iVar6 < iVar3) {
              if (*(uint *)(iVar4 + 0x20) < 0x10) {
                iVar4 = iVar4 + 0xc;
              }
              else {
                iVar4 = *(int *)(iVar4 + 0xc);
              }
              FUN_004ff500(local_40,"%ld,%ld,%s",iVar3,iVar6,iVar4);
            }
            else {
              if (iVar6 <= iVar3) {
                uVar2 = FUN_007ecd50(param_4);
                param_4 = (uint)uVar2;
                if (-1 < (short)uVar2) {
                  FUN_007f2160(&local_1c,&param_4);
                  local_20 = *(undefined4 **)(param_1 + 0x14c);
                  local_24 = param_1 + 0x148U;
                  cVar1 = FUN_00893b70(&local_24);
                  if (cVar1 == '\0') {
                    FUN_00409840(&DAT_00c4f132);
                    local_8 = CONCAT31(local_8._1_3_,1);
                    iVar3 = FUN_0087bd80();
                    local_18 = **(undefined4 **)(iVar3 + 8);
                    local_24 = iVar3 + 4;
                    local_1c = local_24;
                    while( true ) {
                      local_20 = *(undefined4 **)(iVar3 + 8);
                      cVar1 = FUN_009ef250(&local_24);
                      if (cVar1 == '\0') break;
                      iVar6 = FUN_0087bd80();
                      iVar6 = *(int *)(iVar6 + 4);
                      if (iVar6 != 0) {
                        if (*(int *)(iVar6 + 4) == *(int *)(iVar4 + 4)) {
                          FUN_004095b0(iVar4 + 8,0,0xffffffff);
                        }
                        if (*(int *)(iVar6 + 4) == *(int *)(iVar7 + 4)) {
                          FUN_004095b0(iVar7 + 8,0,0xffffffff);
                        }
                      }
                      FUN_00b36cd0();
                    }
                    if (local_48 != 0) {
                      if (local_44 < 0x10) {
                        local_58[0] = local_58;
                      }
                      FUN_004ff500(local_40,"%ld,%ld,%s",*(undefined4 *)(iVar4 + 0x34),
                                   *(undefined4 *)(iVar4 + 0x34),local_58[0]);
                      local_8 = local_8 & 0xffffff00;
                      FUN_006703d0();
                      goto LAB_007ef3df;
                    }
                    FUN_006703d0();
                  }
                }
                FUN_006703d0();
                ExceptionList = local_10;
                return 0;
              }
              if (*(uint *)(iVar7 + 0x20) < 0x10) {
                iVar7 = iVar7 + 0xc;
              }
              else {
                iVar7 = *(int *)(iVar7 + 0xc);
              }
              FUN_004ff500(local_40,"%ld,%ld,%s",iVar3,iVar6,iVar7);
            }
          }
LAB_007ef3df:
          FUN_004095b0(local_40,0,0xffffffff);
          *param_2 = 1;
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
      }
      ExceptionList = local_10;
      return 0;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_007ef430 @ 007ef430 (334 bytes) ---

int * __thiscall
FUN_007ef430(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,short param_5,
            int param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a839;
  local_10 = ExceptionList;
  iVar3 = 0;
  piVar4 = (int *)0x0;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar2 != 0) {
    iVar3 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0xc) = *param_2;
    *(undefined4 *)(iVar3 + 0x10) = param_2[1];
    *(undefined4 *)(iVar3 + 0x14) = param_2[2];
    *(undefined4 *)(iVar3 + 0x18) = param_2[3];
    *(undefined4 *)(iVar3 + 8) = 0x2000001;
    *(int *)(iVar3 + 4) = (int)param_5;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar3 + 0x8c) = param_7;
    *(undefined2 *)(iVar3 + 0x88) = param_8;
    *(undefined4 *)(iVar3 + 0x94) = param_9;
    *(undefined4 *)(iVar3 + 0x90) = param_4;
    iVar2 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar2 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_009ccc10(*(undefined4 *)(*(int *)(param_1 + 0xec) + 0x24));
    }
    local_8 = 0xffffffff;
    if (piVar4 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar4 + 0x30))(iVar3);
      if (cVar1 == '\0') {
        ExceptionList = local_10;
        return (int *)0x0;
      }
      piVar4[7] = param_6;
    }
    FUN_009c0d50(piVar4,0);
  }
  cVar1 = FUN_009bf150();
  if (cVar1 == '\0') {
    (**(code **)(*piVar4 + 0x38))(0);
  }
  ExceptionList = local_10;
  return piVar4;
}



// --- FUN_007ef580 @ 007ef580 (775 bytes) ---

void __thiscall FUN_007ef580(int param_1,int param_2,int *param_3)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 ****ppppuVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined1 local_8c [4];
  undefined4 ***local_88 [4];
  undefined4 local_78;
  uint local_74;
  undefined1 local_70 [4];
  undefined4 ***local_6c [4];
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a85e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ec);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar3 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar3 + 4);
  }
  local_74 = 0xf;
  local_78 = 0;
  local_88[0] = (undefined4 ***)((uint)local_88[0] & 0xffffff00);
  pcVar4 = pcVar7;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar4 - (int)(pcVar7 + 1));
  local_8 = 0;
  local_3c = 0xf;
  local_40 = 0;
  local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 1;
  if ((param_2 == 0) || (param_2 == 1)) {
    FUN_004ff500(local_8c,"%d,%d,%d",*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xa8)
                 ,*(undefined4 *)(param_1 + 0xac));
    pcVar4 = "15:00-16:00";
    pcVar7 = pcVar4;
    if (param_2 != 0) {
      pcVar4 = "20:00-21:00";
      pcVar7 = pcVar4;
    }
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  else {
    if ((param_2 != 2) && (param_2 != 3)) goto LAB_007ef6cc;
    FUN_004ff500(local_8c,"%d,%d,%d",*(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4)
                 ,*(undefined4 *)(param_1 + 0xb8));
    pcVar4 = "15:00-16:00";
    pcVar7 = pcVar4;
    if (param_2 != 2) {
      pcVar4 = "20:00-21:00";
      pcVar7 = pcVar4;
    }
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  FUN_004096a0(pcVar7,(int)pcVar4 - (int)(pcVar7 + 1));
LAB_007ef6cc:
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28d4);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar3 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar3 + 4);
  }
  local_58 = 0xf;
  local_5c = 0;
  local_6c[0] = (undefined4 ***)((uint)local_6c[0] & 0xffffff00);
  pcVar4 = pcVar7;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar4 - (int)(pcVar7 + 1));
  local_8 = CONCAT31(local_8._1_3_,2);
  ppppuVar6 = (undefined4 ****)local_88[0];
  if (local_74 < 0x10) {
    ppppuVar6 = local_88;
  }
  FUN_004ff500(local_70,&DAT_00c4f13c,ppppuVar6);
  ppppuVar6 = (undefined4 ****)local_6c[0];
  if (local_58 < 0x10) {
    ppppuVar6 = local_6c;
  }
  uVar5 = FUN_009f6dc0(1,ppppuVar6);
  uVar8 = FUN_009f32a0(uVar5);
  local_28 = *param_3;
  local_24 = param_3[1];
  local_20 = (int)uVar8 + local_28;
  uVar2 = *(undefined2 *)(param_1 + 200);
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  local_1c = (int)((ulonglong)uVar8 >> 0x20) + local_24;
  FUN_007ef430(&local_28,local_70,0,uVar2,0xffffffff,0xffffff,1,0);
  ppppuVar6 = (undefined4 ****)local_50[0];
  if (local_3c < 0x10) {
    ppppuVar6 = local_50;
  }
  uVar5 = FUN_009f6dc0(1,ppppuVar6);
  uVar8 = FUN_009f32a0(uVar5);
  local_14 = (int)((ulonglong)uVar8 >> 0x20);
  local_38 = FUN_004dcc30();
  local_34 = param_3[1];
  local_30 = (int)uVar8 + local_38;
  local_2c = local_14 + local_34;
  uVar2 = *(undefined2 *)(param_1 + 200);
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  FUN_007ef430(&local_38,local_54,0,uVar2,0xffffffff,0xffffff,1,0);
  param_3[1] = local_1c + 2;
  if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_6c[0]);
  }
  local_58 = 0xf;
  local_5c = 0;
  local_6c[0] = (undefined4 ***)((uint)local_6c[0] & 0xffffff00);
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50[0]);
  }
  local_3c = 0xf;
  local_40 = 0;
  local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
  if (local_74 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_88[0]);
}



// --- FUN_007ef890 @ 007ef890 (990 bytes) ---

void __thiscall FUN_007ef890(int param_1,int param_2,int *param_3)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 ****ppppuVar7;
  int iVar8;
  char *pcVar9;
  undefined8 uVar10;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined1 local_84 [4];
  undefined4 ***local_80 [4];
  undefined4 local_70;
  uint local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined1 local_58 [4];
  undefined4 ***local_54 [4];
  undefined4 local_44;
  uint local_40;
  int local_3c;
  int local_34;
  undefined1 local_30 [4];
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a880;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ec);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    pcVar9 = (char *)(iVar4 + 4);
  }
  else {
    pcVar9 = *(char **)(iVar4 + 4);
  }
  local_6c = 0xf;
  local_70 = 0;
  local_80[0] = (undefined4 ***)((uint)local_80[0] & 0xffffff00);
  pcVar5 = pcVar9;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar9,(int)pcVar5 - (int)(pcVar9 + 1));
  local_8 = 0;
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  iVar4 = param_2 / 10000;
  local_34 = iVar4 / 10000 + 2000;
  local_3c = iVar4 % 100;
  iVar3 = (param_2 % 10000) / 100;
  iVar8 = (param_2 % 10000) % 100;
  local_8._0_1_ = 1;
  pcVar9 = "0%s1";
  if (9 < iVar3) {
    pcVar9 = "%s1";
  }
  local_14 = pcVar9 + 1;
  pcVar5 = pcVar9;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar9,(int)pcVar5 - (int)local_14);
  pcVar9 = ":0%s2";
  if (9 < iVar8) {
    pcVar9 = ":%s2";
  }
  local_14 = pcVar9 + 1;
  pcVar5 = pcVar9;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar9,(int)pcVar5 - (int)local_14);
  pcVar9 = " - 0%s3";
  if (9 < iVar3 + 1) {
    pcVar9 = " - %s3";
  }
  local_14 = pcVar9 + 1;
  pcVar5 = pcVar9;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar9,(int)pcVar5 - (int)local_14);
  pcVar9 = ":0%s4";
  if (9 < iVar8 + 1) {
    pcVar9 = ":%s4";
  }
  local_14 = pcVar9 + 1;
  pcVar5 = pcVar9;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar9,(int)pcVar5 - (int)local_14);
  FUN_004ff500(local_30,"%ld,%ld,%ld,%ld",iVar3,iVar8,iVar3 + 1,iVar8);
  FUN_004ff500(local_84,"%d,%d,%d",local_34,(iVar4 % 10000) / 100,local_3c);
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28d4);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    pcVar9 = (char *)(iVar4 + 4);
  }
  else {
    pcVar9 = *(char **)(iVar4 + 4);
  }
  local_40 = 0xf;
  local_44 = 0;
  local_54[0] = (undefined4 ***)((uint)local_54[0] & 0xffffff00);
  pcVar5 = pcVar9;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar9,(int)pcVar5 - (int)(pcVar9 + 1));
  local_8 = CONCAT31(local_8._1_3_,2);
  ppppuVar7 = (undefined4 ****)local_80[0];
  if (local_6c < 0x10) {
    ppppuVar7 = local_80;
  }
  FUN_004ff500(local_58,&DAT_00c4f13c,ppppuVar7);
  ppppuVar7 = (undefined4 ****)local_54[0];
  if (local_40 < 0x10) {
    ppppuVar7 = local_54;
  }
  uVar6 = FUN_009f6dc0(1,ppppuVar7);
  uVar10 = FUN_009f32a0(uVar6);
  local_68 = *param_3;
  local_64 = param_3[1];
  local_60 = (int)uVar10 + local_68;
  uVar2 = *(undefined2 *)(param_1 + 200);
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  local_5c = (int)((ulonglong)uVar10 >> 0x20) + local_64;
  FUN_007ef430(&local_68,local_58,0,uVar2,0xffffffff,0xffffff,1,0);
  ppppuVar7 = (undefined4 ****)local_2c[0];
  if (local_18 < 0x10) {
    ppppuVar7 = local_2c;
  }
  uVar6 = FUN_009f6dc0(1,ppppuVar7);
  uVar10 = FUN_009f32a0(uVar6);
  local_34 = (int)((ulonglong)uVar10 >> 0x20);
  local_94 = FUN_004dcc30();
  local_90 = param_3[1];
  local_8c = (int)uVar10 + local_94;
  local_88 = local_34 + local_90;
  uVar2 = *(undefined2 *)(param_1 + 200);
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  FUN_007ef430(&local_94,local_30,0,uVar2,0xffffffff,0xffffff,1,0);
  param_3[1] = local_5c + 2;
  if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_54[0]);
  }
  local_40 = 0xf;
  local_44 = 0;
  local_54[0] = (undefined4 ***)((uint)local_54[0] & 0xffffff00);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
  if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_80[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007efc80 @ 007efc80 (1126 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007efc80(int param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  int iStack_ec;
  uint local_e8;
  undefined1 *puStack_e4;
  undefined4 local_e0;
  char *local_dc;
  undefined4 **local_d8;
  undefined4 *local_d4;
  undefined1 local_94 [20];
  int local_80;
  undefined1 local_7c [4];
  undefined4 **local_78 [4];
  undefined4 local_68;
  uint local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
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
  puStack_c = &LAB_00c0a8e8;
  local_10 = ExceptionList;
  local_d4 = &param_2;
  local_d8 = (undefined4 **)&local_20;
  local_14 = 0;
  local_dc = (char *)0x7efcc0;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_007f2160();
  iVar5 = *(int *)(param_1 + 0x14c);
  if ((local_20 == 0) || (local_20 != param_1 + 0x148)) {
    local_d4 = (undefined4 *)0x7efcd3;
    FUN_004dd294();
  }
  if (local_1c != iVar5) {
    local_28 = *param_4;
    local_24 = param_4[1];
    if (local_20 == 0) {
      local_d4 = (undefined4 *)0x7efcf5;
      FUN_004dd294();
    }
    if (local_1c == *(int *)(local_20 + 4)) {
      local_d4 = (undefined4 *)0x7efcff;
      FUN_004dd294();
    }
    iVar5 = local_1c + 0x10;
    local_2c = 0;
    puVar7 = (undefined1 *)param_3;
    local_40 = iVar5;
    local_20 = iVar5;
    local_1c = **(int **)(local_1c + 0x14);
    while( true ) {
      iVar2 = local_20;
      local_80 = *(int *)(iVar5 + 4);
      if ((local_20 == 0) || (local_20 != iVar5)) {
        local_d4 = (undefined4 *)0x7efd33;
        FUN_004dd294();
      }
      if (local_1c == local_80) break;
      if (iVar2 == 0) {
        local_d4 = (undefined4 *)0x7efd48;
        FUN_004dd294();
      }
      if (local_1c == *(int *)(iVar2 + 4)) {
        local_d4 = (undefined4 *)0x7efd55;
        FUN_004dd294();
      }
      iVar2 = *(int *)(local_1c + 0x10);
      if (iVar2 != 0) {
        if (local_2c == 1) {
          local_d4 = (undefined4 *)0x7efd83;
          local_28 = FUN_004dcc30();
        }
        local_60 = local_28;
        local_5c = local_24;
        local_d4 = (undefined4 *)0x7efda0;
        local_58 = FUN_004dcc30();
        local_d4 = (undefined4 *)0x7efdb1;
        local_54 = FUN_004dcc30();
        param_3 = &iStack_ec;
        local_d4 = (undefined4 *)0xf;
        local_d8 = (undefined4 **)0x0;
        local_e8 = local_e8 & 0xffffff00;
        FUN_004096a0("uiobj07.dds",0xb);
        local_8 = 0;
        uVar3 = FUN_009d7950(_DAT_00c9f95c,_DAT_00c93c74,_DAT_00c9f960,_DAT_00c93de8);
        local_8 = CONCAT31((int3)((uint)local_8 >> 8),2);
        iVar4 = FUN_007eec10(&local_60,uVar3,*(undefined4 *)(iVar2 + 4),puVar7 + 1);
        local_8 = 0xffffffff;
        local_d4 = (undefined4 *)0x7efe41;
        FUN_009d79a0();
        iVar5 = local_24;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar2 + 4);
        }
        local_50 = local_28 + 4;
        local_4c = local_24 + 4;
        local_48 = local_28 + 0x14;
        local_44 = local_24 + 0x14;
        if (*(int *)(iVar2 + 0x24) == 0) {
          local_d4 = (undefined4 *)_DAT_00c9f8e0;
          local_d8 = (undefined4 **)_DAT_00c9f8dc;
          local_dc = (char *)_DAT_00c93d44;
          local_e0 = _DAT_00c9f8d8;
          puStack_e4 = (undefined1 *)0x7efea4;
          local_d4 = (undefined4 *)FUN_009d7950();
          local_14 = local_14 | 1;
          local_8 = 3;
        }
        else {
          local_d4 = (undefined4 *)_DAT_00c9a048;
          local_d8 = (undefined4 **)_DAT_00c9f8dc;
          local_dc = (char *)_DAT_00c93d34;
          local_e0 = _DAT_00c9f8d8;
          puStack_e4 = (undefined1 *)0x7efee3;
          local_d4 = (undefined4 *)FUN_009d7950();
          local_14 = local_14 | 2;
          local_8 = 4;
        }
        local_d8 = (undefined4 **)0x7efefa;
        FUN_009d7970();
        local_8 = 6;
        if ((local_14 & 2) != 0) {
          local_14 = local_14 & 0xfffffffd;
          local_d4 = (undefined4 *)0x7eff16;
          FUN_009d79a0();
        }
        local_8 = CONCAT31(local_8._1_3_,7);
        if ((local_14 & 1) != 0) {
          local_14 = local_14 & 0xfffffffe;
          local_d4 = (undefined4 *)0x7eff2f;
          FUN_009d79a0();
        }
        param_3 = &iStack_ec;
        local_d4 = (undefined4 *)0xf;
        local_d8 = (undefined4 **)0x0;
        local_e8 = local_e8 & 0xffffff00;
        FUN_004096a0("uiobj01.dds",0xb);
        iVar4 = FUN_007eec10(&local_50,local_94,0,puVar7 + 2);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar2 + 4);
        }
        local_d4 = (undefined4 *)0x0;
        local_d8 = (undefined4 **)&DAT_00000001;
        local_dc = (char *)0xffffff;
        local_3c = local_48 + 2;
        local_e0 = 0xffffffff;
        local_34 = local_48 + 0x52;
        puVar7 = puVar7 + 3;
        local_e8 = 0;
        iStack_ec = iVar2 + 8;
        local_38 = iVar5;
        local_30 = iVar5 + 0x19;
        puStack_e4 = puVar7;
        iVar5 = FUN_007ef430(&local_3c);
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar2 + 4);
        }
        local_2c = local_2c + 1;
        param_4[1] = local_54 + 3;
        local_8 = 0xffffffff;
        local_d4 = (undefined4 *)0x7effdd;
        FUN_009d79a0();
        iVar5 = local_40;
      }
      local_d4 = (undefined4 *)0x7effe8;
      FUN_00b36cd0();
    }
    local_d4 = (undefined4 *)0x28d5;
    local_d8 = (undefined4 **)0x7f0002;
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      local_dc = (char *)(iVar5 + 4);
    }
    else {
      local_dc = *(char **)(iVar5 + 4);
    }
    local_64 = 0xf;
    local_68 = 0;
    local_78[0] = (undefined4 **)((uint)local_78[0] & 0xffffff00);
    pcVar6 = local_dc;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    local_d8 = (undefined4 **)((int)pcVar6 - (int)(local_dc + 1));
    local_e0 = 0x7f0045;
    FUN_004096a0();
    local_8 = 8;
    local_d8 = local_78[0];
    if (local_64 < 0x10) {
      local_d8 = local_78;
    }
    local_dc = (char *)0x1;
    local_e0 = 0x7f005f;
    local_dc = (char *)FUN_009f6dc0();
    local_e0 = 0x7f0068;
    uVar8 = FUN_009f32a0();
    iVar5 = *(int *)(*(int *)(local_18 + 0xec) + 8);
    local_d8 = (undefined4 **)0x0;
    local_dc = (char *)0x1;
    local_e8 = (param_2 + 0x46) * 100;
    local_e0 = 0xff;
    local_3c = ((*(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc)) - (int)uVar8) / 2 +
               *(int *)(iVar5 + 0xc);
    puStack_e4 = (undefined1 *)0x0;
    local_38 = local_24 + 5;
    local_34 = (int)uVar8 + local_3c;
    local_30 = (int)((ulonglong)uVar8 >> 0x20) + local_38;
    iStack_ec = 1;
    FUN_007ef430(&local_3c,local_7c);
    if (0xf < local_64) {
      local_d8 = local_78[0];
                    /* WARNING: Subroutine does not return */
      local_dc = &UNK_007f00d6;
      FUN_004013b0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007f00f0 @ 007f00f0 (424 bytes) ---

/* WARNING: Removing unreachable block (ram,0x007f0280) */
/* WARNING: Removing unreachable block (ram,0x007f01aa) */
/* WARNING: Removing unreachable block (ram,0x007f01b6) */
/* WARNING: Removing unreachable block (ram,0x007f01db) */
/* WARNING: Removing unreachable block (ram,0x007f01df) */
/* WARNING: Removing unreachable block (ram,0x007f01e4) */
/* WARNING: Removing unreachable block (ram,0x007f01ec) */
/* WARNING: Removing unreachable block (ram,0x007f01f0) */
/* WARNING: Removing unreachable block (ram,0x007f01f5) */
/* WARNING: Removing unreachable block (ram,0x007f01fa) */
/* WARNING: Removing unreachable block (ram,0x007f01ff) */
/* WARNING: Removing unreachable block (ram,0x007f021e) */
/* WARNING: Removing unreachable block (ram,0x007f0222) */
/* WARNING: Removing unreachable block (ram,0x007f0227) */
/* WARNING: Removing unreachable block (ram,0x007f0237) */
/* WARNING: Removing unreachable block (ram,0x007f023f) */
/* WARNING: Removing unreachable block (ram,0x007f0244) */
/* WARNING: Removing unreachable block (ram,0x007f0250) */
/* WARNING: Removing unreachable block (ram,0x007f0255) */
/* WARNING: Removing unreachable block (ram,0x007f025a) */
/* WARNING: Removing unreachable block (ram,0x007f0267) */
/* WARNING: Removing unreachable block (ram,0x007f027c) */
/* WARNING: Removing unreachable block (ram,0x007f022f) */
/* WARNING: Removing unreachable block (ram,0x007f025e) */

undefined4 FUN_007f00f0(short param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0a8fa;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_1 == 5) {
    _param_1 = 1;
    ExceptionList = &local_10;
    FUN_005fda40(&param_1);
    _param_1 = 2;
  }
  else if (param_1 == 6) {
    _param_1 = 4;
    ExceptionList = &local_10;
    FUN_005fda40(&param_1);
    _param_1 = 4;
  }
  else {
    if (param_1 != 7) {
      return 0;
    }
    _param_1 = 5;
    ExceptionList = &local_10;
    FUN_005fda40(&param_1);
    _param_1 = 6;
  }
  FUN_005fda40(&param_1);
  ExceptionList = local_10;
  return 0;
}



// --- FUN_007f02a0 @ 007f02a0 (182 bytes) ---

void FUN_007f02a0(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    param_1 = 1;
    FUN_005fda40(&param_1);
    param_2 = 2;
    FUN_005fda40(&param_2);
    return;
  }
  if (param_1 == 1) {
    param_1 = 3;
    FUN_005fda40(&param_1);
    param_2 = 4;
    FUN_005fda40(&param_2);
    return;
  }
  if (param_1 == 2) {
    param_1 = 5;
    FUN_005fda40(&param_1);
    param_2 = 6;
    FUN_005fda40(&param_2);
    return;
  }
  if (param_1 == 3) {
    param_1 = 7;
    FUN_005fda40(&param_1);
  }
  return;
}



// --- FUN_007f0360 @ 007f0360 (223 bytes) ---

void FUN_007f0360(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a90c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_007eda00();
  local_14 = 0;
  while( true ) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_8 = 0;
    FUN_007f02a0(local_14,local_24);
    uVar3 = 0;
    iVar1 = FUN_005f8e70();
    if (iVar1 != 0) {
      do {
        if ((local_20 == 0) || ((uint)(local_1c - local_20 >> 1) <= uVar3)) {
          FUN_004dd294();
        }
        iVar1 = (*(short *)(local_20 + uVar3 * 2) + 0x3c) * 100;
        FUN_007edaa0(iVar1,iVar1 + 6);
        uVar3 = uVar3 + 1;
        uVar2 = FUN_005f8e70();
      } while (uVar3 < uVar2);
    }
    local_8 = 0xffffffff;
    if (local_20 != 0) break;
    local_14 = local_14 + 1;
    if (3 < local_14) {
      ExceptionList = local_10;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_20);
}



// --- FUN_007f0450 @ 007f0450 (198 bytes) ---

void __thiscall FUN_007f0450(int param_1,int param_2,short param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0xcc);
  if (param_2 < 0) {
    iVar2 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xd4);
    if (param_3 + iVar1 <= iVar2) {
      *(int *)(param_1 + 0xcc) = param_3 + iVar1;
      goto LAB_007f0497;
    }
    param_2 = (iVar1 - iVar2) * 0xe;
  }
  else {
    iVar2 = iVar1 - param_3;
    if (iVar2 < 0) {
      param_2 = iVar1 * 0xe;
      *(undefined4 *)(param_1 + 0xcc) = 0;
      goto LAB_007f0497;
    }
  }
  *(int *)(param_1 + 0xcc) = iVar2;
LAB_007f0497:
  FUN_009d3fb0(*(undefined4 *)(param_1 + 0xcc));
  FUN_009d42e0();
  if (iVar1 != *(int *)(param_1 + 0xcc)) {
    *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + param_2;
    local_c = 0;
    local_8 = param_2;
    (**(code **)(**(int **)(param_1 + 0xec) + 0xc))(&local_c);
    FUN_007f0360();
  }
  return;
}



// --- FUN_007f0520 @ 007f0520 (665 bytes) ---

undefined4 __thiscall FUN_007f0520(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 < 0x386) {
    if (iVar1 == 0x385) {
      local_18 = 0xd8;
      local_14 = 0x77;
      local_10 = 0x21ac;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
      return 1;
    }
    if (iVar1 < 0x131) {
      if (iVar1 == 0x130) {
        FUN_009c7b70(1);
        FUN_009c5320();
        return 1;
      }
      if (iVar1 == 0x65) {
        param_2 = 0;
        cVar2 = FUN_006e3de0(&param_2,0x65,"..\\FamilyBattleScheduleWnd.cpp");
        if (cVar2 == '\0') {
          return 1;
        }
        FUN_009c0f00(1);
        FUN_009c0fe0();
        return 1;
      }
      if (iVar1 == 0x66) {
        return 1;
      }
      if (iVar1 == 0x12f) {
        FUN_009c77b0(1);
        FUN_009c5320();
        return 1;
      }
    }
    else {
      if (iVar1 == 0x191) {
        FUN_007eed70();
        return 1;
      }
      if (iVar1 == 0x1f6) {
        FUN_007f0450(0xe,1);
        return 1;
      }
      if (iVar1 == 0x1f7) {
        FUN_007f0450(0xfffffff2,1);
        return 1;
      }
    }
  }
  else if (iVar1 < 0xfb2) {
    if (iVar1 == 0xfb1) {
      FUN_0063b840(*(undefined4 *)(*(int *)(param_1 + 0x124) + 0x1c));
      return 1;
    }
    if (iVar1 == 0x386) {
      local_30 = 0xd8;
      local_2c = 0x77;
      local_28 = 0x21ad;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_30);
      return 1;
    }
    if (iVar1 == 0x387) {
      local_24 = 0xd8;
      local_20 = 0x77;
      local_1c = 0x21ae;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_24);
      return 1;
    }
    if (iVar1 == 0x388) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x77,&local_c);
      return 1;
    }
  }
  else {
    if (iVar1 == 0xfb4) {
      FUN_0063b840(*(undefined4 *)(*(int *)(param_1 + 0x128) + 0x1c));
      return 1;
    }
    if (iVar1 == 0xfb7) {
      FUN_0063b840(*(undefined4 *)(*(int *)(param_1 + 300) + 0x1c));
      return 1;
    }
  }
  if (((iVar1 - 6000U < 0x2c3) || (iVar1 - 0x13eeU < 0x2bd)) &&
     (cVar2 = FUN_007edc20(iVar1), cVar2 == '\0')) {
    FUN_007ed420();
    return 1;
  }
  return 1;
}



// --- FUN_007f07c0 @ 007f07c0 (1482 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007f07c0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_50 [20];
  int local_3c;
  int local_38;
  int local_34;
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
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a950;
  local_10 = ExceptionList;
  local_14 = 0;
  local_2c = **(int **)(param_1 + 0x14c);
  local_30 = param_1 + 0x148;
  local_24 = 0x13f1;
  ExceptionList = &local_10;
  local_18 = param_1;
  while( true ) {
    iVar5 = local_18;
    iVar1 = local_2c;
    iVar6 = local_30;
    local_3c = *(int *)(local_18 + 0x14c);
    if ((local_30 == 0) || (local_30 != local_18 + 0x148)) {
      FUN_004dd294();
    }
    if (iVar1 == local_3c) break;
    if (iVar6 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(iVar6 + 4)) {
      FUN_004dd294();
    }
    local_34 = **(int **)(iVar1 + 0x14);
    local_38 = iVar1 + 0x10;
    local_1c = local_24 + -3;
    local_20 = 0;
    while( true ) {
      iVar5 = local_34;
      iVar1 = local_38;
      iVar6 = *(int *)(local_2c + 0x14);
      if ((local_38 == 0) || (local_38 != local_2c + 0x10)) {
        FUN_004dd294();
      }
      if (iVar5 == iVar6) break;
      if (iVar1 == 0) {
        FUN_004dd294();
      }
      if (iVar5 == *(int *)(iVar1 + 4)) {
        FUN_004dd294();
      }
      iVar6 = *(int *)(iVar5 + 0x10);
      local_28 = iVar6;
      if (iVar6 != 0) {
        if (local_2c == *(int *)(local_30 + 4)) {
          FUN_004dd294();
        }
        if (4 < *(short *)(local_2c + 0xc)) {
          if (iVar5 == *(int *)(iVar1 + 4)) {
            FUN_004dd294();
          }
          if (local_2c == *(int *)(local_30 + 4)) {
            FUN_004dd294();
          }
          cVar2 = FUN_007f00f0(*(undefined2 *)(local_2c + 0xc),*(undefined4 *)(iVar5 + 0xc));
          if (cVar2 == '\0') {
            local_1c = local_24 + -3;
            local_20 = local_24;
          }
          else {
            local_1c = local_24;
            local_20 = local_24 + -3;
          }
        }
        bVar7 = *(int *)(iVar6 + 0x24) != 0;
        if (bVar7) {
          uVar3 = FUN_009d7950(_DAT_00c9f8d8,_DAT_00c93d34,_DAT_00c9f8dc,_DAT_00c9a048);
          local_14 = local_14 | 2;
        }
        else {
          uVar3 = FUN_009d7950(_DAT_00c9f8d8,_DAT_00c93d44,_DAT_00c9f8dc,_DAT_00c9f8e0);
          local_14 = local_14 | 1;
        }
        local_8 = (uint)bVar7;
        FUN_009d7970(uVar3);
        local_8 = 3;
        if ((local_14 & 2) != 0) {
          local_14 = local_14 & 0xfffffffd;
          FUN_009d79a0();
        }
        local_8 = CONCAT31(local_8._1_3_,4);
        if ((local_14 & 1) != 0) {
          local_14 = local_14 & 0xfffffffe;
          FUN_009d79a0();
        }
        iVar1 = local_1c;
        if (*(int *)(local_18 + 4) != 0) {
          uVar11 = 0;
          pTVar10 = &CPicture::RTTI_Type_Descriptor;
          pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar8 = 0;
          uVar3 = FUN_009c0700(local_1c);
          piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
          iVar5 = local_2c;
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\FamilyBattleScheduleWnd.cpp",iVar1);
          }
          else {
            if (local_2c == *(int *)(local_30 + 4)) {
              FUN_004dd294();
            }
            if (*(short *)(iVar5 + 0xc) != 8) {
              (**(code **)(*piVar4 + 0x34))(local_50);
            }
            piVar4[7] = *(int *)(local_28 + 4);
            iVar6 = local_28;
          }
        }
        if (*(int *)(local_18 + 4) != 0) {
          uVar11 = 0;
          pTVar10 = &CText::RTTI_Type_Descriptor;
          pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar8 = 0;
          uVar3 = FUN_009c0700(iVar1 + 1);
          piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\FamilyBattleScheduleWnd.cpp",iVar1 + 1);
          }
          else {
            if (*(uint *)(iVar6 + 0x20) < 0x10) {
              iVar5 = iVar6 + 0xc;
            }
            else {
              iVar5 = *(int *)(iVar6 + 0xc);
            }
            (**(code **)(*piVar4 + 0x48))(iVar5,DAT_00d44290,1);
            piVar4[7] = *(int *)(iVar6 + 4);
          }
        }
        local_1c = iVar1 + 3;
        local_8 = 0xffffffff;
        FUN_009d79a0();
      }
      FUN_00b36cd0();
    }
    if ((*(int *)(local_2c + 0x18) == 1) && (local_1c < 0x16aa)) {
      if (local_2c == *(int *)(local_30 + 4)) {
        FUN_004dd294();
      }
      if (*(short *)(local_2c + 0xc) < 5) {
        local_20 = local_1c;
      }
      iVar6 = local_20;
      if (*(int *)(local_18 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CPicture::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar3 = FUN_009c0700(local_20);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyBattleScheduleWnd.cpp",iVar6);
        }
        else {
          (**(code **)(*piVar4 + 0x38))(0);
          piVar4[7] = 0;
        }
      }
      iVar6 = iVar6 + 1;
      if (*(int *)(local_18 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar3 = FUN_009c0700(iVar6);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyBattleScheduleWnd.cpp",iVar6);
        }
        else {
          (**(code **)(*piVar4 + 0x38))(0);
          piVar4[7] = 0;
        }
      }
    }
    local_24 = local_24 + 100;
    FUN_008452b0();
  }
  iVar6 = (int)(short)(*(short *)(iVar5 + 0x150) * 100);
  if (iVar6 + 0x13ee < 0x16ab) {
    iVar6 = iVar6 + 0x13f1;
    do {
      if (*(int *)(local_18 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CPicture::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar3 = FUN_009c0700(iVar6 + -3);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyBattleScheduleWnd.cpp",iVar6 + -3);
        }
        else {
          (**(code **)(*piVar4 + 0x38))(0);
          piVar4[7] = 0;
        }
        if (*(int *)(local_18 + 4) != 0) {
          uVar11 = 0;
          pTVar10 = &CText::RTTI_Type_Descriptor;
          pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar8 = 0;
          uVar3 = FUN_009c0700(iVar6 + -2);
          piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\FamilyBattleScheduleWnd.cpp",iVar6 + -2);
          }
          else {
            (**(code **)(*piVar4 + 0x38))(0);
            piVar4[7] = 0;
          }
        }
      }
      if (0x16a9 < iVar6 + -2) {
        ExceptionList = local_10;
        return;
      }
      if (*(int *)(local_18 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CPicture::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar3 = FUN_009c0700(iVar6);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyBattleScheduleWnd.cpp",iVar6);
        }
        else {
          (**(code **)(*piVar4 + 0x38))(0);
          piVar4[7] = 0;
        }
        if (*(int *)(local_18 + 4) != 0) {
          uVar11 = 0;
          pTVar10 = &CText::RTTI_Type_Descriptor;
          pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar8 = 0;
          uVar3 = FUN_009c0700(iVar6 + 1);
          piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\FamilyBattleScheduleWnd.cpp",iVar6 + 1);
          }
          else {
            (**(code **)(*piVar4 + 0x38))(0);
            piVar4[7] = 0;
          }
        }
      }
      iVar1 = iVar6 + 0x61;
      iVar6 = iVar6 + 100;
    } while (iVar1 < 0x16ab);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007f0da0 @ 007f0da0 (123 bytes) ---

void __thiscall FUN_007f0da0(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar1 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xd4);
  if (iVar1 < param_2) {
    param_2 = iVar1;
  }
  local_c = *(undefined4 *)((*(int **)(param_1 + 0xec))[2] + 0xc);
  local_8 = *(int *)(*(int *)(*(int *)(param_1 + 0xf8) + 8) + 0x10) + param_2 * -0xe;
  (**(code **)(**(int **)(param_1 + 0xec) + 0x10))(&local_c);
  *(int *)(param_1 + 0xcc) = param_2;
  FUN_007f0360();
  return;
}



// --- FUN_007f0e20 @ 007f0e20 (340 bytes) ---

undefined4 __thiscall FUN_007f0e20(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  if (iVar1 < 0x132) {
    if (300 < iVar1) {
      if (param_2 < 1) {
        FUN_009c7b70(-param_2);
        FUN_009c5320();
        return 1;
      }
      FUN_009c77b0(param_2);
      FUN_009c5320();
      return 1;
    }
    bVar2 = iVar1 == 4;
  }
  else {
    bVar2 = iVar1 == 0x1f8;
  }
  if (bVar2) {
    if (param_2 < 0) {
      FUN_007f0450(param_2 * 0xe,-param_2);
      return 1;
    }
    FUN_007f0450(param_2 * 0xe,param_2);
  }
  else {
    if (iVar1 - 6000U < 0x2c3) {
      iVar3 = param_2;
      if (param_2 < 0) {
        iVar3 = -param_2;
      }
      FUN_007f0450(param_2 * 0xe,iVar3);
    }
    if (iVar1 - 7000U < 0x2bd) {
      if (-1 < param_2) {
        FUN_007f0450(param_2 * 0xe,param_2);
        return 1;
      }
      FUN_007f0450(param_2 * 0xe,-param_2);
      return 1;
    }
  }
  return 1;
}



// --- FUN_007f0f80 @ 007f0f80 (56 bytes) ---

undefined4 FUN_007f0f80(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 == 0x131) {
    FUN_007edbc0(param_2);
  }
  else if (iVar1 == 0x1f8) {
    FUN_007f0da0(param_2);
    return 1;
  }
  return 1;
}



// --- FUN_007f0fc0 @ 007f0fc0 (332 bytes) ---

void __fastcall FUN_007f0fc0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = **(int **)(param_1 + 0x14c);
  local_10 = param_1 + 0x148;
  local_8 = param_1;
  while( true ) {
    iVar2 = local_8;
    iVar5 = local_10;
    iVar1 = *(int *)(local_8 + 0x14c);
    if ((local_10 == 0) || (local_10 != local_8 + 0x148)) {
      FUN_004dd294();
    }
    if (local_c == iVar1) break;
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (local_c == *(int *)(iVar5 + 4)) {
      FUN_004dd294();
    }
    iVar1 = local_c;
    local_14 = **(int **)(local_c + 0x14);
    iVar5 = local_c + 0x10;
    local_18 = iVar5;
    while( true ) {
      iVar4 = local_14;
      iVar3 = local_18;
      iVar2 = *(int *)(iVar1 + 0x14);
      if ((local_18 == 0) || (local_18 != iVar5)) {
        FUN_004dd294();
      }
      if (iVar4 == iVar2) break;
      if (iVar3 == 0) {
        FUN_004dd294();
      }
      if (iVar4 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(iVar4 + 0x10);
      if (iVar2 != 0) {
        FUN_007f2cf0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      FUN_00b36cd0();
    }
    FUN_008452b0();
  }
  FUN_0074a3f0(*(undefined4 *)(*(int *)(iVar2 + 0x14c) + 4));
  *(int *)(*(int *)(iVar2 + 0x14c) + 4) = *(int *)(iVar2 + 0x14c);
  *(undefined4 *)(iVar2 + 0x150) = 0;
  *(undefined4 *)*(undefined4 *)(iVar2 + 0x14c) = *(undefined4 *)(iVar2 + 0x14c);
  *(int *)(*(int *)(iVar2 + 0x14c) + 8) = *(int *)(iVar2 + 0x14c);
  FUN_009c0c40();
  local_14 = -*(int *)(iVar2 + 0x140);
  local_18 = 0;
  (**(code **)(**(int **)(iVar2 + 0xec) + 0xc))(&local_18);
  *(undefined4 *)(iVar2 + 0x140) = 0;
  *(undefined4 *)(iVar2 + 0xcc) = 0;
  *(undefined4 *)(iVar2 + 0xbc) = 0;
  *(undefined4 *)(iVar2 + 0xc0) = 0;
  *(undefined4 *)(iVar2 + 200) = 7000;
  return;
}



// --- FUN_007f1110 @ 007f1110 (94 bytes) ---

void __fastcall FUN_007f1110(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c0a970;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CFamilyBattleScheduleWnd::vftable;
  local_8 = 1;
  local_14 = param_1;
  FUN_007f0fc0();
  local_8 = local_8 & 0xffffff00;
  FUN_0074a460(local_1c,param_1 + 0x52,*(undefined4 *)param_1[0x53],param_1 + 0x52,
               (undefined4 *)param_1[0x53]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x53]);
}



// --- FUN_007f11b0 @ 007f11b0 (359 bytes) ---

undefined4 * __fastcall FUN_007f11b0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a990;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CFamilyBattleScheduleWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x32] = 7000;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  iVar1 = FUN_00893c20();
  param_1[0x53] = iVar1;
  *(undefined1 *)(iVar1 + 0x1d) = 1;
  *(undefined4 *)(param_1[0x53] + 4) = param_1[0x53];
  *(undefined4 *)param_1[0x53] = param_1[0x53];
  *(undefined4 *)(param_1[0x53] + 8) = param_1[0x53];
  param_1[0x54] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_009c0290(0x77);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007f1320 @ 007f1320 (931 bytes) ---

void __fastcall FUN_007f1320(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uStack_d8;
  uint **ppuStack_d4;
  uint **ppuStack_d0;
  undefined1 local_c0 [12];
  undefined1 local_b4 [12];
  undefined1 local_a8 [20];
  undefined1 local_94 [8];
  undefined1 local_8c [8];
  int local_84;
  int local_80;
  uint *local_78;
  uint *local_70;
  undefined1 local_6c [16];
  undefined4 local_5c;
  undefined1 local_58 [4];
  uint *local_54;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined1 local_3c [4];
  int local_38;
  undefined4 local_34;
  uint local_30;
  uint *local_2c;
  undefined4 local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a9ba;
  pvStack_10 = ExceptionList;
  iVar1 = *(int *)(*(int *)(param_1 + 0xec) + 8);
  local_80 = *(int *)(iVar1 + 0x10) + 3;
  local_84 = *(int *)(iVar1 + 0xc) + 3;
  ppuStack_d0 = (uint **)0x7f136f;
  ExceptionList = &pvStack_10;
  local_4c = local_84;
  local_48 = local_80;
  local_44 = param_1;
  local_2c = (uint *)FUN_00893c20();
  *(undefined1 *)((int)local_2c + 0x1d) = 1;
  local_2c[1] = (uint)local_2c;
  *local_2c = (uint)local_2c;
  local_2c[2] = (uint)local_2c;
  local_28 = 0;
  local_14 = (uint *)**(undefined4 **)(param_1 + 0x14c);
  local_18 = (uint *)(param_1 + 0x148);
  local_8 = 0;
  while( true ) {
    puVar6 = local_18;
    local_78 = *(uint **)(param_1 + 0x14c);
    if ((local_18 == (uint *)0x0) || (local_18 != (uint *)(param_1 + 0x148))) {
      ppuStack_d0 = (uint **)0x7f13cc;
      FUN_004dd294();
    }
    if (local_14 == local_78) break;
    if (puVar6 == (uint *)0x0) {
      ppuStack_d0 = (uint **)0x7f13e1;
      FUN_004dd294();
    }
    if (local_14 == *(uint **)((int)puVar6 + 4)) {
      ppuStack_d0 = (uint **)0x7f13ee;
      FUN_004dd294();
    }
    if ((short)local_14[3] == 8) break;
    if (local_14 == *(uint **)((int)puVar6 + 4)) {
      ppuStack_d0 = (uint **)0x7f1406;
      FUN_004dd294();
    }
    piVar2 = *(int **)local_14[5];
    if ((piVar2 != (int *)local_14[5]) && (iVar1 = piVar2[4], iVar1 != 0)) {
      ppuStack_d4 = *(uint ***)(iVar1 + 0x38);
      local_40 = CONCAT31(local_40._1_3_,1);
      if (*(int *)(iVar1 + 0x34) == -1) {
        local_40 = (uint)local_40._1_3_ << 8;
      }
      ppuStack_d0 = (uint **)local_40;
      uStack_d8 = 0x7f1440;
      local_1c = (uint *)ppuStack_d4;
      iVar3 = FUN_007ed870();
      puVar6 = local_1c + (iVar3 - (int)local_1c / 10000) * 0x9c4;
      ppuStack_d0 = &local_1c;
      ppuStack_d4 = &local_24;
      uStack_d8 = 0x7f1473;
      local_1c = puVar6;
      FUN_007f2040();
      local_70 = local_2c;
      if ((local_24 == (uint *)0x0) || (local_24 != &local_30)) {
        ppuStack_d0 = (uint **)0x7f148c;
        FUN_004dd294();
      }
      if (local_20 == local_70) {
        ppuStack_d0 = (uint **)0x7f14d0;
        local_38 = FUN_007f1f80();
        *(undefined1 *)(local_38 + 0xf) = 1;
        *(int *)(local_38 + 4) = local_38;
        *(int *)local_38 = local_38;
        *(int *)(local_38 + 8) = local_38;
        local_34 = 0;
        ppuStack_d4 = (uint **)local_b4;
        local_8._0_1_ = 1;
        uStack_d8 = 0x7f14ff;
        ppuStack_d0 = (uint **)iVar1;
        FUN_007f27b0();
        local_1c = &uStack_d8;
        FUN_007f2a80(local_3c);
        puVar4 = (undefined4 *)FUN_007f2bd0(local_6c,puVar6);
        local_5c = *puVar4;
        ppuStack_d0 = (uint **)(puVar4 + 1);
        local_8._0_1_ = 2;
        ppuStack_d4 = (uint **)0x7f1532;
        FUN_007f2a80();
        ppuStack_d0 = (uint **)&local_5c;
        ppuStack_d4 = (uint **)local_a8;
        local_8._0_1_ = 3;
        uStack_d8 = 0x7f1549;
        FUN_007f2fd0();
        uStack_d8 = *local_54;
        ppuStack_d0 = (uint **)local_54;
        ppuStack_d4 = (uint **)local_58;
        local_8 = CONCAT31(local_8._1_3_,2);
        FUN_007f2870(local_94,ppuStack_d4);
        ppuStack_d0 = (uint **)local_54;
                    /* WARNING: Subroutine does not return */
        ppuStack_d4 = (uint **)&UNK_007f1572;
        FUN_004013b0();
      }
      if (local_24 == (uint *)0x0) {
        ppuStack_d0 = (uint **)0x7f14a0;
        FUN_004dd294();
      }
      if (local_20 == (uint *)local_24[1]) {
        ppuStack_d0 = (uint **)0x7f14b0;
        FUN_004dd294();
      }
      ppuStack_d4 = (uint **)local_c0;
      uStack_d8 = 0x7f14c3;
      ppuStack_d0 = (uint **)iVar1;
      FUN_007f27b0();
      param_1 = local_44;
    }
    ppuStack_d0 = (uint **)0x7f15e5;
    FUN_008452b0();
  }
  local_14 = (uint *)*local_2c;
  local_18 = &local_30;
  while( true ) {
    puVar6 = local_18;
    local_70 = local_2c;
    if ((local_18 == (uint *)0x0) || (local_18 != &local_30)) {
      ppuStack_d0 = (uint **)0x7f1616;
      FUN_004dd294();
    }
    if (local_14 == local_70) break;
    if (puVar6 == (uint *)0x0) {
      ppuStack_d0 = (uint **)0x7f162b;
      FUN_004dd294();
    }
    if (local_14 == (uint *)puVar6[1]) {
      ppuStack_d0 = (uint **)0x7f1638;
      FUN_004dd294();
    }
    ppuStack_d4 = (uint **)local_14[3];
    ppuStack_d0 = (uint **)&local_4c;
    uStack_d8 = 0x7f164a;
    FUN_007ef890();
    if (local_14 == (uint *)puVar6[1]) {
      ppuStack_d0 = (uint **)0x7f1657;
      FUN_004dd294();
    }
    local_20 = *(uint **)local_14[5];
    local_24 = local_14 + 4;
    local_1c = local_24;
    while( true ) {
      puVar6 = local_24;
      local_78 = (uint *)local_1c[1];
      if ((local_24 == (uint *)0x0) || (local_24 != local_1c)) {
        ppuStack_d0 = (uint **)0x7f1683;
        FUN_004dd294();
      }
      if (local_20 == local_78) break;
      if (puVar6 == (uint *)0x0) {
        ppuStack_d0 = (uint **)0x7f1694;
        FUN_004dd294();
      }
      if (local_20 == (uint *)puVar6[1]) {
        ppuStack_d0 = (uint **)0x7f16a1;
        FUN_004dd294();
      }
      uStack_d8 = (uint)(ushort)local_20[3];
      ppuStack_d4 = (uint **)(((short)(ushort)local_20[3] + 0x3c) * 100);
      ppuStack_d0 = (uint **)&local_4c;
      FUN_007efc80();
      ppuStack_d0 = (uint **)0x7f16c6;
      FUN_007f1d40();
    }
    ppuStack_d0 = (uint **)0x7f16d6;
    FUN_008452b0();
  }
  local_1c = (uint *)(local_48 - local_80);
  ppuStack_d0 = (uint **)0x7f16fb;
  uVar5 = FUN_004dcc30();
  *(undefined4 *)(param_1 + 0xd0) = uVar5;
  ppuStack_d0 = (uint **)0x7f1708;
  FUN_007f0360();
  uStack_d8 = *local_2c;
  ppuStack_d0 = (uint **)local_2c;
  ppuStack_d4 = (uint **)&local_30;
  local_8 = 0xffffffff;
  FUN_007f33d0(local_8c,ppuStack_d4);
  ppuStack_d0 = (uint **)local_2c;
                    /* WARNING: Subroutine does not return */
  ppuStack_d4 = (uint **)&UNK_007f1734;
  FUN_004013b0();
}



// --- FUN_007f1750 @ 007f1750 (1435 bytes) ---

undefined4 __thiscall FUN_007f1750(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  int iVar8;
  undefined2 *puVar9;
  uint uVar10;
  undefined1 auStack_108 [12];
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 *puStack_f0;
  undefined1 auStack_ec [4];
  uint local_e8;
  undefined1 *puStack_e4;
  undefined1 *puStack_e0;
  undefined4 uStack_dc;
  int **local_d8;
  undefined4 *local_d4;
  undefined1 local_c4 [12];
  undefined1 local_b8 [12];
  undefined1 local_ac [12];
  undefined1 local_a0 [16];
  undefined1 local_90 [4];
  uint local_8c;
  undefined4 local_7c;
  uint local_78;
  undefined2 local_74 [10];
  int local_60;
  undefined1 *local_5c;
  int local_54;
  int local_4c;
  undefined1 local_48 [12];
  undefined4 local_3c;
  undefined2 *local_38;
  undefined4 local_34;
  undefined2 *local_30;
  int local_2c;
  int local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a9fd;
  local_10 = ExceptionList;
  iVar1 = *param_2;
  local_14 = param_1;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      local_d4 = (undefined4 *)param_2[1];
      local_d8 = (int **)0x7f1cd0;
      ExceptionList = &local_10;
      FUN_00637350();
    }
    else if (iVar1 == 0x115) {
      local_d4 = (undefined4 *)0x7f17e4;
      ExceptionList = &local_10;
      FUN_007f0fc0();
      iVar1 = param_2[1];
      param_1[0x51] = *(int *)(iVar1 + 0x10);
      param_1[0x31] = *(int *)(iVar1 + 0x14);
      uVar10 = 0;
      while ((*(int *)(iVar1 + 0x1c) != 0 &&
             (uVar10 < (uint)(*(int *)(iVar1 + 0x20) - *(int *)(iVar1 + 0x1c) >> 1)))) {
        local_d4 = (undefined4 *)0x4c;
        local_d8 = (int **)0x7f1821;
        iVar4 = FUN_00401370();
        puVar9 = (undefined2 *)0x0;
        local_8 = 0;
        if (iVar4 != 0) {
          local_d4 = (undefined4 *)0x7f1837;
          puVar9 = (undefined2 *)FUN_007f2c50();
        }
        local_8 = 0xffffffff;
        if ((*(int *)(iVar1 + 0x1c) == 0) ||
           ((uint)(*(int *)(iVar1 + 0x20) - *(int *)(iVar1 + 0x1c) >> 1) <= uVar10)) {
          local_d4 = (undefined4 *)0x7f1857;
          FUN_004dd294();
        }
        *puVar9 = *(undefined2 *)(*(int *)(iVar1 + 0x1c) + uVar10 * 2);
        if ((*(int *)(iVar1 + 0x2c) == 0) ||
           ((uint)(*(int *)(iVar1 + 0x30) - *(int *)(iVar1 + 0x2c) >> 2) <= uVar10)) {
          local_d4 = (undefined4 *)0x7f1879;
          FUN_004dd294();
        }
        *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(*(int *)(iVar1 + 0x2c) + uVar10 * 4);
        piVar2 = DAT_00d7c4e4;
        local_d8 = (int **)0x7f1894;
        local_d4 = (undefined4 *)uVar10;
        uStack_f8 = FUN_0060f2a0();
        local_5c = auStack_ec;
        puStack_f0 = (undefined1 *)0xffffffff;
        uStack_f4 = 0;
        local_d4 = (undefined4 *)0xf;
        local_d8 = (int **)0x0;
        local_e8 = local_e8 & 0xffffff00;
        uStack_fc = 0x7f18b8;
        FUN_004095b0();
        puStack_f0 = local_90;
        uStack_f4 = 0x7f18c9;
        iVar4 = (**(code **)(*piVar2 + 0x3c))();
        local_8 = 1;
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          local_d8 = (int **)(iVar4 + 4);
        }
        else {
          local_d8 = *(int ***)(iVar4 + 4);
        }
        pcVar5 = (char *)local_d8;
        do {
          cVar3 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar3 != '\0');
        local_d4 = (undefined4 *)((int)pcVar5 - (int)((int)local_d8 + 1));
        uStack_dc = 0x7f18fc;
        FUN_004096a0();
        local_8 = 0xffffffff;
        if (0xf < local_78) {
          local_d4 = (undefined4 *)local_8c;
                    /* WARNING: Subroutine does not return */
          local_d8 = (int **)&UNK_007f1915;
          FUN_004013b0();
        }
        local_78 = 0xf;
        local_7c = 0;
        local_8c = local_8c & 0xffffff00;
        if ((*(int *)(iVar1 + 0x4c) == 0) ||
           ((uint)(*(int *)(iVar1 + 0x50) - *(int *)(iVar1 + 0x4c)) <= uVar10)) {
          local_d4 = (undefined4 *)0x7f1942;
          FUN_004dd294();
        }
        *(undefined1 *)(puVar9 + 0x14) = *(undefined1 *)(uVar10 + *(int *)(iVar1 + 0x4c));
        if ((*(int *)(iVar1 + 0x5c) == 0) ||
           ((uint)(*(int *)(iVar1 + 0x60) - *(int *)(iVar1 + 0x5c) >> 1) <= uVar10)) {
          local_d4 = (undefined4 *)0x7f1962;
          FUN_004dd294();
        }
        *(int *)(puVar9 + 0x12) = (int)*(short *)(*(int *)(iVar1 + 0x5c) + uVar10 * 2);
        if ((*(int *)(iVar1 + 0x7c) == 0) ||
           ((uint)(*(int *)(iVar1 + 0x80) - *(int *)(iVar1 + 0x7c) >> 1) <= uVar10)) {
          local_d4 = (undefined4 *)0x7f1986;
          FUN_004dd294();
        }
        puVar9[0x16] = *(undefined2 *)(*(int *)(iVar1 + 0x7c) + uVar10 * 2);
        if ((*(int *)(iVar1 + 0x6c) == 0) ||
           ((uint)(*(int *)(iVar1 + 0x70) - *(int *)(iVar1 + 0x6c) >> 1) <= uVar10)) {
          local_d4 = (undefined4 *)0x7f19a8;
          FUN_004dd294();
        }
        puVar9[0x15] = *(undefined2 *)(*(int *)(iVar1 + 0x6c) + uVar10 * 2);
        if ((*(int *)(iVar1 + 0x9c) == 0) ||
           ((uint)(*(int *)(iVar1 + 0xa0) - *(int *)(iVar1 + 0x9c) >> 2) <= uVar10)) {
          local_d4 = (undefined4 *)0x7f19d1;
          FUN_004dd294();
        }
        *(undefined4 *)(puVar9 + 0x1e) = *(undefined4 *)(*(int *)(iVar1 + 0x9c) + uVar10 * 4);
        if ((*(int *)(iVar1 + 0x8c) == 0) ||
           ((uint)(*(int *)(iVar1 + 0x90) - *(int *)(iVar1 + 0x8c) >> 2) <= uVar10)) {
          local_d4 = (undefined4 *)0x7f19fb;
          FUN_004dd294();
        }
        *(undefined4 *)(puVar9 + 0x18) = *(undefined4 *)(*(int *)(iVar1 + 0x8c) + uVar10 * 4);
        if ((*(int *)(iVar1 + 0xac) == 0) ||
           ((uint)(*(int *)(iVar1 + 0xb0) - *(int *)(iVar1 + 0xac) >> 2) <= uVar10)) {
          local_d4 = (undefined4 *)0x7f1a25;
          FUN_004dd294();
        }
        *(undefined4 *)(puVar9 + 0x1a) = *(undefined4 *)(*(int *)(iVar1 + 0xac) + uVar10 * 4);
        if ((*(int *)(iVar1 + 0xbc) == 0) ||
           ((uint)(*(int *)(iVar1 + 0xc0) - *(int *)(iVar1 + 0xbc) >> 2) <= uVar10)) {
          local_d4 = (undefined4 *)0x7f1a4f;
          FUN_004dd294();
        }
        *(undefined4 *)(puVar9 + 0x1c) = *(undefined4 *)(*(int *)(iVar1 + 0xbc) + uVar10 * 4);
        local_d4 = (undefined4 *)(puVar9 + 2);
        local_d8 = (int **)&local_1c;
        uStack_dc = 0x7f1a6e;
        FUN_007f2040();
        local_54 = *(int *)(iVar1 + 0xcc);
        if ((local_1c == 0) || (local_1c != iVar1 + 200)) {
          local_d4 = (undefined4 *)0x7f1a8d;
          FUN_004dd294();
        }
        if (local_18 != local_54) {
          if (local_1c == 0) {
            local_d4 = (undefined4 *)0x7f1aa1;
            FUN_004dd294();
          }
          if (local_18 == *(int *)(local_1c + 4)) {
            local_d4 = (undefined4 *)0x7f1ab1;
            FUN_004dd294();
          }
          local_d4 = (undefined4 *)(local_18 + 0x10);
          local_d8 = (int **)0x7f1ac0;
          FUN_007f2b10();
        }
        if ((*(int *)(iVar1 + 0x1c) == 0) ||
           ((uint)(*(int *)(iVar1 + 0x20) - *(int *)(iVar1 + 0x1c) >> 1) <= uVar10)) {
          local_d4 = (undefined4 *)0x7f1ad7;
          FUN_004dd294();
        }
        local_d4 = (undefined4 *)(*(int *)(iVar1 + 0x1c) + uVar10 * 2);
        local_d8 = &local_24;
        uStack_dc = 0x7f1af2;
        FUN_007f2160();
        local_4c = local_14[0x53];
        if ((local_24 == (int *)0x0) || (local_24 != local_14 + 0x52)) {
          local_d4 = (undefined4 *)0x7f1b13;
          FUN_004dd294();
        }
        if (local_20 == local_4c) {
          local_d4 = (undefined4 *)0x7f1bcd;
          FUN_0062c630();
          local_8 = 2;
          local_d8 = (int **)0x7f1bdd;
          local_d4 = (undefined4 *)uVar10;
          puVar6 = (undefined4 *)FUN_0060f2f0();
          local_34 = *puVar6;
          local_d4 = &local_34;
          local_d8 = (int **)local_ac;
          uStack_dc = 0x7f1bf8;
          local_30 = puVar9;
          FUN_00b57430();
          puStack_e0 = local_48;
          puStack_e4 = (undefined1 *)0x7f1c09;
          FUN_00802010();
          puStack_e4 = (undefined1 *)0x7f1c12;
          puStack_e0 = (undefined1 *)uVar10;
          puVar7 = (ushort *)FUN_00629ac0();
          puStack_e0 = (undefined1 *)(uint)*puVar7;
          puStack_e4 = local_a0;
          local_e8 = 0x7f1c22;
          puVar9 = (undefined2 *)FUN_008022b0();
          local_74[0] = *puVar9;
          local_d4 = (undefined4 *)(puVar9 + 2);
          local_8._0_1_ = 3;
          local_d8 = (int **)0x7f1c3c;
          FUN_00802010();
          local_d4 = (undefined4 *)local_74;
          local_d8 = (int **)local_b8;
          local_8._0_1_ = 4;
          uStack_dc = 0x7f1c59;
          FUN_008028c0();
          local_8._0_1_ = 3;
          local_d4 = (undefined4 *)0x7f1c65;
          FUN_00b2a6a0();
          local_8 = CONCAT31(local_8._1_3_,2);
          local_d4 = (undefined4 *)0x7f1c74;
          FUN_00b2a6a0();
          local_8 = 0xffffffff;
          local_d4 = (undefined4 *)0x7f1c83;
          FUN_00b3baa0();
          uVar10 = uVar10 + 1;
          param_1 = local_14;
        }
        else {
          if (local_24 == (int *)0x0) {
            local_d4 = (undefined4 *)0x7f1b2b;
            FUN_004dd294();
          }
          if (local_20 == local_24[1]) {
            local_d4 = (undefined4 *)0x7f1b3b;
            FUN_004dd294();
          }
          iVar4 = local_20;
          iVar8 = local_20 + 0x10;
          local_d8 = (int **)0x7f1b4d;
          local_d4 = (undefined4 *)uVar10;
          local_d4 = (undefined4 *)FUN_0060f2f0();
          local_d8 = (int **)&local_2c;
          uStack_dc = 0x7f1b5a;
          FUN_006fb9a0();
          local_60 = *(int *)(iVar4 + 0x14);
          if ((local_2c == 0) || (local_2c != iVar8)) {
            local_d4 = (undefined4 *)0x7f1b73;
            FUN_004dd294();
          }
          if (local_28 != local_60) {
            local_d4 = (undefined4 *)0x7f1bb1;
            FUN_007f2cf0();
                    /* WARNING: Subroutine does not return */
            local_d8 = (int **)&UNK_007f1bb7;
            local_d4 = (undefined4 *)puVar9;
            FUN_004013b0();
          }
          local_d8 = (int **)0x7f1b84;
          local_d4 = (undefined4 *)uVar10;
          puVar6 = (undefined4 *)FUN_0060f2f0();
          local_3c = *puVar6;
          local_d4 = &local_3c;
          local_d8 = (int **)local_c4;
          uStack_dc = 0x7f1b9f;
          local_38 = puVar9;
          FUN_00b57430();
          uVar10 = uVar10 + 1;
          param_1 = local_14;
        }
      }
      local_d4 = (undefined4 *)0x1;
      local_d8 = (int **)0x7f1c99;
      (**(code **)(*param_1 + 0x5c))();
      local_d8 = (int **)0x7f1ca0;
      FUN_007f1320();
      local_d8 = (int **)0x7f1ca7;
      FUN_007f07c0();
      local_d8 = (int **)0x7f1cae;
      FUN_007ee440();
      local_d8 = (int **)0x13ee;
      uStack_dc = 0x7f1cba;
      cVar3 = FUN_007edc20();
      if (cVar3 == '\0') {
        local_d8 = (int **)0x7f1cc5;
        FUN_007ed420();
      }
    }
    else if (iVar1 == 0x116) {
      iVar1 = param_2[1];
      puStack_f0 = (undefined1 *)(iVar1 + 0x30);
      uStack_f4 = 0x7f17b0;
      ExceptionList = &local_10;
      FUN_00409770();
      local_14 = (int *)auStack_108;
      local_8 = 5;
      FUN_00409770(iVar1 + 0x14);
      local_8 = 0xffffffff;
      FUN_007eeed0(*(undefined4 *)(iVar1 + 0x10));
    }
  }
  else if (iVar1 == 0x3ea) {
    local_d4 = (undefined4 *)0x0;
    local_d8 = (int **)0x7f1ce5;
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0x5c))();
    local_d8 = (int **)0x7f1cea;
    FUN_006373b0();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007f1d00 @ 007f1d00 (29 bytes) ---

void FUN_007f1d00(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0xf);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0xf);
  }
  return;
}



// --- FUN_007f1d20 @ 007f1d20 (28 bytes) ---

void FUN_007f1d20(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0xf);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0xf);
  }
  return;
}



// --- FUN_007f1d40 @ 007f1d40 (99 bytes) ---

void __fastcall FUN_007f1d40(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 0xf) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0xf) != '\0') {
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0xf);
      while ((cVar1 == '\0' && (param_1[1] == *(int *)(iVar2 + 8)))) {
        param_1[1] = iVar2;
        iVar2 = *(int *)(iVar2 + 4);
        cVar1 = *(char *)(iVar2 + 0xf);
      }
      param_1[1] = iVar2;
      return;
    }
    cVar1 = *(char *)(*piVar3 + 0xf);
    piVar4 = (int *)*piVar3;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar4 + 0xf);
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
    }
    param_1[1] = (int)piVar3;
    return;
  }
  FUN_004dd294();
  return;
}



