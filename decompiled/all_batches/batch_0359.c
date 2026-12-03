// === GrandFantasia.exe FULL DECOMPILE batch_0359.c (funcs 14321..14360 / 52225) ===

// --- FUN_0076dc90 @ 0076dc90 (445 bytes) ---

void FUN_0076dc90(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 ***pppuVar5;
  int iVar6;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 **local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05dd1;
  local_10 = ExceptionList;
  if (DAT_00d76ee4 == 0) {
    if (DAT_00d76ee0 != (int *)0x0) {
      ExceptionList = &local_10;
      FUN_009ce170();
      ExceptionList = local_10;
      return;
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
    local_8 = 0;
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2807);
    FUN_004095b0(uVar2,0,0xffffffff);
    iVar3 = FUN_00604210();
    if (*(uint *)(iVar3 + 0x4ec) < 0x10) {
      iVar3 = iVar3 + 0x4d8;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x4d8);
    }
    FUN_004ff500(local_34,&DAT_00c4f13c,iVar3);
    piVar4 = (int *)FUN_00401370(0xd0);
    local_8._0_1_ = 1;
    local_14 = piVar4;
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      FUN_009ce420();
      *piVar4 = (int)CLoverLoverBreakDlg::vftable;
      DAT_00d76ee0 = piVar4;
    }
    local_8._0_1_ = 0;
    uVar1 = (undefined1)local_8;
    local_8._0_1_ = 0;
    if (piVar4 != (int *)0x0) {
      local_18 = 0;
      local_14 = (int *)0x0;
      pppuVar5 = (undefined4 ***)local_30[0];
      if (local_1c < 0x10) {
        pppuVar5 = local_30;
      }
      FUN_00409840(pppuVar5);
      local_8._0_1_ = 2;
      FUN_009d02a0(local_50,&local_18,3,0,8,0,0,0);
      local_8._0_1_ = 0;
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c);
      }
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      FUN_009ce5a0(iVar6,iVar3,0);
      FUN_009ce170();
      *(undefined1 *)((int)piVar4 + 0xbe) = 1;
      uVar1 = (undefined1)local_8;
    }
    local_8._0_1_ = uVar1;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
  }
  else if (DAT_00d76ee0 != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76ee0 + 0xa4))();
    ExceptionList = local_10;
    return;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0076de60 @ 0076de60 (468 bytes) ---

undefined4 __thiscall
FUN_0076de60(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05de3;
  local_10 = ExceptionList;
  if (param_3 - 0x321U < 4) {
    if (((param_4 == 3) && (*(int *)(param_5 + 4) == 3)) &&
       (ExceptionList = &local_10, iVar2 = FUN_0076cd90(param_3), iVar2 != 0)) {
      iVar3 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                               &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
      *(int *)(iVar3 + 0x40) = iVar2;
      *param_2 = 1;
      ExceptionList = local_10;
      return 1;
    }
  }
  else {
    if (param_3 == 0x191) {
      ExceptionList = &local_10;
      iVar2 = FUN_00604210(0x14);
      pcVar4 = (char *)FUN_004fea80("%ld / %ld",(int)*(short *)(iVar2 + 0x4a4));
      pcVar5 = pcVar4;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar4,(int)pcVar5 - (int)(pcVar4 + 1));
      *param_2 = 1;
      ExceptionList = local_10;
      return 1;
    }
    if (param_3 - 0x61a9U < 2) {
      if (param_3 == 0x61a9) {
        uVar6 = 0x3ecf;
      }
      else {
        if (param_3 != 0x61aa) {
          return 0;
        }
        uVar6 = 0x3ed0;
      }
      ExceptionList = &local_10;
      uVar6 = FUN_005f96d0(uVar6);
      FUN_005000d0(uVar6);
      *param_2 = 1;
      ExceptionList = local_10;
      return 1;
    }
    if (param_3 == 23000) {
      ExceptionList = &local_10;
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x34))(0xb0a9 - *(short *)(param_1 + 0xe0));
      if (iVar2 != 0) {
        FUN_00409840(&DAT_00c4f132);
        local_8 = 0;
        FUN_004095b0(iVar2 + 0x110,0,0xffffffff);
        FUN_004095b0(local_2c,0,0xffffffff);
        *param_2 = 1;
        FUN_006703d0();
      }
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0076e040 @ 0076e040 (250 bytes) ---

int FUN_0076e040(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c05e06;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  local_18 = param_2 >> 0x1f;
  local_1c = param_2;
  local_8 = 0;
  local_14 = 1;
  iVar2 = FUN_00a2e2e8(local_40,&local_1c);
  if (iVar2 == 0) {
    pcVar3 = (char *)FUN_004fea80("%d/%d/%d",local_2c + 0x76c,local_30 + 1,local_34,local_38,
                                  local_3c);
    pcVar4 = pcVar3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
    ExceptionList = local_10;
    return param_1;
  }
  FUN_004fe8f0(0,"CLoverWnd:[Get Schedule date error]","UI.log","..\\LoverWnd.cpp",0x521);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0076e140 @ 0076e140 (1729 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __fastcall FUN_0076e140(int param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 ****ppppuVar11;
  char *pcVar12;
  bool bVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  undefined4 uVar17;
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined4 ***local_34 [2];
  undefined1 local_2c [8];
  undefined4 local_24;
  uint local_20;
  int *local_1c;
  int *local_18;
  byte local_11;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05e38;
  local_10 = ExceptionList;
  local_11 = 1;
  ExceptionList = &local_10;
  iVar7 = FUN_00604210();
  if (*(char *)(iVar7 + 0x500) == '\0') goto LAB_0076e3ec;
  iVar7 = FUN_00604210();
  iVar7 = *(int *)(iVar7 + 0x504);
  sVar6 = ((short)(iVar7 / 0xfa) + (short)(iVar7 >> 0x1f)) -
          (short)((longlong)iVar7 * 0x10624dd3 >> 0x3f);
  *(short *)(param_1 + 0xe0) = sVar6;
  if (sVar6 < 0) {
    *(undefined2 *)(param_1 + 0xe0) = 0;
  }
  if (3 < *(short *)(param_1 + 0xe0)) {
    *(undefined2 *)(param_1 + 0xe0) = 3;
  }
  local_1c = (int *)0x0;
  bVar1 = FUN_006d6e20(&local_1c,0x59da,"..\\LoverWnd.cpp");
  if ((bVar1 & 1) != 0) {
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(*(short *)(param_1 + 0xe0) + 0x30d4);
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      iVar7 = iVar7 + 4;
    }
    else {
      iVar7 = *(int *)(iVar7 + 4);
    }
    (**(code **)(*local_1c + 0x48))(iVar7,DAT_00d44290,1);
  }
  local_1c = (int *)0x0;
  cVar2 = FUN_0070b390(&local_1c,0x5140,"..\\LoverWnd.cpp");
  if (cVar2 != '\0') {
    iVar7 = FUN_00604210();
    FUN_009c98d0(iVar7 + 0x4a8);
  }
  iVar7 = FUN_00604210("..\\LoverWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d1,
                       (-(uint)(*(char *)(iVar7 + 0x500) != '\0') & 0x8c3) + 0x27f4);
  iVar7 = FUN_00604210("..\\LoverWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x67,
                       (-(uint)(*(char *)(iVar7 + 0x500) != '\0') & 0x8c3) + 0x27f4);
  bVar5 = FUN_006d6e80(&local_1c,20000,"..\\LoverWnd.cpp");
  local_3c = 0xf;
  local_40 = 0;
  local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  switch(*(undefined2 *)(param_1 + 0xe0)) {
  case 0:
    pcVar12 = "F95010.dds";
    break;
  case 1:
    pcVar12 = "F95009.dds";
    break;
  case 2:
    pcVar12 = "F95007.dds";
    break;
  case 3:
    pcVar12 = "F95006.dds";
    break;
  default:
    goto switchD_0076e2ef_default;
  }
  FUN_005000d0(pcVar12);
switchD_0076e2ef_default:
  local_11 = FUN_006e3e40(&local_18,23000,"..\\LoverWnd.cpp");
  local_11 = bVar1 & 1 & bVar3 & bVar4 & bVar5 & local_11;
  if (local_11 != 0) {
    FUN_009ecf20(8);
    ppppuVar11 = (undefined4 ****)local_50[0];
    if (local_3c < 0x10) {
      ppppuVar11 = local_50;
    }
    local_1c = (int *)FUN_00455150(ppppuVar11);
    local_8._0_1_ = 1;
    iVar7 = FUN_009bbd10(&local_1c,1);
    local_8._0_1_ = 0;
    FUN_00401710();
    FUN_009ecf70(DAT_00d4499c);
    if (iVar7 != 0) {
      FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
      piVar10 = local_18;
      local_8._0_1_ = 2;
      FUN_009c4920(iVar7);
      (**(code **)(*piVar10 + 0x34))(local_2c);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_009d79a0();
    }
  }
  local_8 = 0xffffffff;
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50[0]);
  }
LAB_0076e3ec:
  FUN_0076cf70();
  iVar7 = FUN_00604210();
  if (*(char *)(iVar7 + 0x500) != '\0') {
    local_1c = (int *)0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xe,&local_1c);
    cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x8d);
    if (cVar2 != '\0') {
      local_1c = (int *)0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x8d,&local_1c);
    }
    local_1c = (int *)&DAT_000003ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x8e,&local_1c);
  }
  iVar7 = FUN_00604210();
  if ((*(char *)(iVar7 + 0x500) == '\0') || (iVar7 = FUN_00604210(), 0 < *(short *)(iVar7 + 0x508)))
  {
    bVar1 = 0;
  }
  else {
    bVar1 = 1;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar13 = false;
  }
  else {
    uVar17 = 0;
    pTVar16 = &CSlot::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar9 = FUN_009c0700(0x61a9);
    piVar10 = (int *)___RTDynamicCast(uVar9,uVar14,pTVar15,pTVar16,uVar17);
    local_18 = piVar10;
    if (piVar10 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0x61a9);
    }
    bVar13 = piVar10 != (int *)0x0;
  }
  local_11 = local_11 & bVar13;
  if (local_11 != 0) {
    FUN_009c2230((-(uint)bVar1 & 0xfffffffe) + 2);
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar13 = false;
  }
  else {
    uVar17 = 0;
    pTVar16 = &CButton::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar9 = FUN_009c0700(0x5dc1);
    piVar10 = (int *)___RTDynamicCast(uVar9,uVar14,pTVar15,pTVar16,uVar17);
    local_1c = piVar10;
    if (piVar10 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0x5dc1);
    }
    bVar13 = piVar10 != (int *)0x0;
  }
  local_11 = local_11 & bVar13;
  if (local_11 != 0) {
    FUN_009c0f00((-(uint)bVar1 & 0xfffffffd) + 3);
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar13 = false;
    piVar10 = local_1c;
  }
  else {
    uVar17 = 0;
    pTVar16 = &CText::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar9 = FUN_009c0700(0x6591);
    piVar10 = (int *)___RTDynamicCast(uVar9,uVar14,pTVar15,pTVar16,uVar17);
    if (piVar10 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0x6591);
    }
    bVar13 = piVar10 != (int *)0x0;
  }
  local_11 = local_11 & bVar13;
  if (local_11 != 0) {
    iVar7 = FUN_00604210(1);
    pcVar8 = (char *)FUN_004fea80("%d/%d",(int)*(short *)(iVar7 + 0x508));
    local_3c = 0xf;
    local_40 = 0;
    local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
    pcVar12 = pcVar8;
    do {
      cVar2 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar2 != '\0');
    FUN_004096a0(pcVar8,(int)pcVar12 - (int)(pcVar8 + 1));
    local_8 = 3;
    ppppuVar11 = (undefined4 ****)local_50[0];
    if (local_3c < 0x10) {
      ppppuVar11 = local_50;
    }
    (**(code **)(*piVar10 + 0x48))(ppppuVar11,DAT_00d44290,1);
    local_8 = 0xffffffff;
    if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50[0]);
    }
  }
  iVar7 = FUN_00604210();
  if ((*(char *)(iVar7 + 0x500) == '\0') || (iVar7 = FUN_00604210(), 4 < *(short *)(iVar7 + 0x50a)))
  {
    bVar1 = 0;
  }
  else {
    bVar1 = 1;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar13 = false;
  }
  else {
    uVar17 = 0;
    pTVar16 = &CSlot::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar9 = FUN_009c0700(0x61aa);
    local_18 = (int *)___RTDynamicCast(uVar9,uVar14,pTVar15,pTVar16,uVar17);
    if (local_18 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0x61aa);
    }
    bVar13 = local_18 != (int *)0x0;
  }
  local_11 = local_11 & bVar13;
  if (local_11 != 0) {
    FUN_009c2230((-(uint)bVar1 & 0xfffffffe) + 2);
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar13 = false;
  }
  else {
    uVar17 = 0;
    pTVar16 = &CButton::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar9 = FUN_009c0700(0x5dc2);
    local_1c = (int *)___RTDynamicCast(uVar9,uVar14,pTVar15,pTVar16,uVar17);
    if (local_1c == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0x5dc2);
    }
    bVar13 = local_1c != (int *)0x0;
  }
  local_11 = local_11 & bVar13;
  if (local_11 != 0) {
    FUN_009c0f00((-(uint)bVar1 & 0xfffffffd) + 3);
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar13 = false;
  }
  else {
    uVar17 = 0;
    pTVar16 = &CText::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar9 = FUN_009c0700(0x6592);
    piVar10 = (int *)___RTDynamicCast(uVar9,uVar14,pTVar15,pTVar16,uVar17);
    if (piVar10 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0x6592);
    }
    bVar13 = piVar10 != (int *)0x0;
  }
  local_11 = local_11 & bVar13;
  if (local_11 != 0) {
    iVar7 = FUN_00604210(5);
    pcVar8 = (char *)FUN_004fea80("%d/%d",(int)*(short *)(iVar7 + 0x50a));
    local_20 = 0xf;
    local_24 = 0;
    local_34[0] = (undefined4 ***)((uint)local_34[0] & 0xffffff00);
    pcVar12 = pcVar8;
    do {
      cVar2 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar2 != '\0');
    FUN_004096a0(pcVar8,(int)pcVar12 - (int)(pcVar8 + 1));
    local_8 = 4;
    ppppuVar11 = (undefined4 ****)local_34[0];
    if (local_20 < 0x10) {
      ppppuVar11 = local_34;
    }
    (**(code **)(*piVar10 + 0x48))(ppppuVar11,DAT_00d44290,1);
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34[0]);
    }
  }
  ExceptionList = local_10;
  return local_11;
}



// --- FUN_0076e820 @ 0076e820 (470 bytes) ---

void FUN_0076e820(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 ***pppuVar4;
  undefined4 uVar5;
  undefined1 local_50 [32];
  undefined4 **local_30 [4];
  int local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05e5d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00604210(param_2);
  cVar1 = FUN_0067e760(param_2);
  if (cVar1 != '\0') {
    FUN_0063b700(3,0,0);
    ExceptionList = local_10;
    return;
  }
  uVar5 = 0;
  if (param_1 == 0x14) {
    uVar5 = 0x212;
  }
  else if (param_1 == 0x15) {
    uVar5 = 0x213;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x60))(uVar5);
  if ((iVar2 != 0) && ((*(int *)(iVar2 + 0x20) == 0x14 || (*(int *)(iVar2 + 0x20) == 0x15)))) {
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
    local_8 = 0;
    FUN_004095b0(iVar2 + 4,0,0xffffffff);
    if (local_20 == 0) {
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3ea9);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8._0_1_ = 1;
    pppuVar4 = (undefined4 ***)local_30[0];
    if (local_1c < 0x10) {
      pppuVar4 = local_30;
    }
    if (*(uint *)(param_3 + 0x18) < 0x10) {
      param_3 = param_3 + 4;
    }
    else {
      param_3 = *(int *)(param_3 + 4);
    }
    FUN_004ff500(local_50,"%s, %s",param_3,pppuVar4);
    iVar2 = FUN_00401370(0xd8);
    local_8._0_1_ = 2;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0076ca40();
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    if (iVar2 != 0) {
      local_18 = 0;
      local_14 = 0;
      *(short *)(iVar2 + 0xd0) = (short)param_1;
      FUN_009d02a0(local_50,&local_18,3,0,1,0,0,0);
      uVar5 = FUN_005f96d0(0x127);
      uVar3 = FUN_005f96d0(0x24f);
      FUN_009ce5a0(uVar5,uVar3,0);
      FUN_009ce170();
    }
    FUN_006703d0();
    FUN_006703d0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0076ea00 @ 0076ea00 (137 bytes) ---

undefined4 * __fastcall FUN_0076ea00(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05e7d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009957a0();
  *param_1 = CLoverWnd::vftable;
  param_1[0x2f] = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  *(undefined2 *)((int)param_1 + 0xca) = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  local_8 = 1;
  *(undefined2 *)(param_1 + 0x38) = 0;
  FUN_009c0290(0x73);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0076ea90 @ 0076ea90 (1418 bytes) ---

undefined4 __fastcall FUN_0076ea90(int param_1)

{
  undefined2 *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint *puVar11;
  bool bVar12;
  bool bVar13;
  undefined1 local_4c [4];
  uint *local_48;
  uint *local_44;
  int local_40;
  undefined1 local_3c [8];
  uint local_34;
  uint *local_30;
  undefined1 local_2c [4];
  uint local_28;
  int local_24;
  uint local_20;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05e8f;
  local_10 = ExceptionList;
  uVar10 = *(uint *)(param_1 + 0xd4);
  ExceptionList = &local_10;
  local_24 = param_1;
  if (uVar10 < *(uint *)(param_1 + 0xd0)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  uVar6 = *(uint *)(param_1 + 0xd0);
  if (*(uint *)(param_1 + 0xd4) < uVar6) {
    FUN_004dd294();
  }
  FUN_00754a00(&local_34,param_1 + 0xcc,uVar6,param_1 + 0xcc,uVar10);
  local_48 = (uint *)0x0;
  local_44 = (uint *)0x0;
  local_40 = 0;
  local_8 = 0;
  iVar4 = FUN_00604210();
  local_34 = iVar4 + 0x42c;
  local_30 = (uint *)**(undefined4 **)(iVar4 + 0x430);
  local_28 = local_34;
LAB_0076eb10:
  uVar10 = local_34;
  puVar11 = *(uint **)(local_28 + 4);
  if ((local_34 == 0) || (local_34 != local_28)) {
    FUN_004dd294();
  }
  puVar8 = local_30;
  if (local_30 != puVar11) {
    local_20 = 0;
LAB_0076eb40:
    do {
      puVar11 = local_30;
      if (uVar10 == 0) {
        FUN_004dd294();
      }
      if (puVar11 == *(uint **)(uVar10 + 4)) {
        FUN_004dd294();
      }
      if ((puVar8[5] == 0) || ((uint)((int)(puVar8[6] - puVar8[5]) >> 1) <= local_20))
      goto LAB_0076ec50;
      if (puVar11 == *(uint **)(uVar10 + 4)) {
        FUN_004dd294();
      }
      uVar6 = puVar8[5];
      if ((uVar6 == 0) || ((uint)((int)(puVar8[6] - uVar6) >> 1) <= local_20)) {
        uVar5 = FUN_006f2580();
        return uVar5;
      }
      if (puVar8[6] < uVar6) {
        FUN_004dd294();
      }
      puVar1 = (undefined2 *)(uVar6 + local_20 * 2);
      local_18 = uVar6;
      if (((undefined2 *)puVar8[6] < puVar1) || (puVar1 < (undefined2 *)puVar8[5])) {
        FUN_004dd294();
        uVar10 = local_34;
      }
      if ((undefined2 *)puVar8[6] <= puVar1) {
        FUN_004dd294();
      }
      local_18 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*puVar1);
      puVar11 = local_44;
      if ((local_18 != 0) && ((*(uint *)(local_18 + 0x98) & 0x400000) != 0)) {
        if ((local_48 != (uint *)0x0) &&
           ((uint)((int)local_44 - (int)local_48 >> 2) < (uint)(local_40 - (int)local_48 >> 2))) {
          *local_44 = local_18;
          local_44 = local_44 + 1;
          local_20 = local_20 + 1;
          uVar10 = local_34;
          goto LAB_0076eb40;
        }
        if (local_44 < local_48) {
          FUN_004dd294();
        }
        FUN_00a0b610(local_3c,local_4c,puVar11,&local_18);
        uVar10 = local_34;
      }
      local_20 = local_20 + 1;
    } while( true );
  }
  if ((local_48 != (uint *)0x0) && ((int)local_44 - (int)local_48 >> 2 != 0)) {
    local_20 = 0;
    while( true ) {
      if (local_48 == (uint *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (int)local_44 - (int)local_48 >> 2;
      }
      if (iVar4 - 1U <= local_20) break;
      local_18 = local_20;
      if ((local_48 == (uint *)0x0) || ((uint)((int)local_44 - (int)local_48 >> 2) <= local_20)) {
        FUN_004dd294();
      }
      puVar8 = local_48;
      puVar11 = (uint *)local_48[local_20];
      uVar10 = local_20 + 1;
      local_30 = puVar11;
      local_28 = uVar10;
      uVar6 = FUN_009d2a70();
      if (uVar10 < uVar6) {
        do {
          if ((puVar8 == (uint *)0x0) || ((uint)((int)local_44 - (int)puVar8 >> 2) <= uVar10)) {
            FUN_004dd294();
            puVar8 = local_48;
          }
          puVar2 = (uint *)puVar8[uVar10];
          if ((puVar11 != (uint *)0x0) && (puVar2 != (uint *)0x0)) {
            if (puVar11[0x24] == 5) {
              if (puVar2[0x24] == 5) {
                bVar12 = (byte)puVar11[0x2a] < (byte)puVar2[0x2a];
                bVar13 = (byte)puVar11[0x2a] == (byte)puVar2[0x2a];
                if (bVar13) {
                  bVar12 = *puVar11 < *puVar2;
                  bVar13 = *puVar11 == *puVar2;
                }
                goto LAB_0076ed40;
              }
LAB_0076ed42:
              puVar11 = puVar2;
              local_18 = uVar10;
            }
            else if (puVar2[0x24] != 5) {
              bVar12 = (byte)puVar11[0x2a] < (byte)puVar2[0x2a];
              bVar13 = (byte)puVar11[0x2a] == (byte)puVar2[0x2a];
              if (bVar13) {
                bVar12 = *puVar11 < *puVar2;
                bVar13 = *puVar11 == *puVar2;
              }
LAB_0076ed40:
              if (!bVar12 && !bVar13) goto LAB_0076ed42;
            }
          }
          uVar10 = uVar10 + 1;
          uVar7 = FUN_009d2a70();
          uVar6 = local_18;
        } while (uVar10 < uVar7);
        if (local_18 != local_20) {
          if ((puVar8 == (uint *)0x0) || ((uint)((int)local_44 - (int)puVar8 >> 2) <= local_18)) {
            FUN_004dd294();
            puVar8 = local_48;
          }
          puVar8[uVar6] = (uint)local_30;
          puVar8 = local_48;
        }
      }
      if ((puVar8 == (uint *)0x0) || ((uint)((int)local_44 - (int)puVar8 >> 2) <= local_20)) {
        FUN_004dd294();
        puVar8 = local_48;
      }
      puVar8[local_20] = (uint)puVar11;
      local_20 = local_28;
    }
  }
  uVar10 = 0;
  puVar8 = local_44;
  puVar11 = local_48;
  do {
    while( true ) {
      local_18 = uVar10;
      if ((puVar11 == (uint *)0x0) || ((uint)((int)puVar8 - (int)puVar11 >> 2) <= uVar10)) {
        if (*(int *)(local_24 + 0xd0) == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = *(int *)(local_24 + 0xd4) - *(int *)(local_24 + 0xd0) >> 2;
        }
        uVar10 = uVar10 >> 2;
        *(short *)(local_24 + 0xca) = (short)uVar10;
        if (*(int *)(local_24 + 0xd0) == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(int *)(local_24 + 0xd4) - *(int *)(local_24 + 0xd0) >> 2;
        }
        if ((uVar6 & 3) == 0) {
          uVar10 = uVar10 - 1;
          *(short *)(local_24 + 0xca) = (short)uVar10;
        }
        if (puVar11 != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(puVar11);
        }
        ExceptionList = local_10;
        return CONCAT31((int3)(uVar10 >> 8),1);
      }
      if (*(int *)(puVar11[uVar10] + 0x13c) == 0) break;
      local_11 = '\0';
      for (uVar10 = 0;
          (iVar4 = local_24, iVar3 = *(int *)(local_24 + 0xd0), iVar3 != 0 &&
          (uVar10 < (uint)(*(int *)(local_24 + 0xd4) - iVar3 >> 2))); uVar10 = uVar10 + 1) {
        if ((iVar3 == 0) || ((uint)(*(int *)(local_24 + 0xd4) - iVar3 >> 2) <= uVar10)) {
          FUN_004dd294();
          puVar8 = local_44;
          puVar11 = local_48;
        }
        local_30 = (uint *)**(undefined4 **)(*(int *)(iVar4 + 0xd0) + uVar10 * 4);
        if ((puVar11 == (uint *)0x0) || ((uint)((int)puVar8 - (int)puVar11 >> 2) <= local_18)) {
          FUN_004dd294();
          puVar8 = local_44;
          puVar11 = local_48;
        }
        if (local_30 == *(uint **)(puVar11[local_18] + 0x13c)) {
          if ((puVar11 == (uint *)0x0) || ((uint)((int)puVar8 - (int)puVar11 >> 2) <= local_18)) {
            FUN_004dd294();
            puVar11 = local_48;
          }
          puVar11 = puVar11 + local_18;
          if ((*(int *)(iVar4 + 0xd0) == 0) ||
             ((uint)(*(int *)(iVar4 + 0xd4) - *(int *)(iVar4 + 0xd0) >> 2) <= uVar10)) {
            FUN_004dd294();
          }
          *(uint *)(*(int *)(iVar4 + 0xd0) + uVar10 * 4) = *puVar11;
          local_11 = '\x01';
          puVar8 = local_44;
          puVar11 = local_48;
        }
      }
      if (local_11 == '\0') {
        if ((puVar11 == (uint *)0x0) || ((uint)((int)puVar8 - (int)puVar11 >> 2) <= local_18)) {
          FUN_004dd294();
          puVar11 = local_48;
        }
        puVar11 = puVar11 + local_18;
        uVar10 = *(uint *)(iVar4 + 0xd0);
        if ((uVar10 == 0) ||
           ((uint)((int)(*(int *)(iVar4 + 0xd8) - uVar10) >> 2) <=
            (uint)((int)(*(int *)(iVar4 + 0xd4) - uVar10) >> 2))) {
          uVar6 = *(uint *)(iVar4 + 0xd4);
          if (uVar6 < uVar10) {
            FUN_004dd294();
          }
          puVar9 = local_2c;
          goto LAB_0076ef99;
        }
        puVar8 = *(uint **)(iVar4 + 0xd4);
        *puVar8 = *puVar11;
        *(uint **)(iVar4 + 0xd4) = puVar8 + 1;
        uVar10 = local_18 + 1;
        puVar8 = local_44;
        puVar11 = local_48;
      }
      else {
LAB_0076efaa:
        uVar10 = local_18 + 1;
      }
    }
    if ((puVar11 == (uint *)0x0) || ((uint)((int)puVar8 - (int)puVar11 >> 2) <= uVar10)) {
      FUN_004dd294();
      puVar11 = local_48;
    }
    iVar4 = local_24;
    puVar11 = puVar11 + uVar10;
    uVar10 = *(uint *)(local_24 + 0xd0);
    if ((uVar10 == 0) ||
       ((uint)((int)(*(int *)(local_24 + 0xd8) - uVar10) >> 2) <=
        (uint)((int)(*(int *)(local_24 + 0xd4) - uVar10) >> 2))) {
      uVar6 = *(uint *)(local_24 + 0xd4);
      if (uVar6 < uVar10) {
        FUN_004dd294();
      }
      puVar9 = local_3c;
LAB_0076ef99:
      FUN_00a0b610(puVar9,iVar4 + 0xcc,uVar6,puVar11);
      puVar8 = local_44;
      puVar11 = local_48;
      goto LAB_0076efaa;
    }
    puVar8 = *(uint **)(local_24 + 0xd4);
    *puVar8 = *puVar11;
    *(uint **)(local_24 + 0xd4) = puVar8 + 1;
    uVar10 = local_18 + 1;
    puVar8 = local_44;
    puVar11 = local_48;
  } while( true );
LAB_0076ec50:
  FUN_006298d0();
  goto LAB_0076eb10;
}



// --- FUN_0076f030 @ 0076f030 (1451 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0076f030(int param_1)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 ****ppppuVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  short sVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  undefined1 local_94 [4];
  uint local_90;
  undefined4 local_80;
  uint local_7c;
  undefined1 local_78 [16];
  undefined1 local_68 [4];
  undefined4 ***local_64 [4];
  undefined4 local_54;
  uint local_50;
  undefined1 local_4c [4];
  undefined4 ***local_48 [4];
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05ec4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_24 = param_1;
  FUN_0076ea90();
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CButton::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar4 = FUN_009c0700(0x2c5);
    iVar5 = ___RTDynamicCast(uVar4,uVar13,pTVar14,pTVar15,uVar16);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0x2c5);
    }
  }
  if (*(short *)(param_1 + 200) < 1) {
    *(undefined2 *)(param_1 + 200) = 0;
    uVar4 = 3;
  }
  else {
    uVar4 = 0;
  }
  FUN_009c0f00(uVar4);
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CButton::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar4 = FUN_009c0700(0x2c6);
    iVar5 = ___RTDynamicCast(uVar4,uVar13,pTVar14,pTVar15,uVar16);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0x2c6);
    }
  }
  if (*(short *)(param_1 + 200) < *(short *)(param_1 + 0xca)) {
    uVar4 = 0;
  }
  else {
    *(short *)(param_1 + 200) = *(short *)(param_1 + 0xca);
    uVar4 = 3;
  }
  FUN_009c0f00(uVar4);
  piVar6 = local_18;
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CText::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar4 = FUN_009c0700(0xd0);
    piVar6 = (int *)___RTDynamicCast(uVar4,uVar13,pTVar14,pTVar15,uVar16);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0xd0);
    }
  }
  iVar5 = *piVar6;
  uVar4 = FUN_004fea80("%hd/%hd",*(short *)(param_1 + 200) + 1,*(short *)(param_1 + 0xca) + 1,
                       DAT_00d44290,1);
  (**(code **)(iVar5 + 0x48))(uVar4);
  local_14 = 0;
  FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
  sVar3 = *(short *)(param_1 + 200) * 4;
  local_8 = 0;
  sVar2 = sVar3 + 4;
  iVar5 = *(int *)(param_1 + 0xd0);
  if (iVar5 == 0) {
    sVar12 = 0;
  }
  else {
    sVar12 = (short)(*(int *)(param_1 + 0xd4) - iVar5 >> 2);
  }
  if (sVar12 < sVar2) {
    if (iVar5 == 0) {
      sVar2 = 0;
    }
    else {
      sVar2 = (short)(*(int *)(param_1 + 0xd4) - iVar5 >> 2);
    }
  }
  if (sVar3 < 0) {
    sVar3 = 0;
  }
  uVar7 = (uint)sVar3;
  iVar5 = (int)sVar2 - uVar7;
  piVar6 = local_18;
  local_28 = iVar5;
  if (0 < iVar5) {
    local_20 = 0x353;
    do {
      local_30 = uVar7;
      if ((*(int *)(param_1 + 0xd0) == 0) ||
         ((uint)(*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0) >> 2) <= uVar7)) {
        FUN_004dd294();
        iVar5 = local_28;
      }
      local_18 = *(int **)(*(int *)(param_1 + 0xd0) + uVar7 * 4);
      if (local_18 != (int *)0x0) {
        if (*(int *)(param_1 + 4) != 0) {
          uVar16 = 0;
          pTVar15 = &CSlot::RTTI_Type_Descriptor;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar13 = 0;
          iVar5 = local_20 + -0x32;
          uVar4 = FUN_009c0700(iVar5);
          local_1c = (int *)___RTDynamicCast(uVar4,uVar13,pTVar14,pTVar15,uVar16);
          if (local_1c == (int *)0x0) {
            FUN_009bfc70("..\\LoverWnd.cpp",iVar5);
          }
          if (*(int *)(param_1 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar4 = FUN_009c0700(local_20);
            piVar6 = (int *)___RTDynamicCast(uVar4,uVar13,pTVar14,pTVar15,uVar16);
            if (piVar6 == (int *)0x0) {
              FUN_009bfc70("..\\LoverWnd.cpp",local_20);
            }
          }
        }
        if ((local_1c == (int *)0x0) || (piVar6 == (int *)0x0)) goto LAB_0076f5c4;
        (**(code **)(*piVar6 + 0x4c))();
        piVar9 = local_18;
        local_34 = 0xf;
        local_38 = 0;
        local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
        FUN_004095b0(local_18 + 0x1d,0,0xffffffff);
        local_8._0_1_ = 1;
        if (0x10 < local_38) {
          local_7c = 0xf;
          local_80 = 0;
          local_90 = local_90 & 0xffffff00;
          FUN_004096a0(&DAT_00c5747c,3);
          local_8._0_1_ = 2;
          FUN_004ff130(local_4c,local_94,0x10);
          local_8._0_1_ = 1;
          if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_90);
          }
        }
        local_8._0_1_ = 1;
        ppppuVar8 = (undefined4 ****)local_48[0];
        if (local_34 < 0x10) {
          ppppuVar8 = local_48;
        }
        (**(code **)(*piVar6 + 0x48))(ppppuVar8,0xffffff,1);
        FUN_006829f0(local_68,piVar9 + 1,&DAT_00c74dd8);
        local_8._0_1_ = 3;
        FUN_009ecf20(0xf);
        ppppuVar8 = (undefined4 ****)local_64[0];
        if (local_50 < 0x10) {
          ppppuVar8 = local_64;
        }
        local_2c = FUN_00455150(ppppuVar8);
        local_8._0_1_ = 4;
        local_18 = (int *)FUN_009bbd10(&local_2c,1);
        iVar5 = local_2c;
        local_8 = CONCAT31(local_8._1_3_,3);
        if (local_2c != 0) {
          uVar1 = *(undefined2 *)(local_2c + -2);
          piVar9 = (int *)(local_2c + -8);
          LOCK();
          iVar10 = *piVar9;
          *piVar9 = *piVar9 + -1;
          UNLOCK();
          param_1 = local_24;
          if (iVar10 == 2) {
            FUN_00401000();
            FUN_00455030(iVar5,uVar1);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
            param_1 = local_24;
          }
        }
        FUN_009ecf70(DAT_00d4499c);
        piVar9 = local_1c;
        if (local_18 != (int *)0x0) {
          FUN_009c4920(local_18);
          (**(code **)(*piVar9 + 0x34))(local_78);
        }
        (**(code **)(*piVar9 + 0x38))(1);
        (**(code **)(*piVar6 + 0x38))(1);
        local_14 = local_14 + 1;
        if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_64[0]);
        }
        local_50 = 0xf;
        local_54 = 0;
        local_64[0] = (undefined4 ***)((uint)local_64[0] & 0xffffff00);
        local_8 = local_8 & 0xffffff00;
        if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_48[0]);
        }
        local_38 = 0;
        local_34 = 0xf;
        local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
        iVar5 = local_28;
        uVar7 = local_30;
      }
      iVar10 = local_20 + 1;
      uVar7 = uVar7 + 1;
      iVar11 = local_20 + -0x352;
      local_30 = uVar7;
      local_20 = iVar10;
    } while (iVar11 < iVar5);
  }
  sVar3 = (short)local_14;
  local_14 = local_14 & 0xffff;
  while (sVar3 < 4) {
    iVar10 = (int)(short)local_14;
    iVar5 = iVar10 + 0x321;
    if (*(int *)(local_24 + 4) != 0) {
      uVar16 = 0;
      pTVar15 = &CSlot::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar4 = FUN_009c0700(iVar5);
      local_1c = (int *)___RTDynamicCast(uVar4,uVar13,pTVar14,pTVar15,uVar16);
      if (local_1c == (int *)0x0) {
        FUN_009bfc70("..\\LoverWnd.cpp",iVar5);
      }
    }
    iVar10 = iVar10 + 0x353;
    if (*(int *)(local_24 + 4) != 0) {
      uVar16 = 0;
      pTVar15 = &CText::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar4 = FUN_009c0700(iVar10);
      piVar6 = (int *)___RTDynamicCast(uVar4,uVar13,pTVar14,pTVar15,uVar16);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\LoverWnd.cpp",iVar10);
      }
    }
    if ((local_1c == (int *)0x0) || (piVar6 == (int *)0x0)) break;
    (**(code **)(*local_1c + 0x38))(0);
    (**(code **)(*piVar6 + 0x4c))();
    (**(code **)(*piVar6 + 0x38))(0);
    local_14 = local_14 + 1;
    sVar3 = (short)local_14;
  }
LAB_0076f5c4:
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0076f5f0 @ 0076f5f0 (613 bytes) ---

void FUN_0076f5f0(undefined4 ***param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined1 local_50 [4];
  undefined4 **local_4c [5];
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = (int)param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05efc;
  local_10 = ExceptionList;
  iVar6 = 0;
  if (DAT_00d77878 == 0) {
    bVar7 = *(short *)((int)param_1 + 0x4c) == 1;
    param_1 = (undefined4 ***)CONCAT31(param_1._1_3_,bVar7);
    ExceptionList = &local_10;
    local_14 = FUN_00401370(0xe0);
    local_8 = 0;
    if (local_14 != 0) {
      iVar6 = FUN_00929960(*(undefined4 *)(iVar3 + 0x10),param_2,param_1);
    }
    local_8 = 0xffffffff;
    if (iVar6 != 0) {
      local_1c = 0xf;
      local_20 = 0;
      local_30 = local_30 & 0xffffff00;
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = 1;
      FUN_004ff490(&DAT_00c9a770);
      local_8._0_1_ = 2;
      if (bVar7) {
        FUN_006829f0(local_50,iVar3 + 0x14,&DAT_00c455b4);
        local_8 = CONCAT31(local_8._1_3_,3);
        if (local_38 < 0x10) {
          param_1 = local_4c;
        }
        else {
          param_1 = (undefined4 ***)local_4c[0];
        }
        FUN_0084c690(&param_1);
        uVar8 = 0x2c4f;
      }
      else {
        FUN_006829f0(local_50,iVar3 + 0x14,&DAT_00c455b4);
        local_8 = CONCAT31(local_8._1_3_,4);
        if (local_38 < 0x10) {
          param_1 = local_4c;
        }
        else {
          param_1 = (undefined4 ***)local_4c[0];
        }
        FUN_0084c690(&param_1);
        uVar8 = 0x2c90;
      }
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar8);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_004fef90(local_34,iVar2);
      local_8 = CONCAT31(local_8._1_3_,2);
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c[0]);
      }
      if (*(char *)(iVar3 + 0x4e) != '\0') {
        FUN_00404210(&DAT_00c455b4,1);
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f48);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          pcVar5 = (char *)(iVar3 + 4);
        }
        else {
          pcVar5 = *(char **)(iVar3 + 4);
        }
        pcVar4 = pcVar5;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        FUN_00404210(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
      }
      local_18 = 0;
      local_14 = 0;
      FUN_009d02a0(local_34,&local_18,3,0,1,0,0,0);
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_009ce5a0(iVar3,iVar2,0);
      FUN_009ce170();
      *(undefined1 *)(iVar6 + 0xbe) = 0;
      FUN_00770f50();
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0076f860 @ 0076f860 (1338 bytes) ---

undefined4 __thiscall FUN_0076f860(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined4 local_c;
  int local_8;
  
  iVar4 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\LoverWnd.cpp",0x1f0);
  }
  uVar1 = *(uint *)(*(int *)(iVar4 + 8) + 4);
  if (uVar1 < 0x74) {
    if (uVar1 == 0x73) {
      iVar4 = FUN_00604210();
      if (*(int *)(iVar4 + 0x1c) < 0x10) {
        FUN_009c0f00(0);
        FUN_009c0fe0();
        local_18 = 2;
        local_14 = 0x234a;
        local_10 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      }
      else {
        FUN_00995e80(0xd5,*(undefined4 *)(param_1 + 0xc4));
      }
    }
    else {
      switch(uVar1) {
      case 0x65:
        FUN_00995e80(0xe,*(undefined4 *)(param_1 + 0xb0));
        break;
      case 0x66:
        FUN_00995e80(0x3e,*(undefined4 *)(param_1 + 0xb4));
        break;
      case 0x67:
        FUN_009c0f00(0);
        FUN_009c0fe0();
        break;
      case 0x68:
        cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x8d);
        if (cVar2 != '\0') {
          FUN_00995e80(0x8d,*(undefined4 *)(param_1 + 0xbc));
        }
      }
    }
    goto switchD_0076f8b4_default;
  }
  if (uVar1 < 0x3eb) {
    if (uVar1 != 0x3ea) {
      if (uVar1 < 0x386) {
        if (uVar1 == 0x385) {
          FUN_0076dc90();
        }
        else if (uVar1 == 0x74) {
          (**(code **)(*DAT_00d7c4e4 + 100))(0x1b9);
          iVar4 = FUN_004dcc30();
          iVar5 = FUN_00604210();
          if (*(int *)(iVar5 + 0x1c) < iVar4) {
            FUN_009c0f00(0);
            FUN_009c0fe0();
            (**(code **)(*DAT_00d7c4e4 + 100))(0x1b9);
            uVar3 = FUN_004dcc30();
            local_1c = FUN_004fea80(&DAT_00c89c54,uVar3);
            local_24 = 2;
            local_20 = 0x38b8;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
          }
          else {
            cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0xeb);
            if (cVar2 != '\0') {
              FUN_00995e80(0xeb,*(undefined4 *)(param_1 + 0xc0));
            }
          }
        }
        else if (uVar1 == 0x2c5) {
          *(short *)(param_1 + 200) = *(short *)(param_1 + 200) + -1;
          FUN_0076f030();
        }
        else if (uVar1 == 0x2c6) {
          *(short *)(param_1 + 200) = *(short *)(param_1 + 200) + 1;
          FUN_0076f030();
        }
        goto switchD_0076f8b4_default;
      }
      if (uVar1 == 0x386) {
LAB_0076fb6b:
        (**(code **)(*DAT_00d76b9c + 8))(0x74);
        goto switchD_0076f8b4_default;
      }
      if (uVar1 != 0x387) {
        if (uVar1 == 0x3e9) {
          local_2c = 0x73;
          local_30 = 0xd8;
          local_28 = 0x27ff;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_30);
        }
        goto switchD_0076f8b4_default;
      }
LAB_0076fb46:
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x73,&local_c);
      goto switchD_0076f8b4_default;
    }
    local_38 = 0x73;
    local_3c = 0xd8;
    local_34 = 0x2800;
    puVar6 = &local_3c;
  }
  else if (uVar1 < 0x520b) {
    if (uVar1 != 0x520a) {
      if (uVar1 != 0x3eb) {
        if (uVar1 == 0x51a6) goto LAB_0076fb6b;
        if (uVar1 != 0x51a7) goto switchD_0076f8b4_default;
      }
      goto LAB_0076fb46;
    }
    local_44 = 0x73;
    local_48 = 0xd8;
    local_40 = 0x311a;
    puVar6 = &local_48;
  }
  else {
    if (uVar1 != 0x59dc) {
      if (uVar1 == 0x5dc1) {
        param_2 = *DAT_00d7c4e4;
        iVar4 = FUN_00604210();
        iVar4 = (**(code **)(param_2 + 0x60))((int)*(short *)(iVar4 + 0x200));
        if ((iVar4 == 0) || (*(int *)(iVar4 + 0x20) != 3)) {
          local_60 = 2;
          local_5c = 0x38ef;
          local_58 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_60);
        }
        else {
          FUN_005ef690();
          iVar4 = FUN_00603a70();
          FUN_0063b660(1,*(undefined4 *)(iVar4 + 4));
        }
      }
      else if (uVar1 == 0x5dc2) {
        param_2 = *DAT_00d7c4e4;
        iVar4 = FUN_00604210();
        iVar4 = (**(code **)(param_2 + 0x60))((int)*(short *)(iVar4 + 0x200));
        if ((iVar4 == 0) || (*(int *)(iVar4 + 0x20) != 3)) {
          local_54 = 2;
          local_50 = 0x38ef;
          local_4c = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_54);
        }
        else {
          FUN_005ef690();
          iVar4 = FUN_00603a70();
          FUN_0063b660(2,*(undefined4 *)(iVar4 + 4));
        }
      }
      goto switchD_0076f8b4_default;
    }
    local_68 = 0x73;
    local_6c = 0xd8;
    local_64 = (undefined1 *)0x30dc;
    puVar6 = &local_6c;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(0x48,puVar6);
switchD_0076f8b4_default:
  FUN_005ec360();
  cVar2 = FUN_005ec040(4);
  if ((cVar2 != '\0') && (uVar1 - 0x321 < 4)) {
    param_2 = 0;
    cVar2 = FUN_006e3e40(&param_2,uVar1,"..\\LoverWnd.cpp");
    if ((cVar2 != '\0') &&
       ((*(int *)(param_2 + 0x50) != 3 && (iVar4 = FUN_0076cd90(uVar1), iVar4 != 0)))) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x30))(iVar4);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x90) == 5)) {
        local_6c = 2;
        local_68 = 0x233d;
        local_64 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_6c);
        return 1;
      }
      local_c = 0x86;
      local_8 = iVar4;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_c);
    }
  }
  return 1;
}



// --- FUN_0076fdb0 @ 0076fdb0 (1776 bytes) ---

void __fastcall FUN_0076fdb0(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined1 local_54 [4];
  undefined4 ***local_50 [5];
  uint local_3c;
  undefined1 local_38 [4];
  undefined4 ***local_34 [4];
  undefined4 local_24;
  uint local_20;
  int local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05f26;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    ExceptionList = &local_10;
    uVar3 = FUN_009c0700(0xc9);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    uVar3 = DAT_00d44290;
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0xc9);
    }
    else {
      iVar5 = FUN_00604210();
      if (*(uint *)(iVar5 + 0x4ec) < 0x10) {
        iVar5 = iVar5 + 0x4d8;
      }
      else {
        iVar5 = *(int *)(iVar5 + 0x4d8);
      }
      (**(code **)(*piVar4 + 0x48))(iVar5,uVar3,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0xca);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0xca);
    }
    else {
      iVar5 = FUN_00604210();
      iVar5 = FUN_006d31d0(local_54,(int)*(short *)(iVar5 + 0x4cc));
      local_8 = 0;
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      (**(code **)(*piVar4 + 0x48))(iVar5,DAT_00d44290,1);
      local_8 = 0xffffffff;
      if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_50[0]);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0xcf);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0xcf);
    }
    else {
      iVar5 = *piVar4;
      iVar6 = FUN_00604210(DAT_00d44290,1);
      uVar3 = FUN_004fea80(&DAT_00c48228,(int)*(short *)(iVar6 + 0x4ce));
      (**(code **)(iVar5 + 0x48))(uVar3);
    }
  }
  if (*(int *)(param_1 + 4) == 0) goto LAB_00770049;
  uVar12 = 0;
  pTVar11 = &CText::RTTI_Type_Descriptor;
  pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar9 = 0;
  uVar3 = FUN_009c0700(0xcb);
  piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
  if (piVar4 == (int *)0x0) {
    FUN_009bfc70("..\\LoverWnd.cpp",0xcb);
    goto LAB_00770049;
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 ***)((uint)local_34[0] & 0xffffff00);
  local_8 = 1;
  iVar5 = FUN_00604210();
  if (*(short *)(iVar5 + 0x4d0) == 0) {
    uVar3 = 0x57;
LAB_0076ffed:
    uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar3);
    FUN_004095b0(uVar3,0,0xffffffff);
  }
  else if (*(short *)(iVar5 + 0x4d0) == 1) {
    uVar3 = 0x56;
    goto LAB_0076ffed;
  }
  ppppuVar8 = (undefined4 ****)local_34[0];
  if (local_20 < 0x10) {
    ppppuVar8 = local_34;
  }
  (**(code **)(*piVar4 + 0x48))(ppppuVar8,DAT_00d44290,1);
  local_8 = 0xffffffff;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
LAB_00770049:
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0xcc);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0xcc);
    }
    else {
      iVar5 = FUN_00604210();
      FUN_0076e040(local_54,*(undefined4 *)(iVar5 + 0x4c4));
      local_8 = 2;
      ppppuVar8 = (undefined4 ****)local_50[0];
      if (local_3c < 0x10) {
        ppppuVar8 = local_50;
      }
      iVar5 = *piVar4;
      uVar3 = FUN_004fea80(&DAT_00c4f13c,ppppuVar8,DAT_00d44290,1);
      (**(code **)(iVar5 + 0x48))(uVar3);
      local_8 = 0xffffffff;
      if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_50[0]);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0xcd);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0xcd);
    }
    else {
      iVar5 = *piVar4;
      iVar6 = FUN_00604210();
      sVar1 = *(short *)(iVar6 + 0x4ce);
      iVar6 = FUN_00604210(DAT_00d44290,1);
      uVar3 = FUN_004fea80(&DAT_00c48228,(*(int *)(iVar6 + 0x1c) + (int)sVar1) / 10);
      (**(code **)(iVar5 + 0x48))(uVar3);
      param_1 = local_14;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0xce);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0xce);
    }
    else {
      FUN_00605bf0();
      iVar7 = FUN_00621aa0();
      iVar5 = FUN_00604210();
      iVar5 = *(int *)(iVar5 + 0x4c4);
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x289);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      iVar2 = *piVar4;
      uVar3 = FUN_004fea80("%d %s",(iVar7 - iVar5) / 0x15180,iVar6,DAT_00d44290,1);
      (**(code **)(iVar2 + 0x48))(uVar3);
      param_1 = local_14;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(500);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",500);
    }
    else {
      iVar5 = *piVar4;
      iVar6 = FUN_00604210(DAT_00d44290,1);
      uVar3 = FUN_004fea80(&DAT_00c48228,*(undefined4 *)(iVar6 + 0x4a0));
      (**(code **)(iVar5 + 0x48))(uVar3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(400);
    iVar5 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\LoverWnd.cpp",400);
    }
    else {
      FUN_009cd770(*(int *)(*(int *)(iVar5 + 8) + 0x14) - *(int *)(*(int *)(iVar5 + 8) + 0xc));
      FUN_009cd840(0);
      local_1c = *(int *)(*(int *)(iVar5 + 8) + 0x14) - *(int *)(*(int *)(iVar5 + 8) + 0xc);
      iVar6 = FUN_00604210();
      local_14 = (int)*(short *)(iVar6 + 0x4a4);
      iVar6 = FUN_004dcc30();
      iVar5 = *(int *)(iVar5 + 8);
      if (*(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc) < iVar6) {
        iVar6 = *(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc);
      }
      FUN_009cdd40(iVar6);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0xd4);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0xd4);
    }
    else {
      iVar5 = FUN_00604210();
      FUN_0076e040(local_38,*(undefined4 *)(iVar5 + 0x4f0));
      local_8 = 3;
      ppppuVar8 = (undefined4 ****)local_34[0];
      if (local_20 < 0x10) {
        ppppuVar8 = local_34;
      }
      iVar5 = *piVar4;
      uVar3 = FUN_004fea80(&DAT_00c4f13c,ppppuVar8,DAT_00d44290,1);
      (**(code **)(iVar5 + 0x48))(uVar3);
      local_8 = 0xffffffff;
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34[0]);
      }
      local_20 = 0xf;
      local_24 = 0;
      local_34[0] = (undefined4 ***)((uint)local_34[0] & 0xffffff00);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(800);
    iVar5 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\LoverWnd.cpp",800);
    }
    else {
      iVar5 = FUN_00604210();
      FUN_009c98d0(iVar5 + 0x4a8);
    }
  }
  FUN_0076e140();
  FUN_0076f030();
  ExceptionList = local_10;
  return;
}



// --- FUN_007704b0 @ 007704b0 (907 bytes) ---

byte __thiscall FUN_007704b0(int *param_1,undefined4 param_2)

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
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],2000,0x196,"..\\LoverWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x7d1,0x27f4,"..\\LoverWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x7d3,0x27f5,"..\\LoverWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x7db,0x27f6,"..\\LoverWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x7d4,0x27f7,"..\\LoverWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x7d5,0x27f8,"..\\LoverWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x7d6,0x27f9,"..\\LoverWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x7d7,0x27fa,"..\\LoverWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x7d8,0x27fb,"..\\LoverWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x7d9,0x27fc,"..\\LoverWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x7d2,0x280a,"..\\LoverWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0x65,0x195,"..\\LoverWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],0x66,0x1a2,"..\\LoverWnd.cpp");
  bVar15 = FUN_006d36d0(param_1[1],0x68,0x2b68,"..\\LoverWnd.cpp");
  bVar16 = FUN_006d36d0(param_1[1],0x67,0x27f4,"..\\LoverWnd.cpp");
  bVar17 = FUN_006e3de0(param_1 + 0x2c,0x65,"..\\LoverWnd.cpp");
  bVar18 = FUN_006e3de0(param_1 + 0x2d,0x66,"..\\LoverWnd.cpp");
  bVar19 = FUN_006e3de0(param_1 + 0x2e,0x67,"..\\LoverWnd.cpp");
  bVar20 = FUN_006e3de0(param_1 + 0x2f,0x68,"..\\LoverWnd.cpp");
  bVar21 = FUN_006e3de0(param_1 + 0x30,0x74,"..\\LoverWnd.cpp");
  bVar22 = FUN_006d36d0(param_1[1],0x74,0x3870,"..\\LoverWnd.cpp");
  bVar23 = FUN_006d36d0(param_1[1],0x385,0x27fd,"..\\LoverWnd.cpp");
  bVar24 = FUN_006d36d0(param_1[1],0x386,0x27fe,"..\\LoverWnd.cpp");
  bVar25 = FUN_006d36d0(param_1[1],0x387,0x128,"..\\LoverWnd.cpp");
  bVar26 = FUN_006d36d0(param_1[1],0x55f9,0x27fc,"..\\LoverWnd.cpp");
  bVar27 = FUN_006d36d0(param_1[1],0x51a6,0x27fe,"..\\LoverWnd.cpp");
  bVar28 = FUN_006d36d0(param_1[1],0x51a7,0x128,"..\\LoverWnd.cpp");
  bVar29 = FUN_006d36d0(param_1[1],0x59d9,0x3eb4,"..\\LoverWnd.cpp");
  bVar30 = FUN_006d36d0(param_1[1],0x73,0x3458,"..\\LoverWnd.cpp");
  bVar31 = FUN_006e3de0(param_1 + 0x31,0x73,"..\\LoverWnd.cpp");
  bVar32 = FUN_006d36d0(param_1[1],0x7dc,0x3ea8,"..\\LoverWnd.cpp");
  bVar33 = FUN_006d36d0(param_1[1],0x5dc1,0x387c,"..\\LoverWnd.cpp");
  bVar34 = FUN_006d36d0(param_1[1],0x5dc2,0x387c,"..\\LoverWnd.cpp");
  FUN_0076fdb0();
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
         bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 &
         bVar22 & bVar23 & bVar24 & bVar25 & bVar26 & bVar27 & bVar28 & bVar29 & bVar30 & bVar31 &
         bVar32 & bVar33 & bVar34;
}



// --- FUN_00770840 @ 00770840 (1211 bytes) ---

undefined4 __thiscall FUN_00770840(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined1 local_9c [28];
  undefined1 local_80 [32];
  undefined4 ******local_60 [5];
  uint local_4c;
  undefined4 ******local_44 [5];
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05f69;
  local_10 = ExceptionList;
  iVar2 = *param_2;
  if (iVar2 < 0x110) {
    if (iVar2 == 0x10f) {
      if (DAT_00d77878 != 0) {
        ExceptionList = &local_10;
        FUN_00929ac0();
      }
    }
    else {
      switch(iVar2) {
      case 0x28:
        ExceptionList = &local_10;
        FUN_0076f5f0(param_2[1],param_2[2]);
        break;
      case 0x34:
        param_1[0x2b] = param_2[1];
        break;
      case 0x48:
        ExceptionList = &local_10;
        FUN_00995ef0(param_2[1]);
        break;
      case 0x87:
        ExceptionList = &local_10;
        FUN_0076ce70();
        break;
      case 0xa9:
        ExceptionList = &local_10;
        if (DAT_00d77878 != 0) {
          ExceptionList = &local_10;
          FUN_00929a70();
        }
        if (DAT_00d76ef0 != (int *)0x0) {
          (**(code **)(*DAT_00d76ef0 + 0xa4))();
          param_1[0x2b] = 0;
        }
        break;
      case 0x10e:
        ExceptionList = &local_10;
        FUN_0076dad0(param_2[1],param_2[2]);
      }
    }
  }
  else if (iVar2 < 0x192) {
    if (iVar2 == 0x191) {
      iVar2 = param_2[1];
      ExceptionList = &local_10;
      FUN_0076e820((int)*(short *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),iVar2 + 0x18);
    }
    else if (iVar2 == 0x110) {
      ExceptionList = &local_10;
      iVar5 = FUN_00604210();
      iVar2 = 0;
      param_2 = (int *)0x0;
      puVar6 = (undefined1 *)FUN_009d2a70();
      if ((&DAT_00000001 < puVar6) &&
         (piVar7 = (int *)FUN_0060f2f0(0), *piVar7 == *(int *)(iVar5 + 0x114))) {
        for (puVar6 = &DAT_00000001;
            (*(int *)(iVar5 + 0x13c) != 0 &&
            (puVar6 < (undefined1 *)(*(int *)(iVar5 + 0x140) - *(int *)(iVar5 + 0x13c) >> 2)));
            puVar6 = puVar6 + 1) {
          piVar7 = (int *)FUN_0060f2f0(puVar6);
          if ((*piVar7 != 0) && (param_2 = (int *)((int)param_2 + 1), iVar2 == 0)) {
            piVar7 = (int *)FUN_0060f2f0(puVar6);
            iVar2 = *piVar7;
          }
        }
        if ((int)param_2 < 2) {
          if (iVar2 != 0) {
            FUN_00637ad0(iVar2,9);
          }
        }
        else {
          (**(code **)(*DAT_00d76b9c + 8))(0x94);
          local_14 = 0x3ed;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x94,&local_14);
        }
      }
    }
    else if (iVar2 == 0x168) {
      iVar2 = param_2[1];
      ExceptionList = &local_10;
      if (DAT_00d76ee4 != (int *)0x0) {
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76ee4 + 0xa4))();
      }
      if ((char)iVar2 != '\0') {
        iVar2 = FUN_00401370(0xd8);
        local_8 = 0;
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_0076c6f0();
        }
        local_8 = 0xffffffff;
        if (iVar2 != 0) {
          local_24 = 0;
          local_20 = 0;
          uVar3 = FUN_005f96d0(0x30e0);
          FUN_00409840(uVar3);
          local_8 = 1;
          if (local_4c < 0x10) {
            local_60[0] = local_60;
          }
          FUN_00409840(local_60[0]);
          local_8._0_1_ = 2;
          FUN_009d02a0(local_9c,&local_24,3,0,1,0,0,0);
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_006703d0();
          uVar8 = 0;
          uVar3 = FUN_005f96d0(0x170);
          uVar4 = FUN_005f96d0(0x127);
          FUN_009ce5a0(uVar4,uVar3,uVar8);
          FUN_009ce170();
          FUN_006703d0();
        }
      }
    }
    else if (iVar2 == 0x169) {
      iVar2 = param_2[1];
      ExceptionList = &local_10;
      if (DAT_00d76ee8 != (int *)0x0) {
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76ee8 + 0xa4))();
      }
      if (DAT_00d76eec != (int *)0x0) {
        (**(code **)(*DAT_00d76eec + 0xa4))();
      }
      if ((char)iVar2 != '\0') {
        iVar2 = FUN_00401370(0xd8);
        local_8 = 3;
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_0076c810();
        }
        local_8 = 0xffffffff;
        if (iVar2 != 0) {
          local_2c = 0;
          local_28 = 0;
          uVar3 = FUN_005f96d0(0x30e2);
          FUN_00409840(uVar3);
          local_8 = 4;
          if (local_30 < 0x10) {
            local_44[0] = local_44;
          }
          FUN_00409840(local_44[0]);
          local_8._0_1_ = 5;
          FUN_009d02a0(local_80,&local_2c,3,0,1,0,0,0);
          local_8 = CONCAT31(local_8._1_3_,4);
          FUN_006703d0();
          uVar8 = 0;
          uVar3 = FUN_005f96d0(0x24f);
          uVar4 = FUN_005f96d0(0x127);
          FUN_009ce5a0(uVar4,uVar3,uVar8);
          FUN_009ce170();
          FUN_006703d0();
        }
      }
    }
  }
  else if (iVar2 == 0x3e9) {
    ExceptionList = &local_10;
    cVar1 = FUN_009bf150();
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x5c))(1);
    }
    FUN_0076fdb0();
  }
  else if (iVar2 == 0x3ea) {
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0x5c))(0);
    local_1c = 0x3ea;
    local_18 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x74,&local_1c);
    if (DAT_00d76ee0 != (int *)0x0) {
      (**(code **)(*DAT_00d76ee0 + 0xa4))();
    }
  }
  else if (iVar2 == 0x3ec) {
    ExceptionList = &local_10;
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      FUN_0076fdb0();
    }
    if (DAT_00d76ee0 != (int *)0x0) {
      (**(code **)(*DAT_00d76ee0 + 0xa4))();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00770e10 @ 00770e10 (46 bytes) ---

undefined4 * __thiscall FUN_00770e10(undefined4 *param_1,byte param_2)

{
  *param_1 = CLoverLoverBreakDlg::vftable;
  DAT_00d76ee0 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00770e50 @ 00770e50 (46 bytes) ---

undefined4 * __thiscall FUN_00770e50(undefined4 *param_1,byte param_2)

{
  *param_1 = CLoverMarryDlg::vftable;
  DAT_00d76ee4 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00770e90 @ 00770e90 (46 bytes) ---

undefined4 * __thiscall FUN_00770e90(undefined4 *param_1,byte param_2)

{
  *param_1 = CLoverDivorceDlg::vftable;
  DAT_00d76ee8 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00770ed0 @ 00770ed0 (46 bytes) ---

undefined4 * __thiscall FUN_00770ed0(undefined4 *param_1,byte param_2)

{
  *param_1 = CLoverDivorceRecheckDlg::vftable;
  DAT_00d76eec = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00770f10 @ 00770f10 (46 bytes) ---

undefined4 * __thiscall FUN_00770f10(undefined4 *param_1,byte param_2)

{
  *param_1 = CLoverChallengeDlg::vftable;
  DAT_00d76ef0 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00770f50 @ 00770f50 (53 bytes) ---

void __fastcall FUN_00770f50(int param_1)

{
  if (*(int *)(param_1 + 0x34) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x34));
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}



// --- FUN_00770f90 @ 00770f90 (30 bytes) ---

undefined4 __thiscall FUN_00770f90(undefined4 param_1,byte param_2)

{
  FUN_0076d440();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00770fc0 @ 00770fc0 (84 bytes) ---

undefined4 * __thiscall FUN_00770fc0(undefined4 *param_1,byte param_2)

{
  *param_1 = CLoverWnd::vftable;
  if (param_1[0x34] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x34]);
  }
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  FUN_009957d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00771020 @ 00771020 (21 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00771020(int param_1,undefined4 param_2,float *param_3)

{
  *param_3 = *(float *)(param_1 + 0x14) + _DAT_00d71370;
  return;
}



// --- FUN_00771040 @ 00771040 (126 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00771040(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2) <= uVar3)) {
      *param_4 = _DAT_00c468a0;
      return (uint)param_4 & 0xffffff00;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    piVar2 = *(int **)(*(int *)(param_1 + 8) + uVar3 * 4);
    if (((piVar2 != (int *)0x0) && (param_2 == *piVar2)) && (param_3 == piVar2[1])) break;
    uVar3 = uVar3 + 1;
  }
  *param_4 = piVar2[4];
  *(int *)(param_1 + 0x14) = piVar2[3];
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}



// --- FUN_007710c0 @ 007710c0 (97 bytes) ---

uint __thiscall FUN_007710c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *in_EAX;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 == 0) || (in_EAX = (int *)(*(int *)(param_1 + 0xc) - iVar1 >> 2), in_EAX <= piVar2))
    {
      return (uint)in_EAX & 0xffffff00;
    }
    if ((iVar1 == 0) || ((int *)(*(int *)(param_1 + 0xc) - iVar1 >> 2) <= piVar2)) {
      FUN_004dd294();
    }
    in_EAX = *(int **)(*(int *)(param_1 + 8) + (int)piVar2 * 4);
    if ((*in_EAX == param_2) && (in_EAX[1] == param_3)) break;
    piVar2 = (int *)((int)piVar2 + 1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



// --- FUN_00771130 @ 00771130 (112 bytes) ---

undefined4 FUN_00771130(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined *puVar3;
  
  cVar1 = FUN_007710c0(param_1,param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (param_1 == 0) {
    FUN_004fea80(&DAT_00c9a7d8,param_2);
    return 1;
  }
  if (param_1 == 2) {
    puVar3 = &DAT_00c9a7b4;
  }
  else {
    puVar3 = &DAT_00c9a790;
  }
  uVar2 = FUN_004fea80(puVar3,param_2);
  FUN_004fe8f0(0,uVar2,"UI.log","..\\CoolDownInfo.cpp",0x2e);
  return 1;
}



// --- FUN_007711a0 @ 007711a0 (96 bytes) ---

void __thiscall FUN_007711a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2) <= uVar3)) {
      return;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    piVar2 = *(int **)(*(int *)(param_1 + 8) + uVar3 * 4);
    if ((*piVar2 == param_2) && (piVar2[1] == param_3)) break;
    uVar3 = uVar3 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar2);
}



// --- FUN_00771250 @ 00771250 (168 bytes) ---

void __thiscall FUN_00771250(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 8);
  if ((uVar4 != 0) && ((int)(*(int *)(param_1 + 0xc) - uVar4) >> 2 != 0)) {
    if (uVar4 != 0) {
      uVar4 = (int)(*(int *)(param_1 + 0xc) - uVar4) >> 2;
    }
    while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
      if ((*(int *)(param_1 + 8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(param_1 + 8) + uVar4 * 4);
      if (iVar2 != 0) {
        fVar3 = 1.0;
        fVar1 = *(float *)(iVar2 + 0x10);
        if (!NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar2);
        }
        if (param_2 < *(float *)(iVar2 + 8) + *(float *)(iVar2 + 0xc)) {
          fVar3 = (param_2 - *(float *)(iVar2 + 8)) / *(float *)(iVar2 + 0xc);
        }
        *(float *)(iVar2 + 0x10) = fVar3;
      }
    }
  }
  return;
}



// --- FUN_00771350 @ 00771350 (11 bytes) ---

void __fastcall FUN_00771350(int param_1)

{
  FUN_007717f0(param_1 + 4);
  return;
}



// --- FUN_007713a0 @ 007713a0 (25 bytes) ---

void __fastcall FUN_007713a0(undefined4 *param_1)

{
  *param_1 = CCoolDownInfo::vftable;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



// --- FUN_007713c0 @ 007713c0 (110 bytes) ---

void FUN_007713c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  undefined4 *local_8;
  
  if (0.0 < param_4) {
    local_8 = (undefined4 *)FUN_00401370(0x14);
    if (local_8 == (undefined4 *)0x0) {
      local_8 = (undefined4 *)0x0;
    }
    else {
      *local_8 = 0;
      local_8[2] = 0;
      local_8[1] = 0;
      local_8[3] = 0;
      local_8[4] = 0;
    }
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = param_1;
      local_8[1] = param_2;
      local_8[2] = param_3;
      local_8[3] = param_4;
      FUN_0084c690(&local_8);
    }
  }
  return;
}



// --- FUN_00771430 @ 00771430 (190 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00771430(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_8;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_1 & 0xffff);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0xdc);
    uVar5 = 0;
    uVar4 = 0;
    FUN_00604210(0,0);
    iVar2 = FUN_0067fb10(uVar4,uVar5);
    if (iVar2 != 0) {
      uVar4 = 0;
      uVar6 = param_1;
      FUN_00604210(0,param_1);
      iVar3 = FUN_0067fb10(uVar4,uVar6);
      if (iVar3 != 0) {
        iVar2 = 0;
      }
    }
    uVar4 = 1;
    uVar6 = param_1;
    FUN_00604210(1,param_1);
    iVar3 = FUN_0067fb10(uVar4,uVar6);
    local_8 = iVar1 - (iVar3 + iVar2);
    if ((iVar1 == 0) || (10 < local_8)) {
      if (local_8 < 0) {
        local_8 = 0;
      }
    }
    else {
      local_8 = 10;
    }
    FUN_007713c0(0,param_1,param_2,(float)local_8 * _DAT_00c4a120);
  }
  return;
}



// --- FUN_007714f0 @ 007714f0 (34 bytes) ---

void FUN_007714f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_007713c0(1,param_1,param_2,param_3);
  return;
}



// --- FUN_00771520 @ 00771520 (284 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00771520(int param_1,float param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar1 = (uint)param_2;
  if (((param_2 != 0.0) && (param_2 != -NAN)) && (param_1 < 3)) {
    param_2 = 0.0;
    uVar5 = uVar1;
    if ((param_1 != 0) && (param_1 != 2)) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar1);
      if (iVar3 == 0) {
        uVar4 = FUN_004fea80(&DAT_00c9a800,uVar1,"UI.log","..\\CoolDownInfo.cpp",0x72);
        FUN_004fe8f0(0,uVar4);
        return;
      }
      if (*(int *)(iVar3 + 0xf4) < 1) {
        return;
      }
      param_2 = (float)*(int *)(iVar3 + 0xf4) * _DAT_00c4a120;
      uVar5 = (uint)*(ushort *)(iVar3 + 0xf8);
    }
    cVar2 = FUN_00771130(param_1,uVar5);
    if (cVar2 != '\0') {
      FUN_007711a0(param_1,uVar5);
    }
    if (param_1 == 0) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x30))(uVar1 & 0xffff);
      if (iVar3 != 0) {
        FUN_00771430(uVar1,_DAT_00d71370);
        return;
      }
    }
    else if ((param_1 != 2) && (param_1 == 1)) {
      FUN_007714f0(uVar5,_DAT_00d71370,param_2);
    }
  }
  return;
}



// --- FUN_00771640 @ 00771640 (429 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00771640(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  
  if (((param_2 != 0) && (param_2 != 0xffffffff)) && (param_1 < 3)) {
    cVar2 = FUN_00771130(param_1,param_2);
    if (cVar2 != '\0') {
      FUN_007711a0(param_1,param_2);
    }
    fVar1 = _DAT_00d71370;
    if (param_1 == 0) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_2 & 0xffff);
      if (iVar3 != 0) {
        iVar3 = *(int *)(iVar3 + 0xdc);
        uVar7 = 0;
        uVar6 = 0;
        FUN_00604210(0,0);
        iVar4 = FUN_0067fb10(uVar6,uVar7);
        if (iVar4 != 0) {
          uVar6 = 0;
          uVar8 = param_2;
          FUN_00604210(0,param_2);
          iVar5 = FUN_0067fb10(uVar6,uVar8);
          if (iVar5 != 0) {
            iVar4 = 0;
          }
        }
        uVar6 = 1;
        uVar8 = param_2;
        FUN_00604210(1,param_2);
        iVar5 = FUN_0067fb10(uVar6,uVar8);
        param_1 = iVar3 - (iVar5 + iVar4);
        if (iVar3 == 0) {
          if (param_1 < 0) {
            param_1 = 0;
          }
        }
        else if (param_1 < 1) {
          param_1 = 10;
        }
        FUN_007713c0(0,param_2,fVar1 - _DAT_00c4a120 * ((float)param_1 - (float)param_4),
                     (float)param_1 * _DAT_00c4a120);
        return;
      }
    }
    else if ((param_1 != 2) && (param_1 == 1)) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_3);
      if (iVar3 == 0) {
        uVar6 = FUN_004fea80(&DAT_00c9a81c,param_2,"UI.log","..\\CoolDownInfo.cpp",0xe5);
        FUN_004fe8f0(0,uVar6);
      }
      else if (0 < *(int *)(iVar3 + 0xf4)) {
        FUN_007714f0(param_2,fVar1 - _DAT_00c4a120 *
                                     ((float)*(int *)(iVar3 + 0xf4) - (float)param_4),
                     (float)*(int *)(iVar3 + 0xf4) * _DAT_00c4a120);
        return;
      }
    }
  }
  return;
}



// --- FUN_007717f0 @ 007717f0 (135 bytes) ---

void FUN_007717f0(int param_1)

{
  rsize_t _DstSize;
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *_Src;
  void *_Dst;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (*(undefined4 **)(param_1 + 8) < puVar1) {
    FUN_004dd294();
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 < *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  if (puVar1 != puVar2) {
    if (*(undefined4 **)(param_1 + 8) <= puVar1) {
      FUN_004dd294();
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*puVar1);
  }
  _Src = *(void **)(param_1 + 8);
  if (_Src < *(void **)(param_1 + 4)) {
    FUN_004dd294();
  }
  _Dst = *(void **)(param_1 + 4);
  if (*(void **)(param_1 + 8) < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != _Src) {
    iVar3 = *(int *)(param_1 + 8) - (int)_Src >> 2;
    _DstSize = iVar3 * 4;
    if (0 < iVar3) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 8) = (void *)(_DstSize + (int)_Dst);
  }
  return;
}



// --- FUN_00771890 @ 00771890 (79 bytes) ---

undefined4 * __thiscall FUN_00771890(undefined4 *param_1,byte param_2)

{
  *param_1 = CCoolDownInfo::vftable;
  FUN_007717f0(param_1 + 1);
  if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[2]);
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007718f0 @ 007718f0 (7 bytes) ---

void __fastcall FUN_007718f0(undefined4 *param_1)

{
  *param_1 = NiTListBase<class_NiTPointerAllocator<unsigned_int>,struct_STreasureInfo*>::vftable;
  return;
}



// --- FUN_00771900 @ 00771900 (36 bytes) ---

undefined4 * __thiscall FUN_00771900(undefined4 *param_1,byte param_2)

{
  *param_1 = NiTListBase<class_NiTPointerAllocator<unsigned_int>,struct_STreasureInfo*>::vftable;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00771930 @ 00771930 (70 bytes) ---

void __fastcall FUN_00771930(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c05f88;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = NiTPointerListBase<class_NiTPointerAllocator<unsigned_int>,struct_STreasureInfo*>::
             vftable;
  local_8 = 0;
  FUN_00578f70();
  *param_1 = NiTListBase<class_NiTPointerAllocator<unsigned_int>,struct_STreasureInfo*>::vftable;
  ExceptionList = local_10;
  return;
}



// --- FUN_00771980 @ 00771980 (98 bytes) ---

undefined4 * __thiscall FUN_00771980(undefined4 *param_1,byte param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c05f88;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = NiTPointerListBase<class_NiTPointerAllocator<unsigned_int>,struct_STreasureInfo*>::
             vftable;
  local_8 = 0;
  FUN_00578f70();
  local_8 = 0xffffffff;
  *param_1 = NiTListBase<class_NiTPointerAllocator<unsigned_int>,struct_STreasureInfo*>::vftable;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  ExceptionList = local_10;
  return param_1;
}



