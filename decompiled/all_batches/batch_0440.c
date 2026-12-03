// === GrandFantasia.exe FULL DECOMPILE batch_0440.c (funcs 17561..17600 / 52225) ===

// --- FUN_0089b0b0 @ 0089b0b0 (1219 bytes) ---

void __fastcall FUN_0089b0b0(int param_1)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *****pppppuVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined4 ****local_34 [4];
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1145d;
  local_10 = ExceptionList;
  local_14 = 0;
  local_18 = 1;
  local_1c = 3;
  ExceptionList = &local_10;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar12 = &CSlot::RTTI_Type_Descriptor;
      pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar10 = 0;
      iVar9 = local_18 + 0x322;
      uVar3 = FUN_009c0700(iVar9);
      iVar4 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
      local_14 = iVar4;
      if (iVar4 == 0) {
        FUN_009bfc70("..\\MentorshipWnd.cpp",iVar9);
      }
      else {
        iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x11c))(local_18);
        if (iVar9 == 0) {
          FUN_006d1940(iVar4);
        }
        else {
          iVar9 = FUN_008ca2a0(local_54);
          local_8 = 0;
          if (*(uint *)(iVar9 + 0x18) < 0x10) {
            iVar9 = iVar9 + 4;
          }
          else {
            iVar9 = *(int *)(iVar9 + 4);
          }
          pcVar5 = (char *)FUN_004fea80("%s.dds",iVar9);
          local_24 = 0;
          local_20 = 0xf;
          local_34[0] = (undefined4 ****)((uint)local_34[0] & 0xffffff00);
          pcVar8 = pcVar5;
          do {
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar5,(int)pcVar8 - (int)(pcVar5 + 1));
          local_8 = CONCAT31(local_8._1_3_,2);
          if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50);
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50 = local_50 & 0xffffff00;
          FUN_009c3c50(2000,0,0);
          pppppuVar6 = (undefined4 *****)local_34[0];
          if (local_20 < 0x10) {
            pppppuVar6 = local_34;
          }
          FUN_006d1a90(iVar4,pppppuVar6,0x10);
          *(int *)(iVar4 + 0x1c) = local_18;
          local_8 = 0xffffffff;
          if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_34[0]);
          }
          local_20 = 0xf;
          local_24 = 0;
          local_34[0] = (undefined4 ****)((uint)local_34[0] & 0xffffff00);
        }
      }
    }
    local_18 = local_18 + 1;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  if (*(int *)(param_1 + 0x120) == -1) {
    local_1c = 0;
    uVar2 = DAT_00d7bc24;
  }
  else {
    uVar7 = FUN_00a42240(*(int *)(param_1 + 0x120));
    if ((DAT_00d7bc88 == 0) || ((uint)(DAT_00d7bc8c - DAT_00d7bc88 >> 1) <= uVar7)) {
      FUN_004dd294();
    }
    uVar2 = *(ushort *)(DAT_00d7bc88 + uVar7 * 2);
    local_1c = (uint)uVar2;
  }
  switch(uVar2) {
  case 0:
    (**(code **)(**(int **)(param_1 + 0xf4) + 0x38))(1);
    (**(code **)(**(int **)(param_1 + 0xf8) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xfc) + 0x38))(0);
    cVar1 = FUN_006e3e40(&local_14,0x323,"..\\MentorshipWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c2280(0,0);
      FUN_009c3090(0);
    }
    cVar1 = FUN_006e3e40(&local_14,0x324,"..\\MentorshipWnd.cpp");
    if (cVar1 != '\0') {
      uVar3 = 1;
LAB_0089b32d:
      FUN_009c2280(uVar3,0);
      FUN_009c3090(0);
    }
    goto LAB_0089b340;
  case 1:
    (**(code **)(**(int **)(param_1 + 0xf4) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xf8) + 0x38))(1);
    (**(code **)(**(int **)(param_1 + 0xfc) + 0x38))(0);
    cVar1 = FUN_006e3e40(&local_14,0x323,"..\\MentorshipWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c2280(1,0);
      FUN_009c3090(1);
    }
    cVar1 = FUN_006e3e40(&local_14,0x324,"..\\MentorshipWnd.cpp");
    if (cVar1 != '\0') {
      uVar3 = 0;
      goto LAB_0089b32d;
    }
LAB_0089b340:
    cVar1 = FUN_006e3e40(&local_14,0x325,"..\\MentorshipWnd.cpp");
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return;
    }
    FUN_009c2280(1,0);
    uVar3 = 0;
    break;
  case 2:
    (**(code **)(**(int **)(param_1 + 0xf4) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xf8) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xfc) + 0x38))(1);
    cVar1 = FUN_006e3e40(&local_14,0x323,"..\\MentorshipWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c2280(1,0);
      FUN_009c3090(1);
    }
    cVar1 = FUN_006e3e40(&local_14,0x324,"..\\MentorshipWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c2280(1,0);
      FUN_009c3090(1);
    }
    cVar1 = FUN_006e3e40(&local_14,0x325,"..\\MentorshipWnd.cpp");
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return;
    }
    FUN_009c2280(0,0);
    uVar3 = 0;
    break;
  case 3:
    (**(code **)(**(int **)(param_1 + 0xf4) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xf8) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xfc) + 0x38))(0);
    cVar1 = FUN_006e3e40(&local_14,0x323,"..\\MentorshipWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c2280(1,0);
      FUN_009c3090(1);
    }
    cVar1 = FUN_006e3e40(&local_14,0x324,"..\\MentorshipWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c2280(1,0);
      FUN_009c3090(1);
    }
    cVar1 = FUN_006e3e40(&local_14,0x325,"..\\MentorshipWnd.cpp");
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return;
    }
    FUN_009c2280(1,0);
    uVar3 = 1;
    break;
  default:
    goto switchD_0089b2ac_default;
  }
  FUN_009c3090(uVar3);
switchD_0089b2ac_default:
  ExceptionList = local_10;
  return;
}



// --- FUN_0089b5a0 @ 0089b5a0 (513 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0089b627) */

void __fastcall FUN_0089b5a0(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_8;
  
  FUN_009937f0();
  uVar7 = 0;
  FUN_00993490(0);
  local_8 = 0;
  while( true ) {
    puVar4 = DAT_00d7bcb0;
    if (DAT_00d7bc48 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = DAT_00d7bc4c - DAT_00d7bc48 >> 2;
    }
    if (uVar7 == uVar6) break;
    if (DAT_00d7bcb4 < DAT_00d7bcb0) {
      FUN_004dd294();
    }
    FUN_005fa240(uVar7);
    if (puVar4 == (uint *)0x0) {
      FUN_004dd294();
    }
    puVar5 = DAT_00d7bcb0;
    if (DAT_00d7bcb4 < DAT_00d7bcb0) {
      FUN_004dd294();
    }
    if (DAT_00d7bca8 <= (uint)(((int)puVar4 - (int)puVar5 >> 2) * 0x20)) {
      FUN_004dd294();
    }
    uVar6 = *puVar4;
    if ((DAT_00d7bc88 == 0) || ((uint)(DAT_00d7bc8c - DAT_00d7bc88 >> 1) <= uVar7)) {
      FUN_004dd294();
    }
    puVar1 = (undefined2 *)(DAT_00d7bc88 + uVar7 * 2);
    if ((DAT_00d7bc78 == 0) || ((uint)(DAT_00d7bc7c - DAT_00d7bc78 >> 1) <= uVar7)) {
      FUN_004dd294();
    }
    puVar2 = (undefined2 *)(DAT_00d7bc78 + uVar7 * 2);
    if ((DAT_00d7bc68 == 0) || ((uint)(DAT_00d7bc6c - DAT_00d7bc68 >> 1) <= uVar7)) {
      FUN_004dd294();
    }
    puVar3 = (undefined2 *)(DAT_00d7bc68 + uVar7 * 2);
    if ((DAT_00d7bc58 == 0) || ((uint)((DAT_00d7bc5c - DAT_00d7bc58) / 0x1c) <= uVar7)) {
      FUN_004dd294();
    }
    if (*(uint *)(local_8 + 0x18 + DAT_00d7bc58) < 0x10) {
      iVar8 = local_8 + 4 + DAT_00d7bc58;
    }
    else {
      iVar8 = *(int *)(local_8 + 4 + DAT_00d7bc58);
    }
    if ((DAT_00d7bc48 == 0) || ((uint)(DAT_00d7bc4c - DAT_00d7bc48 >> 2) <= uVar7)) {
      FUN_004dd294();
    }
    FUN_00899b00(*(undefined4 *)(DAT_00d7bc48 + uVar7 * 4),iVar8,*puVar3,*puVar2,*puVar1,
                 (uVar6 & 1) != 0);
    uVar7 = uVar7 + 1;
    local_8 = local_8 + 0x1c;
  }
  *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
  return;
}



// --- FUN_0089b7b0 @ 0089b7b0 (1455 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0089b7b0(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  undefined4 ****ppppuVar10;
  char *pcVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  undefined1 local_4c [4];
  undefined4 local_48;
  uint local_34;
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1147f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  switch(*(undefined4 *)(param_1 + 0xa4)) {
  case 1:
    ExceptionList = &local_10;
    FUN_00995a70(*(undefined4 *)(param_1 + 0x118),*(undefined1 *)(param_1 + 0x11c));
    break;
  case 2:
    ExceptionList = &local_10;
    FUN_00995960(*(undefined4 *)(param_1 + 0x118),*(undefined1 *)(param_1 + 0x11d));
    break;
  case 3:
    ExceptionList = &local_10;
    FUN_00995f30(*(undefined4 *)(param_1 + 0x118),*(undefined1 *)(param_1 + 0x11e));
    break;
  case 8:
    ExceptionList = &local_10;
    FUN_00995cb0(*(undefined4 *)(param_1 + 0x118),*(undefined1 *)(param_1 + 0x11f));
  }
  if (*(int *)(param_1 + 0x120) == -1) {
    (**(code **)(**(int **)(param_1 + 0x104) + 0x38))(0);
  }
  else {
    FUN_00995dd0(*(undefined4 *)(param_1 + 0x118),300,0x131,*(undefined4 *)(param_1 + 0x104),
                 *(int *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x108),0xd);
  }
  if (*(int *)(param_1 + 0x118) != 0) {
    FUN_009932c0();
    FUN_00993170();
  }
  iVar3 = FUN_00535f10(0,DAT_00d57148,&DAT_00c4f132,0);
  (**(code **)(**(int **)(param_1 + 0x10c) + 0x38))(iVar3 == 0);
  iVar7 = **(int **)(param_1 + 0x110);
  (**(code **)(*DAT_00d7c4e4 + 100))(0x1ba);
  local_14 = (int *)FUN_004dcc30();
  iVar4 = FUN_00604210();
  (**(code **)(iVar7 + 0x38))(*(int *)(iVar4 + 0x1c) < (int)local_14);
  if (iVar3 != 0) {
    cVar1 = FUN_006d6e20(&local_14,200,"..\\MentorshipWnd.cpp");
    if (cVar1 != '\0') {
      puVar5 = DAT_00d57138;
      if (DAT_00d5714c < 0x10) {
        puVar5 = &DAT_00d57138;
      }
      (**(code **)(*local_14 + 0x48))(puVar5,DAT_00d44290,1);
    }
    cVar1 = FUN_006d6e20(&local_14,0xc9,"..\\MentorshipWnd.cpp");
    if (cVar1 != '\0') {
      iVar7 = *local_14;
      uVar6 = FUN_004fea80(&DAT_00c89c54,_DAT_00d7bc3c,DAT_00d44290,1);
      (**(code **)(iVar7 + 0x48))(uVar6);
    }
    cVar1 = FUN_006d6e20(&local_14,0xca,"..\\MentorshipWnd.cpp");
    if (cVar1 != '\0') {
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0xc))((int)DAT_00d7bc38,_DAT_00d7bc3c & 0xff);
      if (iVar7 == 0) {
        (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      }
      else {
        if (*(uint *)(iVar7 + 0x1c) < 0x10) {
          iVar7 = iVar7 + 8;
        }
        else {
          iVar7 = *(int *)(iVar7 + 8);
        }
        (**(code **)(*local_14 + 0x48))(iVar7,DAT_00d44290,1);
      }
    }
    cVar1 = FUN_006d6e20(&local_14,0xcb,"..\\MentorshipWnd.cpp");
    if (cVar1 != '\0') {
      iVar7 = FUN_0089b020(local_4c,DAT_00d7bc34);
      local_8 = 0;
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        iVar7 = iVar7 + 4;
      }
      else {
        iVar7 = *(int *)(iVar7 + 4);
      }
      (**(code **)(*local_14 + 0x48))(iVar7,DAT_00d44290,1);
      local_8 = 0xffffffff;
      if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_48);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar6 = FUN_009c0700(0x7d2);
    piVar8 = (int *)___RTDynamicCast(uVar6,uVar12,pTVar13,pTVar14,uVar15);
    if (piVar8 == (int *)0x0) {
      FUN_009bfc70("..\\MentorshipWnd.cpp",0x7d2);
    }
    else {
      (**(code **)(*piVar8 + 0x38))(DAT_00d7bc27 != '\0');
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar6 = FUN_009c0700(0xcc);
    piVar8 = (int *)___RTDynamicCast(uVar6,uVar12,pTVar13,pTVar14,uVar15);
    if (piVar8 == (int *)0x0) {
      FUN_009bfc70("..\\MentorshipWnd.cpp",0xcc);
    }
    else {
      iVar7 = FUN_0089b020(local_4c,DAT_00d7bc30);
      local_8 = 1;
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        iVar7 = iVar7 + 4;
      }
      else {
        iVar7 = *(int *)(iVar7 + 4);
      }
      (**(code **)(*piVar8 + 0x48))(iVar7,DAT_00d44290,1);
      local_8 = 0xffffffff;
      if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_48);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar6 = FUN_009c0700(0xcd);
    piVar8 = (int *)___RTDynamicCast(uVar6,uVar12,pTVar13,pTVar14,uVar15);
    if (piVar8 == (int *)0x0) {
      FUN_009bfc70("..\\MentorshipWnd.cpp",0xcd);
    }
    else {
      iVar7 = DAT_00d7bc58;
      if (DAT_00d7bc58 != 0) {
        iVar7 = (DAT_00d7bc5c - DAT_00d7bc58) / 0x1c;
      }
      pcVar9 = (char *)FUN_004fea80(&DAT_00c9746c,(int)(short)iVar7);
      local_18 = 0xf;
      local_1c = 0;
      local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
      pcVar11 = pcVar9;
      do {
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar9,(int)pcVar11 - (int)(pcVar9 + 1));
      local_8 = 2;
      FUN_00404210(&DAT_00c5f69c,1);
      iVar7 = FUN_00604210();
      sVar2 = FUN_008997b0(*(undefined4 *)(iVar7 + 0x1c));
      pcVar9 = (char *)FUN_004fea80(&DAT_00c9746c,(int)sVar2);
      pcVar11 = pcVar9;
      do {
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      FUN_00404210(pcVar9,(int)pcVar11 - (int)(pcVar9 + 1));
      ppppuVar10 = (undefined4 ****)local_2c[0];
      if (local_18 < 0x10) {
        ppppuVar10 = local_2c;
      }
      (**(code **)(*piVar8 + 0x48))(ppppuVar10,DAT_00d44290,1);
      local_8 = 0xffffffff;
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c[0]);
      }
      local_18 = 0xf;
      local_1c = 0;
      local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar6 = FUN_009c0700(0xce);
    piVar8 = (int *)___RTDynamicCast(uVar6,uVar12,pTVar13,pTVar14,uVar15);
    if (piVar8 == (int *)0x0) {
      FUN_009bfc70("..\\MentorshipWnd.cpp",0xce);
    }
    else {
      iVar7 = *piVar8;
      uVar6 = FUN_004fea80(&DAT_00c89c54,DAT_00d7bc28,DAT_00d44290,1);
      (**(code **)(iVar7 + 0x48))(uVar6);
    }
  }
  FUN_00899870();
  FUN_0089b0b0();
  FUN_00899a50();
  ExceptionList = local_10;
  return;
}



// --- FUN_0089bd90 @ 0089bd90 (473 bytes) ---

void __thiscall FUN_0089bd90(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int local_50;
  int local_40;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c114a4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar5 = param_2;
  FUN_00604210(param_2);
  cVar1 = FUN_0067e760(uVar5);
  if (cVar1 != '\0') {
    FUN_0063c8c0(param_2,0);
    ExceptionList = local_10;
    return;
  }
  FUN_008995d0();
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  local_8 = 0;
  FUN_004ff490(&DAT_00c9a770);
  local_8._0_1_ = 1;
  if (*(uint *)(param_3 + 0x18) < 0x10) {
    param_3 = param_3 + 4;
  }
  else {
    param_3 = *(int *)(param_3 + 4);
  }
  FUN_0084c690(&param_3);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x388d);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  FUN_004fef90(local_34,iVar2);
  *(undefined4 *)(param_1 + 0x140) = param_2;
  puVar3 = (undefined4 *)FUN_00401370(0xd8);
  local_8._0_1_ = 2;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_009ce420();
    *puVar3 = CMentorshipDlg::vftable;
    puVar3[0x34] = 1;
    DAT_00d77508 = puVar3;
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  if (puVar3 != (undefined4 *)0x0) {
    local_18 = 0;
    local_14 = 0;
    FUN_009d02a0(local_34,&local_18,3,*(undefined4 *)(param_1 + 0x140),1,0,0,0);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    FUN_009ce5a0(iVar2,iVar4,0);
    FUN_009ce170();
  }
  if (local_40 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40);
  }
  if (local_50 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0089bf80 @ 0089bf80 (473 bytes) ---

void __thiscall FUN_0089bf80(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int local_50;
  int local_40;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c114c9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar5 = param_2;
  FUN_00604210(param_2);
  cVar1 = FUN_0067e760(uVar5);
  if (cVar1 != '\0') {
    FUN_0063c960(param_2,0);
    ExceptionList = local_10;
    return;
  }
  FUN_008995d0();
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  local_8 = 0;
  FUN_004ff490(&DAT_00c9a770);
  local_8._0_1_ = 1;
  if (*(uint *)(param_3 + 0x18) < 0x10) {
    param_3 = param_3 + 4;
  }
  else {
    param_3 = *(int *)(param_3 + 4);
  }
  FUN_0084c690(&param_3);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x38bc);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  FUN_004fef90(local_34,iVar2);
  *(undefined4 *)(param_1 + 0x140) = param_2;
  puVar3 = (undefined4 *)FUN_00401370(0xd8);
  local_8._0_1_ = 2;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_009ce420();
    *puVar3 = CMentorshipDlg::vftable;
    puVar3[0x34] = 2;
    DAT_00d77508 = puVar3;
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  if (puVar3 != (undefined4 *)0x0) {
    local_18 = 0;
    local_14 = 0;
    FUN_009d02a0(local_34,&local_18,3,*(undefined4 *)(param_1 + 0x140),1,0,0,0);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    FUN_009ce5a0(iVar2,iVar4,0);
    FUN_009ce170();
  }
  if (local_40 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40);
  }
  if (local_50 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0089c170 @ 0089c170 (473 bytes) ---

void __thiscall FUN_0089c170(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int local_50;
  int local_40;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c114ee;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar5 = param_2;
  FUN_00604210(param_2);
  cVar1 = FUN_0067e760(uVar5);
  if (cVar1 != '\0') {
    FUN_0063cbe0(param_2,0);
    ExceptionList = local_10;
    return;
  }
  FUN_008995d0();
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  local_8 = 0;
  FUN_004ff490(&DAT_00c9a770);
  local_8._0_1_ = 1;
  if (*(uint *)(param_3 + 0x18) < 0x10) {
    param_3 = param_3 + 4;
  }
  else {
    param_3 = *(int *)(param_3 + 4);
  }
  FUN_0084c690(&param_3);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x38c5);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  FUN_004fef90(local_34,iVar2);
  *(undefined4 *)(param_1 + 0x140) = param_2;
  puVar3 = (undefined4 *)FUN_00401370(0xd8);
  local_8._0_1_ = 2;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_009ce420();
    *puVar3 = CMentorshipDlg::vftable;
    puVar3[0x34] = 5;
    DAT_00d77508 = puVar3;
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  if (puVar3 != (undefined4 *)0x0) {
    local_18 = 0;
    local_14 = 0;
    FUN_009d02a0(local_34,&local_18,3,*(undefined4 *)(param_1 + 0x140),1,0,0,0);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    FUN_009ce5a0(iVar2,iVar4,0);
    FUN_009ce170();
  }
  if (local_40 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40);
  }
  if (local_50 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0089c360 @ 0089c360 (497 bytes) ---

void FUN_0089c360(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_58;
  int local_48;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11513;
  local_10 = ExceptionList;
  if (DAT_00d7bc40 == 0) {
    ExceptionList = &local_10;
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x388e);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      local_14 = (undefined4 *)(iVar1 + 4);
    }
    else {
      local_14 = *(undefined4 **)(iVar1 + 4);
    }
    local_18 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  FUN_008995d0();
  local_24 = 0xf;
  local_28 = 0;
  local_38 = local_38 & 0xffffff00;
  local_8 = 0;
  FUN_004ff490(&DAT_00c9a770);
  local_8._0_1_ = 1;
  if (DAT_00d5714c < 0x10) {
    local_14 = &DAT_00d57138;
  }
  else {
    local_14 = DAT_00d57138;
  }
  FUN_0084c690(&local_14);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x388f);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_004fef90(local_3c,iVar1);
  puVar2 = (undefined4 *)FUN_00401370(0xd8);
  local_8._0_1_ = 2;
  local_14 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_009ce420();
    *puVar2 = CMentorshipDlg::vftable;
    puVar2[0x34] = 3;
    DAT_00d77508 = puVar2;
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  if (puVar2 != (undefined4 *)0x0) {
    local_20 = 0;
    local_1c = 0;
    FUN_009d02a0(local_3c,&local_20,3,0,1,0,0,0);
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_009ce5a0(iVar1,iVar3,0);
    FUN_009ce170();
  }
  if (local_48 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48);
  }
  if (local_58 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_58);
  }
  if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_38);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0089c560 @ 0089c560 (614 bytes) ---

void __fastcall FUN_0089c560(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_5c [4];
  undefined4 ***local_58 [4];
  undefined4 local_48;
  uint local_44;
  undefined1 local_40 [4];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 ***local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11543;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(*DAT_00d7c4e4 + 100))(0x1ba);
  iVar1 = FUN_004dcc30();
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x1c) < iVar1) {
    local_24 = 2;
    local_20 = 0x38b8;
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1ba);
    uVar3 = FUN_004dcc30();
    local_1c = (undefined1 *)FUN_004fea80(&DAT_00c89c54,uVar3);
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(param_1 + 0x120) != -1) {
    FUN_008995d0();
    FUN_00a422e0(local_5c,*(undefined4 *)(param_1 + 0x120));
    local_8 = 0;
    iVar1 = FUN_00535f10(0,local_48,&DAT_00c4f132,0);
    if (iVar1 != 0) {
      local_28 = 0xf;
      local_2c = 0;
      local_3c = local_3c & 0xffffff00;
      local_8._0_1_ = 1;
      FUN_004ff490(&DAT_00c9a770);
      local_8._0_1_ = 2;
      if (local_44 < 0x10) {
        local_14 = local_58;
      }
      else {
        local_14 = local_58[0];
      }
      FUN_0084c690(&local_14);
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3890);
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_004fef90(local_40,iVar1);
      local_14 = (undefined4 ***)FUN_00401370(0xd8);
      local_8._0_1_ = 3;
      if (local_14 == (undefined4 ***)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_00899430(4);
      }
      local_8 = CONCAT31(local_8._1_3_,2);
      if (iVar1 != 0) {
        local_18 = 0;
        local_14 = (undefined4 ***)0x0;
        FUN_009d02a0(local_40,&local_18,3,*(undefined4 *)(param_1 + 0x120),1,0,0,0);
        uVar3 = FUN_005f96d0(0x127);
        uVar4 = FUN_005f96d0(0x24f);
        FUN_009ce5a0(uVar3,uVar4,0);
        FUN_009ce170();
      }
      FUN_00770f50();
      if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c);
      }
      local_28 = 0xf;
      local_2c = 0;
      local_3c = local_3c & 0xffffff00;
    }
    if (local_44 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_58[0]);
  }
  local_24 = 2;
  local_20 = 0x38b9;
  local_1c = &DAT_00c4f132;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
  ExceptionList = local_10;
  return;
}



// --- FUN_0089c7d0 @ 0089c7d0 (2305 bytes) ---

undefined4 __thiscall FUN_0089c7d0(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 local_e0 [12];
  undefined1 local_d4 [12];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 *local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined1 *local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined1 *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\MentorshipWnd.cpp",0x10a);
    return 0;
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x74) {
    if (uVar1 == 0x73) {
      iVar6 = FUN_00604210();
      if (0xf < *(int *)(iVar6 + 0x1c)) {
        FUN_00995e80(0xd5,*(undefined4 *)(param_1 + 0xc0));
        return 1;
      }
      FUN_009c0f00(0);
      FUN_009c0fe0();
      local_8c = 2;
      local_88 = 0x234a;
      local_84 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_8c);
      return 1;
    }
    switch(uVar1) {
    case 0x65:
      FUN_00995e80(0xe,*(undefined4 *)(param_1 + 0xac));
      return 1;
    case 0x66:
      FUN_00995e80(0x3e,*(undefined4 *)(param_1 + 0xb0));
      return 1;
    case 0x67:
      cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x8d);
      if (cVar2 == '\0') {
        return 1;
      }
      FUN_00995e80(0x8d,*(undefined4 *)(param_1 + 0xb4));
      return 1;
    case 0x68:
      iVar6 = FUN_00604210();
      if (*(int *)(iVar6 + 0x49c) != 0) {
        FUN_00995e80(0x73,*(undefined4 *)(param_1 + 0xb8));
        return 1;
      }
      FUN_009c0f00(0);
      FUN_009c0fe0();
      local_c8 = 2;
      local_c4 = 0x281b;
      local_c0 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c8);
      return 1;
    }
  }
  else if (uVar1 < 0x4e21) {
    if (uVar1 == 20000) {
      if (DAT_00d7bc40 == 0) {
        local_bc = 2;
        local_b8 = 0x388e;
        local_b4 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_bc);
        return 1;
      }
      iVar6 = *DAT_00d7c4e4;
      iVar3 = FUN_00604210();
      iVar6 = (**(code **)(iVar6 + 0x60))((int)*(short *)(iVar3 + 0x200));
      if ((iVar6 == 0) || (*(int *)(iVar6 + 0x20) != 3)) {
        local_74 = 2;
        local_70 = 0x38ef;
        local_6c = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_74);
        return 1;
      }
      if (DAT_00d7bc26 == '\0') {
        local_5c = 2;
        local_58 = 0x38c7;
        local_54 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_5c);
        return 1;
      }
      if (DAT_00d7bc24 == 3) {
        local_a4 = 2;
        local_a0 = 0x38ce;
        local_9c = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_a4);
        return 1;
      }
LAB_0089cb8e:
      FUN_0063cb40(DAT_00d7bc40);
      return 1;
    }
    if (0x3eb < uVar1) {
      if (uVar1 == 0x44c) {
        FUN_00993380();
      }
      else {
        if (uVar1 != 0x514) goto switchD_0089c82c_default;
        FUN_00993400();
      }
      if (*(int *)(param_1 + 0x120) == -1) {
        return 1;
      }
      FUN_00995dd0(*(undefined4 *)(param_1 + 0x118),300,0x131,*(undefined4 *)(param_1 + 0x104),
                   *(int *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x108),0xd);
      return 1;
    }
    if (uVar1 == 0x3eb) {
switchD_0089cbfa_caseD_4e27:
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xeb,&local_c);
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xec);
      if (cVar2 != '\0') {
        local_14 = 0x3ea;
        local_10 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xec,&local_14);
      }
      FUN_0063c820();
      return 1;
    }
    if (uVar1 == 0x74) {
      FUN_009c0f00(1);
      FUN_009c0fe0();
      return 1;
    }
    if (uVar1 == 0x3e9) {
      local_44 = 0xd8;
      local_40 = 0xeb;
      local_3c = 0x3884;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_44);
      return 1;
    }
  }
  else {
    if (uVar1 < 0x520b) {
      if (uVar1 < 21000) {
        switch(uVar1) {
        case 0x4e21:
          FUN_0089c360();
          return 1;
        case 0x4e22:
          if (*(int *)(param_1 + 0x120) == -1) {
            local_50 = 2;
            local_4c = 0x38b9;
            local_48 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_50);
            return 1;
          }
          iVar6 = *DAT_00d7c4e4;
          iVar3 = FUN_00604210();
          iVar6 = (**(code **)(iVar6 + 0x60))((int)*(short *)(iVar3 + 0x200));
          if ((iVar6 == 0) || (*(int *)(iVar6 + 0x20) != 3)) {
            local_38 = 2;
            local_34 = 0x38ef;
            local_30 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_38);
            return 1;
          }
          uVar5 = FUN_00a42240(*(undefined4 *)(param_1 + 0x120));
          FUN_005fad40(local_d4,uVar5);
          cVar2 = FUN_005fa790();
          if (cVar2 == '\0') {
            local_20 = 2;
            local_1c = 0x38c7;
            local_18 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
            return 1;
          }
          uVar5 = FUN_00a42240(*(undefined4 *)(param_1 + 0x120));
          psVar4 = (short *)FUN_00629ac0(uVar5);
          if (*psVar4 == 3) {
            local_2c = 2;
            local_28 = 0x38ce;
            local_24 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
            return 1;
          }
          break;
        case 0x4e23:
          FUN_0089a930();
          return 1;
        case 0x4e24:
          FUN_0089c560();
          return 1;
        case 0x4e25:
          cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0xec);
          if (cVar2 == '\0') {
            return 1;
          }
          param_2 = 0x3e9;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xec,&param_2);
          return 1;
        case 0x4e26:
          FUN_0089ab70();
          return 1;
        case 0x4e27:
          goto switchD_0089cbfa_caseD_4e27;
        default:
          goto switchD_0089c82c_default;
        }
      }
      else {
        iVar6 = *DAT_00d7c4e4;
        iVar3 = FUN_00604210();
        iVar6 = (**(code **)(iVar6 + 0x60))((int)*(short *)(iVar3 + 0x200));
        if ((iVar6 == 0) || (*(int *)(iVar6 + 0x20) != 3)) {
          local_b0 = 2;
          local_ac = 0x38ef;
          local_a8 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_b0);
          return 1;
        }
        if (*(int *)(param_1 + 0x120) == -1) {
          if (DAT_00d7bc40 == 0) {
            local_80 = 2;
            local_7c = 0x38ed;
            local_78 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_80);
            return 1;
          }
          if (DAT_00d7bc26 == '\0') {
            local_98 = 2;
            local_94 = 0x38c7;
            local_90 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_98);
            return 1;
          }
          goto LAB_0089cb8e;
        }
        uVar5 = FUN_00a42240(*(int *)(param_1 + 0x120));
        FUN_005fad40(local_e0,uVar5);
        cVar2 = FUN_005fa790();
        if (cVar2 == '\0') {
          local_68 = 2;
          local_64 = 0x38c7;
          local_60 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_68);
          return 1;
        }
      }
      FUN_0063cb40(*(undefined4 *)(param_1 + 0x120));
      return 1;
    }
    switch(uVar1) {
    case 22000:
      *(bool *)(param_1 + 0x11c) = *(char *)(param_1 + 0x11c) == '\0';
      *(undefined4 *)(param_1 + 0xa4) = 1;
      FUN_0089b7b0();
      return 1;
    case 0x55f1:
      *(undefined4 *)(param_1 + 0xa4) = 2;
      *(bool *)(param_1 + 0x11d) = *(char *)(param_1 + 0x11d) == '\0';
      FUN_0089b7b0();
      return 1;
    case 0x55f2:
      *(bool *)(param_1 + 0x11e) = *(char *)(param_1 + 0x11e) == '\0';
      *(undefined4 *)(param_1 + 0xa4) = 3;
      FUN_0089b7b0();
      return 1;
    case 0x55f3:
      *(bool *)(param_1 + 0x11f) = *(char *)(param_1 + 0x11f) == '\0';
      *(undefined4 *)(param_1 + 0xa4) = 8;
      FUN_0089b7b0();
      return 1;
    }
  }
switchD_0089c82c_default:
  if ((uVar1 - 300 < 0x132) &&
     (iVar6 = FUN_00993120((int)(short)((short)uVar1 + -300) +
                           *(int *)(*(int *)(param_1 + 0x118) + 0x2c)), iVar6 != 0)) {
    *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(*(int *)(iVar6 + 8) + 8);
    FUN_0089b7b0();
  }
  return 1;
}



// --- FUN_0089d110 @ 0089d110 (525 bytes) ---

undefined4 __thiscall FUN_0089d110(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 400) {
    if (iVar1 == 399) {
      FUN_0089bd90(*(undefined4 *)(param_2[1] + 0x14),param_2[1] + 0x18);
      return 1;
    }
    if (iVar1 == 0x34) {
      param_1[0x45] = param_2[1];
      return 1;
    }
    if (iVar1 == 0x48) {
      FUN_00995ef0(param_2[1]);
      FUN_0089b7b0();
      return 1;
    }
    if (iVar1 == 0xa9) {
      FUN_008995d0();
      param_1[0x45] = 0;
      return 1;
    }
  }
  else if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      cVar2 = FUN_009bf710();
      if (cVar2 != '\0') {
        FUN_009bfcb0();
      }
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_0063c780();
      return 1;
    }
    if (iVar1 == 400) {
      FUN_0089bf80(*(undefined4 *)(param_2[1] + 0x14),param_2[1] + 0x18);
      return 1;
    }
    if (iVar1 == 0x191) {
      FUN_0089c170(*(undefined4 *)(param_2[1] + 0x14),param_2[1] + 0x18);
      return 1;
    }
  }
  else if (iVar1 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_0063c820();
    (**(code **)(*(int *)param_1[0x41] + 0x38))(0);
    param_1[0x48] = -1;
    if (DAT_00d77508 != (int *)0x0) {
      (**(code **)(*DAT_00d77508 + 0xa4))();
    }
  }
  else if (iVar1 == 0x3ec) {
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      FUN_0089b5a0();
      FUN_0089b7b0();
      return 1;
    }
  }
  else if (iVar1 == 0x3ed) {
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xe);
      if (cVar2 == '\0') {
        param_1[0x48] = -1;
        FUN_0089b7b0();
        param_2 = (int *)0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xeb,&param_2);
        return 1;
      }
    }
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xeb,&local_c);
    return 1;
  }
  return 1;
}



// --- FUN_0089d320 @ 0089d320 (97 bytes) ---

void __fastcall FUN_0089d320(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c12228;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CMentorshipDlg::vftable;
  local_8 = 0;
  if (param_1[0x34] != 7) {
    FUN_00899460();
  }
  DAT_00d77508 = 0;
  local_8 = 0xffffffff;
  FUN_009ce120();
  ExceptionList = local_10;
  return;
}



// --- FUN_0089d390 @ 0089d390 (30 bytes) ---

undefined4 __thiscall FUN_0089d390(undefined4 param_1,byte param_2)

{
  FUN_0089d320();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0089d3c0 @ 0089d3c0 (51 bytes) ---

undefined4 * __thiscall FUN_0089d3c0(undefined4 *param_1,byte param_2)

{
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x120);
  }
  return param_1;
}



// --- FUN_0089d400 @ 0089d400 (30 bytes) ---

undefined4 __thiscall FUN_0089d400(undefined4 param_1,byte param_2)

{
  FUN_0089a2f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0089d430 @ 0089d430 (49 bytes) ---

int __thiscall FUN_0089d430(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  FUN_004095b0(param_1 + 0x4c,0,0xffffffff);
  return param_2;
}



// --- FUN_0089d470 @ 0089d470 (37 bytes) ---

int FUN_0089d470(int param_1,undefined4 *param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)(param_1 - 200U >> 8);
  if (param_1 - 200U < 4) {
    *param_2 = 2;
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}



// --- FUN_0089d4a0 @ 0089d4a0 (185 bytes) ---

byte __thiscall FUN_0089d4a0(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006e3de0(param_1 + 0x29,0x7d1,"..\\PartBreakingDropWnd.cpp");
  bVar3 = FUN_0070b400(param_1 + 0x2c,1000,"..\\PartBreakingDropWnd.cpp");
  bVar4 = FUN_006e3de0(param_1 + 0x2a,0x3e9,"..\\PartBreakingDropWnd.cpp");
  bVar5 = FUN_006e3de0(param_1 + 0x2b,0x3ea,"..\\PartBreakingDropWnd.cpp");
  FUN_006d36d0(param_1[1],2000,0x3bd7,"..\\PartBreakingDropWnd.cpp");
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar2 & 1 & bVar3 & bVar4 & bVar5;
}



// --- FUN_0089d560 @ 0089d560 (79 bytes) ---

undefined4 FUN_0089d560(undefined1 *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_2;
  if (param_2 - 200U < 4) {
    param_2 = 0;
    cVar2 = FUN_006e3e40(&param_2,iVar1,"..\\PartBreakingDropWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
      *param_1 = 1;
      *(undefined4 *)(param_4 + 0x40) = *(undefined4 *)(param_2 + 0x1c);
      return 1;
    }
  }
  return 0;
}



// --- FUN_0089d5b0 @ 0089d5b0 (237 bytes) ---

void __fastcall FUN_0089d5b0(int param_1)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  if (*(int *)(param_1 + 0xbc) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2 == 0) {
    return;
  }
  iVar1 = FUN_009d4110();
  if (*(int *)(param_1 + 0xbc) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2;
  }
  local_8 = 4;
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  else if (3 < iVar2) goto LAB_0089d618;
  local_8 = iVar2;
LAB_0089d618:
  if (iVar2 - local_8 < iVar1) {
    iVar1 = iVar2 - local_8;
  }
  FUN_009d3f30(iVar2);
  FUN_009d3f70(0);
  FUN_009d4070(local_8);
  FUN_009d3fb0(iVar1);
  FUN_009d42e0();
  FUN_009c0f00((-(uint)(iVar1 != 0) & 0xfffffffd) + 3);
  FUN_009c0f00((local_8 < iVar2 - iVar1) - 1U & 3);
  return;
}



// --- FUN_0089d6a0 @ 0089d6a0 (69 bytes) ---

void __fastcall FUN_0089d6a0(undefined4 *param_1)

{
  *param_1 = CPartBreakingDropWnd::vftable;
  if (param_1[0x2f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2f]);
  }
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_0089d6f0 @ 0089d6f0 (602 bytes) ---

void __fastcall FUN_0089d6f0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  int local_10;
  int local_8;
  
  if ((*(int *)(param_1 + 0xbc) != 0) &&
     (*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2 != 0)) {
    local_8 = 300;
    local_10 = 4;
    do {
      iVar2 = FUN_009d4110();
      piVar6 = DAT_00d7c4e4;
      iVar5 = *(int *)(param_1 + 0xbc);
      uVar1 = iVar2 + -300 + local_8;
      if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 0xc0) - iVar5 >> 2) <= uVar1)) {
LAB_0089d889:
        if (*(int *)(param_1 + 4) != 0) {
          uVar11 = 0;
          pTVar10 = &CSlot::RTTI_Type_Descriptor;
          pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar8 = 0;
          uVar4 = FUN_009c0700(local_8 + -100);
          iVar5 = ___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
          if (iVar5 == 0) {
            FUN_009bfc70("..\\PartBreakingDropWnd.cpp",local_8 + -100);
          }
          else {
            FUN_006d1940(iVar5);
          }
          if (*(int *)(param_1 + 4) != 0) {
            uVar11 = 0;
            pTVar10 = &CText::RTTI_Type_Descriptor;
            pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar8 = 0;
            uVar4 = FUN_009c0700(local_8);
            piVar6 = (int *)___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
            if (piVar6 != (int *)0x0) {
              pcVar7 = *(code **)(*piVar6 + 0x48);
              puVar3 = (undefined4 *)&DAT_00c4f132;
              goto LAB_0089d934;
            }
            FUN_009bfc70("..\\PartBreakingDropWnd.cpp",local_8);
          }
        }
      }
      else {
        if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 0xc0) - iVar5 >> 2) <= uVar1)) {
          FUN_004dd294();
        }
        puVar3 = (undefined4 *)
                 (**(code **)(*piVar6 + 0x18))
                           (*(undefined4 *)(*(int *)(param_1 + 0xbc) + uVar1 * 4));
        if (puVar3 == (undefined4 *)0x0) goto LAB_0089d889;
        if (*(int *)(param_1 + 4) != 0) {
          uVar11 = 0;
          pTVar10 = &CSlot::RTTI_Type_Descriptor;
          pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar8 = 0;
          uVar4 = FUN_009c0700(local_8 + -100);
          iVar5 = ___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
          if (iVar5 == 0) {
            FUN_009bfc70("..\\PartBreakingDropWnd.cpp",local_8 + -100);
          }
          else {
            FUN_006d40c0(iVar5,*puVar3);
          }
          if (*(int *)(param_1 + 4) == 0) goto LAB_0089d938;
          uVar11 = 0;
          pTVar10 = &CText::RTTI_Type_Descriptor;
          pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar8 = 0;
          uVar4 = FUN_009c0700(local_8);
          piVar6 = (int *)___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
          if (piVar6 == (int *)0x0) {
            FUN_009bfc70("..\\PartBreakingDropWnd.cpp",local_8);
            goto LAB_0089d938;
          }
          if ((uint)puVar3[0x28] < 0x10) {
            pcVar7 = *(code **)(*piVar6 + 0x48);
            puVar3 = puVar3 + 0x23;
          }
          else {
            puVar3 = (undefined4 *)puVar3[0x23];
            pcVar7 = *(code **)(*piVar6 + 0x48);
          }
LAB_0089d934:
          (*pcVar7)(puVar3,DAT_00d44290,1);
        }
      }
LAB_0089d938:
      local_8 = local_8 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return;
}



// --- FUN_0089d950 @ 0089d950 (186 bytes) ---

undefined4 FUN_0089d950(int param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\PartBreakingDropWnd.cpp",0x34);
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 == 0x3e9) {
    iVar1 = FUN_009d4110();
    iVar1 = iVar1 + -1;
  }
  else {
    if (iVar1 != 0x3ea) {
      if (iVar1 != 0x7d1) {
        return 1;
      }
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf7,&local_c);
      return 1;
    }
    iVar1 = FUN_009d4110();
    iVar1 = iVar1 + 1;
  }
  FUN_009d3fb0(iVar1);
  FUN_0089d5b0();
  FUN_0089d6f0();
  return 1;
}



// --- FUN_0089da10 @ 0089da10 (42 bytes) ---

undefined4 FUN_0089da10(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 1000) {
    FUN_0089d5b0();
    FUN_0089d6f0();
  }
  return 1;
}



// --- FUN_0089da40 @ 0089da40 (160 bytes) ---

undefined4 __thiscall FUN_0089da40(int param_1,short param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x28) == 0) {
    return 0;
  }
  sVar1 = FUN_009d4110();
  sVar1 = sVar1 - param_2;
  if (sVar1 < 0) {
    sVar1 = 0;
  }
  else {
    iVar3 = FUN_009d4140();
    iVar4 = FUN_009d40b0();
    if (iVar4 + (1 - iVar3) < (int)sVar1) {
      sVar2 = FUN_009d4140();
      sVar1 = FUN_009d40b0();
      sVar1 = sVar1 + (1 - sVar2);
    }
  }
  FUN_009d3fb0((int)sVar1);
  FUN_0089d5b0();
  FUN_0089d6f0();
  return 1;
}



// --- FUN_0089dae0 @ 0089dae0 (104 bytes) ---

undefined4 * __fastcall FUN_0089dae0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11566;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CPartBreakingDropWnd::vftable;
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  local_8 = 1;
  FUN_009c0290(0xf7);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0089db50 @ 0089db50 (182 bytes) ---

undefined4 __thiscall FUN_0089db50(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*param_2 != 0x19d) {
    if (*param_2 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
    }
    return 1;
  }
  iVar1 = param_2[1];
  FUN_006b4ae0();
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x20))(iVar1);
  if (iVar1 != 0) {
    if (iVar1 != -0x58) {
      for (puVar2 = (undefined4 *)**(undefined4 **)(iVar1 + 0x5c);
          puVar2 != *(undefined4 **)(iVar1 + 0x5c); puVar2 = (undefined4 *)*puVar2) {
        FUN_00746660(puVar2 + 2);
        if (puVar2 == *(undefined4 **)(iVar1 + 0x5c)) {
          FUN_004dd294();
        }
      }
      FUN_0089d5b0();
      FUN_0089d6f0();
      FUN_009bfcb0();
      (**(code **)(*param_1 + 0x5c))(1);
    }
    return 1;
  }
  return 1;
}



// --- FUN_0089dc10 @ 0089dc10 (90 bytes) ---

undefined4 * __thiscall FUN_0089dc10(undefined4 *param_1,byte param_2)

{
  *param_1 = CPartBreakingDropWnd::vftable;
  if (param_1[0x2f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2f]);
  }
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0089dc80 @ 0089dc80 (24 bytes) ---

void __thiscall
FUN_0089dc80(undefined1 *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 8) = param_4;
  return;
}



// --- FUN_0089dca0 @ 0089dca0 (185 bytes) ---

undefined4 * __fastcall FUN_0089dca0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11578;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CTinyClockSetting::vftable;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  local_8 = 0;
  param_1[0x32] = 0;
  FUN_009c0290(0xf9);
  FUN_009bf5a0();
  if (DAT_00d77524 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CTinyClockSetting!","UI.log",
                 "..\\TinyClockSetting.cpp",0x27);
  }
  DAT_00d77524 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0089dd80 @ 0089dd80 (22 bytes) ---

void FUN_0089dd80(undefined4 param_1,undefined4 param_2)

{
  FUN_009bf650(param_1,param_2,1);
  return;
}



// --- FUN_0089dda0 @ 0089dda0 (18 bytes) ---

void FUN_0089dda0(undefined4 param_1)

{
  FUN_009bf6e0(param_1,1);
  return;
}



// --- FUN_0089ddc0 @ 0089ddc0 (75 bytes) ---

void __fastcall FUN_0089ddc0(int *param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  iVar1 = (**(code **)(*param_1 + 0x20))();
  local_c = DAT_00d779c4 / 2 + -0x193;
  local_8 = (*(int *)(iVar1 + 4) - *(int *)(iVar1 + 0xc)) + -0x62 + DAT_00d779c8;
  (**(code **)(*param_1 + 0x1c))(&local_c,1);
  return;
}



// --- FUN_0089de10 @ 0089de10 (297 bytes) ---

void __fastcall FUN_0089de10(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  tm local_40;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  char local_6;
  char local_5;
  
  FUN_00605bf0();
  local_1c = FUN_00621ae0();
  iVar5 = 0;
  local_18 = 0;
  __gmtime64_s(&local_40,(__time64_t *)&local_1c);
  iVar6 = 0;
  bVar1 = false;
  piVar2 = (int *)(param_1 + 0xa8);
  local_5 = '\0';
  local_6 = '\0';
  local_c = 3;
  piVar3 = piVar2;
  do {
    if ((char)piVar3[-1] != '\0') {
      iVar4 = *piVar3;
      local_6 = '\x01';
      if (((local_40.tm_hour < iVar4) ||
          ((iVar4 == local_40.tm_hour && (local_40.tm_min < piVar3[1])))) &&
         ((!bVar1 || ((iVar4 < iVar6 || ((iVar4 == iVar6 && (piVar3[1] < iVar5)))))))) {
        iVar5 = piVar3[1];
        local_5 = '\x01';
        bVar1 = true;
        iVar6 = iVar4;
      }
    }
    piVar3 = piVar3 + 3;
    local_c = local_c + -1;
  } while (local_c != 0);
  if (local_6 == '\0') {
    local_14 = 0x1a1;
    local_10 = 0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf8,&local_14);
    return;
  }
  if (!bVar1) {
    iVar4 = 3;
    do {
      if (((char)piVar2[-1] != '\0') &&
         (((local_5 == '\0' || (*piVar2 < iVar6)) || ((*piVar2 == iVar6 && (piVar2[1] < iVar5))))))
      {
        iVar6 = *piVar2;
        iVar5 = piVar2[1];
        local_5 = '\x01';
      }
      piVar2 = piVar2 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  local_10 = (iVar6 + 100) * 100 + iVar5;
  local_14 = 0x1a1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xf8,&local_14);
  return;
}



// --- FUN_0089df40 @ 0089df40 (861 bytes) ---

void __fastcall FUN_0089df40(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char ***pppcVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined **ppuVar13;
  undefined4 uVar14;
  undefined1 local_9c [4];
  char **local_98 [5];
  uint local_84;
  undefined1 local_80 [4];
  uint local_7c;
  undefined4 local_6c;
  uint local_68;
  undefined1 local_64 [4];
  char **local_60 [4];
  undefined4 local_50;
  uint local_4c;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c115a5;
  local_10 = ExceptionList;
  local_24 = (int *)(param_1 + 0xac);
  local_1c = 0x7d1;
  local_28 = 0x17c;
  local_2c = 3;
  ExceptionList = &local_10;
  local_20 = param_1;
  do {
    uVar9 = 0;
    local_18 = 0;
    local_14 = 0;
    if (*(int *)(local_20 + 4) != 0) {
      uVar14 = 0;
      pTVar12 = &CButton::RTTI_Type_Descriptor;
      pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar10 = 0;
      iVar8 = local_1c + 2000;
      uVar2 = FUN_009c0700(iVar8);
      iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar14);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\TinyClockSetting.cpp",iVar8);
      }
      else {
        uVar9 = (uint)(*(int *)(iVar3 + 0x3c) == 1);
      }
      iVar3 = local_1c;
      if (*(int *)(local_20 + 4) != 0) {
        uVar14 = 0;
        pTVar12 = &CEdit::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar2 = FUN_009c0700(local_1c);
        iVar8 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar14);
        if (iVar8 == 0) {
          FUN_009bfc70("..\\TinyClockSetting.cpp",iVar3);
        }
        else {
          FUN_009c6840(local_9c,0);
          local_8 = 0;
          pppcVar5 = (char ***)local_98[0];
          if (local_84 < 0x10) {
            pppcVar5 = local_98;
          }
          local_18 = _atol((char *)pppcVar5);
          if (local_18 < 0x18) {
            if (local_18 < 0) {
              local_18 = 0;
            }
          }
          else {
            local_18 = 0x17;
          }
          if (local_18 < 10) {
            ppuVar13 = &PTR_LAB_00c9b114;
          }
          else {
            ppuVar13 = (undefined **)&DAT_00c48228;
          }
          pcVar4 = (char *)FUN_004fea80(ppuVar13,local_18);
          local_6c = 0;
          local_68 = 0xf;
          local_7c = local_7c & 0xffffff00;
          pcVar7 = pcVar4;
          do {
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar4,(int)pcVar7 - (int)(pcVar4 + 1));
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_009c98d0(local_80);
          if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_7c);
          }
          local_8 = 0xffffffff;
          if (0xf < local_84) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_98[0]);
          }
        }
        if (*(int *)(local_20 + 4) != 0) {
          uVar14 = 0;
          pTVar12 = &CEdit::RTTI_Type_Descriptor;
          pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar10 = 0;
          iVar8 = local_1c + 1000;
          uVar2 = FUN_009c0700(iVar8);
          iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar14);
          if (iVar3 == 0) {
            FUN_009bfc70("..\\TinyClockSetting.cpp",iVar8);
          }
          else {
            FUN_009c6840(local_64,0);
            local_8 = 2;
            pppcVar5 = (char ***)local_60[0];
            if (local_4c < 0x10) {
              pppcVar5 = local_60;
            }
            local_14 = _atol((char *)pppcVar5);
            if (local_14 < 0x3c) {
              if (local_14 < 0) {
                local_14 = 0;
              }
            }
            else {
              local_14 = 0x3b;
            }
            if (local_14 < 10) {
              ppuVar13 = &PTR_LAB_00c9b114;
            }
            else {
              ppuVar13 = (undefined **)&DAT_00c48228;
            }
            pcVar4 = (char *)FUN_004fea80(ppuVar13,local_14);
            local_34 = 0;
            local_30 = 0xf;
            local_44 = local_44 & 0xffffff00;
            pcVar7 = pcVar4;
            do {
              cVar1 = *pcVar7;
              pcVar7 = pcVar7 + 1;
            } while (cVar1 != '\0');
            FUN_004096a0(pcVar4,(int)pcVar7 - (int)(pcVar4 + 1));
            local_8 = CONCAT31(local_8._1_3_,3);
            FUN_009c98d0(local_48);
            if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_44);
            }
            local_30 = 0xf;
            local_34 = 0;
            local_44 = local_44 & 0xffffff00;
            local_8 = 0xffffffff;
            if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_60[0]);
            }
            local_4c = 0xf;
            local_50 = 0;
            local_60[0] = (char **)((uint)local_60[0] & 0xffffff00);
          }
        }
      }
    }
    piVar6 = local_24;
    *(bool *)(local_24 + -2) = uVar9 == 1;
    local_24[-1] = local_18;
    *local_24 = local_14;
    iVar8 = (uVar9 * 100 + local_18) * 100 + local_14;
    iVar3 = FUN_0060aa80();
    *(int *)(iVar3 + local_28) = iVar8;
    local_28 = local_28 + 4;
    local_1c = local_1c + 1;
    local_24 = piVar6 + 3;
    local_2c = local_2c + -1;
    if (local_2c == 0) {
      piVar6 = (int *)FUN_0060aa80();
      (**(code **)(*piVar6 + 0x10))("client.ini");
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_0089e2b0 @ 0089e2b0 (749 bytes) ---

void __fastcall FUN_0089e2b0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined **ppuVar12;
  undefined4 uVar13;
  undefined1 local_60 [4];
  uint local_5c;
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c115bf;
  local_10 = ExceptionList;
  local_24 = (int *)(param_1 + 0xac);
  local_14 = 0x7d1;
  local_20 = 0x17c;
  local_28 = 3;
  ExceptionList = &local_10;
  local_1c = param_1;
  do {
    iVar6 = local_20;
    iVar2 = FUN_0060aa80();
    iVar2 = *(int *)(iVar2 + iVar6) / 10000;
    iVar3 = FUN_0060aa80();
    iVar3 = (*(int *)(iVar3 + iVar6) % 10000) / 100;
    iVar4 = FUN_0060aa80();
    local_18 = *(int *)(iVar4 + iVar6) % 100;
    if (iVar2 != 1) {
      iVar2 = 0;
    }
    if (iVar3 < 0x18) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0x17;
    }
    if (local_18 < 0x3c) {
      if (local_18 < 0) {
        local_18 = 0;
      }
    }
    else {
      local_18 = 0x3b;
    }
    *local_24 = local_18;
    *(bool *)(local_24 + -2) = iVar2 == 1;
    local_24[-1] = iVar3;
    if (*(int *)(local_1c + 4) != 0) {
      uVar13 = 0;
      pTVar11 = &CButton::RTTI_Type_Descriptor;
      pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      uVar5 = FUN_009c0700(local_14 + 2000);
      iVar6 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar13);
      if (iVar6 == 0) {
        FUN_009bfc70("..\\TinyClockSetting.cpp",local_14 + 2000);
      }
      else {
        FUN_009c0f00(iVar2 == 1);
      }
      iVar2 = local_14;
      iVar6 = local_20;
      if (*(int *)(local_1c + 4) != 0) {
        uVar13 = 0;
        pTVar11 = &CEdit::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar5 = FUN_009c0700(local_14);
        iVar6 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar13);
        if (iVar6 == 0) {
          FUN_009bfc70("..\\TinyClockSetting.cpp",iVar2);
        }
        else {
          if (iVar3 < 10) {
            ppuVar12 = &PTR_LAB_00c9b114;
          }
          else {
            ppuVar12 = (undefined **)&DAT_00c48228;
          }
          pcVar7 = (char *)FUN_004fea80(ppuVar12,iVar3);
          local_48 = 0xf;
          local_4c = 0;
          local_5c = local_5c & 0xffffff00;
          pcVar8 = pcVar7;
          do {
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar7,(int)pcVar8 - (int)(pcVar7 + 1));
          local_8 = 0;
          FUN_009c98d0(local_60);
          local_8 = 0xffffffff;
          if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_5c);
          }
        }
        iVar6 = local_20;
        if (*(int *)(local_1c + 4) != 0) {
          uVar13 = 0;
          pTVar11 = &CEdit::RTTI_Type_Descriptor;
          pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar9 = 0;
          iVar3 = local_14 + 1000;
          uVar5 = FUN_009c0700(iVar3);
          iVar2 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar13);
          if (iVar2 == 0) {
            FUN_009bfc70("..\\TinyClockSetting.cpp",iVar3);
            iVar6 = local_20;
          }
          else {
            if (local_18 < 10) {
              ppuVar12 = &PTR_LAB_00c9b114;
            }
            else {
              ppuVar12 = (undefined **)&DAT_00c48228;
            }
            pcVar7 = (char *)FUN_004fea80(ppuVar12,local_18);
            local_2c = 0xf;
            local_30 = 0;
            local_40 = local_40 & 0xffffff00;
            pcVar8 = pcVar7;
            do {
              cVar1 = *pcVar8;
              pcVar8 = pcVar8 + 1;
            } while (cVar1 != '\0');
            FUN_004096a0(pcVar7,(int)pcVar8 - (int)(pcVar7 + 1));
            local_8 = 1;
            FUN_009c98d0(local_44);
            local_8 = 0xffffffff;
            if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_40);
            }
            local_2c = 0xf;
            local_30 = 0;
            local_40 = local_40 & 0xffffff00;
            iVar6 = local_20;
          }
        }
      }
    }
    local_24 = local_24 + 3;
    local_14 = local_14 + 1;
    local_20 = iVar6 + 4;
    local_28 = local_28 + -1;
    if (local_28 == 0) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_0089e5b0 @ 0089e5b0 (494 bytes) ---

void __fastcall FUN_0089e5b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c115d9;
  local_10 = ExceptionList;
  local_14 = 0x7d1;
  local_1c = 3;
  ExceptionList = &local_10;
  local_18 = param_1;
  do {
    if (*(int *)(local_18 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CButton::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      iVar3 = local_14 + 2000;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\TinyClockSetting.cpp",iVar3);
      }
      else {
        FUN_009c0f00(0);
      }
      iVar2 = local_14;
      if (*(int *)(local_18 + 4) != 0) {
        uVar7 = 0;
        pTVar6 = &CEdit::RTTI_Type_Descriptor;
        pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar4 = 0;
        uVar1 = FUN_009c0700(local_14);
        iVar3 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
        if (iVar3 == 0) {
          FUN_009bfc70("..\\TinyClockSetting.cpp",iVar2);
        }
        else {
          local_24 = 0xf;
          local_28 = 0;
          local_38 = local_38 & 0xffffff00;
          FUN_004096a0(&DAT_00ca4de4,2);
          local_8 = 0;
          FUN_009c98d0(local_3c);
          local_8 = 0xffffffff;
          if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_38);
          }
        }
        if (*(int *)(local_18 + 4) != 0) {
          uVar7 = 0;
          pTVar6 = &CEdit::RTTI_Type_Descriptor;
          pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar4 = 0;
          iVar3 = local_14 + 1000;
          uVar1 = FUN_009c0700(iVar3);
          iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
          if (iVar2 == 0) {
            FUN_009bfc70("..\\TinyClockSetting.cpp",iVar3);
          }
          else {
            local_24 = 0xf;
            local_28 = 0;
            local_38 = local_38 & 0xffffff00;
            FUN_004096a0(&DAT_00ca4de4,2);
            local_8 = 1;
            FUN_009c98d0(local_3c);
            local_8 = 0xffffffff;
            if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_38);
            }
          }
        }
      }
    }
    local_14 = local_14 + 1;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  FUN_0089df40();
  local_20 = 0x1a1;
  local_1c = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xf8,&local_20);
  ExceptionList = local_10;
  return;
}



// --- FUN_0089e7b0 @ 0089e7b0 (332 bytes) ---

void __fastcall FUN_0089e7b0(int param_1)

{
  int iVar1;
  int iVar2;
  char *_Str;
  long lVar3;
  undefined4 uVar4;
  undefined1 local_48 [28];
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c115fb;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 200) != 0) &&
     (iVar2 = *(int *)(param_1 + 200), ExceptionList = &local_10, iVar1 = FUN_009bb520(),
     iVar2 != iVar1)) {
    iVar2 = FUN_009c6840(local_2c,0);
    local_8 = 0;
    iVar2 = FUN_00535f10(0,*(undefined4 *)(iVar2 + 0x14),&DAT_00c4f132,0);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    if (iVar2 == 0) {
      FUN_00409840(&DAT_00ca4de4);
      local_8 = 1;
      FUN_009c98d0(local_2c);
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
    }
    else {
      iVar2 = FUN_009c6840(local_2c,0);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        _Str = (char *)(iVar2 + 4);
      }
      else {
        _Str = *(char **)(iVar2 + 4);
      }
      lVar3 = _atol(_Str);
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
      if (lVar3 < 10) {
        uVar4 = FUN_004fea80(&PTR_LAB_00c9b114,lVar3);
        FUN_00409840(uVar4);
        local_8 = 2;
        FUN_009c98d0(local_48);
        FUN_006703d0();
      }
    }
    *(undefined4 *)(param_1 + 200) = 0;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0089e910 @ 0089e910 (673 bytes) ---

byte __thiscall FUN_0089e910(int *param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  int local_c;
  
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  param_2 = CONCAT13(1,(undefined3)param_2);
  iVar9 = 0xfa1;
  local_c = 3;
  iVar8 = param_2;
  do {
    if (param_1[1] == 0) {
      bVar11 = false;
    }
    else {
      uVar15 = 0;
      pTVar14 = &CButton::RTTI_Type_Descriptor;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar12 = 0;
      uVar6 = FUN_009c0700(iVar9);
      iVar7 = ___RTDynamicCast(uVar6,uVar12,pTVar13,pTVar14,uVar15);
      if (iVar7 == 0) {
        FUN_009bfc70("..\\TinyClockSetting.cpp",iVar9);
      }
      bVar11 = iVar7 != 0;
    }
    if (param_1[1] == 0) {
LAB_0089e9e3:
      bVar10 = false;
    }
    else {
      uVar15 = 0;
      pTVar14 = &CButton::RTTI_Type_Descriptor;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar12 = 0;
      uVar6 = FUN_009c0700(iVar9);
      iVar7 = ___RTDynamicCast(uVar6,uVar12,pTVar13,pTVar14,uVar15);
      if (iVar7 == 0) {
        FUN_009bfc70("..\\TinyClockSetting.cpp",iVar9);
      }
      else {
        FUN_009c0f00(0);
      }
      if (param_1[1] == 0) goto LAB_0089e9e3;
      uVar15 = 0;
      pTVar14 = &CEdit::RTTI_Type_Descriptor;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar12 = 0;
      uVar6 = FUN_009c0700(iVar9 + -2000);
      iVar8 = ___RTDynamicCast(uVar6,uVar12,pTVar13,pTVar14,uVar15);
      if (iVar8 == 0) {
        FUN_009bfc70("..\\TinyClockSetting.cpp",iVar9 + -2000);
      }
      bVar10 = iVar8 != 0;
    }
    bVar1 = param_2._3_1_ & bVar11 & bVar10;
    if (bVar1 != 0) {
      FUN_009c5940();
      *(undefined4 *)(iVar8 + 0xb4) = 2;
      *(undefined4 *)(iVar8 + 0xc0) = 0;
      *(undefined4 *)(iVar8 + 0xb8) = 0x17;
      *(undefined4 *)(iVar8 + 0xbc) = 0;
      *(undefined4 *)(iVar8 + 0xa0) = 2;
    }
    if (param_1[1] == 0) {
      bVar11 = false;
    }
    else {
      uVar15 = 0;
      pTVar14 = &CEdit::RTTI_Type_Descriptor;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar12 = 0;
      uVar6 = FUN_009c0700(iVar9 + -1000);
      iVar8 = ___RTDynamicCast(uVar6,uVar12,pTVar13,pTVar14,uVar15);
      if (iVar8 == 0) {
        FUN_009bfc70("..\\TinyClockSetting.cpp",iVar9 + -1000);
      }
      bVar11 = iVar8 != 0;
    }
    bVar1 = bVar1 & bVar11;
    param_2 = (uint)bVar1 << 0x18;
    if (bVar1 != 0) {
      FUN_009c5940();
      *(undefined4 *)(iVar8 + 0xb4) = 2;
      *(undefined4 *)(iVar8 + 0xc0) = 0;
      *(undefined4 *)(iVar8 + 0xb8) = 0x3b;
      *(undefined4 *)(iVar8 + 0xbc) = 0;
      *(undefined4 *)(iVar8 + 0xa0) = 2;
    }
    iVar9 = iVar9 + 1;
    local_c = local_c + -1;
    if (local_c == 0) {
      if (param_1[1] == 0) {
        bVar11 = false;
      }
      else {
        uVar15 = 0;
        pTVar14 = &CButton::RTTI_Type_Descriptor;
        pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar12 = 0;
        uVar6 = FUN_009c0700(10000);
        iVar8 = ___RTDynamicCast(uVar6,uVar12,pTVar13,pTVar14,uVar15);
        if (iVar8 == 0) {
          FUN_009bfc70("..\\TinyClockSetting.cpp",10000);
        }
        bVar11 = iVar8 != 0;
      }
      bVar3 = FUN_006d36d0(param_1[1],2000,0x3c00,"..\\TinyClockSetting.cpp");
      bVar4 = FUN_006d36d0(param_1[1],20000,0x3c01,"..\\TinyClockSetting.cpp");
      bVar5 = FUN_006d36d0(param_1[1],0x4e21,0x3c02,"..\\TinyClockSetting.cpp");
      FUN_009bfcb0();
      (**(code **)(*param_1 + 0x5c))(0);
      FUN_0089e2b0();
      FUN_0089de10();
      return bVar1 & bVar3 & bVar11 & bVar4 & bVar5;
    }
  } while( true );
}



// --- FUN_0089ebc0 @ 0089ebc0 (480 bytes) ---

undefined4 __thiscall FUN_0089ebc0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined1 local_5c [28];
  undefined1 local_40 [28];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11615;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\TinyClockSetting.cpp",100);
    ExceptionList = local_10;
    return 0;
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x4e22) {
    if (uVar1 == 0x4e21) {
      ExceptionList = &local_10;
      FUN_0089e5b0();
      goto LAB_0089ed86;
    }
    if (uVar1 == 10000) {
      local_18 = 0x3ea;
      local_14 = 1;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf9,&local_18);
      goto LAB_0089ed86;
    }
    if (uVar1 == 20000) {
      ExceptionList = &local_10;
      FUN_0089df40();
      FUN_0089de10();
      goto LAB_0089ed86;
    }
  }
  else if (uVar1 == 30000) {
    local_24 = 0xd8;
    local_20 = 0xf9;
    local_1c = 0x37d1;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_24);
    goto LAB_0089ed86;
  }
  if (uVar1 - 0xfa1 < 3) {
    ExceptionList = &local_10;
    FUN_0089df40();
    FUN_0089de10();
  }
  else if (((2000 < uVar1) && (uVar1 < 0x7d4)) || (ExceptionList = &local_10, uVar1 - 0xbb9 < 3)) {
    ExceptionList = &local_10;
    cVar3 = FUN_0070b390(&param_2,uVar1,"..\\TinyClockSetting.cpp");
    iVar2 = param_2;
    if (cVar3 != '\0') {
      uVar4 = FUN_009c6840(local_5c,0);
      local_8 = 0;
      cVar3 = FUN_005ebf40(uVar4,&DAT_00ca4de4);
      local_8 = 0xffffffff;
      FUN_006703d0();
      if (cVar3 != '\0') {
        FUN_00409840(&DAT_00c4f132);
        local_8 = 1;
        FUN_009c98d0(local_40);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
      FUN_0089e7b0();
      *(int *)(param_1 + 200) = iVar2;
      ExceptionList = local_10;
      return 1;
    }
  }
LAB_0089ed86:
  FUN_0089e7b0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0089eda0 @ 0089eda0 (459 bytes) ---

uint __thiscall FUN_0089eda0(int param_1,int param_2,char param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_48 [28];
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1163f;
  local_10 = ExceptionList;
  uVar2 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if ((param_3 != '\r') && (param_3 != '\t')) goto LAB_0089ef58;
  if (uVar2 - 0x7d1 < 3) {
    ExceptionList = &local_10;
    uVar2 = FUN_0070b390(&param_2,uVar2 + 1000,"..\\TinyClockSetting.cpp");
    iVar4 = param_2;
    if ((char)uVar2 == '\0') goto LAB_0089ef58;
    uVar3 = FUN_009c6840(local_2c,0);
    local_8 = 0;
    cVar1 = FUN_005ebf40(uVar3,&DAT_00ca4de4);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (cVar1 != '\0') {
      FUN_00409840(&DAT_00c4f132);
      local_8 = 1;
      FUN_009c98d0(local_2c);
LAB_0089eef5:
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
  }
  else {
    if (1 < uVar2 - 0xbb9) {
      if ((uVar2 == 0xbbb) &&
         (ExceptionList = &local_10, uVar2 = FUN_0070b390(&param_2,0xbbb,"..\\TinyClockSetting.cpp")
         , (char)uVar2 != '\0')) {
        FUN_009bb530(0);
        *(int *)(param_1 + 200) = param_2;
        uVar2 = FUN_0089e7b0();
      }
      goto LAB_0089ef58;
    }
    ExceptionList = &local_10;
    uVar2 = FUN_0070b390(&param_2,uVar2 - 999,"..\\TinyClockSetting.cpp");
    iVar4 = param_2;
    if ((char)uVar2 == '\0') goto LAB_0089ef58;
    uVar3 = FUN_009c6840(local_2c,0);
    local_8 = 2;
    cVar1 = FUN_005ebf40(uVar3,&DAT_00ca4de4);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (cVar1 != '\0') {
      FUN_00409840(&DAT_00c4f132);
      local_8 = 3;
      FUN_009c98d0(local_48);
      goto LAB_0089eef5;
    }
  }
  FUN_009d0c60(0);
  FUN_009bb490(iVar4);
  uVar2 = FUN_0089e7b0();
  *(int *)(param_1 + 200) = iVar4;
LAB_0089ef58:
  ExceptionList = local_10;
  return uVar2 & 0xffffff00;
}



