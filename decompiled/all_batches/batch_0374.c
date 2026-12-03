// === GrandFantasia.exe FULL DECOMPILE batch_0374.c (funcs 14921..14960 / 52225) ===

// --- FUN_0079f600 @ 0079f600 (17 bytes) ---

undefined4 __thiscall FUN_0079f600(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = *param_2;
  if (iVar1 != 0x3e9) {
    if (iVar1 == 0x3ea) {
      cVar2 = FUN_009bf150();
      if (cVar2 == '\0') {
        return 1;
      }
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
    if (iVar1 != 0x3ec) {
      return 1;
    }
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      return 1;
    }
    FUN_0079ee50();
    return 1;
  }
  piVar3 = (int *)FUN_006bc060(0x95);
  if ((piVar3 == (int *)0x0) || (cVar2 = FUN_009bf150(), cVar2 == '\0')) {
    piVar3 = (int *)FUN_006bc060(0xce);
    if ((piVar3 != (int *)0x0) && (cVar2 = FUN_009bf150(), cVar2 != '\0')) {
      iVar1 = *param_1;
      uVar4 = (**(code **)(*piVar3 + 0x20))(0);
      (**(code **)(iVar1 + 0x1c))(uVar4);
      goto LAB_0079f6f8;
    }
    piVar3 = (int *)FUN_006bc060(0xe5);
    if ((piVar3 == (int *)0x0) || (cVar2 = FUN_009bf150(), cVar2 == '\0')) {
      FUN_009bfcb0();
      goto LAB_0079f6f8;
    }
  }
  iVar1 = *param_1;
  uVar4 = (**(code **)(*piVar3 + 0x20))(0);
  (**(code **)(iVar1 + 0x1c))(uVar4);
LAB_0079f6f8:
  uStack_c = 0x3ea;
  uStack_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x95,&uStack_c);
  uStack_14 = 0x3ea;
  uStack_10 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xce,&uStack_14);
  uStack_1c = 0x3ea;
  uStack_18 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe5,&uStack_1c);
  (**(code **)(*param_1 + 0x5c))(1);
  FUN_00638780(1,0);
  FUN_0079ee50();
  return 1;
}



// --- FUN_0079f611 @ 0079f611 (364 bytes) ---

undefined4 __fastcall FUN_0079f611(int *param_1)

{
  int iVar1;
  char cVar2;
  int in_EAX;
  int *piVar3;
  undefined4 uVar4;
  int unaff_EBP;
  bool in_ZF;
  
  if (!in_ZF) {
    if (in_EAX == 1) {
      cVar2 = FUN_009bf150();
      if (cVar2 == '\0') {
        return 1;
      }
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
    if (in_EAX != 3) {
      return 1;
    }
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      return 1;
    }
    FUN_0079ee50();
    return 1;
  }
  piVar3 = (int *)FUN_006bc060(0x95);
  if ((piVar3 == (int *)0x0) || (cVar2 = FUN_009bf150(), cVar2 == '\0')) {
    piVar3 = (int *)FUN_006bc060(0xce);
    if ((piVar3 != (int *)0x0) && (cVar2 = FUN_009bf150(), cVar2 != '\0')) {
      iVar1 = *param_1;
      uVar4 = (**(code **)(*piVar3 + 0x20))(0);
      (**(code **)(iVar1 + 0x1c))(uVar4);
      goto LAB_0079f6f8;
    }
    piVar3 = (int *)FUN_006bc060(0xe5);
    if ((piVar3 == (int *)0x0) || (cVar2 = FUN_009bf150(), cVar2 == '\0')) {
      FUN_009bfcb0();
      goto LAB_0079f6f8;
    }
  }
  iVar1 = *param_1;
  uVar4 = (**(code **)(*piVar3 + 0x20))(0);
  (**(code **)(iVar1 + 0x1c))(uVar4);
LAB_0079f6f8:
  piVar3 = DAT_00d76b9c;
  *(undefined4 *)(unaff_EBP + -8) = 0x3ea;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  (**(code **)(*piVar3 + 0x10))(0x95,unaff_EBP + -8);
  piVar3 = DAT_00d76b9c;
  *(undefined4 *)(unaff_EBP + -0x10) = 0x3ea;
  *(undefined4 *)(unaff_EBP + -0xc) = 1;
  (**(code **)(*piVar3 + 0x10))(0xce,unaff_EBP + -0x10);
  piVar3 = DAT_00d76b9c;
  *(undefined4 *)(unaff_EBP + -0x18) = 0x3ea;
  *(undefined4 *)(unaff_EBP + -0x14) = 1;
  (**(code **)(*piVar3 + 0x10))(0xe5,unaff_EBP + -0x18);
  (**(code **)(*param_1 + 0x5c))(1);
  FUN_00638780(1,0);
  FUN_0079ee50();
  return 1;
}



// --- FUN_0079f780 @ 0079f780 (1077 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0079fb9d) */

byte __thiscall FUN_0079f780(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  undefined4 ****ppppuVar13;
  char *pcVar14;
  int iVar15;
  char *pcVar16;
  bool bVar17;
  undefined4 uVar18;
  TypeDescriptor *pTVar19;
  TypeDescriptor *pTVar20;
  undefined4 uVar21;
  undefined1 local_30 [4];
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0781a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  local_8 = 0;
  bVar2 = FUN_006d36d0(param_1[1],30000,0x368a,"..\\DailyAwardsWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],21000,0x2ca2,"..\\DailyAwardsWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x5209,0x2ca3,"..\\DailyAwardsWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x520a,0x368a,"..\\DailyAwardsWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x520b,0x36ec,"..\\DailyAwardsWnd.cpp");
  local_14 = 0;
  do {
    iVar12 = local_14;
    if (param_1[1] != 0) {
      uVar21 = 0;
      pTVar20 = &CText::RTTI_Type_Descriptor;
      pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar18 = 0;
      iVar15 = local_14 + 31000;
      uVar10 = FUN_009c0700(iVar15);
      piVar11 = (int *)___RTDynamicCast(uVar10,uVar18,pTVar19,pTVar20,uVar21);
      uVar10 = DAT_00d44290;
      if (piVar11 == (int *)0x0) {
        FUN_009bfc70("..\\DailyAwardsWnd.cpp",iVar15);
      }
      else if (local_14 % 7 == 6) {
        iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))(14000);
        if (*(uint *)(iVar12 + 0x18) < 0x10) {
          (**(code **)(*piVar11 + 0x48))(iVar12 + 4,uVar10,1);
        }
        else {
          (**(code **)(*piVar11 + 0x48))(*(undefined4 *)(iVar12 + 4),uVar10,1);
        }
      }
      else {
        uVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x368b);
        local_18 = 0xf;
        local_1c = 0;
        local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
        FUN_004095b0(uVar10,0,0xffffffff);
        local_8._0_1_ = 1;
        FUN_004ff500(local_30,&DAT_00c48228,iVar12 + 1);
        ppppuVar13 = (undefined4 ****)local_2c[0];
        if (local_18 < 0x10) {
          ppppuVar13 = local_2c;
        }
        (**(code **)(*piVar11 + 0x48))(ppppuVar13,DAT_00d44290,1);
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_2c[0]);
        }
      }
    }
    local_14 = local_14 + 1;
  } while (local_14 < 0x1c);
  if (param_1[1] == 0) {
    bVar17 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar10 = FUN_009c0700(0x1b59);
    iVar12 = ___RTDynamicCast(uVar10,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x2c] = iVar12;
    if (iVar12 == 0) {
      FUN_009bfc70("..\\DailyAwardsWnd.cpp",0x1b59);
    }
    bVar17 = param_1[0x2c] != 0;
  }
  if (param_1[1] == 0) {
    bVar7 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar10 = FUN_009c0700(0x1f46);
    iVar12 = ___RTDynamicCast(uVar10,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x2d] = iVar12;
    if (iVar12 == 0) {
      FUN_009bfc70("..\\DailyAwardsWnd.cpp",0x1f46);
    }
    bVar7 = param_1[0x2d] != 0;
  }
  if (param_1[1] == 0) {
    bVar8 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar10 = FUN_009c0700(0x1f47);
    iVar12 = ___RTDynamicCast(uVar10,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x2e] = iVar12;
    if (iVar12 == 0) {
      FUN_009bfc70("..\\DailyAwardsWnd.cpp",0x1f47);
    }
    bVar8 = param_1[0x2e] != 0;
  }
  if (param_1[1] == 0) {
    bVar9 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CEdit::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar10 = FUN_009c0700(35000);
    iVar12 = ___RTDynamicCast(uVar10,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x2f] = iVar12;
    if (iVar12 == 0) {
      FUN_009bfc70("..\\DailyAwardsWnd.cpp",35000);
    }
    bVar9 = param_1[0x2f] != 0;
  }
  bVar2 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar17 & bVar7 & bVar8 & bVar9;
  if (bVar2 != 0) {
    iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x368f);
    if (*(uint *)(iVar12 + 0x18) < 0x10) {
      pcVar16 = (char *)(iVar12 + 4);
    }
    else {
      pcVar16 = *(char **)(iVar12 + 4);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
    pcVar14 = pcVar16;
    do {
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar16,(int)pcVar14 - (int)(pcVar16 + 1));
    local_8._0_1_ = 2;
    FUN_009c98d0(local_30);
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
    FUN_0079e7c0();
    FUN_009bfcb0();
  }
  (**(code **)(*param_1 + 0x5c))(0);
  ExceptionList = local_10;
  return bVar2;
}



// --- FUN_0079fbc0 @ 0079fbc0 (46 bytes) ---

undefined4 * __thiscall FUN_0079fbc0(undefined4 *param_1,byte param_2)

{
  DAT_00d77038 = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0079fc10 @ 0079fc10 (78 bytes) ---

undefined4 * __fastcall FUN_0079fc10(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07838;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CRaceResultWnd::vftable;
  FUN_009c0290(0xd9);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0079fc60 @ 0079fc60 (124 bytes) ---

undefined4 __thiscall FUN_0079fc60(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar1 = FUN_009c0090(param_2);
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x349e,"..\\RaceWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7919,0x128,"..\\RaceWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),31000,0x34a2,"..\\RaceWnd.cpp");
  if ((bVar1 & bVar2 & bVar3 & bVar4) == 0) {
    return 0;
  }
  FUN_009bfcb0();
  return 1;
}



// --- FUN_0079fcf0 @ 0079fcf0 (54 bytes) ---

void FUN_0079fcf0(void)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  FUN_00635410(*(undefined4 *)(iVar1 + 0x114),2,(DAT_00d7bcec / 10) * 10);
  return;
}



// --- FUN_0079fd30 @ 0079fd30 (39 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0079fd30(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CRaceTeamRecordWnd::CApplyCheckDlg::vftable;
  _DAT_00d7706c = param_1;
  return param_1;
}



// --- FUN_0079fd80 @ 0079fd80 (46 bytes) ---

void __thiscall FUN_0079fd80(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00639290(0xe,param_1[0x34]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0079fdb0 @ 0079fdb0 (24 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_0079fdb0(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CRaceTeamRecordWnd::CCancelCheckDlg::vftable;
  _DAT_00d77070 = param_1;
  return param_1;
}



// --- FUN_0079fdf0 @ 0079fdf0 (41 bytes) ---

void __thiscall FUN_0079fdf0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00639290(0xf,0);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0079fe20 @ 0079fe20 (25 bytes) ---

bool FUN_0079fe20(int param_1,int param_2)

{
  return *(ushort *)(param_2 + 0x20) < *(ushort *)(param_1 + 0x20);
}



// --- FUN_0079fe40 @ 0079fe40 (78 bytes) ---

undefined4 * __fastcall FUN_0079fe40(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0784a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CRaceFilterWnd::vftable;
  FUN_009c0290(0xd7);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0079fea0 @ 0079fea0 (88 bytes) ---

undefined4 * __fastcall FUN_0079fea0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0785c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CRaceCommentWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  FUN_009c0290(0xd6);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0079ff10 @ 0079ff10 (31 bytes) ---

undefined4 __thiscall FUN_0079ff10(undefined4 param_1,int *param_2)

{
  if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
  }
  return 1;
}



// --- FUN_0079ff30 @ 0079ff30 (24 bytes) ---

undefined4 * __fastcall FUN_0079ff30(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CRaceWnd::CCreateDlg::vftable;
  DAT_00d77050 = param_1;
  return param_1;
}



// --- FUN_0079ff70 @ 0079ff70 (46 bytes) ---

void __thiscall FUN_0079ff70(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00639780(1,param_1 + 0x34);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0079ffa0 @ 0079ffa0 (24 bytes) ---

undefined4 * __fastcall FUN_0079ffa0(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CRaceWnd::CLeaveCheckDlg::vftable;
  DAT_00d77058 = param_1;
  return param_1;
}



// --- FUN_0079ffe0 @ 0079ffe0 (41 bytes) ---

void __thiscall FUN_0079ffe0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00639290(3,0);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_007a0010 @ 007a0010 (39 bytes) ---

undefined4 * __thiscall FUN_007a0010(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  *param_1 = CRaceWnd::CKickMemberCheckDlg::vftable;
  DAT_00d7705c = param_1;
  param_1[0x34] = param_2;
  return param_1;
}



// --- FUN_007a0060 @ 007a0060 (46 bytes) ---

void __thiscall FUN_007a0060(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00639290(4,param_1[0x34]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_007a0090 @ 007a0090 (24 bytes) ---

undefined4 * __fastcall FUN_007a0090(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CRaceWnd::CInviteDlg::vftable;
  DAT_00d77060 = param_1;
  return param_1;
}



// --- FUN_007a00d0 @ 007a00d0 (24 bytes) ---

undefined4 * __fastcall FUN_007a00d0(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CRaceWnd::CBeInviteDlg::vftable;
  DAT_00d77064 = param_1;
  return param_1;
}



// --- FUN_007a0110 @ 007a0110 (42 bytes) ---

void __thiscall FUN_007a0110(int *param_1,int param_2)

{
  FUN_00639290(6,param_2 == 0);
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_007a0140 @ 007a0140 (24 bytes) ---

undefined4 * __fastcall FUN_007a0140(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CRaceWnd::CDismissDlg::vftable;
  DAT_00d77068 = param_1;
  return param_1;
}



// --- FUN_007a0180 @ 007a0180 (41 bytes) ---

void __thiscall FUN_007a0180(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00639290(7,0);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_007a01b0 @ 007a01b0 (91 bytes) ---

void FUN_007a01b0(int param_1)

{
  undefined1 local_30 [12];
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_c [2];
  
  if (param_1 == 0) {
    FUN_004fea80("----/--/--");
    return;
  }
  local_c[0] = param_1;
  local_c[1] = 0;
  FUN_00a2e2e8(local_30,local_c);
  FUN_004fea80("%04d/%02d/%02d",local_1c + 0x76c,local_20 + 1,local_24);
  return;
}



// --- FUN_007a0210 @ 007a0210 (139 bytes) ---

undefined4 * __fastcall FUN_007a0210(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0786e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009957a0();
  local_8 = 0;
  *param_1 = CRaceWnd::vftable;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  FUN_009c0290(0xd5);
  if (DAT_00d7704c != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CRaceWnd!","UI.log","..\\RaceWnd.cpp",
                 0xa08);
  }
  DAT_00d7704c = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007a02c0 @ 007a02c0 (195 bytes) ---

void __fastcall FUN_007a02c0(int param_1)

{
  if (DAT_00d77050 != (int *)0x0) {
    (**(code **)(*DAT_00d77050 + 0xa4))();
  }
  if (DAT_00d77054 != (int *)0x0) {
    (**(code **)(*DAT_00d77054 + 0xa4))();
  }
  if (DAT_00d77058 != (int *)0x0) {
    (**(code **)(*DAT_00d77058 + 0xa4))();
  }
  if (DAT_00d7705c != (int *)0x0) {
    (**(code **)(*DAT_00d7705c + 0xa4))();
  }
  if (DAT_00d77060 != (int *)0x0) {
    (**(code **)(*DAT_00d77060 + 0xa4))();
  }
  if (DAT_00d77068 != (int *)0x0) {
    (**(code **)(*DAT_00d77068 + 0xa4))();
  }
  (**(code **)(*DAT_00d76b9c + 0xc))(0xd6,0);
  (**(code **)(*DAT_00d76b9c + 0xc))(0xd7,0);
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  return;
}



// --- FUN_007a0390 @ 007a0390 (54 bytes) ---

void FUN_007a0390(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xd6);
  if (cVar1 != '\0') {
    (**(code **)(*DAT_00d76b9c + 0xc))(0xd6,0);
    return;
  }
  (**(code **)(*DAT_00d76b9c + 8))(0xd6);
  return;
}



// --- FUN_007a0400 @ 007a0400 (54 bytes) ---

void FUN_007a0400(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xd7);
  if (cVar1 != '\0') {
    (**(code **)(*DAT_00d76b9c + 0xc))(0xd7,0);
    return;
  }
  (**(code **)(*DAT_00d76b9c + 8))(0xd7);
  return;
}



// --- FUN_007a0440 @ 007a0440 (24 bytes) ---

void FUN_007a0440(void)

{
  FUN_00639290(9,DAT_00d7bccc == 0);
  return;
}



// --- FUN_007a0460 @ 007a0460 (29 bytes) ---

void FUN_007a0460(int param_1)

{
  FUN_00639290(10,DAT_00d7bcfc + param_1);
  return;
}



// --- FUN_007a0480 @ 007a0480 (54 bytes) ---

void FUN_007a0480(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xd8);
  if (cVar1 != '\0') {
    (**(code **)(*DAT_00d76b9c + 0xc))(0xd8,0);
    return;
  }
  (**(code **)(*DAT_00d76b9c + 8))(0xd8);
  return;
}



// --- FUN_007a04c0 @ 007a04c0 (73 bytes) ---

undefined4 FUN_007a04c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (param_1 - 44000U < 0xb) {
    param_1 = 0;
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\RaceWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(param_1 + 0x1c) != 0)) {
      *param_2 = 2;
      return 1;
    }
  }
  return 0;
}



// --- FUN_007a0510 @ 007a0510 (71 bytes) ---

uint FUN_007a0510(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = param_2;
  if (param_2 - 44000 < 0xb) {
    param_2 = 0;
    uVar1 = FUN_006e3e40(&param_2,uVar1,"..\\RaceWnd.cpp");
    if (((char)uVar1 != '\0') && (uVar1 = *(uint *)(param_2 + 0x1c), uVar1 != 0)) {
      *(uint *)(param_4 + 0x40) = uVar1;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_007a0560 @ 007a0560 (99 bytes) ---

void __thiscall FUN_007a0560(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_2 <= param_3) {
    do {
      piVar2 = (int *)FUN_009c0700(param_2);
      if (piVar2 == (int *)0x0) {
        return;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
      if ((*(int *)(piVar2[2] + 0x10) < *(int *)(iVar1 + 0x10) + -2) ||
         (*(int *)(iVar1 + 0x18) < *(int *)(piVar2[2] + 0x18))) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      (**(code **)(*piVar2 + 0x38))(uVar3);
      param_2 = param_2 + 1;
    } while (param_2 <= param_3);
  }
  return;
}



// --- FUN_007a05d0 @ 007a05d0 (244 bytes) ---

void __fastcall FUN_007a05d0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  int local_8;
  
  FUN_007a0560(1000,*(short *)(param_1 + 0xb2) + 1000);
  FUN_007a0560(2000,*(short *)(param_1 + 0xb4) + 2000);
  FUN_007a0560(7000,*(short *)(param_1 + 0xc0) + 7000);
  FUN_007a0560(6000,*(short *)(param_1 + 0xb0) + 6000);
  if (*(int *)(param_1 + 0xac) != 0) {
    (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
    iVar1 = *(int *)(*(int *)(param_1 + 0xac) + 0x1c);
    local_8 = 0;
    if (iVar1 != 0) {
      cVar2 = FUN_006d6e20(&local_8,iVar1,"..\\RaceWnd.cpp");
      if ((cVar2 != '\0') && (*(char *)(local_8 + 0x20) != '\0')) {
        local_c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
        local_8 = *(int *)(*(int *)(local_8 + 8) + 0x10);
        (**(code **)(**(int **)(param_1 + 0xac) + 0x10))(&local_c);
        (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
      }
    }
  }
  return;
}



// --- FUN_007a06d0 @ 007a06d0 (228 bytes) ---

void __fastcall FUN_007a06d0(int param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
  sVar2 = (short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0x1e;
  sVar4 = *(short *)(param_1 + 0xb6) / 0x1e;
  if ((int)*(short *)(param_1 + 0xb6) % 0x1e != 0) {
    sVar4 = sVar4 + 1;
  }
  sVar3 = FUN_009d4110();
  *(short *)(param_1 + 0xba) = sVar3;
  if (sVar3 < 0) {
    *(undefined2 *)(param_1 + 0xba) = 0;
  }
  if (*(short *)(param_1 + 0xb8) < *(short *)(param_1 + 0xba)) {
    *(short *)(param_1 + 0xba) = *(short *)(param_1 + 0xb8);
  }
  if (sVar4 <= sVar2) {
    sVar4 = sVar2;
  }
  *(short *)(param_1 + 0xb8) = sVar4;
  FUN_009d3f70(0);
  FUN_009d3f30((int)*(short *)(param_1 + 0xb8));
  FUN_009d4070((int)sVar2);
  FUN_009d3fb0((int)*(short *)(param_1 + 0xba));
  FUN_009d42e0();
  return;
}



// --- FUN_007a07c0 @ 007a07c0 (68 bytes) ---

void __thiscall FUN_007a07c0(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
    if ((*(int *)(iVar1 + 0x10) <= *(int *)(param_2[2] + 0x10)) &&
       (*(int *)(param_2[2] + 0x18) <= *(int *)(iVar1 + 0x18))) {
      (**(code **)(*param_2 + 0x38))(1);
      return;
    }
    (**(code **)(*param_2 + 0x38))(0);
  }
  return;
}



